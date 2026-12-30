#include "game.hpp"
// dressed 9395
Value f47(Value land_7328, Value n3_7329, Value q2_7330) { Globals& G = *now_; if (missing(q2_7330)) q2_7330 = Value(object()); 
Value P14_7331 = ({ const Value t449 = get(land_7328, NM(129), SITE(335)); truthy(t449) ? t449 : Value(object()); }); bool hot3_7334 = less(({ const Value t450 = get(q2_7330, NM(104), SITE(336)); !t450.none() ? t450 : Value(15.0); }), Value(21.0), 1); bool cold3_7335 = less(({ const Value t451 = get(q2_7330, NM(104), SITE(337)); !t451.none() ? t451 : Value(15.0); }), Value(8.0), 0); bool she_7336 = (Jmod(num(n3_7329), 2.0) == 1.0); bool kid3_7337 = (Jmod(num(n3_7329), 8.0) == 7.0); bool old3_7338 = (Jmod(num(n3_7329), 8.0) == 4.0);
Value o_7339 = made(SHAPE(10), {f49((kid3_7337 ? G.BRIGHT_333 : ({ const Value t452 = get(P14_7331, NM(137), SITE(338)); truthy(t452) ? t452 : G.TOP_329; })), 1.0, n3_7329, land_7328), f49(({ const Value t453 = get(P14_7331, NM(131), SITE(339)); truthy(t453) ? t453 : G.LEGS_330; }), 2.0, n3_7329, land_7328), (old3_7338 ? TX(63) : f49(({ const Value t454 = get(P14_7331, NM(132), SITE(340)); truthy(t454) ? t454 : G.HAIR_331; }), 3.0, n3_7329, land_7328)), f49(({ const Value t455 = get(P14_7331, NM(133), SITE(341)); truthy(t455) ? t455 : G.SKIN_332; }), 4.0, n3_7329, land_7328), f49(listed({TX(64), TX(65), TX(66)}), 5.0, n3_7329, land_7328), Value((kid3_7337 ? 0.66 : ((she_7336 ? 0.94 : 1.0) * (0.96 + (0.08 * num(f48(6.0, n3_7329, land_7328))))))), Value(she_7336)});
if (she_7336) {
{
(void)({ const double t456 = 1.0; put(o_7339, (less(f48(7.0, n3_7329, land_7328), Value(0.4), 0) ? TX(67) : (less(f48(7.0, n3_7329, land_7328), Value(0.7), 0) ? TX(68) : TX(69))), Value(t456)); t456; });
if ((({ Value t457 = f48(8.0, n3_7329, land_7328); less(t457, Value((equal(get(land_7328, NM(49), SITE(342)), TX(53)) ? 0.75 : 0.4)), 0); }) && !kid3_7337)) {
{
(void)({ const double t458 = (0.6 + (0.35 * num(f48(9.0, n3_7329, land_7328)))); set(o_7339, NM(138), Value(t458), SITE(343)); t458; });
(void)({ const Value t459 = ((equal(get(land_7328, NM(49), SITE(345)), TX(53)) || hot3_7334) ? f49(G.BRIGHT_333, 10.0, n3_7329, land_7328) : get(o_7339, NM(131), SITE(344))); set(o_7339, NM(131), t459, SITE(346)); t459; });
}
}
}
} else {
if ((less(f48(7.0, n3_7329, land_7328), Value(0.2), 0) && !kid3_7337)) {
(void)({ const double t460 = 1.0; set(o_7339, NM(139), Value(t460), SITE(347)); t460; });
}
}
if ((hot3_7334 && !old3_7338)) {
{
(void)({ const double t461 = 1.0; set(o_7339, NM(140), Value(t461), SITE(348)); t461; });
if ((!truthy(get(o_7339, NM(138), SITE(349))) && less(f48(11.0, n3_7329, land_7328), Value(0.45), 0))) {
(void)({ const double t462 = 1.0; set(o_7339, NM(141), Value(t462), SITE(350)); t462; });
}
}
}
if (cold3_7335) {
{
(void)({ const double t463 = 0.25; set(o_7339, NM(142), Value(t463), SITE(351)); t463; });
if (less(f48(12.0, n3_7329, land_7328), Value(0.6), 0)) {
{
(void)({ const double t464 = 3.0; set(o_7339, NM(143), Value(t464), SITE(352)); t464; });
(void)({ const Value t465 = f49(G.BRIGHT_333, 13.0, n3_7329, land_7328); set(o_7339, NM(144), t465, SITE(353)); t465; });
}
}
}
} else {
if (less(f48(12.0, n3_7329, land_7328), Value(0.22), 0)) {
{
(void)({ const double t466 = ((equal(get(land_7328, NM(49), SITE(354)), TX(70)) && less(f48(14.0, n3_7329, land_7328), Value(0.5), 0)) ? 6.0 : (less(f48(14.0, n3_7329, land_7328), Value(0.6), 0) ? 1.0 : 2.0)); set(o_7339, NM(143), Value(t466), SITE(355)); t466; });
(void)({ const Value t467 = (equal(get(o_7339, NM(143), SITE(356)), Value(6.0)) ? TX(71) : f49(G.BRIGHT_333, 13.0, n3_7329, land_7328)); set(o_7339, NM(144), t467, SITE(357)); t467; });
}
}
}
if ((less(f48(15.0, n3_7329, land_7328), Value(0.3), 0) && !kid3_7337)) {
{
(void)({ const double t468 = 1.0; set(o_7339, NM(145), Value(t468), SITE(358)); t468; });
(void)({ const Value t469 = f49(G.TOP_329, 16.0, n3_7329, land_7328); set(o_7339, NM(146), t469, SITE(359)); t469; });
}
}
if (less(f48(17.0, n3_7329, land_7328), Value(0.22), 0)) {
{
(void)({ const Value t470 = f49(G.TOP_329, 18.0, n3_7329, land_7328); set(o_7339, NM(147), t470, SITE(360)); t470; });
(void)({ const Value t471 = TX(72); set(o_7339, NM(57), t471, SITE(361)); t471; });
}
}
if ((less(({ const Value t472 = get(q2_7330, NM(103), SITE(362)); truthy(t472) ? t472 : Value(0.0); }), Value(0.25), 1) && less(f48(19.0, n3_7329, land_7328), Value(0.62), 0))) {
{
(void)({ const double t473 = 1.0; set(o_7339, NM(148), Value(t473), SITE(363)); t473; });
(void)({ const Value t474 = TX(73); set(o_7339, NM(57), t474, SITE(364)); t474; });
(void)({ const Value t475 = f49(listed({TX(74), TX(75), TX(76), TX(77), TX(78)}), 20.0, n3_7329, land_7328); set(o_7339, NM(149), t475, SITE(365)); t475; });
}
}
return o_7339;
}
// scatter 9813
Value f69(Value here3_7480, Value space2_7481) { if (missing(space2_7481)) space2_7481 = Value(0.0); 
double damp_7483 = (1.0 - std::exp(((-7000.0) / Jmax(300.0, num(({ const Value t646 = get(here3_7480, NM(184), SITE(507)); !t646.none() ? t646 : Value(50000.0); })))))); double veil4_7484 = Jmax(0.0, Jmin(1.0, num(({ const Value t647 = get(here3_7480, NM(185), SITE(508)); truthy(t647) ? t647 : Value(0.0); })))); double cloud2_7485 = f70(({ const Value t648 = get(here3_7480, NM(186), SITE(509)); truthy(t648) ? t648 : Value(0.0); }), 0.15, 0.75); double wet7_7486 = f70(({ const Value t649 = get(here3_7480, NM(103), SITE(510)); truthy(t649) ? t649 : Value(0.0); }), 0.0, 0.25); double a2_7487 = (1.0 - num(space2_7481));
return made(SHAPE(14), {Value((truthy(space2_7481) ? 0.01 : (0.038 + (a2_7487 * (((((0.05 * damp_7483) + (0.035 * veil4_7484)) + (0.06 * cloud2_7485)) + (0.03 * wet7_7486)) + (0.04 * Jmin(1.0, num(({ const Value t650 = get(here3_7480, NM(189), SITE(511)); truthy(t650) ? t650 : Value(0.0); }))))))))), Value((truthy(space2_7481) ? 0.02 : 0.14)), Value((1.0 - (a2_7487 * Jmin(0.55, (((0.22 * damp_7483) + (0.16 * veil4_7484)) + (0.2 * cloud2_7485))))))});
}
// art 10416
Value f126(Value K_7918, Value T4_7919, Value o_7920) { Globals& G = *now_; if (missing(o_7920)) o_7920 = Value(object()); 
Box* ox_7938 = box();
Box* P14_7939 = box();
const Value t1175 = K_7918; needObject(t1175); Value c2_7921 = get(t1175, NM(128), SITE(779)); Value css12_7922 = get(t1175, NM(233), SITE(780)); Value mixc16_7923 = get(t1175, NM(234), SITE(781)); Value L3_7924 = get(t1175, NM(171), SITE(782)); bool small11_7925 = !!truthy(get(T4_7919, NM(53), SITE(783))); double m3_7926 = ({ Value t1177 = get(T4_7919, NM(235), SITE(784)); (num(t1177) * num(({ const Value t1176 = get(o_7920, NM(236), SITE(785)); truthy(t1176) ? t1176 : Value(1.0); }))); }); Value dir_7927 = ({ const Value t1178 = get(o_7920, NM(114), SITE(786)); truthy(t1178) ? t1178 : Value(1.0); }); Value x_7928 = ({ Value t1180 = (small11_7925 ? get(T4_7919, NM(7), SITE(787)) : get(T4_7919, NM(83), SITE(788))); add(t1180, Value(((num(({ const Value t1179 = get(o_7920, NM(237), SITE(789)); truthy(t1179) ? t1179 : Value(0.0); })) * m3_7926) * num(dir_7927)))); }); double y_7929 = ({ Value t1182 = get(T4_7919, NM(8), SITE(790)); (num(t1182) - (num(({ const Value t1181 = get(o_7920, NM(238), SITE(791)); truthy(t1181) ? t1181 : Value(0.0); })) * m3_7926)); }); Value ink_7930 = ({ const Value t1183 = get(T4_7919, NM(48), SITE(792)); truthy(t1183) ? t1183 : get(T4_7919, NM(239), SITE(793)); }); Value mat5_7931 = (small11_7925 ? get(T4_7919, NM(161), SITE(794)) : get(T4_7919, NM(240), SITE(795))); Value X_7932 = Value(function(w127, "X", 1, {x_7928, Value(reinterpret_cast<uint64_t>(ox_7938), 0), Value(m3_7926), dir_7927}, 2)); Value Y_7933 = Value(function(w128, "Y", 1, {Value(y_7929), Value(m3_7926)}, 2)); double w0_7934 = ((m3_7926 > 2.5) ? 1.0 : 0.7); bool edge5_7935 = (m3_7926 > 0.5); Value snow2_7936 = ({ const Value t1184[] = {K_7918}; call(G.snowOn_399, undefined, t1184, uint32_t(1)); }); Value col_7937 = Value(function(w129, "col", 1, {mat5_7931}, 2));
ox_7938->v = Value(0.0);
P14_7939->v = made(SHAPE(20), {Value(m3_7926), X_7932, Y_7933, dir_7927, col_7937, Value(function(w130, "shift", 2, {Value(reinterpret_cast<uint64_t>(ox_7938), 0)}, 0)), ({ const Value t1185[] = {listed({Value(112.0), Value(108.0), Value(104.0)})}; call(mat5_7931, undefined, t1185, uint32_t(1)); }), snow2_7936, get(T4_7919, NM(126), SITE(796)), c2_7921, Value(function(w131, "path", 1, {c2_7921, X_7932, Y_7933, x_7928, Value(reinterpret_cast<uint64_t>(ox_7938), 0), Value(m3_7926), dir_7927, Value(y_7929)}, 0)), Value(function(w132, "area", 2, {Value(reinterpret_cast<uint64_t>(P14_7939), 0), col_7937, c2_7921, Value(edge5_7935), ink_7930, Value(w0_7934), mat5_7931}, 0)), Value(function(w133, "box", 5, {Value(reinterpret_cast<uint64_t>(P14_7939), 0)}, 0)), Value(function(w134, "lines", 1, {ink_7930, Value(w0_7934), c2_7921, X_7932, Y_7933, col_7937, x_7928, Value(reinterpret_cast<uint64_t>(ox_7938), 0), Value(m3_7926), dir_7927, Value(y_7929), mat5_7931}, 0)), Value(function(w135, "beam", 6, {Value(reinterpret_cast<uint64_t>(P14_7939), 0), Value(m3_7926)}, 0)), Value(function(w136, "disc", 4, {c2_7921, X_7932, Y_7933, Value(m3_7926), col_7937, Value(edge5_7935), ink_7930, Value(w0_7934), x_7928, Value(reinterpret_cast<uint64_t>(ox_7938), 0), dir_7927, Value(y_7929), mat5_7931}, 0)), Value(function(w137, "oval", 5, {c2_7921, X_7932, Y_7933, Value(m3_7926), col_7937, Value(edge5_7935), ink_7930, Value(w0_7934), x_7928, Value(reinterpret_cast<uint64_t>(ox_7938), 0), dir_7927, Value(y_7929), mat5_7931}, 0)), Value(function(w138, "roof", 1, {snow2_7936, mat5_7931}, 2)), Value(function(w139, "dim", 1, {Value(reinterpret_cast<uint64_t>(P14_7939), 0), css12_7922, L3_7924, c2_7921}, 0)), Value(function(w140, "dimBox", 4, {Value(reinterpret_cast<uint64_t>(P14_7939), 0)}, 0)), Value(function(w141, "flood", 1, {L3_7924, Value(reinterpret_cast<uint64_t>(P14_7939), 0), c2_7921, Y_7933, css12_7922, Value(y_7929), Value(m3_7926)}, 0)), Value(function(w142, "gable", 7, {Value(reinterpret_cast<uint64_t>(P14_7939), 0), Value(m3_7926)}, 0)), Value(function(w143, "long", 7, {Value(reinterpret_cast<uint64_t>(P14_7939), 0)}, 0)), Value(function(w144, "panes", 8, {Value(m3_7926), X_7932, dir_7927, Y_7933, c2_7921, css12_7922, mixc16_7923, L3_7924, col_7937, x_7928, Value(reinterpret_cast<uint64_t>(ox_7938), 0), Value(y_7929), mat5_7931}, 0)), Value(function(w145, "tube", 5, {Value(reinterpret_cast<uint64_t>(P14_7939), 0), Value(m3_7926), css12_7922, L3_7924, c2_7921}, 0)), Value(function(w147, "truss", 4, {Value(reinterpret_cast<uint64_t>(P14_7939), 0)}, 0)), Value(function(w149, "lamp", 2, {L3_7924, css12_7922, c2_7921, X_7932, Y_7933, x_7928, Value(reinterpret_cast<uint64_t>(ox_7938), 0), Value(m3_7926), dir_7927, Value(y_7929)}, 0)), Value(function(w150, "lamps", 2, {L3_7924, X_7932, Y_7933, c2_7921, css12_7922, x_7928, Value(reinterpret_cast<uint64_t>(ox_7938), 0), Value(m3_7926), dir_7927, Value(y_7929)}, 0)), Value(function(w152, "shine", 3, {L3_7924, c2_7921, X_7932, Y_7933, Value(m3_7926), css12_7922, x_7928, Value(reinterpret_cast<uint64_t>(ox_7938), 0), dir_7927, Value(y_7929)}, 0)), Value(function(w153, "smoke", 5, {K_7918, mixc16_7923, L3_7924, c2_7921, X_7932, Value(m3_7926), Y_7933, x_7928, Value(reinterpret_cast<uint64_t>(ox_7938), 0), dir_7927, Value(y_7929)}, 0)), Value(function(w154, "tree", 3, {Value(m3_7926), K_7918, c2_7921, X_7932, Y_7933, mat5_7931, col_7937, mixc16_7923, ink_7930, L3_7924, css12_7922, x_7928, Value(reinterpret_cast<uint64_t>(ox_7938), 0), dir_7927, Value(y_7929)}, 0)), Value(function(w156, "text", 4, {Value(m3_7926), c2_7921, K_7918, css12_7922, mixc16_7923, L3_7924, X_7932, Y_7933, x_7928, Value(reinterpret_cast<uint64_t>(ox_7938), 0), dir_7927, Value(y_7929)}, 0))});
return P14_7939->v;
}
Value w126(const Call& c) { (void)c;  return Value(f126(c[0], c[1], c[2])); }
// gable 10517
Value w142(const Call& c) { (void)c;   Box* P14_7939 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_7926 = num(c.fn->held_()[1]);  Value a2_7997 = c[0]; Value b_7998 = c[1]; Value w_7999 = c[2]; Value h4_8000 = c[3]; Value rise_8001 = c[4]; Value wall4_8002 = c[5]; Value roof4_8003 = c[6]; Value t1276 = c[7]; if (t1276.undef()) t1276 = Value(0.4); Value ov3_8004 = t1276; 
(void)({ const Value t1277 = P14_7939->v; ({ const Value t1278[] = {listed({listed({a2_7997, b_7998}), listed({a2_7997, add(b_7998, h4_8000)}), listed({add(a2_7997, Value((num(w_7999) / 2.0))), add(add(b_7998, h4_8000), rise_8001)}), listed({add(a2_7997, w_7999), add(b_7998, h4_8000)}), listed({add(a2_7997, w_7999), b_7998})}), wall4_8002}; invoke(t1277, NM(245), SITE(841), t1278, uint32_t(2)); }); });
double k_8005 = (num(rise_8001) / (num(w_7999) / 2.0)); double t_8006 = Jmax(0.32, (0.9 / m3_7926));
(void)({ const Value t1279 = P14_7939->v; ({ const Value t1280[] = {listed({listed({Value((num(a2_7997) - num(ov3_8004))), Value(({ Value t1281 = add(b_7998, h4_8000); (num(t1281) - (num(ov3_8004) * k_8005)); }))}), listed({add(a2_7997, Value((num(w_7999) / 2.0))), add(add(b_7998, h4_8000), rise_8001)}), listed({add(add(a2_7997, w_7999), ov3_8004), Value(({ Value t1282 = add(b_7998, h4_8000); (num(t1282) - (num(ov3_8004) * k_8005)); }))}), listed({add(add(a2_7997, w_7999), ov3_8004), Value((({ Value t1283 = add(b_7998, h4_8000); (num(t1283) - (num(ov3_8004) * k_8005)); }) + t_8006))}), listed({add(a2_7997, Value((num(w_7999) / 2.0))), add(add(add(b_7998, h4_8000), rise_8001), Value((t_8006 * 1.3)))}), listed({Value((num(a2_7997) - num(ov3_8004))), Value((({ Value t1284 = add(b_7998, h4_8000); (num(t1284) - (num(ov3_8004) * k_8005)); }) + t_8006))})}), ({ const Value t1285 = P14_7939->v; ({ const Value t1286[] = {roof4_8003}; invoke(t1285, NM(249), SITE(842), t1286, uint32_t(1)); }); })}; invoke(t1279, NM(245), SITE(843), t1280, uint32_t(2)); }); });
return undefined;
}
// function 12097
Value w199(const Call& c) { (void)c;   const Value c2_8571 = c.fn->held_()[0];  const Value t2466 = listOf(c[0]); Value x_8602 = element(t2466, 0.0); Value y_8603 = element(t2466, 1.0); Value e_8604 = c[1]; 
return ({ const Value t2467 = c2_8571; const Value t2468 = element(t2467, (truthy(e_8604) ? TX(102) : TX(103))); ({ const Value t2469[] = {x_8602, add(y_8603, Value(0.4))}; call(t2468, t2467, t2469, uint32_t(2)); }); });
}
// function 19306
Value w335(const Call& c) { (void)c;   const Value x2_9708 = c.fn->held_()[0]; const Value len2_9707 = c.fn->held_()[1];  Value o_9709 = c[0]; 
return ({ const Value t4915 = get(o_9709, NM(436), SITE(3067)); !truthy(t4915) ? t4915 : Value(({ double t4914 = std::fabs((num(get(o_9709, NM(7), SITE(3068))) - num(x2_9708))); (t4914 < ((num(len2_9707) / 2.0) + 120.0)); })); });
}
// bigball 25784
Value w603(const Call& c) { (void)c;   const Value disc_10987 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value it_10993 = c.fn->held_()[3];   
return ({ const Value t7956[] = {add(x_10991, Value(0.1)), add(y_10992, Value(0.02)), Value(0.2), it_10993}; call(disc_10987, undefined, t7956, uint32_t(4)); });
}
// function 31638
Value w922(const Call& c) { (void)c;     Value a2_12927 = c[0]; 
return ({ const Value t14342 = a2_12927; ({ const Value t14343[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t14342, NM(924), SITE(9114), t14343, uint32_t(2)); }); });
}
// function 32101
Value w1004(const Call& c) { (void)c;     Value S38_13086 = c[0]; 
return ({ Obj* t15338 = object(12); copyInto(t15338, ({ const Value t15339 = S38_13086; ({ const Value t15340[] = {TX(672)}; invoke(t15339, NM(909), SITE(9800), t15340, uint32_t(1)); }); })); t15338->put(NM(130), TX(1026)); t15338->put(NM(131), TX(1026)); t15338->put(NM(138), Value(1.0)); t15338->put(NM(666), Value(1.0)); t15338->put(NM(143), Value(0.0)); t15338->put(NM(139), Value(0.0)); t15338->put(NM(142), Value(0.0)); t15338->put(NM(140), Value(0.0)); t15338->put(NM(141), Value(0.0)); t15338->put(NM(667), Value(0.0)); t15338->put(NM(134), TX(1027)); Value{t15338}; });
}
// function 32266
Value w1039(const Call& c) { (void)c;   const Value S37_13147 = c.fn->held_()[0];  Value d_13154 = c[0]; 
return ({ const Value t15696 = Value(function(w1040, "", 0, {d_13154, S37_13147}, 0)); call(t15696, undefined, nullptr, uint32_t(0)); });
}
// function 34867
static Sleeper g1353(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13934 = c[0]; 
Value a2_13935 = ({ const Value t21269 = S37_13934; ({ const Value t21270[] = {({ const Value t21271 = S37_13934; ({ const Value t21272[] = {TX(672), TX(689), TX(718), TX(886)}; invoke(t21271, NM(919), SITE(13732), t21272, uint32_t(4)); }); }), ({ const Value t21273 = S37_13934; ({ const Value t21274[] = {TX(12), TX(9)}; invoke(t21273, NM(919), SITE(13733), t21274, uint32_t(2)); }); })}; invoke(t21269, NM(920), SITE(13734), t21270, uint32_t(2)); }); });
(void)({ const Value t21275 = ({ 0.0; undefined; }); set(a2_13935, NM(57), t21275, SITE(13735)); t21275; });
(void)(co_await Each{({ const Value t21276 = a2_13935; ({ const Value t21277[] = {get(S37_13934, NM(7), SITE(13736)), get(S37_13934, NM(108), SITE(13737)), G.slow2_1121}; invoke(t21276, NM(918), SITE(13738), t21277, uint32_t(3)); }); })});
Value b_13936 = ({ const Value t21278 = S37_13934; ({ const Value t21279[] = {TX(939), get(S37_13934, NM(7), SITE(13739)), add(get(S37_13934, NM(108), SITE(13740)), Value(0.1)), made(SHAPE(189), {({ const Value t21280 = S37_13934; ({ const Value t21281[] = {TX(1279), TX(350), TX(1280)}; invoke(t21280, NM(919), SITE(13741), t21281, uint32_t(3)); }); })})}; invoke(t21278, NM(927), SITE(13742), t21279, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21282 = a2_13935; ({ const Value t21283[] = {TX(180), Value(1.8)}; invoke(t21282, NM(922), SITE(13743), t21283, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21284 = a2_13935; ({ const Value t21285[] = {TX(629), Value(5.0)}; invoke(t21284, NM(922), SITE(13744), t21285, uint32_t(2)); }); })});
Value t0_13937 = get(S37_13934, NM(122), SITE(13745)); Value T4_13938 = ({ const Value t21286 = S37_13934; ({ const Value t21287[] = {Value(30.0), Value(60.0)}; invoke(t21286, NM(115), SITE(13746), t21287, uint32_t(2)); }); });
while (less(Value((num(get(S37_13934, NM(122), SITE(13747))) - num(t0_13937))), T4_13938, 0)) {
(void)(co_await Each{({ const Value t21288 = a2_13935; ({ const Value t21289[] = {TX(1216), Value(8.0)}; invoke(t21288, NM(922), SITE(13748), t21289, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t21290 = a2_13935; ({ const Value t21291[] = {TX(629), Value(3.0)}; invoke(t21290, NM(922), SITE(13749), t21291, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21292 = a2_13935; ({ const Value t21293[] = {TX(730), Value(3.3)}; invoke(t21292, NM(922), SITE(13750), t21293, uint32_t(2)); }); })});
(void)({ const bool t21294 = true; set(b_13936, NM(928), Value(t21294), SITE(13751)); t21294; });
(void)(co_await Each{({ const Value t21295 = a2_13935; ({ const Value t21296[] = {Value(0.0), G.slow2_1121}; invoke(t21295, NM(924), SITE(13752), t21296, uint32_t(2)); }); })});
co_return undefined;
}
Value w1353(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1353(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36677
Value w1441(const Call& c) { (void)c;     Value a2_14214 = c[0]; 
return ({ const Value t22971 = a2_14214; ({ const Value t22972[] = {TX(682), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t22971, NM(922), SITE(14854), t22972, uint32_t(3)); }); });
}
// function 39603
Value w1515(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_14501 = c.fn->held_()[0]; const Value o_14500 = c.fn->held_()[1]; const bool big3_14506 = truthy(c.fn->held_()[2]); const Value c2_14495 = c.fn->held_()[3]; const Value name_14496 = c.fn->held_()[4]; const Value C5_14504 = c.fn->held_()[5]; const double m3_14503 = num(c.fn->held_()[6]); const Value al_14516 = c.fn->held_()[7]; const double w_14505 = num(c.fn->held_()[8]); const Value wag_14507 = c.fn->held_()[9]; const double turn5_14520 = num(c.fn->held_()[10]); const bool moving_14508 = truthy(c.fn->held_()[11]); const double ph_14512 = num(c.fn->held_()[12]);   
if (truthy(({ const Value t24009 = ({ const Value t24008 = get(q2_14501, NM(787), SITE(15752)); !truthy(t24008) ? t24008 : Value(!truthy(get(o_14500, NM(1014), SITE(15753)))); }); !truthy(t24009) ? t24009 : Value(big3_14506); }))) {
{
(void)({ const Value t24010 = c2_14495; invoke(t24010, NM(31), SITE(15754), nullptr, uint32_t(0)); });
(void)({ const Value t24011 = c2_14495; ({ const Value t24012[] = {Value((0.055 * num(get(q2_14501, NM(428), SITE(15755))))), Value(((-0.012) * num(get(q2_14501, NM(428), SITE(15756)))))}; invoke(t24011, NM(180), SITE(15757), t24012, uint32_t(2)); }); });
(void)({ const Value t24013 = c2_14495; ({ const Value t24014[] = {Value((-0.07))}; invoke(t24013, NM(556), SITE(15758), t24014, uint32_t(1)); }); });
(void)({ const Value t24015 = (equal(name_14496, TX(1156)) ? get(C5_14504, NM(1011), SITE(15759)) : get(C5_14504, NM(217), SITE(15760))); set(c2_14495, NM(158), t24015, SITE(15761)); t24015; });
(void)({ const double t24016 = Jmax((num(get(q2_14501, NM(428), SITE(15762))) * 0.032), (1.2 / m3_14503)); set(c2_14495, NM(162), Value(t24016), SITE(15763)); t24016; });
(void)f1505(c2_14495, q2_14501, turn5_14520);
(void)({ const Value t24017 = c2_14495; invoke(t24017, NM(38), SITE(15764), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t24018 = get(q2_14501, NM(1006), SITE(15765)); !truthy(t24018) ? t24018 : get(o_14500, NM(1007), SITE(15766)); }))) {
{
(void)({ const Value t24019 = get(C5_14504, NM(217), SITE(15767)); set(c2_14495, NM(25), t24019, SITE(15768)); t24019; });
(void)({ const Value t24020 = c2_14495; ({ const Value t24021[] = {get(q2_14501, NM(1006), SITE(15769))}; invoke(t24020, NM(161), SITE(15770), t24021, uint32_t(1)); }); });
}
}
if (truthy(get(q2_14501, NM(139), SITE(15771)))) {
{
(void)({ const Value t24022 = get(C5_14504, NM(217), SITE(15772)); set(c2_14495, NM(25), t24022, SITE(15773)); t24022; });
(void)({ const Value t24023 = c2_14495; ({ const Value t24024[] = {get(q2_14501, NM(139), SITE(15774))}; invoke(t24023, NM(161), SITE(15775), t24024, uint32_t(1)); }); });
}
}
(void)({ const Value t24025 = get(C5_14504, NM(181), SITE(15776)); set(c2_14495, NM(25), t24025, SITE(15777)); t24025; });
(void)({ const Value t24026 = c2_14495; ({ const Value t24027[] = {get(q2_14501, NM(182), SITE(15778))}; invoke(t24026, NM(161), SITE(15779), t24027, uint32_t(1)); }); });
if (truthy(get(q2_14501, NM(209), SITE(15780)))) {
{
(void)f1503(0.0, q2_14501, o_14500, wag_14507, moving_14508, ph_14512, c2_14495);
(void)({ const Value t24028 = c2_14495; invoke(t24028, NM(161), SITE(15781), nullptr, uint32_t(0)); });
}
}
(void)f1510(TX(522), q2_14501, big3_14506, name_14496, c2_14495, C5_14504);
if (truthy(({ const Value t24029 = get(q2_14501, NM(209), SITE(15782)); !truthy(t24029) ? t24029 : Value(big3_14506); }))) {
{
(void)({ const Value t24030 = get(C5_14504, NM(217), SITE(15783)); set(c2_14495, NM(158), t24030, SITE(15784)); t24030; });
(void)({ const double t24031 = 0.02; set(c2_14495, NM(162), Value(t24031), SITE(15785)); t24031; });
(void)({ const double t24032 = (num(al_14516) * 0.6); set(c2_14495, NM(45), Value(t24032), SITE(15786)); t24032; });
(void)({ const Value t24033 = c2_14495; invoke(t24033, NM(159), SITE(15787), nullptr, uint32_t(0)); });
{ double e_14610 = 0.0;
for (; (e_14610 < 5.0); (e_14610 = (e_14610 + 1.0))) {
{
double Y_14611 = ({ Value t24036 = element(get(q2_14501, NM(209), SITE(15788)), 1.0); (num(t24036) - ({ Value t24035 = element(get(q2_14501, NM(209), SITE(15789)), 3.0); (num(t24035) * (0.18 + (e_14610 * 0.1))); })); }); Value X_14612 = ({ Value t24037 = element(get(q2_14501, NM(209), SITE(15790)), 0.0); add(t24037, Value((num(element(get(q2_14501, NM(209), SITE(15791)), 2.0)) * 0.5))); });
(void)({ const Value t24038 = c2_14495; ({ const Value t24039[] = {Value((num(X_14612) - (num(element(get(q2_14501, NM(209), SITE(15792)), 2.0)) * 0.3))), Value(Y_14611)}; invoke(t24038, NM(166), SITE(15793), t24039, uint32_t(2)); }); });
(void)({ const Value t24040 = c2_14495; ({ const Value t24041[] = {add(X_14612, Value((num(element(get(q2_14501, NM(209), SITE(15794)), 2.0)) * 0.1))), Value((Y_14611 - 0.03))}; invoke(t24040, NM(165), SITE(15795), t24041, uint32_t(2)); }); });
}
} }
if (!truthy(get(o_14500, NM(761), SITE(15796)))) {
(void)({ const Value t24042 = c2_14495; invoke(t24042, NM(163), SITE(15797), nullptr, uint32_t(0)); });
}
(void)({ const Value t24043 = al_14516; set(c2_14495, NM(45), t24043, SITE(15798)); t24043; });
}
}
if (truthy(get(q2_14501, NM(780), SITE(15799)))) {
{
(void)({ const Value t24044 = get(C5_14504, NM(217), SITE(15800)); set(c2_14495, NM(158), t24044, SITE(15801)); t24044; });
(void)({ const Value t24045 = element(get(q2_14501, NM(780), SITE(15802)), 1.0); set(c2_14495, NM(162), t24045, SITE(15803)); t24045; });
(void)({ const Value t24046 = c2_14495; ({ const Value t24047[] = {element(get(q2_14501, NM(780), SITE(15804)), 0.0)}; invoke(t24046, NM(163), SITE(15805), t24047, uint32_t(1)); }); });
}
}
if (truthy(get(q2_14501, NM(1005), SITE(15806)))) {
{
(void)({ const Value t24048 = (truthy(get(q2_14501, NM(209), SITE(15809))) ? get(C5_14504, NM(315), SITE(15807)) : get(C5_14504, NM(181), SITE(15808))); set(c2_14495, NM(25), t24048, SITE(15810)); t24048; });
(void)({ const Value t24049 = c2_14495; ({ const Value t24050[] = {get(q2_14501, NM(1005), SITE(15811))}; invoke(t24049, NM(161), SITE(15812), t24050, uint32_t(1)); }); });
if (big3_14506) {
{
(void)({ const Value t24051 = get(C5_14504, NM(217), SITE(15813)); set(c2_14495, NM(158), t24051, SITE(15814)); t24051; });
(void)({ const double t24052 = Jmax(0.012, (w_14505 * 0.7)); set(c2_14495, NM(162), Value(t24052), SITE(15815)); t24052; });
(void)({ const Value t24053 = c2_14495; ({ const Value t24054[] = {get(q2_14501, NM(1005), SITE(15816))}; invoke(t24053, NM(163), SITE(15817), t24054, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t24055 = get(q2_14501, NM(810), SITE(15818)); !truthy(t24055) ? t24055 : Value(!truthy(get(o_14500, NM(1014), SITE(15819)))); }))) {
{
(void)({ const Value t24056 = get(C5_14504, NM(182), SITE(15820)); set(c2_14495, NM(25), t24056, SITE(15821)); t24056; });
(void)({ const Value t24057 = c2_14495; ({ const Value t24058[] = {get(q2_14501, NM(810), SITE(15822))}; invoke(t24057, NM(161), SITE(15823), t24058, uint32_t(1)); }); });
}
}
if (truthy(get(q2_14501, NM(797), SITE(15824)))) {
{
(void)({ const Value t24059 = c2_14495; invoke(t24059, NM(31), SITE(15825), nullptr, uint32_t(0)); });
(void)({ const Value t24060 = c2_14495; ({ const Value t24061[] = {Value(0.2), Value(0.0)}; invoke(t24060, NM(180), SITE(15826), t24061, uint32_t(2)); }); });
(void)({ const Value t24062 = c2_14495; ({ const Value t24063[] = {Value(({ double t24064 = (1.0 - (0.16 * Jmax(0.0, std::sin((num(wag_14507) * 1.9))))); (t24064 + (truthy(get(o_14500, NM(456), SITE(15827))) ? 0.12 : 0.0)); })), Value(1.0)}; invoke(t24062, NM(155), SITE(15828), t24063, uint32_t(2)); }); });
(void)({ const Value t24065 = c2_14495; ({ const Value t24066[] = {Value((-0.2)), Value(0.0)}; invoke(t24065, NM(180), SITE(15829), t24066, uint32_t(2)); }); });
(void)({ const Value t24067 = get(C5_14504, NM(315), SITE(15830)); set(c2_14495, NM(25), t24067, SITE(15831)); t24067; });
(void)({ const Value t24068 = c2_14495; ({ const Value t24069[] = {get(q2_14501, NM(797), SITE(15832))}; invoke(t24068, NM(161), SITE(15833), t24069, uint32_t(1)); }); });
(void)({ const Value t24071 = ({ const Value t24070 = get(C5_14504, NM(48), SITE(15834)); truthy(t24070) ? t24070 : get(C5_14504, NM(217), SITE(15835)); }); set(c2_14495, NM(158), t24071, SITE(15836)); t24071; });
(void)({ const double t24072 = (num(al_14516) * 0.5); set(c2_14495, NM(45), Value(t24072), SITE(15837)); t24072; });
(void)({ const double t24073 = (w_14505 * 0.9); set(c2_14495, NM(162), Value(t24073), SITE(15838)); t24073; });
(void)({ const Value t24074 = c2_14495; ({ const Value t24075[] = {get(q2_14501, NM(797), SITE(15839))}; invoke(t24074, NM(163), SITE(15840), t24075, uint32_t(1)); }); });
(void)({ const Value t24076 = al_14516; set(c2_14495, NM(45), t24076, SITE(15841)); t24076; });
(void)({ const Value t24077 = c2_14495; invoke(t24077, NM(38), SITE(15842), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_14501, NM(1015), SITE(15843)))) {
{
(void)({ const Value t24078 = get(C5_14504, NM(182), SITE(15844)); set(c2_14495, NM(25), t24078, SITE(15845)); t24078; });
(void)({ const Value t24079 = c2_14495; ({ const Value t24080[] = {get(q2_14501, NM(1015), SITE(15846))}; invoke(t24079, NM(161), SITE(15847), t24080, uint32_t(1)); }); });
(void)({ const Value t24081 = get(C5_14504, NM(217), SITE(15848)); set(c2_14495, NM(158), t24081, SITE(15849)); t24081; });
(void)({ const double t24082 = (w_14505 * 0.7); set(c2_14495, NM(162), Value(t24082), SITE(15850)); t24082; });
if (big3_14506) {
(void)({ const Value t24083 = c2_14495; ({ const Value t24084[] = {get(q2_14501, NM(1015), SITE(15851))}; invoke(t24083, NM(163), SITE(15852), t24084, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t24085 = get(q2_14501, NM(787), SITE(15853)); !truthy(t24085) ? t24085 : Value(!truthy(get(o_14500, NM(1014), SITE(15854)))); }))) {
{
(void)({ const Value t24086 = get(C5_14504, NM(182), SITE(15855)); set(c2_14495, NM(158), t24086, SITE(15856)); t24086; });
(void)({ const double t24087 = Jmax((num(get(q2_14501, NM(428), SITE(15857))) * 0.036), (1.3 / m3_14503)); set(c2_14495, NM(162), Value(t24087), SITE(15858)); t24087; });
(void)f1505(c2_14495, q2_14501, turn5_14520);
}
}
if (truthy(get(q2_14501, NM(768), SITE(15859)))) {
{
(void)({ const Value t24088 = get(C5_14504, NM(217), SITE(15860)); set(c2_14495, NM(158), t24088, SITE(15861)); t24088; });
(void)({ const double t24089 = Jmax(0.05, (1.2 / m3_14503)); set(c2_14495, NM(162), Value(t24089), SITE(15862)); t24089; });
(void)({ const Value t24090 = c2_14495; ({ const Value t24091[] = {get(q2_14501, NM(768), SITE(15863))}; invoke(t24090, NM(163), SITE(15864), t24091, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t24092 = get(q2_14501, NM(805), SITE(15865)); !truthy(t24092) ? t24092 : Value((m3_14503 > 7.0)); }))) {
{
(void)({ const Value t24093 = TX(1347); set(c2_14495, NM(25), t24093, SITE(15866)); t24093; });
double r_14613 = Jmax((0.016 * std::sqrt(num(get(q2_14501, NM(428), SITE(15867))))), (0.7 / m3_14503));
(void)({ const Value t24094 = c2_14495; invoke(t24094, NM(159), SITE(15868), nullptr, uint32_t(0)); });
(void)({ const Value t24095 = c2_14495; ({ const Value t24096[] = {element(get(q2_14501, NM(805), SITE(15869)), 0.0), element(get(q2_14501, NM(805), SITE(15870)), 1.0), Value(r_14613), Value(0.0), Value(G.TAU21_1196)}; invoke(t24095, NM(175), SITE(15871), t24096, uint32_t(5)); }); });
(void)({ const Value t24097 = c2_14495; invoke(t24097, NM(161), SITE(15872), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// go4 44339
Value f1589(Value P14_15338, Value Q2_15339, double d2_15340) { 
double l_15341 = ({ const double t25475 = ({ double t25474 = ({ Value t25472 = element(Q2_15339, 0.0); (num(t25472) - num(element(P14_15338, 0.0))); }); Jhypot(t25474, ({ Value t25473 = element(Q2_15339, 1.0); (num(t25473) - num(element(P14_15338, 1.0))); })); }); truthy(t25475) ? t25475 : 1.0; }); double m3_15342 = (Jmin(d2_15340, (l_15341 * 0.4)) / l_15341);
return listed({({ Value t25477 = element(P14_15338, 0.0); add(t25477, Value((({ Value t25476 = element(Q2_15339, 0.0); (num(t25476) - num(element(P14_15338, 0.0))); }) * m3_15342))); }), ({ Value t25479 = element(P14_15338, 1.0); add(t25479, Value((({ Value t25478 = element(Q2_15339, 1.0); (num(t25478) - num(element(P14_15338, 1.0))); }) * m3_15342))); })});
}
// turned3 45432
Value f1670(double x2_15816, double y2_15817, double r_15818, Value L3_15819, Value ctx_15563, Value tone3_15581) { 
Value z_15820 = ({ const Value t27028 = ctx_15563; ({ const Value t27029[] = {Value(x2_15816), Value(y2_15817), Value(0.0), Value(x2_15816), Value(y2_15817), Value(r_15818)}; invoke(t27028, NM(42), SITE(17910), t27029, uint32_t(6)); }); });
(void)({ const Value t27030 = L3_15819; ({ const Value t27031[] = {Value(function(w1671, "", 1, {z_15820, tone3_15581}, 2))}; invoke(t27030, NM(21), SITE(17911), t27031, uint32_t(1)); }); });
return z_15820;
}
// function 50174
Value w1764(const Call& c) { (void)c;   const double top2_16993 = num(c.fn->held_()[0]);  Value p_16998 = c[0]; 
return Value(less(element(p_16998, 1.0), Value((top2_16993 - 0.14)), 1));
}
// at14 55397
Value f1986(double i_18945, double N8_18943, Value band5_18942) { Globals& G = *now_; 
double u_18946 = ((i_18945 / N8_18943) * 5.0); double k2_18947 = Jmin(4.0, double(i32(u_18946) | i32(0.0))); Value p_18948 = element(band5_18942, k2_18947); Value n3_18949 = element(band5_18942, (k2_18947 + 1.0));
return listed({({ Value t33692 = element(p_18948, 0.0); add(t33692, Value((({ Value t33691 = element(n3_18949, 0.0); (num(t33691) - num(element(p_18948, 0.0))); }) * (u_18946 - k2_18947)))); }), ({ const Value t33693[] = {({ const Value t33694[] = {element(p_18948, 1.0)}; call(G.hex3_1627, undefined, t33694, uint32_t(1)); }), ({ const Value t33695[] = {element(n3_18949, 1.0)}; call(G.hex3_1627, undefined, t33695, uint32_t(1)); }), Value((u_18946 - k2_18947))}; call(G.mixc2_1629, undefined, t33693, uint32_t(3)); }), Value(Jpow(std::sin(((M_PI * (i_18945 + 0.5)) / (N8_18943 + 1.0))), 0.6))});
}
// function 56561
Value w2050(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35045 = c2_18573->v; invoke(t35045, NM(161), SITE(22554), nullptr, uint32_t(0)); });
}
// function 56589
Value w2054(const Call& c) { (void)c;     Value w2_19496 = c[0]; 
return get(w2_19496, NM(203), SITE(22558));
}
// sunk 57164
bool f2079(double X_19730, Value z_19731, Value world_18575, Box* land_18591) { Globals& G = *now_; 
Value e_19732 = get(G.CAM_1693, NM(805), SITE(23012));
return ({ double t35858 = ({ Value t35855 = add(({ const Value t35853 = world_18575; ({ const Value t35854[] = {Value(X_19730)}; invoke(t35853, NM(40), SITE(23013), t35854, uint32_t(1)); }); }), e_19732); (num(t35855) - ((num(e_19732) * num(add(z_19731, Value(1.0)))) / 52.0)); }); less(Value(t35858), add(({ const Value t35856 = land_18591->v; ({ const Value t35857[] = {Value(X_19730), z_19731}; invoke(t35856, NM(53), SITE(23014), t35857, uint32_t(2)); }); }), Value(0.1)), 1); });
}
// r 57213
Value w2085(const Call& c) { Globals& G = *now_; (void)c;   const Value world_18575 = c.fn->held_()[0]; Box* i_19745 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_19765 = c[0]; 
return ({ const Value t36003[] = {get(world_18575, NM(106), SITE(23091)), add(Value(964.0), n3_19765), i_19745->v}; call(G.hash_226, undefined, t36003, uint32_t(3)); });
}
// looks 57384
Value f2095(Value i_19852, Value world_18575) { Globals& G = *now_; 
Value P15_19854 = ({ const Value t36240 = get(get(world_18575, NM(78), SITE(23236)), NM(129), SITE(23237)); truthy(t36240) ? t36240 : Value(object()); }); Value S_2_19855 = ({ const Value t36241 = get(P15_19854, NM(137), SITE(23238)); truthy(t36241) ? t36241 : G.SHIRTS_1750; }); Value T_2_19856 = ({ const Value t36242 = get(P15_19854, NM(131), SITE(23239)); truthy(t36242) ? t36242 : G.TROUSERS_1751; }); Value H_2_19857 = ({ const Value t36243 = get(P15_19854, NM(132), SITE(23240)); truthy(t36243) ? t36243 : G.HAIRS_1752; }); Value K_2_19858 = ({ const Value t36244 = get(P15_19854, NM(133), SITE(23241)); truthy(t36244) ? t36244 : listed({TX(303), TX(1027), TX(1815)}); });
return made(SHAPE(398), {element(S_2_19855, double(i32(({ Value t36245 = f2096(0.0, world_18575, i_19852); (num(t36245) * num(lengthOf(S_2_19855, SITE(23242)))); })) | i32(0.0))), element(T_2_19856, double(i32(({ Value t36246 = f2096(1.0, world_18575, i_19852); (num(t36246) * num(lengthOf(T_2_19856, SITE(23243)))); })) | i32(0.0))), element(H_2_19857, double(i32(({ Value t36247 = f2096(2.0, world_18575, i_19852); (num(t36247) * num(lengthOf(H_2_19857, SITE(23244)))); })) | i32(0.0))), element(K_2_19858, double(i32(({ Value t36248 = f2096(3.0, world_18575, i_19852); (num(t36248) * num(lengthOf(K_2_19858, SITE(23245)))); })) | i32(0.0)))});
}
Value w2095(const Call& c) { (void)c; const Value world_18575 = c.fn->held_()[0]; return Value(f2095(c[0], world_18575)); }
// function 57785
Value w2120(const Call& c) { (void)c;   const double X_20019 = num(c.fn->held_()[0]);  Value b_20021 = c[0]; 
return Value(((X_20019 > (num(get(b_20021, NM(77), SITE(23505))) - 2.0)) && less(Value(X_20019), add(get(b_20021, NM(75), SITE(23506)), Value(2.0)), 0)));
}
// function 58408
Value w2174(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20374 = c[0]; Value i_20375 = c[1]; 
return (truthy(i_20375) ? ({ const Value t37675 = c2_18573->v; ({ Arr* t37676 = array(1); spread(t37676, q2_20374); const Value t37676r = invoke(t37675, NM(165), SITE(24088), t37676->a, uint32_t(t37676->n)); keep(t37676); t37676r; }); }) : ({ const Value t37677 = c2_18573->v; ({ Arr* t37678 = array(1); spread(t37678, q2_20374); const Value t37678r = invoke(t37677, NM(166), SITE(24089), t37678->a, uint32_t(t37678->n)); keep(t37678); t37678r; }); }));
}
// veh_ 58479
Value f2180(Value o_20412, Value z_20413, Value H6_20414, Value beam2_20415, Box* f3_18594, Box* dz_18586, Value world_18575, Box* tone3_18672, Box* L3_18630, Box* airy2_18670, Box* pale2_18667, Box* time_18588, Box* c2_18573, Box* PX_18609, Box* PY_18610, Box* mo_18580, Box* need3_18638, Box* carX_18604, Box* s2_18596, Box* yh_18606, Box* H0_18603, Box* facing_18617, Box* sunX_18615, Box* w_18578, Box* near13_18715, Value st4_18576, Box* keep4_18683, Box* big3_18676, Box* turn5_18590, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Value box10_18574, Box* right_18608, Box* land_18591, Box* v_18583, Box* vel_18582, Box* k_18593, Box* bot_18607, Box* X02_18707, Box* X12_18708, Box* line8_18668, Box* white2_18624, Box* here3_18601, Box* here__18628, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* thick_18649, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* RG_18587, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* across2_18743, Box* frost_18662, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* smear_18673, Box* ride5_18821, Box* veh_18823, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* animal_18779, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* clearOf_18722, Box* kit__18679) { Globals& G = *now_; if (missing(beam2_20415)) beam2_20415 = Value(less(f2227(o_20412, L3_18630, world_18575, need3_18638), Value(0.5), 1)); 
double m3_20416 = (num(f3_18594->v) / num(add(z_20413, dz_18586->v))); double kin4_20417 = (less(z_20413, Value(52.0), 1) ? 0.0 : f25(world_18575, get(o_20412, NM(77), SITE(24163)))); Value own__20419 = f2181(get(o_20412, NM(267), SITE(24164)), kin4_20417, tone3_18672, z_20413, L3_18630, o_20412, ground5_18665, airy2_18670, st4_18576, here3_18601); Value ink_20421 = ({ const Value t37779[] = {f2182(({ const Value t37780[] = {own__20419, f2181(TX(1565), kin4_20417, tone3_18672, z_20413, L3_18630, o_20412, ground5_18665, airy2_18670, st4_18576, here3_18601)}; call(G.edgeOf_1753, undefined, t37780, uint32_t(2)); }), L3_18630, z_20413, airy2_18670, st4_18576, here3_18601), Value(0.95)}; call(G.css2_1628, undefined, t37779, uint32_t(2)); }); Value metal_20422 = ({ const Value t37781[] = {f2182(({ const Value t37782[] = {f2181(TX(1559), kin4_20417, tone3_18672, z_20413, L3_18630, o_20412, ground5_18665, airy2_18670, st4_18576, here3_18601), G.WHITE8_1702, Value((0.22 * num(get(L3_18630->v, NM(263), SITE(24165)))))}; call(G.mixc2_1629, undefined, t37782, uint32_t(3)); }), L3_18630, z_20413, airy2_18670, st4_18576, here3_18601), Value(0.9)}; call(G.css2_1628, undefined, t37781, uint32_t(2)); }); Value foot8_20423 = ({ const Value t37783[] = {f2182(({ const Value t37784[] = {own__20419, G.BLACK7_1705, Value(0.72)}; call(G.mixc2_1629, undefined, t37784, uint32_t(3)); }), L3_18630, z_20413, airy2_18670, st4_18576, here3_18601), Value(0.95)}; call(G.css2_1628, undefined, t37783, uint32_t(2)); }); Value pen7_20424 = ({ const Value t37785[] = {f2182(({ const Value t37786[] = {({ const Value t37787[] = {pale2_18667->v, G.WHITE8_1702, Value(0.3)}; call(G.mixc2_1629, undefined, t37787, uint32_t(3)); }), get(L3_18630->v, NM(78), SITE(24166)), Value((0.5 * num(get(L3_18630->v, NM(203), SITE(24167)))))}; call(G.mixc2_1629, undefined, t37786, uint32_t(3)); }), L3_18630, z_20413, airy2_18670, st4_18576, here3_18601), Value(0.95)}; call(G.css2_1628, undefined, t37785, uint32_t(2)); }); Value body3_20425 = ({ const Value t37788[] = {own__20419}; call(G.css2_1628, undefined, t37788, uint32_t(1)); }); bool on13_20426 = less(get(o_20412, NM(535), SITE(24168)), Value(0.3), 1); Value wink_20427 = ({ const Value t37791 = get(o_20412, NM(572), SITE(24169)); truthy(t37791) ? t37791 : ({ const Value t37790 = get(o_20412, NM(379), SITE(24170)); !truthy(t37790) ? t37790 : Value((Jmod(num(add(time_18588->v, Value((num(({ const Value t37789 = get(o_20412, NM(49), SITE(24171)); truthy(t37789) ? t37789 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }); Value flash4_20428 = ({ const Value t37792 = get(o_20412, NM(574), SITE(24172)); !truthy(t37792) ? t37792 : Value((Jmod((num(time_18588->v) * 5.0), 1.0) < 0.5)); });
if (truthy(get(o_20412, NM(1393), SITE(24173)))) {
{
Value q2_20437 = ({ Value t37793 = G.ART_1315; element(t37793, get(o_20412, NM(135), SITE(24174))); }); Value x_20438 = f2216(get(o_20412, NM(77), SITE(24175)), z_20413, carX_18604, s2_18596, f3_18594, dz_18586); double y_20439 = f2217(({ const Value t37794[] = {get(o_20412, NM(77), SITE(24176))}; call(H6_20414, undefined, t37794, uint32_t(1)); }), z_20413, yh_18606, H0_18603, f3_18594, dz_18586); double g_20440 = (({ Value t37797 = ({ const Value t37795[] = {add(get(o_20412, NM(77), SITE(24177)), Value(1.0))}; call(H6_20414, undefined, t37795, uint32_t(1)); }); (num(t37797) - num(({ const Value t37796[] = {Value((num(get(o_20412, NM(77), SITE(24178))) - 1.0))}; call(H6_20414, undefined, t37796, uint32_t(1)); }))); }) / 2.0);
(void)({ const Value t37798 = c2_18573->v; invoke(t37798, NM(31), SITE(24179), nullptr, uint32_t(0)); });
(void)({ const Value t37799 = c2_18573->v; ({ const Value t37800[] = {x_20438, Value(y_20439)}; invoke(t37799, NM(180), SITE(24180), t37800, uint32_t(2)); }); });
(void)({ const Value t37801 = c2_18573->v; ({ const Value t37802[] = {Value((-std::atan(g_20440)))}; invoke(t37801, NM(556), SITE(24181), t37802, uint32_t(1)); }); });
double sh3_20441 = ((({ double t37804 = (-num(get(o_20412, NM(114), SITE(24182)))); (t37804 * num(({ Value t37803 = get(q2_20437, NM(532), SITE(24183)); add(t37803, get(q2_20437, NM(534), SITE(24184))); }))); }) / 2.0) * m3_20416);
(void)({ Value t37808 = c2_18573->v; Value t37809 = get(o_20412, NM(135), SITE(24185)); f1787(t37808, t37809, Value(sh3_20441), Value(0.0), Value(m3_20416), made(SHAPE(402), {get(o_20412, NM(114), SITE(24186)), ({ Value t37806; t37806 = ({ const Value t37807 = get(o_20412, NM(1021), SITE(24187)); if (t37807.none()) goto L37805; get(t37807, NM(128), SITE(24188)); }); L37805: t37806; })})); });
(void)({ Value t37819 = c2_18573->v; Value t37820 = get(o_20412, NM(135), SITE(24189)); f1633(t37819, t37820, Value(sh3_20441), Value(0.0), Value(m3_20416), made(SHAPE(403), {get(o_20412, NM(114), SITE(24190)), f2177(get(o_20412, NM(77), SITE(24191)), x_20438, undefined, world_18575, L3_18630, facing_18617, sunX_18615, w_18578, near13_18715), pen7_20424, ({ const Value t37811 = o_20412; Value t37810 = get(t37811, NM(1021), SITE(24192)); if (!truthy(t37810)) { t37810 = ({ const Value t37812[] = {get(o_20412, NM(135), SITE(24194)), ({ const Value t37813 = get(o_20412, NM(49), SITE(24195)); truthy(t37813) ? t37813 : Value(0.0); })}; call(G.other_1272, undefined, t37812, uint32_t(2)); }); set(t37811, NM(1021), t37810, SITE(24193)); } t37810; }), Value(function(w2185, "tone", 1, {Value(kin4_20417), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), z_20413, Value(reinterpret_cast<uint64_t>(L3_18630), 0), o_20412, Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), st4_18576, Value(reinterpret_cast<uint64_t>(here3_18601), 0)}, 2)), Value(({ Value t37815 = get(o_20412, NM(544), SITE(24196)); (num(t37815) / num(({ const Value t37814 = get(element(get(q2_20437, NM(583), SITE(24197)), 0.0), NM(126), SITE(24198)); truthy(t37814) ? t37814 : Value(0.33); }))); })), (truthy(mo_18580->v) ? ({ const Value t37816 = mo_18580->v; ({ const Value t37817[] = {get(o_20412, NM(167), SITE(24199)), get(element(get(q2_20437, NM(583), SITE(24200)), 0.0), NM(126), SITE(24201))}; invoke(t37816, NM(1459), SITE(24202), t37817, uint32_t(2)); }); }) : Value(0.0)), ({ const Value t37818 = beam2_20415; truthy(t37818) ? t37818 : flash4_20428; }), Value(on13_20426), Value(!truthy(get(o_20412, NM(540), SITE(24203)))), Value(1.0)})); });
if (truthy(wink_20427)) {
for (Walk t37821(listed({get(q2_20437, NM(532), SITE(24204)), get(q2_20437, NM(534), SITE(24205))})); t37821.next();) { Value e_20443 = t37821.now();
{
double X_20444 = ({ double t37822 = (sh3_20441 + ((num(get(o_20412, NM(114), SITE(24206))) * num(e_20443)) * m3_20416)); (t37822 - (num((less(e_20443, Value(0.0), 1) ? get(o_20412, NM(114), SITE(24207)) : Value((-num(get(o_20412, NM(114), SITE(24208))))))) * 2.0)); });
(void)f478(c2_18573->v, Value(X_20444), Value(((-0.68) * m3_20416)), Jmax((0.22 * m3_20416), 6.0), TX(262));
(void)({ const Value t37823 = TX(263); set(c2_18573->v, NM(25), t37823, SITE(24209)); t37823; });
(void)({ const Value t37824 = c2_18573->v; ({ const Value t37825[] = {Value((X_20444 - 1.5)), Value((((-0.68) * m3_20416) - 1.4)), Value(3.0), Value(2.8)}; invoke(t37824, NM(44), SITE(24210), t37825, uint32_t(4)); }); });
}
}
}
if (truthy(flash4_20428)) {
{
(void)({ Value t37828 = c2_18573->v; f478(t37828, Value(({ double t37827 = (sh3_20441 + (({ Value t37826 = get(o_20412, NM(114), SITE(24211)); (num(t37826) * num(get(q2_20437, NM(532), SITE(24212)))); }) * m3_20416)); (t37827 - num(get(o_20412, NM(114), SITE(24213)))); })), Value(((-0.7) * m3_20416)), Jmax((0.55 * m3_20416), 13.0), TX(264)); });
(void)({ const Value t37829 = TX(265); set(c2_18573->v, NM(25), t37829, SITE(24214)); t37829; });
(void)({ const Value t37830 = c2_18573->v; ({ const Value t37831[] = {Value(({ double t37833 = ((sh3_20441 + (({ Value t37832 = get(o_20412, NM(114), SITE(24215)); (num(t37832) * num(get(q2_20437, NM(532), SITE(24216)))); }) * m3_20416)) - 2.0); (t37833 - num(get(o_20412, NM(114), SITE(24217)))); })), Value(((-0.72) * m3_20416)), Value(4.0), Value(4.0)}; invoke(t37830, NM(44), SITE(24218), t37831, uint32_t(4)); }); });
}
}
(void)({ const Value t37834 = c2_18573->v; invoke(t37834, NM(38), SITE(24219), nullptr, uint32_t(0)); });
(void)f2183(q2_20437, c2_18573, o_20412, PX_18609, z_20413, PY_18610, H6_20414, m3_20416, L3_18630, time_18588, ink_20421, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603, kin4_20417, tone3_18672, ground5_18665, airy2_18670, st4_18576, here3_18601);
return undefined;
}
}
Value T_2_20430 = (less(z_20413, Value(52.0), 1) ? null : ({ Value t37835 = get(o_20412, NM(77), SITE(24220)); f2177(t37835, f2216(get(o_20412, NM(77), SITE(24221)), z_20413, carX_18604, s2_18596, f3_18594, dz_18586), undefined, world_18575, L3_18630, facing_18617, sunX_18615, w_18578, near13_18715); }));
(void)({ Value t37851 = c2_18573->v; Value t37852 = ({ Obj* t37836 = object(20); copyInto(t37836, o_20412); t37836->put(NM(321), ({ const Value t37839 = ({ const Value t37837 = f2182(f2181(TX(1852), kin4_20417, tone3_18672, z_20413, L3_18630, o_20412, ground5_18665, airy2_18670, st4_18576, here3_18601), L3_18630, z_20413, airy2_18670, st4_18576, here3_18601); ({ const Value t37838[] = {Value(function(w2187, "", 1, {}, 2))}; invoke(t37837, NM(16), SITE(24222), t37838, uint32_t(1)); }); }); ({ const Value t37840[] = {TX(1)}; invoke(t37839, NM(17), SITE(24223), t37840, uint32_t(1)); }); })); t37836->put(NM(562), f2186(own__20419, T_2_20430, L3_18630, z_20413, airy2_18670, st4_18576, here3_18601, kin4_20417, tone3_18672, o_20412, ground5_18665)); t37836->put(NM(563), (truthy(get(o_20412, NM(934), SITE(24225))) ? f2186(f2181(get(o_20412, NM(934), SITE(24224)), kin4_20417, tone3_18672, z_20413, L3_18630, o_20412, ground5_18665, airy2_18670, st4_18576, here3_18601), T_2_20430, L3_18630, z_20413, airy2_18670, st4_18576, here3_18601, kin4_20417, tone3_18672, o_20412, ground5_18665) : null)); t37836->put(NM(326), get(L3_18630->v, NM(203), SITE(24226))); t37836->put(NM(284), Value(function(w2188, "tone", 1, {Value(kin4_20417), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), z_20413, Value(reinterpret_cast<uint64_t>(L3_18630), 0), o_20412, Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), st4_18576, Value(reinterpret_cast<uint64_t>(here3_18601), 0)}, 2))); t37836->put(NM(48), ink_20421); t37836->put(NM(558), metal_20422); t37836->put(NM(188), foot8_20423); t37836->put(NM(161), body3_20425); t37836->put(NM(561), ({ const Value t37841[] = {f2181(({ const Value t37842 = get(o_20412, NM(934), SITE(24227)); truthy(t37842) ? t37842 : get(o_20412, NM(267), SITE(24228)); }), kin4_20417, tone3_18672, z_20413, L3_18630, o_20412, ground5_18665, airy2_18670, st4_18576, here3_18601)}; call(G.css2_1628, undefined, t37841, uint32_t(1)); })); t37836->put(NM(203), ({ const Value t37843[] = {({ const Value t37844[] = {({ const Value t37845 = L3_18630->v; ({ const Value t37846[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t37845, NM(267), SITE(24229), t37846, uint32_t(1)); }); }), G.BLACK7_1705, Value(0.3)}; call(G.mixc2_1629, undefined, t37844, uint32_t(3)); })}; call(G.css2_1628, undefined, t37843, uint32_t(1)); })); t37836->put(NM(266), ({ const Value t37847[] = {({ const Value t37848[] = {G.BLACK7_1705, get(L3_18630->v, NM(274), SITE(24230)), Value(({ double t37850 = (0.12 + (0.1 * num(get(L3_18630->v, NM(263), SITE(24231))))); (t37850 + (truthy(({ const Value t37849 = beam2_20415; !truthy(t37849) ? t37849 : Value(equal(get(o_20412, NM(135), SITE(24232)), TX(1853))); })) ? 0.3 : 0.0)); }))}; call(G.mixc2_1629, undefined, t37848, uint32_t(3)); })}; call(G.css2_1628, undefined, t37847, uint32_t(1)); })); t37836->put(NM(4), Value((less(z_20413, Value(52.0), 1) ? 0.8 : 1.1))); t37836->put(NM(247), beam2_20415); t37836->put(NM(535), Value(on13_20426)); t37836->put(NM(574), flash4_20428); t37836->put(NM(572), wink_20427); t37836->put(NM(530), Value((std::fabs(num(get(o_20412, NM(167), SITE(24233)))) * 0.03))); t37836->put(NM(123), time_18588->v); Value{t37836}; }); Value t37853 = Value(function(w2189, "", 1, {Value(reinterpret_cast<uint64_t>(PX_18609), 0), z_20413, Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0)}, 2)); f479(t37851, t37852, t37853, Value(function(w2190, "", 1, {Value(reinterpret_cast<uint64_t>(PY_18610), 0), z_20413, Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0)}, 2)), m3_20416, H6_20414); });
(void)f2183(null, c2_18573, o_20412, PX_18609, z_20413, PY_18610, H6_20414, m3_20416, L3_18630, time_18588, ink_20421, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603, kin4_20417, tone3_18672, ground5_18665, airy2_18670, st4_18576, here3_18601);
(void)({ Value t37855; t37855 = ({ const Value t37856 = get(world_18575, NM(78), SITE(24234)); const Value t37857 = get(t37856, NM(1443), SITE(24235)); if (t37857.none()) goto L37854; ({ const Value t37858[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), o_20412, z_20413, H6_20414}; call(t37857, t37856, t37858, uint32_t(4)); }); }); L37854: t37855; });
return undefined;
}
// function 58700
Value w2204(const Call& c) { (void)c;     Value v2_20550 = c[0]; 
return Value((num(v2_20550) * 0.97));
}
// tracks 57772
Value w2313(const Call& c) { Globals& G = *now_; (void)c;   const Value Q__18714 = c.fn->held_()[0]; const double M7_18709 = num(c.fn->held_()[1]);   
Value q2_21118 = element(Q__18714, double(i32(M7_18709) >> (u32(1.0) & 31))); Value out11_21119 = Value(array());
{ double k2_21120 = 0.0;
for (; ({ double t38931 = k2_21120; less(Value(t38931), ({ const Value t38930[] = {q2_21118}; call(G.tracksOf_259, undefined, t38930, uint32_t(1)); }), 0); }); (k2_21120 = (k2_21120 + 1.0))) {
{
Value l_21121 = Value(array());
{ double i_21122 = 0.0;
for (; (i_21122 <= M7_18709); (i_21122 = (i_21122 + 1.0))) {
(void)({ const Value t38933 = l_21121; ({ const Value t38934[] = {({ const Value t38935[] = {element(Q__18714, i_21122), Value(k2_21120)}; call(G.trackZ_258, undefined, t38935, uint32_t(2)); })}; invoke(t38933, NM(2), SITE(24819), t38934, uint32_t(1)); }); });
} }
(void)({ const Value t38936 = out11_21119; ({ const Value t38937[] = {l_21121}; invoke(t38936, NM(2), SITE(24820), t38937, uint32_t(1)); }); });
}
} }
return out11_21119;
}
// function 58566
Value w2324(const Call& c) { (void)c;   Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_18575 = c.fn->held_()[2]; Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value s3_21145 = c[0]; Value z_21146 = c[1]; 
return listed({f2216(s3_21145, z_21146, carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(({ const Value t38971 = world_18575; ({ const Value t38972[] = {s3_21145}; invoke(t38971, NM(40), SITE(24834), t38972, uint32_t(1)); }); }), z_21146, yh_18606, H0_18603, f3_18594, dz_18586))});
}
// function 59016
Value w2330(const Call& c) { (void)c;   const Value T5_21182 = c.fn->held_()[0]; const Value x_21173 = c.fn->held_()[1]; const Value dir_21166 = c.fn->held_()[2]; const double lean5_21185 = num(c.fn->held_()[3]);  Value a2_21204 = c[0]; 
return ({ const Value t39076 = listed({get(T5_21182, NM(224), SITE(24948)), get(T5_21182, NM(225), SITE(24949))}); ({ const Value t39077[] = {Value(function(w2331, "", 1, {x_21173, dir_21166, a2_21204, Value(lean5_21185)}, 2))}; invoke(t39076, NM(16), SITE(24950), t39077, uint32_t(1)); }); });
}
// function 60802
Value w2383(const Call& c) { (void)c;     Value q2_21491 = c[0]; 
return Value(equal(get(q2_21491, NM(56), SITE(25477)), TX(52)));
}
// haze2 62314
Value f2401(Value q2_21590, Value mixc16_21568, Value L3_21566, Value K_21559, Value z_21571) { Globals& G = *now_; 
return ({ const Value t39985[] = {q2_21590, get(L3_21566, NM(274), SITE(25626)), Value(({ double t39989 = (num(({ const Value t39986 = K_21559; ({ const Value t39987[] = {z_21571}; invoke(t39986, NM(292), SITE(25627), t39987, uint32_t(1)); }); })) * 0.8); (t39989 + (0.1 * num(({ const Value t39988[] = {z_21571, Value(1500.0), Value(9000.0)}; call(G.ease_225, undefined, t39988, uint32_t(3)); })))); }))}; call(mixc16_21568, undefined, t39985, uint32_t(3)); });
}
// function 69267
Value w2577(const Call& c) { (void)c;   const double W8_22833 = num(c.fn->held_()[0]); const double H6_22835 = num(c.fn->held_()[1]); const Value r_22831 = c.fn->held_()[2]; Box* g_22830 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value zr_22808 = c.fn->held_()[4]; const Value sd_22811 = c.fn->held_()[5];  Value K2_22841 = c[0]; Value P14_22842 = c[1]; 
return ({ Value t42602 = ({ Value t42601 = listed({Value(0.0), Value(1.0), Value(2.0), Value(5.0), Value(6.0)}); element(t42601, double(i32((num(f2575(Value(4.0), sd_22811, zr_22808, g_22830)) * 5.0)) | i32(0.0))); }); f2493(K2_22841, P14_22842, Value(W8_22833), Value(H6_22835), t42602, double(i32(num(add(Value((num(g_22830->v) * 7.0)), zr_22808))) & i32(1023.0)), undefined); });
}
// function 70822
Value w2619(const Call& c) { (void)c;   const double x_23106 = num(c.fn->held_()[0]); const double w_23108 = num(c.fn->held_()[1]); const double y_23107 = num(c.fn->held_()[2]); const double h4_23109 = num(c.fn->held_()[3]);  Value a2_23115 = c[0]; 
return listed({listed({Value((x_23106 + (num(a2_23115) * w_23108))), Value((y_23107 + (h4_23109 * 0.1)))}), listed({Value((x_23106 + ((num(a2_23115) * w_23108) * 1.15))), Value((y_23107 + (h4_23109 * (0.7 - ((num(a2_23115) * num(a2_23115)) * 0.5)))))})});
}
// hut5 71687
Value w2639(const Call& c) { Globals& G = *now_; (void)c;     Value K_23196 = c[0]; Value x_23197 = c[1]; Value y_23198 = c[2]; Value m3_23199 = c[3]; const Value t43397 = c[4]; needObject(t43397); Value i_23200 = get(t43397, NM(110), SITE(27663)); Value n3_23201 = get(t43397, NM(115), SITE(27664)); Value lit6_23202 = get(t43397, NM(204), SITE(27665)); Value z_23203 = get(t43397, NM(108), SITE(27666)); 
Value P14_23204 = ({ const Value t43398[] = {K_23196, x_23197, y_23198, m3_23199, ({ const Value t43399 = K_23196; ({ const Value t43400[] = {({ const Value t43401 = K_23196; ({ const Value t43402[] = {({ const Value t43403 = K_23196; ({ const Value t43404[] = {get(get(K_23196, NM(171), SITE(27667)), NM(78), SITE(27668)), G.BLACK9_2151, Value(0.5)}; invoke(t43403, NM(234), SITE(27669), t43404, uint32_t(3)); }); }), get(get(K_23196, NM(171), SITE(27670)), NM(274), SITE(27671)), ({ const Value t43405 = K_23196; ({ const Value t43406[] = {z_23203}; invoke(t43405, NM(292), SITE(27672), t43406, uint32_t(1)); }); })}; invoke(t43401, NM(234), SITE(27673), t43402, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t43407 = K_23196; ({ const Value t43408[] = {z_23203}; invoke(t43407, NM(292), SITE(27674), t43408, uint32_t(1)); }); })))))}; invoke(t43399, NM(233), SITE(27675), t43400, uint32_t(2)); }); })}; call(G.pen4_1892, undefined, t43398, uint32_t(5)); }); Value mat5_23205 = Value(function(w2640, "mat5", 1, {K_23196, z_23203}, 2)); Value h4_23206 = ({ const Value t43409[] = {get(get(K_23196, NM(119), SITE(27676)), NM(106), SITE(27677)), Value(765.0), i_23200}; call(G.hash_226, undefined, t43409, uint32_t(3)); });
(void)({ Value t43411 = get(K_23196, NM(128), SITE(27679)); ({ const Value t43410 = get(P14_23204, NM(239), SITE(27678)); set(t43411, NM(158), t43410, SITE(27680)); t43410; }); });
(void)({ const double t43412 = 0.7; set(get(K_23196, NM(128), SITE(27681)), NM(162), Value(t43412), SITE(27682)); t43412; });
{ double e_23208 = 0.0;
for (; ({ double t43414 = e_23208; (t43414 < (1.0 + double(i32((num(h4_23206) * 3.0)) | i32(0.0)))); }); (e_23208 = (e_23208 + 1.0))) {
if (less(({ const Value t43415[] = {i_23200, Value(e_23208), n3_23201}; call(G.hash_226, undefined, t43415, uint32_t(3)); }), Value(0.72), 0)) { (void)({ const Value t43416[] = {K_23196, P14_23204, mat5_23205, Value(({ double t43417 = (num(i_23200) * 5.0); (t43417 + e_23208); })), made(SHAPE(436), {Value((e_23208 * 6.4)), lit6_23202})}; call(G.rondavel_6241, undefined, t43416, uint32_t(5)); });
 } else { (void)({ const Value t43418[] = {K_23196, P14_23204, mat5_23205, Value(({ double t43419 = (num(i_23200) * 5.0); (t43419 + e_23208); })), made(SHAPE(437), {Value(((e_23208 * 6.4) - 2.0)), Value(5.6), lit6_23202, Value(false)})}; call(G.tinhouse_6242, undefined, t43418, uint32_t(5)); });
 }
} }
return undefined;
}
// grav 71894
bool f2659(Value X_23401, Value world_23391, Value K_23378) { 
Value q2_23402 = ({ const Value t43854 = world_23391; ({ const Value t43855[] = {X_23401, get(get(K_23378, NM(121), SITE(27974)), NM(122), SITE(27975))}; invoke(t43854, NM(53), SITE(27976), t43855, uint32_t(2)); }); });
return equal(get(q2_23402, NM(483), SITE(27977)), TX(194));
}
// y 71897
Value f2660(Value X_23403, Value z_23404, Value PY_23390, Value world_23391) { 
return ({ const Value t43856[] = {({ const Value t43857 = world_23391; ({ const Value t43858[] = {X_23403}; invoke(t43857, NM(40), SITE(27978), t43858, uint32_t(1)); }); }), z_23404}; call(PY_23390, undefined, t43856, uint32_t(2)); });
}
// stand3 72156
Value f2664(Value K_23477, Value X_23478, Value z_23479, double i_23480, Value o_23481) { Globals& G = *now_; if (missing(o_23481)) o_23481 = Value(object()); 
double m3_23482 = ({ Value t43942 = get(K_23477, NM(181), SITE(28036)); (num(t43942) / num(add(z_23479, get(K_23477, NM(285), SITE(28037))))); }); Value y_23483 = ({ const Value t43949 = get(o_23481, NM(8), SITE(28038)); !t43949.none() ? t43949 : add(({ const Value t43943 = K_23477; ({ const Value t43944[] = {(less(z_23479, Value(52.0), 0) ? ({ const Value t43945 = get(K_23477, NM(119), SITE(28039)); ({ const Value t43946[] = {X_23478}; invoke(t43945, NM(40), SITE(28040), t43946, uint32_t(1)); }); }) : ({ const Value t43947 = get(K_23477, NM(78), SITE(28041)); ({ const Value t43948[] = {X_23478, z_23479}; invoke(t43947, NM(53), SITE(28042), t43948, uint32_t(2)); }); })), z_23479}; invoke(t43943, NM(297), SITE(28043), t43944, uint32_t(2)); }); }), Value(1.0)); }); Value ink_23484 = ({ const Value t43950 = K_23477; ({ const Value t43951[] = {get(K_23477, NM(48), SITE(28044)), Value((0.72 * (1.0 - num(({ const Value t43952 = K_23477; ({ const Value t43953[] = {z_23479}; invoke(t43952, NM(292), SITE(28045), t43953, uint32_t(1)); }); })))))}; invoke(t43950, NM(233), SITE(28046), t43951, uint32_t(2)); }); }); Value P14_23485 = ({ const Value t43954[] = {K_23477, ({ const Value t43955 = K_23477; ({ const Value t43956[] = {X_23478, z_23479}; invoke(t43955, NM(296), SITE(28047), t43956, uint32_t(2)); }); }), y_23483, Value(m3_23482), ink_23484, ({ const Value t43957 = get(o_23481, NM(114), SITE(28048)); truthy(t43957) ? t43957 : Value(1.0); })}; call(G.pen4_1892, undefined, t43954, uint32_t(6)); }); Value mat5_23486 = (less(z_23479, Value(100.0), 0) ? ({ const Value t43958[] = {K_23477}; call(G.near5_1890, undefined, t43958, uint32_t(1)); }) : Value(function(w2665, "", 1, {K_23477, z_23479}, 2))); Value r_23487 = Value(function(w2666, "r", 1, {Value(i_23480)}, 2)); Value L3_23488 = get(K_23477, NM(171), SITE(28049)); Value area5_23489 = get(P14_23485, NM(245), SITE(28050));
(void)({ const Value t43959 = Value(function(w2667, "", 2, {area5_23489, P14_23485, Value(m3_23482)}, 2)); set(P14_23485, NM(245), t43959, SITE(28051)); t43959; });
double out10_23490 = (1.0 - num(({ const Value t43960 = L3_23488; ({ const Value t43961[] = {f2666(Value(90.0), i_23480), ({ const Value t43962 = get(o_23481, NM(382), SITE(28052)); !t43962.none() ? t43962 : Value((-3.0)); }), Value((num(({ const Value t43963 = get(o_23481, NM(382), SITE(28053)); !t43963.none() ? t43963 : Value((-3.0)); })) - 5.0)), Value(1.4)}; invoke(t43960, NM(101), SITE(28054), t43961, uint32_t(4)); }); }))); Value S37_23491 = made(SHAPE(439), {K_23477, P14_23485, mat5_23486, r_23487, X_23478, z_23479, Value(i_23480), Value(m3_23482), Value(out10_23490), get(L3_23488, NM(203), SITE(28055)), ink_23484, ({ const Value t43964[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; call(mat5_23486, undefined, t43964, uint32_t(1)); }), Value((m3_23482 > 4.5)), Value(function(w2668, "pick", 2, {r_23487, Value(i_23480)}, 2))});
(void)({ const Value t43965 = Value(function(w2669, "", 1, {Value(out10_23490), K_23477}, 2)); set(S37_23491, NM(1034), t43965, SITE(28056)); t43965; });
(void)({ const Value t43966 = Value(function(w2670, "", 1, {K_23477, Value(i_23480), o_23481, S37_23491, X_23478, z_23479}, 2)); set(S37_23491, NM(125), t43966, SITE(28057)); t43966; });
(void)({ const Value t43967 = Value(function(w2671, "", 2, {L3_23488, Value(out10_23490), P14_23485, K_23477, Value(m3_23482)}, 2)); set(S37_23491, NM(1548), t43967, SITE(28058)); t43967; });
(void)({ const double t43968 = Jmax(1.0, (0.07 * m3_23482)); set(S37_23491, NM(546), Value(t43968), SITE(28059)); t43968; });
return S37_23491;
}
// hung2 72234
Value f2678(Value S37_23574, double x_23575, double y_23576, double w_23577, double n3_23578, Value cols_23579, double h4_23580) { Globals& G = *now_; if (missing(h4_23580)) h4_23580 = 0.8; 
const Value t44085 = S37_23574; needObject(t44085); Value P14_23581 = get(t44085, NM(633), SITE(28125)); Value mat5_23582 = get(t44085, NM(240), SITE(28126)); Value K_23583 = get(t44085, NM(988), SITE(28127)); Value i_23584 = get(t44085, NM(110), SITE(28128));
{ double e_23585 = 0.0;
for (; (e_23585 < n3_23578); (e_23585 = (e_23585 + 1.0))) {
{
double a2_23586 = ((x_23575 - (w_23577 / 2.0)) + ((w_23577 * (e_23585 + 0.5)) / n3_23578)); double b_23587 = ((w_23577 / n3_23578) * 0.84); double s2_23588 = ({ double t44090 = (0.03 * std::sin(num(add(Value(({ double t44087 = (num(get(K_23583, NM(123), SITE(28129))) * 1.4); (t44087 + e_23585); })), i_23584)))); (t44090 * num(({ const Value t44088[] = {Value((num(({ const Value t44089 = get(get(K_23583, NM(120), SITE(28130)), NM(273), SITE(28131)); truthy(t44089) ? t44089 : Value(0.0); })) / 4.0)), Value(0.2), Value(1.6)}; call(G.clamp4_222, undefined, t44088, uint32_t(3)); }))); }); double hh_23589 = (h4_23580 * (0.8 + (0.35 * num(({ const Value t44091[] = {i_23584, Value(e_23585), Value(7.0)}; call(G.hash_226, undefined, t44091, uint32_t(3)); })))));
(void)({ const Value t44092 = P14_23581; ({ const Value t44093[] = {listed({listed({Value((a2_23586 - (b_23587 / 2.0))), Value(y_23576)}), listed({Value(((a2_23586 - (b_23587 / 2.0)) + s2_23588)), Value((y_23576 - hh_23589))}), listed({Value(((a2_23586 + (b_23587 / 2.0)) + s2_23588)), Value((y_23576 - hh_23589))}), listed({Value((a2_23586 + (b_23587 / 2.0))), Value(y_23576)})}), ({ const Value t44094[] = {element(cols_23579, ({ double t44095 = double(i32(num(add(Value((e_23585 * 3.0)), i_23584))) & i32(1023.0)); Jmod(t44095, num(lengthOf(cols_23579, SITE(28132)))); }))}; call(mat5_23582, undefined, t44094, uint32_t(1)); })}; invoke(t44092, NM(245), SITE(28133), t44093, uint32_t(2)); }); });
}
} }
return undefined;
}
// r 73279
Value f2720(Value e_23858, Value sd_23847, Value n3_23833, Box* i_23851) { Globals& G = *now_; 
return ({ const Value t44670[] = {sd_23847, add(Value((1920.0 + (num(n3_23833) * 20.0))), e_23858), i_23851->v}; call(G.hash_226, undefined, t44670, uint32_t(3)); });
}
Value w2720(const Call& c) { (void)c; const Value sd_23847 = c.fn->held_()[0]; const Value n3_23833 = c.fn->held_()[1]; Box* i_23851 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2720(c[0], sd_23847, n3_23833, i_23851)); }
// flush2 73320
Value f2728(Box* run9_23914, Value i0_23870, Value dx_23873, Value sd_23888, Box* j_23913, Value z_23869, Value d0_23889, bool tea2_23886, Value world_23880, Value G16_23890) { Globals& G = *now_; 
if (less(lengthOf(run9_23914->v, SITE(28556)), Value(2.0), 1)) {
{
{ double e_23922 = 1.0;
for (; ({ double t44786 = e_23922; (t44786 < (num(lengthOf(run9_23914->v, SITE(28557))) - 1.0)); }); (e_23922 = (e_23922 + 1.0))) {
(void)({ const Value t44787 = ({ Value t44791 = run9_23914->v; element(t44791, e_23922); }); const Value t44788 = Value(3.0); const Value t44789 = element(t44787, t44788); const double t44790 = (num(t44789) * ({ Value t44795 = element(({ Value t44792 = run9_23914->v; element(t44792, (e_23922 - 1.0)); }), 4.0); Value t44796 = element(({ Value t44793 = run9_23914->v; element(t44793, e_23922); }), 4.0); Jmin(Jmin(num(t44795), num(t44796)), num(element(({ Value t44794 = run9_23914->v; element(t44794, (e_23922 + 1.0)); }), 4.0))); })); put(t44787, t44788, Value(t44790)); t44790; });
} }
double X_23920 = (num(add(i0_23870, element(element(run9_23914->v, 0.0), 2.0))) * num(dx_23873)); Value k_23921 = (f2724(X_23920, tea2_23886, world_23880) ? (less(({ const Value t44797[] = {sd_23888, Value(1953.0), Value(double(i32(num(j_23913->v)) >> (u32(2.0) & 31))), Value(std::floor((X_23920 / ((num(z_23869) * 0.8) + 90.0))))}; call(G.hash_226, undefined, t44797, uint32_t(4)); }), Value(0.3), 0) ? TX(1164) : TX(1985)) : element(f2702(add(d0_23889, Value(((num(({ const Value t44798[] = {sd_23888, Value(1953.0), j_23913->v, Value(std::floor((X_23920 / ((num(z_23869) * 0.8) + 90.0))))}; call(G.hash_226, undefined, t44798, uint32_t(4)); })) - 0.5) * 24.0))), Value(1.0)), 0.0));
(void)f2727(k_23921, run9_23914->v, G16_23890);
}
}
(void)(run9_23914->v = Value(array()));
return undefined;
}
// function 73448
Value w2739(const Call& c) { (void)c;     Value q2_24022 = c[0]; 
return ({ const Value t45091 = get(q2_24022, NM(893), SITE(28741)); truthy(t45091) ? t45091 : Value(0.0); });
}
// function 73531
Value w2749(const Call& c) { (void)c;     Value q2_24093 = c[0]; 
return ({ const Value t45142 = get(q2_24093, NM(1558), SITE(28782)); truthy(t45142) ? t45142 : Value(0.0); });
}
// under12 75058
Value f2771(double w_24288, Value col_24289, double a2_24290, Value c2_24273, Value K_24266, double m3_24271) { Globals& G = *now_; 
(void)({ const Value t45688 = c2_24273; invoke(t45688, NM(31), SITE(29091), nullptr, uint32_t(0)); });
(void)({ const Value t45689 = c2_24273; ({ const Value t45690[] = {Value(1.0), Value(0.22)}; invoke(t45689, NM(155), SITE(29092), t45690, uint32_t(2)); }); });
(void)({ const Value t45691[] = {K_24266, Value(0.0), Value(0.0), Value((w_24288 * m3_24271)), col_24289, Value(a2_24290)}; call(G.glow2_2242, undefined, t45691, uint32_t(6)); });
(void)({ const Value t45692 = c2_24273; invoke(t45692, NM(38), SITE(29093), nullptr, uint32_t(0)); });
return undefined;
}
// function 75670
Value w2800(const Call& c) { (void)c;   const Value css12_24601 = c.fn->held_()[0]; const Value mixc16_24602 = c.fn->held_()[1]; const Value tone3_24603 = c.fn->held_()[2]; const Value z_24592 = c.fn->held_()[3]; const Value L3_24600 = c.fn->held_()[4];  Value q2_24609 = c[0]; 
return ({ const Value t46292[] = {({ const Value t46293[] = {({ const Value t46294[] = {z_24592, ({ const Value t46295 = L3_24600; ({ const Value t46296[] = {q2_24609}; invoke(t46295, NM(267), SITE(29450), t46296, uint32_t(1)); }); })}; call(tone3_24603, undefined, t46294, uint32_t(2)); }), get(L3_24600, NM(78), SITE(29451)), Value((0.1 + (0.42 * (1.0 - num(get(L3_24600, NM(263), SITE(29452)))))))}; call(mixc16_24602, undefined, t46293, uint32_t(3)); })}; call(css12_24601, undefined, t46292, uint32_t(1)); });
}
// stream3 83921
Value f2951(Value K_26002) { Globals& G = *now_; 
const Value t49175 = K_26002; needObject(t49175); Value c2_26003 = get(t49175, NM(128), SITE(31032)); Value css12_26004 = get(t49175, NM(233), SITE(31033)); Value mixc16_26005 = get(t49175, NM(234), SITE(31034)); Value L3_26006 = get(t49175, NM(171), SITE(31035)); Value PX_26007 = get(t49175, NM(296), SITE(31036)); Value PY_26008 = get(t49175, NM(297), SITE(31037)); Value world_26009 = get(t49175, NM(119), SITE(31038)); Value box10_26010 = get(t49175, NM(82), SITE(31039)); Value right_26011 = get(t49175, NM(300), SITE(31040)); Value f3_26012 = get(t49175, NM(181), SITE(31041)); Value dz_26013 = get(t49175, NM(285), SITE(31042)); double st4_26014 = 8.0; double z1_26015 = 82.0; double z0_26016 = 57.0; double m3_26017 = (num(f3_26012) / num(add(Value(z1_26015), dz_26013))); double a2_26018 = (std::floor((({ Value t49178 = get(K_26002, NM(77), SITE(31043)); (num(t49178) - (({ Value t49177 = ({ const Value t49176[] = {get(K_26002, NM(77), SITE(31044)), Value(z1_26015)}; call(PX_26007, undefined, t49176, uint32_t(2)); }); (num(t49177) - num(get(box10_26010, NM(7), SITE(31045)))); }) / m3_26017)); }) / st4_26014)) - 2.0); double b_26019 = (std::ceil((num(({ Value t49180 = get(K_26002, NM(77), SITE(31046)); add(t49180, Value(((num(right_26011) - num(({ const Value t49179[] = {get(K_26002, NM(77), SITE(31047)), Value(z1_26015)}; call(PX_26007, undefined, t49179, uint32_t(2)); }))) / m3_26017))); })) / st4_26014)) + 2.0); Value sky2_26021 = (truthy(get(L3_26006, NM(321), SITE(31051))) ? ({ const Value t49181[] = {get(L3_26006, NM(274), SITE(31048)), get(L3_26006, NM(13), SITE(31049)), Value(0.3)}; call(mixc16_26005, undefined, t49181, uint32_t(3)); }) : get(L3_26006, NM(274), SITE(31050)));
Box* l_26022 = box(Value(array()));

{ double i_26029 = a2_26018;
for (; (i_26029 <= b_26019); (i_26029 = (i_26029 + 1.0))) {
{
double X_26030 = (i_26029 * st4_26014);
if (f2952(X_26030, K_26002)) {
(void)({ const Value t49183 = l_26022->v; ({ const Value t49184[] = {Value(X_26030)}; invoke(t49183, NM(2), SITE(31052), t49184, uint32_t(1)); }); });
} else {
(void)f2953(l_26022, c2_26003, PX_26007, z1_26015, PY_26008, K_26002, z0_26016, css12_26004, mixc16_26005, L3_26006, sky2_26021);
}
}
} }
(void)f2953(l_26022, c2_26003, PX_26007, z1_26015, PY_26008, K_26002, z0_26016, css12_26004, mixc16_26005, L3_26006, sky2_26021);
if (less(get(L3_26006, NM(203), SITE(31053)), Value(0.9), 1)) {
return undefined;
}
{ double e_26031 = 0.0;
for (; (e_26031 < 3.0); (e_26031 = (e_26031 + 1.0))) {
{
double z_26032 = (77.0 - (e_26031 * 7.0)); double m22_26033 = (num(f3_26012) / num(add(Value(z_26032), dz_26013)));
(void)({ const Value t49186 = c2_26003; invoke(t49186, NM(159), SITE(31054), nullptr, uint32_t(0)); });
{ double i_26034 = std::floor(((a2_26018 * st4_26014) / 11.0));
for (; (i_26034 <= ((b_26019 * st4_26014) / 11.0)); (i_26034 = (i_26034 + 1.0))) {
{
double X_26035 = (num(({ double t49189 = i_26034; add(Value(t49189), ({ const Value t49188[] = {get(world_26009, NM(106), SITE(31055)), Value((1690.0 + e_26031)), Value(i_26034)}; call(G.hash_226, undefined, t49188, uint32_t(3)); })); })) * 11.0);
if ((less(({ const Value t49190[] = {get(world_26009, NM(106), SITE(31056)), Value((1693.0 + e_26031)), Value(i_26034)}; call(G.hash_226, undefined, t49190, uint32_t(3)); }), Value(0.55), 1) || !f2952(X_26035, K_26002))) {
continue;
}
Value x_26036 = ({ const Value t49191[] = {Value(X_26035), Value(z_26032)}; call(PX_26007, undefined, t49191, uint32_t(2)); }); Value y_26037 = ({ const Value t49192[] = {({ const Value t49193[] = {K_26002, Value(X_26035)}; call(G.levOf_2572, undefined, t49193, uint32_t(2)); }), Value(z_26032)}; call(PY_26008, undefined, t49192, uint32_t(2)); }); double w_26038 = ((2.0 + (3.4 * num(({ const Value t49194[] = {get(world_26009, NM(106), SITE(31057)), Value(1696.0), Value(i_26034), Value(e_26031)}; call(G.hash_226, undefined, t49194, uint32_t(4)); })))) * m22_26033);
(void)({ const Value t49195 = c2_26003; ({ const Value t49196[] = {add(x_26036, Value(w_26038)), y_26037}; invoke(t49195, NM(166), SITE(31058), t49196, uint32_t(2)); }); });
(void)({ const Value t49197 = c2_26003; ({ const Value t49198[] = {add(x_26036, Value((1.4 * std::sin(({ double t49199 = (num(get(K_26002, NM(123), SITE(31059))) * 0.4); (t49199 + i_26034); }))))), y_26037, Value(w_26038), Value(Jmax(0.8, (w_26038 * 0.09))), Value(0.0), Value(0.0), Value(G.TAU43_2534)}; invoke(t49197, NM(160), SITE(31060), t49198, uint32_t(7)); }); });
}
} }
(void)({ const Value t49204 = ({ const Value t49200[] = {({ const Value t49201[] = {({ const Value t49202 = L3_26006; ({ const Value t49203[] = {((e_26031 == 1.0) ? listed({Value(36.0), Value(116.0), Value(134.0)}) : listed({Value(101.0), Value(126.0), Value(82.0)}))}; invoke(t49202, NM(267), SITE(31061), t49203, uint32_t(1)); }); }), get(L3_26006, NM(78), SITE(31062)), Value(0.15)}; call(mixc16_26005, undefined, t49201, uint32_t(3)); }), Value(0.42)}; call(css12_26004, undefined, t49200, uint32_t(2)); }); set(c2_26003, NM(25), t49204, SITE(31063)); t49204; });
(void)({ const Value t49205 = c2_26003; invoke(t49205, NM(161), SITE(31064), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// tint 91355
Value w3270(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28316 = c.fn->held_()[0];  Value v_28354 = c[0]; 
return ({ const Value t54703[] = {K_28316, ({ const Value t54704[] = {v_28354}; call(G.hexa_2831, undefined, t54704, uint32_t(1)); }), Value(0.92)}; call(G.lit4_2816, undefined, t54703, uint32_t(3)); });
}
// function 93569
Value w3370(const Call& c) { (void)c;   const double i_29060 = num(c.fn->held_()[0]); const Value K_29056 = c.fn->held_()[1];  Value q2_29075 = c[0]; 
return Value((!equal(q2_29075, Value(f3368((i_29060 - 1.0), K_29056))) && !equal(q2_29075, Value(f3368((i_29060 + 1.0), K_29056)))));
}
// rubble 93629
Value f3376(Value s2_29099, double flat__29100) { Globals& G = *now_; 
Value l_29101 = Value(array());
{ double i_29102 = 0.0;
for (; (i_29102 <= 7.0); (i_29102 = (i_29102 + 1.0))) {
{
double a2_29103 = (M_PI * (1.0 - (i_29102 / 7.0))); double r_29104 = (0.74 + (0.36 * num(({ const Value t56365[] = {s2_29099, Value(i_29102), Value(3.0)}; call(G.hash_226, undefined, t56365, uint32_t(3)); }))));
(void)({ const Value t56366 = l_29101; ({ const Value t56367[] = {listed({Value(((std::cos(a2_29103) * r_29104) * (0.8 + (0.4 * num(({ const Value t56368[] = {s2_29099, Value(20.0)}; call(G.hash_226, undefined, t56368, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_29103), 0.7) * r_29104) * flat__29100)))})}; invoke(t56366, NM(2), SITE(35392), t56367, uint32_t(1)); }); });
}
} }
return l_29101;
}
// y 94413
double f3379(double h4_29139, Value base10_29121, double u_29118) { 
return (num(base10_29121) - ((h4_29139 / 1000.0) * u_29118));
}
// lo 94503
Value f3386(double X_29200, Value PY_29184, Value land_29182, Value n3_29169, Value K_29168, double dx2_29190, Value z2_29187) { 
return ({ const Value t56641[] = {({ Value t56645 = get(({ Value t56642 = get(land_29182, NM(611), SITE(35581)); element(t56642, add(n3_29169, Value(1.0))); }), NM(182), SITE(35582)); element(t56645, ({ const Value t56643 = land_29182; ({ const Value t56644[] = {add(n3_29169, Value(1.0)), get(K_29168, NM(181), SITE(35583)), Value(Jround((X_29200 / dx2_29190)))}; invoke(t56643, NM(1380), SITE(35584), t56644, uint32_t(3)); }); })); }), z2_29187}; call(PY_29184, undefined, t56641, uint32_t(2)); });
}
// poles 95840
Value f3518(Value K_30182) { Globals& G = *now_; 
const Value t58933 = K_30182; needObject(t58933); Value PX_30183 = get(t58933, NM(296), SITE(36702)); Value PY_30184 = get(t58933, NM(297), SITE(36703)); Value f3_30185 = get(t58933, NM(181), SITE(36704)); Value dz_30186 = get(t58933, NM(285), SITE(36705)); Value world_30187 = get(t58933, NM(119), SITE(36706)); Value c2_30188 = get(t58933, NM(128), SITE(36707)); Value z_30189 = add(get(K_30182, NM(1473), SITE(36708)), Value(3.2)); double m3_30190 = (num(f3_30185) / num(add(z_30189, dz_30186))); double G16_30191 = 31.0; double a2_30192 = std::floor(((num(get(K_30182, NM(117), SITE(36709))) - 40.0) / G16_30191)); double b_30193 = std::ceil((num(add(get(K_30182, NM(118), SITE(36710)), Value(40.0))) / G16_30191)); Value f__30194 = ({ const Value t58934[] = {K_30182}; call(G.near6_2238, undefined, t58934, uint32_t(1)); }); Value wire3_30195 = ({ const Value t58935 = K_30182; ({ const Value t58936[] = {get(K_30182, NM(48), SITE(36711)), Value(0.62)}; invoke(t58935, NM(233), SITE(36712), t58936, uint32_t(2)); }); });
{ Box* i_30199 = box(Value(a2_30192));
for (bool t58937 = false;; t58937 = true) { if (t58937) { i_30199 = box(i_30199->v); (i_30199->v = Value((num(i_30199->v) + 1.0)));
 } if (!less(i_30199->v, Value(b_30193), 2)) break;
{
double X_30200 = ((num(i_30199->v) * G16_30191) + 4.0);
if (!truthy(f3519(X_30200, K_30182))) {
continue;
}
Value P14_30201 = ({ const Value t58938[] = {K_30182, ({ const Value t58939[] = {Value(X_30200), z_30189}; call(PX_30183, undefined, t58939, uint32_t(2)); }), ({ const Value t58940[] = {({ const Value t58941 = world_30187; ({ const Value t58942[] = {Value(X_30200)}; invoke(t58941, NM(40), SITE(36713), t58942, uint32_t(1)); }); }), z_30189}; call(PY_30184, undefined, t58940, uint32_t(2)); }), Value(m3_30190)}; call(G.pen6_2956, undefined, t58938, uint32_t(4)); }); Value q2_30203 = ({ const Value t58943[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(f__30194, undefined, t58943, uint32_t(1)); }); double H6_30204 = 10.4;
if (truthy(f3519((X_30200 + G16_30191), K_30182))) {
{
Value l_30206 = Value(array()); double dy_30207 = ({ Value t58948 = ({ const Value t58944 = world_30187; ({ const Value t58945[] = {Value((X_30200 + G16_30191))}; invoke(t58944, NM(40), SITE(36714), t58945, uint32_t(1)); }); }); (num(t58948) - num(({ const Value t58946 = world_30187; ({ const Value t58947[] = {Value(X_30200)}; invoke(t58946, NM(40), SITE(36715), t58947, uint32_t(1)); }); }))); });
for (Walk t58949(listed({listed({Value(9.9), Value(0.5)}), listed({Value(9.6), Value(0.55)}), listed({Value(8.5), Value(0.6)}), listed({Value(7.2), Value(0.7)}), listed({Value(6.9), Value(0.8)}), listed({Value(6.4), Value(0.6)})})); t58949.next();) { const Value t58950 = listOf(t58949.now()); Value h4_30208 = element(t58950, 0.0); Value sag_30209 = element(t58950, 1.0);
{
Value w_30210 = Value(array());
{ double e_30211 = 0.0;
for (; (e_30211 <= 6.0); (e_30211 = (e_30211 + 1.0))) {
{
double u_30212 = (e_30211 / 6.0);
(void)({ const Value t58952 = w_30210; ({ const Value t58953[] = {listed({Value((u_30212 * G16_30191)), Value(({ Value t58954 = add(h4_30208, Value((dy_30207 * u_30212))); (num(t58954) - (((num(sag_30209) * 4.0) * u_30212) * (1.0 - u_30212))); }))})}; invoke(t58952, NM(2), SITE(36716), t58953, uint32_t(1)); }); });
}
} }
(void)({ const Value t58955 = l_30206; ({ const Value t58956[] = {w_30210}; invoke(t58955, NM(2), SITE(36717), t58956, uint32_t(1)); }); });
}
}
(void)({ const Value t58957 = P14_30201; ({ const Value t58958[] = {l_30206, wire3_30195, Value(0.9)}; invoke(t58957, NM(246), SITE(36718), t58958, uint32_t(3)); }); });
if (less(f3520(1.0, world_30187, i_30199), Value(0.7), 0)) {
(void)({ const Value t58959 = P14_30201; ({ const Value t58960[] = {listed({listed({listed({Value((G16_30191 * 0.3)), Value((6.6 + (dy_30207 * 0.3)))}), listed({Value((G16_30191 * 0.34)), Value(5.2)}), listed({Value((G16_30191 * 0.42)), Value(4.4)})})}), wire3_30195, Value(0.7)}; invoke(t58959, NM(246), SITE(36719), t58960, uint32_t(3)); }); });
}
}
}
(void)({ const Value t58961 = P14_30201; ({ const Value t58962[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value((-0.11)), Value(H6_30204)}), listed({Value(0.11), Value(H6_30204)}), listed({Value(0.17), Value(0.0)})}), q2_30203}; invoke(t58961, NM(245), SITE(36720), t58962, uint32_t(2)); }); });
(void)({ const Value t58963 = P14_30201; ({ const Value t58964[] = {listed({listed({listed({Value((-0.9)), Value(9.9)}), listed({Value(0.9), Value(9.9)})}), listed({listed({Value((-0.8)), Value(9.5)}), listed({Value(0.8), Value(9.5)})}), listed({listed({Value((-0.6)), Value(7.1)}), listed({Value(0.6), Value(7.1)})})}), ({ const Value t58965[] = {listed({Value(120.0), Value(118.0), Value(112.0)})}; call(f__30194, undefined, t58965, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * m3_30190)))}; invoke(t58963, NM(246), SITE(36721), t58964, uint32_t(3)); }); });
if (less(f3520(2.0, world_30187, i_30199), Value(0.55), 0)) {
{
(void)({ const Value t58966 = P14_30201; ({ const Value t58967[] = {Value(0.18), Value(7.6), Value(0.62), Value(1.05), ({ const Value t58968[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__30194, undefined, t58968, uint32_t(1)); })}; invoke(t58966, NM(82), SITE(36722), t58967, uint32_t(5)); }); });
(void)({ const Value t58969 = P14_30201; ({ const Value t58970[] = {Value((-0.8)), Value(7.6), Value(0.62), Value(1.05), ({ const Value t58971[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__30194, undefined, t58971, uint32_t(1)); })}; invoke(t58969, NM(82), SITE(36723), t58970, uint32_t(5)); }); });
}
}
(void)({ const Value t58972 = P14_30201; ({ const Value t58973[] = {Value((-0.2)), Value(1.4), Value(0.4), Value(1.5), ({ const Value t58974[] = {listed({Value(206.0), Value(188.0), Value(70.0)})}; call(f__30194, undefined, t58974, uint32_t(1)); }), Value(false)}; invoke(t58972, NM(82), SITE(36724), t58973, uint32_t(6)); }); });
if (less(f3520(3.0, world_30187, i_30199), Value(0.4), 0)) {
(void)({ const Value t58975[] = {K_30182, P14_30201, Value(0.16), Value(3.2), Value(0.52), Value(1.9), ({ const Value t58976[] = {listed({TX(2262), TX(2263), TX(2264), TX(2265), TX(2266), TX(2267)}), f3520(4.0, world_30187, i_30199)}; call(G.pickOf2_3020, undefined, t58976, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(232.0)}), made(SHAPE(540), {Value(true), listed({Value(30.0), Value(80.0), Value(160.0)}), Value(0.4)})}; call(G.plate3_2971, undefined, t58975, uint32_t(9)); });
}
if (less(f3520(5.0, world_30187, i_30199), Value(0.6), 0)) {
{
(void)({ const Value t58977 = P14_30201; ({ const Value t58978[] = {listed({listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.2), Value(5.7)})})}), q2_30203, Value(1.4)}; invoke(t58977, NM(246), SITE(36725), t58978, uint32_t(3)); }); });
if (less(({ const Value t58979[] = {K_30182}; call(G.eve3_2965, undefined, t58979, uint32_t(1)); }), Value(0.02), 1)) {
(void)({ const Value t58980[] = {K_30182, ({ const Value t58981 = P14_30201; ({ const Value t58982[] = {Value(1.2)}; invoke(t58981, NM(83), SITE(36726), t58982, uint32_t(1)); }); }), ({ const Value t58983 = P14_30201; ({ const Value t58984[] = {Value(5.6)}; invoke(t58983, NM(241), SITE(36727), t58984, uint32_t(1)); }); }), Value((3.0 * m3_30190)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(({ const Value t58985[] = {K_30182}; call(G.eve3_2965, undefined, t58985, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t58980, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// function 96518
Value w3577(const Call& c) { (void)c;     Value w_30586 = c[0]; 
return Value(less(lengthOf(w_30586, SITE(37254)), Value(4.0), 0));
}
// function 99318
Value w3643(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_31178 = c.fn->held_()[0]; const Value b_31179 = c.fn->held_()[1]; const Value n3_31180 = c.fn->held_()[2]; const Value yy_31177 = c.fn->held_()[3];  Value __31182 = c[0]; Value e_31183 = c[1]; 
return listed({({ const Value t61764[] = {a2_31178, b_31179, Value((num(e_31183) / (num(n3_31180) - 1.0)))}; call(G.mix3_223, undefined, t61764, uint32_t(3)); }), yy_31177});
}
// one8 101861
Value f3723(double x02_31798, Value x12_31799, double k0_31800, Value B12_31746, Value i_31794, Value at14_31752, Value y02_31792, Value y12_31793, Value wall4_31751, double sd_31750, Value L3_31740) { Globals& G = *now_; 
double n3_31801 = Jmax(1.0, Jround(({ double t62703 = std::fabs((num(x12_31799) - x02_31798)); (t62703 / num(get(B12_31746, NM(891), SITE(38571)))); }))); Value cuts2_31802 = listed({Value(0.0)});
{ double k_31803 = (truthy(double(i32(num(i_31794)) & i32(1.0))) ? 0.5 : 1.0);
for (; (k_31803 < n3_31801); (k_31803 = (k_31803 + 1.0))) {
(void)({ const Value t62705 = cuts2_31802; ({ const Value t62706[] = {Value((k_31803 / n3_31801))}; invoke(t62705, NM(2), SITE(38572), t62706, uint32_t(1)); }); });
} }
(void)({ const Value t62707 = cuts2_31802; ({ const Value t62708[] = {Value(1.0)}; invoke(t62707, NM(2), SITE(38573), t62708, uint32_t(1)); }); });
{ double k_31804 = 0.0;
for (; ({ double t62710 = (k_31804 + 1.0); less(Value(t62710), lengthOf(cuts2_31802, SITE(38574)), 0); }); (k_31804 = (k_31804 + 1.0))) {
(void)({ Value t62720 = ({ const Value t62711[] = {({ const Value t62712[] = {Value(x02_31798), x12_31799, element(cuts2_31802, k_31804)}; call(G.mix3_223, undefined, t62712, uint32_t(3)); }), y02_31792}; call(at14_31752, undefined, t62711, uint32_t(2)); }); Value t62721 = ({ const Value t62713[] = {({ const Value t62714[] = {Value(x02_31798), x12_31799, element(cuts2_31802, (k_31804 + 1.0))}; call(G.mix3_223, undefined, t62714, uint32_t(3)); }), y02_31792}; call(at14_31752, undefined, t62713, uint32_t(2)); }); Value t62722 = ({ const Value t62715[] = {({ const Value t62716[] = {Value(x02_31798), x12_31799, element(cuts2_31802, (k_31804 + 1.0))}; call(G.mix3_223, undefined, t62716, uint32_t(3)); }), y12_31793}; call(at14_31752, undefined, t62715, uint32_t(2)); }); Value t62723 = ({ const Value t62717[] = {({ const Value t62718[] = {Value(x02_31798), x12_31799, element(cuts2_31802, k_31804)}; call(G.mix3_223, undefined, t62718, uint32_t(3)); }), y12_31793}; call(at14_31752, undefined, t62717, uint32_t(2)); }); f3720(t62720, t62721, t62722, t62723, ({ double t62719 = (k_31804 + k0_31800); f3719(wall4_31751, i_31794, t62719, (num(add(y02_31792, y12_31793)) / 2.0), B12_31746, sd_31750); }), L3_31740); });
} }
return undefined;
}
// box10 102372
Value f3782(double x02_32355, Value x12_32356, double y02_32357, double y12_32358, Value t_32359, Value col_32360, double k_32361, Value F6_32325, Value s2_32328, Value R3_32326, Value H6_32335, Value out10_32330, Value L3_32324) { Globals& G = *now_; if (missing(k_32361)) k_32361 = 1.0; 
Value a2_32362 = ({ const Value t63465[] = {Value((num(s2_32328) - (num(t_32359) / 2.0)))}; call(F6_32325, undefined, t63465, uint32_t(1)); }); Value c2_32363 = ({ const Value t63466[] = {add(s2_32328, Value((num(t_32359) / 2.0)))}; call(F6_32325, undefined, t63466, uint32_t(1)); }); Value a22_32364 = ({ const Value t63467[] = {Value((num(s2_32328) - ((num(t_32359) / 2.0) * k_32361)))}; call(F6_32325, undefined, t63467, uint32_t(1)); }); Value c22_32365 = ({ const Value t63468[] = {add(s2_32328, Value(((num(t_32359) / 2.0) * k_32361)))}; call(F6_32325, undefined, t63468, uint32_t(1)); }); double m3_32366 = (num(add(Value(x02_32355), x12_32356)) / 2.0); double u0_32367 = (m3_32366 + ((x02_32355 - m3_32366) * k_32361)); double u1_32368 = (m3_32366 + ((num(x12_32356) - m3_32366) * k_32361));
(void)({ Value t63470 = f3783(a22_32364, Value(u0_32367), y02_32357, R3_32326, H6_32335, out10_32330); Value t63471 = f3783(a22_32364, Value(u1_32368), y02_32357, R3_32326, H6_32335, out10_32330); Value t63472 = f3783(a2_32362, x12_32356, y12_32358, R3_32326, H6_32335, out10_32330); Value t63473 = f3783(a2_32362, Value(x02_32355), y12_32358, R3_32326, H6_32335, out10_32330); f3781(t63470, t63471, t63472, t63473, ({ const Value t63469[] = {col_32360, Value(0.86)}; call(G.dim5_3281, undefined, t63469, uint32_t(2)); }), L3_32324); });
(void)({ Value t63475 = f3783(c22_32365, Value(u1_32368), y02_32357, R3_32326, H6_32335, out10_32330); Value t63476 = f3783(c22_32365, Value(u0_32367), y02_32357, R3_32326, H6_32335, out10_32330); Value t63477 = f3783(c2_32363, Value(x02_32355), y12_32358, R3_32326, H6_32335, out10_32330); Value t63478 = f3783(c2_32363, x12_32356, y12_32358, R3_32326, H6_32335, out10_32330); f3781(t63475, t63476, t63477, t63478, ({ const Value t63474[] = {col_32360, Value(0.86)}; call(G.dim5_3281, undefined, t63474, uint32_t(2)); }), L3_32324); });
(void)({ Value t63480 = f3783(c22_32365, Value(u0_32367), y02_32357, R3_32326, H6_32335, out10_32330); Value t63481 = f3783(a22_32364, Value(u0_32367), y02_32357, R3_32326, H6_32335, out10_32330); Value t63482 = f3783(a2_32362, Value(x02_32355), y12_32358, R3_32326, H6_32335, out10_32330); Value t63483 = f3783(c2_32363, Value(x02_32355), y12_32358, R3_32326, H6_32335, out10_32330); f3781(t63480, t63481, t63482, t63483, ({ const Value t63479[] = {col_32360, Value(0.98)}; call(G.dim5_3281, undefined, t63479, uint32_t(2)); }), L3_32324); });
(void)({ Value t63485 = f3783(a22_32364, Value(u1_32368), y02_32357, R3_32326, H6_32335, out10_32330); Value t63486 = f3783(c22_32365, Value(u1_32368), y02_32357, R3_32326, H6_32335, out10_32330); Value t63487 = f3783(c2_32363, x12_32356, y12_32358, R3_32326, H6_32335, out10_32330); Value t63488 = f3783(a2_32362, x12_32356, y12_32358, R3_32326, H6_32335, out10_32330); f3781(t63485, t63486, t63487, t63488, ({ const Value t63484[] = {col_32360, Value(0.76)}; call(G.dim5_3281, undefined, t63484, uint32_t(2)); }), L3_32324); });
return undefined;
}
// dk 102505
Value f3803(Value v_32506, double f3_32507) { 
return ({ const Value t63727 = v_32506; ({ const Value t63728[] = {Value(function(w3804, "", 1, {Value(f3_32507)}, 2))}; invoke(t63727, NM(16), SITE(39106), t63728, uint32_t(1)); }); });
}
// function 107296
Value w3945(const Call& c) { (void)c;   const Value l_33503 = c.fn->held_()[0];  Value a2_33519 = c[0]; Value b_33520 = c[1]; 
return Value(({ double t65545 = ({ Value t65543 = get(element(l_33503, b_33520), NM(4), SITE(40250)); (num(t65543) * num(get(element(l_33503, b_33520), NM(182), SITE(40251)))); }); (t65545 - ({ Value t65544 = get(element(l_33503, a2_33519), NM(4), SITE(40252)); (num(t65544) * num(get(element(l_33503, a2_33519), NM(182), SITE(40253)))); })); }));
}
// function 107606
Value w3987(const Call& c) { (void)c;   const Value p_33707 = c.fn->held_()[0]; const Value q2_33708 = c.fn->held_()[1];  Value y2_33733 = c[0]; 
return listed({y2_33733, Value(f3986(y2_33733, p_33707, q2_33708))});
}
// function 107631
Value w3992(const Call& c) { (void)c;   const double g_33762 = num(c.fn->held_()[0]);  Value q2_33763 = c[0]; 
return Value((num(q2_33763) / g_33762));
}
// height 109355
Value f4157(Value X_34750, Value H0_34745, Value w_34741, Value m3_34742) { Globals& G = *now_; 
Value u_34751 = f4156(X_34750, m3_34742);
return (less(u_34751, Value(0.0), 2) ? H0_34745 : ({ const Value t67643[] = {H0_34745, ({ const Value t67644 = w_34741; ({ const Value t67645[] = {X_34750}; invoke(t67644, NM(40), SITE(41965), t67645, uint32_t(1)); }); }), u_34751}; call(G.mix3_223, undefined, t67643, uint32_t(3)); }));
}
Value w4157(const Call& c) { (void)c; const Value H0_34745 = c.fn->held_()[0]; const Value w_34741 = c.fn->held_()[1]; const Value m3_34742 = c.fn->held_()[2]; return Value(f4157(c[0], H0_34745, w_34741, m3_34742)); }
// helper 109831
Value f4223(Value A3_35168, Value st4_35169, Value lit6_35170) { Globals& G = *now_; 
Value q2_35171 = get(st4_35169, NM(92), SITE(42380)); Value H6_35172 = ({ Value t68434; t68434 = ({ const Value t68435 = q2_35171; if (t68435.none()) goto L68433; get(t68435, NM(1767), SITE(42381)); }); L68433: t68434; });
if (!truthy(H6_35172)) {
return undefined;
}
Value gl_35173 = get(A3_35168, NM(312), SITE(42382)); Value g_35174 = get(gl_35173, NM(236), SITE(42383)); Value T4_35175 = ({ const Value t68437 = A3_35168; Value t68436 = get(t68437, NM(1768), SITE(42384)); if (!truthy(t68436)) { t68436 = ({ const Value t68438 = gl_35173; ({ const Value t68439[] = {Value(G.CW_3529), Value(G.CH_3530)}; invoke(t68438, NM(1321), SITE(42386), t68439, uint32_t(2)); }); }); set(t68437, NM(1768), t68436, SITE(42385)); } t68436; }); Value c2_35176 = ({ const Value t68441 = A3_35168; Value t68440 = get(t68441, NM(1769), SITE(42387)); if (!truthy(t68440)) { t68440 = ({ const Value t68446 = ({ const Value t68442 = global(NM(50), SITE(42389)); ({ const Value t68443[] = {({ const Value t68444 = global(NM(5), SITE(42390)); ({ const Value t68445[] = {TX(18)}; invoke(t68444, NM(39), SITE(42391), t68445, uint32_t(1)); }); }), made(SHAPE(620), {Value(G.CW_3529), Value(G.CH_3530)})}; invoke(t68442, NM(427), SITE(42392), t68443, uint32_t(2)); }); }); ({ const Value t68447[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t68446, NM(41), SITE(42393), t68447, uint32_t(2)); }); }); set(t68441, NM(1769), t68440, SITE(42388)); } t68440; }); double m3_35177 = ({ double t68448 = G.CH_3530; (t68448 / G.TALL7_3531); });
if ((!truthy(get(A3_35168, NM(1770), SITE(42394))) || (Jmod(({ const Value t68449 = A3_35168; const double t68451 = num(get(t68449, NM(1770), SITE(42395))); const double t68452 = (t68451 + 1.0); set(t68449, NM(1770), Value(t68452), SITE(42396)); t68451; }), 2.0) == 0.0))) {
{
(void)({ const Value t68454 = A3_35168; Value t68453 = get(t68454, NM(1770), SITE(42397)); if (!truthy(t68453)) { t68453 = Value(1.0); set(t68454, NM(1770), t68453, SITE(42398)); } t68453; });
(void)({ const Value t68455 = c2_35176; ({ const Value t68456[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t68455, NM(1039), SITE(42399), t68456, uint32_t(6)); }); });
(void)({ const Value t68457 = c2_35176; ({ const Value t68458[] = {Value(0.0), Value(0.0), Value(G.CW_3529), Value(G.CH_3530)}; invoke(t68457, NM(1771), SITE(42400), t68458, uint32_t(4)); }); });
(void)({ const Value t68459 = c2_35176; ({ const Value t68460[] = {Value((G.CW_3529 / 2.0)), Value((G.CH_3530 - 6.0))}; invoke(t68459, NM(180), SITE(42401), t68460, uint32_t(2)); }); });
(void)f4121(c2_35176, m3_35177, H6_35172, undefined);
(void)({ const Value t68461 = gl_35173; ({ const Value t68462[] = {T4_35175, get(c2_35176, NM(1498), SITE(42402))}; invoke(t68461, NM(161), SITE(42403), t68462, uint32_t(2)); }); });
}
}
Value p_35178 = ({ const Value t68463 = get(A3_35168, NM(1433), SITE(42404)); ({ const Value t68464[] = {({ Value t68465 = get(get(get(A3_35168, NM(4), SITE(42405)), NM(92), SITE(42406)), NM(77), SITE(42407)); add(t68465, get(H6_35172, NM(77), SITE(42408))); }), get(H6_35172, NM(112), SITE(42409)), Value(0.0)}; invoke(t68463, NM(826), SITE(42410), t68464, uint32_t(3)); }); }); Value e_35179 = get(A3_35168, NM(805), SITE(42411)); Value X_35180 = get(A3_35168, NM(1471), SITE(42412)); double w_35181 = (({ double t68467 = ({ double t68466 = G.TALL7_3531; (t68466 * G.CW_3529); }); (t68467 / G.CH_3530); }) / 2.0); Value d_35183 = Value(array());
for (Walk t68468(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t68468.next();) { const Value t68469 = listOf(t68468.now()); Value u_35189 = element(t68469, 0.0); Value v_35190 = element(t68469, 1.0);
(void)({ const Value t68470 = d_35183; ({ Arr* t68471 = array(1); spread(t68471, f4224(u_35189, v_35190, p_35178, e_35179, X_35180, w_35181, m3_35177)); const Value t68471r = invoke(t68470, NM(2), SITE(42413), t68471->a, uint32_t(t68471->n)); keep(t68471); t68471r; }); });
}
Value S37_35184 = ({ const Value t68473 = A3_35168; Value t68472 = get(t68473, NM(1772), SITE(42414)); if (!truthy(t68472)) { t68472 = ({ const Value t68474[] = {Value(54.0)}; construct(global(NM(510), SITE(42416)), t68474, uint32_t(1)); }); set(t68473, NM(1772), t68472, SITE(42415)); } t68472; }); Value k_35185 = listed({Value(({ Value t68475 = element(p_35178, 0.0); (num(t68475) - num(element(e_35179, 0.0))); })), Value((({ Value t68476 = element(p_35178, 1.0); (num(t68476) - num(element(e_35179, 1.0))); }) + 0.03)), Value(({ Value t68477 = element(p_35178, 2.0); (num(t68477) - num(element(e_35179, 2.0))); }))});
double j_35186 = 0.0;
for (Walk t68478(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t68478.next();) { const Value t68479 = listOf(t68478.now()); Value u_35191 = element(t68479, 0.0); Value v_35192 = element(t68479, 1.0);
{
(void)({ double t68483 = ({ const double t68481 = j_35186; j_35186 = (t68481 + 1.0); t68481; }); ({ const Value t68482 = ({ Value t68480 = element(k_35185, 0.0); add(t68480, Value((num(u_35191) * 0.34))); }); put(S37_35184, Value(t68483), t68482); t68482; }); });
(void)({ double t68486 = ({ const double t68484 = j_35186; j_35186 = (t68484 + 1.0); t68484; }); ({ const Value t68485 = element(k_35185, 1.0); put(S37_35184, Value(t68486), t68485); t68485; }); });
(void)({ double t68490 = ({ const double t68488 = j_35186; j_35186 = (t68488 + 1.0); t68488; }); ({ const Value t68489 = ({ Value t68487 = element(k_35185, 2.0); add(t68487, Value((num(v_35192) * 0.34))); }); put(S37_35184, Value(t68490), t68489); t68489; }); });
(void)({ const Value t68492 = u_35191; put(S37_35184, Value(({ const double t68491 = j_35186; j_35186 = (t68491 + 1.0); t68491; })), t68492); t68492; });
(void)({ const Value t68494 = v_35192; put(S37_35184, Value(({ const double t68493 = j_35186; j_35186 = (t68493 + 1.0); t68493; })), t68494); t68494; });
(void)({ const double t68496 = 0.02; put(S37_35184, Value(({ const double t68495 = j_35186; j_35186 = (t68495 + 1.0); t68495; })), Value(t68496)); t68496; });
(void)({ const double t68498 = 0.02; put(S37_35184, Value(({ const double t68497 = j_35186; j_35186 = (t68497 + 1.0); t68497; })), Value(t68498)); t68498; });
(void)({ const double t68500 = 0.025; put(S37_35184, Value(({ const double t68499 = j_35186; j_35186 = (t68499 + 1.0); t68499; })), Value(t68500)); t68500; });
(void)({ const double t68502 = 0.5; put(S37_35184, Value(({ const double t68501 = j_35186; j_35186 = (t68501 + 1.0); t68501; })), Value(t68502)); t68502; });
}
}
(void)({ const Value t68503 = g_35174; ({ const Value t68504[] = {get(g_35174, NM(1673), SITE(42417))}; invoke(t68503, NM(1674), SITE(42418), t68504, uint32_t(1)); }); });
(void)({ const Value t68505 = g_35174; ({ const Value t68506[] = {Value(false)}; invoke(t68505, NM(1675), SITE(42419), t68506, uint32_t(1)); }); });
(void)({ const Value t68507 = gl_35173; ({ const Value t68508[] = {TX(2379)}; invoke(t68507, NM(599), SITE(42420), t68508, uint32_t(1)); }); });
(void)({ const Value t68509 = g_35174; ({ const Value t68510[] = {element(get(get(get(get(gl_35173, NM(221), SITE(42421)), NM(857), SITE(42422)), NM(853), SITE(42423)), NM(53), SITE(42424)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t68509, NM(1676), SITE(42425), t68510, uint32_t(4)); }); });
(void)({ const Value t68511 = gl_35173; ({ const Value t68512[] = {TX(2379), S37_35184, Value(54.0)}; invoke(t68511, NM(790), SITE(42426), t68512, uint32_t(3)); }); });
(void)({ const Value t68513 = g_35174; ({ const Value t68514[] = {Value(true)}; invoke(t68513, NM(1675), SITE(42427), t68514, uint32_t(1)); }); });
(void)({ const Value t68515 = gl_35173; ({ const Value t68516[] = {TX(2420), made(SHAPE(621), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t68517 = lit6_35170; ({ const Value t68518[] = {Value(function(w4225, "", 1, {A3_35168}, 2))}; invoke(t68517, NM(16), SITE(42428), t68518, uint32_t(1)); }); })})}; invoke(t68515, NM(599), SITE(42429), t68516, uint32_t(2)); }); });
(void)({ const Value t68519 = gl_35173; ({ const Value t68520[] = {T4_35175}; invoke(t68519, NM(919), SITE(42430), t68520, uint32_t(1)); }); });
(void)({ const Value t68521 = g_35174; ({ const Value t68522[] = {element(get(get(get(get(gl_35173, NM(221), SITE(42431)), NM(1729), SITE(42432)), NM(853), SITE(42433)), NM(53), SITE(42434)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t68521, NM(1676), SITE(42435), t68522, uint32_t(4)); }); });
(void)({ const Value t68523 = gl_35173; ({ const Value t68524[] = {TX(2420), ({ const Value t68525[] = {d_35183}; construct(global(NM(510), SITE(42436)), t68525, uint32_t(1)); }), Value(30.0)}; invoke(t68523, NM(790), SITE(42437), t68524, uint32_t(3)); }); });
return undefined;
}
Value w4223(const Call& c) { (void)c;  return Value(f4223(c[0], c[1], c[2])); }
// function 110131
Value w4264(const Call& c) { (void)c;   const Value near13_35410 = c.fn->held_()[0]; const Value hh_35409 = c.fn->held_()[1]; const double H6_35393 = num(c.fn->held_()[2]); const Value a0_35405 = c.fn->held_()[3]; const Value b0_35406 = c.fn->held_()[4];  Value p_35429 = c[0]; 
return Value((f4259(p_35429, hh_35409, H6_35393, a0_35405, b0_35406) - 0.3));
}
// q2 110280
Value f4302(Value p_35641, Value z_35642, Value at14_35571, Value sc_35568) { 
return ({ const Value t69140[] = {p_35641, Value((30.0 - num(z_35642))), f4300(p_35641, sc_35568)}; call(at14_35571, undefined, t69140, uint32_t(3)); });
}
// function 112747
Value w4323(const Call& c) { (void)c;     Value q2_35760 = c[0]; 
return Value(less(q2_35760, Value(0.0), 3));
}
// prof 113346
Value f4432(Value z_36402, Value O2_36342, Value len2_36112, Box* topH_36146, Value base10_36346, Value E2_36100, Box* hem_36351, Value roof4_36347, Value bay4_36348) { Globals& G = *now_; 
const Value t70667 = listOf(({ const Value t70664 = O2_36342; ({ const Value t70665[] = {({ const Value t70666[] = {z_36402, Value(1.0), Value((num(len2_36112) - 1.0))}; call(G.clamp4_222, undefined, t70666, uint32_t(3)); })}; invoke(t70664, NM(53), SITE(43720), t70665, uint32_t(1)); }); })); Value t_36403 = element(t70667, 0.0); Value b_36404 = element(t70667, 1.0);
(void)(t_36403 = ({ const Value t70672 = ({ Value t70669; t70669 = ({ const Value t70670 = topH_36146->v; if (t70670.none()) goto L70668; ({ const Value t70671[] = {z_36402}; call(t70670, undefined, t70671, uint32_t(1)); }); }); L70668: t70669; }); !t70672.none() ? t70672 : t_36403; }));
(void)(b_36404 = Value(Jmax(num(base10_36346), ({ Value t70673 = b_36404; Jmin(num(t70673), (num(t_36403) - 6.0)); }))));
if (truthy(({ const Value t70676 = get(E2_36100, NM(652), SITE(43721)); !truthy(t70676) ? t70676 : Value(less(z_36402, element(({ const Value t70674 = get(E2_36100, NM(652), SITE(43722)); ({ const Value t70675[] = {Value((-1.0))}; invoke(t70674, NM(53), SITE(43723), t70675, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(b_36404 = Value(({ double t70678 = (num(t_36403) - 6.0); Jmin(t70678, num(({ const Value t70677[] = {get(E2_36100, NM(652), SITE(43724)), z_36402}; call(G.line4_3621, undefined, t70677, uint32_t(2)); }))); })));
} else {
if (truthy(({ const Value t70679 = hem_36351->v; !truthy(t70679) ? t70679 : Value(less(z_36402, add(element(hem_36351->v, 0.0), Value(26.0)), 0)); }))) {
(void)(b_36404 = ({ const Value t70680[] = {Value(({ Value t70681 = b_36404; Jmin(num(t70681), num(element(hem_36351->v, 1.0))); })), b_36404, ({ const Value t70682[] = {Value(((num(z_36402) - num(element(hem_36351->v, 0.0))) / 26.0))}; call(G.clamp4_222, undefined, t70682, uint32_t(1)); })}; call(G.mix3_223, undefined, t70680, uint32_t(3)); }));
}
}
(void)(t_36403 = Value(Jmin(({ Value t70683 = t_36403; Jmax(num(t70683), num(add(b_36404, Value(5.0)))); }), num(roof4_36347))));
if (truthy(({ const Value t70686 = get(E2_36100, NM(1145), SITE(43725)); !truthy(t70686) ? t70686 : Value(less(z_36402, element(({ const Value t70684 = get(E2_36100, NM(1145), SITE(43726)); ({ const Value t70685[] = {Value((-1.0))}; invoke(t70684, NM(53), SITE(43727), t70685, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(t_36403 = Value(({ Value t70689 = t_36403; Jmin(num(t70689), ({ Value t70688 = add(b_36404, Value(5.0)); Jmax(num(t70688), num(({ const Value t70687[] = {get(E2_36100, NM(1145), SITE(43728)), z_36402}; call(G.line4_3621, undefined, t70687, uint32_t(2)); }))); })); })));
}
if (truthy(({ const Value t70691 = ({ const Value t70690 = get(E2_36100, NM(188), SITE(43729)); !truthy(t70690) ? t70690 : Value(less(z_36402, element(get(E2_36100, NM(188), SITE(43730)), 0.0), 1)); }); !truthy(t70691) ? t70691 : Value(less(z_36402, element(get(E2_36100, NM(188), SITE(43731)), 1.0), 0)); }))) {
(void)(t_36403 = Value(({ Value t70692 = t_36403; Jmax(num(t70692), num(element(get(E2_36100, NM(188), SITE(43732)), 2.0))); })));
}
if (truthy(({ const Value t70694 = ({ const Value t70693 = bay4_36348; !truthy(t70693) ? t70693 : Value(less(z_36402, element(bay4_36348, 0.0), 1)); }); !truthy(t70694) ? t70694 : Value(less(z_36402, element(bay4_36348, 1.0), 0)); }))) {
(void)(t_36403 = Value(({ Value t70695 = t_36403; Jmin(num(t70695), num(get(get(E2_36100, NM(1794), SITE(43733)), NM(13), SITE(43734)))); })));
}
return listed({t_36403, b_36404});
}
// function 113468
Value w4464(const Call& c) { (void)c;   const Value skin3_36368 = c.fn->held_()[0];  Value p_36526 = c[0]; 
return Value(({ Value t70899 = element(p_36526, 2.0); (num(t70899) - num(({ const Value t70897 = skin3_36368; ({ const Value t70898[] = {element(p_36526, 1.0)}; invoke(t70897, NM(555), SITE(43824), t70898, uint32_t(1)); }); }))); }));
}
// car2 114047
Value f4568(Value q2_37150) { Globals& G = *now_; 
Value s2_37151 = get(q2_37150, NM(77), SITE(43977)); Value h4_37152 = element(element(s2_37151, (num(lengthOf(s2_37151, SITE(43978))) - 1.0)), 1.0); double w_37153 = num(({ const Value t71280 = global(NM(14), SITE(43979)); ({ Arr* t71281 = array(1); spread(t71281, ({ const Value t71282 = s2_37151; ({ const Value t71283[] = {Value(function(w4569, "", 1, {}, 2))}; invoke(t71282, NM(16), SITE(43980), t71283, uint32_t(1)); }); })); const Value t71281r = invoke(t71280, NM(288), SITE(43981), t71281->a, uint32_t(t71281->n)); keep(t71281); t71281r; }); })); Value low9_37154 = element(element(s2_37151, 0.0), 1.0); Value open11_37155 = get(q2_37150, NM(371), SITE(43982)); Value W8_37156 = ({ const Value t71284 = get(q2_37150, NM(4), SITE(43983)); truthy(t71284) ? t71284 : Value(Jround((2.0 * w_37153))); }); Value near13_37157 = ({ Value t71286 = get(q2_37150, NM(655), SITE(43984)); add(t71286, ({ const Value t71285 = get(q2_37150, NM(1807), SITE(43985)); !t71285.none() ? t71285 : Value(7.0); })); });
return ({ Obj* t71287 = object(11); t71287->put(NM(4), ({ const Value t71288[] = {W8_37156}; call(G.N4_3625, undefined, t71288, uint32_t(1)); })); t71287->put(NM(182), ({ const Value t71289 = get(q2_37150, NM(182), SITE(43986)); truthy(t71289) ? t71289 : h4_37152; })); t71287->put(NM(655), get(q2_37150, NM(655), SITE(43987))); t71287->put(NM(1791), s2_37151); t71287->put(NM(445), ({ const Value t71290 = get(q2_37150, NM(445), SITE(43988)); truthy(t71290) ? t71290 : G.CAR2_3648; })); t71287->put(NM(924), ({ const Value t71291[] = {({ const Value t71296 = get(q2_37150, NM(924), SITE(43989)); truthy(t71296) ? t71296 : add(Value(w_37153), ({ const Value t71295 = ({ Value t71293; t71293 = ({ const Value t71294 = get(q2_37150, NM(797), SITE(43990)); if (t71294.none()) goto L71292; element(t71294, 0.0); }); L71292: t71293; }); !t71295.none() ? t71295 : Value(14.0); })); })}; call(G.N4_3625, undefined, t71291, uint32_t(1)); })); copyInto(t71287, (truthy(get(q2_37150, NM(635), SITE(43991))) ? made(SHAPE(247), {Value(true)}) : Value(object()))); copyInto(t71287, (truthy(get(q2_37150, NM(576), SITE(43993))) ? made(SHAPE(662), {get(q2_37150, NM(576), SITE(43992))}) : Value(object()))); copyInto(t71287, ({ const Value t71297 = get(q2_37150, NM(1615), SITE(43994)); truthy(t71297) ? t71297 : Value(object()); })); t71287->put(NM(555), Value(function(w4570, "rear", 1, {q2_37150, low9_37154, Value(w_37153), near13_37157, s2_37151}, 0))); t71287->put(NM(359), Value(function(w4573, "front", 1, {q2_37150, low9_37154, s2_37151, open11_37155, Value(w_37153), near13_37157}, 0))); Value{t71287}; });
}
// function 117508
Value w4608(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37334 = c.fn->held_()[0];   
{ double i_37336 = (-3.0);
for (; (i_37336 < 6.0); (i_37336 = (i_37336 + 1.0))) {
(void)({ const Value t72078 = P14_37334; ({ const Value t72079[] = {({ const Value t72080[] = {listed({Value((-22.0)), Value((88.0 + (i_37336 * 15.0)))}), listed({Value(22.0), Value((112.0 + (i_37336 * 15.0)))}), listed({Value(22.0), Value((119.0 + (i_37336 * 15.0)))}), listed({Value((-22.0)), Value((95.0 + (i_37336 * 15.0)))})}; call(G.pp_3627, undefined, t72080, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t72078, NM(181), SITE(44331), t72079, uint32_t(2)); }); });
} }
return undefined;
}
// wide4 142050
Value f4758(double cx_38306, double cy_38307, double rx_38308, double ry_38309, Value list5_38310, Value x_38289) { 
(void)({ const Value t74099 = x_38289; invoke(t74099, NM(31), SITE(45624), nullptr, uint32_t(0)); });
(void)({ const Value t74100 = x_38289; ({ const Value t74101[] = {Value(cx_38306), Value(cy_38307)}; invoke(t74100, NM(180), SITE(45625), t74101, uint32_t(2)); }); });
(void)({ const Value t74102 = x_38289; ({ const Value t74103[] = {Value(1.0), Value((ry_38309 / rx_38308))}; invoke(t74102, NM(155), SITE(45626), t74103, uint32_t(2)); }); });
Value g2_38311 = ({ const Value t74104 = x_38289; ({ const Value t74105[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_38308)}; invoke(t74104, NM(42), SITE(45627), t74105, uint32_t(6)); }); });
for (Walk t74106(list5_38310); t74106.next();) { const Value t74107 = listOf(t74106.now()); Value t_38312 = element(t74107, 0.0); Value c3_38313 = element(t74107, 1.0);
(void)({ const Value t74108 = g2_38311; ({ const Value t74109[] = {t_38312, c3_38313}; invoke(t74108, NM(43), SITE(45628), t74109, uint32_t(2)); }); });
}
(void)({ const Value t74110 = g2_38311; set(x_38289, NM(25), t74110, SITE(45629)); t74110; });
(void)({ const Value t74111 = x_38289; ({ const Value t74112[] = {Value((-rx_38308)), Value((-rx_38308)), Value((2.0 * rx_38308)), Value((2.0 * rx_38308))}; invoke(t74111, NM(44), SITE(45630), t74112, uint32_t(4)); }); });
(void)({ const Value t74113 = x_38289; invoke(t74113, NM(38), SITE(45631), nullptr, uint32_t(0)); });
return undefined;
}
// function 151116
Value w4817(const Call& c) { (void)c;   const Value f3_38682 = c.fn->held_()[0]; Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_38666 = c.fn->held_()[2];  Value x2_38683 = c[0]; 
return ({ const Value t74682 = ({ const bool t74681 = (equal(get(x2_38683, NM(181), SITE(46086)), f3_38682) && equal(get(element(FAULTS2_38567->v, f3_38682), NM(1786), SITE(46087)), TX(51))); !t74681 ? Value(t74681) : get(b_38666, NM(638), SITE(46088)); }); !truthy(t74682) ? t74682 : Value(!truthy(f4864(b_38666))); });
}
// engine 151149
Value w4883(const Call& c) { (void)c;   const Value free4_38603 = c.fn->held_()[0]; Box* own8_38578 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38574 = c.fn->held_()[2]; Box* ready7_38579 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value evening2_38573 = c.fn->held_()[4]; Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* show4_38606 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* note2_38570 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* the2_38589 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* cash3_38572 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pay2_38571 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_38581 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* canHave2_38605 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value hit2_38580 = c.fn->held_()[13]; Box* pick7_38582 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap4_38595 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* money2_38597 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[17].b);  Value s2_38864 = c[0]; Value id_38865 = c[1]; Value k_38866 = c[2]; Value from3_38867 = c[3]; 
(void)({ const Value t75177[] = {s2_38864}; call(free4_38603, undefined, t75177, uint32_t(1)); });
Value c2_38868 = ({ const Value t75178[] = {s2_38864, id_38865}; call(own8_38578->v, undefined, t75178, uint32_t(2)); }); Value q2_38869 = f4880(s2_38864, c2_38868, k_38866, need3_38574, stamp3_38577); const Value t75181 = listOf(({ const Value t75179 = Value(toStr(from3_38867)); ({ const Value t75180[] = {TX(115)}; invoke(t75179, NM(20), SITE(46626), t75180, uint32_t(1)); }); })); Value w_38870 = element(t75181, 0.0); Value donor_38871 = element(t75181, 1.0); Value f3_38872 = element(get(q2_38869, NM(100), SITE(46627)), w_38870);
(void)({ const Value t75182[] = {f3_38872, TX(2913)}; call(need3_38574, undefined, t75182, uint32_t(2)); });
(void)({ const Value t75183[] = {Value(less(lengthOf(f4854(s2_38864), SITE(46628)), Value(2.0), 0)), TX(2914)}; call(need3_38574, undefined, t75183, uint32_t(2)); });
Value e_38873 = made(SHAPE(724), {Value(({ const Value t75184 = s2_38864; const double t75186 = num(get(t75184, NM(49), SITE(46629))); const double t75187 = (t75186 + 1.0); set(t75184, NM(49), Value(t75187), SITE(46630)); t75186; })), k_38866, Value(100.0), Value(9999.0), Value(array()), null});
if (equal(w_38870, TX(1351))) {
{
Value d_38874 = ({ const Value t75188[] = {s2_38864, donor_38871}; call(own8_38578->v, undefined, t75188, uint32_t(2)); });
(void)({ const Value t75189[] = {({ const Value t75200 = ({ const Value t75195 = ({ const Value t75194 = ({ const Value t75192 = ({ const Value t75190 = f4858(s2_38864, d_38874, stamp3_38577); !truthy(t75190) ? t75190 : Value(!equal(d_38874, c2_38868)); }); !truthy(t75192) ? t75192 : Value(({ Value t75191 = get(d_38874, NM(110), SITE(46631)); equal(t75191, get(q2_38869, NM(1840), SITE(46632))); })); }); !truthy(t75194) ? t75194 : ({ const Value t75193[] = {s2_38864, d_38874}; call(ready7_38579->v, undefined, t75193, uint32_t(2)); }); }); !truthy(t75195) ? t75195 : Value(!truthy(get(d_38874, NM(1959), SITE(46633)))); }); !truthy(t75200) ? t75200 : Value(({ Value t75199 = ({ Value t75197; t75197 = ({ const Value t75198 = get(s2_38864, NM(1960), SITE(46634)); if (t75198.none()) goto L75196; get(t75198, NM(101), SITE(46635)); }); L75196: t75197; }); !equal(t75199, get(d_38874, NM(49), SITE(46636))); })); }), TX(2915)}; call(need3_38574, undefined, t75189, uint32_t(2)); });
(void)({ const Value t75201[] = {s2_38864}; call(evening2_38573, undefined, t75201, uint32_t(1)); });
Value mine5_38875 = Value(function(w4884, "mine5", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0)}, 2));
(void)({ const Value t75202 = global(NM(50), SITE(46637)); ({ const Value t75203[] = {e_38873, made(SHAPE(725), {Value(Jround(num(get(d_38874, NM(1840), SITE(46638))))), Value(Jround(num(get(d_38874, NM(1921), SITE(46639))))), get(d_38874, NM(1501), SITE(46640)), get(d_38874, NM(1920), SITE(46641)), ({ const Value t75204 = get(d_38874, NM(1912), SITE(46642)); ({ const Value t75205[] = {mine5_38875}; invoke(t75204, NM(52), SITE(46643), t75205, uint32_t(1)); }); }), Value(1.0)})}; invoke(t75202, NM(427), SITE(46644), t75203, uint32_t(2)); }); });
(void)({ const Value t75208 = ({ const Value t75206 = get(d_38874, NM(1912), SITE(46645)); ({ const Value t75207[] = {Value(function(w4885, "", 1, {mine5_38875, Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0)}, 2))}; invoke(t75206, NM(52), SITE(46646), t75207, uint32_t(1)); }); }); set(d_38874, NM(1912), t75208, SITE(46647)); t75208; });
(void)({ const Value t75209 = global(NM(50), SITE(46648)); ({ const Value t75210[] = {d_38874, made(SHAPE(726), {Value(0.0), Value(0.0), Value(1.0), null, Value(0.0)})}; invoke(t75209, NM(427), SITE(46649), t75210, uint32_t(2)); }); });
(void)({ const Value t75213 = ({ const Value t75211 = get(s2_38864, NM(1935), SITE(46650)); ({ const Value t75212[] = {Value(function(w4886, "", 1, {d_38874}, 2))}; invoke(t75211, NM(52), SITE(46651), t75212, uint32_t(1)); }); }); set(s2_38864, NM(1935), t75213, SITE(46652)); t75213; });
(void)({ const Value t75214[] = {s2_38864, TX(2880), get(d_38874, NM(110), SITE(46653)), TX(2916), listed({TX(1110)}), Value(3.0)}; call(show4_38606->v, undefined, t75214, uint32_t(6)); });
(void)({ const Value t75215[] = {s2_38864, glue({TX(2917), ({ const Value t75216[] = {get(d_38874, NM(110), SITE(46654))}; call(the2_38589->v, undefined, t75216, uint32_t(1)); }), TX(2918)})}; call(note2_38570->v, undefined, t75215, uint32_t(2)); });
}
} else {
{
(void)({ const Value t75217[] = {s2_38864, get(f3_38872, NM(477), SITE(46655))}; call(cash3_38572->v, undefined, t75217, uint32_t(2)); });
(void)({ const Value t75218[] = {s2_38864, Value((-num(get(f3_38872, NM(477), SITE(46656))))), TX(2919)}; call(pay2_38571->v, undefined, t75218, uint32_t(3)); });
const Value t75219 = listOf(get(f3_38872, NM(1917), SITE(46657))); Value l_38879 = element(t75219, 0.0); Value h4_38880 = element(t75219, 1.0);
(void)({ const double t75221 = Jround(num(({ const Value t75220[] = {s2_38864, l_38879, h4_38880}; call(between6_38581->v, undefined, t75220, uint32_t(3)); }))); set(e_38873, NM(1917), Value(t75221), SITE(46658)); t75221; });
if (truthy(get(f3_38872, NM(1976), SITE(46659)))) {
(void)({ const double t75222 = 0.0; set(e_38873, NM(1501), Value(t75222), SITE(46660)); t75222; });
} else {
{
(void)({ const double t75223 = 1.0; set(e_38873, NM(403), Value(t75223), SITE(46661)); t75223; });
(void)({ const double t75225 = Jround(num(({ const Value t75224[] = {s2_38864, Value(35.0), Value(90.0)}; call(between6_38581->v, undefined, t75224, uint32_t(3)); }))); set(e_38873, NM(1918), Value(t75225), SITE(46662)); t75225; });
Value can5_38881 = ({ const Value t75227 = ({ const Value t75226[] = {get(q2_38869, NM(929), SITE(46663))}; call(canHave2_38605->v, undefined, t75226, uint32_t(1)); }); ({ const Value t75228[] = {Value(function(w4887, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0)}, 2))}; invoke(t75227, NM(52), SITE(46664), t75228, uint32_t(1)); }); });
if (truthy(({ const Value t75229[] = {s2_38864, Value(0.4)}; call(hit2_38580, undefined, t75229, uint32_t(2)); }))) {
(void)({ const Value t75230 = get(e_38873, NM(1912), SITE(46665)); ({ const Value t75231[] = {made(SHAPE(696), {({ const Value t75232[] = {s2_38864, can5_38881}; call(pick7_38582->v, undefined, t75232, uint32_t(2)); }), Value(false)})}; invoke(t75230, NM(2), SITE(46666), t75231, uint32_t(1)); }); });
}
}
}
(void)({ const Value t75233[] = {s2_38864, (truthy(get(f3_38872, NM(1976), SITE(46671))) ? glue({({ const Value t75234[] = {get(q2_38869, NM(140), SITE(46667))}; call(cap4_38595->v, undefined, t75234, uint32_t(1)); }), TX(2920), ({ const Value t75235[] = {get(f3_38872, NM(477), SITE(46668))}; call(money2_38597->v, undefined, t75235, uint32_t(1)); }), TX(2921)}) : glue({({ const Value t75236[] = {get(q2_38869, NM(140), SITE(46669))}; call(cap4_38595->v, undefined, t75236, uint32_t(1)); }), TX(2922), ({ const Value t75237[] = {get(f3_38872, NM(477), SITE(46670))}; call(money2_38597->v, undefined, t75237, uint32_t(1)); }), TX(2923)}))}; call(note2_38570->v, undefined, t75233, uint32_t(2)); });
}
}
(void)f4856(s2_38864, TX(2739), e_38873);
return undefined;
}
// cheese2 152562
Value f4937(Value s2_39036, Value x_39037, Value D9_38983) { 
Value r_39038 = get(get(x_39037, NM(181), SITE(47033)), NM(63), SITE(47034));
(void)({ const double t75630 = 0.0; set(get(x_39037, NM(181), SITE(47035)), NM(1997), Value(t75630), SITE(47036)); t75630; });
if (equal(r_39038, ({ 0.0; undefined; }))) {
(void)({ const Value t75631 = D9_38983; ({ const Value t75632[] = {s2_39036, TX(2979)}; invoke(t75631, NM(476), SITE(47037), t75632, uint32_t(2)); }); });
} else {
if (less(r_39038, Value(0.0), 1)) {
{
(void)({ const Value t75633 = D9_38983; ({ const Value t75634[] = {s2_39036, TX(2980), TX(2981)}; invoke(t75633, NM(936), SITE(47038), t75634, uint32_t(3)); }); });
(void)({ const Value t75635 = D9_38983; ({ const Value t75636[] = {s2_39036, TX(2982), TX(2786)}; invoke(t75635, NM(476), SITE(47039), t75636, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t75637 = D9_38983; ({ const Value t75638[] = {s2_39036, Value((-18.0)), TX(2775)}; invoke(t75637, NM(863), SITE(47040), t75638, uint32_t(3)); }); });
(void)({ const Value t75639 = D9_38983; ({ const Value t75640[] = {s2_39036, TX(2983), TX(2754)}; invoke(t75639, NM(476), SITE(47041), t75640, uint32_t(3)); }); });
}
}
}
return undefined;
}
// whoSells 153436
Value f5034(Value s2_39371, Value i_39372, Value mood_39373) { Globals& G = *now_; 
Value all6_39374 = ({ const Value t76657 = ({ const Value t76655 = element(G.SELLER_4771, mood_39373); ({ const Value t76656[] = {Value(function(w5035, "", 1, {i_39372}, 2))}; invoke(t76655, NM(52), SITE(47917), t76656, uint32_t(1)); }); }); ({ const Value t76658[] = {Value(function(w5036, "", 1, {}, 2))}; invoke(t76657, NM(16), SITE(47918), t76658, uint32_t(1)); }); }); Value had_39375 = ({ const Value t76660 = get(s2_39371, NM(1926), SITE(47921)); Value t76659 = get(t76660, NM(2083), SITE(47919)); if (!truthy(t76659)) { t76659 = Value(array()); set(t76660, NM(2083), t76659, SITE(47920)); } t76659; }); Value here3_39376 = ({ const Value t76661 = get(s2_39371, NM(1730), SITE(47922)); ({ const Value t76662[] = {Value(function(w5037, "", 1, {}, 2))}; invoke(t76661, NM(16), SITE(47923), t76662, uint32_t(1)); }); }); Value fresh4_39377 = ({ const Value t76663 = all6_39374; ({ const Value t76664[] = {Value(function(w5038, "", 1, {here3_39376, had_39375}, 2))}; invoke(t76663, NM(52), SITE(47924), t76664, uint32_t(1)); }); }); Value some2_39378 = (truthy(lengthOf(fresh4_39377, SITE(47926))) ? fresh4_39377 : ({ const Value t76665 = all6_39374; ({ const Value t76666[] = {Value(function(w5039, "", 1, {here3_39376, had_39375}, 2))}; invoke(t76665, NM(52), SITE(47925), t76666, uint32_t(1)); }); })); Value from3_39379 = ({ const Value t76667[] = {s2_39371, (truthy(lengthOf(some2_39378, SITE(47927))) ? some2_39378 : all6_39374)}; call(G.pick4_4609, undefined, t76667, uint32_t(2)); });
(void)({ const Value t76668 = had_39375; ({ const Value t76669[] = {from3_39379}; invoke(t76668, NM(2), SITE(47928), t76669, uint32_t(1)); }); });
if (less(lengthOf(had_39375, SITE(47929)), Value(12.0), 1)) {
(void)({ const Value t76670 = had_39375; invoke(t76670, NM(242), SITE(47930), nullptr, uint32_t(0)); });
}
return from3_39379;
}
// function 156697
Value w5270(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40198 = c[0]; 
return ({ const Value t79647[] = {p2_40198}; call(G.radio_1537, undefined, t79647, uint32_t(1)); });
}
// M7 157211
Value f5304(Value q2_40322, double left_40311) { 
return add(Value(left_40311), q2_40322);
}
// function 158459
Value w5415(const Call& c) { Globals& G = *now_; (void)c;   const Value t_40695 = c.fn->held_()[0]; const Value s2_40694 = c.fn->held_()[1];  Value p3_40705 = c[0]; 
return ({ const Value t80772[] = {p3_40705, t_40695, made(SHAPE(864), {get(s2_40694, NM(2187), SITE(51381)), get(s2_40694, NM(2187), SITE(51382))})}; call(G.cat2_4977, undefined, t80772, uint32_t(3)); });
}
// function 158923
Value w5458(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0]; const Value D9_40817 = c.fn->held_()[1];  Value p2_40881 = c[0]; 
(void)({ const Value t81230 = p2_40881; ({ const Value t81231[] = {Value((-0.3)), Value(2.72), Value(3.4), Value(0.1), TX(4121)}; invoke(t81230, NM(126), SITE(51636), t81231, uint32_t(5)); }); });
for (Walk t81232(listed({Value(0.5), Value(2.2)})); t81232.next();) { Value a2_40882 = t81232.now();
(void)({ const Value t81233 = p2_40881; ({ const Value t81234[] = {a2_40882, Value(2.7), Value(0.07), TX(3981)}; invoke(t81233, NM(112), SITE(51637), t81234, uint32_t(4)); }); });
}
(void)({ const Value t81235 = p2_40881; ({ const Value t81236[] = {Value(0.0), Value(0.0), Value(2.7), Value(2.66), ({ const Value t81237[] = {get(D9_40817, NM(861), SITE(51638))}; call(dim12_40819, undefined, t81237, uint32_t(1)); })}; invoke(t81235, NM(126), SITE(51639), t81236, uint32_t(5)); }); });
{ double a2_40883 = 0.0;
for (; (a2_40883 < 2.7); (void)(a2_40883 = (a2_40883 + 0.27))) {
(void)({ const Value t81239 = p2_40881; ({ const Value t81240[] = {listed({listed({Value(a2_40883), Value(0.0)}), listed({Value(a2_40883), Value(2.66)})}), TX(3768), Value(0.012)}; invoke(t81239, NM(183), SITE(51640), t81240, uint32_t(3)); }); });
} }
for (Walk t81241(listed({listed({Value(0.05), Value(0.1), Value(2.65), Value(1.3)}), listed({Value(0.05), Value(1.38), Value(2.65), Value(2.58)})})); t81241.next();) { const Value t81242 = listOf(t81241.now()); Value a2_40884 = element(t81242, 0.0); Value b_40885 = element(t81242, 1.0); Value c2_40886 = element(t81242, 2.0); Value e_40887 = element(t81242, 3.0);
(void)({ const Value t81243 = p2_40881; ({ const Value t81244[] = {listed({listed({a2_40884, b_40885}), listed({c2_40886, e_40887})}), ({ const Value t81245[] = {get(D9_40817, NM(1056), SITE(51641))}; call(dim12_40819, undefined, t81245, uint32_t(1)); }), Value(0.1)}; invoke(t81243, NM(183), SITE(51642), t81244, uint32_t(3)); }); });
}
for (Walk t81246(listed({Value(0.06), Value(1.33), Value(2.6)})); t81246.next();) { Value y_40888 = t81246.now();
(void)({ const Value t81247 = p2_40881; ({ const Value t81248[] = {listed({listed({Value(0.04), y_40888}), listed({Value(2.66), y_40888})}), ({ const Value t81249[] = {get(D9_40817, NM(1056), SITE(51643))}; call(dim12_40819, undefined, t81249, uint32_t(1)); }), Value(0.1)}; invoke(t81247, NM(183), SITE(51644), t81248, uint32_t(3)); }); });
}
return undefined;
}
// function 159592
Value w5490(const Call& c) { (void)c;   const Value w_40973 = c.fn->held_()[0]; const Value k_40970 = c.fn->held_()[1]; const Value X_40971 = c.fn->held_()[2]; const Value P14_40967 = c.fn->held_()[3];  Value p2_41008 = c[0]; 
double L3_41009 = (num(w_40973) / num(k_40970));
(void)({ const Value t81793 = p2_41008; ({ const Value t81794[] = {Value(0.0), Value(0.0), Value(L3_41009), Value(0.13), TX(3820)}; invoke(t81793, NM(126), SITE(51907), t81794, uint32_t(5)); }); });
(void)({ const Value t81795 = p2_41008; ({ const Value t81796[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(L3_41009), Value(0.015)})}), TX(4231), Value(0.01)}; invoke(t81795, NM(183), SITE(51908), t81796, uint32_t(3)); }); });
{ double a2_41010 = (Jmod((num(({ const Value t81798[] = {get(P14_40967, NM(128), SITE(51909))}; call(X_40971, undefined, t81798, uint32_t(1)); })) / num(k_40970)), 1.2) - 1.2);
for (; (a2_41010 < L3_41009); (void)(a2_41010 = (a2_41010 + 1.2))) {
(void)({ const Value t81799 = p2_41008; ({ const Value t81800[] = {Value(a2_41010), Value((-0.02)), Value(0.07), Value(0.15), TX(4232)}; invoke(t81799, NM(126), SITE(51910), t81800, uint32_t(5)); }); });
} }
return undefined;
}
// function 160042
Value w5546(const Call& c) { (void)c;   const Value t_41104 = c.fn->held_()[0];  Value p2_41113 = c[0]; 
(void)({ const Value t82121 = p2_41113; ({ const Value t82122[] = {Value(0.0), Value(0.0), Value(function(w5547, "", 1, {t_41104}, 2)), Value((0.06 * std::sin((num(t_41104) * 1.4))))}; invoke(t82121, NM(431), SITE(52095), t82122, uint32_t(4)); }); });
return undefined;
}
// function 160853
Value w5589(const Call& c) { (void)c;     Value p2_41239 = c[0]; 
(void)({ const Value t82508 = p2_41239; ({ const Value t82509[] = {TX(4369), TX(4360)}; invoke(t82508, NM(217), SITE(52261), t82509, uint32_t(2)); }); });
return undefined;
}
// function 161099
Value w5642(const Call& c) { (void)c;   const Value G16_41395 = c.fn->held_()[0];  Value q2_41412 = c[0]; 
return Value(function(w5643, "", 1, {G16_41395}, 2));
}
// function 161179
Value w5674(const Call& c) { (void)c;   const Value P14_41497 = c.fn->held_()[0];  Value m3_41514 = c[0]; 
return ({ const Value t82970 = ({ const Value t82968 = m3_41514; !truthy(t82968) ? t82968 : Value(({ Value t82967 = get(m3_41514, NM(7), SITE(52602)); less(t82967, Value((num(get(P14_41497, NM(12), SITE(52603))) - 0.5)), 1); })); }); !truthy(t82970) ? t82970 : Value(({ Value t82969 = get(m3_41514, NM(7), SITE(52604)); less(t82969, add(get(P14_41497, NM(300), SITE(52605)), Value(0.4)), 0); })); });
}
// function 161623
Value w5772(const Call& c) { Globals& G = *now_; (void)c;   const Value x_41880 = c.fn->held_()[0]; const Value y_41881 = c.fn->held_()[1]; const double u_41879 = num(c.fn->held_()[2]); const Value t_41878 = c.fn->held_()[3]; const Value f3_41882 = c.fn->held_()[4];  Value p_41884 = c[0]; 
(void)({ const Value t83664[] = {p_41884, x_41880, y_41881, Value((0.5 + (0.5 * u_41879)))}; call(G.caliper_1506, undefined, t83664, uint32_t(4)); });
if (less(t_41878, Value(1.4), 1)) {
for (Walk t83665(listed({Value(0.0), Value(1.0)})); t83665.next();) { Value n3_41885 = t83665.now();
(void)({ const Value t83666 = p_41884; ({ const Value t83667[] = {Value(({ double t83669 = (num(x_41880) - 0.02); (t83669 + ({ double t83668 = (num(n3_41885) * 0.07); (t83668 * num(add(Value(1.0), f3_41882))); })); })), ({ const Value t83670[] = {Value((num(y_41881) - 0.04)), Value(0.0), Value((num(f3_41882) * num(f3_41882)))}; call(G.mix27_5142, undefined, t83670, uint32_t(3)); }), Value(0.045), Value((less(f3_41882, Value(1.0), 0) ? 0.03 : 0.008)), TX(4501), Value(0.6)}; invoke(t83666, NM(126), SITE(53057), t83667, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t83671[] = {t_41878, Value(2.0), Value(2.6)}; call(G.on8_5147, undefined, t83671, uint32_t(3)); }))) {
(void)({ const Value t83672 = p_41884; ({ const Value t83673[] = {({ const Value t83674[] = {add(x_41880, Value(0.12)), Value((num(x_41880) - 0.02)), ({ const Value t83675[] = {t_41878, Value(2.0), Value(2.5)}; call(G.S21_5146, undefined, t83675, uint32_t(3)); })}; call(G.mix27_5142, undefined, t83674, uint32_t(3)); }), Value((num(y_41881) - 0.02)), Value(0.04), Value(0.045), TX(4502), Value(0.8)}; invoke(t83672, NM(126), SITE(53058), t83673, uint32_t(6)); }); });
}
return undefined;
}
// at 161895
Value w5841(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42119 = c.fn->held_()[0]; const bool mix__42123 = truthy(c.fn->held_()[1]); const double mx_42122 = num(c.fn->held_()[2]); const Value d_42121 = c.fn->held_()[3]; const Value G16_42120 = c.fn->held_()[4];  Value t_42124 = c[0]; 
Value m3_42125 = ({ Value t84073 = get(c2_42119, NM(909), SITE(53275)); Value t84074 = ((mix__42123 && equal(get(c2_42119, NM(909), SITE(53276)), TX(2886))) ? listed({listed({Value(0.0), Value((mx_42122 + (num(d_42121) * 0.25))), TX(61), made(SHAPE(104), {TX(93)})})}) : listed({listed({Value(0.0), Value(mx_42122), TX(4364), made(SHAPE(104), {(mix__42123 ? TX(1126) : TX(4530))})}), listed({Value(2.2), Value(mx_42122), (mix__42123 ? TX(1110) : TX(988))}), listed({Value(3.1), Value(mx_42122), TX(4082)})})); f5322(t_42124, t84073, t84074, made(SHAPE(183), {Value((-num(d_42121)))})); });
if (equal(get(m3_42125, NM(113), SITE(53277)), TX(4364))) {
(void)({ double t84075 = (mx_42122 - (num(d_42121) * 0.5)); f5323(m3_42125, Value(t84075), get(G16_42120, NM(2181), SITE(53278)), undefined); });
}
if (equal(get(m3_42125, NM(57), SITE(53279)), TX(93))) {
{
(void)f5323(m3_42125, Value((mx_42122 - (num(d_42121) * 0.02))), Value(1.18), undefined);
}
}
return made(SHAPE(986), {made(SHAPE(987), {Value(({ Value t84078 = ({ const Value t84076[] = {t_42124, Value(0.06), Value(0.4)}; call(G.S21_5146, undefined, t84076, uint32_t(3)); }); (num(t84078) * (1.0 - num(({ const Value t84077[] = {t_42124, Value(3.3), Value(3.65)}; call(G.S21_5146, undefined, t84077, uint32_t(3)); })))); })), Value((mix__42123 ? (0.009 * std::sin((num(t_42124) * 74.0))) : 0.0)), Value(false)}), listed({m3_42125}), (((equal(get(c2_42119, NM(909), SITE(53280)), TX(2886)) && equal(get(G16_42120, NM(56), SITE(53281)), TX(2525))) && !truthy(get(G16_42120, NM(555), SITE(53282)))) ? listed({Value(function(w5842, "", 1, {}, 2))}) : Value(array())), ((mix__42123 && equal(get(c2_42119, NM(909), SITE(53285)), TX(2886))) ? listed({Value((mx_42122 + (num(d_42121) * 0.02))), Value(1.14), get(G16_42120, NM(1916), SITE(53283)), get(G16_42120, NM(2181), SITE(53284))}) : null)});
}
// view 161927
Value w5849(const Call& c) { (void)c;   const Value X_42162 = c.fn->held_()[0]; const double s2_42165 = num(c.fn->held_()[1]); const double up6_42160 = num(c.fn->held_()[2]); const Value G16_42158 = c.fn->held_()[3];  Value t_42169 = c[0]; 
return (less(t_42169, Value(8.7), 0) ? listed({add(X_42162, Value((s2_42165 * 0.35))), Value((truthy(up6_42160) ? 1.35 : (-0.05))), Value(1.5)}) : listed({get(G16_42158, NM(128), SITE(53320)), Value(1.2), Value(1.08)}));
}
// impulse 162712
Value f5870(Value kind3_42245, Value rate_42246, Value rnd5_42247) { Globals& G = *now_; if (missing(rnd5_42247)) rnd5_42247 = f5874(7.0); 
Value R3_42248 = element(G.ROOMS3_5190, kind3_42245); const Value t84305 = listOf(get(R3_42248, NM(177), SITE(53403))); Value L3_42249 = element(t84305, 0.0); Value W8_42250 = element(t84305, 1.0); Value H6_42251 = element(t84305, 2.0); bool open11_42252 = !truthy(H6_42251); double c2_42253 = 343.0; double d0_42254 = num(({ const Value t84306 = global(NM(14), SITE(53404)); ({ Arr* t84307 = array(1); spread(t84307, ({ const Value t84308 = get(R3_42248, NM(100), SITE(53405)); ({ const Value t84309[] = {Value(function(w5871, "", 2, {R3_42248}, 2))}; invoke(t84308, NM(16), SITE(53406), t84309, uint32_t(1)); }); })); const Value t84307r = invoke(t84306, NM(1725), SITE(53407), t84307->a, uint32_t(t84307->n)); keep(t84307); t84307r; }); })); double n3_42255 = std::ceil((num(rate_42246) * Jmax(0.12, (num(get(R3_42248, NM(1471), SITE(53408))) * 0.9)))); Value out10_42256 = listed({({ const Value t84310[] = {Value(n3_42255)}; construct(global(NM(510), SITE(53409)), t84310, uint32_t(1)); }), ({ const Value t84311[] = {Value(n3_42255)}; construct(global(NM(510), SITE(53410)), t84311, uint32_t(1)); })});
{ double x_42259 = (-2.0);
for (; (x_42259 <= 2.0); (x_42259 = (x_42259 + 1.0))) {
{ double y_42260 = (-2.0);
for (; (y_42260 <= 2.0); (y_42260 = (y_42260 + 1.0))) {
{ double z_42261 = (-2.0);
for (; (z_42261 <= 2.0); (z_42261 = (z_42261 + 1.0))) {
{
double b_42262 = ({ double t84316 = ({ double t84315 = std::fabs(x_42259); (t84315 + std::fabs(y_42260)); }); (t84316 + std::fabs(z_42261)); });
if (truthy(({ const bool t84322 = (!truthy(b_42262) || (b_42262 > 2.0)); t84322 ? Value(t84322) : ({ const bool t84321 = open11_42252; !t84321 ? Value(t84321) : ({ const Value t84320 = ({ const Value t84319 = ({ const Value t84318 = ({ const double t84317 = x_42259; truthy(t84317) ? Value(t84317) : Value((y_42260 > 0.0)); }); truthy(t84318) ? t84318 : Value((z_42261 > 0.0)); }); truthy(t84319) ? t84319 : Value((z_42261 < (-1.0))); }); truthy(t84320) ? t84320 : Value((y_42260 < (-1.0))); }); }); }))) {
continue;
}

Value p_42264 = listed({({ double t84323 = x_42259; f5872(t84323, element(get(R3_42248, NM(100), SITE(53411)), 0.0), L3_42249); }), ({ double t84324 = y_42260; f5872(t84324, element(get(R3_42248, NM(100), SITE(53412)), 1.0), W8_42250); }), (open11_42252 ? (truthy(z_42261) ? Value((-num(element(get(R3_42248, NM(100), SITE(53413)), 2.0)))) : element(get(R3_42248, NM(100), SITE(53414)), 2.0)) : ({ double t84325 = z_42261; f5872(t84325, element(get(R3_42248, NM(100), SITE(53415)), 2.0), H6_42251); }))}); Value d_42265 = ({ const Value t84326 = p_42264; ({ const Value t84327[] = {Value(function(w5873, "", 2, {R3_42248}, 2))}; invoke(t84326, NM(16), SITE(53416), t84327, uint32_t(1)); }); }); double far7_42266 = num(({ const Value t84328 = global(NM(14), SITE(53417)); ({ Arr* t84329 = array(1); spread(t84329, d_42265); const Value t84329r = invoke(t84328, NM(1725), SITE(53418), t84329->a, uint32_t(t84329->n)); keep(t84329); t84329r; }); })); double t_42267 = ((far7_42266 - d0_42254) / c2_42253); double g_42268 = ((({ Value t84330 = get(R3_42248, NM(2266), SITE(53419)); (num(t84330) * Jpow(num(get(R3_42248, NM(341), SITE(53420))), b_42262)); }) * d0_42254) / far7_42266); double side7_42269 = (num(element(d_42265, 0.0)) / far7_42266);
for (Walk t84331(listed({Value(0.0), Value(1.0)})); t84331.next();) { Value e_42275 = t84331.now();
{
double i_42276 = (((t_42267 + ((truthy(e_42275) ? (-side7_42269) : side7_42269) * 0.00025)) + 0.00025) * num(rate_42246)); double k_42277 = std::floor(i_42276); double f3_42278 = (i_42276 - k_42277);
double a2_42279 = (g_42268 * (1.0 + ((truthy(e_42275) ? side7_42269 : (-side7_42269)) * 0.35)));
for (Walk t84332(listed({listed({Value(k_42277), Value(((1.0 - f3_42278) * 0.6))}), listed({Value((k_42277 + 1.0)), Value(((0.4 * (1.0 - f3_42278)) + (0.6 * f3_42278)))}), listed({Value((k_42277 + 2.0)), Value((0.4 * f3_42278))})})); t84332.next();) { const Value t84333 = listOf(t84332.now()); Value j_42280 = element(t84333, 0.0); Value w_42281 = element(t84333, 1.0);
if (less(j_42280, Value(n3_42255), 0)) {
(void)({ const Value t84334 = element(out10_42256, e_42275); const Value t84335 = j_42280; const Value t84336 = element(t84334, t84335); const Value t84337 = add(t84336, Value((a2_42279 * num(w_42281)))); put(t84334, t84335, t84337); t84337; });
}
}
}
}
}
} }
} }
} }
if (truthy(get(R3_42248, NM(488), SITE(53421)))) {
for (Walk t84338(out10_42256); t84338.next();) { Value o_42282 = t84338.now();
{
double start3_42283 = ((2.2 * Jcbrt(((num(L3_42249) * num(W8_42250)) * num(H6_42251)))) / c2_42253);
double low9_42284 = 0.0; double sum5_42285 = 0.0;
Value tail3_42286 = ({ const Value t84339[] = {Value(n3_42255)}; construct(global(NM(510), SITE(53422)), t84339, uint32_t(1)); });
{ double i_42288 = std::floor((start3_42283 * num(rate_42246)));
for (; (i_42288 < n3_42255); (i_42288 = (i_42288 + 1.0))) {
{
double t_42289 = (i_42288 / num(rate_42246)); double a2_42290 = Jpow(10.0, (((-3.0) * t_42289) / num(get(R3_42248, NM(1471), SITE(53423))))); Value k_42291 = ({ const Value t84341[] = {Value((0.75 * Jpow(10.0, ((((-3.0) * t_42289) * ({ double t84342 = (1.0 / num(get(R3_42248, NM(1504), SITE(53424)))); (t84342 - (1.0 / num(get(R3_42248, NM(1471), SITE(53425))))); })) / 3.0)))), Value(0.12), Value(1.0)}; call(G.lim7_5186, undefined, t84341, uint32_t(3)); });
(void)(low9_42284 = ({ double t84344 = low9_42284; (t84344 + (({ double t84343 = ((num(call(rnd5_42247, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0); (t84343 - low9_42284); }) * num(k_42291))); }));
double v_42292 = ((({ double t84345 = low9_42284; (t84345 / std::sqrt((num(k_42291) / (2.0 - num(k_42291))))); }) * a2_42290) * Jmin(1.0, ((t_42289 - start3_42283) / 0.012)));
(void)({ const double t84346 = v_42292; put(tail3_42286, Value(i_42288), Value(t84346)); t84346; });
(void)(sum5_42285 = (sum5_42285 + (v_42292 * v_42292)));
}
} }
double g_42287 = ({ Value t84347 = get(R3_42248, NM(488), SITE(53426)); (num(t84347) / std::sqrt(sum5_42285)); });
{ double i_42293 = 0.0;
for (; (i_42293 < n3_42255); (i_42293 = (i_42293 + 1.0))) {
(void)({ const Value t84349 = o_42282; const Value t84350 = Value(i_42293); const Value t84351 = element(t84349, t84350); const Value t84352 = add(t84351, Value((num(element(tail3_42286, i_42293)) * g_42287))); put(t84349, t84350, t84352); t84352; });
} }
}
}
}
return out10_42256;
}
// function 164250
Value w5891(const Call& c) { (void)c;     Value q2_42361 = c[0]; 
return element(q2_42361, 1.0);
}
// sold 164464
Value f5908(Value c2_42457, Value d_42458) { Globals& G = *now_; 
const Value t84673 = c2_42457; needObject(t84673); Value P14_42459 = get(t84673, NM(633), SITE(53717)); Value G16_42460 = get(t84673, NM(425), SITE(53718)); Value a2_42461 = ({ const Value t84674[] = {P14_42459}; call(G.spot4_5242, undefined, t84674, uint32_t(1)); }); bool dealer2_42462 = equal(get(d_42458, NM(909), SITE(53719)), TX(4575)); Value b_42463 = (dealer2_42462 ? TX(4575) : (equal(get(d_42458, NM(909), SITE(53720)), TX(721)) ? TX(4424) : TX(3315))); Value f3_42464 = get(G16_42460, NM(359), SITE(53721)); Value z_42465 = ({ const Value t84675[] = {b_42463, add(a2_42461, Value(0.2))}; construct(G.Way2_4929, t84675, uint32_t(2)); }); Value X_42466 = add(({ Value t84676 = get(f3_42464, NM(7), SITE(53722)); add(t84676, get(f3_42464, NM(126), SITE(53723))); }), Value(0.2));
(void)({ const Value t84683 = ({ const Value t84681 = ({ const Value t84679 = ({ const Value t84677 = z_42465; ({ const Value t84678[] = {Value((-1.0))}; invoke(t84677, NM(644), SITE(53724), t84678, uint32_t(1)); }); }); ({ const Value t84680[] = {TX(762), Value(0.8)}; invoke(t84679, NM(922), SITE(53725), t84680, uint32_t(2)); }); }); ({ const Value t84682[] = {X_42466, Value(1.1)}; invoke(t84681, NM(918), SITE(53726), t84682, uint32_t(2)); }); }); ({ const Value t84684[] = {Value((-1.0))}; invoke(t84683, NM(644), SITE(53727), t84684, uint32_t(1)); }); });
Value kick_42467 = add(get(z_42465, NM(122), SITE(53728)), Value(0.45));
(void)({ const Value t84691 = ({ const Value t84689 = ({ const Value t84687 = ({ const Value t84685 = z_42465; ({ const Value t84686[] = {TX(765), Value(1.1)}; invoke(t84685, NM(922), SITE(53729), t84686, uint32_t(2)); }); }); ({ const Value t84688[] = {(dealer2_42462 ? TX(920) : TX(789)), Value(2.0), (dealer2_42462 ? made(SHAPE(104), {TX(93)}) : Value(object()))}; invoke(t84687, NM(922), SITE(53730), t84688, uint32_t(3)); }); }); ({ const Value t84690[] = {a2_42461, Value(1.2)}; invoke(t84689, NM(918), SITE(53731), t84690, uint32_t(2)); }); }); ({ const Value t84692[] = {Value(1.0)}; invoke(t84691, NM(644), SITE(53732), t84692, uint32_t(1)); }); });
Value t1_42468 = add(get(z_42465, NM(122), SITE(53733)), Value(1.6));
(void)({ const Value t84695 = ({ const Value t84693 = z_42465; ({ const Value t84694[] = {TX(58), Value(1.2)}; invoke(t84693, NM(922), SITE(53734), t84694, uint32_t(2)); }); }); ({ const Value t84696[] = {TX(61), Value(5.4)}; invoke(t84695, NM(922), SITE(53735), t84696, uint32_t(2)); }); });
Value t2_42469 = add(t1_42468, Value(3.4)); bool back5_42470 = equal(get(d_42458, NM(909), SITE(53736)), TX(3903)); Value len0_42471 = get(z_42465, NM(122), SITE(53737));
(void)({ const Value t84702 = ({ const Value t84699 = ({ const Value t84697 = z_42465; ({ const Value t84698[] = {Value((-1.0))}; invoke(t84697, NM(644), SITE(53738), t84698, uint32_t(1)); }); }); ({ const Value t84700[] = {(truthy(({ const Value t84701[] = {G16_42460}; call(G.pushed2_5247, undefined, t84701, uint32_t(1)); })) ? Value((num(get(get(G16_42460, NM(359), SITE(53739)), NM(7), SITE(53740))) - 0.25)) : get(G16_42460, NM(128), SITE(53741))), Value(1.6)}; invoke(t84699, NM(918), SITE(53742), t84700, uint32_t(2)); }); }); ({ const Value t84703[] = {Value(1.0)}; invoke(t84702, NM(75), SITE(53743), t84703, uint32_t(1)); }); });
Value go4_42472 = add(get(z_42465, NM(122), SITE(53744)), Value(0.4)); Value len2_42473 = add(go4_42472, Value(3.4)); Value foot8_42474 = ({ const Value t84704[] = {G16_42460}; call(G.pushed2_5247, undefined, t84704, uint32_t(1)); }); bool girls_42475 = (equal(get(d_42458, NM(909), SITE(53745)), TX(721)) && !truthy(foot8_42474)); Value line8_42476 = ({ Value t84705 = made(SHAPE(1010), {TX(4576), TX(4577), TX(4578), TX(4579)}); element(t84705, get(d_42458, NM(909), SITE(53746))); });
return made(SHAPE(1008), {len2_42473, ({ const Value t84706[] = {P14_42459, G16_42460}; call(G.look5_5243, undefined, t84706, uint32_t(2)); }), (girls_42475 ? listed({add(kick_42467, Value(2.2))}) : (truthy(foot8_42474) ? null : listed({add(go4_42472, Value(0.1))}))), Value((truthy(foot8_42474) ? 0.0 : (num(len2_42473) - 0.1))), ({ Arr* t84707 = array(2); t84707->push(listed({(back5_42470 ? add(t1_42468, Value(0.9)) : add(kick_42467, Value(0.5))), b_42463, line8_42476})); spread(t84707, (equal(get(d_42458, NM(909), SITE(53747)), TX(721)) ? listed({listed({add(kick_42467, Value(3.6)), TX(721), TX(4580)})}) : (dealer2_42462 ? listed({listed({add(t1_42468, Value(1.2)), b_42463, TX(4581)})}) : Value(array())))); Value{t84707}; }), ({ Arr* t84708 = array(4); t84708->push(listed({kick_42467, TX(4417), Value(0.0), Value(0.6)})); t84708->push(listed({t1_42468, TX(693), Value(2.0), Value(0.7)})); t84708->push(listed({t2_42469, TX(951), Value(0.0), Value(0.7)})); spread(t84708, (truthy(foot8_42474) ? Value(array()) : listed({listed({get(z_42465, NM(122), SITE(53748)), TX(1066), Value(0.0), Value(0.4)})}))); Value{t84708}; }), Value(function(w5909, "at", 1, {G16_42460, go4_42472, z_42465, a2_42461, t1_42468, kick_42467, t2_42469, Value(back5_42470), Value(dealer2_42462), len0_42471, d_42458, f3_42464, Value(girls_42475), foot8_42474, b_42463, P14_42459}, 0))});
}
// function 164503
Value w5918(const Call& c) { (void)c;   const Value l2_42496 = c.fn->held_()[0];  Value q2_42497 = c[0]; 
return Value(({ Value t84790 = get(q2_42497, NM(49), SITE(53803)); equal(t84790, get(l2_42496, NM(49), SITE(53804))); }));
}
// passOn 299
Value w6141(const Call& c) { (void)c;     Value F6_43247 = c[0]; 
for (Walk t87619(listed({TX(4810), TX(4811), TX(4812), TX(4813), TX(4408), TX(5040)})); t87619.next();) { Value k_43248 = t87619.now();
(void)({ const Value t87620 = get(F6_43247, NM(631), SITE(56715)); ({ const Value t87621[] = {k_43248, Value(function(w6142, "", 1, {F6_43247, k_43248}, 2))}; invoke(t87620, NM(2354), SITE(56716), t87621, uint32_t(2)); }); });
}
return undefined;
}
// function 873
Value w6224(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double L3_43556 = num(c.fn->held_()[0]); const double lh_43555 = num(c.fn->held_()[1]); const Value w_43553 = c.fn->held_()[2]; const double R3_43557 = num(c.fn->held_()[3]); const double W8_43558 = num(c.fn->held_()[4]); const Value h4_43554 = c.fn->held_()[5];  Value b_43561 = c[0]; 
(void)({ const Value t88329 = get(self, NM(401), SITE(57433)); ({ const Value t88330[] = {Value(function(w6225, "", 2, {b_43561, Value(L3_43556), Value(lh_43555), w_43553, Value(R3_43557)}, 2))}; invoke(t88329, NM(21), SITE(57434), t88330, uint32_t(1)); }); });
(void)({ const Value t88331 = TX(5112); set(b_43561, NM(25), t88331, SITE(57435)); t88331; });
{ double s2_43564 = 1.0;
for (; (s2_43564 < 11.0); (s2_43564 = (s2_43564 + 1.0))) {
(void)({ const Value t88333 = b_43561; ({ const Value t88334[] = {Value((W8_43558 - ((W8_43558 * s2_43564) / 11.7))), Value(0.0), Value(1.0), h4_43554}; invoke(t88333, NM(44), SITE(57436), t88334, uint32_t(4)); }); });
} }
return undefined;
}
// function 926
Value w6230(const Call& c) { Globals& G = *now_; (void)c;   const double base10_43593 = num(c.fn->held_()[0]); const Value w_43588 = c.fn->held_()[1]; const bool two7_43590 = truthy(c.fn->held_()[2]); const Value h4_43589 = c.fn->held_()[3];  Value q2_43601 = c[0]; 
(void)({ const Value t88449 = get(G.C_30, NM(48), SITE(57509)); set(q2_43601, NM(25), t88449, SITE(57510)); t88449; });
(void)({ const Value t88450 = q2_43601; ({ const Value t88451[] = {Value(0.0), Value(base10_43593), w_43588, Value(1.0)}; invoke(t88450, NM(44), SITE(57511), t88451, uint32_t(4)); }); });
Value marks5_43602 = (two7_43590 ? listed({listed({Value(0.0), TX(2724)}), listed({Value(0.5), TX(5116)}), listed({Value(1.0), TX(2724)})}) : listed({listed({Value(0.0), TX(2)}), listed({Value(0.25), TX(2)}), listed({Value(0.5), TX(2)}), listed({Value(0.75), TX(2)})}));
if (!two7_43590) {
(void)({ const Value t88452 = listed({TX(5117), TX(5118), TX(2669), TX(3931)}); ({ const Value t88453[] = {Value(function(w6231, "", 2, {q2_43601, w_43588, h4_43589}, 2))}; invoke(t88452, NM(21), SITE(57512), t88453, uint32_t(1)); }); });
}
for (Walk t88454(marks5_43602); t88454.next();) { const Value t88455 = listOf(t88454.now()); Value f3_43605 = element(t88455, 0.0); Value n4_43606 = element(t88455, 1.0);
{
(void)({ const Value t88456 = TX(1485); set(q2_43601, NM(25), t88456, SITE(57513)); t88456; });
if (truthy(({ const Value t88457 = f3_43605; !truthy(t88457) ? t88457 : Value(less(f3_43605, Value(1.0), 0)); }))) {
(void)({ const Value t88458 = q2_43601; ({ const Value t88459[] = {Value((num(w_43588) * num(f3_43605))), Value(0.0), Value(1.0), Value(base10_43593)}; invoke(t88458, NM(44), SITE(57514), t88459, uint32_t(4)); }); });
}
(void)({ const Value t88460[] = {q2_43601, n4_43606, ({ const Value t88461[] = {Value(({ double t88462 = (num(f3_43605) * num(w_43588)); (t88462 + (truthy(f3_43605) ? 0.0 : 0.0)); })), Value(0.0), w_43588}; call(G.clamp_34, undefined, t88461, uint32_t(3)); }), Value((num(h4_43589) - 5.0)), Value(11.0), get(G.C_30, NM(250), SITE(57515)), (equal(f3_43605, Value(0.0)) ? TX(12) : (equal(f3_43605, Value(1.0)) ? TX(9) : TX(11)))}; call(G.label_52, undefined, t88460, uint32_t(7)); });
}
}
return undefined;
}
// Y 991
Value w6243(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double y02_43639 = num(c.fn->held_()[0]); const Value k_43638 = c.fn->held_()[1]; const double H6_43626 = num(c.fn->held_()[2]);  Value v_43644 = c[0]; 
return Value((y02_43639 - (num(({ const Value t88546[] = {Value((num(v_43644) / num(element(get(self, NM(13), SITE(57607)), k_43638))))}; call(G.clamp_34, undefined, t88546, uint32_t(1)); })) * (H6_43626 - 20.0))));
}
// part 1533
Value f6299(double m3_43973, Value n3_43974, double hot3_43975, Value clk2_43698, Value p_43965, Value W8_43968, Value dim12_43969) { 
{ double k_43977 = 0.0;
for (; (k_43977 <= 4.0); (k_43977 = (k_43977 + 1.0))) {
{
Value w2_43978 = ({ const Value t89299[] = {Value(((m3_43973 - 34.0) + (k_43977 * 17.0)))}; call(clk2_43698, undefined, t89299, uint32_t(1)); }); double c2_43979 = std::cos(num(w2_43978)); double s2_43980 = std::sin(num(w2_43978));
(void)({ const Value t89300 = p_43965; ({ const Value t89301[] = {((k_43977 == hot3_43975) ? TX(5346) : W8_43968), Value((truthy(Jmod(k_43977, 2.0)) ? 1.0 : 1.9)), Value(((-108.0) + (c2_43979 * 37.0))), Value(((-38.0) + (s2_43980 * 37.0))), Value(((-108.0) + (c2_43979 * 31.5))), Value(((-38.0) + (s2_43980 * 31.5)))}; invoke(t89300, NM(48), SITE(58067), t89301, uint32_t(6)); }); });
}
} }
Value w_43976 = ({ const Value t89302[] = {Value(m3_43973)}; call(clk2_43698, undefined, t89302, uint32_t(1)); });
(void)({ const Value t89303 = p_43965; ({ const Value t89304[] = {n3_43974, Value(((-108.0) + (std::cos(num(w_43976)) * 17.0))), Value(((-38.0) + (std::sin(num(w_43976)) * 17.0))), Value(6.6), dim12_43969, made(SHAPE(1123), {Value(5.2), Value(20.0)})}; invoke(t89303, NM(596), SITE(58068), t89304, uint32_t(6)); }); });
return undefined;
}
// X 4763
Value w6562(const Call& c) { (void)c;     Value f3_45653 = c[0]; 
return Value(((-78.0) + (156.0 * num(f3_45653))));
}
// back 5939
Value w6658(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46158 = c[0]; Value S37_46159 = c[1]; Value D9_46160 = c[2]; 
(void)({ const Value t94872 = p_46158; ({ const Value t94873[] = {row({-140.0, 99.0, -140.0, -52.0, -106.0, -99.0, 106.0, -99.0, 140.0, -52.0, 140.0, 99.0}), Value(11.0), TX(6198), TX(6199), Value(1.4)}; invoke(t94872, NM(278), SITE(61487), t94873, uint32_t(5)); }); });
(void)({ const Value t94874 = p_46158; ({ const Value t94875[] = {Value((-92.0)), Value((-90.0)), Value(184.0), Value(42.0), Value(4.0), TX(6200), TX(6201)}; invoke(t94874, NM(82), SITE(61488), t94875, uint32_t(7)); }); });
(void)({ const Value t94876 = p_46158; ({ const Value t94877[] = {row({-130.0, 90.0, -130.0, -34.0, -122.0, -42.0, 122.0, -42.0, 130.0, -34.0, 130.0, 90.0}), Value(5.0), ({ const Value t94878 = p_46158; ({ const Value t94879[] = {Value(0.0), Value((-42.0)), Value(0.0), Value(90.0), TX(6202), TX(6203)}; invoke(t94878, NM(1062), SITE(61489), t94879, uint32_t(6)); }); }), TX(4055)}; invoke(t94876, NM(278), SITE(61490), t94877, uint32_t(4)); }); });
(void)({ const Value t94880 = get(p_46158, NM(7), SITE(61491)); invoke(t94880, NM(31), SITE(61492), nullptr, uint32_t(0)); });
(void)({ const Value t94881 = get(p_46158, NM(7), SITE(61493)); invoke(t94881, NM(290), SITE(61494), nullptr, uint32_t(0)); });
for (Walk t94882(listed({Value((-1.0)), Value(1.0)})); t94882.next();) { Value m3_46163 = t94882.now();
(void)({ const Value t94883 = p_46158; ({ const Value t94884[] = {TX(6204), Value(1.4), Value((num(m3_46163) * 12.0)), Value((-32.0)), Value((num(m3_46163) * 66.0)), Value(92.0)}; invoke(t94883, NM(48), SITE(61495), t94884, uint32_t(6)); }); });
}
(void)({ const Value t94885 = p_46158; ({ const Value t94886[] = {TX(6205), Value(1.0), Value((-130.0)), Value((-32.0)), Value(130.0), Value((-32.0))}; invoke(t94885, NM(48), SITE(61496), t94886, uint32_t(6)); }); });
(void)({ const Value t94887 = get(p_46158, NM(7), SITE(61497)); invoke(t94887, NM(38), SITE(61498), nullptr, uint32_t(0)); });
(void)({ const Value t94888[] = {Value(26.0), Value(function(w6659, "", 2, {p_46158, S37_46159, self}, 2))}; call(G.rowOf_137, undefined, t94888, uint32_t(2)); });
(void)({ const Value t94889[] = {Value(14.0), Value(function(w6660, "", 2, {p_46158, self}, 2))}; call(G.rowOf_137, undefined, t94889, uint32_t(2)); });
double n3_46161 = ({ Value t94890 = get(S37_46159, NM(288), SITE(61499)); (num(t94890) / num(get(S37_46159, NM(2534), SITE(61500)))); }); double e_46162 = Jmax(num(({ const Value t94891 = p_46158; ({ const Value t94892[] = {S37_46159, Value((108.0 / n3_46161)), Value(9.0), Value(0.75)}; invoke(t94891, NM(304), SITE(61501), t94892, uint32_t(4)); }); })), 1.0);
{ double i_46168 = 0.0;
for (; (i_46168 <= n3_46161); (void)(i_46168 = (i_46168 + e_46162))) {
(void)({ const Value t94894 = p_46158; ({ const Value t94895[] = {Value(({ double t94897 = ({ double t94896 = i_46168; (t94896 * num(get(S37_46159, NM(2534), SITE(61502)))); }); (t94897 / num(get(S37_46159, NM(2511), SITE(61503)))); })), Value((((-42.0) - (62.0 * (1.0 - (i_46168 / n3_46161)))) - 13.0)), Value((79.0 - (98.0 * (i_46168 / n3_46161)))), Value(9.0), (({ double t94899 = ({ double t94898 = i_46168; (t94898 * num(get(S37_46159, NM(2534), SITE(61504)))); }); less(Value(t94899), get(S37_46159, NM(1097), SITE(61505)), 3); }) ? TX(6206) : TX(6207)), ({ Obj* t94900 = object(2); copyInto(t94900, G.SQUARE_131); t94900->put(NM(272), Value(1.0)); Value{t94900}; })}; invoke(t94894, NM(2508), SITE(61506), t94895, uint32_t(6)); }); });
} }
(void)({ const Value t94901 = p_46158; ({ const Value t94902[] = {({ const Value t94903[] = {D9_46160}; call(G.two_122, undefined, t94903, uint32_t(1)); }), Value(110.0), Value(40.0), Value(7.8), TX(6208), made(SHAPE(1115), {Value(32.0)})}; invoke(t94901, NM(596), SITE(61507), t94902, uint32_t(6)); }); });
return undefined;
}
// function 6228
Value w6698(const Call& c) { (void)c;   const Value p_46303 = c.fn->held_()[0]; const Value f3_46307 = c.fn->held_()[1];  Value i_46310 = c[0]; Value q2_46311 = c[1]; 
return ({ const Value t95306 = p_46303; ({ const Value t95307[] = {Value((78.0 + (num(i_46310) * 7.8))), Value(6.0), Value(6.0), Value(13.0), (less(q2_46311, f3_46307, 0) ? TX(6278) : TX(6272))}; invoke(t95306, NM(214), SITE(61782), t95307, uint32_t(5)); }); });
}
// num 6970
Value w6777(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46706 = c[0]; Value x_46707 = c[1]; Value y_46708 = c[2]; Value h4_46709 = c[3]; Value c2_46710 = c[4]; Value t96261 = c[5]; if (t96261.undef()) t96261 = G.DIN2_161; Value st4_46711 = t96261; 
return Value((({ double t96264 = (num(h4_46709) * num(get(self, NM(2551), SITE(62698)))); (t96264 < (G.LEAST2_159 * 0.98)); }) ? 0.0 : ({ ({ const Value t96262 = self; ({ const Value t96263[] = {s2_46706, x_46707, y_46708, h4_46709, c2_46710, st4_46711}; invoke(t96262, NM(2508), SITE(62697), t96263, uint32_t(6)); }); }); (1.0); })));
}
// chief 7453
Value w6830(const Call& c) { Globals& G = *now_; (void)c;     Value i_46917 = c[0]; Value C5_46918 = c[1]; 
Value dial_46919 = ({ const Value t96632 = ({ Value t96630; t96630 = ({ const Value t96631 = C5_46918; if (t96631.none()) goto L96629; get(t96631, NM(2054), SITE(63036)); }); L96629: t96630; }); truthy(t96632) ? t96632 : listed({Value(0.0), Value((-26.0)), Value(9.0)}); }); Value L3_46920 = ({ const Value t96633[] = {i_46917}; call(G.norm_183, undefined, t96633, uint32_t(1)); }); Value put6_46921 = element(G.ADDED_193, i_46917);
if (truthy(put6_46921)) {
return made(SHAPE(1196), {element(put6_46921, 0.0), element(put6_46921, 1.0), element(put6_46921, 2.0), (truthy(element(put6_46921, 3.0)) ? ({ const Value t96634 = L3_46920; ({ const Value t96635[] = {Value(function(w6831, "", 1, {put6_46921}, 2))}; invoke(t96634, NM(500), SITE(63037), t96635, uint32_t(1)); }); }) : Value((-1.0)))});
}
Value on13_46922 = ({ const Value t96636 = L3_46920; ({ const Value t96637[] = {Value(function(w6832, "", 1, {}, 2))}; invoke(t96636, NM(500), SITE(63038), t96637, uint32_t(1)); }); });
if ((less(on13_46922, Value(0.0), 3) && !equal(get(element(L3_46920, on13_46922), NM(1962), SITE(63039)), TX(5106)))) {
{
Value c3_46927 = element(L3_46920, on13_46922);
return made(SHAPE(1197), {(truthy(get(c3_46927, NM(539), SITE(63044))) ? ({ Value t96638 = get(get(C5_46918, NM(539), SITE(63040)), NM(7), SITE(63041)); add(t96638, get(c3_46927, NM(7), SITE(63042))); }) : get(c3_46927, NM(7), SITE(63043))), (truthy(get(c3_46927, NM(539), SITE(63049))) ? ({ Value t96639 = get(get(C5_46918, NM(539), SITE(63045)), NM(8), SITE(63046)); add(t96639, get(c3_46927, NM(8), SITE(63047))); }) : get(c3_46927, NM(8), SITE(63048))), Value((({ double t96641 = (truthy(get(c3_46927, NM(539), SITE(63051))) ? 99.0 : (num(get(c3_46927, NM(4), SITE(63050))) / 2.0)); Jmin(t96641, ({ Value t96640 = get(c3_46927, NM(182), SITE(63052)); (num(t96640) * (truthy(get(c3_46927, NM(539), SITE(63053))) ? 1.5 : (equal(i_46917, Value(23.0)) ? 1.2 : 0.78))); })); }) / 1.35)), (truthy(get(c3_46927, NM(2554), SITE(63054))) ? Value((-1.0)) : on13_46922), get(c3_46927, NM(539), SITE(63055)), Value(1.0)});
}
}
Box* n3_46923 = box(({ const Value t96642 = L3_46920; ({ const Value t96643[] = {Value(function(w6833, "", 1, {}, 2))}; invoke(t96642, NM(500), SITE(63056), t96643, uint32_t(1)); }); }));
if (less(n3_46923->v, Value(0.0), 0)) {
{
Box* best2_46929 = box(Value(INFINITY));
(void)({ const Value t96644 = L3_46920; ({ const Value t96645[] = {Value(function(w6834, "", 2, {dial_46919, Value(reinterpret_cast<uint64_t>(best2_46929), 0), Value(reinterpret_cast<uint64_t>(n3_46923), 0)}, 2))}; invoke(t96644, NM(21), SITE(63057), t96645, uint32_t(1)); }); });
}
}
Value c2_46924 = element(L3_46920, n3_46923->v);
return (!truthy(c2_46924) ? made(SHAPE(1196), {element(dial_46919, 0.0), element(dial_46919, 1.0), element(dial_46919, 2.0), Value((-1.0))}) : made(SHAPE(1198), {(truthy(get(c2_46924, NM(1962), SITE(63059))) ? get(c2_46924, NM(7), SITE(63058)) : element(dial_46919, 0.0)), (truthy(get(c2_46924, NM(1962), SITE(63061))) ? get(c2_46924, NM(8), SITE(63060)) : element(dial_46919, 1.0)), (truthy(get(c2_46924, NM(1962), SITE(63064))) ? Value(({ Value t96647 = get(c2_46924, NM(126), SITE(63062)); Jmax(num(t96647), ({ Value t96646 = element(dial_46919, 2.0); Jmin(num(t96646), (num(get(c2_46924, NM(126), SITE(63063))) * 1.1)); })); })) : element(dial_46919, 2.0)), n3_46923->v, get(c2_46924, NM(539), SITE(63065))}));
}
// kitOf2 9184
Value w7022(const Call& c) { Globals& G = *now_; (void)c;     Value w_47925 = c[0]; Value t_47926 = c[1]; 
Value id_47927 = get(get(w_47925, NM(78), SITE(65138)), NM(49), SITE(65139)); bool big3_47928 = less(get(({ const Value t99005 = w_47925; ({ const Value t99006[] = {get(t_47926, NM(77), SITE(65140))}; invoke(t99005, NM(116), SITE(65141), t99006, uint32_t(1)); }); }), NM(505), SITE(65142)), Value(0.5), 1); Value k_47929 = (equal(id_47927, TX(653)) ? get(G.KITS2_297, NM(1311), SITE(65143)) : ((equal(id_47927, TX(34)) || equal(id_47927, TX(33))) ? get(G.KITS2_297, NM(2439), SITE(65144)) : (equal(id_47927, TX(70)) ? get(G.KITS2_297, NM(1312), SITE(65145)) : (equal(id_47927, TX(53)) ? get(G.KITS2_297, NM(276), SITE(65146)) : ((!big3_47928 && less(({ const Value t99007[] = {get(w_47925, NM(106), SITE(65150)), Value(1240.0), Value(double(i32(num(get(t_47926, NM(77), SITE(65151)))) | i32(0.0)))}; call(G.hash_226, undefined, t99007, uint32_t(3)); }), Value(0.45), 0)) ? get(G.KITS2_297, NM(276), SITE(65147)) : (equal(id_47927, TX(42)) ? get(G.KITS2_297, NM(1688), SITE(65148)) : get(G.KITS2_297, NM(2652), SITE(65149))))))));
return ({ Obj* t99008 = object(5); copyInto(t99008, k_47929); t99008->put(NM(271), (truthy(({ const Value t99009[] = {t_47926}; call(G.warm_291, undefined, t99009, uint32_t(1)); })) ? G.WARMLIGHT_295 : G.COOLLIGHT_296)); t99008->put(NM(1454), Value(((({ Value t99010 = get(t_47926, NM(75), SITE(65152)); (num(t99010) - num(get(t_47926, NM(77), SITE(65153)))); }) > 300.0) ? 120.0 : 0.0))); t99008->put(NM(80), Value((less(({ const Value t99011[] = {get(w_47925, NM(106), SITE(65154)), Value(1241.0), Value(double(i32(num(get(t_47926, NM(77), SITE(65155)))) | i32(0.0)))}; call(G.hash_226, undefined, t99011, uint32_t(3)); }), Value(0.7), 0) ? 1.0 : (-1.0)))); t99008->put(NM(30), Value(big3_47928)); Value{t99008}; });
}
// function 12303
Value w7212(const Call& c) { (void)c;     Value v_48839 = c[0]; 
return Value((num(v_48839) * 0.8));
}
// function 13513
Value w7301(const Call& c) { (void)c;     Value p_49348 = c[0]; Value q2_49349 = c[1]; 
return Value(({ Value t102126 = element(q2_49349, 1.0); (num(t102126) - num(element(p_49348, 1.0))); }));
}
// marterl 14162
Value w7358(const Call& c) { Globals& G = *now_; (void)c;     Value K_49705 = c[0]; Value q2_49706 = c[1]; Value T4_49707 = c[2]; 
const Value t103052 = K_49705; needObject(t103052); Value c2_49708 = get(t103052, NM(128), SITE(67924)); Value L3_49709 = get(t103052, NM(171), SITE(67925)); Value css12_49710 = get(t103052, NM(233), SITE(67926)); const Value t103053 = T4_49707; needObject(t103053); Value x_49711 = get(t103053, NM(7), SITE(67927)); Value y_49712 = get(t103053, NM(8), SITE(67928)); Value m3_49713 = get(t103053, NM(235), SITE(67929)); Value fill_49714 = get(t103053, NM(161), SITE(67930)); Value ink_49715 = get(t103053, NM(239), SITE(67931));
(void)({ const Value t103054 = ink_49715; set(c2_49708, NM(158), t103054, SITE(67932)); t103054; });
(void)({ const double t103055 = 1.0; set(c2_49708, NM(162), Value(t103055), SITE(67933)); t103055; });
(void)({ const Value t103056 = T4_49707; ({ const Value t103057[] = {x_49711, y_49712, Value(0.5)}; invoke(t103056, NM(315), SITE(67934), t103057, uint32_t(3)); }); });
(void)({ const Value t103059 = ({ const Value t103058[] = {listed({Value(112.0), Value(82.0), Value(56.0)})}; call(fill_49714, undefined, t103058, uint32_t(1)); }); set(c2_49708, NM(25), t103059, SITE(67935)); t103059; });
(void)({ const Value t103060 = c2_49708; invoke(t103060, NM(159), SITE(67936), nullptr, uint32_t(0)); });
(void)({ const Value t103061 = c2_49708; ({ const Value t103062[] = {Value((num(x_49711) - (0.1 * num(m3_49713)))), Value((num(y_49712) - (2.95 * num(m3_49713)))), Value((0.2 * num(m3_49713))), Value((2.95 * num(m3_49713)))}; invoke(t103061, NM(214), SITE(67937), t103062, uint32_t(4)); }); });
(void)({ const Value t103063 = c2_49708; invoke(t103063, NM(161), SITE(67938), nullptr, uint32_t(0)); });
(void)({ const Value t103064 = c2_49708; invoke(t103064, NM(159), SITE(67939), nullptr, uint32_t(0)); });
(void)({ const Value t103065 = c2_49708; ({ const Value t103066[] = {Value((num(x_49711) - (0.62 * num(m3_49713)))), Value((num(y_49712) - (2.35 * num(m3_49713))))}; invoke(t103065, NM(166), SITE(67940), t103066, uint32_t(2)); }); });
(void)({ const Value t103067 = c2_49708; ({ const Value t103068[] = {x_49711, Value((num(y_49712) - (2.9 * num(m3_49713))))}; invoke(t103067, NM(165), SITE(67941), t103068, uint32_t(2)); }); });
(void)({ const Value t103069 = c2_49708; ({ const Value t103070[] = {add(x_49711, Value((0.62 * num(m3_49713)))), Value((num(y_49712) - (2.35 * num(m3_49713))))}; invoke(t103069, NM(165), SITE(67942), t103070, uint32_t(2)); }); });
(void)({ const Value t103071 = c2_49708; ({ const Value t103072[] = {add(x_49711, Value((0.5 * num(m3_49713)))), Value((num(y_49712) - (1.3 * num(m3_49713))))}; invoke(t103071, NM(165), SITE(67943), t103072, uint32_t(2)); }); });
(void)({ const Value t103073 = c2_49708; ({ const Value t103074[] = {Value((num(x_49711) - (0.5 * num(m3_49713)))), Value((num(y_49712) - (1.3 * num(m3_49713))))}; invoke(t103073, NM(165), SITE(67944), t103074, uint32_t(2)); }); });
(void)({ const Value t103075 = c2_49708; invoke(t103075, NM(164), SITE(67945), nullptr, uint32_t(0)); });
(void)({ const Value t103076 = c2_49708; invoke(t103076, NM(161), SITE(67946), nullptr, uint32_t(0)); });
(void)({ const Value t103077 = c2_49708; invoke(t103077, NM(163), SITE(67947), nullptr, uint32_t(0)); });
(void)({ const Value t103078 = c2_49708; invoke(t103078, NM(159), SITE(67948), nullptr, uint32_t(0)); });
(void)({ const Value t103079 = c2_49708; ({ const Value t103080[] = {Value((num(x_49711) - (0.85 * num(m3_49713)))), Value((num(y_49712) - (2.3 * num(m3_49713))))}; invoke(t103079, NM(166), SITE(67949), t103080, uint32_t(2)); }); });
(void)({ const Value t103081 = c2_49708; ({ const Value t103082[] = {x_49711, Value((num(y_49712) - (3.1 * num(m3_49713))))}; invoke(t103081, NM(165), SITE(67950), t103082, uint32_t(2)); }); });
(void)({ const Value t103083 = c2_49708; ({ const Value t103084[] = {add(x_49711, Value((0.85 * num(m3_49713)))), Value((num(y_49712) - (2.3 * num(m3_49713))))}; invoke(t103083, NM(165), SITE(67951), t103084, uint32_t(2)); }); });
(void)({ const Value t103085 = c2_49708; ({ const Value t103086[] = {add(x_49711, Value((0.74 * num(m3_49713)))), Value((num(y_49712) - (2.16 * num(m3_49713))))}; invoke(t103085, NM(165), SITE(67952), t103086, uint32_t(2)); }); });
(void)({ const Value t103087 = c2_49708; ({ const Value t103088[] = {x_49711, Value((num(y_49712) - (2.86 * num(m3_49713))))}; invoke(t103087, NM(165), SITE(67953), t103088, uint32_t(2)); }); });
(void)({ const Value t103089 = c2_49708; ({ const Value t103090[] = {Value((num(x_49711) - (0.74 * num(m3_49713)))), Value((num(y_49712) - (2.16 * num(m3_49713))))}; invoke(t103089, NM(165), SITE(67954), t103090, uint32_t(2)); }); });
(void)({ const Value t103091 = c2_49708; invoke(t103091, NM(164), SITE(67955), nullptr, uint32_t(0)); });
(void)({ const Value t103094 = (less(get(K_49705, NM(332), SITE(67956)), Value(0.4), 1) ? ({ const Value t103092[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(fill_49714, undefined, t103092, uint32_t(1)); }) : ({ const Value t103093[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(fill_49714, undefined, t103093, uint32_t(1)); })); set(c2_49708, NM(25), t103094, SITE(67957)); t103094; });
(void)({ const Value t103095 = c2_49708; invoke(t103095, NM(161), SITE(67958), nullptr, uint32_t(0)); });
(void)({ const Value t103096 = c2_49708; invoke(t103096, NM(163), SITE(67959), nullptr, uint32_t(0)); });
(void)({ const Value t103098 = ({ const Value t103097[] = {listed({Value(214.0), Value(198.0), Value(170.0)})}; call(fill_49714, undefined, t103097, uint32_t(1)); }); set(c2_49708, NM(158), t103098, SITE(67960)); t103098; });
(void)({ const double t103099 = Jmax(1.0, (0.1 * num(m3_49713))); set(c2_49708, NM(162), Value(t103099), SITE(67961)); t103099; });
(void)({ const Value t103100 = c2_49708; invoke(t103100, NM(159), SITE(67962), nullptr, uint32_t(0)); });
(void)({ const Value t103101 = c2_49708; ({ const Value t103102[] = {x_49711, Value((num(y_49712) - (1.35 * num(m3_49713))))}; invoke(t103101, NM(166), SITE(67963), t103102, uint32_t(2)); }); });
(void)({ const Value t103103 = c2_49708; ({ const Value t103104[] = {x_49711, Value((num(y_49712) - (2.3 * num(m3_49713))))}; invoke(t103103, NM(165), SITE(67964), t103104, uint32_t(2)); }); });
(void)({ const Value t103105 = c2_49708; ({ const Value t103106[] = {Value((num(x_49711) - (0.36 * num(m3_49713)))), Value((num(y_49712) - (2.1 * num(m3_49713))))}; invoke(t103105, NM(166), SITE(67965), t103106, uint32_t(2)); }); });
(void)({ const Value t103107 = c2_49708; ({ const Value t103108[] = {add(x_49711, Value((0.36 * num(m3_49713)))), Value((num(y_49712) - (2.1 * num(m3_49713))))}; invoke(t103107, NM(165), SITE(67966), t103108, uint32_t(2)); }); });
(void)({ const Value t103109 = c2_49708; invoke(t103109, NM(163), SITE(67967), nullptr, uint32_t(0)); });
if (less(get(K_49705, NM(332), SITE(67968)), Value(0.4), 0)) {
{
(void)({ const Value t103111 = ({ const Value t103110[] = {listed({Value(206.0), Value(70.0), Value(66.0)})}; call(fill_49714, undefined, t103110, uint32_t(1)); }); set(c2_49708, NM(25), t103111, SITE(67969)); t103111; });
{ double e_49716 = (-2.0);
for (; (e_49716 < 3.0); (e_49716 = (e_49716 + 1.0))) {
{
(void)({ const Value t103113 = c2_49708; invoke(t103113, NM(159), SITE(67970), nullptr, uint32_t(0)); });
(void)({ const Value t103114 = c2_49708; ({ const Value t103115[] = {add(x_49711, Value(((e_49716 * 0.13) * num(m3_49713)))), Value((num(y_49712) - ((1.2 + (double(i32(e_49716) & i32(1.0)) * 0.1)) * num(m3_49713)))), Value((0.09 * num(m3_49713))), Value(0.0), Value(G.TAU11_539)}; invoke(t103114, NM(175), SITE(67971), t103115, uint32_t(5)); }); });
(void)({ const Value t103116 = c2_49708; invoke(t103116, NM(161), SITE(67972), nullptr, uint32_t(0)); });
}
} }
}
}
if (less(get(L3_49709, NM(203), SITE(67973)), Value(0.01), 1)) {
{
(void)({ const Value t103120 = ({ const Value t103117[] = {listed({Value(255.0), Value(90.0), Value(60.0)}), Value((0.9 * num(({ const Value t103118 = L3_49709; ({ const Value t103119[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t103118, NM(101), SITE(67974), t103119, uint32_t(4)); }); }))))}; call(css12_49710, undefined, t103117, uint32_t(2)); }); set(c2_49708, NM(25), t103120, SITE(67975)); t103120; });
(void)({ const Value t103121 = c2_49708; ({ const Value t103122[] = {Value((num(x_49711) - 1.0)), Value((num(y_49712) - (1.5 * num(m3_49713)))), Value(2.0), Value(2.0)}; invoke(t103121, NM(44), SITE(67976), t103122, uint32_t(4)); }); });
}
}
return undefined;
}
// bigbridge 15528
Value w7424(const Call& c) { Globals& G = *now_; (void)c;     Value K_50287 = c[0]; Value i_50288 = c[1]; Value T4_50289 = c[2]; 
Value P14_50290 = f126(K_50287, T4_50289, made(SHAPE(183), {Value((less(({ const Value t105039 = T4_50289; ({ const Value t105040[] = {Value(1.0)}; invoke(t105039, NM(126), SITE(69359), t105040, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double D9_50291 = 54.0; Value col_50292 = listed({Value(128.0), Value(158.0), Value(158.0)});
(void)({ const Value t105041 = P14_50290; ({ const Value t105042[] = {listed({listed({Value((-520.0)), Value((D9_50291 - 12.0))}), listed({Value((-162.0)), Value(D9_50291)}), listed({Value(162.0), Value(D9_50291)}), listed({Value(520.0), Value((D9_50291 - 14.0))}), listed({Value(520.0), Value((D9_50291 - 17.0))}), listed({Value(162.0), Value((D9_50291 - 4.0))}), listed({Value((-162.0)), Value((D9_50291 - 4.0))}), listed({Value((-520.0)), Value((D9_50291 - 15.0))})}), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t105041, NM(245), SITE(69360), t105042, uint32_t(2)); }); });
{ double e_50293 = 0.0;
for (; (e_50293 < 9.0); (e_50293 = (e_50293 + 1.0))) {
for (Walk t105044(listed({Value((-1.0)), Value(1.0)})); t105044.next();) { Value d_50294 = t105044.now();
if ((e_50293 > 1.0)) {
(void)({ const Value t105045 = P14_50290; ({ const Value t105046[] = {Value(((num(d_50294) * (170.0 + (e_50293 * 38.0))) - 2.0)), Value((-8.0)), Value(4.0), Value(((D9_50291 - 5.0) - (e_50293 * 1.4))), listed({Value(158.0), Value(156.0), Value(150.0)}), Value(false)}; invoke(t105045, NM(82), SITE(69361), t105046, uint32_t(6)); }); });
}
}
} }
for (Walk t105047(listed({Value((-162.0)), Value(162.0)})); t105047.next();) { Value a2_50295 = t105047.now();
{
(void)({ const Value t105048 = P14_50290; ({ const Value t105049[] = {listed({listed({Value((num(a2_50295) - 9.0)), Value((-8.0))}), listed({Value((num(a2_50295) - 7.0)), Value(D9_50291)}), listed({Value((num(a2_50295) - 2.0)), Value(100.0)}), listed({Value((num(a2_50295) - 1.6)), Value(135.0)}), listed({add(a2_50295, Value(1.6)), Value(135.0)}), listed({add(a2_50295, Value(2.0)), Value(100.0)}), listed({add(a2_50295, Value(7.0)), Value(D9_50291)}), listed({add(a2_50295, Value(9.0)), Value((-8.0))}), listed({add(a2_50295, Value(5.0)), Value((-8.0))}), listed({add(a2_50295, Value(3.6)), Value(D9_50291)}), listed({a2_50295, Value(96.0)}), listed({Value((num(a2_50295) - 3.6)), Value(D9_50291)}), listed({Value((num(a2_50295) - 5.0)), Value((-8.0))})}), col_50292}; invoke(t105048, NM(245), SITE(69362), t105049, uint32_t(2)); }); });
Value l_50296 = Value(array());
{ double e_50297 = 1.0;
for (; (e_50297 < 9.0); (e_50297 = (e_50297 + 1.0))) {
for (Walk t105051(listed({Value((-1.0)), Value(1.0)})); t105051.next();) { Value d_50298 = t105051.now();
(void)({ const Value t105052 = l_50296; ({ const Value t105053[] = {listed({listed({a2_50295, Value((132.0 - (e_50297 * 3.0)))}), listed({add(a2_50295, Value(((num(d_50298) * e_50297) * 18.0))), Value(D9_50291)})})}; invoke(t105052, NM(2), SITE(69363), t105053, uint32_t(1)); }); });
}
} }
(void)({ const Value t105054 = P14_50290; ({ const Value t105055[] = {l_50296, listed({Value(168.0), Value(172.0), Value(172.0)}), Value(0.7)}; invoke(t105054, NM(246), SITE(69364), t105055, uint32_t(3)); }); });
(void)({ const Value t105056 = P14_50290; ({ const Value t105057[] = {a2_50295, Value(137.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t105056, NM(257), SITE(69365), t105057, uint32_t(4)); }); });
for (Walk t105058(listed({Value(70.0), Value(90.0), Value(110.0), Value(128.0)})); t105058.next();) { Value u_50299 = t105058.now();
(void)({ const Value t105059 = P14_50290; ({ const Value t105060[] = {a2_50295, u_50299, Value(1.5), listed({Value(150.0), Value(200.0), Value(230.0)}), Value(0.8)}; invoke(t105059, NM(257), SITE(69366), t105060, uint32_t(5)); }); });
}
}
}
{ double e_50300 = (-8.0);
for (; (e_50300 < 9.0); (e_50300 = (e_50300 + 1.0))) {
{
Value x_50301 = ({ const Value t105062[] = {K_50287, Value(1040.0), Value((17.0 + Jmod(e_50300, 3.0))), ({ const Value t105063[] = {get(i_50288, NM(106), SITE(69367)), Value((e_50300 + 20.0))}; call(G.hash_226, undefined, t105063, uint32_t(2)); }), Value((truthy(double(i32(e_50300) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.run_400, undefined, t105062, uint32_t(5)); });
(void)({ const Value t105064 = P14_50290; ({ const Value t105065[] = {x_50301, Value((D9_50291 - (Jmax(0.0, (std::fabs(num(x_50301)) - 162.0)) * 0.036))), Value((less(({ const Value t105066[] = {get(i_50288, NM(106), SITE(69368)), Value((e_50300 + 40.0))}; call(G.hash_226, undefined, t105066, uint32_t(2)); }), Value(0.4), 0) ? 15.0 : 5.0)), Value((less(({ const Value t105067[] = {get(i_50288, NM(106), SITE(69369)), Value((e_50300 + 40.0))}; call(G.hash_226, undefined, t105067, uint32_t(2)); }), Value(0.4), 0) ? 4.0 : 1.8)), ({ Value t105068 = listed({listed({Value(196.0), Value(192.0), Value(182.0)}), listed({Value(92.0), Value(100.0), Value(110.0)}), listed({Value(150.0), Value(62.0), Value(52.0)})}); element(t105068, Jmod((e_50300 + 9.0), 3.0)); }), Value(false)}; invoke(t105064, NM(82), SITE(69370), t105065, uint32_t(6)); }); });
(void)({ const Value t105069 = P14_50290; ({ const Value t105070[] = {x_50301, Value(((D9_50291 + 2.0) - (Jmax(0.0, (std::fabs(num(x_50301)) - 162.0)) * 0.036))), Value(1.4), G.WHITE2_393, Value(0.8), Value(0.6)}; invoke(t105069, NM(257), SITE(69371), t105070, uint32_t(6)); }); });
}
} }
return undefined;
}
// bastion 15894
Value w7448(const Call& c) { Globals& G = *now_; (void)c;     Value K_50505 = c[0]; Value i_50506 = c[1]; Value T4_50507 = c[2]; 
Value P14_50508 = f126(K_50505, T4_50507, made(SHAPE(1274), {Value((num(({ const Value t105702 = K_50505; ({ const Value t105703[] = {Value(0.9), get(T4_50507, NM(235), SITE(69756))}; invoke(t105702, NM(30), SITE(69757), t105703, uint32_t(2)); }); })) * 1.1)), Value((less(({ const Value t105704 = T4_50507; ({ const Value t105705[] = {Value(1.0)}; invoke(t105704, NM(126), SITE(69758), t105705, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value rock3_50509 = listed({Value(178.0), Value(158.0), Value(128.0)});
(void)f7449((-62.0), 26.0, 66.0, 3.0, P14_50508, rock3_50509, K_50505);
(void)f7449(54.0, 24.0, 58.0, 4.0, P14_50508, rock3_50509, K_50505);
(void)f7449(84.0, 18.0, 38.0, 6.0, P14_50508, rock3_50509, K_50505);
(void)({ const Value t105706 = P14_50508; ({ const Value t105707[] = {Value((-46.0)), Value(32.0), Value(88.0), Value(9.0), listed({Value(196.0), Value(168.0), Value(128.0)})}; invoke(t105706, NM(82), SITE(69759), t105707, uint32_t(5)); }); });
{ double e_50522 = 0.0;
for (; (e_50522 < 6.0); (e_50522 = (e_50522 + 1.0))) {
{
double a2_50523 = ((-40.0) + (e_50522 * 13.4));
(void)({ const Value t105709 = P14_50508; ({ const Value t105710[] = {listed({listed({Value(a2_50523), Value(32.0)}), listed({Value(a2_50523), Value(35.0)}), listed({Value((a2_50523 + 2.0)), Value(38.6)}), listed({Value((a2_50523 + 4.5)), Value(39.6)}), listed({Value((a2_50523 + 7.0)), Value(38.6)}), listed({Value((a2_50523 + 9.0)), Value(35.0)}), listed({Value((a2_50523 + 9.0)), Value(32.0)})}), ({ const Value t105711 = K_50505; ({ const Value t105712[] = {({ const Value t105713 = K_50505; ({ const Value t105714[] = {({ const Value t105715 = K_50505; ({ const Value t105716[] = {get(i_50506, NM(108), SITE(69760))}; invoke(t105715, NM(284), SITE(69761), t105716, uint32_t(1)); }); }), get(get(K_50505, NM(171), SITE(69762)), NM(78), SITE(69763)), Value(0.55)}; invoke(t105713, NM(234), SITE(69764), t105714, uint32_t(3)); }); })}; invoke(t105711, NM(233), SITE(69765), t105712, uint32_t(1)); }); }), Value(false)}; invoke(t105709, NM(245), SITE(69766), t105710, uint32_t(3)); }); });
(void)({ const Value t105717 = P14_50508; ({ const Value t105718[] = {Value((a2_50523 - 4.6)), Value((-8.0)), Value(4.8), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t105717, NM(82), SITE(69767), t105718, uint32_t(5)); }); });
}
} }
(void)({ const Value t105719 = P14_50508; ({ const Value t105720[] = {Value(37.0), Value((-8.0)), Value(5.0), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t105719, NM(82), SITE(69768), t105720, uint32_t(5)); }); });
(void)({ const Value t105721 = P14_50508; ({ const Value t105722[] = {Value((-47.0)), Value(41.0), Value(90.0), Value(1.3), listed({Value(206.0), Value(180.0), Value(140.0)})}; invoke(t105721, NM(82), SITE(69769), t105722, uint32_t(5)); }); });
if (less(get(get(K_50505, NM(171), SITE(69770)), NM(352), SITE(69771)), Value((-2.0)), 1)) {
{ double e_50524 = 0.0;
for (; (e_50524 < 9.0); (e_50524 = (e_50524 + 1.0))) {
(void)({ const Value t105724 = P14_50508; ({ const Value t105725[] = {Value(({ double t105727 = ((-40.0) + (e_50524 * 9.0)); (t105727 + (4.0 * std::sin(({ double t105726 = (num(get(K_50505, NM(123), SITE(69772))) * 0.06); (t105726 + (e_50524 * 1.7)); })))); })), Value(42.2), Value(0.8), Value(1.8), ({ Value t105728 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)}), listed({Value(214.0), Value(196.0), Value(140.0)})}); element(t105728, Jmod(e_50524, 3.0)); }), Value(false)}; invoke(t105724, NM(82), SITE(69773), t105725, uint32_t(6)); }); });
} }
}
(void)f7449((-34.0), 15.0, 27.0, 8.0, P14_50508, rock3_50509, K_50505);
(void)f7449(20.0, 13.0, 22.0, 9.0, P14_50508, rock3_50509, K_50505);
(void)f7449((-104.0), 28.0, 44.0, 11.0, P14_50508, rock3_50509, K_50505);
(void)f7449(116.0, 26.0, 40.0, 12.0, P14_50508, rock3_50509, K_50505);
(void)({ const Value t105729[] = {K_50505, P14_50508, Value(150.0), Value(17.0), get(i_50506, NM(106), SITE(69774))}; call(G.skirt_578, undefined, t105729, uint32_t(5)); });
return undefined;
}
// function 16325
Value w7477(const Call& c) { Globals& G = *now_; (void)c;     Value K_50748 = c[0]; Value i_50749 = c[1]; Value T4_50750 = c[2]; 
Value P14_50751 = f126(K_50748, T4_50750, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t106510 = T4_50750; ({ const Value t106511[] = {Value(1.0)}; invoke(t106510, NM(126), SITE(70247), t106511, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_50752 = ({ Value t106514 = G.PALE_580; element(t106514, double(i32((num(({ const Value t106512 = T4_50750; ({ const Value t106513[] = {Value(2.0)}; invoke(t106512, NM(126), SITE(70248), t106513, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value roof4_50753 = (less(({ const Value t106515 = T4_50750; ({ const Value t106516[] = {Value(3.0)}; invoke(t106515, NM(126), SITE(70249), t106516, uint32_t(1)); }); }), Value(0.5), 0) ? G.TILE_398 : G.SLATE_397); double w_50754 = (9.0 + (2.0 * num(({ const Value t106517 = T4_50750; ({ const Value t106518[] = {Value(4.0)}; invoke(t106517, NM(126), SITE(70250), t106518, uint32_t(1)); }); })))); bool cap4_50755 = less(({ const Value t106519 = T4_50750; ({ const Value t106520[] = {Value(5.0)}; invoke(t106519, NM(126), SITE(70251), t106520, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t106521 = P14_50751; ({ const Value t106522[] = {Value((-4.4)), Value(0.0), Value((12.0 + (3.0 * num(({ const Value t106523 = T4_50750; ({ const Value t106524[] = {Value(6.0)}; invoke(t106523, NM(126), SITE(70252), t106524, uint32_t(1)); }); }))))), TX(82), Value(Jmod(num(get(i_50749, NM(106), SITE(70253))), 5.0))}; invoke(t106521, NM(261), SITE(70254), t106522, uint32_t(5)); }); });
(void)({ const Value t106525 = P14_50751; ({ const Value t106526[] = {Value(0.0), Value((-0.3)), Value(w_50754), Value(4.4), Value(4.0), wall4_50752, roof4_50753, Value(0.0)}; invoke(t106525, NM(151), SITE(70255), t106526, uint32_t(8)); }); });
(void)({ const Value t106527 = P14_50751; ({ const Value t106528[] = {listed({listed({Value((w_50754 - 0.2)), Value((-0.3))}), listed({Value((w_50754 - 0.2)), Value(3.8)}), listed({Value((w_50754 + 2.4)), Value(3.4)}), listed({Value((w_50754 + 3.0)), Value((-0.3))})}), wall4_50752}; invoke(t106527, NM(245), SITE(70256), t106528, uint32_t(2)); }); });
(void)({ const Value t106529 = P14_50751; ({ const Value t106530[] = {listed({listed({Value((w_50754 - 0.4)), Value(3.7)}), listed({Value((w_50754 - 0.2)), Value(6.6)}), listed({Value((w_50754 + 1.4)), Value(5.4)}), listed({Value((w_50754 + 3.3)), Value(3.2)})}), ({ const Value t106531 = P14_50751; ({ const Value t106532[] = {roof4_50753}; invoke(t106531, NM(249), SITE(70257), t106532, uint32_t(1)); }); })}; invoke(t106529, NM(245), SITE(70258), t106530, uint32_t(2)); }); });
(void)({ const Value t106533 = P14_50751; ({ const Value t106534[] = {Value(0.9), Value(7.4), Value(1.8), Value(2.6), wall4_50752}; invoke(t106533, NM(82), SITE(70259), t106534, uint32_t(5)); }); });
(void)({ const Value t106535 = P14_50751; ({ const Value t106536[] = {Value(1.4), Value(8.1), Value(0.8), Value(1.2), listed({Value(62.0), Value(60.0), Value(58.0)}), Value(false)}; invoke(t106535, NM(82), SITE(70260), t106536, uint32_t(6)); }); });
if (cap4_50755) {
(void)({ const Value t106537 = P14_50751; ({ const Value t106538[] = {listed({listed({Value(0.6), Value(9.9)}), listed({Value(1.1), Value(11.0)}), listed({Value(0.8), Value(12.0)}), listed({Value(1.8), Value(14.2)}), listed({Value(2.8), Value(12.0)}), listed({Value(2.5), Value(11.0)}), listed({Value(3.0), Value(9.9)})}), ({ const Value t106539 = P14_50751; ({ const Value t106540[] = {G.COPPER2_577}; invoke(t106539, NM(249), SITE(70261), t106540, uint32_t(1)); }); })}; invoke(t106537, NM(245), SITE(70262), t106538, uint32_t(2)); }); });
} else {
(void)({ const Value t106541 = P14_50751; ({ const Value t106542[] = {listed({listed({Value(0.5), Value(9.9)}), listed({Value(1.8), Value(14.0)}), listed({Value(3.1), Value(9.9)})}), ({ const Value t106543 = P14_50751; ({ const Value t106544[] = {G.SLATE_397}; invoke(t106543, NM(249), SITE(70263), t106544, uint32_t(1)); }); })}; invoke(t106541, NM(245), SITE(70264), t106542, uint32_t(2)); }); });
}
(void)({ const Value t106545 = P14_50751; ({ const Value t106546[] = {listed({listed({listed({Value(1.8), Value(14.0)}), listed({Value(1.8), Value(15.4)})}), listed({listed({Value(1.35), Value(14.9)}), listed({Value(2.25), Value(14.9)})})}), get(P14_50751, NM(239), SITE(70265)), Value(1.0)}; invoke(t106545, NM(246), SITE(70266), t106546, uint32_t(3)); }); });
(void)({ const Value t106547 = P14_50751; ({ const Value t106548[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.8)}), listed({Value(1.8), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(2.4), Value(0.0)})}), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t106547, NM(245), SITE(70267), t106548, uint32_t(2)); }); });
(void)({ const Value t106549 = P14_50751; ({ const Value t106550[] = {Value(4.0), Value(1.5), Value(3.0), Value(1.0), Value((w_50754 * 0.2)), Value(0.0), Value(0.8), Value(1.8), get(i_50749, NM(106), SITE(70268)), made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t106549, NM(254), SITE(70269), t106550, uint32_t(10)); }); });
(void)({ const Value t106551 = P14_50751; ({ const Value t106552[] = {Value((w_50754 + 6.4)), Value(0.0), Value((9.0 + (3.0 * num(({ const Value t106553 = T4_50750; ({ const Value t106554[] = {Value(7.0)}; invoke(t106553, NM(126), SITE(70270), t106554, uint32_t(1)); }); }))))), TX(82), Value((2.0 + Jmod(num(get(i_50749, NM(106), SITE(70271))), 3.0)))}; invoke(t106551, NM(261), SITE(70272), t106552, uint32_t(5)); }); });
(void)({ const Value t106555 = P14_50751; ({ const Value t106556[] = {Value((-2.8)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t106555, NM(82), SITE(70273), t106556, uint32_t(6)); }); });
(void)({ const Value t106557 = P14_50751; ({ const Value t106558[] = {Value((-1.4)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t106557, NM(82), SITE(70274), t106558, uint32_t(6)); }); });
(void)({ const Value t106559 = P14_50751; ({ const Value t106560[] = {Value((-3.0)), Value(0.42), Value(1.9), Value(0.14), listed({Value(140.0), Value(108.0), Value(78.0)}), Value(false)}; invoke(t106559, NM(82), SITE(70275), t106560, uint32_t(6)); }); });
(void)({ const Value t106561 = P14_50751; ({ const Value t106562[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(w_50754), Value(4.0)}), listed({Value(w_50754), Value(0.0)})}), Value(0.35), Value(0.3)}; invoke(t106561, NM(252), SITE(70276), t106562, uint32_t(3)); }); });
return undefined;
}
// function 16809
Value w7527(const Call& c) { (void)c;   const Value K_51096 = c.fn->held_()[0]; const Value mat5_51102 = c.fn->held_()[1]; const Value css12_51098 = c.fn->held_()[2]; const Value mixc16_51099 = c.fn->held_()[3]; const Value z_51097 = c.fn->held_()[4]; const Value L3_51100 = c.fn->held_()[5]; const double dark5_51101 = num(c.fn->held_()[6]);  Value q2_51105 = c[0]; 
return (less(get(K_51096, NM(332), SITE(70744)), Value(0.3), 1) ? f7526(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_51098, mixc16_51099, K_51096, z_51097, L3_51100, dark5_51101) : ({ const Value t107373[] = {({ const Value t107374[] = {({ const Value t107375 = K_51096; ({ const Value t107376[] = {z_51097, ({ const Value t107377 = L3_51100; ({ const Value t107378[] = {q2_51105}; invoke(t107377, NM(377), SITE(70741), t107378, uint32_t(1)); }); })}; invoke(t107375, NM(284), SITE(70742), t107376, uint32_t(2)); }); }), get(L3_51100, NM(78), SITE(70743)), Value(dark5_51101)}; call(mixc16_51099, undefined, t107374, uint32_t(3)); })}; call(css12_51098, undefined, t107373, uint32_t(1)); }));
}
// amber 17951
Value w7612(const Call& c) { Globals& G = *now_; (void)c;     Value K_51424 = c[0]; Value q2_51425 = c[1]; Value T4_51426 = c[2]; 
if (!truthy(({ const Value t108002[] = {K_51424}; call(G.out_642, undefined, t108002, uint32_t(1)); }))) {
return undefined;
}
{ double e_51427 = 0.0;
for (; (e_51427 < 3.0); (e_51427 = (e_51427 + 1.0))) {
{
Value g_51428 = ({ const Value t108004[] = {K_51424, Value(14.0), Value(0.5), Value((num(({ const Value t108005 = T4_51426; ({ const Value t108006[] = {Value(e_51427)}; invoke(t108005, NM(126), SITE(71167), t108006, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t108004, uint32_t(4)); });
(void)({ const Value t108007 = K_51424; ({ const Value t108008[] = {({ Value t108010 = ({ Value t108009 = get(q2_51425, NM(77), SITE(71168)); add(t108009, Value(((e_51427 - 1.0) * 7.0))); }); add(t108010, get(g_51428, NM(7), SITE(71169))); }), get(q2_51425, NM(108), SITE(71170)), ({ Obj* t108011 = object(6); copyInto(t108011, ({ const Value t108012 = K_51424; ({ const Value t108013[] = {({ Value t108014 = get(q2_51425, NM(110), SITE(71171)); add(t108014, Value(e_51427)); })}; invoke(t108012, NM(353), SITE(71172), t108013, uint32_t(1)); }); })); t108011->put(NM(113), TX(625)); t108011->put(NM(57), TX(934)); t108011->put(NM(114), get(g_51428, NM(114), SITE(71173))); t108011->put(NM(143), Value(3.0)); t108011->put(NM(144), ({ Value t108015 = listed({TX(6542), TX(6599), TX(6600)}); element(t108015, e_51427); })); Value{t108011}; })}; invoke(t108007, NM(125), SITE(71174), t108008, uint32_t(3)); }); });
}
} }
(void)({ G.art_5938; undefined; });
return undefined;
}
// function 18519
Value w7659(const Call& c) { (void)c;     Value h4_51760 = c[0]; 
return ({ const Value t108998[] = {h4_51760, Value(16.0)}; call(global(NM(1106), SITE(71802)), undefined, t108998, uint32_t(2)); });
}
// function 18994
Value w7688(const Call& c) { (void)c;   const Value r_51858 = c.fn->held_()[0]; const Value a2_51854 = c.fn->held_()[1]; const Value b_51855 = c.fn->held_()[2]; const Value c2_51856 = c.fn->held_()[3]; Box* n3_51857 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value x_51859 = c[0]; Value y_51860 = c[1]; 
return add(x_51859, Value(({ double t109164 = (num(y_51860) - num(x_51859)); (t109164 * num(f7687(a2_51854, b_51855, c2_51856, n3_51857))); })));
}
// function 21504
Value w7802(const Call& c) { (void)c;   const Value s2_52225 = c.fn->held_()[0];  Value o_52249 = c[0]; 
return Value(({ Value t110170 = get(o_52249, NM(77), SITE(72824)); less(t110170, add(s2_52225, Value(200.0)), 1); }));
}
// function 21603
Value w7822(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out10_52308 = c.fn->held_()[0]; const Value t_52309 = c.fn->held_()[1];  Value q2_52323 = c[0]; 
if (less(get(q2_52323, NM(115), SITE(73009)), Value(0.0), 1)) {
{
({ const Value t110375 = q2_52323; const Value t110377 = get(t110375, NM(115), SITE(73010)); const double t110378 = (num(t110377) - 1.0); set(t110375, NM(115), Value(t110378), SITE(73011)); t110378; });
(void)({ const Value t110379 = out10_52308; ({ const Value t110380[] = {made(SHAPE(1324), {get(q2_52323, NM(49), SITE(73012)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t110379, NM(2), SITE(73013), t110380, uint32_t(1)); }); });
}
}
if ((((num(t_52309) - num(get(q2_52323, NM(122), SITE(73014)))) < 0.7) && less(t_52309, get(q2_52323, NM(122), SITE(73015)), 3))) {
return Value(true);
}
(void)({ const Value t110381 = get(self, NM(470), SITE(73016)); ({ const Value t110382[] = {get(q2_52323, NM(49), SITE(73017))}; invoke(t110381, NM(2), SITE(73018), t110382, uint32_t(1)); }); });
return Value(false);
}
// mine 22165
Value w7867(const Call& c) { Globals& G = *now_; (void)c;     Value T4_52564 = c[0]; Value t111004 = c[1]; if (t111004.undef()) t111004 = get(T4_52564, NM(467), SITE(73719)); Value q2_52565 = t111004; 
return made(SHAPE(81), {get(T4_52564, NM(77), SITE(73720)), Value((-num(({ const Value t111005[] = {q2_52565, get(T4_52564, NM(924), SITE(73721))}; call(G.oursAt_238, undefined, t111005, uint32_t(2)); })))), (truthy(get(T4_52564, NM(608), SITE(73724))) ? get(get(T4_52564, NM(608), SITE(73722)), NM(602), SITE(73723)) : Value(0.0)), Value(((num(get(T4_52564, NM(58), SITE(73725))) / 2.0) - 0.1)), Value((num(({ const Value t111006[] = {T4_52564}; call(G.halfOf_800, undefined, t111006, uint32_t(1)); })) - 0.02))});
}
// room 22221
Value w7874(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_52588 = c[0]; 
Value T4_52589 = get(self, NM(830), SITE(73785)); Value q2_52590 = get(T4_52589, NM(467), SITE(73786)); double w_52591 = (num(({ const Value t111053[] = {T4_52589}; call(G.halfOf_800, undefined, t111053, uint32_t(1)); })) - 0.02); double x_52592 = (-(({ double t111054 = G.LANE2_792; (t111054 * (num(get(q2_52590, NM(115), SITE(73787))) - 1.0)); }) + 1.9));
double l0_52593 = (((-(num(({ const Value t111055 = T4_52589; ({ const Value t111056[] = {q2_52590}; invoke(t111055, NM(2735), SITE(73788), t111056, uint32_t(1)); }); })) - 30.0)) + w_52591) + 0.12); double h0_52594 = Jmin(0.72, ({ double t111059 = ((30.0 - num(({ const Value t111057 = T4_52589; ({ const Value t111058[] = {q2_52590}; invoke(t111057, NM(2734), SITE(73789), t111058, uint32_t(1)); }); }))) - w_52591); (t111059 + (truthy(get(T4_52589, NM(2752), SITE(73790))) ? 0.0 : 0.5)); }));
if (less(get(q2_52590, NM(505), SITE(73791)), Value(0.02), 1)) {
{
if (({ Value t111060 = get(T4_52589, NM(924), SITE(73792)); less(t111060, Value((num(get(q2_52590, NM(115), SITE(73793))) - 0.5)), 0); })) {
(void)(l0_52593 = Jmax(l0_52593, ((x_52592 + w_52591) + 0.1)));
} else {
(void)(h0_52594 = Jmin(h0_52594, ((x_52592 - w_52591) - 0.1)));
}
}
}
Box* lo_52595 = box(Value(l0_52593)); Box* hi_52596 = box(Value(h0_52594));
Value me_52597 = ({ const Value t111061[] = {T4_52589}; call(G.mine_790, undefined, t111061, uint32_t(1)); });
for (Walk t111062(get(T4_52589, NM(183), SITE(73794))); t111062.next();) { Value o_52598 = t111062.now();
{
if (truthy(({ const Value t111068 = get(o_52598, NM(523), SITE(73795)); truthy(t111068) ? t111068 : Value(({ double t111067 = std::fabs(({ Value t111063 = get(o_52598, NM(77), SITE(73796)); (num(t111063) - num(get(T4_52589, NM(77), SITE(73797)))); })); (t111067 > ({ double t111066 = (12.0 + (num(get(o_52598, NM(58), SITE(73798))) / 2.0)); (t111066 + (std::fabs(({ Value t111065 = get(T4_52589, NM(167), SITE(73799)); (num(t111065) - ({ Value t111064 = get(o_52598, NM(167), SITE(73800)); (num(t111064) * num(get(o_52598, NM(114), SITE(73801)))); })); })) * num(t_52588))); })); })); }))) {
continue;
}
double u_52599 = ({ Value t111070 = get(T4_52589, NM(167), SITE(73802)); (num(t111070) - ({ Value t111069 = get(o_52598, NM(167), SITE(73803)); (num(t111069) * num(get(o_52598, NM(114), SITE(73804)))); })); });
(void)({ const Value t111071 = f503(T4_52589, o_52598, G.B2_796); ({ const Value t111072[] = {Value(function(w7875, "", 2, {me_52597, Value(u_52599), t_52588, o_52598, Value(reinterpret_cast<uint64_t>(lo_52595), 0), Value(w_52591), Value(reinterpret_cast<uint64_t>(hi_52596), 0), self}, 2))}; invoke(t111071, NM(21), SITE(73805), t111072, uint32_t(1)); }); });
}
}
if (({ Value t111073 = lo_52595->v; less(t111073, hi_52596->v, 1); })) {
(void)(lo_52595->v = (hi_52596->v = ({ const Value t111074[] = {Value((num(({ Value t111075 = lo_52595->v; add(t111075, hi_52596->v); })) / 2.0)), Value(l0_52593), Value(h0_52594)}; call(G.clamp4_222, undefined, t111074, uint32_t(3)); })));
}
return listed({lo_52595->v, hi_52596->v});
}
// function 23494
Value w7988(const Call& c) { (void)c;     Value e_53265 = c[0]; 
return element(e_53265, 4.0);
}
// same 23551
Value f7996(Value q2_53313, Value o_53311) { 
return ({ const bool t113038 = ({ Value t113034 = get(q2_53313, NM(135), SITE(75787)); equal(t113034, get(o_53311, NM(135), SITE(75788))); }); !t113038 ? Value(t113038) : ({ const Value t113037 = get(o_53311, NM(1393), SITE(75789)); truthy(t113037) ? t113037 : Value((({ Value t113035 = get(q2_53313, NM(267), SITE(75790)); equal(t113035, get(o_53311, NM(267), SITE(75791))); }) && ({ Value t113036 = get(q2_53313, NM(555), SITE(75792)); equal(t113036, get(o_53311, NM(555), SITE(75793))); }))); }); });
}
Value w7996(const Call& c) { (void)c; const Value o_53311 = c.fn->held_()[0]; return Value(f7996(c[0], o_53311)); }
// partner 24949
Value w8088(const Call& c) { Globals& G = *now_; (void)c;     Value t_53801 = c[0]; 
double b_53802 = (num(t_53801) * 3.4);
return made(SHAPE(1381), {Value((0.08 * num(({ const Value t114661[] = {Value(b_53802)}; call(G.sin2_846, undefined, t114661, uint32_t(1)); })))), Value(0.88), Value(0.02), listed({Value(0.42), Value(0.02)}), listed({Value(0.3), Value((-0.2))}), listed({listed({Value(0.1), Value((0.05 * num(({ const Value t114662[] = {Value(0.0), ({ const Value t114663[] = {Value(b_53802)}; call(G.sin2_846, undefined, t114663, uint32_t(1)); })}; call(G.max2_849, undefined, t114662, uint32_t(2)); }))))}), listed({Value((-0.08)), Value((0.05 * num(({ const Value t114664[] = {Value(0.0), Value((-num(({ const Value t114665[] = {Value(b_53802)}; call(G.sin2_846, undefined, t114665, uint32_t(1)); }))))}; call(G.max2_849, undefined, t114664, uint32_t(2)); }))))})})});
}
// pump 25059
Value w8161(const Call& c) { Globals& G = *now_; (void)c;     Value t_53881 = c[0]; 
double u_53882 = (0.5 + (0.5 * num(({ const Value t114802[] = {Value((num(t_53881) * 9.0))}; call(G.sin2_846, undefined, t114802, uint32_t(1)); }))));
return made(SHAPE(1407), {Value((0.28 + (0.14 * u_53882))), Value(0.87), listed({Value(0.36), Value(((-0.2) - (0.2 * u_53882)))}), listed({Value(0.1), Value((-0.42))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// roof 30463
Value w8363(const Call& c) { (void)c;     Value K_54644 = c[0]; Value i_54645 = c[1]; Value B12_54646 = c[2]; Value T4_54647 = c[3]; 
(void)({ const Value t116584 = B12_54646; ({ const Value t116585[] = {listed({listed({Value((-11.0)), Value(4.6)}), listed({Value((-11.0)), Value(5.1)}), listed({Value(11.0), Value(5.4)}), listed({Value(11.0), Value(4.9)})}), ({ const Value t116586 = T4_54647; ({ const Value t116587[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; invoke(t116586, NM(633), SITE(78896), t116587, uint32_t(1)); }); })}; invoke(t116584, NM(278), SITE(78897), t116585, uint32_t(2)); }); });
return undefined;
}
// low2 31032
Value w8418(const Call& c) { (void)c;     Value g_54854 = c[0]; 
double y_54855 = 1.0;
for (Walk t117361((truthy(get(g_54854, NM(208), SITE(79738))) ? ({ const Value t117363 = get(g_54854, NM(208), SITE(79736)); invoke(t117363, NM(637), SITE(79737), nullptr, uint32_t(0)); }) : g_54854)); t117361.next();) { const Value t117362 = listOf(t117361.now()); Value a2_54856 = element(t117362, 0.0); Value b_54857 = element(t117362, 1.0);
if ((std::fabs(num(a2_54856)) > 0.035)) {
(void)(y_54855 = Jmin(y_54855, num(b_54857)));
}
}
return Value(y_54855);
}
// function 31205
static Sleeper g8422(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value who4_54879 = c.fn->held_()[0]; const Value o_54881 = c.fn->held_()[1]; const Value list5_54880 = c.fn->held_()[2]; Value S37_54882 = c[0]; 
Value a2_54883 = ({ const Value t117406 = S37_54882; ({ const Value t117407[] = {(equal(Value(kindOf(who4_54879)), TX(111)) ? ({ const Value t117408[] = {S37_54882}; call(who4_54879, undefined, t117408, uint32_t(1)); }) : (truthy(({ const Value t117411 = global(NM(154), SITE(79763)); ({ const Value t117412[] = {who4_54879}; invoke(t117411, NM(1467), SITE(79764), t117412, uint32_t(1)); }); })) ? ({ const Value t117409 = S37_54882; ({ const Value t117410[] = {who4_54879}; invoke(t117409, NM(919), SITE(79762), t117410, uint32_t(1)); }); }) : who4_54879)), get(o_54881, NM(100), SITE(79765))}; invoke(t117406, NM(920), SITE(79766), t117407, uint32_t(2)); }); });
if (truthy(get(o_54881, NM(57), SITE(79767)))) {
(void)({ const Value t117415 = (equal(Value(kindOf(get(o_54881, NM(57), SITE(79770)))), TX(111)) ? ({ const Value t117413 = o_54881; ({ const Value t117414[] = {S37_54882}; invoke(t117413, NM(57), SITE(79768), t117414, uint32_t(1)); }); }) : get(o_54881, NM(57), SITE(79769))); set(a2_54883, NM(57), t117415, SITE(79771)); t117415; });
}
Value t_54884 = ({ const Value t117423 = get(o_54881, NM(927), SITE(79772)); !truthy(t117423) ? t117423 : ({ const Value t117416 = S37_54882; ({ const Value t117417[] = {element(get(o_54881, NM(927), SITE(79773)), 0.0), ({ Value t117419 = get(S37_54882, NM(7), SITE(79774)); add(t117419, ({ const Value t117418 = element(get(o_54881, NM(927), SITE(79775)), 1.0); !t117418.none() ? t117418 : Value(0.8); })); }), ({ Value t117421 = get(S37_54882, NM(108), SITE(79776)); add(t117421, ({ const Value t117420 = element(get(o_54881, NM(927), SITE(79777)), 2.0); !t117420.none() ? t117420 : Value((-0.05)); })); }), ({ const Value t117422 = element(get(o_54881, NM(927), SITE(79778)), 3.0); truthy(t117422) ? t117422 : Value(object()); })}; invoke(t117416, NM(927), SITE(79779), t117417, uint32_t(4)); }); }); });
(void)(co_await Each{({ const Value t117424 = a2_54883; ({ const Value t117425[] = {get(S37_54882, NM(7), SITE(79780)), get(S37_54882, NM(108), SITE(79781)), get(o_54881, NM(918), SITE(79782))}; invoke(t117424, NM(918), SITE(79783), t117425, uint32_t(3)); }); })});
for (Walk t117426(list5_54880); t117426.next();) { const Value t117427 = listOf(t117426.now()); Value pose3_54885 = element(t117427, 0.0); Value p_54886 = element(t117427, 1.0); Value q2_54887 = element(t117427, 2.0); Value t117428 = element(t117427, 3.0); if (t117428.undef()) t117428 = Value(object()); Value m3_54888 = t117428;
{
if (truthy(({ const Value t117431 = get(m3_54888, NM(916), SITE(79784)); !truthy(t117431) ? t117431 : Value(!truthy(({ const Value t117429 = S37_54882; ({ const Value t117430[] = {get(m3_54888, NM(916), SITE(79785))}; invoke(t117429, NM(221), SITE(79786), t117430, uint32_t(1)); }); }))); }))) {
continue;
}
const Value t117432 = m3_54888; needObject(t117432); Value snd_54889 = get(t117432, NM(902), SITE(79787)); Value t117433 = get(t117432, NM(903), SITE(79788)); if (t117433.undef()) t117433 = Value((-20.0)); Value dB_54890 = t117433; Value chance_54891 = get(t117432, NM(916), SITE(79789)); Value rest5_54892 = restOf(t117432, {NM(902), NM(903), NM(916)});
if (truthy(snd_54889)) {
(void)({ const Value t117434 = S37_54882; ({ const Value t117435[] = {snd_54889, dB_54890, a2_54883, Value(0.3)}; invoke(t117434, NM(902), SITE(79790), t117435, uint32_t(4)); }); });
}
(void)(co_await Each{({ const Value t117436 = a2_54883; ({ const Value t117437[] = {pose3_54885, ({ const Value t117438 = S37_54882; ({ const Value t117439[] = {p_54886, q2_54887}; invoke(t117438, NM(115), SITE(79791), t117439, uint32_t(2)); }); }), ({ Obj* t117440 = object(2); copyInto(t117440, ((isIn(TX(6726), rest5_54892) || !truthy(get(o_54881, NM(57), SITE(79793)))) ? Value(object()) : made(SHAPE(104), {get(a2_54883, NM(57), SITE(79792))}))); copyInto(t117440, rest5_54892); Value{t117440}; })}; invoke(t117436, NM(922), SITE(79794), t117437, uint32_t(3)); }); })});
}
}
if (truthy(t_54884)) {
(void)({ const bool t117441 = true; set(t_54884, NM(928), Value(t117441), SITE(79795)); t117441; });
}
if (truthy(get(o_54881, NM(913), SITE(79796)))) {
(void)({ const Value t117442 = ({ 0.0; undefined; }); set(a2_54883, NM(57), t117442, SITE(79797)); t117442; });
}
(void)(co_await Each{({ const Value t117443 = a2_54883; ({ const Value t117444[] = {({ const Value t117445 = get(o_54881, NM(504), SITE(79798)); truthy(t117445) ? t117445 : Value(0.0); }), get(o_54881, NM(918), SITE(79799))}; invoke(t117443, NM(924), SITE(79800), t117444, uint32_t(2)); }); })});
co_return undefined;
}
Value w8422(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8422(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35429
static Sleeper g8493(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_55074 = c.fn->held_()[0]; const Value c2_55075 = c.fn->held_()[1];  
while ((!truthy(get(a2_55074, NM(928), SITE(80438))) && !truthy(get(a2_55074, NM(952), SITE(80439))))) {
{
(void)({ const Value t118326 = ({ Value t118325 = get(a2_55074, NM(7), SITE(80440)); add(t118325, Value((num(get(a2_55074, NM(114), SITE(80441))) * 0.5))); }); set(c2_55075, NM(7), t118326, SITE(80442)); t118326; });
(void)({ const Value t118327 = get(a2_55074, NM(114), SITE(80443)); set(c2_55075, NM(114), t118327, SITE(80444)); t118327; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w8493(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8493(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// snd 37515
Value w8646(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_55547 = c[0]; Value t120883 = c[1]; if (t120883.undef()) t120883 = Value((-14.0)); Value dB_55548 = t120883; Value t120884 = c[2]; if (t120884.undef()) t120884 = self; Value at14_55549 = t120884; Value t120885 = c[3]; if (t120885.undef()) t120885 = Value(0.0); Value wait_55550 = t120885; 
double dull_55551 = 0.0;
if (truthy(get(get(self, NM(873), SITE(82344)), NM(917), SITE(82345)))) {
{
(void)(dull_55551 = (truthy(({ const Value t120891 = ({ Value t120887; t120887 = ({ const Value t120888 = get(self, NM(890), SITE(82346)); if (t120888.none()) goto L120886; get(t120888, NM(94), SITE(82347)); }); L120886: t120887; }); !truthy(t120891) ? t120891 : ({ const Value t120889 = G.DULL_1175; ({ const Value t120890[] = {k_55547}; invoke(t120889, NM(57), SITE(82348), t120890, uint32_t(1)); }); }); })) ? 1.0 : 0.0));
if ((!truthy(dull_55551) && !truthy(({ const Value t120892 = G.RADIO_1176; ({ const Value t120893[] = {k_55547}; invoke(t120892, NM(57), SITE(82349), t120893, uint32_t(1)); }); })))) {
return undefined;
}
(void)(dB_55548 = Value(({ Value t120894 = dB_55548; (num(t120894) - (truthy(dull_55551) ? 4.0 : 7.0)); })));
}
}
(void)({ const Value t120895 = get(get(self, NM(873), SITE(82350)), NM(924), SITE(82351)); ({ const Value t120896[] = {made(SHAPE(1456), {k_55547, dB_55548, ({ const Value t120900 = ({ Value t120898; t120898 = ({ const Value t120899 = at14_55549; if (t120899.none()) goto L120897; get(t120899, NM(7), SITE(82352)); }); L120897: t120898; }); !t120900.none() ? t120900 : get(self, NM(7), SITE(82353)); }), ({ const Value t120904 = ({ Value t120902; t120902 = ({ const Value t120903 = at14_55549; if (t120903.none()) goto L120901; get(t120903, NM(108), SITE(82354)); }); L120901: t120902; }); !t120904.none() ? t120904 : get(self, NM(108), SITE(82355)); }), wait_55550, Value(dull_55551)})}; invoke(t120895, NM(2), SITE(82356), t120896, uint32_t(1)); }); });
return undefined;
}
// function 37980
Value w8723(const Call& c) { Globals& G = *now_; (void)c;   const Value x_55813 = c.fn->held_()[0]; const Value P14_55815 = c.fn->held_()[1]; const Value z_55814 = c.fn->held_()[2];  Value g_55816 = c[0]; 
return ({ const bool t121694 = less(get(g_55816, NM(122), SITE(83163)), Value(0.0), 3); !t121694 ? Value(t121694) : ({ const Value t121692[] = {g_55816, add(x_55813, P14_55815), z_55814, Value(((num(({ const Value t121693[] = {g_55816}; call(G.width_1013, undefined, t121693, uint32_t(1)); })) / 2.0) - 0.35)), Value((-0.15))}; call(G.near3_1180, undefined, t121692, uint32_t(5)); }); });
}
// can 38319
Value w8786(const Call& c) { Globals& G = *now_; (void)c;     Value K_56150 = c[0]; Value a2_56151 = c[1]; Value x_56152 = c[2]; Value y_56153 = c[3]; Value m3_56154 = c[4]; Value t_56155 = c[5]; Value line8_56156 = c[6]; 
return ({ const Value t122228 = ({ const Value t122227[] = {K_56150, a2_56151, x_56152, y_56153, m3_56154, line8_56156}; call(G.pen2_1186, undefined, t122227, uint32_t(6)); }); ({ const Value t122229[] = {Value((-0.035)), Value(0.0), Value(0.07), Value(0.12), ({ const Value t122230[] = {({ const Value t122231 = get(a2_56151, NM(149), SITE(83469)); truthy(t122231) ? t122231 : TX(829); })}; call(t_56155, undefined, t122230, uint32_t(1)); })}; invoke(t122228, NM(82), SITE(83470), t122229, uint32_t(5)); }); });
}
// lamp 46185
Value w9069(const Call& c) { Globals& G = *now_; (void)c;      
return G.lamp3_1556;
}
// on13 46452
Value f9150(Value a2_57476, Value b_57477, Value free4_57407, Value N8_57400) { 
Value k_57478 = ({ const Value t125058[] = {a2_57476, b_57477}; call(free4_57407, undefined, t125058, uint32_t(2)); });
return (truthy(({ const Value t125061 = ({ const Value t125060 = ({ const Value t125059 = k_57478; !truthy(t125059) ? t125059 : Value(less(get(k_57478, NM(1590), SITE(85333)), Value(0.0), 1)); }); !truthy(t125060) ? t125060 : Value(!equal(get(k_57478, NM(56), SITE(85334)), TX(28))); }); !truthy(t125061) ? t125061 : Value(!truthy(f9143(a2_57476, b_57477, 9.0, N8_57400))); })) ? k_57478 : null);
}
Value w9150(const Call& c) { (void)c; const Value free4_57407 = c.fn->held_()[0]; const Value N8_57400 = c.fn->held_()[1]; return Value(f9150(c[0], c[1], free4_57407, N8_57400)); }
// fall 47187
Value w9231(const Call& c) { Globals& G = *now_; (void)c;     Value W8_58080 = c[0]; Value seed2_58081 = c[1]; Value ph_58082 = c[2]; 
Value r_58083 = ({ const Value t126010[] = {seed2_58081, Value(20.0)}; call(G.dice3_1384, undefined, t126010, uint32_t(2)); }); double d_58084 = ({ call(r_58083, undefined, nullptr, uint32_t(0)); ((-1.0)); }); double x02_58085 = (num(W8_58080) * num(((d_58084 > 0.0) ? ({ const Value t126011[] = {Value(0.5), Value(0.62)}; call(r_58083, undefined, t126011, uint32_t(2)); }) : ({ const Value t126012[] = {Value(0.38), Value(0.5)}; call(r_58083, undefined, t126012, uint32_t(2)); })))); double wide4_58086 = (num(W8_58080) * num(({ const Value t126013[] = {Value(0.16), Value(0.23)}; call(r_58083, undefined, t126013, uint32_t(2)); }))); Value top2_58087 = ({ const Value t126014[] = {Value(0.72), Value(0.84)}; call(r_58083, undefined, t126014, uint32_t(2)); }); Value long5_58088 = ({ const Value t126015[] = {Value(0.46), Value(0.62)}; call(r_58083, undefined, t126015, uint32_t(2)); }); Value slant_58089 = ({ const Value t126016[] = {Value(0.5), Value(0.95)}; call(r_58083, undefined, t126016, uint32_t(2)); }); Value s2_58090 = ({ const Value t126017[] = {Value(0.0), Value(9.0)}; call(r_58083, undefined, t126017, uint32_t(2)); });
return Value(function(w9232, "", 2, {s2_58090, ph_58082, top2_58087, long5_58088, Value(x02_58085), Value(d_58084), slant_58089, Value(wide4_58086)}, 2));
}
// as 47250
Value w9243(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58187 = c[0]; Value ph_58188 = c[1]; Value r_58189 = c[2]; 
Value a2_58190 = ({ const Value t126126[] = {Value((-0.5)), Value(0.5)}; call(r_58189, undefined, t126126, uint32_t(2)); }); double ca_58191 = std::cos(num(a2_58190)); double sa_58192 = std::sin(num(a2_58190)); Value s0_58193 = ({ const Value t126127[] = {s2_58187, Value(7.0)}; call(G.hash_226, undefined, t126127, uint32_t(2)); }); Value s1_58194 = ({ const Value t126128[] = {s2_58187, Value(8.0)}; call(G.hash_226, undefined, t126128, uint32_t(2)); });
return Value(function(w9244, "", 3, {Value(ca_58191), Value(sa_58192), s0_58193, s1_58194, ph_58188}, 2));
}
// blend_ 47921
Value w9276(const Call& c) { (void)c;   const Value world_58372 = c.fn->held_()[0]; const Value s2_58373 = c.fn->held_()[1];  Value k_58381 = c[0]; 
return ({ const Value t126425 = world_58372; ({ const Value t126426[] = {s2_58373, Value(function(w9277, "", 1, {k_58381}, 2))}; invoke(t126425, NM(302), SITE(85626), t126426, uint32_t(2)); }); });
}
// ask 47986
Value w9281(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_58416 = c[0]; Value seen2_58417 = c[1]; Value light4_58418 = c[2]; Value order3_58419 = c[3]; 
(void)({ const Value t126508 = get(self, NM(115), SITE(85703)); set(q2_58416, NM(2876), t126508, SITE(85704)); t126508; });
(void)({ const Value t126509 = light4_58418; set(q2_58416, NM(271), t126509, SITE(85705)); t126509; });
(void)({ const Value t126510 = seen2_58417; set(q2_58416, NM(1371), t126510, SITE(85706)); t126510; });
if (!truthy(get(q2_58416, NM(95), SITE(85707)))) {
{
double v_58422 = ((num(seen2_58417) * num(({ const Value t126511 = order3_58419; !t126511.none() ? t126511 : Value(1.0); }))) + 0.001);
if ((!truthy(get(self, NM(1915), SITE(85708))) && less(Value(v_58422), get(self, NM(2314), SITE(85709)), 1))) {
{
(void)({ const double t126512 = v_58422; set(self, NM(2314), Value(t126512), SITE(85710)); t126512; });
(void)({ const Value t126513 = q2_58416; set(self, NM(2870), t126513, SITE(85711)); t126513; });
}
}
return null;
}
}
double wait_58420 = ({ Value t126514 = get(self, NM(115), SITE(85712)); (num(t126514) - num(get(q2_58416, NM(53), SITE(85713)))); }); Value due2_58421 = (truthy(get(q2_58416, NM(675), SITE(85720))) ? Value(({ double t126518 = (({ Value t126515 = get(q2_58416, NM(115), SITE(85714)); !equal(t126515, get(get(light4_58418, NM(171), SITE(85715)), NM(115), SITE(85716))); }) ? (wait_58420 / 14.0) : 0.0); (t126518 + ({ double t126517 = (({ Value t126516 = get(self, NM(123), SITE(85717)); (num(t126516) - num(get(q2_58416, NM(2877), SITE(85718)))); }) / 2.2); (t126517 * (truthy(get(q2_58416, NM(96), SITE(85719))) ? 1.0 : 0.2)); })); })) : add(Value(1000000.0), seen2_58417));
if (((less(due2_58421, Value(1.0), 1) && less(due2_58421, get(self, NM(1136), SITE(85721)), 1)) && !equal(({ Value t126520; t126520 = ({ const Value t126521 = get(self, NM(2869), SITE(85722)); if (t126521.none()) goto L126519; get(t126521, NM(554), SITE(85723)); }); L126519: t126520; }), q2_58416))) {
{
(void)({ const Value t126522 = due2_58421; set(self, NM(1136), t126522, SITE(85724)); t126522; });
(void)({ const Value t126523 = q2_58416; set(self, NM(385), t126523, SITE(85725)); t126523; });
}
}
return (truthy(({ const Value t126524 = get(q2_58416, NM(675), SITE(85726)); !truthy(t126524) ? t126524 : Value(!truthy(get(q2_58416, NM(1273), SITE(85727)))); })) ? q2_58416 : null);
}
// when 49155
Value w9332(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58707 = c[0]; 
return ({ const Value t127688[] = {get(q2_58707, NM(121), SITE(86878)), Value(0.7), Value(0.95)}; call(G.ease_225, undefined, t127688, uint32_t(3)); });
}
// dress 49804
Value w9391(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58946 = c[0]; Value X_58947 = c[1]; Value K_58948 = c[2]; 
Value q2_58949 = ({ const Value t128653 = get(self, NM(554), SITE(87573)); truthy(t128653) ? t128653 : ({ const Value t128651 = self; ({ const Value t128652[] = {get(K_58948, NM(120), SITE(87574))}; invoke(t128651, NM(520), SITE(87575), t128652, uint32_t(1)); }); }); }); Value id_58950 = ({ const Value t128654 = get(o_58946, NM(49), SITE(87576)); !t128654.none() ? t128654 : Value(Jround((num(X_58947) / 25.0))); }); Value r_58951 = Value(function(w9392, "r", 1, {id_58950, self}, 2)); Value n3_58952 = id_58950;
Value g_58953 = ({ const Value t128655 = get(self, NM(1998), SITE(87577)); ({ const Value t128656[] = {n3_58952}; invoke(t128655, NM(176), SITE(87578), t128656, uint32_t(1)); }); });
if (({ Value t128657 = g_58953; equal(t128657, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(1998), SITE(87579)), NM(177), SITE(87580)), Value(90.0), 1)) {
(void)({ const Value t128658 = get(self, NM(1998), SITE(87581)); ({ const Value t128659[] = {get(({ const Value t128661 = ({ const Value t128660 = get(self, NM(1998), SITE(87582)); invoke(t128660, NM(442), SITE(87583), nullptr, uint32_t(0)); }); invoke(t128661, NM(494), SITE(87584), nullptr, uint32_t(0)); }), NM(495), SITE(87585))}; invoke(t128658, NM(496), SITE(87586), t128659, uint32_t(1)); }); });
}
(void)(g_58953 = Value(((equal(get(o_58946, NM(113), SITE(87587)), TX(866)) && less(({ Value t128662 = get(q2_58949, NM(103), SITE(87588)); add(t128662, get(q2_58949, NM(243), SITE(87589))); }), Value(0.1), 1)) || ({ Value t128667 = ({ const Value t128663[] = {Value(1.0)}; call(r_58951, undefined, t128663, uint32_t(1)); }); less(t128667, Value((0.9 * ({ Value t128666 = ({ const Value t128664[] = {get(q2_58949, NM(121), SITE(87590)), Value(0.3), Value(0.75)}; call(G.ease_225, undefined, t128664, uint32_t(3)); }); Jmax(num(t128666), (0.7 * num(({ const Value t128665[] = {get(q2_58949, NM(103), SITE(87591)), Value(0.35), Value(0.9)}; call(G.ease_225, undefined, t128665, uint32_t(3)); })))); }))), 0); }))));
(void)(g_58953 = made(SHAPE(1557), {g_58953, get(q2_58949, NM(906), SITE(87592))}));
(void)({ const Value t128668 = get(self, NM(1998), SITE(87593)); ({ const Value t128669[] = {n3_58952, g_58953}; invoke(t128668, NM(179), SITE(87594), t128669, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t128671 = ({ const Value t128670 = get(g_58953, NM(447), SITE(87595)); !truthy(t128670) ? t128670 : Value(!truthy(get(o_58946, NM(336), SITE(87596)))); }); !truthy(t128671) ? t128671 : Value(!truthy(get(o_58946, NM(921), SITE(87597)))); }))) {
return null;
}
Value p_58954 = ({ Obj* t128672 = object(1); copyInto(t128672, o_58946); Value{t128672}; });
if (truthy(({ const Value t128673 = get(g_58953, NM(906), SITE(87598)); !truthy(t128673) ? t128673 : Value(!truthy(get(p_58954, NM(143), SITE(87599)))); }))) {
{
(void)({ const double t128674 = 3.0; set(p_58954, NM(143), Value(t128674), SITE(87600)); t128674; });
(void)({ const Value t128677 = ({ Value t128676 = listed({TX(76), TX(6599), TX(6964), TX(6965)}); element(t128676, double(i32((num(({ const Value t128675[] = {Value(2.0)}; call(r_58951, undefined, t128675, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); set(p_58954, NM(144), t128677, SITE(87601)); t128677; });
}
}
if (truthy(({ const Value t128679 = ({ const Value t128678 = get(o_58946, NM(336), SITE(87602)); truthy(t128678) ? t128678 : Value(equal(get(o_58946, NM(113), SITE(87603)), TX(657))); }); truthy(t128679) ? t128679 : Value(equal(get(o_58946, NM(113), SITE(87604)), TX(625))); }))) {
return p_58954;
}
if (truthy(({ const Value t128686 = ({ const bool t128684 = less(({ Value t128680 = get(q2_58949, NM(103), SITE(87605)); add(t128680, get(q2_58949, NM(243), SITE(87606))); }), Value(0.06), 1); !t128684 ? Value(t128684) : ({ const Value t128683 = ({ const Value t128681 = get(o_58946, NM(921), SITE(87607)); truthy(t128681) ? t128681 : Value(equal(get(o_58946, NM(113), SITE(87608)), TX(866))); }); truthy(t128683) ? t128683 : Value(less(({ const Value t128682[] = {Value(3.0)}; call(r_58951, undefined, t128682, uint32_t(1)); }), Value(0.78), 0)); }); }); !truthy(t128686) ? t128686 : Value(!truthy(({ const Value t128685 = get(o_58946, NM(57), SITE(87609)); !truthy(t128685) ? t128685 : Value(!equal(get(o_58946, NM(57), SITE(87610)), TX(623))); }))); }))) {
{
(void)({ const double t128687 = (less(get(q2_58949, NM(121), SITE(87611)), Value(0.27), 1) ? 2.0 : 1.0); set(p_58954, NM(148), Value(t128687), SITE(87612)); t128687; });
(void)({ const Value t128690 = ({ const Value t128688[] = {({ Value t128689 = get(q2_58949, NM(103), SITE(87613)); add(t128689, get(q2_58949, NM(243), SITE(87614))); }), Value(0.06), Value(0.16)}; call(G.ease_225, undefined, t128688, uint32_t(3)); }); set(p_58954, NM(371), t128690, SITE(87615)); t128690; });
(void)({ const Value t128693 = ({ Value t128692 = listed({TX(6966), TX(6967), TX(6968), TX(6969), TX(6970)}); element(t128692, double(i32((num(({ const Value t128691[] = {Value(4.0)}; call(r_58951, undefined, t128691, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); set(p_58954, NM(2294), t128693, SITE(87616)); t128693; });
}
}
(void)({ const Value t128694 = get(q2_58949, NM(121), SITE(87617)); set(p_58954, NM(273), t128694, SITE(87618)); t128694; });
return p_58954;
}
// frac2 50139
Value w9423(const Call& c) { (void)c;     Value x_59172 = c[0]; 
return Value((num(x_59172) - std::floor(num(x_59172))));
}
// road 50397
Value w9443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59328 = c[0]; Value R3_59329 = c[1]; 
const Value t129497 = K_59328; needObject(t129497); Value c2_59330 = get(t129497, NM(128), SITE(88352)); Value box10_59331 = get(t129497, NM(82), SITE(88353)); Value right_59332 = get(t129497, NM(300), SITE(88354)); Value css12_59333 = get(t129497, NM(233), SITE(88355)); Value mixc16_59334 = get(t129497, NM(234), SITE(88356)); Value L3_59335 = get(t129497, NM(171), SITE(88357)); Value here3_59336 = get(t129497, NM(120), SITE(88358)); Value PX_59337 = get(t129497, NM(296), SITE(88359)); Value PY_59338 = get(t129497, NM(297), SITE(88360)); Value world_59339 = get(t129497, NM(119), SITE(88361)); Value WHITE32_59340 = get(t129497, NM(1023), SITE(88362)); Value smear_59341 = get(t129497, NM(370), SITE(88363)); Value W8_59342 = get(self, NM(770), SITE(88364)); Value g_59343 = get(W8_59342, NM(364), SITE(88365));
if (truthy(get(here3_59336, NM(453), SITE(88366)))) {
return undefined;
}
Value wet7_59344 = get(here3_59336, NM(488), SITE(88367)); Value sky2_59345 = ({ const Value t129498[] = {get(L3_59335, NM(274), SITE(88368)), WHITE32_59340, Value((0.18 * num(get(L3_59335, NM(263), SITE(88369)))))}; call(mixc16_59334, undefined, t129498, uint32_t(3)); }); Value hh_59346 = ({ const Value t129499[] = {get(here3_59336, NM(40), SITE(88370)), get(R3_59329, NM(1473), SITE(88371))}; call(PY_59338, undefined, t129499, uint32_t(2)); }); Value hn_59347 = ({ const Value t129500[] = {get(here3_59336, NM(40), SITE(88372)), Value(28.1)}; call(PY_59338, undefined, t129500, uint32_t(2)); });
(void)({ const Value t129501 = TX(666); set(c2_59330, NM(157), t129501, SITE(88373)); t129501; });

if (less(wet7_59344, Value(0.05), 1)) {
{
Value d_59356 = ({ const Value t129502 = c2_59330; ({ const Value t129503[] = {Value(0.0), Value((num(hh_59346) - 3.0)), Value(0.0), add(hn_59347, Value(3.0))}; invoke(t129502, NM(265), SITE(88374), t129503, uint32_t(4)); }); });
double mud_59357 = (1.0 - ({ double t129506 = (0.85 * num(({ const Value t129504 = get(R3_59329, NM(59), SITE(88375)); ({ const Value t129505[] = {Value(function(w9448, "", 2, {}, 2)), Value(0.0)}; invoke(t129504, NM(498), SITE(88376), t129505, uint32_t(2)); }); }))); (t129506 / num(lengthOf(get(R3_59329, NM(59), SITE(88377)), SITE(88378)))); }));
(void)({ const Value t129507 = d_59356; ({ const Value t129508[] = {Value(0.0), ({ const Value t129509[] = {sky2_59345, Value(((0.34 * num(wet7_59344)) * mud_59357))}; call(css12_59333, undefined, t129509, uint32_t(2)); })}; invoke(t129507, NM(43), SITE(88379), t129508, uint32_t(2)); }); });
(void)({ const Value t129510 = d_59356; ({ const Value t129511[] = {Value(1.0), ({ const Value t129512[] = {({ const Value t129513[] = {get(L3_59335, NM(13), SITE(88380)), get(L3_59335, NM(78), SITE(88381)), Value(0.5)}; call(mixc16_59334, undefined, t129513, uint32_t(3)); }), Value(((0.34 * num(wet7_59344)) * mud_59357))}; call(css12_59333, undefined, t129512, uint32_t(2)); })}; invoke(t129510, NM(43), SITE(88382), t129511, uint32_t(2)); }); });
(void)({ Value t129514 = get(R3_59329, NM(1385), SITE(88383)); f9447(t129514, get(R3_59329, NM(1386), SITE(88384)), c2_59330, R3_59329); });
(void)({ const Value t129515 = d_59356; set(c2_59330, NM(25), t129515, SITE(88385)); t129515; });
(void)({ const Value t129516 = c2_59330; invoke(t129516, NM(161), SITE(88386), nullptr, uint32_t(0)); });
double line8_59358 = ((less(get(here3_59336, NM(103), SITE(88389)), Value(0.04), 0) && less(get(here3_59336, NM(2906), SITE(88390)), Value(0.1), 0)) ? ({ Value t129519 = ({ const Value t129517[] = {Value((0.24 - num(get(g_59343, NM(509), SITE(88387))))), Value(0.0), Value(0.2)}; call(G.ease_225, undefined, t129517, uint32_t(3)); }); (num(t129519) * num(({ const Value t129518[] = {get(g_59343, NM(509), SITE(88388)), Value(0.002), Value(0.05)}; call(G.ease_225, undefined, t129518, uint32_t(3)); }))); }) : 0.0);
if (((line8_59358 > 0.03) && less(smear_59341, Value(9.0), 0))) {
{
(void)({ const Value t129522 = ({ const Value t129520[] = {({ const Value t129521[] = {get(R3_59329, NM(1305), SITE(88391)), WHITE32_59340, Value(0.08)}; call(mixc16_59334, undefined, t129521, uint32_t(3)); }), Value((0.7 * line8_59358))}; call(css12_59333, undefined, t129520, uint32_t(2)); }); set(c2_59330, NM(25), t129522, SITE(88392)); t129522; });
for (Walk t129523(({ const Value t129524 = R3_59329; invoke(t129524, NM(1495), SITE(88393), nullptr, uint32_t(0)); })); t129523.next();) { Value z_59361 = t129523.now();
{
(void)f9444(z_59361, 0.3, c2_59330, R3_59329);
(void)({ const Value t129525 = c2_59330; invoke(t129525, NM(161), SITE(88394), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if ((less(get(g_59343, NM(2882), SITE(88395)), Value(0.05), 1) || less(get(here3_59336, NM(2879), SITE(88396)), Value(0.03), 1))) {
{
(void)({ Value t129526 = get(R3_59329, NM(1385), SITE(88397)); f9447(t129526, get(R3_59329, NM(1386), SITE(88398)), c2_59330, R3_59329); });
(void)({ const Value t129530 = ({ const Value t129527[] = {({ const Value t129528[] = {get(L3_59335, NM(274), SITE(88399)), WHITE32_59340, Value(0.5)}; call(mixc16_59334, undefined, t129528, uint32_t(3)); }), Value(({ double t129529 = (0.16 * num(get(g_59343, NM(2882), SITE(88400)))); (t129529 + (0.22 * num(get(here3_59336, NM(2879), SITE(88401))))); }))}; call(css12_59333, undefined, t129527, uint32_t(2)); }); set(c2_59330, NM(25), t129530, SITE(88402)); t129530; });
(void)({ const Value t129531 = c2_59330; invoke(t129531, NM(161), SITE(88403), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_59336, NM(2906), SITE(88404)), Value(0.02), 1)) {
{
Value q2_59362 = ({ const Value t129532[] = {get(here3_59336, NM(2906), SITE(88405)), Value(0.0), Value(0.8)}; call(G.ease_225, undefined, t129532, uint32_t(3)); }); Value snow2_59363 = ({ const Value t129533[] = {get(L3_59335, NM(78), SITE(88406)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value(({ double t129534 = (0.22 + (0.16 * num(get(L3_59335, NM(325), SITE(88407))))); (t129534 + (0.62 * num(get(L3_59335, NM(263), SITE(88408))))); }))}; call(mixc16_59334, undefined, t129533, uint32_t(3)); });
(void)({ Value t129535 = get(R3_59329, NM(1385), SITE(88409)); f9447(t129535, get(R3_59329, NM(1386), SITE(88410)), c2_59330, R3_59329); });
(void)({ const Value t129537 = ({ const Value t129536[] = {snow2_59363, Value((0.9 * num(q2_59362)))}; call(css12_59333, undefined, t129536, uint32_t(2)); }); set(c2_59330, NM(25), t129537, SITE(88411)); t129537; });
(void)({ const Value t129538 = c2_59330; invoke(t129538, NM(161), SITE(88412), nullptr, uint32_t(0)); });
Value slush_59364 = ({ const Value t129539[] = {snow2_59363, get(R3_59329, NM(1305), SITE(88413)), Value((0.95 - (0.25 * num(({ const Value t129540[] = {get(here3_59336, NM(2906), SITE(88414)), Value(0.6), Value(1.0)}; call(G.ease_225, undefined, t129540, uint32_t(3)); })))))}; call(mixc16_59334, undefined, t129539, uint32_t(3)); });
(void)({ const Value t129543 = ({ const Value t129541[] = {slush_59364, Value((0.9 * (1.0 - (0.35 * num(({ const Value t129542[] = {get(here3_59336, NM(2906), SITE(88415)), Value(0.75), Value(1.0)}; call(G.ease_225, undefined, t129542, uint32_t(3)); }))))))}; call(css12_59333, undefined, t129541, uint32_t(2)); }); set(c2_59330, NM(25), t129543, SITE(88416)); t129543; });
for (Walk t129544(({ const Value t129545 = R3_59329; invoke(t129545, NM(1495), SITE(88417), nullptr, uint32_t(0)); })); t129544.next();) { Value z_59365 = t129544.now();
{
(void)f9444(z_59365, 0.24, c2_59330, R3_59329);
(void)({ const Value t129546 = c2_59330; invoke(t129546, NM(161), SITE(88418), nullptr, uint32_t(0)); });
}
}
{
Value grit_59366 = ({ const Value t129547[] = {snow2_59363, ({ const Value t129548 = L3_59335; ({ const Value t129549[] = {listed({Value(150.0), Value(128.0), Value(100.0)})}; invoke(t129548, NM(267), SITE(88419), t129549, uint32_t(1)); }); }), Value(0.5)}; call(mixc16_59334, undefined, t129547, uint32_t(3)); }); Value n3_59367 = get(R3_59329, NM(1302), SITE(88420)); Value dX_59368 = get(R3_59329, NM(1299), SITE(88421));
(void)({ const Value t129551 = ({ const Value t129550[] = {grit_59366, Value((0.34 * num(q2_59362)))}; call(css12_59333, undefined, t129550, uint32_t(2)); }); set(c2_59330, NM(25), t129551, SITE(88422)); t129551; });
(void)({ Value t129552 = Value(function(w9450, "", 1, {R3_59329}, 2)); Value t129553 = Value(function(w9451, "", 1, {R3_59329}, 2)); f9449(t129552, t129553, G.sanded_1362, c2_59330, K_59328, dX_59368, n3_59367, PX_59337, PY_59338, world_59339); });
(void)({ const Value t129555 = ({ const Value t129554[] = {grit_59366, Value((0.42 * num(q2_59362)))}; call(css12_59333, undefined, t129554, uint32_t(2)); }); set(c2_59330, NM(25), t129555, SITE(88423)); t129555; });
Value some2_59370 = Value(function(w9452, "some2", 1, {world_59339}, 2));
(void)({ Value t129556 = Value(function(w9453, "", 1, {R3_59329}, 2)); f9449(t129556, Value(function(w9454, "", 1, {R3_59329}, 2)), some2_59370, c2_59330, K_59328, dX_59368, n3_59367, PX_59337, PY_59338, world_59339); });
(void)({ Value t129557 = Value(function(w9455, "", 1, {R3_59329}, 2)); f9449(t129557, Value(function(w9456, "", 1, {R3_59329}, 2)), some2_59370, c2_59330, K_59328, dX_59368, n3_59367, PX_59337, PY_59338, world_59339); });
}
(void)({ const Value t129560 = ({ const Value t129558[] = {({ const Value t129559[] = {snow2_59363, get(L3_59335, NM(13), SITE(88424)), Value(0.25)}; call(mixc16_59334, undefined, t129559, uint32_t(3)); }), Value((0.5 * num(q2_59362)))}; call(css12_59333, undefined, t129558, uint32_t(2)); }); set(c2_59330, NM(25), t129560, SITE(88425)); t129560; });
(void)({ const Value t129561 = c2_59330; invoke(t129561, NM(159), SITE(88426), nullptr, uint32_t(0)); });
for (Walk t129562(({ Arr* t129564 = array(2); spread(t129564, (truthy(get(K_59328, NM(414), SITE(88427))) ? Value(array()) : listed({listed({Value(31.85), Value(0.1)})}))); t129564->push(listed({Value(28.4), Value(0.16)})); Value{t129564}; })); t129562.next();) { const Value t129563 = listOf(t129562.now()); Value z_59388 = element(t129563, 0.0); Value up6_59389 = element(t129563, 1.0);
{
double m3_59390 = ({ Value t129565 = get(K_59328, NM(181), SITE(88428)); (num(t129565) / num(add(z_59388, get(K_59328, NM(285), SITE(88429))))); });
{ double X_59391 = (std::floor((num(get(K_59328, NM(117), SITE(88430))) / 2.6)) * 2.6);
for (; ({ double t129567 = X_59391; less(Value(t129567), get(K_59328, NM(118), SITE(88431)), 0); }); (void)(X_59391 = (X_59391 + 2.6))) {
{
Value h4_59392 = ({ const Value t129568[] = {get(world_59339, NM(106), SITE(88432)), Value((2110.0 + double(i32(num(z_59388)) | i32(0.0)))), Value(Jround((X_59391 / 2.6)))}; call(G.hash_226, undefined, t129568, uint32_t(3)); });
(void)({ const Value t129569 = c2_59330; ({ const Value t129570[] = {({ const Value t129571[] = {Value(({ double t129573 = X_59391; (t129573 + (2.6 * num(({ const Value t129572[] = {get(world_59339, NM(106), SITE(88433)), Value((2112.0 + double(i32(num(z_59388)) | i32(0.0)))), Value(Jround((X_59391 / 2.6)))}; call(G.hash_226, undefined, t129572, uint32_t(3)); })))); })), z_59388}; call(PX_59337, undefined, t129571, uint32_t(2)); }), ({ const Value t129574[] = {({ Value t129577 = ({ const Value t129575 = world_59339; ({ const Value t129576[] = {Value(X_59391)}; invoke(t129575, NM(40), SITE(88434), t129576, uint32_t(1)); }); }); add(t129577, Value((num(up6_59389) * num(h4_59392)))); }), z_59388}; call(PY_59338, undefined, t129574, uint32_t(2)); }), Value(({ double t129578 = ((0.7 + (1.6 * num(h4_59392))) * m3_59390); (t129578 + ((num(smear_59341) * m3_59390) * 0.3)); })), Value(Jmax(0.8, ((num(up6_59389) * num(h4_59392)) * m3_59390)))}; invoke(t129569, NM(214), SITE(88435), t129570, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t129579 = c2_59330; invoke(t129579, NM(161), SITE(88436), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_59336, NM(665), SITE(88437)), Value(0.03), 1)) {
{
Value sand3_59393 = ({ const Value t129580 = L3_59335; ({ const Value t129581[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t129580, NM(267), SITE(88438), t129581, uint32_t(1)); }); }); Value z0_59394 = element(get(R3_59329, NM(1386), SITE(88439)), 0.0); double dz__59395 = (num(get(R3_59329, NM(1473), SITE(88440))) - 28.0); double cell3_59396 = 9.0;
(void)({ const Value t129582 = c2_59330; invoke(t129582, NM(159), SITE(88441), nullptr, uint32_t(0)); });
{ double e_59397 = 0.0;
for (; (e_59397 < 7.0); (e_59397 = (e_59397 + 1.0))) {
{
Value z_59398 = add(z0_59394, Value(((dz__59395 * (e_59397 + 0.5)) / 7.0))); double m3_59399 = ({ Value t129584 = get(K_59328, NM(181), SITE(88442)); (num(t129584) / num(add(z_59398, get(K_59328, NM(285), SITE(88443))))); }); double run9_59400 = ({ double t129586 = (num(get(self, NM(1192), SITE(88444))) * 0.22); (t129586 * (0.8 + (0.4 * num(({ const Value t129585[] = {Value(2.0), Value(e_59397)}; call(G.hash_226, undefined, t129585, uint32_t(2)); }))))); });
{ double i_59401 = std::floor((num(add(get(K_59328, NM(117), SITE(88445)), Value(run9_59400))) / cell3_59396));
for (; ({ double t129588 = i_59401; (t129588 <= (num(add(get(K_59328, NM(118), SITE(88446)), Value(run9_59400))) / cell3_59396)); }); (i_59401 = (i_59401 + 1.0))) {
{
double q2_59402 = ({ double t129590 = (num(({ const Value t129589[] = {get(world_59339, NM(106), SITE(88447)), Value((2120.0 + e_59397)), Value(i_59401)}; call(G.hash_226, undefined, t129589, uint32_t(3)); })) - 1.0); (t129590 + (0.85 * num(get(here3_59336, NM(665), SITE(88448))))); });
if ((q2_59402 < 0.0)) {
continue;
}
double X_59403 = ({ double t129592 = ((i_59401 * cell3_59396) - run9_59400); (t129592 + (cell3_59396 * num(({ const Value t129591[] = {get(world_59339, NM(106), SITE(88449)), Value((2131.0 + (7.0 * e_59397))), Value(i_59401)}; call(G.hash_226, undefined, t129591, uint32_t(3)); })))); }); double l_59404 = ((2.0 + (9.0 * q2_59402)) * (1.0 + (num(smear_59341) * 0.3))); Value x_59405 = ({ const Value t129593[] = {Value(X_59403), z_59398}; call(PX_59337, undefined, t129593, uint32_t(2)); }); Value y_59406 = ({ const Value t129594[] = {({ const Value t129595 = world_59339; ({ const Value t129596[] = {Value(X_59403)}; invoke(t129595, NM(40), SITE(88450), t129596, uint32_t(1)); }); }), z_59398}; call(PY_59338, undefined, t129594, uint32_t(2)); }); double t_59407 = Jmax(0.7, (((0.1 + (0.22 * q2_59402)) * m3_59399) * 0.5));
(void)({ const Value t129597 = c2_59330; ({ const Value t129598[] = {Value((num(x_59405) - (l_59404 * m3_59399))), y_59406}; invoke(t129597, NM(166), SITE(88451), t129598, uint32_t(2)); }); });
(void)({ const Value t129599 = c2_59330; ({ const Value t129600[] = {x_59405, Value((num(y_59406) - t_59407)), add(x_59405, Value(((l_59404 * m3_59399) * 0.6))), y_59406}; invoke(t129599, NM(212), SITE(88452), t129600, uint32_t(4)); }); });
(void)({ const Value t129601 = c2_59330; ({ const Value t129602[] = {x_59405, add(y_59406, Value((t_59407 * 0.8))), Value((num(x_59405) - (l_59404 * m3_59399))), y_59406}; invoke(t129601, NM(212), SITE(88453), t129602, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t129604 = ({ const Value t129603[] = {sand3_59393, Value((0.34 + (0.3 * num(get(here3_59336, NM(665), SITE(88454))))))}; call(css12_59333, undefined, t129603, uint32_t(2)); }); set(c2_59330, NM(25), t129604, SITE(88455)); t129604; });
(void)({ const Value t129605 = c2_59330; invoke(t129605, NM(161), SITE(88456), nullptr, uint32_t(0)); });
{ double i_59408 = 0.0;
for (; (i_59408 < 5.0); (i_59408 = (i_59408 + 1.0))) {
{
double G16_59409 = (50.0 + (35.0 * num(({ const Value t129607[] = {Value(43.0), Value(i_59408)}; call(G.hash_226, undefined, t129607, uint32_t(2)); })))); const Value t129611 = listOf(({ const Value t129608[] = {({ const Value t129609[] = {Value(42.0), Value(i_59408)}; call(G.hash_226, undefined, t129609, uint32_t(2)); }), Value(G16_59409), ({ Value t129610 = get(self, NM(77), SITE(88457)); add(t129610, get(self, NM(1192), SITE(88458))); })}; call(G.pass_1477, undefined, t129608, uint32_t(3)); })); Value d_59410 = element(t129611, 0.0); Value j_59411 = element(t129611, 1.0); double X_59412 = (num(d_59410) - (G16_59409 * 0.35)); Value z_59413 = add(z0_59394, Value((dz__59395 * num(({ const Value t129612[] = {Value(41.0), Value(i_59408), j_59411}; call(G.hash_226, undefined, t129612, uint32_t(3)); }))))); double m3_59414 = ({ Value t129613 = get(K_59328, NM(181), SITE(88459)); (num(t129613) / num(add(z_59413, get(K_59328, NM(285), SITE(88460))))); }); Value q2_59415 = ({ const Value t129614[] = {Value(44.0), Value(i_59408), j_59411}; call(G.hash_226, undefined, t129614, uint32_t(3)); });
(void)({ Value t129619 = ({ const Value t129615[] = {add(get(self, NM(77), SITE(88461)), Value(X_59412)), z_59413}; call(PX_59337, undefined, t129615, uint32_t(2)); }); Value t129620 = ({ const Value t129616[] = {({ Value t129617 = add(get(here3_59336, NM(40), SITE(88462)), Value(0.15)); add(t129617, Value((0.2 * num(q2_59415)))); }), z_59413}; call(PY_59338, undefined, t129616, uint32_t(2)); }); double t129621 = ((5.0 + (10.0 * num(q2_59415))) * m3_59414); double t129622 = ((0.3 + (0.4 * num(({ const Value t129618[] = {Value(45.0), Value(i_59408), j_59411}; call(G.hash_226, undefined, t129618, uint32_t(3)); })))) * m3_59414); f1760(c2_59330, t129619, t129620, Value(t129621), Value(t129622), sand3_59393, Value((0.42 * num(get(here3_59336, NM(665), SITE(88463)))))); });
}
} }
}
}
(void)({ const Value t129623 = self; ({ const Value t129624[] = {K_59328, R3_59329}; invoke(t129623, NM(2937), SITE(88464), t129624, uint32_t(2)); }); });
(void)({ const Value t129625 = self; ({ const Value t129626[] = {K_59328, R3_59329}; invoke(t129625, NM(252), SITE(88465), t129626, uint32_t(2)); }); });
return undefined;
}
// ink 51108
Value w9495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_60044 = c[0]; Value lw_60045 = c[1]; 
if (!truthy(s2_60044)) {
return undefined;
}
Value x_60046 = get(self, NM(7), SITE(89356));
(void)({ const Value t130715 = (equal(s2_60044, Value(1.0)) ? G.INK3_1492 : s2_60044); set(x_60046, NM(158), t130715, SITE(89357)); t130715; });
(void)({ const Value t130718 = ({ const Value t130716 = self; ({ const Value t130717[] = {lw_60045}; invoke(t130716, NM(4), SITE(89358), t130717, uint32_t(1)); }); }); set(x_60046, NM(162), t130718, SITE(89359)); t130718; });
(void)({ const Value t130719 = x_60046; invoke(t130719, NM(163), SITE(89360), nullptr, uint32_t(0)); });
return undefined;
}
// extinguisher 51704
Value w9558(const Call& c) { Globals& G = *now_; (void)c;     Value p_60305 = c[0]; Value t131421 = c[1]; if (t131421.undef()) t131421 = Value(object()); Value s2_60306 = t131421; 
(void)({ const Value t131422 = p_60305; ({ const Value t131423[] = {Value(0.0), Value(0.0), Value(0.155), Value(0.43), TX(3686), Value(1.0), Value(0.035)}; invoke(t131422, NM(126), SITE(89760), t131423, uint32_t(7)); }); });
(void)({ const Value t131424 = p_60305; ({ const Value t131425[] = {Value(0.05), Value(0.43), Value(0.055), Value(0.05), G.BLACK5_1502}; invoke(t131424, NM(126), SITE(89761), t131425, uint32_t(5)); }); });
(void)({ const Value t131426 = p_60305; ({ const Value t131427[] = {TX(7068), Value(0.0), G.BLACK5_1502, Value(0.018)}; invoke(t131426, NM(217), SITE(89762), t131427, uint32_t(4)); }); });
(void)({ const Value t131428 = p_60305; ({ const Value t131429[] = {Value(0.03), Value(0.16), Value(0.095), Value(0.11), TX(2445), Value(0.7)}; invoke(t131428, NM(126), SITE(89763), t131429, uint32_t(6)); }); });
(void)({ const Value t131430 = p_60305; ({ const Value t131431[] = {({ const Value t131432 = get(s2_60306, NM(37), SITE(89764)); truthy(t131432) ? t131432 : TX(7069); }), Value(0.078), Value(0.225), Value(0.02), TX(3825), TX(11), Value(600.0)}; invoke(t131430, NM(122), SITE(89765), t131431, uint32_t(7)); }); });
(void)({ const Value t131433 = p_60305; ({ const Value t131434[] = {({ const Value t131435 = get(s2_60306, NM(395), SITE(89766)); truthy(t131435) ? t131435 : TX(7070); }), Value(0.078), Value(0.18), Value(0.036), G.RED6_1503}; invoke(t131433, NM(122), SITE(89767), t131434, uint32_t(5)); }); });
return undefined;
}
// at14 52257
Value f9645(double y_60557, Value x_60552, Value push_60553, double y12_60555, Value near13_60554) { Globals& G = *now_; 
return ({ Value t132046 = add(x_60552, Value((num(push_60553) * Jpow(std::sin((M_PI * num(({ const Value t132045[] = {Value((y_60557 / y12_60555))}; call(G.clamp9_1559, undefined, t132045, uint32_t(1)); })))), 0.7)))); add(t132046, Value((truthy(near13_60554) ? (-0.05) : 0.12))); });
}
// clear 54132
Value w9733(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t132795(get(self, NM(235), SITE(90584))); t132795.next();) { const Value t132796 = listOf(t132795.now()); Value k_60969 = element(t132796, 0.0); Value e_60970 = element(t132796, 1.0);
(void)({ const Value t132797 = self; ({ const Value t132798[] = {k_60969, e_60970}; invoke(t132797, NM(913), SITE(90585), t132798, uint32_t(2)); }); });
}
return undefined;
}
// watercastle 59534
Value w9828(const Call& c) { Globals& G = *now_; (void)c;     Value K_61583 = c[0]; Value i_61584 = c[1]; Value T4_61585 = c[2]; 
Value R3_61586 = ({ const Value t134144[] = {K_61583}; call(G.river3_1763, undefined, t134144, uint32_t(1)); });
if (!truthy(R3_61586)) {
return undefined;
}
Value B12_61587 = ({ const Value t134145[] = {get(K_61583, NM(119), SITE(91422)), get(i_61584, NM(77), SITE(91423))}; call(G.far2_477, undefined, t134145, uint32_t(2)); }); Value z_61588 = ({ const Value t134146[] = {Value((150.0 + (230.0 * num(({ const Value t134147 = T4_61585; ({ const Value t134148[] = {Value(6.0)}; invoke(t134147, NM(126), SITE(91424), t134148, uint32_t(1)); }); }))))), Value(150.0), Value(Jmax(150.0, (num(B12_61587) - 60.0)))}; call(G.clamp4_222, undefined, t134146, uint32_t(3)); });
if ((less(B12_61587, Value(200.0), 0) || ({ Value t134151 = ({ const Value t134149 = get(K_61583, NM(78), SITE(91425)); ({ const Value t134150[] = {get(i_61584, NM(77), SITE(91426)), z_61588}; invoke(t134149, NM(53), SITE(91427), t134150, uint32_t(2)); }); }); less(t134151, Value((num(get(R3_61586, NM(422), SITE(91428))) - 0.6)), 1); }))) {
return undefined;
}
double m3_61589 = ({ Value t134152 = get(K_61583, NM(181), SITE(91429)); (num(t134152) / num(add(z_61588, get(K_61583, NM(285), SITE(91430))))); }); Value P14_61590 = ({ Value t134160 = ({ Obj* t134153 = object(4); copyInto(t134153, T4_61585); t134153->put(NM(83), ({ const Value t134154 = K_61583; ({ const Value t134155[] = {get(i_61584, NM(77), SITE(91431)), z_61588}; invoke(t134154, NM(296), SITE(91432), t134155, uint32_t(2)); }); })); t134153->put(NM(8), ({ const Value t134156 = K_61583; ({ const Value t134157[] = {get(R3_61586, NM(422), SITE(91433)), z_61588}; invoke(t134156, NM(297), SITE(91434), t134157, uint32_t(2)); }); })); t134153->put(NM(235), Value(m3_61589)); Value{t134153}; }); f126(K_61583, t134160, made(SHAPE(183), {Value((less(({ const Value t134158 = T4_61585; ({ const Value t134159[] = {Value(1.0)}; invoke(t134158, NM(126), SITE(91435), t134159, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value s2_61591 = listed({Value(188.0), Value(176.0), Value(154.0)}); Value tile_61592 = listed({Value(142.0), Value(92.0), Value(74.0)});
(void)({ const Value t134161 = P14_61590; ({ const Value t134162[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(2.0)}), listed({Value(56.0), Value(2.0)}), listed({Value(64.0), Value((-1.0))})}), G.STONE2_1766}; invoke(t134161, NM(245), SITE(91436), t134162, uint32_t(2)); }); });
(void)({ const Value t134163 = P14_61590; ({ const Value t134164[] = {Value((-50.0)), Value(1.0), Value(100.0), Value(11.0), s2_61591}; invoke(t134163, NM(82), SITE(91437), t134164, uint32_t(5)); }); });
(void)({ const Value t134165 = P14_61590; ({ const Value t134166[] = {listed({({ const Value t134167 = global(NM(154), SITE(91438)); ({ const Value t134168[] = {made(SHAPE(11), {Value(67.0)}), Value(function(w9829, "", 2, {}, 2))}; invoke(t134167, NM(100), SITE(91439), t134168, uint32_t(2)); }); })}), s2_61591, Value(Jmax(1.0, (0.7 * m3_61589)))}; invoke(t134165, NM(246), SITE(91440), t134166, uint32_t(3)); }); });
(void)({ const Value t134169 = P14_61590; ({ const Value t134170[] = {Value((-39.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), get(i_61584, NM(106), SITE(91441)), made(SHAPE(424), {Value(1.0), Value(0.6)})}; invoke(t134169, NM(254), SITE(91442), t134170, uint32_t(10)); }); });
(void)({ const Value t134171 = P14_61590; ({ const Value t134172[] = {Value((-10.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_61584, NM(106), SITE(91443)), Value(5.0)), made(SHAPE(424), {Value(1.0), Value(0.6)})}; invoke(t134171, NM(254), SITE(91444), t134172, uint32_t(10)); }); });
(void)({ const Value t134173 = P14_61590; ({ const Value t134174[] = {Value(20.0), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_61584, NM(106), SITE(91445)), Value(6.0)), made(SHAPE(424), {Value(1.0), Value(0.6)})}; invoke(t134173, NM(254), SITE(91446), t134174, uint32_t(10)); }); });
for (Walk t134175(listed({listed({Value((-52.0)), Value(10.0), Value(15.0)}), listed({Value((-22.0)), Value(9.0), Value(17.0)}), listed({Value(8.0), Value(9.0), Value(17.0)}), listed({Value(38.0), Value(11.0), Value(16.0)})})); t134175.next();) { const Value t134176 = listOf(t134175.now()); Value a2_61595 = element(t134176, 0.0); Value w_61596 = element(t134176, 1.0); Value h4_61597 = element(t134176, 2.0);
{
(void)({ const Value t134177 = P14_61590; ({ const Value t134178[] = {a2_61595, Value(1.0), w_61596, h4_61597, s2_61591}; invoke(t134177, NM(255), SITE(91447), t134178, uint32_t(5)); }); });
(void)({ const Value t134179 = P14_61590; ({ const Value t134180[] = {listed({listed({Value((num(a2_61595) - 1.0)), add(h4_61597, Value(1.0))}), listed({add(a2_61595, Value((num(w_61596) / 2.0))), add(h4_61597, Value(9.0))}), listed({add(add(a2_61595, w_61596), Value(1.0)), add(h4_61597, Value(1.0))})}), ({ const Value t134181 = P14_61590; ({ const Value t134182[] = {tile_61592}; invoke(t134181, NM(249), SITE(91448), t134182, uint32_t(1)); }); })}; invoke(t134179, NM(245), SITE(91449), t134180, uint32_t(2)); }); });
}
}
(void)({ const Value t134183 = P14_61590; ({ const Value t134184[] = {Value((-8.0)), Value(10.0), Value(12.0), Value(17.0), s2_61591}; invoke(t134183, NM(82), SITE(91450), t134184, uint32_t(5)); }); });
(void)({ const Value t134185 = P14_61590; ({ const Value t134186[] = {listed({listed({Value((-9.0)), Value(27.0)}), listed({Value((-6.0)), Value(31.4)}), listed({Value(2.0), Value(31.4)}), listed({Value(5.0), Value(27.0)})}), ({ const Value t134187 = P14_61590; ({ const Value t134188[] = {tile_61592}; invoke(t134187, NM(249), SITE(91451), t134188, uint32_t(1)); }); })}; invoke(t134185, NM(245), SITE(91452), t134186, uint32_t(2)); }); });
(void)({ const Value t134189 = P14_61590; ({ const Value t134190[] = {Value(14.0), Value(10.0), Value(24.0), Value(6.0), Value(6.0), s2_61591, tile_61592, Value(2.0), Value(0.6)}; invoke(t134189, NM(151), SITE(91453), t134190, uint32_t(9)); }); });
(void)({ const Value t134191 = P14_61590; ({ const Value t134192[] = {Value((-44.0)), Value(10.0), Value(22.0), Value(5.0), Value(5.0), s2_61591, tile_61592, Value(1.0), Value(0.6)}; invoke(t134191, NM(151), SITE(91454), t134192, uint32_t(9)); }); });
for (Walk t134193(listed({listed({Value((-47.4)), Value(9.0)}), listed({Value((-18.0)), Value(11.0)}), listed({Value(12.0), Value(11.0)}), listed({Value(43.0), Value(10.0)})})); t134193.next();) { const Value t134194 = listOf(t134193.now()); Value a2_61598 = element(t134194, 0.0); Value b_61599 = element(t134194, 1.0);
(void)({ const Value t134195 = P14_61590; ({ const Value t134196[] = {a2_61598, b_61599, Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(1.8), add(get(i_61584, NM(106), SITE(91455)), a2_61598), made(SHAPE(424), {Value(1.0), Value(0.6)})}; invoke(t134195, NM(254), SITE(91456), t134196, uint32_t(10)); }); });
}
(void)({ const Value t134197 = P14_61590; ({ const Value t134198[] = {Value((-5.0)), Value(14.0), Value(2.0), Value(2.0), Value(5.0), Value(6.0), Value(1.2), Value(2.0), add(get(i_61584, NM(106), SITE(91457)), Value(2.0))}; invoke(t134197, NM(254), SITE(91458), t134198, uint32_t(9)); }); });
(void)({ const Value t134199 = P14_61590; ({ const Value t134200[] = {listed({listed({listed({Value(60.0), Value(1.6)}), listed({Value(84.0), Value(1.6)})})}), listed({Value(116.0), Value(88.0), Value(64.0)}), Value(Jmax(1.2, (0.5 * m3_61589)))}; invoke(t134199, NM(246), SITE(91459), t134200, uint32_t(3)); }); });
(void)({ const Value t134201 = P14_61590; ({ const Value t134202[] = {({ const Value t134203 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t134204[] = {Value(function(w9830, "", 1, {}, 2))}; invoke(t134203, NM(16), SITE(91460), t134204, uint32_t(1)); }); }), listed({Value(96.0), Value(72.0), Value(54.0)}), Value(Jmax(1.0, (0.4 * m3_61589)))}; invoke(t134201, NM(246), SITE(91461), t134202, uint32_t(3)); }); });
(void)({ const Value t134205 = P14_61590; ({ const Value t134206[] = {listed({listed({Value(76.0), Value(0.2)}), listed({Value(76.6), Value((-1.0))}), listed({Value(82.4), Value((-1.0))}), listed({Value(83.6), Value(0.4)})}), listed({Value(178.0), Value(74.0), Value(56.0)})}; invoke(t134205, NM(245), SITE(91462), t134206, uint32_t(2)); }); });
(void)({ const Value t134207 = P14_61590; ({ const Value t134208[] = {listed({listed({Value((-52.0)), Value(1.0)}), listed({Value((-52.0)), Value(16.0)}), listed({Value((-42.0)), Value(16.0)}), listed({Value((-42.0)), Value(12.0)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-22.0)), Value(18.0)}), listed({Value((-13.0)), Value(18.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-8.0)), Value(12.0)}), listed({Value((-8.0)), Value(27.0)}), listed({Value(4.0), Value(27.0)}), listed({Value(4.0), Value(12.0)}), listed({Value(8.0), Value(12.0)}), listed({Value(8.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(17.0), Value(12.0)}), listed({Value(38.0), Value(12.0)}), listed({Value(38.0), Value(17.0)}), listed({Value(49.0), Value(17.0)}), listed({Value(49.0), Value(1.0)})}), Value(0.5), Value(0.15)}; invoke(t134207, NM(252), SITE(91463), t134208, uint32_t(3)); }); });
(void)({ const Value t134209 = P14_61590; ({ const Value t134210[] = {listed({listed({listed({Value((-2.0)), Value(31.0)}), listed({Value((-2.0)), Value(36.0)})})}), get(P14_61590, NM(239), SITE(91464)), Value(0.9)}; invoke(t134209, NM(246), SITE(91465), t134210, uint32_t(3)); }); });
(void)({ const Value t134211 = P14_61590; ({ const Value t134212[] = {listed({listed({Value((-2.0)), Value(36.0)}), listed({Value(1.0), Value(35.6)}), listed({Value(1.0), Value(33.6)}), listed({Value((-2.0)), Value(33.8)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t134211, NM(245), SITE(91466), t134212, uint32_t(3)); }); });
(void)({ const Value t134213[] = {K_61583, P14_61590, Value((-54.0)), Value(58.0), Value(7.0)}; call(G.mirror_405, undefined, t134213, uint32_t(5)); });
return undefined;
}
// regions3 60492
Value w9925(const Call& c) { Globals& G = *now_; (void)c;     Value village_62185 = c[0]; 
return made(SHAPE(1588), {({ Obj* t135862 = object(15); copyInto(t135862, village_62185); t135862->put(NM(64), TX(7243)); t135862->put(NM(446), TX(7244)); t135862->put(NM(1510), Value(true)); t135862->put(NM(537), G.shape5_1790); t135862->put(NM(655), listed({Value(780.0), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t135862->put(NM(86), Value(0.0)); t135862->put(NM(219), Value(0.3)); t135862->put(NM(1410), Value(0.0)); t135862->put(NM(1356), Value(0.02)); t135862->put(NM(423), Value(60.0)); t135862->put(NM(441), Value(6.0)); t135862->put(NM(457), listed({Value(1000.0), Value(1400.0)})); t135862->put(NM(455), listed({listed({TX(7241), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(7242), Value(94.0), Value(94.5), Value(1.0)}), listed({TX(7245), Value(62.0), Value(63.0), Value(1.0)}), listed({TX(7246), Value(96.0), Value(97.0), Value(1.0)}), listed({TX(7247), Value(68.0), Value(74.0), Value(1.0)}), listed({TX(7241), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(7242), Value(94.0), Value(94.5), Value(1.0)})})); t135862->put(NM(1133), listed({listed({TX(7248), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snow_1811}), listed({TX(7249), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_1811}), listed({TX(7250), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_1811}), listed({TX(7251), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snow_1811}), listed({TX(7252), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.snow_1811}), listed({TX(7253), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_1811}), listed({TX(7254), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_1811}), listed({TX(7255), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1810}), listed({TX(6509), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1810}), listed({TX(6510), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1810}), listed({TX(3634), Value(1.2), Value(53.0), Value(56.0), Value(0.0), G.open2_1810}), listed({TX(6514), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7256), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1809), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2129), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7257), Value(0.7), Value(53.0), Value(56.0), Value(0.0), G.open2_1810}), listed({TX(1814), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1811), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1810})})); Value{t135862}; })});
}
// sign2 60739
Value w9964(const Call& c) { (void)c;     Value K_62368 = c[0]; Value P14_62369 = c[1]; Value t_62370 = c[2]; Value w_62371 = c[3]; Value b_62372 = c[4]; Value t136151 = c[5]; if (t136151.undef()) t136151 = listed({Value(60.0), Value(44.0), Value(34.0)}); Value q2_62373 = t136151; 
const Value t136152 = K_62368; needObject(t136152); Value c2_62374 = get(t136152, NM(128), SITE(92666));
(void)({ const Value t136155 = ({ const Value t136153 = K_62368; ({ const Value t136154[] = {Value(Jmax(8.0, Jmin(12.5, (1.15 * num(get(P14_62369, NM(235), SITE(92667))))))), Value(700.0)}; invoke(t136153, NM(283), SITE(92668), t136154, uint32_t(2)); }); }); set(c2_62374, NM(24), t136155, SITE(92669)); t136155; });
Value W8_62375 = add(get(({ const Value t136156 = c2_62374; ({ const Value t136157[] = {t_62370}; invoke(t136156, NM(26), SITE(92670), t136157, uint32_t(1)); }); }), NM(27), SITE(92671)), Value(6.0));
if (less(W8_62375, Value((num(w_62371) * num(get(P14_62369, NM(235), SITE(92672))))), 1)) {
return undefined;
}
(void)({ const Value t136158 = P14_62369; ({ const Value t136159[] = {Value(({ double t136160 = (num(w_62371) / 2.0); (t136160 - ((num(W8_62375) / num(get(P14_62369, NM(235), SITE(92673)))) / 2.0)); })), b_62372, Value((num(W8_62375) / num(get(P14_62369, NM(235), SITE(92674))))), Value(Jmax(0.95, (9.0 / num(get(P14_62369, NM(235), SITE(92675)))))), q2_62373, Value(false)}; invoke(t136158, NM(82), SITE(92676), t136159, uint32_t(6)); }); });
(void)({ const Value t136164 = ({ const Value t136161 = K_62368; ({ const Value t136162[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t136163 = (0.55 + (0.4 * num(get(get(K_62368, NM(171), SITE(92677)), NM(263), SITE(92678))))); (t136163 + (0.3 * num(get(get(K_62368, NM(171), SITE(92679)), NM(203), SITE(92680))))); }))}; invoke(t136161, NM(233), SITE(92681), t136162, uint32_t(2)); }); }); set(c2_62374, NM(25), t136164, SITE(92682)); t136164; });
(void)({ const Value t136165 = TX(11); set(c2_62374, NM(28), t136165, SITE(92683)); t136165; });
(void)({ const Value t136166 = c2_62374; ({ const Value t136167[] = {t_62370, ({ const Value t136168 = P14_62369; ({ const Value t136169[] = {Value((num(w_62371) / 2.0))}; invoke(t136168, NM(83), SITE(92684), t136169, uint32_t(1)); }); }), ({ const Value t136170 = P14_62369; ({ const Value t136171[] = {add(b_62372, Value(0.16))}; invoke(t136170, NM(241), SITE(92685), t136171, uint32_t(1)); }); })}; invoke(t136166, NM(29), SITE(92686), t136167, uint32_t(3)); }); });
(void)({ const Value t136172 = TX(12); set(c2_62374, NM(28), t136172, SITE(92687)); t136172; });
return undefined;
}
// netboats 61177
Value w10014(const Call& c) { Globals& G = *now_; (void)c;     Value K_62514 = c[0]; Value q2_62515 = c[1]; Value T4_62516 = c[2]; 
Value P14_62517 = f126(K_62514, T4_62516, undefined);
{ double e_62519 = 0.0;
for (; (e_62519 < 2.0); (e_62519 = (e_62519 + 1.0))) {
{
double a2_62520 = ((-5.0) + (e_62519 * 5.4)); Value c2_62521 = ({ Value t136359 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(178.0), Value(66.0), Value(52.0)}), listed({Value(88.0), Value(128.0), Value(92.0)})}); element(t136359, Jmod(double(i32(num(({ double t136358 = e_62519; add(Value(t136358), get(q2_62515, NM(110), SITE(92848))); }))) & i32(3.0)), 3.0)); });
(void)({ const Value t136360 = P14_62517; ({ const Value t136361[] = {listed({listed({Value((a2_62520 - 2.2)), Value(0.95)}), listed({Value((a2_62520 - 1.6)), Value(0.0)}), listed({Value((a2_62520 + 1.5)), Value(0.0)}), listed({Value((a2_62520 + 2.4)), Value(1.1)}), listed({Value((a2_62520 + 0.4)), Value(0.78)})}), c2_62521}; invoke(t136360, NM(245), SITE(92849), t136361, uint32_t(2)); }); });
(void)({ const Value t136362 = P14_62517; ({ const Value t136363[] = {listed({listed({listed({Value((a2_62520 - 2.1)), Value(0.82)}), listed({Value((a2_62520 + 2.2)), Value(0.95)})})}), listed({Value(232.0), Value(226.0), Value(210.0)}), Value(1.2)}; invoke(t136362, NM(246), SITE(92850), t136363, uint32_t(3)); }); });
}
} }
(void)({ const Value t136364 = P14_62517; ({ const Value t136365[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(2.0)})}), listed({listed({Value(4.0), Value(1.9)}), listed({Value(9.0), Value(1.9)})})}), listed({Value(110.0), Value(88.0), Value(66.0)}), Value(1.3)}; invoke(t136364, NM(246), SITE(92851), t136365, uint32_t(3)); }); });
Value l_62518 = Value(array());
{ double e_62522 = 0.0;
for (; (e_62522 <= 12.0); (e_62522 = (e_62522 + 1.0))) {
(void)({ const Value t136367 = l_62518; ({ const Value t136368[] = {listed({listed({Value((4.0 + (e_62522 * 0.417))), Value(1.9)}), listed({Value((4.1 + (e_62522 * 0.4))), Value((0.55 + (0.2 * std::sin(e_62522))))})})}; invoke(t136367, NM(2), SITE(92852), t136368, uint32_t(1)); }); });
} }
(void)({ const Value t136369 = P14_62517; ({ const Value t136370[] = {l_62518, ({ const Value t136371 = K_62514; ({ const Value t136372[] = {({ const Value t136373 = get(K_62514, NM(171), SITE(92853)); ({ const Value t136374[] = {listed({Value(110.0), Value(140.0), Value(128.0)})}; invoke(t136373, NM(267), SITE(92854), t136374, uint32_t(1)); }); }), Value(0.8)}; invoke(t136371, NM(233), SITE(92855), t136372, uint32_t(2)); }); }), Value(0.8)}; invoke(t136369, NM(246), SITE(92856), t136370, uint32_t(3)); }); });
if (truthy(({ const Value t136375[] = {K_62514}; call(G.out4_1856, undefined, t136375, uint32_t(1)); }))) {
{
(void)({ const Value t136376[] = {K_62514, q2_62515, Value(7.0), made(SHAPE(1291), {TX(625), Value((-1.0)), Value(2.0), TX(381)})}; call(G.one3_1859, undefined, t136376, uint32_t(4)); });
(void)({ const Value t136377 = K_62514; ({ const Value t136378[] = {add(get(q2_62515, NM(77), SITE(92857)), Value(8.4)), get(q2_62515, NM(108), SITE(92858)), ({ const Value t136379[] = {K_62514, get(q2_62515, NM(110), SITE(92859)), made(SHAPE(183), {Value((-1.0))})}; call(G.kids_403, undefined, t136379, uint32_t(3)); })}; invoke(t136377, NM(125), SITE(92860), t136378, uint32_t(3)); }); });
}
}
return undefined;
}
// summitcross 61492
Value w10043(const Call& c) { Globals& G = *now_; (void)c;     Value K_62689 = c[0]; Value q2_62690 = c[1]; Value T4_62691 = c[2]; 
Value P14_62692 = f126(K_62689, T4_62691, undefined);
(void)({ const Value t136765 = P14_62692; ({ const Value t136766[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(0.2), Value(0.95)}), listed({Value(1.1), Value(0.6)}), listed({Value(1.7), Value(0.0)})}), listed({Value(140.0), Value(138.0), Value(134.0)})}; invoke(t136765, NM(245), SITE(93070), t136766, uint32_t(2)); }); });
(void)({ const Value t136767 = P14_62692; ({ const Value t136768[] = {Value((-0.11)), Value(0.8), Value(0.22), Value(3.4), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t136767, NM(82), SITE(93071), t136768, uint32_t(5)); }); });
(void)({ const Value t136769 = P14_62692; ({ const Value t136770[] = {Value((-0.95)), Value(3.0), Value(1.9), Value(0.2), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t136769, NM(82), SITE(93072), t136770, uint32_t(5)); }); });
(void)({ const Value t136771 = P14_62692; ({ const Value t136772[] = {Value((-0.2)), Value(1.5), Value(0.4), Value(0.3), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t136771, NM(82), SITE(93073), t136772, uint32_t(5)); }); });
if (truthy(({ const Value t136773[] = {K_62689}; call(G.out4_1856, undefined, t136773, uint32_t(1)); }))) {
{
(void)({ const Value t136774[] = {K_62689, q2_62690, Value((-2.3)), made(SHAPE(1243), {TX(866), TX(1976), Value(1.0), TX(72)})}; call(G.one3_1859, undefined, t136774, uint32_t(4)); });
(void)({ const Value t136775[] = {K_62689, q2_62690, Value(2.6), made(SHAPE(1606), {Value((-1.0)), TX(959), TX(72)}), Value(1.0)}; call(G.one3_1859, undefined, t136775, uint32_t(5)); });
}
}
return undefined;
}
// function 61811
Value w10072(const Call& c) { Globals& G = *now_; (void)c;     Value e_62802 = c[0]; 
return ({ const Value t137001 = ({ const Value t137000[] = {e_62802}; call(G.day3_1869, undefined, t137000, uint32_t(1)); }); !truthy(t137001) ? t137001 : Value(less(get(get(e_62802, NM(120), SITE(93220)), NM(40), SITE(93221)), Value(1700.0), 1)); });
}
// set3 62152
Value w10108(const Call& c) { (void)c;     Value n3_62945 = c[0]; Value f3_62946 = c[1]; 
return ({ const Value t137343 = global(NM(154), SITE(93435)); ({ const Value t137344[] = {made(SHAPE(11), {n3_62945}), Value(function(w10109, "", 2, {f3_62946}, 2))}; invoke(t137343, NM(100), SITE(93436), t137344, uint32_t(2)); }); });
}
// solar 62922
Value w10156(const Call& c) { Globals& G = *now_; (void)c;     Value K_63225 = c[0]; Value i_63226 = c[1]; Value T4_63227 = c[2]; 
const Value t138046 = K_63225; needObject(t138046); Value c2_63228 = get(t138046, NM(128), SITE(93798)); Value css12_63229 = get(t138046, NM(233), SITE(93799)); Value L3_63230 = get(t138046, NM(171), SITE(93800)); Value sun_63231 = get(L3_63230, NM(262), SITE(93801));
(void)({ const double t138047 = 0.8; set(get(K_63225, NM(128), SITE(93802)), NM(162), Value(t138047), SITE(93803)); t138047; });
{ double j_63232 = 0.0;
for (; (j_63232 < 3.0); (j_63232 = (j_63232 + 1.0))) {
{
Value x_63233 = ({ const Value t138049 = K_63225; ({ const Value t138050[] = {({ Value t138054 = ({ Value t138051 = get(i_63226, NM(77), SITE(93804)); add(t138051, Value(((j_63232 - 1.0) * 900.0))); }); add(t138054, Value((200.0 * num(({ const Value t138052 = T4_63227; ({ const Value t138053[] = {Value(j_63232)}; invoke(t138052, NM(126), SITE(93805), t138053, uint32_t(1)); }); }))))); }), get(i_63226, NM(108), SITE(93806))}; invoke(t138049, NM(296), SITE(93807), t138050, uint32_t(2)); }); }); Value P14_63234 = ({ const Value t138055[] = {K_63225, x_63233, get(T4_63227, NM(8), SITE(93808)), Value((num(get(T4_63227, NM(235), SITE(93809))) * 1.5)), get(T4_63227, NM(48), SITE(93810))}; call(G.pen4_1892, undefined, t138055, uint32_t(5)); });
(void)({ const Value t138059 = ({ const Value t138056[] = {({ const Value t138057 = K_63225; ({ const Value t138058[] = {get(L3_63230, NM(274), SITE(93811)), listed({Value(206.0), Value(222.0), Value(236.0)}), Value((0.4 * num(get(L3_63230, NM(263), SITE(93812)))))}; invoke(t138057, NM(234), SITE(93813), t138058, uint32_t(3)); }); }), Value(0.7)}; call(css12_63229, undefined, t138056, uint32_t(2)); }); set(c2_63228, NM(25), t138059, SITE(93814)); t138059; });
{ double e_63235 = 0.0;
for (; (e_63235 < 26.0); (e_63235 = (e_63235 + 1.0))) {
{
double a2_63236 = ((e_63235 - 12.5) * 22.0);
(void)({ const Value t138061 = c2_63228; ({ const Value t138062[] = {({ const Value t138063 = P14_63234; ({ const Value t138064[] = {Value(a2_63236)}; invoke(t138063, NM(83), SITE(93815), t138064, uint32_t(1)); }); }), ({ const Value t138065 = P14_63234; ({ const Value t138066[] = {Value(((-1.0) - (6.0 * num(({ const Value t138067[] = {Value(e_63235), Value(3.0)}; call(G.hash_226, undefined, t138067, uint32_t(2)); })))))}; invoke(t138065, NM(241), SITE(93816), t138066, uint32_t(1)); }); }), Value((15.0 * num(get(P14_63234, NM(235), SITE(93817))))), Value(1.1)}; invoke(t138061, NM(44), SITE(93818), t138062, uint32_t(4)); }); });
}
} }
(void)({ const Value t138068 = P14_63234; ({ const Value t138069[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(118.0)}), listed({Value(6.0), Value(118.0)}), listed({Value(9.0), Value(0.0)})}), ({ const Value t138070 = T4_63227; ({ const Value t138071[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; invoke(t138070, NM(240), SITE(93819), t138071, uint32_t(1)); }); })}; invoke(t138068, NM(245), SITE(93820), t138069, uint32_t(2)); }); });
(void)({ const Value t138072 = P14_63234; ({ const Value t138073[] = {Value((-9.0)), Value(118.0), Value(18.0), Value(26.0), (less(sun_63231, Value(0.2), 1) ? ({ const Value t138074[] = {listed({Value(255.0), Value(252.0), Value(240.0)}), Value((0.5 + (0.5 * num(sun_63231))))}; call(css12_63229, undefined, t138074, uint32_t(2)); }) : ({ const Value t138075 = T4_63227; ({ const Value t138076[] = {listed({Value(90.0), Value(90.0), Value(92.0)})}; invoke(t138075, NM(240), SITE(93821), t138076, uint32_t(1)); }); }))}; invoke(t138072, NM(82), SITE(93822), t138073, uint32_t(5)); }); });
if (less(sun_63231, Value(0.2), 1)) {
(void)({ const Value t138077[] = {K_63225, x_63233, ({ const Value t138078 = P14_63234; ({ const Value t138079[] = {Value(131.0)}; invoke(t138078, NM(241), SITE(93823), t138079, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(246.0), Value(220.0)}), Value((0.8 * num(sun_63231)))}; call(G.glow_1893, undefined, t138077, uint32_t(6)); });
}
(void)({ const Value t138080 = T4_63227; ({ const Value t138081[] = {Value(({ double t138084 = ((j_63232 - 1.0) * 900.0); (t138084 + (200.0 * num(({ const Value t138082 = T4_63227; ({ const Value t138083[] = {Value(j_63232)}; invoke(t138082, NM(126), SITE(93824), t138083, uint32_t(1)); }); })))); })), Value((150.0 * 1.5))}; invoke(t138080, NM(1097), SITE(93825), t138081, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 63286
Value w10193(const Call& c) { (void)c;   const double breath_63453 = num(c.fn->held_()[0]);  Value p_63462 = c[0]; 
return listed({element(p_63462, 0.0), add(element(p_63462, 1.0), Value(breath_63453))});
}
// post 63303
Value w10195(const Call& c) { (void)c;     Value K_63472 = c[0]; Value P14_63473 = c[1]; Value a2_63474 = c[2]; Value h4_63475 = c[3]; 
double w_63476 = Jmax((1.4 / num(get(P14_63473, NM(235), SITE(94437)))), 0.09);
(void)({ const Value t138993 = P14_63473; ({ const Value t138994[] = {Value((num(a2_63474) - (w_63476 / 2.0))), Value(0.0), Value(w_63476), h4_63475, ({ const Value t138995 = K_63472; ({ const Value t138996[] = {({ const Value t138997 = K_63472; ({ const Value t138998[] = {({ const Value t138999 = get(K_63472, NM(171), SITE(94438)); ({ const Value t139000[] = {listed({Value(116.0), Value(96.0), Value(76.0)})}; invoke(t138999, NM(267), SITE(94439), t139000, uint32_t(1)); }); }), get(get(K_63472, NM(171), SITE(94440)), NM(78), SITE(94441)), Value(0.15)}; invoke(t138997, NM(234), SITE(94442), t138998, uint32_t(3)); }); })}; invoke(t138995, NM(233), SITE(94443), t138996, uint32_t(1)); }); })}; invoke(t138993, NM(82), SITE(94444), t138994, uint32_t(5)); }); });
return undefined;
}
// function 63896
Value w10269(const Call& c) { (void)c;   const Value K_63860 = c.fn->held_()[0]; const Value k_63861 = c.fn->held_()[1];  Value X_63862 = c[0]; 
return ({ const Value t139907 = get(K_63860, NM(119), SITE(95016)); ({ const Value t139908[] = {X_63862, Value(function(w10270, "", 1, {k_63861}, 2))}; invoke(t139907, NM(302), SITE(95017), t139908, uint32_t(2)); }); });
}
// palmRow 64507
Value w10306(const Call& c) { (void)c;     Value town2_64018 = c[0]; 
return Value(function(w10307, "", 3, {town2_64018}, 2));
}
// cars2 65712
Value w10382(const Call& c) { (void)c;     Value K_64219 = c[0]; Value i_64220 = c[1]; Value z_64221 = c[2]; Value l_64222 = c[3]; 
for (Walk t140405(l_64222); t140405.next();) { const Value t140406 = listOf(t140405.now()); Value d_64223 = element(t140406, 0.0); Value k_64224 = element(t140406, 1.0); Value paint4_64225 = element(t140406, 2.0); Value t140407 = element(t140406, 3.0); if (t140407.undef()) t140407 = Value(1.0); Value dir_64226 = t140407; Value t140408 = element(t140406, 4.0); if (t140408.undef()) t140408 = Value(4.7); Value len2_64227 = t140408;
(void)({ const Value t140409 = K_64219; ({ const Value t140410[] = {made(SHAPE(434), {k_64224, add(get(i_64220, NM(77), SITE(95298)), d_64223), dir_64226, Value(0.0), len2_64227, paint4_64225, Value(0.0), Value(1.0), Value(true)}), z_64221, Value(function(w10383, "", 1, {K_64219, z_64221}, 2))}; invoke(t140409, NM(1476), SITE(95299), t140410, uint32_t(3)); }); });
}
return undefined;
}
// natbridge 65995
Value w10416(const Call& c) { Globals& G = *now_; (void)c;     Value K_64443 = c[0]; Value i_64444 = c[1]; Value T4_64445 = c[2]; 
Value m3_64446 = get(T4_64445, NM(235), SITE(95596)); Value P14_64447 = ({ const Value t140948[] = {K_64443, T4_64445, made(SHAPE(1274), {({ const Value t140949 = K_64443; ({ const Value t140950[] = {Value(0.8), m3_64446}; invoke(t140949, NM(30), SITE(95597), t140950, uint32_t(2)); }); }), Value((less(({ const Value t140951 = T4_64445; ({ const Value t140952[] = {Value(1.0)}; invoke(t140951, NM(126), SITE(95598), t140952, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t140948, uint32_t(3)); }); Value c2_64448 = get(K_64443, NM(128), SITE(95599)); Value out10_64449 = listed({listed({Value((-104.0)), Value((-40.0))}), listed({Value((-88.0)), Value(8.0)}), listed({Value((-74.0)), Value(30.0)}), listed({Value((-52.0)), Value(40.0)}), listed({Value((-20.0)), Value(45.0)}), listed({Value(16.0), Value(44.0)}), listed({Value(48.0), Value(47.0)}), listed({Value(72.0), Value(38.0)}), listed({Value(90.0), Value(16.0)}), listed({Value(106.0), Value((-40.0))})}); Value hole5_64450 = listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-36.0)), Value(10.0)}), listed({Value((-38.0)), Value((-40.0))})}); Value g_64451 = ({ const Value t140953[] = {K_64443}; call(G.dusk_1919, undefined, t140953, uint32_t(1)); });
(void)({ const Value t140954 = c2_64448; invoke(t140954, NM(159), SITE(95600), nullptr, uint32_t(0)); });
(void)({ const Value t140955 = out10_64449; ({ const Value t140956[] = {Value(function(w10417, "", 2, {c2_64448, P14_64447}, 2))}; invoke(t140955, NM(21), SITE(95601), t140956, uint32_t(1)); }); });
(void)({ const Value t140957 = hole5_64450; ({ const Value t140958[] = {Value(function(w10418, "", 1, {c2_64448, P14_64447}, 2))}; invoke(t140957, NM(21), SITE(95602), t140958, uint32_t(1)); }); });
(void)({ const Value t140959 = c2_64448; invoke(t140959, NM(164), SITE(95603), nullptr, uint32_t(0)); });
(void)({ const Value t140964 = ({ const Value t140960 = P14_64447; ({ const Value t140961[] = {({ const Value t140962 = K_64443; ({ const Value t140963[] = {G.RED9_2044, listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.3 * num(g_64451)))}; invoke(t140962, NM(234), SITE(95604), t140963, uint32_t(3)); }); })}; invoke(t140960, NM(173), SITE(95605), t140961, uint32_t(1)); }); }); set(c2_64448, NM(25), t140964, SITE(95606)); t140964; });
(void)({ const Value t140965 = c2_64448; invoke(t140965, NM(161), SITE(95607), nullptr, uint32_t(0)); });
(void)({ const double t140966 = 0.9; set(c2_64448, NM(162), Value(t140966), SITE(95608)); t140966; });
(void)({ const Value t140967 = c2_64448; invoke(t140967, NM(163), SITE(95609), nullptr, uint32_t(0)); });
(void)({ const Value t140968 = c2_64448; invoke(t140968, NM(31), SITE(95610), nullptr, uint32_t(0)); });
(void)({ const Value t140969 = c2_64448; invoke(t140969, NM(290), SITE(95611), nullptr, uint32_t(0)); });
{ double e_64455 = 0.0;
for (; (e_64455 < 7.0); (e_64455 = (e_64455 + 1.0))) {
{
double b_64456 = ((-4.0) + (e_64455 * 7.4));
(void)({ const Value t140971 = P14_64447; ({ const Value t140972[] = {listed({listed({Value((-106.0)), Value(b_64456)}), listed({Value((-40.0)), Value((b_64456 + 1.5))}), listed({Value(30.0), Value((b_64456 + 0.6))}), listed({Value(108.0), Value((b_64456 + 2.0))}), listed({Value(108.0), Value((b_64456 + 4.2))}), listed({Value(20.0), Value((b_64456 + 3.0))}), listed({Value((-50.0)), Value((b_64456 + 3.6))}), listed({Value((-106.0)), Value((b_64456 + 2.0))})}), ({ const Value t140973 = K_64443; ({ const Value t140974[] = {({ const Value t140975 = get(K_64443, NM(171), SITE(95612)); ({ const Value t140976[] = {(truthy(double(i32(e_64455) & i32(1.0))) ? listed({Value(226.0), Value(170.0), Value(132.0)}) : listed({Value(140.0), Value(70.0), Value(54.0)}))}; invoke(t140975, NM(267), SITE(95613), t140976, uint32_t(1)); }); }), Value((0.34 * (0.3 + (0.7 * num(get(get(K_64443, NM(171), SITE(95614)), NM(263), SITE(95615)))))))}; invoke(t140973, NM(233), SITE(95616), t140974, uint32_t(2)); }); }), Value(false)}; invoke(t140971, NM(245), SITE(95617), t140972, uint32_t(3)); }); });
}
} }
(void)({ const Value t140977 = P14_64447; ({ const Value t140978[] = {listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-20.0)), Value(40.0)}), listed({Value(20.0), Value(38.0)}), listed({Value(56.0), Value(30.0)}), listed({Value(62.0), Value((-40.0))})}), Value(0.26)}; invoke(t140977, NM(250), SITE(95618), t140978, uint32_t(2)); }); });
(void)({ const Value t140979 = c2_64448; invoke(t140979, NM(38), SITE(95619), nullptr, uint32_t(0)); });
(void)({ const Value t140980 = P14_64447; ({ const Value t140981[] = {listed({listed({Value((-150.0)), Value((-46.0))}), listed({Value((-112.0)), Value((-34.0))}), listed({Value((-88.0)), Value((-20.0))}), listed({Value((-66.0)), Value((-17.0))}), listed({Value((-48.0)), Value((-24.0))}), listed({Value((-34.0)), Value((-40.0))}), listed({Value((-30.0)), Value((-46.0))})}), ({ const Value t140982 = K_64443; ({ const Value t140983[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t140982, NM(281), SITE(95620), t140983, uint32_t(2)); }); }), Value(false)}; invoke(t140980, NM(245), SITE(95621), t140981, uint32_t(3)); }); });
(void)({ const Value t140984 = P14_64447; ({ const Value t140985[] = {listed({listed({Value(26.0), Value((-46.0))}), listed({Value(38.0), Value((-30.0))}), listed({Value(60.0), Value((-16.0))}), listed({Value(86.0), Value((-18.0))}), listed({Value(112.0), Value((-32.0))}), listed({Value(150.0), Value((-46.0))})}), ({ const Value t140986 = K_64443; ({ const Value t140987[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t140986, NM(281), SITE(95622), t140987, uint32_t(2)); }); }), Value(false)}; invoke(t140984, NM(245), SITE(95623), t140985, uint32_t(3)); }); });
{ double e_64457 = 0.0;
for (; (e_64457 < 5.0); (e_64457 = (e_64457 + 1.0))) {
(void)({ const Value t140989 = P14_64447; ({ const Value t140990[] = {Value(({ double t140992 = ((-34.0) + (e_64457 * 17.0)); (t140992 + (5.0 * num(({ const Value t140991[] = {get(i_64444, NM(106), SITE(95624)), Value(e_64457)}; call(G.hash_226, undefined, t140991, uint32_t(2)); })))); })), Value((-7.0)), Value((6.0 + (3.0 * num(({ const Value t140993[] = {get(i_64444, NM(106), SITE(95625)), Value(e_64457), Value(1.0)}; call(G.hash_226, undefined, t140993, uint32_t(3)); }))))), TX(82), Value(e_64457)}; invoke(t140989, NM(261), SITE(95626), t140990, uint32_t(5)); }); });
} }
return undefined;
}
// rockOf 67256
Value w10545(const Call& c) { Globals& G = *now_; (void)c;     Value P14_65240 = c[0]; Value a2_65241 = c[1]; Value b_65242 = c[2]; Value w_65243 = c[3]; Value h4_65244 = c[4]; Value s2_65245 = c[5]; Value t143202 = c[6]; if (t143202.undef()) t143202 = listed({Value(206.0), Value(172.0), Value(140.0)}); Value q2_65246 = t143202; 
Value l_65247 = Value(array());
{ double e_65248 = 0.0;
for (; (e_65248 < 26.0); (e_65248 = (e_65248 + 1.0))) {
{
double t_65249 = ({ double t143204 = (e_65248 / 26.0); (t143204 * G.TAU7_392); }); double u_65250 = std::cos(t_65249); double v_65251 = std::sin(t_65249); double k_65252 = (({ double t143206 = ({ double t143205 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_65249)), s2_65245))))); (t143205 + (0.04 * std::sin(((3.0 * t_65249) + (num(s2_65245) * 1.7))))); }); (t143206 + (0.02 * std::sin(((5.0 * t_65249) + (num(s2_65245) * 0.7))))); }) / Jpow((Jpow(std::fabs(u_65250), 1.4) + Jpow(std::fabs(v_65251), 1.4)), 0.55));
(void)({ const Value t143207 = l_65247; ({ const Value t143208[] = {listed({add(a2_65241, Value((((u_65250 * num(w_65243)) / 2.0) * k_65252))), Value(({ Value t143210 = add(b_65242, Value((num(h4_65244) * 0.08))); Jmax(num(t143210), num(({ Value t143209 = add(b_65242, Value((num(h4_65244) / 2.0))); add(t143209, Value((((v_65251 * num(h4_65244)) / 2.0) * k_65252))); }))); }))})}; invoke(t143207, NM(2), SITE(97002), t143208, uint32_t(1)); }); });
}
} }
(void)({ const Value t143211 = P14_65240; ({ const Value t143212[] = {l_65247, q2_65246}; invoke(t143211, NM(245), SITE(97003), t143212, uint32_t(2)); }); });
(void)({ const Value t143213 = get(P14_65240, NM(128), SITE(97004)); invoke(t143213, NM(31), SITE(97005), nullptr, uint32_t(0)); });
(void)({ const Value t143214 = P14_65240; ({ const Value t143215[] = {l_65247}; invoke(t143214, NM(244), SITE(97006), t143215, uint32_t(1)); }); });
(void)({ const Value t143216 = get(P14_65240, NM(128), SITE(97007)); invoke(t143216, NM(290), SITE(97008), nullptr, uint32_t(0)); });
(void)({ const Value t143217 = P14_65240; ({ const Value t143218[] = {listed({listed({add(a2_65241, Value((num(w_65243) * 0.06))), add(b_65242, Value((num(h4_65244) * 1.02)))}), listed({add(a2_65241, Value((num(w_65243) * 0.6))), add(b_65242, Value((num(h4_65244) * 1.02)))}), listed({add(a2_65241, Value((num(w_65243) * 0.6))), b_65242}), listed({add(a2_65241, Value((num(w_65243) * 0.1))), b_65242}), listed({add(a2_65241, Value((num(w_65243) * 0.26))), add(b_65242, Value((num(h4_65244) * 0.45)))})}), Value(0.16)}; invoke(t143217, NM(250), SITE(97009), t143218, uint32_t(2)); }); });
(void)({ const Value t143219 = get(P14_65240, NM(128), SITE(97010)); invoke(t143219, NM(38), SITE(97011), nullptr, uint32_t(0)); });
return undefined;
}
// chipmunk 67981
Value w10624(const Call& c) { Globals& G = *now_; (void)c;     Value K_65677 = c[0]; Value q2_65678 = c[1]; Value T4_65679 = c[2]; 
double u_65680 = Jmod((num(get(K_65677, NM(123), SITE(97670))) * 0.3), 1.0); double a2_65681 = ((-2.0) + (4.0 * num(({ const Value t144281[] = {Value(u_65680), Value(0.3), Value(0.55)}; call(G.ease_225, undefined, t144281, uint32_t(3)); }))));
Value P14_65682 = f126(K_65677, T4_65679, undefined); double h4_65683 = (((u_65680 > 0.3) && (u_65680 < 0.55)) ? (0.04 * std::fabs(std::sin((num(get(K_65677, NM(123), SITE(97671))) * 20.0)))) : 0.0); double up6_65684 = ((u_65680 > 0.55) ? 0.05 : 0.0);
(void)({ const Value t144282 = T4_65679; ({ const Value t144283[] = {({ Value t144284 = get(T4_65679, NM(7), SITE(97672)); add(t144284, Value((a2_65681 * num(get(T4_65679, NM(235), SITE(97673)))))); }), get(T4_65679, NM(8), SITE(97674)), Value(0.16)}; invoke(t144282, NM(315), SITE(97675), t144283, uint32_t(3)); }); });
(void)({ const Value t144285 = P14_65682; ({ const Value t144286[] = {Value(a2_65681), Value(function(w10625, "", 0, {P14_65682, Value(h4_65683), T4_65679, Value(up6_65684)}, 2))}; invoke(t144285, NM(242), SITE(97676), t144286, uint32_t(2)); }); });
return undefined;
}
// day8 68427
Value w10676(const Call& c) { (void)c;     Value K_65960 = c[0]; 
return Value((less(get(get(K_65960, NM(171), SITE(98130)), NM(352), SITE(98131)), Value((-3.0)), 1) && less(get(get(K_65960, NM(120), SITE(98132)), NM(103), SITE(98133)), Value(0.3), 0)));
}
// function 68437
Value w10681(const Call& c) { (void)c;   const Value z_65973 = c.fn->held_()[0]; const Value K_65971 = c.fn->held_()[1];  Value X_65980 = c[0]; 
return (less(z_65973, Value(52.0), 0) ? ({ const Value t145031 = get(K_65971, NM(119), SITE(98160)); ({ const Value t145032[] = {X_65980}; invoke(t145031, NM(40), SITE(98161), t145032, uint32_t(1)); }); }) : ({ const Value t145033 = get(K_65971, NM(78), SITE(98162)); ({ const Value t145034[] = {X_65980, z_65973}; invoke(t145033, NM(53), SITE(98163), t145034, uint32_t(2)); }); }));
}
// behind3 69209
Value w10737(const Call& c) { (void)c;     Value K_66400 = c[0]; 
(void)f2552(K_66400);
(void)f2572(K_66400);
return undefined;
}
// species 69401
Value w10748(const Call& c) { (void)c;     Value r_66434 = c[0]; 
return (less(r_66434, Value(0.8), 0) ? listed({TX(1829), Value(0.5), Value(1.3)}) : (less(r_66434, Value(0.94), 0) ? listed({TX(1810), Value(0.6), Value(1.6)}) : listed({TX(7720), Value(2.4), Value(5.0)})));
}
// lobe 69739
Value w10763(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66462 = c[0]; Value x_66463 = c[1]; Value y_66464 = c[2]; Value rx_66465 = c[3]; Value ry_66466 = c[4]; Value t146266 = c[5]; if (t146266.undef()) t146266 = Value(14.0); Value n3_66467 = t146266; Value t146267 = c[6]; if (t146267.undef()) t146267 = Value(0.16); Value rough_66468 = t146267; 
Value l_66469 = Value(array());
{ double e_66470 = 0.0;
for (; less(Value(e_66470), n3_66467, 0); (e_66470 = (e_66470 + 1.0))) {
{
double a2_66471 = ({ double t146269 = (e_66470 / num(n3_66467)); (t146269 * G.TAU36_2116); }); double k_66472 = ({ double t146273 = (1.0 - num(rough_66468)); (t146273 + ({ double t146272 = ({ double t146271 = (2.0 * num(rough_66468)); (t146271 * num(({ const Value t146270[] = {s2_66462, Value(e_66470), n3_66467}; call(G.hash_226, undefined, t146270, uint32_t(3)); }))); }); (t146272 * (truthy(double(i32(e_66470) & i32(1.0))) ? 0.7 : 1.0)); })); });
(void)({ const Value t146274 = l_66469; ({ const Value t146275[] = {listed({add(x_66463, Value(((std::cos(a2_66471) * num(rx_66465)) * k_66472))), Value(Jmax(0.01, num(add(y_66464, Value(((std::sin(a2_66471) * num(ry_66466)) * k_66472))))))})}; invoke(t146274, NM(2), SITE(98904), t146275, uint32_t(1)); }); });
}
} }
return l_66469;
}
// can2 70253
Value w10840(const Call& c) { (void)c;     Value P14_66793 = c[0]; Value col_66794 = c[1]; Value up6_66795 = c[2]; 
return ({ const Value t146718 = P14_66793; ({ const Value t146719[] = {listed({listed({Value((-0.15)), up6_66795}), listed({Value((-0.15)), add(up6_66795, Value(0.36))}), listed({Value((-0.05)), add(up6_66795, Value(0.42))}), listed({Value(0.13), add(up6_66795, Value(0.42))}), listed({Value(0.16), add(up6_66795, Value(0.34))}), listed({Value(0.16), up6_66795})}), col_66794}; invoke(t146718, NM(245), SITE(99035), t146719, uint32_t(2)); }); });
}
// each 70306
Value w10855(const Call& c) { (void)c;     Value j_66859 = c[0]; 
return made(SHAPE(149), {Value((equal(j_66859, Value(1.0)) ? 0.7 : 1.0))});
}
// function 70523
Value w10902(const Call& c) { (void)c;   const Value T4_67058 = c.fn->held_()[0];  Value o_67064 = c[0]; 
return ({ const Value t147240 = T4_67058; ({ const Value t147241[] = {o_67064}; invoke(t147240, NM(161), SITE(99356), t147241, uint32_t(1)); }); });
}
// each 70549
Value w10907(const Call& c) { Globals& G = *now_; (void)c;     Value j_67085 = c[0]; Value r_67086 = c[1]; 
return made(SHAPE(1741), {Value((less(({ const Value t147321[] = {Value(12.0)}; call(r_67086, undefined, t147321, uint32_t(1)); }), Value(0.7), 0) ? (1.0 + double(i32((num(({ const Value t147320[] = {Value(13.0)}; call(r_67086, undefined, t147320, uint32_t(1)); })) * 3.0)) | i32(0.0))) : 0.0)), ({ 0.0; undefined; }), ({ Value t147324 = G.COATS3_2177; element(t147324, double(i32(({ Value t147323 = ({ const Value t147322[] = {Value(14.0)}; call(r_67086, undefined, t147322, uint32_t(1)); }); (num(t147323) * num(lengthOf(G.COATS3_2177, SITE(99412)))); })) | i32(0.0))); })});
}
// shops 71067
Value w10972(const Call& c) { Globals& G = *now_; (void)c;     Value K_67433 = c[0]; Value i_67434 = c[1]; Value T4_67435 = c[2]; 
if (!truthy(({ const Value t148394[] = {K_67433, i_67434, Value((-24.0)), Value(26.0)}; call(G.wide2_2182, undefined, t148394, uint32_t(4)); }))) {
return undefined;
}
double x_67436 = (-20.0);
{ Box* e_67437 = box(Value(0.0));
for (bool t148395 = false;; t148395 = true) { if (t148395) { e_67437 = box(e_67437->v); (e_67437->v = Value((num(e_67437->v) + 1.0)));
 } if (!less(e_67437->v, Value(4.0), 0)) break;
{
Value P14_67438 = ({ const Value t148396[] = {K_67433, i_67434, T4_67435, Value(x_67436)}; call(G.at5_2181, undefined, t148396, uint32_t(4)); }); double w_67439 = ({ Value t148397 = Value(function(w10973, "", 1, {i_67434, Value(reinterpret_cast<uint64_t>(e_67437), 0)}, 2)); Value t148398 = get(T4_67435, NM(240), SITE(100111)); f2626(K_67433, P14_67438, t148397, t148398, num(add(Value(7.0), e_67437->v))); });
(void)(x_67436 = ({ double t148401 = x_67436; (t148401 + ((w_67439 + 1.4) + (2.0 * num(({ const Value t148399 = T4_67435; ({ const Value t148400[] = {add(e_67437->v, Value(5.0))}; invoke(t148399, NM(126), SITE(100112), t148400, uint32_t(1)); }); }))))); }));
}
} }
{ double j_67441 = 0.0;
for (; (j_67441 < 5.0); (j_67441 = (j_67441 + 1.0))) {
(void)({ const Value t148403 = K_67433; ({ const Value t148404[] = {Value(({ double t148408 = ({ double t148405 = (num(get(i_67434, NM(77), SITE(100113))) - 17.0); (t148405 + (j_67441 * 8.0)); }); (t148408 + (num(({ const Value t148406 = T4_67435; ({ const Value t148407[] = {Value((30.0 + j_67441))}; invoke(t148406, NM(126), SITE(100114), t148407, uint32_t(1)); }); })) * 3.0)); })), Value((num(get(i_67434, NM(108), SITE(100115))) - 1.4)), ({ Obj* t148409 = object(3); copyInto(t148409, ({ const Value t148410 = K_67433; ({ const Value t148411[] = {Value(Jmod(num(({ Value t148412 = get(i_67434, NM(106), SITE(100116)); add(t148412, Value(j_67441)); })), 71.0))}; invoke(t148410, NM(353), SITE(100117), t148411, uint32_t(1)); }); })); t148409->put(NM(113), ({ Value t148413 = listed({TX(61), TX(866), TX(59), TX(61), TX(959)}); element(t148413, j_67441); })); t148409->put(NM(114), Value((truthy(double(i32(j_67441) & i32(1.0))) ? (-1.0) : 1.0))); Value{t148409}; })}; invoke(t148403, NM(125), SITE(100118), t148404, uint32_t(3)); }); });
} }
(void)({ const Value t148414 = K_67433; ({ const Value t148415[] = {made(SHAPE(1750), {TX(1287), add(get(i_67434, NM(77), SITE(100119)), Value(21.0)), Value(1.0), Value(0.0), Value(5.0), TX(6571), Value(0.0), Value(1.0), Value(true), TX(7978)}), Value((num(get(i_67434, NM(108), SITE(100120))) - 2.5)), get(get(K_67433, NM(119), SITE(100121)), NM(40), SITE(100122))}; invoke(t148414, NM(1476), SITE(100123), t148415, uint32_t(3)); }); });
return undefined;
}
// farm 71137
Value w10980(const Call& c) { Globals& G = *now_; (void)c;     Value K_67471 = c[0]; Value i_67472 = c[1]; Value T4_67473 = c[2]; 
if (!truthy(({ const Value t148540[] = {K_67471, i_67472, Value((-50.0)), Value(50.0)}; call(G.wide2_2182, undefined, t148540, uint32_t(4)); }))) {
return undefined;
}
Value white2_67474 = ({ const Value t148541 = T4_67473; ({ const Value t148542[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t148541, NM(240), SITE(100224), t148542, uint32_t(1)); }); }); Value th2_67475 = ({ const Value t148543 = T4_67473; ({ const Value t148544[] = {listed({Value(112.0), Value(96.0), Value(84.0)})}; invoke(t148543, NM(240), SITE(100225), t148544, uint32_t(1)); }); }); Value lit6_67476 = ({ const Value t148545[] = {K_67471, get(i_67472, NM(106), SITE(100226))}; call(G.inside6_2180, undefined, t148545, uint32_t(2)); }); Value P14_67477 = ({ const Value t148546[] = {K_67471, i_67472, T4_67473}; call(G.at5_2181, undefined, t148546, uint32_t(3)); });
for (Walk t148547(listed({listed({Value((-26.0)), Value(15.0)}), listed({Value((-20.0)), Value(17.0)}), listed({Value(22.0), Value(16.0)}), listed({Value(28.0), Value(14.0)}), listed({Value(34.0), Value(15.0)})})); t148547.next();) { const Value t148548 = listOf(t148547.now()); Value a2_67479 = element(t148548, 0.0); Value h4_67480 = element(t148548, 1.0);
(void)({ Value t148549 = add(get(i_67472, NM(77), SITE(100227)), a2_67479); Value t148550 = add(get(i_67472, NM(108), SITE(100228)), Value(3.0)); Value t148551 = add(get(i_67472, NM(106), SITE(100229)), a2_67479); f2608(K_67471, TX(8000), t148549, t148550, h4_67480, t148551, get(T4_67473, NM(240), SITE(100230)), undefined, undefined); });
}
(void)({ const Value t148552 = P14_67477; ({ const Value t148553[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.4)), Value(6.4)}), listed({Value(12.4), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), th2_67475}; invoke(t148552, NM(245), SITE(100231), t148553, uint32_t(2)); }); });
(void)({ const Value t148554 = P14_67477; ({ const Value t148555[] = {Value((-13.4)), Value(0.0), Value(26.8), Value(3.3), white2_67474}; invoke(t148554, NM(82), SITE(100232), t148555, uint32_t(5)); }); });
for (Walk t148556(listed({Value((-9.6)), Value(0.0), Value(9.6)})); t148556.next();) { Value x_67481 = t148556.now();
{
double c2_67482 = (truthy(x_67481) ? 0.8 : 1.15);
(void)({ const Value t148557 = P14_67477; ({ const Value t148558[] = {listed({listed({Value((num(x_67481) - (2.6 * c2_67482))), Value(3.0)}), listed({Value((num(x_67481) - (2.5 * c2_67482))), Value(4.0)}), listed({Value((num(x_67481) - (1.9 * c2_67482))), Value(4.3)}), listed({Value((num(x_67481) - (1.8 * c2_67482))), Value(5.4)}), listed({Value((num(x_67481) - (1.1 * c2_67482))), Value(5.7)}), listed({Value((num(x_67481) - (0.8 * c2_67482))), Value(6.8)}), listed({x_67481, Value(7.3)}), listed({add(x_67481, Value((0.8 * c2_67482))), Value(6.8)}), listed({add(x_67481, Value((1.1 * c2_67482))), Value(5.7)}), listed({add(x_67481, Value((1.8 * c2_67482))), Value(5.4)}), listed({add(x_67481, Value((1.9 * c2_67482))), Value(4.3)}), listed({add(x_67481, Value((2.5 * c2_67482))), Value(4.0)}), listed({add(x_67481, Value((2.6 * c2_67482))), Value(3.0)})}), white2_67474}; invoke(t148557, NM(245), SITE(100233), t148558, uint32_t(2)); }); });
(void)({ const Value t148559 = P14_67477; ({ const Value t148560[] = {Value((num(x_67481) - 0.4)), Value(4.3), Value(0.8), Value(0.8), ({ const Value t148561 = K_67471; ({ const Value t148562[] = {({ const Value t148563 = K_67471; ({ const Value t148564[] = {({ const Value t148565 = get(K_67471, NM(171), SITE(100234)); ({ const Value t148566[] = {listed({Value(64.0), Value(70.0), Value(74.0)})}; invoke(t148565, NM(267), SITE(100235), t148566, uint32_t(1)); }); }), G.WARM10_2150, lit6_67476}; invoke(t148563, NM(234), SITE(100236), t148564, uint32_t(3)); }); })}; invoke(t148561, NM(233), SITE(100237), t148562, uint32_t(1)); }); })}; invoke(t148559, NM(82), SITE(100238), t148560, uint32_t(5)); }); });
}
}
for (Walk t148567(listed({Value((-11.6)), Value((-7.4)), Value((-4.0)), Value(2.9), Value(6.4), Value(10.6)})); t148567.next();) { Value x_67483 = t148567.now();
(void)({ const Value t148568 = P14_67477; ({ const Value t148569[] = {x_67483, Value(0.9), Value(1.1), Value(1.6), ({ const Value t148570 = K_67471; ({ const Value t148571[] = {({ const Value t148572 = K_67471; ({ const Value t148573[] = {({ const Value t148574 = get(K_67471, NM(171), SITE(100239)); ({ const Value t148575[] = {listed({Value(64.0), Value(74.0), Value(72.0)})}; invoke(t148574, NM(267), SITE(100240), t148575, uint32_t(1)); }); }), G.WARM10_2150, Value((less(({ const Value t148576 = T4_67473; ({ const Value t148577[] = {add(x_67483, Value(40.0))}; invoke(t148576, NM(126), SITE(100241), t148577, uint32_t(1)); }); }), Value(0.7), 0) ? (0.9 * num(lit6_67476)) : 0.0))}; invoke(t148572, NM(234), SITE(100242), t148573, uint32_t(3)); }); })}; invoke(t148570, NM(233), SITE(100243), t148571, uint32_t(1)); }); })}; invoke(t148568, NM(82), SITE(100244), t148569, uint32_t(5)); }); });
}
(void)({ const Value t148578 = P14_67477; ({ const Value t148579[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.4), ({ const Value t148580 = T4_67473; ({ const Value t148581[] = {listed({Value(74.0), Value(104.0), Value(90.0)})}; invoke(t148580, NM(240), SITE(100245), t148581, uint32_t(1)); }); })}; invoke(t148578, NM(82), SITE(100246), t148579, uint32_t(5)); }); });
(void)({ const Value t148582 = P14_67477; ({ const Value t148583[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.35), ({ const Value t148584 = T4_67473; ({ const Value t148585[] = {listed({Value(170.0), Value(140.0), Value(116.0)})}; invoke(t148584, NM(240), SITE(100247), t148585, uint32_t(1)); }); })}; invoke(t148582, NM(82), SITE(100248), t148583, uint32_t(5)); }); });
Value Q2_67478 = ({ const Value t148586[] = {K_67471, i_67472, T4_67473, Value(42.0)}; call(G.at5_2181, undefined, t148586, uint32_t(4)); });
(void)({ const Value t148587[] = {K_67471, Q2_67478, get(T4_67473, NM(240), SITE(100249)), Value(0.0), Value(9.0)}; call(G.pumpWheel_2184, undefined, t148587, uint32_t(5)); });
(void)({ const Value t148588[] = {K_67471, Q2_67478, get(T4_67473, NM(240), SITE(100250)), Value(2.6), Value(7.0)}; call(G.dam_2185, undefined, t148588, uint32_t(5)); });
{ double j_67484 = 0.0;
for (; (j_67484 < 6.0); (j_67484 = (j_67484 + 1.0))) {
(void)({ const Value t148590 = K_67471; ({ const Value t148591[] = {TX(1235), Value(({ double t148592 = (num(get(i_67472, NM(77), SITE(100251))) - 44.0); (t148592 + (j_67484 * 2.4)); })), Value((num(get(i_67472, NM(108), SITE(100252))) - 2.0)), made(SHAPE(1753), {Value((truthy(double(i32(j_67484) & i32(1.0))) ? 1.0 : (-1.0))), Value(1.0), TX(7996), TX(7996)})}; invoke(t148590, NM(946), SITE(100253), t148591, uint32_t(4)); }); });
} }
(void)({ const Value t148593 = K_67471; ({ const Value t148594[] = {made(SHAPE(434), {TX(1284), add(get(i_67472, NM(77), SITE(100254)), Value(17.0)), Value((-1.0)), Value(0.0), Value(5.4), TX(7780), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_67472, NM(108), SITE(100255))) - 2.0)), get(get(K_67471, NM(119), SITE(100256)), NM(40), SITE(100257))}; invoke(t148593, NM(1476), SITE(100258), t148594, uint32_t(3)); }); });
return undefined;
}
// function 72747
Value w11134(const Call& c) { (void)c;   const Value K_68129 = c.fn->held_()[0]; const Value z_68133 = c.fn->held_()[1];  Value X_68146 = c[0]; 
return ({ const Value t150659 = get(K_68129, NM(78), SITE(101588)); ({ const Value t150660[] = {X_68146, Value((num(z_68133) - 1.4))}; invoke(t150659, NM(53), SITE(101589), t150660, uint32_t(2)); }); });
}
// function 73885
Value w11209(const Call& c) { (void)c;   Box* w_68550 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_68549 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double h4_68553 = num(c.fn->held_()[2]);  Value a2_68554 = c[0]; 
return listed({listed({Value((num(a2_68554) * num(w_68550->v))), y_68549->v}), listed({Value((num(a2_68554) * num(w_68550->v))), add(y_68549->v, Value(h4_68553))})});
}
// liondance 75031
Value w11293(const Call& c) { Globals& G = *now_; (void)c;     Value K_69389 = c[0]; Value q2_69390 = c[1]; Value T4_69391 = c[2]; 
Value P14_69392 = ({ const Value t154031[] = {K_69389, get(T4_69391, NM(7), SITE(103809)), get(T4_69391, NM(8), SITE(103810)), get(T4_69391, NM(235), SITE(103811)), get(T4_69391, NM(239), SITE(103812))}; call(G.pen5_2241, undefined, t154031, uint32_t(5)); }); Value f3_69393 = get(T4_69391, NM(161), SITE(103813)); Value t_69394 = get(K_69389, NM(123), SITE(103814)); double hop2_69395 = (std::fabs(std::sin((num(t_69394) * 2.4))) * 0.3); Value red_69396 = ({ const Value t154032[] = {listed({Value(206.0), Value(58.0), Value(46.0)})}; call(f3_69393, undefined, t154032, uint32_t(1)); }); Value gold_69397 = ({ const Value t154033[] = {listed({Value(232.0), Value(182.0), Value(70.0)})}; call(f3_69393, undefined, t154033, uint32_t(1)); });
for (Walk t154034(listed({Value((-1.2)), Value((-0.95)), Value(0.55), Value(0.8)})); t154034.next();) { Value a2_69399 = t154034.now();
(void)({ const Value t154035 = P14_69392; ({ const Value t154036[] = {listed({listed({listed({a2_69399, Value(0.85)}), listed({add(a2_69399, Value((0.12 * std::sin(({ double t154037 = (num(t_69394) * 7.0); (t154037 + (num(a2_69399) * 5.0)); }))))), Value(0.0)})})}), gold_69397, Value(Jmax(2.0, (0.16 * num(get(T4_69391, NM(235), SITE(103815))))))}; invoke(t154035, NM(246), SITE(103816), t154036, uint32_t(3)); }); });
}
(void)({ const Value t154038 = P14_69392; ({ const Value t154039[] = {listed({listed({Value((-1.6)), Value(0.8)}), listed({Value((-1.7)), Value(1.6), Value((-0.6)), Value((1.6 + (hop2_69395 * 0.3)))}), listed({Value(0.4), Value((1.7 + hop2_69395)), Value(0.9), Value((1.5 + hop2_69395))}), listed({Value(0.9), Value((0.8 + hop2_69395))}), listed({Value((-0.4)), Value(0.65), Value((-1.6)), Value(0.8)})}), red_69396}; invoke(t154038, NM(481), SITE(103817), t154039, uint32_t(2)); }); });
(void)({ const Value t154040 = P14_69392; ({ const Value t154041[] = {({ const Value t154042 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t154043[] = {Value(function(w11294, "", 1, {Value(hop2_69395)}, 2))}; invoke(t154042, NM(16), SITE(103818), t154043, uint32_t(1)); }); }), gold_69397, Value(1.4)}; invoke(t154040, NM(246), SITE(103819), t154041, uint32_t(3)); }); });
Value h4_69398 = ({ const Value t154044[] = {K_69389, ({ const Value t154045 = P14_69392; ({ const Value t154046[] = {Value(1.15)}; invoke(t154045, NM(83), SITE(103820), t154046, uint32_t(1)); }); }), ({ const Value t154047 = P14_69392; ({ const Value t154048[] = {Value((1.3 + hop2_69395))}; invoke(t154047, NM(241), SITE(103821), t154048, uint32_t(1)); }); }), get(T4_69391, NM(235), SITE(103822)), get(T4_69391, NM(239), SITE(103823))}; call(G.pen5_2241, undefined, t154044, uint32_t(5)); });
(void)({ const Value t154049 = h4_69398; ({ const Value t154050[] = {Value(0.0), Value(0.15), Value(0.52), red_69396, Value(true)}; invoke(t154049, NM(231), SITE(103824), t154050, uint32_t(5)); }); });
(void)({ const Value t154051 = h4_69398; ({ const Value t154052[] = {Value(0.2), Value(0.3), Value(0.15), ({ const Value t154053[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_69393, undefined, t154053, uint32_t(1)); }), Value(true)}; invoke(t154051, NM(231), SITE(103825), t154052, uint32_t(5)); }); });
(void)({ const Value t154054 = h4_69398; ({ const Value t154055[] = {Value(0.24), Value(0.3), Value(0.06), ({ const Value t154056[] = {listed({Value(20.0), Value(20.0), Value(20.0)})}; call(f3_69393, undefined, t154056, uint32_t(1)); })}; invoke(t154054, NM(231), SITE(103826), t154055, uint32_t(4)); }); });
(void)({ const Value t154057 = h4_69398; ({ const Value t154058[] = {listed({listed({Value(0.1), Value((-0.1))}), listed({Value(0.62), Value(((-0.02) + (0.1 * std::sin((num(t_69394) * 9.0)))))}), listed({Value(0.62), Value((-0.3))}), listed({Value(0.1), Value((-0.32))})}), gold_69397}; invoke(t154057, NM(245), SITE(103827), t154058, uint32_t(2)); }); });
(void)({ const Value t154059 = h4_69398; ({ const Value t154060[] = {listed({listed({listed({Value((-0.1)), Value(0.6)}), listed({Value((-0.2)), Value(1.0)}), listed({Value(0.0), Value(0.66)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.2), Value(0.6)})})}), gold_69397, Value(1.6)}; invoke(t154059, NM(246), SITE(103828), t154060, uint32_t(3)); }); });
(void)({ const Value t154061 = K_69389; ({ const Value t154062[] = {add(get(q2_69390, NM(77), SITE(103829)), Value(3.4)), get(q2_69390, NM(108), SITE(103830)), ({ Obj* t154063 = object(3); copyInto(t154063, ({ const Value t154064 = K_69389; ({ const Value t154065[] = {get(q2_69390, NM(110), SITE(103831))}; invoke(t154064, NM(353), SITE(103832), t154065, uint32_t(1)); }); })); t154063->put(NM(113), TX(625)); t154063->put(NM(114), Value(1.0)); Value{t154063}; })}; invoke(t154061, NM(125), SITE(103833), t154062, uint32_t(3)); }); });
(void)({ const Value t154066 = P14_69392; ({ const Value t154067[] = {Value(3.9), Value(0.3), Value(0.7), Value(0.5), red_69396}; invoke(t154066, NM(82), SITE(103834), t154067, uint32_t(5)); }); });
{ double e_69401 = 0.0;
for (; (e_69401 < 6.0); (e_69401 = (e_69401 + 1.0))) {
(void)({ const Value t154069 = K_69389; ({ const Value t154070[] = {Value(({ double t154071 = (num(get(q2_69390, NM(77), SITE(103835))) - 3.0); (t154071 - (e_69401 * 0.7)); })), add(get(q2_69390, NM(108), SITE(103836)), Value(0.3)), ({ Obj* t154072 = object(4); copyInto(t154072, ({ const Value t154073 = K_69389; ({ const Value t154074[] = {({ Value t154075 = get(q2_69390, NM(110), SITE(103837)); add(t154075, Value(e_69401)); })}; invoke(t154073, NM(353), SITE(103838), t154074, uint32_t(1)); }); })); t154072->put(NM(135), Value(((Jmod(e_69401, 3.0) == 2.0) ? 0.64 : 1.0))); t154072->put(NM(114), Value(1.0)); t154072->put(NM(113), (truthy(double(i32(e_69401) & i32(1.0))) ? TX(959) : TX(61))); Value{t154072}; })}; invoke(t154069, NM(125), SITE(103839), t154070, uint32_t(3)); }); });
} }
return undefined;
}
// floatvillage 76087
Value w11333(const Call& c) { Globals& G = *now_; (void)c;     Value K_69580 = c[0]; Value i_69581 = c[1]; Value T4_69582 = c[2]; 
const Value t154459 = T4_69582; needObject(t154459); Value r_69583 = get(t154459, NM(126), SITE(104059)); Value y_69584 = ({ const Value t154460 = K_69580; ({ const Value t154461[] = {Value(0.0), get(i_69581, NM(108), SITE(104060))}; invoke(t154460, NM(297), SITE(104061), t154461, uint32_t(2)); }); }); Value P14_69585 = ({ const Value t154462[] = {K_69580, get(T4_69582, NM(83), SITE(104062)), y_69584, get(T4_69582, NM(235), SITE(104063)), get(T4_69582, NM(48), SITE(104064))}; call(G.pen5_2241, undefined, t154462, uint32_t(5)); }); const Value t154463 = K_69580; needObject(t154463); Value c2_69586 = get(t154463, NM(128), SITE(104065)); Value L3_69587 = get(t154463, NM(171), SITE(104066)); double n3_69588 = (5.0 + double(i32((num(({ const Value t154464[] = {Value(1.0)}; call(r_69583, undefined, t154464, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value l_69589 = Value(array());
(void)({ const double t154465 = 0.9; set(c2_69586, NM(162), Value(t154465), SITE(104067)); t154465; });
double a2_69590 = ((-n3_69588) * 5.4);
{ double j_69594 = 0.0;
for (; (j_69594 < n3_69588); (j_69594 = (j_69594 + 1.0))) {
{
double w_69595 = (6.0 + (3.0 * num(({ const Value t154467[] = {Value((10.0 + j_69594))}; call(r_69583, undefined, t154467, uint32_t(1)); })))); bool school3_69596 = ({ double t154469 = j_69594; (t154469 == double(i32((num(({ const Value t154468[] = {Value(2.0)}; call(r_69583, undefined, t154468, uint32_t(1)); })) * n3_69588)) | i32(0.0))); }); double h4_69597 = (school3_69596 ? 3.0 : (2.3 + (0.4 * num(({ const Value t154470[] = {Value((20.0 + j_69594))}; call(r_69583, undefined, t154470, uint32_t(1)); }))))); Value wall4_69598 = ({ const Value t154471 = T4_69582; ({ const Value t154472[] = {(school3_69596 ? listed({Value(104.0), Value(150.0), Value(178.0)}) : ({ Value t154474 = listed({listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(122.0), Value(158.0), Value(148.0)}), listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(176.0), Value(118.0), Value(96.0)}), listed({Value(112.0), Value(140.0), Value(164.0)})}); element(t154474, double(i32((num(({ const Value t154473[] = {Value((30.0 + j_69594))}; call(r_69583, undefined, t154473, uint32_t(1)); })) * 5.0)) | i32(0.0))); }))}; invoke(t154471, NM(240), SITE(104068), t154472, uint32_t(1)); }); }); double W8_69599 = (school3_69596 ? 11.0 : w_69595);
(void)({ const Value t154475[] = {K_69580, ({ const Value t154476 = P14_69585; ({ const Value t154477[] = {Value((a2_69590 + (W8_69599 / 2.0)))}; invoke(t154476, NM(83), SITE(104069), t154477, uint32_t(1)); }); }), add(y_69584, Value(1.0)), Value(((W8_69599 + 2.0) * num(get(T4_69582, NM(235), SITE(104070))))), Value((2.4 * num(get(T4_69582, NM(235), SITE(104071))))), Value(0.24)}; call(G.mirrorOf_2289, undefined, t154475, uint32_t(6)); });
(void)({ const Value t154478 = P14_69585; ({ const Value t154479[] = {Value((a2_69590 - 1.2)), Value((-0.1)), Value((W8_69599 + 2.4)), Value(0.45), ({ const Value t154480 = T4_69582; ({ const Value t154481[] = {listed({Value(74.0), Value(108.0), Value(136.0)})}; invoke(t154480, NM(240), SITE(104072), t154481, uint32_t(1)); }); })}; invoke(t154478, NM(82), SITE(104073), t154479, uint32_t(5)); }); });
(void)({ const Value t154482 = P14_69585; ({ const Value t154483[] = {Value((a2_69590 - 1.4)), Value(0.35), Value((W8_69599 + 2.8)), Value(0.22), ({ const Value t154484 = T4_69582; ({ const Value t154485[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t154484, NM(240), SITE(104074), t154485, uint32_t(1)); }); })}; invoke(t154482, NM(82), SITE(104075), t154483, uint32_t(5)); }); });
(void)({ const Value t154486 = P14_69585; ({ const Value t154487[] = {Value(a2_69590), Value(0.57), Value(W8_69599), Value(h4_69597), wall4_69598}; invoke(t154486, NM(82), SITE(104076), t154487, uint32_t(5)); }); });
if (less(({ const Value t154488[] = {Value((40.0 + j_69594))}; call(r_69583, undefined, t154488, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t154489 = P14_69585; ({ const Value t154490[] = {listed({listed({Value((a2_69590 - 0.7)), Value((h4_69597 + 0.4))}), listed({Value((a2_69590 + 0.4)), Value((h4_69597 + 1.9))}), listed({Value(((a2_69590 + W8_69599) - 0.4)), Value((h4_69597 + 1.9))}), listed({Value(((a2_69590 + W8_69599) + 0.7)), Value((h4_69597 + 0.4))})}), ({ const Value t154491 = T4_69582; ({ const Value t154492[] = {({ Value t154494 = G.TIN2_2279; element(t154494, double(i32((num(({ const Value t154493[] = {Value((50.0 + j_69594))}; call(r_69583, undefined, t154493, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t154491, NM(240), SITE(104077), t154492, uint32_t(1)); }); })}; invoke(t154489, NM(245), SITE(104078), t154490, uint32_t(2)); }); });
} else {
(void)({ const Value t154495 = P14_69585; ({ const Value t154496[] = {listed({listed({Value((a2_69590 - 0.7)), Value((h4_69597 + 0.5))}), listed({Value((a2_69590 + (W8_69599 / 2.0))), Value((h4_69597 + 1.9))}), listed({Value(((a2_69590 + W8_69599) + 0.7)), Value((h4_69597 + 0.5))})}), ({ const Value t154497 = T4_69582; ({ const Value t154498[] = {({ Value t154500 = G.TIN2_2279; element(t154500, double(i32((num(({ const Value t154499[] = {Value((50.0 + j_69594))}; call(r_69583, undefined, t154499, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t154497, NM(240), SITE(104079), t154498, uint32_t(1)); }); })}; invoke(t154495, NM(245), SITE(104080), t154496, uint32_t(2)); }); });
}
(void)({ const Value t154501 = P14_69585; ({ const Value t154502[] = {Value((a2_69590 + (W8_69599 * 0.12))), Value(0.57), Value(0.85), Value(1.8), ({ const Value t154503[] = {K_69580, ({ const Value t154504[] = {Value((60.0 + j_69594))}; call(r_69583, undefined, t154504, uint32_t(1)); }), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t154503, uint32_t(3)); })}; invoke(t154501, NM(82), SITE(104081), t154502, uint32_t(5)); }); });
{ double e_69600 = 0.0;
for (; (e_69600 < (school3_69596 ? 4.0 : 1.0)); (e_69600 = (e_69600 + 1.0))) {
(void)({ const Value t154506 = P14_69585; ({ const Value t154507[] = {Value(({ double t154508 = a2_69590; (t154508 + (W8_69599 * (0.36 + (0.16 * e_69600)))); })), Value(1.4), Value(0.95), Value(0.85), ({ const Value t154509[] = {K_69580, ({ const Value t154510[] = {Value(({ double t154511 = (70.0 + j_69594); (t154511 + e_69600); }))}; call(r_69583, undefined, t154510, uint32_t(1)); }), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t154509, uint32_t(3)); })}; invoke(t154506, NM(82), SITE(104082), t154507, uint32_t(5)); }); });
} }
if (school3_69596) {
{
(void)({ const Value t154512 = P14_69585; ({ const Value t154513[] = {listed({listed({listed({Value(((a2_69590 + W8_69599) + 0.8)), Value(0.5)}), listed({Value(((a2_69590 + W8_69599) + 0.8)), Value(6.4)})})}), ({ const Value t154514 = T4_69582; ({ const Value t154515[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t154514, NM(240), SITE(104083), t154515, uint32_t(1)); }); }), Value(1.1)}; invoke(t154512, NM(246), SITE(104084), t154513, uint32_t(3)); }); });
(void)({ const Value t154516 = P14_69585; ({ const Value t154517[] = {listed({listed({Value(((a2_69590 + W8_69599) + 0.8)), Value(6.4)}), listed({Value(({ double t154518 = ((a2_69590 + W8_69599) + 2.5); (t154518 + (0.15 * std::sin((num(get(K_69580, NM(123), SITE(104085))) * 3.0)))); })), Value(6.2)}), listed({Value(((a2_69590 + W8_69599) + 2.4)), Value(5.2)}), listed({Value(((a2_69590 + W8_69599) + 0.8)), Value(5.3)})}), ({ const Value t154519 = T4_69582; ({ const Value t154520[] = {listed({Value(200.0), Value(56.0), Value(48.0)})}; invoke(t154519, NM(240), SITE(104086), t154520, uint32_t(1)); }); })}; invoke(t154516, NM(245), SITE(104087), t154517, uint32_t(2)); }); });
}
}
(void)({ const Value t154521 = l_69589; ({ const Value t154522[] = {listed({Value((a2_69590 + (W8_69599 * 0.2))), Value(2.6)})}; invoke(t154521, NM(2), SITE(104088), t154522, uint32_t(1)); }); });
if (less(({ const Value t154523[] = {Value((80.0 + j_69594))}; call(r_69583, undefined, t154523, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t154524[] = {K_69580, P14_69585, Value(((a2_69590 + W8_69599) + 3.4)), Value(4.6), ({ const Value t154525 = T4_69582; ({ const Value t154526[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; invoke(t154525, NM(240), SITE(104089), t154526, uint32_t(1)); }); })}; call(G.boat_2288, undefined, t154524, uint32_t(5)); });
}
if ((less(get(T4_69582, NM(235), SITE(104090)), Value(2.0), 1) && less(({ const Value t154527[] = {Value((90.0 + j_69594))}; call(r_69583, undefined, t154527, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t154528[] = {K_69580, P14_69585, Value((a2_69590 + (W8_69599 * 0.5))), Value(((a2_69590 + W8_69599) + 0.9)), Value(1.8), ({ Value t154529 = get(i_69581, NM(106), SITE(104091)); add(t154529, Value(j_69594)); }), get(T4_69582, NM(240), SITE(104092))}; call(G.washing_2287, undefined, t154528, uint32_t(7)); });
}
(void)(a2_69590 = ({ double t154531 = a2_69590; (t154531 + ((W8_69599 + 3.6) + (less(({ const Value t154530[] = {Value((80.0 + j_69594))}; call(r_69583, undefined, t154530, uint32_t(1)); }), Value(0.5), 0) ? 5.4 : 0.0))); }));
}
} }
{
double b_69601 = (a2_69590 + 1.0);
(void)({ const Value t154532 = P14_69585; ({ const Value t154533[] = {({ const Value t154534 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t154535[] = {Value(function(w11334, "", 1, {Value(b_69601)}, 2))}; invoke(t154534, NM(472), SITE(104093), t154535, uint32_t(1)); }); }), ({ const Value t154536 = T4_69582; ({ const Value t154537[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t154536, NM(240), SITE(104094), t154537, uint32_t(1)); }); }), Value(1.2)}; invoke(t154532, NM(246), SITE(104095), t154533, uint32_t(3)); }); });
{ double e_69603 = 0.0;
for (; (e_69603 < 5.0); (e_69603 = (e_69603 + 1.0))) {
(void)({ const Value t154539 = P14_69585; ({ const Value t154540[] = {Value((b_69601 + (e_69603 * 3.0))), Value(0.12), Value(0.34), ({ const Value t154541 = T4_69582; ({ const Value t154542[] = {listed({Value(76.0), Value(118.0), Value(150.0)})}; invoke(t154541, NM(240), SITE(104096), t154542, uint32_t(1)); }); })}; invoke(t154539, NM(231), SITE(104097), t154540, uint32_t(4)); }); });
} }
}
double run9_69591 = (Jmod((Jmod(({ double t154544 = (num(get(K_69580, NM(123), SITE(104098))) * 1.3); (t154544 + (60.0 * num(({ const Value t154543[] = {Value(3.0)}; call(r_69583, undefined, t154543, uint32_t(1)); })))); }), 130.0) + 130.0), 130.0) - 65.0); Value Q2_69592 = ({ const Value t154545[] = {K_69580, ({ Value t154546 = get(T4_69582, NM(83), SITE(104099)); add(t154546, Value((run9_69591 * num(get(T4_69582, NM(235), SITE(104100)))))); }), add(y_69584, Value(2.0)), get(T4_69582, NM(235), SITE(104101)), get(T4_69582, NM(48), SITE(104102))}; call(G.pen5_2241, undefined, t154545, uint32_t(5)); }); Value fade_69593 = ({ const Value t154547[] = {Value(std::fabs(run9_69591)), Value(65.0), Value(58.0)}; call(G.ease_225, undefined, t154547, uint32_t(3)); });
(void)({ const Value t154548 = c2_69586; const Value t154550 = get(t154548, NM(45), SITE(104103)); const double t154551 = (num(t154550) * num(fade_69593)); set(t154548, NM(45), Value(t154551), SITE(104104)); t154551; });
(void)({ const Value t154552[] = {K_69580, Q2_69592, Value(0.0), Value(5.0), ({ const Value t154553 = T4_69582; ({ const Value t154554[] = {listed({Value(122.0), Value(92.0), Value(68.0)})}; invoke(t154553, NM(240), SITE(104105), t154554, uint32_t(1)); }); })}; call(G.boat_2288, undefined, t154552, uint32_t(5)); });
if (less(get(T4_69582, NM(235), SITE(104106)), Value(1.5), 1)) {
{
(void)({ const Value t154555 = Q2_69592; ({ const Value t154556[] = {listed({listed({Value((-0.9)), Value(0.4)}), listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.3)), Value(0.4)})}), ({ const Value t154557 = T4_69582; ({ const Value t154558[] = {listed({Value(168.0), Value(80.0), Value(74.0)})}; invoke(t154557, NM(240), SITE(104107), t154558, uint32_t(1)); }); })}; invoke(t154555, NM(245), SITE(104108), t154556, uint32_t(2)); }); });
(void)({ const Value t154559[] = {K_69580, ({ const Value t154560 = Q2_69592; ({ const Value t154561[] = {Value((-0.6))}; invoke(t154560, NM(83), SITE(104109), t154561, uint32_t(1)); }); }), ({ const Value t154562 = Q2_69592; ({ const Value t154563[] = {Value(0.35)}; invoke(t154562, NM(241), SITE(104110), t154563, uint32_t(1)); }); }), get(T4_69582, NM(235), SITE(104111)), Value(1.25), Value(0.28), get(i_69581, NM(108), SITE(104112))}; call(G.cone4_2282, undefined, t154559, uint32_t(7)); });
(void)({ const Value t154564 = Q2_69592; ({ const Value t154565[] = {listed({listed({listed({Value((-0.4)), Value(1.0)}), listed({Value((1.2 + (0.3 * std::sin((num(get(K_69580, NM(123), SITE(104113))) * 2.0))))), Value((-0.2))})})}), get(T4_69582, NM(48), SITE(104114)), Value(0.9)}; invoke(t154564, NM(246), SITE(104115), t154565, uint32_t(3)); }); });
}
}
(void)({ const double t154566 = 1.0; set(c2_69586, NM(45), Value(t154566), SITE(104116)); t154566; });
if (less(get(L3_69587, NM(203), SITE(104117)), Value(0.01), 1)) {
{
(void)({ const Value t154567[] = {K_69580, P14_69585, l_69589, G.KEROSENE_2278, Value(1.0), Value(2.6)}; call(G.lampRow_2292, undefined, t154567, uint32_t(6)); });
(void)({ const Value t154570 = ({ const Value t154568 = K_69580; ({ const Value t154569[] = {G.KEROSENE_2278, Value((0.2 * num(get(L3_69587, NM(203), SITE(104118)))))}; invoke(t154568, NM(233), SITE(104119), t154569, uint32_t(2)); }); }); set(c2_69586, NM(25), t154570, SITE(104120)); t154570; });
for (Walk t154571(l_69589); t154571.next();) { const Value t154572 = listOf(t154571.now()); Value x_69604 = element(t154572, 0.0);
(void)({ const Value t154573 = c2_69586; ({ const Value t154574[] = {Value((num(({ const Value t154575 = P14_69585; ({ const Value t154576[] = {x_69604}; invoke(t154575, NM(83), SITE(104121), t154576, uint32_t(1)); }); })) - 0.6)), add(y_69584, Value(2.0)), Value(1.2), Value(8.0)}; invoke(t154573, NM(44), SITE(104122), t154574, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 76355
Value w11355(const Call& c) { (void)c;   const Value d_69772 = c.fn->held_()[0];  const Value t155178 = listOf(c[0]); Value a2_69774 = element(t155178, 0.0); Value b_69775 = element(t155178, 1.0); 
return listed({Value((num(a2_69774) * num(d_69772))), b_69775});
}
// function 76773
Value w11393(const Call& c) { (void)c;     const Value t156146 = listOf(c[0]); Value a2_70094 = element(t156146, 0.0); Value b_70095 = element(t156146, 1.0); 
return listed({a2_70094, add(b_70095, Value(1.1))});
}
// q2 77966
Value f11477(double k_70706, Value i_70688, Box* y_70695, Box* e_70696) { Globals& G = *now_; 
return ({ const Value t157751[] = {get(i_70688, NM(106), SITE(105992)), Value(((num(y_70695->v) * 20.0) + k_70706)), e_70696->v}; call(G.hash_226, undefined, t157751, uint32_t(3)); });
}
// woolstore 78344
Value w11512(const Call& c) { Globals& G = *now_; (void)c;     Value K_70967 = c[0]; Value i_70968 = c[1]; Value T4_70969 = c[2]; 
Value P14_70970 = ({ const Value t158663[] = {K_70967, T4_70969, ({ const Value t158664[] = {T4_70969}; call(G.flip_2353, undefined, t158664, uint32_t(1)); })}; call(G.P02_2350, undefined, t158663, uint32_t(3)); }); const Value t158665 = T4_70969; needObject(t158665); Value r_70971 = get(t158665, NM(126), SITE(106515));
(void)({ const Value t158666 = P14_70970; ({ const Value t158667[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(4.0), ({ const Value t158668 = T4_70969; ({ const Value t158669[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; invoke(t158668, NM(240), SITE(106516), t158669, uint32_t(1)); }); })}; invoke(t158666, NM(82), SITE(106517), t158667, uint32_t(5)); }); });
(void)({ const Value t158670 = P14_70970; ({ const Value t158671[] = {listed({listed({Value((-9.6)), Value(3.9)}), listed({Value(0.0), Value(6.6)}), listed({Value(9.6), Value(3.9)})}), ({ const Value t158672 = T4_70969; ({ const Value t158673[] = {({ Value t158675 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(96.0), Value(126.0), Value(122.0)})}); element(t158675, double(i32((num(({ const Value t158674[] = {Value(1.0)}; call(r_70971, undefined, t158674, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t158672, NM(240), SITE(106518), t158673, uint32_t(1)); }); })}; invoke(t158670, NM(245), SITE(106519), t158671, uint32_t(2)); }); });
(void)({ const Value t158676 = P14_70970; ({ const Value t158677[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t158678[] = {K_70967, Value(0.5)}; call(G.shade6_2352, undefined, t158678, uint32_t(2)); })}; invoke(t158676, NM(82), SITE(106520), t158677, uint32_t(5)); }); });
(void)({ const Value t158679 = P14_70970; ({ const Value t158680[] = {TX(8113), Value(0.0), Value(4.4), Value(1.1), ({ const Value t158681 = K_70967; ({ const Value t158682[] = {listed({Value(54.0), Value(46.0), Value(44.0)}), Value(0.9)}; invoke(t158681, NM(233), SITE(106521), t158682, uint32_t(2)); }); })}; invoke(t158679, NM(37), SITE(106522), t158680, uint32_t(5)); }); });
(void)({ const Value t158683 = P14_70970; ({ const Value t158684[] = {Value((-6.8)), Value(1.2), Value(1.4), Value(1.2), ({ const Value t158685[] = {K_70967, Value(0.3)}; call(G.pane3_2240, undefined, t158685, uint32_t(2)); })}; invoke(t158683, NM(82), SITE(106523), t158684, uint32_t(5)); }); });
(void)({ const Value t158686 = P14_70970; ({ const Value t158687[] = {Value(5.2), Value(1.2), Value(1.4), Value(1.2), ({ const Value t158688[] = {K_70967, Value(0.6)}; call(G.pane3_2240, undefined, t158688, uint32_t(2)); })}; invoke(t158686, NM(82), SITE(106524), t158687, uint32_t(5)); }); });
{ double e_70972 = 0.0;
for (; (e_70972 < 7.0); (e_70972 = (e_70972 + 1.0))) {
(void)({ const Value t158690 = P14_70970; ({ const Value t158691[] = {listed({listed({Value(((-15.0) + (Jmod(e_70972, 4.0) * 1.4))), Value((double(i32(e_70972) >> (u32(2.0) & 31)) * 1.0))}), listed({Value(((-15.1) + (Jmod(e_70972, 4.0) * 1.4))), Value((1.0 + double(i32(e_70972) >> (u32(2.0) & 31)))), Value(((-14.4) + (Jmod(e_70972, 4.0) * 1.4))), Value((1.0 + double(i32(e_70972) >> (u32(2.0) & 31))))}), listed({Value(((-13.7) + (Jmod(e_70972, 4.0) * 1.4))), Value((1.0 + double(i32(e_70972) >> (u32(2.0) & 31)))), Value(((-13.7) + (Jmod(e_70972, 4.0) * 1.4))), Value((double(i32(e_70972) >> (u32(2.0) & 31)) * 1.0))})}), ({ const Value t158692 = T4_70969; ({ const Value t158693[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t158692, NM(240), SITE(106525), t158693, uint32_t(1)); }); })}; invoke(t158690, NM(481), SITE(106526), t158691, uint32_t(2)); }); });
} }
(void)({ const Value t158694 = P14_70970; ({ const Value t158695[] = {listed({listed({listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(1.0)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(1.1)})}), listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(1.1)})}), listed({listed({Value(19.0), Value(0.0)}), listed({Value(19.0), Value(1.1)})})}), ({ const Value t158696 = T4_70969; ({ const Value t158697[] = {listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t158696, NM(240), SITE(106527), t158697, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T4_70969, NM(235), SITE(106528))))))}; invoke(t158694, NM(246), SITE(106529), t158695, uint32_t(3)); }); });
(void)({ const Value t158698[] = {K_70967, ({ const Value t158699[] = {K_70967, get(i_70968, NM(106), SITE(106530))}; call(G.day10_2144, undefined, t158699, uint32_t(2)); }), Value(function(w11513, "", 0, {K_70967, i_70968, P14_70970}, 2))}; call(G.show_2146, undefined, t158698, uint32_t(3)); });
return undefined;
}
// sit 79967
Value w11615(const Call& c) { (void)c;     Value S37_71366 = c[0]; Value x_71367 = c[1]; Value e_71368 = c[2]; Value t159411 = c[3]; if (t159411.undef()) t159411 = Value(object()); Value q2_71369 = t159411; 
return ({ const Value t159412 = get(S37_71366, NM(988), SITE(106971)); ({ const Value t159413[] = {add(get(S37_71366, NM(83), SITE(106972)), x_71367), Value(({ Value t159415 = get(S37_71366, NM(108), SITE(106973)); (num(t159415) - num(({ const Value t159414 = get(q2_71369, NM(197), SITE(106974)); truthy(t159414) ? t159414 : Value(0.3); }))); })), ({ Obj* t159416 = object(4); copyInto(t159416, ({ const Value t159417 = get(S37_71366, NM(988), SITE(106975)); ({ const Value t159418[] = {Value(double(i32(num(add(Value((num(get(S37_71366, NM(110), SITE(106976))) * 7.0)), e_71368))) & i32(4095.0)))}; invoke(t159417, NM(353), SITE(106977), t159418, uint32_t(1)); }); })); t159416->put(NM(113), TX(866)); t159416->put(NM(538), TX(1044)); copyInto(t159416, q2_71369); Value{t159416}; })}; invoke(t159412, NM(125), SITE(106978), t159413, uint32_t(3)); }); });
}
// fruit 80012
Value w11625(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71394 = c[0]; 
const Value t159505 = S37_71394; needObject(t159505); Value P14_71395 = get(t159505, NM(633), SITE(107030)); Value mat5_71396 = get(t159505, NM(240), SITE(107031)); Value r_71397 = get(t159505, NM(126), SITE(107032));
if (less(({ const Value t159506[] = {Value(1.0)}; call(r_71397, undefined, t159506, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t159507[] = {S37_71394, Value(0.0), ({ const Value t159508 = S37_71394; ({ const Value t159509[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t159508, NM(919), SITE(107033), t159509, uint32_t(2)); }); }), made(SHAPE(1763), {(less(({ const Value t159510[] = {Value(3.0)}; call(r_71397, undefined, t159510, uint32_t(1)); }), Value(0.5), 0) ? G.WHITE11_2201 : ({ 0.0; undefined; }))})}; call(G.sunshade_6264, undefined, t159507, uint32_t(4)); });
} else {
(void)({ const Value t159511[] = {S37_71394, Value(0.0), Value(3.8), Value(2.1), ({ const Value t159512 = S37_71394; ({ const Value t159513[] = {listed({listed({Value(62.0), Value(118.0), Value(170.0)}), listed({Value(206.0), Value(90.0), Value(60.0)}), listed({Value(232.0), Value(224.0), Value(204.0)})}), Value(2.0)}; invoke(t159512, NM(919), SITE(107034), t159513, uint32_t(2)); }); })}; call(G.tarp_6263, undefined, t159511, uint32_t(5)); });
}
(void)({ const Value t159514[] = {S37_71394, Value(0.0), Value(3.4), Value(0.5)}; call(G.board5_2209, undefined, t159514, uint32_t(4)); });
(void)({ const Value t159515 = S37_71394; ({ const Value t159516[] = {Value(function(w11626, "", 0, {S37_71394, r_71397}, 2))}; invoke(t159515, NM(1034), SITE(107035), t159516, uint32_t(1)); }); });
(void)({ const Value t159517[] = {S37_71394, Value(0.4)}; call(G.seller2_2418, undefined, t159517, uint32_t(2)); });
(void)({ const Value t159518[] = {S37_71394, listed({Value((-2.2)), Value(1.8)})}; call(G.buyers2_2419, undefined, t159518, uint32_t(2)); });
(void)({ const Value t159519 = S37_71394; ({ const Value t159520[] = {Value(0.0), Value(1.95)}; invoke(t159519, NM(1548), SITE(107036), t159520, uint32_t(2)); }); });
return undefined;
}
// wood 80462
Value w11695(const Call& c) { Globals& G = *now_; (void)c;     Value X_71648 = c[0]; Value z_71649 = c[1]; Value base10_71650 = c[2]; Value k_71651 = c[3]; Value sd_71652 = c[4]; 
Value n3_71653 = ({ const Value t160215[] = {sd_71652, k_71651, X_71648, Value(((num(z_71649) * 0.42) + 200.0)), Value(((num(z_71649) * 0.15) + 60.0)), Value(((num(z_71649) * 0.05) + 20.0))}; call(G.N3_2449, undefined, t160215, uint32_t(6)); }); double off3_71654 = Jmax(0.0, (num(z_71649) - 40.0)); Value r_71655 = ({ const Value t160216[] = {sd_71652, add(k_71651, Value(100.0)), X_71648, Value(((num(z_71649) * 0.3) + 260.0))}; call(G.ridge5_2450, undefined, t160216, uint32_t(4)); });
return add(base10_71650, Value((less(z_71649, Value(60.0), 0) ? 0.0 : ({ double t160220 = ((Jmin(off3_71654, 260.0) * 0.05) * (0.4 + (1.4 * num(n3_71653)))); (t160220 + ({ double t160219 = ((Jmin(num(z_71649), 9000.0) * 0.034) * num(({ const Value t160217[] = {z_71649, Value(90.0), Value(900.0)}; call(G.ease_225, undefined, t160217, uint32_t(3)); }))); (t160219 * ({ double t160218 = (0.2 + ((0.9 * num(r_71655)) * num(r_71655))); (t160218 + (0.7 * num(n3_71653))); })); })); }))));
}
// species 81174
Value w11724(const Call& c) { (void)c;     Value r_71722 = c[0]; 
return (less(r_71722, Value(0.4), 0) ? listed({TX(8161), Value(8.0), Value(12.0)}) : (less(r_71722, Value(0.6), 0) ? listed({TX(1036), Value(2.6), Value(4.6)}) : (less(r_71722, Value(0.8), 0) ? listed({TX(7519), Value(8.0), Value(14.0)}) : listed({TX(8156), Value(9.0), Value(15.0)}))));
}
// whitechapel 82467
Value w11824(const Call& c) { Globals& G = *now_; (void)c;     Value K_72339 = c[0]; Value i_72340 = c[1]; Value T4_72341 = c[2]; 
const Value t162075 = T4_72341; needObject(t162075); Value r_72342 = get(t162075, NM(126), SITE(108487)); Value P14_72343 = ({ const Value t162076[] = {K_72339, i_72340, T4_72341}; call(G.begin_2479, undefined, t162076, uint32_t(3)); }); Value q2_72344 = ({ const Value t162077 = T4_72341; ({ const Value t162078[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t162077, NM(240), SITE(108488), t162078, uint32_t(1)); }); }); Value roof4_72345 = ({ const Value t162079 = T4_72341; ({ const Value t162080[] = {listed({Value(112.0), Value(116.0), Value(120.0)})}; invoke(t162079, NM(240), SITE(108489), t162080, uint32_t(1)); }); });
(void)({ const Value t162081 = P14_72343; ({ const Value t162082[] = {Value((-4.0)), Value(0.0), Value(15.0), Value(4.4), q2_72344}; invoke(t162081, NM(82), SITE(108490), t162082, uint32_t(5)); }); });
(void)({ const Value t162083 = P14_72343; ({ const Value t162084[] = {listed({listed({Value((-5.0)), Value(4.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value(8.6), Value(8.0)}), listed({Value(12.0), Value(4.2)})}), roof4_72345}; invoke(t162083, NM(245), SITE(108491), t162084, uint32_t(2)); }); });
(void)({ const Value t162085 = P14_72343; ({ const Value t162086[] = {Value((-7.6)), Value(0.0), Value(4.4), Value(7.2), q2_72344}; invoke(t162085, NM(82), SITE(108492), t162086, uint32_t(5)); }); });
(void)({ const Value t162087 = P14_72343; ({ const Value t162088[] = {listed({listed({Value((-8.0)), Value(7.0)}), listed({Value((-5.4)), Value(9.0)}), listed({Value((-2.8)), Value(7.0)})}), roof4_72345}; invoke(t162087, NM(245), SITE(108493), t162088, uint32_t(2)); }); });
(void)({ const Value t162089 = P14_72343; ({ const Value t162090[] = {Value((-6.6)), Value(8.0), Value(2.4), Value(2.6), q2_72344}; invoke(t162089, NM(82), SITE(108494), t162090, uint32_t(5)); }); });
(void)({ const Value t162091 = P14_72343; ({ const Value t162092[] = {listed({listed({Value((-6.9)), Value(10.5)}), listed({Value((-5.4)), Value(16.0)}), listed({Value((-3.9)), Value(10.5)})}), roof4_72345}; invoke(t162091, NM(245), SITE(108495), t162092, uint32_t(2)); }); });
(void)({ const Value t162093 = P14_72343; ({ const Value t162094[] = {listed({listed({listed({Value((-5.4)), Value(16.0)}), listed({Value((-5.4)), Value(17.6)})}), listed({listed({Value((-5.9)), Value(17.0)}), listed({Value((-4.9)), Value(17.0)})})})}; invoke(t162093, NM(246), SITE(108496), t162094, uint32_t(1)); }); });
{ double e_72346 = 0.0;
for (; (e_72346 < 4.0); (e_72346 = (e_72346 + 1.0))) {
(void)({ const Value t162096 = P14_72343; ({ const Value t162097[] = {listed({listed({Value(((-1.6) + (e_72346 * 3.2))), Value(1.2)}), listed({Value(((-1.6) + (e_72346 * 3.2))), Value(2.8)}), listed({Value(((-1.0) + (e_72346 * 3.2))), Value(3.5), Value(((-0.4) + (e_72346 * 3.2))), Value(2.8)}), listed({Value(((-0.4) + (e_72346 * 3.2))), Value(1.2)})}), ({ const Value t162098[] = {K_72339, ({ const Value t162099[] = {Value(e_72346)}; call(r_72342, undefined, t162099, uint32_t(1)); }), listed({Value(255.0), Value(206.0), Value(140.0)})}; call(G.pane3_2240, undefined, t162098, uint32_t(3)); })}; invoke(t162096, NM(481), SITE(108497), t162097, uint32_t(2)); }); });
} }
(void)({ const Value t162100 = P14_72343; ({ const Value t162101[] = {Value((-6.2)), Value(0.0), Value(1.6), Value(2.6), ({ const Value t162102 = T4_72341; ({ const Value t162103[] = {listed({Value(150.0), Value(62.0), Value(56.0)})}; invoke(t162102, NM(240), SITE(108498), t162103, uint32_t(1)); }); })}; invoke(t162100, NM(82), SITE(108499), t162101, uint32_t(5)); }); });
(void)({ Value t162106 = get(i_72340, NM(106), SITE(108500)); f2912(K_72339, P14_72343, Value(17.0), Value(11.0), t162106, ({ const Value t162104 = T4_72341; ({ const Value t162105[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t162104, NM(240), SITE(108501), t162105, uint32_t(1)); }); }), TX(2050)); });
return undefined;
}
// ranch 82513
Value w11829(const Call& c) { Globals& G = *now_; (void)c;     Value K_72371 = c[0]; Value i_72372 = c[1]; Value T4_72373 = c[2]; 
const Value t162184 = T4_72373; needObject(t162184); Value r_72374 = get(t162184, NM(126), SITE(108565)); Value P14_72375 = ({ const Value t162185[] = {K_72371, i_72372, T4_72373}; call(G.begin_2479, undefined, t162185, uint32_t(3)); }); Value q2_72376 = ({ const Value t162186 = T4_72373; ({ const Value t162187[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t162186, NM(240), SITE(108566), t162187, uint32_t(1)); }); });
(void)({ const Value t162188 = P14_72375; ({ const Value t162189[] = {Value((-14.0)), Value(0.0), Value(12.0), Value(5.0), ({ const Value t162190 = T4_72373; ({ const Value t162191[] = {listed({Value(164.0), Value(76.0), Value(62.0)})}; invoke(t162190, NM(240), SITE(108567), t162191, uint32_t(1)); }); })}; invoke(t162188, NM(82), SITE(108568), t162189, uint32_t(5)); }); });
(void)({ const Value t162192 = P14_72375; ({ const Value t162193[] = {listed({listed({Value((-15.0)), Value(4.8)}), listed({Value((-12.0)), Value(8.2)}), listed({Value((-8.0)), Value(9.6)}), listed({Value((-4.0)), Value(8.2)}), listed({Value((-1.0)), Value(4.8)})}), ({ const Value t162194 = T4_72373; ({ const Value t162195[] = {element(G.TIN3_2477, 1.0)}; invoke(t162194, NM(240), SITE(108569), t162195, uint32_t(1)); }); })}; invoke(t162192, NM(245), SITE(108570), t162193, uint32_t(2)); }); });
(void)({ const Value t162196 = P14_72375; ({ const Value t162197[] = {Value((-10.0)), Value(0.0), Value(4.0), Value(3.8), ({ const Value t162198 = T4_72373; ({ const Value t162199[] = {listed({Value(120.0), Value(54.0), Value(46.0)})}; invoke(t162198, NM(240), SITE(108571), t162199, uint32_t(1)); }); })}; invoke(t162196, NM(82), SITE(108572), t162197, uint32_t(5)); }); });
(void)({ const Value t162200 = P14_72375; ({ const Value t162201[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.8)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-10.0)), Value(3.8)})})}), q2_72376, Value(1.0)}; invoke(t162200, NM(246), SITE(108573), t162201, uint32_t(3)); }); });
(void)({ const Value t162202 = P14_72375; ({ const Value t162203[] = {Value(5.0), Value(0.0), Value(13.0), Value(3.4), q2_72376}; invoke(t162202, NM(82), SITE(108574), t162203, uint32_t(5)); }); });
(void)({ const Value t162204 = P14_72375; ({ const Value t162205[] = {listed({listed({Value(4.0), Value(3.3)}), listed({Value(7.0), Value(6.0)}), listed({Value(16.0), Value(6.0)}), listed({Value(19.0), Value(3.3)})}), ({ const Value t162206 = T4_72373; ({ const Value t162207[] = {listed({Value(116.0), Value(120.0), Value(124.0)})}; invoke(t162206, NM(240), SITE(108575), t162207, uint32_t(1)); }); })}; invoke(t162204, NM(245), SITE(108576), t162205, uint32_t(2)); }); });
(void)({ const Value t162208 = P14_72375; ({ const Value t162209[] = {Value(6.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t162210[] = {K_72371, ({ const Value t162211[] = {Value(1.0)}; call(r_72374, undefined, t162211, uint32_t(1)); })}; call(G.pane3_2240, undefined, t162210, uint32_t(2)); })}; invoke(t162208, NM(82), SITE(108577), t162209, uint32_t(5)); }); });
(void)({ const Value t162212 = P14_72375; ({ const Value t162213[] = {Value(14.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t162214[] = {K_72371, ({ const Value t162215[] = {Value(2.0)}; call(r_72374, undefined, t162215, uint32_t(1)); })}; call(G.pane3_2240, undefined, t162214, uint32_t(2)); })}; invoke(t162212, NM(82), SITE(108578), t162213, uint32_t(5)); }); });
(void)({ const Value t162216 = P14_72375; ({ const Value t162217[] = {Value(10.6), Value(0.0), Value(1.4), Value(2.4), ({ const Value t162218 = T4_72373; ({ const Value t162219[] = {listed({Value(84.0), Value(112.0), Value(122.0)})}; invoke(t162218, NM(240), SITE(108579), t162219, uint32_t(1)); }); })}; invoke(t162216, NM(82), SITE(108580), t162217, uint32_t(5)); }); });
Value l_72377 = Value(array());
{ double x_72378 = (-34.0);
for (; (x_72378 <= 34.0); (void)(x_72378 = (x_72378 + 3.4))) {
(void)({ const Value t162221 = l_72377; ({ const Value t162222[] = {listed({listed({Value(x_72378), Value((-1.4))}), listed({Value(x_72378), Value(0.1)})})}; invoke(t162221, NM(2), SITE(108581), t162222, uint32_t(1)); }); });
} }
for (Walk t162223(listed({Value((-0.9)), Value((-0.4)), Value(0.05)})); t162223.next();) { Value y_72379 = t162223.now();
(void)({ const Value t162224 = l_72377; ({ const Value t162225[] = {listed({listed({Value((-34.0)), y_72379}), listed({Value(34.0), y_72379})})}; invoke(t162224, NM(2), SITE(108582), t162225, uint32_t(1)); }); });
}
(void)({ const Value t162226 = P14_72375; ({ const Value t162227[] = {l_72377, q2_72376, Value(1.2)}; invoke(t162226, NM(246), SITE(108583), t162227, uint32_t(3)); }); });
if (less(get(get(K_72371, NM(171), SITE(108584)), NM(203), SITE(108585)), Value(0.7), 0)) {
{ double e_72380 = 0.0;
for (; (e_72380 < 4.0); (e_72380 = (e_72380 + 1.0))) {
(void)({ const Value t162229 = K_72371; ({ const Value t162230[] = {TX(977), Value(({ double t162233 = ({ double t162231 = (num(get(i_72372, NM(77), SITE(108586))) - 26.0); (t162231 + (e_72380 * 14.0)); }); (t162233 + (2.0 * std::sin(({ double t162232 = (num(get(K_72371, NM(123), SITE(108587))) * 0.05); (t162232 + e_72380); })))); })), Value((num(get(i_72372, NM(108), SITE(108588))) - 3.0)), made(SHAPE(1621), {Value((less(({ const Value t162234[] = {Value((10.0 + e_72380))}; call(r_72374, undefined, t162234, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t162235 = (num(get(K_72371, NM(123), SITE(108589))) * 0.2); (t162235 + (e_72380 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t162236 = listed({TX(7422), TX(7423), TX(7424), TX(8257)}); element(t162236, e_72380); }), TX(570), Value(({ double t162237 = (num(get(K_72371, NM(123), SITE(108590))) * 1.3); (t162237 + e_72380); }))})}; invoke(t162229, NM(946), SITE(108591), t162230, uint32_t(4)); }); });
} }
}
(void)({ Value t162240 = get(i_72372, NM(106), SITE(108592)); f2912(K_72371, P14_72375, Value(25.0), Value(12.0), t162240, ({ const Value t162238 = T4_72373; ({ const Value t162239[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t162238, NM(240), SITE(108593), t162239, uint32_t(1)); }); }), TX(2050)); });
return undefined;
}
// function 84926
Value w12006(const Call& c) { (void)c;     Value x_73591 = c[0]; 
return listed({listed({x_73591, Value(0.0)}), listed({x_73591, Value(3.4)})});
}
// function 86150
Value w12138(const Call& c) { (void)c;   const double a2_74395 = num(c.fn->held_()[0]);  Value __74401 = c[0]; Value e_74402 = c[1]; 
return listed({listed({Value(((a2_74395 + 6.5) + (num(e_74402) * 6.5))), Value(4.0)}), listed({Value(((a2_74395 + 6.5) + (num(e_74402) * 6.5))), Value(31.0)})});
}
// function 86431
Value w12164(const Call& c) { Globals& G = *now_; (void)c;     Value e_74466 = c[0]; 
return ({ const Value t168286 = ({ const Value t168285[] = {e_74466}; call(G.day15_2618, undefined, t168285, uint32_t(1)); }); !truthy(t168286) ? t168286 : Value(less(get(get(e_74466, NM(120), SITE(112080)), NM(104), SITE(112081)), Value(14.0), 1)); });
}
// function 86628
Value w12176(const Call& c) { (void)c;     Value e_74478 = c[0]; 
return Value(less(get(get(e_74478, NM(120), SITE(112093)), NM(103), SITE(112094)), Value(0.3), 0));
}
// clear2 87078
Value f12201(Value K_74505, Value q2_74506, Value memo2_74503) { 
Value key7_74507 = ({ double t168310 = (num(get(q2_74506, NM(77), SITE(112120))) * 1000.0); add(Value(t168310), get(q2_74506, NM(108), SITE(112121))); });
Value v_74508 = ({ const Value t168311 = memo2_74503; ({ const Value t168312[] = {key7_74507}; invoke(t168311, NM(176), SITE(112122), t168312, uint32_t(1)); }); });
if (({ Value t168313 = v_74508; equal(t168313, ({ 0.0; undefined; })); })) {
{
if (less(get(memo2_74503, NM(177), SITE(112123)), Value(400.0), 1)) {
(void)({ const Value t168314 = memo2_74503; invoke(t168314, NM(178), SITE(112124), nullptr, uint32_t(0)); });
}
Value eye4_74509 = add(({ const Value t168315 = get(K_74505, NM(119), SITE(112125)); ({ const Value t168316[] = {get(q2_74506, NM(77), SITE(112126))}; invoke(t168315, NM(40), SITE(112127), t168316, uint32_t(1)); }); }), Value(4.6)); double foot8_74511 = ({ double t168318 = f12202(get(q2_74506, NM(108), SITE(112128)), K_74505, q2_74506, eye4_74509); (t168318 + (0.35 / num(({ Value t168317 = get(q2_74506, NM(108), SITE(112129)); add(t168317, get(K_74505, NM(285), SITE(112130))); })))); });
(void)(v_74508 = Value(true));
{ double z_74513 = 54.0;
for (; truthy(({ const bool t168321 = ({ double t168320 = z_74513; (t168320 < (num(get(q2_74506, NM(108), SITE(112131))) - 1.0)); }); !t168321 ? Value(t168321) : v_74508; })); (void)(z_74513 = (z_74513 + 3.0))) {
if ((f12202(Value(z_74513), K_74505, q2_74506, eye4_74509) > foot8_74511)) {
(void)(v_74508 = Value(false));
}
} }
(void)({ const Value t168322 = memo2_74503; ({ const Value t168323[] = {key7_74507, v_74508}; invoke(t168322, NM(179), SITE(112132), t168323, uint32_t(2)); }); });
}
}
return v_74508;
}
// glass 87460
Value w12231(const Call& c) { Globals& G = *now_; (void)c;     Value c2_74600 = c[0]; const Value t168450 = c[1]; needObject(t168450); Value put6_74601 = get(t168450, NM(448), SITE(112246)); Value r_74602 = get(t168450, NM(126), SITE(112247)); Value name_74603 = get(t168450, NM(64), SITE(112248)); Value fuel2_74604 = get(t168450, NM(441), SITE(112249)); Value seed2_74605 = get(t168450, NM(106), SITE(112250)); 
double R3_74606 = ({ Value t168454 = ({ const Value t168451[] = {Value((((num(get(c2_74600, NM(171), SITE(112251))) - 1000.0) / 2.0) / 0.955)), Value(760.0), Value(1500.0)}; call(G.clamp4_222, undefined, t168451, uint32_t(3)); }); (num(t168454) * num(({ const Value t168452[] = {Value(0.7), Value(1.0), ({ const Value t168453[] = {seed2_74605, Value(7010.0), get(c2_74600, NM(49), SITE(112252))}; call(G.hash_226, undefined, t168453, uint32_t(3)); })}; call(G.mix3_223, undefined, t168452, uint32_t(3)); }))); }); double zc_74607 = (0.3 * R3_74606); double half5_74608 = std::sqrt(((R3_74606 * R3_74606) - Jpow((zc_74607 - 31.0), 2.0))); double cx_74609 = (num(get(c2_74600, NM(171), SITE(112253))) / 2.0);
(void)({ const Value t168455[] = {TX(52), Value(((cx_74609 - half5_74608) + 98.0)), made(SHAPE(1834), {TX(2), Value((num(add(add(get(c2_74600, NM(98), SITE(112254)), Value(cx_74609)), Value(half5_74608))) - 98.0)), Value(true)})}; call(put6_74601, undefined, t168455, uint32_t(3)); });
Value d_74610 = ({ const Value t168456[] = {TX(316), Value((cx_74609 - half5_74608)), made(SHAPE(1835), {Value((2.0 * half5_74608)), add(add(get(c2_74600, NM(98), SITE(112255)), Value(cx_74609)), Value(half5_74608)), add(get(c2_74600, NM(98), SITE(112256)), Value(cx_74609)), Value(zc_74607), Value(R3_74606), Value((0.36 * R3_74606)), Value(half5_74608), call(name_74603, undefined, nullptr, uint32_t(0)), Value(std::floor((1000000.0 * num(({ const Value t168457[] = {seed2_74605, Value(7003.0), get(c2_74600, NM(49), SITE(112257))}; call(G.hash_226, undefined, t168457, uint32_t(3)); })))))})}; call(put6_74601, undefined, t168456, uint32_t(3)); });
(void)({ Value t168461 = ({ const Value t168458 = get(c2_74600, NM(440), SITE(112259)); ({ const Value t168459[] = {Value(function(w12232, "", 1, {}, 2))}; invoke(t168458, NM(355), SITE(112260), t168459, uint32_t(1)); }); }); ({ const Value t168460 = get(d_74610, NM(64), SITE(112258)); set(t168461, NM(64), t168460, SITE(112261)); t168460; }); });
(void)({ const Value t168462 = d_74610; set(c2_74600, NM(844), t168462, SITE(112262)); t168462; });
(void)({ const Value t168463 = f2998(d_74610, TX(1410)); set(d_74610, NM(3039), t168463, SITE(112263)); t168463; });
for (Walk t168464(listed({listed({Value(0.0), Value(((cx_74609 - half5_74608) - 1250.0))}), listed({Value(1.0), Value(((cx_74609 + half5_74608) + 1250.0))})})); t168464.next();) { const Value t168465 = listOf(t168464.now()); Value i_74612 = element(t168465, 0.0); Value x_74613 = element(t168465, 1.0);
if ((less(x_74613, Value(120.0), 1) && less(x_74613, Value((num(get(c2_74600, NM(171), SITE(112264))) - 60.0)), 0))) {
{
Value what_74614 = (truthy(i_74612) ? ({ Value t168467 = listed({TX(8450), TX(8451), TX(7526)}); element(t168467, double(i32((num(({ const Value t168466[] = {seed2_74605, Value(7015.0), get(c2_74600, NM(49), SITE(112265))}; call(G.hash_226, undefined, t168466, uint32_t(3)); })) * 3.0)) | i32(0.0))); }) : TX(8452));
(void)({ const Value t168468[] = {TX(172), x_74613, made(SHAPE(50), {what_74614, Value((truthy(i_74612) ? 120.0 : (2300.0 + (900.0 * num(({ const Value t168469[] = {seed2_74605, Value(7014.0), get(c2_74600, NM(49), SITE(112266))}; call(G.hash_226, undefined, t168469, uint32_t(3)); })))))), Value(std::floor((1000000.0 * num(({ const Value t168470[] = {seed2_74605, add(Value(7016.0), i_74612), get(c2_74600, NM(49), SITE(112267))}; call(G.hash_226, undefined, t168470, uint32_t(3)); }))))), TX(2)})}; call(put6_74601, undefined, t168468, uint32_t(3)); });
}
}
}
(void)({ const Value t168471[] = {Value((cx_74609 + ({ double t168473 = ((less(call(r_74602, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * half5_74608); (t168473 * num(({ const Value t168472[] = {Value(0.34), Value(0.55), call(r_74602, undefined, nullptr, uint32_t(0))}; call(G.mix3_223, undefined, t168472, uint32_t(3)); }))); }))), TX(1410)}; call(fuel2_74604, undefined, t168471, uint32_t(2)); });
return d_74610;
}
// r 87808
Value f12278(double i_74825, Value sd_74822) { Globals& G = *now_; 
return ({ const Value t168839[] = {sd_74822, Value(3.0), Value(i_74825)}; call(G.hash_226, undefined, t168839, uint32_t(3)); });
}
// tramsAt 88884
Value w12404(const Call& c) { Globals& G = *now_; (void)c;     Value Q2_75436 = c[0]; Value z_75437 = c[1]; Value time_75438 = c[2]; 
Value a2_75439 = ({ const Value t170230 = Q2_75436; ({ const Value t170231[] = {z_75437}; invoke(t170230, NM(95), SITE(113201), t170231, uint32_t(1)); }); }); Value b_75440 = ({ const Value t170232 = Q2_75436; ({ const Value t170233[] = {z_75437}; invoke(t170232, NM(96), SITE(113202), t170233, uint32_t(1)); }); }); double T4_75441 = Jmax(900.0, ((num(b_75440) - num(a2_75439)) + 80.0)); double n3_75442 = Jmax(1.0, Jround((T4_75441 / 700.0))); Value l_75443 = Value(array());
{ double j_75444 = 0.0;
for (; (j_75444 < 2.0); (j_75444 = (j_75444 + 1.0))) {
{ double i_75445 = 0.0;
for (; (i_75445 < n3_75442); (i_75445 = (i_75445 + 1.0))) {
{
double u_75446 = (num(({ const Value t170236[] = {({ Value t170238 = ({ Value t170237 = add(time_75438, Value(((j_75444 * T4_75441) / 21.0))); add(t170237, Value(Jmod(num(get(Q2_75436, NM(106), SITE(113203))), 60.0))); }); add(t170238, Value((((i_75445 * T4_75441) / n3_75442) / 10.5))); }), Value(10.5), Value(T4_75441)}; call(G.flow_2742, undefined, t170236, uint32_t(3)); })) - 40.0);
(void)({ const Value t170239 = l_75443; ({ const Value t170240[] = {made(SHAPE(1865), {(truthy(j_75444) ? Value((num(b_75440) - u_75446)) : add(a2_75439, Value(u_75446))), Value((truthy(j_75444) ? (-1.0) : 1.0)), Value(j_75444)})}; invoke(t170239, NM(2), SITE(113204), t170240, uint32_t(1)); }); });
}
} }
} }
return l_75443;
}
// half5 88916
double f12417(Value z_75478, Value d_75476) { 
return std::sqrt(Jmax(0.0, ({ double t170274 = ({ Value t170273 = get(d_75476, NM(90), SITE(113235)); (num(t170273) * num(get(d_75476, NM(90), SITE(113236)))); }); (t170274 - Jpow((num(z_75478) - num(get(d_75476, NM(1622), SITE(113237)))), 2.0)); })));
}
// a 88917
Value w12418(const Call& c) { (void)c;   const Value d_75476 = c.fn->held_()[0];  Value z_75479 = c[0]; 
return Value((({ Value t170275 = get(d_75476, NM(1058), SITE(113238)); (num(t170275) - f12417(z_75479, d_75476)); }) + 14.0));
}
// ground 88917
Value w12420(const Call& c) { Globals& G = *now_; (void)c;   const Value w_75475 = c.fn->held_()[0]; const Value d_75476 = c.fn->held_()[1];  Value X_75481 = c[0]; 
return Value((num(({ const Value t170277 = w_75475; ({ const Value t170278[] = {({ const Value t170279[] = {X_75481, get(d_75476, NM(77), SITE(113240)), get(d_75476, NM(75), SITE(113241))}; call(G.clamp4_222, undefined, t170279, uint32_t(3)); })}; invoke(t170277, NM(40), SITE(113242), t170278, uint32_t(1)); }); })) - 0.35));
}
// standing 91734
Value w12532(const Call& c) { Globals& G = *now_; (void)c;     Value K_75835 = c[0]; Value X_75836 = c[1]; Value z_75837 = c[2]; Value o_75838 = c[3]; 
return ({ const Value t170989[] = {K_75835, X_75836, z_75837, o_75838}; call(G.who_2910, undefined, t170989, uint32_t(4)); });
}
// function 92366
Value w12570(const Call& c) { (void)c;     Value v_76150 = c[0]; 
return Value((num(v_76150) * 0.86));
}
// soft6 94020
Value w12714(const Call& c) { Globals& G = *now_; (void)c;     Value K_76837 = c[0]; Value r_76838 = c[1]; Value q2_76839 = c[2]; Value a2_76840 = c[3]; 
Value key7_76841 = ({ const Value t173671 = ({ const Value t173669 = q2_76839; ({ const Value t173670[] = {Value(function(w12715, "", 1, {}, 2))}; invoke(t173669, NM(16), SITE(115238), t173670, uint32_t(1)); }); }); invoke(t173671, NM(17), SITE(115239), nullptr, uint32_t(0)); });
Value t_76842 = ({ const Value t173672 = G.SOFT3_2968; ({ const Value t173673[] = {key7_76841}; invoke(t173672, NM(176), SITE(115240), t173673, uint32_t(1)); }); });
if (({ Value t173674 = t_76842; equal(t173674, ({ 0.0; undefined; })); })) {
{
(void)(t_76842 = null);
Value o_76846 = (equal(Value(kindOf(globalOr(NM(5)))), TX(0)) ? null : ({ const Value t173675 = global(NM(5), SITE(115241)); ({ const Value t173676[] = {TX(18)}; invoke(t173675, NM(39), SITE(115242), t173676, uint32_t(1)); }); }));
if (truthy(o_76846)) {
{
(void)({ const double t173678 = ({ const double t173677 = 48.0; set(o_76846, NM(40), Value(t173677), SITE(115243)); t173677; }); set(o_76846, NM(27), Value(t173678), SITE(115244)); t173678; });
Value g2_76847 = ({ Value t173680; t173680 = ({ const Value t173681 = o_76846; const Value t173682 = get(t173681, NM(41), SITE(115245)); if (t173682.none()) goto L173679; ({ const Value t173683[] = {TX(19)}; call(t173682, t173681, t173683, uint32_t(1)); }); }); L173679: t173680; }); Value l_76848 = ({ Value t173685; t173685 = ({ const Value t173686 = g2_76847; if (t173686.none()) goto L173684; const Value t173687 = get(t173686, NM(42), SITE(115246)); if (t173687.none()) goto L173684; ({ const Value t173688[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; call(t173687, t173686, t173688, uint32_t(6)); }); }); L173684: t173685; });
if (truthy(({ const Value t173692 = ({ Value t173690; t173690 = ({ const Value t173691 = l_76848; if (t173691.none()) goto L173689; get(t173691, NM(43), SITE(115247)); }); L173689: t173690; }); !truthy(t173692) ? t173692 : get(get(K_76837, NM(128), SITE(115248)), NM(2954), SITE(115249)); }))) {
{
for (Walk t173693(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.62)}), listed({Value(0.5), Value(0.3)}), listed({Value(0.75), Value(0.09)}), listed({Value(1.0), Value(0.0)})})); t173693.next();) { const Value t173694 = listOf(t173693.now()); Value u_76849 = element(t173694, 0.0); Value v_76850 = element(t173694, 1.0);
(void)({ const Value t173695 = l_76848; ({ const Value t173696[] = {u_76849, ({ const Value t173697 = K_76837; ({ const Value t173698[] = {q2_76839, v_76850}; invoke(t173697, NM(233), SITE(115250), t173698, uint32_t(2)); }); })}; invoke(t173695, NM(43), SITE(115251), t173696, uint32_t(2)); }); });
}
(void)({ const Value t173699 = l_76848; set(g2_76847, NM(25), t173699, SITE(115252)); t173699; });
(void)({ const Value t173700 = g2_76847; ({ const Value t173701[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t173700, NM(44), SITE(115253), t173701, uint32_t(4)); }); });
(void)(t_76842 = o_76846);
}
}
}
}
if (less(get(G.SOFT3_2968, NM(177), SITE(115254)), Value(60.0), 1)) {
(void)({ const Value t173702 = G.SOFT3_2968; invoke(t173702, NM(178), SITE(115255), nullptr, uint32_t(0)); });
}
(void)({ const Value t173703 = G.SOFT3_2968; ({ const Value t173704[] = {key7_76841, t_76842}; invoke(t173703, NM(179), SITE(115256), t173704, uint32_t(2)); }); });
}
}
if (!truthy(t_76842)) {
return ({ const Value t173705[] = {K_76837, Value(0.0), Value(0.0), r_76838, q2_76839, a2_76840}; call(G.glow2_2242, undefined, t173705, uint32_t(6)); });
}
const Value t173706 = K_76837; needObject(t173706); Value c2_76843 = get(t173706, NM(128), SITE(115257)); Value g_76844 = get(c2_76843, NM(45), SITE(115258));
(void)({ const double t173707 = (num(g_76844) * Jmin(1.0, num(a2_76840))); set(c2_76843, NM(45), Value(t173707), SITE(115259)); t173707; });
(void)({ const Value t173708 = c2_76843; ({ const Value t173709[] = {t_76842, Value((-num(r_76838))), Value((-num(r_76838))), Value((2.0 * num(r_76838))), Value((2.0 * num(r_76838)))}; invoke(t173708, NM(46), SITE(115260), t173709, uint32_t(5)); }); });
(void)({ const Value t173710 = g_76844; set(c2_76843, NM(45), t173710, SITE(115261)); t173710; });
return undefined;
}
// nightTex 94920
Value w12787(const Call& c) { Globals& G = *now_; (void)c;     Value K_77316 = c[0]; Value px3_77317 = c[1]; Value a2_77318 = c[2]; Value b_77319 = c[3]; Value d_77320 = c[4]; 
double key7_77321 = ({ Value t174521 = add(Value(({ double t174520 = ({ double t174519 = (num(px3_77317) * 1000.0); (t174519 + (num(a2_77318) * 100.0)); }); (t174520 + (num(b_77319) * 10.0)); })), d_77320); (num(t174521) * (equal(get(get(K_77316, NM(128), SITE(115632)), NM(312), SITE(115633)), Value(true)) ? (-1.0) : 1.0)); });
Value t_77322 = ({ const Value t174522 = G.NIGHT2_3032; ({ const Value t174523[] = {Value(key7_77321)}; invoke(t174522, NM(176), SITE(115634), t174523, uint32_t(1)); }); });
if (({ Value t174524 = t_77322; !equal(t174524, ({ 0.0; undefined; })); })) {
return t_77322;
}
Value o_77323 = ({ const Value t174525[] = {Value((16.0 * num(px3_77317))), Value((32.0 * num(px3_77317)))}; call(G.can3_3029, undefined, t174525, uint32_t(2)); }); Value g_77324 = ({ Value t174527; t174527 = ({ const Value t174528 = o_77323; if (t174528.none()) goto L174526; const Value t174529 = get(t174528, NM(41), SITE(115635)); if (t174529.none()) goto L174526; ({ const Value t174530[] = {TX(19)}; call(t174529, t174528, t174530, uint32_t(1)); }); }); L174526: t174527; });
if ((!truthy(g_77324) || !truthy(get(get(K_77316, NM(128), SITE(115636)), NM(2954), SITE(115637))))) {
return null;
}

{ double e_77329 = 0.0;
for (; (e_77329 < 32.0); (e_77329 = (e_77329 + 1.0))) {
{ double k_77330 = 0.0;
for (; (k_77330 < 16.0); (k_77330 = (k_77330 + 1.0))) {
{
Value v_77331 = ({ double t174533 = e_77329; f12788(t174533, k_77330, 1.0); }); Value al_77332 = (less(v_77331, Value(0.3), 0) ? a2_77318 : (less(v_77331, Value(0.62), 0) ? b_77319 : (less(v_77331, Value(0.74), 0) ? d_77320 : Value(0.0)))); Value u_77333 = ({ double t174534 = e_77329; f12788(t174534, k_77330, 3.0); }); Value col_77334 = (less(v_77331, Value(0.62), 3) ? listed({Value(255.0), Value((170.0 + (60.0 * num(u_77333)))), Value(110.0)}) : (less(u_77333, Value(0.55), 0) ? listed({Value(255.0), Value(214.0), Value(150.0)}) : (less(u_77333, Value(0.85), 0) ? listed({Value(236.0), Value(242.0), Value(255.0)}) : listed({Value(255.0), Value(236.0), Value(200.0)})))); bool row7_77335 = ((less(v_77331, Value(0.3), 3) && less(v_77331, Value(0.62), 0)) && less(f12788(e_77329, 0.0, 9.0), Value(0.16), 0));
(void)({ const Value t174538 = (truthy(al_77332) ? glue({TX(85), ({ const Value t174535 = col_77334; ({ const Value t174536[] = {Value(function(w12789, "", 1, {}, 2))}; invoke(t174535, NM(16), SITE(115638), t174536, uint32_t(1)); }); }), TX(1), Value((((0.6 + (0.4 * num(({ double t174537 = e_77329; f12788(t174537, k_77330, 4.0); })))) * num(al_77332)) / 6.0)), TX(21)}) : TX(8562)); set(g_77324, NM(25), t174538, SITE(115639)); t174538; });
(void)({ const Value t174539 = g_77324; ({ const Value t174540[] = {Value(({ double t174541 = (k_77330 * num(px3_77317)); (t174541 + (row7_77335 ? 0.0 : (num(px3_77317) * 0.14))); })), Value(({ double t174542 = (e_77329 * num(px3_77317)); (t174542 + (num(px3_77317) * 0.24)); })), (row7_77335 ? px3_77317 : Value((num(px3_77317) * 0.72))), Value((num(px3_77317) * 0.56))}; invoke(t174539, NM(44), SITE(115640), t174540, uint32_t(4)); }); });
}
} }
} }
(void)(t_77322 = ({ const Value t174543 = get(K_77316, NM(128), SITE(115641)); ({ const Value t174544[] = {o_77323, TX(7231)}; invoke(t174543, NM(2954), SITE(115642), t174544, uint32_t(2)); }); }));
(void)({ const Value t174545 = G.NIGHT2_3032; ({ const Value t174546[] = {Value(key7_77321), t_77322}; invoke(t174545, NM(179), SITE(115643), t174546, uint32_t(2)); }); });
if (less(get(G.NIGHT2_3032, NM(177), SITE(115644)), Value(70.0), 1)) {
(void)({ const Value t174547 = G.NIGHT2_3032; ({ const Value t174548[] = {get(({ const Value t174550 = ({ const Value t174549 = G.NIGHT2_3032; invoke(t174549, NM(442), SITE(115645), nullptr, uint32_t(0)); }); invoke(t174550, NM(494), SITE(115646), nullptr, uint32_t(0)); }), NM(495), SITE(115647))}; invoke(t174547, NM(496), SITE(115648), t174548, uint32_t(1)); }); });
}
return t_77322;
}
// waterfall 97306
Value w12879(const Call& c) { Globals& G = *now_; (void)c;     Value K_77848 = c[0]; Value i_77849 = c[1]; Value T4_77850 = c[2]; 
Value P14_77851 = ({ const Value t175620[] = {K_77848, T4_77850}; call(G.at6_3072, undefined, t175620, uint32_t(2)); }); const Value t175621 = K_77848; needObject(t175621); Value c2_77852 = get(t175621, NM(128), SITE(116181)); Value L3_77853 = get(t175621, NM(171), SITE(116182)); Value q2_77854 = get(T4_77850, NM(240), SITE(116183)); double H6_77855 = (34.0 + (26.0 * num(({ const Value t175622 = T4_77850; ({ const Value t175623[] = {Value(1.0)}; invoke(t175622, NM(126), SITE(116184), t175623, uint32_t(1)); }); })))); double W8_77856 = (5.0 + (4.0 * num(({ const Value t175624 = T4_77850; ({ const Value t175625[] = {Value(2.0)}; invoke(t175624, NM(126), SITE(116185), t175625, uint32_t(1)); }); })))); Value white2_77857 = ({ const Value t175626 = K_77848; ({ const Value t175627[] = {({ const Value t175628 = K_77848; ({ const Value t175629[] = {get(i_77849, NM(108), SITE(116186)), ({ const Value t175630 = get(K_77848, NM(171), SITE(116187)); ({ const Value t175631[] = {listed({Value(226.0), Value(234.0), Value(238.0)})}; invoke(t175630, NM(267), SITE(116188), t175631, uint32_t(1)); }); })}; invoke(t175628, NM(284), SITE(116189), t175629, uint32_t(2)); }); }), Value(0.92)}; invoke(t175626, NM(233), SITE(116190), t175627, uint32_t(2)); }); });
(void)({ const Value t175632 = P14_77851; ({ const Value t175633[] = {listed({listed({Value((-74.0)), Value((-6.0))}), listed({Value((-52.0)), Value((H6_77855 * 0.3)), Value((-40.0)), Value((H6_77855 * 0.62))}), listed({Value((-20.0)), Value((H6_77855 * 1.16)), Value((-4.0)), Value((H6_77855 * 1.12))}), listed({Value(16.0), Value((H6_77855 * 1.2)), Value(40.0), Value((H6_77855 * 0.6))}), listed({Value(54.0), Value((H6_77855 * 0.3)), Value(78.0), Value((-6.0))})}), ({ const Value t175634[] = {listed({Value(62.0), Value(92.0), Value(54.0)})}; call(q2_77854, undefined, t175634, uint32_t(1)); })}; invoke(t175632, NM(481), SITE(116191), t175633, uint32_t(2)); }); });
{ double e_77859 = 0.0;
for (; (e_77859 < 26.0); (e_77859 = (e_77859 + 1.0))) {
{
double x_77860 = ((-66.0) + (e_77859 * 5.3));
if ((std::fabs(x_77860) > 17.0)) {
(void)({ const Value t175636[] = {K_77848, P14_77851, Value(x_77860), Value((10.0 + (7.0 * num(({ const Value t175637 = T4_77850; ({ const Value t175638[] = {Value((60.0 + e_77859))}; invoke(t175637, NM(126), SITE(116192), t175638, uint32_t(1)); }); }))))), (truthy(Jmod(e_77859, 3.0)) ? TX(2330) : TX(8547)), ({ const Value t175639[] = {({ Value t175640 = get(i_77849, NM(106), SITE(116193)); add(t175640, Value(e_77859)); }), Value(6.0)}; call(G.mod2_3019, undefined, t175639, uint32_t(2)); }), null, Value(Jmax(0.0, ((((H6_77855 * 1.02) * std::exp((-Jpow((x_77860 / 42.0), 2.0)))) - 7.0) - (6.0 * num(({ const Value t175641 = T4_77850; ({ const Value t175642[] = {Value((90.0 + e_77859))}; invoke(t175641, NM(126), SITE(116194), t175642, uint32_t(1)); }); }))))))}; call(G.grow2_3006, undefined, t175636, uint32_t(8)); });
}
}
} }
(void)({ const Value t175643 = P14_77851; ({ const Value t175644[] = {listed({listed({Value((-19.0)), Value((-4.0))}), listed({Value((-16.0)), Value((H6_77855 * 0.4))}), listed({Value((-12.0)), Value((H6_77855 * 0.8))}), listed({Value((-6.0)), Value((H6_77855 + 3.0))}), listed({Value(7.0), Value((H6_77855 + 4.0))}), listed({Value(14.0), Value((H6_77855 * 0.82))}), listed({Value(17.0), Value((H6_77855 * 0.4))}), listed({Value(21.0), Value((-4.0))})}), ({ const Value t175645[] = {listed({Value(98.0), Value(98.0), Value(90.0)})}; call(q2_77854, undefined, t175645, uint32_t(1)); })}; invoke(t175643, NM(245), SITE(116195), t175644, uint32_t(2)); }); });
(void)({ const Value t175646 = P14_77851; ({ const Value t175647[] = {listed({listed({listed({Value((-12.0)), Value((H6_77855 * 0.7))}), listed({Value((-9.0)), Value((H6_77855 * 0.3))}), listed({Value((-13.0)), Value(0.0)})}), listed({listed({Value(12.0), Value((H6_77855 * 0.74))}), listed({Value(10.0), Value((H6_77855 * 0.4))}), listed({Value(15.0), Value(4.0)})}), listed({listed({Value((-17.0)), Value((H6_77855 * 0.4))}), listed({Value((-12.0)), Value((H6_77855 * 0.2))})})}), ({ const Value t175648[] = {listed({Value(74.0), Value(76.0), Value(70.0)})}; call(q2_77854, undefined, t175648, uint32_t(1)); }), Value(1.0)}; invoke(t175646, NM(246), SITE(116196), t175647, uint32_t(3)); }); });
(void)({ const Value t175649 = P14_77851; ({ const Value t175650[] = {listed({listed({Value(((-W8_77856) / 2.0)), Value(H6_77855)}), listed({Value((W8_77856 / 2.0)), Value(H6_77855)}), listed({Value((W8_77856 * 0.62)), Value((H6_77855 * 0.5))}), listed({Value((W8_77856 * 0.8)), Value(0.0)}), listed({Value(((-W8_77856) * 0.8)), Value(0.0)}), listed({Value(((-W8_77856) * 0.56)), Value((H6_77855 * 0.5))})}), white2_77857, Value(false)}; invoke(t175649, NM(245), SITE(116197), t175650, uint32_t(3)); }); });
Value l_77858 = Value(array());
{ double e_77861 = 0.0;
for (; (e_77861 < 16.0); (e_77861 = (e_77861 + 1.0))) {
{
Value u_77862 = ({ Value t175652 = get(K_77848, NM(123), SITE(116198)); double t175653 = e_77861; f58(t175652, 0.5, t175653, Value(16.0), get(i_77849, NM(106), SITE(116199))); }); double x_77863 = (((num(({ const Value t175654 = T4_77850; ({ const Value t175655[] = {Value((20.0 + e_77861))}; invoke(t175654, NM(126), SITE(116200), t175655, uint32_t(1)); }); })) - 0.5) * W8_77856) * 1.1);
(void)({ const Value t175656 = l_77858; ({ const Value t175657[] = {listed({listed({Value(x_77863), Value((H6_77855 * (1.0 - num(u_77862))))}), listed({Value((x_77863 * 1.05)), Value(Jmax(0.0, ((H6_77855 * (1.0 - num(u_77862))) - 4.0)))})})}; invoke(t175656, NM(2), SITE(116201), t175657, uint32_t(1)); }); });
}
} }
(void)({ const Value t175658 = P14_77851; ({ const Value t175659[] = {l_77858, ({ const Value t175660 = K_77848; ({ const Value t175661[] = {({ const Value t175662 = K_77848; ({ const Value t175663[] = {get(i_77849, NM(108), SITE(116202)), ({ const Value t175664 = get(K_77848, NM(171), SITE(116203)); ({ const Value t175665[] = {listed({Value(168.0), Value(190.0), Value(200.0)})}; invoke(t175664, NM(267), SITE(116204), t175665, uint32_t(1)); }); })}; invoke(t175662, NM(284), SITE(116205), t175663, uint32_t(2)); }); }), Value(0.7)}; invoke(t175660, NM(233), SITE(116206), t175661, uint32_t(2)); }); }), Value(1.0)}; invoke(t175658, NM(246), SITE(116207), t175659, uint32_t(3)); }); });
(void)({ const Value t175666[] = {K_77848, P14_77851, Value(0.0), Value(0.0), Value(7.0), Value(9.0), Value(1.0), get(i_77849, NM(106), SITE(116208))}; call(G.steam_3014, undefined, t175666, uint32_t(8)); });
{ double e_77864 = 0.0;
for (; (e_77864 < 10.0); (e_77864 = (e_77864 + 1.0))) {
{
double x_77865 = ((e_77864 < 5.0) ? ((-26.0) + (e_77864 * 4.0)) : (10.0 + ((e_77864 - 5.0) * 4.0)));
(void)({ const Value t175668[] = {K_77848, P14_77851, Value(x_77865), Value((8.0 + (6.0 * num(({ const Value t175669 = T4_77850; ({ const Value t175670[] = {Value((40.0 + e_77864))}; invoke(t175669, NM(126), SITE(116209), t175670, uint32_t(1)); }); }))))), (truthy(Jmod(e_77864, 3.0)) ? TX(2330) : TX(2293)), ({ const Value t175671[] = {({ Value t175672 = get(i_77849, NM(106), SITE(116210)); add(t175672, Value(e_77864)); }), Value(6.0)}; call(G.mod2_3019, undefined, t175671, uint32_t(2)); }), null, Value((H6_77855 * (0.1 + (0.72 * ((e_77864 < 5.0) ? (e_77864 / 5.0) : (1.0 - ((e_77864 - 5.0) / 5.0)))))))}; call(G.grow2_3006, undefined, t175668, uint32_t(8)); });
}
} }
if (less(({ const Value t175673 = T4_77850; ({ const Value t175674[] = {Value(5.0)}; invoke(t175673, NM(126), SITE(116211), t175674, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t175675[] = {K_77848, P14_77851, Value(((-W8_77856) - 6.0)), Value(4.0), G.VERM_2950, Value(object())}; call(G.torii_2976, undefined, t175675, uint32_t(6)); });
}
}
return undefined;
}
// cats 98344
Value w12974(const Call& c) { Globals& G = *now_; (void)c;     Value K_78514 = c[0]; Value q2_78515 = c[1]; Value T4_78516 = c[2]; 
double n3_78517 = (1.0 + double(i32((num(({ const Value t177547 = T4_78516; ({ const Value t177548[] = {Value(1.0)}; invoke(t177547, NM(126), SITE(117171), t177548, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value C5_78518 = listed({TX(8624), TX(80), TX(2119), TX(7454), TX(8625)});
{ Box* e_78520 = box(Value(0.0));
for (bool t177549 = false;; t177549 = true) { if (t177549) { e_78520 = box(e_78520->v); (e_78520->v = Value((num(e_78520->v) + 1.0)));
 } if (!less(e_78520->v, Value(n3_78517), 0)) break;
{
bool w_78521 = less(({ const Value t177550 = T4_78516; ({ const Value t177551[] = {add(Value(3.0), e_78520->v)}; invoke(t177550, NM(126), SITE(117172), t177551, uint32_t(1)); }); }), Value(0.35), 0);
if (w_78521) {
(void)({ const Value t177552[] = {K_78514, get(q2_78515, NM(77), SITE(117173)), get(q2_78515, NM(108), SITE(117174)), ({ double t177553 = (num(get(q2_78515, NM(110), SITE(117175))) * 3.0); add(Value(t177553), e_78520->v); }), Value(14.0), Value(0.5), Value(object()), Value(function(w12975, "", 3, {K_78514, q2_78515, C5_78518, Value(reinterpret_cast<uint64_t>(e_78520), 0)}, 2))}; call(G.goes_3076, undefined, t177552, uint32_t(8)); });
} else {
(void)({ const Value t177554 = K_78514; ({ const Value t177555[] = {TX(1270), ({ Value t177556 = get(q2_78515, NM(77), SITE(117176)); add(t177556, Value(((num(e_78520->v) - (n3_78517 / 2.0)) * 0.9))); }), get(q2_78515, NM(108), SITE(117177)), made(SHAPE(1625), {Value((less(({ const Value t177557 = T4_78516; ({ const Value t177558[] = {add(Value(6.0), e_78520->v)}; invoke(t177557, NM(126), SITE(117178), t177558, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(C5_78518, ({ const Value t177559[] = {({ Value t177560 = get(q2_78515, NM(110), SITE(117179)); add(t177560, e_78520->v); }), Value(5.0)}; call(G.mod2_3019, undefined, t177559, uint32_t(2)); }))})}; invoke(t177554, NM(946), SITE(117180), t177555, uint32_t(4)); }); });
}
}
} }
Value P14_78519 = ({ const Value t177561[] = {K_78514, T4_78516}; call(G.at7_3111, undefined, t177561, uint32_t(2)); });
(void)({ const Value t177562 = P14_78519; ({ const Value t177563[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value(1.4), Value(0.5)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(0.5)})})}), ({ const Value t177565 = ({ const Value t177564[] = {K_78514}; call(G.near6_2238, undefined, t177564, uint32_t(1)); }); ({ const Value t177566[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t177565, undefined, t177566, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P14_78519, NM(235), SITE(117181))))))}; invoke(t177562, NM(246), SITE(117182), t177563, uint32_t(3)); }); });
return undefined;
}
// schoolkids 98367
Value w12978(const Call& c) { Globals& G = *now_; (void)c;     Value K_78534 = c[0]; Value q2_78535 = c[1]; Value T4_78536 = c[2]; 
bool small11_78537 = less(({ const Value t177601 = T4_78536; ({ const Value t177602[] = {Value(5.0)}; invoke(t177601, NM(126), SITE(117215), t177602, uint32_t(1)); }); }), Value(0.45), 0); double n3_78538 = (2.0 + double(i32((num(({ const Value t177603 = T4_78536; ({ const Value t177604[] = {Value(3.0)}; invoke(t177603, NM(126), SITE(117216), t177604, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t177605[] = {K_78534, q2_78535, T4_78536, Value(n3_78538), Value(60.0), Value((small11_78537 ? 0.95 : 1.25)), Value(function(w12979, "", 4, {K_78534, q2_78535, Value(small11_78537)}, 2))}; call(G.walkers3_3115, undefined, t177605, uint32_t(7)); });
return undefined;
}
// function 100578
Value w13176(const Call& c) { (void)c;   const Value draw4_79523 = c.fn->held_()[0]; const Value K_79593 = c.fn->held_()[1];   
return ({ const Value t180215[] = {K_79593}; call(draw4_79523, undefined, t180215, uint32_t(1)); });
}
// metro 101595
Value w13253(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_79950 = c[0]; const Value t180792 = c[1]; needObject(t180792); Value h4_79951 = get(t180792, NM(182), SITE(119210)); Value o_79952 = get(t180792, NM(112), SITE(119211)); Value T4_79953 = c[2]; Value E2_79954 = c[3]; Value s2_79955 = c[4]; Value time_79956 = c[5]; 
for (Walk t180793(listed({Value(0.0), Value(1.0)})); t180793.next();) { Value k_79957 = t180793.now();
{
Value t_79958 = ({ Value t180794 = get(l_79950, NM(95), SITE(119212)); f65(t180794, get(l_79950, NM(96), SITE(119213)), k_79957, time_79956); });
if (!truthy(t_79958)) {
continue;
}

(void)({ const Value t180795 = get(t_79958, NM(173), SITE(119214)); set(self, NM(568), t180795, SITE(119215)); t180795; });
{ double j_79968 = 0.0;
for (; ({ double t180797 = j_79968; less(Value(t180797), get(G.METRO_339, NM(172), SITE(119216)), 0); }); (j_79968 = (j_79968 + 1.0))) {
{
Value X_79969 = ({ Value t180800 = get(t_79958, NM(7), SITE(119217)); add(t180800, Value(({ double t180799 = ((less(get(t_79958, NM(114), SITE(119219)), Value(0.0), 1) ? ({ double t180798 = (num(get(G.METRO_339, NM(172), SITE(119218))) - 1.0); (t180798 - j_79968); }) : j_79968) + 0.5); (t180799 * num(get(G.METRO_339, NM(171), SITE(119220)))); }))); });
if ((less(X_79969, Value((num(s2_79955) - 60.0)), 0) || less(X_79969, add(s2_79955, Value(1900.0)), 1))) {
continue;
}
Value f3_79970 = f13254(add(X_79969, Value((num(get(t_79958, NM(114), SITE(119221))) * 9.85))), h4_79951, o_79952, l_79950, T4_79953, k_79957, E2_79954); Value b_79971 = f13254(Value((num(X_79969) - (num(get(t_79958, NM(114), SITE(119222))) * 9.85))), h4_79951, o_79952, l_79950, T4_79953, k_79957, E2_79954);
if (truthy(({ const Value t180801 = f3_79970; !truthy(t180801) ? t180801 : b_79971; }))) {
(void)({ const Value t180802 = self; ({ const Value t180803[] = {TX(8718), Value(j_79968), get(G.METRO_339, NM(172), SITE(119223)), f3_79970, b_79971, Value(function(w13255, "", 0, {}, 2)), Value((num(X_79969) - num(s2_79955))), Value(0.0)}; invoke(t180802, NM(2675), SITE(119224), t180803, uint32_t(8)); }); });
}
}
} }
}
}
return undefined;
}
// at 102791
Value w13294(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80153 = c[0]; Value d_80154 = c[1]; 
(void)({ const Value t181002 = listed({X_80153, d_80154}); set(self, NM(236), t181002, SITE(119330)); t181002; });
return self;
}
// blocks 103512
Value w13368(const Call& c) { Globals& G = *now_; (void)c;     Value K_80737 = c[0]; Value a2_80738 = c[1]; Value b_80739 = c[2]; 
{ double X_80740 = (std::ceil((num(a2_80738) / 4.0)) * 4.0);
for (; less(Value(X_80740), b_80739, 0); (void)(X_80740 = (X_80740 + 4.0))) {
{
Value c2_80741 = ({ const Value t182136[] = {listed({Value(164.0), Value(162.0), Value(154.0)}), Value((0.9 + (0.14 * num(({ const Value t182137[] = {Value(78.0), Value(X_80740), add(get(K_80737, NM(77), SITE(119863)), Value(2.0))}; call(G.hash_226, undefined, t182137, uint32_t(3)); })))))}; call(G.dim6_3307, undefined, t182136, uint32_t(2)); });
(void)({ const Value t182138 = K_80737; ({ const Value t182139[] = {listed({listed({Value((X_80740 + 0.04)), Value(0.0), Value(0.0)}), listed({Value((X_80740 + 3.96)), Value(0.0), Value(0.0)}), listed({Value((X_80740 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_80740 + 0.04)), Value(0.32), Value(0.14)})}), ({ const Value t182140[] = {c2_80741, Value(0.74)}; call(G.dim6_3307, undefined, t182140, uint32_t(2)); })}; invoke(t182138, NM(644), SITE(119864), t182139, uint32_t(2)); }); });
(void)({ const Value t182141 = K_80737; ({ const Value t182142[] = {listed({listed({Value((X_80740 + 0.04)), Value(0.32), Value(0.14)}), listed({Value((X_80740 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_80740 + 3.96)), Value(0.86), Value(0.22)}), listed({Value((X_80740 + 0.04)), Value(0.86), Value(0.22)})}), ({ const Value t182143[] = {c2_80741, Value(0.92)}; call(G.dim6_3307, undefined, t182143, uint32_t(2)); })}; invoke(t182141, NM(644), SITE(119865), t182142, uint32_t(2)); }); });
(void)({ const Value t182144 = K_80737; ({ const Value t182145[] = {Value((X_80740 + 0.04)), Value((X_80740 + 3.96)), Value(0.22), Value(0.4), Value(0.86), Value(0.86), ({ const Value t182146[] = {c2_80741, Value(1.1)}; call(G.dim6_3307, undefined, t182146, uint32_t(2)); })}; invoke(t182144, NM(418), SITE(119866), t182145, uint32_t(7)); }); });
(void)({ const Value t182147 = K_80737; ({ const Value t182148[] = {Value((X_80740 + 0.04)), Value((X_80740 + 3.96)), Value(0.0), Value(0.86), Value(0.6), ({ const Value t182149[] = {c2_80741, Value(0.6)}; call(G.dim6_3307, undefined, t182149, uint32_t(2)); })}; invoke(t182147, NM(341), SITE(119867), t182148, uint32_t(6)); }); });
if (truthy(({ const Value t182150 = get(get(K_80737, NM(1746), SITE(119868)), NM(1158), SITE(119869)); !truthy(t182150) ? t182150 : Value((Jmod(X_80740, 16.0) == 0.0)); }))) {
{ double i_80742 = 0.0;
for (; (i_80742 < 5.0); (i_80742 = (i_80742 + 1.0))) {
(void)({ const Value t182152 = K_80737; ({ const Value t182153[] = {listed({listed({Value(({ double t182154 = (X_80740 + 0.3); (t182154 + (i_80742 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t182155 = (X_80740 + 0.66); (t182155 + (i_80742 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t182156 = (X_80740 + 0.96); (t182156 + (i_80742 * 0.72)); })), Value(0.8), Value(0.2)}), listed({Value(({ double t182157 = (X_80740 + 0.6); (t182157 + (i_80742 * 0.72)); })), Value(0.8), Value(0.2)})}), (truthy(double(i32(i_80742) & i32(1.0))) ? listed({Value(188.0), Value(150.0), Value(60.0)}) : listed({Value(48.0), Value(48.0), Value(48.0)}))}; invoke(t182152, NM(644), SITE(119870), t182153, uint32_t(2)); }); });
} }
}
}
} }
return undefined;
}
// four 104960
Value w13458(const Call& c) { Globals& G = *now_; (void)c;     Value a2_81237 = c[0]; Value b_81238 = c[1]; Value c2_81239 = c[2]; Value d_81240 = c[3]; 
(void)({ const Value t183750 = G.dv_3339; ({ const Value t183751[] = {Value(0.0), ({ const Value t183752[] = {a2_81237}; call(G.B9_3338, undefined, t183752, uint32_t(1)); })}; invoke(t183750, NM(3124), SITE(120672), t183751, uint32_t(2)); }); });
(void)({ const Value t183753 = G.dv_3339; ({ const Value t183754[] = {Value(1.0), ({ const Value t183755[] = {b_81238}; call(G.B9_3338, undefined, t183755, uint32_t(1)); })}; invoke(t183753, NM(3124), SITE(120673), t183754, uint32_t(2)); }); });
(void)({ const Value t183756 = G.dv_3339; ({ const Value t183757[] = {Value(2.0), ({ const Value t183758[] = {c2_81239}; call(G.B9_3338, undefined, t183758, uint32_t(1)); })}; invoke(t183756, NM(3124), SITE(120674), t183757, uint32_t(2)); }); });
(void)({ const Value t183759 = G.dv_3339; ({ const Value t183760[] = {Value(3.0), Value(({ const double t183762 = double(i32(num(({ const Value t183761[] = {d_81240}; call(G.B9_3338, undefined, t183761, uint32_t(1)); }))) & i32(254.0)); truthy(t183762) ? t183762 : 1.0; }))}; invoke(t183759, NM(3124), SITE(120675), t183760, uint32_t(2)); }); });
return ({ const Value t183763 = G.dv_3339; ({ const Value t183764[] = {Value(0.0), Value(true)}; invoke(t183763, NM(3125), SITE(120676), t183764, uint32_t(2)); }); });
}
// japan 105470
Value w13482(const Call& c) { (void)c;     Value R3_81335 = c[0]; 
return (truthy(get(R3_81335, NM(1570), SITE(120780))) ? ({ Arr* t183878 = array(4); spread(t183878, (truthy(get(R3_81335, NM(99), SITE(120779))) ? listed({listed({Value(150.0), Value(150.0), Value(100.0), Value(200.0)})}) : Value(array()))); t183878->push(listed({Value(260.0), Value(260.0), Value(200.0), Value(260.0)})); t183878->push(listed({Value(480.0), Value(480.0), Value(200.0), Value(260.0)})); t183878->push(listed({Value(900.0), Value(900.0), Value(400.0), Value(330.0)})); Value{t183878}; }) : null);
}
// constructor 107480
Value w13818(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t186452 = c[0]; if (t186452.undef()) t186452 = Value(400.0); Value n3_83037 = t186452; 
(void)({ const Value t186454 = ({ const Value t186453[] = {Value((num(n3_83037) * 32.0))}; construct(global(NM(1749), SITE(122623)), t186453, uint32_t(1)); }); set(self, NM(96), t186454, SITE(122624)); t186454; });
(void)({ const Value t186456 = ({ const Value t186455[] = {get(self, NM(96), SITE(122625))}; construct(global(NM(510), SITE(122626)), t186455, uint32_t(1)); }); set(self, NM(181), t186456, SITE(122627)); t186456; });
(void)({ const Value t186458 = ({ const Value t186457[] = {get(self, NM(96), SITE(122628))}; construct(global(NM(1137), SITE(122629)), t186457, uint32_t(1)); }); set(self, NM(853), t186458, SITE(122630)); t186458; });
(void)({ const double t186459 = 0.0; set(self, NM(115), Value(t186459), SITE(122631)); t186459; });
return self;
}
// put 107486
Value w13819(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83038 = c[0]; Value uv_83039 = c[1]; Value c2_83040 = c[2]; Value k_83041 = c[3]; Value n3_83042 = c[4]; Value w_83043 = c[5]; 
if (({ double t186460 = (num(add(get(self, NM(115), SITE(122632)), Value(1.0))) * 32.0); less(Value(t186460), get(get(self, NM(96), SITE(122633)), NM(3127), SITE(122634)), 1); })) {
{
Value b_83046 = ({ const Value t186461[] = {Value((num(get(get(self, NM(96), SITE(122635)), NM(3127), SITE(122636))) * 2.0))}; construct(global(NM(1749), SITE(122637)), t186461, uint32_t(1)); });
(void)({ const Value t186463 = ({ const Value t186462[] = {b_83046}; construct(global(NM(1137), SITE(122638)), t186462, uint32_t(1)); }); ({ const Value t186464[] = {get(self, NM(853), SITE(122639))}; invoke(t186463, NM(179), SITE(122640), t186464, uint32_t(1)); }); });
(void)({ const Value t186465 = b_83046; set(self, NM(96), t186465, SITE(122641)); t186465; });
(void)({ const Value t186467 = ({ const Value t186466[] = {b_83046}; construct(global(NM(510), SITE(122642)), t186466, uint32_t(1)); }); set(self, NM(181), t186467, SITE(122643)); t186467; });
(void)({ const Value t186469 = ({ const Value t186468[] = {b_83046}; construct(global(NM(1137), SITE(122644)), t186468, uint32_t(1)); }); set(self, NM(853), t186469, SITE(122645)); t186469; });
}
}
double i_83044 = (num(get(self, NM(115), SITE(122646))) * 8.0); double j_83045 = ((num(get(self, NM(115), SITE(122647))) * 32.0) + 20.0);
(void)({ const Value t186470 = get(self, NM(181), SITE(122648)); ({ const Value t186471[] = {p_83038, Value(i_83044)}; invoke(t186470, NM(179), SITE(122649), t186471, uint32_t(2)); }); });
(void)({ Value t186473 = get(self, NM(181), SITE(122650)); ({ const Value t186472 = element(uv_83039, 0.0); put(t186473, Value((i_83044 + 3.0)), t186472); t186472; }); });
(void)({ Value t186475 = get(self, NM(181), SITE(122651)); ({ const Value t186474 = element(uv_83039, 1.0); put(t186475, Value((i_83044 + 4.0)), t186474); t186474; }); });
{ double e_83047 = 0.0;
for (; (e_83047 < 3.0); (e_83047 = (e_83047 + 1.0))) {
{
(void)({ Value t186479 = get(self, NM(853), SITE(122652)); double t186480 = (j_83045 + e_83047); ({ const Value t186478 = ({ const Value t186477[] = {element(c2_83040, e_83047), Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t186477, uint32_t(3)); }); put(t186479, Value(t186480), t186478); t186478; }); });
(void)({ Value t186482 = get(self, NM(853), SITE(122653)); double t186483 = ((j_83045 + 4.0) + e_83047); ({ const double t186481 = Jround(((num(element(n3_83042, e_83047)) * 127.0) + 127.5)); put(t186482, Value(t186483), Value(t186481)); t186481; }); });
}
} }
(void)({ const Value t186484 = k_83041; put(get(self, NM(853), SITE(122654)), Value((j_83045 + 3.0)), t186484); t186484; });
(void)({ const double t186485 = 255.0; put(get(self, NM(853), SITE(122655)), Value((j_83045 + 7.0)), Value(t186485)); t186485; });
{ double e_83048 = 0.0;
for (; (e_83048 < 4.0); (e_83048 = (e_83048 + 1.0))) {
(void)({ Value t186489 = get(self, NM(853), SITE(122656)); double t186490 = ((j_83045 + 8.0) + e_83048); ({ const Value t186488 = (truthy(w_83043) ? ({ const Value t186487[] = {element(w_83043, e_83048), Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t186487, uint32_t(3)); }) : Value(0.0)); put(t186489, Value(t186490), t186488); t186488; }); });
} }
({ const Value t186491 = self; const Value t186493 = get(t186491, NM(115), SITE(122657)); const double t186494 = (num(t186493) + 1.0); set(t186491, NM(115), Value(t186494), SITE(122658)); t186494; });
return undefined;
}
// clear 108751
Value w13887(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t186706 = get(self, NM(601), SITE(122832)); ({ const Value t186707[] = {Value(0.0)}; invoke(t186706, NM(161), SITE(122833), t186707, uint32_t(1)); }); });
(void)({ const Value t186708 = get(self, NM(988), SITE(122834)); ({ const Value t186709[] = {Value(0.0)}; invoke(t186708, NM(161), SITE(122835), t186709, uint32_t(1)); }); });
(void)({ const Value t186710 = get(self, NM(799), SITE(122836)); ({ const Value t186711[] = {Value(0.0)}; invoke(t186710, NM(161), SITE(122837), t186711, uint32_t(1)); }); });
(void)({ const double t186714 = ({ const double t186713 = ({ const double t186712 = 0.0; set(self, NM(3154), Value(t186712), SITE(122838)); t186712; }); set(self, NM(3155), Value(t186713), SITE(122839)); t186713; }); set(self, NM(2552), Value(t186714), SITE(122840)); t186714; });
(void)({ const Value t186715 = get(self, NM(2718), SITE(122841)); ({ const Value t186716[] = {Value(0.0)}; invoke(t186715, NM(161), SITE(122842), t186716, uint32_t(1)); }); });
return undefined;
}
// asia 110177
Value w13923(const Call& c) { (void)c;     Value R3_83364 = c[0]; 
return (truthy(get(R3_83364, NM(1570), SITE(123163))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// piece 110718
Value w13987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_83653 = c[0]; Value len2_83654 = c[1]; Value step4_83655 = c[2]; Value D9_83656 = c[3]; Value fine_83657 = c[4]; 
Value w_83658 = get(self, NM(4), SITE(123677)); Value T4_83659 = get(self, NM(122), SITE(123678)); double S03_83660 = (num(k_83653) * num(len2_83654)); Value o0_83661 = ({ const Value t187831 = T4_83659; ({ const Value t187832[] = {Value(S03_83660), Value(object())}; invoke(t187831, NM(53), SITE(123679), t187832, uint32_t(2)); }); }); Value ox_83662 = get(o0_83661, NM(7), SITE(123680)); Value oy_83663 = get(o0_83661, NM(8), SITE(123681)); Value oz_83664 = get(o0_83661, NM(108), SITE(123682)); Value L3_83665 = ({ const Value t187833[] = {Value((truthy(fine_83657) ? 4000.0 : 2400.0))}; construct(G.Heap_3588, t187833, uint32_t(1)); }); Value out10_83666 = made(SHAPE(2004), {Value(S03_83660), len2_83654, ox_83662, oy_83663, oz_83664, Value(array()), Value(array()), Value(array())}); double N8_83667 = Jround((num(len2_83654) / num(step4_83655))); Value P14_83668 = Value(array());
Value M7_83669 = ({ Value t187835; t187835 = ({ const Value t187836 = get(self, NM(325), SITE(123683)); if (t187836.none()) goto L187834; ({ const Value t187837[] = {Value(S03_83660), add(Value(S03_83660), len2_83654)}; invoke(t187836, NM(197), SITE(123684), t187837, uint32_t(2)); }); }); L187834: t187835; }); Value list5_83670 = ({ const Value t187838 = w_83658; ({ const Value t187839[] = {Value((S03_83660 - 700.0)), add(add(Value(S03_83660), len2_83654), Value(700.0))}; invoke(t187838, NM(74), SITE(123685), t187839, uint32_t(2)); }); }); Value near13_83671 = ({ const Value t187840 = list5_83670; set(out10_83666, NM(74), t187840, SITE(123686)); t187840; }); Value tun_83672 = ({ const Value t187841 = list5_83670; ({ const Value t187842[] = {Value(function(w13988, "", 1, {}, 2))}; invoke(t187841, NM(52), SITE(123687), t187842, uint32_t(1)); }); }); Value bri_83673 = ({ const Value t187843 = list5_83670; ({ const Value t187844[] = {Value(function(w13989, "", 1, {}, 2))}; invoke(t187843, NM(52), SITE(123688), t187844, uint32_t(1)); }); }); Value town2_83674 = ({ const Value t187845 = list5_83670; ({ const Value t187846[] = {Value(function(w13990, "", 1, {}, 2))}; invoke(t187845, NM(52), SITE(123689), t187846, uint32_t(1)); }); }); Value stops2_83675 = ({ const Value t187847 = list5_83670; ({ const Value t187848[] = {Value(function(w13991, "", 1, {}, 2))}; invoke(t187847, NM(52), SITE(123690), t187848, uint32_t(1)); }); });

Value line8_83679 = Value(function(w13998, "line8", 1, {T4_83659, w_83658, ox_83662, oy_83663, oz_83664, stops2_83675, tun_83672, self}, 2));
{ double i_83706 = 0.0;
for (; (i_83706 <= N8_83667); (i_83706 = (i_83706 + 1.0))) {
(void)({ const Value t187850 = P14_83668; ({ const Value t187851[] = {({ const Value t187852[] = {Value((S03_83660 + (i_83706 * num(step4_83655))))}; call(line8_83679, undefined, t187852, uint32_t(1)); })}; invoke(t187850, NM(2), SITE(123691), t187851, uint32_t(1)); }); });
} }
Value LG_83680 = ({ const Value t187853 = P14_83668; invoke(t187853, NM(211), SITE(123692), nullptr, uint32_t(0)); }); Value more7_83681 = ({ const Value t187854 = self; ({ const Value t187855[] = {Value(S03_83660), len2_83654, fine_83657}; invoke(t187854, NM(1012), SITE(123693), t187855, uint32_t(3)); }); });
for (Walk t187856(more7_83681); t187856.next();) { Value s2_83707 = t187856.now();
if ((less(s2_83707, Value((S03_83660 + 0.005)), 1) && less(s2_83707, Value((num(add(Value(S03_83660), len2_83654)) - 0.005)), 0))) {
(void)({ const Value t187857 = LG_83680; ({ const Value t187858[] = {({ const Value t187859[] = {s2_83707}; call(line8_83679, undefined, t187859, uint32_t(1)); })}; invoke(t187857, NM(2), SITE(123694), t187858, uint32_t(1)); }); });
}
}
if (({ Value t187860 = lengthOf(LG_83680, SITE(123695)); less(t187860, lengthOf(P14_83668, SITE(123696)), 1); })) {
{
(void)({ const Value t187861 = LG_83680; ({ const Value t187862[] = {Value(function(w13999, "", 2, {}, 2))}; invoke(t187861, NM(67), SITE(123697), t187862, uint32_t(1)); }); });
{ double i_83710 = (num(lengthOf(LG_83680, SITE(123698))) - 2.0);
for (; (i_83710 > 0.0); (i_83710 = (i_83710 - 1.0))) {
if ((({ Value t187864 = get(element(LG_83680, (i_83710 + 1.0)), NM(77), SITE(123699)); (num(t187864) - num(get(element(LG_83680, i_83710), NM(77), SITE(123700)))); }) < 0.000001)) {
(void)({ const Value t187865 = LG_83680; ({ const Value t187866[] = {Value(i_83710), Value(1.0)}; invoke(t187865, NM(318), SITE(123701), t187866, uint32_t(2)); }); });
}
} }
}
}
double NG_83682 = (num(lengthOf(LG_83680, SITE(123702))) - 1.0);
Value at14_83683 = Value(function(w14000, "at14", 3, {oy_83663}, 2));
Value lines4_83684 = ({ const Value t187871 = ({ Value t187868; t187868 = ({ const Value t187869 = get(self, NM(1067), SITE(123703)); if (t187869.none()) goto L187867; ({ const Value t187870[] = {Value(S03_83660), add(Value(S03_83660), len2_83654)}; invoke(t187869, NM(197), SITE(123704), t187870, uint32_t(2)); }); }); L187867: t187868; }); truthy(t187871) ? t187871 : Value(array()); }); Value seen2_83685 = (truthy(M7_83669) ? Value(array()) : ({ const Value t187876 = ({ const Value t187874 = ({ const Value t187872 = list5_83670; ({ const Value t187873[] = {Value(function(w14001, "", 1, {}, 2))}; invoke(t187872, NM(52), SITE(123705), t187873, uint32_t(1)); }); }); ({ const Value t187875[] = {Value(function(w14002, "", 1, {self}, 2))}; invoke(t187874, NM(16), SITE(123706), t187875, uint32_t(1)); }); }); ({ const Value t187877[] = {Value(function(w14003, "", 1, {}, 2))}; invoke(t187876, NM(52), SITE(123707), t187877, uint32_t(1)); }); }));
for (Walk t187878(listed({Value((-1.0)), Value(1.0)})); t187878.next();) { Value side7_83721 = t187878.now();
{
Value col_83722 = ({ const Value t187879 = LG_83680; ({ const Value t187880[] = {Value(function(w14005, "", 1, {M7_83669, w_83658, D9_83656, side7_83721, lines4_83684, at14_83683, seen2_83685, oy_83663, self}, 2))}; invoke(t187879, NM(16), SITE(123708), t187880, uint32_t(1)); }); });
(void)({ const Value t187881 = LG_83680; ({ const Value t187882[] = {Value(function(w14006, "", 2, {col_83722, side7_83721, at14_83683, oy_83663, self}, 2))}; invoke(t187881, NM(21), SITE(123709), t187882, uint32_t(1)); }); });
for (Walk t187883(col_83722); t187883.next();) { Value l_83752 = t187883.now();
{
Value r_83753 = get(element(l_83752, 0.0), NM(108), SITE(123710)); Value o_83754 = null;
for (Walk t187884(l_83752); t187884.next();) { Value q2_83755 = t187884.now();
{
if (truthy(o_83754)) {
(void)(r_83753 = ({ Value t187888 = r_83753; add(t187888, Value(({ double t187887 = ({ Value t187885 = get(q2_83755, NM(108), SITE(123711)); (num(t187885) - num(get(o_83754, NM(108), SITE(123712)))); }); Jhypot(t187887, ({ Value t187886 = get(q2_83755, NM(182), SITE(123713)); (num(t187886) - num(get(o_83754, NM(182), SITE(123714)))); })); }))); }));
}
(void)({ const Value t187889 = r_83753; set(q2_83755, NM(336), t187889, SITE(123715)); t187889; });
(void)(o_83754 = q2_83755);
}
}
}
}
{ Box* i_83756 = box(Value(0.0));
for (bool t187890 = false;; t187890 = true) { if (t187890) { i_83756 = box(i_83756->v); (i_83756->v = Value((num(i_83756->v) + 1.0)));
 } if (!less(i_83756->v, Value(NG_83682), 0)) break;
{ Box* j_83757 = box(Value(0.0));
for (bool t187891 = false;; t187891 = true) { if (t187891) { j_83757 = box(j_83757->v); (j_83757->v = Value((num(j_83757->v) + 1.0)));
 } if (!({ Value t187892 = j_83757->v; less(t187892, add(lengthOf(D9_83656, SITE(123716)), Value(2.0)), 0); })) break;
{
double step5_83758 = ({ Value t187893 = get(element(LG_83680, add(i_83756->v, Value(1.0))), NM(77), SITE(123717)); (num(t187893) - num(get(element(LG_83680, i_83756->v), NM(77), SITE(123718)))); });
Value a2_83759 = ({ Value t187894 = element(col_83722, i_83756->v); element(t187894, j_83757->v); }); Value b_83760 = ({ Value t187895 = element(col_83722, add(i_83756->v, Value(1.0))); element(t187895, j_83757->v); });
Value c2_83761 = ({ Value t187896 = element(col_83722, add(i_83756->v, Value(1.0))); element(t187896, add(j_83757->v, Value(1.0))); }); Value d_83762 = ({ Value t187897 = element(col_83722, i_83756->v); element(t187897, add(j_83757->v, Value(1.0))); });
if (truthy(get(c2_83761, NM(450), SITE(123719)))) {
(void)(c2_83761 = get(c2_83761, NM(450), SITE(123720)));
}
if (truthy(get(d_83762, NM(450), SITE(123721)))) {
(void)(d_83762 = get(d_83762, NM(450), SITE(123722)));
}
if (({ double t187901 = ({ Value t187898 = get(a2_83759, NM(182), SITE(123723)); Value t187899 = get(b_83760, NM(182), SITE(123724)); Value t187900 = get(c2_83761, NM(182), SITE(123725)); Jmax(Jmax(Jmax(num(t187898), num(t187899)), num(t187900)), num(get(d_83762, NM(182), SITE(123726)))); }); (t187901 < (num(get(element(LG_83680, i_83756->v), NM(200), SITE(123727))) - 880.0)); })) {
continue;
}
if (truthy(({ const Value t187904 = ({ const Value t187902 = get(element(LG_83680, i_83756->v), NM(1781), SITE(123728)); !truthy(t187902) ? t187902 : Value(!truthy(get(element(LG_83680, add(i_83756->v, Value(1.0))), NM(1781), SITE(123729)))); }); truthy(t187904) ? t187904 : ({ const bool t187903 = !truthy(get(element(LG_83680, i_83756->v), NM(1781), SITE(123730))); !t187903 ? Value(t187903) : get(element(LG_83680, add(i_83756->v, Value(1.0))), NM(1781), SITE(123731)); }); }))) {
{
if (!truthy(M7_83669)) {
{
if (truthy(({ const Value t187905 = fine_83657; truthy(t187905) ? t187905 : Value(less(get(a2_83759, NM(217), SITE(123732)), Value(1.6), 1)); }))) {
continue;
}
}
} else {
{
double w0_83775 = (less(side7_83721, Value(0.0), 0) ? 3.1 : 1.9);
if (less(get(c2_83761, NM(217), SITE(123733)), Value(w0_83775), 2)) {
continue;
}
if (less(get(a2_83759, NM(217), SITE(123734)), Value(w0_83775), 0)) {
{
double u_83776 = ({ double t187907 = (w0_83775 - num(get(a2_83759, NM(217), SITE(123735)))); (t187907 / ({ Value t187906 = get(c2_83761, NM(217), SITE(123736)); (num(t187906) - num(get(a2_83759, NM(217), SITE(123737)))); })); });
(void)(a2_83759 = ({ Value t187908 = a2_83759; Value t187909 = d_83762; f14007(t187908, t187909, element(LG_83680, i_83756->v), u_83776, w0_83775, at14_83683, side7_83721, oy_83663); }));
(void)(b_83760 = ({ Value t187910 = b_83760; Value t187911 = c2_83761; f14007(t187910, t187911, element(LG_83680, add(i_83756->v, Value(1.0))), u_83776, w0_83775, at14_83683, side7_83721, oy_83663); }));
Value low9_83778 = (truthy(get(element(LG_83680, i_83756->v), NM(1781), SITE(123738))) ? b_83760 : a2_83759); Value up6_83779 = (truthy(get(element(LG_83680, i_83756->v), NM(1781), SITE(123739))) ? a2_83759 : b_83760); Value lp_83780 = (truthy(get(element(LG_83680, i_83756->v), NM(1781), SITE(123740))) ? element(LG_83680, add(i_83756->v, Value(1.0))) : element(LG_83680, i_83756->v)); double o_83781 = (num(side7_83721) * num(add((less(side7_83721, Value(0.0), 0) ? get(lp_83780, NM(1665), SITE(123741)) : get(lp_83780, NM(1666), SITE(123742))), Value(w0_83775)))); Value C22_83784 = listed({Value(126.0), Value(122.0), Value(114.0)});
if ((step5_83758 > 1.0)) {
(void)({ const Value t187912 = L3_83665; ({ const Value t187913[] = {f14009(low9_83778, up6_83779, LG_83680, i_83756, lp_83780, at14_83683, o_83781, oy_83663), f14009(up6_83779, up6_83779, LG_83680, i_83756, lp_83780, at14_83683, o_83781, oy_83663), f14008(up6_83779), f14008(low9_83778), C22_83784, Value(3.0)}; invoke(t187912, NM(1626), SITE(123743), t187913, uint32_t(6)); }); });
}
}
}
}
}
}
}
if (truthy(({ const bool t187920 = ((((less(side7_83721, Value(0.0), 0) && !truthy(M7_83669)) && ({ bool t187914 = !equal(get(a2_83759, NM(488), SITE(123744)), null); !(t187914 == !equal(get(d_83762, NM(488), SITE(123745)), null)); })) && ({ bool t187915 = !equal(get(b_83760, NM(488), SITE(123746)), null); !(t187915 == !equal(get(c2_83761, NM(488), SITE(123747)), null)); })) && ({ bool t187916 = !equal(get(a2_83759, NM(488), SITE(123748)), null); (t187916 == !equal(get(b_83760, NM(488), SITE(123749)), null)); })); !t187920 ? Value(t187920) : get(({ Value t187919 = get(get(self, NM(78), SITE(123750)), NM(372), SITE(123751)); element(t187919, element(({ const Value t187917 = w_83658; ({ const Value t187918[] = {get(element(LG_83680, i_83756->v), NM(77), SITE(123752))}; invoke(t187917, NM(400), SITE(123753), t187918, uint32_t(1)); }); }), 0.0)); }), NM(47), SITE(123754)); }))) {
{
bool far7_83792 = !equal(get(a2_83759, NM(488), SITE(123755)), null); const Value t187921 = listOf((far7_83792 ? listed({a2_83759, b_83760, c2_83761, d_83762}) : listed({d_83762, c2_83761, b_83760, a2_83759}))); Value p_83793 = element(t187921, 0.0); Value q3_83794 = element(t187921, 1.0); Value r_83795 = element(t187921, 2.0); Value t_83796 = element(t187921, 3.0); Value z_83799 = listed({f14011(p_83793), f14011(q3_83794), f14010(q3_83794, r_83795, far7_83792), f14010(p_83793, t_83796, far7_83792)}); Value C6_83800 = ({ const Value t187922 = self; ({ const Value t187923[] = {listed({Value(204.0), Value(192.0), Value(172.0)})}; invoke(t187922, NM(281), SITE(123756), t187923, uint32_t(1)); }); });
if (far7_83792) {
(void)({ const Value t187924 = L3_83665; ({ const Value t187925[] = {element(z_83799, 3.0), element(z_83799, 0.0), element(z_83799, 1.0), element(z_83799, 2.0), C6_83800, Value(0.0)}; invoke(t187924, NM(1626), SITE(123757), t187925, uint32_t(6)); }); });
} else {
(void)({ const Value t187926 = L3_83665; ({ const Value t187927[] = {element(z_83799, 0.0), element(z_83799, 3.0), element(z_83799, 2.0), element(z_83799, 1.0), C6_83800, Value(0.0)}; invoke(t187926, NM(1626), SITE(123758), t187927, uint32_t(6)); }); });
}
}
}
Value over21_83763 = ({ const Value t187930 = ({ const Value t187929 = ({ const bool t187928 = !truthy(M7_83669); !t187928 ? Value(t187928) : get(element(LG_83680, i_83756->v), NM(1781), SITE(123759)); }); !truthy(t187929) ? t187929 : get(element(LG_83680, add(i_83756->v, Value(1.0))), NM(1781), SITE(123760)); }); !truthy(t187930) ? t187930 : Value(less(get(a2_83759, NM(217), SITE(123761)), Value(17.0), 0)); }); double zm_83764 = (truthy(over21_83763) ? 55.0 : (num(({ Value t187931 = get(a2_83759, NM(108), SITE(123762)); add(t187931, get(d_83762, NM(108), SITE(123763))); })) / 2.0)); Value sm_83765 = add(get(element(LG_83680, i_83756->v), NM(77), SITE(123764)), Value((step5_83758 / 2.0))); Value C5_83766 = ({ const Value t187932 = self; ({ const Value t187933[] = {sm_83765, Value(zm_83764), get(a2_83759, NM(182), SITE(123765)), side7_83721}; invoke(t187932, NM(1706), SITE(123766), t187933, uint32_t(4)); }); }); Value isTown2_83767 = ({ const Value t187940 = ({ const Value t187937 = fine_83657; !truthy(t187937) ? t187937 : Value(!truthy(({ const bool t187936 = less(side7_83721, Value(0.0), 1); !t187936 ? Value(t187936) : ({ const Value t187934 = stops2_83675; ({ const Value t187935[] = {Value(function(w14012, "", 1, {sm_83765}, 2))}; invoke(t187934, NM(55), SITE(123767), t187935, uint32_t(1)); }); }); }))); }); !truthy(t187940) ? t187940 : ({ const Value t187938 = town2_83674; ({ const Value t187939[] = {Value(function(w14013, "", 1, {sm_83765}, 2))}; invoke(t187938, NM(355), SITE(123768), t187939, uint32_t(1)); }); }); });
Box* q2_83768 = box(get(C5_83766, NM(128), SITE(123769))); Box* kind3_83769 = box(Value(0.0));
double wetN_83770 = ({ double t187943 = ({ double t187942 = ({ bool t187941 = !equal(get(a2_83759, NM(488), SITE(123770)), null); (double(t187941) + double(!equal(get(b_83760, NM(488), SITE(123771)), null))); }); (t187942 + double(!equal(get(c2_83761, NM(488), SITE(123772)), null))); }); (t187943 + double(!equal(get(d_83762, NM(488), SITE(123773)), null))); });
Value dry6_83771 = ((wetN_83770 == 3.0) ? (equal(get(a2_83759, NM(488), SITE(123776)), null) ? a2_83759 : (equal(get(b_83760, NM(488), SITE(123775)), null) ? b_83760 : (equal(get(c2_83761, NM(488), SITE(123774)), null) ? c2_83761 : d_83762))) : null); Value bank7_83772 = ({ const Value t187948 = dry6_83771; !truthy(t187948) ? t187948 : Value((({ Value t187947 = get(dry6_83771, NM(182), SITE(123777)); (num(t187947) - ({ Value t187944 = get(a2_83759, NM(182), SITE(123778)); Value t187945 = get(b_83760, NM(182), SITE(123779)); Value t187946 = get(c2_83761, NM(182), SITE(123780)); Jmin(Jmin(Jmin(num(t187944), num(t187945)), num(t187946)), num(get(d_83762, NM(182), SITE(123781)))); })); }) > 2.5)); });
if (((wetN_83770 > 2.0) && !truthy(bank7_83772))) {
{
(void)(q2_83768->v = ({ const Value t187949 = self; ({ const Value t187950[] = {sm_83765}; invoke(t187949, NM(3182), SITE(123782), t187950, uint32_t(1)); }); }));
(void)(kind3_83769->v = Value(1.0));
}
} else {
if (truthy(({ const Value t187953 = ({ const Value t187951 = get(C5_83766, NM(488), SITE(123783)); !truthy(t187951) ? t187951 : Value(!truthy(isTown2_83767)); }); !truthy(t187953) ? t187953 : Value((std::fabs(({ Value t187952 = get(d_83762, NM(182), SITE(123784)); (num(t187952) - num(get(a2_83759, NM(182), SITE(123785)))); })) < 4.0)); }))) {
{
(void)(q2_83768->v = get(C5_83766, NM(128), SITE(123786)));
(void)(kind3_83769->v = Value(1.0));
}
} else {
{
double slope2_83807 = ({ double t187956 = std::fabs(({ Value t187954 = get(d_83762, NM(182), SITE(123787)); (num(t187954) - num(get(a2_83759, NM(182), SITE(123788)))); })); (t187956 / Jmax(0.5, ({ Value t187955 = get(d_83762, NM(217), SITE(123789)); (num(t187955) - num(get(a2_83759, NM(217), SITE(123790)))); }))); }); double run9_83808 = (std::fabs(({ Value t187957 = get(b_83760, NM(182), SITE(123791)); (num(t187957) - num(get(a2_83759, NM(182), SITE(123792)))); })) / Jmax(step5_83758, 6.0)); double wo2_83809 = (num(({ Value t187960 = ({ Value t187959 = ({ Value t187958 = get(a2_83759, NM(1061), SITE(123793)); add(t187958, get(b_83760, NM(1061), SITE(123794))); }); add(t187959, get(c2_83761, NM(1061), SITE(123795))); }); add(t187960, get(d_83762, NM(1061), SITE(123796))); })) / 4.0); double r_83810 = ({ double t187969 = (num(({ const Value t187961[] = {Value(((Jmax(slope2_83807, run9_83808) - 0.55) / 0.7))}; call(G.clamp4_222, undefined, t187961, uint32_t(1)); })) * (1.0 - (0.85 * wo2_83809))); (t187969 * num((truthy(({ const Value t187968 = get(get(C5_83766, NM(90), SITE(123801)), NM(1536), SITE(123802)); truthy(t187968) ? t187968 : M7_83669; })) ? Value(1.0) : ({ const Value t187962[] = {Value(0.24), Value((truthy(({ const Value t187963 = get(get(C5_83766, NM(90), SITE(123797)), NM(478), SITE(123798)); truthy(t187963) ? t187963 : Value(less(get(self, NM(332), SITE(123799)), Value(0.3), 1)); })) ? 1.0 : 0.62)), ({ const Value t187964[] = {({ Value t187967 = ({ const Value t187965[] = {get(w_83658, NM(106), SITE(123800)), Value(58.0), Value(((num(sm_83765) / 46.0) + (zm_83764 / 60.0))), Value((zm_83764 / 38.0))}; call(G.noise_227, undefined, t187965, uint32_t(4)); }); add(t187967, Value((0.22 * num(({ const Value t187966[] = {Value((slope2_83807 - 1.0)), Value(0.0), Value(1.0)}; call(G.clamp4_222, undefined, t187966, uint32_t(3)); }))))); }), Value(0.38), Value(0.66)}; call(G.ease_225, undefined, t187964, uint32_t(3)); })}; call(G.mix3_223, undefined, t187962, uint32_t(3)); })))); });
(void)(q2_83768->v = ({ const Value t187970[] = {q2_83768->v, ({ const Value t187971 = get(C5_83766, NM(339), SITE(123803)); truthy(t187971) ? t187971 : G.ROCK2_3580; }), Value(r_83810)}; call(G.mixc10_3575, undefined, t187970, uint32_t(3)); }));
if (truthy(({ const Value t187976 = ({ const Value t187974 = get(w_83658, NM(92), SITE(123804)); !truthy(t187974) ? t187974 : Value(({ Value t187973 = get(a2_83759, NM(217), SITE(123805)); less(t187973, ({ const Value t187972 = get(get(w_83658, NM(1746), SITE(123806)), NM(299), SITE(123807)); truthy(t187972) ? t187972 : Value(17.0); }), 0); })); }); !truthy(t187976) ? t187976 : ({ const Value t187975[] = {w_83658, sm_83765}; call(G.near11_3519, undefined, t187975, uint32_t(2)); }); }))) {
(void)(q2_83768->v = ({ const Value t187977 = self; ({ const Value t187978[] = {({ const Value t187979 = get(get(w_83658, NM(1746), SITE(123808)), NM(654), SITE(123809)); truthy(t187979) ? t187979 : listed({Value(112.0), Value(114.0), Value(112.0)}); }), Value(0.8)}; invoke(t187977, NM(281), SITE(123810), t187978, uint32_t(2)); }); }));
} else {
if (truthy(({ const Value t187980 = isTown2_83767; !truthy(t187980) ? t187980 : Value((zm_83764 < 62.0)); }))) {
{
(void)(q2_83768->v = ({ const Value t187981 = self; ({ const Value t187982[] = {({ const Value t187983 = get(get(C5_83766, NM(90), SITE(123811)), NM(1415), SITE(123812)); !t187983.none() ? t187983 : get(get(w_83658, NM(78), SITE(123813)), NM(1415), SITE(123814)); })}; invoke(t187981, NM(939), SITE(123815), t187982, uint32_t(1)); }); }));
if (!truthy(({ const Value t187984 = global(NM(154), SITE(123816)); ({ const Value t187985[] = {q2_83768->v}; invoke(t187984, NM(1467), SITE(123817), t187985, uint32_t(1)); }); }))) {
(void)(q2_83768->v = listed({Value(138.0), Value(134.0), Value(126.0)}));
}
bool pave2_83812 = (({ Value t187990 = ({ const Value t187986 = global(NM(14), SITE(123818)); ({ Arr* t187987 = array(1); spread(t187987, q2_83768->v); const Value t187987r = invoke(t187986, NM(288), SITE(123819), t187987->a, uint32_t(t187987->n)); keep(t187987); t187987r; }); }); (num(t187990) - num(({ const Value t187988 = global(NM(14), SITE(123820)); ({ Arr* t187989 = array(1); spread(t187989, q2_83768->v); const Value t187989r = invoke(t187988, NM(287), SITE(123821), t187989->a, uint32_t(t187989->n)); keep(t187989); t187989r; }); }))); }) < 34.0);
if ((pave2_83812 && less(get(a2_83759, NM(217), SITE(123822)), Value(9.0), 0))) {
{
(void)(kind3_83769->v = Value(5.0));
(void)(q2_83768->v = (equal(j_83757->v, Value(0.0)) ? listed({Value(168.0), Value(168.0), Value(162.0)}) : ({ const Value t187991 = q2_83768->v; ({ const Value t187992[] = {Value(function(w14014, "", 1, {}, 2))}; invoke(t187991, NM(16), SITE(123823), t187992, uint32_t(1)); }); })));
}
}
(void)(q2_83768->v = ({ const Value t187993 = self; ({ const Value t187994[] = {q2_83768->v, Value(0.6)}; invoke(t187993, NM(281), SITE(123824), t187994, uint32_t(2)); }); }));
}
} else {
{
Value lot4_83814 = (truthy(({ const Value t187999 = ({ const Value t187998 = ({ const Value t187997 = get(get(C5_83766, NM(90), SITE(123826)), NM(1570), SITE(123827)); !truthy(t187997) ? t187997 : Value(!truthy(M7_83669)); }); !truthy(t187998) ? t187998 : Value(!truthy(over21_83763)); }); !truthy(t187999) ? t187999 : Value((zm_83764 < 1300.0)); })) ? ({ const Value t187995 = self; ({ const Value t187996[] = {sm_83765, Value(zm_83764), side7_83721}; invoke(t187995, NM(1730), SITE(123825), t187996, uint32_t(3)); }); }) : null);
if ((equal(j_83757->v, Value(0.0)) && !truthy(over21_83763))) {
(void)(q2_83768->v = ({ const Value t188000[] = {q2_83768->v, ({ const Value t188001 = get(C5_83766, NM(339), SITE(123828)); truthy(t188001) ? t188001 : G.ROCK2_3580; }), Value(0.45)}; call(G.mixc10_3575, undefined, t188000, uint32_t(3)); }));
}
if (truthy(lot4_83814)) {
{
(void)(q2_83768->v = ({ const Value t188002 = lot4_83814; ({ const Value t188003[] = {Value(function(w14015, "", 2, {Value(reinterpret_cast<uint64_t>(q2_83768), 0)}, 2))}; invoke(t188002, NM(16), SITE(123829), t188003, uint32_t(1)); }); }));
if ((zm_83764 < 300.0)) {
(void)(kind3_83769->v = Value(5.0));
}
}
}
(void)(q2_83768->v = ({ const Value t188004 = self; ({ const Value t188005[] = {q2_83768->v}; invoke(t188004, NM(281), SITE(123830), t188005, uint32_t(1)); }); }));
if ((wo2_83809 > 0.02)) {
{
double k2_83817 = (0.9 + (0.2 * num(({ const Value t188006[] = {get(w_83658, NM(106), SITE(123831)), Value(79.0), Value(double(i32(num(sm_83765)) | i32(0.0))), Value(double(i32(zm_83764) | i32(0.0)))}; call(G.hash_226, undefined, t188006, uint32_t(4)); }))));
(void)(q2_83768->v = ({ const Value t188007[] = {q2_83768->v, ({ const Value t188008 = self; ({ const Value t188009[] = {({ const Value t188012 = ({ const Value t188010 = self; ({ const Value t188011[] = {sm_83765, Value(zm_83764), side7_83721}; invoke(t188010, NM(1411), SITE(123832), t188011, uint32_t(3)); }); }); ({ const Value t188013[] = {Value(function(w14016, "", 1, {Value(k2_83817)}, 2))}; invoke(t188012, NM(16), SITE(123833), t188013, uint32_t(1)); }); }), Value(0.5)}; invoke(t188008, NM(281), SITE(123834), t188009, uint32_t(2)); }); }), Value(Jmin(1.0, (wo2_83809 * 1.3)))}; call(G.mixc10_3575, undefined, t188007, uint32_t(3)); }));
if ((wo2_83809 > 0.4)) {
(void)(kind3_83769->v = Value(4.0));
}
}
}
}
}
}
Value sh3_83811 = ({ const Value t188014[] = {Value(({ double t188020 = (1.0 + (({ double t188017 = (num(side7_83721) * ({ Value t188015 = get(d_83762, NM(182), SITE(123835)); (num(t188015) - num(get(a2_83759, NM(182), SITE(123836)))); })); (t188017 / Jmax(1.0, ({ Value t188016 = get(d_83762, NM(217), SITE(123837)); (num(t188016) - num(get(a2_83759, NM(217), SITE(123838)))); }))); }) * 0.35)); (t188020 + ({ double t188019 = (({ Value t188018 = get(a2_83759, NM(182), SITE(123839)); (num(t188018) - num(get(b_83760, NM(182), SITE(123840)))); }) / Jmax(step5_83758, 6.0)); (t188019 * (truthy(get(C5_83766, NM(479), SITE(123841))) ? 0.22 : 0.5)); })); })), Value(0.74), Value(1.2)}; call(G.clamp4_222, undefined, t188014, uint32_t(3)); });
(void)(q2_83768->v = listed({Value((num(element(q2_83768->v, 0.0)) * num(sh3_83811))), Value((num(element(q2_83768->v, 1.0)) * num(sh3_83811))), Value((num(element(q2_83768->v, 2.0)) * num(sh3_83811)))}));
if (truthy(({ const Value t188021 = M7_83669; !truthy(t188021) ? t188021 : Value((step5_83758 < 0.1)); }))) {
{
(void)(kind3_83769->v = Value(3.0));
(void)(q2_83768->v = ({ const Value t188022 = listed({Value(122.0), Value(120.0), Value(113.0)}); ({ const Value t188023[] = {Value(function(w14017, "", 1, {w_83658, Value(reinterpret_cast<uint64_t>(j_83757), 0), side7_83721}, 2))}; invoke(t188022, NM(16), SITE(123842), t188023, uint32_t(1)); }); }));
Value lo_83819 = (({ Value t188024 = get(d_83762, NM(182), SITE(123843)); less(t188024, get(c2_83761, NM(182), SITE(123844)), 0); }) ? listed({a2_83759, d_83762}) : listed({b_83760, c2_83761})); Value hi_83820 = (({ Value t188025 = get(d_83762, NM(182), SITE(123845)); less(t188025, get(c2_83761, NM(182), SITE(123846)), 0); }) ? listed({b_83760, c2_83761}) : listed({a2_83759, d_83762}));
if ((({ Value t188026 = get(element(hi_83820, 1.0), NM(182), SITE(123847)); (num(t188026) - num(get(element(lo_83819, 1.0), NM(182), SITE(123848)))); }) > 1.5)) {
{
double u_83822 = (0.16 / Jmax(0.4, ({ Value t188027 = get(element(lo_83819, 1.0), NM(217), SITE(123849)); (num(t188027) - num(get(element(lo_83819, 0.0), NM(217), SITE(123850)))); })));
(void)({ const Value t188028 = L3_83665; ({ const Value t188029[] = {({ Value t188030 = element(lo_83819, 1.0); f14018(t188030, element(lo_83819, 0.0), u_83822); }), get(element(lo_83819, 1.0), NM(221), SITE(123851)), get(element(hi_83820, 1.0), NM(221), SITE(123852)), ({ Value t188031 = element(hi_83820, 1.0); f14018(t188031, element(hi_83820, 0.0), u_83822); }), listed({Value(92.0), Value(90.0), Value(85.0)}), Value(3.0)}; invoke(t188028, NM(1626), SITE(123853), t188029, uint32_t(6)); }); });
}
}
}
} else {
if (truthy(({ const Value t188033 = ({ const Value t188032 = get(get(C5_83766, NM(90), SITE(123854)), NM(1536), SITE(123855)); !truthy(t188032) ? t188032 : Value((r_83810 > 0.3)); }); !truthy(t188033) ? t188033 : Value(less(get(a2_83759, NM(217), SITE(123856)), Value(8.0), 1)); }))) {
(void)(kind3_83769->v = Value(6.0));
} else {
if (truthy(({ const Value t188035 = ({ const Value t188034 = get(C5_83766, NM(611), SITE(123857)); !truthy(t188034) ? t188034 : Value((wo2_83809 < 0.3)); }); !truthy(t188035) ? t188035 : Value((r_83810 < 0.5)); }))) {
(void)(kind3_83769->v = Value(7.0));
}
}
}
if (((((less(side7_83721, Value(0.0), 0) && !truthy(M7_83669)) && less(get(a2_83759, NM(217), SITE(123858)), Value(1.0), 1)) && less(get(a2_83759, NM(217), SITE(123859)), Value(4.0), 0)) && less(({ const Value t188036 = self; ({ const Value t188037[] = {sm_83765}; invoke(t188036, NM(341), SITE(123860), t188037, uint32_t(1)); }); }), Value(0.3), 1))) {
{
Value e_83829 = element(({ const Value t188038 = get(self, NM(78), SITE(123861)); ({ const Value t188039[] = {Value((num(sm_83765) - 1.0)), add(sm_83765, Value(1.0))}; invoke(t188038, NM(1356), SITE(123862), t188039, uint32_t(2)); }); }), 0.0); Value g_83830 = ({ const Value t188042 = e_83829; !truthy(t188042) ? t188042 : ({ const Value t188041 = ({ const Value t188040[] = {get(get(w_83658, NM(78), SITE(123863)), NM(49), SITE(123864)), get(e_83829, NM(56), SITE(123865))}; call(G.soilOf2_1596, undefined, t188040, uint32_t(2)); }); truthy(t188041) ? t188041 : get(get(C5_83766, NM(90), SITE(123866)), NM(339), SITE(123867)); }); });
if (truthy(g_83830)) {
{
Value t_83831 = ({ const Value t188043 = self; ({ const Value t188044[] = {sm_83765}; invoke(t188043, NM(341), SITE(123868), t188044, uint32_t(1)); }); });
(void)(q2_83768->v = ({ const Value t188045[] = {({ const Value t188048 = ({ const Value t188046 = self; ({ const Value t188047[] = {get(C5_83766, NM(128), SITE(123869))}; invoke(t188046, NM(281), SITE(123870), t188047, uint32_t(1)); }); }); ({ const Value t188049[] = {Value(function(w14020, "", 1, {}, 2))}; invoke(t188048, NM(16), SITE(123871), t188049, uint32_t(1)); }); }), ({ const Value t188054 = ({ const Value t188050 = self; ({ const Value t188051[] = {({ const Value t188052 = self; ({ const Value t188053[] = {g_83830}; invoke(t188052, NM(939), SITE(123872), t188053, uint32_t(1)); }); }), Value(0.3)}; invoke(t188050, NM(281), SITE(123873), t188051, uint32_t(2)); }); }); ({ const Value t188055[] = {Value(function(w14021, "", 1, {w_83658, sm_83765}, 2))}; invoke(t188054, NM(16), SITE(123874), t188055, uint32_t(1)); }); }), ({ const Value t188056[] = {t_83831, Value(0.2), Value(3.4)}; call(G.ease_225, undefined, t188056, uint32_t(3)); })}; call(G.mixc10_3575, undefined, t188045, uint32_t(3)); }));
if (less(t_83831, Value(0.8), 1)) {
{
(void)(kind3_83769->v = Value(7.0));
(void)(q2_83768->v = ({ const Value t188057 = q2_83768->v; ({ const Value t188058[] = {Value(function(w14022, "", 1, {t_83831}, 2))}; invoke(t188057, NM(16), SITE(123875), t188058, uint32_t(1)); }); }));
}
} else {
if (less(kind3_83769->v, Value(5.0), 1)) {
(void)(kind3_83769->v = Value(0.0));
}
}
}
}
}
}
}
}
}
double s0_83773 = Jmod(S03_83660, 4000.0); Value W8_83774 = (truthy(({ const Value t188061 = get(C5_83766, NM(764), SITE(123879)); !truthy(t188061) ? t188061 : Value(equal(kind3_83769->v, Value(7.0))); })) ? Value(function(w14023, "", 1, {Value(s0_83773), Value(S03_83660), C5_83766}, 2)) : (equal(kind3_83769->v, Value(6.0)) ? Value(function(w14024, "", 1, {Value(s0_83773), Value(S03_83660)}, 2)) : (((((equal(kind3_83769->v, Value(7.0)) && less(get(a2_83759, NM(217), SITE(123876)), Value(1.0), 1)) && less(get(a2_83759, NM(217), SITE(123877)), Value(4.0), 0)) && less(side7_83721, Value(0.0), 0)) && less(({ const Value t188059 = self; ({ const Value t188060[] = {sm_83765}; invoke(t188059, NM(341), SITE(123878), t188060, uint32_t(1)); }); }), Value(0.8), 1)) ? Value(function(w14025, "", 1, {w_83658, sm_83765, Value(s0_83773), Value(S03_83660), LG_83680, Value(reinterpret_cast<uint64_t>(i_83756), 0), self}, 2)) : (equal(kind3_83769->v, Value(7.0)) ? Value(function(w14026, "", 1, {Value(s0_83773), Value(S03_83660), C5_83766}, 2)) : Value(function(w14027, "", 1, {Value(s0_83773), Value(S03_83660), side7_83721, Value(reinterpret_cast<uint64_t>(kind3_83769), 0)}, 2))))));
if (truthy(({ const Value t188062 = bank7_83772; !truthy(t188062) ? t188062 : Value((less(side7_83721, Value(0.0), 0) ? (equal(dry6_83771, a2_83759) || equal(dry6_83771, c2_83761)) : (equal(dry6_83771, b_83760) || equal(dry6_83771, d_83762)))); }))) {
{
Value sea_83840 = ({ const Value t188063 = self; ({ const Value t188064[] = {sm_83765}; invoke(t188063, NM(3182), SITE(123880), t188064, uint32_t(1)); }); });
for (Walk t188065((less(side7_83721, Value(0.0), 0) ? listed({listed({d_83762, a2_83759, b_83760}), listed({d_83762, b_83760, c2_83761})}) : listed({listed({a2_83759, d_83762, c2_83761}), listed({a2_83759, c2_83761, b_83760})}))); t188065.next();) { Value t_83841 = t188065.now();
{
bool wet7_83842 = !truthy(({ const Value t188066 = t_83841; ({ const Value t188067[] = {dry6_83771}; invoke(t188066, NM(277), SITE(123881), t188067, uint32_t(1)); }); }));
for (Walk t188068(t_83841); t188068.next();) { Value e_83843 = t188068.now();
if (wet7_83842) {
(void)({ const Value t188069 = L3_83665; ({ const Value t188070[] = {get(e_83843, NM(221), SITE(123882)), sea_83840, Value(1.0), Value((num(add(Value(s0_83773), get(e_83843, NM(77), SITE(123883)))) - S03_83660)), Value((num(side7_83721) * num(get(e_83843, NM(108), SITE(123884)))))}; invoke(t188069, NM(448), SITE(123885), t188070, uint32_t(5)); }); });
} else {
(void)({ const Value t188071 = L3_83665; ({ Arr* t188072 = array(4); t188072->push(get(e_83843, NM(221), SITE(123886))); t188072->push(q2_83768->v); t188072->push(kind3_83769->v); spread(t188072, ({ const Value t188073[] = {e_83843}; call(W8_83774, undefined, t188073, uint32_t(1)); })); const Value t188072r = invoke(t188071, NM(448), SITE(123887), t188072->a, uint32_t(t188072->n)); keep(t188072); t188072r; }); });
}
}
}
}
}
} else {
if (less(side7_83721, Value(0.0), 0)) {
(void)({ const Value t188074 = L3_83665; ({ const Value t188075[] = {get(d_83762, NM(221), SITE(123888)), get(a2_83759, NM(221), SITE(123889)), get(b_83760, NM(221), SITE(123890)), get(c2_83761, NM(221), SITE(123891)), q2_83768->v, kind3_83769->v, ({ const Value t188076[] = {d_83762}; call(W8_83774, undefined, t188076, uint32_t(1)); }), ({ const Value t188077[] = {a2_83759}; call(W8_83774, undefined, t188077, uint32_t(1)); }), ({ const Value t188078[] = {b_83760}; call(W8_83774, undefined, t188078, uint32_t(1)); }), ({ const Value t188079[] = {c2_83761}; call(W8_83774, undefined, t188079, uint32_t(1)); })}; invoke(t188074, NM(1626), SITE(123892), t188075, uint32_t(10)); }); });
} else {
(void)({ const Value t188080 = L3_83665; ({ const Value t188081[] = {get(a2_83759, NM(221), SITE(123893)), get(d_83762, NM(221), SITE(123894)), get(c2_83761, NM(221), SITE(123895)), get(b_83760, NM(221), SITE(123896)), q2_83768->v, kind3_83769->v, ({ const Value t188082[] = {a2_83759}; call(W8_83774, undefined, t188082, uint32_t(1)); }), ({ const Value t188083[] = {d_83762}; call(W8_83774, undefined, t188083, uint32_t(1)); }), ({ const Value t188084[] = {c2_83761}; call(W8_83774, undefined, t188084, uint32_t(1)); }), ({ const Value t188085[] = {b_83760}; call(W8_83774, undefined, t188085, uint32_t(1)); })}; invoke(t188080, NM(1626), SITE(123897), t188081, uint32_t(10)); }); });
}
}
}
} }
} }
}
}
if (truthy(({ Value t188087; t188087 = ({ const Value t188088 = M7_83669; if (t188088.none()) goto L188086; get(t188088, NM(122), SITE(123898)); }); L188086: t188087; }))) {
{ double i_83844 = 0.0;
for (; (i_83844 < NG_83682); (i_83844 = (i_83844 + 1.0))) {
{
Value a2_83845 = element(LG_83680, i_83844); Value b_83846 = element(LG_83680, (i_83844 + 1.0)); double ds_83847 = Jmax(6.0, ({ Value t188090 = get(b_83846, NM(77), SITE(123899)); (num(t188090) - num(get(a2_83845, NM(77), SITE(123900)))); }));
if (truthy(({ const Value t188091 = get(a2_83845, NM(1781), SITE(123901)); !truthy(t188091) ? t188091 : get(b_83846, NM(1781), SITE(123902)); }))) {
{
Value C5_83848 = ({ const Value t188092 = self; ({ const Value t188093[] = {({ Value t188095 = get(a2_83845, NM(77), SITE(123903)); add(t188095, Value((({ Value t188094 = get(b_83846, NM(77), SITE(123904)); (num(t188094) - num(get(a2_83845, NM(77), SITE(123905)))); }) / 2.0))); }), Value(55.0), get(a2_83845, NM(768), SITE(123906)), Value((-1.0))}; invoke(t188092, NM(1706), SITE(123907), t188093, uint32_t(4)); }); }); double up6_83849 = (std::fabs(({ Value t188096 = get(b_83846, NM(768), SITE(123908)); (num(t188096) - num(get(a2_83845, NM(768), SITE(123909)))); })) / ds_83847); Value sh3_83850 = ({ const Value t188097[] = {Value((1.0 + ((({ Value t188098 = get(a2_83845, NM(768), SITE(123910)); (num(t188098) - num(get(b_83846, NM(768), SITE(123911)))); }) / ds_83847) * 0.5))), Value(0.74), Value(1.2)}; call(G.clamp4_222, undefined, t188097, uint32_t(3)); });
(void)({ const Value t188099 = L3_83665; ({ const Value t188100[] = {({ double t188101 = (-num(get(a2_83845, NM(1665), SITE(123912)))); f14000(a2_83845, Value(t188101), get(a2_83845, NM(768), SITE(123913)), oy_83663); }), ({ Value t188102 = get(a2_83845, NM(1666), SITE(123914)); f14000(a2_83845, t188102, get(a2_83845, NM(3183), SITE(123915)), oy_83663); }), ({ Value t188103 = get(b_83846, NM(1666), SITE(123916)); f14000(b_83846, t188103, get(b_83846, NM(3183), SITE(123917)), oy_83663); }), ({ double t188104 = (-num(get(b_83846, NM(1665), SITE(123918)))); f14000(b_83846, Value(t188104), get(b_83846, NM(768), SITE(123919)), oy_83663); }), ({ const Value t188108 = ({ const Value t188105[] = {get(C5_83848, NM(128), SITE(123920)), ({ const Value t188106 = get(C5_83848, NM(339), SITE(123921)); truthy(t188106) ? t188106 : G.ROCK2_3580; }), Value(Jmax(0.45, num(({ const Value t188107[] = {Value(((up6_83849 - 0.55) / 0.7))}; call(G.clamp4_222, undefined, t188107, uint32_t(1)); }))))}; call(G.mixc10_3575, undefined, t188105, uint32_t(3)); }); ({ const Value t188109[] = {Value(function(w14029, "", 1, {sh3_83850}, 2))}; invoke(t188108, NM(16), SITE(123922), t188109, uint32_t(1)); }); }), Value(0.0), f14028(a2_83845, a2_83845, b_83846), ({ const Value t188110 = f14028(a2_83845, a2_83845, b_83846); ({ const Value t188111[] = {Value(function(w14030, "", 2, {}, 2))}; invoke(t188110, NM(16), SITE(123923), t188111, uint32_t(1)); }); }), ({ const Value t188112 = f14028(b_83846, a2_83845, b_83846); ({ const Value t188113[] = {Value(function(w14031, "", 2, {}, 2))}; invoke(t188112, NM(16), SITE(123924), t188113, uint32_t(1)); }); }), f14028(b_83846, a2_83845, b_83846)}; invoke(t188099, NM(1626), SITE(123925), t188100, uint32_t(10)); }); });
}
}
}
} }
}
if (truthy(M7_83669)) {
(void)({ const Value t188114 = get(self, NM(325), SITE(123926)); ({ const Value t188115[] = {self, L3_83665, out10_83666, M7_83669, len2_83654, step4_83655, fine_83657}; invoke(t188114, NM(449), SITE(123927), t188115, uint32_t(7)); }); });
}
{ double i_83858 = 0.0;
for (; (i_83858 < NG_83682); (i_83858 = (i_83858 + 1.0))) {
{
Value a2_83859 = element(LG_83680, i_83858); Value b_83860 = element(LG_83680, (i_83858 + 1.0)); double ds_83861 = ({ Value t188117 = get(b_83860, NM(77), SITE(123928)); (num(t188117) - num(get(a2_83859, NM(77), SITE(123929)))); }); Value m3_83862 = add(get(a2_83859, NM(77), SITE(123930)), Value((ds_83861 / 2.0))); Value bore2_83863 = ({ const Value t188119 = ({ const bool t188118 = !truthy(M7_83669); !t188118 ? Value(t188118) : get(a2_83859, NM(1781), SITE(123931)); }); !truthy(t188119) ? t188119 : get(b_83860, NM(1781), SITE(123932)); });
if ((!truthy(bore2_83863) && !truthy(({ const Value t188120[] = {w_83658, m3_83862}; call(G.at8_3285, undefined, t188120, uint32_t(2)); })))) {
{
if (truthy(({ const bool t188122 = (!truthy(M7_83669) && !truthy(fine_83657)); !t188122 ? Value(t188122) : ({ const Value t188121 = get(a2_83859, NM(1781), SITE(123933)); truthy(t188121) ? t188121 : get(b_83860, NM(1781), SITE(123934)); }); }))) {
{
Value e_83871 = (truthy(get(a2_83859, NM(1781), SITE(123935))) ? a2_83859 : b_83860);
(void)({ const Value t188123 = L3_83665; ({ const Value t188124[] = {({ double t188125 = (-num(get(e_83871, NM(1665), SITE(123936)))); f14000(e_83871, Value(t188125), get(e_83871, NM(200), SITE(123937)), oy_83663); }), ({ Value t188126 = get(e_83871, NM(1666), SITE(123938)); f14000(e_83871, t188126, get(e_83871, NM(200), SITE(123939)), oy_83663); }), ({ Value t188127 = get(e_83871, NM(1666), SITE(123940)); f14000(e_83871, t188127, get(e_83871, NM(3183), SITE(123941)), oy_83663); }), ({ double t188128 = (-num(get(e_83871, NM(1665), SITE(123942)))); f14000(e_83871, Value(t188128), get(e_83871, NM(768), SITE(123943)), oy_83663); }), listed({Value(52.0), Value(50.0), Value(47.0)}), Value(0.0)}; invoke(t188123, NM(1626), SITE(123944), t188124, uint32_t(6)); }); });
}
}
continue;
}
}
Value C5_83865 = ({ const Value t188129 = self; ({ const Value t188130[] = {m3_83862, Value(55.0), get(a2_83859, NM(768), SITE(123945)), Value((-1.0))}; invoke(t188129, NM(1706), SITE(123946), t188130, uint32_t(4)); }); }); double up6_83866 = (std::fabs(({ Value t188131 = get(b_83860, NM(768), SITE(123947)); (num(t188131) - num(get(a2_83859, NM(768), SITE(123948)))); })) / Jmax(0.1, ds_83861));
Value c2_83867 = get(C5_83865, NM(128), SITE(123949)); double kind3_83868 = 0.0;
if (truthy(({ const Value t188133 = ({ const bool t188132 = !truthy(bore2_83863); !t188132 ? Value(t188132) : get(a2_83859, NM(3184), SITE(123950)); }); !truthy(t188133) ? t188133 : get(b_83860, NM(3184), SITE(123951)); }))) {
{
(void)(c2_83867 = ({ const Value t188136 = ({ const Value t188134 = self; ({ const Value t188135[] = {m3_83862}; invoke(t188134, NM(3182), SITE(123952), t188135, uint32_t(1)); }); }); ({ const Value t188137[] = {Value(function(w14033, "", 1, {}, 2))}; invoke(t188136, NM(16), SITE(123953), t188137, uint32_t(1)); }); }));
(void)(kind3_83868 = 1.0);
}
} else {
{
(void)(c2_83867 = ({ const Value t188143 = ({ const Value t188138 = self; ({ const Value t188139[] = {({ const Value t188140[] = {c2_83867, ({ const Value t188141 = get(C5_83865, NM(339), SITE(123954)); truthy(t188141) ? t188141 : G.ROCK2_3580; }), Value((truthy(bore2_83863) ? (num(({ const Value t188142[] = {Value(((up6_83866 - 0.55) / 0.7))}; call(G.clamp4_222, undefined, t188142, uint32_t(1)); })) * 0.6) : 0.5))}; call(G.mixc10_3575, undefined, t188140, uint32_t(3)); }), Value((truthy(bore2_83863) ? 1.0 : 0.2))}; invoke(t188138, NM(281), SITE(123955), t188139, uint32_t(2)); }); }); ({ const Value t188144[] = {Value(function(w14034, "", 1, {bore2_83863, a2_83859, b_83860, Value(ds_83861)}, 2))}; invoke(t188143, NM(16), SITE(123956), t188144, uint32_t(1)); }); }));
}
}
(void)({ const Value t188145 = L3_83665; ({ const Value t188146[] = {({ double t188147 = (-num(get(a2_83859, NM(1665), SITE(123957)))); f14000(a2_83859, Value(t188147), get(a2_83859, NM(768), SITE(123958)), oy_83663); }), ({ Value t188148 = get(a2_83859, NM(1666), SITE(123959)); f14000(a2_83859, t188148, get(a2_83859, NM(3183), SITE(123960)), oy_83663); }), ({ Value t188149 = get(b_83860, NM(1666), SITE(123961)); f14000(b_83860, t188149, get(b_83860, NM(3183), SITE(123962)), oy_83663); }), ({ double t188150 = (-num(get(b_83860, NM(1665), SITE(123963)))); f14000(b_83860, Value(t188150), get(b_83860, NM(768), SITE(123964)), oy_83663); }), c2_83867, Value(kind3_83868), f14032(a2_83859, get(a2_83859, NM(1665), SITE(123965))), f14032(a2_83859, Value((-num(get(a2_83859, NM(1666), SITE(123966)))))), f14032(b_83860, Value((-num(get(b_83860, NM(1666), SITE(123967)))))), f14032(b_83860, get(b_83860, NM(1665), SITE(123968)))}; invoke(t188145, NM(1626), SITE(123969), t188146, uint32_t(10)); }); });
}
} }
if ((!truthy(M7_83669) && !truthy(get(w_83658, NM(92), SITE(123970))))) {
{
(void)({ Value t188158 = ({ const Value t188156 = ({ const Value t188151[] = {({ const Value t188152 = self; ({ const Value t188153[] = {Value((S03_83660 + (num(len2_83654) / 2.0)))}; invoke(t188152, NM(3182), SITE(123971), t188153, uint32_t(1)); }); }), get(({ const Value t188154 = self; ({ const Value t188155[] = {Value((S03_83660 + (num(len2_83654) / 2.0))), Value(55.0), Value(0.0), Value((-1.0))}; invoke(t188154, NM(1706), SITE(123972), t188155, uint32_t(4)); }); }), NM(128), SITE(123973)), Value(0.45)}; call(G.mixc10_3575, undefined, t188151, uint32_t(3)); }); ({ const Value t188157[] = {Value(function(w14035, "", 1, {}, 2))}; invoke(t188156, NM(16), SITE(123974), t188157, uint32_t(1)); }); }); f3784(self, L3_83665, out10_83666, t188158, Value(function(w14036, "", 1, {self}, 2))); });
if (truthy(fine_83657)) {
(void)f3796(self, L3_83665, out10_83666);
}
}
}
if (((!truthy(M7_83669) && !truthy(get(w_83658, NM(92), SITE(123975)))) && equal(get(get(w_83658, NM(78), SITE(123976)), NM(49), SITE(123977)), TX(35)))) {
(void)f4275(self, L3_83665, LG_83680, at14_83683, D9_83656);
}
if (((!truthy(M7_83669) && !truthy(get(w_83658, NM(92), SITE(123978)))) && equal(get(get(w_83658, NM(78), SITE(123979)), NM(49), SITE(123980)), TX(33)))) {
(void)f4289(self, L3_83665, P14_83668, at14_83683, out10_83666, fine_83657, Value(function(w14037, "", 2, {tun_83672, bri_83673, town2_83674, stops2_83675}, 2)));
}
if (!truthy(M7_83669)) {
(void)f3663(self, L3_83665, out10_83666, S03_83660, len2_83654, Value(function(w14042, "", 4, {at14_83683, oy_83663}, 2)));
}
if (truthy(lengthOf(lines4_83684, SITE(123981)))) {
(void)({ const Value t188159 = get(self, NM(1067), SITE(123982)); ({ const Value t188160[] = {L3_83665, P14_83668, at14_83683, step4_83655, fine_83657, out10_83666}; invoke(t188159, NM(449), SITE(123983), t188160, uint32_t(6)); }); });
}
if (truthy(({ const Value t188162 = ({ const Value t188161 = fine_83657; !truthy(t188161) ? t188161 : Value(!truthy(M7_83669)); }); !truthy(t188162) ? t188162 : Value(!truthy(get(w_83658, NM(92), SITE(123984)))); }))) {
{
(void)f4245(self, L3_83665, at14_83683, out10_83666);
if (equal(get(get(w_83658, NM(78), SITE(123985)), NM(49), SITE(123986)), TX(653))) {
(void)f4248(self, L3_83665, at14_83683, out10_83666);
}
}
}
if (truthy(({ const Value t188164 = ({ const Value t188163 = fine_83657; !truthy(t188163) ? t188163 : Value(!truthy(M7_83669)); }); !truthy(t188164) ? t188164 : Value(!truthy(get(w_83658, NM(92), SITE(123987)))); }))) {
(void)({ const Value t188165 = self; ({ const Value t188166[] = {L3_83665, at14_83683, P14_83668, Value(S03_83660), len2_83654}; invoke(t188165, NM(3185), SITE(123988), t188166, uint32_t(5)); }); });
}
if ((!truthy(get(w_83658, NM(92), SITE(123989))) && equal(get(get(w_83658, NM(78), SITE(123990)), NM(49), SITE(123991)), TX(42)))) {
(void)f3696(self, L3_83665, out10_83666, step4_83655, fine_83657);
}
if (truthy(({ const Value t188168 = ({ const Value t188167 = fine_83657; !truthy(t188167) ? t188167 : Value(!truthy(M7_83669)); }); !truthy(t188168) ? t188168 : Value(!truthy(get(w_83658, NM(92), SITE(123992)))); }))) {
{
Value free4_83887 = Value(function(w14043, "free4", 2, {tun_83672, bri_83673, town2_83674, stops2_83675}, 2));
(void)f3682(self, L3_83665, out10_83666, S03_83660, len2_83654, free4_83887);
(void)f3679(self, L3_83665, out10_83666, S03_83660, len2_83654, free4_83887);
}
}
if (truthy(fine_83657)) {
{
(void)({ const Value t188169 = self; ({ const Value t188170[] = {L3_83665, P14_83668, at14_83683, out10_83666, made(SHAPE(2005), {tun_83672, bri_83673, town2_83674, stops2_83675, step4_83655, Value(N8_83667), M7_83669})}; invoke(t188169, NM(3186), SITE(123993), t188170, uint32_t(5)); }); });
}
} else {
if (!truthy(({ Value t188172; t188172 = ({ const Value t188173 = M7_83669; if (t188173.none()) goto L188171; get(t188173, NM(122), SITE(123994)); }); L188171: t188172; }))) {
{
{ double i_83894 = 0.0;
for (; (i_83894 < N8_83667); (i_83894 = (i_83894 + 1.0))) {
if (truthy(get(w_83658, NM(92), SITE(123995)))) {
{
Value a2_83895 = element(P14_83668, i_83894); Value b_83896 = element(P14_83668, (i_83894 + 1.0)); double r_83897 = ({ Value t188176 = ({ Value t188175 = get(a2_83895, NM(77), SITE(123996)); add(t188175, Value((num(step4_83655) / 2.0))); }); (num(t188176) - num(get(get(w_83658, NM(92), SITE(123997)), NM(77), SITE(123998)))); });
if (((r_83897 < (-62.0)) || less(Value(r_83897), get(get(w_83658, NM(92), SITE(123999)), NM(75), SITE(124000)), 1))) {
(void)({ const Value t188177 = L3_83665; ({ const Value t188178[] = {({ double t188179 = (-num(get(a2_83895, NM(1665), SITE(124001)))); f14000(a2_83895, Value(t188179), Value((num(get(a2_83895, NM(200), SITE(124002))) - 0.02)), oy_83663); }), ({ Value t188180 = get(a2_83895, NM(1666), SITE(124003)); f14000(a2_83895, t188180, Value((num(get(a2_83895, NM(200), SITE(124004))) - 0.02)), oy_83663); }), ({ Value t188181 = get(b_83896, NM(1666), SITE(124005)); f14000(b_83896, t188181, Value((num(get(b_83896, NM(200), SITE(124006))) - 0.02)), oy_83663); }), ({ double t188182 = (-num(get(b_83896, NM(1665), SITE(124007)))); f14000(b_83896, Value(t188182), Value((num(get(b_83896, NM(200), SITE(124008))) - 0.02)), oy_83663); }), ({ const Value t188183 = self; ({ const Value t188184[] = {({ const Value t188185 = self; ({ const Value t188186[] = {get(({ Value t188189 = get(get(self, NM(78), SITE(124009)), NM(372), SITE(124010)); element(t188189, element(({ const Value t188187 = w_83658; ({ const Value t188188[] = {get(a2_83895, NM(77), SITE(124011))}; invoke(t188187, NM(400), SITE(124012), t188188, uint32_t(1)); }); }), 0.0)); }), NM(364), SITE(124013))}; invoke(t188185, NM(939), SITE(124014), t188186, uint32_t(1)); }); })}; invoke(t188183, NM(281), SITE(124015), t188184, uint32_t(1)); }); }), Value(0.0)}; invoke(t188177, NM(1626), SITE(124016), t188178, uint32_t(6)); }); });
}
}
} else {
if (truthy(({ const bool t188191 = !truthy(M7_83669); !t188191 ? Value(t188191) : f13994(({ Value t188190 = get(element(P14_83668, i_83894), NM(77), SITE(124017)); add(t188190, Value((num(step4_83655) / 2.0))); }), bri_83673); }))) {
{
Value a2_83898 = element(P14_83668, i_83894); Value b_83899 = element(P14_83668, (i_83894 + 1.0));
for (Walk t188192(listed({Value((-1.0)), Value(1.0)})); t188192.next();) { Value e_83900 = t188192.now();
{

(void)({ const Value t188193 = L3_83665; ({ const Value t188194[] = {({ double t188195 = f14048(a2_83898, e_83900); f14000(a2_83898, Value(t188195), Value((num(get(a2_83898, NM(200), SITE(124018))) - 1.7)), oy_83663); }), ({ double t188196 = f14048(b_83899, e_83900); f14000(b_83899, Value(t188196), Value((num(get(b_83899, NM(200), SITE(124019))) - 1.7)), oy_83663); }), ({ double t188197 = f14048(b_83899, e_83900); f14000(b_83899, Value(t188197), add(get(b_83899, NM(200), SITE(124020)), Value(0.15)), oy_83663); }), ({ double t188198 = f14048(a2_83898, e_83900); f14000(a2_83898, Value(t188198), add(get(a2_83898, NM(200), SITE(124021)), Value(0.15)), oy_83663); }), listed({Value(118.0), Value(118.0), Value(112.0)}), Value(3.0)}; invoke(t188193, NM(1626), SITE(124022), t188194, uint32_t(6)); }); });
}
}
}
}
}
} }
}
}
}
if (truthy(get(out10_83666, NM(3171), SITE(124023)))) {
(void)({ const Value t188202 = ({ const Value t188199 = get(self, NM(312), SITE(124024)); ({ const Value t188200[] = {TX(1354), ({ const Value t188201[] = {get(out10_83666, NM(3171), SITE(124025))}; construct(global(NM(510), SITE(124026)), t188201, uint32_t(1)); })}; invoke(t188199, NM(1733), SITE(124027), t188200, uint32_t(2)); }); }); set(out10_83666, NM(3171), t188202, SITE(124028)); t188202; });
}
(void)({ const Value t188206 = ({ const Value t188203 = get(self, NM(312), SITE(124029)); ({ const Value t188204[] = {TX(1763), ({ const Value t188205 = L3_83665; invoke(t188205, NM(629), SITE(124030), nullptr, uint32_t(0)); })}; invoke(t188203, NM(1733), SITE(124031), t188204, uint32_t(2)); }); }); set(out10_83666, NM(78), t188206, SITE(124032)); t188206; });
Value off3_83687 = ({ const Value t188207 = near13_83671; ({ const Value t188208[] = {Value(function(w14049, "", 1, {}, 2))}; invoke(t188207, NM(52), SITE(124033), t188208, uint32_t(1)); }); });
Value V3_83689 = Value(array()); Value lights3_83690 = ({ const Value t188209 = near13_83671; ({ const Value t188210[] = {Value(function(w14052, "", 1, {}, 2))}; invoke(t188209, NM(52), SITE(124034), t188210, uint32_t(1)); }); }); Value X_83692 = listed({Value((-1.0)), Value((-0.5)), Value(0.0), Value(0.5), Value(1.0)});
{ Box* i_83910 = box(Value(0.0));
for (bool t188211 = false;; t188211 = true) { if (t188211) { i_83910 = box(i_83910->v); (i_83910->v = Value((num(i_83910->v) + 1.0)));
 } if (!less(i_83910->v, Value(N8_83667), 0)) break;
{ double j_83911 = 0.0;
for (; (j_83911 < 4.0); (j_83911 = (j_83911 + 1.0))) {
{
Value race_83912 = get(w_83658, NM(92), SITE(124035)); Value rm_83913 = ({ const Value t188215 = race_83912; !truthy(t188215) ? t188215 : Value(({ Value t188214 = ({ Value t188213 = get(element(P14_83668, i_83910->v), NM(77), SITE(124036)); add(t188213, Value((num(step4_83655) / 2.0))); }); (num(t188214) - num(get(race_83912, NM(77), SITE(124037)))); })); });
if (truthy(({ const Value t188216 = race_83912; !truthy(t188216) ? t188216 : Value((less(rm_83913, Value((-62.0)), 0) || less(rm_83913, get(race_83912, NM(75), SITE(124038)), 1))); }))) {
{
continue;
}
}
double lap2_83914 = (std::floor((num(get(element(P14_83668, i_83910->v), NM(77), SITE(124039))) / 11960.0)) * 11960.0); Value C5_83915 = (truthy(j_83911) ? get(self, NM(3187), SITE(124040)) : ({ const Value t188218 = ({ const Value t188217[] = {w_83658, get(element(P14_83668, i_83910->v), NM(77), SITE(124041)), get(element(P14_83668, add(i_83910->v, Value(1.0))), NM(77), SITE(124042))}; call(G.coat2_3342, undefined, t188217, uint32_t(3)); }); set(self, NM(3187), t188218, SITE(124043)); t188218; }));
Value a2_83917 = element(P14_83668, i_83910->v); Value b_83918 = element(P14_83668, add(i_83910->v, Value(1.0)));
(void)f14054(a2_83917, element(X_83692, j_83911), lights3_83690, V3_83689, at14_83683, race_83912, lap2_83914, off3_83687, w_83658, P14_83668, i_83910, step4_83655, M7_83669, C5_83915, oy_83663);
(void)f14054(a2_83917, element(X_83692, (j_83911 + 1.0)), lights3_83690, V3_83689, at14_83683, race_83912, lap2_83914, off3_83687, w_83658, P14_83668, i_83910, step4_83655, M7_83669, C5_83915, oy_83663);
(void)f14054(b_83918, element(X_83692, (j_83911 + 1.0)), lights3_83690, V3_83689, at14_83683, race_83912, lap2_83914, off3_83687, w_83658, P14_83668, i_83910, step4_83655, M7_83669, C5_83915, oy_83663);
(void)f14054(a2_83917, element(X_83692, j_83911), lights3_83690, V3_83689, at14_83683, race_83912, lap2_83914, off3_83687, w_83658, P14_83668, i_83910, step4_83655, M7_83669, C5_83915, oy_83663);
(void)f14054(b_83918, element(X_83692, (j_83911 + 1.0)), lights3_83690, V3_83689, at14_83683, race_83912, lap2_83914, off3_83687, w_83658, P14_83668, i_83910, step4_83655, M7_83669, C5_83915, oy_83663);
(void)f14054(b_83918, element(X_83692, j_83911), lights3_83690, V3_83689, at14_83683, race_83912, lap2_83914, off3_83687, w_83658, P14_83668, i_83910, step4_83655, M7_83669, C5_83915, oy_83663);
}
} }
} }
(void)({ const Value t188222 = (truthy(lengthOf(V3_83689, SITE(124047))) ? ({ const Value t188219 = get(self, NM(312), SITE(124044)); ({ const Value t188220[] = {TX(2787), ({ const Value t188221[] = {V3_83689}; construct(global(NM(510), SITE(124045)), t188221, uint32_t(1)); })}; invoke(t188219, NM(1733), SITE(124046), t188220, uint32_t(2)); }); }) : null); set(out10_83666, NM(412), t188222, SITE(124048)); t188222; });
if (truthy(fine_83657)) {
{
Value m3_83926 = f3868(w_83658, P14_83668, at14_83683, S03_83660, add(Value(S03_83660), len2_83654));
if (truthy(m3_83926)) {
(void)({ const Value t188225 = ({ const Value t188223 = get(self, NM(312), SITE(124049)); ({ const Value t188224[] = {TX(8807), m3_83926}; invoke(t188223, NM(1733), SITE(124050), t188224, uint32_t(2)); }); }); set(out10_83666, NM(2394), t188225, SITE(124051)); t188225; });
}
}
}
if (truthy(fine_83657)) {
{
(void)({ const Value t188226 = self; ({ const Value t188227[] = {out10_83666, P14_83668, made(SHAPE(2006), {tun_83672, bri_83673, town2_83674, stops2_83675})}; invoke(t188226, NM(1361), SITE(124052), t188227, uint32_t(3)); }); });
}
}
return out10_83666;
}
// X_ 111318
double f14121(double i_84279, Value slot_84280) { 
return ((i_84279 + 0.3) * num(slot_84280));
}
// over 111357
Value w14131(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_84339 = c[0]; Value X_84340 = c[1]; 
return Value(({ Value t189203 = ({ const Value t189199 = self; ({ const Value t189200[] = {p_84339, Value((-1.0)), add(get(p_84339, NM(1665), SITE(124917)), Value(0.01)), X_84340}; invoke(t189199, NM(1166), SITE(124918), t189200, uint32_t(4)); }); }); Jmin(num(t189203), num(({ const Value t189201 = self; ({ const Value t189202[] = {p_84339, Value(1.0), add(get(p_84339, NM(1666), SITE(124919)), Value(0.01)), X_84340}; invoke(t189201, NM(1166), SITE(124920), t189202, uint32_t(4)); }); }))); }));
}
// function 111399
Value w14141(const Call& c) { (void)c;   const Value X_84441 = c.fn->held_()[0]; const Value r_84442 = c.fn->held_()[1];  Value q2_84444 = c[0]; 
return Value((less(X_84441, Value((num(get(q2_84444, NM(77), SITE(125176))) - num(r_84442))), 1) && less(X_84441, add(get(q2_84444, NM(75), SITE(125177)), r_84442), 0)));
}
// function 111571
Value w14164(const Call& c) { Globals& G = *now_; (void)c;   const bool shop2_84569 = truthy(c.fn->held_()[0]); const Value i_84525 = c.fn->held_()[1]; const Value H7_84570 = c.fn->held_()[2];  Value K_84571 = c[0]; 
if (shop2_84569) {
(void)({ Value t189959 = get(i_84525, NM(110), SITE(125827)); f820(K_84571, t189959, 1.0, H7_84570, G.hush_389); });
} else {
(void)f876(K_84571, get(i_84525, NM(110), SITE(125828)), H7_84570);
}
return undefined;
}
// W8 111868
Value w14193(const Call& c) { (void)c;     Value X_84805 = c[0]; Value o_84806 = c[1]; 
return listed({Value(Jmod(num(X_84805), 4000.0)), o_84806});
}
// at14 111901
Value w14201(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_84829 = c.fn->held_()[0]; const double Y02_84844 = num(c.fn->held_()[1]); const Value up6_84843 = c.fn->held_()[2];  Value X_84853 = c[0]; Value l_84854 = c[1]; 
Value p_84855 = ({ const Value t190324 = self; ({ const Value t190325[] = {X_84853, out10_84829}; invoke(t190324, NM(173), SITE(126251), t190325, uint32_t(2)); }); }); Value o_84856 = ({ const Value t190326[] = {p_84855, l_84854}; call(G.bow2_3193, undefined, t190326, uint32_t(2)); });
return listed({({ Value t190327 = get(p_84855, NM(7), SITE(126252)); add(t190327, Value((num(get(p_84855, NM(128), SITE(126253))) * num(o_84856)))); }), ({ Value t190328 = get(p_84855, NM(108), SITE(126254)); add(t190328, Value((num(get(p_84855, NM(115), SITE(126255))) * num(o_84856)))); }), add(Value(Y02_84844), ({ const Value t190329[] = {X_84853}; call(up6_84843, undefined, t190329, uint32_t(1)); }))});
}
// dim9 113946
Value w14327(const Call& c) { (void)c;     Value P14_85507 = c[0]; 
return Value(!truthy(get(get(P14_85507, NM(112), SITE(127533)), NM(204), SITE(127534))));
}
// nose 114435
Value w14357(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85585 = c[0]; 
(void)({ const Value t192082 = P14_85585; ({ const Value t192083[] = {TX(8865), Value(2.6), TX(1424), Value(1.0)}; invoke(t192082, NM(1805), SITE(127625), t192083, uint32_t(4)); }); });
(void)f4565(P14_85585, TX(8866), Value(50.0), Value(68.0), Value(65.0), Value(59.0), 6.0, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t192084 = P14_85585; ({ const Value t192085[] = {TX(1857), ({ const Value t192086[] = {Value(70.0), Value(45.4), Value(6.4), Value(2.4)}; call(G.ov_3629, undefined, t192086, uint32_t(4)); })}; invoke(t192084, NM(257), SITE(127626), t192085, uint32_t(2)); }); });
(void)({ const Value t192087[] = {P14_85585, ({ const Value t192088[] = {Value(24.0), Value(28.0), Value(42.0), Value(34.0), Value(9.0)}; call(G.pan2_3630, undefined, t192088, uint32_t(5)); }), Value(24.0), Value(42.0)}; call(G.hole2_3653, undefined, t192087, uint32_t(4)); });
(void)({ const Value t192089 = P14_85585; ({ const Value t192090[] = {({ const Value t192091[] = {Value(62.0), Value(32.0), Value(5.6), Value(4.4)}; call(G.ov_3629, undefined, t192091, uint32_t(4)); }), TX(1424)}; invoke(t192089, NM(96), SITE(127627), t192090, uint32_t(2)); }); });
(void)f4577(P14_85585, 62.0, 32.0, 3.4);
return undefined;
}
// nose 115297
Value w14419(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85751 = c[0]; 
Value v_85752 = listed({Value(132.0), Value(118.0), Value(322.0), Value(108.0), Value(20.0), Value((-2.0)), Value(4.0)});
(void)f4585(P14_85751, v_85752, TX(12), made(SHAPE(665), {Value(192.0), Value(66.0), Value(1.25), Value(0.0), Value(2.4)}));
(void)({ const Value t193055[] = {P14_85751, ({ Arr* t193056 = array(1); spread(t193056, v_85752); const Value t193056r = call(G.pan2_3630, undefined, t193056->a, uint32_t(t193056->n)); keep(t193056); t193056r; }), Value(function(w14420, "", 0, {P14_85751}, 2))}; call(G.inside9_3635, undefined, t193055, uint32_t(3)); });
(void)({ const Value t193057[] = {P14_85751, Value(136.0), Value(112.0)}; call(G.wipe2_3645, undefined, t193057, uint32_t(3)); });
(void)({ Value t193059 = ({ const Value t193058[] = {listed({Value(74.0), Value(80.0), Value(6.0)}), listed({Value(114.0), Value(84.0), Value(10.0)}), listed({Value(123.0), Value(112.0), Value(14.0)}), listed({Value(84.0), Value(104.0), Value(10.0)})}; call(G.pp_3627, undefined, t193058, uint32_t(4)); }); f4565(P14_85751, t193059, Value(80.0), Value(112.0), Value(94.0), Value(94.0), 9.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t193060 = P14_85751; ({ const Value t193061[] = {({ const Value t193062[] = {Value(110.0), Value(98.0), Value(5.6)}; call(G.ov_3629, undefined, t193062, uint32_t(3)); }), Value(0.8), TX(2549), Value(0.7)}; invoke(t193060, NM(1805), SITE(127898), t193061, uint32_t(4)); }); });
(void)({ const Value t193063 = P14_85751; ({ const Value t193064[] = {TX(1857), ({ const Value t193065[] = {listed({Value(116.0), Value(86.0), Value(4.0)}), listed({Value(125.0), Value(92.0), Value(4.0)}), listed({Value(124.6), Value(112.0), Value(4.0)}), listed({Value(120.0), Value(110.0), Value(3.0)})}; call(G.pp_3627, undefined, t193065, uint32_t(4)); })}; invoke(t193063, NM(257), SITE(127899), t193064, uint32_t(2)); }); });
(void)({ const Value t193066[] = {P14_85751, ({ const Value t193067[] = {Value(76.0), Value(56.0), Value(92.0), Value(62.0), Value(6.0)}; call(G.pan2_3630, undefined, t193067, uint32_t(5)); }), Value(76.0), Value(92.0)}; call(G.hole2_3653, undefined, t193066, uint32_t(4)); });
(void)({ const Value t193068[] = {P14_85751, Value(78.0), Value(91.0), Value(2.0), Value(54.0), Value(60.0)}; call(G.slats_3652, undefined, t193068, uint32_t(6)); });
(void)({ const Value t193069[] = {P14_85751, Value(42.0), Value(70.0), TX(1446), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump2_6676, undefined, t193069, uint32_t(7)); });
(void)({ const Value t193070[] = {P14_85751, Value(57.0), TX(1830)}; call(G.plate4_6677, undefined, t193070, uint32_t(3)); });
(void)({ const Value t193071 = P14_85751; ({ const Value t193072[] = {({ const Value t193073[] = {Value(88.0), Value(57.0), Value(7.0), Value(6.0)}; call(G.ov_3629, undefined, t193073, uint32_t(4)); }), TX(1424)}; invoke(t193071, NM(96), SITE(127900), t193072, uint32_t(2)); }); });
(void)f4577(P14_85751, 88.0, 57.0, 4.6);
(void)({ const Value t193074 = P14_85751; ({ const Value t193075[] = {({ const Value t193076[] = {Value(94.0), Value(340.0), Value(102.0), Value(344.0), Value(1.4)}; call(G.bx_3628, undefined, t193076, uint32_t(5)); }), TX(1426)}; invoke(t193074, NM(96), SITE(127901), t193075, uint32_t(2)); }); });
return undefined;
}
// back 115398
Value w14426(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85761 = c[0]; 
(void)({ const Value t193119[] = {P14_85761, ({ const Value t193120[] = {Value(142.0), Value(78.0), Value(204.0), Value(70.0), Value(8.0), Value(0.0), Value(1.4)}; call(G.pan2_3630, undefined, t193120, uint32_t(7)); }), Value(function(w14427, "", 0, {P14_85761}, 2))}; call(G.inside9_3635, undefined, t193119, uint32_t(3)); });
(void)({ const Value t193121[] = {P14_85761, TX(8925)}; call(G.line5_3651, undefined, t193121, uint32_t(2)); });
(void)({ const Value t193122[] = {P14_85761, listed({listed({Value(80.0), Value(76.0)}), listed({Value(94.0), Value(76.0)}), listed({Value(93.0), Value(136.0)}), listed({Value(82.0), Value(136.0)})}), TX(8926), Value(true), Value(2.0), TX(8816)}; call(G.lam_6673, undefined, t193122, uint32_t(6)); });
(void)({ const Value t193123 = P14_85761; ({ const Value t193124[] = {({ const Value t193125[] = {Value((-22.0)), Value(93.0), Value(22.0), Value(98.0), Value(1.2)}; call(G.bx_3628, undefined, t193125, uint32_t(5)); }), TX(1423)}; invoke(t193123, NM(181), SITE(127912), t193124, uint32_t(2)); }); });
(void)({ const Value t193126 = P14_85761; ({ const Value t193127[] = {TX(1421), ({ const Value t193128[] = {Value((-11.0)), Value(211.0), Value(11.0), Value(213.6), Value(1.0)}; call(G.bx_3628, undefined, t193128, uint32_t(5)); })}; invoke(t193126, NM(257), SITE(127913), t193127, uint32_t(2)); }); });
(void)({ const Value t193129 = P14_85761; ({ const Value t193130[] = {({ const Value t193131[] = {Value(62.0), Value(48.0), Value(78.0), Value(51.0), Value(1.0)}; call(G.bx_3628, undefined, t193131, uint32_t(5)); }), TX(8816)}; invoke(t193129, NM(96), SITE(127914), t193130, uint32_t(2)); }); });
return undefined;
}
// nose 115946
Value w14475(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85854 = c[0]; 
(void)({ Value t193807 = ({ const Value t193806[] = {listed({Value(44.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(72.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(85.0), Value(3.0)})}; call(G.pp_3627, undefined, t193806, uint32_t(4)); }); f4565(P14_85854, t193807, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.0, listed({Value(140.0), Value(152.0), Value(158.0)})); });
(void)({ const Value t193808 = P14_85854; ({ const Value t193809[] = {TX(1857), ({ const Value t193810[] = {Value(60.0), Value(54.0), Value(71.0), Value(59.0), Value(1.4)}; call(G.bx_3628, undefined, t193810, uint32_t(5)); })}; invoke(t193808, NM(257), SITE(128106), t193809, uint32_t(2)); }); });
(void)({ const Value t193811 = P14_85854; ({ const Value t193812[] = {({ const Value t193813[] = {Value((-40.0)), Value(70.0), Value(40.0), Value(82.0), Value(3.0)}; call(G.bx_3628, undefined, t193813, uint32_t(5)); }), Value(0.6), TX(2505), Value(0.6)}; invoke(t193811, NM(183), SITE(128107), t193812, uint32_t(4)); }); });
(void)({ const Value t193814[] = {P14_85854, ({ const Value t193815[] = {Value((-34.0)), Value(50.0), Value(34.0), Value(55.0), Value(1.6)}; call(G.bx_3628, undefined, t193815, uint32_t(5)); }), Value(50.0), Value(55.0)}; call(G.hole2_3653, undefined, t193814, uint32_t(4)); });
(void)({ const Value t193816[] = {P14_85854, Value(38.0)}; call(G.keip_3699, undefined, t193816, uint32_t(2)); });
return undefined;
}
// back 116584
Value w14520(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85954 = c[0]; 
Value g_85955 = ({ const Value t194292[] = {listed({Value((-116.0)), Value(118.0), Value(2.0)}), listed({Value(116.0), Value(118.0), Value(2.0)}), listed({Value(118.0), Value(276.0), Value(3.0)}), listed({Value((-118.0)), Value(276.0), Value(3.0)})}; call(G.pp_3627, undefined, t194292, uint32_t(4)); });
(void)({ const Value t194293 = P14_85954; ({ const Value t194294[] = {g_85955, Value(1.4), TX(2505), Value(0.85)}; invoke(t194293, NM(183), SITE(128242), t194294, uint32_t(4)); }); });
(void)({ const Value t194295 = P14_85954; ({ const Value t194296[] = {g_85955, Value(118.0), Value(276.0), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t194295, NM(236), SITE(128243), t194296, uint32_t(4)); }); });
for (Walk t194297(listed({Value(0.0), Value(58.0)})); t194297.next();) { Value x_85956 = t194297.now();
{
(void)({ const Value t194298 = P14_85954; ({ const Value t194299[] = {({ const Value t194300[] = {Value((num(x_85956) - (truthy(x_85956) ? 4.0 : 0.0))), Value(120.0), add(x_85956, Value(4.0)), Value(274.0), Value(1.0)}; call(G.bx_3628, undefined, t194300, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t194298, NM(96), SITE(128244), t194299, uint32_t(3)); }); });
(void)({ const Value t194301 = P14_85954; ({ const Value t194302[] = {glue({TX(1643), add(x_85956, Value(4.0)), TX(8989), add(x_85956, Value(4.0)), TX(8990)}), Value(0.7), TX(1424), Value(0.5)}; invoke(t194301, NM(1805), SITE(128245), t194302, uint32_t(4)); }); });
}
}
for (Walk t194303(listed({Value(158.0), Value(214.0)})); t194303.next();) { Value y_85957 = t194303.now();
{
(void)({ const Value t194304 = P14_85954; ({ const Value t194305[] = {({ const Value t194306[] = {Value((-114.0)), y_85957, Value(114.0), add(y_85957, Value(7.0)), Value(1.0)}; call(G.bx_3628, undefined, t194306, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t194304, NM(181), SITE(128246), t194305, uint32_t(3)); }); });
(void)({ const Value t194307 = P14_85954; ({ const Value t194308[] = {glue({TX(8991), y_85957, TX(8992), y_85957}), Value(0.8), TX(1424), Value(0.45)}; invoke(t194307, NM(183), SITE(128247), t194308, uint32_t(4)); }); });
(void)({ const Value t194309 = P14_85954; ({ const Value t194310[] = {glue({TX(8991), add(y_85957, Value(7.0)), TX(8992), add(y_85957, Value(7.0))}), Value(0.6), TX(1355), Value(0.6)}; invoke(t194309, NM(183), SITE(128248), t194310, uint32_t(4)); }); });
}
}
(void)({ const Value t194311 = P14_85954; ({ const Value t194312[] = {({ const Value t194313[] = {Value(116.0), Value(282.0), Value(6.0)}; call(G.ov_3629, undefined, t194313, uint32_t(3)); }), TX(2531)}; invoke(t194311, NM(96), SITE(128249), t194312, uint32_t(2)); }); });
(void)({ const Value t194314 = P14_85954; ({ const Value t194315[] = {({ const Value t194316[] = {Value(116.0), Value(282.0), Value(2.6)}; call(G.ov_3629, undefined, t194316, uint32_t(3)); }), TX(1424)}; invoke(t194314, NM(96), SITE(128250), t194315, uint32_t(2)); }); });
(void)({ const Value t194317 = P14_85954; ({ const Value t194318[] = {({ const Value t194319[] = {Value(98.0), Value(110.0), Value(108.0), Value(124.0), Value(2.0)}; call(G.bx_3628, undefined, t194319, uint32_t(5)); }), TX(2531)}; invoke(t194317, NM(96), SITE(128251), t194318, uint32_t(2)); }); });
(void)({ const Value t194320 = P14_85954; ({ const Value t194321[] = {({ const Value t194322[] = {Value((-120.0)), Value(106.0), Value(120.0), Value(150.0)}; call(G.bx_3628, undefined, t194322, uint32_t(4)); }), Value(106.0), Value(150.0), listed({listed({Value(0.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.0)})})}; invoke(t194320, NM(236), SITE(128252), t194321, uint32_t(4)); }); });
(void)f4602(P14_85954, 104.0, undefined);
return undefined;
}
// stacks 116936
Value w14543(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86035 = c[0]; Value x_86036 = c[1]; Value y02_86037 = c[2]; Value y12_86038 = c[3]; 
Value d_86039 = ({ const Value t194700[] = {Value((num(x_86036) - 6.4)), y02_86037, add(x_86036, Value(6.4)), y12_86038, Value(2.0)}; call(G.bx_3628, undefined, t194700, uint32_t(5)); });
(void)({ const Value t194701 = P14_86035; ({ const Value t194702[] = {d_86039, TX(1423)}; invoke(t194701, NM(96), SITE(128377), t194702, uint32_t(2)); }); });
(void)({ const Value t194703 = P14_86035; ({ const Value t194704[] = {({ const Value t194705[] = {Value((num(x_86036) - 6.4)), y02_86037, Value((num(x_86036) - 2.6)), y12_86038, Value(1.0)}; call(G.bx_3628, undefined, t194705, uint32_t(5)); }), TX(1424), Value(0.4)}; invoke(t194703, NM(96), SITE(128378), t194704, uint32_t(3)); }); });
(void)({ const Value t194706 = P14_86035; ({ const Value t194707[] = {({ const Value t194708[] = {add(x_86036, Value(3.4)), y02_86037, add(x_86036, Value(6.4)), y12_86038, Value(1.0)}; call(G.bx_3628, undefined, t194708, uint32_t(5)); }), TX(1424), Value(0.3)}; invoke(t194706, NM(96), SITE(128379), t194707, uint32_t(3)); }); });
(void)({ const Value t194709 = P14_86035; ({ const Value t194710[] = {d_86039, Value(0.5), TX(1424), Value(0.7)}; invoke(t194709, NM(1805), SITE(128380), t194710, uint32_t(4)); }); });
{ Value y_86040 = add(y02_86037, Value(30.0));
for (; ({ Value t194712 = y_86040; less(t194712, add(y02_86037, Value(90.0)), 0); }); (void)(y_86040 = add(y_86040, Value(9.0)))) {
(void)({ const Value t194713 = P14_86035; ({ const Value t194714[] = {glue({TX(1643), Value((num(x_86036) - 4.6)), TX(1), y_86040, TX(2502), add(x_86036, Value(4.6)), TX(1), y_86040}), Value(2.2), TX(1424), Value(0.55)}; invoke(t194713, NM(1805), SITE(128381), t194714, uint32_t(4)); }); });
} }
return undefined;
}
// nose 117106
Value w14562(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86071 = c[0]; 
{ double x_86072 = 14.0;
for (; (x_86072 < 116.0); (void)(x_86072 = (x_86072 + 25.0))) {
(void)({ const Value t194850 = P14_86071; ({ const Value t194851[] = {glue({TX(1643), Value(x_86072), TX(9021), ({ const Value t194852[] = {Value((x_86072 * 1.07))}; call(G.N4_3625, undefined, t194852, uint32_t(1)); }), TX(9022)}), Value(3.0), TX(1416), Value(0.8)}; invoke(t194850, NM(1805), SITE(128421), t194851, uint32_t(4)); }); });
} }
(void)({ const Value t194853 = P14_86071; ({ const Value t194854[] = {({ const Value t194855[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3628, undefined, t194855, uint32_t(5)); }), TX(1355)}; invoke(t194853, NM(181), SITE(128422), t194854, uint32_t(2)); }); });
return undefined;
}
// lid2 117580
Value w14599(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86174 = c[0]; Value y_86175 = c[1]; Value col_86176 = c[2]; Value front6_86177 = c[3]; Value t195423 = c[4]; if (t195423.undef()) t195423 = TX(2510); Value stripe_86178 = t195423; Value t195424 = c[5]; if (t195424.undef()) t195424 = Value(12.6); Value r_86179 = t195424; 
(void)({ const Value t195425 = P14_86174; ({ const Value t195426[] = {({ const Value t195427[] = {Value((-7.0)), Value((num(y_86175) - 18.0)), Value(7.0), Value((num(y_86175) - 6.0)), Value(3.0)}; call(G.bx_3628, undefined, t195427, uint32_t(5)); }), listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t195425, NM(181), SITE(128603), t195426, uint32_t(2)); }); });
Value d_86180 = ({ const Value t195428[] = {listed({Value(((-num(r_86179)) * 0.78)), Value((num(y_86175) - (num(r_86179) * 1.12))), Value(5.0)}), listed({Value((num(r_86179) * 0.78)), Value((num(y_86175) - (num(r_86179) * 1.12))), Value(5.0)}), listed({r_86179, Value((num(y_86175) - 1.0)), Value(9.0)}), listed({Value((num(r_86179) * 0.86)), add(y_86175, Value((num(r_86179) * 0.9))), Value(10.0)}), listed({Value(0.0), add(y_86175, Value((num(r_86179) * 1.36))), Value(14.0)}), listed({Value(((-num(r_86179)) * 0.86)), add(y_86175, Value((num(r_86179) * 0.9))), Value(10.0)}), listed({Value((-num(r_86179))), Value((num(y_86175) - 1.0)), Value(9.0)})}; call(G.pp_3627, undefined, t195428, uint32_t(7)); });
(void)({ const Value t195429 = P14_86174; ({ const Value t195430[] = {d_86180, col_86176}; invoke(t195429, NM(181), SITE(128604), t195430, uint32_t(2)); }); });
if (!truthy(front6_86177)) {
{
(void)({ const Value t195431 = P14_86174; ({ const Value t195432[] = {({ const Value t195433[] = {Value((-1.8)), Value((num(y_86175) - num(r_86179))), Value(1.8), add(y_86175, Value((num(r_86179) * 1.1))), Value(1.0)}; call(G.bx_3628, undefined, t195433, uint32_t(5)); }), stripe_86178, Value(0.8)}; invoke(t195431, NM(181), SITE(128605), t195432, uint32_t(3)); }); });
(void)({ const Value t195434 = P14_86174; ({ const Value t195435[] = {({ const Value t195436[] = {Value(((-num(r_86179)) * 0.7)), Value((num(y_86175) - (num(r_86179) * 1.05))), Value((num(r_86179) * 0.7)), Value((num(y_86175) - (num(r_86179) * 0.72))), Value(2.0)}; call(G.bx_3628, undefined, t195436, uint32_t(5)); }), TX(1424), Value(0.6)}; invoke(t195434, NM(181), SITE(128606), t195435, uint32_t(3)); }); });
}
}
(void)({ const Value t195437 = P14_86174; ({ const Value t195438[] = {d_86180, Value((num(y_86175) - (num(r_86179) * 1.2))), add(y_86175, Value((num(r_86179) * 1.2))), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.55), TX(1424), Value(0.0)}), listed({Value(0.8), TX(1575), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t195437, NM(236), SITE(128607), t195438, uint32_t(4)); }); });
if (truthy(front6_86177)) {
{
Value v_86181 = ({ const Value t195439[] = {Value((num(y_86175) - 4.6)), Value((num(r_86179) * 0.82)), add(y_86175, Value(5.0)), Value((num(r_86179) * 0.84)), Value(4.0), Value((-0.6)), Value(0.8)}; call(G.pan2_3630, undefined, t195439, uint32_t(7)); });
(void)({ const Value t195440 = P14_86174; ({ const Value t195441[] = {v_86181, listed({Value(18.0), Value(23.0), Value(27.0)})}; invoke(t195440, NM(181), SITE(128608), t195441, uint32_t(2)); }); });
(void)({ const Value t195442 = P14_86174; ({ const Value t195443[] = {v_86181, Value((num(y_86175) - 5.0)), add(y_86175, Value(6.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), G.SKY3_3638, Value(0.3)}), listed({Value(1.0), listed({Value(140.0), Value(156.0), Value(166.0)}), Value(0.55)})})}; invoke(t195442, NM(236), SITE(128609), t195443, uint32_t(4)); }); });
(void)({ const Value t195444 = P14_86174; ({ const Value t195445[] = {v_86181, Value(0.6), TX(1424), Value(0.8)}; invoke(t195444, NM(183), SITE(128610), t195445, uint32_t(4)); }); });
for (Walk t195446(listed({Value(0.0)})); t195446.next();) { Value x_86182 = t195446.now();
(void)({ const Value t195447 = P14_86174; ({ const Value t195448[] = {({ const Value t195449[] = {Value((-4.0)), Value((num(y_86175) - (num(r_86179) * 0.92))), Value(4.0), Value((num(y_86175) - (num(r_86179) * 0.78))), Value(0.6)}; call(G.bx_3628, undefined, t195449, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t195447, NM(181), SITE(128611), t195448, uint32_t(3)); }); });
}
}
}
(void)({ const Value t195450 = P14_86174; ({ const Value t195451[] = {d_86180, Value(0.5), TX(1424), Value(0.6)}; invoke(t195450, NM(183), SITE(128612), t195451, uint32_t(4)); }); });
return undefined;
}
// function 123517
Value w14893(const Call& c) { (void)c;   const Value w_87552 = c.fn->held_()[0]; const Value p_87546 = c.fn->held_()[1];  Value j_87553 = c[0]; 
return Value((Jround((num(({ const Value t206358 = w_87552; ({ const Value t206359[] = {Value(function(w14894, "", 3, {p_87546, j_87553}, 2)), Value(0.0)}; invoke(t206358, NM(498), SITE(132289), t206359, uint32_t(2)); }); })) * 10.0)) / 10.0));
}
// function 125074
Value w14965(const Call& c) { (void)c;     const Value t208954 = listOf(c[0]); Value x_87956 = element(t208954, 0.0); Value y_87957 = element(t208954, 1.0); 
return listed({x_87956, y_87957});
}
// front 125983
Value w15011(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88185 = c[0]; 
(void)({ const Value t210592 = P14_88185; ({ const Value t210593[] = {Value(71.5), Value(31.0), Value(21.0)}; invoke(t210592, NM(539), SITE(133954), t210593, uint32_t(3)); }); });
(void)({ const Value t210594 = P14_88185; ({ const Value t210595[] = {TX(11827), TX(1424)}; invoke(t210594, NM(181), SITE(133955), t210595, uint32_t(2)); }); });
(void)({ const Value t210596 = P14_88185; ({ const Value t210597[] = {TX(11808), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t210596, NM(183), SITE(133956), t210597, uint32_t(4)); }); });
(void)({ const Value t210598 = P14_88185; ({ const Value t210599[] = {TX(11828), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t210598, NM(96), SITE(133957), t210599, uint32_t(2)); }); });
Value O2_88186 = ({ const Value t210600[] = {listed({listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(62.0), Value(30.4)}), listed({Value(74.0), Value(32.4)}), listed({Value(81.0), Value(39.0)}), listed({Value(83.6), Value(50.0)}), listed({Value(84.6), Value(62.0)}), listed({Value(85.4), Value(70.0)}), listed({Value(84.0), Value(77.0)}), listed({Value(79.0), Value(82.0)}), listed({Value(66.0), Value(85.4)}), listed({Value(58.0), Value(86.6), Value(1.0)}), listed({Value(50.0), Value(95.6)}), listed({Value(42.4), Value(104.8)}), listed({Value(36.4), Value(109.0)}), listed({Value(26.0), Value(110.4)}), listed({Value(0.0), Value(111.0)})})}; call(G.hull5_3865, undefined, t210600, uint32_t(1)); });
(void)({ const Value t210601[] = {P14_88185, O2_88186, Value(85.4), Value(111.0), made(SHAPE(2079), {Value(0.4), Value(0.34)})}; call(G.shell3_3869, undefined, t210601, uint32_t(5)); });
(void)({ const Value t210602[] = {P14_88185, ({ const Value t210603[] = {listed({listed({Value(0.0), Value(78.0)}), listed({Value(44.0), Value(79.0)}), listed({Value(54.6), Value(82.0), Value(1.0)}), listed({Value(46.4), Value(95.0)}), listed({Value(39.6), Value(104.8)}), listed({Value(35.6), Value(107.0)}), listed({Value(0.0), Value(108.4)})})}; call(G.hull5_3865, undefined, t210603, uint32_t(1)); }), ({ const Value t210604[] = {listed({listed({Value(0.0), Value(79.6)}), listed({Value(43.6), Value(80.6)}), listed({Value(52.0), Value(83.0), Value(1.0)}), listed({Value(44.4), Value(95.0)}), listed({Value(38.0), Value(103.6)}), listed({Value(34.6), Value(105.4)}), listed({Value(0.0), Value(106.8)})})}; call(G.hull5_3865, undefined, t210604, uint32_t(1)); }), Value(80.0), Value(107.0), listed({listed({Value(15.0), Value(80.0), Value(19.0), Value(17.0)})})}; call(G.pane7_3870, undefined, t210602, uint32_t(6)); });
(void)({ const Value t210605 = P14_88185; ({ const Value t210606[] = {TX(11829), TX(1424)}; invoke(t210605, NM(96), SITE(133958), t210606, uint32_t(2)); }); });
(void)({ const Value t210607 = P14_88185; ({ const Value t210608[] = {TX(11830), Value(1.0), TX(1424), Value(1.0)}; invoke(t210607, NM(183), SITE(133959), t210608, uint32_t(4)); }); });
(void)({ const Value t210609[] = {P14_88185, TX(11831), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.4), TX(1355), Value(0.3)}), listed({Value(0.75), TX(1416), Value(0.15)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; call(G.side4_3873, undefined, t210609, uint32_t(5)); });
(void)({ const Value t210610 = P14_88185; ({ const Value t210611[] = {TX(11832), Value(0.4), TX(2505), Value(0.4)}; invoke(t210610, NM(1805), SITE(133960), t210611, uint32_t(4)); }); });
(void)({ const Value t210612 = P14_88185; ({ const Value t210613[] = {({ const Value t210614[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(60.0), Value(51.2)}), listed({Value(74.6), Value(52.8), Value(1.0)}), listed({Value(72.0), Value(63.0)}), listed({Value(64.0), Value(72.0)}), listed({Value(48.0), Value(78.4), Value(1.0)}), listed({Value(0.0), Value(77.8)})})}; call(G.hull5_3865, undefined, t210614, uint32_t(1)); }), Value(50.0), Value(78.4), listed({listed({Value(0.0), TX(1355), Value(0.6)}), listed({Value(0.35), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.15)})})}; invoke(t210612, NM(236), SITE(133961), t210613, uint32_t(4)); }); });
for (Walk t210615(listed({listed({Value(0.4), Value(17.0), Value(0.4), Value(15.0)}), listed({Value(17.8), Value(35.6), Value(15.8), Value(31.4)})})); t210615.next();) { const Value t210616 = listOf(t210615.now()); Value a2_88188 = element(t210616, 0.0); Value b_88189 = element(t210616, 1.0); Value c2_88190 = element(t210616, 2.0); Value d_88191 = element(t210616, 3.0);
{
(void)({ const Value t210617 = P14_88185; ({ const Value t210618[] = {glue({TX(1643), a2_88188, TX(11833), b_88189, TX(11833), d_88191, TX(11834), c2_88190, TX(11835)}), Value(0.35), TX(2505), Value(0.6)}; invoke(t210617, NM(1805), SITE(133962), t210618, uint32_t(4)); }); });
{ double i_88192 = 0.0;
for (; (i_88192 < 8.0); (i_88192 = (i_88192 + 1.0))) {
{
double y_88193 = (65.4 + (i_88192 * 1.2)); double t_88194 = ((y_88193 - 64.4) / 10.6); Value l_88195 = add(add(a2_88188, Value(((num(c2_88190) - num(a2_88188)) * t_88194))), Value(1.0)); double r_88196 = (num(add(b_88189, Value(((num(d_88191) - num(b_88189)) * t_88194)))) - 1.0);
(void)({ const Value t210620 = P14_88185; ({ const Value t210621[] = {glue({TX(1643), l_88195, TX(1), Value(y_88193), TX(2502), Value(r_88196), TX(1), Value(y_88193)}), Value(0.5), TX(1766), Value(0.8)}; invoke(t210620, NM(1805), SITE(133963), t210621, uint32_t(4)); }); });
(void)({ const Value t210622 = P14_88185; ({ const Value t210623[] = {glue({TX(1643), l_88195, TX(1), Value((y_88193 + 0.5)), TX(2502), Value(r_88196), TX(1), Value((y_88193 + 0.5))}), Value(0.25), TX(1355), Value(0.6)}; invoke(t210622, NM(1805), SITE(133964), t210623, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t210624 = P14_88185; ({ const Value t210625[] = {TX(11836), Value(0.35), TX(2505), Value(0.3)}; invoke(t210624, NM(1805), SITE(133965), t210625, uint32_t(4)); }); });
if (truthy(({ const Value t210627 = get(get(P14_88185, NM(112), SITE(133966)), NM(476), SITE(133967)); !truthy(t210627) ? t210627 : Value(!truthy(({ const Value t210626[] = {P14_88185, TX(180)}; call(G.on2_3871, undefined, t210626, uint32_t(2)); }))); }))) {
(void)({ const Value t210628 = get(get(P14_88185, NM(112), SITE(133968)), NM(476), SITE(133969)); ({ const Value t210629[] = {made(SHAPE(2051), {TX(180), listed({Value(44.0), Value(56.0), Value(62.0), Value(65.6)})})}; invoke(t210628, NM(2), SITE(133970), t210629, uint32_t(1)); }); });
}
if (truthy(({ const Value t210630[] = {P14_88185, TX(180)}; call(G.on2_3871, undefined, t210630, uint32_t(2)); }))) {
{
(void)({ const Value t210631 = P14_88185; ({ const Value t210632[] = {TX(11837), TX(1416)}; invoke(t210631, NM(96), SITE(133971), t210632, uint32_t(2)); }); });
(void)({ const Value t210633 = P14_88185; ({ const Value t210634[] = {({ const Value t210635[] = {Value(44.0), Value(55.8), Value(18.0), Value(10.2), Value(1.4)}; call(G.rr_3867, undefined, t210635, uint32_t(5)); }), TX(1424)}; invoke(t210633, NM(96), SITE(133972), t210634, uint32_t(2)); }); });
(void)({ const Value t210636 = P14_88185; ({ const Value t210637[] = {TX(180), ({ const Value t210638[] = {Value(45.0), Value(56.6), Value(16.0), Value(8.6), Value(1.2)}; call(G.rr_3867, undefined, t210638, uint32_t(5)); })}; invoke(t210636, NM(257), SITE(133973), t210637, uint32_t(2)); }); });
}
} else {
{
Value l_88197 = TX(11838);
(void)({ const Value t210639 = P14_88185; ({ const Value t210640[] = {l_88197, Value(56.0), Value(65.0), listed({listed({Value(0.0), TX(1416), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t210639, NM(1806), SITE(133974), t210640, uint32_t(4)); }); });
(void)({ const Value t210641 = P14_88185; ({ const Value t210642[] = {l_88197, Value(0.5), TX(2505), Value(0.8)}; invoke(t210641, NM(1805), SITE(133975), t210642, uint32_t(4)); }); });
}
}
(void)({ const Value t210643 = P14_88185; ({ const Value t210644[] = {({ const Value t210645[] = {listed({listed({Value(0.0), Value(30.8)}), listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(58.0), Value(34.0)}), listed({Value(68.0), Value(40.6)}), listed({Value(73.4), Value(47.0)}), listed({Value(74.8), Value(52.4), Value(1.0)}), listed({Value(60.0), Value(51.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull5_3865, undefined, t210645, uint32_t(1)); }), Value(30.0), Value(52.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.7), TX(1416), Value(0.55)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t210643, NM(236), SITE(133976), t210644, uint32_t(4)); }); });
(void)({ const Value t210646 = P14_88185; ({ const Value t210647[] = {TX(11839), Value(0.6), TX(2505), Value(0.7)}; invoke(t210646, NM(183), SITE(133977), t210647, uint32_t(4)); }); });
(void)({ const Value t210648 = P14_88185; ({ const Value t210649[] = {TX(11840), Value(0.4), TX(2505), Value(0.6)}; invoke(t210648, NM(1805), SITE(133978), t210649, uint32_t(4)); }); });
Value g_88187 = ({ const Value t210650[] = {listed({listed({Value(0.0), Value(31.4)}), listed({Value(30.0), Value(32.4)}), listed({Value(33.6), Value(34.4)}), listed({Value(36.4), Value(40.0)}), listed({Value(38.6), Value(48.6), Value(1.0)}), listed({Value(0.0), Value(48.6)})})}; call(G.hull5_3865, undefined, t210650, uint32_t(1)); });
(void)({ const Value t210651 = P14_88185; ({ const Value t210652[] = {g_88187, TX(1424)}; invoke(t210651, NM(181), SITE(133979), t210652, uint32_t(2)); }); });
(void)({ const Value t210653 = P14_88185; ({ const Value t210654[] = {g_88187, Value(31.0), Value(48.6), listed({listed({Value(0.0), listed({Value(38.0), Value(42.0), Value(45.0)})}), listed({Value(0.7), listed({Value(24.0), Value(27.0), Value(29.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t210653, NM(236), SITE(133980), t210654, uint32_t(4)); }); });
{ double x_88198 = (-35.0);
for (; (x_88198 < 36.0); (void)(x_88198 = (x_88198 + 2.2))) {
(void)({ const Value t210656 = P14_88185; ({ const Value t210657[] = {glue({TX(1643), Value(x_88198), TX(1), Value((33.4 + (Jmax(0.0, (std::fabs(x_88198) - 31.0)) * 1.6))), TX(2502), Value(x_88198), TX(11841)}), Value(0.3), TX(1424), Value(0.5)}; invoke(t210656, NM(183), SITE(133981), t210657, uint32_t(4)); }); });
} }
{ double y_88199 = 34.0;
for (; (y_88199 < 48.0); (void)(y_88199 = (y_88199 + 2.0))) {
(void)({ const Value t210659 = P14_88185; ({ const Value t210660[] = {glue({TX(11842), Value(y_88199), TX(11843), Value(y_88199)}), Value(0.3), TX(1424), Value(0.5)}; invoke(t210659, NM(183), SITE(133982), t210660, uint32_t(4)); }); });
} }
(void)({ const Value t210661 = P14_88185; ({ const Value t210662[] = {g_88187, Value(0.5), TX(2505), Value(0.7)}; invoke(t210661, NM(183), SITE(133983), t210662, uint32_t(4)); }); });
(void)({ const Value t210663 = P14_88185; ({ const Value t210664[] = {({ const Value t210665[] = {Value(40.4), Value(38.6), Value(15.6), Value(9.6), Value(0.9)}; call(G.rr_3867, undefined, t210665, uint32_t(5)); }), TX(1424)}; invoke(t210663, NM(96), SITE(133984), t210664, uint32_t(2)); }); });
(void)({ const Value t210666 = P14_88185; ({ const Value t210667[] = {({ const Value t210668[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_3867, undefined, t210668, uint32_t(5)); }), listed({Value(178.0), Value(187.0), Value(190.0)})}; invoke(t210666, NM(96), SITE(133985), t210667, uint32_t(2)); }); });
(void)({ const Value t210669 = P14_88185; ({ const Value t210670[] = {({ const Value t210671[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_3867, undefined, t210671, uint32_t(5)); }), Value(39.0), Value(48.0), listed({listed({Value(0.0), TX(1575), Value(0.35)}), listed({Value(0.5), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.45)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t210669, NM(1806), SITE(133986), t210670, uint32_t(4)); }); });
{ double x_88200 = 42.8;
for (; (x_88200 < 55.0); (void)(x_88200 = (x_88200 + 1.5))) {
(void)({ const Value t210673 = P14_88185; ({ const Value t210674[] = {glue({TX(1643), Value(x_88200), TX(11844), Value(x_88200), TX(11845)}), Value(0.2), listed({Value(80.0), Value(88.0), Value(94.0)}), Value(0.5)}; invoke(t210673, NM(1805), SITE(133987), t210674, uint32_t(4)); }); });
} }
(void)({ const Value t210675 = P14_88185; ({ const Value t210676[] = {TX(11846), TX(1424)}; invoke(t210675, NM(96), SITE(133988), t210676, uint32_t(2)); }); });
(void)({ const Value t210677 = P14_88185; ({ const Value t210678[] = {TX(1857), TX(11847), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t210677, NM(257), SITE(133989), t210678, uint32_t(3)); }); });
{ double i_88201 = 0.0;
for (; (i_88201 < 7.0); (i_88201 = (i_88201 + 1.0))) {
(void)({ const Value t210680 = P14_88185; ({ const Value t210681[] = {glue({TX(1643), Value((58.6 + (i_88201 * 1.6))), TX(11789), Value((58.8 + (i_88201 * 1.6))), TX(11848)}), Value(0.22), TX(1424), Value(0.3)}; invoke(t210680, NM(1805), SITE(133990), t210681, uint32_t(4)); }); });
} }
(void)({ const Value t210682 = P14_88185; ({ const Value t210683[] = {Value(0.0), Value(43.6), Value(30.0), Value(8.0)}; invoke(t210682, NM(573), SITE(133991), t210683, uint32_t(4)); }); });
return undefined;
}
// bonnet 126766
Value w15036(const Call& c) { (void)c;     Value P14_88372 = c[0]; 
Value d_88373 = TX(12097);
(void)({ const Value t211919 = P14_88372; ({ const Value t211920[] = {d_88373, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t211919, NM(236), SITE(134480), t211920, uint32_t(4)); }); });
(void)({ const Value t211921 = P14_88372; ({ const Value t211922[] = {d_88373, Value(0.35), TX(2505), Value(0.6)}; invoke(t211921, NM(183), SITE(134481), t211922, uint32_t(4)); }); });
(void)({ const Value t211923 = P14_88372; ({ const Value t211924[] = {TX(12098), Value(0.8), TX(1355), Value(0.6)}; invoke(t211923, NM(183), SITE(134482), t211924, uint32_t(4)); }); });
(void)({ const Value t211925 = P14_88372; ({ const Value t211926[] = {TX(12099), Value(0.8), TX(1355), Value(0.6)}; invoke(t211925, NM(183), SITE(134483), t211926, uint32_t(4)); }); });
(void)({ const Value t211927 = P14_88372; ({ const Value t211928[] = {TX(12100), Value(1.0), TX(1424), Value(0.9)}; invoke(t211927, NM(183), SITE(134484), t211928, uint32_t(4)); }); });
return undefined;
}
// front 126989
Value w15056(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88473 = c[0]; 
Value D9_88474 = ({ const Value t212191[] = {G.F36_3900}; call(G.sym_3833, undefined, t212191, uint32_t(1)); });
(void)({ const Value t212192 = P14_88473; ({ const Value t212193[] = {Value(75.6), Value(33.7), Value(19.4)}; invoke(t212192, NM(539), SITE(134589), t212193, uint32_t(3)); }); });
(void)({ const Value t212194[] = {P14_88473, Value(130.0), Value(14.0), Value(37.0)}; call(G.under7_3839, undefined, t212194, uint32_t(4)); });
(void)({ const Value t212195 = P14_88473; ({ const Value t212196[] = {D9_88474}; invoke(t212195, NM(181), SITE(134590), t212196, uint32_t(1)); }); });
(void)({ const Value t212197[] = {P14_88473, D9_88474, Value(97.3), Value(39.0), Value(135.1)}; call(G.round11_3837, undefined, t212197, uint32_t(5)); });
Value W8_88475 = TX(12142);
(void)({ const Value t212198[] = {P14_88473, W8_88475, TX(12143), Value(95.0), Value(129.0), listed({listed({Value(30.0), Value(105.0), Value(22.0), Value(11.0)})})}; call(G.pane6_3840, undefined, t212198, uint32_t(6)); });
(void)({ const Value t212199 = P14_88473; ({ const Value t212200[] = {W8_88475, Value(0.9), TX(1423), Value(0.95)}; invoke(t212199, NM(183), SITE(134591), t212200, uint32_t(4)); }); });
(void)({ const Value t212201 = P14_88473; ({ const Value t212202[] = {W8_88475, Value(0.3), TX(2505), Value(0.4)}; invoke(t212201, NM(183), SITE(134592), t212202, uint32_t(4)); }); });
(void)({ const Value t212203 = P14_88473; ({ const Value t212204[] = {({ const Value t212205[] = {Value(0.0), Value(121.0), Value(20.0), Value(4.6), Value(1.2)}; call(G.box7_3836, undefined, t212205, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t212203, NM(181), SITE(134593), t212204, uint32_t(3)); }); });
(void)({ const Value t212206 = P14_88473; ({ const Value t212207[] = {TX(12144), Value(0.8), TX(2549), Value(0.9)}; invoke(t212206, NM(183), SITE(134594), t212207, uint32_t(4)); }); });
Value N8_88476 = TX(12145);
(void)({ const Value t212208 = P14_88473; ({ const Value t212209[] = {N8_88476, Value(81.0), Value(97.0), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.4), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.25)})})}; invoke(t212208, NM(236), SITE(134595), t212209, uint32_t(4)); }); });
(void)({ const Value t212210 = P14_88473; ({ const Value t212211[] = {TX(12146), Value(0.5), TX(2505), Value(0.85)}; invoke(t212210, NM(1805), SITE(134596), t212211, uint32_t(4)); }); });
(void)({ const Value t212212 = P14_88473; ({ const Value t212213[] = {TX(12147), Value(0.7), TX(1416), Value(0.3)}; invoke(t212212, NM(183), SITE(134597), t212213, uint32_t(4)); }); });
(void)({ const Value t212214 = P14_88473; ({ const Value t212215[] = {TX(12148), Value(1.4), TX(1416), Value(0.2)}; invoke(t212214, NM(1805), SITE(134598), t212215, uint32_t(4)); }); });

(void)({ const Value t212216 = P14_88473; ({ const Value t212217[] = {f15057(1.0), TX(1423)}; invoke(t212216, NM(181), SITE(134599), t212217, uint32_t(2)); }); });
(void)({ const Value t212218 = P14_88473; ({ const Value t212219[] = {f15057(1.1), Value(0.4), TX(2505), Value(0.8)}; invoke(t212218, NM(183), SITE(134600), t212219, uint32_t(4)); }); });
(void)({ const Value t212220 = P14_88473; ({ const Value t212221[] = {f15057(0.0), listed({Value(150.0), Value(155.0), Value(159.0)})}; invoke(t212220, NM(181), SITE(134601), t212221, uint32_t(2)); }); });
(void)({ const Value t212222 = P14_88473; ({ const Value t212223[] = {f15057(0.0), Value(61.0), Value(81.0), listed({listed({Value(0.0), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(120.0), Value(125.0), Value(129.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)})})}; invoke(t212222, NM(236), SITE(134602), t212223, uint32_t(4)); }); });
(void)({ const Value t212224 = P14_88473; ({ const Value t212225[] = {TX(12149), Value(61.0), Value(80.0), listed({listed({Value(0.0), listed({Value(206.0), Value(210.0), Value(213.0)})}), listed({Value(0.5), listed({Value(150.0), Value(155.0), Value(159.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t212224, NM(1806), SITE(134603), t212225, uint32_t(4)); }); });

(void)({ const Value t212226 = P14_88473; ({ const Value t212227[] = {f15058(1.0), TX(1423)}; invoke(t212226, NM(96), SITE(134604), t212227, uint32_t(2)); }); });
(void)({ const Value t212228 = P14_88473; ({ const Value t212229[] = {f15058(1.1), Value(0.35), TX(2505), Value(0.8)}; invoke(t212228, NM(1805), SITE(134605), t212229, uint32_t(4)); }); });
(void)({ const Value t212230 = P14_88473; ({ const Value t212231[] = {f15058(0.0), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t212230, NM(96), SITE(134606), t212231, uint32_t(2)); }); });
for (Walk t212232(listed({Value(54.4), Value(68.6)})); t212232.next();) { Value x_88484 = t212232.now();
(void)({ const Value t212233 = P14_88473; ({ const Value t212234[] = {TX(180), ({ const Value t212235[] = {x_88484, Value(71.0), Value(6.4)}; call(G.ell_3835, undefined, t212235, uint32_t(3)); }), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t212233, NM(257), SITE(134607), t212234, uint32_t(3)); }); });
}
{ double x_88485 = 12.2;
for (; (x_88485 < 77.0); (void)(x_88485 = (x_88485 + 1.7))) {
(void)({ const Value t212237 = P14_88473; ({ const Value t212238[] = {glue({TX(1643), Value(x_88485), TX(12150), Value(x_88485), TX(12151)}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t212237, NM(1805), SITE(134608), t212238, uint32_t(4)); }); });
} }
{ double y_88486 = 66.4;
for (; (y_88486 < 77.0); (void)(y_88486 = (y_88486 + 2.6))) {
(void)({ const Value t212240 = P14_88473; ({ const Value t212241[] = {glue({TX(12152), Value(y_88486), TX(12153), Value(y_88486)}), Value(0.22), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.45)}; invoke(t212240, NM(1805), SITE(134609), t212241, uint32_t(4)); }); });
} }
(void)({ const Value t212242 = P14_88473; ({ const Value t212243[] = {TX(12154), Value(0.6), TX(1424), Value(1.0)}; invoke(t212242, NM(1805), SITE(134610), t212243, uint32_t(4)); }); });
(void)({ const Value t212244 = P14_88473; ({ const Value t212245[] = {TX(12155), Value(0.25), TX(2549), Value(0.6)}; invoke(t212244, NM(1805), SITE(134611), t212245, uint32_t(4)); }); });
Value s2_88479 = ({ const Value t212246[] = {Value(0.0), Value(71.0), Value(16.4), Value(16.0), Value(1.6)}; call(G.box7_3836, undefined, t212246, uint32_t(5)); });
(void)({ const Value t212247 = P14_88473; ({ const Value t212248[] = {s2_88479, Value(63.0), Value(79.0), listed({listed({Value(0.0), listed({Value(214.0), Value(218.0), Value(220.0)})}), listed({Value(0.5), listed({Value(170.0), Value(175.0), Value(178.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t212247, NM(236), SITE(134612), t212248, uint32_t(4)); }); });
(void)({ const Value t212249 = P14_88473; ({ const Value t212250[] = {s2_88479, Value(0.3), TX(2505), Value(0.5)}; invoke(t212249, NM(183), SITE(134613), t212250, uint32_t(4)); }); });
for (Walk t212251(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t212251.next();) { Value x_88487 = t212251.now();
{
(void)({ const Value t212252 = P14_88473; ({ const Value t212253[] = {({ const Value t212254[] = {x_88487, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box7_3836, undefined, t212254, uint32_t(5)); }), TX(1424)}; invoke(t212252, NM(181), SITE(134614), t212253, uint32_t(2)); }); });
(void)({ const Value t212255 = P14_88473; ({ const Value t212256[] = {({ const Value t212257[] = {x_88487, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box7_3836, undefined, t212257, uint32_t(5)); }), Value(0.25), TX(2549), Value(0.8)}; invoke(t212255, NM(183), SITE(134615), t212256, uint32_t(4)); }); });
}
}
Value V3_88480 = ({ const Value t212258[] = {TX(12156)}; call(G.sym_3833, undefined, t212258, uint32_t(1)); });
(void)({ const Value t212259 = P14_88473; ({ const Value t212260[] = {V3_88480, TX(1446)}; invoke(t212259, NM(181), SITE(134616), t212260, uint32_t(2)); }); });
(void)({ const Value t212261 = P14_88473; ({ const Value t212262[] = {V3_88480, Value(35.6), Value(48.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.08)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t212261, NM(236), SITE(134617), t212262, uint32_t(4)); }); });
(void)({ const Value t212263 = P14_88473; ({ const Value t212264[] = {TX(12157), TX(1424), Value(0.92)}; invoke(t212263, NM(96), SITE(134618), t212264, uint32_t(3)); }); });
(void)({ const Value t212265 = P14_88473; ({ const Value t212266[] = {TX(12158), Value(0.3), TX(2532), Value(0.5)}; invoke(t212265, NM(1805), SITE(134619), t212266, uint32_t(4)); }); });
(void)({ const Value t212267 = P14_88473; ({ const Value t212268[] = {({ const Value t212269[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_3835, undefined, t212269, uint32_t(3)); }), TX(1446)}; invoke(t212267, NM(96), SITE(134620), t212268, uint32_t(2)); }); });
(void)({ const Value t212270 = P14_88473; ({ const Value t212271[] = {({ const Value t212272[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_3835, undefined, t212272, uint32_t(3)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t212270, NM(1805), SITE(134621), t212271, uint32_t(4)); }); });
(void)({ const Value t212273 = P14_88473; ({ const Value t212274[] = {({ const Value t212275[] = {Value(64.6), Value(41.6), Value(4.9)}; call(G.ell_3835, undefined, t212275, uint32_t(3)); }), TX(1423)}; invoke(t212273, NM(96), SITE(134622), t212274, uint32_t(2)); }); });
(void)({ const Value t212276 = P14_88473; ({ const Value t212277[] = {TX(1857), ({ const Value t212278[] = {Value(64.6), Value(41.6), Value(4.2)}; call(G.ell_3835, undefined, t212278, uint32_t(3)); }), listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t212276, NM(257), SITE(134623), t212277, uint32_t(3)); }); });
(void)({ const Value t212279 = P14_88473; ({ const Value t212280[] = {({ const Value t212281[] = {Value(64.6), Value(41.6), Value(1.6)}; call(G.ell_3835, undefined, t212281, uint32_t(3)); }), Value(0.4), TX(2532), Value(0.8)}; invoke(t212279, NM(1805), SITE(134624), t212280, uint32_t(4)); }); });
(void)({ const Value t212282 = P14_88473; ({ const Value t212283[] = {({ const Value t212284[] = {Value(0.0), Value(43.0), Value(32.0), Value(16.2), Value(0.8)}; call(G.box7_3836, undefined, t212284, uint32_t(5)); }), TX(1424)}; invoke(t212282, NM(181), SITE(134625), t212283, uint32_t(2)); }); });
(void)({ const Value t212285 = P14_88473; ({ const Value t212286[] = {Value(0.0), Value(43.0), Value(30.0), Value(14.6)}; invoke(t212285, NM(573), SITE(134626), t212286, uint32_t(4)); }); });
Value M7_88481 = ({ const Value t212287[] = {TX(12159)}; call(G.sym_3833, undefined, t212287, uint32_t(1)); });
(void)({ const Value t212288 = P14_88473; ({ const Value t212289[] = {M7_88481, TX(1423)}; invoke(t212288, NM(181), SITE(134627), t212289, uint32_t(2)); }); });
(void)({ const Value t212290 = P14_88473; ({ const Value t212291[] = {M7_88481, Value(46.0), Value(61.0), listed({listed({Value(0.0), TX(2505), Value(0.8)}), listed({Value(0.2), TX(2532), Value(0.6)}), listed({Value(0.4), TX(2505), Value(0.4)}), listed({Value(0.54), TX(2532), Value(0.3)}), listed({Value(0.66), TX(1575), Value(0.75)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t212290, NM(236), SITE(134628), t212291, uint32_t(4)); }); });
(void)({ const Value t212292 = P14_88473; ({ const Value t212293[] = {M7_88481, Value(0.4), TX(2505), Value(0.8)}; invoke(t212292, NM(183), SITE(134629), t212293, uint32_t(4)); }); });
(void)({ const Value t212294 = P14_88473; ({ const Value t212295[] = {TX(12160), Value(0.4), TX(2505), Value(0.4)}; invoke(t212294, NM(1805), SITE(134630), t212295, uint32_t(4)); }); });
(void)({ const Value t212296 = P14_88473; ({ const Value t212297[] = {TX(12161), TX(1423)}; invoke(t212296, NM(96), SITE(134631), t212297, uint32_t(2)); }); });
(void)({ const Value t212298 = P14_88473; ({ const Value t212299[] = {TX(12162), Value(0.4), TX(2505), Value(0.7)}; invoke(t212298, NM(1805), SITE(134632), t212299, uint32_t(4)); }); });
(void)({ const Value t212300 = P14_88473; ({ const Value t212301[] = {TX(12163), Value(0.5), TX(2532), Value(0.7)}; invoke(t212300, NM(1805), SITE(134633), t212301, uint32_t(4)); }); });
return undefined;
}
// draw 127343
Value w15068(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88566 = c[0]; 
(void)({ const Value t212831 = P14_88566; ({ const Value t212832[] = {({ const Value t212833[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3835, undefined, t212833, uint32_t(3)); }), Value(2.3), listed({Value(150.0), Value(88.0), Value(42.0)}), Value(1.0)}; invoke(t212831, NM(183), SITE(134835), t212832, uint32_t(4)); }); });
(void)({ const Value t212834 = P14_88566; ({ const Value t212835[] = {({ const Value t212836[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ell_3835, undefined, t212836, uint32_t(3)); }), Value(0.6), listed({Value(212.0), Value(146.0), Value(86.0)}), Value(0.8)}; invoke(t212834, NM(183), SITE(134836), t212835, uint32_t(4)); }); });
(void)({ const Value t212837 = P14_88566; ({ const Value t212838[] = {({ const Value t212839[] = {Value(0.0), Value(0.0), Value(17.7)}; call(G.ell_3835, undefined, t212839, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(44.0), Value(20.0)}), Value(0.8)}; invoke(t212837, NM(183), SITE(134837), t212838, uint32_t(4)); }); });
{ double i_88567 = 0.0;
for (; (i_88567 < 44.0); (i_88567 = (i_88567 + 1.0))) {
{
double a2_88568 = (i_88567 * 0.1428); double r_88569 = (18.3 + (Jmod(i_88567, 3.0) * 0.35));
(void)({ const Value t212841 = P14_88566; ({ const Value t212842[] = {glue({TX(1643), ({ const Value t212843 = Value((r_88569 * std::cos(a2_88568))); ({ const Value t212844[] = {Value(2.0)}; invoke(t212843, NM(174), SITE(134838), t212844, uint32_t(1)); }); }), TX(1), ({ const Value t212845 = Value((r_88569 * std::sin(a2_88568))); ({ const Value t212846[] = {Value(2.0)}; invoke(t212845, NM(174), SITE(134839), t212846, uint32_t(1)); }); }), TX(2502), ({ const Value t212847 = Value((r_88569 * std::cos((a2_88568 + 0.1)))); ({ const Value t212848[] = {Value(2.0)}; invoke(t212847, NM(174), SITE(134840), t212848, uint32_t(1)); }); }), TX(1), ({ const Value t212849 = Value((r_88569 * std::sin((a2_88568 + 0.1)))); ({ const Value t212850[] = {Value(2.0)}; invoke(t212849, NM(174), SITE(134841), t212850, uint32_t(1)); }); })}), Value(0.15), listed({Value(96.0), Value(52.0), Value(24.0)}), Value(0.6)}; invoke(t212841, NM(183), SITE(134842), t212842, uint32_t(4)); }); });
}
} }
for (Walk t212851(listed({Value(8.0), Value(172.0), Value(270.0)})); t212851.next();) { Value a2_88570 = t212851.now();
{
double c2_88571 = std::cos(((num(a2_88570) * M_PI) / 180.0)); double s2_88572 = std::sin(((num(a2_88570) * M_PI) / 180.0)); Value S37_88574 = glue({TX(1643), f15069(4.0, 3.4, c2_88571, s2_88572), TX(2526), f15069(9.0, 2.0, c2_88571, s2_88572), TX(197), f15069(13.0, 1.9, c2_88571, s2_88572), TX(197), f15069(18.2, 2.8, c2_88571, s2_88572), TX(2502), f15069(18.2, (-2.8), c2_88571, s2_88572), TX(2526), f15069(13.0, (-1.9), c2_88571, s2_88572), TX(197), f15069(9.0, (-2.0), c2_88571, s2_88572), TX(197), f15069(4.0, (-3.4), c2_88571, s2_88572), TX(2503)});
(void)({ const Value t212852 = P14_88566; ({ const Value t212853[] = {S37_88574, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t212852, NM(181), SITE(134843), t212853, uint32_t(2)); }); });
(void)({ const Value t212854 = P14_88566; ({ const Value t212855[] = {S37_88574, Value(0.3), listed({Value(84.0), Value(89.0), Value(92.0)}), Value(0.7)}; invoke(t212854, NM(183), SITE(134844), t212855, uint32_t(4)); }); });
(void)({ const Value t212856 = P14_88566; ({ const Value t212857[] = {glue({TX(1643), f15069(11.0, 0.8, c2_88571, s2_88572), TX(2502), f15069(15.4, 0.9, c2_88571, s2_88572), TX(2502), f15069(15.4, (-0.9), c2_88571, s2_88572), TX(2502), f15069(11.0, (-0.8), c2_88571, s2_88572), TX(2503)}), TX(1424)}; invoke(t212856, NM(181), SITE(134845), t212857, uint32_t(2)); }); });
}
}
(void)({ const Value t212858 = P14_88566; ({ const Value t212859[] = {({ const Value t212860[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_3835, undefined, t212860, uint32_t(3)); }), listed({Value(38.0), Value(40.0), Value(41.0)})}; invoke(t212858, NM(181), SITE(134846), t212859, uint32_t(2)); }); });
(void)({ const Value t212861 = P14_88566; ({ const Value t212862[] = {({ const Value t212863[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_3835, undefined, t212863, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(118.0)}), Value(0.5)})})}; invoke(t212861, NM(236), SITE(134847), t212862, uint32_t(4)); }); });
(void)({ const Value t212864 = P14_88566; ({ const Value t212865[] = {({ const Value t212866[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_3835, undefined, t212866, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t212864, NM(183), SITE(134848), t212865, uint32_t(4)); }); });
(void)({ const Value t212867 = P14_88566; ({ const Value t212868[] = {({ const Value t212869[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ell_3835, undefined, t212869, uint32_t(3)); }), Value(0.25), TX(1424), Value(0.6)}; invoke(t212867, NM(183), SITE(134849), t212868, uint32_t(4)); }); });
(void)({ const Value t212870 = P14_88566; ({ const Value t212871[] = {({ const Value t212872[] = {Value(0.0), Value(0.0), Value(2.0)}; call(G.ell_3835, undefined, t212872, uint32_t(3)); }), TX(2549)}; invoke(t212870, NM(181), SITE(134850), t212871, uint32_t(2)); }); });
(void)({ const Value t212873 = P14_88566; ({ const Value t212874[] = {({ const Value t212875[] = {Value(0.0), Value(0.0), Value(1.5)}; call(G.ell_3835, undefined, t212875, uint32_t(3)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t212873, NM(181), SITE(134851), t212874, uint32_t(2)); }); });
return undefined;
}
// draw 130762
Value w15225(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89614 = c[0]; Value L3_89615 = c[1]; Value X_89616 = c[2]; 
const Value t219179 = listOf(({ const Value t219178[] = {P14_89614, L3_89615, X_89616, made(SHAPE(2086), {Value(0.88), Value(0.8), Value(7.0), Value(9.0), Value(5.0)})}; call(G.gap2_3956, undefined, t219178, uint32_t(4)); })); Value x_89617 = element(t219179, 0.0); Value y_89618 = element(t219179, 1.0);
(void)({ const Value t219180[] = {P14_89614, ({ const Value t219181[] = {Value((num(x_89617) * 0.84)), Value(0.0), Value((num(x_89617) * 0.36)), Value((num(y_89618) - 2.0))}; call(G.between4_3967, undefined, t219181, uint32_t(4)); }), Value(0.0), y_89618, Value(0.08)}; call(G.raise_3959, undefined, t219180, uint32_t(5)); });
(void)({ const Value t219182[] = {P14_89614, ({ const Value t219183[] = {Value((num(x_89617) * 0.84)), Value(0.0), Value((num(x_89617) * 0.36)), Value((num(y_89618) - 2.0))}; call(G.two5_3965, undefined, t219183, uint32_t(4)); }), Value(0.34)}; call(G.fold_3958, undefined, t219182, uint32_t(3)); });
for (Walk t219184(listed({Value((-1.0)), Value(1.0)})); t219184.next();) { Value s2_89619 = t219184.now();
(void)({ const Value t219185[] = {P14_89614, listed({listed({Value(((num(s2_89619) * num(x_89617)) * 0.05)), Value((num(L3_89615) * 0.42))}), listed({Value(((num(s2_89619) * num(x_89617)) * 0.46)), Value((num(L3_89615) * 0.36))}), listed({Value(((num(s2_89619) * num(x_89617)) * 0.4)), Value((num(L3_89615) * 0.56))}), listed({Value(((num(s2_89619) * num(x_89617)) * 0.05)), Value((num(L3_89615) * 0.6))})}), made(SHAPE(2105), {Value(1.0), Value(2.0), Value(2.2)})}; call(G.hole3_3960, undefined, t219185, uint32_t(3)); });
}
(void)({ const Value t219186[] = {P14_89614, listed({listed({Value((num(x_89617) * 0.6)), Value((num(L3_89615) * 0.5))}), listed({Value((num(x_89617) * 0.8)), Value((num(L3_89615) * 0.42))}), listed({Value((num(x_89617) * 0.76)), Value((num(L3_89615) * 0.56))})}), made(SHAPE(2106), {Value(1.0), Value(0.3)})}; call(G.hole3_3960, undefined, t219186, uint32_t(3)); });
return undefined;
}
// function 131035
Value w15265(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value t_89781 = c.fn->held_()[0]; const double w_89783 = num(c.fn->held_()[1]); const Value c2_89782 = c.fn->held_()[2]; const double y_89785 = num(c.fn->held_()[3]); const double h4_89784 = num(c.fn->held_()[4]);  Value k_89786 = c[0]; Value n3_89787 = c[1]; 
double x_89788 = ({ double t219552 = std::ceil((num(get(t_89781, NM(601), SITE(137112))) * 0.06)); (t219552 + (num(n3_89787) * w_89783)); });
if (truthy(element(G.TONES_3980, k_89786))) {
{
(void)({ const Value t219553 = element(G.TONES_3980, k_89786); set(c2_89782, NM(25), t219553, SITE(137113)); t219553; });
(void)({ const Value t219554 = c2_89782; ({ const Value t219555[] = {Value(x_89788), Value(y_89785), Value(w_89783), Value(h4_89784)}; invoke(t219554, NM(44), SITE(137114), t219555, uint32_t(4)); }); });
(void)({ Value t219557 = get(self, NM(3246), SITE(137117)); ({ const Value t219556 = listed({Value(((x_89788 + (w_89783 / 2.0)) / num(get(t_89781, NM(601), SITE(137115))))), Value(((y_89785 + (h4_89784 / 2.0)) / num(get(t_89781, NM(1797), SITE(137116)))))}); put(t219557, k_89786, t219556); t219556; }); });
}
} else {
{
(void)({ const Value t219558 = TX(13377); set(c2_89782, NM(25), t219558, SITE(137118)); t219558; });
(void)({ const Value t219559 = c2_89782; ({ const Value t219560[] = {Value(x_89788), Value(y_89785), Value((w_89783 * 3.0)), Value(h4_89784)}; invoke(t219559, NM(44), SITE(137119), t219560, uint32_t(4)); }); });
(void)({ const Value t219561 = TX(5195); set(c2_89782, NM(25), t219561, SITE(137120)); t219561; });
double n4_89789 = 9.0; double s2_89790 = ((w_89783 * 3.0) / n4_89789);
{ double i_89791 = 0.0;
for (; (i_89791 < n4_89789); (i_89791 = (i_89791 + 1.0))) {
(void)({ const Value t219563 = c2_89782; ({ const Value t219564[] = {Value((x_89788 + ((i_89791 + 0.5) * s2_89790))), Value(y_89785), Value((s2_89790 * 0.5)), Value(h4_89784)}; invoke(t219563, NM(44), SITE(137121), t219564, uint32_t(4)); }); });
} }
(void)({ const Value t219565 = listed({Value((x_89788 / num(get(t_89781, NM(601), SITE(137122))))), Value(((x_89788 + (w_89783 * 3.0)) / num(get(t_89781, NM(601), SITE(137123))))), Value(((y_89785 + (h4_89784 / 2.0)) / num(get(t_89781, NM(1797), SITE(137124)))))}); set(self, NM(1632), t219565, SITE(137125)); t219565; });
}
}
return undefined;
}
// function 131467
Value w15336(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_90078 = c[0]; 
return Value((!truthy(({ const Value t220089 = get(i_90078, NM(1734), SITE(137554)); !truthy(t220089) ? t220089 : Value(!truthy(get(i_90078, NM(860), SITE(137555)))); })) && ({ Value t220090 = get(i_90078, NM(83), SITE(137556)); less(t220090, Value((num(get(get(self, NM(554), SITE(137557)), NM(77), SITE(137558))) - 55.0)), 1); })));
}
// toSim 131871
Value w15378(const Call& c) { Globals& G = *now_; (void)c;     Value r_90194 = c[0]; 
return ({ const Value t220500 = ({ const Value t220498 = G.RULES_4006; ({ const Value t220499[] = {Value(function(w15379, "", 1, {}, 2))}; invoke(t220498, NM(52), SITE(137957), t220499, uint32_t(1)); }); }); ({ const Value t220501[] = {Value(function(w15380, "", 1, {r_90194}, 2))}; invoke(t220500, NM(16), SITE(137958), t220501, uint32_t(1)); }); });
}
// side7 132103
Value f15416(double a2_90400, double b_90401, Value y03_90402, Value y13_90403, Value c2_90404, Value q2_90405, double o_90406, Value k_90386, Value L3_90371, double near13_90379, Value W8_90382, Value C5_90376, Value U2_90374, Value V3_90375) { if (missing(q2_90405)) q2_90405 = k_90386; if (missing(o_90406)) o_90406 = 0.0; 
return ({ const Value t220916 = L3_90371; ({ const Value t220917[] = {f15415(a2_90400, y03_90402, Value((near13_90379 * num(add(W8_90382, Value(o_90406))))), C5_90376, U2_90374, V3_90375), f15415(b_90401, y03_90402, Value((near13_90379 * num(add(W8_90382, Value(o_90406))))), C5_90376, U2_90374, V3_90375), f15415(b_90401, y13_90403, Value((near13_90379 * num(add(W8_90382, Value(o_90406))))), C5_90376, U2_90374, V3_90375), f15415(a2_90400, y13_90403, Value((near13_90379 * num(add(W8_90382, Value(o_90406))))), C5_90376, U2_90374, V3_90375), c2_90404, q2_90405}; invoke(t220916, NM(1626), SITE(138314), t220917, uint32_t(6)); }); });
}
// function 133269
Value w15500(const Call& c) { (void)c;     Value q2_91016 = c[0]; 
return Value((equal(get(q2_91016, NM(56), SITE(139808)), TX(40)) || equal(get(q2_91016, NM(56), SITE(139809)), TX(41))));
}
// function 133429
Value w15523(const Call& c) { (void)c;   const double day17_91163 = num(c.fn->held_()[0]);  Value v_91176 = c[0]; 
return Value((num(v_91176) * day17_91163));
}
// peek 133995
Value w15562(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_91364 = c[0]; Value a2_91365 = c[1]; 
(void)({ const Value t223365 = ({ Value t223362 = get(self, NM(3268), SITE(140422)); Value t223363 = made(SHAPE(1927), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t223364 = get(self, NM(4), SITE(140423)); f1974(t223362, t223363, t223364, ({ Obj* t223361 = object(9); copyInto(t223361, st4_91364); t223361->put(NM(1339), null); t223361->put(NM(53), Value(0.5)); t223361->put(NM(322), a2_91365); t223361->put(NM(155), Value(14.0)); t223361->put(NM(1340), Value(1.0)); t223361->put(NM(197), Value(0.0)); t223361->put(NM(91), Value(0.0)); t223361->put(NM(1342), Value(function(w15563, "stamp", 1, {self}, 2))); Value{t223361}; })); }); set(self, NM(988), t223365, SITE(140424)); t223365; });
return get(self, NM(988), SITE(140425));
}
// function 134400
Value w15606(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_91524 = c.fn->held_()[0]; const Value st4_91490 = c.fn->held_()[1]; const Value s2_91493 = c.fn->held_()[2];   
return ({ const Value t224342 = get(self, NM(2101), SITE(141300)); ({ const Value t224343[] = {self, K_91524, st4_91490, s2_91493}; invoke(t224342, NM(74), SITE(141301), t224343, uint32_t(4)); }); });
}
// door 135224
Value w15711(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92229 = c[0]; 
(void)({ const Value t225680 = D9_92229; ({ const Value t225681[] = {({ const Value t225682 = D9_92229; ({ const Value t225683[] = {Value(0.0), Value(60.0)}; invoke(t225682, NM(1169), SITE(142276), t225683, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.74)}), listed({Value(0.6), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.04)})})}; invoke(t225680, NM(236), SITE(142277), t225681, uint32_t(2)); }); });
(void)({ const Value t225684 = D9_92229; ({ const Value t225685[] = {TX(13473), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t225684, NM(181), SITE(142278), t225685, uint32_t(2)); }); });
(void)({ const Value t225686 = D9_92229; ({ const Value t225687[] = {TX(13474), Value(0.4), TX(1424), Value(0.7)}; invoke(t225686, NM(183), SITE(142279), t225687, uint32_t(4)); }); });
(void)({ const Value t225688 = D9_92229; ({ const Value t225689[] = {({ const Value t225690 = D9_92229; ({ const Value t225691[] = {Value(4.0), Value(7.0), Value(13.0), Value(12.0), Value(1.0)}; invoke(t225690, NM(82), SITE(142280), t225691, uint32_t(5)); }); }), TX(1424)}; invoke(t225688, NM(181), SITE(142281), t225689, uint32_t(2)); }); });
(void)({ const Value t225692 = D9_92229; ({ const Value t225693[] = {({ const Value t225694 = D9_92229; ({ const Value t225695[] = {Value(5.4), Value(8.2), Value(12.0), Value(10.2), Value(0.7)}; invoke(t225694, NM(82), SITE(142282), t225695, uint32_t(5)); }); }), TX(2549), Value(1.0), Value(1.3)}; invoke(t225692, NM(181), SITE(142283), t225693, uint32_t(4)); }); });
Value I2_92230 = TX(13475);
(void)({ const Value t225696 = D9_92229; ({ const Value t225697[] = {I2_92230, Value(0.4), TX(1424), Value(0.6)}; invoke(t225696, NM(47), SITE(142284), t225697, uint32_t(4)); }); });
(void)({ const Value t225698 = D9_92229; ({ const Value t225699[] = {I2_92230, listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.08)})})}; invoke(t225698, NM(236), SITE(142285), t225699, uint32_t(2)); }); });
(void)({ const Value t225700 = D9_92229; ({ const Value t225701[] = {TX(13476), listed({Value(70.0), Value(73.0), Value(75.0)}), Value(1.0), Value(5.0)}; invoke(t225700, NM(181), SITE(142286), t225701, uint32_t(4)); }); });
(void)({ const Value t225702 = D9_92229; ({ const Value t225703[] = {TX(13477), Value(0.6), listed({Value(156.0), Value(161.0), Value(163.0)}), Value(0.55), Value(5.0)}; invoke(t225702, NM(183), SITE(142287), t225703, uint32_t(5)); }); });
(void)({ const Value t225704 = D9_92229; ({ const Value t225705[] = {TX(13478), Value(0.5), TX(1424), Value(0.6)}; invoke(t225704, NM(183), SITE(142288), t225705, uint32_t(4)); }); });
(void)({ const Value t225706[] = {D9_92229, Value(5.0), Value(27.0), Value(6.6), listed({Value(34.0), Value(36.0), Value(38.0)})}; call(G.speaker_4130, undefined, t225706, uint32_t(5)); });
return undefined;
}
// door 135441
Value w15723(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92264 = c[0]; 
(void)({ const Value t225942 = D9_92264; ({ const Value t225943[] = {TX(13512), Value(0.45), TX(1424), Value(0.7)}; invoke(t225942, NM(183), SITE(142400), t225943, uint32_t(4)); }); });
Value I2_92265 = TX(13513);
(void)({ const Value t225944 = D9_92264; ({ const Value t225945[] = {I2_92265, listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t225944, NM(181), SITE(142401), t225945, uint32_t(2)); }); });
(void)({ const Value t225946 = D9_92264; ({ const Value t225947[] = {I2_92265, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.12)})})}; invoke(t225946, NM(236), SITE(142402), t225947, uint32_t(2)); }); });
for (Walk t225948(listed({Value(9.8), Value(11.6), Value(13.4), Value(15.2)})); t225948.next();) { Value h4_92266 = t225948.now();
(void)({ const Value t225949 = D9_92264; ({ const Value t225950[] = {listed({listed({Value(25.0), h4_92266}), listed({Value(70.0), h4_92266})}), Value(0.35), TX(1424), Value(0.45)}; invoke(t225949, NM(183), SITE(142403), t225950, uint32_t(4)); }); });
}
(void)({ const Value t225951 = D9_92264; ({ const Value t225952[] = {I2_92265, Value(0.4), TX(1424), Value(0.7)}; invoke(t225951, NM(47), SITE(142404), t225952, uint32_t(4)); }); });
(void)({ const Value t225953 = D9_92264; ({ const Value t225954[] = {({ const Value t225955 = D9_92264; ({ const Value t225956[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t225955, NM(82), SITE(142405), t225956, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t225953, NM(181), SITE(142406), t225954, uint32_t(2)); }); });
(void)({ const Value t225957 = D9_92264; ({ const Value t225958[] = {({ const Value t225959 = D9_92264; ({ const Value t225960[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t225959, NM(82), SITE(142407), t225960, uint32_t(5)); }); }), Value(0.4), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.6)}; invoke(t225957, NM(47), SITE(142408), t225958, uint32_t(4)); }); });
(void)({ const Value t225961 = D9_92264; ({ const Value t225962[] = {({ const Value t225963 = D9_92264; ({ const Value t225964[] = {Value(7.0), Value(10.6), Value(15.6), Value(13.4), Value(1.2)}; invoke(t225963, NM(82), SITE(142409), t225964, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.0)}; invoke(t225961, NM(181), SITE(142410), t225962, uint32_t(4)); }); });
(void)({ const Value t225965 = D9_92264; ({ const Value t225966[] = {TX(13514), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(5.0)}; invoke(t225965, NM(181), SITE(142411), t225966, uint32_t(4)); }); });
(void)({ const Value t225967 = D9_92264; ({ const Value t225968[] = {TX(13515), Value(0.6), listed({Value(116.0), Value(121.0), Value(125.0)}), Value(0.55), Value(5.0)}; invoke(t225967, NM(183), SITE(142412), t225968, uint32_t(5)); }); });
(void)({ const Value t225969[] = {D9_92264, Value(9.0), Value(34.0), Value(6.4)}; call(G.speaker2_4134, undefined, t225969, uint32_t(4)); });
return undefined;
}
// sheet 137317
Value w15864(const Call& c) { Globals& G = *now_; (void)c;      
return G.sheet7_6734;
}
// pose2 137675
Value w15897(const Call& c) { Globals& G = *now_; (void)c;     Value o_92960 = c[0]; Value hip_92961 = c[1]; Value lean5_92962 = c[2]; Value nod_92963 = c[3]; Value l_92964 = c[4]; Value r_92965 = c[5]; 
(void)({ const Value t228433 = hip_92961; put(o_92960, Value(0.0), t228433); t228433; });
(void)({ const double t228434 = (num(lean5_92962) * G.D5_4202); put(o_92960, Value(1.0), Value(t228434)); t228434; });
(void)({ const double t228435 = (num(nod_92963) * G.D5_4202); put(o_92960, Value(2.0), Value(t228435)); t228435; });
(void)({ const double t228436 = 0.0; put(o_92960, Value(3.0), Value(t228436)); t228436; });
(void)({ const double t228437 = G.AN_4224; put(o_92960, Value(4.0), Value(t228437)); t228437; });
(void)({ const double t228438 = 0.0; put(o_92960, Value(5.0), Value(t228438)); t228438; });
(void)({ const double t228439 = 0.0; put(o_92960, Value(6.0), Value(t228439)); t228439; });
(void)({ const double t228440 = G.AN_4224; put(o_92960, Value(7.0), Value(t228440)); t228440; });
(void)({ const double t228441 = 0.0; put(o_92960, Value(8.0), Value(t228441)); t228441; });
(void)({ const Value t228442[] = {o_92960, Value(0.0), l_92964}; call(G.hand_4245, undefined, t228442, uint32_t(3)); });
(void)({ const Value t228443[] = {o_92960, Value(1.0), r_92965}; call(G.hand_4245, undefined, t228443, uint32_t(3)); });
return undefined;
}
// place 138486
Value w15961(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93170 = c[0]; Value y_93171 = c[1]; 
Value g_93172 = get(self, NM(3158), SITE(144459)); double a2_93173 = ({ Value t229056 = get(g_93172, NM(769), SITE(144460)); (num(t229056) * (1.0 - num(get(self, NM(1003), SITE(144461))))); });
if (!truthy(a2_93173)) {
{
(void)({ const Value t229057 = x_93170; set(self, NM(1819), t229057, SITE(144462)); t229057; });
(void)({ const Value t229058 = y_93171; set(self, NM(3405), t229058, SITE(144463)); t229058; });
return undefined;
}
}
double C1_93174 = std::cos(a2_93173); double S110_93175 = std::sin(a2_93173);
(void)({ const double t229060 = ({ double t229059 = (num(x_93170) * C1_93174); (t229059 - ((num(y_93171) - num(get(g_93172, NM(126), SITE(144464)))) * S110_93175)); }); set(self, NM(1819), Value(t229060), SITE(144465)); t229060; });
(void)({ const Value t229063 = ({ Value t229062 = ({ Value t229061 = get(g_93172, NM(126), SITE(144466)); add(t229061, Value(((num(y_93171) - num(get(g_93172, NM(126), SITE(144467)))) * C1_93174))); }); add(t229062, Value((num(x_93170) * S110_93175))); }); set(self, NM(3405), t229063, SITE(144468)); t229063; });
return undefined;
}
// function 141916
Value w16204(const Call& c) { (void)c;     Value c2_94920 = c[0]; 
return Value(equal(get(get(c2_94920, NM(1169), SITE(149281)), NM(3537), SITE(149282)), Value(2.0)));
}
// function 141916
Value w16209(const Call& c) { (void)c;     Value c2_94925 = c[0]; 
return Value(equal(get(get(c2_94925, NM(1169), SITE(149291)), NM(3537), SITE(149292)), Value(10.0)));
}
// at11 142525
Value w16304(const Call& c) { (void)c;     Value a2_95137 = c[0]; Value k_95138 = c[1]; 
if (less(k_95138, Value(0.0), 2)) {
return element(a2_95137, 0.0);
}
double n3_95139 = (num(lengthOf(a2_95137, SITE(150003))) - 1.0);
if (less(k_95138, Value(n3_95139), 3)) {
return element(a2_95137, n3_95139);
}
double i_95140 = double(i32(num(k_95138)) | i32(0.0));
return ({ Value t235105 = element(a2_95137, i_95140); add(t235105, Value(({ double t235104 = ({ Value t235103 = element(a2_95137, (i_95140 + 1.0)); (num(t235103) - num(element(a2_95137, i_95140))); }); (t235104 * (num(k_95138) - i_95140)); }))); });
}
// function 143339
Value w16364(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_95317 = c.fn->held_()[0];  Value t_95319 = c[0]; 
return Value(less(Value((num(get(self, NM(122), SITE(150829))) - num(t_95319))), s2_95317, 0));
}
// function 143626
Value w16411(const Call& c) { (void)c;   const Value g_95463 = c.fn->held_()[0]; const Value s2_95462 = c.fn->held_()[1];   
{ try {
(void)({ const Value t236525 = g_95463; invoke(t236525, NM(3562), SITE(151374), nullptr, uint32_t(0)); });
(void)({ const Value t236526 = s2_95462; invoke(t236526, NM(3562), SITE(151375), nullptr, uint32_t(0)); });
}
 catch (Thrown& t236524) { (void)t236524; 
} }
return undefined;
}
// function 143760
Value w16457(const Call& c) { Globals& G = *now_; (void)c;     Value e_95539 = c[0]; 
return Value(({ double t236966 = ({ Value t236963 = ({ const Value t236961[] = {e_95539, TX(7907)}; call(G.at12_4391, undefined, t236961, uint32_t(2)); }); (num(t236963) * num(({ Value t236962 = get(e_95539, NM(326), SITE(151651)); add(t236962, Value((0.5 * num(get(e_95539, NM(3664), SITE(151652)))))); }))); }); (t236966 * num(({ const Value t236964 = e_95539; ({ const Value t236965[] = {Value(95.0), Value(215.0)}; invoke(t236964, NM(395), SITE(151653), t236965, uint32_t(2)); }); }))); }));
}
// function 143844
Value w16535(const Call& c) { Globals& G = *now_; (void)c;     Value e_95617 = c[0]; 
return Value(({ double t237477 = ({ double t237475 = ({ Value t237472 = ({ const Value t237469 = e_95617; ({ const Value t237470[] = {Value(232.0), Value(300.0), Value(8.0)}; invoke(t237469, NM(395), SITE(151900), t237470, uint32_t(3)); }); }); (num(t237472) * num(({ Value t237471 = get(e_95617, NM(326), SITE(151901)); add(t237471, Value((0.5 * num(get(e_95617, NM(3664), SITE(151902)))))); }))); }); (t237475 * num(({ const Value t237473 = e_95617; ({ const Value t237474[] = {TX(3334), TX(199), TX(182)}; invoke(t237473, NM(53), SITE(151903), t237474, uint32_t(3)); }); }))); }); (t237477 * num(({ const Value t237476[] = {get(e_95617, NM(104), SITE(151904)), Value(11.0), Value(16.0)}; call(G.up3_4389, undefined, t237476, uint32_t(3)); }))); }));
}
// function 144020
Value w16648(const Call& c) { (void)c;     Value e_95738 = c[0]; 
return Value(({ double t238148 = ({ double t238147 = ({ Value t238144 = ({ const Value t238140 = e_95738; ({ const Value t238141[] = {TX(1854), TX(1799), TX(14007)}; invoke(t238140, NM(53), SITE(152198), t238141, uint32_t(3)); }); }); (num(t238144) * num(({ const Value t238142 = e_95738; ({ const Value t238143[] = {Value((-6.0)), Value(0.0)}; invoke(t238142, NM(377), SITE(152199), t238143, uint32_t(2)); }); }))); }); (t238147 * num(({ const Value t238145 = e_95738; ({ const Value t238146[] = {Value(112.0), Value(176.0), Value(8.0)}; invoke(t238145, NM(395), SITE(152200), t238146, uint32_t(3)); }); }))); }); (t238148 * (truthy(get(e_95738, NM(3092), SITE(152201))) ? 0.5 : 1.2)); }));
}
// scan 144341
Value w16808(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_95941 = c[0]; 
Value w_95942 = get(o_95941, NM(119), SITE(153015)); Value L3_95943 = Value(array());
if (truthy(({ Value t239455; t239455 = ({ const Value t239456 = w_95942; if (t239456.none()) goto L239454; get(t239456, NM(74), SITE(153016)); }); L239454: t239455; }))) {
for (Walk t239457(({ const Value t239458 = w_95942; ({ const Value t239459[] = {Value((num(get(self, NM(1755), SITE(153017))) - 6500.0)), add(get(self, NM(1755), SITE(153018)), Value(6500.0)), TX(172)}; invoke(t239458, NM(74), SITE(153019), t239459, uint32_t(3)); }); })); t239457.next();) { Value i_95944 = t239457.now();
(void)({ const Value t239460 = L3_95943; ({ const Value t239461[] = {i_95944}; invoke(t239460, NM(2), SITE(153020), t239461, uint32_t(1)); }); });
}
}
(void)({ const Value t239462 = L3_95943; set(self, NM(455), t239462, SITE(153021)); t239462; });
(void)({ const Value t239465 = ({ const Value t239463 = L3_95943; ({ const Value t239464[] = {Value(function(w16809, "", 1, {self}, 2))}; invoke(t239463, NM(52), SITE(153022), t239464, uint32_t(1)); }); }); set(self, NM(86), t239465, SITE(153023)); t239465; });
if (truthy(({ Value t239467; t239467 = ({ const Value t239468 = w_95942; if (t239468.none()) goto L239466; get(t239468, NM(74), SITE(153024)); }); L239466: t239467; }))) {
{
Value T4_95946 = element(({ const Value t239469 = w_95942; ({ const Value t239470[] = {Value((num(get(self, NM(1755), SITE(153025))) - 1500.0)), add(get(self, NM(1755), SITE(153026)), Value(1500.0)), TX(52)}; invoke(t239469, NM(74), SITE(153027), t239470, uint32_t(3)); }); }), 0.0);
if (truthy(T4_95946)) {
(void)({ const Value t239471 = get(self, NM(86), SITE(153028)); ({ const Value t239472[] = {made(SHAPE(2288), {({ const Value t239473[] = {get(self, NM(1755), SITE(153029)), get(T4_95946, NM(77), SITE(153030)), ({ const Value t239474 = get(T4_95946, NM(75), SITE(153031)); !t239474.none() ? t239474 : get(T4_95946, NM(77), SITE(153032)); })}; call(G.lim4_4410, undefined, t239473, uint32_t(3)); }), Value(190.0), Value(double(i32(Jround(num(get(T4_95946, NM(77), SITE(153033))))) & i32(65535.0))), TX(182), get(T4_95946, NM(64), SITE(153034))})}; invoke(t239471, NM(2), SITE(153035), t239472, uint32_t(1)); }); });
}
(void)({ const Value t239477 = ({ const Value t239475 = w_95942; ({ const Value t239476[] = {Value((num(get(self, NM(1755), SITE(153036))) - 260.0)), add(get(self, NM(1755), SITE(153037)), Value(260.0)), TX(56)}; invoke(t239475, NM(74), SITE(153038), t239476, uint32_t(3)); }); }); set(self, NM(452), t239477, SITE(153039)); t239477; });
}
}
return undefined;
}
// landOf2 144796
Value w16870(const Call& c) { Globals& G = *now_; (void)c;     Value l_96206 = c[0]; 
return (truthy(({ const Value t240359 = G.LANDS4_4428; ({ const Value t240360[] = {l_96206}; invoke(t240359, NM(277), SITE(153903), t240360, uint32_t(1)); }); })) ? l_96206 : ({ const Value t240358 = element(G.ALSO_4429, l_96206); truthy(t240358) ? t240358 : TX(35); }));
}
// live 145412
Value w16944(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t241287 = ({ const Value t241286 = self; invoke(t241286, NM(3629), SITE(154765), nullptr, uint32_t(0)); }); !truthy(t241287) ? t241287 : Value((equal(get(get(get(self, NM(182), SITE(154766)), NM(1992), SITE(154767)), NM(520), SITE(154768)), TX(14001)) || !!truthy(get(get(self, NM(182), SITE(154769)), NM(3726), SITE(154770))))); });
}
// chain 145415
Value w16945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_96441 = get(get(self, NM(182), SITE(154771)), NM(1992), SITE(154772));
if (equal(c2_96441, get(self, NM(1992), SITE(154773)))) {
{
if (({ Value t241288 = get(self, NM(3727), SITE(154774)); !equal(t241288, get(self, NM(78), SITE(154775))); })) {
(void)({ const Value t241289 = self; invoke(t241289, NM(537), SITE(154776), nullptr, uint32_t(0)); });
}
return undefined;
}
}
(void)({ const Value t241290 = c2_96441; set(self, NM(1992), t241290, SITE(154777)); t241290; });
(void)({ const Value t241291 = Value(object()); set(self, NM(289), t241291, SITE(154778)); t241291; });
for (Walk t241292(get(self, NM(1358), SITE(154779))); t241292.next();) { Value v_96447 = t241292.now();
(void)({ const Value t241293 = null; set(v_96447, NM(627), t241293, SITE(154780)); t241293; });
}
Value m3_96442 = get(self, NM(939), SITE(154781));
if (truthy(({ Value t241295; t241295 = ({ const Value t241296 = m3_96442; if (t241296.none()) goto L241294; get(t241296, NM(627), SITE(154782)); }); L241294: t241295; }))) {
{
(void)({ const bool t241297 = true; set(m3_96442, NM(2132), Value(t241297), SITE(154783)); t241297; });
(void)({ const Value t241302 = made(SHAPE(2333), {get(m3_96442, NM(135), SITE(154784)), ({ const Value t241298[] = {Value(({ Value t241300 = ({ Value t241299 = get(m3_96442, NM(53), SITE(154785)); add(t241299, get(self, NM(122), SITE(154786))); }); (num(t241300) - num(get(m3_96442, NM(3724), SITE(154787)))); })), Value(0.0), Value((num(get(({ Value t241301 = get(self, NM(3707), SITE(154788)); element(t241301, get(m3_96442, NM(135), SITE(154789))); }), NM(77), SITE(154790))) - 6.0))}; call(G.lim5_4423, undefined, t241298, uint32_t(3)); }), Value(true)}); set(self, NM(939), t241302, SITE(154791)); t241302; });
}
}

(void)({ const Value t241303 = f16946(Value(0.0), c2_96441); set(self, NM(924), t241303, SITE(154792)); t241303; });
Value top2_96446 = ({ const Value t241304 = c2_96441; invoke(t241304, NM(3636), SITE(154793), nullptr, uint32_t(0)); });
(void)({ const double t241305 = (-10.0); set(get(top2_96446, NM(3637), SITE(154794)), NM(495), Value(t241305), SITE(154795)); t241305; });
(void)({ const double t241306 = 8.0; set(get(top2_96446, NM(658), SITE(154796)), NM(495), Value(t241306), SITE(154797)); t241306; });
(void)({ const double t241307 = 8.0; set(get(top2_96446, NM(1865), SITE(154798)), NM(495), Value(t241307), SITE(154799)); t241307; });
(void)({ const double t241308 = 0.004; set(get(top2_96446, NM(3638), SITE(154800)), NM(495), Value(t241308), SITE(154801)); t241308; });
(void)({ const double t241309 = 0.2; set(get(top2_96446, NM(3639), SITE(154802)), NM(495), Value(t241309), SITE(154803)); t241309; });
(void)({ const Value t241310 = f16947(TX(13999), Value(16000.0), undefined, c2_96441); set(self, NM(284), t241310, SITE(154804)); t241310; });
(void)({ const Value t241311 = get(self, NM(284), SITE(154805)); ({ const Value t241312[] = {top2_96446}; invoke(t241311, NM(3635), SITE(154806), t241312, uint32_t(1)); }); });
(void)({ const Value t241313 = top2_96446; ({ const Value t241314[] = {get(self, NM(924), SITE(154807))}; invoke(t241313, NM(3635), SITE(154808), t241314, uint32_t(1)); }); });
(void)({ const Value t241315 = get(self, NM(924), SITE(154809)); ({ const Value t241316[] = {get(c2_96441, NM(3633), SITE(154810))}; invoke(t241315, NM(3635), SITE(154811), t241316, uint32_t(1)); }); });
(void)({ const Value t241317 = f16946(Value(1.0), c2_96441); set(self, NM(2152), t241317, SITE(154812)); t241317; });
(void)({ const Value t241318 = get(self, NM(2152), SITE(154813)); ({ const Value t241319[] = {get(self, NM(284), SITE(154814))}; invoke(t241318, NM(3635), SITE(154815), t241319, uint32_t(1)); }); });
(void)({ const Value t241320 = f16946(Value(1.0), c2_96441); set(self, NM(787), t241320, SITE(154816)); t241320; });
(void)({ const Value t241321 = f16947(TX(14119), Value(560.0), Value(2.4), c2_96441); set(self, NM(3728), t241321, SITE(154817)); t241321; });
(void)({ const double t241322 = 5.0; set(get(get(self, NM(3728), SITE(154818)), NM(627), SITE(154819)), NM(495), Value(t241322), SITE(154820)); t241322; });
(void)({ const Value t241323 = f16947(TX(14119), Value(2700.0), Value(2.0), c2_96441); set(self, NM(3729), t241323, SITE(154821)); t241323; });
(void)({ const double t241324 = 7.0; set(get(get(self, NM(3729), SITE(154822)), NM(627), SITE(154823)), NM(495), Value(t241324), SITE(154824)); t241324; });
(void)({ const Value t241325 = f16947(TX(14120), Value(8000.0), Value(1.6), c2_96441); set(self, NM(3730), t241325, SITE(154825)); t241325; });
(void)({ const Value t241326 = f16946(Value(0.16), c2_96441); set(self, NM(3731), t241326, SITE(154826)); t241326; });
(void)({ const Value t241327 = f16947(TX(14000), Value(300.0), Value(0.8), c2_96441); set(self, NM(3732), t241327, SITE(154827)); t241327; });
(void)({ const Value t241328 = f16947(TX(14000), Value(240.0), undefined, c2_96441); set(self, NM(3733), t241328, SITE(154828)); t241328; });
(void)({ const Value t241330 = ({ const Value t241329 = c2_96441; invoke(t241329, NM(3734), SITE(154829), nullptr, uint32_t(0)); }); set(self, NM(1307), t241330, SITE(154830)); t241330; });
(void)({ const Value t241331 = f16947(TX(14119), Value(1300.0), Value(0.9), c2_96441); set(self, NM(3735), t241331, SITE(154831)); t241331; });
(void)({ const Value t241332 = f16947(TX(13999), Value(4500.0), Value(0.8), c2_96441); set(self, NM(3736), t241332, SITE(154832)); t241332; });
(void)({ const Value t241333 = f16947(TX(13999), Value(5200.0), undefined, c2_96441); set(self, NM(3737), t241333, SITE(154833)); t241333; });
(void)({ const Value t241334 = f16946(Value(1.0), c2_96441); set(self, NM(1056), t241334, SITE(154834)); t241334; });
(void)({ const Value t241335 = f16946(Value(0.0), c2_96441); set(self, NM(371), t241335, SITE(154835)); t241335; });
(void)({ const Value t241336 = f16946(Value(0.16), c2_96441); set(self, NM(3678), t241336, SITE(154836)); t241336; });
(void)({ const Value t241337 = get(self, NM(787), SITE(154837)); ({ const Value t241338[] = {get(self, NM(3732), SITE(154838))}; invoke(t241337, NM(3635), SITE(154839), t241338, uint32_t(1)); }); });
(void)({ const Value t241339 = get(self, NM(3732), SITE(154840)); ({ const Value t241340[] = {get(self, NM(1307), SITE(154841))}; invoke(t241339, NM(3635), SITE(154842), t241340, uint32_t(1)); }); });
(void)({ const Value t241341 = get(self, NM(1307), SITE(154843)); ({ const Value t241342[] = {get(self, NM(3733), SITE(154844))}; invoke(t241341, NM(3635), SITE(154845), t241342, uint32_t(1)); }); });
(void)({ const Value t241343 = get(self, NM(3733), SITE(154846)); ({ const Value t241344[] = {get(self, NM(3728), SITE(154847))}; invoke(t241343, NM(3635), SITE(154848), t241344, uint32_t(1)); }); });
(void)({ const Value t241345 = get(self, NM(3728), SITE(154849)); ({ const Value t241346[] = {get(self, NM(3735), SITE(154850))}; invoke(t241345, NM(3635), SITE(154851), t241346, uint32_t(1)); }); });
(void)({ const Value t241347 = get(self, NM(3735), SITE(154852)); ({ const Value t241348[] = {get(self, NM(3729), SITE(154853))}; invoke(t241347, NM(3635), SITE(154854), t241348, uint32_t(1)); }); });
(void)({ const Value t241349 = get(self, NM(3729), SITE(154855)); ({ const Value t241350[] = {get(self, NM(3736), SITE(154856))}; invoke(t241349, NM(3635), SITE(154857), t241350, uint32_t(1)); }); });
(void)({ const Value t241351 = get(self, NM(3736), SITE(154858)); ({ const Value t241352[] = {get(self, NM(3737), SITE(154859))}; invoke(t241351, NM(3635), SITE(154860), t241352, uint32_t(1)); }); });
(void)({ const Value t241353 = get(self, NM(3737), SITE(154861)); ({ const Value t241354[] = {get(self, NM(1056), SITE(154862))}; invoke(t241353, NM(3635), SITE(154863), t241354, uint32_t(1)); }); });
(void)({ const Value t241355 = get(self, NM(3735), SITE(154864)); ({ const Value t241356[] = {get(self, NM(3730), SITE(154865))}; invoke(t241355, NM(3635), SITE(154866), t241356, uint32_t(1)); }); });
(void)({ const Value t241357 = get(self, NM(3730), SITE(154867)); ({ const Value t241358[] = {get(self, NM(3731), SITE(154868))}; invoke(t241357, NM(3635), SITE(154869), t241358, uint32_t(1)); }); });
(void)({ const Value t241359 = get(self, NM(3731), SITE(154870)); ({ const Value t241360[] = {get(self, NM(1056), SITE(154871))}; invoke(t241359, NM(3635), SITE(154872), t241360, uint32_t(1)); }); });
(void)({ const Value t241361 = get(self, NM(1056), SITE(154873)); ({ const Value t241362[] = {get(self, NM(371), SITE(154874))}; invoke(t241361, NM(3635), SITE(154875), t241362, uint32_t(1)); }); });
(void)({ const Value t241363 = get(self, NM(371), SITE(154876)); ({ const Value t241364[] = {get(self, NM(284), SITE(154877))}; invoke(t241363, NM(3635), SITE(154878), t241364, uint32_t(1)); }); });
for (Walk t241365(G.ABOVE_4432); t241365.next();) { const Value t241366 = listOf(t241365.now()); Value s2_96456 = element(t241366, 0.0); Value g_96457 = element(t241366, 1.0); Value side7_96458 = element(t241366, 2.0); Value dull_96459 = element(t241366, 3.0);
{
Value d_96460 = f16948(s2_96456, c2_96441); Value l_96461 = f16947(TX(13999), dull_96459, undefined, c2_96441); Value e_96462 = f16946(g_96457, c2_96441);
(void)({ const Value t241367 = get(self, NM(3737), SITE(154879)); ({ const Value t241368[] = {d_96460}; invoke(t241367, NM(3635), SITE(154880), t241368, uint32_t(1)); }); });
(void)({ const Value t241369 = d_96460; ({ const Value t241370[] = {l_96461}; invoke(t241369, NM(3635), SITE(154881), t241370, uint32_t(1)); }); });
(void)({ const Value t241371 = l_96461; ({ const Value t241372[] = {e_96462}; invoke(t241371, NM(3635), SITE(154882), t241372, uint32_t(1)); }); });
Value end_96463 = e_96462;
if (truthy(get(c2_96441, NM(3653), SITE(154883)))) {
{
(void)(end_96463 = ({ const Value t241373 = c2_96441; invoke(t241373, NM(3653), SITE(154884), nullptr, uint32_t(0)); }));
(void)({ const Value t241374 = side7_96458; set(get(end_96463, NM(741), SITE(154885)), NM(495), t241374, SITE(154886)); t241374; });
(void)({ const Value t241375 = e_96462; ({ const Value t241376[] = {end_96463}; invoke(t241375, NM(3635), SITE(154887), t241376, uint32_t(1)); }); });
}
}
(void)({ const Value t241377 = end_96463; ({ const Value t241378[] = {get(self, NM(3678), SITE(154888))}; invoke(t241377, NM(3635), SITE(154889), t241378, uint32_t(1)); }); });
}
}
(void)({ const Value t241379 = get(self, NM(3678), SITE(154890)); ({ const Value t241380[] = {get(self, NM(1056), SITE(154891))}; invoke(t241379, NM(3635), SITE(154892), t241380, uint32_t(1)); }); });
(void)({ const Value t241381 = self; invoke(t241381, NM(537), SITE(154893), nullptr, uint32_t(0)); });
return undefined;
}
// function 145659
Value w16959(const Call& c) { (void)c;   const Value old3_96550 = c.fn->held_()[0]; const Value o2_96551 = c.fn->held_()[1];   
{ try {
(void)({ const Value t241688 = old3_96550; invoke(t241688, NM(3562), SITE(155191), nullptr, uint32_t(0)); });
(void)({ const Value t241689 = o2_96551; invoke(t241689, NM(3562), SITE(155192), nullptr, uint32_t(0)); });
}
 catch (Thrown& t241687) { (void)t241687; 
} }
return undefined;
}
// set 145996
Value w16989(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t242130 = c[0]; if (t242130.undef()) t242130 = Value(object()); const Value t242131 = t242130; needObject(t242131); Value level2_96703 = get(t242131, NM(422), SITE(155591)); Value volume_96704 = get(t242131, NM(2329), SITE(155592)); Value mic_96705 = get(t242131, NM(726), SITE(155593)); 
if (!looseEqual(level2_96703, null)) {
(void)({ const Value t242133 = ({ const Value t242132[] = {Value(num(level2_96703)), Value(0.0), Value(1.6)}; call(G.lim6_4445, undefined, t242132, uint32_t(3)); }); set(self, NM(422), t242133, SITE(155594)); t242133; });
}
if (!looseEqual(volume_96704, null)) {
(void)({ const Value t242135 = ({ const Value t242134[] = {Value(num(volume_96704)), Value(0.0), Value(1.6)}; call(G.lim6_4445, undefined, t242134, uint32_t(3)); }); set(self, NM(2329), t242135, SITE(155595)); t242135; });
}
if (!looseEqual(mic_96705, null)) {
(void)({ const Value t242137 = ({ const Value t242136[] = {Value(double(i32(num(mic_96705)) | i32(0.0))), Value(0.0), Value(3.0)}; call(G.lim6_4445, undefined, t242136, uint32_t(3)); }); set(self, NM(726), t242137, SITE(155596)); t242137; });
}
(void)({ const Value t242138 = self; invoke(t242138, NM(363), SITE(155597), nullptr, uint32_t(0)); });
return undefined;
}
// function 146266
Value w17030(const Call& c) { (void)c;   const Value lim9_96817 = c.fn->held_()[0];  Value c3_96824 = c[0]; 
return Value(({ Value t242516 = get(c3_96824, NM(1041), SITE(155965)); less(t242516, add(lim9_96817, Value(0.001)), 2); }));
}
// slow 147995
Value w17230(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_97629 = c[0]; Value i_97630 = c[1]; 
Value h4_97631 = get(self, NM(120), SITE(158034)); Value dry6_97632 = get(self, NM(350), SITE(158035));
return ({ const Value t245056[] = {g_97629, get(self, NM(364), SITE(158036)), made(SHAPE(2385), {i_97630, (truthy(dry6_97632) ? null : Value(function(w17231, "", 1, {self}, 2))), (truthy(dry6_97632) ? Value(0.0) : ({ const Value t245057 = get(h4_97631, NM(273), SITE(158037)); truthy(t245057) ? t245057 : Value(0.0); })), (truthy(dry6_97632) ? Value(0.0) : ({ const Value t245058 = get(h4_97631, NM(1857), SITE(158038)); truthy(t245058) ? t245058 : Value(0.0); }))})}; call(G.slowed_6744, undefined, t245056, uint32_t(3)); });
}
// function 149801
Value w17413(const Call& c) { (void)c;   const Value o_98602 = c.fn->held_()[0];  Value q3_98603 = c[0]; Value i2_98604 = c[1]; 
return Value((std::fabs((num(q3_98603) - num(({ const Value t247759 = element(o_98602, i2_98604); !t247759.none() ? t247759 : Value((-1.0)); })))) > 0.004));
}
// side7 150667
bool f17516(Value c2_99022, Value p_99014) { 
return (!equal(element(c2_99022, 0.0), TX(1433)) || ({ double t249123 = std::fabs(num(({ const Value t249118 = ({ Value t249117 = get(p_99014, NM(3850), SITE(162228)); element(t249117, num(({ const Value t249115 = c2_99022; ({ const Value t249116[] = {Value(1.0), Value((-1.0))}; invoke(t249115, NM(211), SITE(162229), t249116, uint32_t(2)); }); }))); }); !t249118.none() ? t249118 : Value(0.0); }))); (t249123 >= std::fabs(num(({ const Value t249122 = ({ Value t249121 = get(p_99014, NM(3850), SITE(162230)); element(t249121, double(i32(num(({ const Value t249119 = c2_99022; ({ const Value t249120[] = {Value(1.0), Value((-1.0))}; invoke(t249119, NM(211), SITE(162231), t249120, uint32_t(2)); }); }))) ^ i32(1.0))); }); !t249122.none() ? t249122 : Value(0.0); })))); }));
}
Value w17516(const Call& c) { (void)c; const Value p_99014 = c.fn->held_()[0]; return Value(f17516(c[0], p_99014)); }
// moved 151539
Value w17557(const Call& c) { (void)c;     Value x_99124 = c[0]; 
return Value(!!truthy(get(get(get(x_99124, NM(77), SITE(162453)), NM(1984), SITE(162454)), NM(48), SITE(162455))));
}
// tease 151547
Value w17560(const Call& c) { (void)c;      
return TX(14354);
}
// log 151764
Value w17624(const Call& c) { (void)c;     Value x_99184 = c[0]; Value k_99185 = c[1]; 
return glue({TX(14619), (equal(k_99185, TX(14602)) ? TX(14620) : TX(14621)), (truthy(get(get(x_99184, NM(181), SITE(162512)), NM(1194), SITE(162513))) ? TX(14622) : TX(2))});
}
// lines 151797
Value w17634(const Call& c) { Globals& G = *now_; (void)c;     Value x_99191 = c[0]; 
return ({ Arr* t249406 = array(10); t249406->push(listed({TX(2), TX(14641)})); t249406->push(listed({TX(2886), TX(14642), TX(14393)})); t249406->push(listed({TX(14387), TX(14643), TX(14479)})); t249406->push(listed({TX(2886), TX(14644), TX(14393)})); t249406->push(listed({TX(2885), TX(14398), TX(14645)})); t249406->push(listed({TX(2), TX(14646)})); t249406->push(listed({TX(14647), TX(14648), TX(14452)})); t249406->push(listed({TX(2), TX(14649), TX(14650)})); spread(t249406, (truthy(({ const Value t249409 = get(x_99191, NM(447), SITE(162522)); !truthy(t249409) ? t249409 : get(x_99191, NM(337), SITE(162523)); })) ? listed({listed({TX(2), glue({TX(14651), ({ const Value t249407[] = {get(x_99191, NM(447), SITE(162520))}; call(G.sec4_4577, undefined, t249407, uint32_t(1)); }), TX(14652), ({ const Value t249408[] = {get(x_99191, NM(337), SITE(162521))}; call(G.sec4_4577, undefined, t249408, uint32_t(1)); }), TX(14653)})})}) : Value(array()))); t249406->push(listed({TX(14387), TX(14654), TX(14655)})); Value{t249406}; });
}
// act 152143
Value w17737(const Call& c) { (void)c;     Value x_99288 = c[0]; Value k_99289 = c[1]; Value D9_99290 = c[2]; 
(void)({ const Value t249481 = TX(2963); set(get(get(x_99288, NM(77), SITE(162621)), NM(1984), SITE(162622)), NM(75), t249481, SITE(162623)); t249481; });
(void)({ const double t249482 = 1.0; set(get(x_99288, NM(181), SITE(162624)), NM(2002), Value(t249482), SITE(162625)); t249482; });
(void)({ const Value t249483 = D9_99290; ({ const Value t249484[] = {get(x_99288, NM(77), SITE(162626))}; invoke(t249483, NM(2504), SITE(162627), t249484, uint32_t(1)); }); });
return undefined;
}
// act 152279
Value w17769(const Call& c) { (void)c;     Value x_99331 = c[0]; Value k_99332 = c[1]; 
(void)({ Value t249526 = get(x_99331, NM(181), SITE(162707)); ({ const double t249525 = (equal(k_99332, TX(14374)) ? 1.0 : 0.0); set(t249526, NM(1194), Value(t249525), SITE(162708)); t249525; }); });
return undefined;
}
// function 152432
Value w17828(const Call& c) { (void)c;     Value x_99380 = c[0]; 
return Value(less(get(x_99380, NM(1998), SITE(162815)), Value(3.0), 1));
}
// function 153034
Value w17923(const Call& c) { (void)c;     Value x_99564 = c[0]; Value y_99565 = c[1]; 
return Value((num(x_99564) - num(y_99565)));
}
// stamp2 153059
Value w17933(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99586 = c[0]; 
return ({ double t249884 = ({ double t249883 = (num(get(s2_99586, NM(395), SITE(163023))) - 1.0); (t249883 * G.WEEKS_4598); }); add(Value(t249884), get(s2_99586, NM(1901), SITE(163024))); });
}
// ofWorth 153176
Value w17964(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99638 = c[0]; Value k_99639 = c[1]; 
return ({ const Value t249982[] = {Value((f4985(car3_99638) * num(k_99639)))}; call(G.round52_4605, undefined, t249982, uint32_t(1)); });
}
// jobsNow 153223
Value w17979(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99666 = c[0]; 
Value j_99667 = (truthy(({ const Value t250057[] = {s2_99666, Value(Jmin(0.75, ({ double t250059 = (0.36 + (num(get(s2_99666, NM(64), SITE(163126))) / 400.0)); (t250059 + (0.03 * num(({ const Value t250058 = get(s2_99666, NM(2076), SITE(163127)); truthy(t250058) ? t250058 : Value(0.0); })))); })))}; call(G.hit_4611, undefined, t250057, uint32_t(2)); })) ? f5004(s2_99666, undefined) : null);
return (truthy(j_99667) ? listed({j_99667}) : Value(array()));
}
// function 153427
Value w17984(const Call& c) { (void)c;     Value q2_99672 = c[0]; 
return Value((!equal(get(q2_99672, NM(135), SITE(163141)), TX(1226)) && !equal(get(q2_99672, NM(135), SITE(163142)), TX(3025))));
}
// function 153428
Value w17996(const Call& c) { (void)c;     Value q2_99684 = c[0]; 
return Value(equal(get(q2_99684, NM(135), SITE(163158)), TX(1285)));
}
// function 154210
Value w18167(const Call& c) { Globals& G = *now_; (void)c;     Value c3_99987 = c[0]; 
return Value((less(get(get(c3_99987, NM(1696), SITE(164023)), NM(12), SITE(164024)), Value(40.0), 1) && equal(get(({ Value t251256 = G.CARS4_4615; element(t251256, get(c3_99987, NM(110), SITE(164025))); }), NM(56), SITE(164026)), TX(2525))));
}
// skyText 154592
Value w18220(const Call& c) { (void)c;     Value e_100105 = c[0]; 
return (equal(({ Value t251507; t251507 = ({ const Value t251508 = get(e_100105, NM(321), SITE(164263)); if (t251508.none()) goto L251506; get(t251508, NM(103), SITE(164264)); }); L251506: t251507; }), TX(3231)) ? TX(15666) : (equal(({ Value t251504; t251504 = ({ const Value t251505 = get(e_100105, NM(321), SITE(164261)); if (t251505.none()) goto L251503; get(t251505, NM(103), SITE(164262)); }); L251503: t251504; }), TX(3232)) ? TX(15667) : TX(2)));
}
// function 154697
Value w18234(const Call& c) { Globals& G = *now_; (void)c;     const Value t251572 = listOf(c[0]); Value k_100131 = element(t251572, 0.0); Value v_100132 = element(t251572, 1.0); 
return glue({k_100131, TX(197), ({ const Value t251573[] = {v_100132}; call(G.money_4604, undefined, t251573, uint32_t(1)); })});
}
// function 156903
Value w18545(const Call& c) { Globals& G = *now_; (void)c;   const double u_100783 = num(c.fn->held_()[0]);  Value p_100786 = c[0]; 
if ((u_100783 < 0.52)) {
(void)({ const Value t253878 = p_100786; ({ const Value t253879[] = {Value(0.0), Value((0.16 - ((4.9 * u_100783) * u_100783))), Value(0.008), Value(0.014), TX(16217), Value(0.0)}; invoke(t253878, NM(216), SITE(166871), t253879, uint32_t(6)); }); });
} else {
if ((u_100783 < 1.1)) {
{
double f3_100787 = ((u_100783 - 0.52) / 0.58);
(void)({ const Value t253880 = p_100786; ({ const Value t253881[] = {Value(0.0), Value(((-G.DEEP5_4894) + 0.2)), Value((0.12 * f3_100787)), Value((0.02 * f3_100787)), Value(0.0), glue({TX(16218), Value((0.6 * (1.0 - f3_100787))), TX(21)})}; invoke(t253880, NM(216), SITE(166872), t253881, uint32_t(6)); }); });
}
}
}
return undefined;
}
// lifting 156921
Value w18551(const Call& c) { Globals& G = *now_; (void)c;      
return G.lifting_4916;
}
// function 157295
Value w18579(const Call& c) { (void)c;     Value c2_100921 = c[0]; 
Value w_100922 = get(get(c2_100921, NM(1493), SITE(167202)), NM(341), SITE(167203));
(void)({ const Value t254265 = get(c2_100921, NM(1493), SITE(167204)); ({ Arr* t254266 = array(3); t254266->push(get(c2_100921, NM(7), SITE(167205))); t254266->push(made(SHAPE(2569), {({ const Value t254267 = get(get(c2_100921, NM(77), SITE(167206)), NM(0), SITE(167207)); truthy(t254267) ? t254267 : Value(0.0); }), Value(6500.0), Value((truthy(get(get(c2_100921, NM(77), SITE(167208)), NM(336), SITE(167209))) ? 1.0 : 0.0)), Value(0.0), Value(0.0), Value(0.0)})); spread(t254266, w_100922); const Value t254266r = invoke(t254265, NM(1955), SITE(167210), t254266->a, uint32_t(t254266->n)); keep(t254266); t254266r; }); });
const Value t254268 = listOf(w_100922); Value a2_100923 = element(t254268, 0.0); Value b_100924 = element(t254268, 1.0); Value W8_100925 = element(t254268, 2.0); Value H6_100926 = element(t254268, 3.0); double u_100927 = (Jmod(num(get(c2_100921, NM(122), SITE(167211))), 9.0) / 7.0);
if (truthy(get(get(c2_100921, NM(77), SITE(167212)), NM(3924), SITE(167213)))) {
{
(void)({ const Value t254269 = TX(16239); set(get(c2_100921, NM(7), SITE(167214)), NM(25), t254269, SITE(167215)); t254269; });
(void)({ const Value t254270 = get(c2_100921, NM(7), SITE(167216)); ({ const Value t254271[] = {add(a2_100923, Value(3.0)), add(b_100924, Value(3.0)), Value((num(W8_100925) - 6.0)), Value(17.0)}; invoke(t254270, NM(44), SITE(167217), t254271, uint32_t(4)); }); });
(void)({ const Value t254272 = get(c2_100921, NM(221), SITE(167218)); ({ const Value t254273[] = {add(a2_100923, Value((num(W8_100925) / 2.0))), add(b_100924, Value(15.0)), Value(function(w18580, "", 1, {c2_100921}, 2))}; invoke(t254272, NM(53), SITE(167219), t254273, uint32_t(3)); }); });
}
}
if ((u_100927 < 1.0)) {
{
(void)({ const Value t254274 = TX(16240); set(get(c2_100921, NM(7), SITE(167220)), NM(25), t254274, SITE(167221)); t254274; });
(void)({ const Value t254275 = get(c2_100921, NM(7), SITE(167222)); ({ const Value t254276[] = {({ Value t254277 = add(a2_100923, Value(6.0)); add(t254277, Value(((num(W8_100925) - 12.0) * u_100927))); }), add(b_100924, Value(22.0)), Value(1.4), Value((num(H6_100926) - 36.0))}; invoke(t254275, NM(44), SITE(167223), t254276, uint32_t(4)); }); });
}
}
return undefined;
}
// lathe 157718
Value w18677(const Call& c) { Globals& G = *now_; (void)c;     Value p_101064 = c[0]; Value t_101065 = c[1]; Value t254512 = c[2]; if (t254512.undef()) t254512 = Value(object()); Value s2_101066 = t254512; 
(void)({ const Value t254513 = p_101064; ({ const Value t254514[] = {Value(0.56), Value(0.66), Value(0.5)}; invoke(t254513, NM(315), SITE(167467), t254514, uint32_t(3)); }); });
(void)({ const Value t254515 = p_101064; ({ const Value t254516[] = {Value(0.0), Value(0.0), Value(1.08), Value(0.7), ({ const Value t254517 = p_101064; ({ const Value t254518[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.7), listed({Value(0.0), TX(16253)}), listed({Value(1.0), TX(16254)})}; invoke(t254517, NM(236), SITE(167468), t254518, uint32_t(6)); }); })}; invoke(t254515, NM(126), SITE(167469), t254516, uint32_t(5)); }); });
(void)({ const Value t254519 = p_101064; ({ const Value t254520[] = {Value(0.06), Value(0.08), Value(0.42), Value(0.52), TX(16255)}; invoke(t254519, NM(126), SITE(167470), t254520, uint32_t(5)); }); });
(void)({ const Value t254521 = p_101064; ({ const Value t254522[] = {Value(0.58), Value(0.08), Value(0.42), Value(0.52), TX(16255)}; invoke(t254521, NM(126), SITE(167471), t254522, uint32_t(5)); }); });
(void)({ const Value t254523 = p_101064; ({ const Value t254524[] = {Value(0.44), Value(0.36), Value(0.014), G.BRASS_4962}; invoke(t254523, NM(112), SITE(167472), t254524, uint32_t(4)); }); });
(void)({ const Value t254525 = p_101064; ({ const Value t254526[] = {Value(0.62), Value(0.36), Value(0.014), G.BRASS_4962}; invoke(t254525, NM(112), SITE(167473), t254526, uint32_t(4)); }); });
(void)({ const Value t254527 = p_101064; ({ const Value t254528[] = {Value((-0.04)), Value(0.7), Value(1.2), Value(0.035), TX(16256)}; invoke(t254527, NM(126), SITE(167474), t254528, uint32_t(5)); }); });
(void)({ const Value t254529 = p_101064; ({ const Value t254530[] = {Value((-0.02)), Value(0.735), Value(1.15), Value(0.3), TX(16257)}; invoke(t254529, NM(126), SITE(167475), t254530, uint32_t(5)); }); });
for (Walk t254531(listed({Value(0.12), Value(0.9)})); t254531.next();) { Value a2_101070 = t254531.now();
(void)({ const Value t254532 = p_101064; ({ const Value t254533[] = {a2_101070, Value(0.735), Value(0.12), Value(0.07), TX(16258)}; invoke(t254532, NM(126), SITE(167476), t254533, uint32_t(5)); }); });
}
(void)({ const Value t254534 = p_101064; ({ const Value t254535[] = {Value(0.05), Value(0.8), Value(1.04), Value(0.055), TX(16259)}; invoke(t254534, NM(126), SITE(167477), t254535, uint32_t(5)); }); });
(void)({ const Value t254536 = p_101064; ({ const Value t254537[] = {listed({listed({Value(0.08), Value(0.845)}), listed({Value(1.06), Value(0.845)})}), TX(16260), Value(0.008)}; invoke(t254536, NM(183), SITE(167478), t254537, uint32_t(3)); }); });
(void)({ const Value t254538 = p_101064; ({ const Value t254539[] = {Value(0.02), Value(0.855), Value(0.34), Value(0.23), ({ const Value t254540 = p_101064; ({ const Value t254541[] = {Value(0.0), Value(0.855), Value(0.0), Value(1.085), listed({Value(0.0), TX(16261)}), listed({Value(1.0), TX(16262)})}; invoke(t254540, NM(236), SITE(167479), t254541, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t254538, NM(126), SITE(167480), t254539, uint32_t(7)); }); });
(void)({ const Value t254542 = p_101064; ({ const Value t254543[] = {Value((-0.02)), Value(0.8), Value(0.07), Value(0.27), TX(16263), Value(1.0), Value(0.02)}; invoke(t254542, NM(126), SITE(167481), t254543, uint32_t(7)); }); });
(void)({ const Value t254544 = p_101064; ({ const Value t254545[] = {TX(16264), Value(0.19), Value(0.99), Value(0.036), TX(7081)}; invoke(t254544, NM(122), SITE(167482), t254545, uint32_t(5)); }); });
(void)({ const Value t254546 = p_101064; ({ const Value t254547[] = {Value(0.1), Value(0.92), Value(0.018), G.INK10_4949}; invoke(t254546, NM(112), SITE(167483), t254547, uint32_t(4)); }); });
(void)({ const Value t254548 = p_101064; ({ const Value t254549[] = {Value(0.17), Value(0.92), Value(0.018), G.INK10_4949}; invoke(t254548, NM(112), SITE(167484), t254549, uint32_t(4)); }); });
double w_101067 = (truthy(get(s2_101066, NM(363), SITE(167485))) ? (num(t_101065) * 31.0) : 0.4); double r_101068 = 0.062;
(void)({ const Value t254550 = p_101064; ({ const Value t254551[] = {Value(0.36), Value((0.975 - r_101068)), Value(0.07), Value((2.0 * r_101068)), TX(6091), Value(1.0), Value(0.008)}; invoke(t254550, NM(126), SITE(167486), t254551, uint32_t(7)); }); });
{ double n3_101071 = 0.0;
for (; (n3_101071 < 3.0); (n3_101071 = (n3_101071 + 1.0))) {
{
double y_101072 = (0.975 + ((std::sin((w_101067 + (({ double t254553 = n3_101071; (t254553 * num(G.TAU71_4945)); }) / 3.0))) * r_101068) * 0.72));
if ((std::cos((w_101067 + (({ double t254554 = n3_101071; (t254554 * num(G.TAU71_4945)); }) / 3.0))) > (-0.2))) {
(void)({ const Value t254555 = p_101064; ({ const Value t254556[] = {Value(0.425), Value((y_101072 - 0.012)), Value(0.03), Value(0.024), TX(6980)}; invoke(t254555, NM(126), SITE(167487), t254556, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t254557 = p_101064; ({ const Value t254558[] = {Value(0.43), Value(0.95), Value(0.16), Value(0.05), (truthy(get(s2_101066, NM(363), SITE(167488))) ? TX(4228) : TX(16265)), Value(1.0)}; invoke(t254557, NM(126), SITE(167489), t254558, uint32_t(6)); }); });
if (truthy(get(s2_101066, NM(363), SITE(167490)))) {
(void)({ const Value t254559 = p_101064; ({ const Value t254560[] = {listed({listed({Value(0.43), Value((0.975 + (0.012 * std::sin(w_101067))))}), listed({Value(0.59), Value((0.975 + (0.012 * std::sin(w_101067))))})}), TX(4070), Value(0.006)}; invoke(t254559, NM(183), SITE(167491), t254560, uint32_t(3)); }); });
}
double X_101069 = (truthy(get(s2_101066, NM(363), SITE(167492))) ? (0.56 - (0.1 * Jmod((num(t_101065) * 0.16), 1.0))) : 0.62);
(void)({ const Value t254561 = p_101064; ({ const Value t254562[] = {Value((X_101069 - 0.02)), Value(0.855), Value(0.2), Value(0.05), TX(16266)}; invoke(t254561, NM(126), SITE(167493), t254562, uint32_t(5)); }); });
(void)({ const Value t254563 = p_101064; ({ const Value t254564[] = {Value(X_101069), Value(0.905), Value(0.1), Value(0.07), TX(3980)}; invoke(t254563, NM(126), SITE(167494), t254564, uint32_t(5)); }); });
(void)({ const Value t254565 = p_101064; ({ const Value t254566[] = {listed({listed({Value(X_101069), Value(0.965)}), listed({Value((X_101069 - 0.035)), Value(0.968)})}), TX(3758), Value(0.016)}; invoke(t254565, NM(183), SITE(167495), t254566, uint32_t(3)); }); });
(void)({ const Value t254567 = p_101064; ({ const Value t254568[] = {Value(X_101069), Value(0.77), Value(0.15), Value(0.085), TX(16267)}; invoke(t254567, NM(126), SITE(167496), t254568, uint32_t(5)); }); });
(void)({ const Value t254569 = p_101064; ({ const Value t254570[] = {Value((X_101069 + 0.05)), Value(0.81), Value(0.035), Value(0.0), G.STEEL10_4966, Value(0.01)}; invoke(t254569, NM(112), SITE(167497), t254570, uint32_t(6)); }); });
(void)({ const Value t254571 = p_101064; ({ const Value t254572[] = {Value((X_101069 + 0.05)), Value(0.81), Value(0.01), G.STEEL10_4966, Value(0.0)}; invoke(t254571, NM(112), SITE(167498), t254572, uint32_t(5)); }); });
(void)({ const Value t254573 = p_101064; ({ const Value t254574[] = {Value(0.9), Value(0.855), Value(0.15), Value(0.14), TX(16268), Value(1.0), Value(0.02)}; invoke(t254573, NM(126), SITE(167499), t254574, uint32_t(7)); }); });
(void)({ const Value t254575 = p_101064; ({ const Value t254576[] = {Value(0.84), Value(0.965), Value(0.07), Value(0.02), G.STEEL10_4966}; invoke(t254575, NM(126), SITE(167500), t254576, uint32_t(5)); }); });
(void)({ const Value t254577 = p_101064; ({ const Value t254578[] = {Value(1.08), Value(0.975), Value(0.04), Value(0.0), G.STEEL10_4966, Value(0.01)}; invoke(t254577, NM(112), SITE(167501), t254578, uint32_t(6)); }); });
(void)({ const Value t254579 = p_101064; ({ const Value t254580[] = {listed({listed({Value(1.0), Value(1.04)}), listed({Value(0.86), Value(1.14)}), listed({Value(0.66), Value(1.1)})}), TX(3980), Value(0.016)}; invoke(t254579, NM(255), SITE(167502), t254580, uint32_t(3)); }); });
(void)({ const Value t254581 = p_101064; ({ const Value t254582[] = {listed({listed({Value(0.62), Value(1.12)}), listed({Value(0.7), Value(1.13)}), listed({Value(0.72), Value(1.05)}), listed({Value(0.6), Value(1.04)})}), G.GREEN5_4963}; invoke(t254581, NM(221), SITE(167503), t254582, uint32_t(2)); }); });
if (truthy(get(s2_101066, NM(363), SITE(167504)))) {
{
(void)({ const Value t254583 = p_101064; ({ const Value t254584[] = {Value(0.62), Value(0.98), Value(0.3), listed({Value(255.0), Value(226.0), Value(150.0)}), Value(0.5), Value(0.2)}; invoke(t254583, NM(314), SITE(167505), t254584, uint32_t(6)); }); });
{ double n3_101073 = 0.0;
for (; (n3_101073 < 4.0); (n3_101073 = (n3_101073 + 1.0))) {
{
Value u_101074 = f58(t_101065, 1.3, n3_101073, Value(4.0), undefined);
(void)({ const Value t254586 = p_101064; ({ const Value t254587[] = {Value(((X_101069 - 0.03) + (num(u_101074) * 0.05))), Value((0.95 - (num(u_101074) * 0.19))), Value((0.012 + (0.006 * double(i32(n3_101073) & i32(1.0))))), Value(n3_101073), Value((n3_101073 + 4.4)), TX(16269), Value(0.005)}; invoke(t254586, NM(175), SITE(167506), t254587, uint32_t(7)); }); });
}
} }
}
}
{ double n3_101075 = 0.0;
for (; (n3_101075 < 7.0); (n3_101075 = (n3_101075 + 1.0))) {
(void)({ const Value t254589 = p_101064; ({ const Value t254590[] = {Value((0.4 + (n3_101075 * 0.045))), Value(0.745), Value(0.013), Value(n3_101075), Value((n3_101075 + 4.0)), TX(16270), Value(0.004)}; invoke(t254589, NM(175), SITE(167507), t254590, uint32_t(7)); }); });
} }
return undefined;
}
// function 158310
Value w18733(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101236 = c[0]; 
double a2_101237 = (truthy(get(get(c2_101236, NM(77), SITE(167791)), NM(3435), SITE(167792))) ? 0.5 : (num(get(c2_101236, NM(122), SITE(167790))) * 1.9)); double R3_101238 = 1.08; double Y_101239 = ({ Value t255055 = get(get(c2_101236, NM(2206), SITE(167793)), NM(88), SITE(167794)); (num(t255055) - ({ double t255054 = (G.HIGH6_4954 - 0.45); (t255054 * num(get(get(c2_101236, NM(2206), SITE(167795)), NM(135), SITE(167796)))); })); });
(void)({ const Value t255056 = get(c2_101236, NM(221), SITE(167797)); ({ const Value t255057[] = {({ const Value t255058 = c2_101236; ({ const Value t255059[] = {get(get(c2_101236, NM(633), SITE(167798)), NM(2156), SITE(167799))}; invoke(t255058, NM(83), SITE(167800), t255059, uint32_t(1)); }); }), Value(Y_101239), Value(function(w18734, "", 1, {Value(a2_101237), Value(R3_101238)}, 2))}; invoke(t255056, NM(53), SITE(167801), t255057, uint32_t(3)); }); });
return undefined;
}
// hauled 158511
Value w18767(const Call& c) { Globals& G = *now_; (void)c;     Value a2_101357 = c[0]; Value b_101358 = c[1]; 
return ({ const Value t255275 = ({ const Value t255274[] = {a2_101357, b_101358}; call(G.tugs_4926, undefined, t255274, uint32_t(2)); }); ({ const Value t255276[] = {Value(function(w18768, "", 1, {}, 2))}; invoke(t255275, NM(16), SITE(167988), t255276, uint32_t(1)); }); });
}
// function 158605
Value w18785(const Call& c) { (void)c;   const Value P14_101389 = c.fn->held_()[0];  Value p_101393 = c[0]; 
return ({ const Value t255386 = p_101393; ({ const Value t255387[] = {Value((num(get(P14_101389, NM(447), SITE(168060))) - 0.3)), Value(1.2), Value(function(w18786, "", 1, {}, 2))}; invoke(t255386, NM(431), SITE(168061), t255387, uint32_t(3)); }); });
}
// S18 159281
Value w18905(const Call& c) { Globals& G = *now_; (void)c;     Value t_101582 = c[0]; Value a2_101583 = c[1]; Value b_101584 = c[2]; 
return ({ const Value t255900[] = {Value(({ double t255901 = (num(t_101582) - num(a2_101583)); (t255901 / (num(b_101584) - num(a2_101583))); }))}; call(G.ease16_5037, undefined, t255900, uint32_t(1)); });
}
// function 159392
Value w18922(const Call& c) { (void)c;   const Value p_101613 = c.fn->held_()[0];  Value q2_101619 = c[0]; Value n3_101620 = c[1]; 
(void)({ const Value t256047 = p_101613; ({ const Value t256048[] = {q2_101619, Value(0.14), Value((0.735 - (num(n3_101620) * 0.05))), Value(0.036), TX(4245), TX(12)}; invoke(t256047, NM(122), SITE(168589), t256048, uint32_t(6)); }); });
return undefined;
}
// shell4 159443
Value w18931(const Call& c) { (void)c;     Value p_101644 = c[0]; 
(void)({ const Value t256122 = p_101644; ({ const Value t256123[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4030)}; invoke(t256122, NM(126), SITE(168623), t256123, uint32_t(5)); }); });
(void)({ const Value t256124 = p_101644; ({ const Value t256125[] = {Value(0.1), Value(0.09), Value(function(w18932, "", 1, {}, 2)), Value(0.0), Value(1.0), Value(1.0)}; invoke(t256124, NM(431), SITE(168624), t256125, uint32_t(6)); }); });
(void)({ const Value t256126 = p_101644; ({ const Value t256127[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4230), Value(0.006)}; invoke(t256126, NM(183), SITE(168625), t256127, uint32_t(3)); }); });
(void)({ const Value t256128 = p_101644; ({ const Value t256129[] = {listed({listed({Value(0.14), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4230), Value(0.006)}; invoke(t256128, NM(183), SITE(168626), t256129, uint32_t(3)); }); });
(void)({ const Value t256130 = p_101644; ({ const Value t256131[] = {Value(0.19), Value(0.025), Value(0.13), Value(0.07), TX(4228), Value(1.0), Value(0.004)}; invoke(t256130, NM(126), SITE(168627), t256131, uint32_t(7)); }); });
(void)({ const Value t256132 = p_101644; ({ const Value t256133[] = {TX(4243), Value(0.255), Value(0.063), Value(0.03), TX(4311)}; invoke(t256132, NM(122), SITE(168628), t256133, uint32_t(5)); }); });
(void)({ const Value t256134 = p_101644; ({ const Value t256135[] = {TX(16473), Value(0.255), Value(0.034), Value(0.024), TX(4311)}; invoke(t256134, NM(122), SITE(168629), t256135, uint32_t(5)); }); });
return undefined;
}
// function 160125
Value w18999(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101814 = c[0]; 
const Value t256613 = c2_101814; needObject(t256613); Value P14_101815 = get(t256613, NM(633), SITE(168993)); Value g_101816 = ({ const Value t256614[] = {TX(4339), ({ const Value t256615[] = {P14_101815}; call(G.door3_5079, undefined, t256615, uint32_t(1)); }), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t256614, uint32_t(3)); }); Value h4_101817 = ({ const Value t256616[] = {TX(2880), get(P14_101815, NM(447), SITE(168994))}; construct(G.Way2_4929, t256616, uint32_t(2)); }); double x_101818 = (num(get(P14_101815, NM(447), SITE(168995))) - 0.75);
(void)({ const Value t256619 = ({ const Value t256617 = g_101816; ({ const Value t256618[] = {Value(x_101818), Value(1.0)}; invoke(t256617, NM(918), SITE(168996), t256618, uint32_t(2)); }); }); ({ const Value t256620[] = {Value(1.0)}; invoke(t256619, NM(644), SITE(168997), t256620, uint32_t(1)); }); });
Value t0_101819 = get(g_101816, NM(122), SITE(168998));
(void)({ const Value t256623 = ({ const Value t256621 = g_101816; ({ const Value t256622[] = {TX(470), Value(2.6)}; invoke(t256621, NM(922), SITE(168999), t256622, uint32_t(2)); }); }); ({ const Value t256624[] = {TX(762), Value(1.6)}; invoke(t256623, NM(922), SITE(169000), t256624, uint32_t(2)); }); });
Value t1_101820 = get(g_101816, NM(122), SITE(169001));
(void)({ const Value t256628 = ({ const Value t256625 = g_101816; ({ const Value t256626[] = {({ const Value t256627[] = {P14_101815}; call(G.door3_5079, undefined, t256627, uint32_t(1)); }), Value(0.8), made(SHAPE(883), {made(SHAPE(85), {listed({Value(0.1), Value(0.16)}), listed({Value(0.3), Value((-0.3))})})})}; invoke(t256625, NM(918), SITE(169002), t256626, uint32_t(3)); }); }); ({ const Value t256629[] = {Value(1.0)}; invoke(t256628, NM(75), SITE(169003), t256629, uint32_t(1)); }); });
(void)({ const Value t256640 = ({ const Value t256638 = ({ const Value t256636 = ({ const Value t256634 = ({ const Value t256632 = ({ const Value t256630 = h4_101817; ({ const Value t256631[] = {Value((num(t0_101819) - 0.2))}; invoke(t256630, NM(935), SITE(169004), t256631, uint32_t(1)); }); }); ({ const Value t256633[] = {Value((-1.0))}; invoke(t256632, NM(644), SITE(169005), t256633, uint32_t(1)); }); }); ({ const Value t256635[] = {TX(61), Value(2.6)}; invoke(t256634, NM(922), SITE(169006), t256635, uint32_t(2)); }); }); ({ const Value t256637[] = {TX(926), Value(1.6)}; invoke(t256636, NM(922), SITE(169007), t256637, uint32_t(2)); }); }); ({ const Value t256639[] = {TX(959), Value(1.4)}; invoke(t256638, NM(922), SITE(169008), t256639, uint32_t(2)); }); }); invoke(t256640, NM(75), SITE(169009), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {({ const Value t256641[] = {g_101816, h4_101817}; call(G.longest_4930, undefined, t256641, uint32_t(2)); }), listed({listed({add(t0_101819, Value(0.2)), TX(4339), TX(16539)})}), listed({listed({t1_101820, TX(3937), Value((-10.0)), Value(0.3)})}), Value(function(w19000, "at", 1, {g_101816, h4_101817, t1_101820}, 2))});
}
// function 160230
Value w19033(const Call& c) { (void)c;   const Value when_101903 = c.fn->held_()[0];  Value q2_101905 = c[0]; 
return ({ const bool t256925 = !equal(({ Value t256921; t256921 = ({ const Value t256922 = get(q2_101905, NM(425), SITE(169195)); if (t256922.none()) goto L256920; get(t256922, NM(56), SITE(169196)); }); L256920: t256921; }), TX(1285)); !t256925 ? Value(t256925) : ({ const bool t256924 = !truthy(when_101903); t256924 ? Value(t256924) : ({ const Value t256923[] = {q2_101905}; call(when_101903, undefined, t256923, uint32_t(1)); }); }); });
}
// key 160575
Value w19086(const Call& c) { (void)c;      
return TX(16609);
}
// onseat 160959
Value w19156(const Call& c) { (void)c;     Value p_102218 = c[0]; Value x_102219 = c[1]; Value y_102220 = c[2]; Value bottle2_102221 = c[3]; 
(void)({ const Value t257737 = p_102218; ({ const Value t257738[] = {Value((num(x_102219) - 0.9)), Value((num(y_102220) - 0.7)), Value(1.8), Value(1.4), TX(3779), Value(0.0)}; invoke(t257737, NM(126), SITE(169669), t257738, uint32_t(6)); }); });
(void)({ const Value t257739 = p_102218; ({ const Value t257740[] = {x_102219, y_102220, Value(function(w19157, "", 1, {bottle2_102221}, 2))}; invoke(t257739, NM(431), SITE(169670), t257740, uint32_t(3)); }); });
return undefined;
}
// function 162645
Value w19332(const Call& c) { (void)c;      
return Value(1.0);
}
// function 162922
Value w19366(const Call& c) { (void)c;   const Value b_102786 = c.fn->held_()[0];  Value v_102788 = c[0]; Value i_102789 = c[1]; 
return ({ const Value t259035 = ({ const Value t259033 = b_102786; ({ const Value t259034[] = {i_102789}; invoke(t259033, NM(3747), SITE(170699), t259034, uint32_t(1)); }); }); ({ const Value t259036[] = {v_102788}; invoke(t259035, NM(179), SITE(170700), t259036, uint32_t(1)); }); });
}
// function 163885
Value w19500(const Call& c) { (void)c;   const Value run9_103086 = c.fn->held_()[0];  Value b_103173 = c[0]; 
return Value((std::fabs((num(get(run9_103086, NM(853), SITE(172184))) - num(b_103173))) * 1.6));
}
// low9 164220
double f19574(double n3_103367, Value car3_103362) { Globals& G = *now_; 
return (Jround((num(({ const Value t261118[] = {Value(((n3_103367 - num(get(car3_103362, NM(6), SITE(172765)))) / n3_103367))}; call(G.clamp43_5228, undefined, t261118, uint32_t(1)); })) * 10.0)) / 10.0);
}
// card 164289
Value w19578(const Call& c) { (void)c;     Value p_103385 = c[0]; Value x_103386 = c[1]; Value y_103387 = c[2]; Value w_103388 = c[3]; Value l_103389 = c[4]; Value t261156 = c[5]; if (t261156.undef()) t261156 = Value(0.0); Value tilt2_103390 = t261156; 
return ({ const Value t261157 = p_103385; ({ const Value t261158[] = {x_103386, y_103387, Value(function(w19579, "", 1, {w_103388, l_103389}, 2)), tilt2_103390}; invoke(t261157, NM(431), SITE(172808), t261158, uint32_t(4)); }); });
}
// over 165417
Value w19756(const Call& c) { Globals& G = *now_; (void)c;     Value p_103974 = c[0]; Value c2_103975 = c[1]; 
Value l_103976 = ({ const Value t262447 = G.lot3_5325; ({ const Value t262448[] = {c2_103975}; invoke(t262447, NM(801), SITE(173613), t262448, uint32_t(1)); }); }); Value G16_103977 = ({ const Value t262449 = G.lot3_5325; ({ const Value t262450[] = {c2_103975}; invoke(t262449, NM(204), SITE(173614), t262450, uint32_t(1)); }); }); Value X_103978 = ({ const Value t262451 = G.lot3_5325; ({ const Value t262452[] = {l_103976}; invoke(t262451, NM(379), SITE(173615), t262452, uint32_t(1)); }); }); Value T4_103979 = get(c2_103975, NM(830), SITE(173616));
(void)({ const Value t262455 = ({ const Value t262453 = G.lot3_5325; ({ const Value t262454[] = {l_103976}; invoke(t262453, NM(881), SITE(173617), t262454, uint32_t(1)); }); }); ({ const Value t262456[] = {Value(function(w19757, "", 2, {c2_103975, p_103974}, 2))}; invoke(t262455, NM(21), SITE(173618), t262456, uint32_t(1)); }); });

(void)({ const Value t262457 = p_103974; ({ const Value t262458[] = {TX(16961), X_103978, Value(3.24), Value(0.43), f19759(listed({Value(255.0), Value(226.0), Value(150.0)}), G16_103977)}; invoke(t262457, NM(122), SITE(173619), t262458, uint32_t(5)); }); });
(void)({ const Value t262459 = p_103974; ({ const Value t262460[] = {TX(16962), X_103978, Value(2.86), Value(0.2), f19759(listed({Value(255.0), Value(240.0), Value(214.0)}), G16_103977), TX(11), Value(600.0)}; invoke(t262459, NM(122), SITE(173620), t262460, uint32_t(7)); }); });
if (less(G16_103977, Value(0.01), 1)) {
{
{ double i_103994 = 0.0;
for (; (i_103994 < 15.0); (i_103994 = (i_103994 + 1.0))) {
for (Walk t262462(listed({Value(2.67), Value(3.67)})); t262462.next();) { Value y_103995 = t262462.now();
(void)({ const Value t262463 = p_103974; ({ const Value t262464[] = {Value(({ double t262465 = (num(X_103978) - 1.62); (t262465 + (i_103994 * 0.2315)); })), y_103995, Value(0.034), f19759(listed({Value(255.0), Value(232.0), Value(170.0)}), G16_103977), Value(0.0)}; invoke(t262463, NM(112), SITE(173621), t262464, uint32_t(5)); }); });
}
} }
(void)({ const Value t262466 = p_103974; ({ const Value t262467[] = {X_103978, Value(3.17), Value(2.6), listed({Value(255.0), Value(170.0), Value(110.0)}), Value((0.3 * num(G16_103977))), Value(1.3)}; invoke(t262466, NM(314), SITE(173622), t262467, uint32_t(6)); }); });
}
}
Value P14_103981 = ({ const Value t262468 = G.lot3_5325; ({ const Value t262469[] = {l_103976}; invoke(t262468, NM(881), SITE(173623), t262469, uint32_t(1)); }); }); Value cols_103982 = listed({TX(4073), TX(16963), TX(16964), TX(16965)});
{ double n3_103996 = 0.0;
for (; ({ double t262471 = (n3_103996 + 1.0); less(Value(t262471), lengthOf(P14_103981, SITE(173624)), 0); }); (n3_103996 = (n3_103996 + 1.0))) {
{ double i_103997 = 1.0;
for (; (i_103997 < 14.0); (i_103997 = (i_103997 + 1.0))) {
{
double u_103998 = (i_103997 / 14.0); Value a2_103999 = ({ const Value t262473[] = {element(P14_103981, n3_103996), element(P14_103981, (n3_103996 + 1.0)), Value(u_103998)}; call(G.mix34_5286, undefined, t262473, uint32_t(3)); }); double y_104000 = (4.5 - (((0.62 * 4.0) * u_103998) * (1.0 - u_103998))); double o_104001 = ((({ double t262478 = (num(({ const Value t262474 = G.lot3_5325; ({ const Value t262475[] = {c2_103975, Value(n3_103996)}; invoke(t262474, NM(101), SITE(173625), t262475, uint32_t(2)); }); })) * (1.0 - u_103998)); Jmax(t262478, (num(({ const Value t262476 = G.lot3_5325; ({ const Value t262477[] = {c2_103975, Value((n3_103996 + 1.0))}; invoke(t262476, NM(101), SITE(173626), t262477, uint32_t(2)); }); })) * u_103998)); }) * 0.75) + 0.13); double w2_104002 = ({ double t262482 = (0.05 * std::sin(({ double t262480 = ({ double t262479 = (num(T4_103979) * 2.1); (t262479 + (i_103997 * 1.7)); }); (t262480 + n3_103996); }))); (t262482 + (0.03 * std::sin(({ double t262481 = (num(T4_103979) * 3.7); (t262481 + i_103997); })))); });
(void)({ Value t262487 = get(p_103974, NM(7), SITE(173628)); ({ const Value t262486 = ({ const Value t262484 = element(cols_103982, Jmod(({ double t262483 = i_103997; (t262483 + n3_103996); }), 4.0)); ({ const Value t262485[] = {regex(TX(6636), "g"), Value(function(w19761, "", 1, {Value(o_104001)}, 2))}; invoke(t262484, NM(1537), SITE(173627), t262485, uint32_t(2)); }); }); set(t262487, NM(25), t262486, SITE(173629)); t262486; }); });
(void)({ const Value t262488 = get(p_103974, NM(7), SITE(173630)); invoke(t262488, NM(159), SITE(173631), nullptr, uint32_t(0)); });
(void)({ const Value t262489 = get(p_103974, NM(7), SITE(173632)); ({ const Value t262490[] = {Value((num(a2_103999) - 0.09)), Value(y_104000)}; invoke(t262489, NM(166), SITE(173633), t262490, uint32_t(2)); }); });
(void)({ const Value t262491 = get(p_103974, NM(7), SITE(173634)); ({ const Value t262492[] = {add(a2_103999, Value(0.09)), Value((y_104000 - 0.01))}; invoke(t262491, NM(165), SITE(173635), t262492, uint32_t(2)); }); });
(void)({ const Value t262493 = get(p_103974, NM(7), SITE(173636)); ({ const Value t262494[] = {add(a2_103999, Value(w2_104002)), Value((y_104000 - 0.26))}; invoke(t262493, NM(165), SITE(173637), t262494, uint32_t(2)); }); });
(void)({ const Value t262495 = get(p_103974, NM(7), SITE(173638)); invoke(t262495, NM(164), SITE(173639), nullptr, uint32_t(0)); });
(void)({ const Value t262496 = get(p_103974, NM(7), SITE(173640)); invoke(t262496, NM(161), SITE(173641), nullptr, uint32_t(0)); });
}
} }
} }
double H6_103983 = (num(get(element(l_103976, 3.0), NM(235), SITE(173642))) - 3.2); Value w_103984 = ({ const Value t262497[] = {get(c2_103975, NM(122), SITE(173643)), Value(0.5), Value(0.7)}; call(G.st_5288, undefined, t262497, uint32_t(3)); });
if (truthy(w_103984)) {
{
(void)({ const Value t262498 = p_103974; ({ const Value t262499[] = {w_103984, Value(function(w19762, "", 1, {Value(H6_103983)}, 2))}; invoke(t262498, NM(984), SITE(173644), t262499, uint32_t(2)); }); });
}
}
(void)({ const Value t262500 = l_103976; ({ const Value t262501[] = {Value(function(w19763, "", 2, {c2_103975, p_103974}, 2))}; invoke(t262500, NM(21), SITE(173645), t262501, uint32_t(1)); }); });
return undefined;
}
// function 165636
Value w19782(const Call& c) { (void)c;     Value p2_104089 = c[0]; 
return ({ const Value t262835 = p2_104089; ({ const Value t262836[] = {Value(0.0), Value((-1.1)), Value(1.1), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.5), Value(0.6)}; invoke(t262835, NM(314), SITE(173861), t262836, uint32_t(6)); }); });
}
// function 166340
Value w19849(const Call& c) { Globals& G = *now_; (void)c;   const Value T4_104402 = c.fn->held_()[0];  Value p2_104406 = c[0]; 
(void)({ const Value t263825 = p2_104406; ({ const Value t263826[] = {Value(0.0), Value(0.0), Value(1.0), TX(17094)}; invoke(t263825, NM(112), SITE(174841), t263826, uint32_t(4)); }); });
(void)({ const Value t263827 = p2_104406; ({ const Value t263828[] = {Value(0.0), Value(0.0), Value(0.86), TX(4039), G.INK17_5340, Value(0.02)}; invoke(t263827, NM(112), SITE(174842), t263828, uint32_t(6)); }); });
{ double n3_104411 = 0.0;
for (; (n3_104411 < 12.0); (n3_104411 = (n3_104411 + 1.0))) {
{
double a2_104412 = (({ double t263830 = n3_104411; (t263830 * num(G.TAU82_5339)); }) / 12.0); double l_104413 = (truthy(Jmod(n3_104411, 3.0)) ? 0.1 : 0.18);
(void)({ const Value t263831 = p2_104406; ({ const Value t263832[] = {listed({listed({Value((std::sin(a2_104412) * 0.8)), Value((std::cos(a2_104412) * 0.8))}), listed({Value((std::sin(a2_104412) * (0.8 - l_104413))), Value((std::cos(a2_104412) * (0.8 - l_104413)))})}), TX(17095), Value((truthy(Jmod(n3_104411, 3.0)) ? 0.04 : 0.07))}; invoke(t263831, NM(183), SITE(174843), t263832, uint32_t(3)); }); });
}
} }
double sec7_104407 = std::floor(num(T4_104402)); double f3_104408 = (num(T4_104402) - sec7_104407); double m3_104409 = (47.0 + (sec7_104407 / 60.0));
(void)f19850(((9.0 + (m3_104409 / 60.0)) / 12.0), 0.46, 0.1, TX(17096), MISSING, p2_104406);
(void)f19850((m3_104409 / 60.0), 0.7, 0.07, TX(17096), MISSING, p2_104406);
(void)f19850(((sec7_104407 + ((f3_104408 < 0.12) ? ((f3_104408 / 0.12) + (0.25 * std::sin(((f3_104408 / 0.12) * M_PI)))) : 1.0)) / 60.0), 0.74, 0.025, TX(4140), 0.16, p2_104406);
(void)({ const Value t263833 = p2_104406; ({ const Value t263834[] = {Value(0.0), Value(0.0), Value(0.055), TX(17096), Value(0.0)}; invoke(t263833, NM(112), SITE(174844), t263834, uint32_t(5)); }); });
return undefined;
}
// shadow 166451
Value w19862(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_104491 = c[0]; Value a2_104492 = c[1]; Value b_104493 = c[2]; Value w_104494 = c[3]; Value d_104495 = c[4]; Value t264009 = c[5]; if (t264009.undef()) t264009 = Value(0.5); Value al_104496 = t264009; 
const Value t264012 = listOf(({ const Value t264010 = self; ({ const Value t264011[] = {n3_104491, a2_104492, b_104493, Value(0.0)}; invoke(t264010, NM(826), SITE(174970), t264011, uint32_t(4)); }); })); Value X_104497 = element(t264012, 0.0); Value Y_104498 = element(t264012, 1.0); Value k_104499 = get(get(self, NM(171), SITE(174971)), NM(135), SITE(174972));
(void)({ Value t264015 = get(self, NM(7), SITE(174973)); Value t264016 = add(X_104497, Value((({ Value t264013 = element(get(get(self, NM(171), SITE(174974)), NM(1058), SITE(174975)), n3_104491); (num(t264013) - (num(get(self, NM(4), SITE(174976))) / 2.0)); }) * 0.012))); Value t264017 = add(Y_104498, Value(3.0)); double t264018 = (num(w_104494) * num(k_104499)); double t264019 = ({ double t264014 = (num(d_104495) * num(k_104499)); (t264014 * G.F5_5345); }); f1760(t264015, t264016, t264017, Value(t264018), Value(t264019), listed({Value(18.0), Value(9.0), Value(4.0)}), al_104496); });
return undefined;
}
// function 166562
Value w19894(const Call& c) { (void)c;   const double w_104589 = num(c.fn->held_()[0]); const double h4_104590 = num(c.fn->held_()[1]); const Value col_104619 = c.fn->held_()[2]; const Value more7_104621 = c.fn->held_()[3]; const Value r_104618 = c.fn->held_()[4];  Value p_104622 = c[0]; 
return ({ const Value t264231 = p_104622; ({ const Value t264232[] = {Value((-0.012)), Value(0.0), Value(function(w19895, "", 1, {Value(w_104589), Value(h4_104590), col_104619, more7_104621}, 2)), r_104618}; invoke(t264231, NM(431), SITE(175079), t264232, uint32_t(4)); }); });
}
// calendar 167213
Value w19979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104868 = c[0]; 
const Value t264989 = listOf(G.CAL_5399); Value a2_104869 = element(t264989, 0.0); Value y_104870 = element(t264989, 1.0); Value w_104871 = element(t264989, 2.0); Value raced2_104872 = ({ const Value t264990[] = {get(get(self, NM(217), SITE(175655)), NM(2276), SITE(175656))}; construct(global(NM(454), SITE(175657)), t264990, uint32_t(1)); });
(void)({ const Value t264991 = p_104868; ({ const Value t264992[] = {add(a2_104869, Value(0.005)), Value((num(y_104870) - 0.006)), w_104871, Value((1.42 * num(w_104871))), TX(17093), Value(0.0)}; invoke(t264991, NM(126), SITE(175658), t264992, uint32_t(6)); }); });
(void)({ const Value t264993 = p_104868; ({ const Value t264994[] = {a2_104869, y_104870, Value(function(w19980, "", 1, {raced2_104872, self}, 2)), Value(0.0), w_104871}; invoke(t264993, NM(431), SITE(175659), t264994, uint32_t(5)); }); });
{ double n3_104879 = 0.0;
for (; ({ double t264997 = n3_104879; (t264997 < ({ double t264996 = G.WEEKS2_5403; (t264996 - G.LEFT3_5404); })); }); (n3_104879 = (n3_104879 + 1.0))) {
(void)({ const Value t264998 = self; ({ const Value t264999[] = {p_104868, Value(n3_104879), Value(1.0)}; invoke(t264998, NM(467), SITE(175660), t264999, uint32_t(3)); }); });
} }
return undefined;
}
// function 167803
Value w20059(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_105280 = truthy(c.fn->held_()[0]); const Value on13_105281 = c.fn->held_()[1];  Value p4_105286 = c[0]; 
(void)({ const Value t265912 = p4_105286; ({ const Value t265913[] = {Value(0.03), Value(0.12), Value(0.5), Value(0.42), ({ const Value t265914 = p4_105286; ({ const Value t265915[] = {Value(0.0), Value(0.12), Value(0.0), Value(0.54), listed({Value(0.0), TX(17351)}), listed({Value(1.0), TX(17352)})}; invoke(t265914, NM(236), SITE(176100), t265915, uint32_t(6)); }); }), G.INK20_5413, Value(0.03)}; invoke(t265912, NM(126), SITE(176101), t265913, uint32_t(7)); }); });
(void)({ const Value t265916 = p4_105286; ({ const Value t265917[] = {Value(0.08), Value(0.18), Value(0.4), Value(0.3), (dead2_105280 ? TX(17353) : TX(17354)), G.INK20_5413, Value(0.03)}; invoke(t265916, NM(126), SITE(176102), t265917, uint32_t(7)); }); });
if (!dead2_105280) {
{
(void)({ const Value t265918 = p4_105286; ({ const Value t265919[] = {TX(17355), Value(0.28), Value(0.3), Value(0.11), TX(17356), TX(11), Value(600.0)}; invoke(t265918, NM(122), SITE(176103), t265919, uint32_t(7)); }); });
(void)({ const Value t265920 = p4_105286; ({ const Value t265921[] = {Value(0.14), Value(0.25), Value(0.28), Value(0.012), TX(17357), Value(0.0)}; invoke(t265920, NM(126), SITE(176104), t265921, uint32_t(6)); }); });
}
} else {
if (less(on13_105281, Value(0.0), 1)) {
(void)({ const Value t265922 = p4_105286; ({ const Value t265923[] = {Value((0.28 - (0.18 * num(on13_105281)))), Value(0.33), Value((0.36 * num(on13_105281))), Value(0.008), TX(17358), Value(0.0)}; invoke(t265922, NM(126), SITE(176105), t265923, uint32_t(6)); }); });
}
}
(void)({ const Value t265924 = p4_105286; ({ const Value t265925[] = {listed({listed({Value(0.12), Value(0.44)}), listed({Value(0.2), Value(0.36)})}), TX(5406), Value(0.02)}; invoke(t265924, NM(183), SITE(176106), t265925, uint32_t(3)); }); });
return undefined;
}
// heardcard 167862
Value w20066(const Call& c) { (void)c;     Value q2_105299 = c[0]; 
return made(SHAPE(2735), {Value(6.2), Value((-0.12)), Value(7.6), listed({TX(3316), Value(2.2), Value(16.0)}), listed({Value(226.0), Value(218.0), Value(204.0)}), listed({listed({Value(1.7), TX(693), Value((-2.0)), Value(0.4)}), listed({Value(4.4), TX(693), Value((-4.0)), Value(0.4)}), listed({Value(0.6), TX(4593), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w20067, "back", 1, {}, 2)), Value(function(w20069, "live", 2, {}, 2))});
}
// live 167879
Value w20069(const Call& c) { Globals& G = *now_; (void)c;     Value p_105309 = c[0]; Value t_105310 = c[1]; 
double f3_105311 = ({ double t265973 = (0.05 * num(({ const Value t265972[] = {Value((num(t_105310) * 2.3))}; call(G.sin9_5418, undefined, t265972, uint32_t(1)); }))); (t265973 * (less(t_105310, Value(6.0), 0) ? 1.0 : 0.0)); });
(void)({ const Value t265974 = p_105309; ({ const Value t265975[] = {Value(2.13), Value(0.96), Value(function(w20070, "", 1, {Value(f3_105311)}, 2)), Value((-0.02))}; invoke(t265974, NM(431), SITE(176130), t265975, uint32_t(4)); }); });
(void)({ const Value t265976[] = {p_105309, t_105310, TX(2880), listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.5), Value(3.72)}), listed({Value(9.0), Value(3.72)})}), ({ Obj* t265977 = object(3); t265977->put(NM(114), Value((-1.0))); t265977->put(NM(113), (less(t_105310, Value(4.0), 0) ? TX(61) : TX(470))); copyInto(t265977, (less(t_105310, Value(4.0), 1) ? made(SHAPE(883), {made(SHAPE(2582), {listed({({ const Value t265978[] = {Value(0.1), Value(0.5), ({ const Value t265979[] = {t_105310, Value(4.0), Value(4.5)}; call(G.st3_5370, undefined, t265979, uint32_t(3)); })}; call(G.mix38_5415, undefined, t265978, uint32_t(3)); }), ({ const Value t265980[] = {Value((-0.4)), Value((-0.22)), ({ const Value t265981[] = {t_105310, Value(4.0), Value(4.5)}; call(G.st3_5370, undefined, t265981, uint32_t(3)); })}; call(G.mix38_5415, undefined, t265980, uint32_t(3)); })}), Value(0.12)})}) : Value(0.0))); Value{t265977}; })}; call(G.walk3_5424, undefined, t265976, uint32_t(5)); });
return undefined;
}
// function 168335
Value w20147(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105510 = c[0]; 
(void)({ const Value t266489 = p2_105510; ({ const Value t266490[] = {Value(0.0), Value(0.0), Value(1.15), Value(0.72), TX(7023), G.INK20_5413, Value(0.01)}; invoke(t266489, NM(126), SITE(176344), t266490, uint32_t(7)); }); });
{ Box* i_105511 = box(Value(0.0));
for (bool t266491 = false;; t266491 = true) { if (t266491) { i_105511 = box(i_105511->v); (i_105511->v = Value((num(i_105511->v) + 1.0)));
 } if (!less(i_105511->v, Value(7.0), 0)) break;
(void)({ const Value t266492 = p2_105510; ({ const Value t266493[] = {Value((0.12 + (num(i_105511->v) * 0.15))), Value(0.16), Value(function(w20148, "", 1, {Value(reinterpret_cast<uint64_t>(i_105511), 0)}, 2)), Value(0.0)}; invoke(t266492, NM(431), SITE(176345), t266493, uint32_t(4)); }); });
} }
return undefined;
}
// put 168796
Value w20228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_105701 = c[0]; 
(void)({ const Value t267117 = get(self, NM(82), SITE(176568)); ({ const Value t267118[] = {TX(4822), get(d_105701, NM(37), SITE(176569))}; invoke(t267117, NM(2356), SITE(176570), t267118, uint32_t(2)); }); });
if (({ Value t267122 = ({ Value t267120; t267120 = ({ const Value t267121 = get(self, NM(217), SITE(176571)); if (t267121.none()) goto L267119; get(t267121, NM(193), SITE(176572)); }); L267119: t267120; }); equal(t267122, get(d_105701, NM(193), SITE(176573))); })) {
return undefined;
}
Value E2_105702 = ({ const Value t267127 = ({ const Value t267123 = G.SHOW2_5449; const Value t267124 = element(t267123, ({ const Value t267125[] = {d_105701}; call(G.pick5_5450, undefined, t267125, uint32_t(1)); })); ({ const Value t267126[] = {d_105701}; call(t267124, t267123, t267126, uint32_t(1)); }); }); set(self, NM(426), t267127, SITE(176574)); t267127; }); Value P14_105703 = made(SHAPE(2764), {add(get(E2_105702, NM(75), SITE(176575)), Value(0.5)), ({ const Value t267129 = ({ const Value t267128 = get(E2_105702, NM(2116), SITE(176576)); truthy(t267128) ? t267128 : Value(array()); }); ({ const Value t267130[] = {Value(function(w20229, "", 1, {}, 2))}; invoke(t267129, NM(16), SITE(176577), t267130, uint32_t(1)); }); }), ({ const Value t267131 = get(E2_105702, NM(552), SITE(176578)); truthy(t267131) ? t267131 : Value(array()); }), listed({listed({Value(0.0), ({ const Value t267132 = get(E2_105702, NM(909), SITE(176579)); truthy(t267132) ? t267132 : TX(2880); })})})});
(void)({ const Value t267137 = ({ Arr* t267133 = array(1); spread(t267133, ({ const Value t267134[] = {({ const Value t267135 = get(P14_105703, NM(2116), SITE(176580)); ({ const Value t267136[] = {Value(function(w20230, "", 1, {}, 2))}; invoke(t267135, NM(16), SITE(176581), t267136, uint32_t(1)); }); })}; construct(global(NM(454), SITE(176582)), t267134, uint32_t(1)); })); Value{t267133}; }); set(self, NM(1896), t267137, SITE(176583)); t267137; });
(void)({ const Value t267138 = self; ({ const Value t267139[] = {d_105701, P14_105703, Value(true)}; invoke(t267138, NM(1188), SITE(176584), t267139, uint32_t(3)); }); });
return undefined;
}
// function 168851
Value w20241(const Call& c) { (void)c;   const Value E2_105743 = c.fn->held_()[0]; const Value t_105745 = c.fn->held_()[1];  Value p2_105749 = c[0]; 
return ({ const Value t267221 = E2_105743; ({ const Value t267222[] = {p2_105749, t_105745}; invoke(t267221, NM(790), SITE(176702), t267222, uint32_t(2)); }); });
}
// FACE3 168894
Value w20246(const Call& c) { (void)c;     Value f3_105767 = c[0]; 
double n3_105768 = (0.115 + ((0.035 * (num(get(f3_105767, NM(532), SITE(176715))) - 1.0)) * 4.0)); double b_105769 = (truthy(get(f3_105767, NM(181), SITE(176716))) ? 0.37 : 0.39); Value s2_105770 = get(f3_105767, NM(1136), SITE(176717)); double j_105771 = (truthy(get(f3_105767, NM(142), SITE(176719))) ? (0.05 * num(get(f3_105767, NM(142), SITE(176718)))) : 0.0);
return glue({TX(17521), Value((b_105769 + 0.01)), TX(1654), Value(b_105769), TX(17522), Value((b_105769 - 0.045)), TX(17523), Value((b_105769 - 0.02)), TX(17524), Value((b_105769 + (n3_105768 * 0.55))), TX(17525), Value((b_105769 + n3_105768)), TX(197), Value(((-0.115) - (0.025 * num(s2_105770)))), TX(1525), Value(((b_105769 + n3_105768) + 0.005)), TX(197), Value(((-0.16) - (0.02 * num(s2_105770)))), TX(197), Value((b_105769 + 0.015)), TX(197), Value(((-0.165) - (0.008 * num(s2_105770)))), TX(1525), Value((b_105769 + 0.028)), TX(17526), Value(((b_105769 + 0.042) - (0.02 * num(s2_105770)))), TX(17527), Value((b_105769 + 0.02)), TX(17528), Value((b_105769 - 0.002)), TX(17529), Value(((b_105769 + 0.04) - (0.016 * num(s2_105770)))), TX(17530), Value(((b_105769 + 0.02) - (0.015 * num(s2_105770)))), TX(17531), Value((b_105769 - 0.025)), TX(17532), Value((b_105769 - 0.008)), TX(17533), Value((b_105769 + 0.03)), TX(17534), Value((b_105769 - 0.03)), TX(197), Value(((-0.5) - (0.01 * num(s2_105770)))), TX(17535), Value(((-0.54) - j_105771)), TX(17536), Value((((-0.485) - j_105771) - (0.03 * num(s2_105770)))), TX(1525), Value((0.09 + (0.03 * num(s2_105770)))), TX(197), Value(((-0.5) - j_105771)), TX(197), Value((0.12 + (0.02 * num(s2_105770)))), TX(17537)});
}
// function 169339
Value w20285(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105975 = c[0]; 
return ({ const Value t267633[] = {p2_105975, TX(2), Value(object())}; call(G.box4_1542, undefined, t267633, uint32_t(3)); });
}
// bus 169834
Value w20378(const Call& c) { (void)c;      
return made(SHAPE(1036), {Value(4.4), Value(0.42), listed({Value(196.0), Value(184.0), Value(166.0)}), listed({listed({Value(3.4), Value(1.1), Value(1.5), Value(1.2), listed({Value(255.0), Value(210.0), Value(150.0)}), Value(0.35)}), listed({Value(1.4), Value(1.7), Value(2.0), Value(1.0), listed({Value(226.0), Value(236.0), Value(240.0)}), Value(0.22)})}), listed({listed({Value(0.6), TX(4403), Value((-6.0)), Value(0.5)}), listed({Value(2.2), TX(4403), Value((-9.0)), Value(0.7)}), listed({Value(1.2), TX(4593), Value((-19.0)), Value(0.1), Value(0.9)})}), Value(function(w20379, "back", 3, {}, 2)), Value(function(w20383, "live", 3, {}, 2)), Value(function(w20384, "over", 1, {}, 2))});
}
// function 169874
Value w20381(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_106191 = c.fn->held_()[0];  Value p2_106192 = c[0]; 
return ({ const Value t268374[] = {p2_106192, made(SHAPE(570), {(less(a2_106191, Value(1.5), 0) ? TX(3856) : TX(17276))})}; call(G.mug_1532, undefined, t268374, uint32_t(2)); });
}
// dawn 170176
Value w20434(const Call& c) { (void)c;      
return f6005(0.0);
}
// function 170653
Value w20518(const Call& c) { Globals& G = *now_; (void)c;     Value p_106579 = c[0]; Value w_106580 = c[1]; Value h4_106581 = c[2]; Value q3_106582 = c[3]; 
bool out10_106583 = less(({ Value t269414; t269414 = ({ const Value t269415 = get(q3_106582, NM(217), SITE(177695)); if (t269415.none()) goto L269413; get(t269415, NM(115), SITE(177696)); }); L269413: t269414; }), Value(20.0), 1);
(void)({ const Value t269416 = p_106579; ({ const Value t269417[] = {Value((-0.1)), Value((-0.1)), add(w_106580, Value(0.2)), add(h4_106581, Value(0.2)), TX(17913), Value(0.0)}; invoke(t269416, NM(126), SITE(177697), t269417, uint32_t(6)); }); });
(void)({ const Value t269418 = p_106579; ({ const Value t269419[] = {Value((-0.1)), Value((-0.1)), add(w_106580, Value(0.2)), Value((num(h4_106581) * 0.2)), ({ const Value t269420 = p_106579; ({ const Value t269421[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_106581) * 0.14)), listed({Value(0.0), TX(17914)}), listed({Value(1.0), TX(17915)})}; invoke(t269420, NM(236), SITE(177698), t269421, uint32_t(6)); }); }), Value(0.0)}; invoke(t269418, NM(126), SITE(177699), t269419, uint32_t(6)); }); });
(void)({ const Value t269422 = p_106579; ({ const Value t269423[] = {listed({listed({Value(0.06), Value((num(h4_106581) * 0.14))}), listed({Value(0.98), Value((num(h4_106581) * 0.14))}), listed({Value(0.98), Value((num(h4_106581) * 0.92))}), listed({Value(0.3), Value((num(h4_106581) * 0.92))})}), ({ const Value t269424 = p_106579; ({ const Value t269425[] = {Value(0.0), Value((num(h4_106581) * 0.14)), Value(0.6), h4_106581, listed({Value(0.0), TX(17916)}), listed({Value(0.6), TX(17917)}), listed({Value(1.0), TX(17918)})}; invoke(t269424, NM(236), SITE(177700), t269425, uint32_t(7)); }); }), G.INK21_5468, Value(0.008)}; invoke(t269422, NM(221), SITE(177701), t269423, uint32_t(4)); }); });
(void)({ const Value t269426 = p_106579; ({ const Value t269427[] = {listed({listed({Value(0.4), Value((num(h4_106581) * 0.16))}), listed({Value(0.55), Value((num(h4_106581) * 0.16))}), listed({Value(0.72), Value((num(h4_106581) * 0.9))}), listed({Value(0.57), Value((num(h4_106581) * 0.9))})}), TX(17919), Value(0.0)}; invoke(t269426, NM(221), SITE(177702), t269427, uint32_t(3)); }); });
(void)({ const Value t269428 = p_106579; ({ const Value t269429[] = {listed({listed({Value(0.0), Value((num(h4_106581) * 0.13))}), listed({Value(1.1), Value((num(h4_106581) * 0.13))}), listed({Value(1.1), Value((num(h4_106581) * 0.16))}), listed({Value(0.0), Value((num(h4_106581) * 0.16))})}), TX(234), Value(0.0)}; invoke(t269428, NM(221), SITE(177703), t269429, uint32_t(3)); }); });
for (Walk t269430(listed({listed({Value(0.0), Value(0.92)}), listed({Value(0.004), Value(0.4)}), listed({Value((-0.003)), Value(0.3)})})); t269430.next();) { const Value t269431 = listOf(t269430.now()); Value d_106584 = element(t269431, 0.0); Value al_106585 = element(t269431, 1.0);
(void)({ const Value t269432 = p_106579; ({ const Value t269433[] = {TX(17621), add(Value(0.56), d_106584), add(Value(((num(h4_106581) * 0.5) - 0.06)), d_106584), Value(0.25), glue({TX(17920), al_106585, TX(21)}), TX(11), Value(500.0)}; invoke(t269432, NM(122), SITE(177704), t269433, uint32_t(7)); }); });
}
{ double i_106586 = 0.0;
for (; (i_106586 < 70.0); (i_106586 = (i_106586 + 1.0))) {
(void)({ const Value t269435 = p_106579; ({ const Value t269436[] = {Value((0.36 + (0.42 * num(({ const Value t269437[] = {Value(i_106586), Value(1.0)}; call(G.hash_226, undefined, t269437, uint32_t(2)); }))))), Value(({ double t269439 = ((num(h4_106581) * 0.5) - 0.08); (t269439 + (0.22 * num(({ const Value t269438[] = {Value(i_106586), Value(2.0)}; call(G.hash_226, undefined, t269438, uint32_t(2)); })))); })), Value(0.006), Value(0.004), TX(17921), Value(0.0)}; invoke(t269435, NM(126), SITE(177705), t269436, uint32_t(6)); }); });
} }
{ double i_106587 = 0.0;
for (; (i_106587 < 14.0); (i_106587 = (i_106587 + 1.0))) {
(void)({ const Value t269441 = p_106579; ({ const Value t269442[] = {Value((0.38 + (0.36 * num(({ const Value t269443[] = {Value(i_106587), Value(7.0)}; call(G.hash_226, undefined, t269443, uint32_t(2)); }))))), Value(({ double t269445 = ((num(h4_106581) * 0.5) - 0.08); (t269445 - (0.08 * num(({ const Value t269444[] = {Value(i_106587), Value(8.0)}; call(G.hash_226, undefined, t269444, uint32_t(2)); })))); })), Value(0.0022), TX(17922), Value(0.0)}; invoke(t269441, NM(112), SITE(177706), t269442, uint32_t(5)); }); });
} }
if (out10_106583) {
{
(void)({ const Value t269446 = p_106579; ({ const Value t269447[] = {Value(0.72), Value((num(h4_106581) * 0.02)), Value(0.16), Value(0.05), TX(1661), G.INK21_5468, Value(0.02)}; invoke(t269446, NM(126), SITE(177707), t269447, uint32_t(7)); }); });
(void)({ const Value t269448 = p_106579; ({ const Value t269449[] = {Value(0.8), Value(((num(h4_106581) * 0.02) + 0.025)), Value(0.014), TX(234)}; invoke(t269448, NM(112), SITE(177708), t269449, uint32_t(4)); }); });
}
}
return undefined;
}
// function 170776
Value w20541(const Call& c) { Globals& G = *now_; (void)c;     Value p_106653 = c[0]; Value w_106654 = c[1]; Value h4_106655 = c[2]; 
(void)({ const Value t269646[] = {p_106653, w_106654, h4_106655, ({ Obj* t269647 = object(3); copyInto(t269647, G.NIGHTFIELD_5510); t269647->put(NM(8), Value(0.34)); t269647->put(NM(412), TX(16657)); Value{t269647}; })}; call(G.FAR13_5519, undefined, t269646, uint32_t(4)); });
for (Walk t269648(listed({listed({Value(1.36), Value(0.62), Value(0.09)}), listed({Value(1.52), Value(0.46), Value(0.05)}), listed({Value(0.16), Value(0.5), Value(0.06)})})); t269648.next();) { const Value t269649 = listOf(t269648.now()); Value a2_106656 = element(t269649, 0.0); Value b_106657 = element(t269649, 1.0); Value r_106658 = element(t269649, 2.0);
(void)({ const Value t269650 = p_106653; ({ const Value t269651[] = {a2_106656, Value((num(h4_106655) * num(b_106657))), r_106658, TX(17951), Value(0.0)}; invoke(t269650, NM(112), SITE(177801), t269651, uint32_t(5)); }); });
}
return undefined;
}
// over 170784
Value w20544(const Call& c) { (void)c;     Value p_106666 = c[0]; Value t_106667 = c[1]; Value q3_106668 = c[2]; 
return ({ const Value t269658 = p_106666; ({ const Value t269659[] = {Value(1.36), Value((num(get(q3_106668, NM(200), SITE(177805))) * 0.62)), Value(0.5), listed({Value(255.0), Value(230.0), Value(176.0)}), Value(0.4)}; invoke(t269658, NM(314), SITE(177806), t269659, uint32_t(5)); }); });
}
// function 171240
Value w20646(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106980 = c[0]; 
(void)({ const Value t270355 = p2_106980; ({ const Value t270356[] = {Value((-0.13)), Value((-0.12)), Value(0.26), Value(0.24), TX(17899), G.INK21_5468, Value(0.002), Value(0.0016)}; invoke(t270355, NM(126), SITE(178141), t270356, uint32_t(8)); }); });
(void)({ const Value t270357 = p2_106980; ({ const Value t270358[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.003)})}), TX(18054), Value(0.002)}; invoke(t270357, NM(183), SITE(178142), t270358, uint32_t(3)); }); });
(void)({ const Value t270359 = p2_106980; ({ const Value t270360[] = {TX(17621), Value((-0.01)), Value(0.045), Value(0.06), TX(5342)}; invoke(t270359, NM(122), SITE(178143), t270360, uint32_t(5)); }); });
(void)({ const Value t270361[] = {p2_106980, TX(18055), Value((-0.05)), Value((-0.015)), Value(0.052), TX(1636)}; call(G.hand5_5512, undefined, t270361, uint32_t(6)); });
(void)({ const Value t270362 = p2_106980; ({ const Value t270363[] = {listed({listed({Value((-0.08)), Value((-0.035))}), listed({Value(0.07), Value((-0.03))})}), TX(1636), Value(0.003)}; invoke(t270362, NM(183), SITE(178144), t270363, uint32_t(3)); }); });
return undefined;
}
// function 171507
Value w20681(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_107090 = c[0]; 
(void)({ const Value t270717 = e_107090; invoke(t270717, NM(3572), SITE(178456), nullptr, uint32_t(0)); });
Value q2_107091 = ({ const Value t270718 = get(e_107090, NM(3548), SITE(178457)); ({ const Value t270719[] = {TX(13840)}; invoke(t270718, NM(3549), SITE(178458), t270719, uint32_t(1)); }); });
if (equal(q2_107091, get(self, NM(7), SITE(178459)))) {
return ({ const Value t270720 = self; invoke(t270720, NM(833), SITE(178460), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t270722; t270722 = get(({ const Value t270723 = q2_107091; if (t270723.none()) goto L270721; get(t270723, NM(2362), SITE(178461)); }), NM(135), SITE(178462)); L270721: t270722; }))) {
return ((({ Value t270727 = ({ const Value t270726 = global(NM(1028), SITE(178466)); invoke(t270726, NM(939), SITE(178467), nullptr, uint32_t(0)); }); (num(t270727) - num(get(self, NM(1964), SITE(178468)))); }) < 350.0) ? Value(0.0) : ({ const Value t270724 = self; ({ const Value t270725[] = {get(get(q2_107091, NM(2362), SITE(178463)), NM(135), SITE(178464))}; invoke(t270724, NM(1902), SITE(178465), t270725, uint32_t(1)); }); }));
}
if (truthy(({ Value t270729; t270729 = get(({ const Value t270730 = q2_107091; if (t270730.none()) goto L270728; get(t270730, NM(2362), SITE(178469)); }), NM(270), SITE(178470)); L270728: t270729; }))) {
return ({ const Value t270731 = self; invoke(t270731, NM(270), SITE(178471), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t270733; t270733 = get(({ const Value t270734 = q2_107091; if (t270734.none()) goto L270732; get(t270734, NM(2362), SITE(178472)); }), NM(75), SITE(178473)); L270732: t270733; }))) {
return ({ const Value t270735 = self; invoke(t270735, NM(833), SITE(178474), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t270742 = ({ const bool t270739 = equal(q2_107091, get(get(self, NM(1393), SITE(178475)), NM(82), SITE(178476))); t270739 ? Value(t270739) : ({ Value t270737; t270737 = get(({ const Value t270738 = q2_107091; if (t270738.none()) goto L270736; get(t270738, NM(2362), SITE(178477)); }), NM(2112), SITE(178478)); L270736: t270737; }); }); truthy(t270742) ? t270742 : ({ const Value t270740 = get(e_107090, NM(3548), SITE(178479)); ({ const Value t270741[] = {TX(18069)}; invoke(t270740, NM(3549), SITE(178480), t270741, uint32_t(1)); }); }); }))) {
(void)({ const Value t270743 = self; invoke(t270743, NM(494), SITE(178481), nullptr, uint32_t(0)); });
}
return undefined;
}
// close 171659
Value w20704(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(178743)))) {
return undefined;
}
(void)({ const bool t270960 = false; set(self, NM(101), Value(t270960), SITE(178744)); t270960; });
(void)({ Value t270962; t270962 = ({ const Value t270963 = get(get(self, NM(3526), SITE(178745)), NM(902), SITE(178746)); if (t270963.none()) goto L270961; invoke(t270963, NM(3967), SITE(178747), nullptr, uint32_t(0)); }); L270961: t270962; });
(void)({ Value t270965; t270965 = ({ const Value t270966 = get(get(self, NM(3526), SITE(178748)), NM(2158), SITE(178749)); if (t270966.none()) goto L270964; invoke(t270966, NM(944), SITE(178750), nullptr, uint32_t(0)); }); L270964: t270965; });
(void)({ const Value t270967 = get(get(self, NM(324), SITE(178751)), NM(18), SITE(178752)); ({ const Value t270968[] = {TX(18082)}; invoke(t270967, NM(2375), SITE(178753), t270968, uint32_t(1)); }); });
(void)({ const Value t270969 = get(self, NM(82), SITE(178754)); invoke(t270969, NM(2375), SITE(178755), nullptr, uint32_t(0)); });
(void)({ Value t270971; t270971 = ({ const Value t270972 = get(self, NM(3526), SITE(178756)); const Value t270973 = get(t270972, NM(2274), SITE(178757)); if (t270973.none()) goto L270970; ({ const Value t270974[] = {get(self, NM(2340), SITE(178758))}; call(t270973, t270972, t270974, uint32_t(1)); }); }); L270970: t270971; });
return undefined;
}
// coatIn 171676
Value w20707(const Call& c) { (void)c;     Value v_107137 = c[0]; 
return (truthy(({ const Value t270981 = regex(TX(6405), ""); ({ const Value t270982[] = {v_107137}; invoke(t270981, NM(210), SITE(178768), t270982, uint32_t(1)); }); })) ? Value(num(v_107137)) : v_107137);
}
// ctx 171771
Value w20728(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t271092 = G.tale_4872; ({ const Value t271093[] = {get(self, NM(77), SITE(178858))}; invoke(t271092, NM(1992), SITE(178859), t271093, uint32_t(1)); }); });
}
// lands 171823
Value w20739(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_107177 = get(G.Runs_4881, NM(939), SITE(178930));
if (truthy(r_107177)) {
(void)({ const Value t271158[] = {get(r_107177, NM(900), SITE(178931)), get(r_107177, NM(78), SITE(178932))}; call(G.useLands_4777, undefined, t271158, uint32_t(2)); });
}
return undefined;
}
// race 172045
Value w20766(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value run9_107225 = f5123(get(self, NM(77), SITE(179269)));
if (!truthy(run9_107225)) {
return undefined;
}
(void)({ const Value t271468 = self; invoke(t271468, NM(2103), SITE(179270), nullptr, uint32_t(0)); });
(void)({ const Value t271469 = listed({TX(2892)}); set(self, NM(53), t271469, SITE(179271)); t271469; });
(void)({ const Value t271470 = get(self, NM(3526), SITE(179272)); ({ const Value t271471[] = {run9_107225, made(SHAPE(2872), {Value(function(w20767, "began", 0, {self}, 2)), Value(function(w20768, "done", 1, {self}, 2))})}; invoke(t271470, NM(1784), SITE(179273), t271471, uint32_t(2)); }); });
return undefined;
}
// box10 172311
Value w20858(const Call& c) { (void)c;   const Value on13_107438 = c.fn->held_()[0];  Value x_107442 = c[0]; const Value t272215 = listOf(c[1]); Value y_107443 = element(t272215, 0.0); Value hh_107444 = element(t272215, 1.0); Value id_107445 = c[2]; Value t_107446 = c[3]; 
return glue({TX(4876), x_107442, TX(4877), y_107443, TX(18302), hh_107444, TX(18303), (truthy(({ const Value t272223 = on13_107438; ({ const Value t272224[] = {id_107445}; invoke(t272223, NM(277), SITE(180070), t272224, uint32_t(1)); }); })) ? TX(2415) : (truthy(({ const Value t272222 = ({ const Value t272218 = ({ const Value t272216 = on13_107438; ({ const Value t272217[] = {TX(2489)}; invoke(t272216, NM(277), SITE(180068), t272217, uint32_t(1)); }); }); !truthy(t272218) ? t272218 : Value(equal(id_107445, TX(572))); }); truthy(t272222) ? t272222 : ({ const Value t272221 = ({ const Value t272219 = on13_107438; ({ const Value t272220[] = {TX(5769)}; invoke(t272219, NM(277), SITE(180069), t272220, uint32_t(1)); }); }); !truthy(t272221) ? t272221 : Value(equal(id_107445, TX(2386))); }); })) ? TX(3235) : TX(2))), TX(4880), (truthy(t_107446) ? glue({TX(18304), add(x_107442, Value(15.0)), TX(4877), add(add(y_107443, Value((num(hh_107444) / 2.0))), Value(3.0)), TX(4840), (truthy(({ const Value t272225 = on13_107438; ({ const Value t272226[] = {id_107445}; invoke(t272225, NM(277), SITE(180071), t272226, uint32_t(1)); }); })) ? TX(2415) : TX(2)), TX(4798), t_107446, TX(18305)}) : TX(2))});
}
// curveOf 172602
Value w20944(const Call& c) { Globals& G = *now_; (void)c;     Value i_107606 = c[0]; 
Value t_107607 = ({ const Value t272775[] = {i_107606}; call(G.tuneOf_5592, undefined, t272775, uint32_t(1)); }); Value k_107608 = glue({get(t_107607, NM(1914), SITE(180628)), TX(488), get(t_107607, NM(1846), SITE(180629))});
Value s2_107609 = ({ const Value t272776 = G.store4_4339; ({ const Value t272777[] = {add(TX(13842), i_107606), null}; invoke(t272776, NM(176), SITE(180630), t272777, uint32_t(2)); }); });
return (truthy(({ const Value t272778 = s2_107609; !truthy(t272778) ? t272778 : Value(equal(get(s2_107609, NM(193), SITE(180632)), k_107608)); })) ? get(s2_107609, NM(1923), SITE(180631)) : null);
}
// function 172770
Value w20963(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const bool t272857 = equal(get(G.S36_5584, NM(1019), SITE(180727)), TX(38)); !t272857 ? Value(t272857) : ({ Value t272855; t272855 = ({ const Value t272856 = G.place8_5587; if (t272856.none()) goto L272854; get(t272856, NM(120), SITE(180728)); }); L272854: t272855; }); })) ? get(G.place8_5587, NM(2042), SITE(180726)) : null);
}
// owe 173374
Value w21002(const Call& c) { Globals& G = *now_; (void)c;     Value b_107697 = c[0]; 
(void)(G.owed_5651 = b_107697);
(void)({ const Value t273270[] = {Value(function(w21003, "", 0, {}, 2)), Value(80.0)}; call(global(NM(1030), SITE(181076)), undefined, t273270, uint32_t(2)); });
return undefined;
}
// function 174242
Value w21157(const Call& c) { Globals& G = *now_; (void)c;     Value k_107845 = c[0]; 
return glue({({ const Value t274037 = ({ Value t274035; t274035 = ({ const Value t274036 = element(G.SAY2_3312, k_107845); if (t274036.none()) goto L274034; element(t274036, 0.0); }); L274034: t274035; }); truthy(t274037) ? t274037 : TX(2); }), TX(2765), ({ Value t274041 = ({ const Value t274038 = element(get(element(G.SITES_3322, k_107845), NM(64), SITE(181877)), 0.0); invoke(t274038, NM(1980), SITE(181878), nullptr, uint32_t(0)); }); add(t274041, ({ const Value t274039 = get(element(G.SITES_3322, k_107845), NM(64), SITE(181879)); ({ const Value t274040[] = {Value(1.0)}; invoke(t274039, NM(211), SITE(181880), t274040, uint32_t(1)); }); })); }), (truthy(({ const Value t274042 = element(G.LANDOF_5586, k_107845); truthy(t274042) ? t274042 : get(element(G.SITES_3322, k_107845), NM(78), SITE(181881)); })) ? TX(2) : TX(18623))});
}
// way2 174281
Value w21182(const Call& c) { Globals& G = *now_; (void)c;     Value w_107880 = c[0]; 
return glue({TX(18790), w_107880, TX(18791), element(G.TURN_5809, w_107880), TX(18792)});
}
// labels 174384
Value w21228(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274417 = ({ const Value t274415 = G.shEl_5783; ({ const Value t274416[] = {TX(18880)}; invoke(t274415, NM(2372), SITE(182218), t274416, uint32_t(1)); }); }); ({ const Value t274418[] = {Value(function(w21229, "", 1, {}, 2))}; invoke(t274417, NM(21), SITE(182219), t274418, uint32_t(1)); }); });
}
// function 174578
Value w21240(const Call& c) { (void)c;   const Value v_107938 = c.fn->held_()[0];  Value x_107955 = c[0]; 
return Value(!equal(x_107955, v_107938));
}
// press 175027
Value w21355(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_108019 = call(G.here2_5846, undefined, nullptr, uint32_t(0));
if (!truthy(c2_108019)) {
return ({ const Value t274933[] = {call(G.first2_5847, undefined, nullptr, uint32_t(0))}; call(G.point_5845, undefined, t274933, uint32_t(1)); });
}
(void)({ const Value t274934[] = {Value(function(w21356, "", 0, {c2_108019}, 2))}; call(G.keep3_5848, undefined, t274934, uint32_t(1)); });
return undefined;
}
// take2 175888
static Sleeper g21397(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value q2_108082 = c[0]; 
{ bool t275138 = false; Value t275137; try {
if (truthy(get(q2_108082, NM(458), SITE(182892)))) {
{
(void)(G.m2_5887 = null);
(void)(G.open10_5888 = Value(0.0));
(void)(G.buf_5890 = Value(array()));
(void)(G.move2_5891 = Value(array()));
co_return undefined;
}
}
if (truthy(get(q2_108082, NM(371), SITE(182893)))) {
{
(void)(G.m2_5887 = null);
(void)(G.open10_5888 = Value(0.0));
(void)(G.buf_5890 = listed({listed({TX(205), get(get(q2_108082, NM(371), SITE(182894)), NM(115), SITE(182895))})}));
(void)(G.move2_5891 = Value(array()));
if (truthy(get(get(q2_108082, NM(371), SITE(182896)), NM(321), SITE(182897)))) {
(void)({ const Value t275139[] = {Value(1000000000.0)}; call(G.from2_3989, undefined, t275139, uint32_t(1)); });
}
{ bool t275142 = false; Value t275141; try {
if (truthy(({ const Value t275143 = get(global(NM(4079), SITE(182898)), NM(4080), SITE(182899)); !truthy(t275143) ? t275143 : get(global(NM(4079), SITE(182900)), NM(3993), SITE(182901)); }))) {
(void)(co_await Wait{({ const Value t275144 = global(NM(2949), SITE(182902)); ({ const Value t275145[] = {({ const Value t275146 = listed({Value(400.0), Value(500.0), Value(600.0), Value(700.0)}); ({ const Value t275147[] = {Value(function(w21398, "", 1, {}, 2))}; invoke(t275146, NM(16), SITE(182903), t275147, uint32_t(1)); }); })}; invoke(t275144, NM(270), SITE(182904), t275145, uint32_t(1)); }); })});
}
}
 catch (Thrown& t275140) { t275142 = true; t275141 = t275140.v; } if (t275142) { 
} }
(void)(G.m2_5887 = ({ const Value t275148[] = {get(q2_108082, NM(371), SITE(182905)), G.say4_5893}; construct(G.Maker_3991, t275148, uint32_t(2)); }));
(void)call(G.send_5894, undefined, nullptr, uint32_t(0));
}
}
if (truthy(({ const Value t275149 = get(q2_108082, NM(53), SITE(182906)); !truthy(t275149) ? t275149 : G.m2_5887; }))) {
(void)({ const Value t275150 = G.m2_5887; ({ const Value t275151[] = {get(q2_108082, NM(53), SITE(182907))}; invoke(t275150, NM(53), SITE(182908), t275151, uint32_t(1)); }); });
}
if (truthy(({ const Value t275152 = get(q2_108082, NM(930), SITE(182909)); !truthy(t275152) ? t275152 : G.m2_5887; }))) {
(void)({ const Value t275153 = G.m2_5887; ({ const Value t275154[] = {get(q2_108082, NM(930), SITE(182910))}; invoke(t275153, NM(930), SITE(182911), t275154, uint32_t(1)); }); });
}
if (truthy(({ const Value t275155 = get(q2_108082, NM(321), SITE(182912)); !truthy(t275155) ? t275155 : G.m2_5887; }))) {
{
(void)({ const Value t275156 = G.m2_5887; ({ const Value t275157[] = {get(get(q2_108082, NM(321), SITE(182913)), NM(121), SITE(182914))}; invoke(t275156, NM(490), SITE(182915), t275157, uint32_t(1)); }); });
(void)({ const Value t275158 = G.m2_5887; ({ const Value t275159[] = {get(q2_108082, NM(321), SITE(182916))}; invoke(t275158, NM(4081), SITE(182917), t275159, uint32_t(1)); }); });
}
}
(void)call(G.wake5_5896, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t275136) { t275138 = true; t275137 = t275136.v; } if (t275138) { Value e_108085 = t275137;
(void)({ const Value t275160[] = {listed({listed({TX(13387), ({ Value t275164 = add(get(e_108085, NM(2597), SITE(182919)), TX(197)); add(t275164, ({ const Value t275162 = ({ const Value t275161 = get(e_108085, NM(1492), SITE(182920)); truthy(t275161) ? t275161 : TX(2); }); ({ const Value t275163[] = {Value(0.0), Value(500.0)}; invoke(t275162, NM(211), SITE(182921), t275163, uint32_t(2)); }); })); })})})}; call(global(NM(2585), SITE(182918)), undefined, t275160, uint32_t(1)); });
} }
co_return undefined;
}
Value w21397(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21397(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf10() {}
extern const Place PLACES10[] = {{(const void*)f47, "townfolk.js:56 dressed"},
{(const void*)f69, "shadows.js:5 scatter"},
{(const void*)f126, "germanykit.js:6 art"}, {(const void*)w126, "germanykit.js:6 art"},
{(const void*)w142, "germanykit.js:21 gable"},
{(const void*)w199, "germanyview.js:108 function"},
{(const void*)w335, "road.js:135 function"},
{(const void*)w603, "figure.js:211 bigball"},
{(const void*)w922, "stationlocal.js:61 function"},
{(const void*)w1004, "stationlocal.js:120 function"},
{(const void*)w1039, "stationlocal.js:131 function"},
{(const void*)g1353, "stationmoonrest.js:37 function"}, {(const void*)w1353, "stationmoonrest.js:37 function"},
{(const void*)w1441, "stationmoon.js:31 function"},
{(const void*)w1515, "africabeasts.js:109 function"},
{(const void*)f1589, "carart.js:1224 go4"},
{(const void*)f1670, "carart.js:1423 turned3"},
{(const void*)w1764, "weatherview.js:22 function"},
{(const void*)f1986, "roadview.js:238 at14"},
{(const void*)w2050, "roadview.js:426 function"},
{(const void*)w2054, "roadview.js:427 function"},
{(const void*)f2079, "roadview.js:476 sunk"},
{(const void*)w2085, "roadview.js:483 r"},
{(const void*)f2095, "roadview.js:507 looks"}, {(const void*)w2095, "roadview.js:507 looks"},
{(const void*)w2120, "roadview.js:580 function"},
{(const void*)w2174, "roadview.js:663 function"},
{(const void*)f2180, "roadview.js:679 veh_"},
{(const void*)w2204, "roadview.js:728 function"},
{(const void*)w2313, "roadview.js:576 tracks"},
{(const void*)w2324, "roadview.js:698 function"},
{(const void*)w2330, "roadview.js:763 function"},
{(const void*)w2383, "alpsland.js:73 function"},
{(const void*)f2401, "nevadaview.js:76 haze2"},
{(const void*)w2577, "nevadacity.js:154 function"},
{(const void*)w2619, "africalittles.js:104 function"},
{(const void*)w2639, "africaview.js:100 hut5"},
{(const void*)f2659, "africaview.js:143 grav"},
{(const void*)f2660, "africaview.js:143 y"},
{(const void*)f2664, "stalls.js:26 stand3"},
{(const void*)f2678, "stalls.js:45 hung2"},
{(const void*)f2720, "asiaview.js:109 r"}, {(const void*)w2720, "asiaview.js:109 r"},
{(const void*)f2728, "asiaview.js:118 flush2"},
{(const void*)w2739, "asiaview.js:135 function"},
{(const void*)w2749, "asiaview.js:147 function"},
{(const void*)f2771, "asiaview.js:378 under12"},
{(const void*)w2800, "asiaplaces.js:70 function"},
{(const void*)f2951, "floridaplaces.js:61 stream3"},
{(const void*)w3270, "moonlockview.js:57 tint"},
{(const void*)w3370, "dreamview.js:174 function"},
{(const void*)f3376, "dreamview.js:190 rubble"},
{(const void*)f3379, "japankit.js:126 y"},
{(const void*)f3386, "japankit.js:141 lo"},
{(const void*)f3518, "japantokyo.js:206 poles"},
{(const void*)w3577, "japansights.js:39 function"},
{(const void*)w3643, "japancars.js:28 function"},
{(const void*)f3723, "portal.js:37 one8"},
{(const void*)f3782, "bridges.js:31 box10"},
{(const void*)f3803, "fans.js:31 dk"},
{(const void*)w3945, "form3.js:69 function"},
{(const void*)w3987, "form3.js:151 function"},
{(const void*)w3992, "form3.js:109 function"},
{(const void*)f4157, "meet.js:8 height"}, {(const void*)w4157, "meet.js:8 height"},
{(const void*)f4223, "meet.js:118 helper"}, {(const void*)w4223, "meet.js:118 helper"},
{(const void*)w4264, "tokyo.js:35 function"},
{(const void*)f4302, "wetland.js:14 q2"},
{(const void*)w4323, "skin.js:15 function"},
{(const void*)f4432, "solid.js:64 prof"},
{(const void*)w4464, "solid.js:76 function"},
{(const void*)f4568, "traffic.js:47 car2"},
{(const void*)w4608, "traffic.js:519 function"},
{(const void*)f4758, "garage.js:5 wide4"},
{(const void*)w4817, "builder.js:31 function"},
{(const void*)w4883, "builder.js:40 engine"},
{(const void*)f4937, "story.js:562 cheese2"},
{(const void*)f5034, "career.js:412 whoSells"},
{(const void*)w5270, "shoprudy.js:39 function"},
{(const void*)f5304, "shopmarta.js:10 M7"},
{(const void*)w5415, "shopollie.js:131 function"},
{(const void*)w5458, "shopdrive.js:40 function"},
{(const void*)w5490, "shophome.js:49 function"},
{(const void*)w5546, "shophome.js:111 function"},
{(const void*)w5589, "shopshed.js:138 function"},
{(const void*)w5642, "shopshed.js:219 function"},
{(const void*)w5674, "shopshed.js:254 function"},
{(const void*)w5772, "shopacts.js:31 function"},
{(const void*)w5841, "shopacts.js:139 at"},
{(const void*)w5849, "shopacts.js:158 view"},
{(const void*)f5870, "shopvoice.js:18 impulse"},
{(const void*)w5891, "shopdeal.js:27 function"},
{(const void*)f5908, "shopdeal.js:95 sold"},
{(const void*)w5918, "shopdeal.js:112 function"},
{(const void*)w6141, "draw.js:39 passOn"},
{(const void*)w6224, "draw.js:219 function"},
{(const void*)w6230, "draw.js:237 function"},
{(const void*)w6243, "draw.js:258 Y"},
{(const void*)f6299, "dials2.js:98 part"},
{(const void*)w6562, "dials.js:211 X"},
{(const void*)w6658, "dials.js:410 back"},
{(const void*)w6698, "dials.js:446 function"},
{(const void*)w6777, "clocks.js:37 num"},
{(const void*)w6830, "clocks.js:220 chief"},
{(const void*)w7022, "tunnelwall.js:15 kitOf2"},
{(const void*)w7212, "germanchurches.js:17 function"},
{(const void*)w7301, "alpsview.js:37 function"},
{(const void*)w7358, "alpsview.js:127 marterl"},
{(const void*)w7424, "germanysights.js:64 bigbridge"},
{(const void*)w7448, "germanysights.js:102 bastion"},
{(const void*)w7477, "germanysights.js:155 function"},
{(const void*)w7527, "germanyland.js:57 function"},
{(const void*)w7612, "germanylittles.js:34 amber"},
{(const void*)w7659, "germanylittles.js:111 function"},
{(const void*)w7688, "road.js:7 function"},
{(const void*)w7802, "roadfast.js:62 function"},
{(const void*)w7822, "roadfast.js:83 function"},
{(const void*)w7867, "roadsolid.js:24 mine"},
{(const void*)w7874, "roadsolid.js:45 room"},
{(const void*)w7988, "traffic.js:26 function"},
{(const void*)f7996, "traffic.js:41 same"}, {(const void*)w7996, "traffic.js:41 same"},
{(const void*)w8088, "figure.js:58 partner"},
{(const void*)w8161, "figure.js:132 pump"},
{(const void*)w8363, "roadstop.js:99 roof"},
{(const void*)w8418, "restplace.js:57 low2"},
{(const void*)g8422, "stationlocal.js:5 function"}, {(const void*)w8422, "stationlocal.js:5 function"},
{(const void*)g8493, "stationplays.js:75 function"}, {(const void*)w8493, "stationplays.js:75 function"},
{(const void*)w8646, "stationlife.js:107 snd"},
{(const void*)w8723, "stationlife.js:204 function"},
{(const void*)w8786, "stationlife.js:262 can"},
{(const void*)w9069, "shopthings.js:1 lamp"},
{(const void*)f9150, "roadage.js:100 on13"}, {(const void*)w9150, "roadage.js:100 on13"},
{(const void*)w9231, "cloudpaint.js:147 fall"},
{(const void*)w9243, "cloudpaint.js:167 as"},
{(const void*)w9276, "clouds.js:119 blend_"},
{(const void*)w9281, "clouds.js:136 ask"},
{(const void*)w9332, "wild.js:8 when"},
{(const void*)w9391, "wild.js:102 dress"},
{(const void*)w9423, "weatherview.js:5 frac2"},
{(const void*)w9443, "weatherview.js:75 road"},
{(const void*)w9495, "shopthings.js:24 ink"},
{(const void*)w9558, "shopthings.js:115 extinguisher"},
{(const void*)f9645, "shopwrecks.js:116 at14"},
{(const void*)w9733, "stills.js:20 clear"},
{(const void*)w9828, "alpssights.js:42 watercastle"},
{(const void*)w9925, "alpsvillage.js:84 regions3"},
{(const void*)w9964, "alpsland.js:63 sign2"},
{(const void*)w10014, "alpslittles.js:15 netboats"},
{(const void*)w10043, "alpslittles.js:62 summitcross"},
{(const void*)w10072, "alps.js:45 function"},
{(const void*)w10108, "nevadaview.js:24 set3"},
{(const void*)w10156, "nevadaview.js:198 solar"},
{(const void*)w10193, "nevadaview.js:256 function"},
{(const void*)w10195, "nevadaview.js:258 post"},
{(const void*)w10269, "nevadaland.js:23 function"},
{(const void*)w10306, "nevadaland.js:143 palmRow"},
{(const void*)w10382, "nevadasights.js:8 cars2"},
{(const void*)w10416, "nevadasights.js:47 natbridge"},
{(const void*)w10545, "nevadalittles.js:24 rockOf"},
{(const void*)w10624, "nevadalittles.js:129 chipmunk"},
{(const void*)w10676, "nevadacity.js:5 day8"},
{(const void*)w10681, "nevadacity.js:8 function"},
{(const void*)w10737, "nevadacity.js:145 behind3"},
{(const void*)w10748, "nevada.js:27 species"},
{(const void*)w10763, "africaplants.js:5 lobe"},
{(const void*)w10840, "africalittles.js:18 can2"},
{(const void*)w10855, "africalittles.js:34 each"},
{(const void*)w10902, "africalittles.js:65 function"},
{(const void*)w10907, "africalittles.js:68 each"},
{(const void*)w10972, "africaview.js:33 shops"},
{(const void*)w10980, "africaview.js:42 farm"},
{(const void*)w11134, "africamarket.js:79 function"},
{(const void*)w11209, "asiaview.js:214 function"},
{(const void*)w11293, "asiaview.js:371 liondance"},
{(const void*)w11333, "asiaplaces.js:147 floatvillage"},
{(const void*)w11355, "asiaplaces.js:177 function"},
{(const void*)w11393, "asiaplaces.js:214 function"},
{(const void*)f11477, "africaplaces.js:150 q2"},
{(const void*)w11512, "africaplaces.js:190 woolstore"},
{(const void*)w11615, "asiabazaar.js:8 sit"},
{(const void*)w11625, "asiabazaar.js:15 fruit"},
{(const void*)w11695, "asia.js:11 wood"},
{(const void*)w11724, "asia.js:101 species"},
{(const void*)w11824, "floridaview.js:196 whitechapel"},
{(const void*)w11829, "floridaview.js:200 ranch"},
{(const void*)w12006, "floridaplaces.js:194 function"},
{(const void*)w12138, "floridacity.js:52 function"},
{(const void*)w12164, "florida.js:46 function"},
{(const void*)w12176, "florida.js:68 function"},
{(const void*)f12201, "florida.js:152 clear2"},
{(const void*)w12231, "moonplace.js:16 glass"},
{(const void*)f12278, "moonstamp.js:58 r"},
{(const void*)w12404, "mooncity.js:10 tramsAt"},
{(const void*)f12417, "mooncity.js:16 half5"},
{(const void*)w12418, "mooncity.js:16 a"},
{(const void*)w12420, "mooncity.js:16 ground"},
{(const void*)w12532, "moonsights.js:5 standing"},
{(const void*)w12570, "moonstation.js:52 function"},
{(const void*)w12714, "japankit.js:47 soft6"},
{(const void*)w12787, "japantokyo.js:32 nightTex"},
{(const void*)w12879, "japanplaces.js:41 waterfall"},
{(const void*)w12974, "japanlittles.js:59 cats"},
{(const void*)w12978, "japanlittles.js:61 schoolkids"},
{(const void*)w13176, "stamps.js:24 function"},
{(const void*)w13253, "rails.js:68 metro"},
{(const void*)w13294, "sites.js:22 at"},
{(const void*)w13368, "sites.js:127 blocks"},
{(const void*)w13458, "mend.js:6 four"},
{(const void*)w13482, "backs.js:12 japan"},
{(const void*)w13818, "form3.js:95 constructor"},
{(const void*)w13819, "form3.js:96 put"},
{(const void*)w13887, "loose.js:41 clear"},
{(const void*)w13923, "skyline.js:5 asia"},
{(const void*)w13987, "scene.js:97 piece"},
{(const void*)f14121, "scene.js:195 X_"},
{(const void*)w14131, "scene.js:206 over"},
{(const void*)w14141, "scene.js:221 function"},
{(const void*)w14164, "scene.js:248 function"},
{(const void*)w14193, "scene.js:295 W8"},
{(const void*)w14201, "scene.js:303 at14"},
{(const void*)w14327, "traffic.js:17 dim9"},
{(const void*)w14357, "traffic.js:106 nose"},
{(const void*)w14419, "traffic.js:237 nose"},
{(const void*)w14426, "traffic.js:253 back"},
{(const void*)w14475, "traffic.js:313 nose"},
{(const void*)w14520, "traffic.js:410 back"},
{(const void*)w14543, "traffic.js:445 stacks"},
{(const void*)w14562, "traffic.js:471 nose"},
{(const void*)w14599, "traffic.js:539 lid2"},
{(const void*)w14893, "street.js:5 function"},
{(const void*)w14965, "icons.js:5 function"},
{(const void*)w15011, "icons.js:402 front"},
{(const void*)w15036, "icons.js:704 bonnet"},
{(const void*)w15056, "cars3.js:63 front"},
{(const void*)w15068, "cars3.js:159 draw"},
{(const void*)w15225, "hoods.js:81 draw"},
{(const void*)w15265, "out.js:12 function"},
{(const void*)w15336, "maker.js:31 function"},
{(const void*)w15378, "rules.js:49 toSim"},
{(const void*)f15416, "moonview.js:19 side7"},
{(const void*)w15500, "others.js:43 function"},
{(const void*)w15523, "fall.js:15 function"},
{(const void*)w15562, "view.js:9 peek"},
{(const void*)w15606, "view.js:73 function"},
{(const void*)w15711, "young.js:27 door"},
{(const void*)w15723, "street.js:23 door"},
{(const void*)w15864, "crash.js:1 sheet"},
{(const void*)w15897, "scene.js:123 pose2"},
{(const void*)w15961, "scene.js:292 place"},
{(const void*)w16204, "order.js:4 function"},
{(const void*)w16209, "order.js:4 function"},
{(const void*)w16304, "rival.js:3 at11"},
{(const void*)w16364, "crowd.js:227 function"},
{(const void*)w16411, "crowd.js:290 function"},
{(const void*)w16457, "surroundlife.js:46 function"},
{(const void*)w16535, "surroundlife.js:128 function"},
{(const void*)w16648, "surround.js:37 function"},
{(const void*)w16808, "surround.js:209 scan"},
{(const void*)w16870, "station.js:13 landOf2"},
{(const void*)w16944, "station.js:159 live"},
{(const void*)w16945, "station.js:160 chain"},
{(const void*)w16959, "station.js:200 function"},
{(const void*)w16989, "radio.js:29 set"},
{(const void*)w17030, "announcer.js:48 function"},
{(const void*)w17230, "venue.js:71 slow"},
{(const void*)w17413, "tour.js:108 function"},
{(const void*)f17516, "pad.js:43 side7"}, {(const void*)w17516, "pad.js:43 side7"},
{(const void*)w17557, "story.js:24 moved"},
{(const void*)w17560, "story.js:29 tease"},
{(const void*)w17624, "story.js:150 log"},
{(const void*)w17634, "story.js:169 lines"},
{(const void*)w17737, "story.js:348 act"},
{(const void*)w17769, "story.js:403 act"},
{(const void*)w17828, "story.js:510 function"},
{(const void*)w17923, "career.js:240 function"},
{(const void*)w17933, "career.js:249 stamp2"},
{(const void*)w17964, "career.js:315 ofWorth"},
{(const void*)w17979, "career.js:348 jobsNow"},
{(const void*)w17984, "career.js:406 function"},
{(const void*)w17996, "career.js:407 function"},
{(const void*)w18167, "career.js:598 function"},
{(const void*)w18220, "career.js:666 skyText"},
{(const void*)w18234, "career.js:705 function"},
{(const void*)w18545, "shoprudy.js:74 function"},
{(const void*)w18551, "shopmarta.js:1 lifting"},
{(const void*)w18579, "shopmarta.js:33 function"},
{(const void*)w18677, "shopollie.js:23 lathe"},
{(const void*)w18733, "shopollie.js:108 function"},
{(const void*)w18767, "shopollie.js:150 hauled"},
{(const void*)w18785, "shopollie.js:180 function"},
{(const void*)w18905, "shophome.js:5 S18"},
{(const void*)w18922, "shophome.js:28 function"},
{(const void*)w18931, "shophome.js:33 shell4"},
{(const void*)w18999, "shophome.js:131 function"},
{(const void*)w19033, "shophome.js:144 function"},
{(const void*)w19086, "shopshed.js:66 key"},
{(const void*)w19156, "shopshed.js:177 onseat"},
{(const void*)w19332, "shoplife.js:56 function"},
{(const void*)w19366, "shopvoice.js:68 function"},
{(const void*)w19500, "shop.js:97 function"},
{(const void*)f19574, "shopdeal.js:16 low9"},
{(const void*)w19578, "shopdeal.js:38 card"},
{(const void*)w19756, "firstplaces.js:120 over"},
{(const void*)w19782, "firstplaces.js:162 function"},
{(const void*)w19849, "firstevening.js:145 function"},
{(const void*)w19862, "firstevening.js:164 shadow"},
{(const void*)w19894, "firstevening.js:186 function"},
{(const void*)w19979, "lastweek.js:40 calendar"},
{(const void*)w20059, "weekcard.js:84 function"},
{(const void*)w20066, "weekcard.js:93 heardcard"},
{(const void*)w20069, "weekcard.js:95 live"},
{(const void*)w20147, "weekcard.js:146 function"},
{(const void*)w20228, "weekcard.js:200 put"},
{(const void*)w20241, "weekcard.js:214 function"},
{(const void*)w20246, "storynear.js:26 FACE3"},
{(const void*)w20285, "storyart.js:55 function"},
{(const void*)w20378, "storyart.js:112 bus"},
{(const void*)w20381, "storyart.js:115 function"},
{(const void*)w20434, "storyart.js:137 dawn"},
{(const void*)w20518, "storyart.js:187 function"},
{(const void*)w20541, "storyart.js:194 function"},
{(const void*)w20544, "storyart.js:194 over"},
{(const void*)w20646, "storyart.js:229 function"},
{(const void*)w20681, "storyview.js:29 function"},
{(const void*)w20704, "storyview.js:67 close"},
{(const void*)w20707, "careerview.js:8 coatIn"},
{(const void*)w20728, "careerview.js:71 ctx"},
{(const void*)w20739, "careerview.js:77 lands"},
{(const void*)w20766, "careerview.js:122 race"},
{(const void*)w20858, "careerview.js:228 box10"},
{(const void*)w20944, "main.js:44 curveOf"},
{(const void*)w20963, "main.js:90 function"},
{(const void*)w21002, "main.js:227 owe"},
{(const void*)w21157, "main.js:367 function"},
{(const void*)w21182, "main.js:388 way2"},
{(const void*)w21228, "main.js:422 labels"},
{(const void*)w21240, "main.js:438 function"},
{(const void*)w21355, "main.js:505 press"},
{(const void*)g21397, "makerwork.js:6 take2"}, {(const void*)w21397, "makerwork.js:6 take2"},
{(const void*)endOf10, nullptr}};
extern const size_t PLACED10 = sizeof PLACES10 / sizeof(Place);
