#include "game.hpp"
// poolsIn 7511
Value f34(Value w_6886, double a2_6887, Value b_6888) { Globals& G = *now_; 
Value out9_6889 = Value(array()); double G15_6890 = 11.0;
if (truthy(({ const bool t308 = equal(get(get(w_6886, NM(63), SITE(264)), NM(1), SITE(265)), TX(43)); t308 ? Value(t308) : get(w_6886, NM(71), SITE(266)); }))) {
return out9_6889;
}
{ Box* i_6891 = box(Value(std::floor((a2_6887 / G15_6890))));
for (bool t309 = false;; t309 = true) { if (t309) { i_6891 = box(i_6891->v); (i_6891->v = Value((num(i_6891->v) + 1.0)));
 } if (!({ Value t310 = i_6891->v; less(t310, Value(std::ceil((num(b_6888) / G15_6890))), 2); })) break;
{
double X_6892 = (num(i_6891->v) * G15_6890); Value c2_6893 = ({ const Value t311 = w_6886; ({ const Value t312[] = {Value(X_6892)}; invoke(t311, NM(66), SITE(267), t312, uint32_t(1)); }); });
if ((!truthy(({ Value t314; t314 = ({ const Value t315 = get(c2_6893, NM(69), SITE(268)); if (t315.none()) goto L313; get(t315, NM(79), SITE(269)); }); L313: t314; })) || (X_6892 < 0.0))) {
continue;
}
Value T4_6894 = ({ const Value t316[] = {c2_6893}; call(G.townOf_226, undefined, t316, uint32_t(1)); });
if (truthy(({ const Value t317 = T4_6894; !truthy(t317) ? t317 : Value((less(Value(X_6892), add(get(T4_6894, NM(64), SITE(270)), Value(8.0)), 0) || (X_6892 > (num(get(T4_6894, NM(65), SITE(271))) - 8.0)))); }))) {
continue;
}
Value g_6895 = ({ const Value t318[] = {w_6886, Value(X_6892)}; call(G.glowOf_222, undefined, t318, uint32_t(2)); }); Value S37_6896 = ({ const Value t319 = w_6886; ({ const Value t320[] = {Value(X_6892)}; invoke(t319, NM(98), SITE(272), t320, uint32_t(1)); }); });
for (Walk t321(listed({Value((-1.0)), Value(1.0)})); t321.next();) { Value side7_6897 = t321.now();
{

if (({ Value t322 = f35(0.0, w_6886, side7_6897, i_6891); less(t322, Value((0.35 + (0.6 * num(g_6895)))), 1); })) {
continue;
}
double kerb2_6899 = (less(side7_6897, Value(0.0), 0) ? (num(({ const Value t323[] = {S37_6896}; call(G.farOf_43, undefined, t323, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t324[] = {S37_6896}; call(G.nearOf_42, undefined, t324, uint32_t(1)); }))));
(void)({ const Value t325 = out9_6889; ({ const Value t326[] = {made(SHAPE(8), {Value((X_6892 + ((G15_6890 * (num(f35(1.0, w_6886, side7_6897, i_6891)) - 0.5)) * 0.7))), Value((num(side7_6897) * ((kerb2_6899 + 5.2) + (2.6 * num(f35(2.0, w_6886, side7_6897, i_6891)))))), Value((6.0 + (5.0 * num(f35(3.0, w_6886, side7_6897, i_6891))))), Value((5.4 + (3.0 * num(f35(4.0, w_6886, side7_6897, i_6891))))), ((less(g_6895, Value(1.0), 3) && less(f35(5.0, w_6886, side7_6897, i_6891), Value(0.55), 0)) ? ({ Value t327 = G.NEON_227; element(t327, double(i32((num(f35(6.0, w_6886, side7_6897, i_6891)) * 6.0)) | i32(0.0))); }) : ({ Value t328 = G.WARM2_228; element(t328, double(i32((num(f35(6.0, w_6886, side7_6897, i_6891)) * 3.0)) | i32(0.0))); })), Value(({ double t329 = (0.3 + (0.3 * num(f35(7.0, w_6886, side7_6897, i_6891)))); (t329 * (0.4 + (0.6 * num(g_6895)))); }))})}; invoke(t325, NM(5), SITE(273), t326, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_6891->v), 2.0) == 0.0)) {
(void)({ const Value t330 = out9_6889; ({ const Value t331[] = {made(SHAPE(8), {Value(X_6892), Value(((({ Value t334 = ({ const Value t332[] = {S37_6896}; call(G.nearOf_42, undefined, t332, uint32_t(1)); }); (num(t334) - num(({ const Value t333[] = {S37_6896}; call(G.farOf_43, undefined, t333, uint32_t(1)); }))); }) / 2.0) + 1.0)), Value(25.0), Value(((({ Value t337 = ({ const Value t335[] = {S37_6896}; call(G.farOf_43, undefined, t335, uint32_t(1)); }); (num(t337) - num(({ const Value t336[] = {S37_6896}; call(G.nearOf_42, undefined, t336, uint32_t(1)); }))); }) / 2.0) + 9.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value((0.1 + (0.13 * num(g_6895))))})}; invoke(t330, NM(5), SITE(274), t331, uint32_t(1)); }); });
}
}
} }
return out9_6889;
}
// puff 7760
Value f55(Value c2_7025, Value x_7026, Value y_7027, double r_7028, Value col_7029, Value a2_7030, Value n3_7031) { Globals& G = *now_; if (missing(n3_7031)) n3_7031 = Value(0.0); 
if ((!less(a2_7030, Value(0.004), 1) || !(r_7028 > 0.2))) {
return undefined;
}
const Value t474 = listOf(({ const Value t472 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t473[] = {Value(function(w56, "", 1, {col_7029}, 2))}; invoke(t472, NM(41), SITE(402), t473, uint32_t(1)); }); })); Value p_7032 = element(t474, 0.0); Value q2_7033 = element(t474, 1.0); Value s2_7034 = element(t474, 2.0);
if ((equal(Value(kindOf(globalOr(NM(31)))), TX(24)) || (r_7028 < 1.6))) {
{
(void)({ const Value t477 = glue({TX(75), p_7032, TX(25), q2_7033, TX(25), s2_7034, TX(25), ({ const Value t475 = Value((num(a2_7030) * 0.8)); ({ const Value t476[] = {Value(3.0)}; invoke(t475, NM(157), SITE(403), t476, uint32_t(1)); }); }), TX(76)}); set(c2_7025, NM(49), t477, SITE(404)); t477; });
(void)({ const Value t478 = c2_7025; invoke(t478, NM(141), SITE(405), nullptr, uint32_t(0)); });
(void)({ const Value t479 = c2_7025; ({ const Value t480[] = {x_7026, y_7027, Value(r_7028), Value(0.0), Value((M_PI * 2.0))}; invoke(t479, NM(158), SITE(406), t480, uint32_t(5)); }); });
(void)({ const Value t481 = c2_7025; invoke(t481, NM(143), SITE(407), nullptr, uint32_t(0)); });
return undefined;
}
}
double k_7035 = ({ double t484 = ({ double t483 = ({ double t482 = double(int32_t(u32(num(p_7032)) << (u32(18.0) & 31))); double(i32(t482) | i32(double(int32_t(u32(num(q2_7033)) << (u32(10.0) & 31))))); }); double(i32(t483) | i32(double(int32_t(u32(num(s2_7034)) << (u32(2.0) & 31))))); }); double(i32(t484) | i32(Jmod((Jmod(num(n3_7031), 3.0) + 3.0), 3.0))); });
Value cv_7036 = ({ const Value t485 = G.kept_240; ({ const Value t486[] = {Value(k_7035)}; invoke(t485, NM(159), SITE(408), t486, uint32_t(1)); }); });
if (({ Value t487 = cv_7036; equal(t487, ({ 0.0; undefined; })); })) {
{
if (less(get(G.kept_240, NM(160), SITE(409)), Value(72.0), 1)) {
(void)({ const Value t488 = G.kept_240; invoke(t488, NM(161), SITE(410), nullptr, uint32_t(0)); });
}
(void)({ const Value t489 = G.kept_240; ({ const Value t490[] = {Value(k_7035), (cv_7036 = ({ const Value t491[] = {p_7032, q2_7033, s2_7034, Value(Jmod((Jmod(num(n3_7031), 3.0) + 3.0), 3.0))}; call(G.make_243, undefined, t491, uint32_t(4)); }))}; invoke(t489, NM(162), SITE(411), t490, uint32_t(2)); }); });
}
}
if (!truthy(cv_7036)) {
return undefined;
}
Value al_7037 = get(c2_7025, NM(163), SITE(412)); double R3_7038 = (r_7028 * 1.25);
(void)({ const double t492 = (num(al_7037) * Jmin(1.0, (num(a2_7030) * 1.5))); set(c2_7025, NM(163), Value(t492), SITE(413)); t492; });
(void)({ const Value t493 = c2_7025; ({ const Value t494[] = {cv_7036, Value((num(x_7026) - R3_7038)), Value((num(y_7027) - R3_7038)), Value((R3_7038 * 2.0)), Value((R3_7038 * 2.0))}; invoke(t493, NM(164), SITE(414), t494, uint32_t(5)); }); });
(void)({ const Value t495 = al_7037; set(c2_7025, NM(163), t495, SITE(415)); t495; });
return undefined;
}
// done 9037
Value f135() { Globals& G = *now_; 
if (!truthy(G.c_290)) {
return Value(0.0);
}
if (equal(get(G.c_290, NM(286), SITE(1054)), Value(true))) {
{
(void)(G.n_297 = ({ const Value t1572 = global(NM(290), SITE(1055)); ({ const Value t1573[] = {G.c_290}; invoke(t1572, NM(65), SITE(1056), t1573, uint32_t(1)); }); }));
(void)(G.c_290 = null);
return G.n_297;
}
}
(void)call(G.flush_315, undefined, nullptr, uint32_t(0));
for (Walk t1574(G.NAMES_289); t1574.next();) { Value k_7710 = t1574.now();
(void)eraseAt(G.c_290, k_7710);
}
(void)(G.c_290 = null);
return G.n_297;
}
// function 9341
Value w143(const Call& c) { (void)c;   const Value sun_7811 = c.fn->held_()[0]; const Value lo_7812 = c.fn->held_()[1]; const Value hi_7813 = c.fn->held_()[2];  Value g_7814 = c[0]; 
return Value(((equal(element(g_7814, 5.0), sun_7811) && less(element(g_7814, 4.0), lo_7812, 1)) && less(element(g_7814, 4.0), hi_7813, 2)));
}
// function 9457
Value w155(const Call& c) { (void)c;   const Value c2_7851 = c.fn->held_()[0];  Value p_7936 = c[0]; Value i_7937 = c[1]; 
return ({ const Value t1998 = c2_7851; const Value t1999 = element(t1998, (truthy(i_7937) ? TX(89) : TX(90))); ({ const Value t2000[] = {element(p_7936, 2.0), element(p_7936, 3.0)}; call(t1999, t1998, t2000, uint32_t(2)); }); });
}
// trend 16957
Value w270(const Call& c) { (void)c;   Box* top2_8932 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Ha_8924 = c.fn->held_()[1]; Box* peak3_8931 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_8984 = c.fn->held_()[3]; const Value Hb_8925 = c.fn->held_()[4];  Value x2_8989 = c[0]; 
return (less(x2_8989, top2_8932->v, 0) ? f268(x2_8989, Ha_8924, peak3_8931, top2_8932, run9_8984) : f269(x2_8989, Hb_8925, peak3_8931, top2_8932, run9_8984));
}
// keep4 16870
Value f326(Value map_9233, Value k_9234, Value make6_9235, double max13_9236) { 
Value v_9237 = ({ const Value t4719 = map_9233; ({ const Value t4720[] = {k_9234}; invoke(t4719, NM(159), SITE(2995), t4720, uint32_t(1)); }); });
if (!truthy(v_9237)) {
{
if (less(get(map_9233, NM(160), SITE(2996)), Value(max13_9236), 3)) {
(void)({ const Value t4721 = map_9233; ({ const Value t4722[] = {get(({ const Value t4724 = ({ const Value t4723 = map_9233; invoke(t4723, NM(421), SITE(2997), nullptr, uint32_t(0)); }); invoke(t4724, NM(474), SITE(2998), nullptr, uint32_t(0)); }), NM(475), SITE(2999))}; invoke(t4721, NM(476), SITE(3000), t4722, uint32_t(1)); }); });
}
(void)({ const Value t4725 = map_9233; ({ const Value t4726[] = {k_9234, (v_9237 = ({ const Value t4727[] = {k_9234}; call(make6_9235, undefined, t4727, uint32_t(1)); }))}; invoke(t4725, NM(162), SITE(3001), t4726, uint32_t(2)); }); });
}
}
return v_9237;
}
// code 16929
Value f353(Value t_9304) { 
return ({ const Value t4830 = ({ Arr* t4829 = array(1); spread(t4829, t_9304); Value{t4829}; }); ({ const Value t4831[] = {Value(function(w354, "", 2, {}, 2)), Value(7.0)}; invoke(t4830, NM(478), SITE(3071), t4831, uint32_t(2)); }); });
}
// thing 22858
Value f514(Value K_10384, Value name_10385, Value R3_10386, bool far6_10387, Value L3_10388) { 
const Value t7315 = K_10384; needObject(t7315); Value c2_10389 = get(t7315, NM(110), SITE(5000)); Value w_10390 = get(t7315, NM(30), SITE(5001)); Value t_10391 = get(t7315, NM(104), SITE(5002)); Value tint4_10392 = get(t7315, NM(263), SITE(5003)); Value line8_10393 = get(t7315, NM(204), SITE(5004)); Value bone2_10394 = get(t7315, NM(627), SITE(5005)); Value area5_10395 = get(t7315, NM(211), SITE(5006)); Value disc_10396 = get(t7315, NM(215), SITE(5007)); Value S37_10397 = get(t7315, NM(575), SITE(5008)); Value o_10398 = get(t7315, NM(94), SITE(5009)); Value time_10399 = get(t7315, NM(105), SITE(5010)); const Value t7316 = listOf(R3_10386); Value x_10400 = element(t7316, 0.0); Value y_10401 = element(t7316, 1.0); Value it_10402 = ({ const Value t7317[] = {({ const Value t7318 = get(o_10398, NM(131), SITE(5011)); truthy(t7318) ? t7318 : TX(330); })}; call(tint4_10392, undefined, t7317, uint32_t(1)); });

Value T4_10406 = element(({ Obj* t7319 = object(90); t7319->put(NM(651), Value(function(w519, "carton", 0, {x_10400, y_10401, it_10402, tint4_10392, area5_10395, S37_10397, c2_10389, w_10390, line8_10393}, 2))); t7319->put(NM(652), Value(function(w520, "pouch", 0, {area5_10395, x_10400, y_10401, it_10402, S37_10397, tint4_10392, c2_10389, w_10390, line8_10393}, 2))); t7319->put(NM(653), Value(function(w521, "foil", 0, {area5_10395, x_10400, y_10401, tint4_10392, it_10402, S37_10397, c2_10389, w_10390, line8_10393}, 2))); t7319->put(NM(654), Value(function(w522, "cup", 0, {x_10400, y_10401, tint4_10392, o_10398, area5_10395}, 2))); t7319->put(NM(655), Value(function(w523, "can", 0, {x_10400, y_10401, it_10402, area5_10395}, 2))); t7319->put(NM(656), Value(function(w524, "bottle", 0, {x_10400, y_10401, tint4_10392, o_10398, t_10391, c2_10389, w_10390, time_10399, S37_10397, area5_10395}, 2))); t7319->put(NM(657), Value(function(w525, "beer", 0, {x_10400, y_10401, tint4_10392, area5_10395}, 2))); t7319->put(NM(658), Value(function(w526, "cone", 0, {area5_10395, x_10400, y_10401, tint4_10392, disc_10396, o_10398}, 2))); t7319->put(NM(659), Value(function(w527, "bread", 0, {x_10400, y_10401, tint4_10392, area5_10395}, 2))); t7319->put(NM(660), Value(function(w528, "pretzel", 0, {tint4_10392, c2_10389, x_10400, y_10401}, 2))); t7319->put(NM(661), Value(function(w529, "banana", 0, {tint4_10392, c2_10389, x_10400, y_10401}, 2))); t7319->put(NM(662), Value(function(w530, "melon", 0, {area5_10395, x_10400, y_10401, tint4_10392}, 2))); t7319->put(NM(663), Value(function(w531, "bowl", 0, {area5_10395, x_10400, y_10401, tint4_10392}, 2))); t7319->put(NM(664), Value(function(w532, "corn", 0, {x_10400, y_10401, tint4_10392, area5_10395}, 2))); t7319->put(NM(665), Value(function(w533, "cig", 0, {x_10400, y_10401, tint4_10392, c2_10389, time_10399, disc_10396, line8_10393, w_10390}, 2))); t7319->put(NM(666), Value(function(w534, "phone", 0, {x_10400, y_10401, tint4_10392, area5_10395}, 2))); t7319->put(NM(667), Value(function(w535, "camera", 0, {x_10400, y_10401, tint4_10392, area5_10395}, 2))); t7319->put(NM(668), Value(function(w536, "binoc", 0, {x_10400, y_10401, tint4_10392, area5_10395}, 2))); t7319->put(NM(127), Value(function(w537, "bag", 0, {x_10400, y_10401, tint4_10392, o_10398, area5_10395, line8_10393, c2_10389, w_10390}, 2))); t7319->put(NM(669), Value(function(w538, "case", 0, {x_10400, y_10401, tint4_10392, o_10398, area5_10395, line8_10393, c2_10389, w_10390}, 2))); t7319->put(NM(670), Value(function(w539, "gascan", 0, {x_10400, y_10401, tint4_10392, area5_10395, line8_10393, c2_10389, w_10390}, 2))); t7319->put(NM(671), Value(function(w540, "bucket", 0, {area5_10395, x_10400, y_10401, tint4_10392, o_10398, line8_10393, c2_10389, w_10390}, 2))); t7319->put(NM(672), Value(function(w541, "ext", 0, {x_10400, y_10401, area5_10395, line8_10393, c2_10389, w_10390}, 2))); t7319->put(NM(673), Value(function(w542, "broom", 0, {x_10400, y_10401, tint4_10392, area5_10395, line8_10393, c2_10389, w_10390}, 2))); t7319->put(NM(674), Value(function(w543, "rake", 0, {x_10400, y_10401, tint4_10392, line8_10393, c2_10389, w_10390}, 2))); t7319->put(NM(675), Value(function(w544, "squeegee", 0, {x_10400, y_10401, tint4_10392, line8_10393, c2_10389, w_10390}, 2))); t7319->put(NM(676), Value(function(w545, "rag", 0, {area5_10395, x_10400, y_10401, tint4_10392, o_10398}, 2))); t7319->put(NM(677), Value(function(w546, "hose", 0, {x_10400, y_10401, tint4_10392, c2_10389, w_10390, time_10399, line8_10393}, 2))); t7319->put(NM(678), Value(function(w547, "nozzle", 0, {x_10400, y_10401, tint4_10392, line8_10393, c2_10389, w_10390}, 2))); t7319->put(NM(130), Value(function(w548, "umbrella", 0, {x_10400, y_10401, S37_10397, tint4_10392, line8_10393, c2_10389, w_10390}, 2))); t7319->put(NM(41), Value(function(w549, "map", 0, {area5_10395, x_10400, y_10401, tint4_10392}, 2))); t7319->put(NM(679), Value(function(w550, "paper", 0, {x_10400, y_10401, tint4_10392, area5_10395}, 2))); t7319->put(NM(680), Value(function(w551, "book", 0, {x_10400, y_10401, it_10402, area5_10395}, 2))); t7319->put(NM(681), Value(function(w552, "pistol", 0, {x_10400, y_10401, tint4_10392, line8_10393, c2_10389, w_10390}, 2))); t7319->put(NM(682), Value(function(w553, "loot", 0, {disc_10396, x_10400, y_10401, tint4_10392, line8_10393, c2_10389, w_10390}, 2))); t7319->put(NM(683), Value(function(w554, "cash", 0, {x_10400, y_10401, tint4_10392, area5_10395}, 2))); t7319->put(NM(684), Value(function(w555, "sticks", 0, {L3_10388, x_10400, y_10401, tint4_10392, line8_10393, c2_10389, w_10390}, 2))); t7319->put(NM(685), Value(function(w556, "skis", 0, {S37_10397, tint4_10392, line8_10393, c2_10389, w_10390}, 2))); t7319->put(NM(686), Value(function(w557, "stick", 0, {x_10400, y_10401, tint4_10392, line8_10393, c2_10389, w_10390}, 2))); t7319->put(NM(687), Value(function(w558, "cane", 0, {x_10400, y_10401, tint4_10392, line8_10393, c2_10389, w_10390}, 2))); t7319->put(NM(688), Value(function(w559, "ball", 0, {disc_10396, x_10400, y_10401, tint4_10392, o_10398}, 2))); t7319->put(NM(689), Value(function(w560, "bigball", 0, {disc_10396, x_10400, y_10401, it_10402}, 2))); t7319->put(NM(690), Value(function(w561, "club", 0, {K_10384, x_10400, y_10401, tint4_10392, line8_10393, c2_10389, w_10390}, 2))); t7319->put(NM(691), Value(function(w562, "balloon", 0, {time_10399, x_10400, y_10401, c2_10389, it_10402, tint4_10392, line8_10393, w_10390}, 2))); t7319->put(NM(692), Value(function(w563, "flowers", 0, {x_10400, y_10401, tint4_10392, disc_10396, line8_10393, c2_10389, w_10390}, 2))); t7319->put(NM(693), Value(function(w564, "fish", 0, {c2_10389, x_10400, y_10401, tint4_10392, area5_10395}, 2))); t7319->put(NM(694), Value(function(w565, "rod", 0, {x_10400, y_10401, tint4_10392, line8_10393, c2_10389, w_10390}, 2))); t7319->put(NM(695), Value(function(w566, "handfan", 0, {area5_10395, x_10400, y_10401, it_10402}, 2))); t7319->put(NM(696), Value(function(w567, "hammer", 0, {x_10400, y_10401, tint4_10392, line8_10393, c2_10389, w_10390}, 2))); t7319->put(NM(697), Value(function(w568, "wrench", 0, {x_10400, y_10401, tint4_10392, line8_10393, c2_10389, w_10390}, 2))); t7319->put(NM(698), Value(function(w569, "ratchet", 0, {x_10400, y_10401, tint4_10392, disc_10396, line8_10393, c2_10389, w_10390}, 2))); t7319->put(NM(699), Value(function(w570, "grinder", 0, {bone2_10394, x_10400, y_10401, tint4_10392, disc_10396, line8_10393, c2_10389, w_10390}, 2))); t7319->put(NM(700), Value(function(w571, "torch", 0, {x_10400, y_10401, tint4_10392, c2_10389, area5_10395, line8_10393, w_10390}, 2))); t7319->put(NM(701), Value(function(w572, "jack", 0, {x_10400, y_10401, tint4_10392, line8_10393, c2_10389, w_10390}, 2))); t7319->put(NM(702), Value(function(w573, "knife", 0, {x_10400, y_10401, tint4_10392, line8_10393, c2_10389, w_10390}, 2))); t7319->put(NM(703), Value(function(w574, "cuffs", 0, {disc_10396, x_10400, y_10401, tint4_10392}, 2))); t7319->put(NM(704), Value(function(w575, "ticket", 0, {x_10400, y_10401, tint4_10392, area5_10395}, 2))); t7319->put(NM(705), Value(function(w576, "mic", 0, {x_10400, y_10401, tint4_10392, disc_10396, line8_10393, c2_10389, w_10390}, 2))); t7319->put(NM(125), Value(function(w577, "hat", 0, {area5_10395, x_10400, y_10401, tint4_10392, o_10398}, 2))); t7319->put(NM(706), Value(function(w578, "tray", 0, {x_10400, y_10401, tint4_10392, area5_10395}, 2))); t7319->put(NM(707), Value(function(w579, "basket", 0, {area5_10395, x_10400, y_10401, tint4_10392, disc_10396}, 2))); t7319->put(NM(708), Value(function(w580, "guitar", 0, {S37_10397, L3_10388, tint4_10392, disc_10396, o_10398, line8_10393, c2_10389, w_10390}, 2))); t7319->put(NM(709), Value(function(w581, "accordion", 0, {S37_10397, L3_10388, tint4_10392, area5_10395}, 2))); t7319->put(NM(710), Value(function(w582, "fiddle", 0, {S37_10397, L3_10388, tint4_10392, disc_10396, x_10400, y_10401, line8_10393, c2_10389, w_10390}, 2))); t7319->put(NM(711), Value(function(w583, "trumpet", 0, {S37_10397, tint4_10392, area5_10395, line8_10393, c2_10389, w_10390}, 2))); t7319->put(NM(712), Value(function(w584, "flute", 0, {S37_10397, tint4_10392, line8_10393, c2_10389, w_10390}, 2))); t7319->put(NM(713), Value(function(w585, "harp", 0, {S37_10397, tint4_10392, area5_10395}, 2))); t7319->put(NM(714), Value(function(w586, "gun", 0, {x_10400, y_10401, tint4_10392, it_10402, line8_10393, c2_10389, w_10390, area5_10395}, 2))); t7319->put(NM(715), Value(function(w587, "spraygun", 0, {x_10400, y_10401, tint4_10392, area5_10395, it_10402, line8_10393, c2_10389, w_10390}, 2))); t7319->put(NM(716), Value(function(w588, "stinger", 0, {x_10400, y_10401, tint4_10392, line8_10393, c2_10389, w_10390}, 2))); t7319->put(NM(550), Value(function(w589, "bar", 0, {x_10400, y_10401, tint4_10392, line8_10393, c2_10389, w_10390}, 2))); t7319->put(NM(717), Value(function(w590, "probe", 0, {x_10400, y_10401, tint4_10392, disc_10396, it_10402, line8_10393, c2_10389, w_10390}, 2))); t7319->put(NM(718), Value(function(w591, "pad", 0, {x_10400, y_10401, tint4_10392, area5_10395}, 2))); t7319->put(NM(719), Value(function(w592, "plug", 0, {x_10400, y_10401, tint4_10392, line8_10393, c2_10389, w_10390}, 2))); t7319->put(NM(720), Value(function(w593, "pan", 0, {tint4_10392, area5_10395, line8_10393, c2_10389, w_10390}, 2))); t7319->put(NM(721), Value(function(w594, "gongs", 0, {tint4_10392, disc_10396, line8_10393, c2_10389, w_10390, area5_10395}, 2))); t7319->put(NM(722), Value(function(w595, "pipe", 0, {x_10400, y_10401, tint4_10392, line8_10393, c2_10389, w_10390}, 2))); t7319->put(NM(713), Value(function(w596, "harp", 0, {x_10400, y_10401, tint4_10392, area5_10395}, 2))); t7319->put(NM(723), Value(function(w597, "drum", 0, {area5_10395, tint4_10392}, 2))); t7319->put(NM(212), Value(function(w598, "box", 0, {S37_10397, y_10401, tint4_10392, o_10398, area5_10395}, 2))); t7319->put(NM(724), Value(function(w599, "crate", 0, {S37_10397, y_10401, tint4_10392, disc_10396, o_10398, area5_10395}, 2))); t7319->put(NM(725), Value(function(w600, "baby", 0, {bone2_10394, x_10400, y_10401, tint4_10392, o_10398, disc_10396}, 2))); t7319->put(NM(726), Value(function(w601, "case2", 0, {S37_10397, y_10401, tint4_10392, area5_10395}, 2))); t7319->put(NM(727), Value(function(w602, "sack", 0, {c2_10389, S37_10397, tint4_10392, w_10390, line8_10393}, 2))); t7319->put(NM(685), Value(function(w603, "skis", 0, {x_10400, y_10401, it_10402, tint4_10392, line8_10393, c2_10389, w_10390}, 2))); t7319->put(NM(728), Value(function(w604, "surf", 0, {c2_10389, x_10400, y_10401, it_10402, line8_10393, w_10390}, 2))); t7319->put(NM(729), Value(function(w605, "tyre", 0, {disc_10396, x_10400, y_10401, tint4_10392}, 2))); t7319->put(NM(730), Value(function(w606, "headload", 0, {area5_10395, S37_10397, tint4_10392, disc_10396}, 2))); t7319->put(NM(731), Value(function(w607, "jerry", 0, {S37_10397, tint4_10392, area5_10395}, 2))); t7319->put(NM(732), Value(function(w608, "balls", 0, {time_10399, disc_10396, S37_10397, tint4_10392}, 2))); Value{t7319}; }), name_10385);
(void)({ Value t7321; t7321 = ({ const Value t7322 = T4_10406; if (t7322.none()) goto L7320; call(t7322, undefined, nullptr, uint32_t(0)); }); L7320: t7321; });
return undefined;
}
// drum 23179
Value w597(const Call& c) { (void)c;   const Value area5_10395 = c.fn->held_()[0]; const Value tint4_10392 = c.fn->held_()[1];   
return ({ const Value t7707[] = {listed({listed({Value(0.16), Value(0.66)}), listed({Value(0.46), Value(0.66)}), listed({Value(0.37), Value(0.34)}), listed({Value(0.42), Value(0.02)}), listed({Value(0.2), Value(0.02)}), listed({Value(0.25), Value(0.34)})}), ({ const Value t7708[] = {TX(74)}; call(tint4_10392, undefined, t7708, uint32_t(1)); })}; call(area5_10395, undefined, t7707, uint32_t(2)); });
}
// horn3 23652
Value f618(bool far6_10629, Value q2_10480, bool young_10485, Value o_10479, bool near13_10490, double m3_10483, Box* c2_10474, bool close3_10491, Value face4_10548, Value id_10486) { Globals& G = *now_; 
if ((!truthy(get(q2_10480, NM(766), SITE(5373))) || (young_10485 && !equal(get(q2_10480, NM(766), SITE(5374)), TX(441))))) {
return undefined;
}
Value col_10630 = ({ const Value t8323 = get(o_10479, NM(766), SITE(5375)); truthy(t8323) ? t8323 : TX(463); }); Value H6_10631 = ({ const Value t8324[] = {col_10630, TX(461), Value(((truthy(get(q2_10480, NM(737), SITE(5380))) ? 0.5 : (truthy(get(o_10479, NM(766), SITE(5379))) ? 0.0 : (equal(get(q2_10480, NM(766), SITE(5378)), TX(464)) ? 0.62 : (truthy(({ const Value t8325 = get(q2_10480, NM(121), SITE(5376)); !truthy(t8325) ? t8325 : get(q2_10480, NM(767), SITE(5377)); })) ? 0.5 : 0.0)))) + (far6_10629 ? 0.3 : 0.0)))}; call(G.blend2_743, undefined, t8324, uint32_t(3)); }); Value rings4_10633 = Value(array()); double e_10634 = (far6_10629 ? 0.035 : 0.0);
Value F6_10635 = face4_10548; double sg_10636 = (far6_10629 ? (-1.0) : 1.0);
(void)({ const Value t8326 = c2_10474->v; invoke(t8326, NM(141), SITE(5381), nullptr, uint32_t(0)); });
if (equal(get(q2_10480, NM(766), SITE(5382)), TX(465))) {
{
if (less(({ const Value t8327[] = {id_10486, Value(47.0)}; call(G.hash_29, undefined, t8327, uint32_t(2)); }), Value(0.18), 0)) {
return undefined;
}
double l_10651 = (0.7 + (0.6 * num(({ const Value t8328[] = {id_10486, Value(48.0)}; call(G.hash_29, undefined, t8328, uint32_t(2)); }))));
if (truthy(F6_10635)) { (void)f619(listed({listed({Value((sg_10636 * 0.035)), Value(0.1)}), listed({Value((sg_10636 * 0.06)), Value((0.1 + (0.14 * l_10651)))}), listed({Value((sg_10636 * 0.15)), Value((0.1 + (0.2 * l_10651)))})}), 0.034, MISSING, near13_10490, m3_10483, c2_10474, close3_10491, q2_10480, rings4_10633);
 } else { (void)f619(listed({listed({Value((0.035 + e_10634)), Value(0.095)}), listed({Value((0.02 + e_10634)), Value((0.1 + (0.17 * l_10651)))}), listed({Value((((-0.13) * l_10651) + e_10634)), Value((0.1 + (0.2 * l_10651)))})}), 0.038, MISSING, near13_10490, m3_10483, c2_10474, close3_10491, q2_10480, rings4_10633);
 }
}
}
if (equal(get(q2_10480, NM(766), SITE(5383)), TX(441))) {
{
if (young_10485) {
return undefined;
}
if (truthy(F6_10635)) { (void)f619(listed({listed({Value((sg_10636 * 0.085)), Value(0.09)}), listed({Value((sg_10636 * 0.19)), Value(0.1)}), listed({Value((sg_10636 * 0.2)), Value(0.22)})}), 0.036, MISSING, near13_10490, m3_10483, c2_10474, close3_10491, q2_10480, rings4_10633);
 } else { (void)f619(listed({listed({Value(((-0.01) + e_10634)), Value(0.1)}), listed({Value((0.05 + e_10634)), Value(0.19)}), listed({Value((0.12 + e_10634)), Value(0.2)})}), 0.038, MISSING, near13_10490, m3_10483, c2_10474, close3_10491, q2_10480, rings4_10633);
 }
}
}
if (equal(get(q2_10480, NM(766), SITE(5384)), TX(466))) {
(void)f619(listed({listed({Value((0.0 + e_10634)), Value(0.065)}), listed({Value(((-0.085) + e_10634)), Value(0.035)}), listed({Value(((-0.175) + e_10634)), Value((0.125 + e_10634))})}), 0.05, 0.014, near13_10490, m3_10483, c2_10474, close3_10491, q2_10480, rings4_10633);
}
if (equal(get(q2_10480, NM(766), SITE(5385)), TX(464))) {
if (truthy(F6_10635)) { (void)f619(listed({listed({Value((sg_10636 * 0.08)), Value(0.09)}), listed({Value((sg_10636 * 0.42)), Value(0.08)}), listed({Value((sg_10636 * 0.34)), Value(0.34)})}), 0.055, 0.014, near13_10490, m3_10483, c2_10474, close3_10491, q2_10480, rings4_10633);
 } else { (void)f619(listed({listed({Value((0.0 + e_10634)), Value(0.07)}), listed({Value(((-0.34) + e_10634)), Value(0.02)}), listed({Value(((-0.52) + e_10634)), Value(0.2)})}), 0.07, 0.016, near13_10490, m3_10483, c2_10474, close3_10491, q2_10480, rings4_10633);
 }
}
if (equal(get(q2_10480, NM(766), SITE(5386)), TX(467))) {
if (truthy(F6_10635)) { (void)f619(listed({listed({Value((sg_10636 * 0.07)), Value(0.1)}), listed({Value((sg_10636 * 0.2)), Value(0.2)}), listed({Value((sg_10636 * 0.1)), Value(0.36)})}), 0.038, MISSING, near13_10490, m3_10483, c2_10474, close3_10491, q2_10480, rings4_10633);
 } else { (void)f619(listed({listed({Value(((-0.01) + e_10634)), Value(0.1)}), listed({Value(((-0.02) + e_10634)), Value(0.25)}), listed({Value((0.06 + e_10634)), Value(0.34)})}), 0.04, MISSING, near13_10490, m3_10483, c2_10474, close3_10491, q2_10480, rings4_10633);
 }
}
if (equal(get(q2_10480, NM(766), SITE(5387)), TX(57))) {
if (truthy(F6_10635)) { (void)f619(listed({listed({Value((sg_10636 * 0.09)), Value(0.09)}), listed({Value((sg_10636 * 0.5)), Value(0.04)}), listed({Value((sg_10636 * 0.62)), Value(0.22)})}), 0.05, MISSING, near13_10490, m3_10483, c2_10474, close3_10491, q2_10480, rings4_10633);
 } else { if (far6_10629) { (void)f619(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.12), Value(0.3)}), listed({Value(0.26), Value(0.42)})}), 0.042, MISSING, near13_10490, m3_10483, c2_10474, close3_10491, q2_10480, rings4_10633);
 } else { (void)f619(listed({listed({Value(0.0), Value(0.09)}), listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.2)), Value(0.02)}), listed({Value((-0.12)), Value(0.2)})}), 0.052, 0.02, near13_10490, m3_10483, c2_10474, close3_10491, q2_10480, rings4_10633);
 }
 }
}
if (equal(get(q2_10480, NM(766), SITE(5388)), TX(468))) {
if (truthy(F6_10635)) { (void)f619(listed({listed({Value((sg_10636 * 0.025)), Value(0.09)}), listed({Value((sg_10636 * 0.03)), Value(0.2)}), listed({Value((sg_10636 * 0.035)), Value(0.26)})}), 0.02, MISSING, near13_10490, m3_10483, c2_10474, close3_10491, q2_10480, rings4_10633);
 } else { (void)f619(listed({listed({Value((0.03 + e_10634)), Value(0.085)}), listed({Value((0.09 + e_10634)), Value(0.24)}), listed({Value((0.06 + e_10634)), Value(0.34)}), listed({Value((0.0 + e_10634)), Value(0.25)})}), 0.022, 0.01, near13_10490, m3_10483, c2_10474, close3_10491, q2_10480, rings4_10633);
 }
}
if (equal(get(q2_10480, NM(766), SITE(5389)), TX(469))) {
if (truthy(F6_10635)) { (void)f619(listed({listed({Value((sg_10636 * 0.035)), Value(0.1)}), listed({Value((sg_10636 * 0.1)), Value(0.34)}), listed({Value((sg_10636 * 0.2)), Value(0.52)})}), 0.06, MISSING, near13_10490, m3_10483, c2_10474, close3_10491, q2_10480, rings4_10633);
 } else { (void)f619(listed({listed({Value((0.05 + e_10634)), Value(0.1)}), listed({Value((0.02 + e_10634)), Value(0.5)}), listed({Value(((-0.34) + e_10634)), Value(0.62)}), listed({Value(((-0.42) + e_10634)), Value(0.34)})}), 0.07, 0.02, near13_10490, m3_10483, c2_10474, close3_10491, q2_10480, rings4_10633);
 }
}
if (equal(get(q2_10480, NM(766), SITE(5390)), TX(470))) {
if (truthy(F6_10635)) { (void)f619(listed({listed({Value((sg_10636 * 0.04)), Value(0.1)}), listed({Value((sg_10636 * 0.22)), Value(0.2)}), listed({Value((sg_10636 * 0.26)), Value((-0.08))}), listed({Value((sg_10636 * 0.15)), Value((-0.06))})}), 0.075, 0.02, near13_10490, m3_10483, c2_10474, close3_10491, q2_10480, rings4_10633);
 } else { (void)f619(listed({listed({Value((0.04 + e_10634)), Value(0.1)}), listed({Value(((-0.16) + e_10634)), Value(0.3)}), listed({Value(((-0.26) + e_10634)), Value((-0.12))}), listed({Value((0.08 + e_10634)), Value((-0.08))})}), 0.085, 0.02, near13_10490, m3_10483, c2_10474, close3_10491, q2_10480, rings4_10633);
 }
}
if (equal(get(q2_10480, NM(766), SITE(5391)), TX(471))) {
if (truthy(F6_10635)) { (void)f619(listed({listed({Value((sg_10636 * 0.035)), Value(0.09)}), listed({Value((sg_10636 * 0.06)), Value(0.22)}), listed({Value((sg_10636 * 0.03)), Value(0.3)})}), 0.026, MISSING, near13_10490, m3_10483, c2_10474, close3_10491, q2_10480, rings4_10633);
 } else { (void)f619(listed({listed({Value((0.05 + e_10634)), Value(0.09)}), listed({Value((0.07 + e_10634)), Value(0.2)}), listed({Value((0.02 + e_10634)), Value(0.3)})}), 0.03, MISSING, near13_10490, m3_10483, c2_10474, close3_10491, q2_10480, rings4_10633);
(void)f619(listed({listed({Value((0.06 + e_10634)), Value(0.17)}), listed({Value((0.1 + e_10634)), Value(0.19)}), listed({Value((0.12 + e_10634)), Value(0.22)})}), 0.02, MISSING, near13_10490, m3_10483, c2_10474, close3_10491, q2_10480, rings4_10633);
 }
}
if (equal(get(q2_10480, NM(766), SITE(5392)), TX(472))) {
{
Value A3_10652 = (truthy(F6_10635) ? listed({listed({Value((sg_10636 * 0.03)), Value(0.09)}), listed({Value((sg_10636 * 0.22)), Value(0.26)}), listed({Value((sg_10636 * 0.16)), Value(0.6)})}) : listed({listed({Value((0.01 + e_10634)), Value(0.09)}), listed({Value(((-0.2) + e_10634)), Value(0.34)}), listed({Value(((-0.04) + e_10634)), Value(0.66)})}));
(void)f619(A3_10652, 0.03, 0.014, near13_10490, m3_10483, c2_10474, close3_10491, q2_10480, rings4_10633);
for (Walk t8329(listed({listed({Value(0.12), Value(0.16), Value(0.07)}), listed({Value(0.3), Value(0.16), Value(0.1)}), listed({Value(0.55), Value(0.15), Value(0.14)}), listed({Value(0.78), Value(0.1), Value(0.14)})})); t8329.next();) { const Value t8330 = listOf(t8329.now()); Value t_10653 = element(t8330, 0.0); Value dx_10654 = element(t8330, 1.0); Value dy_10655 = element(t8330, 2.0);
{
double u_10656 = (1.0 - num(t_10653)); double X_10657 = ({ double t8334 = ({ double t8332 = ((u_10656 * u_10656) * num(element(element(A3_10652, 0.0), 0.0))); (t8332 + ({ double t8331 = ((2.0 * u_10656) * num(t_10653)); (t8331 * num(element(element(A3_10652, 1.0), 0.0))); })); }); (t8334 + ({ double t8333 = (num(t_10653) * num(t_10653)); (t8333 * num(element(element(A3_10652, 2.0), 0.0))); })); }); double Y_10658 = ({ double t8338 = ({ double t8336 = ((u_10656 * u_10656) * num(element(element(A3_10652, 0.0), 1.0))); (t8336 + ({ double t8335 = ((2.0 * u_10656) * num(t_10653)); (t8335 * num(element(element(A3_10652, 1.0), 1.0))); })); }); (t8338 + ({ double t8337 = (num(t_10653) * num(t_10653)); (t8337 * num(element(element(A3_10652, 2.0), 1.0))); })); }); double d_10659 = (truthy(F6_10635) ? ((-sg_10636) * 0.6) : 1.0);
(void)f619(listed({listed({Value(X_10657), Value(Y_10658)}), listed({Value((X_10657 + ((num(dx_10654) * d_10659) * 0.7))), Value((Y_10658 + (num(dy_10655) * 0.2)))}), listed({Value((X_10657 + (num(dx_10654) * d_10659))), add(Value(Y_10658), dy_10655)})}), 0.02, 0.009, near13_10490, m3_10483, c2_10474, close3_10491, q2_10480, rings4_10633);
}
}
}
}
(void)({ const Value t8339 = H6_10631; set(c2_10474->v, NM(49), t8339, SITE(5393)); t8339; });
(void)({ const Value t8340 = c2_10474->v; invoke(t8340, NM(143), SITE(5394), nullptr, uint32_t(0)); });
if (truthy(lengthOf(rings4_10633, SITE(5395)))) {
{
(void)({ const Value t8341 = c2_10474->v; invoke(t8341, NM(141), SITE(5396), nullptr, uint32_t(0)); });
for (Walk t8342(rings4_10633); t8342.next();) { Value v_10660 = t8342.now();
{
(void)({ const Value t8343 = c2_10474->v; ({ const Value t8344[] = {element(v_10660, 0.0), element(v_10660, 1.0)}; invoke(t8343, NM(148), SITE(5397), t8344, uint32_t(2)); }); });
(void)({ const Value t8345 = c2_10474->v; ({ const Value t8346[] = {element(v_10660, 2.0), element(v_10660, 3.0)}; invoke(t8345, NM(147), SITE(5398), t8346, uint32_t(2)); }); });
}
}
(void)({ Value t8349 = c2_10474->v; ({ const Value t8348 = ({ const Value t8347[] = {col_10630, TX(473), Value(0.45)}; call(G.blend2_743, undefined, t8347, uint32_t(3)); }); set(t8349, NM(140), t8348, SITE(5399)); t8348; }); });
(void)({ const double t8350 = 0.008; set(c2_10474->v, NM(144), Value(t8350), SITE(5400)); t8350; });
(void)({ const Value t8351 = c2_10474->v; invoke(t8351, NM(145), SITE(5401), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 24147
Value w644(const Call& c) { (void)c;   Box* c2_10474 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_10479 = c.fn->held_()[1]; const Value line8_10493 = c.fn->held_()[2]; const double lw_10492 = num(c.fn->held_()[3]);   
(void)({ const Value t8809 = c2_10474->v; invoke(t8809, NM(141), SITE(5723), nullptr, uint32_t(0)); });
(void)({ const Value t8810 = c2_10474->v; ({ const Value t8811[] = {Value((-0.22)), Value(0.99)}; invoke(t8810, NM(148), SITE(5724), t8811, uint32_t(2)); }); });
(void)({ const Value t8812 = c2_10474->v; ({ const Value t8813[] = {Value((-0.24)), Value(1.12), Value((-0.16)), Value(1.13)}; invoke(t8812, NM(329), SITE(5725), t8813, uint32_t(4)); }); });
(void)({ const Value t8814 = c2_10474->v; ({ const Value t8815[] = {Value(0.0), Value(1.0), Value(0.12), Value(1.03)}; invoke(t8814, NM(329), SITE(5726), t8815, uint32_t(4)); }); });
(void)({ const Value t8816 = c2_10474->v; ({ const Value t8817[] = {Value(0.19), Value(1.16)}; invoke(t8816, NM(147), SITE(5727), t8817, uint32_t(2)); }); });
(void)({ const Value t8818 = c2_10474->v; ({ const Value t8819[] = {Value(0.22), Value(1.02)}; invoke(t8818, NM(147), SITE(5728), t8819, uint32_t(2)); }); });
(void)({ const Value t8820 = c2_10474->v; ({ const Value t8821[] = {Value(0.14), Value(0.74)}; invoke(t8820, NM(147), SITE(5729), t8821, uint32_t(2)); }); });
(void)({ const Value t8822 = c2_10474->v; ({ const Value t8823[] = {Value((-0.14)), Value(0.74)}; invoke(t8822, NM(147), SITE(5730), t8823, uint32_t(2)); }); });
(void)({ const Value t8824 = c2_10474->v; invoke(t8824, NM(146), SITE(5731), nullptr, uint32_t(0)); });
(void)({ Value t8828 = c2_10474->v; ({ const Value t8827 = (truthy(get(o_10479, NM(263), SITE(5733))) ? ({ const Value t8825 = o_10479; ({ const Value t8826[] = {TX(493)}; invoke(t8825, NM(263), SITE(5732), t8826, uint32_t(1)); }); }) : TX(493)); set(t8828, NM(49), t8827, SITE(5734)); t8827; }); });
(void)({ const Value t8829 = c2_10474->v; invoke(t8829, NM(143), SITE(5735), nullptr, uint32_t(0)); });
(void)({ const Value t8830 = line8_10493; set(c2_10474->v, NM(140), t8830, SITE(5736)); t8830; });
(void)({ const double t8831 = lw_10492; set(c2_10474->v, NM(144), Value(t8831), SITE(5737)); t8831; });
(void)({ const Value t8832 = c2_10474->v; invoke(t8832, NM(145), SITE(5738), nullptr, uint32_t(0)); });
(void)({ const Value t8833 = c2_10474->v; invoke(t8833, NM(141), SITE(5739), nullptr, uint32_t(0)); });
(void)({ const Value t8834 = c2_10474->v; ({ const Value t8835[] = {Value(0.0), Value(0.76)}; invoke(t8834, NM(148), SITE(5740), t8835, uint32_t(2)); }); });
(void)({ const Value t8836 = c2_10474->v; ({ const Value t8837[] = {Value(0.02), Value(0.5)}; invoke(t8836, NM(147), SITE(5741), t8837, uint32_t(2)); }); });
(void)({ const double t8838 = 0.02; set(c2_10474->v, NM(144), Value(t8838), SITE(5742)); t8838; });
(void)({ Value t8842 = c2_10474->v; ({ const Value t8841 = (truthy(get(o_10479, NM(263), SITE(5744))) ? ({ const Value t8839 = o_10479; ({ const Value t8840[] = {TX(494)}; invoke(t8839, NM(263), SITE(5743), t8840, uint32_t(1)); }); }) : TX(494)); set(t8842, NM(140), t8841, SITE(5745)); t8841; }); });
(void)({ const Value t8843 = c2_10474->v; invoke(t8843, NM(145), SITE(5746), nullptr, uint32_t(0)); });
return undefined;
}
// rect 27447
Value w770(const Call& c) { (void)c; Value self = c.self;  const Value c2_11815 = c.fn->held_()[0]; const double m3_11827 = num(c.fn->held_()[1]); const Value css11_11817 = c.fn->held_()[2]; const Value ink_11814 = c.fn->held_()[3];  Value x_11833 = c[0]; Value y_11834 = c[1]; Value w_11835 = c[2]; Value h4_11836 = c[3]; Value fill_11837 = c[4]; Value t12360 = c[5]; if (t12360.undef()) t12360 = Value(true); Value stroke_11838 = t12360; Value t12361 = c[6]; if (t12361.undef()) t12361 = Value(1.0); Value al_11839 = t12361; 
(void)({ const Value t12362 = c2_11815; invoke(t12362, NM(141), SITE(7914), nullptr, uint32_t(0)); });
(void)({ const Value t12363 = c2_11815; ({ const Value t12364[] = {({ const Value t12365 = self; ({ const Value t12366[] = {x_11833}; invoke(t12365, NM(90), SITE(7915), t12366, uint32_t(1)); }); }), ({ const Value t12367 = self; ({ const Value t12368[] = {add(y_11834, h4_11836), x_11833}; invoke(t12367, NM(207), SITE(7916), t12368, uint32_t(2)); }); }), Value((num(w_11835) * m3_11827)), Value((num(h4_11836) * m3_11827))}; invoke(t12363, NM(235), SITE(7917), t12364, uint32_t(4)); }); });
if (truthy(fill_11837)) {
{
(void)({ const Value t12370 = (equal(Value(kindOf(fill_11837)), TX(88)) ? fill_11837 : ({ const Value t12369[] = {fill_11837, al_11839}; call(css11_11817, undefined, t12369, uint32_t(2)); })); set(c2_11815, NM(49), t12370, SITE(7918)); t12370; });
(void)({ const Value t12371 = c2_11815; invoke(t12371, NM(143), SITE(7919), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_11838)) {
{
(void)({ const Value t12372 = ink_11814; set(c2_11815, NM(140), t12372, SITE(7920)); t12372; });
(void)({ const double t12373 = 1.0; set(c2_11815, NM(144), Value(t12373), SITE(7921)); t12373; });
(void)({ const Value t12374 = c2_11815; invoke(t12374, NM(145), SITE(7922), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// trace3 28121
Value f799(Value z_11996, Value back4_11997, double n3_11979, Value XS_11978, Value c2_11966, Value PX_11971, Value PY_11972, Value world_11967) { 
{ double q2_11998 = 0.0;
for (; (q2_11998 <= n3_11979); (q2_11998 = (q2_11998 + 1.0))) {
{
Value X_11999 = element(XS_11978, (truthy(back4_11997) ? (n3_11979 - q2_11998) : q2_11998));
(void)({ const Value t12778 = c2_11966; ({ Arr* t12779 = array(1); spread(t12779, f798(X_11999, ({ const Value t12780[] = {X_11999}; call(z_11996, undefined, t12780, uint32_t(1)); }), PX_11971, PY_11972, world_11967)); const Value t12779r = invoke(t12778, NM(147), SITE(8220), t12779->a, uint32_t(t12779->n)); keep(t12779); t12779r; }); });
}
} }
return undefined;
}
// function 28837
static Sleeper g874(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12296 = c[0]; 
Value l_12297 = ({ const Value t13839[] = {S37_12296, listed({TX(935), TX(709), TX(663), TX(712)}), Value(3.0)}; call(G.group_969, undefined, t13839, uint32_t(3)); }); Value b_12298 = ({ const Value t13840 = S37_12296; ({ const Value t13841[] = {TX(936), get(S37_12296, NM(0), SITE(8778)), Value((num(get(S37_12296, NM(88), SITE(8779))) - 0.1))}; invoke(t13840, NM(909), SITE(8780), t13841, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13842 = S37_12296; ({ Arr* t13843 = array(1); spread(t13843, ({ const Value t13844 = l_12297; ({ const Value t13845[] = {Value(function(w875, "", 2, {S37_12296}, 2))}; invoke(t13844, NM(41), SITE(8781), t13845, uint32_t(1)); }); })); const Value t13843r = invoke(t13842, NM(240), SITE(8782), t13843->a, uint32_t(t13843->n)); keep(t13843); t13843r; }); })});
double at14_12299 = 0.0;
{ double i_12302 = 0.0;
for (; (i_12302 < 9.0); (i_12302 = (i_12302 + 1.0))) {
{
double to_12303 = Jmod(({ double t13849 = (at14_12299 + 1.0); (t13849 + (truthy(({ const Value t13847 = S37_12296; ({ const Value t13848[] = {Value(0.5)}; invoke(t13847, NM(584), SITE(8783), t13848, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), 3.0); Value p_12304 = element(l_12297, at14_12299); Value q2_12305 = element(l_12297, to_12303);
(void)(co_await Each{({ const Value t13850 = p_12304; ({ const Value t13851[] = {({ Value t13853 = get(b_12298, NM(0), SITE(8784)); add(t13853, Value((({ Value t13852 = get(q2_12305, NM(0), SITE(8785)); less(t13852, get(p_12304, NM(0), SITE(8786)), 1); }) ? (-0.4) : 0.4))); }), get(S37_12296, NM(88), SITE(8787)), made(SHAPE(185), {Value(true)})}; invoke(t13850, NM(900), SITE(8788), t13851, uint32_t(3)); }); })});
(void)({ const double t13855 = (({ Value t13854 = get(q2_12305, NM(0), SITE(8789)); less(t13854, get(p_12304, NM(0), SITE(8790)), 1); }) ? 1.0 : (-1.0)); set(p_12304, NM(96), Value(t13855), SITE(8791)); t13855; });
(void)({ const Value t13856 = S37_12296; ({ const Value t13857[] = {TX(936), Value((-20.0)), p_12304}; invoke(t13856, NM(884), SITE(8792), t13857, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13858 = p_12304; ({ const Value t13859[] = {TX(756), Value(0.5)}; invoke(t13858, NM(904), SITE(8793), t13859, uint32_t(2)); }); })});
Value x02_12306 = get(b_12298, NM(0), SITE(8794));
double t_12307 = 0.0;
while ((t_12307 < 1.0)) {
{
(void)(t_12307 = ({ double t13860 = t_12307; (t13860 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t13863 = add(x02_12306, Value(({ double t13862 = (({ Value t13861 = get(q2_12305, NM(0), SITE(8795)); (num(t13861) - (less(get(q2_12305, NM(0), SITE(8796)), x02_12306, 1) ? 0.4 : (-0.4))); }) - num(x02_12306)); (t13862 * Jmin(1.0, t_12307)); }))); set(b_12298, NM(0), t13863, SITE(8797)); t13863; });
(void)({ const double t13868 = Jmax(0.0, ({ double t13867 = ({ double t13866 = (num(({ const Value t13864 = S37_12296; ({ const Value t13865[] = {Value(0.9), Value(1.0)}; invoke(t13864, NM(97), SITE(8798), t13865, uint32_t(2)); }); })) * 2.2); (t13866 * t_12307); }); (t13867 * (1.0 - t_12307)); })); set(b_12298, NM(616), Value(t13868), SITE(8799)); t13868; });
}
}
(void)({ const double t13869 = 0.0; set(b_12298, NM(616), Value(t13869), SITE(8800)); t13869; });
(void)(at14_12299 = to_12303);
if (truthy(({ const Value t13870 = S37_12296; ({ const Value t13871[] = {Value(0.12)}; invoke(t13870, NM(584), SITE(8801), t13871, uint32_t(1)); }); }))) {
{
(void)({ const Value t13872 = S37_12296; ({ const Value t13873[] = {TX(782), Value((-18.0)), q2_12305}; invoke(t13872, NM(884), SITE(8802), t13873, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13874 = q2_12305; ({ const Value t13875[] = {TX(782), Value(2.0)}; invoke(t13874, NM(904), SITE(8803), t13875, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const bool t13876 = true; set(b_12298, NM(910), Value(t13876), SITE(8804)); t13876; });
(void)(co_await Each{({ const Value t13877 = S37_12296; ({ Arr* t13878 = array(1); spread(t13878, ({ const Value t13879 = l_12297; ({ const Value t13880[] = {Value(function(w876, "", 1, {}, 2))}; invoke(t13879, NM(41), SITE(8805), t13880, uint32_t(1)); }); })); const Value t13878r = invoke(t13877, NM(240), SITE(8806), t13878->a, uint32_t(t13878->n)); keep(t13878); t13878r; }); })});
co_return undefined;
}
Value w874(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g874(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29361
Value w967(const Call& c) { (void)c;     Value q2_12483 = c[0]; 
return Value(({ const bool t14955 = true; set(q2_12483, NM(910), Value(t14955), SITE(9552)); t14955; }));
}
// function 29380
static Sleeper g973(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12493 = c[0]; 
Value l_12494 = ({ const Value t14996[] = {S37_12493, listed({TX(16), TX(662)}), Value(3.0)}; call(G.group_969, undefined, t14996, uint32_t(3)); });
(void)({ const Value t14997 = l_12494; ({ const Value t14998[] = {Value(function(w974, "", 1, {}, 2))}; invoke(t14997, NM(12), SITE(9575), t14998, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14999 = S37_12493; ({ Arr* t15000 = array(1); spread(t15000, ({ const Value t15001 = l_12494; ({ const Value t15002[] = {Value(function(w975, "", 2, {S37_12493}, 2))}; invoke(t15001, NM(41), SITE(9576), t15002, uint32_t(1)); }); })); const Value t15000r = invoke(t14999, NM(240), SITE(9577), t15000->a, uint32_t(t15000->n)); keep(t15000); t15000r; }); })});
for (Walk t15003(listed({TX(1016), TX(1026), TX(806), TX(1026), TX(250), TX(721), TX(899)})); t15003.next();) { Value p_12498 = t15003.now();
{
Value d_12499 = ({ const Value t15004 = S37_12493; ({ const Value t15005[] = {Value((-1.0)), Value(1.0)}; invoke(t15004, NM(901), SITE(9578), t15005, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15006 = S37_12493; ({ Arr* t15007 = array(1); spread(t15007, ({ const Value t15008 = l_12494; ({ const Value t15009[] = {Value(function(w976, "", 1, {p_12498, d_12499}, 2))}; invoke(t15008, NM(41), SITE(9579), t15009, uint32_t(1)); }); })); const Value t15007r = invoke(t15006, NM(240), SITE(9580), t15007->a, uint32_t(t15007->n)); keep(t15007); t15007r; }); })});
}
}
(void)(co_await Each{({ const Value t15010 = S37_12493; ({ Arr* t15011 = array(1); spread(t15011, ({ const Value t15012 = l_12494; ({ const Value t15013[] = {Value(function(w977, "", 1, {}, 2))}; invoke(t15012, NM(41), SITE(9581), t15013, uint32_t(1)); }); })); const Value t15011r = invoke(t15010, NM(240), SITE(9582), t15011->a, uint32_t(t15011->n)); keep(t15011); t15011r; }); })});
co_return undefined;
}
Value w973(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g973(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31303
Value w1214(const Call& c) { (void)c;   const Value S37_13036 = c.fn->held_()[0];  Value __13039 = c[0]; Value i_13040 = c[1]; 
Value a2_13041 = ({ const Value t19032 = S37_13036; ({ const Value t19033[] = {({ const Value t19034 = S37_13036; ({ const Value t19035[] = {TX(877), TX(662), TX(712), TX(877), TX(709)}; invoke(t19034, NM(901), SITE(12292), t19035, uint32_t(5)); }); }), TX(35)}; invoke(t19032, NM(902), SITE(12293), t19033, uint32_t(2)); }); });
(void)({ const Value t19036 = a2_13041; const Value t19038 = get(t19036, NM(0), SITE(12294)); const double t19039 = (num(t19038) - num(i_13040)); set(t19036, NM(0), Value(t19039), SITE(12295)); t19039; });
return a2_13041;
}
// function 32148
Value w1321(const Call& c) { (void)c;     Value a2_13347 = c[0]; 
return ({ const Value t20971 = a2_13347; ({ const Value t20972[] = {TX(722), Value(2.0)}; invoke(t20971, NM(904), SITE(13529), t20972, uint32_t(2)); }); });
}
// leash 35309
Value f1446(Value K_13825, Value P14_13826, Value a2_13827) { Globals& G = *now_; 
Value o_13828 = get(a2_13827, NM(938), SITE(14997)); double m3_13829 = ({ Value t23111 = get(K_13825, NM(166), SITE(14998)); (num(t23111) / num(({ Value t23110 = get(o_13828, NM(88), SITE(14999)); add(t23110, get(K_13825, NM(257), SITE(15000))); }))); }); Value B12_13830 = ({ Value t23112 = G.BEASTS_813; element(t23112, get(a2_13827, NM(928), SITE(15001))); }); Value k_13831 = ({ const Value t23113 = get(o_13828, NM(117), SITE(15002)); truthy(t23113) ? t23113 : Value(1.0); }); Value x02_13832 = ({ Value t23117 = ({ const Value t23114 = K_13825; ({ const Value t23115[] = {({ Value t23116 = get(P14_13826, NM(64), SITE(15003)); add(t23116, get(o_13828, NM(0), SITE(15004))); }), get(o_13828, NM(88), SITE(15005))}; invoke(t23114, NM(268), SITE(15006), t23115, uint32_t(2)); }); }); add(t23117, Value((((num(get(o_13828, NM(96), SITE(15007))) * 0.12) * m3_13829) * num(k_13831)))); }); double y02_13833 = ({ Value t23123 = ({ const Value t23118 = K_13825; ({ const Value t23119[] = {({ const Value t23120 = get(K_13825, NM(101), SITE(15008)); ({ const Value t23121[] = {({ Value t23122 = get(P14_13826, NM(64), SITE(15009)); add(t23122, get(o_13828, NM(0), SITE(15010))); })}; invoke(t23120, NM(344), SITE(15011), t23121, uint32_t(1)); }); }), get(o_13828, NM(88), SITE(15012))}; invoke(t23118, NM(269), SITE(15013), t23119, uint32_t(2)); }); }); (num(t23123) - ((0.92 * m3_13829) * num(k_13831))); }); Value x12_13834 = ({ Value t23128 = ({ const Value t23124 = K_13825; ({ const Value t23125[] = {({ Value t23126 = get(P14_13826, NM(64), SITE(15014)); add(t23126, get(a2_13827, NM(0), SITE(15015))); }), get(a2_13827, NM(88), SITE(15016))}; invoke(t23124, NM(268), SITE(15017), t23125, uint32_t(2)); }); }); add(t23128, Value(((({ Value t23127 = get(a2_13827, NM(96), SITE(15018)); (num(t23127) * num(get(B12_13830, NM(407), SITE(15019)))); }) * 0.4) * m3_13829))); }); double y12_13835 = ({ Value t23134 = ({ const Value t23129 = K_13825; ({ const Value t23130[] = {({ const Value t23131 = get(K_13825, NM(101), SITE(15020)); ({ const Value t23132[] = {({ Value t23133 = get(P14_13826, NM(64), SITE(15021)); add(t23133, get(a2_13827, NM(0), SITE(15022))); })}; invoke(t23131, NM(344), SITE(15023), t23132, uint32_t(1)); }); }), get(a2_13827, NM(88), SITE(15024))}; invoke(t23129, NM(269), SITE(15025), t23130, uint32_t(2)); }); }); (num(t23134) - ((num(get(B12_13830, NM(407), SITE(15026))) * 0.74) * m3_13829)); });
(void)({ const Value t23135 = get(K_13825, NM(110), SITE(15027)); invoke(t23135, NM(141), SITE(15028), nullptr, uint32_t(0)); });
(void)({ const Value t23136 = get(K_13825, NM(110), SITE(15029)); ({ const Value t23137[] = {x02_13832, Value(y02_13833)}; invoke(t23136, NM(148), SITE(15030), t23137, uint32_t(2)); }); });
(void)({ const Value t23138 = get(K_13825, NM(110), SITE(15031)); ({ const Value t23139[] = {Value((num(add(x02_13832, x12_13834)) / 2.0)), add(({ const Value t23140[] = {Value(y02_13833), Value(y12_13835)}; call(G.max8_1023, undefined, t23140, uint32_t(2)); }), Value((0.1 * m3_13829))), x12_13834, Value(y12_13835)}; invoke(t23138, NM(329), SITE(15032), t23139, uint32_t(4)); }); });
(void)({ Value t23146 = get(K_13825, NM(110), SITE(15034)); ({ const Value t23145 = ({ const Value t23142 = ({ const Value t23141[] = {K_13825}; call(G.toner_1042, undefined, t23141, uint32_t(1)); }); ({ const Value t23143[] = {({ const Value t23144 = get(a2_13827, NM(907), SITE(15033)); truthy(t23144) ? t23144 : TX(702); })}; call(t23142, undefined, t23143, uint32_t(1)); }); }); set(t23146, NM(140), t23145, SITE(15035)); t23145; }); });
(void)({ Value t23149 = get(K_13825, NM(110), SITE(15036)); ({ const Value t23148 = ({ const Value t23147[] = {Value(1.0), Value((0.022 * m3_13829))}; call(G.max8_1023, undefined, t23147, uint32_t(2)); }); set(t23149, NM(144), t23148, SITE(15037)); t23148; }); });
(void)({ const Value t23150 = get(K_13825, NM(110), SITE(15038)); invoke(t23150, NM(145), SITE(15039), nullptr, uint32_t(0)); });
return undefined;
}
// picture 38719
Value f1504(Value p_14390, double w_14391, Value h4_14392) { Globals& G = *now_; 
Value key7_14393 = glue({get(p_14390, NM(1023), SITE(15935)), TX(190), Value(double(i32(w_14391) | i32(0.0))), TX(190), Value(double(i32(num(h4_14392)) | i32(0.0)))});
Value c2_14394 = ({ const Value t24353 = G.pics_1130; ({ const Value t24354[] = {key7_14393}; invoke(t24353, NM(159), SITE(15936), t24354, uint32_t(1)); }); });
if (!truthy(c2_14394)) {
{
(void)(c2_14394 = ({ const Value t24355 = global(NM(31), SITE(15937)); ({ const Value t24356[] = {TX(310)}; invoke(t24355, NM(604), SITE(15938), t24356, uint32_t(1)); }); }));
double k_14395 = 2.0;
(void)({ const double t24357 = (w_14391 * k_14395); set(c2_14394, NM(51), Value(t24357), SITE(15939)); t24357; });
(void)({ Value t24359 = c2_14394; ({ const double t24358 = (num(h4_14392) * k_14395); set(t24359, NM(344), Value(t24358), SITE(15940)); t24358; }); });
Box* s2_14396 = box(Value(7.0));
Value r_14397 = Value(function(w1505, "r", 0, {Value(reinterpret_cast<uint64_t>(s2_14396), 0)}, 2));
(void)({ const Value t24360 = p_14390; ({ const Value t24361[] = {({ const Value t24362 = c2_14394; ({ const Value t24363[] = {TX(311)}; invoke(t24362, NM(605), SITE(15941), t24363, uint32_t(1)); }); }), get(c2_14394, NM(51), SITE(15942)), get(c2_14394, NM(344), SITE(15943)), r_14397}; invoke(t24360, NM(279), SITE(15944), t24361, uint32_t(4)); }); });
if (less(get(G.pics_1130, NM(160), SITE(15945)), Value(6.0), 1)) {
(void)({ const Value t24364 = G.pics_1130; ({ const Value t24365[] = {get(({ const Value t24367 = ({ const Value t24366 = G.pics_1130; invoke(t24366, NM(421), SITE(15946), nullptr, uint32_t(0)); }); invoke(t24367, NM(474), SITE(15947), nullptr, uint32_t(0)); }), NM(475), SITE(15948))}; invoke(t24364, NM(476), SITE(15949), t24365, uint32_t(1)); }); });
}
(void)({ const Value t24368 = G.pics_1130; ({ const Value t24369[] = {key7_14393, c2_14394}; invoke(t24368, NM(162), SITE(15950), t24369, uint32_t(2)); }); });
}
}
return c2_14394;
}
// function 38918
Value w1514(const Call& c) { (void)c;     Value a2_14475 = c[0]; Value b_14476 = c[1]; 
return add(a2_14475, b_14476);
}
// spline 41312
Value f1522(Value p_14524, Value q2_14525, Value ring6_14526) { Globals& G = *now_; 
double n3_14527 = (num(lengthOf(q2_14525, SITE(16168))) - 1.0); Value h4_14528 = Value(array());
{ double i_14529 = 0.0;
for (; (i_14529 < n3_14527); (i_14529 = (i_14529 + 1.0))) {
(void)({ const Value t24677 = h4_14528; ({ const Value t24678[] = {Value(({ const double t24682 = Jpow(({ double t24681 = ({ Value t24679 = get(element(q2_14525, (i_14529 + 1.0)), NM(0), SITE(16169)); (num(t24679) - num(get(element(q2_14525, i_14529), NM(0), SITE(16170)))); }); Jhypot(t24681, ({ Value t24680 = get(element(q2_14525, (i_14529 + 1.0)), NM(33), SITE(16171)); (num(t24680) - num(get(element(q2_14525, i_14529), NM(33), SITE(16172)))); })); }), 0.7); truthy(t24682) ? t24682 : 0.000001; }))}; invoke(t24677, NM(5), SITE(16173), t24678, uint32_t(1)); }); });
} }
if (truthy(ring6_14526)) {
{
double k_14530 = Jmin(3.0, n3_14527); Value a2_14531 = Value(array());
{ double i_14532 = (-k_14530);
for (; (i_14532 <= (n3_14527 + k_14530)); (i_14532 = (i_14532 + 1.0))) {
(void)({ const Value t24684 = a2_14531; ({ const Value t24685[] = {element(q2_14525, Jmod((i_14532 + (n3_14527 * 4.0)), n3_14527))}; invoke(t24684, NM(5), SITE(16174), t24685, uint32_t(1)); }); });
} }
(void)({ const Value t24686 = G.spline_5779; ({ const Value t24687[] = {p_14524, a2_14531, Value(k_14530), Value((n3_14527 + k_14530))}; invoke(t24686, NM(350), SITE(16175), t24687, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t24688 = G.spline_5779; ({ const Value t24689[] = {p_14524, q2_14525, Value(0.0), Value(n3_14527), h4_14528}; invoke(t24688, NM(350), SITE(16176), t24689, uint32_t(5)); }); });
return undefined;
}
Value w1522(const Call& c) { (void)c;  return Value(f1522(c[0], c[1], c[2])); }
// retire 44529
Value f1664(Value can5_15675, Value g_15676) { Globals& G = *now_; 
if (truthy(({ const Value t27455 = can5_15675; !truthy(t27455) ? t27455 : get(can5_15675, NM(51), SITE(17957)); }))) {
{
Value q2_15677 = made(SHAPE(306), {can5_15675, g_15676, call(G.now2_1241, undefined, nullptr, uint32_t(0))});
(void)({ const Value t27456 = G.old_1239; ({ const Value t27457[] = {q2_15677}; invoke(t27456, NM(5), SITE(17958), t27457, uint32_t(1)); }); });
(void)(G.held3_1240 = ({ Value t27459 = G.held3_1240; add(t27459, ({ const Value t27458[] = {q2_15677}; call(G.size_1242, undefined, t27458, uint32_t(1)); })); }));
}
}
return undefined;
}
// function 49350
Value w1747(const Call& c) { Globals& G = *now_; (void)c;   const double base9_16538 = num(c.fn->held_()[0]); const double mid6_16510 = num(c.fn->held_()[1]); const Value dip2_16509 = c.fn->held_()[2]; const Value sd_16507 = c.fn->held_()[3]; Box* e_16537 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value m3_16497 = c.fn->held_()[5];  Value p_16540 = c[0]; 
return Value(({ Value t29395 = element(p_16540, 1.0); (num(t29395) - (({ double t29394 = (base9_16538 + ((num(element(p_16540, 3.0)) - mid6_16510) * num(dip2_16509))); (t29394 + (0.5 * num(({ const Value t29392[] = {sd_16507, Value(995.0), Value(({ double t29393 = (num(element(p_16540, 3.0)) / 14.0); (t29393 + (num(e_16537->v) * 0.3)); }))}; call(G.noise_30, undefined, t29392, uint32_t(3)); })))); }) * num(m3_16497))); }));
}
// function 49470
Value w1762(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_16507 = c.fn->held_()[0]; const Value S37_16635 = c.fn->held_()[1];  Value X_16644 = c[0]; Value t_16645 = c[1]; Value i_16646 = c[2]; 
double r_16647 = (0.06 + (0.32 * Jpow(num(({ const Value t29464[] = {sd_16507, Value(1042.0), i_16646}; call(G.hash_29, undefined, t29464, uint32_t(3)); })), 3.0)));
(void)({ const Value t29465 = S37_16635; ({ const Value t29466[] = {listed({X_16644, Value((0.3 + ({ double t29468 = (num(t_16645) - 1.0); (t29468 * num(({ const Value t29467[] = {sd_16507, Value(1043.0), i_16646}; call(G.hash_29, undefined, t29467, uint32_t(3)); }))); }))), Value(r_16647), add(i_16646, Value(7000000.0))})}; invoke(t29465, NM(5), SITE(19091), t29466, uint32_t(1)); }); });
return undefined;
}
// function 50227
Value w1846(const Call& c) { (void)c;     Value q2_17192 = c[0]; 
return Value((less(get(q2_17192, NM(528), SITE(19675)), Value(0.4), 1) && less(get(q2_17192, NM(485), SITE(19676)), Value(0.4), 0)));
}
// function 50902
Value w1905(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_17433 = c.fn->held_()[0];  Value r_17658 = c[0]; 
return Value(({ Value t31151 = ({ const Value t31146 = L3_17433; ({ const Value t31147[] = {r_17658, Value((-1.2)), Value((-4.0)), Value(0.8)}; invoke(t31146, NM(81), SITE(20006), t31147, uint32_t(4)); }); }); (num(t31151) * (1.0 - ({ double t31150 = (0.75 * num(({ const Value t31148[] = {get(L3_17433, NM(82), SITE(20007)), Value((0.5 + (num(r_17658) * 0.3))), Value((0.6 + (num(r_17658) * 0.3)))}; call(G.ease_28, undefined, t31148, uint32_t(3)); }))); (t31150 * (1.0 - num(({ const Value t31149[] = {get(L3_17433, NM(82), SITE(20008)), Value(4.9), Value(5.0)}; call(G.ease_28, undefined, t31149, uint32_t(3)); })))); }))); }));
}
// base9 54954
double f2100(Value X_19480, Value world_17913, Value a2_19452) { 
return ({ double t36505 = Jround(num(({ const Value t36503 = world_17913; ({ const Value t36504[] = {a2_19452}; invoke(t36503, NM(344), SITE(23338), t36504, uint32_t(1)); }); }))); (t36505 + (0.05 * (num(X_19480) - num(a2_19452)))); });
}
// rope3 55757
Value f2152(Value u_19924, double W8_19925, Value col_19926, double al_19927, Box* c2_17911, double n3_19922, Value xa_19920, Value xb_19921, Box* PX_17947, double z_19789, Box* PY_17948, Box* carX_17942, Box* s2_17934, Box* f3_17932, Box* dz_17924, Value world_17913, Box* yh_17944, Box* H0_17941) { Globals& G = *now_; 
(void)({ const Value t37724 = c2_17911->v; invoke(t37724, NM(141), SITE(24082), nullptr, uint32_t(0)); });
{ double i_19928 = 0.0;
for (; (i_19928 <= n3_19922); (i_19928 = (i_19928 + 1.0))) {
{
Value X_19929 = add(xa_19920, Value((({ double t37726 = (num(xb_19921) - num(xa_19920)); (t37726 * i_19928); }) / n3_19922)));
(void)({ const Value t37727 = c2_17911->v; const Value t37728 = element(t37727, (truthy(i_19928) ? TX(89) : TX(90))); ({ const Value t37729[] = {f2154(X_19929, Value(z_19789), carX_17942, s2_17934, f3_17932, dz_17924), Value(f2155(add(Value(f2151(X_19929, world_17913)), u_19924), Value(z_19789), yh_17944, H0_17941, f3_17932, dz_17924))}; call(t37728, t37727, t37729, uint32_t(2)); }); });
}
} }
(void)({ Value t37732 = c2_17911->v; ({ const Value t37731 = ({ const Value t37730[] = {col_19926, Value(al_19927)}; call(G.css_1468, undefined, t37730, uint32_t(2)); }); set(t37732, NM(140), t37731, SITE(24083)); t37731; }); });
(void)({ const double t37733 = W8_19925; set(c2_17911->v, NM(144), Value(t37733), SITE(24084)); t37733; });
(void)({ const Value t37734 = c2_17911->v; invoke(t37734, NM(145), SITE(24085), nullptr, uint32_t(0)); });
return undefined;
}
// function 52002
Value w2162(const Call& c) { Globals& G = *now_; (void)c;   Box* own8_17919 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_19964 = c[0]; Value i_19965 = c[1]; 
return Value(Jmax(num(q2_19964), ({ Value t37758 = ({ const Value t37756[] = {Value((num(own8_17919->v) - num(get(i_19965, NM(64), SITE(24091))))), Value((-3.0)), Value(12.0)}; call(G.ease_28, undefined, t37756, uint32_t(3)); }); (num(t37758) * (1.0 - num(({ const Value t37757[] = {Value((num(own8_17919->v) - num(get(i_19965, NM(65), SITE(24092))))), Value(0.0), Value(30.0)}; call(G.ease_28, undefined, t37757, uint32_t(3)); })))); })));
}
// coastOf 52091
Value f2193(double X_20044, Box* s2_17934, Box* coasts_18022) { 
if (less(Value(X_20044), s2_17934->v, 1)) {
{
{ Value i_20045 = lengthOf(get(coasts_18022->v, NM(168), SITE(24135)), SITE(24136));
for (; truthy(({ const double t37848 = num(i_20045); i_20045 = Value((t37848 - 1.0)); t37848; })); ) {
if (less(({ Value t37849 = get(coasts_18022->v, NM(168), SITE(24137)); element(t37849, i_20045); }), Value(X_20044), 0)) {
return (less(({ Value t37851 = get(coasts_18022->v, NM(168), SITE(24139)); element(t37851, i_20045); }), s2_17934->v, 1) ? ({ Value t37850 = get(coasts_18022->v, NM(168), SITE(24138)); element(t37850, i_20045); }) : null);
}
} }
}
} else {
for (Walk t37852(get(coasts_18022->v, NM(168), SITE(24140))); t37852.next();) { Value q2_20046 = t37852.now();
if (less(q2_20046, Value(X_20044), 1)) {
return (less(q2_20046, s2_17934->v, 0) ? q2_20046 : null);
}
}
}
return null;
}
// buttes 59200
Value f2336(Value K_20822, Value n3_20823, Value z_20824, Value i0_20825, Value N8_20826, Value x02_20827, Value dx_20828, Value SP_20829, Value Y_20830) { Globals& G = *now_; 
const Value t39212 = listOf(element(G.ROW3_1759, z_20824)); Value G15_20831 = element(t39212, 0.0); Value p_20832 = element(t39212, 1.0); Value lo_20833 = element(t39212, 2.0); Value hi_20834 = element(t39212, 3.0); Value wide4_20835 = element(t39212, 4.0); Value sd_20836 = get(get(K_20822, NM(101), SITE(25133)), NM(86), SITE(25134)); double m3_20837 = ({ Value t39213 = get(K_20822, NM(166), SITE(25135)); (num(t39213) / num(add(z_20824, get(K_20822, NM(257), SITE(25136))))); }); double a2_20838 = (std::floor(((num(i0_20825) * num(dx_20828)) / num(G15_20831))) - 1.0); double b_20839 = (std::ceil(((num(add(i0_20825, N8_20826)) * num(dx_20828)) / num(G15_20831))) + 1.0); Value sun_20840 = ({ const Value t39214[] = {K_20822}; call(G.sunSide_1757, undefined, t39214, uint32_t(1)); }); Value g_20841 = ({ const Value t39215[] = {K_20822}; call(G.dusk_1758, undefined, t39215, uint32_t(1)); }); bool snow2_20842 = ({ Value t39216 = get(K_20822, NM(209), SITE(25137)); less(t39216, get(get(K_20822, NM(102), SITE(25138)), NM(344), SITE(25139)), 0); });
{ Box* i_20843 = box(Value(a2_20838));
for (bool t39217 = false;; t39217 = true) { if (t39217) { i_20843 = box(i_20843->v); (i_20843->v = Value((num(i_20843->v) + 1.0)));
 } if (!less(i_20843->v, Value(b_20839), 2)) break;
{
double X_20845 = (num(({ Value t39218 = add(i_20843->v, Value(0.15)); add(t39218, Value((0.7 * num(f2337(1.0, sd_20836, n3_20823, i_20843))))); })) * num(G15_20831)); Value on13_20846 = ({ const Value t39219 = get(K_20822, NM(101), SITE(25140)); ({ const Value t39220[] = {Value(X_20845), Value(function(w2338, "", 1, {}, 2))}; invoke(t39219, NM(274), SITE(25141), t39220, uint32_t(2)); }); });
if ((less(on13_20846, Value(0.5), 0) || less(f2337(0.0, sd_20836, n3_20823, i_20843), p_20832, 1))) {
continue;
}
Value kind3_20847 = (less(f2337(2.0, sd_20836, n3_20823, i_20843), Value(0.34), 0) ? TX(1770) : (less(f2337(2.0, sd_20836, n3_20823, i_20843), Value(0.6), 0) ? TX(1868) : (less(f2337(2.0, sd_20836, n3_20823, i_20843), Value(0.82), 0) ? TX(1869) : TX(1870)))); double h4_20848 = ({ double t39222 = (num(({ const Value t39221[] = {lo_20833, hi_20834, f2337(3.0, sd_20836, n3_20823, i_20843)}; call(G.mix_26, undefined, t39221, uint32_t(3)); })) * m3_20837); (t39222 * (equal(kind3_20847, TX(1868)) ? 0.82 : 1.0)); }); double w_20849 = ({ double t39224 = ((num(wide4_20835) * num(({ const Value t39223[] = {Value(0.7), Value(1.25), f2337(4.0, sd_20836, n3_20823, i_20843)}; call(G.mix_26, undefined, t39223, uint32_t(3)); }))) * m3_20837); (t39224 * (equal(kind3_20847, TX(1868)) ? 2.1 : (equal(kind3_20847, TX(1870)) ? 0.9 : 0.8))); }); Value px3_20850 = ({ const Value t39225 = K_20822; ({ const Value t39226[] = {Value(X_20845), z_20824}; invoke(t39225, NM(268), SITE(25142), t39226, uint32_t(2)); }); }); double j_20851 = Jround(((num(px3_20850) - num(x02_20827)) / num(SP_20829)));
if ((less(px3_20850, Value((num(get(get(K_20822, NM(212), SITE(25143)), NM(0), SITE(25144))) - w_20849)), 0) || less(px3_20850, add(get(K_20822, NM(272), SITE(25145)), Value(w_20849)), 1))) {
continue;
}
Value y_20852 = add(element(Y_20830, ({ const Value t39227[] = {Value(j_20851), Value(0.0), Value((num(N8_20826) - 1.0))}; call(G.clamp_25, undefined, t39227, uint32_t(3)); })), Value(2.5));
(void)f2328(K_20822, px3_20850, y_20852, w_20849, h4_20848, made(SHAPE(418), {add(Value((num(i_20843->v) * 31.0)), n3_20823), kind3_20847, z_20824, sun_20840, g_20841, Value(snow2_20842), ({ Value t39228 = listed({listed({Value(188.0), Value(104.0), Value(72.0)}), listed({Value(176.0), Value(92.0), Value(64.0)}), listed({Value(196.0), Value(118.0), Value(80.0)})}); element(t39228, double(i32((num(f2337(5.0, sd_20836, n3_20823, i_20843)) * 3.0)) | i32(0.0))); })}));
}
} }
return undefined;
}
// ledges 59358
Value f2352(Value K_20960, Value n3_20961, Value z_20962, Value i0_20963, Value N8_20964, Value x02_20965, Value dx_20966, Value SP_20967, Value Y_20968) { Globals& G = *now_; 
const Value t39439 = K_20960; needObject(t39439); Value c2_20969 = get(t39439, NM(110), SITE(25289)); Value css11_20970 = get(t39439, NM(198), SITE(25290)); Value mixc14_20971 = get(t39439, NM(199), SITE(25291)); Value L3_20972 = get(t39439, NM(154), SITE(25292)); Value sd_20973 = get(get(K_20960, NM(101), SITE(25293)), NM(86), SITE(25294)); double m3_20974 = ({ Value t39440 = get(K_20960, NM(166), SITE(25295)); (num(t39440) / num(add(z_20962, get(K_20960, NM(257), SITE(25296))))); }); Value lit6_20975 = Value(array()); Value dark4_20976 = Value(array()); Value q2_20977 = ({ const Value t39441 = K_20960; ({ const Value t39442[] = {z_20962, ({ const Value t39443 = L3_20972; ({ const Value t39444[] = {listed({Value(128.0), Value(92.0), Value(76.0)})}; invoke(t39443, NM(237), SITE(25297), t39444, uint32_t(1)); }); })}; invoke(t39441, NM(256), SITE(25298), t39442, uint32_t(2)); }); });
{ double i_20981 = ((-std::ceil(((28.0 * Jpow(m3_20974, 0.72)) / num(SP_20967)))) - 1.0);
for (; less(Value(i_20981), N8_20964, 0); (i_20981 = (i_20981 + 1.0))) {
{
Value j_20982 = add(i0_20963, Value(i_20981)); Value h4_20983 = ({ const Value t39446[] = {sd_20973, add(Value(1770.0), n3_20961), j_20982}; call(G.hash_29, undefined, t39446, uint32_t(3)); });
if (less(h4_20983, Value(0.11), 1)) {
continue;
}
Value x_20984 = add(x02_20965, Value((i_20981 * num(SP_20967)))); double w_20985 = (((5.0 + (60.0 * num(h4_20983))) * 2.4) * Jpow(m3_20974, 0.72)); double up6_20986 = (w_20985 * (0.16 + (0.2 * num(({ const Value t39447[] = {sd_20973, add(Value(1771.0), n3_20961), j_20982}; call(G.hash_29, undefined, t39447, uint32_t(3)); }))))); double e_20987 = Jround(({ double t39448 = i_20981; (t39448 + (w_20985 / num(SP_20967))); })); double tilt2_20988 = ({ double t39451 = (({ Value t39449 = f2353(e_20987, Y_20968, K_20960, i0_20963, dx_20966, z_20962, n3_20961); (num(t39449) - num(f2353(i_20981, Y_20968, K_20960, i0_20963, dx_20966, z_20962, n3_20961))); }) * 0.8); (t39451 + ((w_20985 * 0.1) * (num(({ const Value t39450[] = {sd_20973, add(Value(1773.0), n3_20961), j_20982}; call(G.hash_29, undefined, t39450, uint32_t(3)); })) - 0.5))); });
Box* y_20989 = box(({ Value t39453 = f2353(i_20981, Y_20968, K_20960, i0_20963, dx_20966, z_20962, n3_20961); add(t39453, Value(((6.0 + (46.0 * num(({ const Value t39452[] = {sd_20973, add(Value(1772.0), n3_20961), j_20982}; call(G.hash_29, undefined, t39452, uint32_t(3)); })))) * Jpow(m3_20974, 0.6)))); }));
{ double k_20991 = i_20981;
for (; (k_20991 <= e_20987); (k_20991 = (k_20991 + 1.0))) {
(void)(y_20989->v = Value(({ Value t39458 = y_20989->v; Jmax(num(t39458), ({ Value t39457 = add(f2353(k_20991, Y_20968, K_20960, i0_20963, dx_20966, z_20962, n3_20961), Value((up6_20986 * 0.45))); (num(t39457) - ({ double t39456 = (tilt2_20988 * ({ double t39455 = k_20991; (t39455 - i_20981); })); (t39456 / Jmax(1.0, (e_20987 - i_20981))); })); })); })));
} }
Value l_20990 = ({ const Value t39459 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(((-up6_20986) * 0.7))}), listed({Value(0.3), Value((-up6_20986))}), listed({Value(0.46), Value(((-up6_20986) * 0.82))}), listed({Value(0.72), Value(((-up6_20986) * 0.95))}), listed({Value(0.9), Value(((-up6_20986) * 0.4))}), listed({Value(1.0), Value(0.0)})}); ({ const Value t39460[] = {Value(function(w2354, "", 1, {x_20984, Value(w_20985), Value(reinterpret_cast<uint64_t>(y_20989), 0), Value(tilt2_20988)}, 2))}; invoke(t39459, NM(41), SITE(25299), t39460, uint32_t(1)); }); });
(void)({ const Value t39461 = lit6_20975; ({ const Value t39462[] = {l_20990}; invoke(t39461, NM(5), SITE(25300), t39462, uint32_t(1)); }); });
(void)({ const Value t39463 = dark4_20976; ({ const Value t39464[] = {listed({element(l_20990, 0.0), element(l_20990, 1.0), listed({add(x_20984, Value((0.3 * w_20985))), Value((num(add(y_20989->v, Value((0.3 * tilt2_20988)))) - (up6_20986 * 0.5)))}), listed({add(x_20984, Value((0.46 * w_20985))), Value((num(add(y_20989->v, Value((0.46 * tilt2_20988)))) - (up6_20986 * 0.34)))}), listed({add(x_20984, Value((0.72 * w_20985))), Value((num(add(y_20989->v, Value((0.72 * tilt2_20988)))) - (up6_20986 * 0.5)))}), element(l_20990, 5.0), element(l_20990, 6.0)})}; invoke(t39463, NM(5), SITE(25301), t39464, uint32_t(1)); }); });
}
} }

(void)({ Value t39467 = ({ const Value t39465[] = {q2_20977}; call(css11_20970, undefined, t39465, uint32_t(1)); }); f2355(lit6_20975, t39467, ({ const Value t39466[] = {get(K_20960, NM(204), SITE(25302)), Value(0.28)}; call(css11_20970, undefined, t39466, uint32_t(2)); }), c2_20969); });
(void)f2355(dark4_20976, ({ const Value t39468[] = {({ const Value t39469[] = {q2_20977, get(L3_20972, NM(63), SITE(25303)), Value(0.45)}; call(mixc14_20971, undefined, t39469, uint32_t(3)); }), Value(0.8)}; call(css11_20970, undefined, t39468, uint32_t(2)); }), undefined, c2_20969);
return undefined;
}
// function 59372
Value w2356(const Call& c) { (void)c;   const Value c2_20969 = c.fn->held_()[0];  Value p_20998 = c[0]; Value e_20999 = c[1]; 
return ({ const Value t39486 = c2_20969; const Value t39487 = element(t39486, (truthy(e_20999) ? TX(89) : TX(90))); ({ const Value t39488[] = {element(p_20998, 0.0), element(p_20998, 1.0)}; call(t39487, t39486, t39488, uint32_t(2)); }); });
}
// function 59389
Value w2363(const Call& c) { (void)c;   const Value c2_21007 = c.fn->held_()[0]; const double d_21025 = num(c.fn->held_()[1]);  Value p_21026 = c[0]; Value i_21027 = c[1]; 
return ({ const Value t39560 = c2_21007; const Value t39561 = element(t39560, (truthy(i_21027) ? TX(89) : TX(90))); ({ const Value t39562[] = {element(p_21026, 0.0), Value((num(element(p_21026, 1.0)) - d_21025))}; call(t39561, t39560, t39562, uint32_t(2)); }); });
}
// hotel 61089
Value f2416(Value K_21463, Value P14_21464, Value W8_21465, Value H6_21466, Value k_21467, double s2_21468, Value name_21469) { Globals& G = *now_; if (missing(name_21469)) name_21469 = TX(26); 
Value q2_21471 = ({ Value t40397 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(172.0), Value(128.0), Value(108.0)}), listed({Value(122.0), Value(104.0), Value(92.0)})}); element(t40397, double(i32((num(f2417(1.0, s2_21468)) * 7.0)) | i32(0.0))); }); Value q22_21472 = ({ const Value t40398 = q2_21471; ({ const Value t40399[] = {Value(function(w2418, "", 1, {}, 2))}; invoke(t40398, NM(41), SITE(25848), t40399, uint32_t(1)); }); }); double C5_21473 = Jmod(s2_21468, 17.0); double low9_21474 = (-30.0);
if (equal(k_21467, Value(0.0))) {
{
(void)({ const Value t40400 = P14_21464; ({ const Value t40401[] = {listed({listed({Value(0.0), Value(low9_21474)}), listed({Value(0.0), Value((num(H6_21466) * 0.94))}), listed({Value((num(W8_21465) * 0.5)), H6_21466}), listed({W8_21465, Value((num(H6_21466) * 0.94))}), listed({W8_21465, Value(low9_21474)})}), q2_21471}; invoke(t40400, NM(211), SITE(25849), t40401, uint32_t(2)); }); });
(void)({ const Value t40402 = P14_21464; ({ const Value t40403[] = {listed({listed({Value((num(W8_21465) * 0.5)), H6_21466}), listed({W8_21465, Value((num(H6_21466) * 0.94))}), listed({W8_21465, Value(low9_21474)}), listed({Value((num(W8_21465) * 0.5)), Value(low9_21474)})}), Value(0.16)}; invoke(t40402, NM(218), SITE(25850), t40403, uint32_t(2)); }); });
(void)({ const Value t40404[] = {K_21463, P14_21464, Value(0.0), Value(0.0), W8_21465, Value((num(H6_21466) * 0.93))}; call(G.floors_1817, undefined, t40404, uint32_t(6)); });
(void)({ const Value t40405[] = {K_21463, P14_21464, Value(0.0), Value(0.0), W8_21465, Value((num(H6_21466) * 0.9)), Value(s2_21468)}; call(G.rooms_1818, undefined, t40405, uint32_t(7)); });
(void)({ const Value t40406[] = {K_21463, P14_21464, listed({listed({listed({Value(0.0), Value((num(H6_21466) * 0.94))}), listed({Value((num(W8_21465) * 0.5)), H6_21466}), listed({W8_21465, Value((num(H6_21466) * 0.94))})})}), Value(C5_21473)}; call(G.lightLine_1816, undefined, t40406, uint32_t(4)); });
if (truthy(name_21469)) {
(void)({ const Value t40407 = P14_21464; ({ const Value t40408[] = {name_21469, Value((num(W8_21465) * 0.5)), Value((num(H6_21466) * 0.86)), Value((num(W8_21465) * 0.085)), listed({Value(250.0), Value(236.0), Value(200.0)}), TX(34), Value((0.5 + (0.5 * num(get(get(K_21463, NM(154), SITE(25851)), NM(189), SITE(25852))))))}; invoke(t40407, NM(60), SITE(25853), t40408, uint32_t(7)); }); });
}
}
} else {
if (equal(k_21467, Value(1.0))) {
{
double n3_21480 = 3.0;
{ double e_21481 = 0.0;
for (; (e_21481 < n3_21480); (e_21481 = (e_21481 + 1.0))) {
{
double a2_21482 = ((num(W8_21465) * e_21481) / n3_21480); double h4_21483 = (num(H6_21466) * (0.8 + (0.1 * e_21481)));
(void)({ const Value t40410 = P14_21464; ({ const Value t40411[] = {Value(a2_21482), Value(low9_21474), Value(((num(W8_21465) / n3_21480) + 0.4)), Value((h4_21483 - low9_21474)), (truthy(double(i32(e_21481) & i32(1.0))) ? q22_21472 : q2_21471)}; invoke(t40410, NM(212), SITE(25854), t40411, uint32_t(5)); }); });
(void)({ const Value t40412[] = {K_21463, P14_21464, Value(a2_21482), Value(0.0), Value((num(W8_21465) / n3_21480)), Value(h4_21483)}; call(G.floors_1817, undefined, t40412, uint32_t(6)); });
(void)({ const Value t40413[] = {K_21463, P14_21464, Value(a2_21482), Value(0.0), Value((num(W8_21465) / n3_21480)), Value((h4_21483 - 4.0)), Value((s2_21468 + e_21481))}; call(G.rooms_1818, undefined, t40413, uint32_t(7)); });
(void)({ const Value t40414[] = {K_21463, P14_21464, listed({listed({listed({Value(a2_21482), Value(h4_21483)}), listed({Value((a2_21482 + (num(W8_21465) / n3_21480))), Value(h4_21483)})})}), Value(double(i32((s2_21468 + e_21481)) & i32(15.0)))}; call(G.lightLine_1816, undefined, t40414, uint32_t(4)); });
}
} }
(void)({ const Value t40415 = P14_21464; ({ const Value t40416[] = {Value((num(W8_21465) * 0.92)), Value(0.0), Value((num(W8_21465) * 0.08)), H6_21466, Value(0.2)}; invoke(t40415, NM(219), SITE(25855), t40416, uint32_t(5)); }); });
}
} else {
if (equal(k_21467, Value(2.0))) {
{
Value g_21484 = listed({Value(120.0), Value(104.0), Value(74.0)}); Value l_21485 = listed({listed({Value(0.0), Value(low9_21474)}), listed({Value(0.0), Value((num(H6_21466) * 0.9))})});
{ double e_21486 = 0.0;
for (; (e_21486 <= 10.0); (e_21486 = (e_21486 + 1.0))) {
(void)({ const Value t40418 = l_21485; ({ const Value t40419[] = {listed({Value(((num(W8_21465) * e_21486) / 10.0)), Value((num(H6_21466) * (0.9 + (0.1 * std::sin(((M_PI * e_21486) / 10.0))))))})}; invoke(t40418, NM(5), SITE(25856), t40419, uint32_t(1)); }); });
} }
(void)({ const Value t40420 = l_21485; ({ const Value t40421[] = {listed({W8_21465, Value(low9_21474)})}; invoke(t40420, NM(5), SITE(25857), t40421, uint32_t(1)); }); });
(void)({ const Value t40422 = P14_21464; ({ const Value t40423[] = {l_21485, (less(f2417(2.0, s2_21468), Value(0.5), 0) ? g_21484 : listed({Value(70.0), Value(92.0), Value(104.0)}))}; invoke(t40422, NM(211), SITE(25858), t40423, uint32_t(2)); }); });
(void)({ const Value t40424 = P14_21464; ({ const Value t40425[] = {listed({listed({Value((num(W8_21465) * 0.7)), Value((num(H6_21466) * 0.98))}), listed({W8_21465, Value((num(H6_21466) * 0.9))}), listed({W8_21465, Value(low9_21474)}), listed({Value((num(W8_21465) * 0.7)), Value(low9_21474)})}), Value(0.2)}; invoke(t40424, NM(218), SITE(25859), t40425, uint32_t(2)); }); });
(void)({ const Value t40426[] = {K_21463, P14_21464, Value(0.0), Value(0.0), W8_21465, Value((num(H6_21466) * 0.9))}; call(G.floors_1817, undefined, t40426, uint32_t(6)); });
(void)({ const Value t40427 = P14_21464; ({ const Value t40428[] = {({ const Value t40429 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t40430[] = {Value(function(w2419, "", 1, {W8_21465, H6_21466}, 2))}; invoke(t40429, NM(41), SITE(25860), t40430, uint32_t(1)); }); }), listed({Value(214.0), Value(184.0), Value(120.0)}), Value(0.9)}; invoke(t40427, NM(213), SITE(25861), t40428, uint32_t(3)); }); });
(void)({ const Value t40431[] = {K_21463, P14_21464, Value(0.0), Value(0.0), W8_21465, Value((num(H6_21466) * 0.88)), Value(s2_21468)}; call(G.rooms_1818, undefined, t40431, uint32_t(7)); });
(void)({ const Value t40432[] = {K_21463, P14_21464, listed({({ const Value t40433 = l_21485; ({ const Value t40434[] = {Value(1.0), Value((-1.0))}; invoke(t40433, NM(197), SITE(25862), t40434, uint32_t(2)); }); })}), listed({Value(255.0), Value(206.0), Value(124.0)})}; call(G.lightLine_1816, undefined, t40432, uint32_t(4)); });
}
} else {
if (equal(k_21467, Value(3.0))) {
{
(void)({ const Value t40435 = P14_21464; ({ const Value t40436[] = {Value(0.0), Value(low9_21474), W8_21465, Value(((num(H6_21466) * 0.7) - low9_21474)), listed({Value(226.0), Value(218.0), Value(208.0)})}; invoke(t40435, NM(212), SITE(25863), t40436, uint32_t(5)); }); });
(void)({ const Value t40437[] = {K_21463, P14_21464, Value(0.0), Value(0.0), W8_21465, Value((num(H6_21466) * 0.7))}; call(G.floors_1817, undefined, t40437, uint32_t(6)); });
(void)({ const Value t40438[] = {K_21463, P14_21464, Value(0.0), Value(0.0), W8_21465, Value((num(H6_21466) * 0.66)), Value(s2_21468)}; call(G.rooms_1818, undefined, t40438, uint32_t(7)); });
for (Walk t40439(listed({listed({Value(0.02), Value(0.84), Value(0.16)}), listed({Value(0.3), Value(1.0), Value(0.14)}), listed({Value(0.58), Value(0.92), Value(0.14)}), listed({Value(0.84), Value(0.84), Value(0.15)})})); t40439.next();) { const Value t40440 = listOf(t40439.now()); Value u_21488 = element(t40440, 0.0); Value h4_21489 = element(t40440, 1.0); Value w_21490 = element(t40440, 2.0);
{
double a2_21491 = (num(W8_21465) * num(u_21488)); double w__21492 = (num(W8_21465) * num(w_21490)); Value t_21493 = ({ Value t40441 = listed({listed({Value(176.0), Value(70.0), Value(62.0)}), listed({Value(70.0), Value(104.0), Value(160.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t40441, Jmod(double(i32((s2_21468 + (num(u_21488) * 10.0))) | i32(0.0)), 3.0)); });
(void)({ const Value t40442 = P14_21464; ({ const Value t40443[] = {Value(a2_21491), Value((num(H6_21466) * 0.6)), Value(w__21492), Value((num(H6_21466) * (num(h4_21489) - 0.74))), listed({Value(232.0), Value(226.0), Value(216.0)})}; invoke(t40442, NM(212), SITE(25864), t40443, uint32_t(5)); }); });
(void)({ const Value t40444 = P14_21464; ({ const Value t40445[] = {Value((a2_21491 + (w__21492 * 0.3))), Value((num(H6_21466) * (num(h4_21489) - 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((w__21492 * 0.4)), Value((num(H6_21466) * 0.04)), Value((s2_21468 + (num(u_21488) * 30.0))), made(SHAPE(420), {Value(1.0), Value(0.8)})}; invoke(t40444, NM(222), SITE(25865), t40445, uint32_t(10)); }); });
(void)({ const Value t40446 = P14_21464; ({ const Value t40447[] = {listed({listed({Value((a2_21491 - (w__21492 * 0.1))), Value((num(H6_21466) * (num(h4_21489) - 0.14)))}), listed({Value((a2_21491 + (w__21492 / 2.0))), Value((num(H6_21466) * num(h4_21489)))}), listed({Value((a2_21491 + (w__21492 * 1.1))), Value((num(H6_21466) * (num(h4_21489) - 0.14)))})}), t_21493}; invoke(t40446, NM(211), SITE(25866), t40447, uint32_t(2)); }); });
}
}
(void)({ const Value t40448 = P14_21464; ({ const Value t40449[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((num(H6_21466) * 0.7))}), listed({W8_21465, Value((num(H6_21466) * 0.7))}), listed({W8_21465, Value(0.0)})}), Value(0.3), Value(0.2)}; invoke(t40448, NM(220), SITE(25867), t40449, uint32_t(3)); }); });
}
} else {
if (equal(k_21467, Value(4.0))) {
{
double n3_21494 = 6.0; double st4_21495 = (num(H6_21466) / n3_21494);
{ double e_21496 = 0.0;
for (; (e_21496 < n3_21494); (e_21496 = (e_21496 + 1.0))) {
{
double u_21497 = ((e_21496 / n3_21494) * 0.44);
(void)({ const Value t40451 = P14_21464; ({ const Value t40452[] = {Value((num(W8_21465) * u_21497)), Value(({ double t40453 = (e_21496 * st4_21495); (t40453 + (truthy(e_21496) ? 0.0 : low9_21474)); })), Value((num(W8_21465) * (1.0 - (2.0 * u_21497)))), Value(((st4_21495 + 1.0) - (truthy(e_21496) ? 0.0 : low9_21474))), listed({Value((74.0 - (e_21496 * 3.0))), Value((82.0 - (e_21496 * 3.0))), Value((92.0 - (e_21496 * 3.0)))})}; invoke(t40451, NM(212), SITE(25868), t40452, uint32_t(5)); }); });
(void)({ const Value t40454[] = {K_21463, P14_21464, listed({listed({listed({Value((num(W8_21465) * u_21497)), Value(((e_21496 + 1.0) * st4_21495))}), listed({Value((num(W8_21465) * (1.0 - u_21497))), Value(((e_21496 + 1.0) * st4_21495))})})}), Value(Jmod((s2_21468 + e_21496), 13.0))}; call(G.lightLine_1816, undefined, t40454, uint32_t(4)); });
(void)({ const Value t40455[] = {K_21463, P14_21464, Value((num(W8_21465) * u_21497)), Value((e_21496 * st4_21495)), Value((num(W8_21465) * (1.0 - (2.0 * u_21497)))), Value(st4_21495), Value((s2_21468 + e_21496))}; call(G.rooms_1818, undefined, t40455, uint32_t(7)); });
}
} }
(void)({ const Value t40456 = P14_21464; ({ const Value t40457[] = {listed({listed({Value((num(W8_21465) * 0.5)), H6_21466}), listed({W8_21465, Value(0.0)}), listed({Value((num(W8_21465) * 0.5)), Value(0.0)})}), Value(0.18)}; invoke(t40456, NM(218), SITE(25869), t40457, uint32_t(2)); }); });
}
} else {
if (equal(k_21467, Value(5.0))) {
{
(void)({ const Value t40458 = P14_21464; ({ const Value t40459[] = {Value(0.0), Value(low9_21474), W8_21465, Value((num(H6_21466) - low9_21474)), listed({Value(186.0), Value(92.0), Value(66.0)})}; invoke(t40458, NM(212), SITE(25870), t40459, uint32_t(5)); }); });
(void)({ const Value t40460[] = {K_21463, P14_21464, Value(0.0), Value(0.0), W8_21465, H6_21466}; call(G.floors_1817, undefined, t40460, uint32_t(6)); });
(void)({ const Value t40461[] = {K_21463, P14_21464, Value(0.0), Value(0.0), W8_21465, Value((num(H6_21466) - 6.0)), Value(s2_21468)}; call(G.rooms_1818, undefined, t40461, uint32_t(7)); });
(void)({ const Value t40462 = P14_21464; ({ const Value t40463[] = {Value((-1.0)), Value((num(H6_21466) - 5.0)), add(W8_21465, Value(2.0)), Value(5.0), listed({Value(224.0), Value(206.0), Value(170.0)})}; invoke(t40462, NM(212), SITE(25871), t40463, uint32_t(5)); }); });
(void)({ const Value t40464 = P14_21464; ({ const Value t40465[] = {Value((num(W8_21465) * 0.82)), Value(0.0), Value((num(W8_21465) * 0.18)), H6_21466, Value(0.2)}; invoke(t40464, NM(219), SITE(25872), t40465, uint32_t(5)); }); });
Value c1_21498 = ({ Value t40466 = G.NEON2_1728; element(t40466, element(G.COLS2_1761, Jmod(s2_21468, 6.0))); });
{ double e_21499 = 0.0;
for (; (e_21499 < 5.0); (e_21499 = (e_21499 + 1.0))) {
(void)({ const Value t40468[] = {K_21463, P14_21464, listed({listed({listed({Value((num(W8_21465) * (0.14 + (0.18 * e_21499)))), Value(8.0)}), listed({Value((num(W8_21465) * (0.14 + (0.18 * e_21499)))), Value((num(H6_21466) - 8.0))})})}), c1_21498, Value(1.2)}; call(G.lightLine_1816, undefined, t40468, uint32_t(5)); });
} }
}
} else {
{
Value t_21500 = listed({listed({Value(0.0), Value((num(H6_21466) * 0.82))}), listed({Value((num(W8_21465) * 0.36)), H6_21466}), listed({Value((num(W8_21465) * 0.7)), Value((num(H6_21466) * 0.9))})});
for (Walk t40469(t_21500); t40469.next();) { const Value t40470 = listOf(t40469.now()); Value a2_21501 = element(t40470, 0.0); Value h4_21502 = element(t40470, 1.0);
{
double w_21503 = (num(W8_21465) * 0.32);
(void)({ const Value t40471 = P14_21464; ({ const Value t40472[] = {listed({listed({a2_21501, Value(low9_21474)}), listed({a2_21501, Value((num(h4_21502) - (w_21503 * 0.3)))}), listed({add(a2_21501, Value((w_21503 * 0.2))), h4_21502}), listed({add(a2_21501, Value((w_21503 * 0.8))), h4_21502}), listed({add(a2_21501, Value(w_21503)), Value((num(h4_21502) - (w_21503 * 0.3)))}), listed({add(a2_21501, Value(w_21503)), Value(low9_21474)})}), listed({Value(104.0), Value(134.0), Value(150.0)})}; invoke(t40471, NM(211), SITE(25873), t40472, uint32_t(2)); }); });
(void)({ const Value t40473 = P14_21464; ({ const Value t40474[] = {listed({listed({add(a2_21501, Value((w_21503 * 0.6))), Value(0.0)}), listed({add(a2_21501, Value((w_21503 * 0.6))), h4_21502}), listed({add(a2_21501, Value((w_21503 * 0.8))), h4_21502}), listed({add(a2_21501, Value(w_21503)), Value((num(h4_21502) - (w_21503 * 0.3)))}), listed({add(a2_21501, Value(w_21503)), Value(0.0)})}), Value(0.18)}; invoke(t40473, NM(218), SITE(25874), t40474, uint32_t(2)); }); });
(void)({ const Value t40475[] = {K_21463, P14_21464, a2_21501, Value(0.0), Value(w_21503), Value((num(h4_21502) - (w_21503 * 0.3)))}; call(G.floors_1817, undefined, t40475, uint32_t(6)); });
(void)({ const Value t40476[] = {K_21463, P14_21464, a2_21501, Value(0.0), Value(w_21503), Value((num(h4_21502) - (w_21503 * 0.4))), add(Value(s2_21468), a2_21501)}; call(G.rooms_1818, undefined, t40476, uint32_t(7)); });
(void)({ const Value t40477[] = {K_21463, P14_21464, listed({listed({listed({add(a2_21501, Value((w_21503 * 0.2))), h4_21502}), listed({add(a2_21501, Value((w_21503 * 0.8))), h4_21502})})}), Value(Jmod(double(i32(num(add(Value(s2_21468), a2_21501))) | i32(0.0)), 11.0))}; call(G.lightLine_1816, undefined, t40477, uint32_t(4)); });
}
}
(void)({ const Value t40478 = P14_21464; ({ const Value t40479[] = {Value((num(W8_21465) * 0.3)), Value((num(H6_21466) * 0.5)), Value((num(W8_21465) * 0.44)), Value(6.0), listed({Value(198.0), Value(204.0), Value(206.0)})}; invoke(t40478, NM(212), SITE(25875), t40479, uint32_t(5)); }); });
}
}
}
}
}
}
}
Value tops2_21475 = ({ const Value t40480 = element(made(SHAPE(421), {listed({listed({Value(0.0), Value(0.94)}), listed({Value(0.5), Value(1.0)}), listed({Value(1.0), Value(0.94)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)})}), listed({listed({Value(0.0), Value(0.7)}), listed({Value(1.0), Value(0.7)})}), listed({listed({Value(0.5), Value(1.0)})})}), k_21467); truthy(t40480) ? t40480 : listed({listed({Value(0.0), Value(0.9)}), listed({Value(1.0), Value(0.9)})}); }); Value glow__21476 = (less(f2417(8.0, s2_21468), Value(0.55), 0) ? listed({Value(255.0), Value(200.0), Value(130.0)}) : null);
if (truthy(glow__21476)) {
(void)f2420(K_21463, P14_21464, glow__21476, k_21467, W8_21465, H6_21466, tops2_21475);
} else {
(void)({ const Value t40481[] = {K_21463, P14_21464, Value(function(w2422, "", 2, {Value(C5_21473), k_21467, W8_21465, H6_21466, tops2_21475}, 2))}; call(G.alive_1522, undefined, t40481, uint32_t(3)); });
}
if (less(H6_21466, Value(60.0), 1)) {
{
(void)({ const Value t40482 = P14_21464; ({ const Value t40483[] = {Value((num(W8_21465) * 0.3)), add(H6_21466, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.1)}; invoke(t40482, NM(225), SITE(25876), t40483, uint32_t(6)); }); });
(void)({ const Value t40484 = P14_21464; ({ const Value t40485[] = {Value((num(W8_21465) * 0.7)), add(H6_21466, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.2)}; invoke(t40484, NM(225), SITE(25877), t40485, uint32_t(6)); }); });
}
}
return undefined;
}
// function 66043
Value w2509(const Call& c) { (void)c;   const Value X_22057 = c.fn->held_()[0];  Value q3_22058 = c[0]; 
return Value(((equal(get(q3_22058, NM(9), SITE(26717)), TX(165)) && less(get(q3_22058, NM(88), SITE(26718)), Value(100.0), 0)) && (std::fabs((num(get(q3_22058, NM(64), SITE(26719))) - num(X_22057))) < 50.0)));
}
// T4 68546
Value f2572(double i_22478, Value T_2_22474) { 
return element(T_2_22474, i_22478);
}
// function 70025
Value w2645(const Call& c) { (void)c;     Value a2_23033 = c[0]; Value b_23034 = c[1]; 
return Value(({ Value t43780 = element(b_23034, 2.0); (num(t43780) - num(element(a2_23033, 2.0))); }));
}
// function 70198
Value w2663(const Call& c) { (void)c;   const Value tall_23177 = c.fn->held_()[0];  Value q2_23199 = c[0]; 
return Value(({ Value t44200 = element(q2_23199, 2.0); less(t44200, Value((num(element(tall_23177, 0.0)) * 0.5)), 1); }));
}
// d 74051
double f2767(double q2_24165, double m3_24152, Value world_24149, Value n3_24137, Value i0_24139, Box* i_24156) { Globals& G = *now_; 
return ((Jmin(q2_24165, 1500.0) * m3_24152) * (0.62 + (0.5 * num(({ const Value t46247[] = {get(world_24149, NM(86), SITE(29322)), add(Value(2520.0), n3_24137), add(i0_24139, i_24156->v)}; call(G.hash_29, undefined, t46247, uint32_t(3)); })))));
}
// medinahouse 74198
Value f2780(Value K_24296, Value P14_24297, Value r_24298, Value mat5_24299, Value i_24300, Value W8_24301, Value X_24302) { Globals& G = *now_; 
const Value t46455 = K_24296; needObject(t46455); Value L3_24303 = get(t46455, NM(154), SITE(29438)); Value w_24304 = add(W8_24301, Value(0.03)); double fl_24305 = (less(({ const Value t46457[] = {Value(1.0)}; call(r_24298, undefined, t46457, uint32_t(1)); }), Value(0.3), 0) ? 1.0 : (less(({ const Value t46456[] = {Value(1.0)}; call(r_24298, undefined, t46456, uint32_t(1)); }), Value(0.8), 0) ? 2.0 : 3.0)); double h4_24306 = ((3.4 * fl_24305) + 0.4); Value wall4_24307 = ({ const Value t46458[] = {({ Value t46460 = listed({listed({Value(206.0), Value(138.0), Value(104.0)}), listed({Value(214.0), Value(158.0), Value(116.0)}), listed({Value(196.0), Value(122.0), Value(92.0)}), listed({Value(222.0), Value(176.0), Value(132.0)})}); element(t46460, double(i32((num(({ const Value t46459[] = {Value(2.0)}; call(r_24298, undefined, t46459, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24299, undefined, t46458, uint32_t(1)); }); Value wood4_24308 = ({ const Value t46461[] = {listed({Value(102.0), Value(74.0), Value(56.0)})}; call(mat5_24299, undefined, t46461, uint32_t(1)); }); Value pale2_24309 = ({ const Value t46462[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; call(mat5_24299, undefined, t46462, uint32_t(1)); }); bool big3_24310 = less(get(P14_24297, NM(200), SITE(29439)), Value(4.0), 1); Value q2_24311 = ({ Value t46464 = G.STRONG_1990; element(t46464, double(i32((num(({ const Value t46463[] = {Value(3.0)}; call(r_24298, undefined, t46463, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); bool open11_24312 = (less(get(get(K_24296, NM(103), SITE(29440)), NM(104), SITE(29441)), Value(8.0), 1) && less(get(get(K_24296, NM(103), SITE(29442)), NM(104), SITE(29443)), Value(22.0), 0));
(void)({ const Value t46465 = P14_24297; ({ const Value t46466[] = {Value(0.0), Value(0.0), w_24304, Value(h4_24306), wall4_24307}; invoke(t46465, NM(212), SITE(29444), t46466, uint32_t(5)); }); });
{ double e_24314 = 0.0;
for (; ({ double t46468 = e_24314; (t46468 < ((num(w_24304) / 1.2) - 0.5)); }); (e_24314 = (e_24314 + 1.0))) {
(void)({ const Value t46469 = P14_24297; ({ const Value t46470[] = {listed({listed({Value(((e_24314 * 1.2) + 0.15)), Value(h4_24306)}), listed({Value(((e_24314 * 1.2) + 0.15)), Value((h4_24306 + 0.5))}), listed({Value(((e_24314 * 1.2) + 0.45)), Value((h4_24306 + 0.8))}), listed({Value(((e_24314 * 1.2) + 0.75)), Value((h4_24306 + 0.5))}), listed({Value(((e_24314 * 1.2) + 0.75)), Value(h4_24306)})}), wall4_24307}; invoke(t46469, NM(211), SITE(29445), t46470, uint32_t(2)); }); });
} }
double x_24313 = (num(w_24304) * (0.24 + (0.1 * num(({ const Value t46471[] = {Value(4.0)}; call(r_24298, undefined, t46471, uint32_t(1)); })))));
(void)({ const Value t46472 = P14_24297; ({ const Value t46473[] = {Value((x_24313 - 1.0)), Value(0.0), Value(2.0), Value(3.0), pale2_24309}; invoke(t46472, NM(212), SITE(29446), t46473, uint32_t(5)); }); });
(void)({ const Value t46474 = P14_24297; ({ const Value t46475[] = {listed({listed({Value((x_24313 - 0.7)), Value(0.0)}), listed({Value((x_24313 - 0.7)), Value(1.5)}), listed({Value((x_24313 - 1.0)), Value(2.5), Value(x_24313), Value(2.8)}), listed({Value((x_24313 + 1.0)), Value(2.5), Value((x_24313 + 0.7)), Value(1.5)}), listed({Value((x_24313 + 0.7)), Value(0.0)})}), ({ const Value t46476[] = {({ Value t46478 = listed({listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(92.0), Value(70.0), Value(52.0)}), listed({Value(86.0), Value(120.0), Value(92.0)})}); element(t46478, double(i32((num(({ const Value t46477[] = {Value(5.0)}; call(r_24298, undefined, t46477, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24299, undefined, t46476, uint32_t(1)); })}; invoke(t46474, NM(461), SITE(29447), t46475, uint32_t(2)); }); });
if (less(({ const Value t46479[] = {Value(6.0)}; call(r_24298, undefined, t46479, uint32_t(1)); }), Value(0.75), 0)) {
{
double a2_24315 = (num(w_24304) * 0.5); double b_24316 = (num(w_24304) * 0.42);
(void)({ const Value t46480 = P14_24297; ({ const Value t46481[] = {Value(a2_24315), Value(0.0), Value(b_24316), Value(2.4), ({ const Value t46482 = K_24296; ({ const Value t46483[] = {({ const Value t46484 = K_24296; ({ const Value t46485[] = {({ const Value t46486 = L3_24303; ({ const Value t46487[] = {listed({Value(56.0), Value(46.0), Value(42.0)})}; invoke(t46486, NM(237), SITE(29448), t46487, uint32_t(1)); }); }), G.OIL_2186, Value(((0.8 * num(get(L3_24303, NM(189), SITE(29449)))) * (open11_24312 ? 1.0 : 0.1)))}; invoke(t46484, NM(199), SITE(29450), t46485, uint32_t(3)); }); })}; invoke(t46482, NM(198), SITE(29451), t46483, uint32_t(1)); }); })}; invoke(t46480, NM(212), SITE(29452), t46481, uint32_t(5)); }); });
(void)({ const Value t46488 = P14_24297; ({ const Value t46489[] = {listed({listed({Value((a2_24315 - 0.2)), Value(2.9)}), listed({Value(a2_24315), Value(3.1)}), listed({Value((a2_24315 + b_24316)), Value(3.1)}), listed({Value(((a2_24315 + b_24316) + 0.3)), Value(2.3)}), listed({Value((a2_24315 - 0.4)), Value(2.3)})}), ({ const Value t46490[] = {q2_24311}; call(mat5_24299, undefined, t46490, uint32_t(1)); })}; invoke(t46488, NM(211), SITE(29453), t46489, uint32_t(2)); }); });
if (open11_24312) {
{
double kind3_24317 = double(i32((num(({ const Value t46491[] = {Value(7.0)}; call(r_24298, undefined, t46491, uint32_t(1)); })) * 3.0)) | i32(0.0));
{ double e_24318 = 0.0;
for (; (e_24318 < 5.0); (e_24318 = (e_24318 + 1.0))) {
{
double g_24319 = ((a2_24315 + 0.3) + ((e_24318 * b_24316) / 5.4));
if ((kind3_24317 == 0.0)) {
{
(void)({ const Value t46493 = P14_24297; ({ const Value t46494[] = {Value(g_24319), Value(0.3), Value((b_24316 / 6.6)), Value(1.7), ({ const Value t46495[] = {({ Value t46496 = listed({listed({Value(176.0), Value(60.0), Value(52.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(150.0), Value(74.0), Value(66.0)}), listed({Value(112.0), Value(122.0), Value(84.0)})}); element(t46496, Jmod(double(i32(num(add(Value(e_24318), i_24300))) & i32(255.0)), 5.0)); })}; call(mat5_24299, undefined, t46495, uint32_t(1)); })}; invoke(t46493, NM(212), SITE(29454), t46494, uint32_t(5)); }); });
if (big3_24310) {
(void)({ const Value t46497 = P14_24297; ({ const Value t46498[] = {listed({listed({listed({Value((g_24319 + 0.1)), Value(1.6)}), listed({Value((g_24319 + (b_24316 / 7.6))), Value(1.6)})}), listed({listed({Value((g_24319 + 0.1)), Value(0.8)}), listed({Value((g_24319 + (b_24316 / 7.6))), Value(0.8)})})}), pale2_24309, Value(0.8)}; invoke(t46497, NM(213), SITE(29455), t46498, uint32_t(3)); }); });
}
}
} else {
if ((kind3_24317 == 1.0)) {
{
(void)({ const Value t46499 = P14_24297; ({ const Value t46500[] = {Value((g_24319 + 0.24)), Value(0.34), Value(0.32), ({ const Value t46501[] = {({ Value t46502 = listed({listed({Value(214.0), Value(146.0), Value(62.0)}), listed({Value(186.0), Value(70.0), Value(50.0)}), listed({Value(206.0), Value(178.0), Value(96.0)}), listed({Value(150.0), Value(92.0), Value(60.0)}), listed({Value(122.0), Value(131.0), Value(84.0)})}); element(t46502, e_24318); })}; call(mat5_24299, undefined, t46501, uint32_t(1)); })}; invoke(t46499, NM(215), SITE(29456), t46500, uint32_t(4)); }); });
(void)({ const Value t46503 = P14_24297; ({ const Value t46504[] = {listed({listed({Value(g_24319), Value(0.5)}), listed({Value((g_24319 + 0.24)), Value(1.05)}), listed({Value((g_24319 + 0.5)), Value(0.5)})}), ({ const Value t46505[] = {({ Value t46506 = listed({listed({Value(222.0), Value(158.0), Value(66.0)}), listed({Value(196.0), Value(76.0), Value(50.0)}), listed({Value(216.0), Value(190.0), Value(100.0)}), listed({Value(160.0), Value(98.0), Value(62.0)}), listed({Value(132.0), Value(141.0), Value(91.0)})}); element(t46506, e_24318); })}; call(mat5_24299, undefined, t46505, uint32_t(1)); }), Value(false)}; invoke(t46503, NM(211), SITE(29457), t46504, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t46507 = P14_24297; ({ const Value t46508[] = {Value((g_24319 + 0.25)), Value((1.9 - (0.5 * double(i32(e_24318) & i32(1.0))))), Value(0.24), ({ const Value t46509[] = {listed({Value(212.0), Value(166.0), Value(84.0)})}; call(mat5_24299, undefined, t46509, uint32_t(1)); })}; invoke(t46507, NM(215), SITE(29458), t46508, uint32_t(4)); }); });
(void)({ const Value t46510 = P14_24297; ({ const Value t46511[] = {Value((g_24319 + 0.25)), Value(0.3), Value(0.28), ({ const Value t46512[] = {listed({Value(196.0), Value(146.0), Value(78.0)})}; call(mat5_24299, undefined, t46512, uint32_t(1)); })}; invoke(t46510, NM(215), SITE(29459), t46511, uint32_t(4)); }); });
}
}
}
}
} }
if (less(({ const Value t46513[] = {Value(8.0)}; call(r_24298, undefined, t46513, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t46514 = K_24296; ({ const Value t46515[] = {add(add(X_24302, Value(a2_24315)), Value((b_24316 * 0.4))), Value(60.0), ({ Obj* t46516 = object(4); copyInto(t46516, ({ const Value t46517 = K_24296; ({ const Value t46518[] = {i_24300}; invoke(t46517, NM(330), SITE(29460), t46518, uint32_t(1)); }); })); t46516->put(NM(95), (less(({ const Value t46519[] = {Value(9.0)}; call(r_24298, undefined, t46519, uint32_t(1)); }), Value(0.5), 0) ? TX(857) : TX(51))); t46516->put(NM(517), TX(919)); t46516->put(NM(96), Value((less(({ const Value t46520[] = {Value(10.0)}; call(r_24298, undefined, t46520, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t46516}; })}; invoke(t46514, NM(107), SITE(29461), t46515, uint32_t(3)); }); });
}
}
}
}
}
{ double f3_24320 = 1.0;
for (; (f3_24320 < fl_24305); (f3_24320 = (f3_24320 + 1.0))) {
(void)({ const Value t46522[] = {K_24296, P14_24297, Value(0.5), Value((num(w_24304) - 1.0)), Value(((3.4 * f3_24320) + 0.7)), Value(2.0), Value(1.3), r_24298, Value((20.0 + (f3_24320 * 3.0))), ({ const Value t46523[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; call(mat5_24299, undefined, t46523, uint32_t(1)); }), Value((f3_24320 == 1.0))}; call(G.wins_2206, undefined, t46522, uint32_t(11)); });
} }
if (less(get(L3_24303, NM(189), SITE(29462)), Value(0.01), 1)) {
(void)({ const Value t46524[] = {K_24296, P14_24297, listed({listed({Value(x_24313), Value(3.2)})}), G.OIL_2186, Value(1.0), Value(2.2)}; call(G.lampRow_2129, undefined, t46524, uint32_t(6)); });
}
return undefined;
}
Value w2780(const Call& c) { (void)c;  return Value(f2780(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// r 78238
Value f2810(double n3_24545, Value sd_24530, Box* e_24533, Box* i_24538) { Globals& G = *now_; 
return ({ const Value t47099[] = {sd_24530, add(Value((1630.0 + (n3_24545 * 9.0))), e_24533->v), i_24538->v}; call(G.hash_29, undefined, t47099, uint32_t(3)); });
}
// grass 78470
Value f2828(Value K_24776, Value n3_24777, Value z_24778, Value i0_24779, Value N8_24780, Value x02_24781, Value dx_24782, Value SP_24783, Value Y_24784) { Globals& G = *now_; 
const Value t47494 = K_24776; needObject(t47494); Value c2_24785 = get(t47494, NM(110), SITE(30022)); Value css11_24786 = get(t47494, NM(198), SITE(30023)); Value L3_24787 = get(t47494, NM(154), SITE(30024)); Value world_24788 = get(t47494, NM(101), SITE(30025)); Value PX_24789 = get(t47494, NM(268), SITE(30026)); Value PY_24790 = get(t47494, NM(269), SITE(30027)); Value land_24791 = get(t47494, NM(63), SITE(30028)); Value G15_24792 = element(G.BLADES_2344, z_24778); double m3_24793 = ({ Value t47495 = get(K_24776, NM(166), SITE(30029)); (num(t47495) / num(add(z_24778, get(K_24776, NM(257), SITE(30030))))); }); double a2_24794 = std::floor(((num(i0_24779) * num(dx_24782)) / num(G15_24792))); double b_24795 = std::ceil(((num(add(i0_24779, N8_24780)) * num(dx_24782)) / num(G15_24792))); double deep4_24796 = ({ Value t47498 = ({ const Value t47496[] = {Value(0.0), Value((num(z_24778) * 0.7))}; call(PY_24790, undefined, t47496, uint32_t(2)); }); (num(t47498) - num(({ const Value t47497[] = {Value(0.0), z_24778}; call(PY_24790, undefined, t47497, uint32_t(2)); }))); }); double wind_24797 = ({ double t47499 = (std::sin((num(get(K_24776, NM(105), SITE(30031))) * 0.9)) * 0.06); (t47499 + ((0.05 * num(get(get(K_24776, NM(102), SITE(30032)), NM(245), SITE(30033)))) / 10.0)); });
for (Walk t47500(listed({Value(0.0), Value(1.0)})); t47500.next();) { Value two6_24798 = t47500.now();
{
(void)({ const Value t47501 = c2_24785; invoke(t47501, NM(141), SITE(30034), nullptr, uint32_t(0)); });
{ double i_24799 = a2_24794;
for (; (i_24799 <= b_24795); (i_24799 = (i_24799 + 1.0))) {
{
if (!equal(Value(double(i32(i_24799) & i32(1.0))), two6_24798)) {
continue;
}
Value r_24800 = ({ const Value t47503[] = {get(world_24788, NM(86), SITE(30035)), add(Value(1720.0), n3_24777), Value(i_24799)}; call(G.hash_29, undefined, t47503, uint32_t(3)); }); double X_24801 = (num(add(Value(i_24799), r_24800)) * num(G15_24792));
if ((({ Value t47505 = ({ const Value t47504[] = {get(world_24788, NM(86), SITE(30036)), add(Value(1724.0), n3_24777), Value((X_24801 / (num(G15_24792) * 9.0)))}; call(G.noise_30, undefined, t47504, uint32_t(3)); }); less(t47505, Value(((num(r_24800) * 1.1) - 0.5)), 0); }) || less(({ const Value t47506[] = {K_24776, Value(X_24801), TX(2031)}; call(G.share3_2341, undefined, t47506, uint32_t(3)); }), r_24800, 0))) {
continue;
}
Value h0_24802 = ({ Value t47509 = get(element(get(land_24791, NM(586), SITE(30037)), n3_24777), NM(167), SITE(30038)); element(t47509, ({ const Value t47507 = land_24791; ({ const Value t47508[] = {n3_24777, get(K_24776, NM(166), SITE(30039)), Value(Jround((X_24801 / num(dx_24782))))}; invoke(t47507, NM(1364), SITE(30040), t47508, uint32_t(3)); }); })); }); Value lev_24803 = ({ const Value t47514 = ({ Value t47511; t47511 = ({ const Value t47513 = get(({ Value t47512 = get(K_24776, NM(351), SITE(30041)); element(t47512, get(K_24776, NM(352), SITE(30042))); }), NM(400), SITE(30043)); if (t47513.none()) goto L47510; get(t47513, NM(401), SITE(30044)); }); L47510: t47511; }); truthy(t47514) ? t47514 : Value(0.0); });
if (less(h0_24802, add(lev_24803, Value(0.1)), 0)) {
continue;
}
Value x_24804 = ({ const Value t47515[] = {Value(X_24801), z_24778}; call(PX_24789, undefined, t47515, uint32_t(2)); }); Value y_24805 = ({ Value t47518 = ({ const Value t47516[] = {h0_24802, z_24778}; call(PY_24790, undefined, t47516, uint32_t(2)); }); add(t47518, Value(((deep4_24796 * Jpow(num(({ const Value t47517[] = {Value(i_24799), Value(5.0), n3_24777}; call(G.hash_29, undefined, t47517, uint32_t(3)); })), 1.3)) * 0.8))); }); double T4_24806 = ({ double t47520 = ((0.55 + (1.1 * num(({ const Value t47519[] = {Value(i_24799), Value(3.0), n3_24777}; call(G.hash_29, undefined, t47519, uint32_t(3)); })))) * m3_24793); (t47520 * (less(z_24778, Value(200.0), 1) ? 1.4 : 1.0)); });
(void)({ const Value t47521 = c2_24785; ({ const Value t47522[] = {x_24804, y_24805}; invoke(t47521, NM(148), SITE(30045), t47522, uint32_t(2)); }); });
(void)({ const Value t47523 = c2_24785; ({ const Value t47524[] = {add(x_24804, Value((T4_24806 * ((wind_24797 * 3.0) + (0.5 * (num(({ const Value t47525[] = {Value(i_24799), Value(7.0), n3_24777}; call(G.hash_29, undefined, t47525, uint32_t(3)); })) - 0.5)))))), Value((num(y_24805) - T4_24806))}; invoke(t47523, NM(147), SITE(30046), t47524, uint32_t(2)); }); });
if (less(z_24778, Value(200.0), 0)) {
{
(void)({ const Value t47526 = c2_24785; ({ const Value t47527[] = {add(x_24804, Value(1.5)), y_24805}; invoke(t47526, NM(148), SITE(30047), t47527, uint32_t(2)); }); });
(void)({ const Value t47528 = c2_24785; ({ const Value t47529[] = {({ Value t47531 = add(x_24804, Value(1.5)); add(t47531, Value((T4_24806 * ((wind_24797 * 3.0) + (0.7 * (num(({ const Value t47530[] = {Value(i_24799), Value(8.0), n3_24777}; call(G.hash_29, undefined, t47530, uint32_t(3)); })) - 0.5)))))); }), Value((num(y_24805) - (T4_24806 * 0.7)))}; invoke(t47528, NM(147), SITE(30048), t47529, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t47541 = ({ const Value t47532[] = {(truthy(two6_24798) ? ({ const Value t47533 = K_24776; ({ const Value t47534[] = {z_24778, ({ const Value t47535 = L3_24787; ({ const Value t47536[] = {listed({Value(186.0), Value(176.0), Value(108.0)})}; invoke(t47535, NM(237), SITE(30049), t47536, uint32_t(1)); }); })}; invoke(t47533, NM(256), SITE(30050), t47534, uint32_t(2)); }); }) : ({ const Value t47537 = K_24776; ({ const Value t47538[] = {z_24778, ({ const Value t47539 = L3_24787; ({ const Value t47540[] = {listed({Value(105.0), Value(104.0), Value(68.0)})}; invoke(t47539, NM(237), SITE(30051), t47540, uint32_t(1)); }); })}; invoke(t47537, NM(256), SITE(30052), t47538, uint32_t(2)); }); })), Value(0.8)}; call(css11_24786, undefined, t47532, uint32_t(2)); }); set(c2_24785, NM(140), t47541, SITE(30053)); t47541; });
(void)({ const double t47542 = 0.9; set(c2_24785, NM(144), Value(t47542), SITE(30054)); t47542; });
(void)({ const Value t47543 = c2_24785; invoke(t47543, NM(145), SITE(30055), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// P14 86516
Value f3072(Value q2_26598, Value mixc14_26579, Value L3_26577) { 
return ({ const Value t51847[] = {({ const Value t51848 = L3_26577; ({ const Value t51849[] = {q2_26598}; invoke(t51848, NM(237), SITE(32565), t51849, uint32_t(1)); }); }), get(L3_26577, NM(63), SITE(32566)), Value(0.12)}; call(mixc14_26579, undefined, t51847, uint32_t(3)); });
}
// fb2 87476
double f3172(double k_27242, double x_27243, double y_27244, Value sd_27235) { Globals& G = *now_; 
double v_27245 = 0.0; double a2_27246 = 0.55;
{ double o_27247 = 0.0;
for (; (o_27247 < 4.0); (o_27247 = (o_27247 + 1.0))) {
{
double q3_27248 = Jpow(2.0, o_27247); double u_27249 = ((std::cos(x_27243) * 2.1) * q3_27248); double z_27250 = ((std::sin(x_27243) * 2.1) * q3_27248);
(void)(v_27245 = ({ double t53277 = v_27245; (t53277 + (({ double t53276 = a2_27246; (t53276 * num(({ Value t53275 = ({ const Value t53273[] = {sd_27235, Value((k_27242 + o_27247)), Value(((u_27249 * 1.7) + ((y_27244 * 2.3) * q3_27248)))}; call(G.noise_30, undefined, t53273, uint32_t(3)); }); add(t53275, ({ const Value t53274[] = {sd_27235, Value(((k_27242 + o_27247) + 9.0)), Value((((z_27250 * 1.9) - ((y_27244 * 1.7) * q3_27248)) + 40.0))}; call(G.noise_30, undefined, t53274, uint32_t(3)); })); }))); }) * 0.7)); }));
(void)(a2_27246 = (a2_27246 * 0.5));
}
} }
return v_27245;
}
// squeeze2 87524
double f3174(double az_27280, double k_27281, double view10_27275) { Globals& G = *now_; if (missing(k_27281)) k_27281 = 0.3; 
double d_27282 = (az_27280 - view10_27275);
(void)(d_27282 = ({ double t53325 = d_27282; (t53325 - ({ double t53324 = G.TAU47_2622; (t53324 * Jround(({ double t53323 = d_27282; (t53323 / G.TAU47_2622); }))); })); }));
return (view10_27275 + (d_27282 * k_27281));
}
// at14 87611
Value f3178(Value az_27350, double h4_27351, Value turn5_27311, Value v0_27344) { 
return ({ const Value t53466[] = {add(v0_27344, az_27350), Value(h4_27351)}; call(turn5_27311, undefined, t53466, uint32_t(2)); });
}
// gateFace 88395
Value f3220(Value B12_27718, double w_27719, double h4_27720, Value inner2_27721) { Globals& G = *now_; 
Value face4_27722 = ({ const Value t54275 = (truthy(inner2_27721) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); ({ const Value t54276[] = {Value(function(w3221, "", 1, {}, 2))}; invoke(t54275, NM(41), SITE(34072), t54276, uint32_t(1)); }); }); double x_27723 = ((-w_27719) / 2.0);
for (Walk t54277(listed({Value(0.0), Value(1.0)})); t54277.next();) { Value e_27725 = t54277.now();
{
double y_27726 = ((num(e_27725) * h4_27720) / 2.0);
(void)({ const Value t54278 = B12_27718; ({ const Value t54279[] = {Value(x_27723), Value(y_27726), Value(w_27719), Value((h4_27720 / 2.0)), face4_27722, Value(0.0)}; invoke(t54278, NM(212), SITE(34073), t54279, uint32_t(6)); }); });
for (Walk t54280(listed({Value(0.9), Value(1.5), Value(2.1)})); t54280.next();) { Value r_27727 = t54280.now();
(void)({ const Value t54281 = B12_27718; ({ const Value t54282[] = {Value(x_27723), (truthy(e_27725) ? add(add(Value(y_27726), r_27727), Value(0.2)) : Value((((y_27726 + (h4_27720 / 2.0)) - num(r_27727)) - 0.4))), Value(w_27719), Value(0.14), ({ const Value t54283 = face4_27722; ({ const Value t54284[] = {Value(function(w3222, "", 1, {}, 2))}; invoke(t54283, NM(41), SITE(34074), t54284, uint32_t(1)); }); }), Value(0.0)}; invoke(t54281, NM(212), SITE(34075), t54282, uint32_t(6)); }); });
}
{ double u_27729 = 1.0;
for (; (u_27729 < 6.0); (u_27729 = (u_27729 + 1.0))) {
(void)({ const Value t54286 = B12_27718; ({ const Value t54287[] = {Value(((x_27723 + ((w_27719 * u_27729) / 6.0)) - 0.03)), Value(y_27726), Value(0.06), Value((h4_27720 / 2.0)), ({ const Value t54288 = face4_27722; ({ const Value t54289[] = {Value(function(w3223, "", 1, {}, 2))}; invoke(t54288, NM(41), SITE(34076), t54289, uint32_t(1)); }); }), Value(0.0)}; invoke(t54286, NM(212), SITE(34077), t54287, uint32_t(6)); }); });
} }
(void)({ const Value t54290[] = {B12_27718, Value(x_27723), Value((truthy(e_27725) ? (y_27726 + 0.3) : ((y_27726 + (h4_27720 / 2.0)) - 0.75))), Value(w_27719), Value(0.45)}; call(G.hazard_2663, undefined, t54290, uint32_t(5)); });
(void)({ const Value t54291 = B12_27718; ({ const Value t54292[] = {Value(x_27723), Value((truthy(e_27725) ? y_27726 : ((y_27726 + (h4_27720 / 2.0)) - 0.16))), Value(w_27719), Value(0.16), listed({Value(26.0), Value(28.0), Value(32.0)}), Value(0.0)}; invoke(t54291, NM(212), SITE(34078), t54292, uint32_t(6)); }); });
}
}
return undefined;
}
// trail2 89567
Value f3259(Value K_28012, Value o_28013, Value x_28014, Value y_28015, Value m3_28016) { Globals& G = *now_; 
double v_28017 = std::fabs(num(({ const Value t54941 = get(o_28013, NM(150), SITE(34504)); truthy(t54941) ? t54941 : Value(0.0); })));
if (truthy(({ const Value t54943 = ({ const bool t54942 = (v_28017 < 4.0); t54942 ? Value(t54942) : get(o_28013, NM(835), SITE(34505)); }); truthy(t54943) ? t54943 : get(K_28012, NM(106), SITE(34506)); }))) {
return undefined;
}
Value X_28018 = get(o_28013, NM(64), SITE(34507)); Value roof4_28019 = ({ const Value t54944[] = {get(K_28012, NM(101), SITE(34508)), X_28018}; call(G.roofOver_2505, undefined, t54944, uint32_t(2)); });
if (truthy(({ const Value t54954 = ({ const Value t54951 = ({ const Value t54947 = roof4_28019; truthy(t54947) ? t54947 : ({ const Value t54945 = G.FLOATS_2689; ({ const Value t54946[] = {get(o_28013, NM(117), SITE(34509))}; invoke(t54945, NM(10), SITE(34510), t54946, uint32_t(1)); }); }); }); truthy(t54951) ? t54951 : get(({ Value t54950 = get(K_28012, NM(351), SITE(34511)); element(t54950, get(({ const Value t54948 = get(K_28012, NM(101), SITE(34512)); ({ const Value t54949[] = {X_28018}; invoke(t54948, NM(66), SITE(34513), t54949, uint32_t(1)); }); }), NM(68), SITE(34514))); }), NM(79), SITE(34515)); }); truthy(t54954) ? t54954 : ({ const Value t54952 = get(K_28012, NM(183), SITE(34516)); ({ const Value t54953[] = {Value(function(w3260, "", 1, {X_28018}, 2))}; invoke(t54952, NM(8), SITE(34517), t54953, uint32_t(1)); }); }); }))) {
return undefined;
}
const Value t54955 = K_28012; needObject(t54955); Value c2_28020 = get(t54955, NM(110), SITE(34518)); Value L3_28021 = get(t54955, NM(154), SITE(34519)); Value css11_28022 = get(t54955, NM(198), SITE(34520)); Value mixc14_28023 = get(t54955, NM(199), SITE(34521)); Value time_28024 = get(t54955, NM(105), SITE(34522)); Value len_28025 = ({ const Value t54956 = get(o_28013, NM(11), SITE(34523)); truthy(t54956) ? t54956 : Value(4.5); }); Value d_28026 = ({ const Value t54957 = get(o_28013, NM(96), SITE(34524)); truthy(t54957) ? t54957 : Value(1.0); }); double much2_28027 = ({ Value t54960 = ({ const Value t54958[] = {Value((v_28017 / 32.0))}; call(G.clamp_25, undefined, t54958, uint32_t(1)); }); (num(t54960) * (0.55 + (0.45 * num(({ const Value t54959[] = {get(get(K_28012, NM(101), SITE(34525)), NM(86), SITE(34526)), Value(3600.0), Value((num(X_28018) / 90.0))}; call(G.noise_30, undefined, t54959, uint32_t(3)); }))))); }); Value col_28028 = listed({Value(188.0), Value(187.0), Value(182.0)});
double dir_28029 = (Jsign(num(({ const Value t54961 = get(o_28013, NM(150), SITE(34527)); truthy(t54961) ? t54961 : Value(1.0); }))) * num(d_28026)); Value H6_28030 = get(get(K_28012, NM(101), SITE(34528)), NM(344), SITE(34529)); bool own8_28031 = !!truthy(get(o_28013, NM(74), SITE(34530))); Value l_28032 = ({ const Value t54962[] = {get(K_28012, NM(101), SITE(34531)), (own8_28031 ? TX(1342) : ({ const Value t54963 = get(o_28013, NM(1), SITE(34532)); !t54963.none() ? t54963 : Value(5.0); })), Value((num(X_28018) - ((dir_28029 * num(len_28025)) * 0.36))), Value((dir_28029 * v_28017)), time_28024, made(SHAPE(512), {Value((own8_28031 ? 90.0 : 36.0)), Value((own8_28031 ? 40.0 : 22.0)), Value(function(w3261, "much", 1, {Value(v_28017), K_28012}, 2)), Value(function(w3262, "r", 2, {o_28013}, 2))})}; call(G.fly2_6016, undefined, t54962, uint32_t(6)); }); Value y02_28033 = ({ const Value t54964[] = {X_28018}; call(H6_28030, undefined, t54964, uint32_t(1)); });
(void)({ const Value t54965 = c2_28020; invoke(t54965, NM(141), SITE(34533), nullptr, uint32_t(0)); });
for (Walk t54966(l_28032); t54966.next();) { Value g_28038 = t54966.now();
{
const Value t54968 = listOf(({ const Value t54967[] = {g_28038, time_28024}; call(G.place3_2475, undefined, t54967, uint32_t(2)); })); Value gx_28039 = element(t54968, 0.0); Value gh_28040 = element(t54968, 1.0); double e_28041 = Jmax(0.8, ((0.035 + (0.05 * num(get(g_28038, NM(599), SITE(34534))))) * num(m3_28016)));
(void)({ const Value t54969 = c2_28020; ({ const Value t54970[] = {Value((num(add(x_28014, Value(((num(gx_28039) - num(X_28018)) * num(m3_28016))))) - (e_28041 / 2.0))), Value(((num(y_28015) - ((num(add(({ const Value t54971[] = {gx_28039}; call(H6_28030, undefined, t54971, uint32_t(1)); }), gh_28040)) - num(y02_28033)) * num(m3_28016))) - (e_28041 / 2.0))), Value((e_28041 * 1.3)), Value(e_28041)}; invoke(t54969, NM(235), SITE(34535), t54970, uint32_t(4)); }); });
}
}
(void)({ const Value t54976 = ({ const Value t54972[] = {({ const Value t54973[] = {({ const Value t54974 = L3_28021; ({ const Value t54975[] = {col_28028}; invoke(t54974, NM(237), SITE(34536), t54975, uint32_t(1)); }); }), G.WHITE22_2727, Value(0.1)}; call(mixc14_28023, undefined, t54973, uint32_t(3)); }), Value(0.8)}; call(css11_28022, undefined, t54972, uint32_t(2)); }); set(c2_28020, NM(49), t54976, SITE(34537)); t54976; });
(void)({ const Value t54977 = c2_28020; invoke(t54977, NM(143), SITE(34538), nullptr, uint32_t(0)); });
return undefined;
}
Value w3259(const Call& c) { (void)c;  return Value(f3259(c[0], c[1], c[2], c[3], c[4])); }
// mat5 90224
Value f3279(Value q2_28168, Value K_28150, Box* mat5_28167) { 
return ({ const Value t55253 = K_28150; ({ const Value t55254[] = {({ const Value t55255 = mat5_28167->v; ({ const Value t55256[] = {q2_28168}; invoke(t55255, NM(1611), SITE(34715), t55256, uint32_t(1)); }); })}; invoke(t55253, NM(198), SITE(34716), t55254, uint32_t(1)); }); });
}
Value w3279(const Call& c) { (void)c; const Value K_28150 = c.fn->held_()[0]; Box* mat5_28167 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3279(c[0], K_28150, mat5_28167)); }
// function 91913
Value w3369(const Call& c) { (void)c;     Value v_28883 = c[0]; 
return Value((num(v_28883) * 0.7));
}
// function 92034
Value w3382(const Call& c) { (void)c;   const Value a2_28962 = c.fn->held_()[0]; const Value w_28963 = c.fn->held_()[1]; const double n3_28975 = num(c.fn->held_()[2]); const double g_28972 = num(c.fn->held_()[3]); const double top2_28973 = num(c.fn->held_()[4]);  Value __28984 = c[0]; Value k_28985 = c[1]; 
return listed({listed({({ Value t57078 = add(a2_28962, Value(0.1)); add(t57078, Value(((num(k_28985) * (num(w_28963) - 0.2)) / n3_28975))); }), Value(g_28972)}), listed({({ Value t57079 = add(a2_28962, Value(0.1)); add(t57079, Value(((num(k_28985) * (num(w_28963) - 0.2)) / n3_28975))); }), Value(top2_28973)})});
}
// arcadegate 93173
Value f3491(Value K_29691, Value i_29692, Value T4_29693) { Globals& G = *now_; 
Value P14_29694 = ({ const Value t58972[] = {K_29691, T4_29693}; call(G.at6_2908, undefined, t58972, uint32_t(2)); }); Value f3_29695 = ({ const Value t58973[] = {K_29691}; call(G.near6_2076, undefined, t58973, uint32_t(1)); }); const Value t58974 = K_29691; needObject(t58974); Value L3_29696 = get(t58974, NM(154), SITE(36602)); Value c2_29697 = get(t58974, NM(110), SITE(36603)); Value s2_29698 = get(i_29692, NM(86), SITE(36604)); Value n3_29699 = ({ const Value t58975[] = {K_29691}; call(G.eve3_2802, undefined, t58975, uint32_t(1)); }); Value name_29700 = ({ Value t58977 = listed({TX(2284), TX(2285), TX(2286), TX(2287)}); element(t58977, ({ const Value t58976[] = {s2_29698, Value(4.0)}; call(G.mod2_2856, undefined, t58976, uint32_t(2)); })); });
Value signs_29701 = Value(array());
{ Box* q2_29703 = box(Value(0.0));
for (bool t58978 = false;; t58978 = true) { if (t58978) { q2_29703 = box(q2_29703->v); (q2_29703->v = Value((num(q2_29703->v) + 1.0)));
 } if (!less(q2_29703->v, Value(5.0), 2)) break;
{
double k_29704 = (1.0 - (num(q2_29703->v) * 0.13)); double y_29705 = (1.6 * (1.0 - k_29704));
(void)({ const Value t58979 = P14_29694; ({ const Value t58980[] = {listed({listed({Value(((-5.6) * k_29704)), Value(y_29705)}), listed({Value(((-5.6) * k_29704)), Value(((6.0 * k_29704) + y_29705))}), listed({Value(((-5.4) * k_29704)), Value(((9.0 * k_29704) + y_29705)), Value(0.0), Value(((9.2 * k_29704) + y_29705))}), listed({Value((5.4 * k_29704)), Value(((9.0 * k_29704) + y_29705)), Value((5.6 * k_29704)), Value(((6.0 * k_29704) + y_29705))}), listed({Value((5.6 * k_29704)), Value(y_29705)})}), ({ const Value t58981 = K_29691; ({ const Value t58982[] = {({ const Value t58983 = K_29691; ({ const Value t58984[] = {({ const Value t58985 = K_29691; ({ const Value t58986[] = {({ const Value t58987 = L3_29696; ({ const Value t58988[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; invoke(t58987, NM(237), SITE(36605), t58988, uint32_t(1)); }); }), G.BLACK20_2785, Value((0.1 * num(q2_29703->v)))}; invoke(t58985, NM(199), SITE(36606), t58986, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 + (0.5 * num(n3_29699))))}; invoke(t58983, NM(199), SITE(36607), t58984, uint32_t(3)); }); })}; invoke(t58981, NM(198), SITE(36608), t58982, uint32_t(1)); }); })}; invoke(t58979, NM(461), SITE(36609), t58980, uint32_t(2)); }); });
for (Walk t58989(listed({Value((-1.0)), Value(1.0)})); t58989.next();) { Value d_29706 = t58989.now();
(void)({ const Value t58990 = signs_29701; ({ const Value t58991[] = {Value(function(w3492, "", 0, {Value(reinterpret_cast<uint64_t>(q2_29703), 0), K_29691, P14_29694, d_29706, Value(k_29704), Value(y_29705), s2_29698}, 2))}; invoke(t58990, NM(956), SITE(36610), t58991, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t58992 = P14_29694; ({ const Value t58993[] = {listed({listed({Value((-5.6)), Value(0.0)}), listed({Value(5.6), Value(0.0)}), listed({Value(1.96), Value(1.04)}), listed({Value((-1.96)), Value(1.04)})}), ({ const Value t58994 = K_29691; ({ const Value t58995[] = {({ const Value t58996 = K_29691; ({ const Value t58997[] = {({ const Value t58998 = L3_29696; ({ const Value t58999[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t58998, NM(237), SITE(36611), t58999, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.12 + (0.3 * num(n3_29699))))}; invoke(t58996, NM(199), SITE(36612), t58997, uint32_t(3)); }); })}; invoke(t58994, NM(198), SITE(36613), t58995, uint32_t(1)); }); }), Value(false)}; invoke(t58992, NM(211), SITE(36614), t58993, uint32_t(3)); }); });
for (Walk t59000(listed({Value((-1.0)), Value(1.0)})); t59000.next();) { Value d_29708 = t59000.now();
{ double q2_29709 = 0.0;
for (; (q2_29709 < 5.0); (q2_29709 = (q2_29709 + 1.0))) {
{
double k_29710 = (1.0 - (q2_29709 * 0.13)); double k2_29711 = (k_29710 - 0.115); double y_29712 = (1.6 * (1.0 - k_29710)); double y2_29713 = (1.6 * (1.0 - k2_29711));
(void)({ const Value t59002 = P14_29694; ({ const Value t59003[] = {listed({listed({Value(((num(d_29708) * 5.55) * k_29710)), Value(y_29712)}), listed({Value(((num(d_29708) * 5.55) * k2_29711)), Value(y2_29713)}), listed({Value(((num(d_29708) * 5.55) * k2_29711)), Value((y2_29713 + (2.5 * k2_29711)))}), listed({Value(((num(d_29708) * 5.55) * k_29710)), Value((y_29712 + (2.5 * k_29710)))})}), ({ const Value t59004 = K_29691; ({ const Value t59005[] = {({ const Value t59006 = K_29691; ({ const Value t59007[] = {({ const Value t59008 = K_29691; ({ const Value t59009[] = {({ const Value t59010 = L3_29696; ({ const Value t59011[] = {({ Value t59013 = G.BAND_2789; element(t59013, ({ const Value t59012[] = {add(add(s2_29698, Value((q2_29709 * 3.0))), d_29708), Value(8.0)}; call(G.mod2_2856, undefined, t59012, uint32_t(2)); })); })}; invoke(t59010, NM(237), SITE(36615), t59011, uint32_t(1)); }); }), ({ const Value t59014 = K_29691; ({ const Value t59015[] = {G.WARM21_2783, get(L3_29696, NM(63), SITE(36616)), Value(0.4)}; invoke(t59014, NM(199), SITE(36617), t59015, uint32_t(3)); }); }), Value(0.55)}; invoke(t59008, NM(199), SITE(36618), t59009, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.75 * num(n3_29699)))}; invoke(t59006, NM(199), SITE(36619), t59007, uint32_t(3)); }); })}; invoke(t59004, NM(198), SITE(36620), t59005, uint32_t(1)); }); }), Value(false)}; invoke(t59002, NM(211), SITE(36621), t59003, uint32_t(3)); }); });
}
} }
}
for (Walk t59016(signs_29701); t59016.next();) { Value g_29714 = t59016.now();
(void)call(g_29714, undefined, nullptr, uint32_t(0));
}
{ double e_29715 = 0.0;
for (; (e_29715 < 5.0); (e_29715 = (e_29715 + 1.0))) {
(void)({ const Value t59018[] = {K_29691, get(i_29692, NM(64), SITE(36622)), add(get(i_29692, NM(88), SITE(36623)), Value(0.1)), Value(({ double t59019 = (num(s2_29698) * 9.0); (t59019 + e_29715); })), Value(9.0), Value((0.9 + (0.1 * e_29715))), made(SHAPE(143), {Value(0.86)})}; call(G.goes_2912, undefined, t59018, uint32_t(7)); });
} }
for (Walk t59020(listed({Value((-1.0)), Value(1.0)})); t59020.next();) { Value d_29716 = t59020.now();
(void)({ const Value t59021 = P14_29694; ({ const Value t59022[] = {Value(((num(d_29716) * 6.0) - 0.5)), Value(0.0), Value(1.0), Value(7.0), ({ const Value t59023[] = {listed({Value(190.0), Value(70.0), Value(60.0)})}; call(f3_29695, undefined, t59023, uint32_t(1)); })}; invoke(t59021, NM(212), SITE(36624), t59022, uint32_t(5)); }); });
}
(void)({ const Value t59024 = P14_29694; ({ const Value t59025[] = {listed({listed({Value((-6.8)), Value(6.0)}), listed({Value((-6.4)), Value(10.6), Value(0.0), Value(10.9)}), listed({Value(6.4), Value(10.6), Value(6.8), Value(6.0)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.4), Value(9.0), Value(0.0), Value(9.2)}), listed({Value((-5.4)), Value(9.0), Value((-5.6)), Value(6.0)})}), ({ const Value t59026[] = {K_29691, listed({Value(222.0), Value(66.0), Value(58.0)}), Value(0.5)}; call(G.lit4_2804, undefined, t59026, uint32_t(3)); })}; invoke(t59024, NM(461), SITE(36625), t59025, uint32_t(2)); }); });
(void)({ const Value t59027[] = {K_29691, P14_29694, Value((-5.0)), Value(9.3), Value(10.0), Value(1.35), name_29700, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(525), {Value(0.8), listed({Value(196.0), Value(40.0), Value(40.0)})})}; call(G.plate3_2808, undefined, t59027, uint32_t(9)); });
Value l_29702 = Value(array());
{ double e_29717 = 0.0;
for (; (e_29717 <= 22.0); (e_29717 = (e_29717 + 1.0))) {
{
double a2_29718 = ((M_PI * e_29717) / 22.0);
(void)({ const Value t59029 = l_29702; ({ const Value t59030[] = {listed({Value(((-std::cos(a2_29718)) * 6.7)), Value((6.0 + (std::sin(a2_29718) * 5.0)))})}; invoke(t59029, NM(5), SITE(36626), t59030, uint32_t(1)); }); });
}
} }
(void)({ const Value t59031[] = {K_29691, P14_29694, l_29702, listed({Value(255.0), Value(206.0), Value(120.0)}), Value(Jmax(0.25, num(n3_29699))), Value(1.2)}; call(G.lampRow_2129, undefined, t59031, uint32_t(6)); });
return undefined;
}
Value w3491(const Call& c) { (void)c;  return Value(f3491(c[0], c[1], c[2])); }
// F6 98696
Value f3667(Value s2_31082, Value C5_31078, Value sc_31069, Value out9_31073) { 
Value p_31083 = ({ const Value t61878 = C5_31078; ({ const Value t61879[] = {s2_31082}; invoke(t61878, NM(159), SITE(38028), t61879, uint32_t(1)); }); });
if (!truthy(p_31083)) {
(void)({ const Value t61880 = C5_31078; ({ const Value t61881[] = {s2_31082, (p_31083 = ({ const Value t61882 = sc_31069; ({ const Value t61883[] = {s2_31082, out9_31073}; invoke(t61882, NM(156), SITE(38029), t61883, uint32_t(2)); }); }))}; invoke(t61880, NM(162), SITE(38030), t61881, uint32_t(2)); }); });
}
return p_31083;
}
Value w3667(const Call& c) { (void)c; const Value C5_31078 = c.fn->held_()[0]; const Value sc_31069 = c.fn->held_()[1]; const Value out9_31073 = c.fn->held_()[2]; return Value(f3667(c[0], C5_31078, sc_31069, out9_31073)); }
// function 103715
Value w3851(const Call& c) { (void)c;     Value a2_32335 = c[0]; Value b_32336 = c[1]; 
return Value((num(a2_32335) - num(b_32336)));
}
// arena 105399
Value f4029(Value sc_33313, Value L3_33314, Value out9_33315) { Globals& G = *now_; 
Value m3_33316 = get(get(sc_33313, NM(30), SITE(40785)), NM(71), SITE(40786)); Value S03_33317 = get(m3_33316, NM(64), SITE(40787)); double a2_33318 = (num(get(out9_33315, NM(64), SITE(40788))) - num(S03_33317)); Value b_33319 = add(Value(a2_33318), get(out9_33315, NM(11), SITE(40789))); Value cache2_33320 = construct(global(NM(375), SITE(40790)), nullptr, uint32_t(0));


Value E2_33329 = get(m3_33316, NM(65), SITE(40791)); Value F6_33330 = get(m3_33316, NM(1677), SITE(40792)); Value S37_33331 = ({ const Value t65736[] = {get(sc_33313, NM(30), SITE(40793))}; call(G.siteOf_3161, undefined, t65736, uint32_t(1)); }); bool home2_33332 = equal(S37_33331, get(G.SITES_3152, NM(426), SITE(40794)));
(void)({ const Value t65738 = out9_33315; Value t65737 = get(t65738, NM(226), SITE(40795)); if (!truthy(t65737)) { t65737 = Value(array()); set(t65738, NM(226), t65737, SITE(40796)); } t65737; });
{ double X_33468 = a2_33318;
for (; less(Value(X_33468), b_33319, 0); (void)(X_33468 = (X_33468 + 10.0))) {
{
if ((less(Value((X_33468 + 5.0)), E2_33329, 1) || ({ double t65740 = (X_33468 + 5.0); (t65740 < (-G.BACK2_3335)); }))) {
{
if (truthy(get(S37_33331, NM(217), SITE(40797)))) {
{
if ((({ double t65741 = X_33468; less(Value(t65741), add(E2_33329, Value(20.0)), 0); }) && ({ double t65742 = X_33468; (t65742 > ((-G.BACK2_3335) - 30.0)); }))) {
(void)({ double t65743 = X_33468; double t65744 = (X_33468 + 10.0); double t65745 = (G.EL2_3330 - 0.01); double t65746 = (G.ER2_3331 + 0.01); f4053(Value(t65743), Value(t65744), t65745, Value(t65746), Value((-0.01)), get(S37_33331, NM(263), SITE(40798)), 0.0, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
}
continue;
}
}
(void)({ double t65754 = X_33468; double t65755 = (X_33468 + 10.0); double t65756 = (G.EL2_3330 - 0.01); double t65757 = (G.ER2_3331 + 0.01); double t65758 = ((less(Value((X_33468 + 5.0)), E2_33329, 1) && ({ double t65747 = X_33468; less(Value(t65747), add(E2_33329, Value(40.0)), 0); })) ? (-0.01) : (-0.02)); f4053(Value(t65754), Value(t65755), t65756, Value(t65757), Value(t65758), f4051(((less(Value((X_33468 + 5.0)), E2_33329, 1) && ({ double t65753 = X_33468; less(Value(t65753), add(E2_33329, Value(40.0)), 0); })) ? listed({Value(176.0), Value(160.0), Value(124.0)}) : ({ const Value t65748 = sc_33313; ({ const Value t65749[] = {get(({ Value t65752 = get(get(sc_33313, NM(63), SITE(40799)), NM(351), SITE(40800)); element(t65752, element(({ const Value t65750 = get(sc_33313, NM(30), SITE(40801)); ({ const Value t65751[] = {add(S03_33317, Value(X_33468))}; invoke(t65750, NM(379), SITE(40802), t65751, uint32_t(1)); }); }), 0.0)); }), NM(342), SITE(40803))}; invoke(t65748, NM(921), SITE(40804), t65749, uint32_t(1)); }); })), sc_33313), 0.0, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
if ((({ double t65759 = (X_33468 + 5.0); less(Value(t65759), add(E2_33329, Value(30.0)), 1); }) || ({ double t65760 = (X_33468 + 5.0); (t65760 < (-G.BACK2_3335)); }))) {
continue;
}
}
}
if (home2_33332) {
for (Walk t65761(listed({Value((-1.0)), Value(1.0)})); t65761.next();) { Value s2_33469 = t65761.now();
{
double o_33470 = (less(s2_33469, Value(0.0), 0) ? (G.EL2_3330 - 0.15) : (G.ER2_3331 + 0.15)); double i_33471 = std::floor((X_33468 / 10.0)); Value p_33472 = ({ const Value t65762[] = {Value(77.0), Value(i_33471), add(s2_33469, Value(2.0))}; call(G.hash_29, undefined, t65762, uint32_t(3)); }); Value paint4_33473 = (((X_33468 < 140.0) || (std::fabs((X_33468 - num(F6_33330))) < 90.0)) ? Value(double(i32(i_33471) & i32(1.0))) : Value((Jmod(i_33471, 5.0) == 0.0))); Value c2_33474 = (truthy(paint4_33473) ? ({ Value t65763 = G.PANEL3_3353; element(t65763, double(i32((num(p_33472) * 5.0)) | i32(0.0))); }) : G.CONC3_3346);
(void)({ double t65764 = X_33468; double t65765 = (X_33468 + 10.0); f4052(Value(t65764), Value(t65765), o_33470, Value(o_33470), 0.0, Value(0.16), f4049(G.CONC3_3346, 0.55), MISSING, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
(void)({ double t65766 = X_33468; double t65767 = (X_33468 + 10.0); f4052(Value(t65766), Value(t65767), o_33470, Value(o_33470), 0.16, Value(0.92), f4049(c2_33474, 0.92), MISSING, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
(void)({ double t65768 = X_33468; double t65769 = (X_33468 + 10.0); double t65770 = (o_33470 + (num(s2_33469) * 0.32)); f4053(Value(t65768), Value(t65769), o_33470, Value(t65770), Value(0.92), f4051(f4049(G.CONC3_3346, 1.12), sc_33313), MISSING, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
(void)({ double t65771 = X_33468; double t65772 = (X_33468 + 10.0); double t65773 = (o_33470 + (num(s2_33469) * 0.32)); double t65774 = (o_33470 + (num(s2_33469) * 0.32)); f4052(Value(t65771), Value(t65772), t65773, Value(t65774), 0.0, Value(0.92), f4049(G.CONC3_3346, 0.6), MISSING, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
(void)({ double t65775 = X_33468; double t65776 = (X_33468 + 10.0); double t65777 = (o_33470 + (num(s2_33469) * 0.32)); double t65778 = (o_33470 + (num(s2_33469) * (G.OFF_3344 + 9.0))); f4053(Value(t65775), Value(t65776), t65777, Value(t65778), Value(0.0), f4051(G.TAR_3349, sc_33313), 0.0, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
}
}
}
}
} }
Value seats2_33333 = Value(array());
(void)f4030(S37_33331, E2_33329, a2_33318, b_33319, L3_33314, F6_33330, home2_33332, m3_33316, sc_33313, S03_33317, seats2_33333, out9_33315, cache2_33320);

if (home2_33332) {
{ Box* n3_33477 = box(Value(std::ceil(((a2_33318 - 4.0) / G.G11_3338))));
for (bool t65779 = false;; t65779 = true) { if (t65779) { n3_33477 = box(n3_33477->v); (n3_33477->v = Value((num(n3_33477->v) + 1.0)));
 } if (!less(Value((({ Value t65780 = n3_33477->v; (num(t65780) * G.G11_3338); }) + 4.0)), b_33319, 0)) break;
for (Walk t65781(listed({Value((-1.0)), Value(1.0)})); t65781.next();) { Value s2_33478 = t65781.now();
{
double X_33479 = (({ Value t65782 = n3_33477->v; (num(t65782) * G.G11_3338); }) + 4.0);
if (((X_33479 < (-40.0)) || less(Value(X_33479), add(F6_33330, Value(70.0)), 1))) {
continue;
}
double o0_33480 = ({ double t65783 = (less(s2_33478, Value(0.0), 0) ? G.EL2_3330 : G.ER2_3331); (t65783 + (num(s2_33478) * G.OFF_3344)); }); double kind3_33481 = f4055(num(n3_33477->v), s2_33478); double X12_33482 = (X_33479 + G.W2_3339);
if (!truthy(kind3_33481)) {
continue;
}
{ double r_33486 = 0.0;
for (; ({ double t65785 = r_33486; (t65785 < G.ROWS6_3340); }); (r_33486 = (r_33486 + 1.0))) {
{
double o_33487 = (o0_33480 + ({ double t65786 = (num(s2_33478) * r_33486); (t65786 * G.DEEP2_3342); })); double y_33488 = ({ double t65788 = G.LOW8_3343; (t65788 + ({ double t65787 = r_33486; (t65787 * G.RISE4_3341); })); });
(void)({ double t65790 = (truthy(r_33486) ? (y_33488 - G.RISE4_3341) : 0.0); f4052(Value(X_33479), Value(X12_33482), o_33487, Value(o_33487), t65790, Value(y_33488), ({ Value t65789 = G.SEAT4_3348; f4049(t65789, (truthy(r_33486) ? 0.78 : 0.62)); }), MISSING, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
(void)({ double t65791 = (o_33487 + (num(s2_33478) * G.DEEP2_3342)); f4053(Value(X_33479), Value(X12_33482), o_33487, Value(t65791), Value(y_33488), f4051(f4049(G.SEAT4_3348, 1.06), sc_33313), MISSING, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
(void)({ double t65792 = (o_33487 + (num(s2_33478) * G.DEEP2_3342)); f4052(Value(X_33479), Value(X_33479), o_33487, Value(t65792), 0.0, Value(y_33488), f4049(G.CONC3_3346, 0.7), MISSING, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
}
} }
double oB_33483 = (o0_33480 + ({ double t65793 = (num(s2_33478) * G.ROWS6_3340); (t65793 * G.DEEP2_3342); })); double top2_33484 = ({ double t65795 = G.LOW8_3343; (t65795 + ({ double t65794 = (G.ROWS6_3340 - 1.0); (t65794 * G.RISE4_3341); })); });
(void)({ double t65796 = (oB_33483 + (num(s2_33478) * 0.12)); f4052(Value(X_33479), Value(X_33479), oB_33483, Value(t65796), 0.0, Value((top2_33484 + 1.1)), f4049(G.CONC3_3346, 0.6), MISSING, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
(void)f4052(Value(X_33479), Value(X12_33482), oB_33483, Value(oB_33483), top2_33484, Value((top2_33484 + 1.1)), f4049(({ Value t65798 = G.PANEL3_3353; element(t65798, double(i32((num(({ const Value t65797[] = {Value(8.0), n3_33477->v, add(s2_33478, Value(2.0))}; call(G.hash_29, undefined, t65797, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.62), MISSING, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317);
(void)({ double t65799 = (o0_33480 - (num(s2_33478) * 0.1)); double t65800 = (o0_33480 - (num(s2_33478) * 0.1)); double t65801 = (G.LOW8_3343 + 0.5); double t65802 = (G.LOW8_3343 + 0.56); f4052(Value(X_33479), Value(X12_33482), t65799, Value(t65800), t65801, Value(t65802), G.STEEL6_3347, MISSING, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
{ double q2_33489 = 0.0;
for (; (q2_33489 <= 5.0); (q2_33489 = (q2_33489 + 1.0))) {
(void)({ double t65806 = (X_33479 + (({ double t65804 = q2_33489; (t65804 * G.W2_3339); }) / 5.0)); double t65807 = ((X_33479 + (({ double t65805 = q2_33489; (t65805 * G.W2_3339); }) / 5.0)) + 0.07); double t65808 = (o0_33480 - (num(s2_33478) * 0.1)); double t65809 = (o0_33480 - (num(s2_33478) * 0.1)); double t65810 = (G.LOW8_3343 + 0.5); f4052(Value(t65806), Value(t65807), t65808, Value(t65809), 0.0, Value(t65810), G.STEEL6_3347, MISSING, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
} }
if ((kind3_33481 == 2.0)) {
{
double y_33490 = (top2_33484 + 3.3);
for (Walk t65811(listed({Value(0.0), Value(0.5), Value(1.0)})); t65811.next();) { Value q2_33492 = t65811.now();
(void)({ double t65812 = (X_33479 + (num(q2_33492) * (G.W2_3339 - 0.3))); double t65813 = ((X_33479 + (num(q2_33492) * (G.W2_3339 - 0.3))) + 0.3); double t65814 = (oB_33483 - (num(s2_33478) * 0.3)); f4054(t65812, Value(t65813), t65814, Value(oB_33483), top2_33484, y_33490, f4049(G.STEEL6_3347, 0.8), MISSING, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
}
double e_33491 = (o0_33480 + (num(s2_33478) * 0.4));
(void)({ double t65815 = (oB_33483 + (num(s2_33478) * 0.4)); f4053(Value((X_33479 - 0.4)), Value((X12_33482 + 0.4)), e_33491, Value(t65815), Value(y_33490), f4049(G.STEEL6_3347, 0.55), MISSING, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
(void)({ const Value t65816 = L3_33314; ({ const Value t65817[] = {f4048(Value((X_33479 - 0.4)), Value(e_33491), Value(y_33490), out9_33315, cache2_33320, sc_33313, S03_33317), f4048(Value((X_33479 - 0.4)), Value((oB_33483 + (num(s2_33478) * 0.4))), Value(y_33490), out9_33315, cache2_33320, sc_33313, S03_33317), f4048(Value((X_33479 - 0.4)), Value((oB_33483 + (num(s2_33478) * 0.4))), Value((y_33490 + 0.3)), out9_33315, cache2_33320, sc_33313, S03_33317), f4048(Value((X_33479 - 0.4)), Value(e_33491), Value((y_33490 + 0.55)), out9_33315, cache2_33320, sc_33313, S03_33317), G.WHITE26_3352}; invoke(t65816, NM(1606), SITE(40805), t65817, uint32_t(5)); }); });
(void)f4052(Value((X_33479 - 0.4)), Value((X12_33482 + 0.4)), e_33491, Value(e_33491), y_33490, Value((y_33490 + 0.55)), f4049(({ Value t65819 = G.PANEL3_3353; element(t65819, double(i32((num(({ const Value t65818[] = {Value(8.0), n3_33477->v, add(s2_33478, Value(2.0))}; call(G.hash_29, undefined, t65818, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.9), MISSING, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317);
}
}
double full_33485 = (0.93 - (0.5 * Jpow(num(({ const Value t65820[] = {Value((std::fabs((X_33479 - (num(F6_33330) * 0.15))) / Jmax(250.0, num(F6_33330))))}; call(G.clamp_25, undefined, t65820, uint32_t(1)); })), 1.5)));
{ Box* r_33493 = box(Value(0.0));
for (bool t65821 = false;; t65821 = true) { if (t65821) { r_33493 = box(r_33493->v); (r_33493->v = Value((num(r_33493->v) + 1.0)));
 } if (!({ Value t65822 = r_33493->v; less(t65822, Value(G.ROWS6_3340), 0); })) break;
{ Box* i_33494 = box(Value(0.0));
for (bool t65823 = false;; t65823 = true) { if (t65823) { i_33494 = box(i_33494->v); (i_33494->v = Value((num(i_33494->v) + 1.0)));
 } if (!less(i_33494->v, Value(40.0), 0)) break;
{

if (less(f4056(1.0, n3_33477, s2_33478, r_33493, i_33494), Value((full_33485 * 0.86)), 1)) {
continue;
}
Value q2_33496 = ({ double t65829 = ((X_33479 + 0.5) + (({ Value t65825 = ({ Value t65824 = add(i_33494->v, Value(0.25)); add(t65824, Value((0.5 * num(f4056(2.0, n3_33477, s2_33478, r_33493, i_33494))))); }); (num(t65825) * (G.W2_3339 - 1.0)); }) / 40.0)); double t65830 = (o0_33480 + (num(s2_33478) * (({ Value t65826 = r_33493->v; (num(t65826) * G.DEEP2_3342); }) + 0.42))); f4048(Value(t65829), Value(t65830), Value(({ double t65828 = G.LOW8_3343; (t65828 + ({ Value t65827 = r_33493->v; (num(t65827) * G.RISE4_3341); })); })), out9_33315, cache2_33320, sc_33313, S03_33317); });
(void)({ const Value t65831 = seats2_33333; ({ const Value t65832[] = {listed({q2_33496, Value(double(i32(({ Value t65833 = f4056(3.0, n3_33477, s2_33478, r_33493, i_33494); (num(t65833) * G.FANS_3116); })) | i32(0.0))), f4056(4.0, n3_33477, s2_33478, r_33493, i_33494), f4056(5.0, n3_33477, s2_33478, r_33493, i_33494)})}; invoke(t65831, NM(5), SITE(40806), t65832, uint32_t(1)); }); });
}
} }
} }
}
}
} }
}
if (home2_33332) {
{ double n3_33498 = std::ceil(((a2_33318 - 1.5) / G.G11_3338));
for (; less(Value((({ double t65835 = n3_33498; (t65835 * G.G11_3338); }) + 1.5)), b_33319, 0); (n3_33498 = (n3_33498 + 1.0))) {
{
double X_33499 = (({ double t65836 = n3_33498; (t65836 * G.G11_3338); }) + 1.5);
if (((X_33499 < (-40.0)) || less(Value(X_33499), E2_33329, 1))) {
continue;
}
for (Walk t65837(listed({Value((-1.0)), Value(1.0)})); t65837.next();) { Value s2_33500 = t65837.now();
{
double o_33501 = ({ double t65838 = (less(s2_33500, Value(0.0), 0) ? G.EL2_3330 : G.ER2_3331); (t65838 + (num(s2_33500) * 1.5)); });
(void)f4054((X_33499 - 0.11), Value((X_33499 + 0.11)), (o_33501 - 0.11), Value((o_33501 + 0.11)), 0.0, 10.4, G.STEEL6_3347, MISSING, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317);
(void)({ double t65839 = (o_33501 - (num(s2_33500) * 0.55)); double t65840 = (o_33501 - (num(s2_33500) * 0.2)); f4054((X_33499 - 0.9), Value((X_33499 + 0.9)), t65839, Value(t65840), 10.2, 10.75, listed({Value(188.0), Value(192.0), Value(192.0)}), MISSING, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
(void)({ const Value t65841 = get(out9_33315, NM(226), SITE(40807)); ({ const Value t65842[] = {made(SHAPE(587), {f4048(Value(X_33499), Value((o_33501 - (num(s2_33500) * 0.6))), Value(10.4), out9_33315, cache2_33320, sc_33313, S03_33317), Value(4.6), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.85), add(Value((n3_33498 * 2.0)), s2_33500), f4048(Value(X_33499), Value((o_33501 - (num(s2_33500) * 4.4))), Value(0.05), out9_33315, cache2_33320, sc_33313, S03_33317)})}; invoke(t65841, NM(5), SITE(40808), t65842, uint32_t(1)); }); });
}
}
}
} }
}
if (truthy(({ const bool t65843 = f4050(Value(G.TREE2_3337), a2_33318, b_33319); !t65843 ? Value(t65843) : get(S37_33331, NM(527), SITE(40809)); }))) {
{
{
Value K_33504 = ({ const Value t65844[] = {Value(0.0), Value((-1.0)), S37_33331}; construct(G.Kit_3146, t65844, uint32_t(3)); });
(void)({ const double t65845 = 1.0; set(K_33504, NM(1674), Value(t65845), SITE(40810)); t65845; });
(void)({ const Value t65846 = K_33504; ({ const Value t65847[] = {Value((G.TREE2_3337 - 0.5)), Value((-5.0)), listed({Value(40.0), Value(70.0), Value(96.0)}), Value((-0.75))}; invoke(t65846, NM(1718), SITE(40811), t65847, uint32_t(4)); }); });
for (Walk t65848(get(K_33504, NM(166), SITE(40812))); t65848.next();) { Value f3_33505 = t65848.now();
(void)({ const Value t65849 = L3_33314; ({ Arr* t65850 = array(3); spread(t65850, ({ const Value t65851 = get(f3_33505, NM(584), SITE(40813)); ({ const Value t65852[] = {Value(function(w4057, "", 1, {out9_33315, cache2_33320, sc_33313, S03_33317}, 2))}; invoke(t65851, NM(41), SITE(40814), t65852, uint32_t(1)); }); })); t65850->push(get(f3_33505, NM(110), SITE(40815))); t65850->push(get(f3_33505, NM(117), SITE(40816))); const Value t65850r = invoke(t65849, NM(1606), SITE(40817), t65850->a, uint32_t(t65850->n)); keep(t65850); t65850r; }); });
}
}
double o_33502 = G.MID2_3336; Value bam_33503 = listed({Value(176.0), Value(148.0), Value(92.0)});
for (Walk t65853(listed({listed({Value((-0.36)), Value(0.05)}), listed({Value(0.34), Value((-0.03))})})); t65853.next();) { const Value t65854 = listOf(t65853.now()); Value e_33507 = element(t65854, 0.0); Value l_33508 = element(t65854, 1.0);
(void)({ const Value t65855 = L3_33314; ({ const Value t65856[] = {({ double t65857 = (G.TREE2_3337 - 0.05); f4048(Value(t65857), Value((num(add(Value(o_33502), e_33507)) - 0.03)), Value(0.0), out9_33315, cache2_33320, sc_33313, S03_33317); }), ({ double t65858 = (G.TREE2_3337 - 0.05); f4048(Value(t65858), add(add(Value(o_33502), e_33507), Value(0.03)), Value(0.0), out9_33315, cache2_33320, sc_33313, S03_33317); }), ({ double t65859 = (G.TREE2_3337 - 0.05); f4048(Value(t65859), add(add(add(Value(o_33502), e_33507), Value(0.03)), l_33508), Value(3.0), out9_33315, cache2_33320, sc_33313, S03_33317); }), ({ double t65860 = (G.TREE2_3337 - 0.05); f4048(Value(t65860), add(Value((num(add(Value(o_33502), e_33507)) - 0.03)), l_33508), Value(3.0), out9_33315, cache2_33320, sc_33313, S03_33317); }), bam_33503, Value(3.0)}; invoke(t65855, NM(1606), SITE(40818), t65856, uint32_t(6)); }); });
}
(void)({ double t65861 = (G.TREE2_3337 - 0.08); double t65862 = (G.TREE2_3337 + 0.02); f4054(t65861, Value(t65862), (o_33502 - 0.3), Value((o_33502 + 0.3)), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), MISSING, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
(void)({ double t65863 = (G.TREE2_3337 - 0.085); double t65864 = (G.TREE2_3337 - 0.085); f4052(Value(t65863), Value(t65864), (o_33502 - 0.24), Value((o_33502 + 0.24)), 0.8, Value(1.12), listed({Value(58.0), Value(88.0), Value(100.0)}), MISSING, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
{ double i_33509 = 0.0;
for (; (i_33509 < 7.0); (i_33509 = (i_33509 + 1.0))) {
for (Walk t65866(listed({Value((-0.145)), Value(0.145)})); t65866.next();) { Value e_33510 = t65866.now();
{
(void)({ double t65868 = (G.TREE2_3337 - 0.1); Value t65869 = add(Value(o_33502), e_33510); Value t65870 = ({ const Value t65867[] = {Value(i_33509)}; call(G.ROW5_3332, undefined, t65867, uint32_t(1)); }); double t65871 = ((i_33509 < 2.0) ? 0.1 : 0.125); f4041(t65868, t65869, t65870, t65871, listed({Value(176.0), Value(172.0), Value(160.0)}), L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
(void)({ double t65873 = (G.TREE2_3337 - 0.115); Value t65874 = add(Value(o_33502), e_33510); Value t65875 = ({ const Value t65872[] = {Value(i_33509)}; call(G.ROW5_3332, undefined, t65872, uint32_t(1)); }); double t65876 = ((i_33509 < 2.0) ? 0.08 : 0.1); f4041(t65873, t65874, t65875, t65876, ((i_33509 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_33509 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_33509 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
}
}
} }
for (Walk t65877(listed({Value((-1.0)), Value(1.0)})); t65877.next();) { Value e_33511 = t65877.now();
{ double i_33512 = 0.0;
for (; (i_33512 < 3.0); (i_33512 = (i_33512 + 1.0))) {
(void)({ double t65881 = ({ double t65879 = (G.TREE2_3337 - 0.3); (t65879 + (i_33512 * 0.3)); }); double t65882 = ({ double t65880 = (G.TREE2_3337 - 0.02); (t65880 + (i_33512 * 0.3)); }); double t65883 = ((o_33502 + (num(e_33511) * 0.36)) - 0.12); double t65884 = ((o_33502 + (num(e_33511) * 0.36)) + 0.12); f4054(t65881, Value(t65882), t65883, Value(t65884), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), MISSING, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
} }
}
}
} else {
if (f4050(Value(G.TREE2_3337), a2_33318, b_33319)) {
{
double o_33513 = G.MID2_3336;
(void)({ double t65885 = (G.TREE2_3337 - 0.06); double t65886 = (G.TREE2_3337 + 0.06); f4054(t65885, Value(t65886), (o_33513 - 0.06), Value((o_33513 + 0.06)), 0.0, 0.8, G.STEEL6_3347, MISSING, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
(void)({ double t65887 = (G.TREE2_3337 - 0.35); double t65888 = (G.TREE2_3337 + 0.35); f4054(t65887, Value(t65888), (o_33513 - 0.3), Value((o_33513 + 0.3)), 0.0, 0.12, f4049(G.CONC3_3346, 0.8), MISSING, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
(void)({ double t65889 = (G.TREE2_3337 - 0.1); double t65890 = (G.TREE2_3337 + 0.1); f4054(t65889, Value(t65890), (o_33513 - 0.29), Value((o_33513 + 0.29)), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), MISSING, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
{ double i_33514 = 0.0;
for (; (i_33514 < 7.0); (i_33514 = (i_33514 + 1.0))) {
for (Walk t65892(listed({Value((-0.145)), Value(0.145)})); t65892.next();) { Value e_33515 = t65892.now();
(void)({ double t65894 = (G.TREE2_3337 - 0.115); Value t65895 = add(Value(o_33513), e_33515); Value t65896 = ({ const Value t65893[] = {Value(i_33514)}; call(G.ROW5_3332, undefined, t65893, uint32_t(1)); }); double t65897 = ((i_33514 < 2.0) ? 0.085 : 0.105); f4041(t65894, t65895, t65896, t65897, ((i_33514 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_33514 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_33514 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
}
} }
}
}
}
if (f4050(Value(0.0), a2_33318, b_33319)) {
for (Walk t65898(G.BOXES3_3329); t65898.next();) { Value o_33516 = t65898.now();
{
double m4_33517 = (G.FIRST3_3275 / 2.0);
(void)({ double t65899 = (num(o_33516) - 0.13); Value t65900 = add(o_33516, Value(0.13)); f4054((m4_33517 - 0.21), Value((m4_33517 + 0.21)), t65899, t65900, 0.0, 0.022, listed({Value(108.0), Value(114.0), Value(118.0)}), MISSING, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
(void)({ double t65901 = (num(o_33516) - 0.07); Value t65902 = add(o_33516, Value(0.07)); f4054((m4_33517 - 0.16), Value((m4_33517 + 0.16)), t65901, t65902, 0.022, 0.05, listed({Value(70.0), Value(75.0), Value(80.0)}), MISSING, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
}
}
}
if (f4050(Value(0.0), a2_33318, b_33319)) {
for (Walk t65903(listed({Value(0.0), Value(G.FIRST3_3275)})); t65903.next();) { Value X_33518 = t65903.now();
for (Walk t65904(G.BOXES3_3329); t65904.next();) { Value o_33519 = t65904.now();
{
(void)({ double t65905 = (num(X_33518) - 0.035); Value t65906 = add(X_33518, Value(0.035)); double t65907 = (num(o_33519) - 0.05); Value t65908 = add(o_33519, Value(0.05)); f4054(t65905, t65906, t65907, t65908, 0.05, 0.15, listed({Value(44.0), Value(48.0), Value(52.0)}), MISSING, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
(void)({ double t65909 = (num(X_33518) - 0.036); double t65910 = (num(X_33518) - 0.036); double t65911 = (num(o_33519) - 0.05); Value t65912 = add(o_33519, Value(0.05)); f4052(Value(t65909), Value(t65910), t65911, t65912, 0.15, Value(0.17), listed({Value(196.0), Value(64.0), Value(48.0)}), MISSING, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
}
}
}
}
if (truthy(({ const bool t65913 = f4050(F6_33330, a2_33318, b_33319); !t65913 ? Value(t65913) : get(S37_33331, NM(217), SITE(40819)); }))) {
{
double n3_33520 = 22.0; double w_33521 = (({ double t65914 = G.ER2_3331; (t65914 - G.EL2_3330); }) / n3_33520);
{ double i_33522 = 0.0;
for (; (i_33522 < n3_33520); (i_33522 = (i_33522 + 1.0))) {
for (Walk t65916(listed({Value(0.0), Value(1.0)})); t65916.next();) { Value j_33523 = t65916.now();
(void)({ double t65921 = (num(F6_33330) - 0.06); double t65922 = (num(F6_33330) - 0.06); double t65923 = ({ double t65917 = G.EL2_3330; (t65917 + (i_33522 * w_33521)); }); double t65924 = ({ double t65918 = G.EL2_3330; (t65918 + ((i_33522 + 1.0) * w_33521)); }); double t65925 = ({ double t65919 = (num(get(S37_33331, NM(217), SITE(40820))) - 0.32); (t65919 + (num(j_33523) * 0.14)); }); double t65926 = ({ double t65920 = (num(get(S37_33331, NM(217), SITE(40821))) - 0.18); (t65920 + (num(j_33523) * 0.14)); }); f4052(Value(t65921), Value(t65922), t65923, Value(t65924), t65925, Value(t65926), (truthy(double(i32(num(add(Value(i_33522), j_33523))) & i32(1.0))) ? G.WHITE26_3352 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
}
} }
}
} else {
if (truthy(({ const bool t65927 = f4050(F6_33330, a2_33318, b_33319); !t65927 ? Value(t65927) : get(S37_33331, NM(527), SITE(40822)); }))) {
(void)f4043(L3_33314, F6_33330, out9_33315, cache2_33320, sc_33313, S03_33317);
} else {
if (f4050(F6_33330, a2_33318, b_33319)) {
{
for (Walk t65928(listed({Value((G.EL2_3330 - 0.9)), Value((G.ER2_3331 + 0.9))})); t65928.next();) { Value o_33526 = t65928.now();
(void)({ double t65929 = (num(F6_33330) - 0.3); Value t65930 = add(F6_33330, Value(0.3)); double t65931 = (num(o_33526) - 0.3); Value t65932 = add(o_33526, Value(0.3)); f4054(t65929, t65930, t65931, t65932, 0.0, 7.5, f4049(G.STEEL6_3347, 0.9), MISSING, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
}
double n3_33524 = 24.0; double w_33525 = ((({ double t65933 = G.ER2_3331; (t65933 - G.EL2_3330); }) + 2.4) / n3_33524);
{ double i_33527 = 0.0;
for (; (i_33527 < n3_33524); (i_33527 = (i_33527 + 1.0))) {
{ double j_33528 = 0.0;
for (; (j_33528 < 3.0); (j_33528 = (j_33528 + 1.0))) {
(void)({ double t65939 = (num(F6_33330) - 0.31); double t65940 = (num(F6_33330) - 0.31); double t65941 = ({ double t65936 = (G.EL2_3330 - 1.2); (t65936 + (i_33527 * w_33525)); }); double t65942 = ({ double t65937 = (G.EL2_3330 - 1.2); (t65937 + ((i_33527 + 1.0) * w_33525)); }); double t65943 = (5.9 + (j_33528 * w_33525)); double t65944 = (5.9 + ((j_33528 + 1.0) * w_33525)); f4052(Value(t65939), Value(t65940), t65941, Value(t65942), t65943, Value(t65944), (truthy(double(i32(({ double t65938 = i_33527; (t65938 + j_33528); })) & i32(1.0))) ? G.WHITE26_3352 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
} }
} }
(void)({ double t65945 = (num(F6_33330) - 0.31); Value t65946 = add(F6_33330, Value(0.31)); double t65947 = (G.EL2_3330 - 1.2); double t65948 = (G.ER2_3331 + 1.2); f4053(Value(t65945), t65946, t65947, Value(t65948), Value(5.9), G.DARK7_3350, MISSING, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
{ double i_33529 = 0.0;
for (; (i_33529 < 4.0); (i_33529 = (i_33529 + 1.0))) {
(void)({ const Value t65950 = get(out9_33315, NM(226), SITE(40823)); ({ const Value t65951[] = {made(SHAPE(587), {({ double t65953 = (num(F6_33330) - 0.5); f4048(Value(t65953), Value(({ double t65952 = (G.EL2_3330 + 1.3); (t65952 + (i_33529 * 2.6)); })), Value(5.8), out9_33315, cache2_33320, sc_33313, S03_33317); }), Value(2.4), listed({Value(1.0), Value(0.95), Value(0.86)}), Value(0.7), Value(3.0), ({ double t65955 = (num(F6_33330) - 1.0); f4048(Value(t65955), Value(({ double t65954 = (G.EL2_3330 + 1.3); (t65954 + (i_33529 * 2.6)); })), Value(0.05), out9_33315, cache2_33320, sc_33313, S03_33317); })})}; invoke(t65950, NM(5), SITE(40824), t65951, uint32_t(1)); }); });
} }
}
}
}
}
if (truthy(lengthOf(seats2_33333, SITE(40825)))) {
{
Value B12_33530 = ({ const Value t65956[] = {Value(((num(lengthOf(seats2_33333, SITE(40826))) * 6.0) * 24.0))}; construct(global(NM(1719), SITE(40827)), t65956, uint32_t(1)); }); Value f3_33531 = ({ const Value t65957[] = {B12_33530}; construct(global(NM(490), SITE(40828)), t65957, uint32_t(1)); }); Value u_33532 = ({ const Value t65958[] = {B12_33530}; construct(global(NM(1119), SITE(40829)), t65958, uint32_t(1)); });
double n3_33533 = 0.0;
for (Walk t65959(seats2_33333); t65959.next();) { const Value t65960 = listOf(t65959.now()); Value q2_33534 = element(t65960, 0.0); Value kind3_33535 = element(t65960, 1.0); Value die2_33536 = element(t65960, 2.0); Value h4_33537 = element(t65960, 3.0);
for (Walk t65961(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t65961.next();) { const Value t65962 = listOf(t65961.now()); Value x_33538 = element(t65962, 0.0); Value y_33539 = element(t65962, 1.0);
{
double i_33540 = (n3_33533 * 6.0); double j_33541 = ((n3_33533 * 24.0) + 20.0);
(void)({ const Value t65963 = element(q2_33534, 0.0); put(f3_33531, Value(i_33540), t65963); t65963; });
(void)({ const Value t65964 = element(q2_33534, 1.0); put(f3_33531, Value((i_33540 + 1.0)), t65964); t65964; });
(void)({ const Value t65965 = element(q2_33534, 2.0); put(f3_33531, Value((i_33540 + 2.0)), t65965); t65965; });
(void)({ const Value t65966 = x_33538; put(f3_33531, Value((i_33540 + 3.0)), t65966); t65966; });
(void)({ const Value t65967 = y_33539; put(f3_33531, Value((i_33540 + 4.0)), t65967); t65967; });
(void)({ const Value t65968 = kind3_33535; put(u_33532, Value(j_33541), t65968); t65968; });
(void)({ const double t65969 = (num(die2_33536) * 255.0); put(u_33532, Value((j_33541 + 1.0)), Value(t65969)); t65969; });
(void)({ const double t65970 = (num(h4_33537) * 255.0); put(u_33532, Value((j_33541 + 2.0)), Value(t65970)); t65970; });
(void)({ const double t65971 = 255.0; put(u_33532, Value((j_33541 + 3.0)), Value(t65971)); t65971; });
(n3_33533 = (n3_33533 + 1.0));
}
}
}
(void)({ const Value t65975 = ({ const Value t65972 = get(sc_33313, NM(286), SITE(40830)); ({ const Value t65973[] = {TX(2468), ({ const Value t65974[] = {B12_33530}; construct(global(NM(1119), SITE(40831)), t65974, uint32_t(1)); })}; invoke(t65972, NM(1702), SITE(40832), t65973, uint32_t(2)); }); }); set(out9_33315, NM(1720), t65975, SITE(40833)); t65975; });
}
}
return undefined;
}
Value w4029(const Call& c) { (void)c;  return Value(f4029(c[0], c[1], c[2])); }
// function 105564
Value w4057(const Call& c) { Globals& G = *now_; (void)c;   const Value out9_33315 = c.fn->held_()[0]; const Value cache2_33320 = c.fn->held_()[1]; const Value sc_33313 = c.fn->held_()[2]; const Value S03_33317 = c.fn->held_()[3];  Value v_33506 = c[0]; 
return ({ Value t66175 = element(v_33506, 0.0); double t66176 = ({ double t66174 = (G.EL2_3330 - 0.15); (t66174 - num(element(v_33506, 2.0))); }); f4048(t66175, Value(t66176), element(v_33506, 1.0), out9_33315, cache2_33320, sc_33313, S03_33317); });
}
// up6 105979
Value f4104(Value p_33819, double h4_33820) { 
return listed({element(p_33819, 0.0), add(element(p_33819, 1.0), Value(h4_33820)), element(p_33819, 2.0)});
}
// low9 106130
double f4121(Value X_33966, Value hh_33958, double H6_33942, Value a0_33954, Value b0_33955) { 
return ((f4118(X_33966, H6_33942, a0_33954, b0_33955) < 5.2) ? 0.0 : (f4118(X_33966, H6_33942, a0_33954, b0_33955) - 1.6));
}
Value w4121(const Call& c) { (void)c; const Value hh_33958 = c.fn->held_()[0]; const double H6_33942 = num(c.fn->held_()[1]); const Value a0_33954 = c.fn->held_()[2]; const Value b0_33955 = c.fn->held_()[3]; return Value(f4121(c[0], hh_33958, H6_33942, a0_33954, b0_33955)); }
// function 106135
Value w4125(const Call& c) { (void)c;   const Value near13_33959 = c.fn->held_()[0]; const Value hh_33958 = c.fn->held_()[1]; const double H6_33942 = num(c.fn->held_()[2]); const Value a0_33954 = c.fn->held_()[3]; const Value b0_33955 = c.fn->held_()[4];  Value p_33979 = c[0]; 
return Value((f4119(p_33979, hh_33958, H6_33942, a0_33954, b0_33955) - 0.3));
}
// function 106286
Value w4161(const Call& c) { (void)c;   const double M7_34174 = num(c.fn->held_()[0]); const double X_34167 = num(c.fn->held_()[1]); const double r_34170 = num(c.fn->held_()[2]); const double z_34168 = num(c.fn->held_()[3]); const double b_34171 = num(c.fn->held_()[4]); const Value side7_34169 = c.fn->held_()[5]; const double y_34175 = num(c.fn->held_()[6]); const Value sc_34090 = c.fn->held_()[7]; const Value out9_34094 = c.fn->held_()[8];  Value __34180 = c[0]; Value i_34181 = c[1]; 
double g_34182 = ((num(i_34181) / M7_34174) * 6.2832); double x_34183 = (X_34167 + (r_34170 * std::cos(g_34182))); double v_34184 = (z_34168 + ((b_34171 * std::sin(g_34182)) * (1.0 + (0.16 * std::sin(((g_34182 * 3.0) + X_34167)))))); Value q2_34185 = f4154(x_34183, Value(v_34184), side7_34169, sc_34090, out9_34094);
return listed({({ const Value t67208 = q2_34185; ({ const Value t67209[] = {add(get(q2_34185, NM(167), SITE(41671)), Value(y_34175))}; invoke(t67208, NM(599), SITE(41672), t67209, uint32_t(1)); }); }), Value(Jmod(x_34183, 4000.0)), Value((num(side7_34169) * v_34184))});
}
// up6 109315
Value f4372(double d_35379, Box* topH_34658, Value len_34625, Value m3_35377, Value liftH_34656, Value Ol_34633) { 
return ({ Value t68856 = ({ const Value t68851 = ({ const Value t68850[] = {Value(((num(len_34625) - num(m3_35377)) + d_35379))}; call(topH_34658->v, undefined, t68850, uint32_t(1)); }); !t68851.none() ? t68851 : f4259(Value(((num(len_34625) - num(m3_35377)) + d_35379)), Ol_34633, len_34625); }); add(t68856, ({ const Value t68852 = global(NM(39), SITE(42519)); ({ Arr* t68853 = array(1); spread(t68853, ({ const Value t68854 = listed({Value(0.0), Value(15.0), Value(30.0), Value(45.0)}); ({ const Value t68855[] = {Value(function(w4373, "", 1, {liftH_34656, Value(d_35379)}, 2))}; invoke(t68854, NM(41), SITE(42520), t68855, uint32_t(1)); }); })); const Value t68853r = invoke(t68852, NM(260), SITE(42521), t68853->a, uint32_t(t68853->n)); keep(t68853); t68853r; }); })); });
}
// poly2 132425
Value f4502(Value kind3_35997, Value near13_35994, double s2_35993, Value far6_35995) { 
Value a2_35998 = ({ const Value t70350 = ({ const Value t70348 = near13_35994; ({ const Value t70349[] = {kind3_35997}; invoke(t70348, NM(172), SITE(43224), t70349, uint32_t(1)); }); }); ({ const Value t70351[] = {Value(function(w4503, "", 1, {Value(s2_35993)}, 2))}; invoke(t70350, NM(41), SITE(43225), t70351, uint32_t(1)); }); }); Value b_35999 = (truthy(far6_35995) ? ({ const Value t70354 = ({ const Value t70352 = far6_35995; ({ const Value t70353[] = {kind3_35997}; invoke(t70352, NM(172), SITE(43226), t70353, uint32_t(1)); }); }); ({ const Value t70355[] = {Value(function(w4504, "", 1, {Value(s2_35993)}, 2))}; invoke(t70354, NM(41), SITE(43227), t70355, uint32_t(1)); }); }) : listed({listed({Value(((-s2_35993) * 200.0)), Value(94.0)}), listed({Value(((-s2_35993) * 200.0)), Value((-120.0))})}));
return ({ const Value t70356[] = {add(({ const Value t70361 = ({ const Value t70359 = ({ Arr* t70357 = array(2); spread(t70357, a2_35998); spread(t70357, ({ const Value t70358 = b_35999; invoke(t70358, NM(187), SITE(43228), nullptr, uint32_t(0)); })); Value{t70357}; }); ({ const Value t70360[] = {Value(function(w4505, "", 2, {}, 2))}; invoke(t70359, NM(41), SITE(43229), t70360, uint32_t(1)); }); }); ({ const Value t70362[] = {TX(190)}; invoke(t70361, NM(42), SITE(43230), t70362, uint32_t(1)); }); }), TX(2482))}; construct(global(NM(348), SITE(43231)), t70356, uint32_t(1)); });
}
// on13 132891
Value f4516(Value r_36050, double deg_36051, Value B12_36026) { 
double a2_36052 = ((deg_36051 * M_PI) / 180.0);
return listed({({ Value t70564 = get(B12_36026, NM(108), SITE(43356)); add(t70564, Value((num(r_36050) * std::sin(a2_36052)))); }), ({ Value t70565 = get(B12_36026, NM(6), SITE(43357)); add(t70565, Value((num(r_36050) * std::cos(a2_36052)))); })});
}
// function 136552
Value w4552(const Call& c) { (void)c;     Value v_36418 = c[0]; 
return Value((num(v_36418) * 0.8));
}
// amends 146253
Value f4631(Value s2_36861, Value k_36862, Value id_36863, Box* own8_36747, Box* makeCar2_36761, Box* between6_36750, Box* pick7_36751, Box* worth3_36773, Box* stamp3_36746, Box* note2_36739, Box* carName2_36756, Box* low9_36765) { Globals& G = *now_; 
Value D9_36864 = element(G.DOOMED_165, k_36862); Value lost2_36865 = ({ const Value t71919[] = {s2_36861, id_36863}; call(own8_36747->v, undefined, t71919, uint32_t(2)); }); Value was_36866 = ({ const Value t71923 = ({ Value t71921; t71921 = ({ const Value t71922 = lost2_36865; if (t71922.none()) goto L71920; get(t71922, NM(1104), SITE(44264)); }); L71920: t71921; }); !t71923.none() ? t71923 : Value(0.0); }); Value n3_36867 = ({ const Value t71924[] = {s2_36861, Value(19.0), Value(0.72)}; call(makeCar2_36761->v, undefined, t71924, uint32_t(3)); });
(void)({ const Value t71925 = global(NM(2), SITE(44265)); ({ const Value t71926[] = {n3_36867, made(SHAPE(682), {Value(Jmax(46.0, num(get(n3_36867, NM(1840), SITE(44266))))), Value(Jmax(40.0, num(get(n3_36867, NM(1860), SITE(44267))))), Value(Jmax(30.0, num(get(n3_36867, NM(1868), SITE(44268))))), Value(Jmax(45.0, num(get(n3_36867, NM(1870), SITE(44269))))), Value(Jmin(num(get(n3_36867, NM(32), SITE(44270))), 58.0)), Value((390000.0 + (Jround(num(({ const Value t71927[] = {s2_36861, Value(0.0), Value(600.0)}; call(between6_36750->v, undefined, t71927, uint32_t(3)); }))) * 100.0))), listed({made(SHAPE(683), {TX(2647), Value(true), Value(true), Value(0.3)}), made(SHAPE(683), {TX(754), Value(true), Value(true), Value(0.5)}), made(SHAPE(680), {({ const Value t71928[] = {s2_36861, listed({TX(2654), TX(2655), TX(2656)})}; call(pick7_36751->v, undefined, t71928, uint32_t(2)); }), Value(false)})}), Value(0.0), TX(2657)})}; invoke(t71925, NM(406), SITE(44271), t71926, uint32_t(2)); }); });
(void)({ const double t71929 = 290000.0; set(n3_36867, NM(1182), Value(t71929), SITE(44272)); t71929; });
(void)({ Value t71931 = get(n3_36867, NM(1669), SITE(44275)); ({ const double t71930 = Jmax(35.0, num(get(get(n3_36867, NM(1669), SITE(44273)), NM(37), SITE(44274)))); set(t71931, NM(37), Value(t71930), SITE(44276)); t71930; }); });
{ double g_36868 = 0.0;
for (; ((g_36868 < 12.0) && ({ Value t71934 = ({ const Value t71933[] = {n3_36867}; call(worth3_36773->v, undefined, t71933, uint32_t(1)); }); less(t71934, Value((0.85 * num(was_36866))), 1); })); (g_36868 = (g_36868 + 1.0))) {
{
(void)({ const double t71935 = Jmax(32.0, (num(get(n3_36867, NM(32), SITE(44277))) - 4.0)); set(n3_36867, NM(32), Value(t71935), SITE(44278)); t71935; });
(void)({ const Value t71936 = n3_36867; const Value t71938 = get(t71936, NM(1882), SITE(44279)); const Value t71939 = add(t71938, Value(20000.0)); set(t71936, NM(1882), t71939, SITE(44280)); t71939; });
}
} }
(void)({ const Value t71942 = ({ const Value t71940 = get(s2_36861, NM(1376), SITE(44281)); ({ const Value t71941[] = {Value(function(w4632, "", 1, {id_36863}, 2))}; invoke(t71940, NM(4), SITE(44282), t71941, uint32_t(1)); }); }); set(s2_36861, NM(1376), t71942, SITE(44283)); t71942; });
(void)({ const Value t71945 = ({ const Value t71943 = get(s2_36861, NM(1884), SITE(44284)); ({ const Value t71944[] = {Value(function(w4633, "", 1, {id_36863}, 2))}; invoke(t71943, NM(4), SITE(44285), t71944, uint32_t(1)); }); }); set(s2_36861, NM(1884), t71945, SITE(44286)); t71945; });
(void)({ const Value t71946 = get(s2_36861, NM(1376), SITE(44287)); ({ const Value t71947[] = {n3_36867}; invoke(t71946, NM(5), SITE(44288), t71947, uint32_t(1)); }); });
(void)f4666(s2_36861, TX(2658), made(SHAPE(684), {element(get(D9_36864, NM(918), SITE(44289)), 0.0), element(get(D9_36864, NM(918), SITE(44290)), 1.0)}));
(void)({ const Value t71950 = ({ const Value t71949 = get(s2_36861, NM(1875), SITE(44293)); Value t71948 = get(t71949, NM(1885), SITE(44291)); if (!truthy(t71948)) { t71948 = Value(array()); set(t71949, NM(1885), t71948, SITE(44292)); } t71948; }); ({ const Value t71951[] = {made(SHAPE(685), {k_36862, Value(0.0), add(({ const Value t71952[] = {s2_36861}; call(stamp3_36746->v, undefined, t71952, uint32_t(1)); }), Value(3.0))})}; invoke(t71950, NM(5), SITE(44294), t71951, uint32_t(1)); }); });
(void)({ const Value t71953[] = {s2_36861, get(D9_36864, NM(1886), SITE(44295))}; call(note2_36739->v, undefined, t71953, uint32_t(2)); });
(void)({ const Value t71954[] = {s2_36861, glue({TX(2659), ({ const Value t71955[] = {get(D9_36864, NM(32), SITE(44296))}; call(carName2_36756->v, undefined, t71955, uint32_t(1)); }), TX(2660), ({ const Value t71956[] = {element(get(D9_36864, NM(918), SITE(44297)), 0.0)}; call(low9_36765->v, undefined, t71956, uint32_t(1)); }), TX(2661), element(get(D9_36864, NM(918), SITE(44298)), 1.0)})}; call(note2_36739->v, undefined, t71954, uint32_t(2)); });
(void)f4630(s2_36861, k_36862);
return undefined;
}
// ok 146273
Value w4720(const Call& c) { (void)c;   Box* own8_36747 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_36746 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_37112 = c[0]; 
return f4723(s2_37112, own8_36747, stamp3_36746);
}
// heard 147513
Value f4772(Value s2_37283) { Globals& G = *now_; 
Value t_37284 = ({ const Value t73016 = ({ Value t73012; t73012 = ({ const Value t73013 = get(s2_37283, NM(1934), SITE(45366)); if (t73013.none()) goto L73011; get(t73013, NM(949), SITE(45367)); }); L73011: t73012; }); !truthy(t73016) ? t73016 : ({ const Value t73014 = G.TALK2_4389; ({ const Value t73015[] = {Value(function(w4773, "", 1, {s2_37283}, 2))}; invoke(t73014, NM(332), SITE(45368), t73015, uint32_t(1)); }); }); });
return (truthy(t_37284) ? made(SHAPE(728), {element(t_37284, 0.0), element(t_37284, 3.0), element(t_37284, 4.0)}) : null);
}
Value w4772(const Call& c) { (void)c;  return Value(f4772(c[0])); }
// atThePump 148113
Value f4820(Value s2_37454, Value car3_37455) { Globals& G = *now_; 
Value now4_37456 = ({ const Value t73512[] = {s2_37454}; call(G.stamp2_4502, undefined, t73512, uint32_t(1)); }); Value about2_37457 = ({ const Value t73515 = ({ const Value t73513 = global(NM(2), SITE(45746)); ({ const Value t73514[] = {G.RIVALS_4455}; invoke(t73513, NM(421), SITE(45747), t73514, uint32_t(1)); }); }); ({ const Value t73516[] = {Value(function(w4821, "", 1, {s2_37454, now4_37456}, 2))}; invoke(t73515, NM(4), SITE(45748), t73516, uint32_t(1)); }); }); Value l_37458 = Value(array());
if ((((!truthy(get(car3_37455, NM(1901), SITE(45749))) && !truthy(get(s2_37454, NM(1975), SITE(45750)))) && !truthy(get(s2_37454, NM(1976), SITE(45751)))) && less(get(s2_37454, NM(1908), SITE(45752)), Value(0.0), 1))) {
{
Value id_37462 = ({ const Value t73517[] = {s2_37454, ({ const Value t73518 = about2_37457; ({ const Value t73519[] = {Value(function(w4822, "", 1, {s2_37454, now4_37456, car3_37455}, 2))}; invoke(t73518, NM(4), SITE(45753), t73519, uint32_t(1)); }); })}; call(G.pick4_4406, undefined, t73517, uint32_t(2)); });
if (truthy(id_37462)) {
(void)({ const Value t73520 = l_37458; ({ const Value t73521[] = {made(SHAPE(749), {TX(2944), id_37462, f4854(s2_37454, id_37462, car3_37455)})}; invoke(t73520, NM(5), SITE(45754), t73521, uint32_t(1)); }); });
}
}
}
{
Value id_37465 = ({ const Value t73522[] = {s2_37454, ({ const Value t73523 = about2_37457; ({ const Value t73524[] = {Value(function(w4824, "", 1, {s2_37454}, 2))}; invoke(t73523, NM(4), SITE(45755), t73524, uint32_t(1)); }); })}; call(G.pick4_4406, undefined, t73522, uint32_t(2)); });
if (truthy(id_37465)) {
(void)({ const Value t73525 = l_37458; ({ const Value t73526[] = {made(SHAPE(750), {TX(2945), id_37465})}; invoke(t73525, NM(5), SITE(45756), t73526, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(s2_37454, NM(391), SITE(45757)), SITE(45758)), Value(2.0), 0)) {
{
Value j_37467 = f4814(s2_37454, undefined);
if (truthy(j_37467)) {
(void)({ const Value t73527 = l_37458; ({ const Value t73528[] = {made(SHAPE(751), {TX(2946), j_37467})}; invoke(t73527, NM(5), SITE(45759), t73528, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(get(s2_37454, NM(1699), SITE(45760)), SITE(45761)), Value(7.0), 0)) {
{
Value i_37468 = ({ const Value t73529[] = {s2_37454, ({ const Value t73534 = ({ const Value t73532 = ({ const Value t73530 = global(NM(2), SITE(45762)); ({ const Value t73531[] = {G.CARS4_4412}; invoke(t73530, NM(421), SITE(45763), t73531, uint32_t(1)); }); }); ({ const Value t73533[] = {global(NM(1025), SITE(45764))}; invoke(t73532, NM(41), SITE(45765), t73533, uint32_t(1)); }); }); ({ const Value t73535[] = {Value(function(w4825, "", 1, {s2_37454}, 2))}; invoke(t73534, NM(4), SITE(45766), t73535, uint32_t(1)); }); })}; call(G.pick4_4406, undefined, t73529, uint32_t(2)); }); Value c2_37469 = f4841(s2_37454, i_37468, undefined);
(void)({ const Value t73538 = ({ const Value t73536[] = {Value(({ double t73537 = (f4795(get(c2_37469, NM(912), SITE(45767))) * 0.97); Jmax(t73537, (num(get(c2_37469, NM(497), SITE(45768))) * 0.9)); }))}; call(G.round52_4402, undefined, t73536, uint32_t(1)); }); set(c2_37469, NM(497), t73538, SITE(45769)); t73538; });
(void)({ const Value t73539 = TX(2947); set(c2_37469, NM(1992), t73539, SITE(45770)); t73539; });
(void)({ const Value t73540 = TX(2948); set(c2_37469, NM(80), t73540, SITE(45771)); t73540; });
(void)({ const Value t73541 = add(now4_37456, Value(1.0)); set(c2_37469, NM(852), t73541, SITE(45772)); t73541; });
(void)({ const Value t73542 = l_37458; ({ const Value t73543[] = {made(SHAPE(752), {TX(2949), c2_37469})}; invoke(t73542, NM(5), SITE(45773), t73543, uint32_t(1)); }); });
}
}
if (less(({ const Value t73544 = get(car3_37455, NM(1923), SITE(45774)); truthy(t73544) ? t73544 : Value(0.0); }), Value(45.0), 3)) {
(void)({ const Value t73545 = l_37458; ({ const Value t73546[] = {made(SHAPE(143), {TX(2950)})}; invoke(t73545, NM(5), SITE(45775), t73546, uint32_t(1)); }); });
}
if (truthy(({ const Value t73551 = ({ const Value t73549 = ({ const Value t73547[] = {car3_37455}; call(G.hornOf_4516, undefined, t73547, uint32_t(1)); }); !truthy(t73549) ? t73549 : Value(less(get(({ const Value t73548[] = {get(car3_37455, NM(766), SITE(45776))}; call(G.hornAt_4515, undefined, t73548, uint32_t(1)); }), NM(457), SITE(45777)), Value(60.0), 3)); }); !truthy(t73551) ? t73551 : Value(!truthy(({ Value t73550 = get(s2_37454, NM(1875), SITE(45778)); element(t73550, add(TX(309), get(s2_37454, NM(374), SITE(45779)))); }))); }))) {
(void)({ const Value t73552 = l_37458; ({ const Value t73553[] = {made(SHAPE(143), {TX(2951)}), made(SHAPE(143), {TX(2951)})}; invoke(t73552, NM(5), SITE(45780), t73553, uint32_t(2)); }); });
}
Value q2_37459 = ({ const Value t73554[] = {s2_37454, l_37458}; call(G.pick4_4406, undefined, t73554, uint32_t(2)); });
if (!truthy(q2_37459)) {
return undefined;
}
Value r_37460 = ({ Value t73555 = G.RIVALS_4455; element(t73555, get(q2_37459, NM(1), SITE(45781))); });
(void)({ const Value t73571 = ({ Obj* t73556 = object(6); copyInto(t73556, q2_37459); t73556->put(NM(1), ({ const Value t73557 = get(q2_37459, NM(1), SITE(45782)); truthy(t73557) ? t73557 : null; })); t73556->put(NM(1888), ({ Value t73561 = made(SHAPE(753), {glue({({ Value t73559; t73559 = ({ const Value t73560 = r_37460; if (t73560.none()) goto L73558; get(t73560, NM(97), SITE(45783)); }); L73558: t73559; }), TX(2952)}), TX(2953), TX(2954), TX(2955), TX(2956), TX(2957)}); element(t73561, get(q2_37459, NM(117), SITE(45784))); })); t73556->put(NM(60), ({ const Value t73562 = made(SHAPE(753), {Value(function(w4826, "prace", 0, {r_37460, q2_37459}, 2)), Value(function(w4827, "ptip", 0, {r_37460}, 2)), Value(function(w4828, "pjob", 0, {q2_37459}, 2)), Value(function(w4829, "pcar", 0, {q2_37459}, 2)), Value(function(w4830, "phood", 0, {}, 2)), Value(function(w4831, "phorn", 0, {car3_37455}, 2))}); const Value t73563 = element(t73562, get(q2_37459, NM(117), SITE(45785))); call(t73563, t73562, nullptr, uint32_t(0)); })); t73556->put(NM(75), ({ Value t73569 = made(SHAPE(753), {listed({TX(2958), TX(2959)}), listed({TX(2960), glue({TX(2961), ({ Value t73565; t73565 = element(({ const Value t73567 = ({ const Value t73566 = r_37460; if (t73566.none()) goto L73564; get(t73566, NM(97), SITE(45786)); }); ({ const Value t73568[] = {TX(190)}; invoke(t73567, NM(45), SITE(45787), t73568, uint32_t(1)); }); }), 0.0); L73564: t73565; }), TX(2962)})}), listed({TX(2963), TX(2964)}), listed({TX(2965), TX(2966)}), listed({TX(2967), TX(2968)}), listed({TX(2969), TX(2970)})}); element(t73569, get(q2_37459, NM(117), SITE(45788))); })); t73556->put(NM(76), ({ Value t73570 = made(SHAPE(753), {listed({TX(2971), TX(2972)}), listed({TX(2973), TX(2972)}), listed({TX(2974), TX(2972)}), listed({TX(2975), TX(2972)}), listed({TX(2975), TX(2976)}), listed({TX(2977), TX(2972)})}); element(t73570, get(q2_37459, NM(117), SITE(45789))); })); Value{t73556}; }); set(s2_37454, NM(748), t73571, SITE(45790)); t73571; });
return undefined;
}
// ptip 148144
Value w4827(const Call& c) { (void)c;   const Value r_37460 = c.fn->held_()[0];   
return glue({TX(2982), get(r_37460, NM(97), SITE(45808)), TX(2983)});
}
// function 149493
Value w4890(const Call& c) { (void)c;     Value l_37708 = c[0]; 
return get(l_37708, NM(2002), SITE(46568));
}
// pairOff 149670
Value f4912(Value s2_37773, Value e_37774, Value x_37775, Value y_37776) { Globals& G = *now_; 

return (truthy(get(({ const Value t74719[] = {f4913(x_37775, e_37774, s2_37773), f4913(y_37776, e_37774, s2_37773), made(SHAPE(777), {get(e_37774, NM(2003), SITE(46875)), get(e_37774, NM(59), SITE(46876))})}; call(G.decide_6427, undefined, t74719, uint32_t(3)); }), NM(239), SITE(46877))) ? x_37775 : y_37776);
}
// callAfter 149697
Value f4919(Value a2_37798, Value b_37799) { 

if (({ Value t74806 = f4920(b_37799); less(t74806, f4920(a2_37798), 1); })) {
return TX(3215);
}
if (truthy(({ const bool t74808 = (less(get(b_37799, NM(866), SITE(46986)), Value(0.0), 0) && less(get(a2_37798, NM(866), SITE(46987)), Value(0.0), 3)); t74808 ? Value(t74808) : ({ const Value t74807 = get(get(b_37799, NM(1875), SITE(46988)), NM(1880), SITE(46989)); !truthy(t74807) ? t74807 : Value(!truthy(get(get(a2_37798, NM(1875), SITE(46990)), NM(1880), SITE(46991)))); }); }))) {
return TX(3216);
}
if (truthy(({ const Value t74811 = ({ const Value t74810 = ({ const Value t74809 = get(a2_37798, NM(1985), SITE(46992)); !truthy(t74809) ? t74809 : Value(equal(get(get(a2_37798, NM(1985), SITE(46993)), NM(1731), SITE(46994)), TX(502))); }); !truthy(t74810) ? t74810 : f4921(b_37799); }); !truthy(t74811) ? t74811 : Value(less(get(get(b_37799, NM(1985), SITE(46995)), NM(1958), SITE(46996)), Value(1.0), 1)); }))) {
return TX(3217);
}

if ((({ Value t74812 = f4922(b_37799); less(t74812, f4922(a2_37798), 1); }) && !equal(({ Value t74814; t74814 = ({ const Value t74815 = get(b_37799, NM(1985), SITE(46997)); if (t74815.none()) goto L74813; get(t74815, NM(9), SITE(46998)); }); L74813: t74814; }), TX(3118)))) {
return TX(3218);
}
return null;
}
// function 150096
Value w4940(const Call& c) { (void)c;     Value x_37916 = c[0]; 
return ({ const Value t75480 = regex(TX(3374), ""); ({ const Value t75481[] = {x_37916}; invoke(t75480, NM(196), SITE(47736), t75481, uint32_t(1)); }); });
}
// function 150384
Value w4978(const Call& c) { (void)c;     Value __38029 = c[0]; Value k_38030 = c[1]; 
return add(TX(3512), k_38030);
}
// function 152655
Value w5160(const Call& c) { (void)c;     Value p2_38678 = c[0]; 
(void)({ const Value t77418 = p2_38678; ({ const Value t77419[] = {TX(3827), TX(3828)}; invoke(t77418, NM(768), SITE(49164), t77419, uint32_t(2)); }); });
{ double n3_38679 = 0.0;
for (; (n3_38679 < 11.0); (n3_38679 = (n3_38679 + 1.0))) {
(void)({ const Value t77421 = p2_38678; ({ const Value t77422[] = {listed({listed({Value((0.15 + (n3_38679 * 0.3))), Value(0.03)}), listed({Value((0.15 + (n3_38679 * 0.3))), Value(0.33)})}), TX(3829), Value(0.01)}; invoke(t77421, NM(168), SITE(49165), t77422, uint32_t(3)); }); });
} }
(void)({ const Value t77423 = p2_38678; ({ const Value t77424[] = {Value(2.7), Value(0.18), Value(0.1), TX(3830), Value(0.0)}; invoke(t77423, NM(94), SITE(49166), t77424, uint32_t(5)); }); });
(void)({ const Value t77425 = p2_38678; ({ const Value t77426[] = {Value(2.7), Value(0.18), Value(0.06), TX(2430), Value(0.0)}; invoke(t77425, NM(94), SITE(49167), t77426, uint32_t(5)); }); });
(void)({ const Value t77427 = p2_38678; ({ const Value t77428[] = {Value(2.7), Value(0.18), Value(0.025), TX(3831), Value(0.0)}; invoke(t77427, NM(94), SITE(49168), t77428, uint32_t(5)); }); });
return undefined;
}
// function 154421
Value w5299(const Call& c) { (void)c;     Value p2_39152 = c[0]; 
(void)({ const Value t78879 = p2_39152; ({ const Value t78880[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4103)}; invoke(t78879, NM(108), SITE(49918), t78880, uint32_t(5)); }); });
(void)({ const Value t78881 = p2_39152; ({ const Value t78882[] = {TX(4104), Value(0.15), Value(0.11), Value(0.07), TX(4073)}; invoke(t78881, NM(104), SITE(49919), t78882, uint32_t(5)); }); });
(void)({ const Value t78883 = p2_39152; ({ const Value t78884[] = {TX(4105), Value(0.15), Value(0.05), Value(0.05), TX(4073)}; invoke(t78883, NM(104), SITE(49920), t78884, uint32_t(5)); }); });
return undefined;
}
// function 154807
Value w5344(const Call& c) { (void)c;   const Value t_39224 = c.fn->held_()[0];  Value p2_39239 = c[0]; 
(void)({ const Value t79175 = p2_39239; ({ const Value t79176[] = {Value(0.0), Value(0.1), Value(0.4)}; invoke(t79175, NM(289), SITE(50087), t79176, uint32_t(3)); }); });
(void)({ const Value t79177 = p2_39239; ({ const Value t79178[] = {TX(4190), TX(4191)}; invoke(t79177, NM(768), SITE(50088), t79178, uint32_t(2)); }); });
{ double n3_39240 = 0.0;
for (; (n3_39240 < 12.0); (n3_39240 = (n3_39240 + 1.0))) {
{
double q2_39241 = (M_PI * (0.12 + (n3_39240 * 0.066)));
(void)({ const Value t79180 = p2_39239; ({ const Value t79181[] = {listed({listed({Value((std::cos(q2_39241) * 0.08)), Value((0.02 + (std::sin(q2_39241) * 0.08)))}), listed({Value((std::cos(q2_39241) * 0.115)), Value((0.02 + (std::sin(q2_39241) * 0.115)))})}), TX(4192), Value(0.006)}; invoke(t79180, NM(168), SITE(50089), t79181, uint32_t(3)); }); });
}
} }
(void)({ const Value t79182 = p2_39239; ({ const Value t79183[] = {Value(0.12), Value(0.022), Value(0.009), TX(4193), Value(0.0)}; invoke(t79182, NM(94), SITE(50090), t79183, uint32_t(5)); }); });
(void)({ const Value t79184 = p2_39239; ({ const Value t79185[] = {Value(0.085), Value(0.045), Value(0.005), TX(4193), Value(0.0)}; invoke(t79184, NM(94), SITE(50091), t79185, uint32_t(5)); }); });
for (Walk t79186(listed({Value((-0.05)), Value(0.04)})); t79186.next();) { Value d_39242 = t79186.now();
(void)({ const Value t79187 = p2_39239; ({ const Value t79188[] = {listed({listed({d_39242, Value(0.012)}), listed({add(d_39242, Value((0.015 * std::sin(({ double t79189 = (num(t_39224) * 9.0); (t79189 + (num(d_39242) * 50.0)); }))))), Value(0.0)})}), TX(4194), Value(0.01)}; invoke(t79187, NM(168), SITE(50092), t79188, uint32_t(3)); }); });
}
return undefined;
}
// function 155070
Value w5358(const Call& c) { Globals& G = *now_; (void)c;     Value i_39294 = c[0]; 
return listed({Value((std::cos(((num(i_39294) * num(G.TAU74_4848)) / 6.0)) * 0.024)), Value((std::sin(((num(i_39294) * num(G.TAU74_4848)) / 6.0)) * 0.024))});
}
// function 156196
Value w5540(const Call& c) { (void)c;     Value v_39863 = c[0]; 
return Value(double(i32((num(v_39863) * 0.52)) | i32(0.0)));
}
// at 156365
Value w5566(const Call& c) { Globals& G = *now_; (void)c;   const Value cx_39995 = c.fn->held_()[0]; const Value cy_39996 = c.fn->held_()[1]; const Value c2_39993 = c.fn->held_()[2]; const Value mx_39997 = c.fn->held_()[3];  Value t_39998 = c[0]; 
double u_39999 = ({ Value t80686 = ({ const Value t80684[] = {t_39998, Value(0.7), Value(1.2)}; call(G.S21_4908, undefined, t80684, uint32_t(3)); }); (num(t80686) * (1.0 - num(({ const Value t80685[] = {t_39998, Value(2.6), Value(3.1)}; call(G.S21_4908, undefined, t80685, uint32_t(3)); })))); }); Value x_40000 = add(cx_39995, Value((0.13 * u_39999))); Value y_40001 = add(cy_39996, Value((0.05 * u_39999))); Value f3_40002 = ({ const Value t80687[] = {Value(((num(t_39998) - 1.4) / 0.32))}; call(G.clamp40_4905, undefined, t80687, uint32_t(1)); }); Value m3_40003 = ({ Value t80688 = get(c2_39993, NM(891), SITE(51037)); Value t80689 = listed({listed({Value(0.0), mx_39997, TX(4353), made(SHAPE(98), {TX(3788)})}), listed({Value(0.7), mx_39997, TX(3790)}), listed({Value(3.1), mx_39997, TX(4353), made(SHAPE(98), {TX(3788)})}), listed({Value(3.9), mx_39997, TX(3790)})}); f5117(t_39998, t80688, t80689, made(SHAPE(177), {Value((-1.0))})); });
(void)({ Value t80693 = add(x_40000, Value(0.05)); Value t80694 = add(y_40001, Value((less(t_39998, Value(0.7), 0) ? (0.03 * num(({ const Value t80690[] = {t_39998, Value(0.02)}; call(G.swing2_4685, undefined, t80690, uint32_t(2)); }))) : (truthy(({ const Value t80692[] = {t_39998, Value(3.1), Value(3.9)}; call(G.on8_4909, undefined, t80692, uint32_t(3)); })) ? (0.03 * num(({ const Value t80691[] = {t_39998, Value(3.12)}; call(G.swing2_4685, undefined, t80691, uint32_t(2)); }))) : 0.0)))); f5118(m3_40003, t80693, t80694, made(SHAPE(836), {Value(1.0)})); });
return made(SHAPE(837), {listed({m3_40003}), listed({Value(function(w5567, "", 1, {x_40000, y_40001, Value(u_39999), t_39998, f3_40002}, 2))})});
}
// party 159381
Value f5750(Value c2_40740, Value d_40741) { Globals& G = *now_; 
const Value t81946 = c2_40740; needObject(t81946); Value P14_40742 = get(t81946, NM(614), SITE(51876)); Value G15_40743 = get(t81946, NM(404), SITE(51877)); Value a2_40744 = ({ const Value t81947[] = {P14_40742, Value(2.2)}; call(G.spot5_5026, undefined, t81947, uint32_t(2)); }); double tall_40745 = (((less(get(G15_40743, NM(2123), SITE(51878)), Value(1.3), 1) || less(get(G15_40743, NM(407), SITE(51879)), Value(1.6), 1)) || equal(get(G15_40743, NM(407), SITE(51880)), Value(true))) ? 0.0 : 1.0); double len_40746 = 13.8; double A3_40747 = 5.3; double B12_40748 = 8.3; Value table10_40749 = add(a2_40744, Value(0.98)); Value view10_40750 = listed({Value((num(add(add(get(G15_40743, NM(514), SITE(51881)), a2_40744), Value(2.0))) / 2.0)), Value(1.15), Value(1.2)});
return made(SHAPE(865), {Value(len_40746), listed({Value(A3_40747), Value(B12_40748)}), Value(function(w5751, "view", 1, {Value(A3_40747), Value(B12_40748), P14_40742, view10_40750}, 2)), listed({listed({Value(0.6), TX(2785), TX(4454)}), listed({Value(2.2), TX(2787), TX(4461)}), listed({Value((B12_40748 + 0.8)), TX(2786), TX(4462)})}), listed({listed({Value(0.2), TX(4450), Value((-2.0))}), listed({Value((B12_40748 + 0.9)), TX(1195), Value(3.0), Value(0.7), Value((B12_40748 + 3.0))}), listed({Value(11.8), TX(723), Value(0.0), Value(0.6)})}), Value(function(w5752, "at", 1, {Value(B12_40748), G15_40743, Value(tall_40745), a2_40744, Value(A3_40747), table10_40749, P14_40742, d_40741}, 0))});
}
// function 159649
Value w5768(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_40801 = c.fn->held_()[0]; const Value s2_40802 = c.fn->held_()[1]; const Value n3_40803 = c.fn->held_()[2];   
return ({ Value t82092 = G.coatOf_4481; f5711(a2_40801, s2_40802, n3_40803, t82092, G.ADVERTS_5039); });
}
// byPlace 166893
Value f5803(Value list4_40983, Value more7_40984) { Globals& G = *now_; 
Value all6_40985 = Value(array()); Value l_40986 = ({ const Value t82505[] = {list4_40983}; call(G.inPlay_4131, undefined, t82505, uint32_t(1)); });
for (Walk t82506(({ Arr* t82507 = array(2); spread(t82507, list4_40983); spread(t82507, more7_40984); Value{t82507}; })); t82506.next();) { Value c2_40987 = t82506.now();
(void)({ const Value t82508 = c2_40987; put(all6_40985, get(c2_40987, NM(92), SITE(52303)), t82508); t82508; });
}
(void)({ Value t82510 = get(global(NM(2251), SITE(52304)), NM(2252), SITE(52305)); ({ const Value t82509 = Value(function(w5804, "", 0, {l_40986}, 2)); put(all6_40985, t82510, t82509); t82509; }); });
(void)({ const Value t82511 = Value(function(w5805, "", 1, {list4_40983}, 2)); set(all6_40985, NM(332), t82511, SITE(52306)); t82511; });
return all6_40985;
}
// screenful 168037
Value f5847() { Globals& G = *now_; 
Value k_41120 = (truthy(call(G.away2_5509, undefined, nullptr, uint32_t(0))) ? TX(26) : call(G.muchKey_5448, undefined, nullptr, uint32_t(0))); Value n3_41121 = (truthy(k_41120) ? element(get(G.S36_5332, NM(1016), SITE(52901)), k_41120) : Value(0.0)); Value hands2_41122 = ({ const Value t83030 = get(G.body2_5306, NM(43), SITE(52902)); ({ const Value t83031[] = {TX(4604)}; invoke(t83030, NM(2300), SITE(52903), t83031, uint32_t(1)); }); }); Value see3_41123 = (truthy(({ const bool t83032 = !truthy(k_41120); t83032 ? Value(t83032) : hands2_41122; })) ? Value(0.0) : (equal(n3_41121, Value(3.0)) ? Value(2.0) : ((equal(get(get(G.S36_5332, NM(2314), SITE(52906)), NM(857), SITE(52907)), Value(3.0)) && !truthy(get(G.flat9_5458, NM(2315), SITE(52908)))) ? Value(0.0) : get(get(G.S36_5332, NM(2314), SITE(52904)), NM(857), SITE(52905))))); Value bare6_41124 = ({ const bool t83040 = equal(see3_41123, Value(2.0)); !t83040 ? Value(t83040) : ({ const Value t83039 = ({ const bool t83033 = equal(n3_41121, Value(3.0)); t83033 ? Value(t83033) : get(G.flat9_5458, NM(2315), SITE(52909)); }); truthy(t83039) ? t83039 : ({ const Value t83038 = ({ const Value t83034 = get(G.body2_5306, NM(43), SITE(52910)); ({ const Value t83035[] = {TX(4668)}; invoke(t83034, NM(2300), SITE(52911), t83035, uint32_t(1)); }); }); !truthy(t83038) ? t83038 : Value(!truthy(({ const Value t83036 = get(G.body2_5306, NM(43), SITE(52912)); ({ const Value t83037[] = {TX(4669)}; invoke(t83036, NM(2300), SITE(52913), t83037, uint32_t(1)); }); }))); }); }); }); Value at14_41125 = add(add(add(add(add(n3_41121, TX(478)), see3_41123), TX(478)), k_41120), bare6_41124);
if (equal(get(G.screenful_6632, NM(6), SITE(52914)), at14_41125)) {
return undefined;
}
(void)({ const Value t83041 = at14_41125; set(G.screenful_6632, NM(6), t83041, SITE(52915)); t83041; });
(void)({ const Value t83042 = n3_41121; set(G.HUD_144, NM(1563), t83042, SITE(52916)); t83042; });
(void)({ const Value t83043 = n3_41121; set(get(G.body2_5306, NM(2316), SITE(52917)), NM(2317), t83043, SITE(52918)); t83043; });
(void)({ const Value t83044 = see3_41123; set(get(G.body2_5306, NM(2316), SITE(52919)), NM(1308), t83044, SITE(52920)); t83044; });
(void)({ const Value t83045 = get(G.body2_5306, NM(43), SITE(52921)); ({ const Value t83046[] = {TX(1726), bare6_41124}; invoke(t83045, NM(44), SITE(52922), t83046, uint32_t(2)); }); });
(void)({ Value t83049 = get(({ const Value t83047[] = {TX(4670)}; call(G.__5305, undefined, t83047, uint32_t(1)); }), NM(2318), SITE(52923)); ({ const Value t83048 = element(G.MUCH_5447, n3_41121); set(t83049, NM(2267), t83048, SITE(52924)); t83048; }); });
(void)({ const Value t83051 = ({ const Value t83050[] = {TX(4670)}; call(G.__5305, undefined, t83050, uint32_t(1)); }); ({ const Value t83052[] = {TX(4671), add(TX(4672), element(G.MUCH_5447, n3_41121))}; invoke(t83051, NM(2309), SITE(52925), t83052, uint32_t(2)); }); });
(void)({ Value t83055 = G.tour_5510; ({ const double t83054 = ({ const double t83053 = 0.0; set(G.strip4_5324, NM(2319), Value(t83053), SITE(52926)); t83053; }); set(t83055, NM(2319), Value(t83054), SITE(52927)); t83054; }); });
(void)({ Value t83058 = get(G.mini_5320, NM(64), SITE(52930)); ({ const bool t83057 = ({ const bool t83056 = true; set(get(G.tach_5318, NM(64), SITE(52928)), NM(2320), Value(t83056), SITE(52929)); t83056; }); set(t83058, NM(2320), Value(t83057), SITE(52931)); t83057; }); });
return undefined;
}
Value w5847(const Call& c) { (void)c;  return Value(f5847()); }
// function 12
Value w5898(const Call& c) { (void)c;   const Value no_41267 = c.fn->held_()[0];   
return made(SHAPE(1054), {Value(false), no_41267, no_41267});
}
// reset 684
Value w5996(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t84850 = null; set(self, NM(2331), t84850, SITE(54788)); t84850; });
return undefined;
}
// evened 1493
Value w6053(const Call& c) { (void)c;     Box* l_41954 = box(c[0]); 
{ double n3_41955 = 0.0;
for (; (n3_41955 < 2.0); (n3_41955 = (n3_41955 + 1.0))) {
{
Value a2_41956 = l_41954->v;
(void)(l_41954->v = Value(array()));
(void)({ const Value t85891 = a2_41956; ({ const Value t85892[] = {Value(function(w6054, "", 2, {a2_41956, Value(reinterpret_cast<uint64_t>(l_41954), 0)}, 2))}; invoke(t85891, NM(12), SITE(55753), t85892, uint32_t(1)); }); });
}
} }
return l_41954->v;
}
// function 1768
Value w6105(const Call& c) { (void)c;   const double L3_42156 = num(c.fn->held_()[0]); const Value side7_42157 = c.fn->held_()[1]; const double y02_42160 = num(c.fn->held_()[2]); const double ch2_42158 = num(c.fn->held_()[3]);  Value i_42163 = c[0]; 
return listed({(less(i_42163, Value(L3_42156), 0) ? Value(0.0) : side7_42157), Value((y02_42160 + (num((less(i_42163, Value(L3_42156), 0) ? i_42163 : Value((num(i_42163) - L3_42156)))) * ch2_42158)))});
}
// live 2602
Value w6191(const Call& c) { (void)c;   const Value clk2_42348 = c.fn->held_()[0]; const Value clamp52_42350 = c.fn->held_()[1]; const Value fuel2_42354 = c.fn->held_()[2]; const Value water5_42353 = c.fn->held_()[3]; const Value oilP2_42351 = c.fn->held_()[4]; const Value volt2_42356 = c.fn->held_()[5]; const Value U2_42359 = c.fn->held_()[6]; const Value num22_42357 = c.fn->held_()[7]; const Value SANS3_42361 = c.fn->held_()[8];  Value p_42652 = c[0]; Value S37_42653 = c[1]; Value D9_42654 = c[2]; Value v_42655 = c[3]; 
Value t_42656 = get(v_42655, NM(104), SITE(56892)); Value R3_42657 = TX(5260); Value I2_42658 = TX(5261);
(void)({ const Value t87480 = p_42652; ({ const Value t87481[] = {Value((-105.0)), Value((-36.0)), ({ const Value t87482[] = {Value((320.0 - (100.0 * num(({ const Value t87483[] = {Value((1.0 - num(({ const Value t87484[] = {t_42656, D9_42654}; call(fuel2_42354, undefined, t87484, uint32_t(2)); }))))}; call(clamp52_42350, undefined, t87483, uint32_t(1)); })))))}; call(clk2_42348, undefined, t87482, uint32_t(1)); }), TX(925), Value(35.0), Value(2.0), R3_42657, Value(0.0), made(SHAPE(1118), {Value(1.0)})}; invoke(t87480, NM(527), SITE(56893), t87481, uint32_t(9)); }); });
(void)({ const Value t87485 = p_42652; ({ const Value t87486[] = {Value((-105.0)), Value((-36.0)), ({ const Value t87487[] = {Value((140.0 - (100.0 * num(({ const Value t87488[] = {({ const Value t87489[] = {t_42656}; call(water5_42353, undefined, t87489, uint32_t(1)); })}; call(clamp52_42350, undefined, t87488, uint32_t(1)); })))))}; call(clk2_42348, undefined, t87487, uint32_t(1)); }), TX(925), Value(35.0), Value(2.0), R3_42657, Value(0.0), made(SHAPE(1118), {Value(1.0)})}; invoke(t87485, NM(527), SITE(56894), t87486, uint32_t(9)); }); });
(void)({ const Value t87490 = p_42652; ({ const Value t87491[] = {Value((-105.0)), Value((-36.0)), Value(7.0), TX(1693)}; invoke(t87490, NM(215), SITE(56895), t87491, uint32_t(4)); }); });
(void)({ const Value t87492 = p_42652; ({ const Value t87493[] = {Value((-105.0)), Value((-36.0)), Value(7.0), Value(1.0), TX(4386)}; invoke(t87492, NM(313), SITE(56896), t87493, uint32_t(5)); }); });
(void)({ const Value t87494 = p_42652; ({ const Value t87495[] = {Value((-70.0)), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t87496[] = {t_42656}; call(oilP2_42351, undefined, t87496, uint32_t(1)); }), R3_42657}; invoke(t87494, NM(2527), SITE(56897), t87495, uint32_t(7)); }); });
(void)({ const Value t87497 = p_42652; ({ const Value t87498[] = {Value(70.0), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t87499[] = {t_42656}; call(volt2_42356, undefined, t87499, uint32_t(1)); }), R3_42657}; invoke(t87497, NM(2527), SITE(56898), t87498, uint32_t(7)); }); });
if (truthy(get(v_42655, NM(81), SITE(56899)))) {
(void)({ const Value t87500 = p_42652; ({ const Value t87501[] = {Value(toStr(Value(Jround(num(({ const Value t87502 = U2_42359; ({ const Value t87503[] = {TX(4811), ({ const Value t87504 = get(t_42656, NM(2274), SITE(56900)); !t87504.none() ? t87504 : Value(20.0); })}; invoke(t87502, NM(274), SITE(56901), t87503, uint32_t(2)); }); })))))), Value(0.0), Value(67.5), Value(11.0), TX(5000), TX(5262), made(SHAPE(1110), {Value(3.0), Value(32.0)})}; invoke(t87500, NM(2529), SITE(56902), t87501, uint32_t(7)); }); });
}
(void)({ const Value t87505[] = {p_42652, get(v_42655, NM(881), SITE(56903)), Value(105.0), Value((-7.0)), Value(13.5), I2_42658, Value(34.0)}; call(num22_42357, undefined, t87505, uint32_t(7)); });
(void)({ const Value t87506 = p_42652; ({ const Value t87507[] = {get(v_42655, NM(57), SITE(56904)), Value(0.0), Value(6.0), Value(15.0), ({ const Value t87508 = v_42655; ({ const Value t87509[] = {I2_42658, TX(5263)}; invoke(t87508, NM(205), SITE(56905), t87509, uint32_t(2)); }); }), ({ Obj* t87510 = object(2); copyInto(t87510, SANS3_42361); t87510->put(NM(2493), Value(20.0)); Value{t87510}; })}; invoke(t87506, NM(2521), SITE(56906), t87507, uint32_t(6)); }); });
for (Walk t87511(listed({listed({Value(105.0), Value((-36.0)), ({ const Value t87513[] = {Value(((-128.0) + (256.0 * num(f6151(v_42655, f6147(D9_42654), clamp52_42350, U2_42359)))))}; call(clk2_42348, undefined, t87513, uint32_t(1)); }), Value(38.0)}), listed({Value(0.0), Value((-34.0)), ({ const Value t87514 = p_42652; ({ const Value t87515[] = {S37_42653, get(v_42655, NM(28), SITE(56907))}; invoke(t87514, NM(1370), SITE(56908), t87515, uint32_t(2)); }); }), Value(54.0)})})); t87511.next();) { const Value t87512 = listOf(t87511.now()); Value x_42659 = element(t87512, 0.0); Value y_42660 = element(t87512, 1.0); Value w_42661 = element(t87512, 2.0); Value L3_42662 = element(t87512, 3.0);
{
(void)({ const Value t87516 = p_42652; ({ const Value t87517[] = {x_42659, y_42660, w_42661, TX(5047), L3_42662, Value(4.0), R3_42657, Value(0.0)}; invoke(t87516, NM(527), SITE(56909), t87517, uint32_t(8)); }); });
(void)({ const Value t87518 = p_42652; ({ const Value t87519[] = {x_42659, y_42660, Value((truthy(x_42659) ? 7.4 : 10.0)), TX(1693)}; invoke(t87518, NM(215), SITE(56910), t87519, uint32_t(4)); }); });
(void)({ const Value t87520 = p_42652; ({ const Value t87521[] = {x_42659, y_42660, Value((truthy(x_42659) ? 7.4 : 10.0)), Value(1.0), TX(4386)}; invoke(t87520, NM(313), SITE(56911), t87521, uint32_t(5)); }); });
}
}
return undefined;
}
// live 3797
Value w6290(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_42354 = c.fn->held_()[0]; const Value water5_42353 = c.fn->held_()[1]; const Value clk2_42348 = c.fn->held_()[2]; const Value clamp52_42350 = c.fn->held_()[3]; const Value SANS3_42361 = c.fn->held_()[4]; const Value SOFT7_42365 = c.fn->held_()[5]; const Value U2_42359 = c.fn->held_()[6];  Value p_43385 = c[0]; Value S37_43386 = c[1]; Value D9_43387 = c[2]; Value v_43388 = c[3]; 
Value t_43389 = get(v_43388, NM(104), SITE(57930)); Value N8_43390 = TX(5569); Value hub2_43391 = TX(1693);
(void)({ const Value t89292 = listed({({ const Value t89290[] = {t_43389, D9_43387}; call(fuel2_42354, undefined, t89290, uint32_t(2)); }), ({ const Value t89291[] = {t_43389}; call(water5_42353, undefined, t89291, uint32_t(1)); })}); ({ const Value t89293[] = {Value(function(w6291, "", 2, {p_43385, clk2_42348, clamp52_42350, N8_43390, hub2_43391, self}, 2))}; invoke(t89292, NM(12), SITE(57931), t89293, uint32_t(1)); }); });
(void)({ const Value t89299 = listed({listed({TX(5342), ({ const Value t89294 = get(v_43388, NM(81), SITE(57932)); !truthy(t89294) ? t89294 : Value(!truthy(get(t_43389, NM(2273), SITE(57933)))); })}), listed({TX(5342), ({ const Value t89297 = ({ const Value t89295 = get(v_43388, NM(81), SITE(57934)); !truthy(t89295) ? t89295 : get(t_43389, NM(2273), SITE(57935)); }); !truthy(t89297) ? t89297 : Value(less(({ const Value t89296 = get(t_43389, NM(2511), SITE(57936)); truthy(t89296) ? t89296 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5068), ({ const Value t89298 = get(v_43388, NM(81), SITE(57937)); !truthy(t89298) ? t89298 : Value(!!truthy(get(t_43389, NM(2535), SITE(57938)))); })}), listed({TX(5342), Value(!!truthy(get(t_43389, NM(527), SITE(57939))))})}); ({ const Value t89300[] = {Value(function(w6292, "", 2, {p_43385}, 2))}; invoke(t89299, NM(12), SITE(57940), t89300, uint32_t(1)); }); });
(void)f6146(p_43385, get(v_43388, NM(881), SITE(57941)), Value((-54.0)), Value(38.0), 11.0, 3.0, undefined, undefined, SOFT7_42365);
(void)({ const Value t89301 = p_43385; ({ const Value t89302[] = {get(v_43388, NM(57), SITE(57942)), Value(54.0), Value(38.0), Value(14.0), ({ const Value t89303 = v_43388; ({ const Value t89304[] = {TX(5554), TX(5353)}; invoke(t89303, NM(205), SITE(57943), t89304, uint32_t(2)); }); }), ({ Obj* t89305 = object(2); copyInto(t89305, SANS3_42361); t89305->put(NM(2493), Value(14.0)); Value{t89305}; })}; invoke(t89301, NM(2521), SITE(57944), t89302, uint32_t(6)); }); });
for (Walk t89306(listed({listed({Value((-54.0)), ({ const Value t89308[] = {Value(((-112.0) + (224.0 * num(f6151(v_43388, f6147(D9_43387), clamp52_42350, U2_42359)))))}; call(clk2_42348, undefined, t89308, uint32_t(1)); })}), listed({Value(54.0), ({ const Value t89309 = p_43385; ({ const Value t89310[] = {S37_43386, get(v_43388, NM(28), SITE(57945))}; invoke(t89309, NM(1370), SITE(57946), t89310, uint32_t(2)); }); })})})); t89306.next();) { const Value t89307 = listOf(t89306.now()); Value X_43400 = element(t89307, 0.0); Value w_43401 = element(t89307, 1.0);
{
(void)({ const Value t89311 = p_43385; ({ const Value t89312[] = {X_43400, Value(12.0), w_43401, TX(5076), Value(48.0), Value(3.0), N8_43390, Value(0.0)}; invoke(t89311, NM(527), SITE(57947), t89312, uint32_t(8)); }); });
(void)({ const Value t89313 = p_43385; ({ const Value t89314[] = {X_43400, Value(12.0), Value(10.0), hub2_43391}; invoke(t89313, NM(215), SITE(57948), t89314, uint32_t(4)); }); });
(void)({ const Value t89315 = p_43385; ({ const Value t89316[] = {X_43400, Value(12.0), Value(10.0), Value(0.8), TX(5570)}; invoke(t89315, NM(313), SITE(57949), t89316, uint32_t(5)); }); });
}
}
return undefined;
}
// live 5287
Value w6389(const Call& c) { Globals& G = *now_; (void)c;     Value p_44035 = c[0]; Value S37_44036 = c[1]; Value D9_44037 = c[2]; Value v_44038 = c[3]; 
Value t_44039 = get(v_44038, NM(104), SITE(58724));
(void)({ const Value t90531 = listed({({ const Value t90527[] = {t_44039}; call(G.oilP_180, undefined, t90527, uint32_t(1)); }), ({ const Value t90528[] = {t_44039}; call(G.oilT_181, undefined, t90528, uint32_t(1)); }), ({ const Value t90529[] = {t_44039}; call(G.water_182, undefined, t90529, uint32_t(1)); }), ({ const Value t90530[] = {t_44039, D9_44037}; call(G.fuel_183, undefined, t90530, uint32_t(2)); })}); ({ const Value t90532[] = {Value(function(w6390, "", 2, {p_44035}, 2))}; invoke(t90531, NM(12), SITE(58725), t90532, uint32_t(1)); }); });
(void)({ const Value t90533 = p_44035; ({ const Value t90534[] = {Value((-40.0)), Value(1.0), ({ const Value t90535 = p_44035; ({ const Value t90536[] = {S37_44036, get(v_44038, NM(28), SITE(58726))}; invoke(t90535, NM(1370), SITE(58727), t90536, uint32_t(2)); }); }), TX(5076), Value(78.0), Value(4.2), TX(5669), Value(0.0)}; invoke(t90533, NM(527), SITE(58728), t90534, uint32_t(8)); }); });
(void)({ const Value t90537 = p_44035; ({ const Value t90538[] = {Value((-40.0)), Value(1.0), Value(11.0), TX(4205)}; invoke(t90537, NM(215), SITE(58729), t90538, uint32_t(4)); }); });
(void)({ const Value t90539 = p_44035; ({ const Value t90540[] = {Value((-40.0)), Value(1.0), Value(11.0), Value(1.0), TX(5670)}; invoke(t90539, NM(313), SITE(58730), t90540, uint32_t(5)); }); });
(void)({ const Value t90541 = p_44035; ({ const Value t90542[] = {get(v_44038, NM(57), SITE(58731)), Value((-68.0)), Value(58.5), Value(20.0), ({ const Value t90543 = v_44038; ({ const Value t90544[] = {TX(5671), TX(5672)}; invoke(t90543, NM(205), SITE(58732), t90544, uint32_t(2)); }); }), ({ Obj* t90545 = object(2); copyInto(t90545, G.DIN_193); t90545->put(NM(2493), Value(21.0)); Value{t90545}; })}; invoke(t90541, NM(2521), SITE(58733), t90542, uint32_t(6)); }); });
(void)({ const Value t90546 = p_44035; ({ const Value t90547[] = {get(v_44038, NM(881), SITE(58734)), Value((-28.0)), Value(53.5), Value(15.5), TX(5671), ({ Obj* t90548 = object(2); copyInto(t90548, G.DIN_193); t90548->put(NM(2493), Value(46.0)); Value{t90548}; })}; invoke(t90546, NM(2521), SITE(58735), t90547, uint32_t(6)); }); });
(void)({ const Value t90549 = p_44035; ({ const Value t90550[] = {get(v_44038, NM(2530), SITE(58736)), Value((-28.0)), Value(68.5), Value(7.5), TX(5673), made(SHAPE(1144), {Value(1.0)})}; invoke(t90549, NM(60), SITE(58737), t90550, uint32_t(6)); }); });
return undefined;
}
// back 5869
Value w6429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_44259 = c[0]; Value S37_44260 = c[1]; 
Value x_44261 = get(p_44259, NM(0), SITE(59289));
(void)({ const Value t91444 = p_44259; ({ const Value t91445[] = {Value((-134.0)), Value((-92.0)), Value(268.0), Value(15.0), Value(7.0), ({ const Value t91446 = p_44259; ({ const Value t91447[] = {Value(0.0), Value((-92.0)), Value(0.0), Value((-77.0)), TX(5863), TX(5864), TX(5865)}; invoke(t91446, NM(1044), SITE(59290), t91447, uint32_t(7)); }); })}; invoke(t91444, NM(212), SITE(59291), t91445, uint32_t(6)); }); });
for (Walk t91448(listed({Value((-1.0)), Value(1.0)})); t91448.next();) { Value m3_44264 = t91448.now();
{
(void)({ const Value t91449 = p_44259; ({ const Value t91450[] = {Value(((num(m3_44264) * 74.0) - 13.0)), Value((-99.0)), Value(26.0), Value(30.0), Value(4.0), TX(5492), TX(5393)}; invoke(t91449, NM(212), SITE(59292), t91450, uint32_t(7)); }); });
(void)({ const Value t91451 = p_44259; ({ const Value t91452[] = {Value((num(m3_44264) * 74.0)), Value((-84.0)), Value(4.6), m3_44264}; invoke(t91451, NM(2536), SITE(59293), t91452, uint32_t(4)); }); });
}
}
(void)({ const Value t91453 = p_44259; ({ const Value t91454[] = {row({-122.0, -66.0, 122.0, -66.0, 132.0, 84.0, 118.0, 99.0, -118.0, 99.0, -132.0, 84.0}), listed({Value(16.0), Value(16.0), Value(18.0), Value(12.0), Value(12.0), Value(18.0)}), TX(5866)}; invoke(t91453, NM(250), SITE(59294), t91454, uint32_t(3)); }); });
(void)({ const Value t91455 = p_44259; ({ const Value t91456[] = {row({-117.0, -62.0, 117.0, -62.0, 126.5, 80.0, 113.0, 94.5, -113.0, 94.5, -126.5, 80.0}), listed({Value(14.0), Value(14.0), Value(14.0), Value(10.0), Value(10.0), Value(14.0)}), TX(5867), TX(5027), Value(1.4)}; invoke(t91455, NM(250), SITE(59295), t91456, uint32_t(5)); }); });
(void)({ const Value t91457 = p_44259; ({ const Value t91458[] = {Value((-123.0)), Value((-60.0)), Value(246.0), Value(152.0), TX(3872)}; invoke(t91457, NM(2533), SITE(59296), t91458, uint32_t(5)); }); });
for (Walk t91459(listed({listed({Value((-88.0)), TX(5868)}), listed({Value(88.0), TX(5869)})})); t91459.next();) { const Value t91460 = listOf(t91459.now()); Value px3_44265 = element(t91460, 0.0); Value n4_44266 = element(t91460, 1.0);
{
(void)({ const Value t91461 = p_44259; ({ const Value t91462[] = {px3_44265, Value((-36.0)), Value(11.5), TX(5027)}; invoke(t91461, NM(215), SITE(59297), t91462, uint32_t(4)); }); });
{ double i_44267 = 0.0;
for (; (i_44267 < 14.0); (i_44267 = (i_44267 + 1.0))) {
{
double a2_44268 = (({ double t91464 = i_44267; (t91464 * G.TAU3_169); }) / 14.0);
(void)({ const Value t91465 = p_44259; ({ const Value t91466[] = {TX(5085), Value(1.6), add(px3_44265, Value((std::cos(a2_44268) * 7.0))), Value(((-36.0) + (std::sin(a2_44268) * 7.0))), add(px3_44265, Value((std::cos(a2_44268) * 10.8))), Value(((-36.0) + (std::sin(a2_44268) * 10.8)))}; invoke(t91465, NM(204), SITE(59298), t91466, uint32_t(6)); }); });
}
} }
(void)({ const Value t91467 = p_44259; ({ const Value t91468[] = {px3_44265, Value((-36.0)), Value(7.0), TX(5376)}; invoke(t91467, NM(215), SITE(59299), t91468, uint32_t(4)); }); });
(void)({ const Value t91469 = p_44259; ({ const Value t91470[] = {n4_44266, px3_44265, Value((-15.0)), Value(8.0), TX(5870), made(SHAPE(102), {Value(6.8)})}; invoke(t91469, NM(570), SITE(59300), t91470, uint32_t(6)); }); });
}
}
(void)({ const Value t91471 = p_44259; ({ const Value t91472[] = {Value((-60.0)), Value((-52.0)), Value(120.0), Value(40.0), Value(4.0), TX(5062), TX(5357), Value(1.2)}; invoke(t91471, NM(212), SITE(59301), t91472, uint32_t(8)); }); });
(void)({ const Value t91473 = p_44259; ({ const Value t91474[] = {Value((-56.0)), Value((-48.0)), Value(112.0), Value(32.0), Value(2.0), ({ const Value t91475 = p_44259; ({ const Value t91476[] = {Value(0.0), Value((-48.0)), Value(0.0), Value((-16.0)), TX(5871), TX(5872)}; invoke(t91475, NM(1044), SITE(59302), t91476, uint32_t(6)); }); })}; invoke(t91473, NM(212), SITE(59303), t91474, uint32_t(6)); }); });
(void)({ const Value t91477 = p_44259; ({ const Value t91478[] = {Value((-108.0)), Value((-3.0)), Value(216.0), Value(84.0), Value(4.0), TX(5062), TX(5357), Value(1.2)}; invoke(t91477, NM(212), SITE(59304), t91478, uint32_t(8)); }); });
(void)({ const Value t91479 = p_44259; ({ const Value t91480[] = {Value((-103.0)), Value(2.0), Value(206.0), Value(74.0), Value(2.0), ({ const Value t91481 = p_44259; ({ const Value t91482[] = {Value(0.0), Value(2.0), Value(0.0), Value(76.0), TX(5871), TX(5872)}; invoke(t91481, NM(1044), SITE(59305), t91482, uint32_t(6)); }); })}; invoke(t91479, NM(212), SITE(59306), t91480, uint32_t(6)); }); });
{ double i_44269 = 0.0;
for (; (i_44269 < 40.0); (i_44269 = (i_44269 + 1.0))) {
(void)({ const Value t91484 = p_44259; ({ const Value t91485[] = {({ const Value t91486 = self; ({ const Value t91487[] = {Value((i_44269 / 40.0))}; invoke(t91486, NM(90), SITE(59307), t91487, uint32_t(1)); }); }), add(Value(10.0), ({ const Value t91488 = self; ({ const Value t91489[] = {Value((i_44269 / 40.0))}; invoke(t91488, NM(616), SITE(59308), t91489, uint32_t(1)); }); })), Value(3.4), Value((36.0 - num(({ const Value t91490 = self; ({ const Value t91491[] = {Value((i_44269 / 40.0))}; invoke(t91490, NM(616), SITE(59309), t91491, uint32_t(1)); }); })))), TX(5872)}; invoke(t91484, NM(235), SITE(59310), t91485, uint32_t(5)); }); });
} }
double n3_44262 = ({ Value t91492 = get(S37_44260, NM(260), SITE(59311)); (num(t91492) / num(get(S37_44260, NM(2542), SITE(59312)))); }); Value e_44263 = ({ const Value t91493 = p_44259; ({ const Value t91494[] = {S37_44260, Value((196.0 / n3_44262)), Value(9.6), Value(1.0)}; invoke(t91493, NM(276), SITE(59313), t91494, uint32_t(4)); }); });
{ Value i_44270 = Value(0.0);
for (; less(i_44270, Value(n3_44262), 2); (void)(i_44270 = add(i_44270, e_44263))) {
(void)({ const Value t91496 = p_44259; ({ const Value t91497[] = {Value(toStr(Value(({ double t91499 = ({ Value t91498 = i_44270; (num(t91498) * num(get(S37_44260, NM(2542), SITE(59314)))); }); (t91499 / num(get(S37_44260, NM(2524), SITE(59315)))); })))), ({ const Value t91500[] = {({ const Value t91501 = self; ({ const Value t91502[] = {Value((num(i_44270) / n3_44262))}; invoke(t91501, NM(90), SITE(59316), t91502, uint32_t(1)); }); }), Value((-97.0)), Value(97.0)}; call(G.clamp3_170, undefined, t91500, uint32_t(3)); }), Value(57.0), Value(11.0), TX(5873), made(SHAPE(1146), {TX(5486), Value(700.0)})}; invoke(t91496, NM(60), SITE(59317), t91497, uint32_t(6)); }); });
} }
{ Value q2_44271 = ({ const Value t91504 = self; ({ const Value t91505[] = {Value(({ Value t91506 = get(S37_44260, NM(1080), SITE(59318)); (num(t91506) / num(get(S37_44260, NM(260), SITE(59319)))); }))}; invoke(t91504, NM(90), SITE(59320), t91505, uint32_t(1)); }); });
for (; less(q2_44271, Value(97.0), 0); (void)(q2_44271 = add(q2_44271, Value(5.0)))) {
(void)({ const Value t91507 = p_44259; ({ const Value t91508[] = {TX(5873), Value(2.2), q2_44271, Value(50.6), add(q2_44271, Value(2.6)), Value(46.6)}; invoke(t91507, NM(204), SITE(59321), t91508, uint32_t(6)); }); });
} }
(void)({ const Value t91509 = p_44259; ({ const Value t91510[] = {add(add(TX(5044), get(S37_44260, NM(2524), SITE(59322))), TX(5784)), Value(0.0), Value(69.6), Value(7.4), TX(5873), made(SHAPE(1146), {TX(5486), Value(700.0)})}; invoke(t91509, NM(570), SITE(59323), t91510, uint32_t(6)); }); });
(void)({ const Value t91511 = p_44259; ({ const Value t91512[] = {get(G.U_107, NM(97), SITE(59324)), Value(53.0), Value((-21.4)), Value(7.0), TX(5873), made(SHAPE(1164), {TX(32), Value(700.0), Value(21.0)})}; invoke(t91511, NM(60), SITE(59325), t91512, uint32_t(6)); }); });
return undefined;
}
// back 6498
Value w6484(const Call& c) { Globals& G = *now_; (void)c;     Value p_44539 = c[0]; Value S37_44540 = c[1]; Value D9_44541 = c[2]; 
(void)({ const Value t92325 = p_44539; ({ const Value t92326[] = {Value(0.0), Value(0.0), Value(93.5), Value(11.0), TX(6035)}; invoke(t92325, NM(313), SITE(59844), t92326, uint32_t(5)); }); });
(void)({ const Value t92327 = p_44539; ({ const Value t92328[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.4), TX(6036)}; invoke(t92327, NM(313), SITE(59845), t92328, uint32_t(5)); }); });
(void)({ const Value t92329 = p_44539; ({ const Value t92330[] = {Value(0.0), Value(0.0), Value(88.0), Value(1.2), TX(6037)}; invoke(t92329, NM(313), SITE(59846), t92330, uint32_t(5)); }); });
{ double i_44542 = 0.0;
for (; (i_44542 < 40.0); (i_44542 = (i_44542 + 1.0))) {
{
double a2_44543 = (({ double t92332 = i_44542; (t92332 * G.TAU3_169); }) / 40.0);
(void)({ const Value t92333 = p_44539; ({ const Value t92334[] = {TX(6038), Value(1.0), Value((std::cos(a2_44543) * 89.0)), Value((std::sin(a2_44543) * 89.0)), Value((std::cos(a2_44543) * 99.0)), Value((std::sin(a2_44543) * 99.0))}; invoke(t92333, NM(204), SITE(59847), t92334, uint32_t(6)); }); });
}
} }
for (Walk t92335(listed({Value((-1.0)), Value(1.0)})); t92335.next();) { Value m3_44544 = t92335.now();
(void)({ const Value t92336 = p_44539; ({ const Value t92337[] = {listed({Value((num(m3_44544) * 70.0)), Value((-9.0)), Value((num(m3_44544) * 90.0)), Value((-7.0)), Value((num(m3_44544) * 90.0)), Value(7.0), Value((num(m3_44544) * 70.0)), Value(9.0)}), Value(0.0), TX(6039)}; invoke(t92336, NM(250), SITE(59848), t92337, uint32_t(3)); }); });
}
(void)({ const Value t92338 = p_44539; ({ const Value t92339[] = {Value(0.0), Value(0.0), Value(84.5), ({ const Value t92340 = p_44539; ({ const Value t92341[] = {Value(0.0), Value(0.0), Value(84.0)}; invoke(t92340, NM(1672), SITE(59849), t92341, uint32_t(3)); }); })}; invoke(t92338, NM(215), SITE(59850), t92339, uint32_t(4)); }); });
(void)({ const Value t92342 = p_44539; ({ const Value t92343[] = {Value(0.0), Value(0.0), Value(82.5), TX(1693)}; invoke(t92342, NM(215), SITE(59851), t92343, uint32_t(4)); }); });
(void)({ const Value t92344 = p_44539; ({ const Value t92345[] = {Value(0.0), Value(4.0), Value(54.5), ({ const Value t92346 = p_44539; ({ const Value t92347[] = {Value(0.0), Value(4.0), Value(54.0)}; invoke(t92346, NM(1029), SITE(59852), t92347, uint32_t(3)); }); })}; invoke(t92344, NM(215), SITE(59853), t92345, uint32_t(4)); }); });
(void)({ const Value t92348 = p_44539; ({ const Value t92349[] = {Value(0.0), Value(4.0), Value(52.0), TX(5054)}; invoke(t92348, NM(215), SITE(59854), t92349, uint32_t(4)); }); });
(void)({ const Value t92350 = p_44539; ({ const Value t92351[] = {S37_44540, Value(51.0), made(SHAPE(1145), {Value(2.0), Value(1.0), listed({Value(7.0), Value(4.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({TX(5524), TX(5524), Value(0.0)}), TX(6040)})}; invoke(t92350, NM(2522), SITE(59855), t92351, uint32_t(3)); }); });
(void)({ const Value t92352 = p_44539; ({ const Value t92353[] = {S37_44540, get(S37_44540, NM(1080), SITE(59856)), get(S37_44540, NM(260), SITE(59857)), Value(50.6), Value(2.0), TX(6040)}; invoke(t92352, NM(883), SITE(59858), t92353, uint32_t(6)); }); });
(void)({ const Value t92354 = p_44539; ({ const Value t92355[] = {S37_44540, Value(35.0), Value(11.5), TX(5524), made(SHAPE(1106), {G.SANS_192, TX(6041)})}; invoke(t92354, NM(2523), SITE(59859), t92355, uint32_t(5)); }); });
{ double i_44545 = 0.0;
for (; (i_44545 < 5.0); (i_44545 = (i_44545 + 1.0))) {
{
Value a2_44546 = ({ const Value t92357[] = {Value(((-76.0) + (i_44545 * 38.0)))}; call(G.clk_171, undefined, t92357, uint32_t(1)); });
(void)({ const Value t92358 = p_44539; ({ const Value t92359[] = {Value((std::cos(num(a2_44546)) * 68.0)), Value((4.0 + (std::sin(num(a2_44546)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), made(SHAPE(1173), {Value(4.0), TX(5244), Value(1.0)})}; invoke(t92358, NM(1115), SITE(59860), t92359, uint32_t(6)); }); });
}
} }
(void)({ const Value t92360 = p_44539; ({ const Value t92361[] = {Value((-35.0)), Value(61.0), Value(20.0), Value(15.5), Value(2.0), TX(5028), TX(5838)}; invoke(t92360, NM(212), SITE(59861), t92361, uint32_t(7)); }); });
(void)({ const Value t92362 = p_44539; ({ const Value t92363[] = {Value((-12.0)), Value(61.0), Value(47.0), Value(15.5), Value(2.0), TX(5028), TX(5838)}; invoke(t92362, NM(212), SITE(59862), t92363, uint32_t(7)); }); });
return undefined;
}
// state 7296
Value w6570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_44941 = c[0]; Value t_44942 = c[1]; Value L3_44943 = c[2]; 
Value s2_44944 = (!truthy(get(t_44942, NM(1379), SITE(60786))) ? null : (truthy(get(t_44942, NM(2345), SITE(60785))) ? listed({TX(6185), get(G.C_114, NM(58), SITE(60762))}) : (!truthy(get(t_44942, NM(2273), SITE(60784))) ? listed({TX(6186), get(G.C_114, NM(58), SITE(60763))}) : (truthy(get(t_44942, NM(2022), SITE(60783))) ? listed({TX(6187), get(G.C_114, NM(1080), SITE(60764))}) : (truthy(get(t_44942, NM(1870), SITE(60782))) ? listed({TX(6188), get(G.C_114, NM(1080), SITE(60765))}) : (truthy(get(t_44942, NM(2352), SITE(60781))) ? listed({TX(6189), get(G.C_114, NM(58), SITE(60766))}) : (truthy(get(t_44942, NM(2255), SITE(60780))) ? listed({TX(6190), get(G.C_114, NM(1080), SITE(60767))}) : (truthy(get(t_44942, NM(2299), SITE(60779))) ? listed({TX(6191), TX(6192)}) : ((less(get(t_44942, NM(1944), SITE(60777)), Value(0.3), 1) && less(get(t_44942, NM(2457), SITE(60778)), Value(6.0), 1)) ? listed({TX(6193), get(G.C_114, NM(58), SITE(60768))}) : ((less(get(t_44942, NM(1944), SITE(60775)), Value((-0.3)), 0) && less(get(t_44942, NM(1798), SITE(60776)), Value(5.0), 1)) ? listed({TX(6194), get(G.C_114, NM(58), SITE(60769))}) : (truthy(get(t_44942, NM(2546), SITE(60774))) ? listed({TX(6195), get(G.C_114, NM(59), SITE(60770))}) : ((less(get(t_44942, NM(527), SITE(60772)), Value(0.05), 1) && less(get(t_44942, NM(1798), SITE(60773)), Value(3.0), 1)) ? listed({TX(6196), get(G.C_114, NM(1080), SITE(60771))}) : null))))))))))));
if (!truthy(s2_44944)) {
return undefined;
}
double room8_44945 = (({ Value t93541 = get(self, NM(2506), SITE(60787)); (num(t93541) - num(get(self, NM(2505), SITE(60788)))); }) - 12.0);
double q2_44947 = f6571(element(s2_44944, 0.0), x_44941, room8_44945);
if ((q2_44947 < 9.8)) {
{
Value k_44949 = ({ Value t93542 = G.SHORT2_205; element(t93542, element(s2_44944, 0.0)); });
if ((!truthy(k_44949) || ((q2_44947 = f6571(k_44949, x_44941, room8_44945)) < 9.8))) {
return undefined;
}
(void)({ const Value t93543 = k_44949; put(s2_44944, Value(0.0), t93543); t93543; });
}
}
(void)({ const Value t93545 = ({ const Value t93544[] = {Value(q2_44947), Value(600.0)}; call(G.F_115, undefined, t93544, uint32_t(2)); }); set(x_44941, NM(48), t93545, SITE(60789)); t93545; });
(void)({ const Value t93546 = TX(34); set(x_44941, NM(52), t93546, SITE(60790)); t93546; });
(void)({ const Value t93547 = TX(2417); set(x_44941, NM(1708), t93547, SITE(60791)); t93547; });
(void)({ const Value t93548 = element(s2_44944, 1.0); set(x_44941, NM(49), t93548, SITE(60792)); t93548; });
(void)({ const Value t93549 = x_44941; ({ const Value t93550[] = {element(s2_44944, 0.0), Value((num(({ Value t93551 = get(self, NM(2505), SITE(60793)); add(t93551, get(self, NM(2506), SITE(60794))); })) / 2.0)), Value((num(get(L3_44943, NM(1817), SITE(60795))) - 3.0))}; invoke(t93549, NM(53), SITE(60796), t93550, uint32_t(3)); }); });
(void)({ const Value t93552 = TX(35); set(x_44941, NM(52), t93552, SITE(60797)); t93552; });
return undefined;
}
// draw 10223
Value w6749(const Call& c) { Globals& G = *now_; (void)c;     Value P14_45825 = c[0]; Value r_45826 = c[1]; Value s2_45827 = c[2]; 
Value q2_45828 = (less(({ const Value t95320[] = {Value(1.0)}; call(r_45826, undefined, t95320, uint32_t(1)); }), Value(0.5), 0) ? G.SAND_363 : G.GREY_371); Value R3_45829 = (less(({ const Value t95321[] = {Value(2.0)}; call(r_45826, undefined, t95321, uint32_t(1)); }), Value(0.5), 0) ? G.SLATE2_369 : G.TILE2_370);
(void)({ const Value t95322 = P14_45825; ({ const Value t95323[] = {Value(11.0), Value((-2.0)), Value(40.0), Value(22.0), q2_45828}; invoke(t95322, NM(212), SITE(62056), t95323, uint32_t(5)); }); });
(void)({ const Value t95324 = P14_45825; ({ const Value t95325[] = {listed({listed({Value(10.4), Value(19.7)}), listed({Value(12.0), Value(36.0)}), listed({Value(47.0), Value(36.0)}), listed({Value(52.0), Value(19.7)})}), ({ const Value t95326 = P14_45825; ({ const Value t95327[] = {R3_45829}; invoke(t95326, NM(217), SITE(62057), t95327, uint32_t(1)); }); })}; invoke(t95324, NM(211), SITE(62058), t95325, uint32_t(2)); }); });
(void)({ const Value t95328 = P14_45825; ({ const Value t95329[] = {listed({listed({Value(50.0), Value((-2.0))}), listed({Value(50.0), Value(20.0)}), listed({Value(56.0), Value(17.6)}), listed({Value(58.0), Value(15.0)}), listed({Value(58.0), Value((-2.0))})}), q2_45828}; invoke(t95328, NM(211), SITE(62059), t95329, uint32_t(2)); }); });
(void)({ const Value t95330 = P14_45825; ({ const Value t95331[] = {listed({listed({Value(49.0), Value(19.7)}), listed({Value(47.0), Value(34.0)}), listed({Value(53.0), Value(27.0)}), listed({Value(58.6), Value(14.8)})}), ({ const Value t95332 = P14_45825; ({ const Value t95333[] = {R3_45829}; invoke(t95332, NM(217), SITE(62060), t95333, uint32_t(1)); }); })}; invoke(t95330, NM(211), SITE(62061), t95331, uint32_t(2)); }); });
(void)({ const Value t95334[] = {P14_45825, ({ const Value t95335 = global(NM(136), SITE(62062)); ({ const Value t95336[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w6750, "", 2, {}, 2))}; invoke(t95335, NM(80), SITE(62063), t95336, uint32_t(2)); }); }), G.DARK_379}; call(G.gothic_378, undefined, t95334, uint32_t(3)); });
(void)({ const Value t95337[] = {P14_45825, Value(14.3), Value(5.0), Value(7.0), Value(5.4), Value(2.4), Value(9.0), s2_45827, Value(0.3)}; call(G.win_373, undefined, t95337, uint32_t(9)); });
{ double e_45832 = 0.0;
for (; (e_45832 < 8.0); (e_45832 = (e_45832 + 1.0))) {
{
(void)({ const Value t95339 = P14_45825; ({ const Value t95340[] = {Value((12.0 + (e_45832 * 5.4))), Value((-2.0)), Value(1.3), Value(19.0), q2_45828}; invoke(t95339, NM(212), SITE(62064), t95340, uint32_t(5)); }); });
(void)({ const Value t95341[] = {P14_45825, Value((12.0 + (e_45832 * 5.4))), Value(16.9), Value(1.3), Value(2.6), q2_45828, Value(0.1)}; call(G.tri_372, undefined, t95341, uint32_t(7)); });
}
} }
(void)({ const Value t95342 = P14_45825; ({ const Value t95343[] = {Value(0.0), Value((-2.0)), Value(11.4), Value(46.0), q2_45828}; invoke(t95342, NM(212), SITE(62065), t95343, uint32_t(5)); }); });
(void)({ const Value t95344[] = {P14_45825, listed({listed({Value(3.7), Value(27.0), Value(4.0), Value(13.0)}), listed({Value(4.0), Value(12.0), Value(3.4), Value(9.0)}), listed({Value(3.8), Value(0.0), Value(3.8), Value(6.0)})}), G.DARK_379}; call(G.gothic_378, undefined, t95344, uint32_t(3)); });
(void)({ const Value t95345[] = {P14_45825, Value(5.7), Value(24.4), Value(1.7)}; call(G.clock_375, undefined, t95345, uint32_t(4)); });
for (Walk t95346(listed({Value(0.0), Value(10.0)})); t95346.next();) { Value a2_45833 = t95346.now();
{
(void)({ const Value t95347 = P14_45825; ({ const Value t95348[] = {a2_45833, Value((-2.0)), Value(1.4), Value(44.0), q2_45828}; invoke(t95347, NM(212), SITE(62066), t95348, uint32_t(5)); }); });
(void)({ const Value t95349[] = {P14_45825, a2_45833, Value(42.0), Value(1.4), Value(7.0), G.SLATE2_369, Value(0.1)}; call(G.tri_372, undefined, t95349, uint32_t(7)); });
}
}
(void)({ const Value t95350 = P14_45825; ({ const Value t95351[] = {listed({listed({Value(0.0), Value(43.7)}), listed({Value(2.0), Value(50.0)}), listed({Value(5.7), Value(80.0)}), listed({Value(9.4), Value(50.0)}), listed({Value(11.4), Value(43.7)})}), ({ const Value t95352 = P14_45825; ({ const Value t95353[] = {(less(({ const Value t95354[] = {Value(3.0)}; call(r_45826, undefined, t95354, uint32_t(1)); }), Value(0.5), 0) ? G.COPPER_368 : G.SLATE2_369)}; invoke(t95352, NM(217), SITE(62067), t95353, uint32_t(1)); }); })}; invoke(t95350, NM(211), SITE(62068), t95351, uint32_t(2)); }); });
(void)({ const Value t95355[] = {P14_45825, Value(5.7), Value(80.0), Value(3.0)}; call(G.cross_374, undefined, t95355, uint32_t(4)); });
return undefined;
}
// q2 11433
Value f6841(Value l_46357, Value f3_46358, Value c2_46350, Value X_46352, Value m3_46351, Value y_46353) { 
(void)({ const Value t96702 = c2_46350; invoke(t96702, NM(141), SITE(62923), nullptr, uint32_t(0)); });
(void)({ const Value t96703 = l_46357; ({ const Value t96704[] = {Value(function(w6842, "", 2, {c2_46350, X_46352, m3_46351, y_46353}, 2))}; invoke(t96703, NM(12), SITE(62924), t96704, uint32_t(1)); }); });
(void)({ const Value t96705 = c2_46350; invoke(t96705, NM(146), SITE(62925), nullptr, uint32_t(0)); });
(void)({ const Value t96706 = f3_46358; set(c2_46350, NM(49), t96706, SITE(62926)); t96706; });
(void)({ const Value t96707 = c2_46350; invoke(t96707, NM(143), SITE(62927), nullptr, uint32_t(0)); });
(void)({ const Value t96708 = c2_46350; invoke(t96708, NM(145), SITE(62928), nullptr, uint32_t(0)); });
return undefined;
}
// p 11503
Value f6849(Value X_46415, Value h4_46416, Value K_46396, Value z_46404) { 
return listed({({ const Value t96924 = K_46396; ({ const Value t96925[] = {X_46415, z_46404}; invoke(t96924, NM(268), SITE(63091), t96925, uint32_t(2)); }); }), ({ const Value t96926 = K_46396; ({ const Value t96927[] = {h4_46416, z_46404}; invoke(t96926, NM(269), SITE(63092), t96927, uint32_t(2)); }); })});
}
// marterl 12046
Value w6893(const Call& c) { Globals& G = *now_; (void)c;     Value K_46684 = c[0]; Value q2_46685 = c[1]; Value T4_46686 = c[2]; 
const Value t97533 = K_46684; needObject(t97533); Value c2_46687 = get(t97533, NM(110), SITE(63515)); Value L3_46688 = get(t97533, NM(154), SITE(63516)); Value css11_46689 = get(t97533, NM(198), SITE(63517)); const Value t97534 = T4_46686; needObject(t97534); Value x_46690 = get(t97534, NM(0), SITE(63518)); Value y_46691 = get(t97534, NM(33), SITE(63519)); Value m3_46692 = get(t97534, NM(200), SITE(63520)); Value fill_46693 = get(t97534, NM(143), SITE(63521)); Value ink_46694 = get(t97534, NM(205), SITE(63522));
(void)({ const Value t97535 = ink_46694; set(c2_46687, NM(140), t97535, SITE(63523)); t97535; });
(void)({ const double t97536 = 1.0; set(c2_46687, NM(144), Value(t97536), SITE(63524)); t97536; });
(void)({ const Value t97537 = T4_46686; ({ const Value t97538[] = {x_46690, y_46691, Value(0.5)}; invoke(t97537, NM(289), SITE(63525), t97538, uint32_t(3)); }); });
(void)({ const Value t97540 = ({ const Value t97539[] = {listed({Value(112.0), Value(82.0), Value(56.0)})}; call(fill_46693, undefined, t97539, uint32_t(1)); }); set(c2_46687, NM(49), t97540, SITE(63526)); t97540; });
(void)({ const Value t97541 = c2_46687; invoke(t97541, NM(141), SITE(63527), nullptr, uint32_t(0)); });
(void)({ const Value t97542 = c2_46687; ({ const Value t97543[] = {Value((num(x_46690) - (0.1 * num(m3_46692)))), Value((num(y_46691) - (2.95 * num(m3_46692)))), Value((0.2 * num(m3_46692))), Value((2.95 * num(m3_46692)))}; invoke(t97542, NM(235), SITE(63528), t97543, uint32_t(4)); }); });
(void)({ const Value t97544 = c2_46687; invoke(t97544, NM(143), SITE(63529), nullptr, uint32_t(0)); });
(void)({ const Value t97545 = c2_46687; invoke(t97545, NM(141), SITE(63530), nullptr, uint32_t(0)); });
(void)({ const Value t97546 = c2_46687; ({ const Value t97547[] = {Value((num(x_46690) - (0.62 * num(m3_46692)))), Value((num(y_46691) - (2.35 * num(m3_46692))))}; invoke(t97546, NM(148), SITE(63531), t97547, uint32_t(2)); }); });
(void)({ const Value t97548 = c2_46687; ({ const Value t97549[] = {x_46690, Value((num(y_46691) - (2.9 * num(m3_46692))))}; invoke(t97548, NM(147), SITE(63532), t97549, uint32_t(2)); }); });
(void)({ const Value t97550 = c2_46687; ({ const Value t97551[] = {add(x_46690, Value((0.62 * num(m3_46692)))), Value((num(y_46691) - (2.35 * num(m3_46692))))}; invoke(t97550, NM(147), SITE(63533), t97551, uint32_t(2)); }); });
(void)({ const Value t97552 = c2_46687; ({ const Value t97553[] = {add(x_46690, Value((0.5 * num(m3_46692)))), Value((num(y_46691) - (1.3 * num(m3_46692))))}; invoke(t97552, NM(147), SITE(63534), t97553, uint32_t(2)); }); });
(void)({ const Value t97554 = c2_46687; ({ const Value t97555[] = {Value((num(x_46690) - (0.5 * num(m3_46692)))), Value((num(y_46691) - (1.3 * num(m3_46692))))}; invoke(t97554, NM(147), SITE(63535), t97555, uint32_t(2)); }); });
(void)({ const Value t97556 = c2_46687; invoke(t97556, NM(146), SITE(63536), nullptr, uint32_t(0)); });
(void)({ const Value t97557 = c2_46687; invoke(t97557, NM(143), SITE(63537), nullptr, uint32_t(0)); });
(void)({ const Value t97558 = c2_46687; invoke(t97558, NM(145), SITE(63538), nullptr, uint32_t(0)); });
(void)({ const Value t97559 = c2_46687; invoke(t97559, NM(141), SITE(63539), nullptr, uint32_t(0)); });
(void)({ const Value t97560 = c2_46687; ({ const Value t97561[] = {Value((num(x_46690) - (0.85 * num(m3_46692)))), Value((num(y_46691) - (2.3 * num(m3_46692))))}; invoke(t97560, NM(148), SITE(63540), t97561, uint32_t(2)); }); });
(void)({ const Value t97562 = c2_46687; ({ const Value t97563[] = {x_46690, Value((num(y_46691) - (3.1 * num(m3_46692))))}; invoke(t97562, NM(147), SITE(63541), t97563, uint32_t(2)); }); });
(void)({ const Value t97564 = c2_46687; ({ const Value t97565[] = {add(x_46690, Value((0.85 * num(m3_46692)))), Value((num(y_46691) - (2.3 * num(m3_46692))))}; invoke(t97564, NM(147), SITE(63542), t97565, uint32_t(2)); }); });
(void)({ const Value t97566 = c2_46687; ({ const Value t97567[] = {add(x_46690, Value((0.74 * num(m3_46692)))), Value((num(y_46691) - (2.16 * num(m3_46692))))}; invoke(t97566, NM(147), SITE(63543), t97567, uint32_t(2)); }); });
(void)({ const Value t97568 = c2_46687; ({ const Value t97569[] = {x_46690, Value((num(y_46691) - (2.86 * num(m3_46692))))}; invoke(t97568, NM(147), SITE(63544), t97569, uint32_t(2)); }); });
(void)({ const Value t97570 = c2_46687; ({ const Value t97571[] = {Value((num(x_46690) - (0.74 * num(m3_46692)))), Value((num(y_46691) - (2.16 * num(m3_46692))))}; invoke(t97570, NM(147), SITE(63545), t97571, uint32_t(2)); }); });
(void)({ const Value t97572 = c2_46687; invoke(t97572, NM(146), SITE(63546), nullptr, uint32_t(0)); });
(void)({ const Value t97575 = (less(get(K_46684, NM(307), SITE(63547)), Value(0.4), 1) ? ({ const Value t97573[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(fill_46693, undefined, t97573, uint32_t(1)); }) : ({ const Value t97574[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(fill_46693, undefined, t97574, uint32_t(1)); })); set(c2_46687, NM(49), t97575, SITE(63548)); t97575; });
(void)({ const Value t97576 = c2_46687; invoke(t97576, NM(143), SITE(63549), nullptr, uint32_t(0)); });
(void)({ const Value t97577 = c2_46687; invoke(t97577, NM(145), SITE(63550), nullptr, uint32_t(0)); });
(void)({ const Value t97579 = ({ const Value t97578[] = {listed({Value(214.0), Value(198.0), Value(170.0)})}; call(fill_46693, undefined, t97578, uint32_t(1)); }); set(c2_46687, NM(140), t97579, SITE(63551)); t97579; });
(void)({ const double t97580 = Jmax(1.0, (0.1 * num(m3_46692))); set(c2_46687, NM(144), Value(t97580), SITE(63552)); t97580; });
(void)({ const Value t97581 = c2_46687; invoke(t97581, NM(141), SITE(63553), nullptr, uint32_t(0)); });
(void)({ const Value t97582 = c2_46687; ({ const Value t97583[] = {x_46690, Value((num(y_46691) - (1.35 * num(m3_46692))))}; invoke(t97582, NM(148), SITE(63554), t97583, uint32_t(2)); }); });
(void)({ const Value t97584 = c2_46687; ({ const Value t97585[] = {x_46690, Value((num(y_46691) - (2.3 * num(m3_46692))))}; invoke(t97584, NM(147), SITE(63555), t97585, uint32_t(2)); }); });
(void)({ const Value t97586 = c2_46687; ({ const Value t97587[] = {Value((num(x_46690) - (0.36 * num(m3_46692)))), Value((num(y_46691) - (2.1 * num(m3_46692))))}; invoke(t97586, NM(148), SITE(63556), t97587, uint32_t(2)); }); });
(void)({ const Value t97588 = c2_46687; ({ const Value t97589[] = {add(x_46690, Value((0.36 * num(m3_46692)))), Value((num(y_46691) - (2.1 * num(m3_46692))))}; invoke(t97588, NM(147), SITE(63557), t97589, uint32_t(2)); }); });
(void)({ const Value t97590 = c2_46687; invoke(t97590, NM(145), SITE(63558), nullptr, uint32_t(0)); });
if (less(get(K_46684, NM(307), SITE(63559)), Value(0.4), 0)) {
{
(void)({ const Value t97592 = ({ const Value t97591[] = {listed({Value(206.0), Value(70.0), Value(66.0)})}; call(fill_46693, undefined, t97591, uint32_t(1)); }); set(c2_46687, NM(49), t97592, SITE(63560)); t97592; });
{ double e_46695 = (-2.0);
for (; (e_46695 < 3.0); (e_46695 = (e_46695 + 1.0))) {
{
(void)({ const Value t97594 = c2_46687; invoke(t97594, NM(141), SITE(63561), nullptr, uint32_t(0)); });
(void)({ const Value t97595 = c2_46687; ({ const Value t97596[] = {add(x_46690, Value(((e_46695 * 0.13) * num(m3_46692)))), Value((num(y_46691) - ((1.2 + (double(i32(e_46695) & i32(1.0)) * 0.1)) * num(m3_46692)))), Value((0.09 * num(m3_46692))), Value(0.0), Value(G.TAU10_421)}; invoke(t97595, NM(158), SITE(63562), t97596, uint32_t(5)); }); });
(void)({ const Value t97597 = c2_46687; invoke(t97597, NM(143), SITE(63563), nullptr, uint32_t(0)); });
}
} }
}
}
if (less(get(L3_46688, NM(189), SITE(63564)), Value(0.01), 1)) {
{
(void)({ const Value t97601 = ({ const Value t97598[] = {listed({Value(255.0), Value(90.0), Value(60.0)}), Value((0.9 * num(({ const Value t97599 = L3_46688; ({ const Value t97600[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t97599, NM(81), SITE(63565), t97600, uint32_t(4)); }); }))))}; call(css11_46689, undefined, t97598, uint32_t(2)); }); set(c2_46687, NM(49), t97601, SITE(63566)); t97601; });
(void)({ const Value t97602 = c2_46687; ({ const Value t97603[] = {Value((num(x_46690) - 1.0)), Value((num(y_46691) - (1.5 * num(m3_46692)))), Value(2.0), Value(2.0)}; invoke(t97602, NM(243), SITE(63567), t97603, uint32_t(4)); }); });
}
}
return undefined;
}
// function 14722
Value w7075(const Call& c) { (void)c;     Value R3_48124 = c[0]; 
return Value((truthy(get(R3_48124, NM(353), SITE(66398))) ? 1.0 : 0.0));
}
// cyclists 15834
Value w7146(const Call& c) { Globals& G = *now_; (void)c;     Value K_48402 = c[0]; Value q2_48403 = c[1]; Value T4_48404 = c[2]; 
if (((less(get(get(K_48402, NM(154), SITE(66761)), NM(328), SITE(66762)), Value((-3.0)), 0) || less(get(get(K_48402, NM(102), SITE(66763)), NM(83), SITE(66764)), Value(0.3), 1)) || less(get(get(K_48402, NM(102), SITE(66765)), NM(84), SITE(66766)), Value(3.0), 0))) {
return undefined;
}
Value g_48405 = ({ const Value t102493[] = {K_48402, Value(110.0), Value(4.4), Value((num(({ const Value t102494 = T4_48404; ({ const Value t102495[] = {Value(1.0)}; invoke(t102494, NM(108), SITE(66767), t102495, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_283, undefined, t102493, uint32_t(4)); });
{ double e_48406 = 0.0;
for (; ({ double t102499 = e_48406; (t102499 < (3.0 + double(i32((num(({ const Value t102497 = T4_48404; ({ const Value t102498[] = {Value(2.0)}; invoke(t102497, NM(108), SITE(66768), t102498, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))); }); (e_48406 = (e_48406 + 1.0))) {
(void)({ const Value t102500[] = {K_48402, q2_48403, Value(({ Value t102503 = ({ Value t102501 = get(q2_48403, NM(64), SITE(66769)); add(t102501, get(g_48405, NM(0), SITE(66770))); }); (num(t102503) - (({ Value t102502 = get(g_48405, NM(96), SITE(66771)); (num(t102502) * e_48406); }) * 3.4)); })), get(g_48405, NM(96), SITE(66772)), ({ Value t102504 = get(g_48405, NM(1181), SITE(66773)); add(t102504, Value(e_48406)); }), Value(({ double t102505 = e_48406; (t102505 + double(i32(num(get(q2_48403, NM(92), SITE(66774)))) & i32(3.0))); }))}; call(G.cyc_525, undefined, t102500, uint32_t(6)); });
} }
return undefined;
}
// function 16180
Value w7175(const Call& c) { Globals& G = *now_; (void)c;   const Value g_48603 = c.fn->held_()[0]; const Value r_48611 = c.fn->held_()[1]; const Value a2_48610 = c.fn->held_()[2];  Value e_48612 = c[0]; 
double u_48613 = ({ double t103049 = ((num(get(g_48603, NM(1181), SITE(67112))) / num(r_48611)) * (-1.0)); (t103049 + ((num(e_48612) * G.TAU6_274) / 6.0)); });
return listed({listed({Value((num(a2_48610) - (std::cos(u_48613) * num(r_48611)))), Value((num(r_48611) - (std::sin(u_48613) * num(r_48611))))}), listed({add(a2_48610, Value((std::cos(u_48613) * num(r_48611)))), add(r_48611, Value((std::sin(u_48613) * num(r_48611))))})});
}
// function 17962
Value w7241(const Call& c) { (void)c;     Value col_48878 = c[0]; Value n3_48879 = c[1]; 
return listed({({ const Value t103680 = ({ const Value t103678 = ({ const Value t103676 = ({ Arr* t103673 = array(1); spread(t103673, ({ const Value t103675 = ({ const Value t103674[] = {Value(12.0)}; call(global(NM(136), SITE(67463)), undefined, t103674, uint32_t(1)); }); invoke(t103675, NM(421), SITE(67464), nullptr, uint32_t(0)); })); Value{t103673}; }); ({ const Value t103677[] = {Value(function(w7242, "", 1, {n3_48879}, 2))}; invoke(t103676, NM(4), SITE(67465), t103677, uint32_t(1)); }); }); ({ const Value t103679[] = {Value(function(w7243, "", 1, {}, 2))}; invoke(t103678, NM(41), SITE(67466), t103679, uint32_t(1)); }); }); ({ const Value t103681[] = {TX(26)}; invoke(t103680, NM(42), SITE(67467), t103681, uint32_t(1)); }); }), col_48878});
}
// useHorns 18640
Value w7269(const Call& c) { Globals& G = *now_; (void)c;     Value map_48957 = c[0]; 
return ({ const Value t103843 = global(NM(2), SITE(67550)); ({ const Value t103844[] = {G.number_617, map_48957}; invoke(t103843, NM(406), SITE(67551), t103844, uint32_t(2)); }); });
}
// rate 20166
Value w7409(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49617 = c[0]; 
return Value(({ double t105646 = ({ double t105645 = (1.25 * num(get(self, NM(623), SITE(69505)))); (t105645 * (truthy(get(o_49617, NM(567), SITE(69506))) ? 0.78 : 1.0)); }); Jmin(t105646, (0.1 + (num(get(o_49617, NM(150), SITE(69507))) * 0.14))); }));
}
// selfie 22366
Value w7609(const Call& c) { Globals& G = *now_; (void)c;     Value t_50558 = c[0]; 
return made(SHAPE(1321), {listed({Value(0.5), Value(0.24)}), G.E_723, Value(((-0.12) + (0.08 * num(({ const Value t108374[] = {Value((num(t_50558) * 2.0))}; call(G.sin2_709, undefined, t108374, uint32_t(1)); })))))});
}
// fall 22414
Value w7639(const Call& c) { Globals& G = *now_; (void)c;     Value t_50594 = c[0]; 
Value u_50595 = ({ const Value t108437[] = {t_50594, Value(0.0), Value(0.45)}; call(G.ease2_719, undefined, t108437, uint32_t(3)); });
return made(SHAPE(1357), {Value(((-1.35) * num(u_50595))), ({ const Value t108438[] = {Value(0.9), Value(0.16), Value((num(u_50595) * num(u_50595)))}; call(G.mix3_718, undefined, t108438, uint32_t(3)); }), listed({Value(0.4), Value(0.1)}), listed({Value((-0.3)), Value(0.2)}), listed({({ const Value t108439[] = {listed({Value(0.08), Value((-0.85))}), listed({Value(0.03), Value((-0.6))}), u_50595}; call(G.mid2_721, undefined, t108439, uint32_t(3)); }), ({ const Value t108440[] = {listed({Value((-0.07)), Value((-0.85))}), listed({Value(0.09), Value((-0.68))}), u_50595}; call(G.mid2_721, undefined, t108440, uint32_t(3)); })}), Value(1.0)});
}
// reach2 28262
Value w7903(const Call& c) { Globals& G = *now_; (void)c;     Value S37_51571 = c[0]; Value name_51572 = c[1]; 
Value w_51573 = ({ const Value t110995 = G.WIDE3_957; ({ const Value t110996[] = {element(S37_51571, name_51572)}; invoke(t110995, NM(159), SITE(74465), t110996, uint32_t(1)); }); });
if (({ Value t110997 = w_51573; equal(t110997, ({ 0.0; undefined; })); })) {
{
(void)(w_51573 = Value(0.6));
for (Walk t110998(listed({element(S37_51571, name_51572), element(S37_51571, add(name_51572, TX(91)))})); t110998.next();) { Value l_51574 = t110998.now();
for (Walk t110999(({ const Value t111000 = l_51574; truthy(t111000) ? t111000 : Value(array()); })); t110999.next();) { Value g_51575 = t110999.now();
for (Walk t111001((truthy(get(g_51575, NM(194), SITE(74467))) ? get(g_51575, NM(194), SITE(74466)) : listed({g_51575}))); t111001.next();) { Value q2_51576 = t111001.now();
for (Walk t111002(q2_51576); t111002.next();) { Value p_51577 = t111002.now();
(void)(w_51573 = Value(({ Value t111003 = w_51573; double t111004 = (std::fabs(num(element(p_51577, 0.0))) + 0.02); Jmax(Jmax(num(t111003), t111004), (less(lengthOf(p_51577, SITE(74468)), Value(2.0), 1) ? (std::fabs(num(element(p_51577, 2.0))) + 0.02) : 0.0)); })));
}
}
}
}
(void)({ const Value t111005 = G.WIDE3_957; ({ const Value t111006[] = {element(S37_51571, name_51572), w_51573}; invoke(t111005, NM(162), SITE(74469), t111006, uint32_t(2)); }); });
}
}
return w_51573;
}
// picnic 28610
Value w7930(const Call& c) { (void)c;     Value t111465 = c[0]; if (t111465.undef()) t111465 = Value(object()); Value o_51670 = t111465; 
return Value(function(w7931, "", 1, {o_51670}, 0));
}
// function 33087
static Sleeper g8007(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_51889 = c[0]; 
Value a2_51890 = ({ const Value t112796 = S37_51889; ({ const Value t112797[] = {TX(675), ({ const Value t112798 = S37_51889; ({ const Value t112799[] = {TX(35), TX(32)}; invoke(t112798, NM(901), SITE(75768), t112799, uint32_t(2)); }); })}; invoke(t112796, NM(902), SITE(75769), t112797, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t112800 = a2_51890; ({ const Value t112801[] = {get(S37_51889, NM(0), SITE(75770)), get(S37_51889, NM(88), SITE(75771))}; invoke(t112800, NM(900), SITE(75772), t112801, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t112802 = a2_51890; ({ const Value t112803[] = {TX(1106), ({ const Value t112804 = S37_51889; ({ const Value t112805[] = {Value(3.0), Value(5.0)}; invoke(t112804, NM(97), SITE(75773), t112805, uint32_t(2)); }); })}; invoke(t112802, NM(904), SITE(75774), t112803, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t112806 = a2_51890; ({ const Value t112807[] = {TX(677), Value(1.4)}; invoke(t112806, NM(904), SITE(75775), t112807, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t112808 = a2_51890; ({ const Value t112809[] = {Value((equal(get(a2_51890, NM(80), SITE(75776)), TX(35)) ? 1.0 : (-1.0)))}; invoke(t112808, NM(906), SITE(75777), t112809, uint32_t(1)); }); })});
co_return undefined;
}
Value w8007(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8007(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33281
Value w8031(const Call& c) { (void)c;     Value j_51955 = c[0]; 
return get(j_51955, NM(840), SITE(76070));
}
// function 33553
static Sleeper g8060(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_52031 = c[0]; 
Value s2_52032 = ({ const Value t113789 = S37_52031; ({ const Value t113790[] = {TX(35), TX(32)}; invoke(t113789, NM(901), SITE(76459), t113790, uint32_t(2)); }); }); Value a2_52033 = ({ const Value t113791 = S37_52031; ({ const Value t113792[] = {({ const Value t113793 = S37_52031; ({ const Value t113794[] = {TX(903), TX(877), TX(663)}; invoke(t113793, NM(901), SITE(76460), t113794, uint32_t(3)); }); }), s2_52032}; invoke(t113791, NM(902), SITE(76461), t113792, uint32_t(2)); }); });
(void)({ const Value t113795 = TX(139); set(a2_52033, NM(10), t113795, SITE(76462)); t113795; });
(void)({ const Value t113798 = ({ const Value t113796 = S37_52031; ({ const Value t113797[] = {TX(848), TX(64), TX(6484)}; invoke(t113796, NM(901), SITE(76463), t113797, uint32_t(3)); }); }); set(a2_52033, NM(131), t113798, SITE(76464)); t113798; });
(void)(co_await Each{({ const Value t113799 = a2_52033; ({ const Value t113800[] = {get(S37_52031, NM(0), SITE(76465)), get(S37_52031, NM(88), SITE(76466))}; invoke(t113799, NM(900), SITE(76467), t113800, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t113801 = a2_52033; ({ const Value t113802[] = {TX(49), Value(6.0), made(SHAPE(98), {TX(49)})}; invoke(t113801, NM(904), SITE(76468), t113802, uint32_t(3)); }); })});
if (truthy(({ const Value t113803 = S37_52031; ({ const Value t113804[] = {Value(0.3)}; invoke(t113803, NM(584), SITE(76469), t113804, uint32_t(1)); }); }))) {
{
Value c2_52034 = ({ const Value t113805 = S37_52031; ({ const Value t113806[] = {TX(139), add(get(S37_52031, NM(0), SITE(76470)), Value(0.4)), get(S37_52031, NM(88), SITE(76471))}; invoke(t113805, NM(909), SITE(76472), t113806, uint32_t(3)); }); });
(void)({ const Value t113807 = S37_52031; ({ const Value t113808[] = {TX(975), Value((-18.0)), c2_52034}; invoke(t113807, NM(884), SITE(76473), t113808, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t113809 = a2_52033; ({ const Value t113810[] = {TX(917), Value(1.6), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t113809, NM(904), SITE(76474), t113810, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t113811 = a2_52033; ({ const Value t113812[] = {TX(780), Value(4.0), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t113811, NM(904), SITE(76475), t113812, uint32_t(3)); }); })});
(void)({ const bool t113813 = true; set(c2_52034, NM(910), Value(t113813), SITE(76476)); t113813; });
}
}
(void)(co_await Each{({ const Value t113814 = a2_52033; ({ const Value t113815[] = {Value((equal(s2_52032, TX(35)) ? 1.0 : (-1.0)))}; invoke(t113814, NM(906), SITE(76477), t113815, uint32_t(1)); }); })});
co_return undefined;
}
Value w8060(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8060(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33579
Value w8063(const Call& c) { (void)c;   const Value S37_52037 = c.fn->held_()[0]; const Value who4_52038 = c.fn->held_()[1]; const Value from3_52040 = c.fn->held_()[2]; const Value gap3_52041 = c.fn->held_()[3];  Value __52042 = c[0]; Value i_52043 = c[1]; 
Value a2_52044 = ({ const Value t113837 = S37_52037; ({ const Value t113838[] = {(truthy(({ const Value t113841 = global(NM(136), SITE(76495)); ({ const Value t113842[] = {who4_52038}; invoke(t113841, NM(1446), SITE(76496), t113842, uint32_t(1)); }); })) ? ({ const Value t113839 = S37_52037; ({ const Value t113840[] = {who4_52038}; invoke(t113839, NM(901), SITE(76494), t113840, uint32_t(1)); }); }) : who4_52038), from3_52040}; invoke(t113837, NM(902), SITE(76497), t113838, uint32_t(2)); }); });
(void)({ const Value t113843 = a2_52044; const Value t113845 = get(t113843, NM(0), SITE(76498)); const double t113846 = (num(t113845) - ((num(get(a2_52044, NM(96), SITE(76499))) * num(i_52043)) * num(gap3_52041))); set(t113843, NM(0), Value(t113846), SITE(76500)); t113846; });
return a2_52044;
}
// moved 34377
Value w8080(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_52118 = c[0]; Value v_52119 = c[1]; 
(void)({ const Value t114025 = add(({ const Value t114024 = get(self, NM(1181), SITE(76663)); truthy(t114024) ? t114024 : Value(0.0); }), q2_52118); set(self, NM(1181), t114025, SITE(76664)); t114025; });
(void)({ const bool t114026 = less(v_52119, Value(2.4), 1); set(self, NM(311), Value(t114026), SITE(76665)); t114026; });
(void)({ const Value t114033 = (truthy(get(self, NM(928), SITE(76673))) ? get(self, NM(1181), SITE(76666)) : Value(({ double t114032 = ({ double t114030 = ({ Value t114029 = get(self, NM(1181), SITE(76667)); (num(t114029) / ({ double t114028 = (truthy(get(self, NM(311), SITE(76668))) ? 1.05 : 0.72); (t114028 * (truthy(({ const Value t114027 = get(get(self, NM(854), SITE(76669)), NM(899), SITE(76670)); !truthy(t114027) ? t114027 : Value(!truthy(get(self, NM(410), SITE(76671)))); })) ? 1.5 : 1.0)); })); }); (t114030 * num(G.PI8_1026)); }); (t114032 / num(({ const Value t114031 = get(self, NM(117), SITE(76672)); truthy(t114031) ? t114031 : Value(1.0); }))); }))); set(self, NM(93), t114033, SITE(76674)); t114033; });
return undefined;
}
// flap 34472
Value w8089(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_52153 = c.fn->held_()[0];  Value dt_52166 = c[0]; 
(void)({ const Value t114193 = self; const Value t114195 = get(t114193, NM(801), SITE(76815)); const Value t114196 = add(t114195, Value(({ double t114200 = ({ double t114199 = ({ double t114197 = (num(dt_52166) * G.TAU18_1027); (t114197 * num(get(q2_52153, NM(2498), SITE(76816)))); }); (t114199 / Jpow(num(({ const Value t114198 = get(self, NM(117), SITE(76817)); truthy(t114198) ? t114198 : Value(1.0); })), 0.5)); }); (t114200 * (less(get(self, NM(454), SITE(76818)), Value(0.7), 1) ? 1.12 : 0.9)); }))); set(t114193, NM(801), t114196, SITE(76819)); t114196; });
return undefined;
}
// startle 35862
Value w8313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((({ Value t116407 = get(self, NM(105), SITE(78549)); equal(t116407, ({ 0.0; undefined; })); }) || less(lengthOf(get(self, NM(168), SITE(78550)), SITE(78551)), Value(4.0), 1))) {
return undefined;
}
Value k_53191 = (less(({ const Value t116408 = self; invoke(t116408, NM(1251), SITE(78552), nullptr, uint32_t(0)); }), Value(0.6), 0) ? TX(6245) : TX(6243)); Value K_53192 = element(G.KIND6_1050, k_53191); Value z_53193 = ({ const Value t116409[] = {Value(60.0), Value(130.0), ({ const Value t116410 = self; invoke(t116410, NM(1251), SITE(78553), nullptr, uint32_t(0)); })}; call(G.mix_26, undefined, t116409, uint32_t(3)); }); double dir_53194 = (less(({ const Value t116411 = self; invoke(t116411, NM(1251), SITE(78554), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_53195 = double(i32((4.0 + (6.0 * num(({ const Value t116412 = self; invoke(t116412, NM(1251), SITE(78555), nullptr, uint32_t(0)); }))))) | i32(0.0));
(void)({ const Value t116413 = get(self, NM(168), SITE(78556)); ({ const Value t116414[] = {made(SHAPE(1433), {k_53191, K_53192, z_53193, ({ Arr* t116415 = array(2); spread(t116415, get(K_53192, NM(150), SITE(78557))); t116415->push(({ const Value t116416 = self; invoke(t116416, NM(1251), SITE(78558), nullptr, uint32_t(0)); })); const Value t116415r = call(G.mix_26, undefined, t116415->a, uint32_t(t116415->n)); keep(t116415); t116415r; }), Value(n3_53195), add(get(K_53192, NM(435), SITE(78559)), Value(8.0)), Value(dir_53194), ({ Value t116419 = get(self, NM(64), SITE(78560)); add(t116419, ({ const Value t116417[] = {Value(6.0), Value(40.0), ({ const Value t116418 = self; invoke(t116418, NM(1251), SITE(78561), nullptr, uint32_t(0)); })}; call(G.mix_26, undefined, t116417, uint32_t(3)); })); }), add(({ const Value t116420 = get(self, NM(30), SITE(78562)); ({ const Value t116421[] = {get(self, NM(64), SITE(78563))}; invoke(t116420, NM(344), SITE(78564), t116421, uint32_t(1)); }); }), Value(1.0)), Value(0.0), Value(0.0), Value(0.0), Value(16.0), Value(1.0), Value((num(({ const Value t116422 = self; invoke(t116422, NM(1251), SITE(78565), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(97), SITE(78566)), Value(2.6)})}; invoke(t116413, NM(5), SITE(78567), t116414, uint32_t(1)); }); });
(void)({ const Value t116423 = get(self, NM(1320), SITE(78568)); ({ const Value t116424[] = {made(SHAPE(340), {TX(6564), z_53193, Value(0.2)})}; invoke(t116423, NM(5), SITE(78569), t116424, uint32_t(1)); }); });
return undefined;
}
// f3 41821
Value f8444(Value r_53819, double e_53820, Box* l_53815, double t_53817, Value R3_53812) { 
return ({ const Value t117896 = l_53815->v; ({ const Value t117897[] = {listed({Value((num(r_53819) * std::cos((t_53817 + (e_53820 / num(R3_53812)))))), Value((num(r_53819) * std::sin((t_53817 + (e_53820 / num(R3_53812))))))})}; invoke(t117896, NM(5), SITE(79545), t117897, uint32_t(1)); }); });
}
// pan 43287
Value w8528(const Call& c) { Globals& G = *now_; (void)c;      
return G.pan_1393;
}
// function 43348
Value w8550(const Call& c) { (void)c;     Value q2_53893 = c[0]; 
return ({ const Value t118091 = get(q2_53893, NM(1538), SITE(79679)); truthy(t118091) ? t118091 : Value(0.0); });
}
// end 43398
Value w8565(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_53924 = c[0]; 
return Value(({ Value t118141 = ({ const Value t118135[] = {Value(({ double t118140 = ({ Value t118139 = ({ Value t118138 = add(i_53924, Value(0.15)); add(t118138, Value((0.7 * num(({ const Value t118136 = self; ({ const Value t118137[] = {Value(0.0), i_53924}; invoke(t118136, NM(167), SITE(79725), t118137, uint32_t(2)); }); }))))); }); (num(t118139) * G.G3_1185); }); (t118140 / G.STEP5_1183); }))}; call(G.round5_1187, undefined, t118135, uint32_t(1)); }); (num(t118141) * G.STEP5_1183); }));
}
// marks 43475
Value w8588(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_54012 = c[0]; 
return ({ const Value t118308 = self; ({ const Value t118309[] = {get(self, NM(1284), SITE(79828)), j_54012, Value(function(w8589, "", 0, {j_54012, self}, 2)), Value(160.0)}; invoke(t118308, NM(619), SITE(79829), t118309, uint32_t(4)); }); });
}
// tone3 43548
Value f8602(Value u_54097, bool fresh4_54039, Value D9_54041) { 
return ((fresh4_54039 || less(u_54097, Value(0.62), 0)) ? add(D9_54041, Value(({ double t118477 = ((1.0 - num(D9_54041)) * 0.7); (t118477 * (num(u_54097) / 0.62)); }))) : Value((less(u_54097, Value(0.8), 0) ? (0.97 + (0.3 * (num(u_54097) - 0.62))) : (1.07 + (0.35 * (num(u_54097) - 0.8))))));
}
// function 44295
Value w8684(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_54721 = c.fn->held_()[0]; const Value a2_54725 = c.fn->held_()[1]; const Value s2_54727 = c.fn->held_()[2]; const Value w_54726 = c.fn->held_()[3]; const Value ph_54723 = c.fn->held_()[4]; const Value old3_54728 = c.fn->held_()[5];  Value x_54729 = c[0]; Value y_54730 = c[1]; 
double u_54731 = (num(x_54729) / num(W8_54721)); double c2_54732 = ({ double t119455 = (0.5 + (((num(a2_54725) * (num(x_54729) - (num(W8_54721) / 2.0))) / num(W8_54721)) * 4.0)); (t119455 + (0.02 * num(({ const Value t119454[] = {add(Value((num(x_54729) * 0.1)), s2_54727), Value(0.3)}; call(G.fb_1220, undefined, t119454, uint32_t(2)); })))); }); double k_54733 = (num(w_54726) * num(({ const Value t119456[] = {Value(0.45), Value(1.2), Value(u_54731)}; call(G.mix_26, undefined, t119456, uint32_t(3)); }))); double v_54734 = ((num(y_54730) - c2_54732) / k_54733); Value t_54735 = ({ const Value t119457[] = {add(Value((num(x_54729) * 0.9)), s2_54727), Value(({ double t119458 = (num(y_54730) * 1.2); (t119458 + (num(ph_54723) * 0.01)); }))}; call(G.fb_1220, undefined, t119457, uint32_t(2)); }); double b_54736 = std::exp((((-v_54734) * v_54734) * ((v_54734 < 0.0) ? 0.7 : 1.6)));
(void)(G.A_1222 = ({ const Value t119459[] = {Value(({ double t119467 = ({ double t119463 = ({ double t119461 = (b_54736 * (1.0 + ((1.1 * num(old3_54728)) * num(t_54735)))); (t119461 * num(({ const Value t119460[] = {Value(u_54731), Value(0.0), Value(0.12)}; call(G.ease_28, undefined, t119460, uint32_t(3)); }))); }); (t119463 * (1.0 - num(({ const Value t119462[] = {Value(u_54731), Value(0.6), Value(1.0)}; call(G.ease_28, undefined, t119462, uint32_t(3)); })))); }); (t119467 * (1.0 - ({ double t119466 = (0.7 * num(old3_54728)); (t119466 * num(({ const Value t119464[] = {({ const Value t119465[] = {add(Value((num(x_54729) * 0.16)), s2_54727), Value(0.7)}; call(G.fb_1220, undefined, t119465, uint32_t(2)); }), Value(0.05), Value(0.3)}; call(G.ease_28, undefined, t119464, uint32_t(3)); }))); }))); }))}; call(G.clamp_25, undefined, t119459, uint32_t(1)); }));
(void)(G.H2_1223 = Value(0.0));
(void)(G.O_1224 = Value((0.15 * (1.0 - b_54736))));
return undefined;
}
// function 44315
Value w8688(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_54755 = c.fn->held_()[0]; const Value ph_54754 = c.fn->held_()[1]; const Value s22_54756 = c.fn->held_()[2]; const Value W8_54752 = c.fn->held_()[3];  Value x_54757 = c[0]; Value y_54758 = c[1]; 
Value m3_54759 = ({ const Value t119483[] = {add(Value((num(x_54757) * 0.24)), s2_54755), Value(({ double t119484 = (num(y_54758) * 0.3); (t119484 + (num(ph_54754) * 0.02)); }))}; call(G.fb_1220, undefined, t119483, uint32_t(2)); }); Value f3_54760 = ({ const Value t119485[] = {add(Value((num(x_54757) * 0.7)), s22_54756), Value(({ double t119486 = (num(y_54758) * 1.1); (t119486 + (num(ph_54754) * 0.03)); }))}; call(G.fb_1220, undefined, t119485, uint32_t(2)); }); double u_54761 = (((num(x_54757) / num(W8_54752)) - 0.5) * 2.0); double top2_54762 = ({ double t119487 = ((0.72 - ((0.45 * u_54761) * u_54761)) * (0.78 + (0.75 * num(m3_54759)))); (t119487 + (0.1 * num(f3_54760))); });
(void)(G.A_1222 = Value(({ double t119493 = ({ double t119492 = ({ double t119490 = (1.0 - num(({ const Value t119488[] = {y_54758, Value((top2_54762 * 0.35)), Value((top2_54762 + 0.1))}; call(G.ease_28, undefined, t119488, uint32_t(3)); }))); (t119490 * num(({ const Value t119489[] = {y_54758, Value((-0.02)), Value(0.16)}; call(G.ease_28, undefined, t119489, uint32_t(3)); }))); }); (t119492 * (1.0 - num(({ const Value t119491[] = {Value((std::fabs(u_54761) + (0.3 * num(m3_54759)))), Value(0.5), Value(1.0)}; call(G.ease_28, undefined, t119491, uint32_t(3)); })))); }); (t119493 * (0.82 + (0.5 * num(f3_54760)))); })));
(void)(G.H2_1223 = Value(0.0));
(void)(G.O_1224 = Value(({ double t119494 = (0.3 * (1.0 - num(y_54758))); (t119494 + (0.1 * num(f3_54760))); })));
return undefined;
}
// function 45130
Value w8735(const Call& c) { (void)c;   const Value q2_55039 = c.fn->held_()[0];  Value e_55045 = c[0]; Value i_55046 = c[1]; 
return Value((std::fabs((num(e_55045) - num(element(get(q2_55039, NM(2761), SITE(80377)), i_55046)))) < 5.0));
}
// umbrella 46275
Value w8795(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55367 = c[0]; Value e_55368 = c[1]; Value c2_55369 = c[2]; Value P14_55370 = c[3]; Value t_55371 = c[4]; 
Value g_55372 = ({ const Value t121185[] = {({ Value t121186 = listed({listed({Value(178.0), Value(52.0), Value(46.0)}), listed({Value(44.0), Value(70.0), Value(112.0)}), listed({Value(40.0), Value(46.0), Value(50.0)}), listed({Value(206.0), Value(162.0), Value(60.0)})}); element(t121186, double(i32((num(get(e_55368, NM(972), SITE(81575))) * 4.0)) | i32(0.0))); })}; call(P14_55370, undefined, t121185, uint32_t(1)); });
(void)({ const Value t121187 = c2_55369; ({ const Value t121188[] = {Value(({ double t121189 = ((num(t_55371) * num(get(e_55368, NM(510), SITE(81576)))) * 0.7); (t121189 + (0.6 * std::sin((num(t_55371) * 3.0)))); }))}; invoke(t121187, NM(531), SITE(81577), t121188, uint32_t(1)); }); });
(void)({ const Value t121190 = self; ({ const Value t121191[] = {c2_55369, g_55372, Value(0.0)}; invoke(t121190, NM(445), SITE(81578), t121191, uint32_t(3)); }); });
return undefined;
}
// function 46648
Value w8823(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value st4_55489 = c.fn->held_()[0]; const Value h4_55488 = c.fn->held_()[1]; const Value X_55519 = c.fn->held_()[2]; const Value c2_55481 = c.fn->held_()[3]; const double side7_55499 = num(c.fn->held_()[4]); const Value P14_55486 = c.fn->held_()[5];   
Value f3_55520 = ({ const Value t121752[] = {st4_55489, Value((0.24 + (0.08 * num(({ const Value t121753[] = {add(Value(30.0), X_55519)}; call(h4_55488, undefined, t121753, uint32_t(1)); }))))), Value((0.36 + (0.08 * num(({ const Value t121754[] = {add(Value(30.0), X_55519)}; call(h4_55488, undefined, t121754, uint32_t(1)); })))))}; call(G.ease_28, undefined, t121752, uint32_t(3)); });
(void)({ const Value t121755 = c2_55481; ({ const Value t121756[] = {Value(((side7_55499 * num(f3_55520)) * 1.5))}; invoke(t121755, NM(531), SITE(81952), t121756, uint32_t(1)); }); });
(void)({ const Value t121757 = c2_55481; ({ const Value t121758[] = {Value(0.0), Value((num(f3_55520) * 0.2))}; invoke(t121757, NM(165), SITE(81953), t121758, uint32_t(2)); }); });
(void)({ const Value t121759 = c2_55481; ({ const Value t121760[] = {Value((less(X_55519, Value(6.0), 1) ? (-1.0) : 1.0)), Value(1.0)}; invoke(t121759, NM(137), SITE(81954), t121760, uint32_t(2)); }); });
(void)({ const Value t121761 = self; ({ const Value t121762[] = {c2_55481, ({ const Value t121763[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(P14_55486, undefined, t121763, uint32_t(1)); }), Value(0.0)}; invoke(t121761, NM(517), SITE(81955), t121762, uint32_t(3)); }); });
return undefined;
}
// function 49126
Value w9071(const Call& c) { Globals& G = *now_; (void)c;     Value p3_57090 = c[0]; 
(void)({ const Value t125215 = p3_57090; ({ const Value t125216[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), TX(4086), Value(0.03)}; invoke(t125215, NM(168), SITE(84536), t125216, uint32_t(3)); }); });
(void)({ const Value t125217 = p3_57090; ({ const Value t125218[] = {listed({listed({Value(0.0), Value(1.36)}), listed({Value(0.42), Value(1.3)}), listed({Value(0.42), Value(1.22)}), listed({Value(0.0), Value(1.14)})}), TX(1702), G.INK4_1401, Value(0.008)}; invoke(t125217, NM(584), SITE(84537), t125218, uint32_t(4)); }); });
(void)({ const Value t125219 = p3_57090; ({ const Value t125220[] = {listed({listed({Value(0.14), Value(1.342)}), listed({Value(0.28), Value(1.32)}), listed({Value(0.28), Value(1.19)}), listed({Value(0.14), Value(1.165)})}), TX(6922), Value(0.0)}; invoke(t125219, NM(584), SITE(84538), t125220, uint32_t(3)); }); });
return undefined;
}
// function 49211
Value w9080(const Call& c) { (void)c;   const double L3_57126 = num(c.fn->held_()[0]); const Value R3_57124 = c.fn->held_()[1];  Value p2_57128 = c[0]; 
{ double a2_57129 = (-0.2);
for (; (a2_57129 < L3_57126); (void)(a2_57129 = (a2_57129 + 0.5))) {
(void)({ const Value t125286 = p2_57128; ({ const Value t125287[] = {Value(a2_57129), Value((0.3 + (num(call(R3_57124, undefined, nullptr, uint32_t(0))) * 0.35))), Value(0.45), TX(6942), Value(0.0)}; invoke(t125286, NM(94), SITE(84577), t125287, uint32_t(5)); }); });
} }
(void)({ const Value t125288 = p2_57128; ({ const Value t125289[] = {Value(0.0), Value(0.0), Value(L3_57126), Value(0.42), TX(6943), Value(0.0)}; invoke(t125288, NM(108), SITE(84578), t125289, uint32_t(6)); }); });
(void)({ const Value t125290 = p2_57128; ({ const Value t125291[] = {Value(0.0), Value(0.1), Value(L3_57126), Value(0.24), TX(1680), Value(0.0)}; invoke(t125290, NM(108), SITE(84579), t125291, uint32_t(6)); }); });
(void)({ const Value t125292 = p2_57128; ({ const Value t125293[] = {Value(0.0), Value(0.16), Value(L3_57126), Value(0.03), TX(1619), Value(0.0)}; invoke(t125292, NM(108), SITE(84580), t125293, uint32_t(6)); }); });
(void)({ const Value t125294 = p2_57128; ({ const Value t125295[] = {Value((L3_57126 * 0.3)), Value(0.3), Value(function(w9081, "", 1, {}, 2))}; invoke(t125294, NM(410), SITE(84581), t125295, uint32_t(3)); }); });
(void)({ const Value t125296 = p2_57128; ({ const Value t125297[] = {Value((L3_57126 - 1.0)), Value(0.3), Value(function(w9082, "", 1, {}, 2))}; invoke(t125296, NM(410), SITE(84582), t125297, uint32_t(3)); }); });
for (Walk t125298(listed({Value(0.4), Value((L3_57126 * 0.55)), Value((L3_57126 - 0.3))})); t125298.next();) { Value a2_57133 = t125298.now();
(void)({ const Value t125299 = p2_57128; ({ const Value t125300[] = {a2_57133, Value(0.3), Value(function(w9083, "", 1, {}, 2))}; invoke(t125299, NM(410), SITE(84583), t125300, uint32_t(3)); }); });
}
return undefined;
}
// hex3 50491
Value w9128(const Call& c) { (void)c;     Value s2_57395 = c[0]; 
return ({ const Value t125773 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t125774[] = {Value(function(w9129, "", 1, {s2_57395}, 2))}; invoke(t125773, NM(41), SITE(84948), t125774, uint32_t(1)); }); });
}
// function 51494
Value w9191(const Call& c) { (void)c;     Value i_57640 = c[0]; 
return Value((((!equal(get(i_57640, NM(149), SITE(85260)), TX(1758)) && !equal(get(i_57640, NM(149), SITE(85261)), TX(1761))) && !equal(get(i_57640, NM(149), SITE(85262)), TX(1770))) && !equal(get(i_57640, NM(149), SITE(85263)), TX(1762))));
}
// crown 51659
Value w9205(const Call& c) { Globals& G = *now_; (void)c;     Value s2_57755 = c[0]; Value w_57756 = c[1]; Value lo_57757 = c[2]; 
Value l_57758 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_57757, Value(0.08))})}); Value cy_57759 = add(lo_57757, Value(((1.0 - num(lo_57757)) * 0.46))); double ry_57760 = ((1.0 - num(lo_57757)) * 0.54); double nb_57761 = (6.0 + Jmod(num(s2_57755), 3.0)); Value B12_57762 = Value(array());
{ double i_57763 = 0.0;
for (; (i_57763 < nb_57761); (i_57763 = (i_57763 + 1.0))) {
{
double a2_57764 = (({ double t126566 = G.TAU32_1533; (t126566 * ({ double t126565 = i_57763; (t126565 + (0.6 * num(({ const Value t126564[] = {s2_57755, Value(i_57763)}; call(G.hash_29, undefined, t126564, uint32_t(2)); })))); })); }) / nb_57761); double d_57765 = (0.42 + (0.16 * num(({ const Value t126567[] = {s2_57755, Value(i_57763), Value(2.0)}; call(G.hash_29, undefined, t126567, uint32_t(3)); }))));
(void)({ const Value t126568 = B12_57762; ({ const Value t126569[] = {listed({Value((std::cos(a2_57764) * d_57765)), Value(((std::sin(a2_57764) * d_57765) * 0.95)), Value((0.4 + (0.16 * num(({ const Value t126570[] = {s2_57755, Value(i_57763), Value(3.0)}; call(G.hash_29, undefined, t126570, uint32_t(3)); })))))})}; invoke(t126568, NM(5), SITE(85468), t126569, uint32_t(1)); }); });
}
} }
{ double i_57766 = 0.0;
for (; (i_57766 <= 30.0); (i_57766 = (i_57766 + 1.0))) {
{
double a2_57767 = ((((-M_PI) / 2.0) - 0.16) - (({ double t126572 = (G.TAU32_1533 - 0.32); (t126572 * i_57766); }) / 30.0)); double u_57768 = std::cos(a2_57767); double v_57769 = std::sin(a2_57767);
double r_57770 = 0.5;
for (Walk t126573(B12_57762); t126573.next();) { const Value t126574 = listOf(t126573.now()); Value x_57771 = element(t126574, 0.0); Value y_57772 = element(t126574, 1.0); Value q2_57773 = element(t126574, 2.0);
{
double p_57774 = ({ double t126575 = (num(x_57771) * u_57768); (t126575 + (num(y_57772) * v_57769)); }); double e_57775 = ({ double t126577 = (num(q2_57773) * num(q2_57773)); (t126577 - (({ double t126576 = (num(x_57771) * num(x_57771)); (t126576 + (num(y_57772) * num(y_57772))); }) - (p_57774 * p_57774))); });
if ((e_57775 > 0.0)) {
(void)(r_57770 = Jmax(r_57770, (p_57774 + std::sqrt(e_57775))));
}
}
}
(void)({ const Value t126578 = l_57758; ({ const Value t126579[] = {listed({Value((({ double t126580 = (u_57768 * num(w_57756)); (t126580 * r_57770); }) * 1.05)), add(cy_57759, Value((((v_57769 * ry_57760) * r_57770) * ((v_57769 < 0.0) ? 0.86 : 1.0))))})}; invoke(t126578, NM(5), SITE(85469), t126579, uint32_t(1)); }); });
}
} }
(void)({ const Value t126581 = l_57758; ({ const Value t126582[] = {listed({Value(0.02), add(lo_57757, Value(0.08))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}; invoke(t126581, NM(5), SITE(85470), t126582, uint32_t(3)); }); });
(void)({ const Value t126583 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_57757, Value(0.05))}), listed({Value(0.02), add(lo_57757, Value(0.05))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}); set(l_57758, NM(195), t126583, SITE(85471)); t126583; });
return l_57758;
}
// branches 51792
Value w9220(const Call& c) { Globals& G = *now_; (void)c;     Value s2_57868 = c[0]; Value wide4_57869 = c[1]; 
Value l_57870 = Value(array());
Box* n3_57871 = box(Value(0.0));

(void)f9221(0.0, 0.0, ((num(({ const Value t126699[] = {s2_57868, Value(1.0)}; call(G.hash_29, undefined, t126699, uint32_t(2)); })) - 0.5) * 0.06), 0.3, 4.0, l_57870, wide4_57869, s2_57868, n3_57871);
double top2_57873 = num(({ const Value t126700 = global(NM(39), SITE(85513)); ({ Arr* t126701 = array(1); spread(t126701, ({ const Value t126702 = l_57870; ({ const Value t126703[] = {Value(function(w9222, "", 1, {}, 2))}; invoke(t126702, NM(41), SITE(85514), t126703, uint32_t(1)); }); })); const Value t126701r = invoke(t126700, NM(260), SITE(85515), t126701->a, uint32_t(t126701->n)); keep(t126701); t126701r; }); }));
return ({ const Value t126704 = l_57870; ({ const Value t126705[] = {Value(function(w9223, "", 1, {Value(top2_57873)}, 2))}; invoke(t126704, NM(41), SITE(85516), t126705, uint32_t(1)); }); });
}
// swisslake 57330
Value w9369(const Call& c) { Globals& G = *now_; (void)c;     Value sd_58775 = c[0]; Value X_58776 = c[1]; 
return Value((640.0 + (330.0 * num(({ const Value t129155[] = {sd_58775, Value(1422.0), Value((num(X_58776) / 3000.0))}; call(G.noise_30, undefined, t129155, uint32_t(3)); })))));
}
// has3 57363
Value w9378(const Call& c) { (void)c;     Value K_58830 = c[0]; Value k_58831 = c[1]; 
return ({ const Value t129205 = element(({ Value t129203 = get(K_58830, NM(351), SITE(86986)); element(t129203, get(K_58830, NM(352), SITE(86987))); }), k_58831); truthy(t129205) ? t129205 : element(({ Value t129204 = get(K_58830, NM(351), SITE(86988)); element(t129204, get(K_58830, NM(354), SITE(86989))); }), k_58831); });
}
// species 58525
Value w9505(const Call& c) { (void)c;     Value r_59359 = c[0]; 
return (less(r_59359, Value(0.4), 0) ? listed({TX(92), Value(10.0), Value(20.0)}) : (less(r_59359, Value(0.85), 0) ? listed({TX(72), Value(6.0), Value(12.0)}) : listed({TX(79), Value(1.2), Value(2.4)})));
}
// P24 58848
Value w9528(const Call& c) { (void)c;     Value t_59426 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(348)))), TX(24)) ? t_59426 : ({ const Value t130451[] = {t_59426}; construct(global(NM(348), SITE(87794)), t130451, uint32_t(1)); }));
}
// text 58895
Value w9539(const Call& c) { (void)c;   const Value m3_59434 = c.fn->held_()[0]; const Value K_59431 = c.fn->held_()[1]; const Value c2_59437 = c.fn->held_()[2]; const Value X_59438 = c.fn->held_()[3]; const Value Y_59439 = c.fn->held_()[4]; const Value x_59432 = c.fn->held_()[5]; const Value dir_59436 = c.fn->held_()[6]; const Value y_59433 = c.fn->held_()[7];  Value t_59463 = c[0]; Value a2_59464 = c[1]; Value b_59465 = c[2]; Value h4_59466 = c[3]; Value col_59467 = c[4]; Value t130504 = c[5]; if (t130504.undef()) t130504 = TX(34); Value al_59468 = t130504; Value t130505 = c[6]; if (t130505.undef()) t130505 = Value(700.0); Value w_59469 = t130505; 
if (((num(h4_59466) * num(m3_59434)) < 3.4)) {
return undefined;
}
(void)({ const Value t130508 = ({ const Value t130506 = K_59431; ({ const Value t130507[] = {Value((num(h4_59466) * num(m3_59434))), w_59469}; invoke(t130506, NM(255), SITE(87832), t130507, uint32_t(2)); }); }); set(c2_59437, NM(48), t130508, SITE(87833)); t130508; });
(void)({ const Value t130509 = al_59468; set(c2_59437, NM(52), t130509, SITE(87834)); t130509; });
(void)({ const Value t130510 = col_59467; set(c2_59437, NM(49), t130510, SITE(87835)); t130510; });
(void)({ const Value t130511 = c2_59437; ({ const Value t130512[] = {t_59463, f9533(a2_59464, x_59432, m3_59434, dir_59436), Value(f9534(b_59465, y_59433, m3_59434))}; invoke(t130511, NM(53), SITE(87836), t130512, uint32_t(3)); }); });
(void)({ const Value t130513 = TX(35); set(c2_59437, NM(52), t130513, SITE(87837)); t130513; });
return undefined;
}
// head3 59014
Value w9556(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59571 = c[0]; Value x_59572 = c[1]; Value y_59573 = c[2]; Value r_59574 = c[3]; Value n3_59575 = c[4]; 
Value l_59576 = Value(array());
{ double e_59577 = 0.0;
for (; less(Value(e_59577), n3_59575, 0); (e_59577 = (e_59577 + 1.0))) {
{
double a2_59578 = ({ double t130667 = (e_59577 / num(n3_59575)); (t130667 * G.TAU33_1723); }); double k_59579 = (num(r_59574) * ({ double t130669 = (truthy(double(i32(e_59577) & i32(1.0))) ? 0.8 : 1.04); (t130669 + (0.14 * (num(({ const Value t130668[] = {s2_59571, Value(e_59577), n3_59575}; call(G.hash_29, undefined, t130668, uint32_t(3)); })) - 0.5))); }));
(void)({ const Value t130670 = l_59576; ({ const Value t130671[] = {listed({add(x_59572, Value((std::cos(a2_59578) * k_59579))), Value(Jmax(0.02, num(add(y_59573, Value(((std::sin(a2_59578) * k_59579) * 0.8))))))})}; invoke(t130670, NM(5), SITE(87909), t130671, uint32_t(1)); }); });
}
} }
return l_59576;
}
// typeOf 61266
Value w9748(const Call& c) { (void)c;     Value K_60579 = c[0]; Value t_60580 = c[1]; 
return get(({ const Value t133399 = get(K_60579, NM(101), SITE(89603)); ({ const Value t133400[] = {Value((num(({ Value t133401 = get(t_60580, NM(64), SITE(89604)); add(t133401, get(t_60580, NM(65), SITE(89605))); })) / 2.0))}; invoke(t133399, NM(66), SITE(89606), t133400, uint32_t(1)); }); }), NM(68), SITE(89607));
}
// function 62678
Value w9845(const Call& c) { (void)c;   const Value a2_60953 = c.fn->held_()[0]; const Value b_60954 = c.fn->held_()[1]; const Value h4_60956 = c.fn->held_()[2];  Value __60957 = c[0]; Value e_60958 = c[1]; 
return listed({listed({({ Value t134081 = add(a2_60953, Value(0.9)); add(t134081, Value((num(e_60958) * 1.6))); }), Value((num(add(b_60954, h4_60956)) - 0.8))}), listed({({ Value t134082 = add(a2_60953, Value(0.9)); add(t134082, Value((num(e_60958) * 1.6))); }), Value((num(add(b_60954, h4_60956)) - 0.55))})});
}
// snowy6 63948
Value w9963(const Call& c) { (void)c;     Value K_61702 = c[0]; 
return Value(less(get(K_61702, NM(307), SITE(91342)), Value(0.4), 1));
}
// mascots 64379
Value w10020(const Call& c) { Globals& G = *now_; (void)c;     Value K_62016 = c[0]; Value q2_62017 = c[1]; Value T4_62018 = c[2]; 
if (less(get(get(K_62016, NM(102), SITE(91790)), NM(83), SITE(91791)), Value(0.3), 1)) {
return undefined;
}
Value P14_62019 = f92(K_62016, T4_62018, undefined); Value c2_62020 = ({ Value t136942 = listed({listed({Value(150.0), Value(90.0), Value(50.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(90.0), Value(130.0), Value(180.0)})}); element(t136942, Jmod(std::fabs(num(get(q2_62017, NM(92), SITE(91792)))), 3.0)); });
(void)({ const Value t136943 = P14_62019; ({ const Value t136944[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.75)), Value(1.2)}), listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.7)), Value(1.6)}), listed({Value((-0.25)), Value(1.2)}), listed({Value((-0.4)), Value(0.0)})}), c2_62020}; invoke(t136943, NM(211), SITE(91793), t136944, uint32_t(2)); }); });
(void)({ const Value t136945 = P14_62019; ({ const Value t136946[] = {Value((-1.0)), Value(1.95), Value(0.46), c2_62020}; invoke(t136945, NM(215), SITE(91794), t136946, uint32_t(4)); }); });
(void)({ const Value t136947 = P14_62019; ({ const Value t136948[] = {Value((-1.36)), Value(2.32), Value(0.17), c2_62020}; invoke(t136947, NM(215), SITE(91795), t136948, uint32_t(4)); }); });
(void)({ const Value t136949 = P14_62019; ({ const Value t136950[] = {Value((-0.64)), Value(2.32), Value(0.17), c2_62020}; invoke(t136949, NM(215), SITE(91796), t136950, uint32_t(4)); }); });
(void)({ const Value t136951 = P14_62019; ({ const Value t136952[] = {Value((-0.86)), Value(1.84), Value(0.2), Value(0.15), listed({Value(240.0), Value(220.0), Value(190.0)}), Value(false)}; invoke(t136951, NM(216), SITE(91797), t136952, uint32_t(6)); }); });
(void)({ const Value t136953 = P14_62019; ({ const Value t136954[] = {Value((-0.72)), Value(2.05), Value(0.05), listed({Value(30.0), Value(28.0), Value(30.0)}), Value(false)}; invoke(t136953, NM(215), SITE(91798), t136954, uint32_t(5)); }); });
(void)({ const Value t136955 = P14_62019; ({ const Value t136956[] = {Value(0.7), Value(0.0), Value(0.9), Value(1.7), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t136955, NM(212), SITE(91799), t136956, uint32_t(5)); }); });
(void)({ const Value t136957 = P14_62019; ({ const Value t136958[] = {Value(0.85), Value(1.7), Value(0.6), Value(0.5), listed({Value(196.0), Value(200.0), Value(204.0)})}; invoke(t136957, NM(212), SITE(91800), t136958, uint32_t(5)); }); });
(void)({ const Value t136959 = P14_62019; ({ const Value t136960[] = {Value(1.05), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t136959, NM(225), SITE(91801), t136960, uint32_t(6)); }); });
(void)({ const Value t136961 = P14_62019; ({ const Value t136962[] = {Value(1.28), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t136961, NM(225), SITE(91802), t136962, uint32_t(6)); }); });
(void)({ const Value t136963[] = {K_62016, q2_62017, Value(0.0), made(SHAPE(1617), {Value(0.7), Value(1.0), TX(950)})}; call(G.one4_1906, undefined, t136963, uint32_t(4)); });
(void)({ const Value t136964[] = {K_62016, q2_62017, Value(3.2), made(SHAPE(204), {TX(615), Value((-1.0))}), Value(1.0)}; call(G.one4_1906, undefined, t136964, uint32_t(5)); });
return undefined;
}
// lemonade 64467
Value w10029(const Call& c) { Globals& G = *now_; (void)c;     Value K_62068 = c[0]; Value q2_62069 = c[1]; Value T4_62070 = c[2]; 
Value P14_62071 = f92(K_62068, T4_62070, undefined);
if (truthy(({ const Value t137081[] = {K_62068}; call(G.out5_1903, undefined, t137081, uint32_t(1)); }))) {
(void)({ const Value t137082 = K_62068; ({ const Value t137083[] = {add(get(q2_62069, NM(64), SITE(91878)), Value(0.3)), add(get(q2_62069, NM(88), SITE(91879)), Value(0.5)), ({ const Value t137084[] = {K_62068, get(q2_62069, NM(92), SITE(91880)), made(SHAPE(1587), {Value(1.0), Value(0.78)})}; call(G.kids_285, undefined, t137084, uint32_t(3)); })}; invoke(t137082, NM(107), SITE(91881), t137083, uint32_t(3)); }); });
}
(void)({ const Value t137085 = P14_62071; ({ const Value t137086[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(0.95), listed({Value(236.0), Value(206.0), Value(84.0)})}; invoke(t137085, NM(212), SITE(91882), t137086, uint32_t(5)); }); });
(void)({ const Value t137087[] = {P14_62071, TX(7545), Value(0.0), Value(1.9), Value(0.34), listed({Value(90.0), Value(140.0), Value(90.0)}), Value(0.95)}; call(G.board4_1912, undefined, t137087, uint32_t(7)); });
(void)({ const Value t137088 = P14_62071; ({ const Value t137089[] = {Value((-0.6)), Value(0.95), Value(0.34), Value(0.45), listed({Value(240.0), Value(226.0), Value(130.0)})}; invoke(t137088, NM(223), SITE(91883), t137089, uint32_t(5)); }); });
if (!truthy(({ const Value t137090[] = {K_62068}; call(G.out5_1903, undefined, t137090, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t137091 = K_62068; ({ const Value t137092[] = {Value((num(get(q2_62069, NM(64), SITE(91884))) - 1.5)), get(q2_62069, NM(88), SITE(91885)), ({ const Value t137093[] = {K_62068, add(get(q2_62069, NM(92), SITE(91886)), Value(1.0)), made(SHAPE(1246), {Value(1.0), TX(950)})}; call(G.kids_285, undefined, t137093, uint32_t(3)); })}; invoke(t137091, NM(107), SITE(91887), t137092, uint32_t(3)); }); });
(void)({ const Value t137094[] = {K_62068, q2_62069, Value(1.9), made(SHAPE(181), {Value((-1.0)), TX(614)})}; call(G.one4_1906, undefined, t137094, uint32_t(4)); });
return undefined;
}
// prairiedogs 64944
Value w10083(const Call& c) { Globals& G = *now_; (void)c;     Value K_62352 = c[0]; Value q2_62353 = c[1]; Value T4_62354 = c[2]; 
Value P14_62355 = f92(K_62352, T4_62354, undefined); Value hide_62356 = ({ const Value t137812[] = {Value(std::sin(num(({ double t137813 = (num(get(K_62352, NM(105), SITE(92310))) * 0.17); add(Value(t137813), get(q2_62353, NM(92), SITE(92311))); })))), Value(0.86), Value(0.95)}; call(G.ease_28, undefined, t137812, uint32_t(3)); });
{ double e_62357 = 0.0;
for (; (e_62357 < 6.0); (e_62357 = (e_62357 + 1.0))) {
{
Value a2_62358 = ({ double t137817 = ((e_62357 - 2.5) * 1.7); add(Value(t137817), ({ const Value t137815 = T4_62354; ({ const Value t137816[] = {Value(e_62357)}; invoke(t137815, NM(108), SITE(92312), t137816, uint32_t(1)); }); })); }); bool up6_62359 = (std::sin(({ double t137818 = (num(get(K_62352, NM(105), SITE(92313))) * 0.3); (t137818 + (e_62357 * 2.0)); })) > 0.3);
(void)({ const Value t137819 = P14_62355; ({ const Value t137820[] = {listed({listed({Value((num(a2_62358) - 0.6)), Value(0.0)}), listed({Value((num(a2_62358) - 0.25)), Value(0.2)}), listed({add(a2_62358, Value(0.25)), Value(0.2)}), listed({add(a2_62358, Value(0.6)), Value(0.0)})}), ({ const Value t137821 = K_62352; ({ const Value t137822[] = {({ const Value t137823 = get(K_62352, NM(154), SITE(92314)); ({ const Value t137824[] = {listed({Value(190.0), Value(152.0), Value(118.0)})}; invoke(t137823, NM(237), SITE(92315), t137824, uint32_t(1)); }); }), Value(0.5)}; invoke(t137821, NM(253), SITE(92316), t137822, uint32_t(2)); }); })}; invoke(t137819, NM(211), SITE(92317), t137820, uint32_t(2)); }); });
if ((less(hide_62356, Value(0.5), 0) || (e_62357 == 1.0))) {
(void)({ const Value t137825 = K_62352; ({ const Value t137826[] = {((up6_62359 || (e_62357 == 1.0)) ? TX(6280) : TX(732)), add(add(get(q2_62353, NM(64), SITE(92318)), a2_62358), Value(0.1)), get(q2_62353, NM(88), SITE(92319)), made(SHAPE(1644), {Value((truthy(double(i32(e_62357) & i32(1.0))) ? 1.0 : (-1.0))), TX(7596), Value(0.72), Value(({ Value t137829 = element(({ const Value t137827 = T4_62354; ({ const Value t137828[] = {add(get(q2_62353, NM(64), SITE(92320)), a2_62358)}; invoke(t137827, NM(6), SITE(92321), t137828, uint32_t(1)); }); }), 1.0); (num(t137829) - (0.14 * num(get(T4_62354, NM(200), SITE(92322))))); }))})}; invoke(t137825, NM(928), SITE(92323), t137826, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// outlets 65634
Value w10151(const Call& c) { Globals& G = *now_; (void)c;     Value K_62804 = c[0]; Value i_62805 = c[1]; Value T4_62806 = c[2]; 
Value P14_62807 = ({ const Value t139063[] = {K_62804, T4_62806}; call(G.kit4_1922, undefined, t139063, uint32_t(2)); }); Value q2_62808 = listed({listed({Value(226.0), Value(204.0), Value(170.0)}), listed({Value(206.0), Value(172.0), Value(136.0)}), listed({Value(214.0), Value(190.0), Value(158.0)})});
{ double e_62809 = 0.0;
for (; (e_62809 < 6.0); (e_62809 = (e_62809 + 1.0))) {
{
double a2_62810 = ((-48.0) + (e_62809 * 16.0)); double h4_62811 = (6.0 + (2.0 * num(({ const Value t139065[] = {get(i_62805, NM(86), SITE(93075)), Value(e_62809)}; call(G.hash_29, undefined, t139065, uint32_t(2)); }))));
(void)({ const Value t139066 = P14_62807; ({ const Value t139067[] = {Value(a2_62810), Value((-3.0)), Value(16.0), Value((h4_62811 + 3.0)), element(q2_62808, Jmod(e_62809, 3.0))}; invoke(t139066, NM(212), SITE(93076), t139067, uint32_t(5)); }); });
(void)({ const Value t139068 = P14_62807; ({ const Value t139069[] = {Value((a2_62810 - 0.3)), Value(h4_62811), Value(16.6), Value(0.8), listed({Value(176.0), Value(132.0), Value(100.0)})}; invoke(t139068, NM(212), SITE(93077), t139069, uint32_t(5)); }); });
(void)({ const Value t139070 = P14_62807; ({ const Value t139071[] = {Value((a2_62810 + 1.4)), Value(0.8), Value(3.0), Value(1.0), Value(4.6), Value(0.0), Value(3.6), Value(2.6), ({ Value t139072 = get(i_62805, NM(86), SITE(93078)); add(t139072, Value(e_62809)); }), made(SHAPE(420), {Value(1.0), Value(0.8)})}; invoke(t139070, NM(222), SITE(93079), t139071, uint32_t(10)); }); });
(void)({ const Value t139073 = P14_62807; ({ const Value t139074[] = {({ Value t139076 = listed({TX(7623), TX(7624), TX(7625), TX(2065), TX(7626), TX(7627)}); element(t139076, Jmod(num(({ double t139075 = e_62809; add(Value(t139075), get(i_62805, NM(86), SITE(93080))); })), 6.0)); }), Value((a2_62810 + 8.0)), Value((h4_62811 - 1.7)), Value(1.3), listed({Value(120.0), Value(60.0), Value(50.0)})}; invoke(t139073, NM(60), SITE(93081), t139074, uint32_t(5)); }); });
}
} }
(void)({ const Value t139077 = P14_62807; ({ const Value t139078[] = {Value((-6.0)), Value((-3.0)), Value(9.0), Value(15.0), listed({Value(214.0), Value(176.0), Value(136.0)})}; invoke(t139077, NM(212), SITE(93082), t139078, uint32_t(5)); }); });
(void)({ const Value t139079 = P14_62807; ({ const Value t139080[] = {listed({listed({Value((-7.0)), Value(12.0)}), listed({Value((-1.5)), Value(15.6)}), listed({Value(4.0), Value(12.0)})}), ({ const Value t139081 = P14_62807; ({ const Value t139082[] = {listed({Value(172.0), Value(104.0), Value(80.0)})}; invoke(t139081, NM(217), SITE(93083), t139082, uint32_t(1)); }); })}; invoke(t139079, NM(211), SITE(93084), t139080, uint32_t(2)); }); });
for (Walk t139083(listed({listed({Value((-34.0)), TX(2041), TX(1948)}), listed({Value((-27.0)), TX(1944), TX(349), Value((-1.0))}), listed({Value((-14.0)), TX(1275), TX(7132)}), listed({Value(8.0), TX(937), TX(352)}), listed({Value(16.0), TX(2041), TX(1945), Value((-1.0))}), listed({Value(30.0), TX(1944), TX(6309)})})); t139083.next();) { const Value t139084 = listOf(t139083.now()); Value d_62812 = element(t139084, 0.0); Value k_62813 = element(t139084, 1.0); Value paint4_62814 = element(t139084, 2.0); Value dir_62815 = element(t139084, 3.0);
(void)({ const Value t139085 = K_62804; ({ const Value t139086[] = {made(SHAPE(430), {k_62813, add(get(i_62805, NM(64), SITE(93085)), d_62812), ({ const Value t139087 = dir_62815; truthy(t139087) ? t139087 : Value(1.0); }), Value(0.0), Value(4.7), paint4_62814, Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_62805, NM(88), SITE(93086))) - 1.0)), Value(function(w10152, "", 1, {K_62804, i_62805}, 2))}; invoke(t139085, NM(1455), SITE(93087), t139086, uint32_t(3)); }); });
}
for (Walk t139088(listed({Value((-44.0)), Value((-20.0)), Value(22.0), Value(44.0)})); t139088.next();) { Value a2_62817 = t139088.now();
(void)({ const Value t139089[] = {P14_62807, a2_62817, Value((-2.7)), Value(9.0), Value(double(i32(num(a2_62817)) & i32(15.0)))}; call(G.palm_1614, undefined, t139089, uint32_t(5)); });
}
return undefined;
}
// rafts 65807
Value w10168(const Call& c) { Globals& G = *now_; (void)c;     Value K_62918 = c[0]; Value q2_62919 = c[1]; Value T4_62920 = c[2]; 
Value R3_62921 = ({ const Value t139385 = get(({ Value t139383 = get(K_62918, NM(351), SITE(93277)); element(t139383, get(K_62918, NM(352), SITE(93278))); }), NM(400), SITE(93279)); truthy(t139385) ? t139385 : get(({ Value t139384 = get(K_62918, NM(351), SITE(93280)); element(t139384, get(K_62918, NM(354), SITE(93281))); }), NM(400), SITE(93282)); });
if (!truthy(R3_62921)) {
return undefined;
}
{ double b_62922 = 0.0;
for (; (b_62922 < 2.0); (b_62922 = (b_62922 + 1.0))) {
{
Value x_62923 = ({ double t139391 = ({ double t139387 = (num(get(q2_62919, NM(64), SITE(93283))) - 60.0); (t139387 + (b_62922 * 13.0)); }); add(Value(t139391), ({ const Value t139388[] = {K_62918, Value(460.0), Value(2.2), ({ const Value t139389 = T4_62920; ({ const Value t139390[] = {Value(1.0)}; invoke(t139389, NM(108), SITE(93284), t139390, uint32_t(1)); }); }), Value(1.0)}; call(G.run_282, undefined, t139388, uint32_t(5)); })); }); Value z_62924 = ({ Value t139392 = get(q2_62919, NM(88), SITE(93285)); add(t139392, Value((b_62922 * 5.0))); }); double m3_62925 = ({ Value t139393 = get(K_62918, NM(166), SITE(93286)); (num(t139393) / num(add(z_62924, get(K_62918, NM(257), SITE(93287))))); }); Value X_62926 = ({ const Value t139394 = K_62918; ({ const Value t139395[] = {x_62923, z_62924}; invoke(t139394, NM(268), SITE(93288), t139395, uint32_t(2)); }); });
if (((({ Value t139398 = ({ const Value t139396 = get(K_62918, NM(63), SITE(93289)); ({ const Value t139397[] = {x_62923, z_62924}; invoke(t139396, NM(6), SITE(93290), t139397, uint32_t(2)); }); }); less(t139398, Value((num(get(R3_62921, NM(401), SITE(93291))) - 0.5)), 1); }) || less(X_62926, Value((num(get(get(K_62918, NM(212), SITE(93292)), NM(0), SITE(93293))) - 90.0)), 0)) || less(X_62926, add(get(K_62918, NM(272), SITE(93294)), Value(90.0)), 1))) {
continue;
}
double w_62927 = ({ double t139399 = (num(get(K_62918, NM(105), SITE(93295))) * 1.5); (t139399 + (b_62922 * 2.0)); }); Value P14_62928 = ({ const Value t139400 = global(NM(2), SITE(93296)); ({ const Value t139401[] = {f92(K_62918, ({ Obj* t139402 = object(4); copyInto(t139402, T4_62920); t139402->put(NM(0), X_62926); t139402->put(NM(33), ({ const Value t139403 = K_62918; ({ const Value t139404[] = {add(get(R3_62921, NM(401), SITE(93297)), Value((0.14 * std::sin(w_62927)))), z_62924}; invoke(t139403, NM(269), SITE(93298), t139404, uint32_t(2)); }); })); t139402->put(NM(200), Value(m3_62925)); Value{t139402}; }), undefined), made(SHAPE(414), {K_62918})}; invoke(t139400, NM(406), SITE(93299), t139401, uint32_t(2)); }); }); Value c2_62929 = ({ const Value t139407 = ({ Value t139406 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(70.0), Value(108.0), Value(156.0)}), listed({Value(206.0), Value(168.0), Value(64.0)})}); element(t139406, double(i32(Jmod(num(({ Value t139405 = get(q2_62919, NM(92), SITE(93300)); add(t139405, Value(b_62922)); })), 3.0)) & i32(3.0))); }); truthy(t139407) ? t139407 : listed({Value(150.0), Value(156.0), Value(160.0)}); });
(void)({ const Value t139408 = P14_62928; ({ const Value t139409[] = {listed({listed({Value((-2.8)), Value(0.0)}), listed({Value((-3.1)), Value(0.8)}), listed({Value((-2.4)), Value(0.95)}), listed({Value(2.4), Value(0.95)}), listed({Value(3.1), Value(0.8)}), listed({Value(2.8), Value(0.0)})}), c2_62929}; invoke(t139408, NM(211), SITE(93301), t139409, uint32_t(2)); }); });
(void)({ const Value t139410 = P14_62928; ({ const Value t139411[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value((-2.6)), Value(0.1)})}), listed({listed({Value(0.2), Value(1.2)}), listed({Value(2.6), Value(0.1)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.2)}; invoke(t139410, NM(213), SITE(93302), t139411, uint32_t(3)); }); });
for (Walk t139412(listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(1.2), Value(0.0)}), listed({Value(1.9), Value(0.0)})})); t139412.next();) { const Value t139413 = listOf(t139412.now()); Value a2_62930 = element(t139413, 0.0); Value o_62931 = element(t139413, 1.0);
{
(void)({ const Value t139414 = P14_62928; ({ const Value t139415[] = {Value((num(a2_62930) - 0.22)), Value(0.9), Value(0.44), Value(0.62), (truthy(o_62931) ? listed({Value(230.0), Value(196.0), Value(70.0)}) : listed({Value(206.0), Value(62.0), Value(48.0)})), Value(false)}; invoke(t139414, NM(212), SITE(93303), t139415, uint32_t(6)); }); });
(void)({ const Value t139416 = P14_62928; ({ const Value t139417[] = {a2_62930, Value(1.72), Value(0.17), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t139416, NM(215), SITE(93304), t139417, uint32_t(5)); }); });
(void)({ const Value t139418 = P14_62928; ({ const Value t139419[] = {Value((num(a2_62930) - 0.2)), Value(1.78), Value(0.4), Value(0.12), (truthy(o_62931) ? listed({Value(214.0), Value(200.0), Value(160.0)}) : listed({Value(230.0), Value(230.0), Value(224.0)})), Value(false)}; invoke(t139418, NM(212), SITE(93305), t139419, uint32_t(6)); }); });
}
}
(void)({ const Value t139420 = P14_62928; ({ const Value t139421[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-6.0)), Value((-0.1))})}), listed({listed({Value(3.2), Value(0.1)}), listed({Value(4.4), Value(0.0)})})}), ({ const Value t139422 = K_62918; ({ const Value t139423[] = {({ const Value t139424 = K_62918; ({ const Value t139425[] = {get(get(K_62918, NM(154), SITE(93306)), NM(63), SITE(93307)), G.WHITE2_275, Value((0.5 * num(get(get(K_62918, NM(154), SITE(93308)), NM(231), SITE(93309)))))}; invoke(t139424, NM(199), SITE(93310), t139425, uint32_t(3)); }); }), Value(0.5)}; invoke(t139422, NM(198), SITE(93311), t139423, uint32_t(2)); }); }), Value(1.0)}; invoke(t139420, NM(213), SITE(93312), t139421, uint32_t(3)); }); });
}
} }
return undefined;
}
// h4 66511
Value f10201(double n4_63036, Value s2_63029) { Globals& G = *now_; 
return ({ const Value t139521[] = {s2_63029, Value(n4_63036)}; call(G.hash_29, undefined, t139521, uint32_t(2)); });
}
// kudus 67123
Value w10307(const Call& c) { Globals& G = *now_; (void)c;     Value K_63472 = c[0]; Value q2_63473 = c[1]; Value T4_63474 = c[2]; 
(void)({ Value t140125 = ({ const Value t140124[] = {T4_63474, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2000, undefined, t140124, uint32_t(4)); }); f2532(K_63472, q2_63473, T4_63474, TX(7674), t140125, 14.0, made(SHAPE(1672), {Value(function(w10308, "each", 1, {}, 2)), Value(0.0)})); });
return undefined;
}
// bigfive 67473
Value w10362(const Call& c) { (void)c;     Value K_63743 = c[0]; Value q2_63744 = c[1]; Value T4_63745 = c[2]; 
Value l_63746 = ({ Value t141007 = listed({listed({TX(1032), Value(1.0)}), listed({TX(1335), Value(1.0)}), listed({TX(1336), Value(3.0)}), listed({TX(866), Value(2.0)}), listed({TX(7674), Value(2.0)})}); element(t141007, double(i32((num(({ const Value t141005 = T4_63745; ({ const Value t141006[] = {Value(1.0)}; invoke(t141005, NM(108), SITE(94149), t141006, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); });
(void)({ Value t141009 = ({ Obj* t141008 = object(2); copyInto(t141008, q2_63744); t141008->put(NM(88), Value(Jmax(num(get(q2_63744, NM(88), SITE(94150))), 41.0))); Value{t141008}; }); Value t141010 = element(l_63746, 0.0); Value t141011 = element(l_63746, 1.0); f2532(K_63743, t141009, T4_63745, t141010, t141011, 9.0, made(SHAPE(1689), {Value(0.0), Value(1.0)})); });
return undefined;
}
// function 68075
Value w10435(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64129 = c.fn->held_()[0]; const Value i_64130 = c.fn->held_()[1]; const Value T4_64131 = c.fn->held_()[2];   
double u_64141 = (num(get(K_64129, NM(105), SITE(94991))) * 0.12); double bx2_64142 = ((24.0 * num(({ const Value t142188[] = {get(i_64130, NM(86), SITE(94992)), Value(5.0), Value(u_64141)}; call(G.noise_30, undefined, t142188, uint32_t(3)); }))) * 1.5); double bz_64143 = (4.0 * num(({ const Value t142189[] = {get(i_64130, NM(86), SITE(94993)), Value(6.0), Value(u_64141)}; call(G.noise_30, undefined, t142189, uint32_t(3)); })));
{ double j_64144 = 0.0;
for (; (j_64144 < 13.0); (j_64144 = (j_64144 + 1.0))) {
{
bool keep4_64145 = (j_64144 < 2.0); double X_64146 = (keep4_64145 ? (truthy(j_64144) ? 30.0 : (-30.0)) : ({ double t142196 = ({ double t142193 = (bx2_64142 * (0.35 + (0.06 * j_64144))); (t142193 + ({ double t142192 = ((j_64144 - 7.0) * 4.0); (t142192 * (1.0 - (0.2 * std::fabs(num(({ const Value t142191[] = {Value(j_64144), Value(7.0), Value(u_64141)}; call(G.noise_30, undefined, t142191, uint32_t(3)); })))))); })); }); (t142196 + (3.0 * num(({ const Value t142194[] = {({ Value t142195 = get(i_64130, NM(86), SITE(94994)); add(t142195, Value(j_64144)); }), Value(8.0), Value((u_64141 * 2.4))}; call(G.noise_30, undefined, t142194, uint32_t(3)); })))); })); Value z_64147 = ({ Value t142197 = add(add(get(i_64130, NM(88), SITE(94995)), Value(3.0)), Value(bz_64143)); add(t142197, Value(((Jmod(j_64144, 5.0) - 2.0) * 2.0))); }); double d_64148 = ((X_64146 < bx2_64142) ? 1.0 : (-1.0));
if ((keep4_64145 || (std::fabs(X_64146) < 33.0))) {
(void)({ const Value t142198 = K_64129; ({ const Value t142199[] = {add(get(i_64130, NM(64), SITE(94996)), Value(X_64146)), z_64147, ({ Obj* t142200 = object(5); copyInto(t142200, ({ const Value t142201 = K_64129; ({ const Value t142202[] = {Value(Jmod(num(({ Value t142203 = get(i_64130, NM(86), SITE(94997)); add(t142203, Value(j_64144)); })), 53.0))}; invoke(t142201, NM(330), SITE(94998), t142202, uint32_t(1)); }); })); t142200->put(NM(112), (truthy(double(i32(j_64144) & i32(1.0))) ? TX(7727) : TX(7728))); t142200->put(NM(117), Value(0.86)); t142200->put(NM(96), Value(d_64148)); t142200->put(NM(93), (keep4_64145 ? ({ 0.0; undefined; }) : Value(({ double t142204 = (num(get(K_64129, NM(105), SITE(94999))) * 7.0); (t142204 + j_64144); })))); Value{t142200}; })}; invoke(t142198, NM(107), SITE(95000), t142199, uint32_t(3)); }); });
}
}
} }
{
Value P14_64149 = ({ const Value t142205[] = {K_64129, add(get(i_64130, NM(64), SITE(95001)), Value(bx2_64142)), add(add(get(i_64130, NM(88), SITE(95002)), Value(3.0)), Value(bz_64143)), get(T4_64131, NM(204), SITE(95003))}; call(G.spot_1993, undefined, t142205, uint32_t(4)); });
(void)({ const Value t142206 = P14_64149; ({ const Value t142207[] = {Value(0.0), Value((0.15 + (std::fabs(num(({ const Value t142208[] = {get(i_64130, NM(86), SITE(95004)), Value(9.0), Value((u_64141 * 5.0))}; call(G.noise_30, undefined, t142208, uint32_t(3)); }))) * 2.0))), Value(0.14), ({ const Value t142209 = T4_64131; ({ const Value t142210[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t142209, NM(206), SITE(95005), t142210, uint32_t(1)); }); }), Value(true)}; invoke(t142206, NM(215), SITE(95006), t142207, uint32_t(5)); }); });
}
{ double j_64150 = 0.0;
for (; (j_64150 < 9.0); (j_64150 = (j_64150 + 1.0))) {
(void)({ const Value t142212 = K_64129; ({ const Value t142213[] = {Value(({ double t142217 = ({ double t142214 = (num(get(i_64130, NM(64), SITE(95007))) - 26.0); (t142214 + (j_64150 * 6.2)); }); (t142217 + (num(({ const Value t142215 = T4_64131; ({ const Value t142216[] = {Value((j_64150 + 20.0))}; invoke(t142215, NM(108), SITE(95008), t142216, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_64130, NM(88), SITE(95009))) - 7.0)), ({ Obj* t142218 = object(2); copyInto(t142218, ({ const Value t142219 = K_64129; ({ const Value t142220[] = {Value(Jmod(num(({ Value t142221 = get(i_64130, NM(86), SITE(95010)); add(t142221, Value(j_64150)); })), 61.0))}; invoke(t142219, NM(330), SITE(95011), t142220, uint32_t(1)); }); })); t142218->put(NM(95), (truthy(Jmod(j_64150, 3.0)) ? TX(51) : TX(857))); Value{t142218}; })}; invoke(t142212, NM(107), SITE(95012), t142213, uint32_t(3)); }); });
} }
return undefined;
}
// oldstation 68267
Value w10449(const Call& c) { Globals& G = *now_; (void)c;     Value K_64259 = c[0]; Value i_64260 = c[1]; Value T4_64261 = c[2]; 
if (!truthy(({ const Value t142567[] = {K_64259, i_64260, Value((-18.0)), Value(18.0)}; call(G.wide2_2020, undefined, t142567, uint32_t(4)); }))) {
return undefined;
}
Value P14_64262 = ({ const Value t142568[] = {K_64259, i_64260, T4_64261}; call(G.at5_2019, undefined, t142568, uint32_t(3)); }); Value wall4_64263 = ({ const Value t142569 = T4_64261; ({ const Value t142570[] = {listed({Value(214.0), Value(178.0), Value(138.0)})}; invoke(t142569, NM(206), SITE(95237), t142570, uint32_t(1)); }); }); Value rail3_64264 = ({ const Value t142571 = T4_64261; ({ const Value t142572[] = {listed({Value(122.0), Value(82.0), Value(64.0)})}; invoke(t142571, NM(206), SITE(95238), t142572, uint32_t(1)); }); });
(void)({ const Value t142573 = P14_64262; ({ const Value t142574[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.8), wall4_64263}; invoke(t142573, NM(212), SITE(95239), t142574, uint32_t(5)); }); });
(void)({ const Value t142575 = P14_64262; ({ const Value t142576[] = {listed({listed({Value((-7.6)), Value(3.7)}), listed({Value((-5.8)), Value(6.0)}), listed({Value(1.0), Value(6.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(2.6), Value(5.8)}), listed({Value(5.8), Value(6.0)}), listed({Value(7.6), Value(3.7)})}), ({ const Value t142577 = T4_64261; ({ const Value t142578[] = {listed({Value(150.0), Value(92.0), Value(72.0)})}; invoke(t142577, NM(206), SITE(95240), t142578, uint32_t(1)); }); })}; invoke(t142575, NM(211), SITE(95241), t142576, uint32_t(2)); }); });
for (Walk t142579(listed({Value((-5.6)), Value((-2.8)), Value(3.2)})); t142579.next();) { Value a2_64265 = t142579.now();
(void)({ const Value t142580 = P14_64262; ({ const Value t142581[] = {listed({listed({a2_64265, Value(0.8)}), listed({a2_64265, Value(2.3)}), listed({add(a2_64265, Value(0.55)), Value(2.7)}), listed({add(a2_64265, Value(1.1)), Value(2.3)}), listed({add(a2_64265, Value(1.1)), Value(0.8)})}), ({ const Value t142582 = T4_64261; ({ const Value t142583[] = {listed({Value(58.0), Value(48.0), Value(46.0)})}; invoke(t142582, NM(206), SITE(95242), t142583, uint32_t(1)); }); })}; invoke(t142580, NM(211), SITE(95243), t142581, uint32_t(2)); }); });
}
(void)({ const Value t142584 = P14_64262; ({ const Value t142585[] = {Value(0.2), Value(0.0), Value(1.4), Value(2.5), ({ const Value t142586 = T4_64261; ({ const Value t142587[] = {listed({Value(50.0), Value(42.0), Value(40.0)})}; invoke(t142586, NM(206), SITE(95244), t142587, uint32_t(1)); }); })}; invoke(t142584, NM(212), SITE(95245), t142585, uint32_t(5)); }); });
(void)({ const Value t142588 = P14_64262; ({ const Value t142589[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-5.0)), Value(1.1)}), listed({Value((-2.0)), Value(0.7)}), listed({Value(0.2), Value(1.0)}), listed({Value(1.9), Value(0.5)}), listed({Value(5.0), Value(0.0)})}), ({ const Value t142590 = K_64259; ({ const Value t142591[] = {({ const Value t142592 = K_64259; ({ const Value t142593[] = {get(i_64260, NM(88), SITE(95246)), ({ const Value t142594 = get(K_64259, NM(154), SITE(95247)); ({ const Value t142595[] = {listed({Value(210.0), Value(158.0), Value(114.0)})}; invoke(t142594, NM(237), SITE(95248), t142595, uint32_t(1)); }); })}; invoke(t142592, NM(256), SITE(95249), t142593, uint32_t(2)); }); })}; invoke(t142590, NM(198), SITE(95250), t142591, uint32_t(1)); }); })}; invoke(t142588, NM(211), SITE(95251), t142589, uint32_t(2)); }); });
(void)({ const Value t142596 = P14_64262; ({ const Value t142597[] = {listed({listed({listed({Value(9.4), Value(0.0)}), listed({Value(9.4), Value(1.9)})}), listed({listed({Value(13.0), Value(0.0)}), listed({Value(13.0), Value(1.9)})})}), get(T4_64261, NM(204), SITE(95252)), Value(1.3)}; invoke(t142596, NM(213), SITE(95253), t142597, uint32_t(3)); }); });
(void)({ const Value t142598 = P14_64262; ({ const Value t142599[] = {Value(9.0), Value(1.2), Value(4.4), Value(1.0), ({ const Value t142600 = T4_64261; ({ const Value t142601[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t142600, NM(206), SITE(95254), t142601, uint32_t(1)); }); })}; invoke(t142598, NM(212), SITE(95255), t142599, uint32_t(5)); }); });
(void)({ const Value t142602 = P14_64262; ({ const Value t142603[] = {({ Value t142604 = listed({TX(7734), TX(7735), TX(7736), TX(7737)}); element(t142604, Jmod(num(get(i_64260, NM(86), SITE(95256))), 4.0)); }), Value(11.2), Value(1.5), Value(0.52), ({ const Value t142605 = K_64259; ({ const Value t142606[] = {G.BLACK9_1989, Value(0.8)}; invoke(t142605, NM(198), SITE(95257), t142606, uint32_t(2)); }); })}; invoke(t142602, NM(60), SITE(95258), t142603, uint32_t(5)); }); });
(void)({ const Value t142607 = P14_64262; ({ const Value t142608[] = {listed({listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-12.6)), Value(5.6)})}), listed({listed({Value((-12.6)), Value(5.4)}), listed({Value((-10.8)), Value(4.6)})})}), rail3_64264, Value(Jmax(1.4, (0.14 * num(get(P14_64262, NM(200), SITE(95259))))))}; invoke(t142607, NM(213), SITE(95260), t142608, uint32_t(3)); }); });
(void)({ const Value t142609 = P14_64262; ({ const Value t142610[] = {listed({listed({listed({Value((-18.0)), Value(0.12)}), listed({Value(18.0), Value(0.12)})})}), rail3_64264, Value(1.4)}; invoke(t142609, NM(213), SITE(95261), t142610, uint32_t(3)); }); });
(void)({ const Value t142611[] = {K_64259, ({ const Value t142612[] = {K_64259, get(i_64260, NM(86), SITE(95262)), Value(0.0)}; call(G.day10_1982, undefined, t142612, uint32_t(3)); }), Value(function(w10450, "", 0, {K_64259, i_64260}, 2))}; call(G.show_1984, undefined, t142611, uint32_t(3)); });
return undefined;
}
// up6 68866
Value f10481(Value X_64429, Value z_64430, Value go4_64431, Value c2_64419, Value K_64413, Value i_64414) { 
(void)({ const Value t143096 = c2_64419; invoke(t143096, NM(54), SITE(95585), nullptr, uint32_t(0)); });
(void)({ const Value t143097 = c2_64419; ({ const Value t143098[] = {Value(0.0), Value(f10480(X_64429, z_64430, K_64413, i_64414))}; invoke(t143097, NM(165), SITE(95586), t143098, uint32_t(2)); }); });
(void)call(go4_64431, undefined, nullptr, uint32_t(0));
(void)({ const Value t143099 = c2_64419; invoke(t143099, NM(61), SITE(95587), nullptr, uint32_t(0)); });
return undefined;
}
// function 68874
Value w10487(const Call& c) { (void)c;   const Value K_64413 = c.fn->held_()[0]; const Value i_64414 = c.fn->held_()[1];   
return ({ const Value t143106 = get(K_64413, NM(101), SITE(95591)); ({ const Value t143107[] = {get(i_64414, NM(64), SITE(95592))}; invoke(t143106, NM(344), SITE(95593), t143107, uint32_t(1)); }); });
}
// function 69183
Value w10532(const Call& c) { (void)c;   const Value K_64569 = c.fn->held_()[0]; const Value S37_64566 = c.fn->held_()[1];   
(void)({ const Value t143477 = K_64569; ({ const Value t143478[] = {add(get(S37_64566, NM(90), SITE(95808)), Value(0.1)), add(get(S37_64566, NM(88), SITE(95809)), Value(0.5)), ({ Obj* t143479 = object(3); copyInto(t143479, ({ const Value t143480 = K_64569; ({ const Value t143481[] = {Value(double(i32(num(get(S37_64566, NM(92), SITE(95810)))) & i32(1023.0)))}; invoke(t143480, NM(330), SITE(95811), t143481, uint32_t(1)); }); })); t143479->put(NM(33), Value(0.0)); t143479->put(NM(96), Value(1.0)); Value{t143479}; })}; invoke(t143477, NM(107), SITE(95812), t143478, uint32_t(3)); }); });
(void)({ const Value t143482 = K_64569; ({ const Value t143483[] = {add(get(S37_64566, NM(90), SITE(95813)), Value(1.9)), Value((num(get(S37_64566, NM(88), SITE(95814))) - 0.6)), ({ Obj* t143484 = object(3); copyInto(t143484, ({ const Value t143485 = K_64569; ({ const Value t143486[] = {Value(double(i32(num(add(get(S37_64566, NM(92), SITE(95815)), Value(5.0)))) & i32(1023.0)))}; invoke(t143485, NM(330), SITE(95816), t143486, uint32_t(1)); }); })); t143484->put(NM(95), TX(49)); t143484->put(NM(96), Value((-1.0))); Value{t143484}; })}; invoke(t143482, NM(107), SITE(95817), t143483, uint32_t(3)); }); });
return undefined;
}
// lampRow 70554
Value w10638(const Call& c) { Globals& G = *now_; (void)c;     Value K_65027 = c[0]; Value P14_65028 = c[1]; Value l_65029 = c[2]; Value q2_65030 = c[3]; Value t144508 = c[4]; if (t144508.undef()) t144508 = Value(1.0); Value a2_65031 = t144508; Value t144509 = c[5]; if (t144509.undef()) t144509 = Value(0.9); Value r_65032 = t144509; 
Value n3_65033 = get(get(K_65027, NM(154), SITE(96389)), NM(189), SITE(96390));
if (less(n3_65033, Value(0.01), 0)) {
return undefined;
}
const Value t144510 = K_65027; needObject(t144510); Value c2_65034 = get(t144510, NM(110), SITE(96391)); Value w_65035 = ({ const Value t144511[] = {Value((0.14 * num(get(P14_65028, NM(200), SITE(96392))))), Value(1.2), Value(2.6)}; call(G.clamp_25, undefined, t144511, uint32_t(3)); });
for (Walk t144512(l_65029); t144512.next();) { const Value t144513 = listOf(t144512.now()); Value x_65036 = element(t144513, 0.0); Value y_65037 = element(t144513, 1.0);
{
if (truthy(r_65032)) {
(void)({ const Value t144514[] = {K_65027, ({ const Value t144515 = P14_65028; ({ const Value t144516[] = {x_65036}; invoke(t144515, NM(90), SITE(96393), t144516, uint32_t(1)); }); }), ({ const Value t144517 = P14_65028; ({ const Value t144518[] = {y_65037}; invoke(t144517, NM(207), SITE(96394), t144518, uint32_t(1)); }); }), Value(((num(r_65032) * num(get(P14_65028, NM(200), SITE(96395)))) + 3.0)), q2_65030, Value(((0.32 * num(n3_65033)) * num(a2_65031)))}; call(G.glow2_2080, undefined, t144514, uint32_t(6)); });
}
(void)({ const Value t144523 = ({ const Value t144519 = K_65027; ({ const Value t144520[] = {({ const Value t144521 = K_65027; ({ const Value t144522[] = {q2_65030, G.WHITE12_2069, Value(0.3)}; invoke(t144521, NM(199), SITE(96396), t144522, uint32_t(3)); }); }), Value((num(n3_65033) * num(a2_65031)))}; invoke(t144519, NM(198), SITE(96397), t144520, uint32_t(2)); }); }); set(c2_65034, NM(49), t144523, SITE(96398)); t144523; });
(void)({ const Value t144524 = c2_65034; ({ const Value t144525[] = {Value(({ Value t144528 = ({ const Value t144526 = P14_65028; ({ const Value t144527[] = {x_65036}; invoke(t144526, NM(90), SITE(96399), t144527, uint32_t(1)); }); }); (num(t144528) - (num(w_65035) / 2.0)); })), Value(({ Value t144531 = ({ const Value t144529 = P14_65028; ({ const Value t144530[] = {y_65037}; invoke(t144529, NM(207), SITE(96400), t144530, uint32_t(1)); }); }); (num(t144531) - (num(w_65035) / 2.0)); })), w_65035, w_65035}; invoke(t144524, NM(243), SITE(96401), t144525, uint32_t(4)); }); });
}
}
return undefined;
}
// function 70700
Value w10646(const Call& c) { Globals& G = *now_; (void)c;   const double a2_65135 = num(c.fn->held_()[0]); const double w_65136 = num(c.fn->held_()[1]); const double y_65138 = num(c.fn->held_()[2]); const double up6_65137 = num(c.fn->held_()[3]);  Value u_65142 = c[0]; 
return listed({listed({({ const Value t144836[] = {Value((a2_65135 - 1.4)), Value(((a2_65135 + w_65136) + 1.4)), u_65142}; call(G.mix_26, undefined, t144836, uint32_t(3)); }), Value(((y_65138 + up6_65137) + 1.4))}), listed({({ const Value t144837[] = {Value((a2_65135 + 1.1)), Value(((a2_65135 + w_65136) - 1.1)), u_65142}; call(G.mix_26, undefined, t144837, uint32_t(3)); }), Value(((y_65138 + up6_65137) + 4.8))})});
}
// plain3 72225
Value w10759(const Call& c) { Globals& G = *now_; (void)c;     Value X_66072 = c[0]; Value z_66073 = c[1]; Value base9_66074 = c[2]; Value k_66075 = c[3]; Value sd_66076 = c[4]; 
double n3_66077 = ({ double t147597 = (num(({ const Value t147595[] = {sd_66076, k_66075, Value((num(X_66072) / ((num(z_66073) * 0.4) + 220.0)))}; call(G.noise_30, undefined, t147595, uint32_t(3)); })) * 0.7); (t147597 + (num(({ const Value t147596[] = {sd_66076, add(k_66075, Value(40.0)), Value((num(X_66072) / ((num(z_66073) * 0.14) + 60.0)))}; call(G.noise_30, undefined, t147596, uint32_t(3)); })) * 0.3)); }); double r_66078 = (1.06 - Jhypot(num(({ const Value t147598[] = {sd_66076, add(k_66075, Value(100.0)), Value((num(X_66072) / ((num(z_66073) * 0.3) + 800.0)))}; call(G.noise_30, undefined, t147598, uint32_t(3)); })), 0.16));
return Value(({ double t147599 = ((num(base9_66074) - 0.8) + ((Jmin(num(z_66073), 900.0) * 0.004) * n3_66077)); (t147599 + (less(z_66073, Value(5000.0), 0) ? 0.0 : ((less(z_66073, Value(9000.0), 0) ? 90.0 : (less(z_66073, Value(20000.0), 0) ? 330.0 : 720.0)) * ((0.2 + ((0.6 * r_66078) * r_66078)) + (0.3 * n3_66077))))); }));
}
// function 73413
Value w10819(const Call& c) { (void)c;   Box* a2_66566 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double w_66568 = num(c.fn->held_()[1]); const double up6_66569 = num(c.fn->held_()[2]);  Value __66573 = c[0]; Value e_66574 = c[1]; 
return listed({listed({({ Value t149151 = add(a2_66566->v, Value(0.3)); add(t149151, Value(((num(e_66574) * (w_66568 - 0.6)) / 5.0))); }), Value(0.0)}), listed({({ Value t149152 = add(a2_66566->v, Value(0.3)); add(t149152, Value(((num(e_66574) * (w_66568 - 0.6)) / 5.0))); }), Value(up6_66569)})});
}
// steamworks 74584
Value w10900(const Call& c) { Globals& G = *now_; (void)c;     Value K_67173 = c[0]; Value i_67174 = c[1]; Value T4_67175 = c[2]; 
Value P14_67176 = ({ const Value t150721[] = {K_67173, T4_67175, ({ const Value t150722[] = {T4_67175}; call(G.flip_2190, undefined, t150722, uint32_t(1)); })}; call(G.P02_2187, undefined, t150721, uint32_t(3)); }); const Value t150723 = K_67173; needObject(t150723); Value c2_67177 = get(t150723, NM(110), SITE(100296)); Value L3_67178 = get(t150723, NM(154), SITE(100297)); Value time_67179 = get(t150723, NM(105), SITE(100298)); Value tin_67180 = ({ const Value t150724 = T4_67175; ({ const Value t150725[] = {listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t150724, NM(206), SITE(100299), t150725, uint32_t(1)); }); }); Value pipe6_67181 = ({ const Value t150726 = T4_67175; ({ const Value t150727[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t150726, NM(206), SITE(100300), t150727, uint32_t(1)); }); });
(void)({ const Value t150728 = P14_67176; ({ const Value t150729[] = {Value((-24.0)), Value(0.0), Value(26.0), Value(9.0), tin_67180}; invoke(t150728, NM(212), SITE(100301), t150729, uint32_t(5)); }); });
(void)({ const Value t150730 = P14_67176; ({ const Value t150731[] = {Value((-24.0)), Value(8.0), Value(26.0), Value(1.4), ({ const Value t150732 = T4_67175; ({ const Value t150733[] = {listed({Value(74.0), Value(122.0), Value(110.0)})}; invoke(t150732, NM(206), SITE(100302), t150733, uint32_t(1)); }); })}; invoke(t150730, NM(212), SITE(100303), t150731, uint32_t(5)); }); });
{ double e_67182 = 0.0;
for (; (e_67182 < 5.0); (e_67182 = (e_67182 + 1.0))) {
(void)({ const Value t150735 = P14_67176; ({ const Value t150736[] = {Value(((-22.0) + (e_67182 * 5.0))), Value(3.0), Value(3.4), Value(1.6), ({ const Value t150737[] = {K_67173, Value((0.1 + (e_67182 * 0.17)))}; call(G.pane3_2078, undefined, t150737, uint32_t(2)); })}; invoke(t150735, NM(212), SITE(100304), t150736, uint32_t(5)); }); });
} }
{ double e_67183 = 0.0;
for (; (e_67183 < 5.0); (e_67183 = (e_67183 + 1.0))) {
{
double a2_67184 = (7.0 + (e_67183 * 6.4));
(void)({ const Value t150739 = P14_67176; ({ const Value t150740[] = {listed({listed({Value(a2_67184), Value(0.0)}), listed({Value((a2_67184 + 0.7)), Value(9.0)}), listed({Value((a2_67184 + 5.0)), Value(9.0)}), listed({Value((a2_67184 + 5.7)), Value(0.0)})}), ({ const Value t150741 = T4_67175; ({ const Value t150742[] = {listed({Value(176.0), Value(180.0), Value(176.0)})}; invoke(t150741, NM(206), SITE(100305), t150742, uint32_t(1)); }); })}; invoke(t150739, NM(211), SITE(100306), t150740, uint32_t(2)); }); });
{ double q2_67185 = 0.0;
for (; (q2_67185 < 6.0); (q2_67185 = (q2_67185 + 1.0))) {
{
Value u_67186 = ({ double t150744 = q2_67185; f47(time_67179, 0.1, t150744, Value(6.0), Value((e_67183 * 0.17))); });
(void)({ Value t150754 = ({ const Value t150745 = P14_67176; ({ const Value t150746[] = {Value(((a2_67184 + 2.8) + ((12.0 * num(u_67186)) * num(u_67186))))}; invoke(t150745, NM(90), SITE(100307), t150746, uint32_t(1)); }); }); Value t150755 = ({ const Value t150747 = P14_67176; ({ const Value t150748[] = {Value((9.6 + (18.0 * num(u_67186))))}; invoke(t150747, NM(207), SITE(100308), t150748, uint32_t(1)); }); }); double t150756 = ({ double t150749 = (1.6 + (6.0 * num(u_67186))); (t150749 * num(get(T4_67175, NM(200), SITE(100309)))); }); Value t150757 = ({ const Value t150750 = K_67173; ({ const Value t150751[] = {get(L3_67178, NM(246), SITE(100310)), G.WHITE14_2182, Value((0.3 + (0.4 * num(get(L3_67178, NM(231), SITE(100311))))))}; invoke(t150750, NM(199), SITE(100312), t150751, uint32_t(3)); }); }); double t150758 = ({ double t150753 = (0.5 * (1.0 - num(u_67186))); (t150753 * num(({ const Value t150752[] = {u_67186, Value(0.0), Value(0.08)}; call(G.ease_28, undefined, t150752, uint32_t(3)); }))); }); f55(c2_67177, t150754, t150755, t150756, t150757, Value(t150758), Value(q2_67185)); });
}
} }
}
} }
(void)({ const Value t150759 = P14_67176; ({ const Value t150760[] = {listed({listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-34.0)), Value(2.0)}), listed({Value((-34.0)), Value(5.0)}), listed({Value((-42.0)), Value(5.0)}), listed({Value((-42.0)), Value(2.0)}), listed({Value((-70.0)), Value(2.0)})}), listed({listed({Value((-24.0)), Value(3.2)}), listed({Value((-33.0)), Value(3.2)}), listed({Value((-33.0)), Value(6.2)}), listed({Value((-43.4)), Value(6.2)}), listed({Value((-43.4)), Value(3.2)}), listed({Value((-70.0)), Value(3.2)})})}), pipe6_67181, Value(Jmax(1.4, (0.8 * num(get(T4_67175, NM(200), SITE(100313))))))}; invoke(t150759, NM(213), SITE(100314), t150760, uint32_t(3)); }); });
(void)({ const Value t150761 = P14_67176; ({ const Value t150762[] = {({ const Value t150763 = global(NM(136), SITE(100315)); ({ const Value t150764[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w10901, "", 2, {}, 2))}; invoke(t150763, NM(80), SITE(100316), t150764, uint32_t(2)); }); }), ({ const Value t150765 = T4_67175; ({ const Value t150766[] = {listed({Value(140.0), Value(140.0), Value(136.0)})}; invoke(t150765, NM(206), SITE(100317), t150766, uint32_t(1)); }); }), Value(1.0)}; invoke(t150761, NM(213), SITE(100318), t150762, uint32_t(3)); }); });
if (less(get(L3_67178, NM(189), SITE(100319)), Value(0.01), 1)) {
(void)({ const Value t150767[] = {K_67173, P14_67176, listed({listed({Value((-22.0)), Value(9.6)}), listed({Value(2.0), Value(9.6)}), listed({Value(38.0), Value(9.4)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2129, undefined, t150767, uint32_t(6)); });
}
return undefined;
}
// cart 76677
Value w11054(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67920 = c[0]; Value x_67921 = c[1]; Value w_67922 = c[2]; Value q2_67923 = c[3]; 
const Value t152660 = S37_67920; needObject(t152660); Value P14_67924 = get(t152660, NM(614), SITE(101434)); Value mat5_67925 = get(t152660, NM(206), SITE(101435));
(void)({ const Value t152661 = P14_67924; ({ const Value t152662[] = {Value((num(x_67921) - (num(w_67922) / 2.0))), Value(0.5), w_67922, Value(0.62), ({ const Value t152663[] = {q2_67923}; call(mat5_67925, undefined, t152663, uint32_t(1)); })}; invoke(t152661, NM(212), SITE(101436), t152662, uint32_t(5)); }); });
if (truthy(get(S37_67920, NM(356), SITE(101437)))) {
(void)({ const Value t152664 = P14_67924; ({ const Value t152665[] = {listed({listed({listed({Value((num(x_67921) - (num(w_67922) / 2.0))), Value(0.8)}), listed({add(x_67921, Value((num(w_67922) / 2.0))), Value(0.8)})})}), ({ const Value t152666[] = {S37_67920, Value(0.2)}; call(G.K__2048, undefined, t152666, uint32_t(2)); }), Value(0.8)}; invoke(t152664, NM(213), SITE(101438), t152665, uint32_t(3)); }); });
}
for (Walk t152667(listed({Value((-0.32)), Value(0.32)})); t152667.next();) { Value a2_67926 = t152667.now();
{
(void)({ const Value t152668 = P14_67924; ({ const Value t152669[] = {add(x_67921, Value((num(a2_67926) * num(w_67922)))), Value(0.3), Value(0.3), get(S37_67920, NM(205), SITE(101439)), Value(false)}; invoke(t152668, NM(215), SITE(101440), t152669, uint32_t(5)); }); });
(void)({ const Value t152670 = P14_67924; ({ const Value t152671[] = {add(x_67921, Value((num(a2_67926) * num(w_67922)))), Value(0.3), Value(0.2), ({ const Value t152672[] = {listed({Value(170.0), Value(172.0), Value(170.0)})}; call(mat5_67925, undefined, t152672, uint32_t(1)); }), Value(false)}; invoke(t152670, NM(215), SITE(101441), t152671, uint32_t(5)); }); });
}
}
(void)({ const Value t152673 = P14_67924; ({ const Value t152674[] = {listed({listed({listed({add(x_67921, Value((num(w_67922) / 2.0))), Value(1.0)}), listed({add(add(x_67921, Value((num(w_67922) / 2.0))), Value(0.4)), Value(1.08)})})}), get(S37_67920, NM(205), SITE(101442)), Value(1.4)}; invoke(t152673, NM(213), SITE(101443), t152674, uint32_t(3)); }); });
return undefined;
}
// function 76883
Value w11087(const Call& c) { Globals& G = *now_; (void)c;   const Value X_68015 = c.fn->held_()[0]; const Value w_68016 = c.fn->held_()[1];  Value q2_68017 = c[0]; 
return Value(((equal(get(q2_68017, NM(9), SITE(101645)), TX(165)) && less(get(q2_68017, NM(88), SITE(101646)), Value(90.0), 0)) && ({ double t153012 = std::fabs((num(X_68015) - num(get(q2_68017, NM(64), SITE(101647))))); less(Value(t153012), add(({ const Value t153011 = ({ Value t153010 = G.WIDE5_2264; element(t153010, get(q2_68017, NM(149), SITE(101648))); }); truthy(t153011) ? t153011 : Value(9.0); }), w_68016), 0); })));
}
// wood 77153
Value w11127(const Call& c) { Globals& G = *now_; (void)c;     Value X_68185 = c[0]; Value z_68186 = c[1]; Value base9_68187 = c[2]; Value k_68188 = c[3]; Value sd_68189 = c[4]; 
Value n3_68190 = ({ const Value t153410[] = {sd_68189, k_68188, X_68185, Value(((num(z_68186) * 0.42) + 200.0)), Value(((num(z_68186) * 0.15) + 60.0)), Value(((num(z_68186) * 0.05) + 20.0))}; call(G.N3_2286, undefined, t153410, uint32_t(6)); }); double off3_68191 = Jmax(0.0, (num(z_68186) - 40.0)); Value r_68192 = ({ const Value t153411[] = {sd_68189, add(k_68188, Value(100.0)), X_68185, Value(((num(z_68186) * 0.3) + 260.0))}; call(G.ridge5_2287, undefined, t153411, uint32_t(4)); });
return add(base9_68187, Value((less(z_68186, Value(60.0), 0) ? 0.0 : ({ double t153415 = ((Jmin(off3_68191, 260.0) * 0.05) * (0.4 + (1.4 * num(n3_68190)))); (t153415 + ({ double t153414 = ((Jmin(num(z_68186), 9000.0) * 0.034) * num(({ const Value t153412[] = {z_68186, Value(90.0), Value(900.0)}; call(G.ease_28, undefined, t153412, uint32_t(3)); }))); (t153414 * ({ double t153413 = (0.2 + ((0.9 * num(r_68192)) * num(r_68192))); (t153413 + (0.7 * num(n3_68190))); })); })); }))));
}
// species 77501
Value w11146(const Call& c) { (void)c;     Value r_68249 = c[0]; 
return (less(r_68249, Value(0.74), 0) ? listed({TX(7241), Value(7.0), Value(14.0)}) : (less(r_68249, Value(0.86), 0) ? listed({TX(1027), Value(2.4), Value(4.0)}) : listed({TX(7879), Value(5.0), Value(9.0)})));
}
// X 78649
Value w11213(const Call& c) { (void)c;   const Value x_68511 = c.fn->held_()[0];   
return x_68511;
}
// seaplane 79004
Value w11245(const Call& c) { Globals& G = *now_; (void)c;     Value K_68789 = c[0]; Value i_68790 = c[1]; Value T4_68791 = c[2]; 
const Value t154847 = K_68789; needObject(t154847); Value c2_68792 = get(t154847, NM(110), SITE(102659)); Value time_68793 = get(t154847, NM(105), SITE(102660)); double t_68794 = (Jmod(num(add(time_68793, Value(Jmod(num(get(i_68790, NM(86), SITE(102661))), 124.0)))), 124.0) - 34.0); double a2_68795 = ({ double t154852 = ({ double t154850 = (1.0 - num(({ const Value t154848[] = {get(get(K_68789, NM(154), SITE(102662)), NM(189), SITE(102663)), Value(0.3), Value(0.7)}; call(G.ease_28, undefined, t154848, uint32_t(3)); }))); (t154850 * num(({ const Value t154849[] = {Value(t_68794), Value((-34.0)), Value((-30.0))}; call(G.ease_28, undefined, t154849, uint32_t(3)); }))); }); (t154852 * (1.0 - num(({ const Value t154851[] = {Value(t_68794), Value(80.0), Value(84.0)}; call(G.ease_28, undefined, t154851, uint32_t(3)); })))); });
if ((a2_68795 < 0.02)) {
return undefined;
}
double X_68796 = ((t_68794 < 24.0) ? ((-620.0) + (26.0 * t_68794)) : ((4.0 + ((1.0 - std::exp(((-(t_68794 - 24.0)) / 7.0))) * 90.0)) + ((t_68794 > 48.0) ? (Jpow((t_68794 - 48.0), 2.0) * 1.5) : 0.0))); double h4_68797 = ((t_68794 < 20.0) ? (Jpow((20.0 - t_68794), 1.35) * 0.55) : ((t_68794 > 56.0) ? (Jpow((t_68794 - 56.0), 1.6) * 0.9) : 0.0)); Value z_68798 = get(i_68790, NM(88), SITE(102664)); double m3_68799 = ({ Value t154853 = get(K_68789, NM(166), SITE(102665)); (num(t154853) / num(add(z_68798, get(K_68789, NM(257), SITE(102666))))); }); Value P14_68800 = ({ const Value t154854[] = {K_68789, ({ const Value t154855 = K_68789; ({ const Value t154856[] = {add(get(i_68790, NM(64), SITE(102667)), Value(X_68796)), z_68798}; invoke(t154855, NM(268), SITE(102668), t154856, uint32_t(2)); }); }), ({ const Value t154857 = K_68789; ({ const Value t154858[] = {Value(h4_68797), z_68798}; invoke(t154857, NM(269), SITE(102669), t154858, uint32_t(2)); }); }), Value((m3_68799 * 1.3)), get(T4_68791, NM(204), SITE(102670))}; call(G.pen5_2079, undefined, t154854, uint32_t(5)); });
(void)({ const Value t154859 = c2_68792; invoke(t154859, NM(54), SITE(102671), nullptr, uint32_t(0)); });
(void)({ const double t154860 = a2_68795; set(c2_68792, NM(163), Value(t154860), SITE(102672)); t154860; });
(void)({ const double t154861 = 0.9; set(c2_68792, NM(144), Value(t154861), SITE(102673)); t154861; });
if (((h4_68797 < 0.3) && ((t_68794 < 34.0) || (t_68794 > 50.0)))) {
(void)({ const Value t154862 = P14_68800; ({ const Value t154863[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-5.0)), Value(1.6)}), listed({Value((-16.0)), Value(0.3)}), listed({Value((-16.0)), Value((-0.2))})}), ({ const Value t154864 = K_68789; ({ const Value t154865[] = {G.WHITE15_2305, Value(0.6)}; invoke(t154864, NM(198), SITE(102674), t154865, uint32_t(2)); }); }), Value(false)}; invoke(t154862, NM(211), SITE(102675), t154863, uint32_t(3)); }); });
}
(void)({ const Value t154866 = P14_68800; ({ const Value t154867[] = {listed({listed({Value((-4.6)), Value(0.5)}), listed({Value((-4.8)), Value(0.1)}), listed({Value(2.6), Value(0.0)}), listed({Value(3.6), Value(0.8)}), listed({Value(2.6), Value(0.7)})}), ({ const Value t154868 = T4_68791; ({ const Value t154869[] = {listed({Value(228.0), Value(222.0), Value(206.0)})}; invoke(t154868, NM(206), SITE(102676), t154869, uint32_t(1)); }); })}; invoke(t154866, NM(461), SITE(102677), t154867, uint32_t(2)); }); });
(void)({ const Value t154870 = P14_68800; ({ const Value t154871[] = {listed({listed({listed({Value((-2.0)), Value(0.6)}), listed({Value((-1.6)), Value(1.9)})}), listed({listed({Value(1.4), Value(0.7)}), listed({Value(1.0), Value(1.9)})})}), ({ const Value t154872 = K_68789; ({ const Value t154873[] = {get(K_68789, NM(204), SITE(102678)), Value(0.8)}; invoke(t154872, NM(198), SITE(102679), t154873, uint32_t(2)); }); })}; invoke(t154870, NM(213), SITE(102680), t154871, uint32_t(2)); }); });
(void)({ const Value t154874 = P14_68800; ({ const Value t154875[] = {listed({listed({Value((-5.4)), Value(2.5)}), listed({Value((-6.0)), Value(4.2)}), listed({Value((-5.2)), Value(4.2)}), listed({Value((-4.2)), Value(2.9)}), listed({Value((-1.4)), Value(3.3)}), listed({Value(1.6), Value(3.3)}), listed({Value(3.0), Value(2.7), Value(3.6), Value(2.2)}), listed({Value(1.0), Value(1.7), Value((-5.4)), Value(2.5)})}), ({ const Value t154876 = T4_68791; ({ const Value t154877[] = {listed({Value(220.0), Value(176.0), Value(76.0)})}; invoke(t154876, NM(206), SITE(102681), t154877, uint32_t(1)); }); })}; invoke(t154874, NM(461), SITE(102682), t154875, uint32_t(2)); }); });
(void)({ const Value t154878 = P14_68800; ({ const Value t154879[] = {listed({listed({Value((-1.6)), Value(3.3)}), listed({Value(1.8), Value(3.6)}), listed({Value(1.9), Value(3.35)}), listed({Value((-1.6)), Value(3.1)})}), ({ const Value t154880 = T4_68791; ({ const Value t154881[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t154880, NM(206), SITE(102683), t154881, uint32_t(1)); }); })}; invoke(t154878, NM(211), SITE(102684), t154879, uint32_t(2)); }); });
(void)({ const Value t154882 = P14_68800; ({ const Value t154883[] = {listed({listed({Value((-0.4)), Value(2.5)}), listed({Value((-0.3)), Value(3.1)}), listed({Value(1.4), Value(3.1)}), listed({Value(2.0), Value(2.5)})}), ({ const Value t154884 = K_68789; ({ const Value t154885[] = {({ const Value t154886 = K_68789; ({ const Value t154887[] = {({ const Value t154888 = get(K_68789, NM(154), SITE(102685)); ({ const Value t154889[] = {listed({Value(64.0), Value(88.0), Value(98.0)})}; invoke(t154888, NM(237), SITE(102686), t154889, uint32_t(1)); }); }), get(get(K_68789, NM(154), SITE(102687)), NM(63), SITE(102688)), Value(0.2)}; invoke(t154886, NM(199), SITE(102689), t154887, uint32_t(3)); }); })}; invoke(t154884, NM(198), SITE(102690), t154885, uint32_t(1)); }); }), Value(false)}; invoke(t154882, NM(211), SITE(102691), t154883, uint32_t(3)); }); });
(void)({ const Value t154890 = P14_68800; ({ const Value t154891[] = {listed({listed({listed({Value(3.7), Value(1.3)}), listed({Value(3.7), Value(3.3)})})}), ({ const Value t154892 = K_68789; ({ const Value t154893[] = {get(K_68789, NM(204), SITE(102692)), Value(0.5)}; invoke(t154892, NM(198), SITE(102693), t154893, uint32_t(2)); }); }), Value(1.0)}; invoke(t154890, NM(213), SITE(102694), t154891, uint32_t(3)); }); });
(void)({ const Value t154894 = c2_68792; invoke(t154894, NM(61), SITE(102695), nullptr, uint32_t(0)); });
return undefined;
}
// watertank 79177
Value w11258(const Call& c) { Globals& G = *now_; (void)c;     Value K_68887 = c[0]; Value i_68888 = c[1]; Value T4_68889 = c[2]; 
Value P14_68890 = ({ const Value t155320[] = {K_68887, i_68888, T4_68889}; call(G.begin_2316, undefined, t155320, uint32_t(3)); }); Value q2_68891 = ({ const Value t155321 = T4_68889; ({ const Value t155322[] = {(truthy(double(i32(num(get(i_68888, NM(86), SITE(102948)))) & i32(1.0))) ? listed({Value(206.0), Value(220.0), Value(222.0)}) : listed({Value(232.0), Value(214.0), Value(180.0)}))}; invoke(t155321, NM(206), SITE(102949), t155322, uint32_t(1)); }); }); const Value t155323 = K_68887; needObject(t155323); Value c2_68892 = get(t155323, NM(110), SITE(102950));
(void)({ const Value t155324 = P14_68890; ({ const Value t155325[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-4.4)), Value(26.0)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(4.4), Value(26.0)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-1.6)), Value(26.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(1.6), Value(26.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(6.2), Value(8.0)})}), listed({listed({Value((-5.4)), Value(17.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value(6.2), Value(8.0)}), listed({Value((-5.4)), Value(17.0)})})}), ({ const Value t155326 = T4_68889; ({ const Value t155327[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t155326, NM(206), SITE(102951), t155327, uint32_t(1)); }); }), Value(Jmax(1.0, (0.4 * num(get(P14_68890, NM(200), SITE(102952))))))}; invoke(t155324, NM(213), SITE(102953), t155325, uint32_t(3)); }); });
(void)({ const Value t155328 = P14_68890; ({ const Value t155329[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value((-7.0)), Value(24.4), Value(0.0), Value(24.0)}), listed({Value(7.0), Value(24.4), Value(7.0), Value(28.0)}), listed({Value(7.0), Value(34.0)}), listed({Value(6.0), Value(38.4), Value(0.0), Value(39.0)}), listed({Value((-6.0)), Value(38.4), Value((-7.0)), Value(34.0)})}), q2_68891}; invoke(t155328, NM(461), SITE(102954), t155329, uint32_t(2)); }); });
(void)({ const Value t155330 = P14_68890; ({ const Value t155331[] = {listed({listed({listed({Value((-7.6)), Value(28.4)}), listed({Value(7.6), Value(28.4)})})}), get(P14_68890, NM(205), SITE(102955)), Value(1.1)}; invoke(t155330, NM(213), SITE(102956), t155331, uint32_t(3)); }); });
(void)({ const Value t155332 = P14_68890; ({ const Value t155333[] = {({ const Value t155336 = ({ const Value t155335 = get(i_68888, NM(18), SITE(102957)); truthy(t155335) ? t155335 : ({ Value t155334 = listed({TX(7977), TX(7978), TX(7979)}); element(t155334, Jmod(num(get(i_68888, NM(86), SITE(102958))), 3.0)); }); }); invoke(t155336, NM(1543), SITE(102959), nullptr, uint32_t(0)); }), Value(0.0), Value(30.6), Value(2.0), ({ const Value t155337 = K_68887; ({ const Value t155338[] = {({ const Value t155339 = K_68887; ({ const Value t155340[] = {({ const Value t155341 = get(K_68887, NM(154), SITE(102960)); ({ const Value t155342[] = {listed({Value(54.0), Value(104.0), Value(130.0)})}; invoke(t155341, NM(237), SITE(102961), t155342, uint32_t(1)); }); }), get(get(K_68887, NM(154), SITE(102962)), NM(63), SITE(102963)), Value(0.1)}; invoke(t155339, NM(199), SITE(102964), t155340, uint32_t(3)); }); })}; invoke(t155337, NM(198), SITE(102965), t155338, uint32_t(1)); }); })}; invoke(t155332, NM(60), SITE(102966), t155333, uint32_t(5)); }); });
if ((Jmod(num(get(i_68888, NM(86), SITE(102967))), 5.0) < 2.0)) {
{
(void)({ const Value t155343 = P14_68890; ({ const Value t155344[] = {Value(0.0), Value(35.0), Value(1.5), ({ const Value t155345 = T4_68889; ({ const Value t155346[] = {listed({Value(228.0), Value(146.0), Value(66.0)})}; invoke(t155345, NM(206), SITE(102968), t155346, uint32_t(1)); }); })}; invoke(t155343, NM(215), SITE(102969), t155344, uint32_t(4)); }); });
}
}
(void)({ const Value t155347[] = {K_68887, P14_68890, listed({listed({Value(0.0), Value(39.6)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K_68887, NM(105), SITE(102970))) * 1.9)))))}; call(G.lampRow_2129, undefined, t155347, uint32_t(5)); });
(void)({ c2_68892; undefined; });
return undefined;
}
// function 79397
Value w11275(const Call& c) { (void)c;     Value __69049 = c[0]; Value e_69050 = c[1]; 
return listed({Value(((-9.6) + (num(e_69050) * 1.6))), Value((3.3 - (0.2 * double(i32(num(e_69050)) & i32(1.0)))))});
}
// parasol2 79450
Value w11278(const Call& c) { (void)c;     Value K_69057 = c[0]; Value P14_69058 = c[1]; Value a2_69059 = c[2]; Value h4_69060 = c[3]; Value col_69061 = c[4]; Value t155879 = c[5]; if (t155879.undef()) t155879 = Value(0.12); Value lean5_69062 = t155879; 
(void)({ const Value t155880 = P14_69058; ({ const Value t155881[] = {listed({listed({listed({a2_69059, Value(0.0)}), listed({add(a2_69059, Value((num(lean5_69062) * num(h4_69060)))), h4_69060})})}), ({ const Value t155882 = K_69057; ({ const Value t155883[] = {({ const Value t155884 = K_69057; ({ const Value t155885[] = {({ const Value t155886 = get(K_69057, NM(154), SITE(103268)); ({ const Value t155887[] = {listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t155886, NM(237), SITE(103269), t155887, uint32_t(1)); }); }), get(get(K_69057, NM(154), SITE(103270)), NM(63), SITE(103271)), Value(0.15)}; invoke(t155884, NM(199), SITE(103272), t155885, uint32_t(3)); }); })}; invoke(t155882, NM(198), SITE(103273), t155883, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P14_69058, NM(200), SITE(103274))))))}; invoke(t155880, NM(213), SITE(103275), t155881, uint32_t(3)); }); });
Value x_69063 = add(a2_69059, Value((num(lean5_69062) * num(h4_69060)))); Value l_69064 = Value(array());
{ double e_69065 = 0.0;
for (; (e_69065 <= 6.0); (e_69065 = (e_69065 + 1.0))) {
{
double u_69066 = (((e_69065 / 6.0) * 2.0) - 1.0);
(void)({ const Value t155889 = l_69064; ({ const Value t155890[] = {listed({add(x_69063, Value((u_69066 * 1.35))), Value(({ double t155891 = ((num(h4_69060) - 0.12) + (0.42 * (1.0 - (u_69066 * u_69066)))); (t155891 - ((num(lean5_69062) * u_69066) * 0.9)); }))})}; invoke(t155889, NM(5), SITE(103276), t155890, uint32_t(1)); }); });
}
} }
(void)({ const Value t155892 = P14_69058; ({ const Value t155893[] = {({ Arr* t155894 = array(4); spread(t155894, l_69064); t155894->push(listed({add(x_69063, Value(1.0)), Value(({ double t155895 = (num(h4_69060) - 0.02); (t155895 - (num(lean5_69062) * 0.9)); }))})); t155894->push(listed({x_69063, add(h4_69060, Value(0.02))})); t155894->push(listed({Value((num(x_69063) - 1.0)), Value(({ double t155896 = (num(h4_69060) - 0.02); (t155896 + (num(lean5_69062) * 0.9)); }))})); Value{t155894}; }), col_69061}; invoke(t155892, NM(211), SITE(103277), t155893, uint32_t(2)); }); });
return undefined;
}
// beachcart 79562
Value w11288(const Call& c) { Globals& G = *now_; (void)c;     Value K_69152 = c[0]; Value q2_69153 = c[1]; Value T4_69154 = c[2]; 
Value P14_69155 = ({ const Value t156122[] = {K_69152, T4_69154}; call(G.small5_2317, undefined, t156122, uint32_t(2)); }); Value f3_69156 = get(T4_69154, NM(143), SITE(103421)); const Value t156123 = T4_69154; needObject(t156123); Value r_69157 = get(t156123, NM(108), SITE(103422));
(void)({ const Value t156124[] = {K_69152, P14_69155, Value(0.2), Value(3.0), ({ const Value t156125[] = {listed({Value(232.0), Value(190.0), Value(92.0)})}; call(f3_69156, undefined, t156125, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_2353, undefined, t156124, uint32_t(6)); });
(void)({ const Value t156126 = P14_69155; ({ const Value t156127[] = {Value((-1.6)), Value(0.5), Value(3.2), Value(1.1), ({ const Value t156128[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_69156, undefined, t156128, uint32_t(1)); })}; invoke(t156126, NM(212), SITE(103423), t156127, uint32_t(5)); }); });
(void)({ const Value t156129 = P14_69155; ({ const Value t156130[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.3), ({ const Value t156131[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; call(f3_69156, undefined, t156131, uint32_t(1)); }), Value(false)}; invoke(t156129, NM(212), SITE(103424), t156130, uint32_t(6)); }); });
(void)({ const Value t156132 = P14_69155; ({ const Value t156133[] = {Value((-0.9)), Value(0.4), Value(0.4), ({ const Value t156134[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_69156, undefined, t156134, uint32_t(1)); })}; invoke(t156132, NM(215), SITE(103425), t156133, uint32_t(4)); }); });
(void)({ const Value t156135 = P14_69155; ({ const Value t156136[] = {Value(0.9), Value(0.4), Value(0.4), ({ const Value t156137[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_69156, undefined, t156137, uint32_t(1)); })}; invoke(t156135, NM(215), SITE(103426), t156136, uint32_t(4)); }); });
(void)({ const Value t156138 = P14_69155; ({ const Value t156139[] = {({ Value t156141 = listed({TX(8007), TX(8008), TX(8009)}); element(t156141, double(i32((num(({ const Value t156140[] = {Value(1.0)}; call(r_69157, undefined, t156140, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0), Value(1.24), Value(0.34), ({ const Value t156142 = K_69152; ({ const Value t156143[] = {listed({Value(60.0), Value(80.0), Value(96.0)})}; invoke(t156142, NM(198), SITE(103427), t156143, uint32_t(1)); }); })}; invoke(t156138, NM(60), SITE(103428), t156139, uint32_t(5)); }); });
(void)({ const Value t156144 = K_69152; ({ const Value t156145[] = {Value((num(get(q2_69153, NM(64), SITE(103429))) - 2.2)), get(q2_69153, NM(88), SITE(103430)), ({ Obj* t156146 = object(3); copyInto(t156146, ({ const Value t156147 = K_69152; ({ const Value t156148[] = {get(q2_69153, NM(92), SITE(103431))}; invoke(t156147, NM(330), SITE(103432), t156148, uint32_t(1)); }); })); t156146->put(NM(125), Value(2.0)); t156146->put(NM(126), TX(7842)); Value{t156146}; })}; invoke(t156144, NM(107), SITE(103433), t156145, uint32_t(3)); }); });
(void)({ const Value t156149[] = {K_69152, add(get(q2_69153, NM(64), SITE(103434)), Value(2.4)), get(q2_69153, NM(88), SITE(103435)), add(get(q2_69153, NM(92), SITE(103436)), Value(7.0)), made(SHAPE(1595), {Value(0.7), Value((-1.0))})}; call(G.swim_2323, undefined, t156149, uint32_t(5)); });
return undefined;
}
// gatorswim 79826
Value w11318(const Call& c) { Globals& G = *now_; (void)c;     Value K_69358 = c[0]; Value q2_69359 = c[1]; Value T4_69360 = c[2]; 
Value lev_69361 = ({ const Value t156721[] = {K_69358, get(q2_69359, NM(64), SITE(103834))}; call(G.lev__2356, undefined, t156721, uint32_t(2)); }); Value z_69362 = get(q2_69359, NM(88), SITE(103835)); double m3_69363 = ({ Value t156722 = get(K_69358, NM(166), SITE(103836)); (num(t156722) / num(add(z_69362, get(K_69358, NM(257), SITE(103837))))); }); const Value t156727 = listOf(({ const Value t156723[] = {({ Value t156726 = get(K_69358, NM(105), SITE(103838)); add(t156726, Value((num(({ const Value t156724 = T4_69360; ({ const Value t156725[] = {Value(2.0)}; invoke(t156724, NM(108), SITE(103839), t156725, uint32_t(1)); }); })) * 80.0))); }), Value(0.5), Value(20.0)}; call(G.turn_2349, undefined, t156723, uint32_t(3)); })); Value at14_69364 = element(t156727, 0.0); Value dir_69365 = element(t156727, 1.0); Value P14_69366 = ({ const Value t156728[] = {K_69358, ({ const Value t156729 = K_69358; ({ const Value t156730[] = {add(get(q2_69359, NM(64), SITE(103840)), at14_69364), z_69362}; invoke(t156729, NM(268), SITE(103841), t156730, uint32_t(2)); }); }), ({ const Value t156731 = K_69358; ({ const Value t156732[] = {lev_69361, z_69362}; invoke(t156731, NM(269), SITE(103842), t156732, uint32_t(2)); }); }), Value(m3_69363), get(T4_69360, NM(205), SITE(103843)), dir_69365}; call(G.pen5_2079, undefined, t156728, uint32_t(6)); });
(void)({ const Value t156733 = P14_69366; ({ const Value t156734[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.8), Value(0.2)}), listed({Value(0.66), Value(0.2)}), listed({Value(0.6), Value(0.06)}), listed({Value((-0.2)), Value(0.12)}), listed({Value((-1.4)), Value(0.04)}), listed({Value((-1.4)), Value(0.0)})}), ({ const Value t156735 = T4_69360; ({ const Value t156736[] = {listed({Value(62.0), Value(68.0), Value(56.0)})}; invoke(t156735, NM(143), SITE(103844), t156736, uint32_t(1)); }); })}; invoke(t156733, NM(211), SITE(103845), t156734, uint32_t(2)); }); });
(void)({ const Value t156737 = P14_69366; ({ const Value t156738[] = {listed({listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value((-0.3))}), listed({Value((-5.0)), Value((-0.5))})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value(0.1)}), listed({Value((-6.0)), Value(0.16)})})}), ({ const Value t156739 = K_69358; ({ const Value t156740[] = {({ const Value t156741 = K_69358; ({ const Value t156742[] = {get(get(K_69358, NM(154), SITE(103846)), NM(246), SITE(103847)), G.WHITE15_2305, Value(0.3)}; invoke(t156741, NM(199), SITE(103848), t156742, uint32_t(3)); }); }), Value(0.5)}; invoke(t156739, NM(198), SITE(103849), t156740, uint32_t(2)); }); }), Value(0.8)}; invoke(t156737, NM(213), SITE(103850), t156738, uint32_t(3)); }); });
return undefined;
}
// panthersign 79878
Value w11326(const Call& c) { Globals& G = *now_; (void)c;     Value K_69416 = c[0]; Value q2_69417 = c[1]; Value T4_69418 = c[2]; 
Value P14_69419 = ({ const Value t156852[] = {K_69416, T4_69418}; call(G.small5_2317, undefined, t156852, uint32_t(2)); });
(void)({ const Value t156853 = P14_69419; ({ const Value t156854[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t156855 = T4_69418; ({ const Value t156856[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t156855, NM(143), SITE(103937), t156856, uint32_t(1)); }); }), Value(1.7)}; invoke(t156853, NM(213), SITE(103938), t156854, uint32_t(3)); }); });
(void)({ const Value t156857 = P14_69419; ({ const Value t156858[] = {listed({listed({Value((-1.0)), Value(2.6)}), listed({Value(0.0), Value(3.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(0.0), Value(1.6)})}), ({ const Value t156859 = T4_69418; ({ const Value t156860[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t156859, NM(143), SITE(103939), t156860, uint32_t(1)); }); })}; invoke(t156857, NM(211), SITE(103940), t156858, uint32_t(2)); }); });
(void)({ const Value t156861 = P14_69419; ({ const Value t156862[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.52)), Value(2.7), Value((-0.3)), Value(2.72)}), listed({Value(0.2), Value(2.74)}), listed({Value(0.3), Value(2.86), Value(0.48), Value(2.8)}), listed({Value(0.5), Value(2.64)}), listed({Value(0.3), Value(2.56)}), listed({Value(0.3), Value(2.28)}), listed({Value(0.2), Value(2.28)}), listed({Value(0.14), Value(2.5)}), listed({Value((-0.2)), Value(2.5)}), listed({Value((-0.34)), Value(2.28)}), listed({Value((-0.42)), Value(2.28)})}), ({ const Value t156863 = K_69416; ({ const Value t156864[] = {G.BLACK14_2307, Value(0.9)}; invoke(t156863, NM(198), SITE(103941), t156864, uint32_t(2)); }); }), Value(false)}; invoke(t156861, NM(461), SITE(103942), t156862, uint32_t(3)); }); });
(void)({ const Value t156865 = P14_69419; ({ const Value t156866[] = {Value((-0.7)), Value(1.0), Value(1.4), Value(0.5), ({ const Value t156867 = T4_69418; ({ const Value t156868[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t156867, NM(143), SITE(103943), t156868, uint32_t(1)); }); })}; invoke(t156865, NM(212), SITE(103944), t156866, uint32_t(5)); }); });
(void)({ const Value t156869 = P14_69419; ({ const Value t156870[] = {TX(8039), Value(0.0), Value(1.14), Value(0.24), ({ const Value t156871 = K_69416; ({ const Value t156872[] = {G.BLACK14_2307}; invoke(t156871, NM(198), SITE(103945), t156872, uint32_t(1)); }); })}; invoke(t156869, NM(60), SITE(103946), t156870, uint32_t(5)); }); });
return undefined;
}
// function 82092
Value w11489(const Call& c) { Globals& G = *now_; (void)c;   const double H6_70481 = num(c.fn->held_()[0]); const double a0_70483 = num(c.fn->held_()[1]); const double R3_70480 = num(c.fn->held_()[2]);  Value __70489 = c[0]; Value e_70490 = c[1]; 
return listed({listed({Value(0.0), Value(H6_70481)}), f11488((a0_70483 + ({ double t160153 = (num(e_70490) / 24.0); (t160153 * G.TAU42_2371); })), MISSING, R3_70480, H6_70481)});
}
// paddleboards 82322
Value w11516(const Call& c) { Globals& G = *now_; (void)c;     Value K_70655 = c[0]; Value q2_70656 = c[1]; Value T4_70657 = c[2]; 
Value f3_70658 = get(T4_70657, NM(143), SITE(106017));
{ double e_70659 = 0.0;
for (; (e_70659 < 3.0); (e_70659 = (e_70659 + 1.0))) {
{
Value z_70660 = ({ Value t160621 = get(q2_70656, NM(88), SITE(106018)); add(t160621, Value((e_70659 * 9.0))); }); Value X_70661 = ({ Value t160627 = ({ Value t160626 = get(q2_70656, NM(64), SITE(106019)); add(t160626, element(({ const Value t160622[] = {({ Value t160625 = get(K_70655, NM(105), SITE(106020)); add(t160625, Value((num(({ const Value t160623 = T4_70657; ({ const Value t160624[] = {Value(e_70659)}; invoke(t160623, NM(108), SITE(106021), t160624, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_2349, undefined, t160622, uint32_t(3)); }), 0.0)); }); add(t160627, Value((e_70659 * 5.0))); }); Value dir_70662 = element(({ const Value t160628[] = {({ Value t160631 = get(K_70655, NM(105), SITE(106022)); add(t160631, Value((num(({ const Value t160629 = T4_70657; ({ const Value t160630[] = {Value(e_70659)}; invoke(t160629, NM(108), SITE(106023), t160630, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_2349, undefined, t160628, uint32_t(3)); }), 1.0);
if (less(({ const Value t160632 = get(K_70655, NM(63), SITE(106024)); ({ const Value t160633[] = {X_70661, z_70660}; invoke(t160632, NM(6), SITE(106025), t160633, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P14_70663 = ({ const Value t160634[] = {K_70655, ({ const Value t160635 = K_70655; ({ const Value t160636[] = {X_70661, z_70660}; invoke(t160635, NM(268), SITE(106026), t160636, uint32_t(2)); }); }), ({ const Value t160637 = K_70655; ({ const Value t160638[] = {Value(0.0), z_70660}; invoke(t160637, NM(269), SITE(106027), t160638, uint32_t(2)); }); }), Value(({ Value t160639 = get(K_70655, NM(166), SITE(106028)); (num(t160639) / num(add(z_70660, get(K_70655, NM(257), SITE(106029))))); })), get(T4_70657, NM(205), SITE(106030)), dir_70662}; call(G.pen5_2079, undefined, t160634, uint32_t(6)); }); double s2_70664 = std::sin(({ double t160640 = (num(get(K_70655, NM(105), SITE(106031))) * 1.6); (t160640 + e_70659); })); Value sk_70665 = ({ const Value t160641[] = {({ Value t160642 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t160642, e_70659); })}; call(f3_70658, undefined, t160641, uint32_t(1)); });
(void)({ const Value t160643 = P14_70663; ({ const Value t160644[] = {listed({listed({Value((-1.7)), Value(0.1)}), listed({Value(0.0), Value((-0.06)), Value(1.8), Value(0.26)}), listed({Value(0.0), Value(0.26), Value((-1.7)), Value(0.1)})}), ({ const Value t160645[] = {({ Value t160646 = listed({listed({Value(242.0), Value(206.0), Value(96.0)}), listed({Value(120.0), Value(196.0), Value(200.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t160646, e_70659); })}; call(f3_70658, undefined, t160645, uint32_t(1)); })}; invoke(t160643, NM(461), SITE(106032), t160644, uint32_t(2)); }); });
(void)({ const Value t160647 = P14_70663; ({ const Value t160648[] = {listed({listed({listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.04)), Value(0.9)})}), listed({listed({Value(0.2), Value(0.16)}), listed({Value(0.02), Value(0.9)})})}), sk_70665, Value(Jmax(1.3, (0.14 * num(get(P14_70663, NM(200), SITE(106033))))))}; invoke(t160647, NM(213), SITE(106034), t160648, uint32_t(3)); }); });
(void)({ const Value t160649 = P14_70663; ({ const Value t160650[] = {Value((-0.2)), Value(0.88), Value(0.4), Value(0.66), ({ const Value t160651[] = {({ Value t160653 = G.SHADE_2312; element(t160653, Jmod(double(i32(num(({ Value t160652 = get(q2_70656, NM(92), SITE(106035)); add(t160652, Value(e_70659)); }))) & i32(1023.0)), 6.0)); })}; call(f3_70658, undefined, t160651, uint32_t(1)); }), Value(false)}; invoke(t160649, NM(212), SITE(106036), t160650, uint32_t(6)); }); });
(void)({ const Value t160654 = P14_70663; ({ const Value t160655[] = {Value(0.02), Value(1.72), Value(0.14), sk_70665, Value(false)}; invoke(t160654, NM(215), SITE(106037), t160655, uint32_t(5)); }); });
(void)({ const Value t160656 = P14_70663; ({ const Value t160657[] = {listed({listed({listed({Value((0.3 - (0.2 * s2_70664))), Value(1.7)}), listed({Value((0.7 + (0.3 * s2_70664))), Value((-0.1))})})}), ({ const Value t160658[] = {listed({Value(72.0), Value(74.0), Value(76.0)})}; call(f3_70658, undefined, t160658, uint32_t(1)); }), Value(1.1)}; invoke(t160656, NM(213), SITE(106038), t160657, uint32_t(3)); }); });
(void)({ const Value t160659 = P14_70663; ({ const Value t160660[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.4), Value(1.2)})})}), sk_70665, Value(1.3)}; invoke(t160659, NM(213), SITE(106039), t160660, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 83040
Value w11592(const Call& c) { (void)c;     Value e_71001 = c[0]; 
return Value(less(get(get(e_71001, NM(102), SITE(106520)), NM(83), SITE(106521)), Value(0.3), 0));
}
// r 84498
Value f11711(double i_71365, Value sd_71362) { Globals& G = *now_; 
return ({ const Value t162052[] = {sd_71362, Value(3.0), Value(i_71365)}; call(G.hash_29, undefined, t162052, uint32_t(3)); });
}
// crates 84667
Value w11729(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71480 = c[0]; Value w_71481 = c[1]; Value h4_71482 = c[2]; Value sd_71483 = c[3]; 
double W8_71484 = 6.1; double H6_71485 = 2.6;
{ double x_71486 = ((-num(w_71481)) / 2.0); double i_71487 = 0.0;
for (; ({ double t162277 = x_71486; (t162277 < ((num(w_71481) / 2.0) - W8_71484)); }); (void)(x_71486 = (x_71486 + (W8_71484 + 0.3))), (i_71487 = (i_71487 + 1.0))) {
{
double n3_71488 = (1.0 + std::floor(((num(({ const Value t162278[] = {sd_71483, Value(i_71487)}; call(G.hash_29, undefined, t162278, uint32_t(2)); })) * num(h4_71482)) / H6_71485)));
{ double j_71489 = 0.0;
for (; (j_71489 < n3_71488); (j_71489 = (j_71489 + 1.0))) {
{
Value q2_71490 = ({ Value t162281 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(104.0), Value(130.0), Value(104.0)})}); element(t162281, double(i32((num(({ const Value t162280[] = {sd_71483, Value(i_71487), Value(j_71489)}; call(G.hash_29, undefined, t162280, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t162282 = B12_71480; ({ const Value t162283[] = {Value(x_71486), Value((j_71489 * H6_71485)), Value(W8_71484), Value((H6_71485 - 0.1)), q2_71490}; invoke(t162282, NM(212), SITE(107027), t162283, uint32_t(5)); }); });
{ double e_71491 = 1.0;
for (; (e_71491 < 5.0); (e_71491 = (e_71491 + 1.0))) {
(void)({ const Value t162285 = B12_71480; ({ const Value t162286[] = {listed({listed({Value(({ double t162287 = x_71486; (t162287 + ((e_71491 * W8_71484) / 5.0)); })), Value(((j_71489 * H6_71485) + 0.3))}), listed({Value(({ double t162288 = x_71486; (t162288 + ((e_71491 * W8_71484) / 5.0)); })), Value((((j_71489 * H6_71485) + H6_71485) - 0.4))})}), null, Value(0.0), Value(0.3)}; invoke(t162285, NM(204), SITE(107028), t162286, uint32_t(4)); }); });
} }
}
} }
}
} }
return undefined;
}
// basket 85321
Value w11813(const Call& c) { Globals& G = *now_; (void)c;     Value E2_71896 = c[0]; 
(void)({ const Value t163257 = E2_71896; ({ const Value t163258[] = {TX(8220), Value(2.6), Value(0.0), Value(4.0), Value(8.0)}; invoke(t163257, NM(427), SITE(107512), t163258, uint32_t(5)); }); });
if (less(get(E2_71896, NM(905), SITE(107513)), Value(0.25), 0)) {
return undefined;
}
double T4_71897 = 7.0; double u_71898 = Jmod(num(({ Value t163261 = get(E2_71896, NM(104), SITE(107514)); add(t163261, Value((3.0 * num(({ const Value t163259 = E2_71896; ({ const Value t163260[] = {Value(4.0)}; invoke(t163259, NM(108), SITE(107515), t163260, uint32_t(1)); }); }))))); })), T4_71897);
Value fly3_71899 = ({ const Value t163262[] = {Value(((u_71898 - 2.0) / 3.2))}; call(G.clamp_25, undefined, t163262, uint32_t(1)); }); double up6_71900 = (((u_71898 > 2.0) && (u_71898 < 5.2)) ? ({ double t163263 = ((((G.G6_2539 / 2.0) * 3.2) * 3.2) * num(fly3_71899)); (t163263 * (1.0 - num(fly3_71899))); }) : 0.0); Value x_71901 = ((u_71898 < 2.0) ? ({ const Value t163264[] = {Value((-3.0)), Value(1.6), Value((u_71898 / 2.0))}; call(G.mix_26, undefined, t163264, uint32_t(3)); }) : ((u_71898 < 5.2) ? ({ const Value t163265[] = {Value(1.6), Value(3.4), fly3_71899}; call(G.mix_26, undefined, t163265, uint32_t(3)); }) : ({ const Value t163266[] = {Value(3.4), Value(1.4), Value(((u_71898 - 5.2) / 1.8))}; call(G.mix_26, undefined, t163266, uint32_t(3)); })));
(void)({ const Value t163267 = E2_71896; ({ const Value t163268[] = {Value(1.0), x_71901, made(SHAPE(1800), {(truthy(up6_71900) ? TX(781) : ({ 0.0; undefined; })), Value(!truthy(up6_71900)), (truthy(up6_71900) ? ({ 0.0; undefined; }) : Value((num(get(E2_71896, NM(104), SITE(107516))) * 7.0))), Value(((u_71898 > 5.2) ? (-1.0) : 1.0)), TX(8221), TX(7132), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(up6_71900)})}; invoke(t163267, NM(891), SITE(107517), t163268, uint32_t(3)); }); });
bool held6_71902 = (u_71898 < 3.6); Value bu_71903 = ({ const Value t163269[] = {Value(((u_71898 - 3.6) / 1.4))}; call(G.clamp_25, undefined, t163269, uint32_t(1)); });
if (held6_71902) {
(void)({ const Value t163270[] = {E2_71896, add(x_71901, Value(0.2)), Value((truthy(up6_71900) ? (up6_71900 + 1.95) : (0.5 + (0.5 * std::fabs(std::sin((num(get(E2_71896, NM(104), SITE(107518))) * 4.0))))))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball2_2565, undefined, t163270, uint32_t(5)); });
} else {
(void)({ const Value t163271[] = {E2_71896, Value((3.9 + (0.2 * num(bu_71903)))), Value((6.2 - ((6.0 * num(bu_71903)) * num(bu_71903)))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball2_2565, undefined, t163271, uint32_t(5)); });
}
(void)({ const Value t163272 = E2_71896; ({ const Value t163273[] = {Value(2.0), Value((-1.2)), made(SHAPE(1801), {TX(753), Value(1.0), TX(8222), TX(7567), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t163272, NM(891), SITE(107519), t163273, uint32_t(3)); }); });
return undefined;
}
// shed 85380
Value w11818(const Call& c) { Globals& G = *now_; (void)c;     Value E2_71927 = c[0]; 
(void)({ const Value t163324 = E2_71927; ({ const Value t163325[] = {TX(4312), Value(0.0), Value(0.6), Value(8.0), Value(5.2), Value(Jmod(std::fabs(num(get(E2_71927, NM(92), SITE(107565)))), 3.0))}; invoke(t163324, NM(427), SITE(107566), t163325, uint32_t(6)); }); });
if (less(get(E2_71927, NM(905), SITE(107567)), Value(0.3), 1)) {
{
(void)({ const Value t163326 = get(E2_71927, NM(614), SITE(107568)); ({ const Value t163327[] = {Value(2.6), Value(0.0), Value(0.5), Value(0.45), ({ const Value t163328 = E2_71927; ({ const Value t163329[] = {G.POST_2560}; invoke(t163328, NM(156), SITE(107569), t163329, uint32_t(1)); }); }), Value(true)}; invoke(t163326, NM(212), SITE(107570), t163327, uint32_t(6)); }); });
(void)({ const Value t163330 = E2_71927; ({ const Value t163331[] = {Value(1.0), Value(2.7), made(SHAPE(1806), {TX(857), Value(1.0), Value(1.0), Value(0.0)})}; invoke(t163330, NM(891), SITE(107571), t163331, uint32_t(3)); }); });
}
}
return undefined;
}
// ground 85603
Value w11844(const Call& c) { Globals& G = *now_; (void)c;   const Value w_72004 = c.fn->held_()[0]; const Value h4_72005 = c.fn->held_()[1];  Value X_72009 = c[0]; 
return Value((num(({ const Value t163481 = w_72004; ({ const Value t163482[] = {({ const Value t163483[] = {X_72009, get(h4_72005, NM(75), SITE(107671)), get(h4_72005, NM(76), SITE(107672))}; call(G.clamp_25, undefined, t163483, uint32_t(3)); })}; invoke(t163481, NM(344), SITE(107673), t163482, uint32_t(1)); }); })) - 0.3));
}
// suburb 92185
Value w12246(const Call& c) { Globals& G = *now_; (void)c;     Value K_73955 = c[0]; Value P14_73956 = c[1]; Value r_73957 = c[2]; Value i_73958 = c[3]; Value G15_73959 = c[4]; Value X_73960 = c[5]; 
Value u_73961 = ({ const Value t167828[] = {Value(1.0)}; call(r_73957, undefined, t167828, uint32_t(1)); }); double n3_73962 = ((std::fabs(num(i_73958)) * 4.0) + 7.0);
if (less(u_73961, Value(0.14), 0)) {
(void)({ const Value t167829[] = {K_73955, P14_73956, Value(0.5), Value((num(G15_73959) - 2.0)), Value(n3_73962), X_73960, Value((3.0 + double(i32((num(({ const Value t167830[] = {Value(2.0)}; call(r_73957, undefined, t167830, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.flats2_2881, undefined, t167829, uint32_t(7)); });
} else {
if (less(u_73961, Value(0.24), 0)) {
{
(void)f3408(K_73955, P14_73956, 0.4, (num(G15_73959) - 0.8), n3_73962, X_73960);
}
} else {
if (less(u_73961, Value(0.3), 0)) {
{
(void)({ const Value t167831[] = {K_73955, P14_73956, Value(0.0), Value((num(G15_73959) * 0.6)), Value(n3_73962), X_73960}; call(G.oldshop_2883, undefined, t167831, uint32_t(6)); });
(void)f3370(K_73955, P14_73956, Value((num(G15_73959) * 0.68)), Value(n3_73962), MISSING);
}
} else {
{
(void)({ const Value t167832[] = {K_73955, P14_73956, Value(0.4), Value((num(G15_73959) - 0.8)), Value(n3_73962), X_73960}; call(G.villa_2888, undefined, t167832, uint32_t(6)); });
}
}
}
}
return undefined;
}
// walkers3 94830
Value w12382(const Call& c) { Globals& G = *now_; (void)c;     Value K_74922 = c[0]; Value q2_74923 = c[1]; Value T4_74924 = c[2]; Value n3_74925 = c[3]; Value reach6_74926 = c[4]; Value v_74927 = c[5]; Value f3_74928 = c[6]; 
double dir_74929 = (less(({ const Value t170382 = T4_74924; ({ const Value t170383[] = {Value(1.0)}; invoke(t170382, NM(108), SITE(111423), t170383, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t170387 = listOf(({ const Value t170384[] = {get(K_74922, NM(105), SITE(111424)), v_74927, reach6_74926, Value((num(({ const Value t170385 = T4_74924; ({ const Value t170386[] = {Value(2.0)}; invoke(t170385, NM(108), SITE(111425), t170386, uint32_t(1)); }); })) * num(reach6_74926))), Value(4.0)}; call(G.way_2853, undefined, t170384, uint32_t(5)); })); Value u_74930 = element(t170387, 0.0); Value a2_74931 = element(t170387, 1.0); Value c2_74932 = get(K_74922, NM(110), SITE(111426)); Value g_74933 = get(c2_74932, NM(163), SITE(111427));
if (less(a2_74931, Value(0.02), 0)) {
return undefined;
}
(void)({ const double t170388 = (num(g_74933) * num(a2_74931)); set(c2_74932, NM(163), Value(t170388), SITE(111428)); t170388; });
{ double j_74934 = (num(n3_74925) - 1.0);
for (; (j_74934 >= 0.0); (j_74934 = (j_74934 - 1.0))) {
(void)({ const Value t170390[] = {({ Value t170391 = get(q2_74923, NM(64), SITE(111429)); add(t170391, Value((dir_74929 * (num(u_74930) - (j_74934 * 1.15))))); }), Value(j_74934), Value(dir_74929), Value((num(u_74930) - (j_74934 * 1.15)))}; call(f3_74928, undefined, t170390, uint32_t(4)); });
} }
(void)({ const Value t170392 = g_74933; set(c2_74932, NM(163), t170392, SITE(111430)); t170392; });
return undefined;
}
// policebox 95350
Value w12444(const Call& c) { Globals& G = *now_; (void)c;     Value K_75327 = c[0]; Value q2_75328 = c[1]; Value T4_75329 = c[2]; 
Value P14_75330 = ({ const Value t171537[] = {K_75327, T4_75329}; call(G.at7_2947, undefined, t171537, uint32_t(2)); }); Value f3_75331 = ({ const Value t171538[] = {K_75327}; call(G.near6_2076, undefined, t171538, uint32_t(1)); }); const Value t171539 = K_75327; needObject(t171539); Value L3_75332 = get(t171539, NM(154), SITE(112080));
(void)({ const Value t171540 = T4_75329; ({ const Value t171541[] = {get(T4_75329, NM(0), SITE(112081)), get(T4_75329, NM(33), SITE(112082)), Value(2.2)}; invoke(t171540, NM(289), SITE(112083), t171541, uint32_t(3)); }); });
(void)({ const Value t171542 = P14_75330; ({ const Value t171543[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t171544[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; call(f3_75331, undefined, t171544, uint32_t(1)); })}; invoke(t171542, NM(212), SITE(112084), t171543, uint32_t(5)); }); });
(void)({ const Value t171545 = P14_75330; ({ const Value t171546[] = {Value((-0.4)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t171547 = K_75327; ({ const Value t171548[] = {({ const Value t171549 = K_75327; ({ const Value t171550[] = {({ const Value t171551 = L3_75332; ({ const Value t171552[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t171551, NM(237), SITE(112085), t171552, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t171553[] = {K_75327}; call(G.eve3_2802, undefined, t171553, uint32_t(1)); })))))}; invoke(t171549, NM(199), SITE(112086), t171550, uint32_t(3)); }); })}; invoke(t171547, NM(198), SITE(112087), t171548, uint32_t(1)); }); })}; invoke(t171545, NM(212), SITE(112088), t171546, uint32_t(5)); }); });
(void)({ const Value t171554 = P14_75330; ({ const Value t171555[] = {Value(1.0), Value(1.0), Value(0.8), Value(1.0), ({ const Value t171556 = K_75327; ({ const Value t171557[] = {({ const Value t171558 = K_75327; ({ const Value t171559[] = {({ const Value t171560 = L3_75332; ({ const Value t171561[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t171560, NM(237), SITE(112089), t171561, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t171562[] = {K_75327}; call(G.eve3_2802, undefined, t171562, uint32_t(1)); })))))}; invoke(t171558, NM(199), SITE(112090), t171559, uint32_t(3)); }); })}; invoke(t171556, NM(198), SITE(112091), t171557, uint32_t(1)); }); })}; invoke(t171554, NM(212), SITE(112092), t171555, uint32_t(5)); }); });
(void)({ const Value t171563 = P14_75330; ({ const Value t171564[] = {Value((-2.2)), Value(2.95), Value(4.4), Value(0.3), ({ const Value t171565[] = {listed({Value(110.0), Value(114.0), Value(118.0)})}; call(f3_75331, undefined, t171565, uint32_t(1)); })}; invoke(t171563, NM(212), SITE(112093), t171564, uint32_t(5)); }); });
(void)({ const Value t171566 = P14_75330; ({ const Value t171567[] = {Value((-1.9)), Value(2.3), Value(1.4), Value(0.5), ({ const Value t171568[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_75331, undefined, t171568, uint32_t(1)); })}; invoke(t171566, NM(212), SITE(112094), t171567, uint32_t(5)); }); });
(void)({ const Value t171569 = P14_75330; ({ const Value t171570[] = {TX(8383), Value((-1.2)), Value(2.42), Value(0.34), ({ const Value t171571[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; call(f3_75331, undefined, t171571, uint32_t(1)); })}; invoke(t171569, NM(60), SITE(112095), t171570, uint32_t(5)); }); });
(void)({ const Value t171572 = P14_75330; ({ const Value t171573[] = {TX(8384), Value((-1.2)), Value(1.9), Value(0.2), ({ const Value t171574[] = {listed({Value(60.0), Value(64.0), Value(76.0)})}; call(f3_75331, undefined, t171574, uint32_t(1)); })}; invoke(t171572, NM(60), SITE(112096), t171573, uint32_t(5)); }); });
(void)({ const Value t171575 = P14_75330; ({ const Value t171576[] = {Value(0.2), Value(2.66), Value(0.15), ({ const Value t171577 = K_75327; ({ const Value t171578[] = {({ const Value t171579 = K_75327; ({ const Value t171580[] = {({ const Value t171581 = L3_75332; ({ const Value t171582[] = {listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t171581, NM(237), SITE(112097), t171582, uint32_t(1)); }); }), G.RED13_2786, Value((0.4 + (0.6 * num(({ const Value t171583[] = {K_75327}; call(G.eve3_2802, undefined, t171583, uint32_t(1)); })))))}; invoke(t171579, NM(199), SITE(112098), t171580, uint32_t(3)); }); })}; invoke(t171577, NM(198), SITE(112099), t171578, uint32_t(1)); }); })}; invoke(t171575, NM(215), SITE(112100), t171576, uint32_t(4)); }); });
(void)({ const Value t171584[] = {K_75327, ({ const Value t171585 = P14_75330; ({ const Value t171586[] = {Value(0.2)}; invoke(t171585, NM(90), SITE(112101), t171586, uint32_t(1)); }); }), ({ const Value t171587 = P14_75330; ({ const Value t171588[] = {Value(2.66)}; invoke(t171587, NM(207), SITE(112102), t171588, uint32_t(1)); }); }), Value((1.6 * num(get(P14_75330, NM(200), SITE(112103))))), G.RED13_2786, Value((0.15 + (0.5 * num(({ const Value t171589[] = {K_75327}; call(G.eve3_2802, undefined, t171589, uint32_t(1)); })))))}; call(G.glow2_2080, undefined, t171584, uint32_t(6)); });
if (less(({ const Value t171590[] = {K_75327}; call(G.hourOf_2791, undefined, t171590, uint32_t(1)); }), Value(7.0), 1)) {
(void)({ const Value t171591 = K_75327; ({ const Value t171592[] = {Value((num(get(q2_75328, NM(64), SITE(112104))) - 1.1)), Value((num(get(q2_75328, NM(88), SITE(112105))) - 0.3)), ({ Obj* t171593 = object(5); copyInto(t171593, ({ const Value t171594 = K_75327; ({ const Value t171595[] = {get(q2_75328, NM(92), SITE(112106))}; invoke(t171594, NM(330), SITE(112107), t171595, uint32_t(1)); }); })); t171593->put(NM(112), TX(8385)); t171593->put(NM(113), TX(8386)); t171593->put(NM(125), Value(1.0)); t171593->put(NM(126), TX(8386)); Value{t171593}; })}; invoke(t171591, NM(107), SITE(112108), t171592, uint32_t(3)); }); });
}
(void)({ const Value t171596 = P14_75330; ({ const Value t171597[] = {Value(2.4), Value(0.0), Value(0.9), Value(0.9), ({ const Value t171598[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_75331, undefined, t171598, uint32_t(1)); })}; invoke(t171596, NM(212), SITE(112109), t171597, uint32_t(5)); }); });
return undefined;
}
// snowman 95794
Value w12495(const Call& c) { Globals& G = *now_; (void)c;     Value K_75656 = c[0]; Value q2_75657 = c[1]; Value T4_75658 = c[2]; 
Value P14_75659 = ({ const Value t172512[] = {K_75656, T4_75658}; call(G.at7_2947, undefined, t172512, uint32_t(2)); }); Value w_75660 = ({ const Value t172513 = K_75656; ({ const Value t172514[] = {({ const Value t172515 = K_75656; ({ const Value t172516[] = {({ const Value t172517 = get(K_75656, NM(154), SITE(112620)); ({ const Value t172518[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t172517, NM(237), SITE(112621), t172518, uint32_t(1)); }); }), get(get(K_75656, NM(154), SITE(112622)), NM(63), SITE(112623)), Value(0.1)}; invoke(t172515, NM(199), SITE(112624), t172516, uint32_t(3)); }); })}; invoke(t172513, NM(198), SITE(112625), t172514, uint32_t(1)); }); }); Value f3_75661 = ({ const Value t172519[] = {K_75656}; call(G.near6_2076, undefined, t172519, uint32_t(1)); });
if (less(get(K_75656, NM(307), SITE(112626)), Value(0.3), 0)) {
return ({ const Value t172520 = P14_75659; ({ const Value t172521[] = {Value(0.0), Value(0.12), Value(0.14), w_75660, Value(false)}; invoke(t172520, NM(215), SITE(112627), t172521, uint32_t(5)); }); });
}
(void)({ const Value t172522 = T4_75658; ({ const Value t172523[] = {get(T4_75658, NM(0), SITE(112628)), get(T4_75658, NM(33), SITE(112629)), Value(0.6)}; invoke(t172522, NM(289), SITE(112630), t172523, uint32_t(3)); }); });
(void)({ const Value t172524 = P14_75659; ({ const Value t172525[] = {Value(0.0), Value(0.42), Value(0.46), w_75660}; invoke(t172524, NM(215), SITE(112631), t172525, uint32_t(4)); }); });
(void)({ const Value t172526 = P14_75659; ({ const Value t172527[] = {Value(0.0), Value(1.08), Value(0.34), w_75660}; invoke(t172526, NM(215), SITE(112632), t172527, uint32_t(4)); }); });
(void)({ const Value t172528 = P14_75659; ({ const Value t172529[] = {Value((-0.26)), Value(1.36), Value(0.52), Value(0.24), ({ const Value t172530[] = {listed({Value(200.0), Value(60.0), Value(56.0)})}; call(f3_75661, undefined, t172530, uint32_t(1)); })}; invoke(t172528, NM(212), SITE(112633), t172529, uint32_t(5)); }); });
(void)({ const Value t172531 = P14_75659; ({ const Value t172532[] = {Value((-0.1)), Value(1.12), Value(0.035), ({ const Value t172533[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_75661, undefined, t172533, uint32_t(1)); }), Value(false)}; invoke(t172531, NM(215), SITE(112634), t172532, uint32_t(5)); }); });
(void)({ const Value t172534 = P14_75659; ({ const Value t172535[] = {Value(0.1), Value(1.12), Value(0.035), ({ const Value t172536[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_75661, undefined, t172536, uint32_t(1)); }), Value(false)}; invoke(t172534, NM(215), SITE(112635), t172535, uint32_t(5)); }); });
(void)({ const Value t172537 = P14_75659; ({ const Value t172538[] = {listed({listed({listed({Value((-0.4)), Value(0.6)}), listed({Value((-0.9)), Value(0.9)})}), listed({listed({Value(0.4), Value(0.6)}), listed({Value(0.9), Value(0.85)})})}), ({ const Value t172539[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(f3_75661, undefined, t172539, uint32_t(1)); }), Value(1.2)}; invoke(t172537, NM(213), SITE(112636), t172538, uint32_t(3)); }); });
if ((less(({ const Value t172540 = T4_75658; ({ const Value t172541[] = {Value(1.0)}; invoke(t172540, NM(108), SITE(112637), t172541, uint32_t(1)); }); }), Value(0.6), 0) && less(get(get(K_75656, NM(154), SITE(112638)), NM(231), SITE(112639)), Value(0.3), 1))) {
(void)({ const Value t172542 = K_75656; ({ const Value t172543[] = {add(get(q2_75657, NM(64), SITE(112640)), Value(1.3)), get(q2_75657, NM(88), SITE(112641)), ({ Obj* t172544 = object(5); copyInto(t172544, ({ const Value t172545 = K_75656; ({ const Value t172546[] = {get(q2_75657, NM(92), SITE(112642))}; invoke(t172545, NM(330), SITE(112643), t172546, uint32_t(1)); }); })); t172544->put(NM(117), Value(0.66)); t172544->put(NM(125), Value(3.0)); t172544->put(NM(126), TX(543)); t172544->put(NM(96), Value((-1.0))); Value{t172544}; })}; invoke(t172542, NM(107), SITE(112644), t172543, uint32_t(3)); }); });
}
return undefined;
}
// function 98005
Value w12639(const Call& c) { (void)c;   const Value k_76217 = c.fn->held_()[0];  Value v_76218 = c[0]; 
return Value((num(v_76218) * num(k_76217)));
}
// nose 99304
Value w12733(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76760 = c[0]; Value d_76761 = c[1]; Value c2_76762 = c[2]; Value t174342 = c[3]; if (t174342.undef()) t174342 = Value(0.0); Value h4_76763 = t174342; 
(void)({ const Value t174343 = self; ({ const Value t174344[] = {add(X_76760, Value(1.2)), d_76761}; invoke(t174343, NM(6), SITE(113828), t174344, uint32_t(2)); }); });
double w_76764 = 1.76; Value x_76765 = add(X_76760, Value(0.35)); Value D9_76766 = add(d_76761, Value(4.2)); double T4_76767 = (less(h4_76763, Value(0.4), 0) ? 1.62 : 1.4); bool on13_76768 = less(h4_76763, Value(0.5), 0);
(void)({ const Value t174345 = self; ({ const Value t174346[] = {x_76765, add(x_76765, Value(w_76764)), d_76761, D9_76766, Value(0.28), Value(0.82), c2_76762}; invoke(t174345, NM(212), SITE(113829), t174346, uint32_t(7)); }); });
(void)({ const Value t174347 = self; ({ const Value t174348[] = {listed({listed({add(x_76765, Value(0.1)), Value(0.82), add(d_76761, Value((on13_76768 ? 0.5 : 1.1)))}), listed({Value((num(add(x_76765, Value(w_76764))) - 0.1)), Value(0.82), add(d_76761, Value((on13_76768 ? 0.5 : 1.1)))}), listed({Value((num(add(x_76765, Value(w_76764))) - 0.24)), Value(T4_76767), add(d_76761, Value((on13_76768 ? 0.95 : 1.9)))}), listed({add(x_76765, Value(0.24)), Value(T4_76767), add(d_76761, Value((on13_76768 ? 0.95 : 1.9)))})}), get(G.C2_3138, NM(236), SITE(113830))}; invoke(t174347, NM(625), SITE(113831), t174348, uint32_t(2)); }); });
(void)({ const Value t174349 = self; ({ const Value t174350[] = {add(x_76765, Value(0.24)), Value((num(add(x_76765, Value(w_76764))) - 0.24)), add(d_76761, Value((on13_76768 ? 0.95 : 1.9))), Value((num(D9_76766) - 1.0)), Value(T4_76767), Value(T4_76767), ({ const Value t174351[] = {c2_76762, Value(1.05)}; call(G.dim5_3137, undefined, t174351, uint32_t(2)); })}; invoke(t174349, NM(397), SITE(113832), t174350, uint32_t(7)); }); });
for (Walk t174352(listed({listed({add(x_76765, Value(0.1)), Value(0.7)}), listed({Value((num(add(x_76765, Value(w_76764))) - 0.1)), Value(0.78)})})); t174352.next();) { const Value t174353 = listOf(t174352.now()); Value q2_76769 = element(t174353, 0.0); Value f3_76770 = element(t174353, 1.0);
(void)({ const Value t174354 = self; ({ const Value t174355[] = {listed({listed({q2_76769, Value(0.82), add(d_76761, Value(0.6))}), listed({q2_76769, Value(0.82), Value((num(D9_76766) - 0.4))}), listed({add(q2_76769, Value((less(f3_76770, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T4_76767), Value((num(D9_76766) - 1.0))}), listed({add(q2_76769, Value((less(f3_76770, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T4_76767), add(d_76761, Value(1.4))})}), ({ const Value t174356[] = {get(G.C2_3138, NM(236), SITE(113833)), f3_76770}; call(G.dim5_3137, undefined, t174356, uint32_t(2)); })}; invoke(t174354, NM(625), SITE(113834), t174355, uint32_t(2)); }); });
}
for (Walk t174357(listed({Value(0.08), Value((w_76764 - 0.42))})); t174357.next();) { Value q2_76771 = t174357.now();
(void)({ const Value t174358 = self; ({ const Value t174359[] = {add(x_76765, q2_76771), add(add(x_76765, q2_76771), Value(0.34)), Value(0.52), Value(0.66), Value((num(d_76761) - 0.015)), (on13_76768 ? listed({Value(136.0), Value(40.0), Value(34.0)}) : listed({Value(186.0), Value(190.0), Value(184.0)}))}; invoke(t174358, NM(317), SITE(113835), t174359, uint32_t(6)); }); });
}
(void)({ const Value t174360 = self; ({ const Value t174361[] = {Value((num(add(x_76765, Value((w_76764 / 2.0)))) - 0.26)), add(add(x_76765, Value((w_76764 / 2.0))), Value(0.26)), Value(0.42), Value(0.54), Value((num(d_76761) - 0.015)), listed({Value(206.0), Value(204.0), Value(190.0)})}; invoke(t174360, NM(317), SITE(113836), t174361, uint32_t(6)); }); });
for (Walk t174362(listed({Value(0.06), Value((w_76764 - 0.28))})); t174362.next();) { Value q2_76772 = t174362.now();
(void)({ const Value t174363 = self; ({ const Value t174364[] = {add(x_76765, q2_76772), add(add(x_76765, q2_76772), Value(0.22)), Value(0.0), Value(0.3), add(d_76761, Value(0.1)), get(G.C2_3138, NM(729), SITE(113837))}; invoke(t174363, NM(317), SITE(113838), t174364, uint32_t(6)); }); });
}
(void)({ const Value t174365 = self; ({ const Value t174366[] = {Value((num(x_76765) - 0.01)), add(d_76761, Value(0.5)), add(d_76761, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_3138, NM(729), SITE(113839))}; invoke(t174365, NM(91), SITE(113840), t174366, uint32_t(6)); }); });
(void)({ const Value t174367 = self; ({ const Value t174368[] = {Value((num(x_76765) - 0.01)), Value((num(D9_76766) - 1.2)), Value((num(D9_76766) - 0.6)), Value(0.0), Value(0.6), get(G.C2_3138, NM(729), SITE(113841))}; invoke(t174367, NM(91), SITE(113842), t174368, uint32_t(6)); }); });
(void)({ const Value t174369 = self; ({ const Value t174370[] = {add(add(x_76765, Value(w_76764)), Value(0.01)), add(d_76761, Value(0.5)), add(d_76761, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_3138, NM(729), SITE(113843))}; invoke(t174369, NM(91), SITE(113844), t174370, uint32_t(6)); }); });
(void)({ const Value t174371 = self; ({ const Value t174372[] = {add(add(x_76765, Value(w_76764)), Value(0.01)), Value((num(D9_76766) - 1.2)), Value((num(D9_76766) - 0.6)), Value(0.0), Value(0.6), get(G.C2_3138, NM(729), SITE(113845))}; invoke(t174371, NM(91), SITE(113846), t174372, uint32_t(6)); }); });
return undefined;
}
// cane2 99958
Value f12799(Value X_77276, double d_77277, double h4_77278, double lean5_77279, Value K_77249, Value bam_77254) { Globals& G = *now_; if (missing(lean5_77279)) lean5_77279 = 0.0; 
(void)({ const Value t175402 = K_77249; ({ const Value t175403[] = {listed({listed({Value((num(X_77276) - 0.04)), Value(0.0), Value(d_77277)}), listed({add(X_77276, Value(0.04)), Value(0.0), Value(d_77277)}), listed({add(add(X_77276, Value(0.04)), Value(lean5_77279)), Value(h4_77278), Value(d_77277)}), listed({Value(((num(X_77276) - 0.04) + lean5_77279)), Value(h4_77278), Value(d_77277)})}), bam_77254}; invoke(t175402, NM(625), SITE(114315), t175403, uint32_t(2)); }); });
(void)({ const Value t175404 = K_77249; ({ const Value t175405[] = {listed({listed({X_77276, Value(0.0), Value((d_77277 - 0.04))}), listed({X_77276, Value(0.0), Value((d_77277 + 0.04))}), listed({add(X_77276, Value(lean5_77279)), Value(h4_77278), Value((d_77277 + 0.04))}), listed({add(X_77276, Value(lean5_77279)), Value(h4_77278), Value((d_77277 - 0.04))})}), ({ const Value t175406[] = {bam_77254, Value(0.8)}; call(G.dim5_3137, undefined, t175406, uint32_t(2)); })}; invoke(t175404, NM(625), SITE(114316), t175405, uint32_t(2)); }); });
return undefined;
}
// bags 99994
Value w12807(const Call& c) { (void)c;   const Value K_77249 = c.fn->held_()[0]; const Value a2_77250 = c.fn->held_()[1]; const Value b_77251 = c.fn->held_()[2]; const Value g_77252 = c.fn->held_()[3]; const Value S37_77255 = c.fn->held_()[4];  Value A3_77321 = c[0]; Value B12_77322 = c[1]; 
return f12796(A3_77321, B12_77322, 0.66, Value(function(w12808, "", 3, {K_77249}, 2)), a2_77250, b_77251, g_77252, S37_77255);
}
// function 101996
Value w12933(const Call& c) { (void)c;     Value a2_77985 = c[0]; Value b_77986 = c[1]; 
return Value(({ const double t177408 = ({ Value t177406 = element(b_77986, 0.0); (num(t177406) - num(element(a2_77985, 0.0))); }); truthy(t177408) ? t177408 : ({ Value t177407 = element(b_77986, 1.0); (num(t177407) - num(element(a2_77985, 1.0))); }); }));
}
// function 102097
Value w12948(const Call& c) { (void)c;     Value q2_78041 = c[0]; 
return made(SHAPE(448), {get(q2_78041, NM(75), SITE(115522)), get(q2_78041, NM(76), SITE(115523))});
}
// function 102252
Value w12990(const Call& c) { (void)c;     Value f3_78223 = c[0]; 
return Value(((-num(get(f3_78223, NM(1647), SITE(115747)))) - 0.5));
}
// E2 102360
Value f13025(Value q2_78394, Value pt_78267, Value o_78383, double R3_78384) { 
return Value(function(w13026, "", 2, {pt_78267, q2_78394, o_78383, Value(R3_78384)}, 2));
}
// function 102636
Value w13096(const Call& c) { (void)c;   const Value h4_78773 = c.fn->held_()[0];  Value s2_78794 = c[0]; 
return Value((less(s2_78794, add(get(h4_78773, NM(75), SITE(116155)), Value(24.0)), 1) && less(s2_78794, Value((num(get(h4_78773, NM(76), SITE(116156))) - 24.0)), 0)));
}
// function 102754
Value w13150(const Call& c) { (void)c;   const Value o_79000 = c.fn->held_()[0]; const Value e_79009 = c.fn->held_()[1];  Value f3_79011 = c[0]; 
return add(({ const Value t178819[] = {f3_79011}; call(o_79000, undefined, t178819, uint32_t(1)); }), e_79009);
}
// without2 103621
Value w13231(const Call& c) { Globals& G = *now_; (void)c;     Value l_79420 = c[0]; Value q2_79421 = c[1]; 
Value left_79422 = Value(array()); Value gone2_79423 = Value(array());
for (Walk t179460(l_79420); t179460.next();) { Value p_79424 = t179460.now();
{
{ double i_79425 = 0.0;
for (; truthy(({ const bool t179463 = ({ double t179462 = i_79425; less(Value(t179462), lengthOf(q2_79421, SITE(116926)), 0); }); !t179463 ? Value(t179463) : p_79424; })); (i_79425 = (i_79425 + 1.0))) {
{
Value a2_79426 = element(q2_79421, i_79425); Value b_79427 = element(q2_79421, ({ double t179464 = (i_79425 + 1.0); Jmod(t179464, num(lengthOf(q2_79421, SITE(116927)))); })); Value o_79428 = ({ const Value t179465[] = {p_79424, a2_79426, b_79427, Value((-1.0))}; call(G.half_3249, undefined, t179465, uint32_t(4)); });
if (truthy(o_79428)) {
(void)({ const Value t179466 = left_79422; ({ const Value t179467[] = {o_79428}; invoke(t179466, NM(5), SITE(116928), t179467, uint32_t(1)); }); });
}
(void)(p_79424 = ({ const Value t179468[] = {p_79424, a2_79426, b_79427, Value(1.0)}; call(G.half_3249, undefined, t179468, uint32_t(4)); }));
}
} }
if (truthy(p_79424)) {
(void)({ const Value t179469 = gone2_79423; ({ const Value t179470[] = {p_79424}; invoke(t179469, NM(5), SITE(116929), t179470, uint32_t(1)); }); });
}
}
}
return listed({left_79422, gone2_79423});
}
// ease6 104398
Value w13276(const Call& c) { Globals& G = *now_; (void)c;     Value x_79500 = c[0]; 
(void)(x_79500 = ({ const Value t179606[] = {x_79500}; call(G.clamp11_3271, undefined, t179606, uint32_t(1)); }));
return Value(({ double t179608 = ({ Value t179607 = x_79500; (num(t179607) * num(x_79500)); }); (t179608 * (3.0 - (2.0 * num(x_79500)))); }));
}
// japan 106185
Value w13342(const Call& c) { (void)c;     Value c2_79760 = c[0]; 
double mid6_79761 = (num(({ Value t180269 = get(c2_79760, NM(78), SITE(117474)); add(t180269, get(c2_79760, NM(65), SITE(117475))); })) / 2.0); Value l_79762 = Value(array());
if (truthy(get(get(c2_79760, NM(69), SITE(117476)), NM(1620), SITE(117477)))) {
(void)({ const Value t180270 = l_79762; ({ const Value t180271[] = {listed({Value(mid6_79761), Value(800.0), listed({Value(150.0), Value(350.0), Value(1.4)}), Value(function(w13343, "", 1, {Value(mid6_79761)}, 2))})}; invoke(t180270, NM(5), SITE(117478), t180271, uint32_t(1)); }); });
}
if (truthy(get(get(c2_79760, NM(69), SITE(117479)), NM(1630), SITE(117480)))) {
(void)({ const Value t180272 = l_79762; ({ const Value t180273[] = {listed({Value(mid6_79761), Value(1700.0), listed({Value(120.0), Value(660.0), Value(0.8)}), Value(function(w13344, "", 1, {Value(mid6_79761)}, 2))})}; invoke(t180272, NM(5), SITE(117481), t180273, uint32_t(1)); }); });
}
if (truthy(get(get(c2_79760, NM(69), SITE(117482)), NM(1631), SITE(117483)))) {
{
Value X_79765 = ({ Value t180275 = get(c2_79760, NM(78), SITE(117484)); add(t180275, Value((({ Value t180274 = get(c2_79760, NM(65), SITE(117485)); (num(t180274) - num(get(c2_79760, NM(78), SITE(117486)))); }) * 0.46))); });
(void)({ const Value t180276 = l_79762; ({ const Value t180277[] = {listed({X_79765, Value(880.0), listed({Value(1540.0), Value(140.0), Value(0.75)}), Value(function(w13345, "", 1, {X_79765}, 2)), Value(0.0)})}; invoke(t180276, NM(5), SITE(117487), t180277, uint32_t(1)); }); });
}
}
return l_79762;
}
// dry 106489
Value w13364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_79820 = c[0]; 
return (truthy(get(self, NM(299), SITE(117680))) ? q2_79820 : ({ const Value t180468[] = {q2_79820, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(({ const Value t180469[] = {get(self, NM(30), SITE(117678)), get(self, NM(308), SITE(117679))}; call(G.dryOf_3049, undefined, t180469, uint32_t(2)); })) * 0.3))}; call(G.mixc8_3401, undefined, t180468, uint32_t(3)); }));
}
// function 107432
Value w13561(const Call& c) { (void)c;   const Value face4_80838 = c.fn->held_()[0]; const Value st4_80782 = c.fn->held_()[1];  Value K_80842 = c[0]; 
(void)({ const Value t182579 = ({ const Value t182578 = ({ const Value t182577 = ({ Value t182575; t182575 = ({ const Value t182576 = face4_80838; if (t182576.none()) goto L182574; get(t182576, NM(279), SITE(119747)); }); L182574: t182575; }); truthy(t182577) ? t182577 : get(get(get(st4_80782, NM(30), SITE(119748)), NM(63), SITE(119749)), NM(1351), SITE(119750)); }); truthy(t182578) ? t182578 : get(K_80842, NM(1351), SITE(119751)); }); ({ const Value t182580[] = {K_80842}; call(t182579, undefined, t182580, uint32_t(1)); }); });
return undefined;
}
// function 107749
Value w13608(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_81205 = c[0]; 
return ({ const Value t183059 = self; ({ const Value t183060[] = {k_81205, Value(G.DEEP3_3392), Value(40.0), G.WIDED_3400, Value(false)}; invoke(t183059, NM(3078), SITE(120233), t183060, uint32_t(5)); }); });
}
// reset 107964
Value w13623(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t183340 = 0.0; set(self, NM(2446), Value(t183340), SITE(120589)); t183340; });
(void)({ const Value t183341 = null; set(self, NM(1611), t183341, SITE(120590)); t183341; });
(void)({ const Value t183342 = null; set(self, NM(3088), t183342, SITE(120591)); t183342; });
(void)({ const Value t183343 = listed({null, null}); set(self, NM(117), t183343, SITE(120592)); t183343; });
(void)({ const double t183344 = 1.0; set(self, NM(104), Value(t183344), SITE(120593)); t183344; });
(void)({ const double t183345 = 0.0; set(self, NM(1118), Value(t183345), SITE(120594)); t183345; });
(void)({ const bool t183346 = true; set(self, NM(1255), Value(t183346), SITE(120595)); t183346; });
(void)({ const double t183347 = 0.0; set(self, NM(2610), Value(t183347), SITE(120596)); t183347; });
return undefined;
}
// norm 109337
Value w13681(const Call& c) { (void)c;     Value v_81522 = c[0]; 
double g_81523 = num(({ const Value t183987 = ({ const Value t183985 = global(NM(39), SITE(121130)); ({ Arr* t183986 = array(1); spread(t183986, v_81522); const Value t183986r = invoke(t183985, NM(1696), SITE(121131), t183986->a, uint32_t(t183986->n)); keep(t183986); t183986r; }); }); truthy(t183987) ? t183987 : Value(1.0); }));
return ({ const Value t183988 = v_81522; ({ const Value t183989[] = {Value(function(w13682, "", 1, {Value(g_81523)}, 2))}; invoke(t183988, NM(41), SITE(121132), t183989, uint32_t(1)); }); });
}
// over 110071
Value w13749(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81736 = c[0]; 
(void)({ Arr* t184623 = array(5); t184623->push(P14_81736); t184623->push(Value(56.0)); t184623->push(Value(151.0)); t184623->push(Value(160.0)); spread(t184623, get(G.LTS_3488, NM(2865), SITE(121323))); const Value t184623r = call(G.beam_3485, undefined, t184623->a, uint32_t(t184623->n)); keep(t184623); t184623r; });
return undefined;
}
// face 110812
Value w13799(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81872 = c[0]; 
(void)({ const Value t185459 = P14_81872; ({ const Value t185460[] = {({ const Value t185461[] = {Value((-86.0)), Value(58.0), Value(86.0), Value(64.0)}; call(G.bx_3451, undefined, t185461, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t185459, NM(166), SITE(121552), t185460, uint32_t(3)); }); });
return undefined;
}
// back 110951
Value w13811(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81890 = c[0]; 
(void)({ const Value t185582[] = {P14_81890, ({ const Value t185583[] = {G.OLDP_3519}; call(G.shell2_3456, undefined, t185583, uint32_t(1)); }), Value(function(w13812, "", 0, {P14_81890}, 2))}; call(G.inside9_3458, undefined, t185582, uint32_t(3)); });
for (Walk t185584(listed({Value(30.0)})); t185584.next();) { Value x_81891 = t185584.now();
(void)({ const Value t185585 = P14_81890; ({ const Value t185586[] = {glue({TX(1626), x_81891, TX(8603), x_81891, TX(8654)}), Value(1.6), TX(2489), Value(1.0)}; invoke(t185585, NM(1775), SITE(121583), t185586, uint32_t(4)); }); });
}
(void)({ const Value t185587 = P14_81890; ({ const Value t185588[] = {TX(8655), Value(3.0), TX(2489), Value(1.0)}; invoke(t185587, NM(168), SITE(121584), t185588, uint32_t(4)); }); });
(void)({ const Value t185589 = P14_81890; ({ const Value t185590[] = {TX(8656), Value(2.0), TX(2489), Value(1.0)}; invoke(t185589, NM(168), SITE(121585), t185590, uint32_t(4)); }); });
(void)({ const Value t185591[] = {P14_81890, listed({listed({Value(73.0), Value(74.0)}), listed({Value(83.0), Value(74.0)}), listed({Value(82.6), Value(104.0)}), listed({Value(73.0), Value(104.0)})}), TX(8657), Value(true), Value(1.0), TX(2489)}; call(G.lam_6332, undefined, t185591, uint32_t(6)); });
(void)({ const Value t185592 = P14_81890; ({ const Value t185593[] = {({ const Value t185594[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(111.0), Value(1.0)}; call(G.bx_3451, undefined, t185594, uint32_t(5)); }), Value(0.7), TX(2484), Value(0.9)}; invoke(t185592, NM(168), SITE(121586), t185593, uint32_t(4)); }); });
for (Walk t185595(listed({Value(72.0), Value(100.0)})); t185595.next();) { Value y_81892 = t185595.now();
(void)({ const Value t185596 = P14_81890; ({ const Value t185597[] = {glue({TX(8658), y_81892, TX(8659), y_81892}), Value(0.8), TX(2484), Value(0.55)}; invoke(t185596, NM(168), SITE(121587), t185597, uint32_t(4)); }); });
}
(void)({ const Value t185598 = P14_81890; ({ const Value t185599[] = {({ const Value t185600[] = {Value(56.0), Value(104.0), Value(64.0), Value(109.0), Value(1.0)}; call(G.bx_3451, undefined, t185600, uint32_t(5)); }), TX(2489)}; invoke(t185598, NM(76), SITE(121588), t185599, uint32_t(2)); }); });
(void)({ const Value t185601 = P14_81890; ({ const Value t185602[] = {({ const Value t185603[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(78.0)}; call(G.bx_3451, undefined, t185603, uint32_t(4)); }), Value(64.0), Value(78.0), listed({listed({Value(0.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.0)})})}; invoke(t185601, NM(201), SITE(121589), t185602, uint32_t(4)); }); });
return undefined;
}
// nose 111084
Value w13822(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81924 = c[0]; 
(void)({ const Value t185783 = P14_81924; ({ const Value t185784[] = {({ const Value t185785[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx_3451, undefined, t185785, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t185783, NM(166), SITE(121643), t185784, uint32_t(2)); }); });
(void)({ const Value t185786 = P14_81924; ({ const Value t185787[] = {({ const Value t185788[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx_3451, undefined, t185788, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(1437), Value(0.35)}), listed({Value(1.0), TX(1437), Value(0.35)})})}; invoke(t185786, NM(201), SITE(121644), t185787, uint32_t(4)); }); });
for (Walk t185789(listed({listed({TX(148), Value(88.0)}), listed({TX(1839), Value(64.0)})})); t185789.next();) { const Value t185790 = listOf(t185789.now()); Value k_81927 = element(t185790, 0.0); Value x_81928 = element(t185790, 1.0);
{
(void)({ const Value t185791 = P14_81924; ({ const Value t185792[] = {({ const Value t185793[] = {x_81928, Value(280.0), Value(11.6)}; call(G.ov_3452, undefined, t185793, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t185791, NM(76), SITE(121645), t185792, uint32_t(2)); }); });
(void)({ const Value t185794 = P14_81924; ({ const Value t185795[] = {({ const Value t185796[] = {x_81928, Value(280.0), Value(9.0)}; call(G.ov_3452, undefined, t185796, uint32_t(3)); }), (equal(k_81927, TX(148)) ? TX(22) : TX(1417))}; invoke(t185794, NM(76), SITE(121646), t185795, uint32_t(2)); }); });
(void)({ const Value t185797 = P14_81924; ({ const Value t185798[] = {({ const Value t185799[] = {x_81928, Value(280.0), Value(9.0)}; call(G.ov_3452, undefined, t185799, uint32_t(3)); }), Value(271.0), Value(289.0), listed({listed({Value(0.0), TX(1415), Value(0.35)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t185797, NM(1776), SITE(121647), t185798, uint32_t(4)); }); });
}
}
(void)({ const Value t185800 = P14_81924; ({ const Value t185801[] = {({ const Value t185802[] = {Value(188.0), Value(108.0), Value(268.0), Value(98.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan2_3453, undefined, t185802, uint32_t(7)); }), TX(1407), Value(0.35)}; invoke(t185800, NM(166), SITE(121648), t185801, uint32_t(3)); }); });
(void)({ Value t185803 = listed({Value(196.0), Value(102.0), Value(262.0), Value(96.0), Value(10.0), Value(0.0), Value(1.6)}); f4418(P14_81924, t185803, TX(35), made(SHAPE(1993), {Value(226.0), Value(58.0), Value(1.1)})); });
(void)({ const Value t185804 = P14_81924; ({ const Value t185805[] = {TX(8668), Value(3.0), TX(1415), Value(1.0)}; invoke(t185804, NM(168), SITE(121649), t185805, uint32_t(4)); }); });
Value m3_81925 = ({ const Value t185806[] = {listed({Value((-96.0)), Value(62.0), Value(6.0)}), listed({Value(96.0), Value(62.0), Value(6.0)}), listed({Value(101.0), Value(110.0), Value(12.0)}), listed({Value(92.0), Value(142.0), Value(12.0)}), listed({Value(66.0), Value(150.0), Value(8.0)}), listed({Value(60.0), Value(192.0), Value(12.0)}), listed({Value((-60.0)), Value(192.0), Value(12.0)}), listed({Value((-66.0)), Value(150.0), Value(8.0)}), listed({Value((-92.0)), Value(142.0), Value(12.0)}), listed({Value((-101.0)), Value(110.0), Value(12.0)})}; call(G.pp_3450, undefined, t185806, uint32_t(10)); });
(void)({ const Value t185807 = P14_81924; ({ const Value t185808[] = {m3_81925}; invoke(t185807, NM(166), SITE(121650), t185808, uint32_t(1)); }); });
(void)({ const Value t185809 = P14_81924; ({ const Value t185810[] = {m3_81925, Value(62.0), Value(192.0), listed({listed({Value(0.0), G.SH_3459, Value(0.5)}), listed({Value(0.35), G.SH_3459, Value(0.0)}), listed({Value(0.75), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.4)})})}; invoke(t185809, NM(201), SITE(121651), t185810, uint32_t(4)); }); });
(void)({ const Value t185811 = P14_81924; ({ const Value t185812[] = {m3_81925, Value(0.7), TX(2484), Value(0.7)}; invoke(t185811, NM(168), SITE(121652), t185812, uint32_t(4)); }); });
(void)({ const Value t185813 = P14_81924; ({ const Value t185814[] = {TX(8669), Value(0.5), TX(2484), Value(0.6)}; invoke(t185813, NM(1775), SITE(121653), t185814, uint32_t(4)); }); });
Value g_81926 = ({ const Value t185815[] = {Value((-42.0)), Value(88.0), Value(42.0), Value(146.0), Value(4.0)}; call(G.bx_3451, undefined, t185815, uint32_t(5)); });
(void)({ const Value t185816[] = {P14_81924, g_81926, Value(88.0), Value(146.0)}; call(G.hole2_3476, undefined, t185816, uint32_t(4)); });
(void)({ const Value t185817[] = {P14_81924, Value(90.0), Value(144.0), Value(9.0), Value(40.0), Value(40.0), TX(2503), Value(0.7), Value(1.6)}; call(G.slats_3475, undefined, t185817, uint32_t(9)); });
(void)({ const Value t185818 = P14_81924; ({ const Value t185819[] = {g_81926, Value(1.6), listed({Value(20.0), Value(21.0), Value(22.0)}), Value(1.0)}; invoke(t185818, NM(168), SITE(121654), t185819, uint32_t(4)); }); });
(void)f4397(P14_81924, TX(173), Value(68.0), 114.0, 10.0, TX(2489), undefined);
(void)({ const Value t185820 = P14_81924; ({ const Value t185821[] = {TX(1839), ({ const Value t185822[] = {Value(58.0), Value(129.0), Value(78.0), Value(136.0), Value(2.0)}; call(G.bx_3451, undefined, t185822, uint32_t(5)); })}; invoke(t185820, NM(225), SITE(121655), t185821, uint32_t(2)); }); });
(void)({ const Value t185823 = P14_81924; ({ const Value t185824[] = {({ const Value t185825[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx_3451, undefined, t185825, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t185823, NM(166), SITE(121656), t185824, uint32_t(2)); }); });
(void)({ const Value t185826 = P14_81924; ({ const Value t185827[] = {({ const Value t185828[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx_3451, undefined, t185828, uint32_t(5)); }), Value(54.0), Value(80.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(0.8), TX(1558), Value(0.1)}), listed({Value(1.0), TX(1558), Value(0.24)})})}; invoke(t185826, NM(201), SITE(121657), t185827, uint32_t(4)); }); });
(void)({ const Value t185829 = P14_81924; ({ const Value t185830[] = {Value(0.0), Value(67.0), Value(30.5), Value(14.0)}; invoke(t185829, NM(547), SITE(121658), t185830, uint32_t(4)); }); });
(void)({ const Value t185831 = P14_81924; ({ const Value t185832[] = {TX(8670), Value(2.0), TX(2489), Value(1.0)}; invoke(t185831, NM(1775), SITE(121659), t185832, uint32_t(4)); }); });
(void)({ const Value t185833 = P14_81924; ({ const Value t185834[] = {({ const Value t185835[] = {Value(110.0), Value(172.0), Value(8.0), Value(9.0)}; call(G.ov_3452, undefined, t185835, uint32_t(4)); }), TX(2489)}; invoke(t185833, NM(76), SITE(121660), t185834, uint32_t(2)); }); });
return undefined;
}
// first 111229
Value w13833(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81944 = c[0]; 
(void)({ const Value t185977 = P14_81944; ({ const Value t185978[] = {({ const Value t185979[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan2_3453, undefined, t185979, uint32_t(5)); }), TX(2521)}; invoke(t185977, NM(166), SITE(121699), t185978, uint32_t(2)); }); });
(void)({ const Value t185980 = P14_81944; ({ const Value t185981[] = {({ const Value t185982[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan2_3453, undefined, t185982, uint32_t(5)); }), Value(311.0), Value(328.0), listed({listed({Value(0.0), TX(1415), Value(0.45)}), listed({Value(1.0), TX(1415), Value(0.0)})})}; invoke(t185980, NM(201), SITE(121700), t185981, uint32_t(4)); }); });
return undefined;
}
// lamps 112015
Value w13895(const Call& c) { Globals& G = *now_; (void)c;     Value P15_82066 = c[0]; 
(void)({ Value t186646 = ({ const Value t186645[] = {listed({Value(62.0), Value(90.0), Value(4.0)}), listed({Value(92.0), Value(92.0), Value(5.0)}), listed({Value(95.0), Value(122.0), Value(8.0)}), listed({Value(70.0), Value(118.0), Value(5.0)})}; call(G.pp_3450, undefined, t186645, uint32_t(4)); }); f4398(P15_82066, t186646, Value(90.0), Value(122.0), Value(78.0), Value(104.0), 7.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t186647 = P15_82066; ({ const Value t186648[] = {TX(1839), ({ const Value t186649[] = {listed({Value(90.0), Value(92.0), Value(3.0)}), listed({Value(98.0), Value(96.0), Value(3.0)}), listed({Value(97.0), Value(122.0), Value(4.0)}), listed({Value(94.0), Value(119.0), Value(2.0)})}; call(G.pp_3450, undefined, t186649, uint32_t(4)); })}; invoke(t186647, NM(225), SITE(121883), t186648, uint32_t(2)); }); });
(void)({ const Value t186650 = P15_82066; ({ const Value t186651[] = {({ const Value t186652[] = {Value(76.0), Value(60.0), Value(6.0)}; call(G.ov_3452, undefined, t186652, uint32_t(3)); }), TX(1415)}; invoke(t186650, NM(76), SITE(121884), t186651, uint32_t(2)); }); });
(void)f4410(P15_82066, 76.0, 60.0, 4.0);
return undefined;
}
// back 112689
Value w13951(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82217 = c[0]; 
(void)({ const Value t187366[] = {P14_82217, TX(8752)}; call(G.line5_3474, undefined, t187366, uint32_t(2)); });
(void)({ const Value t187367 = P14_82217; ({ const Value t187368[] = {({ const Value t187369[] = {Value(61.0), Value(24.0), Value(80.0), Value(25.0), Value(2.5)}; call(G.pan2_3453, undefined, t187369, uint32_t(5)); }), TX(1407), Value(0.75)}; invoke(t187367, NM(166), SITE(122112), t187368, uint32_t(3)); }); });
(void)({ const Value t187370[] = {P14_82217, listed({listed({Value(62.0), Value(70.0)}), listed({Value(77.4), Value(70.0)}), listed({Value(76.0), Value(95.0)}), listed({Value(65.0), Value(97.0)})}), TX(8565), Value(true), Value(2.4)}; call(G.lam_6332, undefined, t187370, uint32_t(5)); });
(void)({ const Value t187371 = P14_82217; ({ const Value t187372[] = {TX(1412), ({ const Value t187373[] = {Value((-9.0)), Value(141.0), Value(9.0), Value(143.0), Value(0.8)}; call(G.bx_3451, undefined, t187373, uint32_t(5)); })}; invoke(t187371, NM(225), SITE(122113), t187372, uint32_t(2)); }); });
(void)({ const Value t187374 = P14_82217; ({ const Value t187375[] = {({ const Value t187376[] = {Value((-8.0)), Value(82.6), Value(8.0), Value(84.4), Value(0.8)}; call(G.bx_3451, undefined, t187376, uint32_t(5)); }), TX(1415), Value(0.7)}; invoke(t187374, NM(166), SITE(122114), t187375, uint32_t(3)); }); });
return undefined;
}
// rear 117005
Value w14201(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83332 = c[0]; 
(void)({ const Value t194687 = P14_83332; ({ const Value t194688[] = {({ const Value t194689[] = {Value((-60.0)), Value(16.0), Value(120.0), Value(14.0)}; call(G.box6_3610, undefined, t194689, uint32_t(4)); }), TX(1415)}; invoke(t194687, NM(166), SITE(124593), t194688, uint32_t(2)); }); });
(void)({ const Value t194690 = P14_83332; ({ const Value t194691[] = {Value(75.2), Value(29.3), Value(20.5)}; invoke(t194690, NM(518), SITE(124594), t194691, uint32_t(3)); }); });
(void)({ const Value t194692 = P14_83332; ({ const Value t194693[] = {({ const Value t194694[] = {Value((-30.0)), Value(17.0), Value(52.0), Value(7.0), Value(2.0)}; call(G.box6_3610, undefined, t194694, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t194692, NM(166), SITE(124595), t194693, uint32_t(2)); }); });
(void)({ const Value t194695[] = {P14_83332, ({ const Value t194696[] = {G.E53r_3636}; call(G.half2_3605, undefined, t194696, uint32_t(1)); }), Value(177.0), Value(24.0), Value(131.7), Value(84.0)}; call(G.paint2_3612, undefined, t194695, uint32_t(6)); });
(void)({ const Value t194697 = P14_83332; ({ const Value t194698[] = {({ const Value t194699[] = {TX(9904)}; call(G.shut_3607, undefined, t194699, uint32_t(1)); }), TX(1415), Value(0.6)}; invoke(t194697, NM(76), SITE(124596), t194698, uint32_t(3)); }); });
(void)({ const Value t194700 = P14_83332; ({ const Value t194701[] = {({ const Value t194702[] = {TX(9905)}; call(G.run4_3608, undefined, t194702, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.8)}; invoke(t194700, NM(1775), SITE(124597), t194701, uint32_t(4)); }); });
(void)({ const Value t194703[] = {P14_83332, ({ const Value t194704[] = {TX(9906)}; call(G.half2_3605, undefined, t194704, uint32_t(1)); }), ({ const Value t194705[] = {TX(9907)}; call(G.half2_3605, undefined, t194705, uint32_t(1)); }), Value(93.0), Value(122.0)}; call(G.pane5_3614, undefined, t194703, uint32_t(5)); });
(void)({ const Value t194706 = P14_83332; ({ const Value t194707[] = {({ const Value t194708[] = {TX(9908)}; call(G.half2_3605, undefined, t194708, uint32_t(1)); }), Value(118.0), Value(123.6), listed({listed({Value(0.0), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1415), Value(0.7)})})}; invoke(t194706, NM(201), SITE(124598), t194707, uint32_t(4)); }); });
(void)({ const Value t194709 = P14_83332; ({ const Value t194710[] = {({ const Value t194711[] = {TX(9909)}; call(G.shut_3607, undefined, t194711, uint32_t(1)); }), TX(1415), Value(0.9)}; invoke(t194709, NM(166), SITE(124599), t194710, uint32_t(3)); }); });
(void)({ const Value t194712 = P14_83332; ({ const Value t194713[] = {TX(9910), Value(1.2), TX(1415)}; invoke(t194712, NM(168), SITE(124600), t194713, uint32_t(3)); }); });
(void)({ const Value t194714 = P14_83332; ({ const Value t194715[] = {({ const Value t194716[] = {Value(20.8), Value(91.0), Value(2.5), Value(2.1)}; call(G.ov2_3609, undefined, t194716, uint32_t(4)); }), TX(1415)}; invoke(t194714, NM(166), SITE(124601), t194715, uint32_t(2)); }); });
(void)({ const Value t194717 = P14_83332; ({ const Value t194718[] = {({ const Value t194719[] = {TX(9911)}; call(G.half2_3605, undefined, t194719, uint32_t(1)); }), TX(2521)}; invoke(t194717, NM(166), SITE(124602), t194718, uint32_t(2)); }); });
(void)({ const Value t194720 = P14_83332; ({ const Value t194721[] = {({ const Value t194722[] = {TX(9912)}; call(G.half2_3605, undefined, t194722, uint32_t(1)); }), listed({Value(40.0), Value(66.0), Value(120.0)})}; invoke(t194720, NM(166), SITE(124603), t194721, uint32_t(2)); }); });
(void)({ const Value t194723 = P14_83332; ({ const Value t194724[] = {({ const Value t194725[] = {TX(9913)}; call(G.shut_3607, undefined, t194725, uint32_t(1)); }), TX(1407)}; invoke(t194723, NM(76), SITE(124604), t194724, uint32_t(2)); }); });
(void)({ const Value t194726 = P14_83332; ({ const Value t194727[] = {({ const Value t194728[] = {TX(9914)}; call(G.shut_3607, undefined, t194728, uint32_t(1)); }), TX(1415), Value(0.4)}; invoke(t194726, NM(76), SITE(124605), t194727, uint32_t(3)); }); });
(void)({ const Value t194729 = P14_83332; ({ const Value t194730[] = {({ const Value t194731[] = {TX(9915)}; call(G.half2_3605, undefined, t194731, uint32_t(1)); }), TX(1415), Value(0.75)}; invoke(t194729, NM(166), SITE(124606), t194730, uint32_t(3)); }); });
Value W8_83333 = ({ const Value t194732[] = {TX(9916)}; call(G.half2_3605, undefined, t194732, uint32_t(1)); });
(void)({ const Value t194733 = P14_83332; ({ const Value t194734[] = {W8_83333}; invoke(t194733, NM(166), SITE(124607), t194734, uint32_t(1)); }); });
(void)({ const Value t194735 = P14_83332; ({ const Value t194736[] = {W8_83333, Value(122.6), Value(133.6), listed({listed({Value(0.0), TX(1407), Value(0.45)}), listed({Value(0.45), TX(1407), Value(0.1)}), listed({Value(0.8), TX(1346), Value(0.25)}), listed({Value(1.0), TX(1346), Value(0.7)})})}; invoke(t194735, NM(201), SITE(124608), t194736, uint32_t(4)); }); });
(void)({ const Value t194737 = P14_83332; ({ const Value t194738[] = {W8_83333, Value(0.4), TX(2484), Value(0.7)}; invoke(t194737, NM(168), SITE(124609), t194738, uint32_t(4)); }); });
(void)({ const Value t194739 = P14_83332; ({ const Value t194740[] = {({ const Value t194741[] = {TX(9917)}; call(G.half2_3605, undefined, t194741, uint32_t(1)); }), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(1407), Value(0.26)}), listed({Value(0.7), TX(1407), Value(0.04)}), listed({Value(1.0), TX(1346), Value(0.1)})})}; invoke(t194739, NM(201), SITE(124610), t194740, uint32_t(4)); }); });
(void)({ const Value t194742 = P14_83332; ({ const Value t194743[] = {({ const Value t194744[] = {TX(9918)}; call(G.half2_3605, undefined, t194744, uint32_t(1)); }), Value(81.4), Value(86.0), listed({listed({Value(0.0), TX(1346), Value(0.16)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t194742, NM(201), SITE(124611), t194743, uint32_t(4)); }); });
(void)({ const Value t194745 = P14_83332; ({ const Value t194746[] = {({ const Value t194747[] = {TX(9919)}; call(G.arch2_3606, undefined, t194747, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.4)}; invoke(t194745, NM(168), SITE(124612), t194746, uint32_t(4)); }); });
Value H6_83334 = ({ const Value t194748[] = {Value((-36.6)), Value(64.2), Value(73.2), Value(15.4), Value(1.4)}; call(G.box6_3610, undefined, t194748, uint32_t(5)); });
(void)({ const Value t194749 = P14_83332; ({ const Value t194750[] = {H6_83334}; invoke(t194749, NM(166), SITE(124613), t194750, uint32_t(1)); }); });
(void)({ const Value t194751 = P14_83332; ({ const Value t194752[] = {H6_83334, Value(64.0), Value(80.0), listed({listed({Value(0.0), TX(1346), Value(0.4)}), listed({Value(0.25), TX(1407), Value(0.2)}), listed({Value(1.0), TX(1407), Value(0.5)})})}; invoke(t194751, NM(201), SITE(124614), t194752, uint32_t(4)); }); });
(void)({ const Value t194753 = P14_83332; ({ const Value t194754[] = {H6_83334, Value(0.4), TX(2484), Value(0.6)}; invoke(t194753, NM(168), SITE(124615), t194754, uint32_t(4)); }); });
(void)({ const Value t194755 = P14_83332; ({ const Value t194756[] = {({ const Value t194757[] = {Value((-35.2)), Value(65.6), Value(70.4), Value(12.6), Value(0.8)}; call(G.box6_3610, undefined, t194757, uint32_t(5)); }), TX(1749), Value(0.55)}; invoke(t194755, NM(166), SITE(124616), t194756, uint32_t(3)); }); });
(void)({ const Value t194758 = P14_83332; ({ const Value t194759[] = {TX(2514), ({ const Value t194760[] = {Value(29.6), Value(65.8), Value(5.0), Value(12.2), Value(0.5)}; call(G.box6_3610, undefined, t194760, uint32_t(5)); }), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t194758, NM(225), SITE(124617), t194759, uint32_t(3)); }); });
for (Walk t194761(listed({Value(68.0), Value(70.4), Value(72.8), Value(75.2)})); t194761.next();) { Value y_83336 = t194761.now();
(void)({ const Value t194762 = P14_83332; ({ const Value t194763[] = {glue({TX(9920), y_83336, TX(9921)}), Value(0.25), TX(1415), Value(0.3)}; invoke(t194762, NM(1775), SITE(124618), t194763, uint32_t(4)); }); });
}
(void)({ const Value t194764 = P14_83332; ({ const Value t194765[] = {Value(0.0), Value(71.8), Value(52.0), Value(11.0)}; invoke(t194764, NM(547), SITE(124619), t194765, uint32_t(4)); }); });
(void)({ const Value t194766 = P14_83332; ({ const Value t194767[] = {({ const Value t194768[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box6_3610, undefined, t194768, uint32_t(5)); }), TX(1415)}; invoke(t194766, NM(166), SITE(124620), t194767, uint32_t(2)); }); });
(void)({ const Value t194769 = P14_83332; ({ const Value t194770[] = {({ const Value t194771[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box6_3610, undefined, t194771, uint32_t(5)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t194769, NM(168), SITE(124621), t194770, uint32_t(4)); }); });
(void)({ const Value t194772 = P14_83332; ({ const Value t194773[] = {({ const Value t194774[] = {Value((-5.4)), Value(58.6), Value(8.0), Value(2.9), Value(0.5)}; call(G.box6_3610, undefined, t194774, uint32_t(5)); }), listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t194772, NM(166), SITE(124622), t194773, uint32_t(2)); }); });
(void)({ const Value t194775 = P14_83332; ({ const Value t194776[] = {({ const Value t194777[] = {Value(4.8), Value(60.0), Value(1.0)}; call(G.ov2_3609, undefined, t194777, uint32_t(3)); }), TX(2521)}; invoke(t194775, NM(166), SITE(124623), t194776, uint32_t(2)); }); });
(void)({ const Value t194778 = P14_83332; ({ const Value t194779[] = {({ const Value t194780[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box6_3610, undefined, t194780, uint32_t(5)); }), listed({Value(30.0), Value(58.0), Value(130.0)})}; invoke(t194778, NM(166), SITE(124624), t194779, uint32_t(2)); }); });
(void)({ const Value t194781 = P14_83332; ({ const Value t194782[] = {({ const Value t194783[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box6_3610, undefined, t194783, uint32_t(5)); }), Value(0.3), TX(2521), Value(0.7)}; invoke(t194781, NM(168), SITE(124625), t194782, uint32_t(4)); }); });
(void)({ const Value t194784 = P14_83332; ({ const Value t194785[] = {({ const Value t194786[] = {TX(9922)}; call(G.shut_3607, undefined, t194786, uint32_t(1)); }), TX(1415), Value(0.85)}; invoke(t194784, NM(76), SITE(124626), t194785, uint32_t(3)); }); });
(void)({ const Value t194787 = P14_83332; ({ const Value t194788[] = {TX(148), ({ const Value t194789[] = {TX(9923)}; call(G.shut_3607, undefined, t194789, uint32_t(1)); }), listed({Value(142.0), Value(22.0), Value(24.0)})}; invoke(t194787, NM(225), SITE(124627), t194788, uint32_t(3)); }); });
(void)({ const Value t194790 = P14_83332; ({ const Value t194791[] = {TX(1839), ({ const Value t194792[] = {TX(9924)}; call(G.shut_3607, undefined, t194792, uint32_t(1)); }), listed({Value(212.0), Value(96.0), Value(30.0)})}; invoke(t194790, NM(225), SITE(124628), t194791, uint32_t(3)); }); });
(void)({ const Value t194793 = P14_83332; ({ const Value t194794[] = {TX(23), ({ const Value t194795[] = {TX(9925)}; call(G.shut_3607, undefined, t194795, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(26.0)})}; invoke(t194793, NM(225), SITE(124629), t194794, uint32_t(3)); }); });
for (Walk t194796(listed({Value(58.0), Value(60.2), Value(62.4), Value(68.0), Value(70.2), Value(72.4), Value(77.4)})); t194796.next();) { Value y_83337 = t194796.now();
(void)({ const Value t194797 = P14_83332; ({ const Value t194798[] = {glue({TX(2507), y_83337, TX(9926)}), Value(0.22), TX(1415), Value(0.32)}; invoke(t194797, NM(1775), SITE(124630), t194798, uint32_t(4)); }); });
}
(void)({ const Value t194799 = P14_83332; ({ const Value t194800[] = {({ const Value t194801[] = {TX(9927)}; call(G.shut_3607, undefined, t194801, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.16)})})}; invoke(t194799, NM(1776), SITE(124631), t194800, uint32_t(4)); }); });
Value B12_83335 = ({ const Value t194802[] = {TX(9928)}; call(G.half2_3605, undefined, t194802, uint32_t(1)); });
(void)({ const Value t194803 = P14_83332; ({ const Value t194804[] = {B12_83335}; invoke(t194803, NM(166), SITE(124632), t194804, uint32_t(1)); }); });
(void)({ const Value t194805 = P14_83332; ({ const Value t194806[] = {B12_83335, Value(23.4), Value(55.0), listed({listed({Value(0.0), TX(1749), Value(0.7)}), listed({Value(0.53), TX(1407), Value(0.55)}), listed({Value(0.55), TX(1407), Value(0.16)}), listed({Value(0.88), TX(1346), Value(0.06)}), listed({Value(0.9), TX(1346), Value(0.5)}), listed({Value(1.0), TX(1346), Value(0.6)})})}; invoke(t194805, NM(201), SITE(124633), t194806, uint32_t(4)); }); });
(void)({ const Value t194807 = P14_83332; ({ const Value t194808[] = {({ const Value t194809[] = {TX(9929)}; call(G.arch2_3606, undefined, t194809, uint32_t(1)); }), Value(0.6), TX(2484), Value(0.95)}; invoke(t194807, NM(168), SITE(124634), t194808, uint32_t(4)); }); });
(void)({ const Value t194810 = P14_83332; ({ const Value t194811[] = {({ const Value t194812[] = {TX(9930)}; call(G.arch2_3606, undefined, t194812, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.55)}; invoke(t194810, NM(168), SITE(124635), t194811, uint32_t(4)); }); });
(void)({ const Value t194813 = P14_83332; ({ const Value t194814[] = {({ const Value t194815[] = {TX(9931)}; call(G.run4_3608, undefined, t194815, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.6)}; invoke(t194813, NM(1775), SITE(124636), t194814, uint32_t(4)); }); });
(void)({ const Value t194816 = P14_83332; ({ const Value t194817[] = {({ const Value t194818[] = {TX(9932)}; call(G.half2_3605, undefined, t194818, uint32_t(1)); }), TX(1415)}; invoke(t194816, NM(166), SITE(124637), t194817, uint32_t(2)); }); });
(void)({ const Value t194819 = P14_83332; ({ const Value t194820[] = {TX(9933), Value(1.2), TX(1407)}; invoke(t194819, NM(168), SITE(124638), t194820, uint32_t(3)); }); });
(void)({ const Value t194821 = P14_83332; ({ const Value t194822[] = {({ const Value t194823[] = {TX(9934)}; call(G.shut_3607, undefined, t194823, uint32_t(1)); }), TX(1415)}; invoke(t194821, NM(166), SITE(124639), t194822, uint32_t(2)); }); });
(void)({ const Value t194824 = P14_83332; ({ const Value t194825[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3), Value(false)}; invoke(t194824, NM(722), SITE(124640), t194825, uint32_t(5)); }); });
(void)({ const Value t194826 = P14_83332; ({ const Value t194827[] = {({ const Value t194828[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3)}; call(G.ov2_3609, undefined, t194828, uint32_t(4)); }), Value(0.5), TX(2521), Value(0.9)}; invoke(t194826, NM(168), SITE(124641), t194827, uint32_t(4)); }); });
(void)({ const Value t194829 = P14_83332; ({ const Value t194830[] = {({ const Value t194831[] = {TX(9935)}; call(G.run4_3608, undefined, t194831, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.5)}; invoke(t194829, NM(1775), SITE(124642), t194830, uint32_t(4)); }); });
(void)({ const Value t194832 = P14_83332; ({ const Value t194833[] = {({ const Value t194834[] = {TX(9936)}; call(G.shut_3607, undefined, t194834, uint32_t(1)); }), Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t194832, NM(1776), SITE(124643), t194833, uint32_t(4)); }); });
(void)({ const Value t194835 = P14_83332; ({ const Value t194836[] = {({ const Value t194837[] = {TX(9937)}; call(G.run4_3608, undefined, t194837, uint32_t(1)); }), Value(0.55), TX(2484), Value(0.7)}; invoke(t194835, NM(1775), SITE(124644), t194836, uint32_t(4)); }); });
return undefined;
}
// bonnet 117321
Value w14208(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83386 = c[0]; 
Value b_83387 = ({ const Value t195410[] = {TX(10041)}; call(G.shut_3607, undefined, t195410, uint32_t(1)); });
(void)({ const Value t195411 = P14_83386; ({ const Value t195412[] = {b_83387, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1407)}), listed({Value(0.6), TX(1437)}), listed({Value(1.0), TX(1346)})})}; invoke(t195411, NM(201), SITE(124835), t195412, uint32_t(4)); }); });
(void)({ const Value t195413 = P14_83386; ({ const Value t195414[] = {({ const Value t195415[] = {TX(10042)}; call(G.run4_3608, undefined, t195415, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.7)}; invoke(t195413, NM(168), SITE(124836), t195414, uint32_t(4)); }); });
(void)({ const Value t195416 = P14_83386; ({ const Value t195417[] = {({ const Value t195418[] = {TX(10043)}; call(G.run4_3608, undefined, t195418, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.5)}; invoke(t195416, NM(168), SITE(124837), t195417, uint32_t(4)); }); });
(void)({ const Value t195419 = P14_83386; ({ const Value t195420[] = {({ const Value t195421[] = {TX(10044)}; call(G.run4_3608, undefined, t195421, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.5)}; invoke(t195419, NM(168), SITE(124838), t195420, uint32_t(4)); }); });
(void)({ const Value t195422 = P14_83386; ({ const Value t195423[] = {({ const Value t195424[] = {TX(10045)}; call(G.shut_3607, undefined, t195424, uint32_t(1)); }), Value((-22.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.4)})})}; invoke(t195422, NM(201), SITE(124839), t195423, uint32_t(4)); }); });
return undefined;
}
// dash 118613
Value w14255(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83589 = c[0]; 
(void)({ const Value t198086 = P14_83589; ({ const Value t198087[] = {({ const Value t198088[] = {TX(10564)}; call(G.run4_3608, undefined, t198088, uint32_t(1)); }), Value(2.0), TX(1415), Value(1.0)}; invoke(t198086, NM(1775), SITE(125714), t198087, uint32_t(4)); }); });
Value m3_83590 = ({ const Value t198089[] = {TX(10565)}; call(G.shut_3607, undefined, t198089, uint32_t(1)); });
(void)({ const Value t198090 = P14_83589; ({ const Value t198091[] = {m3_83590, TX(1415)}; invoke(t198090, NM(76), SITE(125715), t198091, uint32_t(2)); }); });
(void)({ const Value t198092 = P14_83589; ({ const Value t198093[] = {({ const Value t198094[] = {TX(10566)}; call(G.shut_3607, undefined, t198094, uint32_t(1)); }), Value((-21.0)), Value((-8.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(76.0), Value(72.0)})}), listed({Value(0.5), listed({Value(112.0), Value(124.0), Value(122.0)})}), listed({Value(0.54), listed({Value(144.0), Value(162.0), Value(174.0)})}), listed({Value(1.0), listed({Value(172.0), Value(190.0), Value(202.0)})})})}; invoke(t198092, NM(1776), SITE(125716), t198093, uint32_t(4)); }); });
(void)({ const Value t198095 = P14_83589; ({ const Value t198096[] = {({ const Value t198097[] = {TX(10567)}; call(G.shut_3607, undefined, t198097, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t198095, NM(76), SITE(125717), t198096, uint32_t(2)); }); });
Value w_83591 = ({ const Value t198098[] = {TX(10568)}; call(G.shut_3607, undefined, t198098, uint32_t(1)); });
(void)({ const Value t198099 = P14_83589; ({ const Value t198100[] = {w_83591}; invoke(t198099, NM(76), SITE(125718), t198100, uint32_t(1)); }); });
(void)({ const Value t198101 = P14_83589; ({ const Value t198102[] = {w_83591, Value((-66.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1749), Value(0.8)}), listed({Value(0.6), TX(1749), Value(0.15)}), listed({Value(1.0), TX(1346), Value(0.7)})})}; invoke(t198101, NM(1776), SITE(125719), t198102, uint32_t(4)); }); });
(void)({ const Value t198103 = P14_83589; ({ const Value t198104[] = {w_83591, Value(0.45), TX(2484), Value(0.7)}; invoke(t198103, NM(1775), SITE(125720), t198104, uint32_t(4)); }); });
Value h4_83592 = ({ const Value t198105[] = {TX(10569)}; call(G.half2_3605, undefined, t198105, uint32_t(1)); });
(void)({ const Value t198106 = P14_83589; ({ const Value t198107[] = {h4_83592, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t198106, NM(166), SITE(125721), t198107, uint32_t(2)); }); });
(void)({ const Value t198108 = P14_83589; ({ const Value t198109[] = {h4_83592, Value((-39.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.8), TX(1558), Value(0.04)}), listed({Value(1.0), TX(1558), Value(0.22)})})}; invoke(t198108, NM(201), SITE(125722), t198109, uint32_t(4)); }); });
(void)({ const Value t198110 = P14_83589; ({ const Value t198111[] = {h4_83592, Value(0.4), TX(1415), Value(0.8)}; invoke(t198110, NM(168), SITE(125723), t198111, uint32_t(4)); }); });
(void)({ const Value t198112 = P14_83589; ({ const Value t198113[] = {({ const Value t198114[] = {TX(10570)}; call(G.half2_3605, undefined, t198114, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t198112, NM(166), SITE(125724), t198113, uint32_t(2)); }); });
for (Walk t198115(listed({listed({Value(14.6), Value((-21.0)), TX(2521)}), listed({Value((-14.6)), Value((-21.0)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(15.6), Value((-25.0)), TX(1417)}), listed({Value((-15.6)), Value((-25.0)), TX(1417)})})); t198115.next();) { const Value t198116 = listOf(t198115.now()); Value x_83595 = element(t198116, 0.0); Value y2_83596 = element(t198116, 1.0); Value q2_83597 = element(t198116, 2.0);
(void)({ const Value t198117 = P14_83589; ({ const Value t198118[] = {({ const Value t198119[] = {x_83595, y2_83596, Value(0.8)}; call(G.ov2_3609, undefined, t198119, uint32_t(3)); }), q2_83597, Value(0.75)}; invoke(t198117, NM(166), SITE(125725), t198118, uint32_t(3)); }); });
}
(void)({ const Value t198120 = P14_83589; ({ const Value t198121[] = {({ const Value t198122[] = {Value((-22.0)), Value((-74.0)), Value(44.0), Value(30.0)}; call(G.box6_3610, undefined, t198122, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t198120, NM(166), SITE(125726), t198121, uint32_t(2)); }); });
Value y_83593 = ({ const Value t198123[] = {TX(10571)}; call(G.half2_3605, undefined, t198123, uint32_t(1)); });
(void)({ const Value t198124 = P14_83589; ({ const Value t198125[] = {y_83593, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t198124, NM(166), SITE(125727), t198125, uint32_t(2)); }); });
(void)({ const Value t198126 = P14_83589; ({ const Value t198127[] = {y_83593, Value((-56.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.16)})})}; invoke(t198126, NM(201), SITE(125728), t198127, uint32_t(4)); }); });
(void)({ const Value t198128 = P14_83589; ({ const Value t198129[] = {y_83593, Value(0.45), TX(1415), Value(0.8)}; invoke(t198128, NM(168), SITE(125729), t198129, uint32_t(4)); }); });
(void)({ const Value t198130 = P14_83589; ({ const Value t198131[] = {({ const Value t198132[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov2_3609, undefined, t198132, uint32_t(3)); }), listed({Value(176.0), Value(134.0), Value(52.0)})}; invoke(t198130, NM(76), SITE(125730), t198131, uint32_t(2)); }); });
(void)({ const Value t198133 = P14_83589; ({ const Value t198134[] = {({ const Value t198135[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov2_3609, undefined, t198135, uint32_t(3)); }), Value((-49.0)), Value((-40.0)), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t198133, NM(1776), SITE(125731), t198134, uint32_t(4)); }); });
(void)({ const Value t198136 = P14_83589; ({ const Value t198137[] = {({ const Value t198138[] = {Value(16.0), Value((-44.4)), Value(2.0)}; call(G.ov2_3609, undefined, t198138, uint32_t(3)); }), listed({Value(40.0), Value(70.0), Value(130.0)})}; invoke(t198136, NM(76), SITE(125732), t198137, uint32_t(2)); }); });
(void)({ const Value t198139 = P14_83589; ({ const Value t198140[] = {({ const Value t198141[] = {Value(0.0), Value((-47.0)), Value(3.0)}; call(G.ov2_3609, undefined, t198141, uint32_t(3)); }), TX(2502)}; invoke(t198139, NM(166), SITE(125733), t198140, uint32_t(2)); }); });
(void)({ const Value t198142 = P14_83589; ({ const Value t198143[] = {({ const Value t198144[] = {Value(0.0), Value((-47.0)), Value(2.0)}; call(G.ov2_3609, undefined, t198144, uint32_t(3)); }), TX(1415)}; invoke(t198142, NM(166), SITE(125734), t198143, uint32_t(2)); }); });
Value t_83594 = ({ const Value t198145[] = {TX(10572)}; call(G.half2_3605, undefined, t198145, uint32_t(1)); });
(void)({ const Value t198146 = P14_83589; ({ const Value t198147[] = {t_83594}; invoke(t198146, NM(166), SITE(125735), t198147, uint32_t(1)); }); });
(void)({ const Value t198148 = P14_83589; ({ const Value t198149[] = {t_83594, Value((-72.0)), Value((-58.0)), listed({listed({Value(0.0), TX(1749), Value(0.5)}), listed({Value(1.0), TX(1346), Value(0.6)})})}; invoke(t198148, NM(201), SITE(125736), t198149, uint32_t(4)); }); });
(void)({ const Value t198150 = P14_83589; ({ const Value t198151[] = {t_83594, Value(0.45), TX(2484), Value(0.7)}; invoke(t198150, NM(168), SITE(125737), t198151, uint32_t(4)); }); });
return undefined;
}
// rear 120171
Value w14322(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83949 = c[0]; 
Value D9_83950 = ({ const Value t200695[] = {G.B11_3680}; call(G.sym_3656, undefined, t200695, uint32_t(1)); });
(void)({ const Value t200696 = P14_83949; ({ const Value t200697[] = {Value(71.6), Value(31.6), Value(20.5)}; invoke(t200696, NM(518), SITE(126715), t200697, uint32_t(3)); }); });
(void)({ const Value t200698[] = {P14_83949, Value(124.0), Value(13.0), Value(34.0)}; call(G.under5_3662, undefined, t200698, uint32_t(4)); });
(void)({ const Value t200699 = P14_83949; ({ const Value t200700[] = {Value(55.4), Value(30.0), Value(3.9)}; invoke(t200699, NM(722), SITE(126716), t200700, uint32_t(3)); }); });
(void)({ const Value t200701 = P14_83949; ({ const Value t200702[] = {D9_83950}; invoke(t200701, NM(166), SITE(126717), t200702, uint32_t(1)); }); });
(void)({ const Value t200703[] = {P14_83949, D9_83950, Value(84.5), Value(26.0), Value(126.8)}; call(G.round11_3660, undefined, t200703, uint32_t(5)); });
(void)({ const Value t200704[] = {P14_83949, D9_83950, Value(52.0), Value(57.0), Value(60.0), TX(1346), Value(0.5)}; call(G.band4_3661, undefined, t200704, uint32_t(7)); });
(void)({ const Value t200705[] = {P14_83949, D9_83950, Value(30.0), Value(38.0), Value(46.0), TX(1407), Value(0.3)}; call(G.band4_3661, undefined, t200705, uint32_t(7)); });
Value W8_83951 = TX(11109);
(void)({ const Value t200706[] = {P14_83949, W8_83951, TX(11110), Value(96.0), Value(120.0), listed({listed({Value(30.0), Value(104.6), Value(20.0), Value(13.0)})})}; call(G.pane6_3663, undefined, t200706, uint32_t(6)); });
(void)({ const Value t200707 = P14_83949; ({ const Value t200708[] = {W8_83951, Value(0.5), TX(2484), Value(0.7)}; invoke(t200707, NM(168), SITE(126718), t200708, uint32_t(4)); }); });
(void)({ const Value t200709 = P14_83949; ({ const Value t200710[] = {({ const Value t200711[] = {Value((-22.0)), Value(96.0), Value(2.2), Value(1.6)}; call(G.ell_3658, undefined, t200711, uint32_t(4)); }), TX(1415)}; invoke(t200709, NM(166), SITE(126719), t200710, uint32_t(2)); }); });
(void)({ const Value t200712 = P14_83949; ({ const Value t200713[] = {TX(11111), Value(1.2), TX(1415), Value(1.0)}; invoke(t200712, NM(168), SITE(126720), t200713, uint32_t(4)); }); });
(void)({ const Value t200714 = P14_83949; ({ const Value t200715[] = {TX(11112), Value(0.8), TX(1415), Value(1.0)}; invoke(t200714, NM(168), SITE(126721), t200715, uint32_t(4)); }); });
(void)({ const Value t200716 = P14_83949; ({ const Value t200717[] = {TX(11113), Value(0.5), TX(1407), Value(0.5)}; invoke(t200716, NM(1775), SITE(126722), t200717, uint32_t(4)); }); });
(void)({ const Value t200718 = P14_83949; ({ const Value t200719[] = {TX(11114), Value(0.5), TX(2484), Value(0.8)}; invoke(t200718, NM(1775), SITE(126723), t200719, uint32_t(4)); }); });
(void)({ const Value t200720 = P14_83949; ({ const Value t200721[] = {TX(11115), Value(80.6), Value(92.0), listed({listed({Value(0.0), TX(1407), Value(0.3)}), listed({Value(0.6), TX(1407), Value(0.0)}), listed({Value(0.8), TX(1346), Value(0.15)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t200720, NM(1776), SITE(126724), t200721, uint32_t(4)); }); });
(void)({ const Value t200722 = P14_83949; ({ const Value t200723[] = {({ const Value t200724[] = {Value(0.0), Value(86.8), Value(18.0), Value(5.0), Value(1.2)}; call(G.box7_3659, undefined, t200724, uint32_t(5)); }), TX(1415)}; invoke(t200722, NM(166), SITE(126725), t200723, uint32_t(2)); }); });
(void)({ const Value t200725 = P14_83949; ({ const Value t200726[] = {TX(1412), ({ const Value t200727[] = {Value(0.0), Value(86.8), Value(16.0), Value(3.6), Value(0.8)}; call(G.box7_3659, undefined, t200727, uint32_t(5)); })}; invoke(t200725, NM(225), SITE(126726), t200726, uint32_t(2)); }); });
(void)({ const Value t200728 = P14_83949; ({ const Value t200729[] = {({ const Value t200730[] = {Value(0.0), Value(81.9), Value(1.5)}; call(G.ell_3658, undefined, t200730, uint32_t(3)); }), TX(1415)}; invoke(t200728, NM(166), SITE(126727), t200729, uint32_t(2)); }); });
(void)({ const Value t200731 = P14_83949; ({ const Value t200732[] = {({ const Value t200733[] = {Value(0.0), Value(81.9), Value(0.9)}; call(G.ell_3658, undefined, t200733, uint32_t(3)); }), TX(2521), Value(0.7)}; invoke(t200731, NM(166), SITE(126728), t200732, uint32_t(3)); }); });
Value T4_83952 = ({ const Value t200734[] = {TX(11116)}; call(G.sym_3656, undefined, t200734, uint32_t(1)); });
(void)({ const Value t200735 = P14_83949; ({ const Value t200736[] = {T4_83952, TX(1415)}; invoke(t200735, NM(166), SITE(126729), t200736, uint32_t(2)); }); });
(void)({ const Value t200737 = P14_83949; ({ const Value t200738[] = {T4_83952, Value(59.0), Value(80.0), listed({listed({Value(0.0), TX(2503), Value(0.1)}), listed({Value(0.8), TX(2503), Value(0.12)}), listed({Value(1.0), TX(2503), Value(0.5)})})}; invoke(t200737, NM(201), SITE(126730), t200738, uint32_t(4)); }); });
(void)({ const Value t200739 = P14_83949; ({ const Value t200740[] = {T4_83952, Value(0.5), TX(2484), Value(0.8)}; invoke(t200739, NM(168), SITE(126731), t200740, uint32_t(4)); }); });
(void)({ const Value t200741 = P14_83949; ({ const Value t200742[] = {({ const Value t200743[] = {Value(0.0), Value(69.6), Value(38.0), Value(18.0), Value(0.8)}; call(G.box7_3659, undefined, t200743, uint32_t(5)); }), listed({Value(6.0), Value(7.0), Value(8.0)})}; invoke(t200741, NM(166), SITE(126732), t200742, uint32_t(2)); }); });
(void)({ const Value t200744 = P14_83949; ({ const Value t200745[] = {({ const Value t200746[] = {Value(0.0), Value(69.6), Value(38.0), Value(18.0), Value(0.8)}; call(G.box7_3659, undefined, t200746, uint32_t(5)); }), Value(0.5), TX(2503), Value(0.5)}; invoke(t200744, NM(168), SITE(126733), t200745, uint32_t(4)); }); });
(void)({ const Value t200747 = P14_83949; ({ const Value t200748[] = {Value(0.0), Value(69.4), Value(30.5), Value(15.2)}; invoke(t200747, NM(547), SITE(126734), t200748, uint32_t(4)); }); });
(void)({ const Value t200749 = P14_83949; ({ const Value t200750[] = {TX(23), TX(11117), listed({Value(186.0), Value(26.0), Value(34.0)})}; invoke(t200749, NM(225), SITE(126735), t200750, uint32_t(3)); }); });
(void)({ const Value t200751 = P14_83949; ({ const Value t200752[] = {TX(23), TX(11118), listed({Value(174.0), Value(24.0), Value(32.0)})}; invoke(t200751, NM(225), SITE(126736), t200752, uint32_t(3)); }); });
(void)({ const Value t200753 = P14_83949; ({ const Value t200754[] = {TX(1839), TX(11119), listed({Value(206.0), Value(108.0), Value(26.0)})}; invoke(t200753, NM(225), SITE(126737), t200754, uint32_t(3)); }); });
(void)({ const Value t200755 = P14_83949; ({ const Value t200756[] = {TX(2514), TX(11120), listed({Value(150.0), Value(144.0), Value(136.0)})}; invoke(t200755, NM(225), SITE(126738), t200756, uint32_t(3)); }); });
(void)({ const Value t200757 = P14_83949; ({ const Value t200758[] = {TX(11121), Value(0.5), TX(2521), Value(0.7)}; invoke(t200757, NM(1775), SITE(126739), t200758, uint32_t(4)); }); });
for (Walk t200759(listed({Value(71.6), Value(73.5), Value(75.4)})); t200759.next();) { Value y_83954 = t200759.now();
(void)({ const Value t200760 = P14_83949; ({ const Value t200761[] = {glue({TX(11122), y_83954, TX(2481), Value((less(y_83954, Value(75.0), 1) ? 72.0 : 73.4)), TX(25), y_83954}), Value(0.22), TX(8564), Value(0.55)}; invoke(t200760, NM(1775), SITE(126740), t200761, uint32_t(4)); }); });
}
{ double x_83955 = 35.0;
for (; (x_83955 < 74.0); (void)(x_83955 = (x_83955 + 2.2))) {
(void)({ const Value t200763 = P14_83949; ({ const Value t200764[] = {glue({TX(1626), Value(x_83955), TX(11123)}), Value(0.2), TX(2484), Value(0.28)}; invoke(t200763, NM(1775), SITE(126741), t200764, uint32_t(4)); }); });
} }
(void)({ const Value t200765 = P14_83949; ({ const Value t200766[] = {TX(11124), Value(0.45), TX(2484), Value(0.55)}; invoke(t200765, NM(168), SITE(126742), t200766, uint32_t(4)); }); });
Value S37_83953 = TX(11125);
(void)({ const Value t200767 = P14_83949; ({ const Value t200768[] = {S37_83953, TX(2489)}; invoke(t200767, NM(166), SITE(126743), t200768, uint32_t(2)); }); });
(void)({ const Value t200769 = P14_83949; ({ const Value t200770[] = {S37_83953, Value(44.6), Value(52.0), listed({listed({Value(0.0), TX(1415), Value(0.55)}), listed({Value(0.5), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t200769, NM(201), SITE(126744), t200770, uint32_t(4)); }); });
(void)({ const Value t200771 = P14_83949; ({ const Value t200772[] = {TX(11126), Value(0.5), TX(1415), Value(0.8)}; invoke(t200771, NM(168), SITE(126745), t200772, uint32_t(4)); }); });
(void)({ const Value t200773 = P14_83949; ({ const Value t200774[] = {TX(11127), Value(0.5), TX(1415), Value(0.8)}; invoke(t200773, NM(168), SITE(126746), t200774, uint32_t(4)); }); });
(void)({ const Value t200775 = P14_83949; ({ const Value t200776[] = {S37_83953, Value(0.4), TX(2484), Value(0.7)}; invoke(t200775, NM(168), SITE(126747), t200776, uint32_t(4)); }); });
return undefined;
}
// draw 124625
Value w14500(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85115 = c[0]; 
(void)({ const Value t208675[] = {P14_85115, Value(3.8), Value(25.0)}; call(G.stalks_3619, undefined, t208675, uint32_t(3)); });
Value c2_85116 = listed({Value(44.0), Value(47.0), Value(50.0)});
for (Walk t208676(listed({Value((-1.0)), Value(1.0)})); t208676.next();) { Value k_85118 = t208676.now();
{
(void)({ const Value t208677[] = {P14_85115, listed({listed({Value((num(k_85118) * 6.0)), Value(2.6)}), listed({Value((num(k_85118) * 17.4)), Value(4.2)})}), Value(6.4), Value(4.4), c2_85116}; call(G.spoke2_3617, undefined, t208677, uint32_t(5)); });
(void)({ const Value t208678[] = {P14_85115, listed({listed({Value((num(k_85118) * 6.0)), Value((-5.0))}), listed({Value((num(k_85118) * 14.4)), Value((-11.2))})}), Value(6.0), Value(4.4), c2_85116}; call(G.spoke2_3617, undefined, t208678, uint32_t(5)); });
}
}
(void)({ const Value t208679[] = {P14_85115, Value(18.8), Value(2.9), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim2_3616, undefined, t208679, uint32_t(4)); });
Value h4_85117 = ({ const Value t208680[] = {TX(12689)}; call(G.half2_3605, undefined, t208680, uint32_t(1)); });
(void)({ const Value t208681 = P14_85115; ({ const Value t208682[] = {h4_85117, Value((-9.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t208681, NM(201), SITE(129767), t208682, uint32_t(4)); }); });
(void)({ const Value t208683 = P14_85115; ({ const Value t208684[] = {h4_85117, Value(0.45), TX(1415), Value(0.8)}; invoke(t208683, NM(168), SITE(129768), t208684, uint32_t(4)); }); });
(void)({ const Value t208685 = P14_85115; ({ const Value t208686[] = {({ const Value t208687[] = {TX(12690)}; call(G.arch2_3606, undefined, t208687, uint32_t(1)); }), Value(0.3), TX(1415), Value(0.55)}; invoke(t208685, NM(168), SITE(129769), t208686, uint32_t(4)); }); });
return undefined;
}
// front 125282
Value w14525(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85277 = c[0]; 
Value T4_85278 = ({ const Value t209954[] = {P14_85277}; call(G.top_3756, undefined, t209954, uint32_t(1)); }); Value S37_85279 = get(get(P14_85277, NM(94), SITE(130203)), NM(1038), SITE(130204));
(void)({ const Value t209955 = P14_85277; ({ const Value t209956[] = {Value(80.0), Value(30.0), Value(31.8)}; invoke(t209955, NM(518), SITE(130205), t209956, uint32_t(3)); }); });
if (!truthy(get(get(P14_85277, NM(94), SITE(130206)), NM(960), SITE(130207)))) {
{
(void)({ const Value t209957 = P14_85277; ({ const Value t209958[] = {TX(12905), T4_85278}; invoke(t209957, NM(76), SITE(130208), t209958, uint32_t(2)); }); });
Value W8_85287 = TX(12906);
(void)({ const Value t209959 = P14_85277; ({ const Value t209960[] = {W8_85287, TX(1437)}; invoke(t209959, NM(166), SITE(130209), t209960, uint32_t(2)); }); });
(void)({ const Value t209961 = P14_85277; ({ const Value t209962[] = {W8_85287, Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(1407), Value(0.4)}), listed({Value(1.0), TX(1346), Value(0.3)})})}; invoke(t209961, NM(201), SITE(130210), t209962, uint32_t(4)); }); });
}
}
Value H6_85280 = ({ const Value t209963[] = {TX(12907)}; call(G.half2_3605, undefined, t209963, uint32_t(1)); });
(void)({ const Value t209964 = P14_85277; ({ const Value t209965[] = {H6_85280, T4_85278}; invoke(t209964, NM(166), SITE(130211), t209965, uint32_t(2)); }); });
(void)({ const Value t209966 = P14_85277; ({ const Value t209967[] = {H6_85280, Value(60.0), Value(79.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(0.6), TX(1415), Value(0.16)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t209966, NM(201), SITE(130212), t209967, uint32_t(4)); }); });
(void)({ const Value t209968 = P14_85277; ({ const Value t209969[] = {({ const Value t209970[] = {TX(12908)}; call(G.shut_3607, undefined, t209970, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t209968, NM(76), SITE(130213), t209969, uint32_t(2)); }); });
for (Walk t209971(listed({Value(66.0), Value(72.0), Value(78.0)})); t209971.next();) { Value x_85288 = t209971.now();
(void)({ const Value t209972 = P14_85277; ({ const Value t209973[] = {glue({TX(1626), x_85288, TX(12909)}), Value(0.4), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.7)}; invoke(t209972, NM(1775), SITE(130214), t209973, uint32_t(4)); }); });
}
Value B12_85281 = ({ const Value t209974[] = {TX(12910)}; call(G.half2_3605, undefined, t209974, uint32_t(1)); });
(void)({ const Value t209975 = P14_85277; ({ const Value t209976[] = {B12_85281, T4_85278}; invoke(t209975, NM(166), SITE(130215), t209976, uint32_t(2)); }); });
(void)({ const Value t209977 = P14_85277; ({ const Value t209978[] = {B12_85281, Value(7.0), Value(101.0), listed({listed({Value(0.0), TX(1415), Value(0.34)}), listed({Value(0.16), TX(1415), Value(0.1)}), listed({Value(0.4), TX(1415), Value(0.02)}), listed({Value(0.62), TX(1558), Value(0.12)}), listed({Value(0.66), TX(1415), Value(0.12)}), listed({Value(0.8), TX(1415), Value(0.03)}), listed({Value(1.0), TX(1558), Value(0.4)})})}; invoke(t209977, NM(201), SITE(130216), t209978, uint32_t(4)); }); });
(void)({ const Value t209979 = P14_85277; ({ const Value t209980[] = {B12_85281, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(0.07), TX(1415), Value(0.05)}), listed({Value(0.2), TX(1558), Value(0.05)}), listed({Value(0.36), TX(1415), Value(0.07)}), listed({Value(0.5), TX(1558), Value(0.05)}), listed({Value(0.64), TX(1415), Value(0.07)}), listed({Value(0.8), TX(1558), Value(0.05)}), listed({Value(0.93), TX(1415), Value(0.05)}), listed({Value(1.0), TX(1415), Value(0.3)})})}; invoke(t209979, NM(1774), SITE(130217), t209980, uint32_t(4)); }); });
Value F6_85282 = ({ const Value t209981[] = {TX(12911)}; call(G.half2_3605, undefined, t209981, uint32_t(1)); }); Value g_85283 = ({ const Value t209982[] = {TX(12912)}; call(G.half2_3605, undefined, t209982, uint32_t(1)); });
(void)({ const Value t209983[] = {P14_85277, F6_85282, g_85283, Value(64.0), Value(94.0)}; call(G.pane5_3614, undefined, t209983, uint32_t(5)); });
(void)({ const Value t209984 = P14_85277; ({ const Value t209985[] = {({ const Value t209986[] = {TX(12913)}; call(G.shut_3607, undefined, t209986, uint32_t(1)); }), Value(68.0), Value(90.0), listed({listed({Value(0.0), TX(1558), Value(0.03)}), listed({Value(1.0), TX(1558), Value(0.13)})})}; invoke(t209984, NM(201), SITE(130218), t209985, uint32_t(4)); }); });
(void)({ const Value t209987 = P14_85277; ({ const Value t209988[] = {({ const Value t209989[] = {TX(12914)}; call(G.run4_3608, undefined, t209989, uint32_t(1)); }), Value(1.0), TX(1415), Value(0.95)}; invoke(t209987, NM(168), SITE(130219), t209988, uint32_t(4)); }); });
(void)({ const Value t209990 = P14_85277; ({ const Value t209991[] = {({ const Value t209992[] = {TX(12915)}; call(G.run4_3608, undefined, t209992, uint32_t(1)); }), Value(0.3), TX(2503), Value(0.5)}; invoke(t209990, NM(168), SITE(130220), t209991, uint32_t(4)); }); });
(void)({ const Value t209993 = P14_85277; ({ const Value t209994[] = {({ const Value t209995[] = {TX(12916)}; call(G.half2_3605, undefined, t209995, uint32_t(1)); }), T4_85278}; invoke(t209993, NM(166), SITE(130221), t209994, uint32_t(2)); }); });
(void)({ const Value t209996 = P14_85277; ({ const Value t209997[] = {({ const Value t209998[] = {TX(12916)}; call(G.half2_3605, undefined, t209998, uint32_t(1)); }), Value(93.0), Value(100.0), listed({listed({Value(0.0), TX(1415), Value(0.1)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t209996, NM(201), SITE(130222), t209997, uint32_t(4)); }); });
(void)({ const Value t209999 = P14_85277; ({ const Value t210000[] = {({ const Value t210001[] = {TX(12917)}; call(G.shut_3607, undefined, t210001, uint32_t(1)); }), TX(1415), Value(0.82)}; invoke(t209999, NM(76), SITE(130223), t210000, uint32_t(3)); }); });
for (Walk t210002(listed({Value(1.0), Value((-1.0))})); t210002.next();) { Value s2_85289 = t210002.now();
{
(void)({ const Value t210003 = P14_85277; ({ const Value t210004[] = {({ const Value t210005[] = {glue({Value((num(s2_85289) * 58.0)), TX(12918), Value((num(s2_85289) * 66.0)), TX(12919), Value((num(s2_85289) * 60.0)), TX(12920), Value((num(s2_85289) * 58.0)), TX(12921), Value((num(s2_85289) * 50.0)), TX(12921), Value((num(s2_85289) * 50.0)), TX(12922)})}; call(G.shut_3607, undefined, t210005, uint32_t(1)); }), Value(24.0), Value(66.0), listed({listed({Value(0.0), TX(1415), Value(0.02)}), listed({Value(0.6), TX(1415), Value(0.1)}), listed({Value(1.0), TX(1415), Value(0.2)})})}; invoke(t210003, NM(201), SITE(130224), t210004, uint32_t(4)); }); });
}
}
(void)({ const Value t210006 = P14_85277; ({ const Value t210007[] = {({ const Value t210008[] = {TX(12923)}; call(G.run4_3608, undefined, t210008, uint32_t(1)); }), Value(0.45), TX(1415), Value(0.4)}; invoke(t210006, NM(168), SITE(130225), t210007, uint32_t(4)); }); });
Value C5_85284 = ({ const Value t210009[] = {TX(12924)}; call(G.shut_3607, undefined, t210009, uint32_t(1)); });
(void)({ const Value t210010 = P14_85277; ({ const Value t210011[] = {C5_85284, TX(1437)}; invoke(t210010, NM(76), SITE(130226), t210011, uint32_t(2)); }); });
(void)({ const Value t210012 = P14_85277; ({ const Value t210013[] = {C5_85284, Value(7.0), Value(60.0), listed({listed({Value(0.0), TX(1749), Value(0.5)}), listed({Value(0.4), TX(1407), Value(0.2)}), listed({Value(1.0), TX(1346), Value(0.1)})})}; invoke(t210012, NM(1776), SITE(130227), t210013, uint32_t(4)); }); });
if (truthy(S37_85279)) {
{
(void)({ const Value t210014 = P14_85277; ({ const Value t210015[] = {({ const Value t210016[] = {TX(12925)}; call(G.run4_3608, undefined, t210016, uint32_t(1)); }), Value(1.2), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t210014, NM(1775), SITE(130228), t210015, uint32_t(3)); }); });
(void)({ const Value t210017 = P14_85277; ({ const Value t210018[] = {({ const Value t210019[] = {TX(12926)}; call(G.run4_3608, undefined, t210019, uint32_t(1)); }), Value(1.1), listed({Value(190.0), Value(154.0), Value(78.0)})}; invoke(t210017, NM(1775), SITE(130229), t210018, uint32_t(3)); }); });
(void)({ const Value t210020 = P14_85277; ({ const Value t210021[] = {({ const Value t210022[] = {TX(12927)}; call(G.run4_3608, undefined, t210022, uint32_t(1)); }), Value(1.0), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t210020, NM(1775), SITE(130230), t210021, uint32_t(3)); }); });
}
}
Value K_85285 = ({ const Value t210023[] = {TX(12928)}; call(G.shut_3607, undefined, t210023, uint32_t(1)); });
(void)({ const Value t210024 = P14_85277; ({ const Value t210025[] = {K_85285, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t210024, NM(76), SITE(130231), t210025, uint32_t(2)); }); });
(void)({ const Value t210026 = P14_85277; ({ const Value t210027[] = {K_85285, Value(0.5), TX(2484), Value(0.7)}; invoke(t210026, NM(1775), SITE(130232), t210027, uint32_t(4)); }); });
(void)({ const Value t210028 = P14_85277; ({ const Value t210029[] = {K_85285, Value(11.0), Value(19.4), listed({listed({Value(0.0), TX(1558), Value(0.12)}), listed({Value(0.5), TX(1558), Value(0.0)})})}; invoke(t210028, NM(1776), SITE(130233), t210029, uint32_t(4)); }); });
Value L3_85286 = ({ const Value t210030[] = {TX(12929)}; call(G.shut_3607, undefined, t210030, uint32_t(1)); });
(void)({ const Value t210031 = P14_85277; ({ const Value t210032[] = {L3_85286, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t210031, NM(76), SITE(130234), t210032, uint32_t(2)); }); });
(void)({ const Value t210033 = P14_85277; ({ const Value t210034[] = {L3_85286, Value(26.0), Value(52.0), listed({listed({Value(0.0), TX(1415), Value(0.45)}), listed({Value(0.6), TX(1415), Value(0.1)}), listed({Value(1.0), TX(1558), Value(0.16)})})}; invoke(t210033, NM(1776), SITE(130235), t210034, uint32_t(4)); }); });
for (Walk t210035(listed({Value(71.8), Value(87.0)})); t210035.next();) { Value x_85290 = t210035.now();
{
(void)({ const Value t210036 = P14_85277; ({ const Value t210037[] = {({ const Value t210038[] = {x_85290, Value(39.0), Value(7.0)}; call(G.ov2_3609, undefined, t210038, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t210036, NM(76), SITE(130236), t210037, uint32_t(2)); }); });
(void)({ const Value t210039 = P14_85277; ({ const Value t210040[] = {({ const Value t210041[] = {x_85290, Value(39.0), Value(6.4)}; call(G.ov2_3609, undefined, t210041, uint32_t(3)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t210039, NM(76), SITE(130237), t210040, uint32_t(2)); }); });
(void)({ const Value t210042 = P14_85277; ({ const Value t210043[] = {TX(173), ({ const Value t210044[] = {x_85290, Value(39.0), Value(5.9)}; call(G.ov2_3609, undefined, t210044, uint32_t(3)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t210042, NM(225), SITE(130238), t210043, uint32_t(3)); }); });
(void)({ const Value t210045 = P14_85277; ({ const Value t210046[] = {({ const Value t210047[] = {x_85290, Value(39.0), Value(5.9)}; call(G.ov2_3609, undefined, t210047, uint32_t(3)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(0.6), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t210045, NM(1776), SITE(130239), t210046, uint32_t(4)); }); });
(void)({ const Value t210048 = P14_85277; ({ const Value t210049[] = {glue({TX(1626), Value((num(x_85290) - 3.0)), TX(12930), x_85290, TX(12931), add(x_85290, Value(3.0)), TX(12932)}), Value(0.25), TX(2503), Value(0.5)}; invoke(t210048, NM(1775), SITE(130240), t210049, uint32_t(4)); }); });
}
}
(void)({ const Value t210050 = P14_85277; ({ const Value t210051[] = {TX(1839), ({ const Value t210052[] = {Value(76.0), Value(28.0), Value(7.0), Value(2.4), Value(0.6)}; call(G.box6_3610, undefined, t210052, uint32_t(5)); }), listed({Value(200.0), Value(122.0), Value(40.0)})}; invoke(t210050, NM(225), SITE(130241), t210051, uint32_t(3)); }); });
(void)({ const Value t210053 = P14_85277; ({ const Value t210054[] = {({ const Value t210055[] = {TX(12933)}; call(G.shut_3607, undefined, t210055, uint32_t(1)); }), Value(42.0), Value(50.0), listed({listed({Value(0.0), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.16)})})}; invoke(t210053, NM(1776), SITE(130242), t210054, uint32_t(4)); }); });
(void)({ const Value t210056 = P14_85277; ({ const Value t210057[] = {L3_85286, Value(0.5), TX(1415), Value(0.85)}; invoke(t210056, NM(1775), SITE(130243), t210057, uint32_t(4)); }); });
(void)({ const Value t210058 = P14_85277; ({ const Value t210059[] = {({ const Value t210060[] = {TX(12934)}; call(G.half2_3605, undefined, t210060, uint32_t(1)); }), T4_85278}; invoke(t210058, NM(166), SITE(130244), t210059, uint32_t(2)); }); });
(void)({ const Value t210061 = P14_85277; ({ const Value t210062[] = {({ const Value t210063[] = {TX(12935)}; call(G.half2_3605, undefined, t210063, uint32_t(1)); }), Value(7.0), Value(16.0), listed({listed({Value(0.0), TX(1415), Value(0.6)}), listed({Value(1.0), TX(1415), Value(0.1)})})}; invoke(t210061, NM(201), SITE(130245), t210062, uint32_t(4)); }); });
(void)({ const Value t210064 = P14_85277; ({ const Value t210065[] = {({ const Value t210066[] = {TX(12936)}; call(G.half2_3605, undefined, t210066, uint32_t(1)); }), TX(1415)}; invoke(t210064, NM(166), SITE(130246), t210065, uint32_t(2)); }); });
(void)({ const Value t210067 = P14_85277; ({ const Value t210068[] = {({ const Value t210069[] = {Value((-34.0)), Value(21.0), Value(2.2), Value(1.6)}; call(G.ov2_3609, undefined, t210069, uint32_t(4)); }), listed({Value(168.0), Value(28.0), Value(26.0)})}; invoke(t210067, NM(166), SITE(130247), t210068, uint32_t(2)); }); });
(void)({ const Value t210070 = P14_85277; ({ const Value t210071[] = {({ const Value t210072[] = {Value((-34.0)), Value(21.0), Value(1.1), Value(0.8)}; call(G.ov2_3609, undefined, t210072, uint32_t(4)); }), TX(1415)}; invoke(t210070, NM(166), SITE(130248), t210071, uint32_t(2)); }); });
return undefined;
}
// front 125699
Value w14535(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85388 = c[0]; 
(void)({ const Value t210687 = P14_85388; ({ const Value t210688[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t210687, NM(518), SITE(130466), t210688, uint32_t(3)); }); });
if (!truthy(get(get(P14_85388, NM(94), SITE(130467)), NM(960), SITE(130468)))) {
{
(void)({ const Value t210689 = P14_85388; ({ const Value t210690[] = {({ const Value t210691[] = {TX(13038)}; call(G.run4_3608, undefined, t210691, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t210689, NM(168), SITE(130469), t210690, uint32_t(4)); }); });
(void)({ const Value t210692 = P14_85388; ({ const Value t210693[] = {({ const Value t210694[] = {TX(13039)}; call(G.run4_3608, undefined, t210694, uint32_t(1)); }), Value(0.9), TX(1558), Value(0.75)}; invoke(t210692, NM(168), SITE(130470), t210693, uint32_t(4)); }); });
}
}
Value B12_85389 = ({ const Value t210695[] = {G.E44_3762}; call(G.half2_3605, undefined, t210695, uint32_t(1)); });
(void)({ const Value t210696 = P14_85388; ({ const Value t210697[] = {B12_85389, TX(1437)}; invoke(t210696, NM(166), SITE(130471), t210697, uint32_t(2)); }); });
(void)({ const Value t210698 = P14_85388; ({ const Value t210699[] = {B12_85389, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.5), TX(1415), Value(0.1)}), listed({Value(0.8), TX(1558), Value(0.05)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t210698, NM(201), SITE(130472), t210699, uint32_t(4)); }); });
(void)({ const Value t210700 = P14_85388; ({ const Value t210701[] = {B12_85389, Value((-37.0)), Value(37.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.2), TX(1415), Value(0.0)}), listed({Value(0.8), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1415), Value(0.4)})})}; invoke(t210700, NM(1774), SITE(130473), t210701, uint32_t(4)); }); });
(void)({ const Value t210702 = P14_85388; ({ const Value t210703[] = {({ const Value t210704[] = {TX(13057)}; call(G.half2_3605, undefined, t210704, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t210702, NM(166), SITE(130474), t210703, uint32_t(2)); }); });
if (!truthy(get(get(P14_85388, NM(94), SITE(130475)), NM(519), SITE(130476)))) {
{
(void)({ const Value t210705 = P14_85388; ({ const Value t210706[] = {({ const Value t210707[] = {TX(13058)}; call(G.half2_3605, undefined, t210707, uint32_t(1)); }), listed({Value(116.0), Value(134.0), Value(158.0)})}; invoke(t210705, NM(166), SITE(130477), t210706, uint32_t(2)); }); });
Value H6_85394 = ({ const Value t210708[] = {TX(13059)}; call(G.half2_3605, undefined, t210708, uint32_t(1)); });
(void)({ const Value t210709 = P14_85388; ({ const Value t210710[] = {H6_85394, listed({Value(32.0), Value(45.0), Value(74.0)})}; invoke(t210709, NM(166), SITE(130478), t210710, uint32_t(2)); }); });
(void)({ const Value t210711 = P14_85388; ({ const Value t210712[] = {H6_85394, Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.25)})})}; invoke(t210711, NM(201), SITE(130479), t210712, uint32_t(4)); }); });
(void)({ const Value t210713 = P14_85388; ({ const Value t210714[] = {({ const Value t210715[] = {TX(13060)}; call(G.half2_3605, undefined, t210715, uint32_t(1)); }), listed({Value(176.0), Value(138.0), Value(116.0)})}; invoke(t210713, NM(166), SITE(130480), t210714, uint32_t(2)); }); });
(void)({ const Value t210716 = P14_85388; ({ const Value t210717[] = {({ const Value t210718[] = {TX(13061)}; call(G.half2_3605, undefined, t210718, uint32_t(1)); }), listed({Value(28.0), Value(34.0), Value(40.0)})}; invoke(t210716, NM(166), SITE(130481), t210717, uint32_t(2)); }); });
(void)({ const Value t210719 = P14_85388; ({ const Value t210720[] = {({ const Value t210721[] = {TX(13061)}; call(G.half2_3605, undefined, t210721, uint32_t(1)); }), Value(66.0), Value(73.0), listed({listed({Value(0.0), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t210719, NM(201), SITE(130482), t210720, uint32_t(4)); }); });
(void)({ const Value t210722 = P14_85388; ({ const Value t210723[] = {({ const Value t210724[] = {TX(13062)}; call(G.half2_3605, undefined, t210724, uint32_t(1)); }), listed({Value(32.0), Value(45.0), Value(74.0)})}; invoke(t210722, NM(166), SITE(130483), t210723, uint32_t(2)); }); });
(void)({ const Value t210725 = P14_85388; ({ const Value t210726[] = {({ const Value t210727[] = {TX(13062)}; call(G.half2_3605, undefined, t210727, uint32_t(1)); }), Value(70.0), Value(77.4), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.25)})})}; invoke(t210725, NM(201), SITE(130484), t210726, uint32_t(4)); }); });
}
}
Value W8_85390 = ({ const Value t210728[] = {TX(13063)}; call(G.half2_3605, undefined, t210728, uint32_t(1)); });
(void)({ const Value t210729 = P14_85388; ({ const Value t210730[] = {W8_85390, listed({Value(190.0), Value(204.0), Value(206.0)}), Value(0.2)}; invoke(t210729, NM(166), SITE(130485), t210730, uint32_t(3)); }); });
(void)({ const Value t210731 = P14_85388; ({ const Value t210732[] = {W8_85390, Value(53.0), Value(70.0), listed({listed({Value(0.0), TX(1558), Value(0.02)}), listed({Value(1.0), TX(1558), Value(0.22)})})}; invoke(t210731, NM(201), SITE(130486), t210732, uint32_t(4)); }); });
(void)({ const Value t210733 = P14_85388; ({ const Value t210734[] = {({ const Value t210735[] = {TX(13064)}; call(G.run4_3608, undefined, t210735, uint32_t(1)); }), Value(0.7), listed({Value(226.0), Value(234.0), Value(236.0)}), Value(0.75)}; invoke(t210733, NM(168), SITE(130487), t210734, uint32_t(4)); }); });
for (Walk t210736(listed({Value(1.0), Value((-1.0))})); t210736.next();) { Value s2_85395 = t210736.now();
{
(void)({ const Value t210737 = P14_85388; ({ const Value t210738[] = {glue({TX(1626), Value((num(s2_85395) * 27.0)), TX(8662), Value((num(s2_85395) * 31.0)), TX(11601)}), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t210737, NM(168), SITE(130488), t210738, uint32_t(4)); }); });
(void)({ const Value t210739 = P14_85388; ({ const Value t210740[] = {({ const Value t210741[] = {Value((num(s2_85395) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov2_3609, undefined, t210741, uint32_t(4)); }), listed({Value(196.0), Value(203.0), Value(207.0)})}; invoke(t210739, NM(166), SITE(130489), t210740, uint32_t(2)); }); });
(void)({ const Value t210742 = P14_85388; ({ const Value t210743[] = {({ const Value t210744[] = {Value((num(s2_85395) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov2_3609, undefined, t210744, uint32_t(4)); }), Value(59.6), Value(69.2), listed({listed({Value(0.0), TX(1415), Value(0.6)}), listed({Value(0.5), TX(1415), Value(0.05)}), listed({Value(1.0), TX(1558), Value(0.7)})})}; invoke(t210742, NM(201), SITE(130490), t210743, uint32_t(4)); }); });
(void)({ const Value t210745 = P14_85388; ({ const Value t210746[] = {({ const Value t210747[] = {Value((num(s2_85395) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov2_3609, undefined, t210747, uint32_t(4)); }), Value(0.35), TX(1415), Value(0.6)}; invoke(t210745, NM(168), SITE(130491), t210746, uint32_t(4)); }); });
}
}
for (Walk t210748(listed({Value(1.0), Value((-1.0))})); t210748.next();) { Value s2_85396 = t210748.now();
{
(void)({ const Value t210749[] = {P14_85388, Value((num(s2_85396) * 24.0)), Value(45.0), Value((num(s2_85396) * 62.0)), Value(44.6), Value(4.6)}; call(G.rod_3764, undefined, t210749, uint32_t(6)); });
(void)({ const Value t210750[] = {P14_85388, Value((num(s2_85396) * 22.0)), Value(18.0), Value((num(s2_85396) * 62.0)), Value(15.0), Value(1.9)}; call(G.rod_3764, undefined, t210750, uint32_t(6)); });
(void)({ const Value t210751[] = {P14_85388, Value((num(s2_85396) * 24.0)), Value(27.0), Value((num(s2_85396) * 62.0)), Value(17.0), Value(1.5)}; call(G.rod_3764, undefined, t210751, uint32_t(6)); });
(void)({ const Value t210752[] = {P14_85388, Value((num(s2_85396) * 24.0)), Value(34.0), Value((num(s2_85396) * 62.0)), Value(31.0), Value(1.4)}; call(G.rod_3764, undefined, t210752, uint32_t(6)); });
}
}
Value N8_85391 = ({ const Value t210753[] = {TX(13065)}; call(G.half2_3605, undefined, t210753, uint32_t(1)); });
(void)({ const Value t210754 = P14_85388; ({ const Value t210755[] = {N8_85391, TX(1437)}; invoke(t210754, NM(166), SITE(130492), t210755, uint32_t(2)); }); });
(void)({ const Value t210756 = P14_85388; ({ const Value t210757[] = {N8_85391, Value(12.0), Value(57.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.4), TX(1415), Value(0.08)}), listed({Value(0.7), TX(1558), Value(0.1)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t210756, NM(201), SITE(130493), t210757, uint32_t(4)); }); });
(void)({ const Value t210758 = P14_85388; ({ const Value t210759[] = {N8_85391, Value((-27.6)), Value(27.6), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.16), TX(1415), Value(0.1)}), listed({Value(0.32), TX(1558), Value(0.14)}), listed({Value(0.5), TX(1558), Value(0.0)}), listed({Value(0.68), TX(1558), Value(0.14)}), listed({Value(0.84), TX(1415), Value(0.1)}), listed({Value(1.0), TX(1415), Value(0.4)})})}; invoke(t210758, NM(1774), SITE(130494), t210759, uint32_t(4)); }); });
(void)({ const Value t210760 = P14_85388; ({ const Value t210761[] = {N8_85391, Value(0.3), TX(1415), Value(0.5)}; invoke(t210760, NM(168), SITE(130495), t210761, uint32_t(4)); }); });
(void)({ const Value t210762 = P14_85388; ({ const Value t210763[] = {({ const Value t210764[] = {TX(13066)}; call(G.half2_3605, undefined, t210764, uint32_t(1)); }), ({ const Value t210765[] = {P14_85388}; call(G.T44_3763, undefined, t210765, uint32_t(1)); })}; invoke(t210762, NM(166), SITE(130496), t210763, uint32_t(2)); }); });
(void)({ const Value t210766 = P14_85388; ({ const Value t210767[] = {({ const Value t210768[] = {TX(13067)}; call(G.half2_3605, undefined, t210768, uint32_t(1)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t210766, NM(166), SITE(130497), t210767, uint32_t(2)); }); });
Value L3_85392 = ({ const Value t210769[] = {TX(13068)}; call(G.half2_3605, undefined, t210769, uint32_t(1)); });
(void)({ const Value t210770 = P14_85388; ({ const Value t210771[] = {L3_85392, ({ const Value t210772[] = {P14_85388}; call(G.T44_3763, undefined, t210772, uint32_t(1)); })}; invoke(t210770, NM(166), SITE(130498), t210771, uint32_t(2)); }); });
(void)({ const Value t210773 = P14_85388; ({ const Value t210774[] = {L3_85392, Value(12.0), Value(33.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.5), TX(1415), Value(0.05)}), listed({Value(1.0), TX(1558), Value(0.25)})})}; invoke(t210773, NM(201), SITE(130499), t210774, uint32_t(4)); }); });
(void)({ const Value t210775 = P14_85388; ({ const Value t210776[] = {L3_85392, Value(0.3), TX(1415), Value(0.5)}; invoke(t210775, NM(168), SITE(130500), t210776, uint32_t(4)); }); });
Value M7_85393 = ({ const Value t210777[] = {TX(13069)}; call(G.half2_3605, undefined, t210777, uint32_t(1)); });
(void)({ const Value t210778 = P14_85388; ({ const Value t210779[] = {M7_85393, listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t210778, NM(166), SITE(130501), t210779, uint32_t(2)); }); });
(void)({ const Value t210780 = P14_85388; ({ const Value t210781[] = {M7_85393, Value(15.0), Value(30.0), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.8)}), listed({Value(0.6), TX(1415), Value(0.6)}), listed({Value(1.0), TX(1415), Value(1.0)})})}; invoke(t210780, NM(201), SITE(130502), t210781, uint32_t(4)); }); });
{ double x_85397 = (-18.0);
for (; (x_85397 <= 18.0); (void)(x_85397 = (x_85397 + 3.0))) {
(void)({ const Value t210783 = P14_85388; ({ const Value t210784[] = {glue({TX(1626), Value(x_85397), TX(13070)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)}; invoke(t210783, NM(168), SITE(130503), t210784, uint32_t(4)); }); });
} }
(void)({ const Value t210785 = P14_85388; ({ const Value t210786[] = {Value(76.2), Value(30.3), Value(25.0)}; invoke(t210785, NM(518), SITE(130504), t210786, uint32_t(3)); }); });
(void)({ const Value t210787 = P14_85388; ({ const Value t210788[] = {({ const Value t210789[] = {Value(63.7), Value(0.0), Value(25.0), Value(60.6), Value(5.0)}; call(G.box6_3610, undefined, t210789, uint32_t(5)); }), Value(0.0), Value(60.6), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t210787, NM(1776), SITE(130505), t210788, uint32_t(4)); }); });
{ double y_85398 = 5.0;
for (; (y_85398 < 58.0); (void)(y_85398 = (y_85398 + 4.2))) {
for (Walk t210791(listed({Value(67.6), Value(76.0)})); t210791.next();) { Value x_85399 = t210791.now();
(void)({ const Value t210792 = P14_85388; ({ const Value t210793[] = {glue({TX(1626), x_85399, TX(25), Value(y_85398), TX(13056)}), Value(0.7), TX(1415), Value(0.75)}; invoke(t210792, NM(1775), SITE(130506), t210793, uint32_t(4)); }); });
}
} }
return undefined;
}
// N5 125829
Value w14539(const Call& c) { (void)c;     Value v_85422 = c[0]; 
return Value(num(({ const Value t210908 = v_85422; ({ const Value t210909[] = {Value(2.0)}; invoke(t210908, NM(157), SITE(130543), t210909, uint32_t(1)); }); })));
}
// at14 126175
Value f14590(Value l_85709, Value X_85705, Value L3_85704) { 
return add(add(TX(1626), ({ const Value t211643 = ({ const Value t211641 = l_85709; ({ const Value t211642[] = {Value(function(w14591, "", 1, {X_85705, L3_85704}, 2))}; invoke(t211641, NM(41), SITE(130663), t211642, uint32_t(1)); }); }); ({ const Value t211644[] = {TX(2481)}; invoke(t211643, NM(42), SITE(130664), t211644, uint32_t(1)); }); })), TX(2482));
}
// x 126288
Value f14606(double v_85797, Value s2_85795) { Globals& G = *now_; 
return ({ const Value t211860[] = {Value((num(s2_85795) * v_85797))}; call(G.N5_3766, undefined, t211860, uint32_t(1)); });
}
// mips 126723
Value w14681(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_86103 = c[0]; 
(void)({ const Value t212296 = self; ({ const Value t212297[] = {TX(13109), get(t_86103, NM(1), SITE(130917))}; invoke(t212296, NM(949), SITE(130918), t212297, uint32_t(2)); }); });
return undefined;
}
// done 127156
Value w14725(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_86227 = c[0]; Value t212833 = c[1]; if (t212833.undef()) t212833 = Value(260.0); Value far6_86228 = t212833; 
{ double k_86229 = std::floor(((num(s2_86227) - 30.0) / 100.0));
for (; ({ double t212835 = k_86229; (t212835 < std::floor((num(add(s2_86227, far6_86228)) / 100.0))); }); (k_86229 = (k_86229 + 1.0))) {
{
Value q2_86230 = ({ const Value t212836 = get(self, NM(183), SITE(131532)); ({ const Value t212837[] = {Value(k_86229)}; invoke(t212836, NM(159), SITE(131533), t212837, uint32_t(1)); }); });
if (!truthy(q2_86230)) {
return Value(false);
}
double n3_86231 = 0.0;
for (Walk t212838(get(q2_86230, NM(419), SITE(131534))); t212838.next();) { Value i_86232 = t212838.now();
if (!equal(i_86232, ({ 0.0; undefined; }))) {
(n3_86231 = (n3_86231 + 1.0));
}
}
if (({ double t212840 = n3_86231; less(Value(t212840), ({ const Value t212839 = get(q2_86230, NM(97), SITE(131535)); truthy(t212839) ? t212839 : Value(0.0); }), 0); })) {
return Value(false);
}
}
} }
return Value(true);
}
// function 127333
Value w14748(const Call& c) { Globals& G = *now_; (void)c;   const Value K_86259 = c.fn->held_()[0]; const Value g_86286 = c.fn->held_()[1];   
return f1471(K_86259, ({ Value t213052 = get(g_86286, NM(64), SITE(131721)); (num(t213052) - G.SIGN_1074); }), g_86286);
}
// waits 127556
Value w14776(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_86477 = c[0]; Value ms_86478 = c[1]; 
if (less(ms_86478, Value(40.0), 0)) {
(void)({ const bool t213319 = false; set(self, NM(2026), Value(t213319), SITE(131934)); t213319; });
}
if (truthy(({ const bool t213320 = less(ms_86478, Value(3000.0), 1); t213320 ? Value(t213320) : get(self, NM(2026), SITE(131935)); }))) {
return Value(false);
}
Value t_86479 = get(({ const Value t213321 = get(self, NM(30), SITE(131936)); ({ const Value t213322[] = {s2_86477}; invoke(t213321, NM(66), SITE(131937), t213322, uint32_t(1)); }); }), NM(1272), SITE(131938));
if ((!truthy(({ const Value t213323[] = {get(self, NM(30), SITE(131939)), s2_86477}; call(G.domeAt_2503, undefined, t213323, uint32_t(2)); })) && !truthy(({ Value t213325; t213325 = ({ const Value t213327 = ({ const Value t213326 = t_86479; if (t213326.none()) goto L213324; get(t213326, NM(1316), SITE(131940)); }); ({ const Value t213328[] = {Value(function(w14777, "", 1, {s2_86477}, 2))}; invoke(t213327, NM(8), SITE(131941), t213328, uint32_t(1)); }); }); L213324: t213325; })))) {
return Value(false);
}
for (Walk t213329(({ const Value t213330 = get(get(get(self, NM(1370), SITE(131942)), NM(1763), SITE(131943)), NM(183), SITE(131944)); invoke(t213330, NM(1278), SITE(131945), nullptr, uint32_t(0)); })); t213329.next();) { Value q2_86481 = t213329.now();
if (truthy(({ const bool t213334 = (less(add(get(q2_86481, NM(64), SITE(131946)), Value(100.0)), s2_86477, 1) && ({ Value t213331 = get(q2_86481, NM(64), SITE(131947)); less(t213331, add(s2_86477, Value(300.0)), 0); })); !t213334 ? Value(t213334) : ({ const Value t213332 = get(q2_86481, NM(419), SITE(131948)); ({ const Value t213333[] = {Value(function(w14778, "", 1, {}, 2))}; invoke(t213332, NM(8), SITE(131949), t213333, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t213335 = true; set(self, NM(2026), Value(t213335), SITE(131950)); t213335; });
return Value(false);
}
}
}
return Value(true);
}
// one8 127605
Value f14783(Value q2_86509, Value i_86510, Box* was_86507, Value gl_86505, Value O2_86504) { 
if (({ Value t213402 = was_86507->v; !equal(t213402, get(i_86510, NM(104), SITE(132007))); })) {
(void)({ const Value t213403 = gl_86505; ({ const Value t213404[] = {(was_86507->v = get(i_86510, NM(104), SITE(132008)))}; invoke(t213403, NM(901), SITE(132009), t213404, uint32_t(1)); }); });
}
(void)({ const Value t213405 = gl_86505; ({ const Value t213406[] = {TX(2477), ({ const Value t213407[] = {q2_86509}; call(O2_86504, undefined, t213407, uint32_t(1)); })}; invoke(t213405, NM(162), SITE(132010), t213406, uint32_t(2)); }); });
(void)({ const Value t213408 = gl_86505; ({ const Value t213409[] = {get(i_86510, NM(200), SITE(132011))}; invoke(t213408, NM(279), SITE(132012), t213409, uint32_t(1)); }); });
return undefined;
}
// function 128597
Value w14850(const Call& c) { Globals& G = *now_; (void)c;   const Value o_87036 = c.fn->held_()[0]; const Value H6_87025 = c.fn->held_()[1];   
return ({ const Value t214925[] = {o_87036, H6_87025}; call(G.stands2_3878, undefined, t214925, uint32_t(2)); });
}
// pair 128664
Value w14857(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_87103 = c[0]; Value P14_87104 = c[1]; Value l_87105 = c[2]; Value z_87106 = c[3]; Value r_87107 = c[4]; Value c2_87108 = c[5]; Value a2_87109 = c[6]; Value run9_87110 = c[7]; 
for (Walk t215038(((std::fabs(num(get(l_87105, NM(0), SITE(133456)))) < 0.04) ? listed({Value(0.0)}) : listed({get(l_87105, NM(0), SITE(133454)), Value((-num(get(l_87105, NM(0), SITE(133455)))))}))); t215038.next();) { Value x_87111 = t215038.now();
{
Value p_87112 = ({ const Value t215039[] = {x_87111, get(l_87105, NM(33), SITE(133457)), z_87106}; call(P14_87104, undefined, t215039, uint32_t(3)); });
(void)({ const Value t215040 = A3_87103; ({ const Value t215041[] = {p_87112, r_87107, c2_87108, a2_87109}; invoke(t215040, NM(807), SITE(133458), t215041, uint32_t(4)); }); });
if (truthy(run9_87110)) {
(void)({ const Value t215042 = A3_87103; ({ const Value t215043[] = {p_87112, Value(Jmin(0.16, (num(r_87107) * 0.26))), c2_87108, Value((num(a2_87109) * 0.8)), run9_87110}; invoke(t215042, NM(1437), SITE(133459), t215043, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 130284
Value w15044(const Call& c) { (void)c;     Value c2_88041 = c[0]; 
return ({ const bool t217420 = (equal(get(c2_88041, NM(117), SITE(135531)), TX(13227)) || equal(get(c2_88041, NM(117), SITE(135532)), TX(13228))); t217420 ? Value(t217420) : get(c2_88041, NM(2552), SITE(135533)); });
}
// round 130826
Value w15104(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_88426 = c[0]; Value h4_88427 = c[1]; Value r_88428 = c[2]; Value t218262 = c[3]; if (t218262.undef()) t218262 = Value(1.0); Value k_88429 = t218262; 
Value q2_88430 = Value(array());
{ double i_88431 = 0.0;
for (; (i_88431 < 10.0); (i_88431 = (i_88431 + 1.0))) {
(void)({ const Value t218264 = q2_88430; ({ const Value t218265[] = {listed({add(b_88426, Value((num(r_88428) * std::cos(((i_88431 * M_PI) / 5.0))))), add(h4_88427, Value(({ double t218266 = (num(r_88428) * num(k_88429)); (t218266 * std::sin(((i_88431 * M_PI) / 5.0))); })))})}; invoke(t218264, NM(5), SITE(136280), t218265, uint32_t(1)); }); });
} }
return q2_88430;
}
// function 130930
Value w15133(const Call& c) { (void)c;     Value p_88585 = c[0]; 
return element(p_88585, 0.0);
}
// door 131344
Value w15154(const Call& c) { Globals& G = *now_; (void)c;     Value D9_88648 = c[0]; 
(void)({ const Value t219009 = D9_88648; ({ const Value t219010[] = {TX(13326), TX(1415)}; invoke(t219009, NM(166), SITE(136674), t219010, uint32_t(2)); }); });
(void)({ const Value t219011 = D9_88648; ({ const Value t219012[] = {TX(13327), Value(0.7), TX(2521), Value(0.85)}; invoke(t219011, NM(168), SITE(136675), t219012, uint32_t(4)); }); });
(void)({ const Value t219013 = D9_88648; ({ const Value t219014[] = {({ const Value t219015 = D9_88648; ({ const Value t219016[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t219015, NM(212), SITE(136676), t219016, uint32_t(5)); }); }), TX(1415)}; invoke(t219013, NM(166), SITE(136677), t219014, uint32_t(2)); }); });
(void)({ const Value t219017 = D9_88648; ({ const Value t219018[] = {({ const Value t219019 = D9_88648; ({ const Value t219020[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t219019, NM(212), SITE(136678), t219020, uint32_t(5)); }); }), Value(0.5), TX(2521), Value(0.85)}; invoke(t219017, NM(313), SITE(136679), t219018, uint32_t(4)); }); });
(void)({ const Value t219021 = D9_88648; ({ const Value t219022[] = {({ const Value t219023 = D9_88648; ({ const Value t219024[] = {Value(6.0), Value(8.8), Value(15.0), Value(11.2), Value(1.0)}; invoke(t219023, NM(212), SITE(136680), t219024, uint32_t(5)); }); }), TX(1414), Value(0.85), Value(1.2)}; invoke(t219021, NM(166), SITE(136681), t219022, uint32_t(4)); }); });
Value I2_88649 = TX(13328);
(void)({ const Value t219025 = D9_88648; ({ const Value t219026[] = {I2_88649, listed({Value(70.0), Value(72.0), Value(75.0)})}; invoke(t219025, NM(166), SITE(136682), t219026, uint32_t(2)); }); });
(void)({ const Value t219027 = D9_88648; ({ const Value t219028[] = {I2_88649, listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(1.0), TX(1415), Value(0.1)})})}; invoke(t219027, NM(201), SITE(136683), t219028, uint32_t(2)); }); });
(void)({ const Value t219029 = D9_88648; ({ const Value t219030[] = {TX(13329), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t219029, NM(166), SITE(136684), t219030, uint32_t(4)); }); });
(void)({ const Value t219031 = D9_88648; ({ const Value t219032[] = {TX(13330), Value(0.6), listed({Value(118.0), Value(120.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t219031, NM(168), SITE(136685), t219032, uint32_t(5)); }); });
for (Walk t219033(listed({Value(18.0), Value(22.0), Value(26.0)})); t219033.next();) { Value b_88650 = t219033.now();
(void)({ const Value t219034 = D9_88648; ({ const Value t219035[] = {({ const Value t219036 = D9_88648; ({ const Value t219037[] = {b_88650, Value(20.6), add(b_88650, Value(3.0)), Value(22.6), Value(0.5)}; invoke(t219036, NM(212), SITE(136686), t219037, uint32_t(5)); }); }), listed({Value(66.0), Value(68.0), Value(70.0)}), Value(1.0), Value(5.4)}; invoke(t219034, NM(166), SITE(136687), t219035, uint32_t(4)); }); });
}
(void)({ const Value t219038[] = {D9_88648, Value(8.0), Value(33.0), Value(7.0)}; call(G.speaker2_3958, undefined, t219038, uint32_t(4)); });
return undefined;
}
// Wreck 133026
Value w15275(const Call& c) { Globals& G = *now_; (void)c;      
return G.Wreck_4112;
}
// grain 133096
Value w15281(const Call& c) { (void)c;     Value n3_89103 = c[0]; 
(void)(n3_89103 = Value(Jimul(({ Value t220967 = n3_89103; double(i32(num(t220967)) ^ i32(double(u32(num(n3_89103)) >> (u32(15.0) & 31)))); }), 739982445.0)));
(void)(n3_89103 = Value(Jimul(({ Value t220968 = n3_89103; double(i32(num(t220968)) ^ i32(double(u32(num(n3_89103)) >> (u32(12.0) & 31)))); }), 695872825.0)));
return Value(((double(u32(({ Value t220969 = n3_89103; double(i32(num(t220969)) ^ i32(double(u32(num(n3_89103)) >> (u32(15.0) & 31)))); })) >> (u32(0.0) & 31)) / 2147483648.0) - 1.0));
}
// noise2 133101
Value w15282(const Call& c) { Globals& G = *now_; (void)c;     Value u_89104 = c[0]; Value s2_89105 = c[1]; 
double i_89106 = std::floor(num(u_89104)); double f3_89107 = (num(u_89104) - i_89106); Value a2_89108 = ({ const Value t220970[] = {add(Value((i_89106 * 7919.0)), s2_89105)}; call(G.grain_4013, undefined, t220970, uint32_t(1)); }); Value b_89109 = ({ const Value t220971[] = {add(Value(((i_89106 + 1.0) * 7919.0)), s2_89105)}; call(G.grain_4013, undefined, t220971, uint32_t(1)); });
return add(a2_89108, Value(((((num(b_89109) - num(a2_89108)) * f3_89107) * f3_89107) * (3.0 - (2.0 * f3_89107)))));
}
// look 133402
Value w15307(const Call& c) { Globals& G = *now_; (void)c;     Value o_89255 = c[0]; Value u_89256 = c[1]; 
return ({ const Value t221182[] = {o_89255, Value(G.STAND2_4045), Value((4.0 + std::sin((num(u_89256) * 1.1)))), Value((20.0 + (8.0 * num(({ const Value t221183[] = {Value((num(u_89256) - 0.5))}; call(G.ease9_4028, undefined, t221183, uint32_t(1)); }))))), TX(753), TX(753)}; call(G.pose2_4061, undefined, t221182, uint32_t(6)); });
}
// can 133516
Value w15327(const Call& c) { Globals& G = *now_; (void)c;     Value o_89310 = c[0]; Value u_89311 = c[1]; 
(void)({ const Value t221328[] = {o_89310, Value(G.STAND2_4045), Value(3.0), Value(16.0), TX(2096), TX(910)}; call(G.pose2_4061, undefined, t221328, uint32_t(6)); });
(void)({ const Value t221329 = o_89310; const Value t221330 = Value(12.0); const Value t221331 = element(t221329, t221330); const Value t221332 = add(t221331, Value((0.04 * std::sin(((num(u_89311) * G.TAU62_4020) * 2.4))))); put(t221329, t221330, t221332); t221332; });
return undefined;
}
// step 133634
Value w15342(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_89349 = c[0]; 
Value p_89350 = get(self, NM(584), SITE(138128));
if (!truthy(p_89350)) {
{
(void)({ const bool t221475 = true; set(self, NM(840), Value(t221475), SITE(138129)); t221475; });
return undefined;
}
}
(void)({ const Value t221476 = self; const Value t221478 = get(t221476, NM(104), SITE(138130)); const Value t221479 = add(t221478, dt_89349); set(t221476, NM(104), t221479, SITE(138131)); t221479; });
Value u_89351 = get(self, NM(104), SITE(138132)); Value n3_89352 = get(self, NM(97), SITE(138133)); Value s2_89353 = get(self, NM(64), SITE(138134));
(void)({ const double t221480 = 0.0; put(n3_89352, Value(13.0), Value(t221480)); t221480; });
if (equal(get(p_89350, NM(900), SITE(138135)), TX(726))) {
{
(void)({ const Value t221481 = p_89350; ({ const Value t221482[] = {self}; invoke(t221481, NM(166), SITE(138136), t221482, uint32_t(1)); }); });
(void)({ const Value t221483 = self; invoke(t221483, NM(474), SITE(138137), nullptr, uint32_t(0)); });
return ({ const Value t221484 = self; ({ const Value t221485[] = {Value(0.0)}; invoke(t221484, NM(376), SITE(138138), t221485, uint32_t(1)); }); });
}
}
if (equal(get(p_89350, NM(900), SITE(138139)), TX(1839))) {
{
(void)({ const Value t221489 = ({ const Value t221486[] = {get(self, NM(3288), SITE(138140)), Value(({ Value t221487 = get(p_89350, NM(484), SITE(138141)); (num(t221487) * G.D5_4021); })), ({ const Value t221488[] = {Value((num(u_89351) / num(get(p_89350, NM(768), SITE(138142)))))}; call(G.ease9_4028, undefined, t221488, uint32_t(1)); })}; call(G.mix13_4027, undefined, t221486, uint32_t(3)); }); set(self, NM(625), t221489, SITE(138143)); t221489; });
(void)({ const Value t221490 = s2_89353; ({ const Value t221491[] = {get(self, NM(94), SITE(138144))}; invoke(t221490, NM(162), SITE(138145), t221491, uint32_t(1)); }); });
(void)({ const double t221492 = 0.0; put(s2_89353, Value(13.0), Value(t221492)); t221492; });
double l_89354 = (std::sin(({ Value t221494 = ({ const Value t221493[] = {Value((num(u_89351) / num(get(p_89350, NM(768), SITE(138146)))))}; call(G.clamp18_4026, undefined, t221493, uint32_t(1)); }); (num(t221494) * G.TAU62_4020); })) * 0.05);
(void)({ const Value t221495 = add(element(get(self, NM(94), SITE(138147)), 4.0), Value(Jmax(0.0, l_89354))); put(s2_89353, Value(4.0), t221495); t221495; });
(void)({ const Value t221496 = add(element(get(self, NM(94), SITE(138148)), 7.0), Value(Jmax(0.0, (-l_89354)))); put(s2_89353, Value(7.0), t221496); t221496; });
if (less(u_89351, get(p_89350, NM(768), SITE(138149)), 3)) {
(void)({ const Value t221497 = self; invoke(t221497, NM(474), SITE(138150), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_89350, NM(900), SITE(138151)), TX(13528))) {
{
(void)({ const Value t221498 = G.DO_4063; const Value t221499 = element(t221498, get(p_89350, NM(97), SITE(138152))); ({ const Value t221500[] = {n3_89352, u_89351, get(p_89350, NM(768), SITE(138153))}; call(t221499, t221498, t221500, uint32_t(3)); }); });
(void)({ const Value t221501 = self; ({ const Value t221502[] = {n3_89352, get(p_89350, NM(97), SITE(138154))}; invoke(t221501, NM(479), SITE(138155), t221502, uint32_t(2)); }); });
(void)({ const Value t221503 = self; ({ const Value t221504[] = {Value((num(u_89351) / 0.3))}; invoke(t221503, NM(379), SITE(138156), t221504, uint32_t(1)); }); });
if (less(u_89351, get(p_89350, NM(768), SITE(138157)), 3)) {
(void)({ const Value t221505 = self; invoke(t221505, NM(474), SITE(138158), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_89350, NM(900), SITE(138159)), TX(52))) {
{
double want_89355 = (less(get(p_89350, NM(96), SITE(138160)), Value(0.0), 1) ? 0.0 : 180.0); Value turn5_89356 = ({ const Value t221508 = get(p_89350, NM(3289), SITE(138161)); truthy(t221508) ? t221508 : Value(({ const double t221507 = ((std::fabs(({ Value t221506 = get(self, NM(3288), SITE(138162)); (num(t221506) - (want_89355 * G.D5_4021)); })) > 1.0) ? 0.4 : 0.2); set(p_89350, NM(3289), Value(t221507), SITE(138163)); t221507; })); });
(void)({ const Value t221511 = (less(u_89351, turn5_89356, 0) ? ({ const Value t221509[] = {get(self, NM(3288), SITE(138164)), Value((want_89355 * G.D5_4021)), ({ const Value t221510[] = {Value((num(u_89351) / num(turn5_89356)))}; call(G.ease9_4028, undefined, t221510, uint32_t(1)); })}; call(G.mix13_4027, undefined, t221509, uint32_t(3)); }) : Value((want_89355 * G.D5_4021))); set(self, NM(625), t221511, SITE(138165)); t221511; });
if (less(u_89351, Value((num(turn5_89356) * 0.5)), 0)) {
{
(void)({ const Value t221512 = self; ({ const Value t221513[] = {Value(0.0)}; invoke(t221512, NM(379), SITE(138166), t221513, uint32_t(1)); }); });
return undefined;
}
}
double dp_89357 = (truthy(get(p_89350, NM(311), SITE(138170))) ? ({ double t221516 = ({ double t221514 = (num(get(p_89350, NM(150), SITE(138167))) * num(dt_89349)); (t221514 / G.RUNLONG_4049); }); (t221516 * num(({ const Value t221515[] = {Value((0.25 + ((num(u_89351) - (num(turn5_89356) * 0.5)) * 1.6)))}; call(G.clamp18_4026, undefined, t221515, uint32_t(1)); }))); }) : ({ double t221517 = (num(get(p_89350, NM(150), SITE(138168))) * num(dt_89349)); (t221517 / num(get(p_89350, NM(154), SITE(138169)))); })); double go4_89358 = (truthy(get(p_89350, NM(311), SITE(138172))) ? (G.RUNLONG_4049 * dp_89357) : (num(get(p_89350, NM(154), SITE(138171))) * dp_89357));
(void)({ const Value t221518 = p_89350; const Value t221520 = get(t221518, NM(584), SITE(138173)); const Value t221521 = add(t221520, Value(dp_89357)); set(t221518, NM(584), t221521, SITE(138174)); t221521; });
(void)({ const Value t221522 = p_89350; const Value t221524 = get(t221522, NM(910), SITE(138175)); const Value t221525 = add(t221524, Value(go4_89358)); set(t221522, NM(910), t221525, SITE(138176)); t221525; });
(void)({ const Value t221526 = self; const Value t221528 = get(t221526, NM(0), SITE(138177)); const Value t221529 = add(t221528, Value((go4_89358 * num(get(p_89350, NM(96), SITE(138178)))))); set(t221526, NM(0), t221529, SITE(138179)); t221529; });
(void)({ Value t221530 = get(p_89350, NM(584), SITE(138180)); Value t221531 = get(p_89350, NM(454), SITE(138181)); f4523(t221530, t221531, get(p_89350, NM(311), SITE(138182)), n3_89352); });
(void)({ const Value t221532 = self; ({ const Value t221533[] = {n3_89352, TX(52)}; invoke(t221532, NM(479), SITE(138183), t221533, uint32_t(2)); }); });
(void)({ const Value t221534 = self; ({ const Value t221535[] = {Value(((num(u_89351) - (num(turn5_89356) * 0.5)) / 0.28))}; invoke(t221534, NM(379), SITE(138184), t221535, uint32_t(1)); }); });
if ((truthy(get(p_89350, NM(311), SITE(138190))) ? (({ Value t221536 = get(p_89350, NM(910), SITE(138185)); less(t221536, Value((num(get(p_89350, NM(11), SITE(138186))) - 0.35)), 3); }) && (Jmod((num(get(p_89350, NM(584), SITE(138187))) * 2.0), 1.0) < 0.24)) : ({ Value t221537 = get(p_89350, NM(584), SITE(138188)); less(t221537, Value((0.13 + (num(get(p_89350, NM(602), SITE(138189))) * 0.5))), 3); }))) {
{
double c2_89359 = ({ Value t221538 = get(p_89350, NM(584), SITE(138191)); (num(t221538) - std::floor(num(get(p_89350, NM(584), SITE(138192))))); });
(void)({ const Value t221541 = made(SHAPE(2116), {TX(4836), Value(0.42), ({ Value t221540 = get(self, NM(0), SITE(138193)); add(t221540, Value(({ Value t221539 = get(p_89350, NM(96), SITE(138194)); (num(t221539) * num(element(n3_89352, ((c2_89359 < 0.5) ? 3.0 : 6.0)))); }))); })}); set(self, NM(584), t221541, SITE(138195)); t221541; });
(void)({ const Value t221542 = get(self, NM(94), SITE(138196)); ({ const Value t221543[] = {s2_89353}; invoke(t221542, NM(162), SITE(138197), t221543, uint32_t(1)); }); });
(void)({ const Value t221544 = get(self, NM(0), SITE(138198)); set(self, NM(304), t221544, SITE(138199)); t221544; });
(void)({ const double t221545 = 0.0; set(self, NM(104), Value(t221545), SITE(138200)); t221545; });
}
}
return undefined;
}
}
if (equal(get(p_89350, NM(900), SITE(138201)), TX(4836))) {
{
(void)({ const Value t221546 = G.DO_4063; ({ const Value t221547[] = {n3_89352, Value(0.0)}; invoke(t221546, NM(613), SITE(138202), t221547, uint32_t(2)); }); });
(void)({ const Value t221548 = self; ({ const Value t221549[] = {n3_89352, TX(51)}; invoke(t221548, NM(479), SITE(138203), t221549, uint32_t(2)); }); });
(void)({ const Value t221552 = ({ const Value t221550[] = {get(self, NM(304), SITE(138204)), get(p_89350, NM(0), SITE(138205)), ({ const Value t221551[] = {Value((num(u_89351) / num(get(p_89350, NM(768), SITE(138206)))))}; call(G.ease9_4028, undefined, t221551, uint32_t(1)); })}; call(G.mix13_4027, undefined, t221550, uint32_t(3)); }); set(self, NM(0), t221552, SITE(138207)); t221552; });
(void)({ const Value t221553 = self; ({ const Value t221554[] = {Value((num(u_89351) / num(get(p_89350, NM(768), SITE(138208)))))}; invoke(t221553, NM(379), SITE(138209), t221554, uint32_t(1)); }); });
(void)({ const Value t221555 = s2_89353; const Value t221556 = Value((({ Value t221559 = element(get(self, NM(94), SITE(138210)), 3.0); less(t221559, element(get(self, NM(94), SITE(138211)), 6.0), 0); }) ? 4.0 : 7.0)); const Value t221557 = element(t221555, t221556); const Value t221558 = add(t221557, Value((std::sin((num(({ const Value t221560[] = {Value((num(u_89351) / num(get(p_89350, NM(768), SITE(138212)))))}; call(G.clamp18_4026, undefined, t221560, uint32_t(1)); })) * M_PI)) * 0.045))); put(t221555, t221556, t221558); t221558; });
if (less(u_89351, get(p_89350, NM(768), SITE(138213)), 3)) {
(void)({ const Value t221561 = self; invoke(t221561, NM(474), SITE(138214), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_89350, NM(900), SITE(138215)), TX(13529))) {
{
(void)({ const Value t221562 = self; ({ const Value t221563[] = {p_89350, u_89351}; invoke(t221562, NM(262), SITE(138216), t221563, uint32_t(2)); }); });
if (less(u_89351, get(p_89350, NM(65), SITE(138217)), 3)) {
(void)({ const Value t221564 = self; invoke(t221564, NM(474), SITE(138218), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 136704
Value w15541(const Call& c) { Globals& G = *now_; (void)c;   const Value l_90800 = c.fn->held_()[0]; const Value r_90801 = c.fn->held_()[1];  Value v_90802 = c[0]; const Value t225730 = listOf(c[1]); Value x_90803 = element(t225730, 0.0); Value y_90804 = element(t225730, 1.0); Value q2_90805 = element(t225730, 2.0); 
double d_90806 = std::fabs((num(({ const Value t225731[] = {x_90803, l_90800, r_90801}; call(G.clamp20_4117, undefined, t225731, uint32_t(3)); })) - num(x_90803)));
return (less(Value(d_90806), q2_90805, 0) ? Value(Jmin(num(v_90802), (num(y_90804) - std::sqrt(((num(q2_90805) * num(q2_90805)) - (d_90806 * d_90806)))))) : v_90802);
}
// flat10 136982
Value w15577(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[27];  const Value x_90945 = c.fn->held_()[0]; const Value dt_90944 = c.fn->held_()[1]; const Value mo_90969 = c.fn->held_()[2]; const double k_90974 = num(c.fn->held_()[3]); const double high4_90961 = num(c.fn->held_()[4]); const Value w_90946 = c.fn->held_()[5]; const Value h4_90947 = c.fn->held_()[6]; const Value lane3_90978 = c.fn->held_()[7]; const Value ve_90980 = c.fn->held_()[8]; const Value t_90942 = c.fn->held_()[9]; const Value top2_90960 = c.fn->held_()[10]; const double eye4_90975 = num(c.fn->held_()[11]); const bool on13_90967 = truthy(c.fn->held_()[12]); const Value cam_90968 = c.fn->held_()[13]; const double k0_90965 = num(c.fn->held_()[14]); const Value FIN_90948 = c.fn->held_()[15]; const Value X_90976 = c.fn->held_()[16]; const Value end_90949 = c.fn->held_()[17]; const Value sky2_90964 = c.fn->held_()[18]; const Value wide4_90952 = c.fn->held_()[19]; const Value f3_90951 = c.fn->held_()[20]; const double H6_90962 = num(c.fn->held_()[21]); const Value rival_90943 = c.fn->held_()[22]; const Value pos_90950 = c.fn->held_()[23]; const Value sc_90966 = c.fn->held_()[24]; const bool help_90979 = truthy(c.fn->held_()[25]); const Value a2_90970 = c.fn->held_()[26];   
if (less(get(self, NM(2161), SITE(142622)), Value(0.01), 1)) {
{
(void)({ const Value t226390 = x_90945; invoke(t226390, NM(54), SITE(142623), nullptr, uint32_t(0)); });
(void)({ const Value t226391 = x_90945; ({ const Value t226392[] = {Value((({ double t226394 = std::sin((num(({ const Value t226393 = G.TICK_13; invoke(t226393, NM(921), SITE(142624), nullptr, uint32_t(0)); })) * 0.09)); (t226394 * num(get(self, NM(2161), SITE(142625)))); }) * 7.0)), Value((({ double t226396 = std::cos((num(({ const Value t226395 = G.TICK_13; invoke(t226395, NM(921), SITE(142626), nullptr, uint32_t(0)); })) * 0.13)); (t226396 * num(get(self, NM(2161), SITE(142627)))); }) * 5.0))}; invoke(t226391, NM(165), SITE(142628), t226392, uint32_t(2)); }); });
(void)({ const Value t226397 = self; const Value t226399 = get(t226397, NM(2161), SITE(142629)); const double t226400 = (num(t226399) * (1.0 - (num(dt_90944) * 3.0))); set(t226397, NM(2161), Value(t226400), SITE(142630)); t226400; });
}
} else {
{
(void)({ const Value t226401 = x_90945; invoke(t226401, NM(54), SITE(142631), nullptr, uint32_t(0)); });
if (truthy(get(mo_90969, NM(81), SITE(142632)))) {
(void)({ const Value t226402 = x_90945; ({ const Value t226403[] = {get(mo_90969, NM(202), SITE(142633)), get(mo_90969, NM(203), SITE(142634))}; invoke(t226402, NM(165), SITE(142635), t226403, uint32_t(2)); }); });
}
}
}
Value smear_90990 = ({ const Value t226404 = mo_90969; ({ const Value t226405[] = {Value(k_90974)}; invoke(t226404, NM(349), SITE(142636), t226405, uint32_t(1)); }); }); double thin2_90991 = (1.0 / (1.0 + (num(smear_90990) / 9.0)));
(void)({ const Value t226406 = x_90945; invoke(t226406, NM(141), SITE(142637), nullptr, uint32_t(0)); });
(void)({ const Value t226407 = x_90945; ({ const Value t226408[] = {Value(0.0), Value(high4_90961), w_90946, Value((num(h4_90947) - high4_90961))}; invoke(t226407, NM(235), SITE(142638), t226408, uint32_t(4)); }); });
(void)({ const Value t226409 = x_90945; invoke(t226409, NM(262), SITE(142639), nullptr, uint32_t(0)); });
double foot7_90992 = (num(element(lane3_90978, 0.0)) - (0.85 * k_90974));
if (truthy(ve_90980)) {
{
(void)({ const Value t226411 = ({ const Value t226410 = get(t_90942, NM(1386), SITE(142640)); !t226410.none() ? t226410 : Value((num(get(t_90942, NM(1798), SITE(142641))) / 3.6)); }); set(ve_90980, NM(150), t226411, SITE(142642)); t226411; });
Value b_90997 = made(SHAPE(1872), {Value(0.0), Value(high4_90961), w_90946, Value((num(h4_90947) - high4_90961))}); double ms_90998 = Jmin(1.0, ((0.5 * (foot7_90992 - num(top2_90960))) / (1.92 * k_90974)));
(void)({ const Value t226412 = ve_90980; ({ const Value t226413[] = {x_90945, b_90997, made(SHAPE(2178), {element(lane3_90978, 1.0), Value((foot7_90992 - (0.25 * k_90974))), Value(k_90974), Value(eye4_90975), (on13_90967 ? get(cam_90968, NM(6), SITE(142643)) : Value(0.36)), Value(k0_90965)})}; invoke(t226412, NM(513), SITE(142644), t226413, uint32_t(3)); }); });
(void)({ const Value t226414 = ve_90980; ({ const Value t226415[] = {Value(foot7_90992), FIN_90948, Value((k_90974 * ms_90998))}; invoke(t226414, NM(1675), SITE(142645), t226415, uint32_t(3)); }); });
(void)({ const Value t226416 = ve_90980; ({ const Value t226417[] = {Value(foot7_90992), h4_90947}; invoke(t226416, NM(402), SITE(142646), t226417, uint32_t(2)); }); });
(void)({ const Value t226418 = ve_90980; ({ const Value t226419[] = {FIN_90948, Value(k_90974)}; invoke(t226418, NM(994), SITE(142647), t226419, uint32_t(2)); }); });
(void)({ const Value t226420 = ve_90980; ({ const Value t226421[] = {listed({listed({element(lane3_90978, 0.0), Value(5.0)}), listed({element(lane3_90978, 1.0), Value(6.0)})}), Value(k_90974)}; invoke(t226420, NM(2460), SITE(142648), t226421, uint32_t(2)); }); });
(void)({ const Value t226422 = ve_90980; ({ const Value t226423[] = {x_90945, Value(0.0), Value(k_90974), Value(foot7_90992)}; invoke(t226422, NM(1473), SITE(142649), t226423, uint32_t(4)); }); });
}
}
double m0_90993 = (std::floor((eye4_90975 / 5.0)) * 5.0);
if (truthy(get(mo_90969, NM(81), SITE(142650)))) {
{
(void)({ const Value t226424 = mo_90969; ({ const Value t226425[] = {x_90945, X_90976, Value(eye4_90975), Value(k_90974), w_90946, add(element(lane3_90978, 0.0), Value(9.0)), Value((num(element(lane3_90978, 1.0)) - 9.0)), (truthy(ve_90980) ? get(ve_90980, NM(936), SITE(142651)) : TX(13590)), Value(7.0)}; invoke(t226424, NM(342), SITE(142652), t226425, uint32_t(9)); }); });
(void)({ const Value t226426 = mo_90969; ({ const Value t226427[] = {x_90945, X_90976, Value(eye4_90975), Value(k_90974), w_90946, add(element(lane3_90978, 1.0), Value(9.0)), add(h4_90947, Value(4.0)), (truthy(ve_90980) ? get(ve_90980, NM(936), SITE(142653)) : TX(13590)), Value(3.0)}; invoke(t226426, NM(342), SITE(142654), t226427, uint32_t(9)); }); });
}
}
Value plain11_90994 = ({ const Value t226432 = ({ Value t226429; t226429 = ({ const Value t226431 = get(({ const Value t226430 = ve_90980; if (t226430.none()) goto L226428; get(t226430, NM(970), SITE(142655)); }), NM(1716), SITE(142656)); if (t226431.none()) goto L226428; get(t226431, NM(527), SITE(142657)); }); L226428: t226429; }); !truthy(t226432) ? t226432 : get(get(ve_90980, NM(970), SITE(142658)), NM(1716), SITE(142659)); });
(void)({ const Value t226433 = lane3_90978; ({ const Value t226434[] = {Value(function(w15578, "", 2, {ve_90980, x_90945, plain11_90994, X_90976, w_90946, end_90949, Value(k_90974), Value(m0_90993), Value(eye4_90975), Value(thin2_90991), smear_90990, FIN_90948}, 2))}; invoke(t226433, NM(12), SITE(142660), t226434, uint32_t(1)); }); });

(void)({ Value t226435 = get(G.C_114, NM(218), SITE(142661)); f15579(Value(0.0), t226435, TX(13591), listed({Value(2.0), Value(3.0)}), X_90976, w_90946, x_90945, sky2_90964, ve_90980, foot7_90992, wide4_90952, h4_90947, lane3_90978, f3_90951, eye4_90975, k_90974); });
(void)({ Value t226436 = get(G.C_114, NM(60), SITE(142662)); f15579(FIN_90948, t226436, TX(13592), listed({Value(5.0), Value(4.0)}), X_90976, w_90946, x_90945, sky2_90964, ve_90980, foot7_90992, wide4_90952, h4_90947, lane3_90978, f3_90951, eye4_90975, k_90974); });
(void)({ Value t226437 = add(FIN_90948, Value((num(get(get(self, NM(1416), SITE(142663)), NM(1809), SITE(142664))) * 0.6))); Value t226438 = get(G.C_114, NM(58), SITE(142665)); f15579(t226437, t226438, TX(13593), listed({Value(2.0), Value(5.0)}), X_90976, w_90946, x_90945, sky2_90964, ve_90980, foot7_90992, wide4_90952, h4_90947, lane3_90978, f3_90951, eye4_90975, k_90974); });
if (({ double t226439 = f15576(end_90949, eye4_90975, k_90974); less(Value(t226439), add(w_90946, Value(40.0)), 0); })) {
{
double p_91009 = f15576(end_90949, eye4_90975, k_90974); Value low9_91010 = (on13_90967 ? add(element(lane3_90978, 0.0), Value(1.0)) : h4_90947);
if (!truthy(ve_90980)) {
{
(void)({ const Value t226440 = get(G.C_114, NM(1486), SITE(142666)); set(x_90945, NM(49), t226440, SITE(142667)); t226440; });
(void)({ const Value t226441 = x_90945; ({ const Value t226442[] = {Value(p_91009), Value((num(top2_90960) - 4.0)), w_90946, Value((H6_90962 + 8.0))}; invoke(t226441, NM(243), SITE(142668), t226442, uint32_t(4)); }); });
}
}
if (on13_90967) {
{
(void)({ const Value t226443 = TX(325); set(x_90945, NM(49), t226443, SITE(142669)); t226443; });
(void)({ const Value t226444 = x_90945; ({ const Value t226445[] = {Value(p_91009), element(lane3_90978, 1.0), w_90946, Value(1.0)}; invoke(t226444, NM(243), SITE(142670), t226445, uint32_t(4)); }); });
}
}
(void)({ const Value t226446 = get(G.C_114, NM(1080), SITE(142671)); set(x_90945, NM(140), t226446, SITE(142672)); t226446; });
(void)({ const double t226447 = 2.0; set(x_90945, NM(144), Value(t226447), SITE(142673)); t226447; });
(void)({ const Value t226448 = x_90945; invoke(t226448, NM(141), SITE(142674), nullptr, uint32_t(0)); });
(void)({ const Value t226449 = x_90945; ({ const Value t226450[] = {Value(p_91009), sky2_90964}; invoke(t226449, NM(148), SITE(142675), t226450, uint32_t(2)); }); });
(void)({ const Value t226451 = x_90945; ({ const Value t226452[] = {Value(p_91009), low9_91010}; invoke(t226451, NM(147), SITE(142676), t226452, uint32_t(2)); }); });
{ Value y_91012 = sky2_90964;
for (; ({ Value t226454 = y_91012; less(t226454, Value((num(low9_91010) - 8.0)), 0); }); (void)(y_91012 = add(y_91012, Value(9.0)))) {
{
(void)({ const Value t226455 = x_90945; ({ const Value t226456[] = {Value(p_91009), add(y_91012, Value(9.0))}; invoke(t226455, NM(148), SITE(142677), t226456, uint32_t(2)); }); });
(void)({ const Value t226457 = x_90945; ({ const Value t226458[] = {Value((p_91009 + 9.0)), y_91012}; invoke(t226457, NM(147), SITE(142678), t226458, uint32_t(2)); }); });
}
} }
(void)({ const Value t226459 = x_90945; invoke(t226459, NM(145), SITE(142679), nullptr, uint32_t(0)); });
(void)({ const Value t226461 = ({ const Value t226460[] = {Value(12.0), Value(600.0)}; call(G.F_115, undefined, t226460, uint32_t(2)); }); set(x_90945, NM(48), t226461, SITE(142680)); t226461; });
(void)({ const Value t226462 = get(G.C_114, NM(1080), SITE(142681)); set(x_90945, NM(49), t226462, SITE(142682)); t226462; });
bool late_91011 = ((p_91009 + 62.0) > (num(w_90946) - num(get(f3_90951, NM(108), SITE(142683)))));
if (late_91011) {
(void)({ const Value t226463 = TX(32); set(x_90945, NM(52), t226463, SITE(142684)); t226463; });
}
if (truthy(ve_90980)) { (void)({ const Value t226464 = ve_90980; ({ const Value t226465[] = {x_90945, TX(13594), Value((late_91011 ? (p_91009 - 6.0) : (p_91009 + 14.0))), add(sky2_90964, Value(12.0)), get(G.C_114, NM(1080), SITE(142685))}; invoke(t226464, NM(60), SITE(142686), t226465, uint32_t(5)); }); });
 } else { (void)({ const Value t226466 = x_90945; ({ const Value t226467[] = {TX(13594), Value((late_91011 ? (p_91009 - 6.0) : (p_91009 + 14.0))), add(sky2_90964, Value(12.0))}; invoke(t226466, NM(53), SITE(142687), t226467, uint32_t(3)); }); });
 }
(void)({ const Value t226468 = TX(35); set(x_90945, NM(52), t226468, SITE(142688)); t226468; });
}
}
if ((f15576(Value((-G.BACK3_4127)), eye4_90975, k_90974) > (-40.0))) {
{
double p_91013 = f15576(Value((-G.BACK3_4127)), eye4_90975, k_90974); Value low9_91014 = (on13_90967 ? element(lane3_90978, 1.0) : h4_90947);
if (!truthy(ve_90980)) {
{
(void)({ const Value t226469 = get(G.C_114, NM(1486), SITE(142689)); set(x_90945, NM(49), t226469, SITE(142690)); t226469; });
(void)({ const Value t226470 = x_90945; ({ const Value t226471[] = {Value(0.0), Value((num(top2_90960) - 4.0)), Value(Jmax(0.0, p_91013)), Value((H6_90962 + 8.0))}; invoke(t226470, NM(243), SITE(142691), t226471, uint32_t(4)); }); });
}
}
(void)({ const Value t226472 = get(G.C_114, NM(1080), SITE(142692)); set(x_90945, NM(140), t226472, SITE(142693)); t226472; });
(void)({ const double t226473 = 2.0; set(x_90945, NM(144), Value(t226473), SITE(142694)); t226473; });
(void)({ const Value t226474 = x_90945; invoke(t226474, NM(141), SITE(142695), nullptr, uint32_t(0)); });
(void)({ const Value t226475 = x_90945; ({ const Value t226476[] = {Value(p_91013), sky2_90964}; invoke(t226475, NM(148), SITE(142696), t226476, uint32_t(2)); }); });
(void)({ const Value t226477 = x_90945; ({ const Value t226478[] = {Value(p_91013), low9_91014}; invoke(t226477, NM(147), SITE(142697), t226478, uint32_t(2)); }); });
{ Value y_91015 = sky2_90964;
for (; ({ Value t226480 = y_91015; less(t226480, Value((num(low9_91014) - 8.0)), 0); }); (void)(y_91015 = add(y_91015, Value(9.0)))) {
{
(void)({ const Value t226481 = x_90945; ({ const Value t226482[] = {Value(p_91013), y_91015}; invoke(t226481, NM(148), SITE(142698), t226482, uint32_t(2)); }); });
(void)({ const Value t226483 = x_90945; ({ const Value t226484[] = {Value((p_91013 - 9.0)), add(y_91015, Value(9.0))}; invoke(t226483, NM(147), SITE(142699), t226484, uint32_t(2)); }); });
}
} }
(void)({ const Value t226485 = x_90945; invoke(t226485, NM(145), SITE(142700), nullptr, uint32_t(0)); });
(void)({ const Value t226487 = ({ const Value t226486[] = {Value(12.0), Value(600.0)}; call(G.F_115, undefined, t226486, uint32_t(2)); }); set(x_90945, NM(48), t226487, SITE(142701)); t226487; });
(void)({ const Value t226488 = get(G.C_114, NM(1080), SITE(142702)); set(x_90945, NM(49), t226488, SITE(142703)); t226488; });
if (truthy(ve_90980)) { (void)({ const Value t226489 = ve_90980; ({ const Value t226490[] = {x_90945, TX(13595), Value((p_91013 + 6.0)), add(sky2_90964, Value(12.0)), get(G.C_114, NM(1080), SITE(142704))}; invoke(t226489, NM(60), SITE(142705), t226490, uint32_t(5)); }); });
 } else { (void)({ const Value t226491 = x_90945; ({ const Value t226492[] = {TX(13595), Value((p_91013 + 6.0)), add(sky2_90964, Value(12.0))}; invoke(t226491, NM(53), SITE(142706), t226492, uint32_t(3)); }); });
 }
}
}
if (truthy(rival_90943)) {
{
(void)({ Value t226502 = get(rival_90943, NM(9), SITE(142707)); double t226503 = f15576(get(rival_90943, NM(1730), SITE(142708)), eye4_90975, k_90974); Value t226504 = element(lane3_90978, 0.0); Value t226505 = get(rival_90943, NM(1730), SITE(142709)); f4553(x_90945, t226502, t226503, t226504, k_90974, t226505, made(SHAPE(2179), {(truthy(ve_90980) ? ({ 0.0; undefined; }) : TX(13596)), ({ const Value t226494 = rival_90943; Value t226493 = get(t226494, NM(1003), SITE(142710)); if (!truthy(t226493)) { t226493 = ({ const Value t226495[] = {get(rival_90943, NM(9), SITE(142712)), ({ const Value t226496[] = {get(rival_90943, NM(18), SITE(142713))}; call(G.idOf_1128, undefined, t226496, uint32_t(1)); })}; call(G.other_1129, undefined, t226495, uint32_t(2)); }); set(t226494, NM(1003), t226493, SITE(142711)); } t226493; }), (truthy(get(mo_90969, NM(81), SITE(142720))) ? ({ const Value t226497 = mo_90969; ({ const Value t226498[] = {({ const Value t226499 = mo_90969; ({ const Value t226500[] = {get(rival_90943, NM(1730), SITE(142714)), dt_90944}; invoke(t226499, NM(460), SITE(142715), t226500, uint32_t(2)); }); }), get(element(get(({ Value t226501 = G.ART_1168; element(t226501, get(rival_90943, NM(9), SITE(142716))); }), NM(557), SITE(142717)), 0.0), NM(108), SITE(142718))}; invoke(t226497, NM(1438), SITE(142719), t226498, uint32_t(2)); }); }) : Value(0.0))})); });
(void)({ const Value t226507 = ({ const Value t226506[] = {Value(12.0)}; call(G.F_115, undefined, t226506, uint32_t(1)); }); set(x_90945, NM(48), t226507, SITE(142721)); t226507; });
(void)({ const Value t226508 = get(G.C_114, NM(218), SITE(142722)); set(x_90945, NM(49), t226508, SITE(142723)); t226508; });
double rx_91016 = f15576(get(rival_90943, NM(1730), SITE(142724)), eye4_90975, k_90974);
if ((((rx_91016 < 0.0) || less(Value(rx_91016), add(w_90946, Value(60.0)), 1)) && less(get(t_90942, NM(1731), SITE(142725)), Value(4.0), 0))) {
{
(void)({ const Value t226509 = ((rx_91016 < 0.0) ? TX(35) : TX(32)); set(x_90945, NM(52), t226509, SITE(142726)); t226509; });
if (truthy(ve_90980)) {
(void)({ const Value t226510 = ve_90980; ({ const Value t226511[] = {x_90945, glue({get(rival_90943, NM(18), SITE(142727)), TX(190), ({ const Value t226512 = Value(std::fabs((num(get(rival_90943, NM(1730), SITE(142728))) - num(pos_90950)))); ({ const Value t226513[] = {Value(0.0)}; invoke(t226512, NM(157), SITE(142729), t226513, uint32_t(1)); }); }), TX(13587), ((rx_91016 < 0.0) ? TX(4770) : TX(4705))}), Value(({ Value t226515 = ((rx_91016 < 0.0) ? get(f3_90951, NM(3404), SITE(142730)) : Value(({ double t226514 = (num(w_90946) - ((less(get(t_90942, NM(1731), SITE(142731)), Value(2.0), 2) && less(pos_90950, Value(40.0), 0)) ? 70.0 : 0.0)); (t226514 - num(get(f3_90951, NM(3405), SITE(142732)))); }))); (num(t226515) - num((truthy(get(mo_90969, NM(81), SITE(142734))) ? get(mo_90969, NM(202), SITE(142733)) : Value(0.0)))); })), Value(({ double t226516 = (num(element(lane3_90978, 0.0)) - 8.0); (t226516 - num((truthy(get(mo_90969, NM(81), SITE(142736))) ? get(mo_90969, NM(203), SITE(142735)) : Value(0.0)))); })), get(G.C_114, NM(60), SITE(142737))}; invoke(t226510, NM(60), SITE(142738), t226511, uint32_t(5)); }); });
} else {
(void)({ const Value t226517 = x_90945; ({ const Value t226518[] = {glue({get(rival_90943, NM(18), SITE(142739)), TX(190), ({ const Value t226519 = Value(std::fabs((num(get(rival_90943, NM(1730), SITE(142740))) - num(pos_90950)))); ({ const Value t226520[] = {Value(0.0)}; invoke(t226519, NM(157), SITE(142741), t226520, uint32_t(1)); }); }), TX(13587), ((rx_91016 < 0.0) ? TX(4770) : TX(4705))}), Value(({ Value t226522 = ((rx_91016 < 0.0) ? get(f3_90951, NM(3404), SITE(142742)) : Value(({ double t226521 = (num(w_90946) - ((less(get(t_90942, NM(1731), SITE(142743)), Value(2.0), 2) && less(pos_90950, Value(40.0), 0)) ? 70.0 : 0.0)); (t226521 - num(get(f3_90951, NM(3405), SITE(142744)))); }))); (num(t226522) - num((truthy(get(mo_90969, NM(81), SITE(142746))) ? get(mo_90969, NM(202), SITE(142745)) : Value(0.0)))); })), Value(({ double t226523 = (num(element(lane3_90978, 0.0)) - 8.0); (t226523 - num((truthy(get(mo_90969, NM(81), SITE(142748))) ? get(mo_90969, NM(203), SITE(142747)) : Value(0.0)))); }))}; invoke(t226517, NM(53), SITE(142749), t226518, uint32_t(3)); }); });
}
(void)({ const Value t226524 = TX(35); set(x_90945, NM(52), t226524, SITE(142750)); t226524; });
}
}
}
}
Value v_90996 = get(self, NM(296), SITE(142751));
(void)({ const double t226525 = eye4_90975; set(self, NM(785), Value(t226525), SITE(142752)); t226525; });
(void)({ const double t226526 = k_90974; set(v_90996, NM(117), Value(t226526), SITE(142753)); t226526; });
(void)({ const Value t226527 = element(lane3_90978, 1.0); set(v_90996, NM(33), t226527, SITE(142754)); t226527; });
(void)({ const Value t226528 = w_90946; set(v_90996, NM(30), t226528, SITE(142755)); t226528; });
(void)({ const Value t226529 = h4_90947; set(v_90996, NM(167), t226529, SITE(142756)); t226529; });
(void)({ const Value t226530 = sc_90966; ({ const Value t226531[] = {x_90945, v_90996}; invoke(t226530, NM(1368), SITE(142757), t226531, uint32_t(2)); }); });
(void)({ const Value t226532 = sc_90966; ({ const Value t226533[] = {x_90945, v_90996, made(SHAPE(2180), {get(mo_90969, NM(1109), SITE(142758)), get(mo_90969, NM(438), SITE(142759))})}; invoke(t226532, NM(912), SITE(142760), t226533, uint32_t(3)); }); });
(void)({ const Value t226534 = sc_90966; ({ const Value t226535[] = {x_90945, v_90996}; invoke(t226534, NM(336), SITE(142761), t226535, uint32_t(2)); }); });
if (help_90979) {
{
(void)({ const Value t226536 = x_90945; invoke(t226536, NM(54), SITE(142762), nullptr, uint32_t(0)); });
(void)({ double t226538 = f15576(get(get(self, NM(1742), SITE(142763)), NM(64), SITE(142764)), eye4_90975, k_90974); Value t226539 = ({ Value t226537 = element(lane3_90978, 1.0); add(t226537, Value((truthy(wide4_90952) ? 15.0 : 9.0))); }); f3986(x_90945, t226538, t226539, (k_90974 * 1.1), get(self, NM(1742), SITE(142765)), undefined); });
(void)({ const Value t226540 = x_90945; invoke(t226540, NM(61), SITE(142766), nullptr, uint32_t(0)); });
}
}
if (truthy(ve_90980)) {
(void)({ const Value t226541 = ve_90980; ({ const Value t226542[] = {Value(({ double t226543 = f15576(pos_90950, eye4_90975, k_90974); (t226543 - ((num(lengthOf(a2_90970, SITE(142767))) / 2.0) * k_90974)); })), element(lane3_90978, 1.0), Value(k_90974), lengthOf(a2_90970, SITE(142768)), Value((less(get(get(ve_90980, NM(970), SITE(142769)), NM(190), SITE(142770)), Value(0.5), 1) ? 1.0 : 0.0))}; invoke(t226541, NM(336), SITE(142771), t226542, uint32_t(5)); }); });
}
(void)({ const Value t226544 = x_90945; invoke(t226544, NM(61), SITE(142772), nullptr, uint32_t(0)); });
return Value(true);
}
// h 137469
Value w15634(const Call& c) { (void)c;     Value s2_91149 = c[0]; 
return ({ const Value t226919 = Value(toStr(s2_91149)); ({ const Value t226920[] = {regex(TX(13622), "g"), Value(function(w15635, "", 1, {}, 2))}; invoke(t226919, NM(1516), SITE(143090), t226920, uint32_t(2)); }); });
}
// function 137501
Value w15640(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value store5_91159 = c.fn->held_()[0]; const Value cars6_91158 = c.fn->held_()[1];  Value e_91162 = c[0]; 
Value d_91163 = get(e_91162, NM(607), SITE(143149));
if ((({ Value t226961 = get(d_91163, NM(92), SITE(143150)); !equal(t226961, get(self, NM(92), SITE(143151))); }) || ({ Value t226962 = get(d_91163, NM(179), SITE(143152)); !equal(t226962, get(self, NM(179), SITE(143153))); }))) {
return undefined;
}
if (truthy(get(d_91163, NM(840), SITE(143154)))) {
{
(void)({ const Value t226963 = store5_91159; ({ const Value t226964[] = {add(TX(13632), get(d_91163, NM(92), SITE(143155))), made(SHAPE(2187), {get(d_91163, NM(179), SITE(143156)), get(d_91163, NM(1872), SITE(143157))})}; invoke(t226963, NM(162), SITE(143158), t226964, uint32_t(2)); }); });
(void)({ const Value t226965 = null; set(self, NM(770), t226965, SITE(143159)); t226965; });
(void)({ const Value t226966 = get(self, NM(3402), SITE(143160)); invoke(t226966, NM(3423), SITE(143161), nullptr, uint32_t(0)); });
(void)({ const Value t226967 = self; invoke(t226967, NM(3422), SITE(143162), nullptr, uint32_t(0)); });
}
} else {
if (less(lengthOf(get(get(d_91163, NM(1872), SITE(143163)), NM(28), SITE(143164)), SITE(143165)), Value(1.0), 1)) {
{
(void)({ const Value t226968 = get(d_91163, NM(1872), SITE(143166)); set(self, NM(770), t226968, SITE(143167)); t226968; });
(void)({ const Value t226969 = get(self, NM(461), SITE(143168)); ({ const Value t226970[] = {({ const Value t226971 = self; invoke(t226971, NM(912), SITE(143169), nullptr, uint32_t(0)); }), get(element(cars6_91158, get(d_91163, NM(92), SITE(143170))), NM(1872), SITE(143171)), get(d_91163, NM(1872), SITE(143172))}; invoke(t226969, NM(162), SITE(143173), t226970, uint32_t(3)); }); });
}
}
}
return undefined;
}
// expect 138046
Value w15700(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91341 = c[0]; 
return ({ const bool t227461 = ({ Value t227459 = get(c2_91341, NM(2454), SITE(143693)); less(t227459, Value(G.RUN4_4178), 0); }); !t227461 ? Value(t227461) : Value(({ Value t227460 = get(get(get(c2_91341, NM(921), SITE(143694)), NM(2295), SITE(143695)), NM(914), SITE(143696)); double(i32(num(t227460)) | i32(num(get(get(c2_91341, NM(921), SITE(143697)), NM(2020), SITE(143698))))); })); });
}
// play 138654
Value w15744(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_91462 = c[0]; Value g_91463 = c[1]; Value t228231 = c[2]; if (t228231.undef()) t228231 = Value(object()); const Value t228232 = t228231; needObject(t228232); Value t228233 = get(t228232, NM(529), SITE(144415)); if (t228233.undef()) t228233 = Value(0.3); Value q2_91464 = t228233; Value t228234 = get(t228232, NM(837), SITE(144416)); if (t228234.undef()) t228234 = Value(0.0); Value wait_91465 = t228234; Value t228235 = get(t228232, NM(2413), SITE(144417)); if (t228235.undef()) t228235 = Value(false); Value soon2_91466 = t228235; Value t228236 = get(t228232, NM(3276), SITE(144418)); if (t228236.undef()) t228236 = Value(0.0); Value layers_91467 = t228236; Value t228237 = get(t228232, NM(1115), SITE(144419)); if (t228237.undef()) t228237 = Value(false); Value small10_91468 = t228237; Value t228238 = get(t228232, NM(833), SITE(144420)); if (t228238.undef()) t228238 = Value(false); Value one8_91469 = t228238; Value t228239 = get(t228232, NM(3468), SITE(144421)); if (t228239.undef()) t228239 = Value(false); Value inHush_91470 = t228239; 
Value S37_91471 = ({ const Value t228240 = get(self, NM(3450), SITE(144422)); truthy(t228240) ? t228240 : Value(1.0); }); Value ask2_91472 = ({ const Value t228241 = listed({g_91463}); invoke(t228241, NM(618), SITE(144423), nullptr, uint32_t(0)); }); Value may_91473 = ({ const Value t228242 = ask2_91472; ({ const Value t228243[] = {Value(function(w15745, "", 1, {pri_91462, self}, 2))}; invoke(t228242, NM(4), SITE(144424), t228243, uint32_t(1)); }); });
(void)(g_91463 = ({ const Value t228246 = element(may_91473, double(i32(({ Value t228245 = ({ const Value t228244 = self; invoke(t228244, NM(1251), SITE(144425), nullptr, uint32_t(0)); }); (num(t228245) * num(lengthOf(may_91473, SITE(144426)))); })) | i32(0.0))); !t228246.none() ? t228246 : element(ask2_91472, 0.0); }));
Value c2_91474 = null; Value many4_91475 = undefined; Value want_91476 = undefined;
for (Walk t228247(({ const Value t228248[] = {(truthy(element(({ Value t228253 = G.KIND12_4184; element(t228253, g_91463); }), 4.0)) ? may_91473 : ({ Arr* t228249 = array(5); t228249->push(g_91463); spread(t228249, may_91473); t228249->push(({ Value t228250 = G.INSTEAD_4185; element(t228250, g_91463); })); t228249->push(({ const bool t228251 = less(pri_91462, Value(1.0), 1); !t228251 ? Value(t228251) : TX(13761); })); t228249->push(({ const bool t228252 = less(pri_91462, Value(1.0), 1); !t228252 ? Value(t228252) : TX(965); })); Value{t228249}; }))}; construct(global(NM(433), SITE(144427)), t228248, uint32_t(1)); })); t228247.next();) { Value k_91481 = t228247.now();
{
if ((!truthy(k_91481) || !truthy(({ const Value t228254 = self; ({ const Value t228255[] = {k_91481, pri_91462}; invoke(t228254, NM(1578), SITE(144428), t228255, uint32_t(2)); }); })))) {
continue;
}
if (((less(pri_91462, Value(2.0), 1) && equal(k_91481, TX(965))) && equal(element(ask2_91472, 0.0), TX(977)))) {
continue;
}
(void)(g_91463 = k_91481);
(void)(many4_91475 = element(({ Value t228256 = G.KIND12_4184; element(t228256, g_91463); }), 3.0));
(void)(want_91476 = (!truthy(many4_91475) ? Value(0.0) : (truthy(({ const Value t228259 = one8_91469; truthy(t228259) ? t228259 : small10_91468; })) ? Value(1.0) : ({ const Value t228257[] = {Value(({ Value t228258 = add(S37_91471, Value(less(q2_91464, Value(0.62), 1))); (num(t228258) - double(less(q2_91464, Value(0.25), 0))); })), Value(1.0), Value(4.0)}; call(G.lim2_4192, undefined, t228257, uint32_t(3)); }))));
if (truthy((c2_91474 = ({ const Value t228260 = self; ({ const Value t228261[] = {g_91463, want_91476, many4_91475, (truthy(one8_91469) ? Value(1.0) : add(S37_91471, Value(1.0)))}; invoke(t228260, NM(901), SITE(144429), t228261, uint32_t(4)); }); })))) {
break;
}
}
}
if (((!truthy(c2_91474) && less(pri_91462, Value(2.0), 1)) && equal(element(ask2_91472, 0.0), TX(977)))) {
(void)(c2_91474 = ({ const Value t228262 = self; ({ const Value t228263[] = {(g_91463 = TX(977)), Value(0.0), (many4_91475 = Value(1.0)), Value(1.0)}; invoke(t228262, NM(901), SITE(144430), t228263, uint32_t(4)); }); }));
}
if (truthy(({ const bool t228266 = (!truthy(c2_91474) && less(pri_91462, Value(2.0), 1)); !t228266 ? Value(t228266) : ({ const Value t228264 = ask2_91472; ({ const Value t228265[] = {TX(965)}; invoke(t228264, NM(249), SITE(144431), t228265, uint32_t(1)); }); }); }))) {
{
Value l_91482 = ({ Value t228268; t228268 = ({ const Value t228271 = ({ const Value t228269 = get(get(self, NM(1485), SITE(144432)), NM(3337), SITE(144433)); if (t228269.none()) goto L228267; ({ const Value t228270[] = {Value(function(w15746, "", 1, {S37_91471, self}, 2))}; invoke(t228269, NM(4), SITE(144434), t228270, uint32_t(1)); }); }); ({ const Value t228272[] = {Value(function(w15747, "", 2, {self}, 2))}; invoke(t228271, NM(21), SITE(144435), t228272, uint32_t(1)); }); }); L228267: t228268; });
if (truthy(({ Value t228274; t228274 = ({ const Value t228275 = l_91482; if (t228275.none()) goto L228273; lengthOf(t228275, SITE(144436)); }); L228273: t228274; }))) {
{
(void)(c2_91474 = element(l_91482, 0.0));
(void)(g_91463 = TX(965));
(void)(many4_91475 = Value(1.0));
(void)(want_91476 = get(c2_91474, NM(160), SITE(144437)));
(void)({ Value t228277 = get(self, NM(2759), SITE(144439)); Value t228278 = get(c2_91474, NM(1), SITE(144440)); ({ const Value t228276 = get(self, NM(311), SITE(144438)); put(t228277, t228278, t228276); t228276; }); });
}
}
}
}
if (!truthy(c2_91474)) {
return ({ Value t228280; t228280 = ({ const Value t228281 = self; const Value t228282 = get(t228281, NM(1862), SITE(144441)); if (t228282.none()) goto L228279; ({ const Value t228283[] = {made(SHAPE(2204), {get(self, NM(104), SITE(144442)), get(self, NM(311), SITE(144443)), ({ const Value t228284 = ask2_91472; ({ const Value t228285[] = {TX(1388)}; invoke(t228284, NM(42), SITE(144444), t228285, uint32_t(1)); }); }), pri_91462})}; call(t228282, t228281, t228283, uint32_t(1)); }); }); L228279: t228280; });
}
Value late_91477 = add(wait_91465, Value((truthy(soon2_91466) ? (0.2 + (0.15 * num(({ const Value t228286 = self; invoke(t228286, NM(1251), SITE(144445), nullptr, uint32_t(0)); })))) : (0.2 + (0.6 * Jpow(num(({ const Value t228287 = self; invoke(t228287, NM(1251), SITE(144446), nullptr, uint32_t(0)); })), 1.4))))));
(void)({ const Value t228288 = self; ({ const Value t228289[] = {c2_91474, pri_91462, late_91477, q2_91464, ({ Obj* t228290 = object(3); t228290->put(NM(3468), inHush_91470); copyInto(t228290, ({ const Value t228294 = element(({ Value t228291 = G.KIND12_4184; element(t228291, g_91463); }), 4.0); !truthy(t228294) ? t228294 : ({ const Value t228292 = self; ({ const Value t228293[] = {c2_91474}; invoke(t228292, NM(941), SITE(144447), t228293, uint32_t(1)); }); }); })); copyInto(t228290, ({ const bool t228299 = !truthy(element(({ Value t228295 = G.KIND12_4184; element(t228295, g_91463); }), 4.0)); !t228299 ? Value(t228299) : made(SHAPE(312), {Value((truthy(({ const bool t228298 = !truthy(many4_91475); t228298 ? Value(t228298) : small10_91468; })) ? (0.4 + (0.6 * num(({ const Value t228296 = self; invoke(t228296, NM(1251), SITE(144448), nullptr, uint32_t(0)); })))) : (0.25 + (0.35 * num(({ const Value t228297 = self; invoke(t228297, NM(1251), SITE(144449), nullptr, uint32_t(0)); }))))))}); })); Value{t228290}; })}; invoke(t228288, NM(3493), SITE(144450), t228289, uint32_t(5)); }); });
if (truthy(({ const Value t228301 = ({ const bool t228300 = !truthy(many4_91475); t228300 ? Value(t228300) : small10_91468; }); truthy(t228301) ? t228301 : one8_91469; }))) {
return undefined;
}
double more7_91478 = Jmin(2.0, num(({ Value t228303 = add(layers_91467, Value(((({ Value t228302 = want_91476; (num(t228302) - num(get(c2_91474, NM(160), SITE(144451)))); }) > 1.0) ? 1.0 : 0.0))); add(t228303, Value(((less(q2_91464, Value(0.8), 1) && less(S37_91471, Value(2.0), 1)) ? 1.0 : 0.0))); })));
double side7_91479 = Jsign(num(({ const Value t228305 = get(({ Value t228304 = get(self, NM(424), SITE(144452)); element(t228304, (num(lengthOf(get(self, NM(424), SITE(144453)), SITE(144454))) - 1.0)); }), NM(720), SITE(144455)); truthy(t228305) ? t228305 : Value(1.0); })));
{ double i_91486 = 0.0;
for (; (i_91486 < more7_91478); (i_91486 = (i_91486 + 1.0))) {
{
Value d_91487 = ({ const Value t228307 = self; ({ const Value t228308[] = {g_91463, want_91476, many4_91475}; invoke(t228307, NM(901), SITE(144456), t228308, uint32_t(3)); }); });
if (!truthy(d_91487)) {
break;
}
(void)(side7_91479 = (-side7_91479));
(void)({ const Value t228309 = self; ({ const Value t228310[] = {d_91487, pri_91462, ({ Value t228312 = add(late_91477, Value(0.12)); add(t228312, Value((0.4 * num(({ const Value t228311 = self; invoke(t228311, NM(1251), SITE(144457), nullptr, uint32_t(0)); }))))); }), q2_91464, made(SHAPE(2205), {Value((0.4 + (0.4 * num(({ const Value t228313 = self; invoke(t228313, NM(1251), SITE(144458), nullptr, uint32_t(0)); }))))), Value(({ double t228315 = side7_91479; (t228315 * (0.3 + (0.5 * num(({ const Value t228314 = self; invoke(t228314, NM(1251), SITE(144459), nullptr, uint32_t(0)); }))))); })), Value((-4.0)), Value(true)})}; invoke(t228309, NM(3493), SITE(144460), t228310, uint32_t(5)); }); });
}
} }
return undefined;
}
// airy 139080
Value w15811(const Call& c) { Globals& G = *now_; (void)c;     Value e_91677 = c[0]; Value a2_91678 = c[1]; Value b_91679 = c[2]; 
return Value(({ Value t228995 = ({ const Value t228993[] = {get(e_91677, NM(245), SITE(145161)), a2_91678, b_91679}; call(G.up3_4198, undefined, t228993, uint32_t(3)); }); (num(t228995) * (1.0 - num(({ const Value t228994[] = {get(e_91677, NM(245), SITE(145162)), Value(9.0), Value(12.0)}; call(G.up3_4198, undefined, t228994, uint32_t(3)); })))); }));
}
// scan 139699
Value w16196(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_92115 = c[0]; 
Value w_92116 = get(o_92115, NM(101), SITE(146675)); Value L3_92117 = Value(array());
if (truthy(({ Value t231783; t231783 = ({ const Value t231784 = w_92116; if (t231784.none()) goto L231782; get(t231784, NM(73), SITE(146676)); }); L231782: t231783; }))) {
for (Walk t231785(({ const Value t231786 = w_92116; ({ const Value t231787[] = {Value((num(get(self, NM(1730), SITE(146677))) - 6500.0)), add(get(self, NM(1730), SITE(146678)), Value(6500.0)), TX(165)}; invoke(t231786, NM(73), SITE(146679), t231787, uint32_t(3)); }); })); t231785.next();) { Value i_92118 = t231785.now();
(void)({ const Value t231788 = L3_92117; ({ const Value t231789[] = {i_92118}; invoke(t231788, NM(5), SITE(146680), t231789, uint32_t(1)); }); });
}
}
(void)({ const Value t231790 = L3_92117; set(self, NM(434), t231790, SITE(146681)); t231790; });
(void)({ const Value t231793 = ({ const Value t231791 = L3_92117; ({ const Value t231792[] = {Value(function(w16197, "", 1, {self}, 2))}; invoke(t231791, NM(4), SITE(146682), t231792, uint32_t(1)); }); }); set(self, NM(62), t231793, SITE(146683)); t231793; });
if (truthy(({ Value t231795; t231795 = ({ const Value t231796 = w_92116; if (t231796.none()) goto L231794; get(t231796, NM(73), SITE(146684)); }); L231794: t231795; }))) {
{
Value T4_92120 = element(({ const Value t231797 = w_92116; ({ const Value t231798[] = {Value((num(get(self, NM(1730), SITE(146685))) - 1500.0)), add(get(self, NM(1730), SITE(146686)), Value(1500.0)), TX(40)}; invoke(t231797, NM(73), SITE(146687), t231798, uint32_t(3)); }); }), 0.0);
if (truthy(T4_92120)) {
(void)({ const Value t231799 = get(self, NM(62), SITE(146688)); ({ const Value t231800[] = {made(SHAPE(2216), {({ const Value t231801[] = {get(self, NM(1730), SITE(146689)), get(T4_92120, NM(64), SITE(146690)), ({ const Value t231802 = get(T4_92120, NM(65), SITE(146691)); !t231802.none() ? t231802 : get(T4_92120, NM(64), SITE(146692)); })}; call(G.lim4_4219, undefined, t231801, uint32_t(3)); }), Value(190.0), Value(double(i32(Jround(num(get(T4_92120, NM(64), SITE(146693))))) & i32(65535.0))), TX(175), get(T4_92120, NM(18), SITE(146694))})}; invoke(t231799, NM(5), SITE(146695), t231800, uint32_t(1)); }); });
}
(void)({ const Value t231805 = ({ const Value t231803 = w_92116; ({ const Value t231804[] = {Value((num(get(self, NM(1730), SITE(146696))) - 260.0)), add(get(self, NM(1730), SITE(146697)), Value(260.0)), TX(44)}; invoke(t231803, NM(73), SITE(146698), t231804, uint32_t(3)); }); }); set(self, NM(431), t231805, SITE(146699)); t231805; });
}
}
return undefined;
}
// life 140381
Value w16284(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_92462 = c[0]; Value t233043 = c[1]; if (t233043.undef()) t233043 = Value(0.0); Value look7_92463 = t233043; 
Value l_92464 = ({ const Value t233044 = get(L3_92462, NM(906), SITE(147874)); ({ const Value t233045[] = {Value(0.0)}; invoke(t233044, NM(292), SITE(147875), t233045, uint32_t(1)); }); });
if (!truthy(get(self, NM(1826), SITE(147876)))) {
return undefined;
}
for (Walk t233046(l_92464); t233046.next();) { Value q2_92466 = t233046.now();
{
Value all6_92467 = ({ const Value t233047 = self; ({ const Value t233048[] = {get(q2_92466, NM(117), SITE(147877))}; invoke(t233047, NM(886), SITE(147878), t233048, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_92467, SITE(147879)))) {
continue;
}
Value k_92468 = element(all6_92467, double(i32(({ Value t233050 = ({ const Value t233049 = self; invoke(t233049, NM(1251), SITE(147880), nullptr, uint32_t(0)); }); (num(t233050) * num(lengthOf(all6_92467, SITE(147881)))); })) | i32(0.0)));
if ((less(lengthOf(all6_92467, SITE(147882)), Value(1.0), 1) && ({ Value t233054 = k_92468; equal(t233054, ({ Value t233052; t233052 = ({ const Value t233053 = get(self, NM(3588), SITE(147883)); if (t233053.none()) goto L233051; element(t233053, get(q2_92466, NM(117), SITE(147884))); }); L233051: t233052; })); }))) {
(void)(k_92468 = element(all6_92467, ({ Value t233057 = add(({ const Value t233055 = all6_92467; ({ const Value t233056[] = {k_92468}; invoke(t233055, NM(334), SITE(147885), t233056, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t233057), num(lengthOf(all6_92467, SITE(147886)))); })));
}
(void)({ Value t233061 = ({ const Value t233059 = self; Value t233058 = get(t233059, NM(3588), SITE(147887)); if (!truthy(t233058)) { t233058 = Value(object()); set(t233059, NM(3588), t233058, SITE(147888)); } t233058; }); Value t233062 = get(q2_92466, NM(117), SITE(147889)); ({ const Value t233060 = k_92468; put(t233061, t233062, t233060); t233060; }); });
const Value t233065 = listOf(({ const Value t233063 = self; ({ const Value t233064[] = {q2_92466, L3_92462, look7_92463}; invoke(t233063, NM(1960), SITE(147890), t233064, uint32_t(3)); }); })); Value v_92469 = element(t233065, 0.0); Value d_92470 = element(t233065, 1.0);
(void)({ const Value t233066 = self; ({ const Value t233067[] = {k_92468, ({ const Value t233068 = get(q2_92466, NM(837), SITE(147891)); truthy(t233068) ? t233068 : Value(0.0); }), add(get(q2_92466, NM(885), SITE(147892)), d_92470), made(SHAPE(2255), {v_92469, Value((0.12 + (0.02 * Jmax(0.0, (num(get(q2_92466, NM(88), SITE(147893))) - 16.0))))), Value((less(get(q2_92466, NM(885), SITE(147894)), Value((-11.0)), 1) ? 2.0 : 1.0)), TX(13895), ({ const Value t233069 = get(self, NM(899), SITE(147895)); !truthy(t233069) ? t233069 : Value(!truthy(get(q2_92466, NM(1483), SITE(147896)))); })})}; invoke(t233066, NM(3493), SITE(147897), t233067, uint32_t(4)); }); });
}
}
double near13_92465 = 0.0;
for (Walk t233070(({ const Value t233073 = self; Value t233072 = get(t233073, NM(3589), SITE(147898)); if (!truthy(t233072)) { t233072 = construct(global(NM(375), SITE(147900)), nullptr, uint32_t(0)); set(t233073, NM(3589), t233072, SITE(147899)); } t233072; })); t233070.next();) { const Value t233071 = listOf(t233070.now()); Value q2_92471 = element(t233071, 0.0); Value b_92472 = element(t233071, 1.0);
if (!truthy(({ const Value t233074 = get(L3_92462, NM(2728), SITE(147901)); ({ const Value t233075[] = {q2_92471}; invoke(t233074, NM(10), SITE(147902), t233075, uint32_t(1)); }); }))) {
{
(void)({ const Value t233076 = get(self, NM(3589), SITE(147903)); ({ const Value t233077[] = {q2_92471}; invoke(t233076, NM(476), SITE(147904), t233077, uint32_t(1)); }); });
(void)({ const bool t233078 = true; set(b_92472, NM(2077), Value(t233078), SITE(147905)); t233078; });
(void)({ const Value t233079 = self; ({ const Value t233080[] = {b_92472, Value(0.8)}; invoke(t233079, NM(3590), SITE(147906), t233080, uint32_t(2)); }); });
}
}
}
for (Walk t233081(get(L3_92462, NM(2728), SITE(147907))); t233081.next();) { Value q2_92473 = t233081.now();
{
Value b_92474 = ({ const Value t233082 = get(self, NM(3589), SITE(147908)); ({ const Value t233083[] = {q2_92473}; invoke(t233082, NM(159), SITE(147909), t233083, uint32_t(1)); }); });
if (!truthy(b_92474)) {
{
(void)({ const Value t233084 = get(self, NM(3589), SITE(147910)); ({ const Value t233085[] = {q2_92473, (b_92474 = Value(object()))}; invoke(t233084, NM(162), SITE(147911), t233085, uint32_t(2)); }); });
(void)({ const Value t233086 = self; ({ const Value t233087[] = {q2_92473, b_92474}; invoke(t233086, NM(3591), SITE(147912), t233087, uint32_t(2)); }); });
}
}
const Value t233090 = listOf(({ const Value t233088 = self; ({ const Value t233089[] = {get(q2_92473, NM(75), SITE(147913)), L3_92462, look7_92463}; invoke(t233088, NM(1960), SITE(147914), t233089, uint32_t(3)); }); })); Value v_92475 = element(t233090, 0.0); Value d_92476 = element(t233090, 1.0);
if (truthy(get(b_92474, NM(603), SITE(147915)))) {
{
Value a2_92477 = get(get(self, NM(1942), SITE(147916)), NM(3496), SITE(147917));
(void)({ const Value t233091 = get(get(b_92474, NM(603), SITE(147918)), NM(603), SITE(147919)); ({ const Value t233092[] = {({ const Value t233093[] = {add(get(q2_92473, NM(885), SITE(147920)), d_92476)}; call(G.db2_4233, undefined, t233093, uint32_t(1)); }), a2_92477, Value(0.25)}; invoke(t233091, NM(3498), SITE(147921), t233092, uint32_t(3)); }); });
(void)({ Value t233095; t233095 = ({ const Value t233097 = ({ const Value t233096 = get(b_92474, NM(720), SITE(147922)); if (t233096.none()) goto L233094; get(t233096, NM(720), SITE(147923)); }); ({ const Value t233098[] = {v_92475, a2_92477, Value(0.2)}; invoke(t233097, NM(3498), SITE(147924), t233098, uint32_t(3)); }); }); L233094: t233095; });
(void)(near13_92465 = 1.0);
}
}
}
}
(void)({ const double t233099 = near13_92465; set(self, NM(3592), Value(t233099), SITE(147925)); t233099; });
return undefined;
}
// function 140500
Value w16294(const Call& c) { (void)c;     Value p_92512 = c[0]; 
return Value((!equal(get(p_92512, NM(2042), SITE(148049)), TX(197)) || equal(get(p_92512, NM(117), SITE(148050)), TX(13899))));
}
// function 140711
Value w16320(const Call& c) { (void)c;   const Value p_92593 = c.fn->held_()[0];  Value v2_92598 = c[0]; 
return ({ const bool t233536 = !equal(get(get(v2_92598, NM(584), SITE(148352)), NM(2042), SITE(148353)), TX(197)); !t233536 ? Value(t233536) : ({ const Value t233535 = f16319(p_92593); truthy(t233535) ? t233535 : Value(!truthy(f16319(get(v2_92598, NM(584), SITE(148354))))); }); });
}
// function 141374
Value w16381(const Call& c) { (void)c;   const Value m3_92881 = c.fn->held_()[0];  const Value t234504 = listOf(c[0]); Value style_92885 = element(t234504, 0.0); Value l_92886 = element(t234504, 1.0); 
return ({ const Value t234509 = ({ const Value t234507 = ({ const Value t234505 = global(NM(2), SITE(149297)); ({ const Value t234506[] = {l_92886}; invoke(t234505, NM(421), SITE(149298), t234506, uint32_t(1)); }); }); ({ const Value t234508[] = {Value(function(w16382, "", 1, {m3_92881}, 2))}; invoke(t234507, NM(4), SITE(149299), t234508, uint32_t(1)); }); }); ({ const Value t234510[] = {Value(function(w16383, "", 1, {style_92885, m3_92881}, 2))}; invoke(t234509, NM(41), SITE(149300), t234510, uint32_t(1)); }); });
}
// function 141775
Value w16459(const Call& c) { (void)c;     Value c2_93117 = c[0]; 
return get(c2_93117, NM(60), SITE(149871));
}
// write 141791
Value w16465(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_93124 = c[0]; Value w_93125 = c[1]; Value cut3_93126 = c[2]; 
if (truthy(cut3_93126)) {
(void)({ const Value t235202 = self; invoke(t235202, NM(1786), SITE(149877), nullptr, uint32_t(0)); });
}
if (less(ms_93124, Value(20.0), 0)) {
(void)({ Value t235204; t235204 = ({ const Value t235205 = self; const Value t235206 = get(t235205, NM(3632), SITE(149878)); if (t235206.none()) goto L235203; ({ Arr* t235207 = array(1); spread(t235207, w_93125); const Value t235207r = call(t235206, t235205, t235207->a, uint32_t(t235207->n)); keep(t235207); t235207r; }); }); L235203: t235204; });
} else {
(void)({ const Value t235210 = ({ const Value t235209 = self; Value t235208 = get(t235209, NM(2132), SITE(149879)); if (!truthy(t235208)) { t235208 = Value(array()); set(t235209, NM(2132), t235208, SITE(149880)); } t235208; }); ({ const Value t235211[] = {({ const Value t235212[] = {Value(function(w16466, "", 0, {w_93125, self}, 2)), ms_93124}; call(global(NM(1012), SITE(149881)), undefined, t235212, uint32_t(2)); })}; invoke(t235210, NM(5), SITE(149882), t235211, uint32_t(1)); }); });
}
return undefined;
}
// idle 141819
Value w16475(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value groups_93149 = restArgs(c, 0); 
if (truthy(({ const Value t235289 = ({ const bool t235282 = (!truthy(get(self, NM(1826), SITE(149934))) || !truthy(get(get(self, NM(162), SITE(149935)), NM(2233), SITE(149936)))); t235282 ? Value(t235282) : ({ const Value t235281 = self; invoke(t235281, NM(905), SITE(149937), nullptr, uint32_t(0)); }); }); truthy(t235289) ? t235289 : Value(({ double t235288 = ({ Value t235284 = ({ const Value t235283 = global(NM(1010), SITE(149938)); invoke(t235283, NM(921), SITE(149939), nullptr, uint32_t(0)); }); (num(t235284) - num(get(self, NM(2052), SITE(149940)))); }); (t235288 < ({ double t235287 = (num(({ Value t235285 = G.IDLE2_4265; element(t235285, get(get(self, NM(162), SITE(149941)), NM(2233), SITE(149942))); })) * 1000.0); (t235287 * (0.7 + (num(({ const Value t235286 = self; invoke(t235286, NM(1251), SITE(149943), nullptr, uint32_t(0)); })) * 0.6))); })); })); }))) {
return undefined;
}
if (truthy(({ const Value t235294 = ({ const Value t235290 = groups_93149; ({ const Value t235291[] = {TX(50)}; invoke(t235290, NM(249), SITE(149944), t235291, uint32_t(1)); }); }); !truthy(t235294) ? t235294 : ({ const Value t235292 = self; ({ const Value t235293[] = {TX(50), Value(0.3)}; invoke(t235292, NM(3631), SITE(149945), t235293, uint32_t(2)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t235299 = ({ Value t235296; t235296 = get(({ const Value t235297 = get(self, NM(614), SITE(149946)); if (t235297.none()) goto L235295; get(t235297, NM(2150), SITE(149947)); }), NM(2018), SITE(149948)); L235295: t235296; }); !truthy(t235299) ? t235299 : Value(less(({ const Value t235298 = self; invoke(t235298, NM(1251), SITE(149949), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
{
Value c2_93151 = ({ const Value t235300 = self; ({ const Value t235301[] = {TX(13918)}; invoke(t235300, NM(3134), SITE(149950), t235301, uint32_t(1)); }); });
if (truthy(c2_93151)) {
{
(void)({ const Value t235302 = self; ({ const Value t235303[] = {listed({c2_93151}), Value(false), get(get(self, NM(614), SITE(149951)), NM(1), SITE(149952))}; invoke(t235302, NM(871), SITE(149953), t235303, uint32_t(3)); }); });
return undefined;
}
}
}
}
Value g_93150 = ({ const Value t235304 = groups_93149; ({ const Value t235305[] = {Value(function(w16476, "", 1, {self}, 2))}; invoke(t235304, NM(4), SITE(149954), t235305, uint32_t(1)); }); });
if (truthy(lengthOf(g_93150, SITE(149955)))) {
{
Value k_93153 = element(g_93150, std::floor(({ Value t235307 = ({ const Value t235306 = self; invoke(t235306, NM(1251), SITE(149956), nullptr, uint32_t(0)); }); (num(t235307) * num(lengthOf(g_93150, SITE(149957)))); }))); Value who4_93154 = ({ const Value t235308 = self; ({ const Value t235309[] = {k_93153}; invoke(t235308, NM(3630), SITE(149958), t235309, uint32_t(1)); }); }); Value c2_93155 = ({ const Value t235310 = self; ({ const Value t235311[] = {who4_93154, k_93153}; invoke(t235310, NM(901), SITE(149959), t235311, uint32_t(2)); }); });
if (truthy(c2_93155)) {
(void)({ const Value t235312 = self; ({ const Value t235313[] = {listed({c2_93155}), Value(false), who4_93154}; invoke(t235312, NM(871), SITE(149960), t235313, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t235315 = ({ const Value t235314 = global(NM(1010), SITE(149961)); invoke(t235314, NM(921), SITE(149962), nullptr, uint32_t(0)); }); set(self, NM(2052), t235315, SITE(149963)); t235315; });
}
return undefined;
}
// P14 142502
Value w16523(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_93413 = c.fn->held_()[0]; const Value w_93405 = c.fn->held_()[1]; const double max13_93411 = num(c.fn->held_()[2]); const double y12_93414 = num(c.fn->held_()[3]); const double H6_93415 = num(c.fn->held_()[4]); const Value tops2_93410 = c.fn->held_()[5];  Value r_93426 = c[0]; Value v_93427 = c[1]; Value n3_93428 = c[2]; 
return listed({add(x02_93413, Value(({ double t236181 = (num(w_93405) - 12.0); (t236181 * num(({ const Value t236180[] = {Value((num(r_93426) / max13_93411))}; call(G.clamp22_4275, undefined, t236180, uint32_t(1)); }))); }))), Value((y12_93414 - (H6_93415 * num(({ const Value t236182[] = {Value(({ Value t236185 = ({ const Value t236183 = G.U_107; ({ const Value t236184[] = {(truthy(n3_93428) ? TX(4355) : TX(4596)), v_93427}; invoke(t236183, NM(274), SITE(150725), t236184, uint32_t(2)); }); }); (num(t236185) / num(element(tops2_93410, n3_93428))); }))}; call(G.clamp22_4275, undefined, t236182, uint32_t(1)); })))))});
}
// function 142735
Value w16540(const Call& c) { (void)c;   const Value x_93511 = c.fn->held_()[0]; const Value m3_93535 = c.fn->held_()[1]; const double y2_93536 = num(c.fn->held_()[2]); const Value k_93513 = c.fn->held_()[3]; const double shake_93520 = num(c.fn->held_()[4]);   
(void)({ const Value t236473 = x_93511; invoke(t236473, NM(141), SITE(150968), nullptr, uint32_t(0)); });
(void)({ const Value t236474 = x_93511; ({ const Value t236475[] = {m3_93535, Value((y2_93536 - (0.34 * num(k_93513))))}; invoke(t236474, NM(148), SITE(150969), t236475, uint32_t(2)); }); });
(void)({ const Value t236476 = x_93511; ({ const Value t236477[] = {add(m3_93535, Value(shake_93520)), Value((-9.0))}; invoke(t236476, NM(147), SITE(150970), t236477, uint32_t(2)); }); });
return undefined;
}
// lanes 143230
Value w16580(const Call& c) { (void)c;      
return Value(0.0);
}
// P14 143835
Value f16663(Value q2_94250, Value y_94251, Value finish2_94209, double m3_94228, double foot7_94227, Value box10_94213, Value K_94211, Value s2_94215, Value k_94210) { 
return listed({({ Value t238275 = f16658(finish2_94209, box10_94213, K_94211, s2_94215, k_94210); add(t238275, Value((num(q2_94250) * m3_94228))); }), Value((foot7_94227 - (num(y_94251) * m3_94228)))});
}
// slope 144587
Value w16723(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_94535 = c[0]; 
Value q2_94536 = get(self, NM(739), SITE(153419)); double dt_94537 = (truthy(q2_94536) ? ({ Value t239160 = get(self, NM(105), SITE(153420)); (num(t239160) - num(get(q2_94536, NM(104), SITE(153421)))); }) : 9.0);
if ((((!truthy(q2_94536) || (dt_94537 < 0.0)) || (dt_94537 > 2.0)) || (std::fabs((num(g_94535) - num(get(q2_94536, NM(201), SITE(153422))))) > 6.0))) {
return get(({ const Value t239161 = made(SHAPE(2338), {g_94535, get(self, NM(105), SITE(153423)), g_94535, get(self, NM(105), SITE(153424))}); set(self, NM(739), t239161, SITE(153425)); t239161; }), NM(303), SITE(153426));
}
(void)({ const Value t239162 = q2_94536; const Value t239164 = get(t239162, NM(201), SITE(153427)); const Value t239165 = add(t239164, Value(((num(g_94535) - num(get(q2_94536, NM(201), SITE(153428)))) * (1.0 - std::exp(((-dt_94537) / 0.5)))))); set(t239162, NM(201), t239165, SITE(153429)); t239165; });
(void)({ const Value t239166 = get(self, NM(105), SITE(153430)); set(q2_94536, NM(104), t239166, SITE(153431)); t239166; });
if ((({ Value t239167 = get(self, NM(105), SITE(153432)); (num(t239167) - num(get(q2_94536, NM(6), SITE(153433)))); }) > 0.5)) {
{
(void)({ const Value t239168 = get(self, NM(105), SITE(153434)); set(q2_94536, NM(6), t239168, SITE(153435)); t239168; });
if ((std::fabs(({ Value t239169 = get(q2_94536, NM(201), SITE(153436)); (num(t239169) - num(get(q2_94536, NM(303), SITE(153437)))); })) > 0.07)) {
(void)({ const Value t239170 = get(q2_94536, NM(201), SITE(153438)); set(q2_94536, NM(303), t239170, SITE(153439)); t239170; });
}
}
}
return get(q2_94536, NM(303), SITE(153440));
}
// function 144859
Value w16752(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_94616 = c[0]; 
return ({ const Value t239568 = get(get(self, NM(3402), SITE(153947)), NM(1498), SITE(153948)); ({ const Value t239569[] = {TX(13895), h4_94616}; invoke(t239568, NM(162), SITE(153949), t239569, uint32_t(2)); }); });
}
// function 145840
Value w16865(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_95038 = c[0]; 
return Value(({ Value t240847 = get(h4_95038, NM(76), SITE(155279)); less(t240847, get(self, NM(811), SITE(155280)), 1); }));
}
// none 146495
Value w16885(const Call& c) { (void)c;     Value x_95066 = c[0]; 
(void)({ const double t240889 = 1.0; set(get(x_95066, NM(166), SITE(155319)), NM(504), Value(t240889), SITE(155320)); t240889; });
return TX(14159);
}
// only 146881
Value w17001(const Call& c) { Globals& G = *now_; (void)c;     Value x_95170 = c[0]; 
return ({ const Value t240949 = ({ const Value t240946[] = {x_95170}; call(G.know_4381, undefined, t240946, uint32_t(1)); }); !truthy(t240949) ? t240949 : Value(!truthy(({ const Value t240947 = listed({TX(2438), TX(2436), TX(3058)}); ({ const Value t240948[] = {get(get(x_95170, NM(768), SITE(155418)), NM(3728), SITE(155419))}; invoke(t240947, NM(249), SITE(155420), t240948, uint32_t(1)); }); }))); });
}
// then 146932
Value w17020(const Call& c) { Globals& G = *now_; (void)c;     Value x_95185 = c[0]; Value k_95186 = c[1]; 
return (equal(k_95186, TX(3536)) ? listed({listed({TX(2465), TX(14678), TX(3069)}), listed({TX(26), TX(14679)}), listed({TX(26), TX(14680)}), listed({TX(2465), TX(14681), TX(14682)})}) : (equal(k_95186, TX(14673)) ? listed({listed({TX(26), TX(14683)}), listed({TX(2465), TX(14684), TX(14682)}), listed({TX(1383), TX(2873)}), listed({TX(26), TX(14685)}), listed({TX(26), glue({TX(14686), G.FOOT_4375, TX(14687)})})}) : listed({listed({TX(2465), TX(14688), TX(14250)}), listed({TX(1383), TX(175)}), listed({TX(26), TX(14689)})})));
}
// function 147336
Value w17127(const Call& c) { (void)c;     Value x_95298 = c[0]; 
return ({ const bool t241045 = less(get(x_95298, NM(97), SITE(155642)), Value(30.0), 1); !t241045 ? Value(t241045) : get(get(x_95298, NM(166), SITE(155643)), NM(1955), SITE(155644)); });
}
// round52 147575
Value w17152(const Call& c) { (void)c;     Value v_95327 = c[0]; 
return Value((less(v_95327, Value(200.0), 0) ? (Jround((num(v_95327) / 5.0)) * 5.0) : (less(v_95327, Value(5000.0), 0) ? (Jround((num(v_95327) / 25.0)) * 25.0) : (Jround((num(v_95327) / 250.0)) * 250.0))));
}
// say2 147596
Value w17160(const Call& c) { (void)c;     Value s2_95344 = c[0]; Value key7_95345 = c[1]; Value a2_95346 = c[2]; 
double k_95347 = std::floor(({ double t241105 = f4779(s2_95344); (t241105 * num(lengthOf(a2_95346, SITE(155687)))); }));
if ((less(lengthOf(a2_95346, SITE(155688)), Value(1.0), 1) && ({ Value t241106 = element(get(s2_95344, NM(1989), SITE(155689)), key7_95345); equal(t241106, Value(k_95347)); }))) {
(void)(k_95347 = ({ double t241107 = (k_95347 + 1.0); Jmod(t241107, num(lengthOf(a2_95346, SITE(155690)))); }));
}
(void)({ Value t241109 = get(s2_95344, NM(1989), SITE(155691)); ({ const double t241108 = k_95347; put(t241109, key7_95345, Value(t241108)); t241108; }); });
return element(a2_95346, k_95347);
}
// edgeOf3 147767
Value w17178(const Call& c) { Globals& G = *now_; (void)c;     Value id_95384 = c[0]; Value m3_95385 = c[1]; Value s2_95386 = c[2]; 
return Value(({ double t241167 = ({ double t241165 = (num(element(G.EDGE5_4456, id_95384)) - 0.08); (t241165 + (0.07 * num(({ const Value t241164 = get(m3_95385, NM(2091), SITE(155718)); truthy(t241164) ? t241164 : Value(0.0); })))); }); (t241167 + (0.02 * Jmin(6.0, num(({ const Value t241166 = get(get(s2_95386, NM(1875), SITE(155719)), NM(1525), SITE(155720)); truthy(t241166) ? t241166 : Value(0.0); }))))); }));
}
// wayOf 148089
Value w17267(const Call& c) { Globals& G = *now_; (void)c;     Value km_95552 = c[0]; 
return Value(Jmax(num(km_95552), ({ double t241499 = G.EVENINGKM_4538; Jmin(t241499, (num(km_95552) * G.STAND3_4539)); })));
}
// text 148453
Value w17343(const Call& c) { (void)c;      
return TX(15158);
}
// stop 148565
Value w17366(const Call& c) { (void)c;     Value why_95644 = c[0]; 
throw Thrown{({ const Value t241642[] = {why_95644}; construct(global(NM(1470), SITE(156086)), t241642, uint32_t(1)); })};
}
// function 148598
Value w17375(const Call& c) { Globals& G = *now_; (void)c;     Value x_95661 = c[0]; 
return Value(equal(get(({ Value t241684 = G.FAULTS_4428; element(t241684, get(x_95661, NM(166), SITE(156113))); }), NM(1686), SITE(156114)), TX(2807)));
}
// function 149021
Value w17431(const Call& c) { (void)c;   const Value k_95838 = c.fn->held_()[0];  Value c3_95841 = c[0]; 
return Value(equal(get(c3_95841, NM(117), SITE(156599)), k_95838));
}
// function 149111
Value w17440(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_95844 = c.fn->held_()[0];  Value c3_95863 = c[0]; 
return ({ const Value t242644 = ({ const Value t242643 = ({ const Value t242642[] = {s2_95844, c3_95863}; call(G.fit_4559, undefined, t242642, uint32_t(2)); }); !truthy(t242643) ? t242643 : Value(less(get(get(c3_95863, NM(1669), SITE(156803)), NM(37), SITE(156804)), Value(35.0), 1)); }); !truthy(t242644) ? t242644 : Value(less(get(c3_95863, NM(1868), SITE(156805)), Value(30.0), 1)); });
}
// NOTYOURS 150240
Value w17507(const Call& c) { (void)c;     Value c2_96011 = c[0]; 
return (equal(get(c2_96011, NM(2037), SITE(157121)), TX(2438)) ? TX(15384) : TX(15385));
}
// shortly 150382
Value w17519(const Call& c) { Globals& G = *now_; (void)c;     Value q2_96034 = c[0]; Value s2_96035 = c[1]; 
return (equal(get(q2_96034, NM(9), SITE(157192)), TX(519)) ? glue({TX(15392), ({ const Value t243030[] = {({ const Value t243031[] = {s2_96035, element(get(q2_96034, NM(1969), SITE(157174)), 0.0)}; call(G.pays_4619, undefined, t243031, uint32_t(2)); })}; call(G.money_4401, undefined, t243030, uint32_t(1)); }), TX(15393)}) : (equal(get(q2_96034, NM(9), SITE(157191)), TX(3057)) ? glue({TX(15394), ({ const Value t243032[] = {({ const Value t243033[] = {s2_96035, element(get(q2_96034, NM(1969), SITE(157175)), 0.0)}; call(G.pays_4619, undefined, t243033, uint32_t(2)); })}; call(G.money_4401, undefined, t243032, uint32_t(1)); }), TX(15393)}) : (equal(get(q2_96034, NM(179), SITE(157190)), TX(3117)) ? glue({TX(15395), ({ const Value t243034[] = {({ const Value t243035[] = {s2_96035, element(get(q2_96034, NM(1969), SITE(157176)), 0.0)}; call(G.pays_4619, undefined, t243035, uint32_t(2)); })}; call(G.money_4401, undefined, t243034, uint32_t(1)); }), TX(15393)}) : (equal(get(q2_96034, NM(9), SITE(157189)), TX(2929)) ? glue({TX(15396), ({ const Value t243036[] = {({ const Value t243037[] = {s2_96035, element(get(q2_96034, NM(1969), SITE(157177)), 0.0)}; call(G.pays_4619, undefined, t243037, uint32_t(2)); })}; call(G.money_4401, undefined, t243036, uint32_t(1)); }), TX(15393)}) : (equal(get(q2_96034, NM(9), SITE(157188)), TX(3142)) ? glue({Value(Jpow(2.0, num(get(q2_96034, NM(944), SITE(157178))))), TX(15397), ({ const Value t243038[] = {({ const Value t243039[] = {s2_96035, element(get(q2_96034, NM(1969), SITE(157179)), 0.0)}; call(G.pays_4619, undefined, t243039, uint32_t(2)); })}; call(G.money_4401, undefined, t243038, uint32_t(1)); }), TX(15393)}) : (truthy(get(q2_96034, NM(201), SITE(157187))) ? (truthy(get(get(q2_96034, NM(201), SITE(157182)), NM(788), SITE(157183))) ? TX(15398) : glue({({ const Value t243040[] = {get(get(q2_96034, NM(201), SITE(157180)), NM(2017), SITE(157181))}; call(G.money_4401, undefined, t243040, uint32_t(1)); }), TX(15399)})) : (equal(get(q2_96034, NM(9), SITE(157186)), TX(3118)) ? (equal(get(q2_96034, NM(179), SITE(157184)), TX(3164)) ? TX(15400) : TX(15401)) : get(q2_96034, NM(60), SITE(157185)))))))));
}
// function 150542
Value w17579(const Call& c) { (void)c;   const Value p_96164 = c.fn->held_()[0];  const Value t243651 = listOf(c[0]); Value k_96167 = element(t243651, 0.0); Value n3_96168 = element(t243651, 1.0); 
return listed({n3_96168, ({ const Value t243652 = get(p_96164, NM(1851), SITE(157855)); ({ const Value t243653[] = {k_96167}; invoke(t243652, NM(249), SITE(157856), t243653, uint32_t(1)); }); })});
}
// function 150625
Value w17657(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_96292 = c.fn->held_()[0];  Value n3_96300 = c[0]; Value k_96301 = c[1]; 
return ({ const Value t244279[] = {n3_96300, listed({TX(2877), k_96301}), made(SHAPE(702), {glue({element(G.LEVELLINE_4445, k_96301), TX(15804), Value(Jround((num(element(G.LEVELPAY_4441, k_96301)) * 100.0))), TX(15472)}), (equal(k_96301, get(s2_96292, NM(401), SITE(158498))) ? TX(15805) : TX(26))})}; call(G.ch_4625, undefined, t244279, uint32_t(3)); });
}
// function 150706
Value w17686(const Call& c) { (void)c;   const Value S37_96350 = c.fn->held_()[0];  Value k_96354 = c[0]; 
return listed({k_96354, element(get(S37_96350, NM(2279), SITE(158612)), k_96354)});
}
// function 152066
Value w17827(const Call& c) { (void)c;   const Value c2_96740 = c.fn->held_()[0];  Value p_96741 = c[0]; 
(void)({ const Value t245447 = p_96741; ({ const Value t245448[] = {Value(0.165), Value(0.1), Value(0.09), Value(0.035), (equal(get(get(c2_96740, NM(64), SITE(159851)), NM(2286), SITE(159852)), Value(false)) ? TX(15897) : TX(15898)), Value(0.0)}; invoke(t245447, NM(108), SITE(159853), t245448, uint32_t(6)); }); });
(void)({ const Value t245449 = p_96741; ({ const Value t245450[] = {listed({listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_96740, NM(104), SITE(159854))) / 13.0)) * 2.4))))))), Value(0.1)}), listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_96740, NM(104), SITE(159855))) / 13.0)) * 2.4))))))), Value(0.135)})}), TX(3765), Value(0.006)}; invoke(t245449, NM(168), SITE(159856), t245450, uint32_t(3)); }); });
if (!equal(get(get(c2_96740, NM(64), SITE(159857)), NM(2286), SITE(159858)), Value(false))) {
{
double f3_96742 = Jmod((num(get(c2_96740, NM(104), SITE(159859))) * 0.7), 1.0);
(void)({ const Value t245451 = p_96741; ({ const Value t245452[] = {Value(0.09), Value(0.09), Value((0.1 + (f3_96742 * 0.1))), Value(0.5), Value(1.3), glue({TX(15899), Value((0.5 * (1.0 - f3_96742))), TX(76)}), Value(0.008)}; invoke(t245451, NM(158), SITE(159860), t245452, uint32_t(7)); }); });
}
}
return undefined;
}
// function 153071
Value w17979(const Call& c) { (void)c;     Value c2_97056 = c[0]; 
if (!equal(get(get(c2_97056, NM(64), SITE(160419)), NM(2154), SITE(160420)), TX(3806))) {
return undefined;
}
(void)({ const Value t246227 = c2_97056; ({ const Value t246228[] = {TX(3806), Value(function(w17980, "", 1, {c2_97056}, 2))}; invoke(t246227, NM(2156), SITE(160421), t246228, uint32_t(2)); }); });
return undefined;
}
// function 153350
Value w18027(const Call& c) { (void)c;   const Value P14_97194 = c.fn->held_()[0];  Value p_97198 = c[0]; 
return ({ const Value t246538 = p_97198; ({ const Value t246539[] = {Value((num(get(P14_97194, NM(426), SITE(160670))) - 0.3)), Value(1.2), Value(function(w18028, "", 1, {}, 2))}; invoke(t246538, NM(410), SITE(160671), t246539, uint32_t(3)); }); });
}
// things 153483
Value w18089(const Call& c) { Globals& G = *now_; (void)c;      
return G.things18_4836;
}
// function 153986
Value w18142(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97370 = c[0]; 
const Value t247017 = c2_97370; needObject(t247017); Value x_97371 = get(t247017, NM(0), SITE(161077)); Value V3_97372 = get(t247017, NM(2150), SITE(161078)); Value s2_97373 = get(t247017, NM(64), SITE(161079)); Value t_97374 = get(t247017, NM(104), SITE(161080)); const Value t247018 = V3_97372; needObject(t247018); Value w_97375 = get(t247018, NM(30), SITE(161081)); Value y_97376 = get(t247018, NM(33), SITE(161082));
if (equal(get(s2_97373, NM(468), SITE(161083)), Value(1.0))) {
{
(void)({ const Value t247019 = TX(16076); set(x_97371, NM(140), t247019, SITE(161084)); t247019; });
(void)({ const double t247020 = 1.0; set(x_97371, NM(144), Value(t247020), SITE(161085)); t247020; });
(void)({ const Value t247021 = x_97371; invoke(t247021, NM(141), SITE(161086), nullptr, uint32_t(0)); });
{ double n3_97378 = 0.0;
for (; (n3_97378 < 60.0); (n3_97378 = (n3_97378 + 1.0))) {
{
double a2_97379 = ({ double t247023 = ((Jmod((n3_97378 * 61.0), 100.0) / 100.0) * num(w_97375)); (t247023 + (Jmod(n3_97378, 7.0) * 3.0)); }); double b_97380 = Jmod(({ double t247025 = ((Jmod((n3_97378 * 37.0), 100.0) / 100.0) * num(y_97376)); (t247025 + ({ double t247024 = (num(t_97374) * 6.0); (t247024 * num(get(V3_97372, NM(117), SITE(161087)))); })); }), num(y_97376));
(void)({ const Value t247026 = x_97371; ({ const Value t247027[] = {Value(a2_97379), Value(b_97380)}; invoke(t247026, NM(148), SITE(161088), t247027, uint32_t(2)); }); });
(void)({ const Value t247028 = x_97371; ({ const Value t247029[] = {Value((a2_97379 - 2.0)), Value((b_97380 + (0.16 * num(get(V3_97372, NM(117), SITE(161089))))))}; invoke(t247028, NM(147), SITE(161090), t247029, uint32_t(2)); }); });
}
} }
(void)({ const Value t247030 = x_97371; invoke(t247030, NM(145), SITE(161091), nullptr, uint32_t(0)); });
}
}
if (equal(get(s2_97373, NM(468), SITE(161092)), Value(2.0))) {
{
(void)({ const Value t247031 = TX(3632); set(x_97371, NM(49), t247031, SITE(161093)); t247031; });
{ double n3_97381 = 0.0;
for (; (n3_97381 < 50.0); (n3_97381 = (n3_97381 + 1.0))) {
{
double a2_97382 = Jmod(num(add(Value(({ double t247034 = ((Jmod((n3_97381 * 61.0), 100.0) / 100.0) * num(w_97375)); (t247034 + (9.0 * std::sin(({ double t247033 = (num(t_97374) * 0.8); (t247033 + n3_97381); })))); })), w_97375)), num(w_97375)); double b_97383 = Jmod(({ double t247037 = ((Jmod((n3_97381 * 37.0), 100.0) / 100.0) * num(y_97376)); (t247037 + ({ double t247036 = ({ double t247035 = (num(t_97374) * 0.7); (t247035 * num(get(V3_97372, NM(117), SITE(161094)))); }); (t247036 * (1.0 + (Jmod(n3_97381, 3.0) * 0.25))); })); }), num(y_97376));
(void)({ const Value t247038 = x_97371; ({ const Value t247039[] = {Value(a2_97382), Value(b_97383), Value(2.0), Value(2.0)}; invoke(t247038, NM(243), SITE(161095), t247039, uint32_t(4)); }); });
}
} }
}
}
if (equal(get(s2_97373, NM(468), SITE(161096)), Value(3.0))) {
{
(void)({ const Value t247040 = TX(16077); set(x_97371, NM(49), t247040, SITE(161097)); t247040; });
(void)({ const Value t247041 = x_97371; ({ const Value t247042[] = {Value(0.0), Value(0.0), w_97375, get(V3_97372, NM(167), SITE(161098))}; invoke(t247041, NM(243), SITE(161099), t247042, uint32_t(4)); }); });
}
}
Value d_97377 = ({ const Value t247043[] = {({ const Value t247044 = get(s2_97373, NM(82), SITE(161100)); !t247044.none() ? t247044 : Value(14.0); })}; call(G.dayOf4_4650, undefined, t247043, uint32_t(1)); });
if (less(d_97377, Value(0.5), 0)) {
{
(void)({ const Value t247045 = glue({TX(16078), Value((0.34 * (1.0 - (num(d_97377) * 2.0)))), TX(76)}); set(x_97371, NM(49), t247045, SITE(161101)); t247045; });
(void)({ const Value t247046 = x_97371; ({ const Value t247047[] = {Value(0.0), Value(0.0), w_97375, y_97376}; invoke(t247046, NM(243), SITE(161102), t247047, uint32_t(4)); }); });
}
}
return undefined;
}
// function 154157
Value w18167(const Call& c) { (void)c;   const Value p_97429 = c.fn->held_()[0];  const Value t247221 = listOf(c[0]); Value a2_97431 = element(t247221, 0.0); Value c2_97432 = element(t247221, 1.0); Value q2_97433 = element(t247221, 2.0); Value n3_97434 = c[1]; 
(void)({ const Value t247222 = p_97429; ({ const Value t247223[] = {a2_97431, Value(0.0), Value(0.18), Value(0.19), TX(5401), Value(1.0), Value(0.01)}; invoke(t247222, NM(108), SITE(161208), t247223, uint32_t(7)); }); });
(void)({ const Value t247224 = p_97429; ({ const Value t247225[] = {a2_97431, Value(0.05), Value(0.18), Value(0.09), c2_97432, Value(0.0)}; invoke(t247224, NM(108), SITE(161209), t247225, uint32_t(6)); }); });
(void)({ const Value t247226 = p_97429; ({ const Value t247227[] = {q2_97433, add(a2_97431, Value(0.09)), Value(0.075), Value(0.036), (equal(n3_97434, Value(1.0)) ? TX(3988) : TX(4033))}; invoke(t247226, NM(104), SITE(161210), t247227, uint32_t(5)); }); });
(void)({ const Value t247228 = p_97429; ({ const Value t247229[] = {listed({listed({add(a2_97431, Value(0.02)), Value(0.19)}), listed({add(a2_97431, Value(0.03)), Value(0.15)})}), c2_97432, Value(0.012)}; invoke(t247228, NM(168), SITE(161211), t247229, uint32_t(3)); }); });
return undefined;
}
// door3 154848
Value w18236(const Call& c) { (void)c;     Value P14_97602 = c[0]; 
return Value((num(get(P14_97602, NM(37), SITE(161572))) - 0.5));
}
// at 154878
Value w18242(const Call& c) { (void)c;   const Value g_97620 = c.fn->held_()[0]; const Value h4_97621 = c.fn->held_()[1]; const Value t1_97624 = c.fn->held_()[2];  Value t_97625 = c[0]; 
Value m3_97626 = ({ const Value t247792 = g_97620; ({ const Value t247793[] = {t_97625}; invoke(t247792, NM(6), SITE(161618), t247793, uint32_t(1)); }); });
return made(SHAPE(2507), {({ const Value t247794 = h4_97621; ({ const Value t247795[] = {t_97625}; invoke(t247794, NM(6), SITE(161619), t247795, uint32_t(1)); }); }), listed({m3_97626}), (truthy(({ const bool t247796 = less(t_97625, t1_97624, 3); !t247796 ? Value(t247796) : m3_97626; })) ? listed({Value(function(w18243, "", 1, {m3_97626}, 2))}) : Value(array()))});
}
// function 154999
Value w18290(const Call& c) { (void)c;   Box* s2_97721 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_97721->v = Value(Jmod((num(s2_97721->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// state 155393
Value w18338(const Call& c) { (void)c;      
return made(SHAPE(1518), {Value(0.0)});
}
// function 157041
Value w18462(const Call& c) { (void)c;     Value p2_98202 = c[0]; 
return ({ const Value t249140 = p2_98202; ({ const Value t249141[] = {Value(0.0), Value(0.004), Value(0.035), Value(0.016), TX(6844), Value(1.0), Value(0.004)}; invoke(t249140, NM(108), SITE(162434), t249141, uint32_t(7)); }); });
}
// at 157278
Value w18534(const Call& c) { (void)c;   const Value h4_98403 = c.fn->held_()[0]; const Value k_98402 = c.fn->held_()[1];  Value t_98406 = c[0]; 
return made(SHAPE(2498), {({ const Value t249678 = h4_98403; ({ const Value t249679[] = {t_98406}; invoke(t249678, NM(6), SITE(162867), t249679, uint32_t(1)); }); }), listed({({ const Value t249680 = k_98402; ({ const Value t249681[] = {t_98406}; invoke(t249680, NM(6), SITE(162868), t249681, uint32_t(1)); }); })})});
}
// at 157372
Value w18562(const Call& c) { Globals& G = *now_; (void)c;   const Value k_98486 = c.fn->held_()[0]; const double x_98485 = num(c.fn->held_()[1]); const Value t0_98488 = c.fn->held_()[2];  Value t_98492 = c[0]; 
Value m3_98493 = ({ const Value t249885 = k_98486; ({ const Value t249886[] = {t_98492}; invoke(t249885, NM(6), SITE(163039), t249886, uint32_t(1)); }); });
if (equal(({ Value t249888; t249888 = ({ const Value t249889 = m3_98493; if (t249889.none()) goto L249887; get(t249889, NM(95), SITE(163040)); }); L249887: t249888; }), TX(3938))) {
(void)f5118(m3_98493, Value((x_98485 + 0.5)), Value((1.0 + (0.045 * num(((Jmod(std::floor(({ double t249891 = ((num(t_98492) - num(t0_98488)) - 0.1); (t249891 / (num(G.TAU77_4934) / 9.0)); })), 3.0) < 2.0) ? ({ const Value t249890[] = {t_98492, add(t0_98488, Value(0.1))}; call(G.swing2_4685, undefined, t249890, uint32_t(2)); }) : Value((-1.0))))))), undefined);
}
return made(SHAPE(1007), {listed({m3_98493})});
}
// has 157563
Value w18601(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_98543 = c[0]; 
Value c2_98544 = ({ Value t250004; t250004 = element(({ const Value t250005 = get(self, NM(41), SITE(163154)); if (t250005.none()) goto L250003; get(t250005, NM(3448), SITE(163155)); }), id_98543); L250003: t250004; });
return Value((!!truthy(c2_98544) && !!truthy(({ Value t250007 = get(self, NM(3834), SITE(163156)); element(t250007, ({ const Value t250006 = element(c2_98544, 5.0); truthy(t250006) ? t250006 : Value(0.0); })); }))));
}
// due2 157959
Value w18647(const Call& c) { (void)c;      
return Value(0.0);
}
// drift 158013
Value w18651(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_98711 = c[0]; 
return Value(({ double t250544 = ({ Value t250542 = ({ Value t250541 = ({ double t250538 = ({ Value t250537 = get(v_98711, NM(80), SITE(163608)); (num(t250537) - num(get(v_98711, NM(835), SITE(163609)))); }); add(Value(t250538), get(get(v_98711, NM(529), SITE(163610)), NM(167), SITE(163611))); }); add(t250541, ({ const Value t250540 = ({ const Value t250539 = get(get(v_98711, NM(1942), SITE(163612)), NM(3842), SITE(163613)); truthy(t250539) ? t250539 : get(get(v_98711, NM(1942), SITE(163614)), NM(3843), SITE(163615)); }); truthy(t250540) ? t250540 : Value(0.0); })); }); (num(t250542) - num(get(get(v_98711, NM(1942), SITE(163616)), NM(3496), SITE(163617)))); }); (t250544 - num(({ const Value t250543 = v_98711; invoke(t250543, NM(2610), SITE(163618), nullptr, uint32_t(0)); }))); }));
}
// VOICE3 158119
Value w18659(const Call& c) { Globals& G = *now_; (void)c;     Value room8_98729 = c[0]; 
return (truthy(element(G.OWN9_4889, room8_98729)) ? ({ const Value t250643 = get(element(G.OWN9_4889, room8_98729), NM(1341), SITE(163740)); truthy(t250643) ? t250643 : get(element(G.OWN9_4889, room8_98729), NM(2135), SITE(163741)); }) : room8_98729);
}
// make6 158646
Value w18746(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_98983 = c.fn->held_()[0]; const Value d_98985 = c.fn->held_()[1]; const Value h4_98984 = c.fn->held_()[2]; const Value s2_98989 = c.fn->held_()[3];  Value z2_98994 = c[0]; Value ox2_98995 = c[1]; Value oy2_98996 = c[2]; 
Value c2_98997 = ((!equal(Value(kindOf(globalOr(NM(2379)))), TX(24)) && !truthy(get(self, NM(2563), SITE(164843)))) ? ({ const Value t251732[] = {Value(Jround((num(w_98983) * num(d_98985)))), Value(Jround((num(h4_98984) * num(d_98985))))}; construct(global(NM(2379), SITE(164838)), t251732, uint32_t(2)); }) : ({ const Value t251733 = global(NM(2), SITE(164839)); ({ const Value t251734[] = {({ const Value t251735 = global(NM(31), SITE(164840)); ({ const Value t251736[] = {TX(310)}; invoke(t251735, NM(604), SITE(164841), t251736, uint32_t(1)); }); }), made(SHAPE(613), {Value(Jround((num(w_98983) * num(d_98985)))), Value(Jround((num(h4_98984) * num(d_98985))))})}; invoke(t251733, NM(406), SITE(164842), t251734, uint32_t(2)); }); })); Value b_98998 = ({ const Value t251737 = c2_98997; ({ const Value t251738[] = {TX(311)}; invoke(t251737, NM(605), SITE(164844), t251738, uint32_t(1)); }); });
(void)({ const Value t251739 = b_98998; ({ const Value t251740[] = {Value((num(d_98985) * num(z2_98994))), Value(0.0), Value(0.0), Value((num(d_98985) * num(z2_98994))), Value((num(d_98985) * num(ox2_98995))), Value((num(d_98985) * num(oy2_98996)))}; invoke(t251739, NM(1021), SITE(164845), t251740, uint32_t(6)); }); });
if (truthy(get(s2_98989, NM(2115), SITE(164846)))) {
(void)({ const Value t251741[] = {b_98998}; call(G.readable_4984, undefined, t251741, uint32_t(1)); });
}
Value was_98999 = get(G.Pen2_1336, NM(88), SITE(164847));
(void)({ const Value t251742 = z2_98994; set(G.Pen2_1336, NM(88), t251742, SITE(164848)); t251742; });
if (truthy(({ Value t251743 = G.PLACE5_4891; element(t251743, get(self, NM(398), SITE(164849))); }))) {
(void)({ const Value t251745 = ({ Value t251744 = G.PLACE5_4891; element(t251744, get(self, NM(398), SITE(164850))); }); ({ const Value t251746[] = {b_98998, get(self, NM(2150), SITE(164851)), get(self, NM(424), SITE(164852)), s2_98989, self}; invoke(t251745, NM(502), SITE(164853), t251746, uint32_t(5)); }); });
} else {
if (equal(get(self, NM(398), SITE(164854)), TX(2785))) {
(void)({ Value t251747 = get(self, NM(2150), SITE(164855)); f5039(b_98998, t251747, get(self, NM(424), SITE(164856)), s2_98989); });
} else {
(void)({ Value t251748 = get(self, NM(2150), SITE(164857)); Value t251749 = get(self, NM(424), SITE(164858)); f5103(b_98998, t251748, t251749, s2_98989, get(self, NM(1564), SITE(164859))); });
}
}
(void)({ const Value t251750 = was_98999; set(G.Pen2_1336, NM(88), t251750, SITE(164860)); t251750; });
return c2_98997;
}
// function 160122
Value w18986(const Call& c) { (void)c;   const Value p_99728 = c.fn->held_()[0];  Value q2_99746 = c[0]; Value n3_99747 = c[1]; 
(void)({ const Value t253532 = p_99728; ({ const Value t253533[] = {get(q2_99746, NM(200), SITE(166159)), Value((num(lengthOf(get(q2_99746, NM(1370), SITE(166160)), SITE(166161))) * 0.54)), Value(0.6), Value(0.09)}; invoke(t253532, NM(289), SITE(166162), t253533, uint32_t(4)); }); });
(void)({ const Value t253534 = p_99728; ({ const Value t253535[] = {get(q2_99746, NM(92), SITE(166163)), get(q2_99746, NM(0), SITE(166164)), Value(0.0), Value(1.0), made(SHAPE(809), {get(q2_99746, NM(1003), SITE(166165)), Value(2.0)})}; invoke(t253534, NM(912), SITE(166166), t253535, uint32_t(5)); }); });
return undefined;
}
// st2 160388
Value w19024(const Call& c) { Globals& G = *now_; (void)c;     Value t_99883 = c[0]; Value a2_99884 = c[1]; Value b_99885 = c[2]; 
return ({ const Value t253962[] = {Value(({ double t253963 = (num(t_99883) - num(a2_99884)); (t253963 / (num(b_99885) - num(a2_99884))); }))}; call(G.ease24_5103, undefined, t253962, uint32_t(1)); });
}
// function 161290
Value w19135(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value u_100377 = c.fn->held_()[0];  Value p2_100416 = c[0]; 
(void)({ const Value t255358 = ({ const Value t255357[] = {p2_100416, G.NAME_5118, u_100377, TX(16815), Value(0.0026)}; call(G.inked_5116, undefined, t255357, uint32_t(5)); }); set(self, NM(205), t255358, SITE(167642)); t255358; });
return undefined;
}
// function 161964
Value w19225(const Call& c) { (void)c;   const Value z_100699 = c.fn->held_()[0];  Value o2_100707 = c[0]; 
return ({ Value t256188 = ({ Value t256187 = element(z_100699, o2_100707); add(t256187, element(z_100699, add(o2_100707, Value(1.0)))); }); add(t256188, element(z_100699, add(o2_100707, Value(2.0)))); });
}
// pumpAt 162247
Value w19266(const Call& c) { Globals& G = *now_; (void)c;     Value p_100937 = c[0]; Value a2_100938 = c[1]; Value n3_100939 = c[2]; Value t256587 = c[3]; if (t256587.undef()) t256587 = Value((G.BACK5_5176 - 0.06)); Value y_100940 = t256587; 
return ({ const Value t256588 = p_100937; ({ const Value t256589[] = {a2_100938, y_100940, Value(function(w19267, "", 1, {n3_100939}, 2))}; invoke(t256588, NM(410), SITE(168486), t256589, uint32_t(3)); }); });
}
// function 163227
Value w19421(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101379 = c[0]; 
(void)({ const Value t257860 = p2_101379; ({ const Value t257861[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.56), TX(16719), G.INK21_5172}; invoke(t257860, NM(108), SITE(168977), t257861, uint32_t(6)); }); });
(void)({ const Value t257862 = p2_101379; ({ const Value t257863[] = {Value(0.0), Value(0.4), Value(0.42), Value(0.16), TX(3924), Value(0.0)}; invoke(t257862, NM(108), SITE(168978), t257863, uint32_t(6)); }); });
(void)({ const Value t257864[] = {p2_101379, Value(0.04), Value(0.34), Value(0.34), Value(1.0)}; call(G.lines2_5204, undefined, t257864, uint32_t(5)); });
{ double i_101380 = 0.0;
for (; (i_101380 < 12.0); (i_101380 = (i_101380 + 1.0))) {
(void)({ const Value t257866 = p2_101379; ({ const Value t257867[] = {Value((0.05 + (Jmod(i_101380, 4.0) * 0.085))), Value((0.06 + (double(i32((i_101380 / 4.0)) | i32(0.0)) * 0.085))), Value(0.055), Value(0.05), TX(17125), Value(0.0)}; invoke(t257866, NM(108), SITE(168979), t257867, uint32_t(6)); }); });
} }
return undefined;
}
// function 163336
Value w19437(const Call& c) { (void)c;     Value p3_101426 = c[0]; 
return f5355(p3_101426, undefined);
}
// function 163338
Value w19438(const Call& c) { (void)c;   const Value draw4_101407 = c.fn->held_()[0];  Value p3_101428 = c[0]; 
return ({ const Value t258025[] = {p3_101428}; call(draw4_101407, undefined, t258025, uint32_t(1)); });
}
// grass2 163812
Value w19486(const Call& c) { Globals& G = *now_; (void)c;     Value p_101566 = c[0]; Value w_101567 = c[1]; Value y_101568 = c[2]; Value t258323 = c[3]; if (t258323.undef()) t258323 = TX(16465); Value a2_101569 = t258323; Value t258324 = c[4]; if (t258324.undef()) t258324 = TX(17197); Value b_101570 = t258324; Value t258325 = c[5]; if (t258325.undef()) t258325 = Value(60.0); Value n3_101571 = t258325; Value t258326 = c[6]; if (t258326.undef()) t258326 = Value(0.8); Value low9_101572 = t258326; 
(void)({ const Value t258327 = p_101566; ({ const Value t258328[] = {Value((-0.1)), Value((-num(low9_101572))), add(w_101567, Value(0.2)), add(low9_101572, y_101568), ({ const Value t258329 = p_101566; ({ const Value t258330[] = {Value(0.0), y_101568, Value(0.0), Value(((-num(low9_101572)) * 0.7)), listed({Value(0.0), a2_101569}), listed({Value(1.0), b_101570})}; invoke(t258329, NM(201), SITE(169260), t258330, uint32_t(6)); }); }), Value(0.0)}; invoke(t258327, NM(108), SITE(169261), t258328, uint32_t(6)); }); });
{ double i_101573 = 0.0;
for (; less(Value(i_101573), n3_101571, 0); (i_101573 = (i_101573 + 1.0))) {
{
double x_101574 = (num(({ const Value t258332[] = {Value(1.0), Value(i_101573)}; call(G.hash_29, undefined, t258332, uint32_t(2)); })) * num(w_101567)); double q2_101575 = ({ double t258335 = (num(y_101568) - 0.03); (t258335 - ({ Value t258334 = ({ const Value t258333[] = {Value(2.0), Value(i_101573)}; call(G.hash_29, undefined, t258333, uint32_t(2)); }); (num(t258334) * num(add(y_101568, Value((num(low9_101572) * 0.6))))); })); }); double h4_101576 = (0.05 + (0.07 * num(({ const Value t258336[] = {Value(3.0), Value(i_101573)}; call(G.hash_29, undefined, t258336, uint32_t(2)); }))));
(void)({ const Value t258337 = p_101566; ({ const Value t258338[] = {listed({listed({Value(x_101574), Value(q2_101575)}), listed({Value((x_101574 - 0.02)), Value((q2_101575 + h4_101576))})}), (truthy(Jmod(i_101573, 3.0)) ? TX(17198) : TX(17199)), Value(0.012)}; invoke(t258337, NM(168), SITE(169262), t258338, uint32_t(3)); }); });
(void)({ const Value t258339 = p_101566; ({ const Value t258340[] = {listed({listed({Value(x_101574), Value(q2_101575)}), listed({Value((x_101574 + 0.025)), Value((q2_101575 + (h4_101576 * 0.8)))})}), (truthy(Jmod(i_101573, 2.0)) ? TX(17200) : TX(17201)), Value(0.012)}; invoke(t258339, NM(168), SITE(169263), t258340, uint32_t(3)); }); });
}
} }
return undefined;
}
// village 164614
Value w19632(const Call& c) { (void)c;      
return made(SHAPE(1020), {Value(7.4), Value(0.6), listed({Value(246.0), Value(236.0), Value(212.0)}), listed({listed({Value(6.0), Value(3.4), Value(4.0), Value(3.0), listed({Value(255.0), Value(236.0), Value(180.0)}), Value(0.18)})}), listed({listed({Value(0.5), TX(17406), Value((-14.0)), Value(0.7), Value(0.8)}), listed({Value(1.6), TX(17407), Value((-15.0)), Value(0.1), Value(0.7)}), listed({Value(3.4), TX(17408), Value((-12.0)), Value(0.8), Value(0.4)})}), Value(function(w19633, "back", 3, {}, 2)), Value(function(w19634, "live", 3, {}, 2))});
}
// link 165006
Value w19687(const Call& c) { (void)c;     Value p_102150 = c[0]; Value w_102151 = c[1]; Value h4_102152 = c[2]; Value t259954 = c[3]; if (t259954.undef()) t259954 = TX(17469); Value c2_102153 = t259954; 
(void)({ const Value t259955 = c2_102153; set(get(p_102150, NM(0), SITE(169982)), NM(140), t259955, SITE(169983)); t259955; });
(void)({ Value t259959 = get(p_102150, NM(0), SITE(169985)); ({ const Value t259958 = ({ const Value t259956 = p_102150; ({ const Value t259957[] = {Value(0.006)}; invoke(t259956, NM(30), SITE(169984), t259957, uint32_t(1)); }); }); set(t259959, NM(144), t259958, SITE(169986)); t259958; }); });
(void)({ const Value t259960 = get(p_102150, NM(0), SITE(169987)); invoke(t259960, NM(141), SITE(169988), nullptr, uint32_t(0)); });
{ double a2_102154 = (-num(h4_102152));
for (; ({ double t259962 = a2_102154; less(Value(t259962), add(w_102151, h4_102152), 0); }); (void)(a2_102154 = (a2_102154 + 0.135))) {
{
(void)({ const Value t259963 = get(p_102150, NM(0), SITE(169989)); ({ const Value t259964[] = {Value(a2_102154), Value(0.0)}; invoke(t259963, NM(148), SITE(169990), t259964, uint32_t(2)); }); });
(void)({ const Value t259965 = get(p_102150, NM(0), SITE(169991)); ({ const Value t259966[] = {add(Value(a2_102154), h4_102152), h4_102152}; invoke(t259965, NM(147), SITE(169992), t259966, uint32_t(2)); }); });
(void)({ const Value t259967 = get(p_102150, NM(0), SITE(169993)); ({ const Value t259968[] = {add(Value(a2_102154), h4_102152), Value(0.0)}; invoke(t259967, NM(148), SITE(169994), t259968, uint32_t(2)); }); });
(void)({ const Value t259969 = get(p_102150, NM(0), SITE(169995)); ({ const Value t259970[] = {Value(a2_102154), h4_102152}; invoke(t259969, NM(147), SITE(169996), t259970, uint32_t(2)); }); });
}
} }
(void)({ const Value t259971 = get(p_102150, NM(0), SITE(169997)); invoke(t259971, NM(145), SITE(169998), nullptr, uint32_t(0)); });
return undefined;
}
// function 165037
Value w19696(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_102182 = c.fn->held_()[0];  Value p2_102184 = c[0]; 
(void)({ const Value t260017 = p2_102184; ({ const Value t260018[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), G.INK22_5224, Value(0.022)}; invoke(t260017, NM(158), SITE(170015), t260018, uint32_t(7)); }); });
(void)({ const Value t260019 = p2_102184; ({ const Value t260020[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), c2_102182, Value(0.015)}; invoke(t260019, NM(158), SITE(170016), t260020, uint32_t(7)); }); });
(void)({ const Value t260021 = p2_102184; ({ const Value t260022[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.1), c2_102182, G.INK22_5224, Value(0.01), Value(0.003)}; invoke(t260021, NM(108), SITE(170017), t260022, uint32_t(8)); }); });
(void)({ const Value t260023 = p2_102184; ({ const Value t260024[] = {Value(0.0), Value(0.099), Value(0.05), Value(0.012), TX(17476), G.INK22_5224, Value(0.002)}; invoke(t260023, NM(599), SITE(170018), t260024, uint32_t(7)); }); });
(void)({ const Value t260025 = p2_102184; ({ const Value t260026[] = {Value((-0.042)), Value(0.01), Value(0.012), Value(0.07), TX(17477), Value(0.0)}; invoke(t260025, NM(108), SITE(170019), t260026, uint32_t(6)); }); });
return undefined;
}
// carlaface 165075
Value w19706(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102213 = c[0]; 
return ({ const Value t260077[] = {Value(1.24), Value(0.0), Value(function(w19707, "", 3, {q2_102213}, 2)), made(SHAPE(2728), {(equal(get(q2_102213, NM(901), SITE(170041)), TX(2860)) ? listed({Value(222.0), Value(226.0), Value(226.0)}) : listed({Value(206.0), Value(180.0), Value(172.0)})), (equal(get(q2_102213, NM(901), SITE(170042)), TX(2860)) ? Value(array()) : listed({listed({Value(1.1), Value(0.5), Value(0.7), Value(0.7), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(0.5)})})), listed({listed({Value(1.4), TX(17438), Value((-20.0)), Value(0.2), Value(0.8)})}), Value(function(w19708, "live", 3, {}, 2))})}; call(G.FLAT2_5265, undefined, t260077, uint32_t(4)); });
}
// over 165126
Value w19720(const Call& c) { (void)c;     Value p_102254 = c[0]; 
return ({ const Value t260164 = p_102254; ({ const Value t260165[] = {Value(0.72), Value(0.05), Value(0.5), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.5)}; invoke(t260164, NM(288), SITE(170084), t260165, uint32_t(5)); }); });
}
// function 165175
Value w19729(const Call& c) { Globals& G = *now_; (void)c;     Value p_102282 = c[0]; Value w_102283 = c[1]; Value h4_102284 = c[2]; 
(void)({ const Value t260244[] = {p_102282, w_102283, h4_102284, TX(17358), TX(17528)}; call(G.night10_5191, undefined, t260244, uint32_t(5)); });
(void)({ const Value t260245 = p_102282; ({ const Value t260246[] = {Value((-0.1)), Value((-0.1)), add(w_102283, Value(0.2)), Value((num(h4_102284) * 0.3)), TX(16465), Value(0.0)}; invoke(t260245, NM(108), SITE(170124), t260246, uint32_t(6)); }); });
{ double i_102285 = 0.0;
for (; (i_102285 < 40.0); (i_102285 = (i_102285 + 1.0))) {
(void)({ const Value t260248 = p_102282; ({ const Value t260249[] = {listed({listed({Value((num(({ const Value t260250[] = {Value(1.0), Value(i_102285)}; call(G.hash_29, undefined, t260250, uint32_t(2)); })) * num(w_102283))), Value((-0.02))}), listed({Value(((num(({ const Value t260251[] = {Value(1.0), Value(i_102285)}; call(G.hash_29, undefined, t260251, uint32_t(2)); })) * num(w_102283)) + 0.02)), Value((num(h4_102284) * (0.15 + (0.2 * num(({ const Value t260252[] = {Value(2.0), Value(i_102285)}; call(G.hash_29, undefined, t260252, uint32_t(2)); }))))))})}), (truthy(Jmod(i_102285, 2.0)) ? TX(17529) : TX(17530)), Value(0.005)}; invoke(t260248, NM(168), SITE(170125), t260249, uint32_t(3)); }); });
} }
(void)({ const Value t260253 = p_102282; ({ const Value t260254[] = {Value((-0.1)), Value((num(h4_102284) * 0.24)), add(w_102283, Value(0.2)), Value((num(h4_102284) * 0.56)), ({ const Value t260255 = p_102282; ({ const Value t260256[] = {Value(0.0), Value((num(h4_102284) * 0.24)), Value(0.0), Value((num(h4_102284) * 0.8)), listed({Value(0.0), TX(4574)}), listed({Value(0.3), TX(4573)}), listed({Value(0.5), TX(17531)}), listed({Value(0.7), TX(4573)}), listed({Value(1.0), TX(4572)})}; invoke(t260255, NM(201), SITE(170126), t260256, uint32_t(9)); }); }), G.INK22_5224, Value(0.0), Value(0.003)}; invoke(t260253, NM(108), SITE(170127), t260254, uint32_t(8)); }); });
{ double i_102286 = 0.0;
for (; (i_102286 < 60.0); (i_102286 = (i_102286 + 1.0))) {
(void)({ const Value t260258 = p_102282; ({ const Value t260259[] = {Value((num(({ const Value t260260[] = {Value(i_102286), Value(3.0)}; call(G.hash_29, undefined, t260260, uint32_t(2)); })) * num(w_102283))), Value((num(h4_102284) * (0.27 + (0.5 * num(({ const Value t260261[] = {Value(i_102286), Value(4.0)}; call(G.hash_29, undefined, t260261, uint32_t(2)); })))))), Value((0.01 + (0.035 * num(({ const Value t260262[] = {Value(i_102286), Value(5.0)}; call(G.hash_29, undefined, t260262, uint32_t(2)); }))))), Value((0.006 + (0.016 * num(({ const Value t260263[] = {Value(i_102286), Value(6.0)}; call(G.hash_29, undefined, t260263, uint32_t(2)); }))))), (truthy(Jmod(i_102286, 3.0)) ? TX(17532) : TX(17210)), Value(0.0)}; invoke(t260258, NM(599), SITE(170128), t260259, uint32_t(6)); }); });
} }
(void)({ const Value t260264 = p_102282; ({ const Value t260265[] = {Value(0.47), Value((num(h4_102284) * 0.52)), Value(0.06), Value(0.045), TX(17533), Value(0.0)}; invoke(t260264, NM(599), SITE(170129), t260265, uint32_t(6)); }); });
(void)({ const Value t260266 = p_102282; ({ const Value t260267[] = {listed({listed({Value(0.44), Value(((num(h4_102284) * 0.52) + 0.03))}), listed({Value(0.48), Value(((num(h4_102284) * 0.52) + 0.038))}), listed({Value(0.51), Value(((num(h4_102284) * 0.52) + 0.01))}), listed({Value(0.505), Value(((num(h4_102284) * 0.52) - 0.024))}), listed({Value(0.47), Value(((num(h4_102284) * 0.52) - 0.034))}), listed({Value(0.435), Value(((num(h4_102284) * 0.52) - 0.016))})}), TX(17534), TX(17535), Value(0.004)}; invoke(t260266, NM(584), SITE(170130), t260267, uint32_t(4)); }); });
return undefined;
}
// function 165315
Value w19756(const Call& c) { Globals& G = *now_; (void)c;     Value p_102371 = c[0]; Value w_102372 = c[1]; Value h4_102373 = c[2]; 
(void)({ const Value t260517[] = {p_102371, w_102372, h4_102373, ({ Obj* t260518 = object(3); copyInto(t260518, G.NIGHTFIELD_5264); t260518->put(NM(33), Value(0.34)); t260518->put(NM(391), TX(16311)); Value{t260518}; })}; call(G.FAR12_5274, undefined, t260517, uint32_t(4)); });
for (Walk t260519(listed({listed({Value(1.36), Value(0.62), Value(0.09)}), listed({Value(1.52), Value(0.46), Value(0.05)}), listed({Value(0.16), Value(0.5), Value(0.06)})})); t260519.next();) { const Value t260520 = listOf(t260519.now()); Value a2_102374 = element(t260520, 0.0); Value b_102375 = element(t260520, 1.0); Value r_102376 = element(t260520, 2.0);
(void)({ const Value t260521 = p_102371; ({ const Value t260522[] = {a2_102374, Value((num(h4_102373) * num(b_102375))), r_102376, TX(17575), Value(0.0)}; invoke(t260521, NM(94), SITE(170246), t260522, uint32_t(5)); }); });
}
return undefined;
}
// function 165358
Value w19768(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102414 = c[0]; 
(void)({ const Value t260581 = p2_102414; ({ const Value t260582[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.1), TX(17581), G.INK22_5224, Value(0.0), Value(0.003)}; invoke(t260581, NM(108), SITE(170268), t260582, uint32_t(8)); }); });
(void)({ const Value t260583 = p2_102414; ({ const Value t260584[] = {Value(0.1), Value(0.05), Value(0.05), Value(0.02), TX(17586), Value(0.0)}; invoke(t260583, NM(599), SITE(170269), t260584, uint32_t(6)); }); });
return undefined;
}
// live 165418
Value w19782(const Call& c) { Globals& G = *now_; (void)c;     Value p_102452 = c[0]; Value t_102453 = c[1]; Value q3_102454 = c[2]; 
(void)({ double t260668 = (num(({ const Value t260667[] = {q3_102454, Value(1.2)}; call(G.pit2_5270, undefined, t260667, uint32_t(2)); })) - 0.02); f5780(p_102452, TX(17600), 0.44, Value(t260668), 1.2, made(SHAPE(2748), {t_102453, TX(2096), TX(2623), Value(0.16), TX(4502), Value(1.0), Value(1.0)})); });
(void)({ Value t260670 = ({ const Value t260669[] = {q3_102454, Value(1.2)}; call(G.pit2_5270, undefined, t260669, uint32_t(2)); }); f5780(p_102452, TX(13), 1.56, t260670, 1.2, made(SHAPE(2749), {t_102453, TX(4542), Value((-1.0)), TX(4388), Value(0.6), Value(0.6)})); });
for (Walk t260671(listed({Value(0.05), Value(0.15), Value(0.25)})); t260671.next();) { Value b_102455 = t260671.now();
(void)({ const Value t260672 = p_102452; ({ const Value t260673[] = {listed({listed({Value((-0.1)), Value((num(get(q3_102454, NM(186), SITE(170317))) * num(b_102455)))}), listed({Value(2.2), Value((num(get(q3_102454, NM(186), SITE(170318))) * num(b_102455)))})}), TX(3900), Value(0.022)}; invoke(t260672, NM(223), SITE(170319), t260673, uint32_t(3)); }); });
}
(void)({ const Value t260674 = p_102452; ({ const Value t260675[] = {listed({listed({Value(0.06), Value((num(get(q3_102454, NM(186), SITE(170320))) * 0.05))}), listed({Value(1.94), Value((num(get(q3_102454, NM(186), SITE(170321))) * 0.25))})}), TX(1680), Value(0.018)}; invoke(t260674, NM(223), SITE(170322), t260675, uint32_t(3)); }); });
for (Walk t260676(listed({Value(0.04), Value(1.96)})); t260676.next();) { Value a2_102456 = t260676.now();
(void)({ const Value t260677 = p_102452; ({ const Value t260678[] = {listed({listed({a2_102456, Value((-0.1))}), listed({a2_102456, Value((num(get(q3_102454, NM(186), SITE(170323))) * 0.3))})}), TX(4019), Value(0.036)}; invoke(t260677, NM(223), SITE(170324), t260678, uint32_t(3)); }); });
}
(void)({ const Value t260679 = TX(17601); set(get(p_102452, NM(0), SITE(170325)), NM(49), t260679, SITE(170326)); t260679; });
(void)({ const Value t260680 = get(p_102452, NM(0), SITE(170327)); ({ const Value t260681[] = {Value((-0.1)), Value((-0.1)), Value(2.3), add(get(q3_102454, NM(186), SITE(170328)), Value(0.3))}; invoke(t260680, NM(243), SITE(170329), t260681, uint32_t(4)); }); });
return undefined;
}
// subtract 165775
Value w19858(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102690 = c[0]; 
return ({ const Value t261220[] = {Value(0.56), Value(0.0), Value(function(w19859, "", 3, {}, 2)), made(SHAPE(2729), {listed({Value(232.0), Value(226.0), Value(216.0)}), listed({listed({Value(0.5), TX(684), Value((-8.0)), Value(0.5)})}), Value(function(w19860, "live", 3, {}, 2))})}; call(G.FLAT2_5265, undefined, t261220, uint32_t(4)); });
}
// pics 166637
Value w19983(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t262339 = ({ const Value t262337 = get(self, NM(298), SITE(171793)); ({ const Value t262338[] = {TX(17769)}; invoke(t262337, NM(2327), SITE(171794), t262338, uint32_t(1)); }); }); ({ const Value t262340[] = {Value(function(w19984, "", 1, {}, 2))}; invoke(t262339, NM(12), SITE(171795), t262340, uint32_t(1)); }); });
return undefined;
}
// function 166969
Value w20118(const Call& c) { (void)c;     const Value t263237 = listOf(c[0]); Value l_103214 = element(t263237, 0.0); Value s2_103215 = element(t263237, 1.0); 
return listed({s2_103215, l_103214});
}
// function 167945
Value w20229(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t263882 = get(G.body2_5306, NM(43), SITE(173288)); ({ const Value t263883[] = {TX(4669)}; invoke(t263882, NM(2330), SITE(173289), t263883, uint32_t(1)); }); });
}
// function 168234
Value w20288(const Call& c) { (void)c;   const Value k_103394 = c.fn->held_()[0];  Value r_103398 = c[0]; 
return Value(equal(element(r_103398, 0.0), k_103394));
}
// function 168956
Value w20466(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampUp_5408, undefined, nullptr, uint32_t(0));
}
// function 169685
Value w20513(const Call& c) { Globals& G = *now_; (void)c;   const Value b_103625 = c.fn->held_()[0];   
(void)f5861(get(get(b_103625, NM(2316), SITE(174561)), NM(1181), SITE(174562)));
(void)call(G.begin3_6659, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf38() {}
extern const Place PLACES38[] = {{(const void*)f34, "townfolk.js:46 poolsIn"},
{(const void*)f55, "puff.js:9 puff"},
{(const void*)f135, "form.js:56 done"},
{(const void*)w143, "waterface.js:22 function"},
{(const void*)w155, "waterface.js:47 function"},
{(const void*)w270, "road.js:64 trend"},
{(const void*)f326, "road.js:20 keep4"},
{(const void*)f353, "road.js:48 code"},
{(const void*)f514, "figure.js:189 thing"},
{(const void*)w597, "figure.js:203 drum"},
{(const void*)f618, "fauna.js:159 horn3"},
{(const void*)w644, "fauna.js:216 function"},
{(const void*)w770, "roadstop.js:35 rect"},
{(const void*)f799, "restplace.js:20 trace3"},
{(const void*)g874, "stationlocal.js:61 function"}, {(const void*)w874, "stationlocal.js:61 function"},
{(const void*)w967, "stationlocal.js:121 function"},
{(const void*)g973, "stationlocal.js:123 function"}, {(const void*)w973, "stationlocal.js:123 function"},
{(const void*)w1214, "stationrest.js:51 function"},
{(const void*)w1321, "stationmoonrest.js:41 function"},
{(const void*)f1446, "stationlife.js:236 leash"},
{(const void*)f1504, "paint.js:100 picture"},
{(const void*)w1514, "carpipes.js:25 function"},
{(const void*)f1522, "carart.js:1159 spline"}, {(const void*)w1522, "carart.js:1159 spline"},
{(const void*)f1664, "leaf.js:6 retire"},
{(const void*)w1747, "roadcut.js:19 function"},
{(const void*)w1762, "roadcut.js:39 function"},
{(const void*)w1846, "roadpaint.js:72 function"},
{(const void*)w1905, "light.js:134 function"},
{(const void*)f2100, "roadview.js:608 base9"},
{(const void*)f2152, "roadview.js:727 rope3"},
{(const void*)w2162, "roadview.js:168 function"},
{(const void*)f2193, "roadview.js:189 coastOf"},
{(const void*)f2336, "nevadaview.js:92 buttes"},
{(const void*)f2352, "nevadaview.js:123 ledges"},
{(const void*)w2356, "nevadaview.js:126 function"},
{(const void*)w2363, "nevadaview.js:130 function"},
{(const void*)f2416, "nevadaland.js:103 hotel"},
{(const void*)w2509, "nevadacity.js:160 function"},
{(const void*)f2572, "africaview.js:126 T4"},
{(const void*)w2645, "asiaview.js:110 function"},
{(const void*)w2663, "asiaview.js:137 function"},
{(const void*)f2767, "africaplaces.js:42 d"},
{(const void*)f2780, "africaplaces.js:80 medinahouse"}, {(const void*)w2780, "africaplaces.js:80 medinahouse"},
{(const void*)f2810, "floridaview.js:67 r"},
{(const void*)f2828, "floridaview.js:109 grass"},
{(const void*)f3072, "mooncity.js:147 P14"},
{(const void*)f3172, "moonsky.js:56 fb2"},
{(const void*)f3174, "moonsky.js:64 squeeze2"},
{(const void*)f3178, "moonsky.js:77 at14"},
{(const void*)f3220, "moonlockview.js:127 gateFace"},
{(const void*)f3259, "dreamview.js:54 trail2"}, {(const void*)w3259, "dreamview.js:54 trail2"},
{(const void*)f3279, "dreamview.js:168 mat5"}, {(const void*)w3279, "dreamview.js:168 mat5"},
{(const void*)w3369, "japantokyo.js:105 function"},
{(const void*)w3382, "japantokyo.js:135 function"},
{(const void*)f3491, "japansights.js:38 arcadegate"}, {(const void*)w3491, "japansights.js:38 arcadegate"},
{(const void*)f3667, "bridges.js:12 F6"}, {(const void*)w3667, "bridges.js:12 F6"},
{(const void*)w3851, "form3.js:125 function"},
{(const void*)f4029, "meet.js:16 arena"}, {(const void*)w4029, "meet.js:16 arena"},
{(const void*)w4057, "meet.js:56 function"},
{(const void*)f4104, "lines.js:17 up6"},
{(const void*)f4121, "tokyo.js:35 low9"}, {(const void*)w4121, "tokyo.js:35 low9"},
{(const void*)w4125, "tokyo.js:36 function"},
{(const void*)w4161, "wetland.js:16 function"},
{(const void*)f4372, "solid.js:126 up6"},
{(const void*)f4502, "sides.js:10 poly2"},
{(const void*)f4516, "fork.js:14 on13"},
{(const void*)w4552, "crash.js:144 function"},
{(const void*)f4631, "builder.js:64 amends"},
{(const void*)w4720, "builder.js:69 ok"},
{(const void*)f4772, "story.js:569 heard"}, {(const void*)w4772, "story.js:569 heard"},
{(const void*)f4820, "career.js:342 atThePump"},
{(const void*)w4827, "career.js:348 ptip"},
{(const void*)w4890, "career.js:661 function"},
{(const void*)f4912, "career.js:704 pairOff"},
{(const void*)f4919, "career.js:719 callAfter"},
{(const void*)w4940, "career.js:799 function"},
{(const void*)w4978, "career.js:870 function"},
{(const void*)w5160, "shopollie.js:55 function"},
{(const void*)w5299, "shophome.js:56 function"},
{(const void*)w5344, "shophome.js:115 function"},
{(const void*)w5358, "shopshed.js:26 function"},
{(const void*)w5540, "shoppaint.js:35 function"},
{(const void*)w5566, "shopacts.js:29 at"},
{(const void*)f5750, "shopbig.js:50 party"},
{(const void*)w5768, "shopfilm.js:52 function"},
{(const void*)f5803, "main.js:19 byPlace"},
{(const void*)f5847, "main.js:266 screenful"}, {(const void*)w5847, "main.js:266 screenful"},
{(const void*)w5898, "shim.js:2 function"},
{(const void*)w5996, "motion.js:40 reset"},
{(const void*)w6053, "draw.js:79 evened"},
{(const void*)w6105, "draw.js:174 function"},
{(const void*)w6191, "dials2.js:115 live"},
{(const void*)w6290, "dials2.js:369 live"},
{(const void*)w6389, "dials.js:132 live"},
{(const void*)w6429, "dials.js:241 back"},
{(const void*)w6484, "dials.js:345 back"},
{(const void*)w6570, "dials.js:478 state"},
{(const void*)w6749, "germanchurches.js:23 draw"},
{(const void*)f6841, "alpsview.js:41 q2"},
{(const void*)f6849, "alpsview.js:51 p"},
{(const void*)w6893, "alpsview.js:127 marterl"},
{(const void*)w7075, "germanyland.js:70 function"},
{(const void*)w7146, "germanylittles.js:38 cyclists"},
{(const void*)w7175, "germanylittles.js:91 function"},
{(const void*)w7241, "roadcars.js:10 function"},
{(const void*)w7269, "roadhorn.js:7 useHorns"},
{(const void*)w7409, "roadroom.js:13 rate"},
{(const void*)w7609, "figure.js:92 selfie"},
{(const void*)w7639, "figure.js:122 fall"},
{(const void*)w7903, "restplace.js:57 reach2"},
{(const void*)w7930, "stationlocal.js:34 picnic"},
{(const void*)g8007, "stationplays.js:95 function"}, {(const void*)w8007, "stationplays.js:95 function"},
{(const void*)w8031, "stationplays.js:106 function"},
{(const void*)g8060, "stationplays.js:126 function"}, {(const void*)w8060, "stationplays.js:126 function"},
{(const void*)w8063, "stationmoon.js:7 function"},
{(const void*)w8080, "stationlife.js:46 moved"},
{(const void*)w8089, "stationlife.js:61 flap"},
{(const void*)w8313, "roadsky.js:47 startle"},
{(const void*)f8444, "carart.js:1293 f3"},
{(const void*)w8528, "shopthings.js:1 pan"},
{(const void*)w8550, "roadage.js:45 function"},
{(const void*)w8565, "roadage.js:55 end"},
{(const void*)w8588, "roadage.js:85 marks"},
{(const void*)f8602, "roadage.js:100 tone3"},
{(const void*)w8684, "cloudpaint.js:153 function"},
{(const void*)w8688, "cloudpaint.js:157 function"},
{(const void*)w8735, "clouds.js:143 function"},
{(const void*)w8795, "wild.js:52 umbrella"},
{(const void*)w8823, "wild.js:90 function"},
{(const void*)w9071, "shopwrecks.js:88 function"},
{(const void*)w9080, "shopwrecks.js:110 function"},
{(const void*)w9128, "light.js:10 hex3"},
{(const void*)w9191, "roadview.js:57 function"},
{(const void*)w9205, "roadview.js:99 crown"},
{(const void*)w9220, "roadview.js:117 branches"},
{(const void*)w9369, "alpsland.js:5 swisslake"},
{(const void*)w9378, "alpsland.js:17 has3"},
{(const void*)w9505, "alps.js:35 species"},
{(const void*)w9528, "nevadaview.js:6 P24"},
{(const void*)w9539, "nevadaview.js:16 text"},
{(const void*)w9556, "nevadaview.js:36 head3"},
{(const void*)w9748, "nevadaland.js:140 typeOf"},
{(const void*)w9845, "nevadasights.js:40 function"},
{(const void*)w9963, "nevadalittles.js:12 snowy6"},
{(const void*)w10020, "nevadalittles.js:86 mascots"},
{(const void*)w10029, "nevadalittles.js:97 lemonade"},
{(const void*)w10083, "nevadalittles.js:158 prairiedogs"},
{(const void*)w10151, "nevadacity.js:84 outlets"},
{(const void*)w10168, "nevadacity.js:121 rafts"},
{(const void*)f10201, "africaplants.js:9 h4"},
{(const void*)w10307, "africalittles.js:44 kudus"},
{(const void*)w10362, "africalittles.js:89 bigfive"},
{(const void*)w10435, "africaview.js:59 function"},
{(const void*)w10449, "africaview.js:72 oldstation"},
{(const void*)f10481, "stalls.js:17 up6"},
{(const void*)w10487, "stalls.js:18 function"},
{(const void*)w10532, "africamarket.js:27 function"},
{(const void*)w10638, "asiaview.js:201 lampRow"},
{(const void*)w10646, "asiaview.js:228 function"},
{(const void*)w10759, "asiaplaces.js:29 plain3"},
{(const void*)w10819, "asiaplaces.js:208 function"},
{(const void*)w10900, "africaplaces.js:138 steamworks"},
{(const void*)w11054, "asiabazaar.js:11 cart"},
{(const void*)w11087, "asiabazaar.js:40 function"},
{(const void*)w11127, "asia.js:11 wood"},
{(const void*)w11146, "asia.js:61 species"},
{(const void*)w11213, "floridaview.js:143 X"},
{(const void*)w11245, "floridaview.js:178 seaplane"},
{(const void*)w11258, "floridaview.js:194 watertank"},
{(const void*)w11275, "floridaview.js:211 function"},
{(const void*)w11278, "floridaview.js:220 parasol2"},
{(const void*)w11288, "floridaview.js:231 beachcart"},
{(const void*)w11318, "floridaview.js:262 gatorswim"},
{(const void*)w11326, "floridaview.js:270 panthersign"},
{(const void*)w11489, "floridaplaces.js:238 function"},
{(const void*)w11516, "floridaplaces.js:268 paddleboards"},
{(const void*)w11592, "florida.js:36 function"},
{(const void*)f11711, "moonstamp.js:58 r"},
{(const void*)w11729, "moonstamp.js:76 crates"},
{(const void*)w11813, "moontown.js:104 basket"},
{(const void*)w11818, "moontown.js:110 shed"},
{(const void*)w11844, "mooncity.js:15 ground"},
{(const void*)w12246, "japantokyo.js:157 suburb"},
{(const void*)w12382, "japanlittles.js:25 walkers3"},
{(const void*)w12444, "japanlittles.js:92 policebox"},
{(const void*)w12495, "japanlittles.js:145 snowman"},
{(const void*)w12639, "gallery.js:4 function"},
{(const void*)w12733, "sites.js:47 nose"},
{(const void*)f12799, "sites.js:138 cane2"},
{(const void*)w12807, "sites.js:143 bags"},
{(const void*)w12933, "close.js:38 function"},
{(const void*)w12948, "moon.js:25 function"},
{(const void*)w12990, "moon.js:67 function"},
{(const void*)f13025, "moon.js:89 E2"},
{(const void*)w13096, "moon.js:143 function"},
{(const void*)w13150, "moon.js:155 function"},
{(const void*)w13231, "form3.js:86 without2"},
{(const void*)w13276, "lineup.js:5 ease6"},
{(const void*)w13342, "skyline.js:10 japan"},
{(const void*)w13364, "scene.js:29 dry"},
{(const void*)w13561, "scene.js:217 function"},
{(const void*)w13608, "scene.js:281 function"},
{(const void*)w13623, "sky.js:28 reset"},
{(const void*)w13681, "solid.js:133 norm"},
{(const void*)w13749, "traffic.js:138 over"},
{(const void*)w13799, "traffic.js:248 face"},
{(const void*)w13811, "traffic.js:263 back"},
{(const void*)w13822, "traffic.js:275 nose"},
{(const void*)w13833, "traffic.js:288 first"},
{(const void*)w13895, "traffic.js:406 lamps"},
{(const void*)w13951, "traffic.js:496 back"},
{(const void*)w14201, "young.js:144 rear"},
{(const void*)w14208, "young.js:255 bonnet"},
{(const void*)w14255, "young.js:678 dash"},
{(const void*)w14322, "street.js:431 rear"},
{(const void*)w14500, "cars2.js:261 draw"},
{(const void*)w14525, "groupc.js:34 front"},
{(const void*)w14535, "groupc.js:167 front"},
{(const void*)w14539, "hoods.js:5 N5"},
{(const void*)f14590, "hoods.js:80 at14"},
{(const void*)f14606, "hoods.js:97 x"},
{(const void*)w14681, "maker.js:9 mips"},
{(const void*)w14725, "mirror.js:41 done"},
{(const void*)w14748, "herd.js:19 function"},
{(const void*)w14776, "moonview.js:51 waits"},
{(const void*)f14783, "moonview.js:60 one8"},
{(const void*)w14850, "others.js:46 function"},
{(const void*)w14857, "others.js:61 pair"},
{(const void*)w15044, "clocks.js:222 function"},
{(const void*)w15104, "room.js:33 round"},
{(const void*)w15133, "room.js:68 function"},
{(const void*)w15154, "street.js:35 door"},
{(const void*)w15275, "crash.js:1 Wreck"},
{(const void*)w15281, "heat.js:4 grain"},
{(const void*)w15282, "heat.js:4 noise2"},
{(const void*)w15307, "scene.js:126 look"},
{(const void*)w15327, "scene.js:146 can"},
{(const void*)w15342, "scene.js:165 step"},
{(const void*)w15541, "ride.js:48 function"},
{(const void*)w15577, "strip.js:44 flat10"},
{(const void*)w15634, "garage.js:13 h"},
{(const void*)w15640, "garage.js:26 function"},
{(const void*)w15700, "crowd.js:28 expect"},
{(const void*)w15744, "crowd.js:213 play"},
{(const void*)w15811, "surroundlife.js:9 airy"},
{(const void*)w16196, "surround.js:209 scan"},
{(const void*)w16284, "station.js:81 life"},
{(const void*)w16294, "station.js:100 function"},
{(const void*)w16320, "station.js:145 function"},
{(const void*)w16381, "radio.js:34 function"},
{(const void*)w16459, "announcer.js:90 function"},
{(const void*)w16465, "announcer.js:94 write"},
{(const void*)w16475, "announcer.js:104 idle"},
{(const void*)w16523, "stage.js:116 P14"},
{(const void*)w16540, "stage.js:143 function"},
{(const void*)w16580, "venue.js:52 lanes"},
{(const void*)f16663, "venue.js:161 P14"},
{(const void*)w16723, "tour.js:40 slope"},
{(const void*)w16752, "tour.js:92 function"},
{(const void*)w16865, "rumble.js:35 function"},
{(const void*)w16885, "story.js:40 none"},
{(const void*)w17001, "story.js:263 only"},
{(const void*)w17020, "story.js:290 then"},
{(const void*)w17127, "story.js:496 function"},
{(const void*)w17152, "career.js:15 round52"},
{(const void*)w17160, "career.js:23 say2"},
{(const void*)w17178, "career.js:157 edgeOf3"},
{(const void*)w17267, "career.js:330 wayOf"},
{(const void*)w17343, "career.js:470 text"},
{(const void*)w17366, "career.js:515 stop"},
{(const void*)w17375, "career.js:523 function"},
{(const void*)w17431, "career.js:566 function"},
{(const void*)w17440, "career.js:576 function"},
{(const void*)w17507, "career.js:838 NOTYOURS"},
{(const void*)w17519, "career.js:868 shortly"},
{(const void*)w17579, "career.js:945 function"},
{(const void*)w17657, "career.js:981 function"},
{(const void*)w17686, "careerrun.js:26 function"},
{(const void*)w17827, "shopmarta.js:36 function"},
{(const void*)w17979, "shopollie.js:109 function"},
{(const void*)w18027, "shopollie.js:180 function"},
{(const void*)w18089, "shophome.js:1 things"},
{(const void*)w18142, "shopdrive.js:67 function"},
{(const void*)w18167, "shophome.js:29 function"},
{(const void*)w18236, "shophome.js:128 door3"},
{(const void*)w18242, "shophome.js:131 at"},
{(const void*)w18290, "shopshed.js:5 function"},
{(const void*)w18338, "shopshed.js:80 state"},
{(const void*)w18462, "shoplife.js:20 function"},
{(const void*)w18534, "shoplife.js:40 at"},
{(const void*)w18562, "shoplife.js:49 at"},
{(const void*)w18601, "shopvoice.js:51 has"},
{(const void*)w18647, "shopsound.js:45 due2"},
{(const void*)w18651, "shopsound.js:54 drift"},
{(const void*)w18659, "shop.js:10 VOICE3"},
{(const void*)w18746, "shop.js:102 make6"},
{(const void*)w18986, "firstplaces.js:113 function"},
{(const void*)w19024, "firstevening.js:7 st2"},
{(const void*)w19135, "firstevening.js:185 function"},
{(const void*)w19225, "lastweek.js:54 function"},
{(const void*)w19266, "weekcard.js:37 pumpAt"},
{(const void*)w19421, "weekcard.js:166 function"},
{(const void*)w19437, "weekcard.js:175 function"},
{(const void*)w19438, "weekcard.js:175 function"},
{(const void*)w19486, "storyart.js:18 grass2"},
{(const void*)w19632, "storyart.js:117 village"},
{(const void*)w19687, "storyart.js:148 link"},
{(const void*)w19696, "storyart.js:152 function"},
{(const void*)w19706, "storyart.js:159 carlaface"},
{(const void*)w19720, "storyart.js:164 over"},
{(const void*)w19729, "storyart.js:169 function"},
{(const void*)w19756, "storyart.js:178 function"},
{(const void*)w19768, "storyart.js:180 function"},
{(const void*)w19782, "storyart.js:186 live"},
{(const void*)w19858, "storyart.js:213 subtract"},
{(const void*)w19983, "careerview.js:135 pics"},
{(const void*)w20118, "main.js:35 function"},
{(const void*)w20229, "main.js:252 function"},
{(const void*)w20288, "main.js:314 function"},
{(const void*)w20466, "main.js:448 function"},
{(const void*)w20513, "main.js:598 function"},
{(const void*)endOf38, nullptr}};
extern const size_t PLACED38 = sizeof PLACES38 / sizeof(Place);
