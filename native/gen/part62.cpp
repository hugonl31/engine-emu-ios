#include "game.hpp"
// puff 9837
Value f68(Value c2_7849, Value x_7850, Value y_7851, double r_7852, Value col_7853, Value a2_7854, Value n3_7855) { Globals& G = *now_; if (missing(n3_7855)) n3_7855 = Value(0.0); 
if (truthy(G.list_372)) {
{
if (less(a2_7854, Value(0.004), 1)) {
(void)({ const Value t658[] = {c2_7849, x_7850, y_7851, Value(r_7852), col_7853, a2_7854, n3_7855}; call(G.ball_376, undefined, t658, uint32_t(7)); });
}
return undefined;
}
}
if ((!less(a2_7854, Value(0.004), 1) || !(r_7852 > 0.2))) {
return undefined;
}
const Value t661 = listOf(({ const Value t659 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t660[] = {Value(function(w69, "", 1, {col_7853}, 2))}; invoke(t659, NM(16), SITE(529), t660, uint32_t(1)); }); })); Value p_7856 = element(t661, 0.0); Value q2_7857 = element(t661, 1.0); Value s2_7858 = element(t661, 2.0);
if ((equal(Value(kindOf(globalOr(NM(5)))), TX(0)) || (r_7852 < 1.6))) {
{
(void)({ const Value t664 = glue({TX(89), p_7856, TX(1), q2_7857, TX(1), s2_7858, TX(1), ({ const Value t662 = Value((num(a2_7854) * 0.8)); ({ const Value t663[] = {Value(3.0)}; invoke(t662, NM(189), SITE(530), t663, uint32_t(1)); }); }), TX(21)}); set(c2_7849, NM(25), t664, SITE(531)); t664; });
(void)({ const Value t665 = c2_7849; invoke(t665, NM(174), SITE(532), nullptr, uint32_t(0)); });
(void)({ const Value t666 = c2_7849; ({ const Value t667[] = {x_7850, y_7851, Value(r_7852), Value(0.0), Value((M_PI * 2.0))}; invoke(t666, NM(190), SITE(533), t667, uint32_t(5)); }); });
(void)({ const Value t668 = c2_7849; invoke(t668, NM(176), SITE(534), nullptr, uint32_t(0)); });
return undefined;
}
}
double k_7859 = ({ double t671 = ({ double t670 = ({ double t669 = double(int32_t(u32(num(p_7856)) << (u32(18.0) & 31))); double(i32(t669) | i32(double(int32_t(u32(num(q2_7857)) << (u32(10.0) & 31))))); }); double(i32(t670) | i32(double(int32_t(u32(num(s2_7858)) << (u32(2.0) & 31))))); }); double(i32(t671) | i32(Jmod((Jmod(num(n3_7855), 3.0) + 3.0), 3.0))); });
Value cv_7860 = ({ const Value t672 = G.kept_368; ({ const Value t673[] = {Value(k_7859)}; invoke(t672, NM(191), SITE(535), t673, uint32_t(1)); }); });
if (({ Value t674 = cv_7860; equal(t674, ({ 0.0; undefined; })); })) {
{
if (less(get(G.kept_368, NM(192), SITE(536)), Value(72.0), 1)) {
(void)({ const Value t675 = G.kept_368; invoke(t675, NM(193), SITE(537), nullptr, uint32_t(0)); });
}
(void)({ const Value t676 = G.kept_368; ({ const Value t677[] = {Value(k_7859), (cv_7860 = ({ const Value t678[] = {p_7856, q2_7857, s2_7858, Value(Jmod((Jmod(num(n3_7855), 3.0) + 3.0), 3.0))}; call(G.make_371, undefined, t678, uint32_t(4)); }))}; invoke(t676, NM(194), SITE(538), t677, uint32_t(2)); }); });
}
}
if (!truthy(cv_7860)) {
return undefined;
}
Value al_7861 = get(c2_7849, NM(45), SITE(539)); double R4_7862 = (r_7852 * 1.25);
(void)({ const double t679 = (num(al_7861) * Jmin(1.0, (num(a2_7854) * 1.5))); set(c2_7849, NM(45), Value(t679), SITE(540)); t679; });
(void)({ const Value t680 = c2_7849; ({ const Value t681[] = {cv_7860, Value((num(x_7850) - R4_7862)), Value((num(y_7851) - R4_7862)), Value((R4_7862 * 2.0)), Value((R4_7862 * 2.0))}; invoke(t680, NM(46), SITE(541), t681, uint32_t(5)); }); });
(void)({ const Value t682 = al_7861; set(c2_7849, NM(45), t682, SITE(542)); t682; });
return undefined;
}
// dimBox 10677
Value w142(const Call& c) { (void)c;   Box* P15_8336 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_8381 = c[0]; Value b_8382 = c[1]; Value w_8383 = c[2]; Value h4_8384 = c[3]; Value t1328 = c[4]; if (t1328.undef()) t1328 = Value(0.2); Value q2_8385 = t1328; 
(void)({ const Value t1329 = P15_8336->v; ({ const Value t1330[] = {listed({listed({a2_8381, b_8382}), listed({add(a2_8381, w_8383), b_8382}), listed({add(a2_8381, w_8383), add(b_8382, h4_8384)}), listed({a2_8381, add(b_8382, h4_8384)})}), q2_8385}; invoke(t1329, NM(265), SITE(900), t1330, uint32_t(2)); }); });
return undefined;
}
// function 11637
Value w179(const Call& c) { (void)c;   const Value sun_8765 = c.fn->held_()[0]; const Value lo_8766 = c.fn->held_()[1]; const Value hi_8767 = c.fn->held_()[2];  Value g_8768 = c[0]; 
return Value(((equal(element(g_8768, 5.0), sun_8765) && less(element(g_8768, 4.0), lo_8766, 1)) && less(element(g_8768, 4.0), hi_8767, 2)));
}
// X 14035
Value f241(Value a2_9308, Value x_9273, Value m3_9275) { 
return add(x_9273, Value((num(a2_9308) * num(m3_9275))));
}
// level_ 19906
double f320(Value a2_10008, Value b_10009, Box* REG_9856) { 
return (truthy(({ const Value t4969 = f374(a2_10008, TX(210), REG_9856); truthy(t4969) ? t4969 : f374(b_10009, TX(210), REG_9856); })) ? 0.0 : 0.012);
}
// function 20205
Value w367(const Call& c) { (void)c;   const Value L3_9925 = c.fn->held_()[0];  Value x2_10205 = c[0]; 
return Value(less(x2_10205, L3_9925, 0));
}
// blend4 20251
Value f420(Value s2_10351, Box* find2_9893, Box* EDGE6_9896, Box* here3_9892, Box* journeys9_9863, Box* JOURNEYS_9857, Box* seed2_9853, Box* N8_9871, Box* chapters_9865, Box* build9_9889) { Globals& G = *now_; 
Value c2_10352 = f417(s2_10351, here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889); double a2_10353 = (num(s2_10351) - num(get(c2_10352, NM(123), SITE(3433)))); double b_10354 = (num(get(c2_10352, NM(75), SITE(3434))) - num(s2_10351)); double E2_10355 = Jmin(num(EDGE6_9896->v), ((a2_10353 + b_10354) / 2.0));
if ((a2_10353 < E2_10355)) {
return listed({get(c2_10352, NM(114), SITE(3435)), get(f388(c2_10352, journeys9_9863, JOURNEYS_9857, seed2_9853), NM(114), SITE(3436)), Value((0.5 - (0.5 * num(({ const Value t5369[] = {Value((a2_10353 / E2_10355))}; call(G.S2_226, undefined, t5369, uint32_t(1)); })))))});
}
if ((b_10354 < E2_10355)) {
return listed({get(c2_10352, NM(114), SITE(3437)), get(f387(c2_10352, journeys9_9863, JOURNEYS_9857, seed2_9853), NM(114), SITE(3438)), Value((0.5 - (0.5 * num(({ const Value t5370[] = {Value((b_10354 / E2_10355))}; call(G.S2_226, undefined, t5370, uint32_t(1)); })))))});
}
return listed({get(c2_10352, NM(114), SITE(3439)), get(c2_10352, NM(114), SITE(3440)), Value(0.0)});
}
Value w420(const Call& c) { (void)c; Box* find2_9893 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* EDGE6_9896 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9892 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9863 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9857 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9853 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9871 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9865 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9889 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f420(c[0], find2_9893, EDGE6_9896, here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889)); }
// tubes 21109
Value f487(Value c2_10780, Value l_10781, Value T5_10782, Value paint4_10783, Value w_10784) { Globals& G = *now_; 
(void)({ const Value t6192 = TX(86); set(c2_10780, NM(172), t6192, SITE(4065)); t6192; });
for (Walk t6193(l_10781); t6193.next();) { const Value t6194 = listOf(t6193.now()); Value a2_10785 = element(t6194, 0.0); Value b_10786 = element(t6194, 1.0); Value x_10787 = element(t6194, 2.0); Value y_10788 = element(t6194, 3.0); Value t_10789 = element(t6194, 4.0); Value col_10790 = element(t6194, 5.0);
{
(void)({ const Value t6196 = (truthy(col_10790) ? ({ const Value t6195[] = {col_10790}; call(T5_10782, undefined, t6195, uint32_t(1)); }) : paint4_10783); set(c2_10780, NM(173), t6196, SITE(4066)); t6196; });
(void)({ const Value t6198 = ({ const Value t6197[] = {t_10789, Value((num(w_10784) * 0.9))}; call(G.max_818, undefined, t6197, uint32_t(2)); }); set(c2_10780, NM(177), t6198, SITE(4067)); t6198; });
(void)({ const Value t6199[] = {c2_10780, listed({listed({a2_10785, b_10786}), listed({x_10787, y_10788})})}; call(G.line2_830, undefined, t6199, uint32_t(2)); });
(void)({ const Value t6200 = c2_10780; invoke(t6200, NM(178), SITE(4068), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// kindOf3 21209
Value f488(Value k_10791, Value rear2_10792) { Globals& G = *now_; if (missing(rear2_10792)) rear2_10792 = TX(2); 
Value id_10793 = add(k_10791, rear2_10792);
Value q2_10794 = ({ const Value t6201 = G.kinds_861; ({ const Value t6202[] = {id_10793}; invoke(t6201, NM(191), SITE(4069), t6202, uint32_t(1)); }); });
if (!truthy(q2_10794)) {
{
Value p_10795 = (truthy(element(G.JOINT_859, k_10791)) ? ({ const Value t6203 = G.JOINT_859; const Value t6204 = element(t6203, k_10791); ({ const Value t6205[] = {({ const Value t6206 = rear2_10792; truthy(t6206) ? t6206 : TX(55); })}; call(t6204, t6203, t6205, uint32_t(1)); }); }) : listed({element(G.CARS_856, k_10791)})); Value nose_10796 = get(element(p_10795, 0.0), NM(561), SITE(4070)); Value back5_10797 = (truthy(element(p_10795, 1.0)) ? ({ Value t6207 = element(get(element(p_10795, 0.0), NM(452), SITE(4071)), 0.0); add(t6207, get(element(p_10795, 1.0), NM(562), SITE(4072))); }) : get(element(p_10795, 0.0), NM(562), SITE(4073)));
(void)({ const Value t6208 = G.kinds_861; ({ const Value t6209[] = {id_10793, (q2_10794 = made(SHAPE(85), {p_10795, Value((num(nose_10796) - num(back5_10797))), Value((num(add(nose_10796, back5_10797)) / 2.0)), ({ const Value t6210 = global(NM(14), SITE(4074)); ({ Arr* t6211 = array(1); spread(t6211, ({ const Value t6212 = p_10795; ({ const Value t6213[] = {Value(function(w489, "", 1, {}, 2))}; invoke(t6212, NM(16), SITE(4075), t6213, uint32_t(1)); }); })); const Value t6211r = invoke(t6210, NM(303), SITE(4076), t6211->a, uint32_t(t6211->n)); keep(t6211); t6211r; }); }), element(p_10795, 0.0)}))}; invoke(t6208, NM(194), SITE(4077), t6209, uint32_t(2)); }); });
}
}
return q2_10794;
}
// bodies 23322
Value f527(Value T5_11123, Value o_11124, Value out10_11125) { Globals& G = *now_; if (missing(out10_11125)) out10_11125 = Value(array()); 
(void)({ const double t7031 = 0.0; set(out10_11125, NM(54), Value(t7031), SITE(4799)); t7031; });
Value g_11126 = get(o_11124, NM(638), SITE(4800)); Value p_11127 = ({ const Value t7032[] = {o_11124}; call(G.partsOf_946, undefined, t7032, uint32_t(1)); }); double y_11128 = (-(num(({ const Value t7033 = get(T5_11123, NM(4), SITE(4801)); ({ const Value t7034[] = {get(o_11124, NM(77), SITE(4802)), get(o_11124, NM(53), SITE(4803)), get(o_11124, NM(139), SITE(4804))}; invoke(t7033, NM(133), SITE(4805), t7034, uint32_t(3)); }); })) - 30.0)); Value w_11129 = ({ const Value t7035[] = {o_11124}; call(G.halfOf_957, undefined, t7035, uint32_t(1)); });
if (!truthy(p_11127)) {
{
(void)({ const Value t7036 = out10_11125; ({ const Value t7037[] = {made(SHAPE(93), {get(o_11124, NM(77), SITE(4806)), Value(y_11128), (truthy(g_11126) ? get(g_11126, NM(632), SITE(4807)) : Value(0.0)), Value((num(get(o_11124, NM(58), SITE(4808))) / 2.0)), w_11129})}; invoke(t7036, NM(2), SITE(4809), t7037, uint32_t(1)); }); });
return out10_11125;
}
}
Value mid5_11130 = (less(lengthOf(p_11127, SITE(4815)), Value(1.0), 1) ? Value((({ Value t7040 = ({ Value t7039 = ({ Value t7038 = get(element(p_11127, 0.0), NM(53), SITE(4810)); add(t7038, Value((num(get(element(p_11127, 0.0), NM(58), SITE(4811))) / 2.0))); }); add(t7039, get(element(p_11127, 1.0), NM(53), SITE(4812))); }); (num(t7040) - (num(get(element(p_11127, 1.0), NM(58), SITE(4813))) / 2.0)); }) / 2.0)) : get(element(p_11127, 0.0), NM(53), SITE(4814)));
(void)({ const Value t7041 = p_11127; ({ const Value t7042[] = {Value(function(w528, "", 2, {out10_11125, o_11124, mid5_11130, Value(y_11128), g_11126, w_11129}, 2))}; invoke(t7041, NM(21), SITE(4816), t7042, uint32_t(1)); }); });
return out10_11125;
}
// t 25782
Value f538(Value q2_11221, Value mixc17_11186, Value L3_11187, Value air_11195) { 
return ({ const Value t7376[] = {({ const Value t7377 = L3_11187; ({ const Value t7378[] = {q2_11221}; invoke(t7377, NM(282), SITE(5116), t7378, uint32_t(1)); }); }), get(L3_11187, NM(352), SITE(5117)), air_11195}; call(mixc17_11186, undefined, t7376, uint32_t(3)); });
}
// poly 31962
Value w857(const Call& c) { (void)c; Value self = c.self;  const Value c2_13087 = c.fn->held_()[0]; const Value css12_13089 = c.fn->held_()[1]; const Value ink_13085 = c.fn->held_()[2];  Value p_13112 = c[0]; Value fill_13113 = c[1]; Value t13503 = c[2]; if (t13503.undef()) t13503 = Value(true); Value stroke_13114 = t13503; Value t13504 = c[3]; if (t13504.undef()) t13504 = Value(1.0); Value al_13115 = t13504; 
(void)({ const Value t13505 = c2_13087; invoke(t13505, NM(174), SITE(8768), nullptr, uint32_t(0)); });
(void)({ const Value t13506 = p_13112; ({ const Value t13507[] = {Value(function(w858, "", 2, {c2_13087, self}, 2))}; invoke(t13506, NM(21), SITE(8769), t13507, uint32_t(1)); }); });
(void)({ const Value t13508 = c2_13087; invoke(t13508, NM(179), SITE(8770), nullptr, uint32_t(0)); });
if (truthy(fill_13113)) {
{
(void)({ const Value t13510 = ({ const Value t13509[] = {fill_13113, al_13115}; call(css12_13089, undefined, t13509, uint32_t(2)); }); set(c2_13087, NM(25), t13510, SITE(8771)); t13510; });
(void)({ const Value t13511 = c2_13087; invoke(t13511, NM(176), SITE(8772), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_13114)) {
{
(void)({ const Value t13512 = ink_13085; set(c2_13087, NM(173), t13512, SITE(8773)); t13512; });
(void)({ const double t13513 = 1.0; set(c2_13087, NM(177), Value(t13513), SITE(8774)); t13513; });
(void)({ const Value t13514 = c2_13087; invoke(t13514, NM(178), SITE(8775), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// filler 32609
Value f879(Value K_13229, Value i_13230, Value me_13231, Value s2_13232, Value len2_13233, Value ahead3_13234) { Globals& G = *now_; if (missing(ahead3_13234)) ahead3_13234 = Value(false); 
if ((!truthy(me_13231) || (!equal(get(me_13231, NM(538), SITE(8976)), TX(696)) && !truthy(({ const bool t13815 = equal(get(me_13231, NM(538), SITE(8977)), TX(697)); !t13815 ? Value(t13815) : get(me_13231, NM(212), SITE(8978)); }))))) {
return null;
}
const Value t13816 = K_13229; needObject(t13816); Value c2_13235 = get(t13816, NM(154), SITE(8979)); double z_13236 = 17.35; const Value t13818 = listOf(({ const Value t13817[] = {len2_13233}; call(G.capOf_1256, undefined, t13817, uint32_t(1)); })); Value x_13237 = element(t13818, 0.0); Value near13_13238 = element(t13818, 1.0); double px3_13239 = ({ Value t13820 = ({ const Value t13819[] = {i_13230, get(me_13231, NM(914), SITE(8980))}; call(G.dockAt_780, undefined, t13819, uint32_t(2)); }); (num(t13820) - num(get(i_13230, NM(77), SITE(8981)))); });
return listed({Value(z_13236), Value(function(w880, "", 0, {K_13229, Value(z_13236), i_13230, s2_13232, x_13237, Value(px3_13239), ahead3_13234, near13_13238, c2_13235, me_13231}, 2))});
}
// function 34075
Value w1089(const Call& c) { (void)c;   const Value S37_13846 = c.fn->held_()[0];  Value a2_13852 = c[0]; Value i_13853 = c[1]; 
return ({ const Value t16521 = a2_13852; ({ const Value t16522[] = {Value(({ Value t16523 = add(get(S37_13846, NM(7), SITE(10703)), Value(1.2)); (num(t16523) - (num(i_13853) * 0.8)); })), get(S37_13846, NM(133), SITE(10704))}; invoke(t16521, NM(945), SITE(10705), t16522, uint32_t(2)); }); });
}
// function 34268
Value w1118(const Call& c) { (void)c;   const Value S37_13915 = c.fn->held_()[0];   
return ({ const Value t16954 = S37_13915; ({ const Value t16955[] = {({ const Value t16956 = S37_13915; ({ const Value t16957[] = {TX(732), TX(722), TX(39), TX(714)}; invoke(t16956, NM(946), SITE(10991), t16957, uint32_t(4)); }); }), TX(12)}; invoke(t16954, NM(947), SITE(10992), t16955, uint32_t(2)); }); });
}
// function 35755
Value w1293(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_14311 = c.fn->held_()[0]; const Value k_14314 = c.fn->held_()[1]; const Value T5_14313 = c.fn->held_()[2];  Value i_14316 = c[0]; 
return ({ const Value t20022 = S37_14311; ({ const Value t20023[] = {k_14314, null, made(SHAPE(211), {({ Value t20024 = add(get(T5_14313, NM(7), SITE(13051)), Value(2.4)); add(t20024, Value((num(i_14316) * 0.5))); }), Value(({ double t20025 = (G.TZ_1259 - 0.5); (t20025 + (num(i_14316) * 0.12)); })), Value((equal(k_14314, TX(1053)) ? 0.8 : 0.85))})}; invoke(t20022, NM(948), SITE(13052), t20023, uint32_t(3)); }); });
}
// R4 36381
Value f1370(Value id_14543, double r_14544, Value o_14545, Value f3_14546, Value P15_14535) { 
return f1369(id_14543, r_14544, ({ Obj* t21351 = object(2); t21351->put(NM(53), TX(41)); copyInto(t21351, o_14545); Value{t21351}; }), f3_14546, P15_14535);
}
// function 36646
static Sleeper g1397(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14627 = c[0]; 
Value l_14628 = ({ const Value t21998[] = {S37_14627, listed({TX(1000), TX(765)}), Value(3.0)}; call(G.group3_1301, undefined, t21998, uint32_t(3)); });
(void)(co_await Each{({ const Value t21999 = S37_14627; ({ Arr* t22000 = array(1); spread(t22000, ({ const Value t22001 = l_14628; ({ const Value t22002[] = {Value(function(w1398, "", 2, {S37_14627}, 2))}; invoke(t22001, NM(16), SITE(14314), t22002, uint32_t(1)); }); })); const Value t22000r = invoke(t21999, NM(285), SITE(14315), t22000->a, uint32_t(t22000->n)); keep(t22000); t22000r; }); })});
{ double r_14632 = 0.0;
for (; (r_14632 < 4.0); (r_14632 = (r_14632 + 1.0))) {
{
Value at15_14633 = ({ Value t22006 = get(S37_14627, NM(7), SITE(14316)); add(t22006, ({ const Value t22004 = S37_14627; ({ const Value t22005[] = {Value((-2.2)), Value(2.2)}; invoke(t22004, NM(140), SITE(14317), t22005, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t22007 = S37_14627; ({ Arr* t22008 = array(1); spread(t22008, ({ const Value t22009 = l_14628; ({ const Value t22010[] = {Value(function(w1399, "", 2, {S37_14627, at15_14633}, 2))}; invoke(t22009, NM(16), SITE(14318), t22010, uint32_t(1)); }); })); const Value t22008r = invoke(t22007, NM(285), SITE(14319), t22008->a, uint32_t(t22008->n)); keep(t22008); t22008r; }); })});
if (truthy(({ const Value t22011 = S37_14627; ({ const Value t22012[] = {Value(0.5)}; invoke(t22011, NM(236), SITE(14320), t22012, uint32_t(1)); }); }))) {
(void)({ const Value t22013 = S37_14627; ({ const Value t22014[] = {TX(1014), Value((-21.0)), element(l_14628, Jmod(r_14632, 3.0))}; invoke(t22013, NM(930), SITE(14321), t22014, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t22015 = S37_14627; ({ const Value t22016[] = {({ const Value t22017 = element(l_14628, Jmod(r_14632, 3.0)); ({ const Value t22018[] = {TX(836), Value(1.4)}; invoke(t22017, NM(949), SITE(14322), t22018, uint32_t(2)); }); }), ({ const Value t22019 = element(l_14628, Jmod((r_14632 + 1.0), 3.0)); ({ const Value t22020[] = {TX(776), Value(1.4)}; invoke(t22019, NM(949), SITE(14323), t22020, uint32_t(2)); }); })}; invoke(t22015, NM(285), SITE(14324), t22016, uint32_t(2)); }); })});
}
} }
Value m3_14629 = ({ const Value t22021 = S37_14627; ({ const Value t22022[] = {TX(943), TX(12)}; invoke(t22021, NM(947), SITE(14325), t22022, uint32_t(2)); }); });
(void)({ const Value t22023 = ({ 0.0; undefined; }); set(m3_14629, NM(57), t22023, SITE(14326)); t22023; });
(void)(co_await Each{({ const Value t22024 = m3_14629; ({ const Value t22025[] = {Value((num(get(S37_14627, NM(7), SITE(14327))) - 4.0)), get(S37_14627, NM(133), SITE(14328)), G.slow2_1299}; invoke(t22024, NM(945), SITE(14329), t22025, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22026 = m3_14629; ({ const Value t22027[] = {TX(1015), Value(1.8)}; invoke(t22026, NM(949), SITE(14330), t22027, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22028 = S37_14627; ({ Arr* t22029 = array(2); t22029->push(({ const Value t22030 = m3_14629; ({ const Value t22031[] = {Value((-1.0)), G.slow2_1299}; invoke(t22030, NM(951), SITE(14331), t22031, uint32_t(2)); }); })); spread(t22029, ({ const Value t22032 = l_14628; ({ const Value t22033[] = {Value(function(w1400, "", 1, {}, 2))}; invoke(t22032, NM(16), SITE(14332), t22033, uint32_t(1)); }); })); const Value t22029r = invoke(t22028, NM(285), SITE(14333), t22029->a, uint32_t(t22029->n)); keep(t22029); t22029r; }); })});
co_return undefined;
}
Value w1397(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1397(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38244
Value w1448(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_14820 = c.fn->held_()[0];  Value a2_14825 = c[0]; Value i_14826 = c[1]; 
return ({ const Value t23153 = a2_14825; ({ const Value t23154[] = {Value(({ double t23155 = (num(get(S37_14820, NM(7), SITE(15068))) - 2.4); (t23155 + (num(i_14826) * 0.6)); })), get(S37_14820, NM(133), SITE(15069)), G.slow3_1317}; invoke(t23153, NM(945), SITE(15070), t23154, uint32_t(3)); }); });
}
// ahead 38730
Value w1523(const Call& c) { Globals& G = *now_; (void)c;     Value L3_15050 = c[0]; Value a2_15051 = c[1]; Value X_15052 = c[2]; Value Z6_15053 = c[3]; Value step4_15054 = c[4]; Value t24041 = c[5]; if (t24041.undef()) t24041 = Value(object()); const Value t24042 = t24041; needObject(t24042); Value t24043 = get(t24042, NM(359), SITE(15681)); if (t24043.undef()) t24043 = Value(1.0); Value thin2_15055 = t24043; Value t24044 = get(t24042, NM(886), SITE(15682)); if (t24044.undef()) t24044 = Value(false); Value door4_15056 = t24044; Value t24045 = get(t24042, NM(1010), SITE(15683)); if (t24045.undef()) t24045 = Value(false); Value ghost2_15057 = t24045; 
double dx_15058 = (num(X_15052) - num(get(a2_15051, NM(7), SITE(15684)))); double dz_15059 = (num(Z6_15053) - num(get(a2_15051, NM(133), SITE(15685)))); Value D10_15060 = ({ const Value t24047 = ({ const Value t24046[] = {Value(dx_15058), Value(dz_15059)}; call(G.hypot4_1327, undefined, t24046, uint32_t(2)); }); truthy(t24047) ? t24047 : Value(0.000001); }); double ux_15061 = (dx_15058 / num(D10_15060)); double uz_15062 = (dz_15059 / num(D10_15060)); const Value t24049 = listOf(({ const Value t24048 = f1507(a2_15051); truthy(t24048) ? t24048 : listed({Value(0.2), Value(0.15)}); })); Value w_15063 = element(t24049, 0.0); Value d_15064 = element(t24049, 1.0); Value near13_15065 = Value(array()); bool rest5_15066 = equal(({ Value t24051; t24051 = ({ const Value t24052 = get(L3_15050, NM(956), SITE(15686)); if (t24052.none()) goto L24050; get(t24052, NM(56), SITE(15687)); }); L24050: t24051; }), TX(41));
if (!truthy(ghost2_15057)) {
for (Walk t24053(f1519(L3_15050)); t24053.next();) { Value b_15076 = t24053.now();
{
Value o_15077 = get(b_15076, NM(120), SITE(15688));
if (truthy(({ const bool t24057 = equal(o_15077, a2_15051); t24057 ? Value(t24057) : ({ const Value t24056 = ({ const Value t24055 = get(o_15077, NM(984), SITE(15689)); !truthy(t24055) ? t24055 : Value(({ Value t24054 = get(o_15077, NM(984), SITE(15690)); equal(t24054, get(a2_15051, NM(984), SITE(15691))); })); }); !truthy(t24056) ? t24056 : Value(!truthy(get(a2_15051, NM(950), SITE(15692)))); }); }))) {
continue;
}
Value mine5_15078 = ({ const Value t24058[] = {a2_15051, o_15077}; call(G.own4_1336, undefined, t24058, uint32_t(2)); });
if (truthy(({ const Value t24070 = ({ const Value t24067 = ({ const Value t24065 = ({ const Value t24063 = ({ const Value t24059 = mine5_15078; !truthy(t24059) ? t24059 : get(o_15077, NM(963), SITE(15693)); }); !truthy(t24063) ? t24063 : ({ const Value t24062 = ({ const Value t24060 = G.WHEELS2_1332; ({ const Value t24061[] = {get(o_15077, NM(963), SITE(15694))}; invoke(t24060, NM(57), SITE(15695), t24061, uint32_t(1)); }); }); truthy(t24062) ? t24062 : get(o_15077, NM(998), SITE(15696)); }); }); truthy(t24065) ? t24065 : Value((({ Value t24064 = get(o_15077, NM(7), SITE(15697)); (num(t24064) - num(get(a2_15051, NM(7), SITE(15698)))); }) > 3.0)); }); truthy(t24067) ? t24067 : Value((({ Value t24066 = get(a2_15051, NM(7), SITE(15699)); (num(t24066) - num(get(o_15077, NM(7), SITE(15700)))); }) > 3.0)); }); truthy(t24070) ? t24070 : Value(less(({ const Value t24068[] = {Value(({ Value t24069 = get(o_15077, NM(133), SITE(15701)); (num(t24069) - num(get(a2_15051, NM(133), SITE(15702)))); }))}; call(G.abs6_1324, undefined, t24068, uint32_t(1)); }), Value(2.2), 1)); }))) {
continue;
}
double W9_15079 = (num(({ Value t24071 = add(w_15063, get(b_15076, NM(4), SITE(15703))); add(t24071, Value((truthy(mine5_15078) ? 0.02 : G.AIR4_1335))); })) * num(thin2_15055)); double G17_15080 = (num(({ Value t24072 = add(d_15064, get(b_15076, NM(232), SITE(15704))); add(t24072, Value((truthy(mine5_15078) ? 0.03 : G.AIR4_1335))); })) * num(thin2_15055));
if (truthy(({ const Value t24073 = mine5_15078; !truthy(t24073) ? t24073 : Value(!truthy(get(o_15077, NM(963), SITE(15705)))); }))) {
{
(void)(W9_15079 = (W9_15079 * 0.86));
(void)(G17_15080 = (G17_15080 * 0.86));
}
}
Value goal_15081 = ({ const Value t24074[] = {X_15052, Z6_15053, b_15076, get(o_15077, NM(7), SITE(15706)), get(o_15077, NM(133), SITE(15707)), Value(W9_15079), Value(G17_15080)}; call(G.deep_1337, undefined, t24074, uint32_t(7)); });
if (less(goal_15081, Value(1.05), 0)) {
{
double k_15084 = std::sqrt((num(goal_15081) / 1.08));
if ((k_15084 < 0.25)) {
continue;
}
(void)(W9_15079 = (W9_15079 * k_15084));
(void)(G17_15080 = (G17_15080 * k_15084));
}
}
Value now4_15082 = ({ const Value t24075[] = {get(a2_15051, NM(7), SITE(15708)), get(a2_15051, NM(133), SITE(15709)), b_15076, get(o_15077, NM(7), SITE(15710)), get(o_15077, NM(133), SITE(15711)), Value(W9_15079), Value(G17_15080)}; call(G.deep_1337, undefined, t24075, uint32_t(7)); });
Value v2_15083 = (truthy(({ const bool t24077 = ({ Value t24076 = get(o_15077, NM(136), SITE(15713)); equal(t24076, ({ 0.0; undefined; })); }); t24077 ? Value(t24077) : get(o_15077, NM(963), SITE(15714)); })) ? null : get(o_15077, NM(1011), SITE(15712)));
(void)({ const Value t24078 = near13_15065; ({ const Value t24079[] = {listed({get(o_15077, NM(7), SITE(15715)), get(o_15077, NM(133), SITE(15716)), Value(W9_15079), Value(G17_15080), now4_15082, v2_15083})}; invoke(t24078, NM(2), SITE(15717), t24079, uint32_t(1)); }); });
}
}
}
for (Walk t24080(({ const Value t24081 = L3_15050; invoke(t24081, NM(1008), SITE(15718), nullptr, uint32_t(0)); })); t24080.next();) { Value s2_15085 = t24080.now();
{
if ((({ Value t24084 = ({ const Value t24082[] = {Value(({ Value t24083 = get(s2_15085, NM(7), SITE(15719)); (num(t24083) - num(get(a2_15051, NM(7), SITE(15720)))); }))}; call(G.abs6_1324, undefined, t24082, uint32_t(1)); }); less(t24084, add(Value(3.0), get(s2_15085, NM(4), SITE(15721))), 1); }) || ({ Value t24087 = ({ const Value t24085[] = {Value(({ Value t24086 = get(s2_15085, NM(133), SITE(15722)); (num(t24086) - num(get(a2_15051, NM(133), SITE(15723)))); }))}; call(G.abs6_1324, undefined, t24085, uint32_t(1)); }); less(t24087, add(Value(2.5), get(s2_15085, NM(232), SITE(15724))), 1); }))) {
continue;
}
Value W9_15086 = ({ Value t24088 = get(s2_15085, NM(4), SITE(15725)); add(t24088, Value(((num(w_15063) * 0.85) * num(thin2_15055)))); }); Value G17_15087 = ({ Value t24089 = get(s2_15085, NM(232), SITE(15726)); add(t24089, Value(((num(d_15064) * 0.85) * num(thin2_15055)))); });
if (truthy(({ const bool t24090 = equal(get(s2_15085, NM(64), SITE(15727)), TX(700)); t24090 ? Value(t24090) : door4_15056; }))) {
{
if (truthy(door4_15056)) {
continue;
}
}
}
if ((less(({ const Value t24091[] = {Value((num(X_15052) - num(get(s2_15085, NM(7), SITE(15728)))))}; call(G.abs6_1324, undefined, t24091, uint32_t(1)); }), W9_15086, 0) && less(({ const Value t24092[] = {Value((num(Z6_15053) - num(get(s2_15085, NM(133), SITE(15729)))))}; call(G.abs6_1324, undefined, t24092, uint32_t(1)); }), G17_15087, 0))) {
{
if (!equal(get(s2_15085, NM(64), SITE(15730)), TX(700))) {
continue;
}
}
}
(void)({ const Value t24093 = near13_15065; ({ const Value t24094[] = {listed({get(s2_15085, NM(7), SITE(15731)), get(s2_15085, NM(133), SITE(15732)), W9_15086, G17_15087, Value(0.0), null, Value(((less(({ const Value t24095[] = {Value(({ Value t24096 = get(a2_15051, NM(7), SITE(15733)); (num(t24096) - num(get(s2_15085, NM(7), SITE(15734)))); }))}; call(G.abs6_1324, undefined, t24095, uint32_t(1)); }), W9_15086, 0) && less(({ const Value t24097[] = {Value(({ Value t24098 = get(a2_15051, NM(133), SITE(15735)); (num(t24098) - num(get(s2_15085, NM(133), SITE(15736)))); }))}; call(G.abs6_1324, undefined, t24097, uint32_t(1)); }), G17_15087, 0)) ? 2.0 : 1.0))})}; invoke(t24093, NM(2), SITE(15737), t24094, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(near13_15065, SITE(15738)))) {
{
(void)({ const double t24099 = 0.0; set(a2_15051, NM(109), Value(t24099), SITE(15739)); t24099; });
return listed({Value(ux_15061), Value(uz_15062), Value(0.0)});
}
}

Value v_15068 = ({ const Value t24100 = get(step4_15054, NM(182), SITE(15740)); truthy(t24100) ? t24100 : Value(1.2); }); double lo_15069 = (rest5_15066 ? 9.6 : 9.7); Value hi_15070 = ({ const Value t24101[] = {Value((rest5_15066 ? 28.0 : 24.32)), get(a2_15051, NM(133), SITE(15741)), Z6_15053}; call(G.max7_1326, undefined, t24101, uint32_t(3)); }); Value last4_15071 = ({ const Value t24102 = get(a2_15051, NM(109), SITE(15742)); truthy(t24102) ? t24102 : Value(0.0); }); Value order3_15072 = (truthy(last4_15071) ? ({ Arr* t24103 = array(3); t24103->push(Value(0.0)); spread(t24103, ({ const Value t24104 = G.TRY_1340; ({ const Value t24105[] = {Value(function(w1525, "", 1, {last4_15071}, 2))}; invoke(t24104, NM(52), SITE(15743), t24105, uint32_t(1)); }); })); spread(t24103, ({ const Value t24106 = G.TRY_1340; ({ const Value t24107[] = {Value(function(w1526, "", 1, {last4_15071}, 2))}; invoke(t24106, NM(52), SITE(15744), t24107, uint32_t(1)); }); })); Value{t24103}; }) : G.TRY_1340);
Value R4_15074 = ({ const bool t24111 = (!rest5_15066 && !truthy(door4_15056)); !t24111 ? Value(t24111) : ({ Value t24109; t24109 = ({ const Value t24110 = get(L3_15050, NM(956), SITE(15745)); if (t24110.none()) goto L24108; get(t24110, NM(435), SITE(15746)); }); L24108: t24109; }); });
for (Walk t24112(order3_15072); t24112.next();) { Value q2_15103 = t24112.now();
{
Value c2_15104 = ({ const Value t24113[] = {q2_15103}; call(G.cos7_1329, undefined, t24113, uint32_t(1)); }); double s2_15105 = (-num(({ const Value t24114[] = {q2_15103}; call(G.sin7_1328, undefined, t24114, uint32_t(1)); }))); double vx_15106 = ((ux_15061 * num(c2_15104)) - (uz_15062 * s2_15105)); double vz_15107 = ((ux_15061 * s2_15105) + (uz_15062 * num(c2_15104)));
bool ok2_15108 = true;
for (Walk t24115(G.FAR4_1341); t24115.next();) { Value f3_15109 = t24115.now();
{
Value r_15110 = ({ const Value t24116[] = {f3_15109, D10_15060}; call(G.min7_1325, undefined, t24116, uint32_t(2)); });
if (truthy(({ const Value t24117 = q2_15103; !truthy(t24117) ? t24117 : Value(less(f3_15109, Value(0.8), 1)); }))) {
break;
}
Value px3_15111 = ({ Value t24118 = get(a2_15051, NM(7), SITE(15747)); add(t24118, Value((vx_15106 * num(r_15110)))); }); Value pz_15112 = ({ Value t24119 = get(a2_15051, NM(133), SITE(15748)); add(t24119, Value((vz_15107 * num(r_15110)))); });
if (truthy(({ const Value t24122 = ({ const Value t24121 = f1528(px3_15111, pz_15112, R4_15074, L3_15050); !truthy(t24121) ? t24121 : Value(!truthy(({ Value t24120 = get(a2_15051, NM(7), SITE(15749)); f1528(t24120, get(a2_15051, NM(133), SITE(15750)), R4_15074, L3_15050); }))); }); !truthy(t24122) ? t24122 : Value(!truthy(f1528(X_15052, Z6_15053, R4_15074, L3_15050))); }))) {
{
(void)(ok2_15108 = false);
break;
}
}
if ((((less(pz_15112, Value(lo_15069), 0) && less(pz_15112, get(a2_15051, NM(133), SITE(15751)), 0)) || (less(pz_15112, hi_15070, 1) && less(pz_15112, get(a2_15051, NM(133), SITE(15752)), 1))) || !f1524(px3_15111, pz_15112, (num(r_15110) / num(v_15068)), near13_15065, a2_15051))) {
{
(void)(ok2_15108 = false);
break;
}
}
if (truthy(({ const Value t24126 = ({ const Value t24125 = ({ const bool t24123 = !truthy(q2_15103); !t24123 ? Value(t24123) : f1527(px3_15111, pz_15112, L3_15050, w_15063, d_15064); }); !truthy(t24125) ? t24125 : Value(!truthy(({ Value t24124 = get(a2_15051, NM(7), SITE(15753)); f1527(t24124, get(a2_15051, NM(133), SITE(15754)), L3_15050, w_15063, d_15064); }))); }); !truthy(t24126) ? t24126 : Value(!truthy(f1527(X_15052, Z6_15053, L3_15050, w_15063, d_15064))); }))) {
{
(void)(ok2_15108 = false);
break;
}
}
if (truthy(({ const Value t24136 = q2_15103; !truthy(t24136) ? t24136 : ({ const Value t24135 = ({ const Value t24131 = ({ const Value t24127 = L3_15050; ({ const Value t24128[] = {px3_15111, pz_15112, get(a2_15051, NM(7), SITE(15755)), get(a2_15051, NM(133), SITE(15756))}; invoke(t24127, NM(968), SITE(15757), t24128, uint32_t(4)); }); }); truthy(t24131) ? t24131 : ({ const Value t24129 = L3_15050; ({ const Value t24130[] = {px3_15111, pz_15112}; invoke(t24129, NM(1009), SITE(15758), t24130, uint32_t(2)); }); }); }); truthy(t24135) ? t24135 : ({ const Value t24134 = ({ const Value t24132[] = {L3_15050, px3_15111, pz_15112}; call(G.ours_1339, undefined, t24132, uint32_t(3)); }); !truthy(t24134) ? t24134 : Value(!truthy(({ const Value t24133[] = {L3_15050, get(a2_15051, NM(7), SITE(15759)), get(a2_15051, NM(133), SITE(15760))}; call(G.ours_1339, undefined, t24133, uint32_t(3)); }))); }); }); }))) {
{
(void)(ok2_15108 = false);
break;
}
}
if (equal(r_15110, D10_15060)) {
break;
}
}
}
if (ok2_15108) {
{
(void)({ const Value t24140 = (truthy(q2_15103) ? Value(Jsign(num(q2_15103))) : (truthy(({ const Value t24139 = last4_15071; !truthy(t24139) ? t24139 : ({ const Value t24137 = near13_15065; ({ const Value t24138[] = {Value(function(w1529, "", 1, {a2_15051}, 2))}; invoke(t24137, NM(55), SITE(15761), t24138, uint32_t(1)); }); }); })) ? last4_15071 : Value(0.0))); set(a2_15051, NM(109), t24140, SITE(15762)); t24140; });
return listed({Value(vx_15106), Value(vz_15107), q2_15103});
}
}
}
}
return null;
}
// tip 43700
Value f1615(Value c2_15881, Value q2_15882, Value A3_15883, Value tone3_15884, bool fine_15885) { Globals& G = *now_; 
Value g_15886 = ({ const Value t25926 = c2_15881; ({ const Value t25927[] = {({ Value t25929 = get(q2_15882, NM(1080), SITE(17098)); add(t25929, Value(({ Value t25928 = get(q2_15882, NM(1082), SITE(17099)); (num(t25928) * num(get(q2_15882, NM(654), SITE(17100)))); }))); }), ({ Value t25931 = get(q2_15882, NM(1081), SITE(17101)); add(t25931, Value(({ Value t25930 = get(q2_15882, NM(1083), SITE(17102)); (num(t25930) * num(get(q2_15882, NM(654), SITE(17103)))); }))); }), ({ Value t25933 = get(q2_15882, NM(1080), SITE(17104)); add(t25933, Value(({ Value t25932 = get(q2_15882, NM(1082), SITE(17105)); (num(t25932) * num(get(q2_15882, NM(1084), SITE(17106)))); }))); }), ({ Value t25935 = get(q2_15882, NM(1081), SITE(17107)); add(t25935, Value(({ Value t25934 = get(q2_15882, NM(1083), SITE(17108)); (num(t25934) * num(get(q2_15882, NM(1084), SITE(17109)))); }))); })}; invoke(t25926, NM(280), SITE(17110), t25927, uint32_t(4)); }); }); double w_15887 = ({ Value t25936 = get(q2_15882, NM(238), SITE(17111)); (num(t25936) - num(get(q2_15882, NM(237), SITE(17112)))); });
(void)({ const Value t25937 = c2_15881; invoke(t25937, NM(31), SITE(17113), nullptr, uint32_t(0)); });
(void)({ const Value t25938 = A3_15883; set(c2_15881, NM(45), t25938, SITE(17114)); t25938; });
(void)({ const Value t25940 = ({ const Value t25939[] = {g_15886, get(G.METAL_1465, NM(1085), SITE(17115)), tone3_15884}; call(G.round4_1466, undefined, t25939, uint32_t(3)); }); set(c2_15881, NM(25), t25940, SITE(17116)); t25940; });
(void)({ const Value t25941 = c2_15881; ({ const Value t25942[] = {get(q2_15882, NM(236), SITE(17117))}; invoke(t25941, NM(176), SITE(17118), t25942, uint32_t(1)); }); });
(void)({ const Value t25943 = c2_15881; ({ const Value t25944[] = {get(q2_15882, NM(236), SITE(17119))}; invoke(t25943, NM(305), SITE(17120), t25944, uint32_t(1)); }); });
Value s2_15888 = ({ const Value t25945 = c2_15881; ({ const Value t25946[] = {get(q2_15882, NM(237), SITE(17121)), Value(0.0), get(q2_15882, NM(238), SITE(17122)), Value(0.0)}; invoke(t25945, NM(280), SITE(17123), t25946, uint32_t(4)); }); });
(void)({ const Value t25947 = s2_15888; ({ const Value t25948[] = {Value(0.0), TX(1429)}; invoke(t25947, NM(43), SITE(17124), t25948, uint32_t(2)); }); });
(void)({ const Value t25949 = s2_15888; ({ const Value t25950[] = {Value(0.45), TX(1430)}; invoke(t25949, NM(43), SITE(17125), t25950, uint32_t(2)); }); });
(void)({ const Value t25951 = s2_15888; ({ const Value t25952[] = {Value(1.0), TX(1431)}; invoke(t25951, NM(43), SITE(17126), t25952, uint32_t(2)); }); });
(void)({ const Value t25953 = s2_15888; set(c2_15881, NM(25), t25953, SITE(17127)); t25953; });
(void)({ const Value t25954 = c2_15881; ({ const Value t25955[] = {Value((num(get(q2_15882, NM(237), SITE(17128))) - 1.0)), Value((num(get(q2_15882, NM(1081), SITE(17129))) - 20.0)), Value((w_15887 + 2.0)), Value(40.0)}; invoke(t25954, NM(44), SITE(17130), t25955, uint32_t(4)); }); });
if (fine_15885) {
{
double h4_15889 = ({ Value t25956 = get(q2_15882, NM(654), SITE(17131)); (num(t25956) - num(get(q2_15882, NM(1084), SITE(17132)))); }); double e_15890 = Jmin(1.5, (w_15887 * 0.16)); Value y_15891 = ({ Value t25960 = get(q2_15882, NM(1081), SITE(17133)); add(t25960, Value(({ double t25959 = ({ Value t25957 = get(q2_15882, NM(237), SITE(17134)); (num(t25957) - num(get(q2_15882, NM(1080), SITE(17135)))); }); (t25959 * ({ double t25958 = (-num(get(q2_15882, NM(1082), SITE(17136)))); (t25958 / num(get(q2_15882, NM(1083), SITE(17137)))); })); }))); });
(void)({ const Value t25962 = ({ const Value t25961[] = {TX(1432)}; call(tone3_15884, undefined, t25961, uint32_t(1)); }); set(c2_15881, NM(25), t25962, SITE(17138)); t25962; });
(void)({ const Value t25963 = c2_15881; invoke(t25963, NM(174), SITE(17139), nullptr, uint32_t(0)); });
(void)({ const Value t25964 = c2_15881; ({ const Value t25965[] = {add(get(q2_15882, NM(237), SITE(17140)), Value((e_15890 * 0.45))), y_15891, Value((e_15890 * 0.62)), Value((h4_15889 * 0.36)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t25964, NM(175), SITE(17141), t25965, uint32_t(7)); }); });
(void)({ const Value t25966 = c2_15881; invoke(t25966, NM(176), SITE(17142), nullptr, uint32_t(0)); });
(void)({ const Value t25967 = TX(1433); set(c2_15881, NM(25), t25967, SITE(17143)); t25967; });
(void)({ const Value t25968 = c2_15881; ({ const Value t25969[] = {add(get(q2_15882, NM(237), SITE(17144)), Value((e_15890 * 1.35))), Value((num(y_15891) - h4_15889)), Value(0.35), Value((2.0 * h4_15889))}; invoke(t25968, NM(44), SITE(17145), t25969, uint32_t(4)); }); });
}
}
(void)({ const Value t25970 = c2_15881; invoke(t25970, NM(38), SITE(17146), nullptr, uint32_t(0)); });
return undefined;
}
// grad 47476
Value f1727(Value S37_16633, Value R4_16634, Value ctx_16340, Value tone3_16358) { 
Value g_16635 = ({ const Value t27991 = ctx_16340; ({ const Value t27992[] = {Value(0.0), R4_16634, Value(0.0), Value((-num(R4_16634)))}; invoke(t27991, NM(280), SITE(18664), t27992, uint32_t(4)); }); });
(void)({ const Value t27993 = S37_16633; ({ const Value t27994[] = {Value(function(w1728, "", 2, {g_16635, S37_16633, tone3_16358}, 2))}; invoke(t27993, NM(21), SITE(18665), t27994, uint32_t(1)); }); });
return g_16635;
}
// still12 50217
double f1780(Value X_17438, Value z_17439, Value kind3_17440, Value calm2_17422, Value stay_17412) { Globals& G = *now_; 
double k_17441 = 1.0;
for (Walk t29654(calm2_17422); t29654.next();) { const Value t29655 = listOf(t29654.now()); Value x_17442 = element(t29655, 0.0); Value half5_17443 = element(t29655, 1.0); Value Z6_17444 = element(t29655, 2.0); Value on13_17445 = element(t29655, 3.0);
(void)(k_17441 = ({ double t29660 = k_17441; (t29660 * (1.0 - ({ double t29659 = ({ double t29657 = (num(on13_17445) * ((equal(kind3_17440, TX(1654)) && !truthy(({ const Value t29656 = stay_17412; !truthy(t29656) ? t29656 : Value(less(z_17439, Value((num(Z6_17444) * 0.5)), 0)); }))) ? 0.45 : 0.92)); (t29657 * std::exp((-Jpow(((num(X_17438) - num(x_17442)) / num(half5_17443)), 4.0)))); }); (t29659 * num((truthy(stay_17412) ? Value(1.0) : ({ const Value t29658[] = {z_17439, Value((num(Z6_17444) * 0.22)), Value((num(Z6_17444) * 0.42))}; call(G.ease_227, undefined, t29658, uint32_t(3)); })))); }))); }));
}
return k_17441;
}
// function 50222
Value w1781(const Call& c) { (void)c;   const Value a2_17407 = c.fn->held_()[0];  Value q2_17446 = c[0]; 
return Value((equal(get(q2_17446, NM(56), SITE(19470)), TX(1644)) && less(get(a2_17407, NM(1202), SITE(19471)), Value(0.015), 1)));
}
// forget 51089
Value f1798() { Globals& G = *now_; 
for (Keys t29955(G.TOLD2_1650); t29955.next();) { Value k_17700 = t29955.now();
(void)eraseAt(G.TOLD2_1650, k_17700);
}
return undefined;
}
// function 53971
Value w1828(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17852 = c[0]; 
return ({ const Value t30331[] = {p2_17852, Value(0.052)}; call(G.spud_1756, undefined, t30331, uint32_t(2)); });
}
// function 55249
Value w1948(const Call& c) { Globals& G = *now_; (void)c;   Box* l_18629 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_18630 = c[0]; 
return ({ Value t31723 = ({ const Value t31721[] = {q2_18630}; call(G.base_239, undefined, t31721, uint32_t(1)); }); add(t31723, Value(({ double t31722 = G.LANE_232; (t31722 * (num(l_18629->v) - 0.5)); }))); });
}
// wide4 55269
bool f1955(Value q2_18644) { 
return less(({ Value t31759 = get(q2_18644, NM(140), SITE(20761)); add(t31759, get(q2_18644, NM(250), SITE(20762))); }), Value(2.1), 1);
}
// grey_ 55912
Value f2008(Value v_19086) { Globals& G = *now_; 
(void)(v_19086 = ({ const Value t32606[] = {v_19086, Value(0.0), Value(255.0)}; call(G.clamp4_224, undefined, t32606, uint32_t(3)); }));
return element(({ const Value t32607[] = {listed({v_19086, v_19086, v_19086})}; call(G.lab_1824, undefined, t32607, uint32_t(1)); }), 0.0);
}
// still12 58174
Value f2072(double X_19984, double G17_19967, Value way3_19960, Value R4_19916, Box* land2_19400, double n3_19906, Box* f3_19403, double dx_19908, Value z_19907, Value z2_19923, Value R22_19925, double dx2_19924, Value world_19384) { Globals& G = *now_; 
return ({ const Value t35131[] = {Value(({ double t35138 = ((({ Value t35132 = f2067((X_19984 + G17_19967), R22_19925, land2_19400, n3_19906, f3_19403, dx2_19924, world_19384); (num(t35132) - num(f2067((X_19984 - G17_19967), R22_19925, land2_19400, n3_19906, f3_19403, dx2_19924, world_19384))); }) / (2.0 * G17_19967)) * num(way3_19960)); Jmax(t35138, ({ double t35137 = ({ Value t35136 = ({ Value t35135 = get(R4_19916, NM(197), SITE(22741)); element(t35135, ({ const Value t35133 = land2_19400->v; ({ const Value t35134[] = {Value(n3_19906), f3_19403->v, Value(Jround((X_19984 / dx_19908)))}; invoke(t35133, NM(1404), SITE(22742), t35134, uint32_t(3)); }); })); }); (num(t35136) - num(f2067(X_19984, R22_19925, land2_19400, n3_19906, f3_19403, dx2_19924, world_19384))); }); (t35137 / Jmax(4.0, (num(z_19907) - num(z2_19923)))); })); })), Value(0.35), Value(0.8)}; call(G.ease_227, undefined, t35131, uint32_t(3)); });
}
// board10 60662
Value f2263(Value X_21360, Value z_21361, Value up6_21362, Value W9_21363, Value H6_21364, Value fill_21365, Value rim4_21366, Value line_2_21367, Box* f3_19403, Box* dz_19395, Box* PX_19418, Box* PY_19419, Value world_19384, Box* smear_19483, Box* line8_19478, Box* c2_19382, Box* carX_19413, Box* s2_19405, Box* yh_19415, Box* H0_19412) { Globals& G = *now_; if (missing(line_2_21367)) line_2_21367 = Value(1.0); 
double m3_21368 = (num(f3_19403->v) / num(add(z_21361, dz_19395->v))); Value x_21369 = f2318(X_21360, z_21361, carX_19413, s2_19405, f3_19403, dz_19395); double y_21370 = f2319(({ const Value t38753 = world_19384; ({ const Value t38754[] = {X_21360}; invoke(t38753, NM(40), SITE(24770), t38754, uint32_t(1)); }); }), z_21361, yh_19415, H0_19412, f3_19403, dz_19395); double blur3_21371 = ((num(smear_19483->v) * m3_21368) * 0.4);
(void)({ Value t38757 = c2_19382->v; ({ const Value t38756 = ({ const Value t38755[] = {line8_19478->v, Value(0.9)}; call(G.css2_1813, undefined, t38755, uint32_t(2)); }); set(t38757, NM(173), t38756, SITE(24771)); t38756; }); });
(void)({ const double t38758 = Jmax(1.4, (0.07 * m3_21368)); set(c2_19382->v, NM(177), Value(t38758), SITE(24772)); t38758; });
(void)({ const Value t38759 = c2_19382->v; invoke(t38759, NM(174), SITE(24773), nullptr, uint32_t(0)); });
(void)({ const Value t38760 = c2_19382->v; ({ const Value t38761[] = {x_21369, Value(y_21370)}; invoke(t38760, NM(181), SITE(24774), t38761, uint32_t(2)); }); });
(void)({ const Value t38762 = c2_19382->v; ({ const Value t38763[] = {x_21369, Value((y_21370 - (num(up6_21362) * m3_21368)))}; invoke(t38762, NM(180), SITE(24775), t38763, uint32_t(2)); }); });
(void)({ const Value t38764 = c2_19382->v; invoke(t38764, NM(178), SITE(24776), nullptr, uint32_t(0)); });
(void)({ Value t38767 = c2_19382->v; ({ const double t38766 = (1.0 - (0.55 * num(({ const Value t38765[] = {Value((blur3_21371 / 22.0))}; call(G.clamp4_224, undefined, t38765, uint32_t(1)); })))); set(t38767, NM(45), Value(t38766), SITE(24777)); t38766; }); });
(void)({ const Value t38768 = c2_19382->v; invoke(t38768, NM(174), SITE(24778), nullptr, uint32_t(0)); });
(void)({ const Value t38769 = c2_19382->v; ({ const Value t38770[] = {Value(((num(x_21369) - (num(W9_21363) / 2.0)) - (blur3_21371 / 2.0))), Value(((y_21370 - (num(up6_21362) * m3_21368)) - num(H6_21364))), add(W9_21363, Value(blur3_21371)), H6_21364}; invoke(t38769, NM(229), SITE(24779), t38770, uint32_t(4)); }); });
(void)({ const Value t38771 = fill_21365; set(c2_19382->v, NM(25), t38771, SITE(24780)); t38771; });
(void)({ const Value t38772 = c2_19382->v; invoke(t38772, NM(176), SITE(24781), nullptr, uint32_t(0)); });
(void)({ const Value t38773 = rim4_21366; set(c2_19382->v, NM(173), t38773, SITE(24782)); t38773; });
(void)({ const Value t38774 = line_2_21367; set(c2_19382->v, NM(177), t38774, SITE(24783)); t38774; });
(void)({ const Value t38775 = c2_19382->v; invoke(t38775, NM(178), SITE(24784), nullptr, uint32_t(0)); });
return listed({x_21369, Value(({ double t38776 = (y_21370 - (num(up6_21362) * m3_21368)); (t38776 - (num(H6_21364) / 2.0)); }))});
}
Value w2263(const Call& c) { (void)c; Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_19384 = c.fn->held_()[4]; Box* smear_19483 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* line8_19478 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_19413 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f2263(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], f3_19403, dz_19395, PX_19418, PY_19419, world_19384, smear_19483, line8_19478, c2_19382, carX_19413, s2_19405, yh_19415, H0_19412)); }
// toSun 57157
Value f2321(Value x_21815, Box* sunX_19424, Box* w_19387) { Globals& G = *now_; 
return ({ const Value t39938[] = {Value(({ double t39939 = (num(sunX_19424->v) - num(x_21815)); (t39939 / (num(w_19387->v) * 0.28)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_224, undefined, t39938, uint32_t(3)); });
}
// edge5 60051
Value f2402(Value z_22131, Value up6_22132, double M7_19519, Box* PX_19418, Box* X02_19517, double dX_19516, Box* PY_19419, Value P15_19520, Box* c2_19382, Box* carX_19413, Box* s2_19405, Box* f3_19403, Box* dz_19395, Box* yh_19415, Box* H0_19412) { if (missing(up6_22132)) up6_22132 = Value(0.0); 
{ double i_22133 = 0.0;
for (; (i_22133 <= M7_19519); (i_22133 = (i_22133 + 1.0))) {
{
Value q2_22134 = f2401(i_22133, z_22131); Value x_22135 = f2318(add(X02_19517->v, Value((i_22133 * dX_19516))), q2_22134, carX_19413, s2_19405, f3_19403, dz_19395); double y_22136 = f2319(add(element(P15_19520, i_22133), up6_22132), q2_22134, yh_19415, H0_19412, f3_19403, dz_19395);
if (truthy(i_22133)) { (void)({ const Value t40316 = c2_19382->v; ({ const Value t40317[] = {x_22135, Value(y_22136)}; invoke(t40316, NM(180), SITE(25739), t40317, uint32_t(2)); }); });
 } else { (void)({ const Value t40318 = c2_19382->v; ({ const Value t40319[] = {x_22135, Value(y_22136)}; invoke(t40318, NM(181), SITE(25740), t40319, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
Value w2402(const Call& c) { (void)c; const double M7_19519 = num(c.fn->held_()[0]); Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X02_19517 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double dX_19516 = num(c.fn->held_()[3]); Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P15_19520 = c.fn->held_()[5]; Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_19413 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2402(c[0], c[1], M7_19519, PX_19418, X02_19517, dX_19516, PY_19419, P15_19520, c2_19382, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412)); }
// low9 60075
Value f2406(Value i_22151, Value V4_19521, Value N__19523, Value A3_19522, Box* PX_19418, Box* X02_19517, double dX_19516, Box* PY_19419, Value P15_19520, Box* carX_19413, Box* s2_19405, Box* f3_19403, Box* dz_19395, Box* yh_19415, Box* H0_19412) { 
Value z_22152 = (less(element(V4_19521, i_22151), Value(1.0), 1) ? element(N__19523, i_22151) : Value((num(element(A3_19522, i_22151)) - 1.0)));
return listed({f2318(add(X02_19517->v, Value((num(i_22151) * dX_19516))), z_22152, carX_19413, s2_19405, f3_19403, dz_19395), Value(f2319(Value(({ Value t40328 = element(P15_19520, i_22151); (num(t40328) - num((less(element(V4_19521, i_22151), Value(1.0), 1) ? element(V4_19521, i_22151) : Value(0.0)))); })), z_22152, yh_19415, H0_19412, f3_19403, dz_19395))});
}
// function 61439
Value w2431(const Call& c) { Globals& G = *now_; (void)c;   const Value mid5_22275 = c.fn->held_()[0]; const Value reach7_22268 = c.fn->held_()[1];  Value q2_22298 = c[0]; const Value t40496 = listOf(c[1]); Value p2_22299 = element(t40496, 0.0); Value r_22300 = element(t40496, 1.0); Value e_22301 = element(t40496, 2.0); 
return add(q2_22298, Value((num(e_22301) * num(({ const Value t40497[] = {Value((1.15 - ({ double t40498 = std::fabs((num(p2_22299) - num(mid5_22275))); (t40498 / (0.45 * num(add(r_22300, reach7_22268)))); })))}; call(G.clamp4_224, undefined, t40497, uint32_t(1)); })))));
}
// roof5 66726
Value f2592(Value q2_23373, Value K_23354, Value css12_23360, Value mixc17_23361, Value o_23358, Value L3_23362) { 
return (less(get(K_23354, NM(347), SITE(27333)), Value(0.3), 1) ? f2591(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_23360, mixc17_23361, K_23354, o_23358, L3_23362) : ({ const Value t42688[] = {({ const Value t42689[] = {({ const Value t42690 = K_23354; ({ const Value t42691[] = {get(o_23358, NM(133), SITE(27328)), ({ const Value t42692 = L3_23362; ({ const Value t42693[] = {q2_23373}; invoke(t42692, NM(394), SITE(27329), t42693, uint32_t(1)); }); })}; invoke(t42690, NM(299), SITE(27330), t42691, uint32_t(2)); }); }), get(L3_23362, NM(78), SITE(27331)), Value((0.5 * (1.0 - num(get(L3_23362, NM(278), SITE(27332))))))}; call(mixc17_23361, undefined, t42689, uint32_t(3)); })}; call(css12_23360, undefined, t42688, uint32_t(1)); }));
}
// function 67059
Value w2625(const Call& c) { (void)c;   const double w_23546 = num(c.fn->held_()[0]); const double h4_23545 = num(c.fn->held_()[1]); const Value K3_23549 = c.fn->held_()[2];  Value e_23551 = c[0]; 
return listed({Value((((10.0 - (w_23546 / 2.0)) + 0.5) + (num(e_23551) * 1.07))), Value((h4_23545 + 0.4)), Value((0.5 + (0.4 * std::sin(((num(get(K3_23549, NM(148), SITE(27587))) * 2.0) - num(e_23551))))))});
}
// digger 71680
Value f2672(Value K_23870, Value P15_23871, double a2_23872, double b_23873, Value C6_23874) { Globals& G = *now_; 
double u_23875 = (0.5 + (0.5 * std::sin((num(get(K_23870, NM(148), SITE(27991))) * 1.2)))); double h4_23876 = 11.0; Value q2_23877 = listed({Value(96.0), Value(70.0), Value(60.0)});
(void)({ const Value t43871 = P15_23871; ({ const Value t43872[] = {listed({listed({Value((a2_23872 - 1.6)), Value(b_23873)}), listed({Value((a2_23872 - 1.4)), Value((b_23873 + 4.4))}), listed({Value((a2_23872 - 2.0)), Value((b_23873 + 7.4))}), listed({Value((a2_23872 + 2.0)), Value((b_23873 + 7.4))}), listed({Value((a2_23872 + 1.4)), Value((b_23873 + 4.4))}), listed({Value((a2_23872 + 1.6)), Value(b_23873)})}), q2_23877}; invoke(t43871, NM(260), SITE(27992), t43872, uint32_t(2)); }); });
(void)({ const Value t43873 = P15_23871; ({ const Value t43874[] = {Value(a2_23872), Value((b_23873 + 8.6)), Value(1.3), listed({Value(220.0), Value(176.0), Value(140.0)})}; invoke(t43873, NM(246), SITE(27993), t43874, uint32_t(4)); }); });
(void)({ const Value t43875 = P15_23871; ({ const Value t43876[] = {listed({listed({Value((a2_23872 - 2.4)), Value((b_23873 + 9.2))}), listed({Value((a2_23872 - 1.2)), Value((b_23873 + 9.6))}), listed({Value((a2_23872 - 1.0)), Value((b_23873 + 10.9))}), listed({Value((a2_23872 + 1.0)), Value((b_23873 + 10.9))}), listed({Value((a2_23872 + 1.2)), Value((b_23873 + 9.6))}), listed({Value((a2_23872 + 2.4)), Value((b_23873 + 9.2))})}), listed({Value(150.0), Value(104.0), Value(62.0)})}; invoke(t43875, NM(260), SITE(27994), t43876, uint32_t(2)); }); });
double hx7_23878 = (a2_23872 + 4.4); double hy2_23879 = ((b_23873 + 5.0) + (3.0 * u_23875));
(void)({ const Value t43877[] = {K_23870, P15_23871, listed({listed({listed({Value((a2_23872 + 1.8)), Value((b_23873 + 7.0))}), listed({Value((a2_23872 + 3.4)), Value(((b_23873 + 6.0) + (1.4 * u_23875)))}), listed({Value(hx7_23878), Value(hy2_23879)})}), listed({listed({Value((a2_23872 - 1.8)), Value((b_23873 + 7.0))}), listed({Value((a2_23872 - 3.0)), Value((b_23873 + 5.0))}), listed({Value((a2_23872 - 1.4)), Value((b_23873 + 4.6))})})}), get(G.NEON2_2076, NM(924), SITE(27995)), Value(2.4)}; call(G.tube3_2081, undefined, t43877, uint32_t(5)); });
(void)({ const Value t43878 = P15_23871; ({ const Value t43879[] = {listed({listed({Value((hx7_23878 - 1.0)), Value(hy2_23879)}), listed({Value((hx7_23878 - 0.7)), Value((hy2_23879 - 0.5))}), listed({Value((hx7_23878 + 1.1)), Value((hy2_23879 - 0.5))}), listed({Value((hx7_23878 + 1.4)), Value(hy2_23879)})}), listed({Value(230.0), Value(190.0), Value(90.0)})}; invoke(t43878, NM(260), SITE(27996), t43879, uint32_t(2)); }); });
{ double e_23880 = 0.0;
for (; (e_23880 < 4.0); (e_23880 = (e_23880 + 1.0))) {
(void)({ const Value t43881 = P15_23871; ({ const Value t43882[] = {Value(((hx7_23878 - 0.6) + (e_23880 * 0.5))), Value((hy2_23879 + 0.3)), Value(2.0), listed({Value(255.0), Value(226.0), Value(120.0)}), Value((0.5 + (0.5 * std::sin(({ double t43883 = (num(get(K_23870, NM(148), SITE(27997))) * 3.0); (t43883 + e_23880); })))))}; invoke(t43881, NM(272), SITE(27998), t43882, uint32_t(5)); }); });
} }
(void)({ const Value t43884[] = {K_23870, P15_23871, listed({listed({listed({Value((a2_23872 - 1.6)), Value(b_23873)}), listed({Value((a2_23872 - 1.4)), Value((b_23873 + 4.4))}), listed({Value((a2_23872 - 2.0)), Value((b_23873 + 7.4))}), listed({Value((a2_23872 + 2.0)), Value((b_23873 + 7.4))}), listed({Value((a2_23872 + 1.4)), Value((b_23873 + 4.4))}), listed({Value((a2_23872 + 1.6)), Value(b_23873)})}), ({ const Value t43885[] = {Value(12.0), Value(function(w2673, "", 1, {Value(a2_23872), Value(b_23873)}, 2))}; call(G.ring_2282, undefined, t43885, uint32_t(2)); })}), C6_23874, Value(1.5)}; call(G.tube3_2081, undefined, t43884, uint32_t(5)); });
(void)({ h4_23876; undefined; });
return undefined;
}
// function 71793
Value w2695(const Call& c) { (void)c;   const Value K_23961 = c.fn->held_()[0];  Value X_23989 = c[0]; 
return listed({Value((num(X_23989) - num(get(K_23961, NM(77), SITE(28221))))), Value((({ double t44133 = f2692(X_23989, K_23961); (t44133 + f2690(X_23989, K_23961)); }) - 1.5))});
}
// backs 75296
Value f2800(Value K_24786, Value zr_24787, Value i0_24788, Value N8_24789, Value dx_24790, Value houses2_24791) { Globals& G = *now_; 
Value at15_24792 = element(made(SHAPE(467), {listed({Value(128.0), Value(15.0), Value(1.0)}), listed({Value(84.0), Value(13.0), Value(2.0)})}), zr_24787);
if (!truthy(at15_24792)) {
return undefined;
}
const Value t45777 = listOf(at15_24792); Value z_24793 = element(t45777, 0.0); Value G17_24794 = element(t45777, 1.0); Value n3_24795 = element(t45777, 2.0); const Value t45778 = K_24786; needObject(t45778); Value world_24796 = get(t45778, NM(144), SITE(29208)); double m3_24797 = ({ Value t45779 = get(K_24786, NM(196), SITE(29209)); (num(t45779) / num(add(z_24793, get(K_24786, NM(300), SITE(29210))))); }); Value xl_24798 = ({ const Value t45780 = K_24786; ({ const Value t45781[] = {get(K_24786, NM(77), SITE(29211)), z_24793}; invoke(t45780, NM(311), SITE(29212), t45781, uint32_t(2)); }); }); double a2_24799 = (std::floor((({ Value t45782 = get(K_24786, NM(77), SITE(29213)); (num(t45782) - ((num(xl_24798) - num(get(get(K_24786, NM(107), SITE(29214)), NM(7), SITE(29215)))) / m3_24797)); }) / num(G17_24794))) - 1.0); double b_24800 = (std::ceil((num(({ Value t45783 = get(K_24786, NM(77), SITE(29216)); add(t45783, Value(((num(get(K_24786, NM(315), SITE(29217))) - num(xl_24798)) / m3_24797))); })) / num(G17_24794))) + 1.0); Value mat5_24801 = Value(function(w2801, "mat5", 1, {K_24786, z_24793}, 2)); Value ink_24802 = ({ const Value t45784 = K_24786; ({ const Value t45785[] = {get(K_24786, NM(48), SITE(29218)), Value(0.55)}; invoke(t45784, NM(248), SITE(29219), t45785, uint32_t(2)); }); });
(void)({ const double t45786 = 0.8; set(get(K_24786, NM(154), SITE(29220)), NM(177), Value(t45786), SITE(29221)); t45786; });
(void)({ const Value t45787 = ink_24802; set(get(K_24786, NM(154), SITE(29222)), NM(173), t45787, SITE(29223)); t45787; });
{ Box* i_24804 = box(Value(a2_24799));
for (bool t45788 = false;; t45788 = true) { if (t45788) { i_24804 = box(i_24804->v); (i_24804->v = Value((num(i_24804->v) + 1.0)));
 } if (!less(i_24804->v, Value(b_24800), 2)) break;
{
Value r_24805 = Value(function(w2802, "r", 1, {world_24796, n3_24795, Value(reinterpret_cast<uint64_t>(i_24804), 0)}, 2)); double X_24806 = (num(({ Value t45789 = i_24804->v; add(t45789, Value((0.6 * num(f2802(Value(0.0), world_24796, n3_24795, i_24804))))); })) * num(G17_24794)); Value look7_24807 = ({ Value t45792 = get(K_24786, NM(389), SITE(29224)); element(t45792, get(({ const Value t45790 = world_24796; ({ const Value t45791[] = {Value(X_24806)}; invoke(t45790, NM(112), SITE(29225), t45791, uint32_t(1)); }); }), NM(114), SITE(29226))); });
if (((!truthy(get(look7_24807, NM(1575), SITE(29227))) || !truthy(({ const Value t45793 = listed({TX(2030), TX(2031), ({ 0.0; undefined; })}); ({ const Value t45794[] = {get(look7_24807, NM(116), SITE(29228))}; invoke(t45793, NM(292), SITE(29229), t45794, uint32_t(1)); }); }))) || ({ Value t45795 = f2802(Value(1.0), world_24796, n3_24795, i_24804); less(t45795, Value((truthy(get(look7_24807, NM(116), SITE(29230))) ? 0.8 : 0.55)), 1); }))) {
continue;
}
if (truthy(({ const bool t45802 = (!truthy(({ const Value t45796 = get(K_24786, NM(212), SITE(29231)); ({ const Value t45797[] = {Value(function(w2803, "", 1, {Value(X_24806)}, 2))}; invoke(t45796, NM(55), SITE(29232), t45797, uint32_t(1)); }); })) || !truthy(({ const Value t45798 = K_24786; ({ const Value t45799[] = {Value(X_24806), Value(20.0)}; invoke(t45798, NM(320), SITE(29233), t45799, uint32_t(2)); }); }))); t45802 ? Value(t45802) : ({ const Value t45800 = get(K_24786, NM(212), SITE(29234)); ({ const Value t45801[] = {Value(function(w2804, "", 1, {z_24793, Value(X_24806)}, 2))}; invoke(t45800, NM(55), SITE(29235), t45801, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_24808 = ({ const Value t45803[] = {K_24786, ({ const Value t45804 = K_24786; ({ const Value t45805[] = {Value(X_24806), z_24793}; invoke(t45804, NM(311), SITE(29236), t45805, uint32_t(2)); }); }), add(({ const Value t45806 = K_24786; ({ const Value t45807[] = {({ const Value t45808 = get(K_24786, NM(78), SITE(29237)); ({ const Value t45809[] = {Value((X_24806 + 4.0)), z_24793}; invoke(t45808, NM(53), SITE(29238), t45809, uint32_t(2)); }); }), z_24793}; invoke(t45806, NM(312), SITE(29239), t45807, uint32_t(2)); }); }), Value(2.0)), Value(m3_24797), ink_24802}; call(G.pen4_2079, undefined, t45803, uint32_t(5)); });
(void)({ const Value t45810[] = {K_24786, P15_24808, mat5_24801, get(look7_24807, NM(116), SITE(29240)), add(Value((double(i32(num(i_24804->v)) & i32(1023.0)) * 3.0)), n3_24795), r_24805}; call(houses2_24791, undefined, t45810, uint32_t(6)); });
}
} }
return undefined;
}
// run9 86007
Value f3029(double G17_26895, bool kind3_26896, Value draw4_26897, Value s2_26883, Value PX_26879, double z_26887, Value box10_26878, double m3_26888, Value right_26877, Value world_26876, Value K_26875, Value c2_26886, Value ink_26890, Value clearOf_26885, Value around_26884, Value wide4_26892, Value PY_26880, Value mat5_26889) { Globals& G = *now_; 
double a2_26898 = (std::floor(((num(s2_26883) - ((({ Value t50180 = ({ const Value t50179[] = {s2_26883, Value(z_26887)}; call(PX_26879, undefined, t50179, uint32_t(2)); }); (num(t50180) - num(get(box10_26878, NM(7), SITE(31763)))); }) + 60.0) / m3_26888)) / G17_26895)) - 1.0); double b_26899 = std::ceil((num(add(s2_26883, Value((((num(right_26877) - num(({ const Value t50181[] = {s2_26883, Value(z_26887)}; call(PX_26879, undefined, t50181, uint32_t(2)); }))) + 40.0) / m3_26888)))) / G17_26895));
{ Box* i_26900 = box(Value(a2_26898));
for (bool t50182 = false;; t50182 = true) { if (t50182) { i_26900 = box(i_26900->v); (i_26900->v = Value((num(i_26900->v) + 1.0)));
 } if (!less(i_26900->v, Value(b_26899), 2)) break;
{
double X_26901 = (num(i_26900->v) * G17_26895); Value r_26902 = Value(function(w3030, "r", 1, {world_26876, Value(reinterpret_cast<uint64_t>(i_26900), 0)}, 2)); Value t_26903 = ({ const Value t50183[] = {K_26875, Value(X_26901), Value((X_26901 + G17_26895))}; call(G.homeAt_338, undefined, t50183, uint32_t(3)); });
(void)({ const double t50184 = 0.9; set(c2_26886, NM(177), Value(t50184), SITE(31764)); t50184; });
(void)({ const Value t50185 = ink_26890; set(c2_26886, NM(173), t50185, SITE(31765)); t50185; });
if (truthy(({ const bool t50189 = (((!truthy(t_26903) || !(f3028((X_26901 + (G17_26895 / 2.0)), world_26876) == kind3_26896)) || less(f3030(Value(0.0), world_26876, i_26900), Value(0.93), 1)) || !truthy(({ const Value t50186[] = {Value((X_26901 + (G17_26895 / 2.0))), Value(26.0)}; call(clearOf_26885, undefined, t50186, uint32_t(2)); }))); t50189 ? Value(t50189) : ({ const Value t50187 = around_26884; ({ const Value t50188[] = {Value(function(w3031, "", 1, {Value(X_26901), Value(G17_26895), wide4_26892}, 2))}; invoke(t50187, NM(55), SITE(31766), t50188, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t50190[] = {K_26875, ({ const Value t50191[] = {K_26875, ({ const Value t50192[] = {Value(X_26901), Value(z_26887)}; call(PX_26879, undefined, t50192, uint32_t(2)); }), add(({ const Value t50193[] = {({ const Value t50194 = world_26876; ({ const Value t50195[] = {Value((X_26901 + (G17_26895 / 2.0)))}; invoke(t50194, NM(40), SITE(31767), t50195, uint32_t(1)); }); }), Value(z_26887)}; call(PY_26880, undefined, t50193, uint32_t(2)); }), Value(2.0)), Value(m3_26888), ink_26890}; call(G.pen5_2427, undefined, t50191, uint32_t(5)); }), r_26902, mat5_26889, i_26900->v, Value(G17_26895), Value(X_26901)}; call(draw4_26897, undefined, t50190, uint32_t(7)); });
}
} }
return undefined;
}
// r 86010
Value f3030(Value n3_26904, Value world_26876, Box* i_26900) { Globals& G = *now_; 
return ({ const Value t50196[] = {get(world_26876, NM(131), SITE(31768)), add(Value(2300.0), n3_26904), i_26900->v}; call(G.hash_228, undefined, t50196, uint32_t(3)); });
}
Value w3030(const Call& c) { (void)c; const Value world_26876 = c.fn->held_()[0]; Box* i_26900 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3030(c[0], world_26876, i_26900)); }
// H6 86486
Value f3053(double u_27087, Value land2_27069, Value n3_27057, Value f3_27070, double X_27082, double w_27083, double m3_27073, Value dx_27061) { 
return ({ Value t50613 = get(element(get(land2_27069, NM(641), SITE(31964)), n3_27057), NM(197), SITE(31965)); element(t50613, ({ const Value t50611 = land2_27069; ({ const Value t50612[] = {n3_27057, f3_27070, Value(Jround(((X_27082 + ((u_27087 * w_27083) / m3_27073)) / num(dx_27061))))}; invoke(t50611, NM(1404), SITE(31966), t50612, uint32_t(3)); }); })); });
}
// columns 91580
Value f3156(Value K_27955, Value Q4_27956, double z_27957, Value o_27958) { Globals& G = *now_; 
const Value t52679 = listOf(({ const Value t52678[] = {K_27955, Value(z_27957), Value(50.0)}; call(G.span3_2932, undefined, t52678, uint32_t(3)); })); Value x02_27959 = element(t52679, 0.0); Value x12_27960 = element(t52679, 1.0); double h4_27961 = Jround(num(({ const Value t52680 = Q4_27956; ({ const Value t52681[] = {Value(z_27957)}; invoke(t52680, NM(13), SITE(33187), t52681, uint32_t(1)); }); })));
{ double i_27962 = std::floor((num(x02_27959) / num(get(o_27958, NM(1626), SITE(33188)))));
for (; ({ double t52683 = i_27962; (t52683 <= std::ceil((num(x12_27960) / num(get(o_27958, NM(1626), SITE(33189)))))); }); (i_27962 = (i_27962 + 1.0))) {
{
double X_27963 = ({ double t52686 = ({ double t52685 = (i_27962 + 0.5); (t52685 + (0.3 * (num(({ const Value t52684[] = {get(Q4_27956, NM(131), SITE(33190)), Value(7150.0), Value(double(i32(z_27957) | i32(0.0))), Value(i_27962)}; call(G.hash_228, undefined, t52684, uint32_t(4)); })) - 0.5))); }); (t52686 * num(get(o_27958, NM(1626), SITE(33191)))); });
if ((({ Value t52689 = ({ const Value t52687[] = {get(Q4_27956, NM(131), SITE(33192)), Value(7151.0), Value(double(i32(z_27957) | i32(0.0))), Value(i_27962)}; call(G.hash_228, undefined, t52687, uint32_t(4)); }); less(t52689, ({ const Value t52688 = get(o_27958, NM(60), SITE(33193)); !t52688.none() ? t52688 : Value(0.6); }), 1); }) || less(({ const Value t52690 = Q4_27956; ({ const Value t52691[] = {Value(X_27963), Value(z_27957)}; invoke(t52690, NM(1622), SITE(33194), t52691, uint32_t(2)); }); }), Value((h4_27961 * 0.8)), 0))) {
continue;
}
Value D10_27964 = ({ double t52693 = double(i32((num(({ const Value t52692[] = {get(Q4_27956, NM(131), SITE(33195)), Value(7152.0), Value(i_27962)}; call(G.hash_228, undefined, t52692, uint32_t(3)); })) * 3.0)) | i32(0.0)); f3144(Q4_27956, Value((z_27957 + 2.0)), t52693, made(SHAPE(492), {TX(2154), listed({Value(h4_27961), Value(h4_27961)})})); });
(void)f3146(K_27955, Q4_27956, D10_27964, Value(X_27963), Value(z_27957), ({ const Value t52694 = Q4_27956; ({ const Value t52695[] = {Value(X_27963)}; invoke(t52694, NM(381), SITE(33196), t52695, uint32_t(1)); }); }), undefined);
}
} }
return undefined;
}
// r 92592
Value f3269(double n3_28649, Value Q4_28633, Value z_28634, Box* i_28640) { Globals& G = *now_; 
return ({ const Value t54415[] = {get(Q4_28633, NM(131), SITE(34192)), Value((7620.0 + n3_28649)), Value(double(i32(num(z_28634)) | i32(0.0))), i_28640->v}; call(G.hash_228, undefined, t54415, uint32_t(4)); });
}
// ripples 92696
Value f3278(Value K_28711, Value Q4_28712) { Globals& G = *now_; 
if (truthy(get(K_28711, NM(1619), SITE(34309)))) {
return undefined;
}
const Value t54600 = K_28711; needObject(t54600); Value c2_28713 = get(t54600, NM(154), SITE(34310)); Value l_28714 = Value(array());
{ double i_28715 = 0.0;
for (; (i_28715 < 46.0); (i_28715 = (i_28715 + 1.0))) {
{
double z_28716 = (66.0 * Jpow(6.6, num(({ const Value t54602[] = {Value(9.0), Value(i_28715)}; call(G.hash_228, undefined, t54602, uint32_t(2)); })))); double G17_28717 = (z_28716 * 1.5); double n3_28718 = std::floor((num(({ Value t54604 = get(K_28711, NM(77), SITE(34311)); add(t54604, Value(((num(({ const Value t54603[] = {Value(8.0), Value(i_28715)}; call(G.hash_228, undefined, t54603, uint32_t(2)); })) - 0.5) * G17_28717))); })) / G17_28717)); double X_28719 = ({ double t54609 = (num(({ Value t54607 = add(Value(n3_28718), ({ const Value t54605[] = {Value(7.0), Value(i_28715)}; call(G.hash_228, undefined, t54605, uint32_t(2)); })); add(t54607, Value(((num(({ const Value t54606[] = {Value(6.0), Value(i_28715), Value(n3_28718)}; call(G.hash_228, undefined, t54606, uint32_t(3)); })) - 0.5) * 0.5))); })) * G17_28717); (t54609 + ((std::sin(({ double t54608 = (num(get(K_28711, NM(148), SITE(34312))) * 0.4); (t54608 + i_28715); })) * z_28716) * 0.01)); });
if ((less(Value(X_28719), add(({ const Value t54610 = Q4_28712; ({ const Value t54611[] = {Value(z_28716)}; invoke(t54610, NM(120), SITE(34313), t54611, uint32_t(1)); }); }), Value(6.0)), 0) || (X_28719 > (num(({ const Value t54612 = Q4_28712; ({ const Value t54613[] = {Value(z_28716)}; invoke(t54612, NM(121), SITE(34314), t54613, uint32_t(1)); }); })) - 6.0)))) {
continue;
}
(void)({ const Value t54614 = l_28714; ({ const Value t54615[] = {listed({({ const Value t54616 = K_28711; ({ const Value t54617[] = {Value(X_28719), Value(z_28716)}; invoke(t54616, NM(311), SITE(34315), t54617, uint32_t(2)); }); }), ({ const Value t54618 = K_28711; ({ const Value t54619[] = {Value(({ Value t54622 = ({ const Value t54620 = Q4_28712; ({ const Value t54621[] = {Value(X_28719)}; invoke(t54620, NM(381), SITE(34316), t54621, uint32_t(1)); }); }); (num(t54622) - G.DEEP2_2968); })), Value(z_28716)}; invoke(t54618, NM(312), SITE(34317), t54619, uint32_t(2)); }); }), Value((4.0 + (14.0 * num(({ const Value t54623[] = {Value(5.0), Value(i_28715)}; call(G.hash_228, undefined, t54623, uint32_t(2)); })))))})}; invoke(t54614, NM(2), SITE(34318), t54615, uint32_t(1)); }); });
}
} }
(void)({ const Value t54628 = ({ const Value t54624 = K_28711; ({ const Value t54625[] = {({ const Value t54626 = K_28711; ({ const Value t54627[] = {listed({Value(150.0), Value(180.0), Value(200.0)}), G.WARM20_2875, Value((0.4 * num(get(get(K_28711, NM(186), SITE(34319)), NM(218), SITE(34320)))))}; invoke(t54626, NM(249), SITE(34321), t54627, uint32_t(3)); }); }), Value(0.22)}; invoke(t54624, NM(248), SITE(34322), t54625, uint32_t(2)); }); }); set(c2_28713, NM(25), t54628, SITE(34323)); t54628; });
for (Walk t54629(l_28714); t54629.next();) { const Value t54630 = listOf(t54629.now()); Value x_28720 = element(t54630, 0.0); Value y_28721 = element(t54630, 1.0); Value w_28722 = element(t54630, 2.0);
(void)({ const Value t54631 = c2_28713; ({ const Value t54632[] = {Value((num(x_28720) - (num(w_28722) / 2.0))), y_28721, w_28722, Value(0.9)}; invoke(t54631, NM(44), SITE(34324), t54632, uint32_t(4)); }); });
}
return undefined;
}
// due 93221
Value f3346(Value seed2_29099, Value kind3_29100, Value time_29101) { Globals& G = *now_; 
Value q2_29102 = element(G.SKY2_2983, kind3_29100); Value k_29103 = element(G.NO_2984, kind3_29100); double n3_29104 = std::floor((num(time_29101) / num(get(q2_29102, NM(1648), SITE(34904))))); Value r_29105 = Value(function(w3347, "r", 1, {seed2_29099, k_29103, Value(n3_29104)}, 2));
if (({ Value t55464 = f3347(Value(0.0), seed2_29099, k_29103, n3_29104); less(t55464, get(q2_29102, NM(60), SITE(34905)), 1); })) {
return null;
}
Value last4_29106 = ({ Arr* t55465 = array(2); spread(t55465, get(q2_29102, NM(1297), SITE(34906))); t55465->push(f3347(Value(1.0), seed2_29099, k_29103, n3_29104)); const Value t55465r = call(G.mix3_225, undefined, t55465->a, uint32_t(t55465->n)); keep(t55465); t55465r; }); double t_29107 = ({ double t55467 = ((num(time_29101) - (n3_29104 * num(get(q2_29102, NM(1648), SITE(34907))))) - 4.0); (t55467 - ({ Value t55466 = f3347(Value(2.0), seed2_29099, k_29103, n3_29104); (num(t55466) * ((num(get(q2_29102, NM(1648), SITE(34908))) - num(last4_29106)) - 8.0)); })); });
return (((t_29107 < 0.0) || less(Value(t_29107), last4_29106, 1)) ? null : made(SHAPE(523), {Value(n3_29104), Value(t_29107), last4_29106, Value((t_29107 / num(last4_29106))), r_29105}));
}
// put2 93252
Value f3350(Value E2_29122, Value key7_29123, Value x_29124, Value y_29125, double w_29126, double h4_29127, double a2_29128, Value draw4_29129) { 
if ((((((a2_29128 < 0.01) || ({ Value t55501 = add(x_29124, Value((w_29126 / 2.0))); less(t55501, get(get(E2_29122, NM(107), SITE(34940)), NM(7), SITE(34941)), 0); })) || ({ double t55502 = (num(x_29124) - (w_29126 / 2.0)); less(Value(t55502), get(E2_29122, NM(315), SITE(34942)), 1); })) || ({ double t55504 = (num(y_29125) - (h4_29127 / 2.0)); less(Value(t55504), ({ Value t55503 = get(get(E2_29122, NM(107), SITE(34943)), NM(8), SITE(34944)); add(t55503, get(get(E2_29122, NM(107), SITE(34945)), NM(197), SITE(34946))); }), 1); })) || ({ Value t55505 = add(y_29125, Value((h4_29127 / 2.0))); less(t55505, get(get(E2_29122, NM(107), SITE(34947)), NM(8), SITE(34948)), 0); }))) {
return undefined;
}
Value q2_29130 = f3349(E2_29122, key7_29123, w_29126, h4_29127, draw4_29129);
if (!truthy(q2_29130)) {
return undefined;
}
const Value t55506 = E2_29122; needObject(t55506); Value c2_29131 = get(t55506, NM(154), SITE(34949)); Value o_29132 = get(c2_29131, NM(45), SITE(34950));
(void)({ const double t55507 = (num(o_29132) * a2_29128); set(c2_29131, NM(45), Value(t55507), SITE(34951)); t55507; });
(void)({ const Value t55508 = c2_29131; ({ const Value t55509[] = {q2_29130, Value((num(x_29124) - (w_29126 / 2.0))), Value((num(y_29125) - (h4_29127 / 2.0))), Value(w_29126), Value(h4_29127)}; invoke(t55508, NM(46), SITE(34952), t55509, uint32_t(5)); }); });
(void)({ const Value t55510 = o_29132; set(c2_29131, NM(45), t55510, SITE(34953)); t55510; });
return undefined;
}
// el2 95469
Value f3445(double k_29986, double ox_29987, double oy_29988, Value c2_29960, Value l_29970) { Globals& G = *now_; 
(void)({ const Value t57361 = c2_29960; invoke(t57361, NM(174), SITE(36056), nullptr, uint32_t(0)); });
for (Walk t57362(l_29970); t57362.next();) { const Value t57363 = listOf(t57362.now()); Value x_29989 = element(t57363, 0.0); Value y_29990 = element(t57363, 1.0); Value rx_29991 = element(t57363, 2.0); Value ry_29992 = element(t57363, 3.0);
{
(void)({ const Value t57364 = c2_29960; ({ const Value t57365[] = {({ Value t57366 = add(x_29989, Value((ox_29987 * num(rx_29991)))); add(t57366, Value((num(rx_29991) * k_29986))); }), add(y_29990, Value((oy_29988 * num(ry_29992))))}; invoke(t57364, NM(181), SITE(36057), t57365, uint32_t(2)); }); });
(void)({ const Value t57367 = c2_29960; ({ const Value t57368[] = {add(x_29989, Value((ox_29987 * num(rx_29991)))), add(y_29990, Value((oy_29988 * num(ry_29992)))), Value((num(rx_29991) * k_29986)), Value((num(ry_29992) * k_29986)), Value(0.0), Value(0.0), Value(G.TAU53_3080)}; invoke(t57367, NM(175), SITE(36058), t57368, uint32_t(7)); }); });
}
}
return undefined;
}
// function 97628
Value w3538(const Call& c) { (void)c;   const Value c2_30668 = c.fn->held_()[0];   
return ({ const Value t58837 = c2_30668; invoke(t58837, NM(176), SITE(36994), nullptr, uint32_t(0)); });
}
// function 97969
Value w3568(const Call& c) { (void)c;     Value v_30961 = c[0]; 
return Value((num(v_30961) * 0.9));
}
// area5 98497
Value f3629(Value l_31350, Value col_31351, Value c2_31317) { 
(void)({ const Value t60527 = c2_31317; invoke(t60527, NM(174), SITE(37736), nullptr, uint32_t(0)); });
(void)({ const Value t60528 = l_31350; ({ const Value t60529[] = {Value(function(w3630, "", 2, {c2_31317}, 2))}; invoke(t60528, NM(21), SITE(37737), t60529, uint32_t(1)); }); });
(void)({ const Value t60530 = c2_31317; invoke(t60530, NM(179), SITE(37738), nullptr, uint32_t(0)); });
(void)({ const Value t60531 = col_31351; set(c2_31317, NM(25), t60531, SITE(37739)); t60531; });
(void)({ const Value t60532 = c2_31317; invoke(t60532, NM(176), SITE(37740), nullptr, uint32_t(0)); });
return undefined;
}
// temple 98694
Value f3648(Value K_31445, Value P15_31446, double x_31447, double w_31448, Value o_31449) { Globals& G = *now_; if (missing(o_31449)) o_31449 = Value(object()); 
Value f3_31450 = ({ const Value t60703[] = {K_31445}; call(G.near6_2424, undefined, t60703, uint32_t(1)); }); Value h4_31451 = ({ const Value t60704 = get(o_31449, NM(197), SITE(37879)); truthy(t60704) ? t60704 : Value((w_31448 * 0.3)); }); Value s2_31452 = ({ const Value t60705 = get(o_31449, NM(77), SITE(37880)); truthy(t60705) ? t60705 : Value(3.0); }); Value red_31453 = get(o_31449, NM(1126), SITE(37881)); Value R4_31454 = ({ const Value t60706 = get(o_31449, NM(264), SITE(37882)); truthy(t60706) ? t60706 : Value((w_31448 * 0.36)); }); Value tile_31455 = ({ const Value t60707[] = {({ const Value t60710 = get(o_31449, NM(1675), SITE(37883)); truthy(t60710) ? t60710 : ({ Value t60709 = G.TILE5_3252; element(t60709, ({ const Value t60708[] = {s2_31452, Value(3.0)}; call(G.mod2_3211, undefined, t60708, uint32_t(2)); })); }); })}; call(f3_31450, undefined, t60707, uint32_t(1)); });
(void)({ const Value t60711 = P15_31446; ({ const Value t60712[] = {Value(((x_31447 - (w_31448 / 2.0)) - 1.8)), Value(0.0), Value((w_31448 + 3.6)), Value(1.0), ({ const Value t60713[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_31450, undefined, t60713, uint32_t(1)); })}; invoke(t60711, NM(107), SITE(37884), t60712, uint32_t(5)); }); });
(void)({ const Value t60714 = P15_31446; ({ const Value t60715[] = {listed({listed({Value((x_31447 - (w_31448 * 0.17))), Value(0.0)}), listed({Value((x_31447 - (w_31448 * 0.15))), Value(1.0)}), listed({Value((x_31447 + (w_31448 * 0.15))), Value(1.0)}), listed({Value((x_31447 + (w_31448 * 0.17))), Value(0.0)})}), ({ const Value t60716[] = {listed({Value(192.0), Value(188.0), Value(176.0)})}; call(f3_31450, undefined, t60716, uint32_t(1)); })}; invoke(t60714, NM(260), SITE(37885), t60715, uint32_t(2)); }); });
(void)({ const Value t60717 = P15_31446; ({ const Value t60718[] = {({ const Value t60719 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t60720[] = {Value(function(w3649, "", 1, {Value(x_31447), Value(w_31448)}, 2))}; invoke(t60719, NM(16), SITE(37886), t60720, uint32_t(1)); }); }), ({ const Value t60721[] = {K_31445, Value(0.25)}; call(G.shade7_3165, undefined, t60721, uint32_t(2)); }), Value(0.8)}; invoke(t60717, NM(261), SITE(37887), t60718, uint32_t(3)); }); });
(void)({ const Value t60722[] = {K_31445, P15_31446, Value(x_31447), Value(w_31448), Value(1.0), h4_31451, ({ const Value t60723 = get(o_31449, NM(1456), SITE(37888)); truthy(t60723) ? t60723 : Value(7.0); }), red_31453, s2_31452}; call(G.bays_3260, undefined, t60722, uint32_t(9)); });
if (less(get(P15_31446, NM(250), SITE(37889)), Value(3.0), 1)) {
(void)({ const Value t60724 = P15_31446; ({ const Value t60725[] = {listed({listed({listed({Value(((x_31447 - (w_31448 / 2.0)) - 1.2)), Value(1.7)}), listed({Value((x_31447 - (w_31448 * 0.17))), Value(1.7)})}), listed({listed({Value((x_31447 + (w_31448 * 0.17))), Value(1.7)}), listed({Value(((x_31447 + (w_31448 / 2.0)) + 1.2)), Value(1.7)})})}), ({ const Value t60726[] = {(truthy(red_31453) ? G.VERM_3142 : element(G.WOOD4_3253, 0.0))}; call(f3_31450, undefined, t60726, uint32_t(1)); }), Value(1.2)}; invoke(t60724, NM(261), SITE(37890), t60725, uint32_t(3)); }); });
}
(void)({ const Value t60727[] = {K_31445, P15_31446, Value(x_31447), Value(w_31448), Value((num(add(Value(1.0), h4_31451)) - 0.1)), Value(0.9), red_31453}; call(G.brackets_3261, undefined, t60727, uint32_t(7)); });
(void)({ const Value t60728[] = {K_31445, P15_31446, Value(x_31447), Value(w_31448), add(add(Value(1.0), h4_31451), Value(0.6)), R4_31454, tile_31455, made(SHAPE(568), {Value((w_31448 * 0.13)), Value((w_31448 * 0.035)), (truthy(red_31453) ? listed({Value(140.0), Value(70.0), Value(50.0)}) : listed({Value(90.0), Value(74.0), Value(60.0)}))})}; call(G.roof2_3166, undefined, t60728, uint32_t(8)); });
if (!equal(get(o_31449, NM(1584), SITE(37891)), Value(false))) {
{
double pw_31457 = (w_31448 * 0.32); double y_31458 = (1.0 + (num(h4_31451) * 0.78));
(void)({ const Value t60729 = P15_31446; ({ const Value t60730[] = {({ const Value t60731 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t60732[] = {Value(function(w3650, "", 1, {Value(x_31447), Value(pw_31457), Value(y_31458)}, 2))}; invoke(t60731, NM(16), SITE(37892), t60732, uint32_t(1)); }); }), ({ const Value t60733[] = {(truthy(red_31453) ? G.VERM_3142 : element(G.WOOD4_3253, 1.0))}; call(f3_31450, undefined, t60733, uint32_t(1)); }), Value(Jmax(1.4, (0.4 * num(get(P15_31446, NM(250), SITE(37893))))))}; invoke(t60729, NM(261), SITE(37894), t60730, uint32_t(3)); }); });
(void)({ const Value t60734 = P15_31446; ({ const Value t60735[] = {listed({listed({Value((x_31447 - (pw_31457 * 0.66))), Value(y_31458)}), listed({Value((x_31447 - (pw_31457 * 0.36))), Value((y_31458 + 0.1)), Value((x_31447 - (pw_31457 * 0.2))), Value((y_31458 + (pw_31457 * 0.15)))}), listed({Value(x_31447), Value((y_31458 + (pw_31457 * 0.36))), Value((x_31447 + (pw_31457 * 0.2))), Value((y_31458 + (pw_31457 * 0.15)))}), listed({Value((x_31447 + (pw_31457 * 0.36))), Value((y_31458 + 0.1)), Value((x_31447 + (pw_31457 * 0.66))), Value(y_31458)}), listed({Value((x_31447 + (pw_31457 * 0.4))), Value((y_31458 - 0.5)), Value((x_31447 + (pw_31457 * 0.2))), Value((y_31458 - 0.1))}), listed({Value(x_31447), Value((y_31458 + (pw_31457 * 0.12))), Value((x_31447 - (pw_31457 * 0.2))), Value((y_31458 - 0.1))}), listed({Value((x_31447 - (pw_31457 * 0.4))), Value((y_31458 - 0.5)), Value((x_31447 - (pw_31457 * 0.66))), Value(y_31458)})}), tile_31455}; invoke(t60734, NM(501), SITE(37895), t60735, uint32_t(2)); }); });
if (truthy(({ const Value t60736 = get(o_31449, NM(64), SITE(37896)); !truthy(t60736) ? t60736 : Value(less(get(P15_31446, NM(250), SITE(37897)), Value(4.0), 1)); }))) {
{
(void)({ const Value t60737 = P15_31446; ({ const Value t60738[] = {Value((x_31447 - 1.5)), Value((y_31458 - 0.9)), Value(3.0), Value(0.9), ({ const Value t60739[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_31450, undefined, t60739, uint32_t(1)); })}; invoke(t60737, NM(107), SITE(37898), t60738, uint32_t(5)); }); });
(void)({ const Value t60740 = P15_31446; ({ const Value t60741[] = {get(o_31449, NM(64), SITE(37899)), Value(x_31447), Value((y_31458 - 0.7)), Value(0.6), ({ const Value t60742 = K_31445; ({ const Value t60743[] = {({ const Value t60744 = get(K_31445, NM(186), SITE(37900)); ({ const Value t60745[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t60744, NM(282), SITE(37901), t60745, uint32_t(1)); }); })}; invoke(t60742, NM(248), SITE(37902), t60743, uint32_t(1)); }); })}; invoke(t60740, NM(37), SITE(37903), t60741, uint32_t(5)); }); });
}
}
}
}
if (!equal(get(o_31449, NM(1676), SITE(37904)), Value(false))) {
{
(void)({ const Value t60746 = P15_31446; ({ const Value t60747[] = {Value((x_31447 - 0.9)), Value(0.0), Value(1.8), Value(0.9), ({ const Value t60748[] = {listed({Value(112.0), Value(118.0), Value(112.0)})}; call(f3_31450, undefined, t60748, uint32_t(1)); })}; invoke(t60746, NM(107), SITE(37905), t60747, uint32_t(5)); }); });
(void)({ const Value t60749 = P15_31446; ({ const Value t60750[] = {listed({listed({listed({Value((x_31447 - 1.1)), Value(0.0)}), listed({Value((x_31447 - 1.1)), Value(2.6)})}), listed({listed({Value((x_31447 + 1.1)), Value(0.0)}), listed({Value((x_31447 + 1.1)), Value(2.6)})})}), ({ const Value t60751[] = {element(G.WOOD4_3253, 1.0)}; call(f3_31450, undefined, t60751, uint32_t(1)); }), Value(1.5)}; invoke(t60749, NM(261), SITE(37906), t60750, uint32_t(3)); }); });
(void)({ const Value t60752[] = {K_31445, P15_31446, Value(x_31447), Value(2.2), Value(2.5), Value(0.9), ({ const Value t60753[] = {G.COPPER3_3255}; call(f3_31450, undefined, t60753, uint32_t(1)); }), made(SHAPE(569), {Value(0.5), Value(true), Value(false)})}; call(G.roof2_3166, undefined, t60752, uint32_t(8)); });
(void)({ const Value t60754[] = {K_31445, P15_31446, Value(x_31447), Value(1.0), Value(1.0), Value(4.6), Value(0.7), s2_31452}; call(G.steam_3206, undefined, t60754, uint32_t(8)); });
}
}
return undefined;
}
// function 98754
Value w3655(const Call& c) { (void)c;   const double x_31485 = num(c.fn->held_()[0]); const double w_31486 = num(c.fn->held_()[1]); const double h4_31490 = num(c.fn->held_()[2]);  Value u_31498 = c[0]; 
return listed({listed({Value((x_31485 + (num(u_31498) * w_31486))), Value(0.4)}), listed({Value((x_31485 + (num(u_31498) * w_31486))), Value((0.4 + h4_31490))})});
}
// function 103641
Value w3771(const Call& c) { (void)c;   const Value kind3_32454 = c.fn->held_()[0];  Value q2_32470 = c[0]; 
return ({ const Value t63447 = element(q2_32470, kind3_32454); truthy(t63447) ? t63447 : Value(0.0); });
}
// r 104056
Value f3834(Value e_33083, Value sd_33055, Box* i_33068, Box* j_33064, Value side7_33066) { Globals& G = *now_; 
return ({ const Value t64372[] = {sd_33055, add(Value(1730.0), e_33083), ({ double t64373 = (num(i_33068->v) * 64.0); add(Value(t64373), j_33064->v); }), side7_33066}; call(G.hash_228, undefined, t64372, uint32_t(4)); });
}
Value w3834(const Call& c) { (void)c; const Value sd_33055 = c.fn->held_()[0]; Box* i_33068 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_33064 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side7_33066 = c.fn->held_()[3]; return Value(f3834(c[0], sd_33055, i_33068, j_33064, side7_33066)); }
// function 104527
Value w3916(const Call& c) { (void)c;   const double sg_33564 = num(c.fn->held_()[0]); const double m3_33566 = num(c.fn->held_()[1]);  Value v_33570 = c[0]; 
return Value((0.5 + (((0.49 * sg_33564) * num(v_33570)) / m3_33566)));
}
// function 104580
Value w3949(const Call& c) { (void)c;   const Value o_33613 = c.fn->held_()[0];   
return get(o_33613, NM(477), SITE(40534));
}
// band6 105944
Value f4035(Value e_34352, Value s0_34353, Value s1_34354, Value h0_34355, Value h1_34356, double d0_34357, double d1_34358, Value c0_34359, Value c1_34360, double k_34361, double grit_34362, Value L3_34292, Value C6_34299, Value sc_34291, Value out10_34293, Value t_34294, Value K_34298) { if (missing(k_34361)) k_34361 = 18.0; if (missing(grit_34362)) grit_34362 = 0.0; 
Value p_34363 = f4025(s0_34353, C6_34299, sc_34291, out10_34293); Value q2_34364 = f4025(s1_34354, C6_34299, sc_34291, out10_34293); Value A3_34365 = f4026(p_34363, Value(({ Value t66813 = f4027(p_34363, e_34352); (num(t66813) - (num(e_34352) * d0_34357)); })), h0_34355, out10_34293); Value B13_34366 = f4026(q2_34364, Value(({ Value t66814 = f4027(q2_34364, e_34352); (num(t66814) - (num(e_34352) * d0_34357)); })), h0_34355, out10_34293); Value D10_34367 = f4026(q2_34364, Value(({ Value t66815 = f4027(q2_34364, e_34352); (num(t66815) - (num(e_34352) * d1_34358)); })), h1_34356, out10_34293); Value E2_34368 = f4026(p_34363, Value(({ Value t66816 = f4027(p_34363, e_34352); (num(t66816) - (num(e_34352) * d1_34358)); })), h1_34356, out10_34293); double a0_34369 = (truthy(grit_34362) ? f4034(s0_34353, t_34294, K_34298) : 0.0); double a1_34370 = (truthy(grit_34362) ? f4034(s1_34354, t_34294, K_34298) : 0.0); Value g0_34371 = (truthy(grit_34362) ? h0_34355 : Value(0.0)); Value g1_34372 = (truthy(grit_34362) ? h1_34356 : Value(0.0));
(void)({ const Value t66817 = L3_34292; ({ const Value t66818[] = {A3_34365, c0_34359, Value(k_34361), Value(a0_34369), g0_34371}; invoke(t66817, NM(466), SITE(41295), t66818, uint32_t(5)); }); });
(void)({ const Value t66819 = L3_34292; ({ const Value t66820[] = {B13_34366, c1_34360, Value(k_34361), Value(a1_34370), g0_34371}; invoke(t66819, NM(466), SITE(41296), t66820, uint32_t(5)); }); });
(void)({ const Value t66821 = L3_34292; ({ const Value t66822[] = {D10_34367, c1_34360, Value(k_34361), Value(a1_34370), g1_34372}; invoke(t66821, NM(466), SITE(41297), t66822, uint32_t(5)); }); });
(void)({ const Value t66823 = L3_34292; ({ const Value t66824[] = {A3_34365, c0_34359, Value(k_34361), Value(a0_34369), g0_34371}; invoke(t66823, NM(466), SITE(41298), t66824, uint32_t(5)); }); });
(void)({ const Value t66825 = L3_34292; ({ const Value t66826[] = {D10_34367, c1_34360, Value(k_34361), Value(a1_34370), g1_34372}; invoke(t66825, NM(466), SITE(41299), t66826, uint32_t(5)); }); });
(void)({ const Value t66827 = L3_34292; ({ const Value t66828[] = {E2_34368, c0_34359, Value(k_34361), Value(a0_34369), g1_34372}; invoke(t66827, NM(466), SITE(41300), t66828, uint32_t(5)); }); });
return undefined;
}
// function 106483
Value w4076(const Call& c) { (void)c;   const Value c2_34648 = c.fn->held_()[0];  const Value t67007 = listOf(c[0]); Value x_34776 = element(t67007, 0.0); Value y_34777 = element(t67007, 1.0); Value i_34778 = c[1]; 
return (truthy(i_34778) ? ({ const Value t67008 = c2_34648; ({ const Value t67009[] = {x_34776, y_34777}; invoke(t67008, NM(180), SITE(41391), t67009, uint32_t(2)); }); }) : ({ const Value t67010 = c2_34648; ({ const Value t67011[] = {x_34776, y_34777}; invoke(t67010, NM(181), SITE(41392), t67011, uint32_t(2)); }); }));
}
// function 108593
Value w4111(const Call& c) { (void)c;   const Value L3_34849 = c.fn->held_()[0]; const Value R4_34850 = c.fn->held_()[1]; const Value out10_34848 = c.fn->held_()[2];  Value i_35004 = c[0]; Value X_35005 = c[1]; Value h4_35006 = c[2]; 
for (Walk t67443(listed({listed({L3_34849, Value(1.0), Value(0.0)}), listed({R4_34850, Value((-1.0)), Value(1.0)})})); t67443.next();) { const Value t67444 = listOf(t67443.now()); Value e_35007 = element(t67444, 0.0); Value g_35008 = element(t67444, 1.0); Value j_35009 = element(t67444, 2.0);
if (less(({ const Value t67445[] = {j_35009}; call(h4_35006, undefined, t67445, uint32_t(1)); }), Value(0.7), 0)) {
{
double w_35010 = ((0.7 + (1.3 * num(({ const Value t67446[] = {j_35009, Value(1.0)}; call(h4_35006, undefined, t67446, uint32_t(2)); })))) * num(g_35008)); double l_35011 = (5.0 + (7.0 * num(({ const Value t67447[] = {j_35009, Value(2.0)}; call(h4_35006, undefined, t67447, uint32_t(2)); })))); Value x_35012 = add(X_35005, Value((4.0 * num(({ const Value t67448[] = {j_35009, Value(3.0)}; call(h4_35006, undefined, t67448, uint32_t(2)); })))));
for (Walk t67449(listed({listed({Value(1.0), listed({Value(138.0), Value(119.0), Value(92.0)}), Value(5.0)}), listed({Value(0.66), listed({Value(172.0), Value(146.0), Value(106.0)}), Value(6.0)})})); t67449.next();) { const Value t67450 = listOf(t67449.now()); Value k_35013 = element(t67450, 0.0); Value c2_35014 = element(t67450, 1.0); Value z_35015 = element(t67450, 2.0);
{
(void)({ const Value t67451 = out10_34848; ({ const Value t67452[] = {made(SHAPE(618), {listed({listed({add(x_35012, Value(((l_35011 * (1.0 - num(k_35013))) * 0.4))), e_35007}), listed({add(x_35012, Value((l_35011 * num(k_35013)))), e_35007}), listed({add(x_35012, Value(((l_35011 * num(k_35013)) * 0.74))), add(e_35007, Value(((w_35010 * num(k_35013)) * 0.7)))}), listed({add(x_35012, Value((l_35011 * (0.2 + (0.2 * (1.0 - num(k_35013))))))), add(e_35007, Value((w_35010 * num(k_35013))))})}), c2_35014, z_35015, j_35009})}; invoke(t67451, NM(2), SITE(41543), t67452, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// place4 109102
Value f4171(Value T5_35449, Value L3_35450, Value sc_35451, Value i_35452, Value out10_35453) { Globals& G = *now_; 
const Value t68025 = T5_35449; needObject(t68025); Value a2_35454 = get(t68025, NM(120), SITE(41817)); Value up6_35455 = get(t68025, NM(665), SITE(41818)); Value flat11_35456 = get(t68025, NM(667), SITE(41819)); Value box10_35457 = get(t68025, NM(107), SITE(41820)); Value m3_35458 = get(i_35452, NM(77), SITE(41821)); Value R4_35459 = ({ const Value t68026[] = {get(sc_35451, NM(4), SITE(41822)), i_35452}; call(G.lookOf3_1269, undefined, t68026, uint32_t(2)); }); Value W9_35460 = ({ const Value t68027 = get(R4_35459, NM(651), SITE(41823)); truthy(t68027) ? t68027 : listed({Value(140.0), Value(108.0), Value(76.0)}); }); Value dark5_35462 = f4174(W9_35460, 0.74); Value roof5_35463 = ({ const Value t68028 = get(R4_35459, NM(264), SITE(41824)); truthy(t68028) ? t68028 : listed({Value(120.0), Value(78.0), Value(62.0)}); }); Value top3_35464 = ({ const Value t68029 = sc_35451; ({ const Value t68030[] = {roof5_35463}; invoke(t68029, NM(296), SITE(41825), t68030, uint32_t(1)); }); }); double IN3_35465 = 0.05;

for (Walk t68031(({ Arr* t68033 = array(3); spread(t68033, ({ const Value t68034 = G.TABLES_1257; ({ const Value t68035[] = {Value(function(w4177, "", 1, {}, 2))}; invoke(t68034, NM(16), SITE(41826), t68035, uint32_t(1)); }); })); t68033->push(listed({Value((-30.0)), Value(26.0)})); t68033->push(listed({Value(21.0), Value(26.0)})); Value{t68033}; })); t68031.next();) { const Value t68032 = listOf(t68031.now()); Value q2_35511 = element(t68032, 0.0); Value o_35512 = element(t68032, 1.0);
{
Value s2_35513 = add(m3_35458, q2_35511); Value g_35514 = ({ const Value t68036[] = {s2_35513, o_35512}; call(up6_35455, undefined, t68036, uint32_t(2)); });
(void)({ const Value t68037[] = {Value((num(s2_35513) - 0.56)), add(s2_35513, Value(0.56)), Value((num(o_35512) - 0.9)), add(o_35512, Value(0.9)), add(g_35514, Value(0.7)), add(g_35514, Value(0.78)), W9_35460}; call(box10_35457, undefined, t68037, uint32_t(7)); });
for (Walk t68038(listed({Value((-0.62)), Value(0.62)})); t68038.next();) { Value e_35515 = t68038.now();
(void)({ const Value t68039[] = {Value((num(s2_35513) - 0.3)), add(s2_35513, Value(0.3)), Value((num(add(o_35512, e_35515)) - 0.06)), add(add(o_35512, e_35515), Value(0.06)), Value((num(g_35514) - IN3_35465)), add(g_35514, Value(0.7)), dark5_35462}; call(box10_35457, undefined, t68039, uint32_t(7)); });
}
for (Walk t68040(listed({Value((-1.05)), Value(1.05)})); t68040.next();) { Value e_35516 = t68040.now();
{
(void)({ const Value t68041[] = {Value((num(add(s2_35513, e_35516)) - 0.2)), add(add(s2_35513, e_35516), Value(0.2)), Value((num(o_35512) - 0.9)), add(o_35512, Value(0.9)), add(g_35514, Value(0.41)), add(g_35514, Value(0.48)), W9_35460}; call(box10_35457, undefined, t68041, uint32_t(7)); });
for (Walk t68042(listed({Value((-0.7)), Value(0.7)})); t68042.next();) { Value z_35517 = t68042.now();
(void)({ const Value t68043[] = {Value((num(add(s2_35513, e_35516)) - 0.14)), add(add(s2_35513, e_35516), Value(0.14)), Value((num(add(o_35512, z_35517)) - 0.05)), add(add(o_35512, z_35517), Value(0.05)), Value((num(g_35514) - IN3_35465)), add(g_35514, Value(0.41)), dark5_35462}; call(box10_35457, undefined, t68043, uint32_t(7)); });
}
}
}
if (truthy(get(R4_35459, NM(330), SITE(41827)))) {
(void)f4172(s2_35513, o_35512, g_35514, R4_35459, W9_35460, box10_35457, IN3_35465, L3_35450, a2_35454, roof5_35463, sc_35451, flat11_35456, top3_35464);
}
}
}
Value F6_35468 = get(G.WC_1260, NM(133), SITE(41828)); Value y02_35469 = add(({ const Value t68044[] = {add(m3_35458, get(G.WC_1260, NM(580), SITE(41829))), Value((num(F6_35468) - 0.5))}; call(up6_35455, undefined, t68044, uint32_t(2)); }), Value(0.03));
(void)({ const Value t68045[] = {Value((num(add(m3_35458, get(G.WC_1260, NM(120), SITE(41830)))) - 0.4)), add(add(m3_35458, get(G.WC_1260, NM(121), SITE(41831))), Value(0.4)), Value((num(F6_35468) - 1.6)), add(F6_35468, Value(0.1)), G.WALK2_3616, y02_35469, Value(5.0)}; call(flat11_35456, undefined, t68045, uint32_t(7)); });
(void)({ const Value t68046 = get(out10_35453, NM(456), SITE(41832)); ({ const Value t68047[] = {made(SHAPE(624), {TX(707), i_35452, add(m3_35458, get(G.WC_1260, NM(580), SITE(41833))), add(m3_35458, get(G.WC_1260, NM(580), SITE(41834))), Value(1.0), listed({Value(({ double t68048 = (num(get(G.WC_1260, NM(120), SITE(41835))) - 0.4); (t68048 - num(get(G.WC_1260, NM(580), SITE(41836)))); })), Value(({ Value t68049 = add(get(G.WC_1260, NM(121), SITE(41837)), Value(0.4)); (num(t68049) - num(get(G.WC_1260, NM(580), SITE(41838)))); })), y02_35469}), Value(1.0)})}; invoke(t68046, NM(2), SITE(41839), t68047, uint32_t(1)); }); });
(void)({ const Value t68050 = get(out10_35453, NM(273), SITE(41840)); ({ const Value t68051[] = {made(SHAPE(606), {({ const Value t68052[] = {add(add(m3_35458, get(G.WC_1260, NM(886), SITE(41841))), Value(0.8)), Value((num(F6_35468) - 0.6)), Value(2.5)}; call(a2_35454, undefined, t68052, uint32_t(3)); }), Value(2.0), listed({Value(1.0), Value(0.85), Value(0.6)}), Value(0.6), Value(8.0), ({ const Value t68053[] = {add(add(m3_35458, get(G.WC_1260, NM(886), SITE(41842))), Value(0.8)), Value((num(F6_35468) - 1.5)), Value(0.05)}; call(a2_35454, undefined, t68053, uint32_t(3)); })})}; invoke(t68050, NM(2), SITE(41843), t68051, uint32_t(1)); }); });
{
Value g_35518 = ({ const Value t68054[] = {add(m3_35458, Value(G.BIN_1262)), Value(24.5)}; call(up6_35455, undefined, t68054, uint32_t(2)); });
for (Walk t68055(listed({listed({Value((-0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value(0.2), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t68055.next();) { const Value t68056 = listOf(t68055.now()); Value x_35519 = element(t68056, 0.0); Value c2_35520 = element(t68056, 1.0);
{
(void)({ const Value t68057[] = {add(add(m3_35458, Value(G.BIN_1262)), x_35519), add(add(add(m3_35458, Value(G.BIN_1262)), x_35519), Value(0.42)), Value(24.3), Value(24.72), Value((num(g_35518) - IN3_35465)), add(g_35518, Value(0.84)), c2_35520}; call(box10_35457, undefined, t68057, uint32_t(7)); });
(void)({ const Value t68058[] = {Value((num(add(add(m3_35458, Value(G.BIN_1262)), x_35519)) - 0.03)), add(add(add(m3_35458, Value(G.BIN_1262)), x_35519), Value(0.45)), Value(24.27), Value(24.75), add(g_35518, Value(0.84)), add(g_35518, Value(0.95)), listed({Value(58.0), Value(64.0), Value(66.0)})}; call(box10_35457, undefined, t68058, uint32_t(7)); });
}
}
}
{
Value s2_35521 = add(m3_35458, Value(G.BOARD2_1263)); double o_35522 = 25.4; Value g_35523 = ({ const Value t68059[] = {s2_35521, Value(o_35522)}; call(up6_35455, undefined, t68059, uint32_t(2)); });
for (Walk t68060(listed({Value((-0.95)), Value(0.95)})); t68060.next();) { Value q2_35528 = t68060.now();
(void)({ const Value t68061[] = {Value((num(add(s2_35521, q2_35528)) - 0.05)), add(add(s2_35521, q2_35528), Value(0.05)), Value((o_35522 - 0.05)), Value((o_35522 + 0.05)), Value((num(g_35523) - IN3_35465)), add(g_35523, Value(2.2)), dark5_35462}; call(box10_35457, undefined, t68061, uint32_t(7)); });
}
(void)({ const Value t68062[] = {Value((num(s2_35521) - 0.9)), add(s2_35521, Value(0.9)), Value((o_35522 - 0.04)), Value((o_35522 + 0.04)), add(g_35523, Value(0.75)), add(g_35523, Value(2.0)), listed({Value(214.0), Value(212.0), Value(196.0)})}; call(box10_35457, undefined, t68062, uint32_t(7)); });
(void)({ const Value t68063 = L3_35450; ({ const Value t68064[] = {f4178(0.8, (-0.05), 0.85, a2_35454, s2_35521, o_35522, g_35523), f4178((-0.8), (-0.05), 0.85, a2_35454, s2_35521, o_35522, g_35523), f4178((-0.8), (-0.05), 1.6, a2_35454, s2_35521, o_35522, g_35523), f4178(0.8, (-0.05), 1.6, a2_35454, s2_35521, o_35522, g_35523), listed({Value(132.0), Value(158.0), Value(116.0)}), Value(3.0)}; invoke(t68063, NM(1650), SITE(41844), t68064, uint32_t(6)); }); });
(void)({ const Value t68065 = L3_35450; ({ const Value t68066[] = {f4178(0.8, (-0.06), 1.1, a2_35454, s2_35521, o_35522, g_35523), f4178((-0.8), (-0.06), 1.16, a2_35454, s2_35521, o_35522, g_35523), f4178((-0.8), (-0.06), 1.2, a2_35454, s2_35521, o_35522, g_35523), f4178(0.8, (-0.06), 1.14, a2_35454, s2_35521, o_35522, g_35523), listed({Value(196.0), Value(74.0), Value(60.0)}), Value(3.0)}; invoke(t68065, NM(1650), SITE(41845), t68066, uint32_t(6)); }); });
for (Walk t68067(listed({Value((-1.0)), Value(1.0)})); t68067.next();) { Value k_35529 = t68067.now();
{
(void)({ const Value t68068 = L3_35450; ({ const Value t68069[] = {f4178((num(k_35529) * 1.2), (-0.36), 2.16, a2_35454, s2_35521, o_35522, g_35523), f4178((num(k_35529) * 1.2), 0.36, 2.16, a2_35454, s2_35521, o_35522, g_35523), f4178(0.0, 0.36, 2.55, a2_35454, s2_35521, o_35522, g_35523), f4178(0.0, (-0.36), 2.55, a2_35454, s2_35521, o_35522, g_35523), f4174(top3_35464, (less(k_35529, Value(0.0), 0) ? 1.0 : 0.86)), Value(3.0)}; invoke(t68068, NM(1650), SITE(41846), t68069, uint32_t(6)); }); });
(void)({ const Value t68070 = L3_35450; ({ const Value t68071[] = {f4178((-1.2), (num(k_35529) * 0.36), 2.16, a2_35454, s2_35521, o_35522, g_35523), f4178(1.2, (num(k_35529) * 0.36), 2.16, a2_35454, s2_35521, o_35522, g_35523), f4178(0.0, (num(k_35529) * 0.36), 2.55, a2_35454, s2_35521, o_35522, g_35523), f4178(0.0, (num(k_35529) * 0.36), 2.55, a2_35454, s2_35521, o_35522, g_35523), f4174(roof5_35463, 0.9), Value(3.0)}; invoke(t68070, NM(1650), SITE(41847), t68071, uint32_t(6)); }); });
}
}
(void)({ const Value t68072 = L3_35450; ({ const Value t68073[] = {f4178((-1.2), (-0.36), 2.16, a2_35454, s2_35521, o_35522, g_35523), f4178((-1.2), 0.36, 2.16, a2_35454, s2_35521, o_35522, g_35523), f4178(1.2, 0.36, 2.16, a2_35454, s2_35521, o_35522, g_35523), f4178(1.2, (-0.36), 2.16, a2_35454, s2_35521, o_35522, g_35523), f4174(roof5_35463, 0.55), Value(3.0)}; invoke(t68072, NM(1650), SITE(41848), t68073, uint32_t(6)); }); });
}
{
Value s2_35530 = add(m3_35458, Value(G.SCOPE_1264)); Value g_35531 = ({ const Value t68074[] = {s2_35530, Value(27.4)}; call(up6_35455, undefined, t68074, uint32_t(2)); });
(void)({ const Value t68075[] = {Value((num(s2_35530) - 0.06)), add(s2_35530, Value(0.06)), Value(27.34), Value(27.46), Value((num(g_35531) - IN3_35465)), add(g_35531, Value(1.15)), listed({Value(84.0), Value(104.0), Value(112.0)})}; call(box10_35457, undefined, t68075, uint32_t(7)); });
(void)({ const Value t68076[] = {Value((num(s2_35530) - 0.14)), add(s2_35530, Value(0.14)), Value(27.1), Value(27.75), add(g_35531, Value(1.15)), add(g_35531, Value(1.42)), listed({Value(96.0), Value(122.0), Value(132.0)})}; call(box10_35457, undefined, t68076, uint32_t(7)); });
}
if (truthy(get(R4_35459, NM(919), SITE(41849)))) {
{
double o_35532 = 26.6; Value g_35533 = ({ const Value t68077[] = {Value((num(m3_35458) - 21.0)), Value(o_35532)}; call(up6_35455, undefined, t68077, uint32_t(2)); }); Value wood4_35534 = listed({Value(150.0), Value(112.0), Value(74.0)}); Value red_35535 = listed({Value(190.0), Value(74.0), Value(58.0)});
for (Walk t68078(listed({Value((-23.8)), Value((-20.5))})); t68078.next();) { Value x_35536 = t68078.now();
for (Walk t68079(listed({Value((-0.6)), Value(0.6)})); t68079.next();) { Value z_35537 = t68079.now();
(void)({ Value t68081 = listed({x_35536, add(Value(o_35532), z_35537), Value((num(({ const Value t68080[] = {add(m3_35458, x_35536), add(Value(o_35532), z_35537)}; call(up6_35455, undefined, t68080, uint32_t(2)); })) - IN3_35465))}); f4175(t68081, listed({x_35536, Value(o_35532), add(g_35533, Value(2.2))}), 0.05, wood4_35534, a2_35454, m3_35458, L3_35450); });
}
}
(void)({ Value t68082 = listed({Value((-23.9)), Value(o_35532), add(g_35533, Value(2.2))}); f4175(t68082, listed({Value((-20.4)), Value(o_35532), add(g_35533, Value(2.2))}), 0.06, wood4_35534, a2_35454, m3_35458, L3_35450); });
for (Walk t68083(listed({Value((-22.9)), Value((-21.5))})); t68083.next();) { Value x_35538 = t68083.now();
{
for (Walk t68084(listed({Value((-0.2)), Value(0.2)})); t68084.next();) { Value q2_35539 = t68084.now();
(void)({ Value t68085 = listed({add(x_35538, q2_35539), Value(o_35532), add(g_35533, Value(2.2))}); Value t68086 = listed({add(x_35538, q2_35539), Value(o_35532), add(g_35533, Value(0.5))}); f4175(t68085, t68086, 0.012, listed({Value(60.0), Value(62.0), Value(64.0)}), a2_35454, m3_35458, L3_35450); });
}
(void)({ const Value t68087[] = {Value((num(add(m3_35458, x_35538)) - 0.24)), add(add(m3_35458, x_35538), Value(0.24)), Value((o_35532 - 0.1)), Value((o_35532 + 0.1)), add(g_35533, Value(0.46)), add(g_35533, Value(0.52)), red_35535}; call(box10_35457, undefined, t68087, uint32_t(7)); });
}
}
for (Walk t68088(listed({Value((-0.25)), Value(0.25)})); t68088.next();) { Value z_35540 = t68088.now();
(void)({ Value t68089 = listed({Value((-19.2)), add(Value(o_35532), z_35540), Value((num(g_35533) - IN3_35465))}); f4175(t68089, listed({Value((-18.75)), add(Value(o_35532), z_35540), add(g_35533, Value(1.7))}), 0.035, wood4_35534, a2_35454, m3_35458, L3_35450); });
}
for (Walk t68090(listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)})); t68090.next();) { Value h4_35541 = t68090.now();
(void)({ Value t68091 = listed({Value(((-19.2) + (0.27 * num(h4_35541)))), Value((o_35532 - 0.25)), add(g_35533, h4_35541)}); f4175(t68091, listed({Value(((-19.2) + (0.27 * num(h4_35541)))), Value((o_35532 + 0.25)), add(g_35533, h4_35541)}), 0.022, wood4_35534, a2_35454, m3_35458, L3_35450); });
}
for (Walk t68092(listed({listed({Value((-18.8)), Value(1.68), Value((-18.5)), Value(1.68)}), listed({Value((-18.5)), Value(1.68), Value((-17.4)), Value(0.34)}), listed({Value((-17.4)), Value(0.34), Value((-16.9)), Value(0.02)})})); t68092.next();) { const Value t68093 = listOf(t68092.now()); Value x02_35542 = element(t68093, 0.0); Value h0_35543 = element(t68093, 1.0); Value x12_35544 = element(t68093, 2.0); Value h1_35545 = element(t68093, 3.0);
{
(void)({ const Value t68094 = L3_35450; ({ const Value t68095[] = {({ const Value t68096[] = {add(m3_35458, x02_35542), Value((o_35532 - 0.25)), add(g_35533, h0_35543)}; call(a2_35454, undefined, t68096, uint32_t(3)); }), ({ const Value t68097[] = {add(m3_35458, x02_35542), Value((o_35532 + 0.25)), add(g_35533, h0_35543)}; call(a2_35454, undefined, t68097, uint32_t(3)); }), ({ const Value t68098[] = {add(m3_35458, x12_35544), Value((o_35532 + 0.25)), add(g_35533, h1_35545)}; call(a2_35454, undefined, t68098, uint32_t(3)); }), ({ const Value t68099[] = {add(m3_35458, x12_35544), Value((o_35532 - 0.25)), add(g_35533, h1_35545)}; call(a2_35454, undefined, t68099, uint32_t(3)); }), red_35535, Value(3.0)}; invoke(t68094, NM(1650), SITE(41850), t68095, uint32_t(6)); }); });
for (Walk t68100(listed({Value((-0.25)), Value(0.25)})); t68100.next();) { Value z_35546 = t68100.now();
(void)({ const Value t68101 = L3_35450; ({ const Value t68102[] = {({ const Value t68103[] = {add(m3_35458, x02_35542), add(Value(o_35532), z_35546), add(g_35533, h0_35543)}; call(a2_35454, undefined, t68103, uint32_t(3)); }), ({ const Value t68104[] = {add(m3_35458, x12_35544), add(Value(o_35532), z_35546), add(g_35533, h1_35545)}; call(a2_35454, undefined, t68104, uint32_t(3)); }), ({ const Value t68105[] = {add(m3_35458, x12_35544), add(Value(o_35532), z_35546), add(add(g_35533, h1_35545), Value(0.14))}; call(a2_35454, undefined, t68105, uint32_t(3)); }), ({ const Value t68106[] = {add(m3_35458, x02_35542), add(Value(o_35532), z_35546), add(add(g_35533, h0_35543), Value(0.14))}; call(a2_35454, undefined, t68106, uint32_t(3)); }), f4174(red_35535, 0.8), Value(3.0)}; invoke(t68101, NM(1650), SITE(41851), t68102, uint32_t(6)); }); });
}
}
}
(void)({ Value t68107 = listed({Value((-17.1)), Value(o_35532), Value((num(g_35533) - IN3_35465))}); f4175(t68107, listed({Value((-17.1)), Value(o_35532), add(g_35533, Value(0.28))}), 0.05, wood4_35534, a2_35454, m3_35458, L3_35450); });
(void)({ Value t68108 = listed({Value((-18.55)), Value(o_35532), Value((num(g_35533) - IN3_35465))}); f4175(t68108, listed({Value((-18.55)), Value(o_35532), add(g_35533, Value(1.66))}), 0.05, wood4_35534, a2_35454, m3_35458, L3_35450); });
}
}
if (truthy(get(R4_35459, NM(920), SITE(41852)))) {
{
double o_35547 = 28.0;
{ double q2_35552 = 0.0;
for (; (q2_35552 < 10.0); (q2_35552 = (q2_35552 + 1.0))) {
{
Value s2_35553 = add(m3_35458, Value(f4179(q2_35552)));
(void)({ const Value t68110[] = {Value((num(s2_35553) - 0.06)), add(s2_35553, Value(0.06)), Value((o_35547 - 0.06)), Value((o_35547 + 0.06)), Value((num(f4180(q2_35552, up6_35455, m3_35458, o_35547)) - 0.1)), add(f4180(q2_35552, up6_35455, m3_35458, o_35547), Value(0.95)), listed({Value(126.0), Value(98.0), Value(70.0)})}; call(box10_35457, undefined, t68110, uint32_t(7)); });
if ((q2_35552 < 9.0)) {
for (Walk t68111(listed({Value(0.46), Value(0.84)})); t68111.next();) { Value h4_35554 = t68111.now();
(void)({ Value t68112 = listed({Value(f4179(q2_35552)), Value((o_35547 - 0.08)), add(f4180(q2_35552, up6_35455, m3_35458, o_35547), h4_35554)}); Value t68113 = listed({Value(f4179((q2_35552 + 1.0))), Value((o_35547 - 0.08)), add(f4180((q2_35552 + 1.0), up6_35455, m3_35458, o_35547), h4_35554)}); f4175(t68112, t68113, 0.05, listed({Value(138.0), Value(106.0), Value(76.0)}), a2_35454, m3_35458, L3_35450); });
}
}
}
} }
}
}
return undefined;
}
// yard 112089
Value f4364(Value sc_36619, Value i_36620, Value out10_36621, Value mid5_36622, Value off3_36623, double sg_36624, Value doors4_36625, Value walk6_36626) { Globals& G = *now_; 
Value f3_36627 = get(i_36620, NM(398), SITE(43678)); Value cols2_36628 = construct(global(NM(412), SITE(43679)), nullptr, uint32_t(0)); Value at15_36630 = Value(function(w4366, "at15", 2, {off3_36623, cols2_36628, sc_36619, mid5_36622, Value(sg_36624), out10_36621}, 2));
(void)f4335(f3_36627);
Value lots_36632 = construct(global(NM(412), SITE(43680)), nullptr, uint32_t(0));
for (Walk t70174(get(f3_36627, NM(198), SITE(43681))); t70174.next();) { Value s2_36644 = t70174.now();
if (!truthy(get(s2_36644, NM(900), SITE(43682)))) {
{
Value e_36645 = ({ const Value t70175 = lots_36632; ({ const Value t70176[] = {get(s2_36644, NM(1774), SITE(43683))}; invoke(t70175, NM(191), SITE(43684), t70176, uint32_t(1)); }); });
if (!truthy(e_36645)) {
(void)({ const Value t70177 = lots_36632; ({ const Value t70178[] = {get(s2_36644, NM(1774), SITE(43685)), (e_36645 = listed({Value(1000000000.0), Value((-1000000000.0)), Value(1000000000.0), Value(0.0)}))}; invoke(t70177, NM(194), SITE(43686), t70178, uint32_t(2)); }); });
}
(void)({ Value t70181 = e_36645; ({ const double t70180 = ({ Value t70179 = element(e_36645, 0.0); Jmin(num(t70179), num(get(s2_36644, NM(237), SITE(43687)))); }); put(t70181, Value(0.0), Value(t70180)); t70180; }); });
(void)({ Value t70184 = e_36645; ({ const double t70183 = ({ Value t70182 = element(e_36645, 1.0); Jmax(num(t70182), num(get(s2_36644, NM(238), SITE(43688)))); }); put(t70184, Value(1.0), Value(t70183)); t70183; }); });
for (Walk t70185(listed({Value(0.0), Value(0.5), Value(1.0)})); t70185.next();) { Value u_36646 = t70185.now();
for (Walk t70186(listed({Value(0.0), Value(0.5), Value(1.0)})); t70186.next();) { Value v_36647 = t70186.now();
{
Value x_36648 = ({ const Value t70187[] = {get(s2_36644, NM(237), SITE(43689)), get(s2_36644, NM(238), SITE(43690)), u_36646}; call(G.mix3_225, undefined, t70187, uint32_t(3)); }); Value b_36649 = ({ Value t70188 = get(s2_36644, NM(121), SITE(43691)); add(t70188, Value((num(get(s2_36644, NM(887), SITE(43692))) * num(v_36647)))); }); Value p_36650 = f4365(x_36648, cols2_36628, sc_36619, mid5_36622, sg_36624, out10_36621);
(void)({ Value t70194 = e_36645; ({ const double t70193 = ({ Value t70191 = element(e_36645, 2.0); Value t70192 = f4367(x_36648, b_36649, walk6_36626, sc_36619, off3_36623, mid5_36622, sg_36624, cols2_36628, out10_36621); Jmin(Jmin(num(t70191), num(t70192)), num(({ const Value t70189 = sc_36619; ({ const Value t70190[] = {p_36650, Value(1.0), add(off3_36623, b_36649), Value((num(mid5_36622) - (sg_36624 * num(x_36648))))}; invoke(t70189, NM(1194), SITE(43693), t70190, uint32_t(4)); }); }))); }); put(t70194, Value(2.0), Value(t70193)); t70193; }); });
}
}
}
}
}
}
for (Walk t70195(({ const Value t70196 = lots_36632; invoke(t70196, NM(1319), SITE(43694), nullptr, uint32_t(0)); })); t70195.next();) { Value e_36651 = t70195.now();
{
Value d_36652 = ({ const Value t70197 = doors4_36625; ({ const Value t70198[] = {Value(function(w4368, "", 1, {e_36651}, 2))}; invoke(t70197, NM(370), SITE(43695), t70198, uint32_t(1)); }); });
(void)({ const Value t70201 = f4367(({ const Value t70200 = d_36652; !t70200.none() ? t70200 : Value((num(({ Value t70199 = element(e_36651, 0.0); add(t70199, element(e_36651, 1.0)); })) / 2.0)); }), Value(0.0), walk6_36626, sc_36619, off3_36623, mid5_36622, sg_36624, cols2_36628, out10_36621); put(e_36651, Value(3.0), t70201); t70201; });
}
}
Value p0_36633 = f4365(Value(0.0), cols2_36628, sc_36619, mid5_36622, sg_36624, out10_36621);
return made(SHAPE(638), {off3_36623, listed({get(p0_36633, NM(154), SITE(43696)), get(p0_36633, NM(140), SITE(43697))}), listed({Value(0.0), Value(0.0)}), listed({Value(((-sg_36624) * num(get(p0_36633, NM(140), SITE(43698))))), Value((sg_36624 * num(get(p0_36633, NM(154), SITE(43699)))))}), listed({get(p0_36633, NM(154), SITE(43700)), get(p0_36633, NM(140), SITE(43701))}), Value(function(w4369, "body", 1, {lots_36632, out10_36621, at15_36630, Value(sg_36624), walk6_36626, sc_36619, off3_36623, mid5_36622, cols2_36628}, 2)), at15_36630, Value(function(w4371, "sheet", 3, {at15_36630, f3_36627, lots_36632, out10_36621, off3_36623, cols2_36628, sc_36619, mid5_36622, Value(sg_36624), walk6_36626}, 2))});
}
// box10 113135
Value f4423(double a2_37010, double b_37011, double d_37012, double f3_37013, Value col_37014, Value tone3_36978, Value c2_36973, Value x_36974, double e_37008, Value y_36975, Value m3_36976, Value line8_36979) { 
(void)({ const Value t71002 = ({ const Value t71001[] = {col_37014}; call(tone3_36978, undefined, t71001, uint32_t(1)); }); set(c2_36973, NM(25), t71002, SITE(44295)); t71002; });
(void)({ const Value t71003 = c2_36973; invoke(t71003, NM(174), SITE(44296), nullptr, uint32_t(0)); });
(void)({ const Value t71004 = c2_36973; ({ const Value t71005[] = {add(x_36974, Value((a2_37010 * e_37008))), Value((num(y_36975) - (d_37012 * num(m3_36976))))}; invoke(t71004, NM(181), SITE(44297), t71005, uint32_t(2)); }); });
(void)({ const Value t71006 = c2_36973; ({ const Value t71007[] = {add(x_36974, Value((b_37011 * e_37008))), Value((num(y_36975) - (d_37012 * num(m3_36976))))}; invoke(t71006, NM(180), SITE(44298), t71007, uint32_t(2)); }); });
(void)({ const Value t71008 = c2_36973; ({ const Value t71009[] = {add(x_36974, Value((b_37011 * e_37008))), Value((num(y_36975) - (f3_37013 * num(m3_36976))))}; invoke(t71008, NM(180), SITE(44299), t71009, uint32_t(2)); }); });
(void)({ const Value t71010 = c2_36973; ({ const Value t71011[] = {add(x_36974, Value((a2_37010 * e_37008))), Value((num(y_36975) - (f3_37013 * num(m3_36976))))}; invoke(t71010, NM(180), SITE(44300), t71011, uint32_t(2)); }); });
(void)({ const Value t71012 = c2_36973; invoke(t71012, NM(179), SITE(44301), nullptr, uint32_t(0)); });
(void)({ const Value t71013 = c2_36973; invoke(t71013, NM(176), SITE(44302), nullptr, uint32_t(0)); });
(void)({ const Value t71014 = line8_36979; set(c2_36973, NM(173), t71014, SITE(44303)); t71014; });
(void)({ const double t71015 = 0.8; set(c2_36973, NM(177), Value(t71015), SITE(44304)); t71015; });
(void)({ const Value t71016 = c2_36973; invoke(t71016, NM(178), SITE(44305), nullptr, uint32_t(0)); });
return undefined;
}
// r 114010
Value f4539(double n4_37740, Value w_37725, Box* i_37734) { Globals& G = *now_; 
return ({ const Value t72292[] = {get(w_37725, NM(131), SITE(45064)), Value((4700.0 + n4_37740)), i_37734->v}; call(G.hash_228, undefined, t72292, uint32_t(3)); });
}
// function 114152
Value w4577(const Call& c) { Globals& G = *now_; (void)c;   const Value mid5_37946 = c.fn->held_()[0]; const Value k_37955 = c.fn->held_()[1];  Value q2_37962 = c[0]; Value e_37963 = c[1]; 
return ({ Value t72574 = ({ const Value t72573[] = {element(mid5_37946, e_37963), q2_37962, k_37955}; call(G.mix3_225, undefined, t72573, uint32_t(3)); }); add(t72574, Value((equal(e_37963, Value(1.0)) ? 0.05 : 0.0))); });
}
// function 116939
Value w4608(const Call& c) { (void)c;     Value v_38139 = c[0]; Value i_38140 = c[1]; 
return (truthy(v_38139) ? i_38140 : Value((-1.0)));
}
// function 116967
Value w4614(const Call& c) { (void)c;   const Value z_38160 = c.fn->held_()[0]; const double d_38161 = num(c.fn->held_()[1]); Box* y_38166 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value A3_38068 = c.fn->held_()[3]; const Value high4_38067 = c.fn->held_()[4]; const Value S37_38066 = c.fn->held_()[5];  Value e_38167 = c[0]; 
return Value(({ Value t72905 = f4600(add(z_38160, Value(((d_38161 * num(e_38167)) * 0.6))), A3_38068); f4599(t72905, f4601(y_38166->v, A3_38068), high4_38067, S37_38066); }));
}
// function 117190
Value w4656(const Call& c) { (void)c;     Value p_38384 = c[0]; 
return listed({Value((-num(element(p_38384, 0.0)))), element(p_38384, 1.0)});
}
// function 117468
Value w4698(const Call& c) { (void)c;     Value p_38677 = c[0]; Value q2_38678 = c[1]; 
return Value((num(p_38677) - num(q2_38678)));
}
// function 117614
Value w4735(const Call& c) { (void)c;   const Value skin3_38660 = c.fn->held_()[0];  Value p_38819 = c[0]; 
return Value(({ Value t74315 = ({ const Value t74313 = skin3_38660; ({ const Value t74314[] = {element(p_38819, 1.0)}; invoke(t74313, NM(376), SITE(46185), t74314, uint32_t(1)); }); }); (num(t74315) - num(element(p_38819, 2.0))); }));
}
// function 117649
Value w4745(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_38391 = c.fn->held_()[0]; const Value O2_38634 = c.fn->held_()[1];  Value z_38853 = c[0]; 
return (less(z_38853, element(({ const Value t74346 = get(E2_38391, NM(682), SITE(46198)); ({ const Value t74347[] = {Value((-1.0))}; invoke(t74346, NM(53), SITE(46199), t74347, uint32_t(1)); }); }), 0.0), 0) ? (truthy(get(E2_38391, NM(221), SITE(46197))) ? ({ const Value t74341[] = {get(E2_38391, NM(221), SITE(46194)), z_38853}; call(G.line4_3893, undefined, t74341, uint32_t(2)); }) : Value(({ Value t74345 = ({ const Value t74342[] = {get(E2_38391, NM(682), SITE(46195)), z_38853}; call(G.line4_3893, undefined, t74342, uint32_t(2)); }); Jmax(num(t74345), num(element(({ const Value t74343 = O2_38634; ({ const Value t74344[] = {Value(Jmax(1.0, num(z_38853)))}; invoke(t74343, NM(53), SITE(46196), t74344, uint32_t(1)); }); }), 1.0))); }))) : null);
}
// function 117948
Value w4806(const Call& c) { (void)c;   const Value liftH_38436 = c.fn->held_()[0]; const double d_39306 = num(c.fn->held_()[1]);  Value x_39307 = c[0]; 
return ({ const Value t74527[] = {x_39307, Value((d_39306 + 14.0))}; call(liftH_38436, undefined, t74527, uint32_t(2)); });
}
// function 118116
Value w4831(const Call& c) { (void)c;   const Value r_39385 = c.fn->held_()[0];  Value p_39404 = c[0]; 
return ({ Arr* t74647 = array(2); spread(t74647, p_39404); t74647->push(r_39385); Value{t74647}; });
}
// rear 118203
Value w4840(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39442 = c.fn->held_()[0]; const Value low9_39446 = c.fn->held_()[1]; const double w_39445 = num(c.fn->held_()[2]); const Value near13_39449 = c.fn->held_()[3]; const Value s2_39443 = c.fn->held_()[4];  Value P15_39451 = c[0]; 
(void)({ const Value t74714 = P15_39451; ({ Arr* t74715 = array(1); spread(t74715, get(q2_39442, NM(152), SITE(46357))); const Value t74715r = invoke(t74714, NM(568), SITE(46358), t74715->a, uint32_t(t74715->n)); keep(t74715); t74715r; }); });
(void)({ const Value t74716[] = {P15_39451, Value(({ Value t74717 = element(get(q2_39442, NM(152), SITE(46359)), 0.0); (num(t74717) - (num(element(get(q2_39442, NM(152), SITE(46360)), 2.0)) * 0.3)); })), Value((num(low9_39446) - 6.0))}; call(G.below2_3914, undefined, t74716, uint32_t(3)); });
if (!equal(get(q2_39442, NM(824), SITE(46361)), Value(0.0))) {
(void)({ Arr* t74718 = array(5); t74718->push(P15_39451); t74718->push(({ const Value t74722 = ({ Value t74720; t74720 = ({ const Value t74721 = get(q2_39442, NM(824), SITE(46362)); if (t74721.none()) goto L74719; element(t74721, 1.0); }); L74719: t74720; }); !t74722.none() ? t74722 : Value((w_39445 - 5.0)); })); t74718->push(near13_39449); spread(t74718, (truthy(get(q2_39442, NM(824), SITE(46366))) ? listed({add(element(get(q2_39442, NM(824), SITE(46363)), 0.0), Value(4.0)), element(get(q2_39442, NM(824), SITE(46364)), 2.0), ({ const Value t74723 = element(get(q2_39442, NM(824), SITE(46365)), 3.0); truthy(t74723) ? t74723 : TX(1499); })}) : listed({Value(17.0), Value(12.0), TX(1499)}))); t74718->push(Value(true)); const Value t74718r = call(G.ears2_3916, undefined, t74718->a, uint32_t(t74718->n)); keep(t74718); t74718r; });
}
(void)({ const Value t74724 = P15_39451; ({ const Value t74725[] = {({ const Value t74726[] = {s2_39443}; call(G.shell2_3905, undefined, t74726, uint32_t(1)); })}; invoke(t74724, NM(196), SITE(46367), t74725, uint32_t(1)); }); });
bool own9_39452 = equal(({ Value t74728; t74728 = ({ const Value t74729 = get(q2_39442, NM(89), SITE(46368)); if (t74729.none()) goto L74727; element(t74729, 2.0); }); L74727: t74728; }), TX(1499));
if (own9_39452) {
(void)({ Arr* t74730 = array(2); t74730->push(P15_39451); spread(t74730, get(q2_39442, NM(89), SITE(46369))); const Value t74730r = call(G.bump2_7049, undefined, t74730->a, uint32_t(t74730->n)); keep(t74730); t74730r; });
}
(void)({ const Value t74731[] = {P15_39451, ({ const Value t74732[] = {s2_39443}; call(G.shell2_3905, undefined, t74732, uint32_t(1)); }), Value(function(w4841, "", 0, {q2_39442, P15_39451}, 2))}; call(G.inside10_3907, undefined, t74731, uint32_t(3)); });
(void)f4821(P15_39451, s2_39443, ({ const Value t74733 = get(q2_39442, NM(158), SITE(46370)); !t74733.none() ? t74733 : Value(1.0); }));
if (truthy(({ const Value t74734 = get(q2_39442, NM(89), SITE(46371)); !truthy(t74734) ? t74734 : Value(!own9_39452); }))) {
(void)({ Arr* t74735 = array(2); t74735->push(P15_39451); spread(t74735, get(q2_39442, NM(89), SITE(46372))); const Value t74735r = call(G.bump2_7049, undefined, t74735->a, uint32_t(t74735->n)); keep(t74735); t74735r; });
}
if (truthy(get(q2_39442, NM(772), SITE(46373)))) {
for (Walk t74736(get(q2_39442, NM(772), SITE(46374))); t74736.next();) { const Value t74737 = listOf(t74736.now()); Value x_39453 = element(t74737, 0.0); Value r_39454 = element(t74737, 2.0);
(void)({ const Value t74738[] = {P15_39451, x_39453, Value((num(low9_39446) - 0.4)), r_39454}; call(G.pipe2_3915, undefined, t74738, uint32_t(4)); });
}
}
if (truthy(get(q2_39442, NM(284), SITE(46375)))) {
{
Value v_39455 = get(q2_39442, NM(284), SITE(46376)); Value d_39456 = ({ Arr* t74739 = array(1); spread(t74739, v_39455); const Value t74739r = call(G.pan2_3902, undefined, t74739->a, uint32_t(t74739->n)); keep(t74739); t74739r; });
(void)({ Value t74742 = element(v_39455, 0.0); Value t74743 = ({ Value t74741 = element(v_39455, 2.0); add(t74741, ({ const Value t74740 = element(v_39455, 6.0); truthy(t74740) ? t74740 : Value(0.0); })); }); f4823(P15_39451, d_39456, t74742, t74743, get(q2_39442, NM(1850), SITE(46377))); });
(void)({ const Value t74744[] = {P15_39451, d_39456, Value(function(w4842, "", 0, {q2_39442, P15_39451, v_39455, Value(w_39445)}, 2))}; call(G.inside10_3907, undefined, t74744, uint32_t(3)); });
if (!equal(get(q2_39442, NM(424), SITE(46378)), Value(0.0))) {
{ Value y_39457 = add(element(v_39455, 0.0), Value(6.0));
for (; ({ Value t74746 = y_39457; less(t74746, Value((num(element(v_39455, 2.0)) - 4.0)), 0); }); (void)(y_39457 = add(y_39457, Value(4.2)))) {
(void)({ const Value t74747 = P15_39451; ({ const Value t74748[] = {glue({TX(1694), Value(((-num(element(v_39455, 1.0))) * 0.72)), TX(1), ({ const Value t74749[] = {y_39457}; call(G.N4_3897, undefined, t74749, uint32_t(1)); }), TX(2547), Value((num(element(v_39455, 1.0)) * 0.72)), TX(1), ({ const Value t74750[] = {y_39457}; call(G.N4_3897, undefined, t74750, uint32_t(1)); })}), Value(0.25), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.28)}; invoke(t74747, NM(198), SITE(46379), t74748, uint32_t(4)); }); });
} }
}
if (truthy(get(q2_39442, NM(820), SITE(46380)))) {
(void)({ const Value t74751 = P15_39451; ({ const Value t74752[] = {glue({TX(2573), add(element(v_39455, 0.0), Value(1.0)), TX(2547), Value((num(element(v_39455, 1.0)) * 0.62)), TX(1), add(element(v_39455, 0.0), Value(4.0))}), Value(1.1), TX(1477), Value(0.95)}; invoke(t74751, NM(198), SITE(46381), t74752, uint32_t(4)); }); });
}
}
}
(void)({ const Value t74753 = q2_39442; ({ const Value t74754[] = {P15_39451}; invoke(t74753, NM(562), SITE(46382), t74754, uint32_t(1)); }); });
if (truthy(get(q2_39442, NM(600), SITE(46383)))) {
(void)({ Arr* t74755 = array(2); t74755->push(P15_39451); spread(t74755, get(q2_39442, NM(600), SITE(46384))); const Value t74755r = call(G.plate5_7050, undefined, t74755->a, uint32_t(t74755->n)); keep(t74755); t74755r; });
}
(void)({ const Value t74756 = P15_39451; ({ const Value t74757[] = {({ const Value t74758[] = {s2_39443}; call(G.shell2_3905, undefined, t74758, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.55)}; invoke(t74756, NM(198), SITE(46385), t74757, uint32_t(4)); }); });
(void)({ Value t74760; t74760 = ({ const Value t74761 = q2_39442; const Value t74762 = get(t74761, NM(499), SITE(46386)); if (t74762.none()) goto L74759; ({ const Value t74763[] = {P15_39451, Value(1.0)}; call(t74762, t74761, t74763, uint32_t(2)); }); }); L74759: t74760; });
return undefined;
}
// function 120322
Value w4862(const Call& c) { (void)c;     Value v_39531 = c[0]; 
return Value((num(v_39531) * 0.45));
}
// sheet7 145375
Value w4996(const Call& c) { Globals& G = *now_; (void)c;     Value x_40575 = c[0]; Value w_40576 = c[1]; const Value t77410 = c[2]; needObject(t77410); Value k_40577 = get(t77410, NM(158), SITE(47923)); Value cx_40578 = get(t77410, NM(1088), SITE(47924)); Value cy_40579 = get(t77410, NM(1087), SITE(47925)); Value mid5_40580 = get(t77410, NM(580), SITE(47926)); Value light5_40581 = get(t77410, NM(286), SITE(47927)); 
Value f3_40582 = get(get(w_40576, NM(236), SITE(47928)), NM(1882), SITE(47929));
if (less(f3_40582, Value(0.08), 0)) {
return undefined;
}
Value s2_40583 = get(w_40576, NM(131), SITE(47930)); double up6_40584 = (num(f3_40582) * 24.0); double y02_40585 = (-19.0); double N8_40586 = 7.0; double half5_40587 = 62.0; Value top3_40588 = Value(array()); Value c2_40589 = get(w_40576, NM(282), SITE(47931)); Value P15_40590 = Value(function(w4997, "P15", 2, {cx_40578, k_40577, cy_40579}, 2));
{ double i_40597 = 0.0;
for (; (i_40597 <= N8_40586); (i_40597 = (i_40597 + 1.0))) {
{
double u_40598 = (((i_40597 / N8_40586) * 2.0) - 1.0);
(void)({ const Value t77412 = top3_40588; ({ const Value t77413[] = {listed({add(mid5_40580, Value(((u_40598 * half5_40587) * (1.0 - (0.1 * num(f3_40582)))))), Value(({ double t77416 = (y02_40585 + ((up6_40584 * (1.0 - ((0.55 * u_40598) * u_40598))) * (0.82 + (0.3 * num(({ const Value t77414[] = {Value(({ double t77415 = i_40597; (t77415 + (num(element(s2_40583, 5.0)) * 50.0)); }))}; call(G.rand_4587, undefined, t77414, uint32_t(1)); })))))); (t77416 + (((num(element(s2_40583, 0.0)) * u_40598) * 5.0) * num(f3_40582))); }))})}; invoke(t77412, NM(2), SITE(47932), t77413, uint32_t(1)); }); });
}
} }
Value fold2_40592 = ({ const Value t77417 = top3_40588; ({ const Value t77418[] = {Value(function(w5000, "", 2, {mid5_40580, s2_40583, Value(y02_40585)}, 2))}; invoke(t77417, NM(16), SITE(47933), t77418, uint32_t(1)); }); });
(void)({ const Value t77419 = TX(86); set(x_40575, NM(171), t77419, SITE(47934)); t77419; });
{ double i_40602 = 0.0;
for (; (i_40602 < N8_40586); (i_40602 = (i_40602 + 1.0))) {
{
Value n3_40604 = ({ const Value t77421[] = {Value(({ double t77422 = (i_40602 * 7.0); (t77422 + (num(element(s2_40583, 5.0)) * 20.0)); }))}; call(G.rand_4587, undefined, t77421, uint32_t(1)); });
(void)({ Value t77423 = listed({element(top3_40588, i_40602), element(top3_40588, (i_40602 + 1.0)), element(fold2_40592, (i_40602 + 1.0)), element(fold2_40592, i_40602)}); f5001(t77423, (0.62 + (0.34 * num(n3_40604))), x_40575, P15_40590, light5_40581, c2_40589); });
(void)({ Value t77425 = listed({element(fold2_40592, i_40602), element(fold2_40592, (i_40602 + 1.0)), listed({element(element(top3_40588, (i_40602 + 1.0)), 0.0), Value((-40.0))}), listed({element(element(top3_40588, i_40602), 0.0), Value((-40.0))})}); f5001(t77425, (0.34 + (0.22 * num(({ const Value t77424[] = {Value(((i_40602 * 11.0) + 3.0))}; call(G.rand_4587, undefined, t77424, uint32_t(1)); })))), x_40575, P15_40590, light5_40581, c2_40589); });
}
} }
(void)({ const Value t77426 = TX(2678); set(x_40575, NM(173), t77426, SITE(47935)); t77426; });
(void)({ const double t77427 = Jmax(1.0, (0.28 * num(k_40577))); set(x_40575, NM(177), Value(t77427), SITE(47936)); t77427; });
(void)({ const Value t77428 = x_40575; invoke(t77428, NM(174), SITE(47937), nullptr, uint32_t(0)); });
(void)({ const Value t77429 = top3_40588; ({ const Value t77430[] = {Value(function(w5003, "", 2, {x_40575, P15_40590}, 2))}; invoke(t77429, NM(21), SITE(47938), t77430, uint32_t(1)); }); });
(void)({ const Value t77431 = x_40575; invoke(t77431, NM(178), SITE(47939), nullptr, uint32_t(0)); });
(void)({ const double t77432 = Jmax(0.8, (0.18 * num(k_40577))); set(x_40575, NM(177), Value(t77432), SITE(47940)); t77432; });
(void)({ const Value t77433 = x_40575; invoke(t77433, NM(174), SITE(47941), nullptr, uint32_t(0)); });
(void)({ const Value t77434 = fold2_40592; ({ const Value t77435[] = {Value(function(w5004, "", 2, {x_40575, P15_40590}, 2))}; invoke(t77434, NM(21), SITE(47942), t77435, uint32_t(1)); }); });
{ double i_40613 = 1.0;
for (; (i_40613 < N8_40586); (i_40613 = (i_40613 + 1.0))) {
if (truthy(Jmod(i_40613, 2.0))) {
{
(void)({ const Value t77437 = x_40575; ({ Arr* t77438 = array(1); spread(t77438, ({ Arr* t77439 = array(1); spread(t77439, element(top3_40588, i_40613)); const Value t77439r = call(P15_40590, undefined, t77439->a, uint32_t(t77439->n)); keep(t77439); t77439r; })); const Value t77438r = invoke(t77437, NM(181), SITE(47943), t77438->a, uint32_t(t77438->n)); keep(t77438); t77438r; }); });
(void)({ const Value t77440 = x_40575; ({ Arr* t77441 = array(1); spread(t77441, ({ Arr* t77442 = array(1); spread(t77442, element(fold2_40592, i_40613)); const Value t77442r = call(P15_40590, undefined, t77442->a, uint32_t(t77442->n)); keep(t77442); t77442r; })); const Value t77441r = invoke(t77440, NM(180), SITE(47944), t77441->a, uint32_t(t77441->n)); keep(t77441); t77441r; }); });
}
}
} }
(void)({ const Value t77443 = x_40575; invoke(t77443, NM(178), SITE(47945), nullptr, uint32_t(0)); });
(void)({ const Value t77445 = ({ const Value t77444[] = {f4998(1.25, light5_40581, c2_40589), Value(0.8)}; call(G.css8_4592, undefined, t77444, uint32_t(2)); }); set(x_40575, NM(173), t77445, SITE(47946)); t77445; });
(void)({ const double t77446 = Jmax(0.7, (0.16 * num(k_40577))); set(x_40575, NM(177), Value(t77446), SITE(47947)); t77446; });
(void)({ const Value t77447 = x_40575; invoke(t77447, NM(174), SITE(47948), nullptr, uint32_t(0)); });
(void)({ const Value t77448 = top3_40588; ({ const Value t77449[] = {Value(function(w5005, "", 2, {x_40575, P15_40590}, 2))}; invoke(t77448, NM(21), SITE(47949), t77449, uint32_t(1)); }); });
(void)({ const Value t77450 = x_40575; invoke(t77450, NM(178), SITE(47950), nullptr, uint32_t(0)); });
return undefined;
}
// sheet8 146467
Value f5017(Value i_40709) { Globals& G = *now_; 
Value b_40710 = element(G.BOOK_4611, i_40709);
if (!truthy(b_40710)) {
return TX(2);
}
Value table10_40712 = Value(function(w5019, "table10", 1, {}, 2));
bool mph_40714 = less(get(G.U_21, NM(158), SITE(48046)), Value(1.0), 0); Value sprint_40715 = (truthy(({ const bool t77662 = mph_40714; !t77662 ? Value(t77662) : get(b_40710, NM(1886), SITE(48052)); })) ? listed({TX(2688), get(b_40710, NM(1886), SITE(48047))}) : (truthy(get(b_40710, NM(1887), SITE(48051))) ? listed({(mph_40714 ? TX(2689) : TX(2690)), get(b_40710, NM(1887), SITE(48048))}) : (truthy(get(b_40710, NM(1886), SITE(48050))) ? listed({(mph_40714 ? TX(2688) : TX(2691)), get(b_40710, NM(1886), SITE(48049))}) : null)));
return ({ Value t77723 = ({ Value t77721 = ({ Value t77714 = ({ Value t77697 = ({ Value t77684 = glue({TX(2692), ({ const Value t77663[] = {get(b_40710, NM(64), SITE(48053))}; call(G.esc_4613, undefined, t77663, uint32_t(1)); }), TX(2693), (truthy(get(b_40710, NM(1888), SITE(48055))) ? glue({TX(2694), ({ const Value t77664[] = {get(b_40710, NM(1888), SITE(48054))}; call(G.esc_4613, undefined, t77664, uint32_t(1)); }), TX(2695)}) : TX(2)), ({ const Value t77668 = ({ const Value t77666 = ({ const Value t77665 = get(b_40710, NM(1889), SITE(48056)); truthy(t77665) ? t77665 : Value(array()); }); ({ const Value t77667[] = {Value(function(w5021, "", 1, {}, 2))}; invoke(t77666, NM(16), SITE(48057), t77667, uint32_t(1)); }); }); ({ const Value t77669[] = {TX(2)}; invoke(t77668, NM(17), SITE(48058), t77669, uint32_t(1)); }); }), TX(2696)}); add(t77684, ({ const Value t77670[] = {TX(2697), f5018(TX(2698), get(b_40710, NM(125), SITE(48059))), f5018(TX(2699), get(b_40710, NM(1890), SITE(48060))), f5018(TX(2700), (truthy(get(b_40710, NM(475), SITE(48065))) ? ({ Value t77674 = ({ const Value t77671 = element(get(b_40710, NM(475), SITE(48061)), 0.0); invoke(t77671, NM(1588), SITE(48062), nullptr, uint32_t(0)); }); add(t77674, ({ const Value t77672 = get(b_40710, NM(475), SITE(48063)); ({ const Value t77673[] = {Value(1.0)}; invoke(t77672, NM(226), SITE(48064), t77673, uint32_t(1)); }); })); }) : TX(2))), f5018(TX(2701), (equal(Value(kindOf(get(b_40710, NM(1891), SITE(48071)))), TX(104)) ? ({ Value t77678 = ({ const Value t77675 = element(get(b_40710, NM(1891), SITE(48066)), 0.0); invoke(t77675, NM(1588), SITE(48067), nullptr, uint32_t(0)); }); add(t77678, ({ const Value t77676 = get(b_40710, NM(1891), SITE(48068)); ({ const Value t77677[] = {Value(1.0)}; invoke(t77676, NM(226), SITE(48069), t77677, uint32_t(1)); }); })); }) : ({ const Value t77679[] = {get(b_40710, NM(1891), SITE(48070))}; call(G.th_4614, undefined, t77679, uint32_t(1)); }))), f5018(TX(2702), get(b_40710, NM(1892), SITE(48072))), f5018(TX(2703), (truthy(get(b_40710, NM(953), SITE(48077))) ? ({ Value t77683 = ({ const Value t77680 = element(get(b_40710, NM(953), SITE(48073)), 0.0); invoke(t77680, NM(1588), SITE(48074), nullptr, uint32_t(0)); }); add(t77683, ({ const Value t77681 = get(b_40710, NM(953), SITE(48075)); ({ const Value t77682[] = {Value(1.0)}; invoke(t77681, NM(226), SITE(48076), t77682, uint32_t(1)); }); })); }) : TX(2))), f5018(TX(2704), get(b_40710, NM(496), SITE(48078)))}; call(table10_40712, undefined, t77670, uint32_t(8)); })); }); add(t77697, ({ const Value t77685[] = {TX(2705), f5018(TX(2706), get(b_40710, NM(1893), SITE(48079))), f5018(TX(2707), get(b_40710, NM(1284), SITE(48080))), f5018(TX(2708), (truthy(({ const Value t77686 = get(b_40710, NM(1879), SITE(48083)); !truthy(t77686) ? t77686 : get(b_40710, NM(178), SITE(48084)); })) ? glue({get(b_40710, NM(1879), SITE(48081)), TX(2709), get(b_40710, NM(178), SITE(48082)), TX(2710)}) : TX(2))), f5018(TX(2711), (truthy(get(b_40710, NM(1665), SITE(48086))) ? glue({get(b_40710, NM(1665), SITE(48085)), TX(2712)}) : TX(2))), ({ Value t77690 = (truthy(get(b_40710, NM(1894), SITE(48087))) ? TX(2713) : TX(2714)); f5018(t77690, (truthy(get(b_40710, NM(1895), SITE(48091))) ? ({ Value t77689 = ({ const Value t77687 = G.U_21; ({ const Value t77688[] = {TX(2715), get(b_40710, NM(1895), SITE(48088))}; invoke(t77687, NM(77), SITE(48089), t77688, uint32_t(2)); }); }); add(t77689, f5020(get(b_40710, NM(1896), SITE(48090)))); }) : TX(2))); }), ({ Value t77694 = (truthy(get(b_40710, NM(1894), SITE(48092))) ? TX(2716) : TX(2717)); f5018(t77694, (truthy(get(b_40710, NM(1), SITE(48096))) ? ({ Value t77693 = ({ const Value t77691 = G.U_21; ({ const Value t77692[] = {TX(2718), get(b_40710, NM(1), SITE(48093))}; invoke(t77691, NM(77), SITE(48094), t77692, uint32_t(2)); }); }); add(t77693, f5020(get(b_40710, NM(1897), SITE(48095)))); }) : TX(2))); }), f5018(TX(2719), (truthy(get(b_40710, NM(1898), SITE(48100))) ? glue({({ const Value t77695[] = {get(b_40710, NM(1898), SITE(48097))}; call(G.th_4614, undefined, t77695, uint32_t(1)); }), TX(2720), (truthy(get(b_40710, NM(1899), SITE(48099))) ? glue({TX(2721), ({ const Value t77696[] = {get(b_40710, NM(1899), SITE(48098))}; call(G.th_4614, undefined, t77696, uint32_t(1)); })}) : TX(2))}) : TX(2)))}; call(table10_40712, undefined, t77685, uint32_t(8)); })); }); add(t77714, ({ const Value t77698[] = {TX(2722), f5018(TX(2723), get(b_40710, NM(1900), SITE(48101))), f5018(TX(2724), (truthy(get(b_40710, NM(1901), SITE(48106))) ? ({ Value t77702 = ({ const Value t77699 = element(get(b_40710, NM(1901), SITE(48102)), 0.0); invoke(t77699, NM(1588), SITE(48103), nullptr, uint32_t(0)); }); add(t77702, ({ const Value t77700 = get(b_40710, NM(1901), SITE(48104)); ({ const Value t77701[] = {Value(1.0)}; invoke(t77700, NM(226), SITE(48105), t77701, uint32_t(1)); }); })); }) : TX(2))), ({ Value t77705 = glue({TX(2725), (truthy(get(b_40710, NM(1902), SITE(48108))) ? add(TX(2726), get(b_40710, NM(1902), SITE(48107))) : TX(2))}); f5018(t77705, (truthy(get(b_40710, NM(1903), SITE(48111))) ? ({ const Value t77703 = G.U_21; ({ const Value t77704[] = {TX(2727), get(b_40710, NM(1903), SITE(48109))}; invoke(t77703, NM(77), SITE(48110), t77704, uint32_t(2)); }); }) : TX(2))); }), f5018(TX(2728), (truthy(get(b_40710, NM(1904), SITE(48115))) ? glue({({ const Value t77706 = G.U_21; ({ const Value t77707[] = {get(b_40710, NM(1904), SITE(48112))}; invoke(t77706, NM(182), SITE(48113), t77707, uint32_t(1)); }); }), TX(220), get(G.U_21, NM(140), SITE(48114))}) : TX(2))), (truthy(sprint_40715) ? ({ Value t77710 = element(sprint_40715, 0.0); f5018(t77710, add(({ const Value t77708 = element(sprint_40715, 1.0); ({ const Value t77709[] = {Value(1.0)}; invoke(t77708, NM(189), SITE(48116), t77709, uint32_t(1)); }); }), TX(2729))); }) : TX(2)), (truthy(get(b_40710, NM(1905), SITE(48119))) ? f5018(TX(2730), add(({ const Value t77711 = get(b_40710, NM(1905), SITE(48117)); ({ const Value t77712[] = {Value(1.0)}; invoke(t77711, NM(189), SITE(48118), t77712, uint32_t(1)); }); }), TX(2729))) : TX(2)), (truthy(({ const Value t77713 = get(b_40710, NM(1905), SITE(48121)); !truthy(t77713) ? t77713 : get(b_40710, NM(1906), SITE(48122)); })) ? f5018(TX(2731), get(b_40710, NM(1906), SITE(48120))) : TX(2))}; call(table10_40712, undefined, t77698, uint32_t(8)); })); }); add(t77721, ({ const Value t77715[] = {TX(2732), f5018(TX(2733), (truthy(get(b_40710, NM(90), SITE(48124))) ? ({ const Value t77716[] = {get(b_40710, NM(90), SITE(48123))}; call(G.len_4615, undefined, t77716, uint32_t(1)); }) : TX(2))), f5018(TX(2734), (truthy(get(b_40710, NM(314), SITE(48126))) ? ({ const Value t77717[] = {get(b_40710, NM(314), SITE(48125))}; call(G.len_4615, undefined, t77717, uint32_t(1)); }) : TX(2))), f5018(TX(2735), (truthy(get(b_40710, NM(444), SITE(48128))) ? ({ const Value t77718[] = {get(b_40710, NM(444), SITE(48127))}; call(G.len_4615, undefined, t77718, uint32_t(1)); }) : TX(2))), f5018(TX(2736), (truthy(get(b_40710, NM(113), SITE(48130))) ? ({ const Value t77719[] = {get(b_40710, NM(113), SITE(48129))}; call(G.len_4615, undefined, t77719, uint32_t(1)); }) : TX(2))), ({ Value t77720 = (truthy(get(b_40710, NM(1907), SITE(48131))) ? TX(2737) : TX(2738)); f5018(t77720, get(b_40710, NM(1742), SITE(48132))); }), f5018(TX(2739), get(b_40710, NM(1907), SITE(48133)))}; call(table10_40712, undefined, t77715, uint32_t(7)); })); }); add(t77723, glue({TX(2740), (equal(i_40709, Value(1.0)) ? TX(2) : glue({TX(2741), (truthy(get(b_40710, NM(1894), SITE(48134))) ? TX(2742) : TX(2)), (truthy(({ const bool t77722 = less(i_40709, Value(0.0), 0); !t77722 ? Value(t77722) : get(b_40710, NM(1888), SITE(48135)); })) ? TX(2743) : TX(2744)), TX(2695)})), TX(2745)})); });
}
// function 156661
Value w5118(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_41232 = c.fn->held_()[0];  Value k_41238 = c[0]; 
return Value(({ Value t78706 = get(element(G.KITS_94, k_41238), NM(6), SITE(48946)); equal(t78706, get(c2_41232, NM(135), SITE(48947))); }));
}
// things21 156257
Value f5135(Value s2_41293) { 
return ({ const Value t78843 = ({ Value t78841; t78841 = ({ const Value t78842 = get(s2_41293, NM(1112), SITE(49118)); if (t78842.none()) goto L78840; get(t78842, NM(1385), SITE(49119)); }); L78840: t78841; }); truthy(t78843) ? t78843 : Value(array()); });
}
// function 156705
Value w5208(const Call& c) { (void)c;   const Value c2_41455 = c.fn->held_()[0];  Value x_41456 = c[0]; 
return Value(({ Value t79304 = get(x_41456, NM(49), SITE(49528)); equal(t79304, ({ Value t79302; t79302 = ({ const Value t79303 = get(c2_41455, NM(1971), SITE(49529)); if (t79303.none()) goto L79301; get(t79303, NM(413), SITE(49530)); }); L79301: t79302; })); }));
}
// decide 158288
Value w5270(const Call& c) { (void)c;     Value me_41697 = c[0]; Value you_41698 = c[1]; Value t79881 = c[2]; if (t79881.undef()) t79881 = Value(object()); const Value t79882 = t79881; needObject(t79882); Value t79883 = get(t79882, NM(2108), SITE(50063)); if (t79883.undef()) t79883 = Value(false); Value bracket_41699 = t79883; Value t79884 = get(t79882, NM(953), SITE(50064)); if (t79884.undef()) t79884 = Value(0.0); Value lead_41700 = t79884; Value t79885 = get(t79882, NM(882), SITE(50065)); if (t79885.undef()) t79885 = Value(false); Value soft9_41701 = t79885; 
double w_41702 = (truthy(bracket_41699) ? ({ Value t79886 = get(me_41697, NM(2109), SITE(50066)); Jmax(num(t79886), num(get(you_41698, NM(2109), SITE(50067)))); }) : 0.0); double wa_41703 = (truthy(bracket_41699) ? (w_41702 - num(get(me_41697, NM(2109), SITE(50068)))) : Jmax(0.0, (-num(lead_41700)))); double wb_41704 = (truthy(bracket_41699) ? (w_41702 - num(get(you_41698, NM(2109), SITE(50069)))) : Jmax(0.0, num(lead_41700)));
if ((less(get(me_41697, NM(1496), SITE(50070)), Value(0.0), 0) || less(get(you_41698, NM(1496), SITE(50071)), Value(0.0), 0))) {
{
if ((less(get(me_41697, NM(1496), SITE(50072)), Value(0.0), 0) && less(get(you_41698, NM(1496), SITE(50073)), Value(0.0), 0))) {
return (({ Value t79889 = get(me_41697, NM(1496), SITE(50078)); less(t79889, get(you_41698, NM(1496), SITE(50079)), 1); }) ? f5272(true, TX(3081), ({ Value t79887 = get(me_41697, NM(1496), SITE(50074)); (num(t79887) - num(get(you_41698, NM(1496), SITE(50075)))); })) : f5272(false, TX(3081), ({ Value t79888 = get(me_41697, NM(1496), SITE(50076)); (num(t79888) - num(get(you_41698, NM(1496), SITE(50077)))); })));
}
return ({ bool t79891 = less(get(you_41698, NM(1496), SITE(50080)), Value(0.0), 0); f5272(t79891, TX(45), ({ Value t79890 = get(me_41697, NM(1496), SITE(50081)); Jmin(num(t79890), num(get(you_41698, NM(1496), SITE(50082)))); })); });
}
}
if (truthy(({ const Value t79892 = f5271(me_41697); truthy(t79892) ? t79892 : f5271(you_41698); }))) {
return f5272(!truthy(f5271(me_41697)), TX(3004), MISSING);
}
double gap3_41707 = ({ Value t79895 = ({ Value t79893 = add(Value(wb_41704), get(you_41698, NM(1496), SITE(50083))); add(t79893, get(you_41698, NM(2107), SITE(50084))); }); (num(t79895) - num(({ Value t79894 = add(Value(wa_41703), get(me_41697, NM(1496), SITE(50085))); add(t79894, get(me_41697, NM(2107), SITE(50086))); }))); });
if (truthy(({ const Value t79896 = bracket_41699; !truthy(t79896) ? t79896 : Value(!truthy(soft9_41701)); }))) {
{
double ba_41712 = ({ Value t79897 = get(me_41697, NM(2109), SITE(50087)); (num(t79897) - num(get(me_41697, NM(2107), SITE(50088)))); }); double bb_41713 = ({ Value t79898 = get(you_41698, NM(2109), SITE(50089)); (num(t79898) - num(get(you_41698, NM(2107), SITE(50090)))); });
if (((ba_41712 > 0.000001) && (bb_41713 > 0.000001))) {
return f5272((ba_41712 < bb_41713), TX(3082), (ba_41712 - bb_41713));
}
if ((ba_41712 > 0.000001)) {
return f5272(false, TX(3083), ba_41712);
}
if ((bb_41713 > 0.000001)) {
return f5272(true, TX(3083), bb_41713);
}
}
}
return f5272((gap3_41707 > 0.0), TX(553), gap3_41707);
}
// function 158326
Value w5278(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_41733 = c.fn->held_()[0];  const Value t79962 = listOf(c[0]); Value id_41736 = element(t79962, 0.0); Value p_41737 = element(t79962, 1.0); 
return made(SHAPE(797), {id_41736, (equal(id_41736, TX(2925)) ? TX(3084) : ({ const Value t79963[] = {s2_41733, id_41736}; call(G.nameOf_5037, undefined, t79963, uint32_t(2)); })), Value(equal(id_41736, TX(2925))), ({ const Value t79964[] = {p_41737}; call(G.total_5040, undefined, t79964, uint32_t(1)); })});
}
// function 160485
Value w5418(const Call& c) { (void)c;     Value x_42257 = c[0]; 
return Value(!looseEqual(get(x_42257, NM(2107), SITE(52285)), null));
}
// function 160644
Value w5438(const Call& c) { (void)c;     Value p_42326 = c[0]; 
return Value((less(get(p_42326, NM(2208), SITE(52539)), Value(2.0), 1) || less(get(p_42326, NM(956), SITE(52540)), Value(4.0), 0)));
}
// function 163238
Value w5663(const Call& c) { (void)c;     Value p3_43098 = c[0]; 
(void)({ const Value t84298 = p3_43098; ({ const Value t84299[] = {Value((-0.2)), Value((-0.28)), Value(0.4), Value(0.3), TX(4036)}; invoke(t84298, NM(152), SITE(53844), t84299, uint32_t(5)); }); });
(void)({ const Value t84300 = p3_43098; ({ const Value t84301[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.25), TX(4068), Value(0.0)}; invoke(t84300, NM(152), SITE(53845), t84301, uint32_t(6)); }); });
Value c2_43099 = TX(4069);
(void)({ const Value t84302 = p3_43098; ({ const Value t84303[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.06), TX(4070), Value(0.0)}; invoke(t84302, NM(152), SITE(53846), t84303, uint32_t(6)); }); });
(void)({ const Value t84304 = p3_43098; ({ const Value t84305[] = {listed({listed({Value((-0.13)), Value((-0.11))}), listed({Value(0.13), Value((-0.11))})}), c2_43099, Value(0.014)}; invoke(t84304, NM(198), SITE(53847), t84305, uint32_t(3)); }); });
(void)({ const Value t84306 = p3_43098; ({ const Value t84307[] = {listed({listed({Value((-0.12)), Value((-0.17))}), listed({Value(0.12), Value((-0.17))})}), c2_43099, Value(0.012)}; invoke(t84306, NM(198), SITE(53848), t84307, uint32_t(3)); }); });
for (Walk t84308(listed({Value((-0.09)), Value(0.09)})); t84308.next();) { Value a2_43100 = t84308.now();
(void)({ const Value t84309 = p3_43098; ({ const Value t84310[] = {listed({listed({a2_43100, Value((-0.11))}), listed({a2_43100, Value((-0.17))})}), c2_43099, Value(0.006)}; invoke(t84309, NM(198), SITE(53849), t84310, uint32_t(3)); }); });
}
(void)({ const Value t84311 = p3_43098; ({ const Value t84312[] = {TX(4071), c2_43099, Value(0.0)}; invoke(t84311, NM(232), SITE(53850), t84312, uint32_t(3)); }); });
(void)({ const Value t84313 = p3_43098; ({ const Value t84314[] = {Value((-0.06)), Value((-0.145)), Value(0.025), Value(0.0), c2_43099, Value(0.008)}; invoke(t84313, NM(137), SITE(53851), t84314, uint32_t(6)); }); });
(void)({ const Value t84315 = p3_43098; ({ const Value t84316[] = {Value((-0.03)), Value((-0.2)), Value(0.014), c2_43099, Value(0.0)}; invoke(t84315, NM(137), SITE(53852), t84316, uint32_t(5)); }); });
(void)({ const Value t84317 = p3_43098; ({ const Value t84318[] = {listed({listed({Value(0.115), Value((-0.24))}), listed({Value(0.115), Value((-0.185))})}), TX(4072), Value(0.02)}; invoke(t84317, NM(198), SITE(53853), t84318, uint32_t(3)); }); });
(void)({ const Value t84319 = p3_43098; ({ const Value t84320[] = {Value(0.115), Value((-0.17)), Value(0.012), TX(4072), Value(0.0)}; invoke(t84319, NM(137), SITE(53854), t84320, uint32_t(5)); }); });
return undefined;
}
// function 164783
Value w5769(const Call& c) { (void)c;     Value p3_43489 = c[0]; 
(void)({ const Value t85555 = p3_43489; ({ const Value t85556[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.42), TX(4271), Value(1.0), Value(0.02)}; invoke(t85555, NM(152), SITE(54497), t85556, uint32_t(7)); }); });
(void)({ const Value t85557 = p3_43489; ({ const Value t85558[] = {Value(0.03), Value(0.12), Value(0.24), Value(0.22), TX(233), Value(1.0), Value(0.02)}; invoke(t85557, NM(152), SITE(54498), t85558, uint32_t(7)); }); });
{ double n3_43490 = 0.0;
for (; (n3_43490 < 4.0); (n3_43490 = (n3_43490 + 1.0))) {
(void)({ const Value t85560 = p3_43489; ({ const Value t85561[] = {Value((0.06 + (n3_43490 * 0.06))), Value(0.06), Value(0.014), TX(1712), Value(0.0)}; invoke(t85560, NM(137), SITE(54499), t85561, uint32_t(5)); }); });
} }
return undefined;
}
// function 164862
Value w5777(const Call& c) { (void)c;     Value p2_43507 = c[0]; 
(void)({ const Value t85590 = p2_43507; ({ const Value t85591[] = {Value((-0.06)), Value((-0.09)), Value(1.04), Value(0.07), TX(4280)}; invoke(t85590, NM(152), SITE(54516), t85591, uint32_t(5)); }); });
(void)({ const Value t85592 = p2_43507; ({ const Value t85593[] = {Value((-0.04)), Value((-0.04)), Value(1.0), Value(0.8), TX(4281)}; invoke(t85592, NM(152), SITE(54517), t85593, uint32_t(5)); }); });
return undefined;
}
// fx 166255
Value w5911(const Call& c) { Globals& G = *now_; (void)c;   const Value t_43851 = c.fn->held_()[0]; const bool v_43842 = truthy(c.fn->held_()[1]); const Value G17_43841 = c.fn->held_()[2]; const Value d_43839 = c.fn->held_()[3]; const double dx_43852 = num(c.fn->held_()[4]); const double dead2_43844 = num(c.fn->held_()[5]);  Value x__43857 = c[0]; Value V4_43858 = c[1]; 
if ((less(t_43851, Value(4.5), 0) || !v_43842)) {
(void)({ const Value t86523[] = {x__43857, V4_43858, G17_43841, get(d_43839, NM(135), SITE(55031)), t_43851, Value(dx_43852), (v_43842 ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(120.0), Value(122.0), Value(122.0)})), Value((v_43842 ? (0.7 * (1.0 - num(({ const Value t86524[] = {t_43851, Value(2.5), Value(4.5)}; call(G.S19_5401, undefined, t86524, uint32_t(3)); })))) : 0.5))}; call(G.hazyAt_5433, undefined, t86523, uint32_t(8)); });
}
if (truthy(({ const bool t86526 = !v_43842; !t86526 ? Value(t86526) : ({ const Value t86525[] = {t_43851, Value((dead2_43844 + 0.5)), Value(4.0)}; call(G.on6_5402, undefined, t86525, uint32_t(3)); }); }))) {
(void)({ const Value t86527[] = {x__43857, ({ const Value t86528 = V4_43858; ({ const Value t86529[] = {Value(((num(get(G17_43841, NM(561), SITE(55032))) - 0.3) + dx_43852))}; invoke(t86528, NM(108), SITE(55033), t86529, uint32_t(1)); }); }), Value(({ Value t86530 = get(V4_43858, NM(8), SITE(55034)); (num(t86530) - (0.05 * num(get(V4_43858, NM(158), SITE(55035))))); })), get(V4_43858, NM(158), SITE(55036)), t_43851, Value(14.0), Value(0.8)}; call(G.sparks2_5221, undefined, t86527, uint32_t(7)); });
}
return undefined;
}
// corner3 166368
Value f5950(Value c2_43980) { Globals& G = *now_; 
const Value t86698 = c2_43980; needObject(t86698); Value P15_43981 = get(t86698, NM(663), SITE(55156)); Value G17_43982 = get(t86698, NM(441), SITE(55157)); double hit2_43983 = 1.7; double len2_43985 = 12.6; Value C6_43986 = add(get(G17_43982, NM(154), SITE(55158)), Value(0.3)); Value d_43987 = ({ const Value t86699[] = {TX(4455), C6_43986, made(SHAPE(960), {Value(4.2), Value(1.0), made(SHAPE(500), {Value(1.0)})})}; construct(G.Way2_5242, t86699, uint32_t(3)); });
(void)({ const Value t86702 = ({ const Value t86700 = d_43987; ({ const Value t86701[] = {add(get(G17_43982, NM(561), SITE(55159)), Value(0.25)), Value(1.0)}; invoke(t86700, NM(945), SITE(55160), t86701, uint32_t(2)); }); }); ({ const Value t86703[] = {Value((-1.0))}; invoke(t86702, NM(674), SITE(55161), t86703, uint32_t(1)); }); });
Value wave_43988 = get(d_43987, NM(147), SITE(55162));
(void)({ const Value t86712 = ({ const Value t86710 = ({ const Value t86708 = ({ const Value t86706 = ({ const Value t86704 = d_43987; ({ const Value t86705[] = {TX(1015), Value(1.6)}; invoke(t86704, NM(949), SITE(55163), t86705, uint32_t(2)); }); }); ({ const Value t86707[] = {TX(1044), Value(1.0)}; invoke(t86706, NM(949), SITE(55164), t86707, uint32_t(2)); }); }); ({ const Value t86709[] = {TX(833), Value(1.8)}; invoke(t86708, NM(949), SITE(55165), t86709, uint32_t(2)); }); }); ({ const Value t86711[] = {TX(837), Value(9.0)}; invoke(t86710, NM(949), SITE(55166), t86711, uint32_t(2)); }); }); invoke(t86712, NM(75), SITE(55167), nullptr, uint32_t(0)); });
return made(SHAPE(958), {Value(len2_43985), Value(function(w5952, "view", 1, {P15_43981}, 2)), listed({listed({Value(8.2), TX(2821), TX(4456)})}), listed({listed({Value(0.0), TX(4457), Value(0.0), Value(0.6), Value(hit2_43983)}), listed({Value(hit2_43983), TX(4446), Value(4.0), Value(0.2)}), listed({Value((hit2_43983 + 0.01)), TX(4458), Value(4.0), Value(0.15)}), listed({add(wave_43988, Value(0.2)), TX(1021), Value(4.0)})}), Value(function(w5953, "at", 1, {Value(hit2_43983), d_43987, P15_43981, G17_43982}, 0))});
}
Value w5950(const Call& c) { (void)c;  return Value(f5950(c[0])); }
// at 166983
Value w6096(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_44515 = c.fn->held_()[0]; const double mx_44522 = num(c.fn->held_()[1]); const double F6_44519 = num(c.fn->held_()[2]); const double y02_44521 = num(c.fn->held_()[3]); const double X_44520 = num(c.fn->held_()[4]); const Value HITS_44523 = c.fn->held_()[5]; const double up6_44518 = num(c.fn->held_()[6]); const bool lift6_44517 = truthy(c.fn->held_()[7]);  Value t_44524 = c[0]; 
Value down5_44525 = ({ const Value t87694[] = {t_44524, Value(0.75), Value(1.3)}; call(G.S21_5459, undefined, t87694, uint32_t(3)); }); Value u_44526 = ({ const Value t87695[] = {t_44524, Value(1.8), Value(2.7)}; call(G.S21_5459, undefined, t87695, uint32_t(3)); }); Value m3_44527 = ({ Value t87696 = get(c2_44515, NM(936), SITE(55787)); Value t87697 = listed({listed({Value(0.0), Value(mx_44522), TX(1472), made(SHAPE(118), {TX(3981)})}), listed({Value(0.75), Value(mx_44522), TX(4125)}), listed({Value(1.7), Value(mx_44522), TX(1472)}), listed({Value(2.8), Value(mx_44522), TX(1472), made(SHAPE(118), {TX(3975)})})}); f5602(t_44524, t87696, t87697, made(SHAPE(1005), {Value((-1.0)), Value(F6_44519)})); }); Value y_44528 = (less(t_44524, Value(1.7), 0) ? ({ const Value t87698[] = {Value(y02_44521), Value((F6_44519 + 0.02)), Value(Jpow(num(({ const Value t87699[] = {Value(((num(t_44524) - 0.75) / 0.53))}; call(G.clamp42_5456, undefined, t87699, uint32_t(1)); })), 2.0))}; call(G.mix27_5455, undefined, t87698, uint32_t(3)); }) : ({ const Value t87700[] = {Value((F6_44519 + 1.0)), Value(y02_44521), u_44526}; call(G.mix27_5455, undefined, t87700, uint32_t(3)); }));
if (truthy(({ const Value t87701[] = {t_44524, Value(1.7), Value(2.8)}; call(G.on8_5460, undefined, t87701, uint32_t(3)); }))) {
(void)({ Value t87702 = add(y_44528, Value(0.06)); f5603(m3_44527, Value((X_44520 + 0.35)), t87702, made(SHAPE(893), {Value(1.0)})); });
} else {
if (less(t_44524, Value(0.75), 0)) {
(void)f5603(m3_44527, Value((X_44520 + 0.4)), Value((Jmin((y02_44521 - 0.02), (F6_44519 + 1.86)) - num(({ const Value t87703[] = {t_44524, HITS_44523, Value(0.16)}; call(G.blow2_5240, undefined, t87703, uint32_t(3)); })))), undefined);
} else {
if (less(t_44524, Value(2.8), 1)) {
(void)f5603(m3_44527, Value((X_44520 + 0.4)), Value((Jmin((y02_44521 + 0.05), (F6_44519 + 1.9)) + (0.035 * num(({ const Value t87704[] = {t_44524, Value(2.82)}; call(G.swing2_5236, undefined, t87704, uint32_t(2)); }))))), undefined);
}
}
}
return made(SHAPE(1006), {made(SHAPE(272), {Value(up6_44518)}), Value(up6_44518), Value(!lift6_44517), listed({m3_44527}), listed({Value(function(w6097, "", 1, {t_44524, Value(X_44520), y_44528, down5_44525, HITS_44523, Value(F6_44519)}, 2))})});
}
// function 169446
Value w6165(const Call& c) { (void)c;     Value m4_44829 = c[0]; 
return listed({Value((num(element(m4_44829, 1.0)) / 100.0)), Value((num(element(m4_44829, 2.0)) / 100.0))});
}
// describe 177816
Value f6294(Value i_45359, Value mode_45360) { Globals& G = *now_; 
Value c2_45361 = element(G.cars5_5875, i_45359); Value v_45362 = element(c2_45361, (equal(mode_45360, TX(38)) ? TX(38) : TX(4781))); Value t_45363 = ({ const Value t89320[] = {i_45359}; call(G.tuneOf_5905, undefined, t89320, uint32_t(1)); }); Value tuned_45364 = ({ const Value t89321[] = {i_45359}; call(G.curveOf_5906, undefined, t89321, uint32_t(1)); }); Value d_45365 = ({ const Value t89322 = tuned_45364; truthy(t89322) ? t89322 : get(c2_45361, NM(1979), SITE(56974)); }); double grow3_45366 = ({ Value t89323 = (equal(get(v_45362, NM(2076), SITE(56976)), TX(927)) ? Value(1.0) : get(t_45363, NM(1970), SITE(56975))); (num(t89323) * num(add(Value(1.0), get(t_45363, NM(2106), SITE(56977))))); });
Value ratio_45367 = ({ const Value t89324 = get(v_45362, NM(1918), SITE(56978)); ({ const Value t89325[] = {Value(function(w6295, "", 2, {t_45363}, 2))}; invoke(t89324, NM(16), SITE(56979), t89325, uint32_t(1)); }); }); double kw_45368 = num(({ const Value t89326 = global(NM(14), SITE(56980)); ({ Arr* t89327 = array(1); spread(t89327, ({ const Value t89328 = get(d_45365, NM(0), SITE(56981)); ({ const Value t89329[] = {Value(function(w6296, "", 2, {d_45365}, 2))}; invoke(t89328, NM(16), SITE(56982), t89329, uint32_t(1)); }); })); const Value t89327r = invoke(t89326, NM(303), SITE(56983), t89327->a, uint32_t(t89327->n)); keep(t89327); t89327r; }); })); double nm_45369 = num(({ const Value t89330 = global(NM(14), SITE(56984)); ({ Arr* t89331 = array(1); spread(t89331, get(d_45365, NM(1), SITE(56985))); const Value t89331r = invoke(t89330, NM(303), SITE(56986), t89331->a, uint32_t(t89331->n)); keep(t89331); t89331r; }); }));
return ({ Obj* t89332 = object(15); t89332->put(NM(135), i_45359); copyInto(t89332, v_45362); t89332->put(NM(64), (truthy(get(G.S36_5897, NM(1826), SITE(56991))) ? ({ const Value t89333 = get(get(get(G.S36_5897, NM(1826), SITE(56987)), NM(957), SITE(56988)), NM(64), SITE(56989)); truthy(t89333) ? t89333 : get(v_45362, NM(64), SITE(56990)); }) : ({ const Value t89334[] = {c2_45361}; call(G.called_4645, undefined, t89334, uint32_t(1)); }))); t89332->put(NM(1468), Value(equal(mode_45360, TX(2243)))); t89332->put(NM(2172), t_45363); t89332->put(NM(1918), ratio_45367); t89332->put(NM(2354), ({ Value t89335 = get(v_45362, NM(1898), SITE(56992)); f1(d_45365, ratio_45367, t89335, get(t_45363, NM(1899), SITE(56993))); })); t89332->put(NM(2355), Value((({ double t89336 = (kw_45368 * num(add(Value(1.0), get(t_45363, NM(2106), SITE(56994))))); Jmax(t89336, num(get(c2_45361, NM(1895), SITE(56995)))); }) * 1.2))); t89332->put(NM(2356), Value((({ double t89337 = (nm_45369 * num(add(Value(1.0), get(t_45363, NM(2106), SITE(56996))))); Jmax(t89337, num(get(c2_45361, NM(1), SITE(56997)))); }) * 1.2))); t89332->put(NM(2357), Value(((num(({ const Value t89338 = global(NM(14), SITE(56998)); ({ Arr* t89339 = array(1); spread(t89339, get(get(c2_45361, NM(1979), SITE(56999)), NM(2358), SITE(57000))); const Value t89339r = invoke(t89338, NM(303), SITE(57001), t89339->a, uint32_t(t89339->n)); keep(t89339); t89339r; }); })) * 1.5) * grow3_45366))); t89332->put(NM(2359), Value((equal(mode_45360, TX(38)) ? (num(get(({ Value t89340 = get(c2_45361, NM(1360), SITE(57002)); element(t89340, get(G.S36_5897, NM(1360), SITE(57003))); }), NM(1915), SITE(57004))) * 1.25) : ({ double t89343 = (num(get(v_45362, NM(1904), SITE(57005))) * 1.05); Jmax(Jmax(60.0, t89343), num((less(i_45359, Value((-10.0)), 0) ? get(({ const Value t89341 = get(c2_45361, NM(1360), SITE(57006)); ({ const Value t89342[] = {Value((-1.0))}; invoke(t89341, NM(53), SITE(57007), t89342, uint32_t(1)); }); }), NM(1915), SITE(57008)) : Value(0.0)))); })))); t89332->put(NM(1979), get(c2_45361, NM(1979), SITE(57009))); t89332->put(NM(2360), tuned_45364); t89332->put(NM(536), ({ const Value t89344[] = {v_45362}; call(G.tankOf_27, undefined, t89344, uint32_t(1)); })); t89332->put(NM(1459), ({ const Value t89345[] = {i_45359}; call(G.track2_5902, undefined, t89345, uint32_t(1)); })); Value{t89332}; });
}
Value w6294(const Call& c) { (void)c;  return Value(f6294(c[0], c[1])); }
// function 178397
Value w6322(const Call& c) { Globals& G = *now_; (void)c;   const Value r_45444 = c.fn->held_()[0]; const Value old3_45457 = c.fn->held_()[1];  const Value t89743 = listOf(c[0]); Value n3_45462 = element(t89743, 0.0); Value k_45463 = c[1]; 
Value s2_45464 = element(get(r_45444, NM(2387), SITE(57495)), k_45463); Value o_45465 = element(old3_45457, k_45463);
Value d_45466 = (truthy(({ const Value t89745 = s2_45464; !truthy(t89745) ? t89745 : o_45465; })) ? Value(({ Value t89744 = element(s2_45464, 0.0); (num(t89744) - num(element(o_45465, 0.0))); })) : null);
return glue({TX(2746), n3_45462, TX(4834), (truthy(s2_45464) ? ({ const Value t89746[] = {element(s2_45464, 0.0)}; call(G.f2_5936, undefined, t89746, uint32_t(1)); }) : TX(3464)), TX(4835), (truthy(s2_45464) ? ({ const Value t89747 = G.U_21; ({ const Value t89748[] = {element(s2_45464, 1.0), Value(1.0)}; invoke(t89747, NM(182), SITE(57496), t89748, uint32_t(2)); }); }) : TX(2)), TX(2747), (looseEqual(d_45466, null) ? TX(2) : ({ Value t89750 = (less(d_45466, Value(0.0), 1) ? TX(4836) : TX(4837)); add(t89750, ({ const Value t89749[] = {Value(std::fabs(num(d_45466)))}; call(G.f2_5936, undefined, t89749, uint32_t(1)); })); })), TX(2748)});
}
// pad 180989
Value w6382(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.pad2_6168, NM(126), SITE(59086))) ? made(SHAPE(1113), {({ const Value t91153 = G.pad2_6168; ({ const Value t91154[] = {add(TX(613), ({ const Value t91155 = G.pad2_6168; invoke(t91155, NM(2001), SITE(59073), nullptr, uint32_t(0)); }))}; invoke(t91153, NM(64), SITE(59074), t91154, uint32_t(1)); }); }), ({ const Value t91156 = G.pad2_6168; ({ const Value t91157[] = {add(TX(613), ({ const Value t91158 = G.pad2_6168; invoke(t91158, NM(1213), SITE(59075), nullptr, uint32_t(0)); }))}; invoke(t91156, NM(64), SITE(59076), t91157, uint32_t(1)); }); }), ({ const Value t91159 = G.pad2_6168; ({ const Value t91160[] = {TX(4954)}; invoke(t91159, NM(64), SITE(59077), t91160, uint32_t(1)); }); }), f6378(get(get(G.pad2_6168, NM(16), SITE(59078)), NM(1919), SITE(59079))), f6378(get(get(G.pad2_6168, NM(16), SITE(59080)), NM(564), SITE(59081))), f6378(get(get(G.pad2_6168, NM(16), SITE(59082)), NM(665), SITE(59083))), f6378(get(get(G.pad2_6168, NM(16), SITE(59084)), NM(793), SITE(59085)))}) : null);
}
// getItem 13
Value w6395(const Call& c) { (void)c;      
return null;
}
// channels 505
Value w6454(const Call& c) { Globals& G = *now_; (void)c;     Value car3_45815 = c[0]; 
return ({ const Value t91662 = ({ const Value t91661[] = {car3_45815}; call(G.metric_53, undefined, t91661, uint32_t(1)); }); ({ const Value t91663[] = {Value(function(w6455, "", 1, {}, 2))}; invoke(t91662, NM(16), SITE(59605), t91663, uint32_t(1)); }); });
}
// function 884
Value w6514(const Call& c) { Globals& G = *now_; (void)c;   const Value b_46060 = c.fn->held_()[0]; const double L3_46055 = num(c.fn->held_()[1]); const double lh_46054 = num(c.fn->held_()[2]); const Value w_46052 = c.fn->held_()[3]; const double R4_46056 = num(c.fn->held_()[4]);  const Value t92166 = listOf(c[0]); Value name_46061 = element(t92166, 1.0); Value k_46062 = c[1]; 
(void)({ const Value t92167 = get(G.C_30, NM(48), SITE(60097)); set(b_46060, NM(25), t92167, SITE(60098)); t92167; });
(void)({ const Value t92168 = b_46060; ({ const Value t92169[] = {Value(L3_46055), Value((Jround((num(add(k_46062, Value(1.0))) * lh_46054)) - 1.0)), w_46052, Value(1.0)}; invoke(t92168, NM(44), SITE(60099), t92169, uint32_t(4)); }); });
(void)({ const Value t92170[] = {b_46060, name_46061, Value(((num(w_46052) - R4_46056) + 6.0)), Value(((num(k_46062) * lh_46054) + 14.0)), Value(12.0)}; call(G.label_52, undefined, t92170, uint32_t(5)); });
return undefined;
}
// live 1860
Value w6608(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_46203 = c.fn->held_()[0]; const Value water5_46202 = c.fn->held_()[1]; const Value oilP2_46200 = c.fn->held_()[2]; const Value clk2_46197 = c.fn->held_()[3]; const Value clamp54_46199 = c.fn->held_()[4]; const Value SOFT9_46215 = c.fn->held_()[5]; const Value TOP13_46219 = c.fn->held_()[6]; const Value bodyOf3_46209 = c.fn->held_()[7]; const Value U2_46208 = c.fn->held_()[8];  Value p_46627 = c[0]; Value S37_46628 = c[1]; Value D10_46629 = c[2]; Value v_46630 = c[3]; 
Value t_46631 = get(v_46630, NM(147), SITE(60975)); Value N8_46632 = TX(5486); Value hub2_46633 = TX(5487);
(void)({ const Value t93558 = listed({({ const Value t93555[] = {t_46631, D10_46629}; call(fuel2_46203, undefined, t93555, uint32_t(2)); }), ({ const Value t93556[] = {t_46631}; call(water5_46202, undefined, t93556, uint32_t(1)); }), ({ const Value t93557[] = {t_46631}; call(oilP2_46200, undefined, t93557, uint32_t(1)); })}); ({ const Value t93559[] = {Value(function(w6609, "", 2, {p_46627, clk2_46197, clamp54_46199, N8_46632, hub2_46633, self}, 2))}; invoke(t93558, NM(21), SITE(60976), t93559, uint32_t(1)); }); });
(void)f6546(p_46627, get(v_46630, NM(927), SITE(60977)), Value((-96.0)), Value(34.0), 13.0, 3.0, undefined, undefined, SOFT9_46215);
(void)({ Value t93562 = get(v_46630, NM(35), SITE(60978)); f6546(p_46627, t93562, Value(40.0), Value(34.0), 13.0, 1.0, ({ const Value t93560 = v_46630; ({ const Value t93561[] = {TX(5201), TX(5222)}; invoke(t93560, NM(254), SITE(60979), t93561, uint32_t(2)); }); }), undefined, SOFT9_46215); });
for (Walk t93563(listed({listed({Value((-96.0)), ({ const Value t93565[] = {Value(((-132.0) + (264.0 * num(f6551(v_46630, f6547(D10_46629, TOP13_46219, bodyOf3_46209), clamp54_46199, U2_46208)))))}; call(clk2_46197, undefined, t93565, uint32_t(1)); })}), listed({Value(40.0), ({ const Value t93566 = p_46627; ({ const Value t93567[] = {S37_46628, get(v_46630, NM(0), SITE(60980))}; invoke(t93566, NM(1411), SITE(60981), t93567, uint32_t(2)); }); })})})); t93563.next();) { const Value t93564 = listOf(t93563.now()); Value X_46638 = element(t93564, 0.0); Value w_46639 = element(t93564, 1.0);
{
(void)({ const Value t93568 = p_46627; ({ const Value t93569[] = {X_46638, Value((-6.0)), w_46639, TX(5223), Value(52.0), Value(3.8), N8_46632, Value(8.0)}; invoke(t93568, NM(579), SITE(60982), t93569, uint32_t(8)); }); });
(void)({ const Value t93570 = p_46627; ({ const Value t93571[] = {X_46638, Value((-6.0)), Value(7.4), hub2_46633}; invoke(t93570, NM(246), SITE(60983), t93571, uint32_t(4)); }); });
(void)({ const Value t93572 = p_46627; ({ const Value t93573[] = {X_46638, Value((-6.0)), Value(7.4), Value(1.0), TX(5488)}; invoke(t93572, NM(47), SITE(60984), t93573, uint32_t(5)); }); });
}
}
return undefined;
}
// live 2521
Value w6662(const Call& c) { (void)c; Value self = c.self;  const Value water5_46202 = c.fn->held_()[0]; const Value clamp54_46199 = c.fn->held_()[1]; const Value clk2_46197 = c.fn->held_()[2];  Value p_47041 = c[0]; Value S37_47042 = c[1]; Value D10_47043 = c[2]; Value v_47044 = c[3]; 
Value t_47045 = get(v_47044, NM(147), SITE(61554)); Value N8_47046 = TX(5664); Value R02_47047 = TX(5665); Value off3_47048 = TX(5666); Value on13_47049 = listed({Value(!!truthy(get(t_47045, NM(2571), SITE(61555)))), ({ const Value t94553 = get(v_47044, NM(126), SITE(61556)); !truthy(t94553) ? t94553 : Value(less(({ const Value t94552 = get(t_47045, NM(2564), SITE(61557)); !t94552.none() ? t94552 : Value(20.0); }), Value(112.0), 1)); }), ({ const Value t94555 = get(v_47044, NM(126), SITE(61558)); !truthy(t94555) ? t94555 : Value(less(({ const Value t94554 = get(t_47045, NM(2530), SITE(61559)); truthy(t94554) ? t94554 : Value(0.0); }), Value(0.6), 0)); })});
(void)({ const Value t94556 = get(self, NM(186), SITE(61560)); ({ const Value t94557[] = {Value(function(w6663, "", 2, {p_47041, v_47044, on13_47049}, 2))}; invoke(t94556, NM(21), SITE(61561), t94557, uint32_t(1)); }); });
(void)({ const Value t94558 = p_47041; ({ const Value t94559[] = {get(v_47044, NM(927), SITE(61562)), Value(110.0), Value(39.0), Value(21.0), R02_47047, off3_47048, made(SHAPE(1186), {Value(3.0), Value(50.0), Value(0.08)})}; invoke(t94558, NM(2565), SITE(61563), t94559, uint32_t(7)); }); });
(void)({ const Value t94560 = p_47041; ({ const Value t94561[] = {(truthy(get(v_47044, NM(126), SITE(61565))) ? Value(Jround(num(({ const Value t94562 = get(t_47045, NM(2426), SITE(61564)); !t94562.none() ? t94562 : Value(0.0); })))) : TX(2)), Value((-44.0)), Value((-62.0)), Value(15.0), R02_47047, off3_47048, made(SHAPE(1186), {Value(3.0), Value(32.0), Value(0.08)})}; invoke(t94560, NM(2565), SITE(61566), t94561, uint32_t(7)); }); });
(void)({ const Value t94563 = p_47041; ({ const Value t94564[] = {get(v_47044, NM(35), SITE(61567)), Value((-44.0)), Value(82.0), Value(17.0), ({ const Value t94565 = v_47044; ({ const Value t94566[] = {R02_47047, TX(5667)}; invoke(t94565, NM(254), SITE(61568), t94566, uint32_t(2)); }); }), off3_47048, made(SHAPE(1187), {Value(20.0), Value(0.08)})}; invoke(t94563, NM(2565), SITE(61569), t94564, uint32_t(7)); }); });
(void)({ const Value t94567 = p_47041; ({ const Value t94568[] = {Value((-150.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t94569[] = {t_47045}; call(water5_46202, undefined, t94569, uint32_t(1)); }), TX(5668)}; invoke(t94567, NM(2563), SITE(61570), t94568, uint32_t(7)); }); });
(void)({ const Value t94570 = p_47041; ({ const Value t94571[] = {Value((-92.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t94572[] = {Value((num(({ const Value t94573 = get(t_47045, NM(2530), SITE(61571)); truthy(t94573) ? t94573 : Value(0.0); })) / 10.0)), Value(0.0), Value(1.02)}; call(clamp54_46199, undefined, t94572, uint32_t(3)); }), TX(5668)}; invoke(t94570, NM(2563), SITE(61572), t94571, uint32_t(7)); }); });
(void)({ const Value t94574 = p_47041; ({ const Value t94575[] = {Value((-120.0)), Value((-30.0)), ({ const Value t94576[] = {Value(((-60.0) + (240.0 * num(({ const Value t94577[] = {Value((num((truthy(get(v_47044, NM(126), SITE(61574))) ? ({ const Value t94578 = get(t_47045, NM(1970), SITE(61573)); truthy(t94578) ? t94578 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.03)), Value(1.03)}; call(clamp54_46199, undefined, t94577, uint32_t(3)); })))))}; call(clk2_46197, undefined, t94576, uint32_t(1)); }), TX(5223), Value(44.0), Value(4.0), N8_47046, Value(9.0)}; invoke(t94574, NM(579), SITE(61575), t94575, uint32_t(8)); }); });
(void)({ const Value t94579 = p_47041; ({ const Value t94580[] = {Value((-120.0)), Value((-30.0)), Value(9.0), TX(5669)}; invoke(t94579, NM(246), SITE(61576), t94580, uint32_t(4)); }); });
(void)({ const Value t94581 = p_47041; ({ const Value t94582[] = {Value((-120.0)), Value((-30.0)), Value(9.0), Value(0.9), TX(5280)}; invoke(t94581, NM(47), SITE(61577), t94582, uint32_t(5)); }); });
(void)({ const Value t94583 = p_47041; ({ const Value t94584[] = {Value(76.0), Value(2.0), ({ const Value t94585 = p_47041; ({ const Value t94586[] = {S37_47042, get(v_47044, NM(0), SITE(61578))}; invoke(t94585, NM(1411), SITE(61579), t94586, uint32_t(2)); }); }), TX(5223), Value(76.0), Value(6.0), N8_47046, Value(15.0)}; invoke(t94583, NM(579), SITE(61580), t94584, uint32_t(8)); }); });
(void)({ const Value t94587 = p_47041; ({ const Value t94588[] = {Value(76.0), Value(2.0), Value(14.0), TX(5669)}; invoke(t94587, NM(246), SITE(61581), t94588, uint32_t(4)); }); });
(void)({ const Value t94589 = p_47041; ({ const Value t94590[] = {Value(76.0), Value(2.0), Value(14.0), Value(1.0), TX(5280)}; invoke(t94589, NM(47), SITE(61582), t94590, uint32_t(5)); }); });
return undefined;
}
// pos 5202
Value w6878(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_48319 = c[0]; Value r_48320 = c[1]; 
Value f3_48321 = ({ const Value t97645[] = {Value((num(r_48320) / num(get(S37_48319, NM(303), SITE(63475)))))}; call(G.clamp2_100, undefined, t97645, uint32_t(1)); });
return listed({({ const Value t97646 = self; ({ const Value t97647[] = {f3_48321}; invoke(t97646, NM(108), SITE(63476), t97647, uint32_t(1)); }); }), add(Value(9.0), ({ const Value t97648 = self; ({ const Value t97649[] = {f3_48321}; invoke(t97648, NM(665), SITE(63477), t97649, uint32_t(1)); }); })), Value(0.0), Value((-1.0))});
}
// function 5899
Value w6939(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_48629 = c.fn->held_()[0]; const Value S37_48630 = c.fn->held_()[1];  Value i_48635 = c[0]; Value f3_48636 = c[1]; 
return ({ const Value t98666 = self; ({ const Value t98667[] = {p_48629, f3_48636, (({ double t98668 = (num(f3_48636) * num(get(S37_48630, NM(303), SITE(64121)))); less(Value(t98668), get(S37_48630, NM(1126), SITE(64122)), 3); }) ? TX(6236) : TX(6237))}; invoke(t98666, NM(1626), SITE(64123), t98667, uint32_t(3)); }); });
}
// pos 5973
Value w6952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_48679 = c[0]; Value r_48680 = c[1]; 
Value f3_48681 = ({ const Value t98753[] = {Value((num(r_48680) / num(get(S37_48679, NM(303), SITE(64178)))))}; call(G.clamp2_100, undefined, t98753, uint32_t(1)); }); const Value t98756 = listOf(({ const Value t98754 = self; ({ const Value t98755[] = {Value((-1.0)), f3_48681}; invoke(t98754, NM(663), SITE(64179), t98755, uint32_t(2)); }); })); Value x_48682 = element(t98756, 0.0); Value y_48683 = element(t98756, 1.0);
return listed({add(add(x_48682, Value((num(({ const Value t98757[] = {Value(20.0), Value(9.0), f3_48681}; call(G.mix_102, undefined, t98757, uint32_t(3)); })) / 2.0))), Value(3.0)), y_48683, Value(1.0), Value(0.0)});
}
// size2 7754
double f7156(Value s2_49604, Value far7_49583, Value c2_49558, Box* h4_49580) { 
return ({ double t100962 = (({ double t100961 = (num(lengthOf(s2_49604, SITE(66165))) * num(far7_49583)); (t100961 - num(({ const Value t100960 = get(get(c2_49558, NM(146), SITE(66166)), NM(318), SITE(66167)); !t100960.none() ? t100960 : Value(0.24); }))); }) + 0.1); (t100962 * num(h4_49580->v)); });
}
// function 8011
Value w7179(const Call& c) { (void)c;     Value p_49773 = c[0]; Value q2_49774 = c[1]; 
return Value((num(p_49773) - num(q2_49774)));
}
// smear 8849
Value w7286(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_50118 = c[0]; 
return Value((truthy(({ const Value t102353 = get(self, NM(126), SITE(67404)); !truthy(t102353) ? t102353 : ({ const Value t102352[] = {TX(6502)}; call(G.lively_271, undefined, t102352, uint32_t(1)); }); })) ? ((std::fabs(num(get(self, NM(182), SITE(67403)))) * 0.02) * num(k_50118)) : 0.0));
}
// constructor 9725
Value w7357(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t102992 = construct(global(NM(412), SITE(67922)), nullptr, uint32_t(0)); set(self, NM(250), t102992, SITE(67923)); t102992; });
(void)({ const double t102993 = 0.0; set(self, NM(2460), Value(t102993), SITE(67924)); t102993; });
(void)({ const double t102994 = 0.0; set(self, NM(140), Value(t102994), SITE(67925)); t102994; });
return self;
}
// resetTransform 11236
Value w7428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_450) {
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
}
(void)(G.has_449 = false);
(void)({ const Value t103351 = get(G.P2_434, NM(2698), SITE(68147)); ({ const Value t103352[] = {self}; invoke(t103351, NM(241), SITE(68148), t103352, uint32_t(1)); }); });
return undefined;
}
// view 11556
Value w7456(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_50944 = c[0]; Value z_50945 = c[1]; 
if (((({ Value t103611 = get(self, NM(120), SITE(68399)); equal(t103611, ({ 0.0; undefined; })); }) || less(X_50944, get(self, NM(120), SITE(68400)), 0)) || less(X_50944, get(self, NM(121), SITE(68401)), 1))) {
(void)({ const Value t103612 = self; ({ const Value t103613[] = {X_50944, X_50944}; invoke(t103612, NM(74), SITE(68402), t103613, uint32_t(2)); }); });
}
for (Walk t103614(get(self, NM(198), SITE(68403))); t103614.next();) { Value b_50946 = t103614.now();
if ((less(z_50945, get(b_50946, NM(212), SITE(68404)), 0) && ({ double t103616 = std::fabs((num(X_50944) - num(get(b_50946, NM(77), SITE(68405))))); (t103616 < ({ double t103615 = (num(get(b_50946, NM(360), SITE(68406))) * 0.92); (t103615 + (num(z_50945) * 0.42)); })); }))) {
return Value((less(get(b_50946, NM(212), SITE(68407)), Value(2000.0), 1) ? 0.5 : 0.14));
}
}
return Value(1.0);
}
// draw 12640
Value w7538(const Call& c) { Globals& G = *now_; (void)c;     Value P15_51451 = c[0]; Value r_51452 = c[1]; Value s2_51453 = c[2]; 
(void)({ const Value t104932 = P15_51451; ({ const Value t104933[] = {Value(2.0), Value((-2.0)), Value(36.0), Value(15.0), G.WHITEWASH_512}; invoke(t104932, NM(270), SITE(69222), t104933, uint32_t(5)); }); });
(void)({ const Value t104934 = P15_51451; ({ const Value t104935[] = {listed({listed({Value(1.4), Value(12.7)}), listed({Value(6.0), Value(17.0)}), listed({Value(34.0), Value(17.0)}), listed({Value(38.6), Value(12.7)})}), ({ const Value t104936 = P15_51451; ({ const Value t104937[] = {G.COPPER_514}; invoke(t104936, NM(264), SITE(69223), t104937, uint32_t(1)); }); })}; invoke(t104934, NM(260), SITE(69224), t104935, uint32_t(2)); }); });
(void)({ const Value t104938 = P15_51451; ({ const Value t104939[] = {Value(5.0), Value(4.0), Value(8.0), Value(1.0), Value(4.0), Value(0.0), Value(1.6), Value(5.0), s2_51453, made(SHAPE(450), {Value(1.0), Value(0.3)})}; invoke(t104938, NM(269), SITE(69225), t104939, uint32_t(10)); }); });
(void)({ const Value t104940 = P15_51451; ({ const Value t104941[] = {Value(8.0), Value(15.6), Value(24.0), Value(9.0), G.WHITEWASH_512}; invoke(t104940, NM(270), SITE(69226), t104941, uint32_t(5)); }); });
(void)({ const Value t104942 = P15_51451; ({ const Value t104943[] = {Value(10.4), Value(18.0), Value(6.0), Value(1.0), Value(3.6), Value(0.0), Value(1.5), Value(4.0), add(s2_51453, Value(1.0)), made(SHAPE(450), {Value(1.0), Value(0.3)})}; invoke(t104942, NM(269), SITE(69227), t104943, uint32_t(10)); }); });
Value l_51454 = Value(array());
{ double e_51455 = 0.0;
for (; (e_51455 <= 10.0); (e_51455 = (e_51455 + 1.0))) {
{
double t_51456 = (M_PI * (1.0 - (e_51455 / 10.0)));
(void)({ const Value t104945 = l_51454; ({ const Value t104946[] = {listed({Value((20.0 + (12.5 * std::cos(t_51456)))), Value((24.3 + (7.6 * std::sin(t_51456))))})}; invoke(t104945, NM(2), SITE(69228), t104946, uint32_t(1)); }); });
}
} }
(void)({ const Value t104947 = P15_51451; ({ const Value t104948[] = {l_51454, ({ const Value t104949 = P15_51451; ({ const Value t104950[] = {G.COPPER_514}; invoke(t104949, NM(264), SITE(69229), t104950, uint32_t(1)); }); })}; invoke(t104947, NM(260), SITE(69230), t104948, uint32_t(2)); }); });
(void)({ const Value t104951 = P15_51451; ({ const Value t104952[] = {Value(18.4), Value(31.4), Value(3.2), Value(2.6), G.WHITEWASH_512}; invoke(t104951, NM(107), SITE(69231), t104952, uint32_t(5)); }); });
(void)({ const Value t104953[] = {P15_51451, Value(18.4), Value(33.8), Value(3.2), Value(2.4), G.COPPER_514, Value(0.2)}; call(G.tri_518, undefined, t104953, uint32_t(7)); });
(void)({ const Value t104954[] = {P15_51451, Value(20.0), Value(36.0)}; call(G.cross_520, undefined, t104954, uint32_t(3)); });
(void)({ const Value t104955 = P15_51451; ({ const Value t104956[] = {Value(12.0), Value((-2.0)), Value(16.0), Value(12.0), G.WHITEWASH_512}; invoke(t104955, NM(107), SITE(69232), t104956, uint32_t(5)); }); });
(void)({ const Value t104957 = P15_51451; ({ const Value t104958[] = {listed({listed({Value(11.4), Value(9.8)}), listed({Value(20.0), Value(14.4)}), listed({Value(28.6), Value(9.8)})}), G.WHITEWASH_512}; invoke(t104957, NM(260), SITE(69233), t104958, uint32_t(2)); }); });
for (Walk t104959(listed({Value(12.6), Value(16.4), Value(22.0), Value(25.8)})); t104959.next();) { Value a2_51457 = t104959.now();
(void)({ const Value t104960 = P15_51451; ({ const Value t104961[] = {a2_51457, Value(0.0), Value(1.6), Value(9.8), listed({Value(238.0), Value(234.0), Value(224.0)})}; invoke(t104960, NM(270), SITE(69234), t104961, uint32_t(5)); }); });
}
(void)({ const Value t104962 = P15_51451; ({ const Value t104963[] = {Value(18.4), Value(0.0), Value(3.2), Value(6.0), listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t104962, NM(107), SITE(69235), t104963, uint32_t(5)); }); });
return undefined;
}
// kindAt 12695
Value w7543(const Call& c) { Globals& G = *now_; (void)c;     Value K_51469 = c[0]; Value z_51470 = c[1]; Value g_51471 = c[2]; Value G17_51472 = c[3]; 
Value type_51473 = get(({ const Value t104991 = get(K_51469, NM(144), SITE(69249)); ({ const Value t104992[] = {Value((num(add(g_51471, Value(0.5))) * num(G17_51472)))}; invoke(t104991, NM(112), SITE(69250), t104992, uint32_t(1)); }); }), NM(114), SITE(69251)); Value p_51474 = element(G.PLACES_532, type_51473);
return (truthy(({ const Value t104997 = p_51474; !truthy(t104997) ? t104997 : ({ const Value t104995 = element(p_51474, 0.0); ({ const Value t104996[] = {z_51470}; invoke(t104995, NM(292), SITE(69253), t104996, uint32_t(1)); }); }); })) ? ({ Value t104993 = get(K_51469, NM(144), SITE(69252)); Value t104994 = element(p_51474, 0.0); f213(t104993, type_51473, t104994, element(p_51474, 1.0), z_51470, g_51471, G17_51472); }) : null);
}
// brickOf 13457
Value w7610(const Call& c) { Globals& G = *now_; (void)c;     Value i_51862 = c[0]; 
return (truthy(({ const Value t105966 = G.LOWLAND_578; ({ const Value t105967[] = {get(i_51862, NM(393), SITE(69913))}; invoke(t105966, NM(57), SITE(69914), t105967, uint32_t(1)); }); })) ? listed({Value(143.0), Value(74.0), Value(56.0)}) : listed({Value(221.0), Value(211.0), Value(186.0)}));
}
// florida 13481
Value w7621(const Call& c) { Globals& G = *now_; (void)c;     Value i_51877 = c[0]; 
return (equal(get(i_51877, NM(116), SITE(69939)), TX(130)) ? TX(2) : ({ const Value t105997 = ({ const Value t105996[] = {i_51877, listed({listed({TX(6578), G.BAIT_597}), listed({TX(132), G.SEA_598})})}; call(G.second_601, undefined, t105996, uint32_t(2)); }); truthy(t105997) ? t105997 : TX(2); }));
}
// function 13662
Value w7669(const Call& c) { (void)c;     Value __52036 = c[0]; Value e_52037 = c[1]; 
return listed({listed({Value(((-4.4) + (num(e_52037) * 0.4))), Value(0.0)}), listed({Value(((-4.4) + (num(e_52037) * 0.4))), Value(0.42)})});
}
// near2 13996
Value w7710(const Call& c) { (void)c;     Value K_52237 = c[0]; 
return ({ const Value t107037 = global(NM(50), SITE(70556)); ({ const Value t107038[] = {Value(function(w7711, "", 1, {K_52237}, 2)), made(SHAPE(527), {Value(function(w7712, "sun", 1, {K_52237}, 2))})}; invoke(t107037, NM(443), SITE(70557), t107038, uint32_t(2)); }); });
}
// hut 14238
Value w7718(const Call& c) { Globals& G = *now_; (void)c;     Value K_52269 = c[0]; Value x_52270 = c[1]; Value y_52271 = c[2]; Value m3_52272 = c[3]; Value seed2_52273 = c[4]; Value mat5_52274 = c[5]; Value stone3_52275 = c[6]; 
const Value t107071 = K_52269; needObject(t107071); Value c2_52276 = get(t107071, NM(154), SITE(70585)); double w_52277 = (6.0 + (3.0 * num(({ const Value t107072[] = {seed2_52273, Value(1.0)}; call(G.hash_228, undefined, t107072, uint32_t(2)); }))));
(void)({ const Value t107073 = get(K_52269, NM(254), SITE(70586)); set(c2_52276, NM(173), t107073, SITE(70587)); t107073; });
(void)({ const double t107074 = (less(m3_52272, Value(3.0), 1) ? 1.0 : 0.7); set(c2_52276, NM(177), Value(t107074), SITE(70588)); t107074; });

(void)({ Value t107076 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(2.4)}), listed({Value(w_52277), Value(2.4)}), listed({Value(w_52277), Value((-0.3))})}); f7721(t107076, ({ const Value t107075[] = {(truthy(stone3_52275) ? listed({Value(134.0), Value(130.0), Value(122.0)}) : listed({Value(104.0), Value(78.0), Value(56.0)}))}; call(mat5_52274, undefined, t107075, uint32_t(1)); }), c2_52276, x_52270, m3_52272, y_52271); });
(void)({ Value t107079 = listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(0.2), Value(4.3)}), listed({Value((w_52277 - 0.2)), Value(4.3)}), listed({Value((w_52277 + 0.8)), Value(2.2)})}); f7721(t107079, (less(get(K_52269, NM(347), SITE(70589)), Value(0.3), 1) ? ({ const Value t107077[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_52274, undefined, t107077, uint32_t(1)); }) : ({ const Value t107078[] = {(truthy(stone3_52275) ? listed({Value(110.0), Value(108.0), Value(104.0)}) : listed({Value(92.0), Value(76.0), Value(64.0)}))}; call(mat5_52274, undefined, t107078, uint32_t(1)); })), c2_52276, x_52270, m3_52272, y_52271); });
if (less(m3_52272, Value(1.0), 1)) {
{
(void)({ const Value t107087 = ({ const Value t107080 = K_52269; ({ const Value t107081[] = {({ const Value t107082[] = {K_52269, listed({Value(52.0), Value(44.0), Value(38.0)}), Value((0.8 * num(({ const Value t107083 = get(K_52269, NM(186), SITE(70590)); ({ const Value t107084[] = {({ const Value t107085[] = {seed2_52273, Value(2.0)}; call(G.hash_228, undefined, t107085, uint32_t(2)); }), ({ const Value t107086[] = {seed2_52273, Value(3.0)}; call(G.hash_228, undefined, t107086, uint32_t(2)); })}; invoke(t107083, NM(284), SITE(70591), t107084, uint32_t(2)); }); }))))}; call(G.lamp_646, undefined, t107082, uint32_t(3)); })}; invoke(t107080, NM(248), SITE(70592), t107081, uint32_t(1)); }); }); set(c2_52276, NM(25), t107087, SITE(70593)); t107087; });
(void)({ const Value t107088 = c2_52276; ({ const Value t107089[] = {f7719(Value((w_52277 * 0.22)), x_52270, m3_52272), Value(f7720(Value(1.7), y_52271, m3_52272)), Value((0.9 * num(m3_52272))), Value((0.8 * num(m3_52272)))}; invoke(t107088, NM(44), SITE(70594), t107089, uint32_t(4)); }); });
(void)({ const Value t107090 = c2_52276; ({ const Value t107091[] = {f7719(Value((w_52277 * 0.6)), x_52270, m3_52272), Value(f7720(Value(1.8), y_52271, m3_52272)), Value((1.0 * num(m3_52272))), Value((1.8 * num(m3_52272)))}; invoke(t107090, NM(44), SITE(70595), t107091, uint32_t(4)); }); });
if ((!truthy(stone3_52275) && less(m3_52272, Value(3.0), 1))) {
{
(void)({ const Value t107092 = c2_52276; invoke(t107092, NM(174), SITE(70596), nullptr, uint32_t(0)); });
{ double b_52288 = 0.4;
for (; (b_52288 < 2.3); (void)(b_52288 = (b_52288 + 0.4))) {
{
(void)({ const Value t107094 = c2_52276; ({ const Value t107095[] = {f7719(Value(0.0), x_52270, m3_52272), Value(f7720(Value(b_52288), y_52271, m3_52272))}; invoke(t107094, NM(181), SITE(70597), t107095, uint32_t(2)); }); });
(void)({ const Value t107096 = c2_52276; ({ const Value t107097[] = {f7719(Value(w_52277), x_52270, m3_52272), Value(f7720(Value(b_52288), y_52271, m3_52272))}; invoke(t107096, NM(180), SITE(70598), t107097, uint32_t(2)); }); });
}
} }
(void)({ const double t107098 = 0.5; set(c2_52276, NM(177), Value(t107098), SITE(70599)); t107098; });
(void)({ const Value t107099 = c2_52276; invoke(t107099, NM(178), SITE(70600), nullptr, uint32_t(0)); });
}
}
}
}
return Value(w_52277);
}
// a2 17762
double f7973(Value q2_54164, Value sd_54159, Value n3_54161) { Globals& G = *now_; 
return double(i32((num(({ const Value t112541[] = {sd_54159, Value(1752.0), q2_54164}; call(G.hash_228, undefined, t112541, uint32_t(3)); })) * num(n3_54161))) | i32(0.0));
}
// function 18109
Value w7994(const Call& c) { Globals& G = *now_; (void)c;   const Value k_54239 = c.fn->held_()[0];  Value K_54240 = c[0]; Value i_54241 = c[1]; Value T5_54242 = c[2]; 
(void)({ const Value t112743 = get(K_54240, NM(154), SITE(74371)); invoke(t112743, NM(31), SITE(74372), nullptr, uint32_t(0)); });
(void)({ const Value t112744 = G.sights3_677; const Value t112745 = element(t112744, k_54239); ({ const Value t112746[] = {K_54240, i_54241, T5_54242}; call(t112745, t112744, t112746, uint32_t(3)); }); });
(void)({ const Value t112747 = get(K_54240, NM(154), SITE(74373)); invoke(t112747, NM(38), SITE(74374), nullptr, uint32_t(0)); });
return undefined;
}
// borderstone 19349
Value w8091(const Call& c) { Globals& G = *now_; (void)c;     Value K_54740 = c[0]; Value q2_54741 = c[1]; Value T5_54742 = c[2]; 
Value P15_54743 = f128(K_54740, T5_54742, undefined);
(void)({ const Value t114074 = T5_54742; ({ const Value t114075[] = {get(T5_54742, NM(7), SITE(75227)), get(T5_54742, NM(8), SITE(75228)), Value(0.8)}; invoke(t114074, NM(330), SITE(75229), t114075, uint32_t(3)); }); });
(void)({ const Value t114076 = P15_54743; ({ const Value t114077[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), listed({Value(132.0), Value(128.0), Value(120.0)})}; invoke(t114076, NM(107), SITE(75230), t114077, uint32_t(5)); }); });
(void)({ const Value t114078 = P15_54743; ({ const Value t114079[] = {listed({listed({Value((-0.45)), Value(0.3)}), listed({Value((-0.42)), Value(2.1)}), listed({Value(0.0), Value(2.6)}), listed({Value(0.42), Value(2.1)}), listed({Value(0.45), Value(0.3)})}), listed({Value(158.0), Value(154.0), Value(146.0)})}; invoke(t114078, NM(260), SITE(75231), t114079, uint32_t(2)); }); });
(void)({ const Value t114080 = P15_54743; ({ const Value t114081[] = {Value((-0.24)), Value(1.1), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.48), Value(0.6), Value(1.0), made(SHAPE(1321), {listed({Value(110.0), Value(108.0), Value(104.0)}), Value(0.0)})}; invoke(t114080, NM(269), SITE(75232), t114081, uint32_t(10)); }); });
if (truthy(({ const bool t114085 = less(({ const Value t114082 = T5_54742; ({ const Value t114083[] = {Value(1.0)}; invoke(t114082, NM(152), SITE(75233), t114083, uint32_t(1)); }); }), Value(0.5), 0); !t114085 ? Value(t114085) : ({ const Value t114084[] = {K_54740}; call(G.out_742, undefined, t114084, uint32_t(1)); }); }))) {
(void)({ const Value t114086[] = {K_54740, q2_54741, Value(1.8), made(SHAPE(1347), {Value((-1.0)), TX(990), Value(2.0), TX(6709)})}; call(G.one2_744, undefined, t114086, uint32_t(4)); });
}
return undefined;
}
// turn 23366
Value w8319(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_55626 = c[0]; 
Value T5_55627 = get(self, NM(550), SITE(77175));
for (Walk t116178(get(T5_55627, NM(198), SITE(77176))); t116178.next();) { Value o_55628 = t116178.now();
if ((!truthy(get(o_55628, NM(541), SITE(77177))) && (std::fabs(({ Value t116179 = get(o_55628, NM(77), SITE(77178)); (num(t116179) - num(get(T5_55627, NM(77), SITE(77179)))); })) < 190.0))) {
{
(void)f526(T5_55627, o_55628, dt_55626);
(void)({ Value t116181 = get(o_55628, NM(638), SITE(77181)); ({ const Value t116180 = get(T5_55627, NM(148), SITE(77180)); set(t116181, NM(53), t116180, SITE(77182)); t116180; }); });
}
}
}
(void)({ Value t116185 = ({ const Value t116183 = T5_55627; Value t116182 = get(t116183, NM(638), SITE(77183)); if (!truthy(t116182)) { t116182 = Value(object()); set(t116183, NM(638), t116182, SITE(77184)); } t116182; }); Value t116186 = get(T5_55627, NM(77), SITE(77185)); Value t116187 = get(({ const Value t116184[] = {T5_55627}; call(G.mine_947, undefined, t116184, uint32_t(1)); }), NM(8), SITE(77186)); f525(t116185, t116186, t116187, Value(1.0), (0.28 * num(get(T5_55627, NM(58), SITE(77187)))), dt_55626, MISSING, undefined, undefined, undefined, undefined); });
return undefined;
}
// out 23789
Value w8371(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_55909 = c[0]; Value t116766 = c[1]; if (t116766.undef()) t116766 = get(get(self, NM(550), SITE(77709)), NM(485), SITE(77710)); Value q2_55910 = t116766; 
double e_55911 = ({ Value t116767 = get(q2_55910, NM(1331), SITE(77711)); (num(t116767) / G.LANE_232); }); double n3_55912 = (num(get(q2_55910, NM(140), SITE(77712))) - 1.0);
return (less(y_55909, Value(n3_55912), 2) ? y_55909 : Value((less(y_55909, Value(((n3_55912 + 1.0) + e_55911)), 3) ? (num(y_55909) - e_55911) : (num(add(y_55909, Value((e_55911 * n3_55912)))) / (1.0 + e_55911)))));
}
// lanes 25524
Value w8480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56696 = c[0]; Value dt_56697 = c[1]; Value s2_56698 = c[2]; Value v_56699 = c[3]; const Value t119428 = c[4]; needObject(t119428); Value want_56700 = get(t119428, NM(2362), SITE(80778)); Value lead_56701 = get(t119428, NM(953), SITE(80779)); Value lv_56702 = get(t119428, NM(1144), SITE(80780)); Value odd3_56703 = get(t119428, NM(2736), SITE(80781)); Value gap3_56704 = get(t119428, NM(318), SITE(80782)); Value idler_56705 = get(t119428, NM(2737), SITE(80783)); Value inLane2_56706 = get(t119428, NM(2859), SITE(80784)); Value hold4_56707 = get(t119428, NM(518), SITE(80785)); Value m3_56708 = get(t119428, NM(250), SITE(80786)); Value me_56709 = get(t119428, NM(872), SITE(80787)); Value q2_56710 = get(t119428, NM(581), SITE(80788)); Value N8_56711 = get(t119428, NM(187), SITE(80789)); 
if (truthy(get(o_56696, NM(2789), SITE(80790)))) {
{
if (({ Value t119429 = get(o_56696, NM(2049), SITE(80791)); !equal(t119429, ({ 0.0; undefined; })); })) {
return undefined;
}
Value S37_56714 = ({ const Value t119430 = self; ({ const Value t119431[] = {o_56696, Value((-num(get(q2_56710, NM(250), SITE(80792))))), G.F2_987}; invoke(t119430, NM(116), SITE(80793), t119431, uint32_t(3)); }); });
if ((less(get(S37_56714, NM(376), SITE(80794)), Value(45.0), 1) && less(get(S37_56714, NM(562), SITE(80795)), Value(4.0), 1))) {
{
(void)({ const double t119432 = 0.0; set(o_56696, NM(2789), Value(t119432), SITE(80796)); t119432; });
(void)({ const double t119433 = 0.0; set(o_56696, NM(537), Value(t119433), SITE(80797)); t119433; });
(void)({ const Value t119434 = ({ 0.0; undefined; }); set(o_56696, NM(2788), t119434, SITE(80798)); t119434; });
}
}
return undefined;
}
}
if ((less(get(o_56696, NM(139), SITE(80799)), Value(0.0), 0) && !truthy(m3_56708))) {
{
(void)({ const double t119435 = 0.0; set(o_56696, NM(537), Value(t119435), SITE(80800)); t119435; });
return undefined;
}
}
if (!equal(get(o_56696, NM(2800), SITE(80801)), N8_56711)) {
{
(void)({ const Value t119436 = N8_56711; set(o_56696, NM(2800), t119436, SITE(80802)); t119436; });
if (({ Value t119437 = get(o_56696, NM(537), SITE(80803)); less(t119437, Value((num(N8_56711) - 1.0)), 1); })) {
{
(void)({ const double t119438 = Jmax(0.0, (num(N8_56711) - 1.0)); set(o_56696, NM(537), Value(t119438), SITE(80804)); t119438; });
(void)({ const double t119439 = 0.0; set(o_56696, NM(2351), Value(t119439), SITE(80805)); t119439; });
}
}
}
}
if (truthy(get(o_56696, NM(521), SITE(80806)))) {
{
if (((({ Value t119440 = get(o_56696, NM(537), SITE(80807)); less(t119440, get(o_56696, NM(1297), SITE(80808)), 1); }) && ({ Value t119446 = get(({ const Value t119441 = self; ({ const Value t119442[] = {o_56696, ({ const Value t119443 = self; ({ const Value t119444[] = {o_56696, Value((num(get(o_56696, NM(537), SITE(80809))) - 1.0)), q2_56710}; invoke(t119443, NM(465), SITE(80810), t119444, uint32_t(3)); }); }), G.F2_987}; invoke(t119441, NM(116), SITE(80811), t119442, uint32_t(3)); }); }), NM(376), SITE(80812)); less(t119446, Value((4.0 + (Jpow(Jmax(0.0, ({ Value t119445 = get(o_56696, NM(182), SITE(80813)); (num(t119445) - num(get(G.F2_987, NM(2846), SITE(80814)))); })), 2.0) / 5.0))), 1); })) && ({ Value t119448 = get(G.F2_987, NM(562), SITE(80815)); less(t119448, Value((3.0 + (Jpow(Jmax(0.0, ({ Value t119447 = get(G.F2_987, NM(2845), SITE(80816)); (num(t119447) - num(get(o_56696, NM(182), SITE(80817)))); })), 2.0) / 5.0))), 1); }))) {
{
({ const Value t119449 = o_56696; const Value t119451 = get(t119449, NM(537), SITE(80818)); const double t119452 = (num(t119451) - 1.0); set(t119449, NM(537), Value(t119452), SITE(80819)); t119452; });
(void)({ const double t119453 = 0.0; set(o_56696, NM(2351), Value(t119453), SITE(80820)); t119453; });
}
}
if (({ Value t119454 = get(o_56696, NM(537), SITE(80821)); less(t119454, get(o_56696, NM(1297), SITE(80822)), 3); })) {
return undefined;
}
}
}
if (truthy(({ const bool t119456 = ({ Value t119455 = get(o_56696, NM(2782), SITE(80823)); !equal(t119455, ({ 0.0; undefined; })); }); t119456 ? Value(t119456) : get(o_56696, NM(15), SITE(80824)); }))) {
return undefined;
}
double dv3_56712 = (num(get(o_56696, NM(182), SITE(80825))) - num(lv_56702)); bool ours3_56713 = less(get(o_56696, NM(139), SITE(80826)), Value(0.0), 1);
if (truthy(({ const Value t119464 = ({ const Value t119462 = ({ const Value t119461 = ({ const bool t119457 = !ours3_56713; !t119457 ? Value(t119457) : m3_56708; }); !truthy(t119461) ? t119461 : Value(({ Value t119460 = ({ const Value t119458 = self; ({ const Value t119459[] = {get(self, NM(951), SITE(80827))}; invoke(t119458, NM(499), SITE(80828), t119459, uint32_t(1)); }); }); less(t119460, Value((num(get(q2_56710, NM(140), SITE(80829))) - 0.6)), 1); })); }); !truthy(t119462) ? t119462 : Value(less(get(o_56696, NM(77), SITE(80830)), s2_56698, 1)); }); !truthy(t119464) ? t119464 : Value(({ double t119463 = (num(get(o_56696, NM(77), SITE(80831))) - num(s2_56698)); (t119463 < (60.0 + (num(add(get(o_56696, NM(182), SITE(80832)), Value(Jmax(0.0, num(v_56699))))) * 6.0))); })); }))) {
return undefined;
}
if (truthy(({ const Value t119475 = ({ const Value t119474 = ({ const Value t119473 = ({ const Value t119472 = ({ const Value t119471 = ({ const Value t119469 = ({ const Value t119468 = ({ const Value t119467 = ({ const Value t119466 = ({ const bool t119465 = ((ours3_56713 && !truthy(m3_56708)) && equal(get(o_56696, NM(537), SITE(80833)), Value(0.0))); !t119465 ? Value(t119465) : inLane2_56706; }); !truthy(t119466) ? t119466 : Value(!truthy(odd3_56703)); }); !truthy(t119467) ? t119467 : Value(less(v_56699, Value(2.0), 1)); }); !truthy(t119468) ? t119468 : Value(less(v_56699, Value(23.0), 0)); }); !truthy(t119469) ? t119469 : Value(less(gap3_56704, Value(0.0), 1)); }); !truthy(t119471) ? t119471 : Value((less(({ const Value t119470[] = {o_56696}; call(G.halfOf_957, undefined, t119470, uint32_t(1)); }), Value(0.5), 0) ? less(gap3_56704, Value((14.0 + (num(get(o_56696, NM(182), SITE(80834))) * 3.5))), 0) : (less(gap3_56704, Value((9.0 + (num(get(o_56696, NM(182), SITE(80835))) * 1.8))), 0) && less(lead_56701, Value((num(gap3_56704) - 1.0)), 1)))); }); !truthy(t119472) ? t119472 : Value((std::fabs(num(get(self, NM(951), SITE(80836)))) < 0.3)); }); !truthy(t119473) ? t119473 : Value(less(get(self, NM(552), SITE(80837)), Value(0.3), 0)); }); !truthy(t119474) ? t119474 : Value(less(want_56700, add(v_56699, Value(1.6)), 1)); }); !truthy(t119475) ? t119475 : Value(!equal(get(o_56696, NM(158), SITE(80838)), TX(2016))); }))) {
{
(void)({ const Value t119477 = add(({ const Value t119476 = get(o_56696, NM(571), SITE(80839)); truthy(t119476) ? t119476 : Value(0.0); }), dt_56697); set(o_56696, NM(571), t119477, SITE(80840)); t119477; });
if (((({ Value t119481 = get(o_56696, NM(571), SITE(80841)); less(t119481, ({ const Value t119479 = o_56696; Value t119478 = get(t119479, NM(2860), SITE(80842)); if (t119478.none()) { t119478 = Value((1.6 + (3.5 * num(({ const Value t119480 = self; invoke(t119480, NM(1295), SITE(80844), nullptr, uint32_t(0)); }))))); set(t119479, NM(2860), t119478, SITE(80843)); } t119478; }), 1); }) && !truthy(get(get(self, NM(579), SITE(80845)), NM(2812), SITE(80846)))) && !truthy(({ const Value t119482 = get(self, NM(198), SITE(80847)); ({ const Value t119483[] = {Value(function(w8481, "", 1, {o_56696, s2_56698}, 2))}; invoke(t119482, NM(55), SITE(80848), t119483, uint32_t(1)); }); })))) {
{
double up6_56716 = Jmax(3.4, (({ Value t119484 = get(o_56696, NM(103), SITE(80849)); Jmin(num(t119484), Jmax(num(want_56700), num(add(v_56699, Value(4.5))))); }) - num(v_56699))); Value D10_56717 = add(({ Value t119485 = add(gap3_56704, get(o_56696, NM(58), SITE(80850))); add(t119485, get(self, NM(58), SITE(80851))); }), Value(7.0)); const Value t119488 = listOf(({ const Value t119486 = self; ({ const Value t119487[] = {o_56696, D10_56717, Value(up6_56716), Value((num(get(o_56696, NM(182), SITE(80852))) - num(v_56699)))}; invoke(t119486, NM(2861), SITE(80853), t119487, uint32_t(4)); }); })); Value T5_56718 = element(t119488, 0.0); Value side7_56719 = element(t119488, 1.0); double lim9_56720 = ((num(({ const Value t119491 = get(({ const Value t119489 = get(self, NM(105), SITE(80854)); ({ const Value t119490[] = {add(s2_56698, Value(150.0))}; invoke(t119489, NM(53), SITE(80855), t119490, uint32_t(1)); }); }), NM(486), SITE(80856)); truthy(t119491) ? t119491 : Value(90.0); })) / 3.6) * 1.05); Value end_56721 = add(add(s2_56698, Value((num(v_56699) * num(add(T5_56718, Value((num(side7_56719) * 0.5))))))), Value(8.0)); Value c2_56722 = ({ const Value t119492 = get(self, NM(105), SITE(80857)); ({ const Value t119493[] = {add(s2_56698, Value(40.0))}; invoke(t119492, NM(53), SITE(80858), t119493, uint32_t(1)); }); }); Value e_56723 = ({ const Value t119494 = get(self, NM(105), SITE(80859)); ({ const Value t119495[] = {add(end_56721, Value(30.0))}; invoke(t119494, NM(53), SITE(80860), t119495, uint32_t(1)); }); });
bool ok2_56724 = ((({ double t119496 = (num(add(Value((num(add(T5_56718, side7_56719)) * lim9_56720)), end_56721)) - num(s2_56698)); (t119496 < (num(get(self, NM(352), SITE(80861))) - 10.0)); }) && !truthy(({ const Value t119501 = ({ const Value t119500 = ({ const Value t119499 = ({ const Value t119498 = ({ const bool t119497 = less(get(c2_56722, NM(501), SITE(80862)), Value((1.0 / 170.0)), 1); t119497 ? Value(t119497) : get(c2_56722, NM(419), SITE(80863)); }); truthy(t119498) ? t119498 : get(c2_56722, NM(471), SITE(80864)); }); truthy(t119499) ? t119499 : Value(less(get(c2_56722, NM(1910), SITE(80865)), Value(1.0), 1)); }); truthy(t119500) ? t119500 : get(e_56723, NM(471), SITE(80866)); }); truthy(t119501) ? t119501 : Value(less(get(e_56723, NM(501), SITE(80867)), Value((1.0 / 170.0)), 1)); }))) && !truthy(hold4_56707));
Value S_3_56725 = ({ const bool t119504 = ok2_56724; !t119504 ? Value(t119504) : ({ const Value t119502 = self; ({ const Value t119503[] = {o_56696, Value(1.0), G.F2_987}; invoke(t119502, NM(116), SITE(80868), t119503, uint32_t(3)); }); }); });
if ((ok2_56724 && (less(get(S_3_56725, NM(562), SITE(80869)), Value(12.0), 0) || less(get(S_3_56725, NM(376), SITE(80870)), Value(60.0), 0)))) {
(void)(ok2_56724 = false);
}
Value slim4_56726 = ({ const Value t119505[] = {o_56696}; call(G.slimmer_982, undefined, t119505, uint32_t(1)); });
if (ok2_56724) {
{
for (Walk t119506(get(self, NM(198), SITE(80871))); t119506.next();) { Value q3_56727 = t119506.now();
if (truthy(({ const bool t119524 = !truthy(get(q3_56727, NM(541), SITE(80872))); !t119524 ? Value(t119524) : ({ const Value t119523 = ({ const Value t119520 = ({ const Value t119514 = ({ const bool t119512 = less(get(q3_56727, NM(139), SITE(80873)), Value(0.0), 0); !t119512 ? Value(t119512) : ({ const Value t119511 = ({ const Value t119509 = ({ const bool t119507 = !truthy(slim4_56726); t119507 ? Value(t119507) : get(q3_56727, NM(620), SITE(80874)); }); truthy(t119509) ? t119509 : Value(({ Value t119508 = get(q3_56727, NM(2782), SITE(80875)); !equal(t119508, ({ 0.0; undefined; })); })); }); truthy(t119511) ? t119511 : Value(less(({ Value t119510 = get(q3_56727, NM(53), SITE(80876)); add(t119510, get(get(q3_56727, NM(581), SITE(80877)), NM(250), SITE(80878))); }), Value(0.15), 1)); }); }); !truthy(t119514) ? t119514 : Value(({ Value t119513 = get(q3_56727, NM(77), SITE(80879)); less(t119513, Value((num(get(o_56696, NM(77), SITE(80880))) - 8.0)), 1); })); }); !truthy(t119520) ? t119520 : Value(({ double t119519 = ({ Value t119518 = get(q3_56727, NM(77), SITE(80881)); (num(t119518) - ({ double t119517 = ({ Value t119516 = get(q3_56727, NM(182), SITE(80882)); Jmax(num(t119516), Jmin(num(({ const Value t119515 = get(q3_56727, NM(2362), SITE(80883)); truthy(t119515) ? t119515 : Value(0.0); })), lim9_56720)); }); (t119517 * num(add(T5_56718, side7_56719))); })); }); less(Value(t119519), add(end_56721, Value(12.0)), 0); })); }); truthy(t119523) ? t119523 : Value((((((less(get(q3_56727, NM(139), SITE(80884)), Value(0.0), 1) && !equal(q3_56727, o_56696)) && less(get(q3_56727, NM(53), SITE(80885)), Value(0.6), 0)) && less(get(q3_56727, NM(77), SITE(80886)), s2_56698, 1)) && ({ double t119521 = (num(get(q3_56727, NM(77), SITE(80887))) - num(s2_56698)); (t119521 < (((num(v_56699) * num(T5_56718)) * 0.4) + 24.0)); })) && ({ Value t119522 = get(q3_56727, NM(182), SITE(80888)); less(t119522, add(v_56699, Value(1.5)), 0); }))); }); }))) {
{
(void)(ok2_56724 = false);
break;
}
}
}
}
}
if (truthy(({ const bool t119527 = ok2_56724; !t119527 ? Value(t119527) : ({ const Value t119525 = get(self, NM(2781), SITE(80889)); ({ const Value t119526[] = {Value(function(w8482, "", 1, {o_56696, end_56721}, 2))}; invoke(t119525, NM(55), SITE(80890), t119526, uint32_t(1)); }); }); }))) {
(void)(ok2_56724 = false);
}
if (ok2_56724) {
{
if (truthy(slim4_56726)) {
(void)({ const bool t119528 = true; set(o_56696, NM(801), Value(t119528), SITE(80891)); t119528; });
} else {
(void)({ const double t119529 = 1.0; set(o_56696, NM(537), Value(t119529), SITE(80892)); t119529; });
}
(void)({ const double t119530 = 0.0; set(o_56696, NM(2351), Value(t119530), SITE(80893)); t119530; });
(void)({ const double t119531 = 0.0; set(o_56696, NM(571), Value(t119531), SITE(80894)); t119531; });
(void)({ const Value t119532 = add(T5_56718, Value(3.0)); set(o_56696, NM(2855), t119532, SITE(80895)); t119532; });
(void)({ const double t119533 = 0.0; set(o_56696, NM(2749), Value(t119533), SITE(80896)); t119533; });
(void)({ const Value t119535 = add(({ const Value t119534 = get(self, NM(2862), SITE(80897)); truthy(t119534) ? t119534 : Value(0.0); }), Value(1.0)); set(self, NM(2862), t119535, SITE(80898)); t119535; });
return undefined;
}
}
(void)({ const Value t119536 = add(get(o_56696, NM(571), SITE(80899)), Value(0.4)); set(o_56696, NM(2860), t119536, SITE(80900)); t119536; });
}
}
return undefined;
}
} else {
if (less(get(o_56696, NM(571), SITE(80901)), Value(0.0), 1)) {
(void)({ const double t119537 = Jmax(0.0, (num(get(o_56696, NM(571), SITE(80902))) - num(dt_56697))); set(o_56696, NM(571), Value(t119537), SITE(80903)); t119537; });
}
}
if (((({ Value t119538 = get(o_56696, NM(537), SITE(80904)); less(t119538, Value((num(N8_56711) - 1.0)), 0); }) && (equal(get(o_56696, NM(537), SITE(80905)), Value(0.0)) || (((equal(get(o_56696, NM(537), SITE(80906)), Value(1.0)) && !truthy(get(o_56696, NM(620), SITE(80907)))) && less(get(o_56696, NM(2351), SITE(80908)), Value(2.0), 1)) && (std::fabs(({ Value t119541 = get(o_56696, NM(53), SITE(80909)); (num(t119541) - num(({ const Value t119539 = self; ({ const Value t119540[] = {o_56696, Value(1.0), q2_56710}; invoke(t119539, NM(465), SITE(80910), t119540, uint32_t(3)); }); }))); })) < 0.3)))) || (!truthy(m3_56708) && equal(get(o_56696, NM(537), SITE(80911)), Value(0.0))))) {
{
Value L3_56729 = add(get(o_56696, NM(537), SITE(80912)), Value(1.0));
if (truthy(({ const Value t119544 = lengthOf(get(self, NM(2781), SITE(80913)), SITE(80914)); !truthy(t119544) ? t119544 : ({ const Value t119542 = get(self, NM(2781), SITE(80915)); ({ const Value t119543[] = {Value(function(w8483, "", 1, {m3_56708, o_56696}, 2))}; invoke(t119542, NM(55), SITE(80916), t119543, uint32_t(1)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t119551 = ({ const Value t119550 = ({ const bool t119549 = (!truthy(({ const bool t119545 = less(want_56700, add(lv_56702, Value(1.5)), 1); t119545 ? Value(t119545) : odd3_56703; })) || less(lead_56701, Value(((24.0 + (({ Value t119546 = get(o_56696, NM(182), SITE(80917)); (num(t119546) * num(get(o_56696, NM(318), SITE(80918)))); }) * 1.35)) + (Jmax(0.0, dv3_56712) * 7.0))), 1)); t119549 ? Value(t119549) : ({ const Value t119548 = ({ const Value t119547 = hold4_56707; !truthy(t119547) ? t119547 : Value(!truthy(odd3_56703)); }); !truthy(t119548) ? t119548 : Value(!truthy(get(o_56696, NM(2772), SITE(80919)))); }); }); truthy(t119550) ? t119550 : Value(less(get(o_56696, NM(2351), SITE(80920)), Value(1.5), 0)); }); truthy(t119551) ? t119551 : Value((less(get(o_56696, NM(2748), SITE(80921)), Value(0.0), 1) && !truthy(odd3_56703))); }))) {
{
if (less(L3_56729, Value(1.0), 1)) {
(void)({ const Value t119552 = self; ({ const Value t119553[] = {o_56696, dt_56697, s2_56698, v_56699, made(SHAPE(1405), {want_56700, odd3_56703, idler_56705, inLane2_56706, m3_56708, me_56709, q2_56710})}; invoke(t119552, NM(793), SITE(80922), t119553, uint32_t(5)); }); });
}
return undefined;
}
}
Value B13_56730 = ({ const Value t119554 = self; ({ const Value t119555[] = {o_56696, (truthy(m3_56708) ? ({ const Value t119556 = self; ({ const Value t119557[] = {o_56696, L3_56729, q2_56710}; invoke(t119556, NM(465), SITE(80923), t119557, uint32_t(3)); }); }) : Value(1.0)), G.F2_987}; invoke(t119554, NM(116), SITE(80924), t119555, uint32_t(3)); }); }); double dl_56731 = Jmax(1.5, (num(want_56700) - num(lv_56702))); double td_56732 = ((num(add(add(Value(Jmin(num(lead_56701), 60.0)), get(o_56696, NM(58), SITE(80925))), Value(25.0))) / dl_56731) + 3.0);
if (truthy(({ const Value t119559 = ({ const bool t119558 = ours3_56713; !t119558 ? Value(t119558) : inLane2_56706; }); !truthy(t119559) ? t119559 : Value(!truthy(odd3_56703)); }))) {
{
double ds_56734 = ({ double t119560 = ((num(get(o_56696, NM(77), SITE(80926))) - num(s2_56698)) - num(me_56709)); (t119560 - (num(get(o_56696, NM(58), SITE(80927))) / 2.0)); });
if ((((ds_56734 > (-2.0)) && less(v_56699, add(get(o_56696, NM(182), SITE(80928)), Value(0.5)), 1)) && ((ds_56734 / (num(v_56699) - num(get(o_56696, NM(182), SITE(80929))))) < (td_56732 + 2.5)))) {
return undefined;
}
}
}
if (truthy(m3_56708)) {
{
if (truthy(({ const bool t119565 = ((!ours3_56713 && less(get(q2_56710, NM(140), SITE(80930)), Value(2.0), 0)) && less(({ const Value t119561 = self; ({ const Value t119562[] = {o_56696, L3_56729, q2_56710}; invoke(t119561, NM(465), SITE(80931), t119562, uint32_t(3)); }); }), Value((-1.5)), 1)); !t119565 ? Value(t119565) : ({ const Value t119563 = get(self, NM(198), SITE(80932)); ({ const Value t119564[] = {Value(function(w8484, "", 1, {o_56696}, 2))}; invoke(t119563, NM(55), SITE(80933), t119564, uint32_t(1)); }); }); }))) {
return undefined;
}
if (((({ Value t119568 = get(B13_56730, NM(376), SITE(80934)); less(t119568, Value(({ double t119567 = (6.0 + (0.3 * num(get(o_56696, NM(182), SITE(80935))))); (t119567 + (Jmax(0.0, ({ Value t119566 = get(o_56696, NM(182), SITE(80936)); (num(t119566) - num(get(B13_56730, NM(2846), SITE(80937)))); })) * 5.0)); })), 0); }) || (({ Value t119569 = get(B13_56730, NM(2846), SITE(80938)); less(t119569, add(lv_56702, Value(0.8)), 0); }) && ({ Value t119570 = get(B13_56730, NM(376), SITE(80939)); less(t119570, add(lead_56701, Value(60.0)), 0); }))) || ({ Value t119576 = get(B13_56730, NM(562), SITE(80940)); less(t119576, Value(({ double t119575 = (5.0 + (0.25 * num(get(o_56696, NM(182), SITE(80941))))); (t119575 + (({ Value t119574 = get(B13_56730, NM(2845), SITE(80946)); less(t119574, get(o_56696, NM(182), SITE(80947)), 1); }) ? ({ double t119573 = (({ Value t119571 = get(B13_56730, NM(2845), SITE(80942)); (num(t119571) - num(get(o_56696, NM(182), SITE(80943)))); }) * 1.4); (t119573 + (Jpow(({ Value t119572 = get(B13_56730, NM(2845), SITE(80944)); (num(t119572) - num(get(o_56696, NM(182), SITE(80945)))); }), 2.0) / 3.6)); }) : 0.0)); })), 0); }))) {
{
if (less(L3_56729, Value(1.0), 1)) {
(void)({ const Value t119577 = self; ({ const Value t119578[] = {o_56696, dt_56697, s2_56698, v_56699, made(SHAPE(1405), {want_56700, odd3_56703, idler_56705, inLane2_56706, m3_56708, me_56709, q2_56710})}; invoke(t119577, NM(793), SITE(80948), t119578, uint32_t(5)); }); });
}
return undefined;
}
}
}
} else {
{
if (truthy(({ const bool t119580 = (!ours3_56713 || less(get(self, NM(951), SITE(80949)), Value(0.3), 1)); t119580 ? Value(t119580) : ({ const Value t119579 = get(get(self, NM(630), SITE(80950)), NM(2769), SITE(80951)); !truthy(t119579) ? t119579 : Value(!truthy(get(o_56696, NM(2772), SITE(80952)))); }); }))) {
return undefined;
}
double past_56736 = (truthy(odd3_56703) ? (({ double t119583 = ({ double t119581 = Jmax(0.0, (num(gap3_56704) - 40.0)); (t119581 / Jmax(3.0, (num(get(o_56696, NM(182), SITE(80953))) - num(v_56699)))); }); (t119583 + (num(add(({ Value t119582 = add(Value(Jmin(40.0, Jmax(0.0, num(gap3_56704)))), get(self, NM(58), SITE(80954))); add(t119582, get(o_56696, NM(58), SITE(80955))); }), Value(12.0))) / (9.0 - Jmin(0.0, num(v_56699))))); }) + 1.0) : 0.0); Value need3_56737 = (truthy(odd3_56703) ? ({ Value t119584 = add(Value((30.0 + Jmax(0.0, num(gap3_56704)))), get(self, NM(58), SITE(80956))); add(t119584, get(o_56696, NM(58), SITE(80957))); }) : Value(({ double t119585 = (num(add(add(get(o_56696, NM(182), SITE(80958)), Value(dl_56731)), Value(25.0))) * Jmin(12.0, td_56732)); (t119585 + (truthy(get(o_56696, NM(2772), SITE(80959))) ? 0.0 : 40.0)); })));
const Value t119589 = listOf(({ const Value t119586 = self; ({ const Value t119587[] = {o_56696, add(({ Value t119588 = add(Value(Jmin(num(lead_56701), 60.0)), get(o_56696, NM(58), SITE(80960))); add(t119588, get(self, NM(58), SITE(80961))); }), Value(12.0)), Value(dl_56731), Value(dv3_56712)}; invoke(t119586, NM(2861), SITE(80962), t119587, uint32_t(4)); }); })); Value T_2_56738 = element(t119589, 0.0); Value S_3_56739 = element(t119589, 1.0); double L__56740 = ((num(({ const Value t119592 = get(({ const Value t119590 = get(self, NM(105), SITE(80963)); ({ const Value t119591[] = {add(get(o_56696, NM(77), SITE(80964)), Value(150.0))}; invoke(t119590, NM(53), SITE(80965), t119591, uint32_t(1)); }); }), NM(486), SITE(80966)); truthy(t119592) ? t119592 : Value(90.0); })) / 3.6) * 1.05);
if (((!truthy(odd3_56703) && !truthy(get(o_56696, NM(2772), SITE(80967)))) && ({ double t119595 = ({ Value t119593 = add(T_2_56738, S_3_56739); (num(t119593) * num(add(add(Value(L__56740), lv_56702), Value(dl_56731)))); }); (t119595 > (({ Value t119594 = get(self, NM(352), SITE(80968)); (num(t119594) - (num(get(o_56696, NM(77), SITE(80969))) - num(s2_56698))); }) - 10.0)); }))) {
return undefined;
}
if (truthy(({ const Value t119599 = ({ const Value t119596 = odd3_56703; !truthy(t119596) ? t119596 : Value(less(v_56699, Value((-0.3)), 1)); }); !truthy(t119599) ? t119599 : Value(({ Value t119598 = add(Value((past_56736 * L__56740)), need3_56737); less(t119598, Value(({ Value t119597 = get(self, NM(352), SITE(80970)); (num(t119597) - (num(get(o_56696, NM(77), SITE(80971))) - num(s2_56698))); })), 1); })); }))) {
return undefined;
}
for (Walk t119600(get(self, NM(198), SITE(80972))); t119600.next();) { Value q3_56742 = t119600.now();
if (((!equal(q3_56742, o_56696) && !truthy(get(q3_56742, NM(541), SITE(80973)))) && (less(get(q3_56742, NM(139), SITE(80984)), Value(0.0), 0) ? (({ Value t119601 = get(q3_56742, NM(77), SITE(80974)); less(t119601, Value((num(get(o_56696, NM(77), SITE(80975))) - 8.0)), 1); }) && ({ double t119603 = ({ Value t119602 = get(q3_56742, NM(77), SITE(80976)); (num(t119602) - num(get(o_56696, NM(77), SITE(80977)))); }); less(Value(t119603), add(need3_56737, Value((past_56736 * Jmax(8.0, num(get(q3_56742, NM(182), SITE(80978))))))), 0); })) : ((less(get(q3_56742, NM(53), SITE(80979)), Value(0.3), 1) && (std::fabs(({ Value t119604 = get(q3_56742, NM(77), SITE(80980)); (num(t119604) - num(get(o_56696, NM(77), SITE(80981)))); })) < 40.0)) && !truthy(({ const Value t119605 = get(o_56696, NM(2772), SITE(80982)); !truthy(t119605) ? t119605 : get(q3_56742, NM(2772), SITE(80983)); })))))) {
return undefined;
}
}
if (((!truthy(odd3_56703) && less(get(o_56696, NM(77), SITE(80985)), s2_56698, 0)) && ((num(s2_56698) - num(get(o_56696, NM(77), SITE(80986)))) > (60.0 + (dv3_56712 * 9.0))))) {
return undefined;
}
Value c2_56741 = ({ const Value t119606 = get(self, NM(105), SITE(80987)); ({ const Value t119607[] = {add(get(o_56696, NM(77), SITE(80988)), Value(120.0))}; invoke(t119606, NM(53), SITE(80989), t119607, uint32_t(1)); }); });
if (truthy(({ const bool t119612 = (!truthy(odd3_56703) && !truthy(get(o_56696, NM(2772), SITE(80990)))); !t119612 ? Value(t119612) : ({ const Value t119611 = ({ const Value t119610 = ({ const Value t119609 = ({ const bool t119608 = less(get(c2_56741, NM(501), SITE(80991)), Value((1.0 / 350.0)), 1); t119608 ? Value(t119608) : get(c2_56741, NM(419), SITE(80992)); }); truthy(t119609) ? t119609 : get(c2_56741, NM(471), SITE(80993)); }); truthy(t119610) ? t119610 : get(c2_56741, NM(124), SITE(80994)); }); truthy(t119611) ? t119611 : Value(less(get(c2_56741, NM(1910), SITE(80995)), Value(1.0), 1)); }); }))) {
return undefined;
}
}
}
(void)({ const Value t119613 = L3_56729; set(o_56696, NM(537), t119613, SITE(80996)); t119613; });
(void)({ const double t119614 = 0.0; set(o_56696, NM(2351), Value(t119614), SITE(80997)); t119614; });
(void)({ const double t119620 = (truthy(({ const Value t119619 = ({ const Value t119617 = ({ const Value t119616 = m3_56708; !truthy(t119616) ? t119616 : Value(!truthy(get(o_56696, NM(620), SITE(80999)))); }); !truthy(t119617) ? t119617 : Value(!truthy(get(o_56696, NM(630), SITE(81000)))); }); !truthy(t119619) ? t119619 : Value(less(({ const Value t119618 = self; invoke(t119618, NM(1295), SITE(81001), nullptr, uint32_t(0)); }), Value(0.12), 0)); })) ? (12.0 + (30.0 * num(({ const Value t119615 = self; invoke(t119615, NM(1295), SITE(80998), nullptr, uint32_t(0)); })))) : 0.0); set(o_56696, NM(2749), Value(t119620), SITE(81002)); t119620; });
}
} else {
if (truthy(get(o_56696, NM(537), SITE(81003)))) {
(void)({ const Value t119621 = self; ({ const Value t119622[] = {o_56696, dt_56697, s2_56698, v_56699, made(SHAPE(1405), {want_56700, odd3_56703, idler_56705, inLane2_56706, m3_56708, me_56709, q2_56710})}; invoke(t119621, NM(793), SITE(81004), t119622, uint32_t(5)); }); });
}
}
return undefined;
}
// laugh 26176
Value w8556(const Call& c) { Globals& G = *now_; (void)c;     Value t_56899 = c[0]; 
return made(SHAPE(1409), {Value((0.1 + (0.1 * num(({ const Value t119948[] = {({ const Value t119949[] = {Value((num(t_56899) * 6.0))}; call(G.sin2_1004, undefined, t119949, uint32_t(1)); })}; call(G.abs_1006, undefined, t119948, uint32_t(1)); }))))), listed({Value(0.14), Value((-0.34))}), listed({Value(0.2), Value((-0.4))}), Value(((-0.2) + (0.1 * num(({ const Value t119950[] = {Value((num(t_56899) * 12.0))}; call(G.sin2_1004, undefined, t119950, uint32_t(1)); })))))});
}
// pray 26256
Value w8609(const Call& c) { Globals& G = *now_; (void)c;     Value t_56956 = c[0]; 
return made(SHAPE(1449), {Value(0.3), Value((0.9 * num(({ const Value t120040[] = {t_56956, Value(6.0), Value(2.0), Value(0.4)}; call(G.tog_1015, undefined, t120040, uint32_t(4)); })))), Value((-0.1)), listed({Value(0.3), Value((-0.34))}), listed({Value(0.28), Value((-0.36))}), listed({listed({Value((-0.16)), Value(0.01)}), listed({Value((-0.2)), Value(0.01)})}), Value(0.2)});
}
// weld 26264
Value w8616(const Call& c) { Globals& G = *now_; (void)c;     Value t_56963 = c[0]; 
return made(SHAPE(1419), {Value(0.52), Value(0.5), listed({Value(0.4), Value(((-0.1) + (0.008 * num(({ const Value t120047[] = {Value((num(t_56963) * 21.0))}; call(G.sin2_1004, undefined, t120047, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.16))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.12)});
}
// function 38042
static Sleeper g9067(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58673 = c[0]; 
Value a2_58674 = ({ const Value t126090 = S37_58673; ({ const Value t126091[] = {TX(762)}; invoke(t126090, NM(947), SITE(85528), t126091, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t126092 = a2_58674; ({ const Value t126093[] = {get(S37_58673, NM(7), SITE(85529)), get(S37_58673, NM(133), SITE(85530))}; invoke(t126092, NM(945), SITE(85531), t126093, uint32_t(2)); }); })});
(void)({ const Value t126094 = TX(670); set(a2_58674, NM(476), t126094, SITE(85532)); t126094; });
(void)(co_await Each{({ const Value t126095 = a2_58674; ({ const Value t126096[] = {TX(670), ({ const Value t126097 = S37_58673; ({ const Value t126098[] = {Value(20.0), Value(50.0)}; invoke(t126097, NM(140), SITE(85533), t126098, uint32_t(2)); }); }), made(SHAPE(118), {TX(63)})}; invoke(t126095, NM(949), SITE(85534), t126096, uint32_t(3)); }); })});
(void)({ const double t126099 = 0.0; set(a2_58674, NM(476), Value(t126099), SITE(85535)); t126099; });
(void)(co_await Each{({ const Value t126100 = a2_58674; ({ const Value t126101[] = {TX(729), Value(1.4)}; invoke(t126100, NM(949), SITE(85536), t126101, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126102 = a2_58674; invoke(t126102, NM(951), SITE(85537), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9067(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9067(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// loop 39333
Value w9150(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_58937 = c[0]; Value a2_58938 = c[1]; Value t127034 = c[2]; if (t127034.undef()) t127034 = Value((-16.0)); Value dB_58939 = t127034; 
Value q2_58940 = made(SHAPE(1501), {k_58937, dB_58939, a2_58938, self});
(void)({ const Value t127035 = get(get(self, NM(896), SITE(86284)), NM(2898), SITE(86285)); ({ const Value t127036[] = {q2_58940}; invoke(t127035, NM(247), SITE(86286), t127036, uint32_t(1)); }); });
return Value(function(w9151, "", 0, {q2_58940, self}, 2));
}
// pace 39598
Value w9182(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value N8_59042 = get(self, NM(966), SITE(86743)); Value H6_59043 = listed({listed({Value(0.0), Value(0.16)}), listed({Value(4.0), Value(0.1)}), listed({Value(6.0), Value(0.36)}), listed({Value(8.0), Value(0.72)}), listed({Value(10.0), Value(0.78)}), listed({Value(12.5), Value(1.0)}), listed({Value(14.5), Value(0.82)}), listed({Value(17.5), Value(0.86)}), listed({Value(20.0), Value(0.55)}), listed({Value(22.0), Value(0.3)}), listed({Value(24.0), Value(0.16)})}); double h4_59044 = Jmod(num(({ const Value t127462 = get(N8_59042, NM(127), SITE(86744)); !t127462.none() ? t127462 : Value(13.0); })), 24.0); Value i_59045 = ({ const Value t127463 = H6_59043; ({ const Value t127464[] = {Value(function(w9183, "", 1, {Value(h4_59044)}, 2))}; invoke(t127463, NM(460), SITE(86745), t127464, uint32_t(1)); }); }); const Value t127465 = listOf(element(H6_59043, (num(i_59045) - 1.0))); Value a2_59046 = element(t127465, 0.0); Value p_59047 = element(t127465, 1.0); const Value t127466 = listOf(element(H6_59043, i_59045)); Value b_59048 = element(t127466, 0.0); Value q2_59049 = element(t127466, 1.0); double c2_59050 = (Jmod((num(({ const Value t127470 = ({ Value t127468; t127468 = ({ const Value t127469 = get(self, NM(956), SITE(86746)); if (t127469.none()) goto L127467; get(t127469, NM(131), SITE(86747)); }); L127467: t127468; }); truthy(t127470) ? t127470 : Value(1.0); })) * 7919.0), 101.0) / 100.0);
return ({ const Value t127471[] = {Value(({ double t127478 = (({ Value t127476 = add(p_59047, Value(({ double t127473 = ({ double t127472 = (num(q2_59049) - num(p_59047)); (t127472 * (h4_59044 - num(a2_59046))); }); (t127473 / (num(b_59048) - num(a2_59046))); }))); (num(t127476) * num(({ const Value t127475 = ({ Value t127474 = made(SHAPE(1510), {Value(0.8), Value(0.85), Value(0.85), Value(1.05), Value(1.05)}); element(t127474, get(N8_59042, NM(78), SITE(86748))); }); truthy(t127475) ? t127475 : Value(1.0); }))); }) * (0.78 + (0.44 * c2_59050))); (t127478 * (truthy(({ const bool t127477 = less(get(N8_59042, NM(128), SITE(86749)), Value(0.3), 1); t127477 ? Value(t127477) : get(N8_59042, NM(258), SITE(86750)); })) ? 0.75 : 1.0)); })), Value(0.08), Value(1.15)}; call(G.clamp6_1348, undefined, t127471, uint32_t(3)); });
}
// cap 39636
Value w9187(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value M7_59062 = get(self, NM(2097), SITE(86789));
return (!truthy(M7_59062) ? Value(1.0) : (truthy(get(M7_59062, NM(789), SITE(86791))) ? Value(1.0) : get(M7_59062, NM(3), SITE(86790))));
}
// function 39682
Value w9205(const Call& c) { (void)c;   const Value late3_59092 = c.fn->held_()[0];  Value q2_59107 = c[0]; 
return Value(!truthy(({ const Value t127660 = late3_59092; ({ const Value t127661[] = {q2_59107}; invoke(t127660, NM(57), SITE(86925), t127661, uint32_t(1)); }); })));
}
// spot 39699
Value w9208(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_59116 = c[0]; 
if ((({ Value t127670 = get(p_59116, NM(992), SITE(86931)); !equal(t127670, ({ 0.0; undefined; })); }) && !(({ Value t127671 = get(p_59116, NM(992), SITE(86932)); less(t127671, add(element(get(self, NM(337), SITE(86933)), 0.0), Value(1.0)), 1); }) && ({ Value t127672 = get(p_59116, NM(992), SITE(86934)); less(t127672, Value((num(element(get(self, NM(337), SITE(86935)), 1.0)) - 1.0)), 0); })))) {
return null;
}
if (equal(get(p_59116, NM(929), SITE(86936)), TX(703))) {
{
Value F6_59131 = ({ const Value t127674 = ({ const Value t127673 = get(self, NM(1571), SITE(86937)); truthy(t127673) ? t127673 : Value(array()); }); ({ const Value t127675[] = {Value(function(w9209, "", 1, {self}, 2))}; invoke(t127674, NM(52), SITE(86938), t127675, uint32_t(1)); }); });
return (({ Value t127676 = lengthOf(F6_59131, SITE(86940)); less(t127676, Value((truthy(get(self, NM(1778), SITE(86941))) ? 0.0 : 1.0)), 1); }) ? made(SHAPE(1516), {get(element(F6_59131, 0.0), NM(7), SITE(86939)), Value(25.2), Value(0.0), TX(703)}) : null);
}
}
Box* zn_59117 = box((truthy(({ const Value t127681 = global(NM(169), SITE(86947)); ({ const Value t127682[] = {get(p_59116, NM(929), SITE(86948))}; invoke(t127681, NM(1492), SITE(86949), t127682, uint32_t(1)); }); })) ? ({ Value t127679 = get(p_59116, NM(929), SITE(86942)); element(t127679, double(i32(({ Value t127678 = ({ const Value t127677 = self; invoke(t127677, NM(1295), SITE(86943), nullptr, uint32_t(0)); }); (num(t127678) * num(lengthOf(get(p_59116, NM(929), SITE(86944)), SITE(86945)))); })) | i32(0.0))); }) : ({ const Value t127680 = get(p_59116, NM(929), SITE(86946)); truthy(t127680) ? t127680 : TX(66); })));
Value w_59118 = ({ const Value t127683 = get(p_59116, NM(4), SITE(86950)); truthy(t127683) ? t127683 : Value(2.4); });
if ((((equal(zn_59117->v, TX(702)) && !equal(get(get(self, NM(956), SITE(86951)), NM(56), SITE(86952)), TX(41))) && ({ Value t127684 = element(get(self, NM(337), SITE(86953)), 0.0); less(t127684, Value(((-12.0) - num(w_59118))), 1); })) && ({ Value t127685 = element(get(self, NM(337), SITE(86954)), 1.0); less(t127685, add(Value(18.0), w_59118), 0); }))) {
(void)(zn_59117->v = TX(712));
}
if (equal(zn_59117->v, TX(721))) {
(void)(zn_59117->v = TX(712));
}
Value z_59119 = ((equal(zn_59117->v, TX(742)) && equal(get(get(self, NM(956), SITE(86956)), NM(56), SITE(86957)), TX(41))) ? Value(22.9) : ({ const Value t127687 = ({ Value t127686 = G.Z2_1350; element(t127686, zn_59117->v); }); !t127687.none() ? t127687 : get(G.Z2_1350, NM(136), SITE(86955)); })); Value E2_59120 = get(self, NM(832), SITE(86958)); double near13_59121 = (truthy(E2_59120) ? ({ Value t127688 = add(z_59119, get(E2_59120, NM(300), SITE(86959))); (num(t127688) / num(add(Value(21.5), get(E2_59120, NM(300), SITE(86960))))); }) : 1.0); const Value t127691 = listOf(({ const Value t127689 = get(self, NM(337), SITE(86961)); ({ const Value t127690[] = {Value(function(w9210, "", 1, {E2_59120, Value(near13_59121)}, 2))}; invoke(t127689, NM(16), SITE(86962), t127690, uint32_t(1)); }); })); Value a2_59122 = element(t127691, 0.0); Value b_59123 = element(t127691, 1.0); Value P15_59124 = get(self, NM(956), SITE(86963)); Value R4_59125 = (equal(get(P15_59124, NM(56), SITE(86964)), TX(41)) ? made(SHAPE(1517), {listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)})}) : made(SHAPE(1518), {listed({Value((-55.0)), Value(55.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-40.0)), Value(40.0)}), listed({Value((-50.0)), Value(50.0)})})); const Value t127693 = listOf(({ const Value t127692 = element(R4_59125, zn_59117->v); truthy(t127692) ? t127692 : listed({Value((-50.0)), Value(50.0)}); })); Value lo_59126 = element(t127693, 0.0); Value hi_59127 = element(t127693, 1.0); Value A3_59128 = ({ const Value t127694[] = {lo_59126, add(add(a2_59122, Value((num(w_59118) / 2.0))), Value(0.6))}; call(G.max8_1343, undefined, t127694, uint32_t(2)); }); Value B13_59129 = ({ const Value t127695[] = {hi_59127, Value(((num(b_59123) - (num(w_59118) / 2.0)) - 0.6))}; call(G.min8_1342, undefined, t127695, uint32_t(2)); });
if (less(B13_59129, A3_59128, 0)) {
return (truthy(get(p_59116, NM(932), SITE(86965))) ? made(SHAPE(1516), {({ const Value t127696[] = {Value((num(add(a2_59122, b_59123)) / 2.0)), lo_59126, hi_59127}; call(G.clamp6_1348, undefined, t127696, uint32_t(3)); }), z_59119, Value(0.0), zn_59117->v}) : null);
}
Value best2_59130 = null;
{ double n3_59134 = 0.0;
for (; (n3_59134 < 48.0); (n3_59134 = (n3_59134 + 1.0))) {
{
Value x_59135 = add(A3_59128, Value(({ double t127699 = (num(B13_59129) - num(A3_59128)); (t127699 * num(({ const Value t127698 = self; invoke(t127698, NM(1295), SITE(86966), nullptr, uint32_t(0)); }))); })));
if ((((equal(zn_59117->v, TX(702)) && !equal(get(P15_59124, NM(56), SITE(86967)), TX(41))) && less(x_59135, Value((-11.0)), 1)) && less(x_59135, Value(17.0), 0))) {
continue;
}
if (truthy(({ const Value t127704 = ({ const bool t127700 = equal(zn_59117->v, TX(721)); !t127700 ? Value(t127700) : get(self, NM(872), SITE(86968)); }); !truthy(t127704) ? t127704 : Value(({ Value t127703 = ({ const Value t127701[] = {Value((num(x_59135) - num(get(get(self, NM(872), SITE(86969)), NM(7), SITE(86970)))))}; call(G.abs7_1344, undefined, t127701, uint32_t(1)); }); less(t127703, Value(({ double t127702 = (num(get(get(self, NM(872), SITE(86971)), NM(58), SITE(86972))) / 2.0); (t127702 + (num(w_59118) / 2.0)); })), 0); })); }))) {
continue;
}
if (((equal(zn_59117->v, TX(1133)) || equal(zn_59117->v, TX(66))) && ({ Value t127707 = ({ const Value t127705[] = {Value((num(x_59135) - num(({ const Value t127706 = get(P15_59124, NM(886), SITE(86973)); !t127706.none() ? t127706 : Value(99.0); }))))}; call(G.abs7_1344, undefined, t127705, uint32_t(1)); }); less(t127707, Value(((num(w_59118) / 2.0) + 0.5)), 0); }))) {
continue;
}
if (truthy(({ const Value t127708 = get(self, NM(2901), SITE(86974)); ({ const Value t127709[] = {Value(function(w9211, "", 1, {Value(reinterpret_cast<uint64_t>(zn_59117), 0), x_59135, w_59118}, 2))}; invoke(t127708, NM(55), SITE(86975), t127709, uint32_t(1)); }); }))) {
continue;
}
if (!truthy(({ const Value t127710 = self; ({ const Value t127711[] = {x_59135, z_59119, w_59118, Value((n3_59134 > 43.0))}; invoke(t127710, NM(2907), SITE(86976), t127711, uint32_t(4)); }); }))) {
continue;
}
Value cover3_59136 = ({ const Value t127712 = self; ({ const Value t127713[] = {x_59135, z_59119, Value(((equal(get(p_59116, NM(152), SITE(86977)), Value(0.0)) && less(w_59118, Value(3.0), 0)) ? 0.5 : 1.0))}; invoke(t127712, NM(2908), SITE(86978), t127713, uint32_t(3)); }); });
if (less(cover3_59136, Value(0.05), 1)) {
{
if ((!truthy(best2_59130) || less(cover3_59136, get(best2_59130, NM(873), SITE(86979)), 0))) {
(void)(best2_59130 = made(SHAPE(1519), {x_59135, z_59119, w_59118, zn_59117->v, cover3_59136}));
}
continue;
}
}
return made(SHAPE(1516), {x_59135, z_59119, w_59118, zn_59117->v});
}
} }
if (truthy(best2_59130)) {
return best2_59130;
}
return (truthy(get(p_59116, NM(932), SITE(86981))) ? made(SHAPE(1516), {add(A3_59128, Value(({ double t127715 = (num(B13_59129) - num(A3_59128)); (t127715 * num(({ const Value t127714 = self; invoke(t127714, NM(1295), SITE(86980), nullptr, uint32_t(0)); }))); }))), z_59119, Value(0.0), zn_59117->v}) : null);
}
// packets 40017
Value w9267(const Call& c) { Globals& G = *now_; (void)c;     Value K_59347 = c[0]; Value a2_59348 = c[1]; Value x_59349 = c[2]; Value y_59350 = c[3]; Value m3_59351 = c[4]; Value t_59352 = c[5]; Value line8_59353 = c[6]; 
Value P15_59354 = ({ const Value t128150[] = {K_59347, a2_59348, x_59349, y_59350, m3_59351, line8_59353}; call(G.pen2_1366, undefined, t128150, uint32_t(6)); });
(void)({ const Value t128151 = P15_59354; ({ const Value t128152[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.025), ({ const Value t128153[] = {TX(85)}; call(t_59352, undefined, t128153, uint32_t(1)); })}; invoke(t128151, NM(107), SITE(87335), t128152, uint32_t(5)); }); });
for (Walk t128154(listed({listed({Value((-0.16)), TX(1300), Value(0.12)}), listed({Value((-0.03)), TX(1326), Value(0.16)}), listed({Value(0.09), TX(6865), Value(0.1)})})); t128154.next();) { const Value t128155 = listOf(t128154.now()); Value u_59355 = element(t128155, 0.0); Value q2_59356 = element(t128155, 1.0); Value h4_59357 = element(t128155, 2.0);
{
(void)({ const Value t128156 = P15_59354; ({ const Value t128157[] = {listed({listed({u_59355, Value(0.025)}), listed({add(u_59355, Value(0.1)), Value(0.025)}), listed({add(u_59355, Value(0.09)), h4_59357}), listed({add(u_59355, Value(0.01)), h4_59357})}), ({ const Value t128158[] = {q2_59356}; call(t_59352, undefined, t128158, uint32_t(1)); })}; invoke(t128156, NM(293), SITE(87336), t128157, uint32_t(2)); }); });
(void)({ const Value t128159 = P15_59354; ({ const Value t128160[] = {listed({listed({add(u_59355, Value(0.05)), h4_59357}), listed({add(u_59355, Value(0.06)), add(h4_59357, Value(0.07))})}), ({ const Value t128161[] = {TX(382)}; call(t_59352, undefined, t128161, uint32_t(1)); }), Value(0.012)}; invoke(t128159, NM(48), SITE(87337), t128160, uint32_t(3)); }); });
}
}
return undefined;
}
// parasol 40120
Value w9284(const Call& c) { Globals& G = *now_; (void)c;     Value K_59498 = c[0]; Value a2_59499 = c[1]; Value x_59500 = c[2]; Value y_59501 = c[3]; Value m3_59502 = c[4]; Value t_59503 = c[5]; Value line8_59504 = c[6]; 
Value P15_59505 = ({ const Value t128337[] = {K_59498, a2_59499, x_59500, y_59501, m3_59502, line8_59504}; call(G.pen2_1366, undefined, t128337, uint32_t(6)); });
(void)({ const Value t128338 = P15_59505; ({ const Value t128339[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.1)})}), ({ const Value t128340[] = {TX(6890)}; call(t_59503, undefined, t128340, uint32_t(1)); })}; invoke(t128338, NM(48), SITE(87408), t128339, uint32_t(2)); }); });
(void)({ const Value t128341 = P15_59505; ({ const Value t128342[] = {listed({listed({Value((-1.05)), Value(1.75)}), listed({Value(0.0), Value(2.3)}), listed({Value(1.05), Value(1.75)}), listed({Value(0.35), Value(1.82)}), listed({Value((-0.35)), Value(1.82)})}), ({ const Value t128343[] = {({ const Value t128344 = get(a2_59499, NM(165), SITE(87409)); truthy(t128344) ? t128344 : TX(885); })}; call(t_59503, undefined, t128343, uint32_t(1)); })}; invoke(t128341, NM(293), SITE(87410), t128342, uint32_t(2)); }); });
return undefined;
}
// cooler 40125
Value w9285(const Call& c) { Globals& G = *now_; (void)c;     Value K_59506 = c[0]; Value a2_59507 = c[1]; Value x_59508 = c[2]; Value y_59509 = c[3]; Value m3_59510 = c[4]; Value t_59511 = c[5]; Value line8_59512 = c[6]; 
Value P15_59513 = ({ const Value t128345[] = {K_59506, a2_59507, x_59508, y_59509, m3_59510, line8_59512}; call(G.pen2_1366, undefined, t128345, uint32_t(6)); });
(void)({ const Value t128346 = P15_59513; ({ const Value t128347[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(0.3), ({ const Value t128348[] = {({ const Value t128349 = get(a2_59507, NM(165), SITE(87411)); truthy(t128349) ? t128349 : TX(878); })}; call(t_59511, undefined, t128348, uint32_t(1)); })}; invoke(t128346, NM(107), SITE(87412), t128347, uint32_t(5)); }); });
(void)({ const Value t128350 = P15_59513; ({ const Value t128351[] = {Value((-0.27)), Value(0.3), Value(0.54), Value(0.07), ({ const Value t128352[] = {TX(1049)}; call(t_59511, undefined, t128352, uint32_t(1)); })}; invoke(t128350, NM(107), SITE(87413), t128351, uint32_t(5)); }); });
return undefined;
}
// bezierCurveTo 42021
Value w9390(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60153 = c[0]; Value b_60154 = c[1]; Value c2_60155 = c[2]; Value d_60156 = c[3]; Value x_60157 = c[4]; Value y_60158 = c[5]; 
const Value t129831 = listOf(get(self, NM(53), SITE(88544))); Value X_60159 = element(t129831, 0.0); Value Y_60160 = element(t129831, 1.0);
{ double e_60161 = 1.0;
for (; (e_60161 <= 16.0); (e_60161 = (e_60161 + 1.0))) {
{
double t_60162 = (e_60161 / 16.0); double u_60163 = (1.0 - t_60162);
(void)({ const Value t129833 = get(self, NM(581), SITE(88545)); ({ const Value t129834[] = {listed({Value(({ double t129837 = ({ double t129836 = ({ double t129835 = (((u_60163 * u_60163) * u_60163) * num(X_60159)); (t129835 + ((((3.0 * u_60163) * u_60163) * t_60162) * num(a2_60153))); }); (t129836 + ((((3.0 * u_60163) * t_60162) * t_60162) * num(c2_60155))); }); (t129837 + (((t_60162 * t_60162) * t_60162) * num(x_60157))); })), Value(({ double t129840 = ({ double t129839 = ({ double t129838 = (((u_60163 * u_60163) * u_60163) * num(Y_60160)); (t129838 + ((((3.0 * u_60163) * u_60163) * t_60162) * num(b_60154))); }); (t129839 + ((((3.0 * u_60163) * t_60162) * t_60162) * num(d_60156))); }); (t129840 + (((t_60162 * t_60162) * t_60162) * num(y_60158))); }))})}; invoke(t129833, NM(2), SITE(88546), t129834, uint32_t(1)); }); });
}
} }
return undefined;
}
// draw 43342
Value w9415(const Call& c) { Globals& G = *now_; (void)c;     Value x_60303 = c[0]; Value w_60304 = c[1]; Value h4_60305 = c[2]; Value r_60306 = c[3]; 
Value g_60307 = ({ const Value t130060 = x_60303; ({ const Value t130061[] = {Value(0.0), Value(0.0), Value(0.0), h4_60305}; invoke(t130060, NM(280), SITE(88647), t130061, uint32_t(4)); }); });
(void)({ const Value t130062 = listed({listed({TX(6956), Value(0.0)}), listed({TX(6957), Value(0.35)}), listed({TX(6958), Value(0.6)}), listed({TX(5966), Value(0.8)}), listed({TX(6959), Value(1.0)})}); ({ const Value t130063[] = {Value(function(w9416, "", 1, {g_60307}, 2))}; invoke(t130062, NM(21), SITE(88648), t130063, uint32_t(1)); }); });
(void)({ const Value t130064 = g_60307; set(x_60303, NM(25), t130064, SITE(88649)); t130064; });
(void)({ const Value t130065 = x_60303; ({ const Value t130066[] = {Value(0.0), Value(0.0), w_60304, h4_60305}; invoke(t130065, NM(44), SITE(88650), t130066, uint32_t(4)); }); });
(void)({ const Value t130067[] = {x_60303, w_60304, h4_60305, Value(0.82), Value(0.1), TX(6960), r_60306}; call(G.hills_1440, undefined, t130067, uint32_t(7)); });
(void)({ const Value t130068[] = {x_60303, w_60304, h4_60305, Value(0.92), Value(0.08), TX(6961), r_60306}; call(G.hills_1440, undefined, t130068, uint32_t(7)); });
return undefined;
}
// pegboard 48133
Value w9579(const Call& c) { Globals& G = *now_; (void)c;      
return G.pegboard_1717;
}
// by3 48238
Value f9609(Value f3_60681, Value l_60679) { 
return ({ const Value t130849 = l_60679; ({ const Value t130850[] = {f3_60681}; invoke(t130849, NM(52), SITE(89076), t130850, uint32_t(1)); }); });
}
// function 48354
Value w9647(const Call& c) { (void)c;   const Value a2_60827 = c.fn->held_()[0]; const double m3_60829 = num(c.fn->held_()[1]); const Value b_60828 = c.fn->held_()[2];  Value i_60830 = c[0]; 
return Value((less(a2_60827, add(get(i_60830, NM(77), SITE(89279)), Value(m3_60829)), 0) && less(b_60828, Value((num(get(i_60830, NM(77), SITE(89280))) - m3_60829)), 1)));
}
// function 48589
Value w9688(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value S03_61066 = c.fn->held_()[0]; const Value on13_61073 = c.fn->held_()[1]; const Value near13_61071 = c.fn->held_()[2]; const Value far7_61072 = c.fn->held_()[3]; const Value j_61065 = c.fn->held_()[4]; const Value area5_61069 = c.fn->held_()[5]; const Value k_61067 = c.fn->held_()[6];  Value h4_61085 = c[0]; 
Value X_61086 = add(S03_61066, Value(({ Value t131629 = ({ const Value t131628[] = {Value(0.0)}; call(h4_61085, undefined, t131628, uint32_t(1)); }); (num(t131629) * G.CELL7_1522); }))); double l_61087 = (7.0 + (24.0 * Jpow(num(({ const Value t131630[] = {Value(1.0)}; call(h4_61085, undefined, t131630, uint32_t(1)); })), 1.4))); double side7_61088 = (less(({ const Value t131631[] = {Value(2.0)}; call(h4_61085, undefined, t131631, uint32_t(1)); }), Value(0.55), 0) ? 1.0 : (-1.0));
if (truthy(({ const Value t131632[] = {X_61086, add(X_61086, Value(l_61087))}; call(on13_61073, undefined, t131632, uint32_t(2)); }))) {
(void)({ const Value t131633 = self; ({ const Value t131634[] = {X_61086, Value(l_61087), Value((0.3 + (0.8 * num(({ const Value t131635[] = {Value(3.0)}; call(h4_61085, undefined, t131635, uint32_t(1)); }))))), Value(side7_61088), near13_61071, far7_61072, j_61065, ({ const Value t131636[] = {Value(4.0)}; call(h4_61085, undefined, t131636, uint32_t(1)); }), Value(function(w9689, "", 1, {area5_61069, k_61067}, 2))}; invoke(t131633, NM(2915), SITE(89382), t131634, uint32_t(9)); }); });
}
return undefined;
}
// put 50565
Value w9803(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value choice_61914 = c[0]; Value t133032 = c[1]; if (t133032.undef()) t133032 = Value(false); Value at15_61915 = t133032; 
(void)({ const Value t133033 = (truthy(element(G.WEATHERS_1624, choice_61914)) ? choice_61914 : Value(0.0)); set(self, NM(2934), t133033, SITE(90098)); t133033; });
if (({ Value t133034 = get(self, NM(2934), SITE(90099)); equal(t133034, Value(G.RANDOM_1626)); })) {
{
(void)({ const double t133035 = 0.0; set(self, NM(2941), Value(t133035), SITE(90100)); t133035; });
(void)({ const double t133036 = 3.0; set(self, NM(514), Value(t133036), SITE(90101)); t133036; });
if (truthy(at15_61915)) {
(void)({ const Value t133037 = self; ({ const Value t133038[] = {TX(7017), Value(0.0)}; invoke(t133037, NM(380), SITE(90102), t133038, uint32_t(2)); }); });
}
(void)({ const double t133039 = (truthy(at15_61915) ? 1.0 : 20.0); set(self, NM(2942), Value(t133039), SITE(90103)); t133039; });
return undefined;
}
}
(void)({ const Value t133040 = self; ({ const Value t133041[] = {(({ Value t133043 = get(self, NM(2934), SITE(90106)); equal(t133043, Value(G.LIVE2_1625)); }) ? (truthy(get(self, NM(818), SITE(90104))) ? TX(7018) : TX(3267)) : ({ Value t133042 = G.WEATHERS_1624; element(t133042, get(self, NM(2934), SITE(90105))); })), Value((truthy(at15_61915) ? 0.0 : 9.0))}; invoke(t133040, NM(380), SITE(90107), t133041, uint32_t(2)); }); });
return undefined;
}
// air 50793
Value w9825(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_61991 = c[0]; Value s2_61992 = c[1]; Value t_61993 = c[2]; 
(void)({ const Value t133385 = (truthy(get(o_61991, NM(471), SITE(90386))) ? ({ const Value t133384 = get(o_61991, NM(511), SITE(90384)); !t133384.none() ? t133384 : Value(0.0); }) : get(o_61991, NM(128), SITE(90385))); set(o_61991, NM(113), t133385, SITE(90387)); t133385; });
{
Value q2_62004 = ({ const Value t133386 = get(self, NM(144), SITE(90388)); ({ const Value t133387[] = {s2_61992, t_61993}; invoke(t133386, NM(425), SITE(90389), t133387, uint32_t(2)); }); });
(void)({ const Value t133388 = element(q2_62004, 1.0); set(o_61991, NM(139), t133388, SITE(90390)); t133388; });
(void)({ const Value t133389 = element(q2_62004, 2.0); set(o_61991, NM(789), t133389, SITE(90391)); t133389; });
}
Value F6_61994 = ({ const Value t133390 = self; ({ const Value t133391[] = {get(self, NM(966), SITE(90392)), s2_61992, t_61993, o_61991, get(self, NM(1411), SITE(90393))}; invoke(t133390, NM(1461), SITE(90394), t133391, uint32_t(5)); }); });
Value mixS_61995 = null;
if (less(get(self, NM(878), SITE(90395)), Value(1.0), 0)) {
{
Value G17_62005 = ({ const Value t133392 = self; ({ const Value t133393[] = {get(self, NM(1226), SITE(90396)), s2_61992, t_61993, o_61991, get(self, NM(826), SITE(90397))}; invoke(t133392, NM(1461), SITE(90398), t133393, uint32_t(5)); }); }); Value u_62006 = get(self, NM(878), SITE(90399));
for (Walk t133394(G.KEYS_1633); t133394.next();) { Value k_62009 = t133394.now();
{
bool more7_62010 = ({ Value t133395 = element(F6_61994, k_62009); less(t133395, element(G17_62005, k_62009), 1); }); bool late3_62011 = ((equal(k_62009, TX(7040)) || equal(k_62009, TX(7041))) || equal(k_62009, TX(1810)));
(void)({ const Value t133402 = ({ const Value t133396[] = {element(G17_62005, k_62009), element(F6_61994, k_62009), (late3_62011 ? (more7_62010 ? ({ const Value t133397[] = {u_62006, Value(0.35), Value(1.0)}; call(G.ease_227, undefined, t133397, uint32_t(3)); }) : ({ const Value t133398[] = {u_62006, Value(0.0), Value(0.6)}; call(G.ease_227, undefined, t133398, uint32_t(3)); })) : (((equal(k_62009, TX(7042)) || equal(k_62009, TX(7043))) || equal(k_62009, TX(7044))) ? (more7_62010 ? ({ const Value t133399[] = {u_62006, Value(0.0), Value(0.75)}; call(G.ease_227, undefined, t133399, uint32_t(3)); }) : ({ const Value t133400[] = {u_62006, Value(0.25), Value(1.0)}; call(G.ease_227, undefined, t133400, uint32_t(3)); })) : ({ const Value t133401[] = {u_62006, Value(0.0), Value(1.0)}; call(G.ease_227, undefined, t133401, uint32_t(3)); })))}; call(G.mix3_225, undefined, t133396, uint32_t(3)); }); put(F6_61994, k_62009, t133402); t133402; });
}
}
(void)({ const Value t133404 = ({ const Value t133403[] = {get(G17_62005, NM(382), SITE(90400)), get(F6_61994, NM(382), SITE(90401)), u_62006}; call(G.mix3_225, undefined, t133403, uint32_t(3)); }); set(F6_61994, NM(382), t133404, SITE(90402)); t133404; });
Value own9_62007 = get(F6_61994, NM(129), SITE(90403));
(void)({ const Value t133407 = ({ const Value t133405[] = {get(G17_62005, NM(129), SITE(90404)), get(F6_61994, NM(129), SITE(90405)), ({ const Value t133406[] = {u_62006, Value(0.0), Value(1.0)}; call(G.ease_227, undefined, t133406, uint32_t(3)); })}; call(G.mix3_225, undefined, t133405, uint32_t(3)); }); set(F6_61994, NM(129), t133407, SITE(90406)); t133407; });
(void)(mixS_61995 = ({ const Value t133408[] = {Value((1.0 - num(({ const Value t133409[] = {get(G17_62005, NM(129), SITE(90407)), Value(0.2), Value(2.8)}; call(G.ease_227, undefined, t133409, uint32_t(3)); })))), Value((1.0 - num(({ const Value t133410[] = {own9_62007, Value(0.2), Value(2.8)}; call(G.ease_227, undefined, t133410, uint32_t(3)); })))), ({ const Value t133411[] = {u_62006, Value(0.0), Value(1.0)}; call(G.ease_227, undefined, t133411, uint32_t(3)); })}; call(G.mix3_225, undefined, t133408, uint32_t(3)); }));
double d_62008 = ({ Value t133412 = get(F6_61994, NM(139), SITE(90408)); (num(t133412) - num(get(G17_62005, NM(139), SITE(90409)))); });
(void)(d_62008 = ({ double t133413 = d_62008; (t133413 - ((2.0 * M_PI) * Jround(((d_62008 / 2.0) / M_PI)))); }));
(void)({ const Value t133415 = ({ Value t133414 = get(G17_62005, NM(139), SITE(90410)); add(t133414, Value((d_62008 * num(u_62006)))); }); set(F6_61994, NM(139), t133415, SITE(90411)); t133415; });
}
}
if ((less(element(get(self, NM(2936), SITE(90412)), 1.0), Value(0.001), 1) && !equal(get(self, NM(966), SITE(90413)), TX(7016)))) {
{
double u_62012 = ({ double t133419 = ({ Value t133417 = element(get(self, NM(2936), SITE(90414)), 1.0); (num(t133417) * (1.0 - num(({ const Value t133416[] = {get(F6_61994, NM(128), SITE(90415)), Value(0.02), Value(0.3)}; call(G.ease_227, undefined, t133416, uint32_t(3)); })))); }); (t133419 * (1.0 - num(({ const Value t133418[] = {get(F6_61994, NM(204), SITE(90416)), Value(0.0), Value(0.3)}; call(G.ease_227, undefined, t133418, uint32_t(3)); })))); }); Value c2_62013 = element(get(self, NM(2936), SITE(90417)), 0.0);
(void)({ const Value t133421 = ({ const Value t133420[] = {get(F6_61994, NM(201), SITE(90418)), c2_62013, Value(u_62012)}; call(G.mix3_225, undefined, t133420, uint32_t(3)); }); set(F6_61994, NM(201), t133421, SITE(90419)); t133421; });
(void)({ const Value t133424 = ({ const Value t133422[] = {get(F6_61994, NM(1279), SITE(90420)), ({ const Value t133423[] = {Value(((num(c2_62013) * 1.25) - 0.3))}; call(G.clamp4_224, undefined, t133423, uint32_t(1)); }), Value(u_62012)}; call(G.mix3_225, undefined, t133422, uint32_t(3)); }); set(F6_61994, NM(1279), t133424, SITE(90421)); t133424; });
(void)({ const Value t133427 = ({ const Value t133425[] = {get(F6_61994, NM(1280), SITE(90422)), ({ const Value t133426[] = {Value((num(c2_62013) * 0.8))}; call(G.clamp4_224, undefined, t133426, uint32_t(1)); }), Value(u_62012)}; call(G.mix3_225, undefined, t133425, uint32_t(3)); }); set(F6_61994, NM(1280), t133427, SITE(90423)); t133427; });
(void)({ const Value t133430 = ({ const Value t133428[] = {get(F6_61994, NM(483), SITE(90424)), ({ const Value t133429[] = {Value((1.12 - (0.95 * num(c2_62013))))}; call(G.clamp4_224, undefined, t133429, uint32_t(1)); }), Value(u_62012)}; call(G.mix3_225, undefined, t133428, uint32_t(3)); }); set(F6_61994, NM(483), t133430, SITE(90425)); t133430; });
(void)({ const Value t133433 = ({ const Value t133431[] = {get(F6_61994, NM(318), SITE(90426)), ({ const Value t133432[] = {Value((1.05 - (0.8 * num(c2_62013))))}; call(G.clamp4_224, undefined, t133432, uint32_t(1)); }), Value(u_62012)}; call(G.mix3_225, undefined, t133431, uint32_t(3)); }); set(F6_61994, NM(318), t133433, SITE(90427)); t133433; });
}
}
Value g_61996 = get(self, NM(381), SITE(90428)); bool in__61997 = !!truthy(get(o_61991, NM(471), SITE(90429))); Value T5_61998 = (less(get(F6_61994, NM(129), SITE(90434)), Value(3.0), 1) ? Value(({ Value t133436 = get(F6_61994, NM(129), SITE(90430)); (num(t133436) - ({ double t133435 = (0.7 * (num(get(F6_61994, NM(129), SITE(90431))) - 3.0)); (t133435 * num(({ const Value t133434[] = {get(g_61996, NM(2946), SITE(90432)), Value(0.0), Value(3.0)}; call(G.ease_227, undefined, t133434, uint32_t(3)); }))); })); })) : get(F6_61994, NM(129), SITE(90433))); Value snowy7_61999 = ({ const Value t133438 = mixS_61995; !t133438.none() ? t133438 : Value((1.0 - num(({ const Value t133437[] = {T5_61998, Value(0.2), Value(2.8)}; call(G.ease_227, undefined, t133437, uint32_t(3)); })))); }); double w10_62000 = ({ Value t133440 = get(F6_61994, NM(288), SITE(90435)); (num(t133440) * (1.0 + ({ Value t133439 = get(self, NM(251), SITE(90436)); (num(t133439) * (0.22 + (0.4 * num(get(F6_61994, NM(1282), SITE(90437)))))); }))); }); double along3_62001 = std::cos(({ Value t133441 = get(F6_61994, NM(139), SITE(90438)); (num(t133441) - num(get(o_61991, NM(427), SITE(90439)))); }));
(void)({ const Value t133442 = get(o_61991, NM(129), SITE(90440)); set(o_61991, NM(1654), t133442, SITE(90441)); t133442; });
(void)({ const Value t133443 = T5_61998; set(o_61991, NM(129), t133443, SITE(90442)); t133443; });
(void)({ const double t133445 = ({ Value t133444 = get(o_61991, NM(506), SITE(90443)); (num(t133444) / (287.05 * num(add(T5_61998, Value(273.15))))); }); set(o_61991, NM(507), Value(t133445), SITE(90444)); t133445; });
(void)({ const Value t133446 = get(F6_61994, NM(201), SITE(90445)); set(o_61991, NM(201), t133446, SITE(90446)); t133446; });
(void)({ const Value t133447 = get(F6_61994, NM(382), SITE(90447)); set(o_61991, NM(382), t133447, SITE(90448)); t133447; });
for (Walk t133448(G.LAY_1632); t133448.next();) { Value k_62014 = t133448.now();
(void)({ const Value t133449 = element(F6_61994, k_62014); put(o_61991, k_62014, t133449); t133449; });
}
(void)({ const Value t133450 = get(F6_61994, NM(1175), SITE(90449)); set(o_61991, NM(1207), t133450, SITE(90450)); t133450; });
(void)({ const Value t133453 = ({ const Value t133451 = self; ({ const Value t133452[] = {s2_61992}; invoke(t133451, NM(439), SITE(90451), t133452, uint32_t(1)); }); }); set(o_61991, NM(439), t133453, SITE(90452)); t133453; });
(void)({ const double t133457 = ({ double t133456 = (60.0 + (60.0 * num(get(F6_61994, NM(1175), SITE(90453))))); (t133456 + (45.0 * num(({ const Value t133454[] = {get(self, NM(131), SITE(90454)), Value(114.0), Value(({ double t133455 = (num(s2_61992) / 5200.0); (t133455 + (num(t_61993) * 0.5)); }))}; call(G.noise_229, undefined, t133454, uint32_t(3)); })))); }); set(o_61991, NM(2957), Value(t133457), SITE(90455)); t133457; });
Value above2_62002 = ({ const Value t133458[] = {Value(({ Value t133459 = get(o_61991, NM(40), SITE(90456)); (num(t133459) - num(get(o_61991, NM(439), SITE(90457)))); })), Value((num(get(o_61991, NM(2957), SITE(90458))) * 0.75)), Value((num(get(o_61991, NM(2957), SITE(90459))) * 1.15))}; call(G.ease_227, undefined, t133458, uint32_t(3)); });
(void)({ const double t133461 = (in__61997 ? 0.0 : ({ Value t133460 = get(F6_61994, NM(1175), SITE(90460)); (num(t133460) * (1.0 - (0.97 * num(above2_62002)))); })); set(o_61991, NM(1175), Value(t133461), SITE(90461)); t133461; });
(void)({ const Value t133462 = (in__61997 ? Value(0.0) : get(F6_61994, NM(204), SITE(90462))); set(o_61991, NM(204), t133462, SITE(90463)); t133462; });
(void)({ const Value t133463 = (in__61997 ? Value(0.0) : get(F6_61994, NM(1281), SITE(90464))); set(o_61991, NM(1281), t133463, SITE(90465)); t133463; });
(void)({ const Value t133464 = get(F6_61994, NM(1192), SITE(90466)); set(o_61991, NM(1192), t133464, SITE(90467)); t133464; });
(void)({ const Value t133465 = get(F6_61994, NM(1368), SITE(90468)); set(o_61991, NM(1368), t133465, SITE(90469)); t133465; });
(void)({ const Value t133467 = ({ const Value t133466[] = {Value(((num(get(F6_61994, NM(288), SITE(90470))) - 8.0) / 24.0))}; call(G.clamp4_224, undefined, t133466, uint32_t(1)); }); set(o_61991, NM(1208), t133467, SITE(90471)); t133467; });
(void)({ const Value t133468 = get(F6_61994, NM(1282), SITE(90472)); set(o_61991, NM(1282), t133468, SITE(90473)); t133468; });
(void)({ const Value t133469 = get(F6_61994, NM(468), SITE(90474)); set(o_61991, NM(468), t133469, SITE(90475)); t133469; });
(void)({ const Value t133470 = snowy7_61999; set(o_61991, NM(918), t133470, SITE(90476)); t133470; });
(void)({ const Value t133471 = (in__61997 ? Value(0.0) : get(F6_61994, NM(128), SITE(90477))); set(o_61991, NM(128), t133471, SITE(90478)); t133471; });
(void)({ const bool t133472 = (less(get(F6_61994, NM(128), SITE(90479)), Value(0.0), 1) && less(T5_61998, Value(1.5), 0)); set(o_61991, NM(258), Value(t133472), SITE(90480)); t133472; });
(void)({ const double t133473 = Jmax(0.2, w10_62000); set(o_61991, NM(334), Value(t133473), SITE(90481)); t133473; });
(void)({ const double t133474 = (in__61997 ? 0.0 : ((w10_62000 * 0.72) * along3_62001)); set(o_61991, NM(288), Value(t133474), SITE(90482)); t133474; });
(void)({ const double t133476 = (in__61997 ? 0.0 : ((w10_62000 * 0.72) * std::sin(({ Value t133475 = get(F6_61994, NM(139), SITE(90483)); (num(t133475) - num(get(o_61991, NM(427), SITE(90484)))); })))); set(o_61991, NM(109), Value(t133476), SITE(90485)); t133476; });
(void)({ const Value t133480 = ({ const Value t133477[] = {Value((42000.0 * std::exp(({ double t133479 = ((-2.6) * num(get(F6_61994, NM(382), SITE(90486)))); (t133479 * num(({ const Value t133478 = get(get(self, NM(78), SITE(90487)), NM(509), SITE(90488)); !t133478.none() ? t133478 : Value(1.0); }))); })))), get(o_61991, NM(128), SITE(90489)), snowy7_61999, get(o_61991, NM(1175), SITE(90490)), get(o_61991, NM(204), SITE(90491))}; call(G.seeing_1647, undefined, t133477, uint32_t(5)); }); set(o_61991, NM(199), t133480, SITE(90492)); t133480; });
double wet7_62003 = (in__61997 ? 0.0 : (1.0 - std::exp(((-num(get(g_61996, NM(527), SITE(90493)))) / 0.16))));
(void)({ const double t133481 = wet7_62003; set(o_61991, NM(508), Value(t133481), SITE(90494)); t133481; });
(void)({ const double t133482 = Jmin(0.45, wet7_62003); set(o_61991, NM(527), Value(t133482), SITE(90495)); t133482; });
(void)({ const Value t133484 = (in__61997 ? Value(0.0) : ({ Value t133483 = get(g_61996, NM(527), SITE(90496)); add(t133483, Value((0.025 * num(get(g_61996, NM(1716), SITE(90497)))))); })); set(o_61991, NM(1910), t133484, SITE(90498)); t133484; });
(void)({ const Value t133485 = get(g_61996, NM(1716), SITE(90499)); set(o_61991, NM(1716), t133485, SITE(90500)); t133485; });
(void)({ const Value t133486 = get(g_61996, NM(267), SITE(90501)); set(o_61991, NM(267), t133486, SITE(90502)); t133486; });
(void)({ const Value t133487 = get(g_61996, NM(2946), SITE(90503)); set(o_61991, NM(2946), t133487, SITE(90504)); t133487; });
(void)({ const double t133491 = ({ Value t133489 = ({ const Value t133488[] = {get(g_61996, NM(2946), SITE(90505)), Value(0.0), Value(3.0)}; call(G.ease_227, undefined, t133488, uint32_t(3)); }); double t133490 = (1.0 - Jpow((1.0 - num(get(g_61996, NM(258), SITE(90506)))), 2.0)); Jmax(Jmax(num(t133489), t133490), (0.62 * num(get(g_61996, NM(2933), SITE(90507))))); }); set(o_61991, NM(873), Value(t133491), SITE(90508)); t133491; });
(void)({ const Value t133492 = get(g_61996, NM(2933), SITE(90509)); set(o_61991, NM(2933), t133492, SITE(90510)); t133492; });
(void)({ const Value t133493 = (in__61997 ? Value(0.0) : get(g_61996, NM(258), SITE(90511))); set(o_61991, NM(2958), t133493, SITE(90512)); t133493; });
(void)({ const Value t133494 = (in__61997 ? Value(0.0) : get(g_61996, NM(2931), SITE(90513))); set(o_61991, NM(2931), t133494, SITE(90514)); t133494; });
(void)({ const Value t133495 = get(g_61996, NM(204), SITE(90515)); set(o_61991, NM(695), t133495, SITE(90516)); t133495; });
(void)({ const Value t133496 = get(g_61996, NM(1196), SITE(90517)); set(o_61991, NM(1196), t133496, SITE(90518)); t133496; });
return o_61991;
}
// function 52475
Value w9965(const Call& c) { (void)c;   const Value R4_62767 = c.fn->held_()[0];  Value i_62824 = c[0]; 
return Value((num(element(get(R4_62767, NM(1411), SITE(92503)), i_62824)) - 0.7));
}
// puddles 52512
Value w9967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62854 = c[0]; Value R4_62855 = c[1]; 
const Value t135938 = K_62854; needObject(t135938); Value c2_62856 = get(t135938, NM(154), SITE(92505)); Value css12_62857 = get(t135938, NM(248), SITE(92506)); Value mixc17_62858 = get(t135938, NM(249), SITE(92507)); Value L3_62859 = get(t135938, NM(186), SITE(92508)); Value here3_62860 = get(t135938, NM(145), SITE(92509)); Value PX_62861 = get(t135938, NM(311), SITE(92510)); Value PY_62862 = get(t135938, NM(312), SITE(92511)); Value world_62863 = get(t135938, NM(144), SITE(92512)); Value f3_62864 = get(t135938, NM(196), SITE(92513)); Value dz_62865 = get(t135938, NM(300), SITE(92514)); Value WHITE33_62866 = get(t135938, NM(1051), SITE(92515)); Value smear_62867 = get(t135938, NM(387), SITE(92516)); Value time_62868 = get(t135938, NM(148), SITE(92517)); Value W9_62869 = get(self, NM(799), SITE(92518)); Value g_62870 = get(W9_62869, NM(381), SITE(92519));
Value l_62871 = ({ const Value t135939 = W9_62869; ({ const Value t135940[] = {Value((num(get(K_62854, NM(142), SITE(92520))) - 6.0)), add(get(K_62854, NM(143), SITE(92521)), Value(6.0))}; invoke(t135939, NM(1869), SITE(92522), t135940, uint32_t(2)); }); });
if ((less(get(g_62870, NM(1716), SITE(92523)), Value(0.6), 0) || less(get(here3_62860, NM(2958), SITE(92524)), Value(0.7), 1))) {
return undefined;
}
Value sky2_62872 = ({ const Value t135941[] = {({ const Value t135942[] = {get(L3_62859, NM(289), SITE(92525)), get(L3_62859, NM(13), SITE(92526)), Value(0.25)}; call(mixc17_62858, undefined, t135942, uint32_t(3)); }), WHITE33_62866, Value((0.22 * num(get(L3_62859, NM(278), SITE(92527)))))}; call(mixc17_62858, undefined, t135941, uint32_t(3)); }); double i0_62873 = (std::floor((num(get(K_62854, NM(142), SITE(92528))) / 26.0)) - 1.0); double i1_62874 = std::ceil((num(get(K_62854, NM(143), SITE(92529))) / 26.0)); Value rim4_62875 = Value(array()); Value fill_62876 = Value(array()); Value land2_62877 = Value(array());
{ double i_62880 = i0_62873;
for (; (i_62880 <= i1_62874); (i_62880 = (i_62880 + 1.0))) {
{
double a2_62881 = ({ double t135945 = (i_62880 * 26.0); (t135945 + (20.0 * num(({ const Value t135944[] = {get(world_62863, NM(131), SITE(92530)), Value(2102.0), Value(i_62880)}; call(G.hash_228, undefined, t135944, uint32_t(3)); })))); });
if (less(get(g_62870, NM(1716), SITE(92531)), Value(5.0), 1)) {
for (Walk t135946(listed({Value(0.0), Value(1.0)})); t135946.next();) { Value e_62882 = t135946.now();
{
double Z6_62883 = (38.0 + (46.0 * num(({ const Value t135947[] = {get(world_62863, NM(131), SITE(92532)), add(Value(2105.0), e_62882), Value(i_62880)}; call(G.hash_228, undefined, t135947, uint32_t(3)); })))); double X_62884 = (a2_62881 + (40.0 * num(({ const Value t135948[] = {get(world_62863, NM(131), SITE(92533)), add(Value(2107.0), e_62882), Value(i_62880)}; call(G.hash_228, undefined, t135948, uint32_t(3)); })))); double M7_62885 = (num(f3_62864) / num(add(Value(Z6_62883), dz_62865))); Value xx_62886 = ({ const Value t135949[] = {Value(X_62884), Value(Z6_62883)}; call(PX_62861, undefined, t135949, uint32_t(2)); }); Value yy_62887 = ((Z6_62883 < 52.0) ? add(({ const Value t135950[] = {({ const Value t135951 = world_62863; ({ const Value t135952[] = {Value(X_62884)}; invoke(t135951, NM(40), SITE(92534), t135952, uint32_t(1)); }); }), Value(Z6_62883)}; call(PY_62862, undefined, t135950, uint32_t(2)); }), Value(1.0)) : add(({ const Value t135953[] = {({ const Value t135954 = get(K_62854, NM(78), SITE(92535)); ({ const Value t135955[] = {Value(X_62884), Value(Z6_62883)}; invoke(t135954, NM(53), SITE(92536), t135955, uint32_t(2)); }); }), Value(Z6_62883)}; call(PY_62862, undefined, t135953, uint32_t(2)); }), Value(2.0)));
if (less(Value(Z6_62883), add(get(R4_62855, NM(1498), SITE(92537)), Value(2.0)), 1)) {
(void)({ const Value t135956 = land2_62877; ({ const Value t135957[] = {listed({xx_62886, yy_62887, Value(({ double t135960 = ((2.0 + (6.0 * num(({ const Value t135958[] = {get(world_62863, NM(131), SITE(92538)), Value(2109.0), Value(i_62880)}; call(G.hash_228, undefined, t135958, uint32_t(3)); })))) * M7_62885); (t135960 * num(({ const Value t135959[] = {get(g_62870, NM(1716), SITE(92539)), Value(4.0), Value(11.0)}; call(G.ease_227, undefined, t135959, uint32_t(3)); }))); })), Value(Jmax(0.8, ((((5.5 * M7_62885) * M7_62885) / 14.0) * 0.1))), Value(0.0)})}; invoke(t135956, NM(2), SITE(92540), t135957, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t135961(l_62871); t135961.next();) { Value o_62888 = t135961.now();
{ double j_62889 = 0.0;
for (; (j_62889 < 16.0); (void)(j_62889 = (j_62889 + 4.0))) {
{
Value bx2_62890 = ({ Value t135963 = get(o_62888, NM(121), SITE(92541)); element(t135963, j_62889); }); Value by3_62891 = ({ Value t135964 = get(o_62888, NM(121), SITE(92542)); element(t135964, (j_62889 + 1.0)); }); Value rx_62892 = ({ Value t135965 = get(o_62888, NM(121), SITE(92543)); element(t135965, (j_62889 + 2.0)); }); Value ry_62893 = ({ Value t135966 = get(o_62888, NM(121), SITE(92544)); element(t135966, (j_62889 + 3.0)); }); double z_62894 = (({ double t135967 = G.OURS_233; (t135967 - num(get(o_62888, NM(7), SITE(92545)))); }) - num(bx2_62890)); double m3_62895 = (num(f3_62864) / num(add(Value(z_62894), dz_62865))); double a2_62896 = (num(add(get(o_62888, NM(77), SITE(92546)), by3_62891)) - num(ry_62893)); Value b_62897 = add(add(get(o_62888, NM(77), SITE(92547)), by3_62891), ry_62893); Value h4_62898 = ({ const Value t135968 = world_62863; ({ const Value t135969[] = {add(get(o_62888, NM(77), SITE(92548)), by3_62891)}; invoke(t135968, NM(40), SITE(92549), t135969, uint32_t(1)); }); });
if ((less(b_62897, get(K_62854, NM(142), SITE(92550)), 0) || less(Value(a2_62896), get(K_62854, NM(143), SITE(92551)), 1))) {
continue;
}
(void)({ const Value t135970 = fill_62876; ({ const Value t135971[] = {listed({({ const Value t135972[] = {add(get(o_62888, NM(77), SITE(92552)), by3_62891), Value(z_62894)}; call(PX_62861, undefined, t135972, uint32_t(2)); }), ({ const Value t135973[] = {h4_62898, Value(z_62894)}; call(PY_62862, undefined, t135973, uint32_t(2)); }), Value((num(ry_62893) * m3_62895)), Value(({ double t135977 = (truthy(j_62889) ? 0.8 : 1.5); Jmax(t135977, (0.5 * std::fabs(({ Value t135976 = ({ const Value t135974[] = {h4_62898, Value((z_62894 - num(rx_62892)))}; call(PY_62862, undefined, t135974, uint32_t(2)); }); (num(t135976) - num(({ const Value t135975[] = {h4_62898, add(Value(z_62894), rx_62892)}; call(PY_62862, undefined, t135975, uint32_t(2)); }))); })))); })), Value(std::atan(({ double t135983 = ({ Value t135982 = ({ const Value t135978 = world_62863; ({ const Value t135979[] = {b_62897}; invoke(t135978, NM(40), SITE(92553), t135979, uint32_t(1)); }); }); (num(t135982) - num(({ const Value t135980 = world_62863; ({ const Value t135981[] = {Value(a2_62896)}; invoke(t135980, NM(40), SITE(92554), t135981, uint32_t(1)); }); }))); }); (t135983 / (num(b_62897) - a2_62896)); }))), Value(({ double t135984 = (num(get(o_62888, NM(135), SITE(92555))) * 4.0); (t135984 + (j_62889 / 4.0)); }))})}; invoke(t135970, NM(2), SITE(92556), t135971, uint32_t(1)); }); });
}
} }
}

(void)({ rim4_62875; undefined; });
if (truthy(lengthOf(land2_62877, SITE(92557)))) {
{
(void)f9968(land2_62877, undefined, c2_62856);
(void)({ const Value t135987 = ({ const Value t135985[] = {({ const Value t135986[] = {sky2_62872, get(L3_62859, NM(78), SITE(92558)), Value(0.22)}; call(mixc17_62858, undefined, t135986, uint32_t(3)); }), Value(0.42)}; call(css12_62857, undefined, t135985, uint32_t(2)); }); set(c2_62856, NM(25), t135987, SITE(92559)); t135987; });
(void)({ const Value t135988 = c2_62856; invoke(t135988, NM(176), SITE(92560), nullptr, uint32_t(0)); });
}
}
if (!truthy(lengthOf(fill_62876, SITE(92561)))) {
return undefined;
}
double blur3_62879 = (1.0 / (1.0 + (num(smear_62867) * 0.25)));
(void)f9968(fill_62876, Value(true), c2_62856);
(void)({ const Value t135990 = ({ const Value t135989[] = {sky2_62872, Value((0.5 + (0.22 * blur3_62879)))}; call(css12_62857, undefined, t135989, uint32_t(2)); }); set(c2_62856, NM(25), t135990, SITE(92562)); t135990; });
(void)({ const Value t135991 = c2_62856; invoke(t135991, NM(176), SITE(92563), nullptr, uint32_t(0)); });
(void)({ const Value t135992 = c2_62856; invoke(t135992, NM(174), SITE(92564), nullptr, uint32_t(0)); });
for (Walk t135993(fill_62876); t135993.next();) { const Value t135994 = listOf(t135993.now()); Value x_62908 = element(t135994, 0.0); Value y_62909 = element(t135994, 1.0); Value rx_62910 = element(t135994, 2.0); Value ry_62911 = element(t135994, 3.0);
{
(void)({ const Value t135995 = c2_62856; ({ const Value t135996[] = {Value((num(x_62908) - (num(rx_62910) * 0.7))), Value((num(y_62909) - (num(ry_62911) * 0.35)))}; invoke(t135995, NM(181), SITE(92565), t135996, uint32_t(2)); }); });
(void)({ const Value t135997 = c2_62856; ({ const Value t135998[] = {x_62908, Value((num(y_62909) - (num(ry_62911) * 0.75))), add(x_62908, Value((num(rx_62910) * 0.55))), Value((num(y_62909) - (num(ry_62911) * 0.4)))}; invoke(t135997, NM(227), SITE(92566), t135998, uint32_t(4)); }); });
}
}
(void)({ const Value t136001 = ({ const Value t135999[] = {({ const Value t136000[] = {sky2_62872, WHITE33_62866, Value(0.5)}; call(mixc17_62858, undefined, t136000, uint32_t(3)); }), Value((0.45 * blur3_62879))}; call(css12_62857, undefined, t135999, uint32_t(2)); }); set(c2_62856, NM(173), t136001, SITE(92567)); t136001; });
(void)({ const double t136002 = 0.7; set(c2_62856, NM(177), Value(t136002), SITE(92568)); t136002; });
(void)({ const Value t136003 = c2_62856; invoke(t136003, NM(178), SITE(92569), nullptr, uint32_t(0)); });
if ((less(get(here3_62860, NM(128), SITE(92570)), Value(0.05), 1) && less(smear_62867, Value(1.6), 0))) {
{
(void)({ const Value t136004 = c2_62856; invoke(t136004, NM(174), SITE(92571), nullptr, uint32_t(0)); });
for (Walk t136005(fill_62876); t136005.next();) { const Value t136006 = listOf(t136005.now()); Value x_62912 = element(t136006, 0.0); Value y_62913 = element(t136006, 1.0); Value rx_62914 = element(t136006, 2.0); Value ry_62915 = element(t136006, 3.0); Value i_62916 = element(t136006, 5.0);
{ double e_62917 = 0.0;
for (; (e_62917 < 3.0); (e_62917 = (e_62917 + 1.0))) {
{
Value u_62918 = ({ double t136009 = (num(time_62868) * 1.7); add(Value(t136009), ({ const Value t136008[] = {i_62916, Value(e_62917)}; call(G.hash_228, undefined, t136008, uint32_t(2)); })); }); double n3_62919 = std::floor(num(u_62918)); double q2_62920 = (num(u_62918) - n3_62919); Value X_62921 = add(x_62912, Value(({ double t136011 = (num(rx_62914) * 1.4); (t136011 * (num(({ const Value t136010[] = {i_62916, Value(e_62917), Value(n3_62919)}; call(G.hash_228, undefined, t136010, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t136012 = c2_62856; ({ const Value t136013[] = {add(X_62921, Value(((num(ry_62915) * 1.8) * q2_62920))), y_62913}; invoke(t136012, NM(181), SITE(92572), t136013, uint32_t(2)); }); });
(void)({ const Value t136014 = c2_62856; ({ const Value t136015[] = {X_62921, y_62913, Value((((num(ry_62915) * 1.8) * q2_62920) + 0.3)), Value((((num(ry_62915) * 0.6) * q2_62920) + 0.15)), Value(0.0), Value(0.0), Value(G.TAU28_1666)}; invoke(t136014, NM(175), SITE(92573), t136015, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t136017 = ({ const Value t136016[] = {WHITE33_62866, Value(0.35)}; call(css12_62857, undefined, t136016, uint32_t(2)); }); set(c2_62856, NM(173), t136017, SITE(92574)); t136017; });
(void)({ const double t136018 = 0.6; set(c2_62856, NM(177), Value(t136018), SITE(92575)); t136018; });
(void)({ const Value t136019 = c2_62856; invoke(t136019, NM(178), SITE(92576), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// drops 52830
Value w9989(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63186 = c[0]; Value A3_63187 = c[1]; 
const Value t136512 = K_63186; needObject(t136512); Value c2_63188 = get(t136512, NM(154), SITE(93046)); Value box10_63189 = get(t136512, NM(107), SITE(93047)); Value t136513 = get(t136512, NM(4), SITE(93048)); if (t136513.undef()) t136513 = get(box10_63189, NM(4), SITE(93049)); Value w_63190 = t136513; Value css12_63191 = get(t136512, NM(248), SITE(93050)); Value mixc17_63192 = get(t136512, NM(249), SITE(93051)); Value L3_63193 = get(t136512, NM(186), SITE(93052)); Value here3_63194 = get(t136512, NM(145), SITE(93053)); Value f3_63195 = get(t136512, NM(196), SITE(93054)); Value dz_63196 = get(t136512, NM(300), SITE(93055)); Value vel_63197 = get(t136512, NM(1428), SITE(93056)); Value WHITE33_63198 = get(t136512, NM(1051), SITE(93057)); Value LAMP9_63199 = get(t136512, NM(1353), SITE(93058)); Value PX_63200 = get(t136512, NM(311), SITE(93059)); Value PY_63201 = get(t136512, NM(312), SITE(93060)); Value world_63202 = get(t136512, NM(144), SITE(93061)); Value time_63203 = get(t136512, NM(148), SITE(93062)); Value v_63204 = get(t136512, NM(182), SITE(93063)); Value r_63205 = get(here3_63194, NM(128), SITE(93064)); Value q2_63206 = get(here3_63194, NM(918), SITE(93065)); Value W_2_63207 = get(box10_63189, NM(4), SITE(93066)); Value H6_63208 = get(box10_63189, NM(197), SITE(93067)); double big3_63209 = ({ double t136514 = std::sqrt(((num(W_2_63207) * num(H6_63208)) / 100000.0)); (t136514 * num(get(self, NM(923), SITE(93068)))); });
(void)({ w_63190; undefined; });
(void)({ v_63204; undefined; });
Value own9_63210 = ({ const Value t136515 = get(get(K_63186, NM(146), SITE(93069)), NM(182), SITE(93070)); truthy(t136515) ? t136515 : Value(0.0); }); Value speed_63211 = ({ Value t136518 = ({ const Value t136516 = self; ({ const Value t136517[] = {own9_63210}; invoke(t136516, NM(1154), SITE(93071), t136517, uint32_t(1)); }); }); add(t136518, get(here3_63194, NM(288), SITE(93072))); }); double climb_63212 = (num(own9_63210) * num(({ const Value t136519 = get(here3_63194, NM(407), SITE(93073)); truthy(t136519) ? t136519 : Value(0.0); }))); Value sky2_63213 = ({ const Value t136520 = self; ({ const Value t136521[] = {K_63186}; invoke(t136520, NM(2994), SITE(93074), t136521, uint32_t(1)); }); });
(void)({ vel_63197; undefined; });
(void)({ W_2_63207; undefined; });
if (less(q2_63206, Value(0.97), 0)) {
{
double a2_63217 = (num(r_63205) * (1.0 - num(q2_63206))); double fall3_63218 = 8.5; Value expo_63219 = ({ const Value t136524 = ({ const Value t136522[] = {Value((1.15 * num(({ const Value t136523 = get(self, NM(985), SITE(93075)); truthy(t136523) ? t136523 : Value(0.0); })))), Value(0.024), Value(0.045)}; call(G.clamp4_224, undefined, t136522, uint32_t(3)); }); set(self, NM(2995), t136524, SITE(93076)); t136524; });
for (Walk t136525(listed({listed({Value(((40.0 + (200.0 * a2_63217)) * big3_63209)), Value(40.0), Value(95.0), Value(0.19), Value(0.55)}), listed({Value((((20.0 + (120.0 * a2_63217)) * big3_63209) * num(({ const Value t136527[] = {Value(a2_63217), Value(0.0), Value(0.5)}; call(G.ease_227, undefined, t136527, uint32_t(3)); })))), Value(20.0), Value(34.0), Value((0.27 + (0.1 * a2_63217))), Value(0.8)}), listed({Value((((4.0 + (26.0 * a2_63217)) * big3_63209) * num(({ const Value t136528[] = {Value(a2_63217), Value(0.1), Value(0.6)}; call(G.ease_227, undefined, t136528, uint32_t(3)); })))), Value(12.0), Value(19.0), Value((0.15 + (0.06 * a2_63217))), Value(1.3)})})); t136525.next();) { const Value t136526 = listOf(t136525.now()); Value n4_63222 = element(t136526, 0.0); Value z0_63223 = element(t136526, 1.0); Value z1_63224 = element(t136526, 2.0); Value al_63225 = element(t136526, 3.0); Value lw_63226 = element(t136526, 4.0);
{
(void)({ const Value t136529 = c2_63188; invoke(t136529, NM(174), SITE(93077), nullptr, uint32_t(0)); });
double N8_63227 = Jround((num(n4_63222) * num(({ const Value t136530 = sky2_63213; ({ const Value t136531[] = {Value((num(add(z0_63223, z1_63224)) / 2.0))}; invoke(t136530, NM(1639), SITE(93078), t136531, uint32_t(1)); }); }))));
{ double i_63228 = 0.0;
for (; (i_63228 < N8_63227); (i_63228 = (i_63228 + 1.0))) {
{
double k_63229 = (0.78 + (0.44 * num(({ const Value t136533[] = {Value(14.0), Value(i_63228), z0_63223}; call(G.hash_228, undefined, t136533, uint32_t(3)); })))); Value p_63230 = ({ const Value t136534 = sky2_63213; ({ const Value t136535[] = {add(z0_63223, Value(({ double t136537 = (num(z1_63224) - num(z0_63223)); (t136537 * num(({ const Value t136536[] = {Value(12.0), Value(i_63228), z0_63223}; call(G.hash_228, undefined, t136536, uint32_t(3)); }))); }))), ({ const Value t136538[] = {Value(13.0), Value(i_63228), z0_63223}; call(G.hash_228, undefined, t136538, uint32_t(3)); }), add(Value((i_63228 * 200.0)), z0_63223), Value(k_63229), Value(0.0), Value(0.0)}; invoke(t136534, NM(53), SITE(93079), t136535, uint32_t(6)); }); });
if (!truthy(p_63230)) {
continue;
}
double dx_63231 = ({ double t136539 = (num(speed_63211) * num(expo_63219)); (t136539 * num(get(p_63230, NM(250), SITE(93080)))); }); double dy_63232 = ({ double t136540 = (((fall3_63218 * k_63229) + climb_63212) * num(expo_63219)); (t136540 * num(get(p_63230, NM(250), SITE(93081)))); }); Value q3_63233 = ({ const Value t136541[] = {Value(dx_63231), Value(dy_63232), Value(84.0)}; call(G.cut_1665, undefined, t136541, uint32_t(3)); });
(void)({ const Value t136542 = c2_63188; ({ const Value t136543[] = {get(p_63230, NM(7), SITE(93082)), get(p_63230, NM(8), SITE(93083))}; invoke(t136542, NM(181), SITE(93084), t136543, uint32_t(2)); }); });
(void)({ const Value t136544 = c2_63188; ({ const Value t136545[] = {({ Value t136546 = get(p_63230, NM(7), SITE(93085)); add(t136546, Value((dx_63231 * num(q3_63233)))); }), Value(({ Value t136547 = get(p_63230, NM(8), SITE(93086)); (num(t136547) - (dy_63232 * num(q3_63233))); }))}; invoke(t136544, NM(180), SITE(93087), t136545, uint32_t(2)); }); });
}
} }
(void)({ const Value t136550 = ({ const Value t136548[] = {({ const Value t136549[] = {get(L3_63193, NM(48), SITE(93088)), WHITE33_63198, Value(0.4)}; call(mixc17_63192, undefined, t136549, uint32_t(3)); }), Value((num(al_63225) * (0.65 + (0.5 * a2_63217))))}; call(css12_63191, undefined, t136548, uint32_t(2)); }); set(c2_63188, NM(173), t136550, SITE(93089)); t136550; });
(void)({ const Value t136551 = lw_63226; set(c2_63188, NM(177), t136551, SITE(93090)); t136551; });
(void)({ const Value t136552 = c2_63188; invoke(t136552, NM(178), SITE(93091), nullptr, uint32_t(0)); });
}
}
if ((less(get(A3_63187, NM(273), SITE(93092)), Value(0.02), 1) && less(get(L3_63193, NM(218), SITE(93093)), Value(0.02), 1))) {
{
double n4_63234 = Jround((230.0 * a2_63217)); Value X_63235 = ({ Value t136553 = get(K_63186, NM(872), SITE(93094)); add(t136553, Value((num(get(A3_63187, NM(58), SITE(93095))) * 0.5))); }); double G17_63236 = 22.0; double U2_63237 = 3.2;
(void)({ const Value t136554 = c2_63188; invoke(t136554, NM(174), SITE(93096), nullptr, uint32_t(0)); });
{ double i_63238 = 0.0;
for (; (i_63238 < n4_63234); (i_63238 = (i_63238 + 1.0))) {
{
const Value t136558 = listOf(({ const Value t136556[] = {({ const Value t136557[] = {Value(15.0), Value(i_63238)}; call(G.hash_228, undefined, t136557, uint32_t(2)); }), Value(G17_63236), add(get(self, NM(1219), SITE(93097)), X_63235)}; call(G.pass_1663, undefined, t136556, uint32_t(3)); })); Value d_63239 = element(t136558, 0.0); Value j_63240 = element(t136558, 1.0); double k_63241 = (0.78 + (0.44 * num(({ const Value t136559[] = {Value(16.0), Value(i_63238)}; call(G.hash_228, undefined, t136559, uint32_t(2)); })))); const Value t136562 = listOf(({ const Value t136560[] = {({ const Value t136561[] = {Value(17.0), Value(i_63238), j_63240}; call(G.hash_228, undefined, t136561, uint32_t(3)); }), Value(U2_63237), Value((num(get(self, NM(1710), SITE(93098))) * k_63241))}; call(G.pass_1663, undefined, t136560, uint32_t(3)); })); Value u_63242 = element(t136562, 0.0);
if (((less(d_63239, Value(0.3), 0) || ({ Value t136565 = ({ const Value t136563[] = {Value(19.0), Value(i_63238)}; call(G.hash_228, undefined, t136563, uint32_t(2)); }); less(t136565, ({ const Value t136564[] = {d_63239, Value(5.0), Value(G17_63236)}; call(G.ease_227, undefined, t136564, uint32_t(3)); }), 0); })) || less(u_63242, Value((0.7 + (0.1 * num(d_63239)))), 1))) {
continue;
}
Value z_63243 = ({ Value t136567 = get(A3_63187, NM(1427), SITE(93099)); add(t136567, Value((3.0 * (num(({ const Value t136566[] = {Value(18.0), Value(i_63238)}; call(G.hash_228, undefined, t136566, uint32_t(2)); })) - 0.5)))); }); double m3_63244 = (num(f3_63195) / num(add(z_63243, dz_63196))); Value x_63245 = ({ const Value t136568[] = {add(X_63235, d_63239), z_63243}; call(PX_63200, undefined, t136568, uint32_t(2)); }); Value y_63246 = ({ const Value t136569[] = {add(({ const Value t136570 = world_63202; ({ const Value t136571[] = {add(X_63235, d_63239)}; invoke(t136570, NM(40), SITE(93100), t136571, uint32_t(1)); }); }), u_63242), z_63243}; call(PY_63201, undefined, t136569, uint32_t(2)); }); double dx_63247 = ((num(speed_63211) * 0.014) * m3_63244); double dy_63248 = (((fall3_63218 * k_63241) * 0.014) * m3_63244); Value q3_63249 = ({ const Value t136572[] = {Value(dx_63247), Value(dy_63248), Value(15.0)}; call(G.cut_1665, undefined, t136572, uint32_t(3)); });
(void)({ const Value t136573 = c2_63188; ({ const Value t136574[] = {x_63245, y_63246}; invoke(t136573, NM(181), SITE(93101), t136574, uint32_t(2)); }); });
(void)({ const Value t136575 = c2_63188; ({ const Value t136576[] = {add(x_63245, Value((dx_63247 * num(q3_63249)))), Value((num(y_63246) - (dy_63248 * num(q3_63249))))}; invoke(t136575, NM(180), SITE(93102), t136576, uint32_t(2)); }); });
}
} }
(void)({ const Value t136579 = ({ const Value t136577[] = {LAMP9_63199, Value(({ double t136578 = (0.5 * num(get(L3_63193, NM(218), SITE(93103)))); (t136578 * Jmin(1.0, num(get(A3_63187, NM(273), SITE(93104))))); }))}; call(css12_63191, undefined, t136577, uint32_t(2)); }); set(c2_63188, NM(173), t136579, SITE(93105)); t136579; });
(void)({ const double t136580 = 1.0; set(c2_63188, NM(177), Value(t136580), SITE(93106)); t136580; });
(void)({ const Value t136581 = c2_63188; invoke(t136581, NM(178), SITE(93107), nullptr, uint32_t(0)); });
}
}
double P15_63220 = (((num(w_63190) * 62.0) / num(f3_63195)) + 6.0); double n3_63221 = Jround((((74.0 * a2_63217) * big3_63209) * Jmax(1.0, (P15_63220 / ({ Value t136582 = get(K_63186, NM(143), SITE(93108)); (num(t136582) - num(get(K_63186, NM(142), SITE(93109)))); })))));
if ((n3_63221 > 2.0)) {
{
(void)({ const Value t136583 = c2_63188; invoke(t136583, NM(174), SITE(93110), nullptr, uint32_t(0)); });
{ double i_63250 = 0.0;
for (; (i_63250 < n3_63221); (i_63250 = (i_63250 + 1.0))) {
{
Value u_63251 = ({ double t136586 = (num(time_63203) * 7.0); add(Value(t136586), ({ const Value t136585[] = {Value(18.0), Value(i_63250)}; call(G.hash_228, undefined, t136585, uint32_t(2)); })); }); double j_63252 = std::floor(num(u_63251)); double e_63253 = (num(u_63251) - j_63252); double z_63254 = (27.0 + (8.4 * num(({ const Value t136587[] = {Value(19.0), Value(i_63250), Value(j_63252)}; call(G.hash_228, undefined, t136587, uint32_t(3)); })))); Value X_63255 = ({ Value t136590 = get(K_63186, NM(142), SITE(93111)); add(t136590, Value(Jmod((Jmod(({ double t136589 = (num(({ const Value t136588[] = {Value(20.0), Value(i_63250), Value(j_63252)}; call(G.hash_228, undefined, t136588, uint32_t(3)); })) * P15_63220); (t136589 - num(get(K_63186, NM(142), SITE(93112)))); }), P15_63220) + P15_63220), P15_63220))); }); Value x_63256 = ({ const Value t136591[] = {X_63255, Value(z_63254)}; call(PX_63200, undefined, t136591, uint32_t(2)); }); Value y_63257 = (truthy(get(K_63186, NM(439), SITE(93116))) ? ({ const Value t136592[] = {element(get(K_63186, NM(439), SITE(93113)), 1.0), element(get(K_63186, NM(439), SITE(93114)), 0.0), Value(((z_63254 - 27.0) / 8.4))}; call(G.mix3_225, undefined, t136592, uint32_t(3)); }) : ({ const Value t136593[] = {({ const Value t136594 = world_63202; ({ const Value t136595[] = {X_63255}; invoke(t136594, NM(40), SITE(93115), t136595, uint32_t(1)); }); }), Value(z_63254)}; call(PY_63201, undefined, t136593, uint32_t(2)); }));
(void)({ const Value t136596 = c2_63188; ({ const Value t136597[] = {Value((num(x_63256) - (1.6 * e_63253))), Value((num(y_63257) - (1.8 * e_63253)))}; invoke(t136596, NM(181), SITE(93117), t136597, uint32_t(2)); }); });
(void)({ const Value t136598 = c2_63188; ({ const Value t136599[] = {Value((num(x_63256) - 0.4)), y_63257}; invoke(t136598, NM(180), SITE(93118), t136599, uint32_t(2)); }); });
(void)({ const Value t136600 = c2_63188; ({ const Value t136601[] = {add(x_63256, Value((1.6 * e_63253))), Value((num(y_63257) - (1.8 * e_63253)))}; invoke(t136600, NM(180), SITE(93119), t136601, uint32_t(2)); }); });
}
} }
(void)({ const Value t136604 = ({ const Value t136602[] = {({ const Value t136603[] = {get(L3_63193, NM(48), SITE(93120)), WHITE33_63198, Value(0.5)}; call(mixc17_63192, undefined, t136603, uint32_t(3)); }), Value((0.42 * (0.4 + (0.6 * a2_63217))))}; call(css12_63191, undefined, t136602, uint32_t(2)); }); set(c2_63188, NM(173), t136604, SITE(93121)); t136604; });
(void)({ const double t136605 = 0.7; set(c2_63188, NM(177), Value(t136605), SITE(93122)); t136605; });
(void)({ const Value t136606 = c2_63188; invoke(t136606, NM(178), SITE(93123), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_63206, Value(0.03), 1)) {
{
double a2_63258 = (num(r_63205) * num(q2_63206)); Value st4_63259 = get(here3_63194, NM(1208), SITE(93124)); Value expo_63260 = ({ const Value t136609 = ({ const Value t136607[] = {Value((1.05 * num(({ const Value t136608 = get(self, NM(985), SITE(93125)); truthy(t136608) ? t136608 : Value(0.0); })))), Value((0.015 + (0.003 * num(st4_63259)))), Value(0.036)}; call(G.clamp4_224, undefined, t136607, uint32_t(3)); }); set(self, NM(2995), t136609, SITE(93126)); t136609; }); double fall3_63261 = (less(q2_63206, Value(0.5), 1) ? (1.3 + ((1.1 * num(q2_63206)) * num(st4_63259))) : 8.5);
Value snow2_63262 = ({ const Value t136610[] = {({ const Value t136611[] = {get(L3_63193, NM(289), SITE(93127)), WHITE33_63198, Value(0.5)}; call(mixc17_63192, undefined, t136611, uint32_t(3)); }), WHITE33_63198, Value((0.3 + (0.5 * num(get(L3_63193, NM(278), SITE(93128))))))}; call(mixc17_63192, undefined, t136610, uint32_t(3)); }); double lit7_63263 = (0.55 + (0.45 * Jmax(num(get(L3_63193, NM(278), SITE(93129))), 0.4)));
(void)({ const Value t136612 = TX(86); set(c2_63188, NM(172), t136612, SITE(93130)); t136612; });
for (Walk t136613(listed({listed({Value(((60.0 + (270.0 * a2_63258)) * big3_63209)), Value(45.0), Value(110.0), Value(0.7), Value(0.62)}), listed({Value(((26.0 + (130.0 * a2_63258)) * big3_63209)), Value(22.0), Value(44.0), Value(1.15), Value(0.85)}), listed({Value(((8.0 + (36.0 * a2_63258)) * big3_63209)), Value(12.0), Value(21.0), Value(1.5), Value(0.5)})})); t136613.next();) { const Value t136614 = listOf(t136613.now()); Value n3_63264 = element(t136614, 0.0); Value z0_63265 = element(t136614, 1.0); Value z1_63266 = element(t136614, 2.0); Value size2_63267 = element(t136614, 3.0); Value al_63268 = element(t136614, 4.0);
{
double N8_63269 = Jround((num(n3_63264) * num(({ const Value t136615 = sky2_63213; ({ const Value t136616[] = {Value((num(add(z0_63265, z1_63266)) / 2.0))}; invoke(t136615, NM(1639), SITE(93131), t136616, uint32_t(1)); }); })))); double len2_63270 = ({ double t136617 = ((Jhypot(num(speed_63211), (fall3_63261 + climb_63212)) * num(expo_63260)) * num(f3_63195)); (t136617 / num(add(Value((num(add(z0_63265, z1_63266)) / 2.0)), dz_63196))); });
{ double e_63271 = 0.0;
for (; (e_63271 < 3.0); (e_63271 = (e_63271 + 1.0))) {
{
double w2_63272 = (num(size2_63267) * num(({ Value t136619 = listed({Value(0.7), Value(1.0), Value(1.45)}); element(t136619, e_63271); })));
(void)({ const Value t136620 = c2_63188; invoke(t136620, NM(174), SITE(93132), nullptr, uint32_t(0)); });
{ double i_63273 = e_63271;
for (; (i_63273 < N8_63269); (void)(i_63273 = (i_63273 + 3.0))) {
{
Value k_63274 = ({ Value t136624 = ({ Value t136622 = listed({Value(0.85), Value(1.0), Value(1.15)}); element(t136622, e_63271); }); add(t136624, Value((0.2 * (num(({ const Value t136623[] = {Value(35.0), Value(i_63273)}; call(G.hash_228, undefined, t136623, uint32_t(2)); })) - 0.5)))); }); Value p_63275 = ({ const Value t136625 = sky2_63213; ({ const Value t136626[] = {add(z0_63265, Value(({ double t136628 = (num(z1_63266) - num(z0_63265)); (t136628 * num(({ const Value t136627[] = {Value(32.0), Value(i_63273), z0_63265}; call(G.hash_228, undefined, t136627, uint32_t(3)); }))); }))), ({ const Value t136629[] = {Value(33.0), Value(i_63273), z0_63265}; call(G.hash_228, undefined, t136629, uint32_t(3)); }), add(add(Value((i_63273 * 200.0)), z0_63265), Value(7.0)), k_63274, Value((std::sin(({ double t136631 = (num(time_63203) * (0.8 + (0.6 * num(({ const Value t136630[] = {Value(36.0), Value(i_63273)}; call(G.hash_228, undefined, t136630, uint32_t(2)); }))))); (t136631 + i_63273); })) * 0.5)), Value((std::sin(({ double t136633 = (num(time_63203) * (0.7 + (0.5 * num(({ const Value t136632[] = {Value(37.0), Value(i_63273)}; call(G.hash_228, undefined, t136632, uint32_t(2)); }))))); (t136633 + (i_63273 * 1.7)); })) * 0.3))}; invoke(t136625, NM(53), SITE(93133), t136626, uint32_t(6)); }); });
if (!truthy(p_63275)) {
continue;
}
double dx_63276 = ({ double t136634 = (num(speed_63211) * num(expo_63260)); (t136634 * num(get(p_63275, NM(250), SITE(93134)))); }); double dy_63277 = ({ double t136635 = (((fall3_63261 * num(k_63274)) + climb_63212) * num(expo_63260)); (t136635 * num(get(p_63275, NM(250), SITE(93135)))); }); Value l_63278 = ({ const Value t136636[] = {Value(dx_63276), Value(dy_63277), Value(42.0)}; call(G.cut_1665, undefined, t136636, uint32_t(3)); });
(void)({ const Value t136637 = c2_63188; ({ const Value t136638[] = {Value((num(get(p_63275, NM(7), SITE(93136))) - 0.01)), get(p_63275, NM(8), SITE(93137))}; invoke(t136637, NM(181), SITE(93138), t136638, uint32_t(2)); }); });
(void)({ const Value t136639 = c2_63188; ({ const Value t136640[] = {({ Value t136641 = get(p_63275, NM(7), SITE(93139)); add(t136641, Value((dx_63276 * num(l_63278)))); }), Value(({ Value t136642 = get(p_63275, NM(8), SITE(93140)); (num(t136642) - (dy_63277 * num(l_63278))); }))}; invoke(t136639, NM(180), SITE(93141), t136640, uint32_t(2)); }); });
}
} }
(void)({ const Value t136645 = ({ const Value t136643[] = {snow2_63262, Value(({ double t136644 = (num(al_63268) * lit7_63263); (t136644 * f9990(w2_63272, len2_63270)); }))}; call(css12_63191, undefined, t136643, uint32_t(2)); }); set(c2_63188, NM(173), t136645, SITE(93142)); t136645; });
(void)({ const double t136646 = w2_63272; set(c2_63188, NM(177), Value(t136646), SITE(93143)); t136646; });
(void)({ const Value t136647 = c2_63188; invoke(t136647, NM(178), SITE(93144), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t136648 = TX(706); set(c2_63188, NM(172), t136648, SITE(93145)); t136648; });
if ((less(get(A3_63187, NM(273), SITE(93146)), Value(0.02), 1) && less(get(L3_63193, NM(218), SITE(93147)), Value(0.02), 1))) {
{
double n3_63279 = Jround((260.0 * a2_63258)); Value X02_63280 = ({ Value t136649 = get(K_63186, NM(872), SITE(93148)); add(t136649, Value((num(get(A3_63187, NM(58), SITE(93149))) * 0.5))); }); double G17_63281 = 26.0; double U2_63282 = 3.4; double trail3_63283 = ({ double t136650 = (num(speed_63211) * num(expo_63260)); (t136650 * num(get(A3_63187, NM(872), SITE(93150)))); });
(void)({ const Value t136651 = TX(86); set(c2_63188, NM(172), t136651, SITE(93151)); t136651; });
for (Walk t136652(listed({Value(0.0), Value(1.0)})); t136652.next();) { Value far7_63284 = t136652.now();
{
(void)({ const Value t136653 = c2_63188; invoke(t136653, NM(174), SITE(93152), nullptr, uint32_t(0)); });
{ double i_63286 = 0.0;
for (; (i_63286 < n3_63279); (i_63286 = (i_63286 + 1.0))) {
{
const Value t136659 = listOf(({ const Value t136655[] = {({ const Value t136656[] = {Value(15.0), Value(i_63286)}; call(G.hash_228, undefined, t136656, uint32_t(2)); }), Value(G17_63281), add(Value(({ Value t136658 = get(self, NM(1219), SITE(93153)); (num(t136658) - (std::sin(({ double t136657 = (num(time_63203) * 1.1); (t136657 + i_63286); })) * 0.3)); })), X02_63280)}; call(G.pass_1663, undefined, t136655, uint32_t(3)); })); Value d_63287 = element(t136659, 0.0); Value j_63288 = element(t136659, 1.0);
if ((({ bool t136660 = less(d_63287, Value(11.0), 1); !(t136660 == !!truthy(far7_63284)); }) || less(d_63287, Value(0.3), 0))) {
continue;
}
if (({ Value t136663 = ({ const Value t136661[] = {Value(19.0), Value(i_63286)}; call(G.hash_228, undefined, t136661, uint32_t(2)); }); less(t136663, Value((0.5 * num(({ const Value t136662[] = {d_63287, Value(3.0), Value(24.0)}; call(G.ease_227, undefined, t136662, uint32_t(3)); })))), 0); })) {
continue;
}
double k_63289 = (0.8 + (0.4 * num(({ const Value t136664[] = {Value(18.0), Value(i_63286)}; call(G.hash_228, undefined, t136664, uint32_t(2)); })))); const Value t136667 = listOf(({ const Value t136665[] = {({ const Value t136666[] = {Value(17.0), Value(i_63286), j_63288}; call(G.hash_228, undefined, t136666, uint32_t(3)); }), Value(U2_63282), Value((num(get(self, NM(1710), SITE(93154))) * k_63289))}; call(G.pass_1663, undefined, t136665, uint32_t(3)); })); Value u_63290 = element(t136667, 0.0);
if (less(u_63290, Value((0.75 + (0.1 * num(d_63287)))), 1)) {
continue;
}
Value z_63291 = ({ Value t136669 = get(A3_63187, NM(1427), SITE(93155)); add(t136669, Value((3.0 * (num(({ const Value t136668[] = {Value(16.0), Value(i_63286)}; call(G.hash_228, undefined, t136668, uint32_t(2)); })) - 0.5)))); }); double m3_63292 = (num(f3_63195) / num(add(z_63291, dz_63196))); Value x_63293 = ({ const Value t136670[] = {add(X02_63280, d_63287), z_63291}; call(PX_63200, undefined, t136670, uint32_t(2)); }); Value y_63294 = ({ const Value t136671[] = {add(({ const Value t136672 = world_63202; ({ const Value t136673[] = {add(X02_63280, d_63287)}; invoke(t136672, NM(40), SITE(93156), t136673, uint32_t(1)); }); }), u_63290), z_63291}; call(PY_63201, undefined, t136671, uint32_t(2)); });
double dx_63295 = ((num(speed_63211) * num(expo_63260)) * m3_63292); double dy_63296 = (((fall3_63261 * k_63289) * num(expo_63260)) * m3_63292); Value l_63297 = ({ const Value t136674[] = {Value(dx_63295), Value(dy_63296), Value(26.0)}; call(G.cut_1665, undefined, t136674, uint32_t(3)); });
(void)({ const Value t136675 = c2_63188; ({ const Value t136676[] = {Value((num(x_63293) - 0.01)), y_63294}; invoke(t136675, NM(181), SITE(93157), t136676, uint32_t(2)); }); });
(void)({ const Value t136677 = c2_63188; ({ const Value t136678[] = {add(x_63293, Value((dx_63295 * num(l_63297)))), Value((num(y_63294) - (dy_63296 * num(l_63297))))}; invoke(t136677, NM(180), SITE(93158), t136678, uint32_t(2)); }); });
}
} }
double w2_63285 = (truthy(far7_63284) ? 0.8 : 1.15);
(void)({ const Value t136684 = ({ const Value t136679[] = {({ const Value t136680[] = {LAMP9_63199, WHITE33_63198, Value(0.35)}; call(mixc17_63192, undefined, t136680, uint32_t(3)); }), Value(({ double t136683 = ({ double t136682 = ({ double t136681 = (truthy(far7_63284) ? 0.55 : 0.95); (t136681 * num(get(L3_63193, NM(218), SITE(93159)))); }); (t136682 * Jmin(1.0, num(get(A3_63187, NM(273), SITE(93160))))); }); (t136683 * f9990(w2_63285, trail3_63283)); }))}; call(css12_63191, undefined, t136679, uint32_t(2)); }); set(c2_63188, NM(173), t136684, SITE(93161)); t136684; });
(void)({ const double t136685 = w2_63285; set(c2_63188, NM(177), Value(t136685), SITE(93162)); t136685; });
(void)({ const Value t136686 = c2_63188; invoke(t136686, NM(178), SITE(93163), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t136687 = TX(706); set(c2_63188, NM(172), t136687, SITE(93164)); t136687; });
}
}
if (less(st4_63259, Value(0.25), 1)) {
{
Value col_63298 = ({ const Value t136688[] = {get(L3_63193, NM(289), SITE(93165)), WHITE33_63198, Value((0.35 * num(get(L3_63193, NM(278), SITE(93166)))))}; call(mixc17_63192, undefined, t136688, uint32_t(3)); }); double a22_63299 = (a2_63258 * num(({ const Value t136689[] = {st4_63259, Value(0.25), Value(0.8)}; call(G.ease_227, undefined, t136689, uint32_t(3)); })));
{ double i_63300 = 0.0;
for (; (i_63300 < 6.0); (i_63300 = (i_63300 + 1.0))) {
{
double G17_63301 = (70.0 + (40.0 * num(({ const Value t136691[] = {Value(43.0), Value(i_63300)}; call(G.hash_228, undefined, t136691, uint32_t(2)); })))); const Value t136695 = listOf(({ const Value t136692[] = {({ const Value t136693[] = {Value(42.0), Value(i_63300)}; call(G.hash_228, undefined, t136693, uint32_t(2)); }), Value(G17_63301), ({ Value t136694 = get(self, NM(77), SITE(93167)); add(t136694, get(self, NM(1219), SITE(93168))); })}; call(G.pass_1663, undefined, t136692, uint32_t(3)); })); Value d_63302 = element(t136695, 0.0); Value j_63303 = element(t136695, 1.0); double X_63304 = (num(d_63302) - (G17_63301 * 0.4)); double z_63305 = (24.0 + (18.0 * num(({ const Value t136696[] = {Value(41.0), Value(i_63300), j_63303}; call(G.hash_228, undefined, t136696, uint32_t(3)); })))); double m3_63306 = (num(f3_63195) / num(add(Value(z_63305), dz_63196))); Value q3_63307 = ({ const Value t136697[] = {Value(44.0), Value(i_63300), j_63303}; call(G.hash_228, undefined, t136697, uint32_t(3)); });
(void)({ Value t136701 = add(get(A3_63187, NM(1214), SITE(93169)), Value((X_63304 * m3_63306))); Value t136702 = ({ const Value t136698[] = {({ Value t136699 = add(get(here3_63194, NM(40), SITE(93170)), Value(0.3)); add(t136699, Value((0.5 * num(q3_63307)))); }), Value(z_63305)}; call(PY_63201, undefined, t136698, uint32_t(2)); }); double t136703 = ((7.0 + (11.0 * num(q3_63307))) * m3_63306); f1813(c2_63188, t136701, t136702, Value(t136703), Value(((0.6 + (0.8 * num(({ const Value t136700[] = {Value(45.0), Value(i_63300), j_63303}; call(G.hash_228, undefined, t136700, uint32_t(3)); })))) * m3_63306)), col_63298, Value((0.5 * a22_63299))); });
}
} }
}
}
}
}
return undefined;
}
// function 53737
Value w10070(const Call& c) { (void)c;   const Value p_63749 = c.fn->held_()[0]; const Value w_63752 = c.fn->held_()[1];  const Value t137717 = listOf(c[0]); Value t_63755 = element(t137717, 0.0); Value y_63756 = element(t137717, 1.0); Value z_63757 = element(t137717, 2.0); Value c2_63758 = element(t137717, 3.0); 
return ({ const Value t137718 = p_63749; ({ const Value t137719[] = {t_63755, Value((num(w_63752) / 2.0)), y_63756, z_63757, ({ const Value t137720 = c2_63758; truthy(t137720) ? t137720 : TX(7165); })}; invoke(t137718, NM(147), SITE(93795), t137719, uint32_t(5)); }); });
}
// things 53897
Value w10105(const Call& c) { (void)c;      
return Value(array());
}
// turn5 54066
Value f10117(Value f3_63877, Value p_63868, Value hx7_63873, Value hy2_63874, Value G17_63869, double a2_63875) { 
return ({ const Value t138027 = p_63868; ({ const Value t138028[] = {hx7_63873, Value((num(hy2_63874) - num(get(G17_63869, NM(152), SITE(93962))))), Value(function(w10118, "", 1, {hx7_63873, G17_63869, hy2_63874, f3_63877}, 2)), Value(a2_63875)}; invoke(t138027, NM(447), SITE(93963), t138028, uint32_t(4)); }); });
}
// dice4 54730
Value w10166(const Call& c) { (void)c;     Box* seed2_64019 = box(c[0]); 
return Value(function(w10167, "", 0, {Value(reinterpret_cast<uint64_t>(seed2_64019), 0)}, 2));
}
// driver2 55978
Value w10223(const Call& c) { Globals& G = *now_; (void)c;     Value L3_64350 = c[0]; Value r_64351 = c[1]; Value t138890 = c[2]; if (t138890.undef()) t138890 = Value(0.0); Value need3_64352 = t138890; 
return Value(({ Value t138893 = ({ const Value t138891[] = {get(L3_64350, NM(367), SITE(94485)), Value((num(r_64351) * num(r_64351))), Value(3.6), Value((-2.6))}; call(G.lampAt_1849, undefined, t138891, uint32_t(4)); }); Jmax(num(t138893), num(({ const Value t138892[] = {need3_64352}; call(G.clamp4_224, undefined, t138892, uint32_t(1)); }))); }));
}
// frac3 55988
Value w10225(const Call& c) { (void)c;     Value x_64364 = c[0]; 
return Value((num(x_64364) - std::floor(num(x_64364))));
}
// ink 62417
Value f10379(Value q2_65415, Value css12_65399, Value K_65393) { Globals& G = *now_; 
return ({ const Value t141517[] = {({ const Value t141518 = K_65393; ({ const Value t141519[] = {({ const Value t141520 = get(K_65393, NM(186), SITE(96099)); ({ const Value t141521[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t141520, NM(282), SITE(96100), t141521, uint32_t(1)); }); }), get(get(K_65393, NM(186), SITE(96101)), NM(289), SITE(96102)), Value((0.5 * num(({ const Value t141522[] = {get(q2_65415, NM(250), SITE(96103)), Value(2.0), Value(0.2)}; call(G.ease_227, undefined, t141522, uint32_t(3)); }))))}; invoke(t141518, NM(249), SITE(96104), t141519, uint32_t(3)); }); })}; call(css12_65399, undefined, t141517, uint32_t(1)); });
}
// function 62502
Value w10383(const Call& c) { Globals& G = *now_; (void)c;   const Value i_65450 = c.fn->held_()[0]; const Value K_65449 = c.fn->held_()[1];  Value q2_65459 = c[0]; 
return Value(Jmax(4.0, ({ Value t141623 = element(q2_65459, 1.0); (num(t141623) - ({ double t141622 = ({ double t141621 = (14.0 + (56.0 * num(({ const Value t141620[] = {get(i_65450, NM(131), SITE(96167)), Value(Jround(num(element(q2_65459, 0.0)))), Value(9.0)}; call(G.hash_228, undefined, t141620, uint32_t(3)); })))); (t141621 * num(get(K_65449, NM(347), SITE(96168)))); }); (t141622 * ((std::fabs(num(element(q2_65459, 0.0))) < 56.0) ? 0.5 : 1.0)); })); })));
}
// single 63013
Value w10458(const Call& c) { (void)c;     Value f3_65796 = c[0]; 
return Value(function(w10459, "", 3, {f3_65796}, 2));
}
// has 63100
Value w10472(const Call& c) { (void)c;     Value R4_65877 = c[0]; 
return get(R4_65877, NM(1877), SITE(96765));
}
// snowcat 64061
Value w10573(const Call& c) { Globals& G = *now_; (void)c;     Value K_66298 = c[0]; Value q2_66299 = c[1]; Value T5_66300 = c[2]; 
if (!truthy(({ const Value t143403[] = {K_66298}; call(G.snowy3_2045, undefined, t143403, uint32_t(1)); }))) {
return undefined;
}
Value g_66301 = (less(get(get(K_66298, NM(186), SITE(97303)), NM(367), SITE(97304)), Value((-1.0)), 0) ? ({ const Value t143404[] = {K_66298, Value(50.0), Value(2.4), Value((num(({ const Value t143405 = T5_66300; ({ const Value t143406[] = {Value(1.0)}; invoke(t143405, NM(152), SITE(97302), t143406, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t143404, uint32_t(4)); }) : made(SHAPE(1656), {Value(0.0), Value(1.0)})); const Value t143410 = listOf(({ const Value t143407 = T5_66300; ({ const Value t143408[] = {({ Value t143409 = get(q2_66299, NM(77), SITE(97305)); add(t143409, get(g_66301, NM(7), SITE(97306))); })}; invoke(t143407, NM(53), SITE(97307), t143408, uint32_t(1)); }); })); Value x_66302 = element(t143410, 0.0); Value y_66303 = element(t143410, 1.0); Value P15_66304 = ({ Value t143412 = ({ Obj* t143411 = object(3); copyInto(t143411, T5_66300); t143411->put(NM(7), x_66302); t143411->put(NM(8), y_66303); Value{t143411}; }); f128(K_66298, t143412, made(SHAPE(209), {get(g_66301, NM(139), SITE(97308))})); });
(void)({ const Value t143413 = P15_66304; ({ const Value t143414[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.9)), Value(0.6)}), listed({Value((-2.3)), Value(1.0)}), listed({Value(2.1), Value(1.0)}), listed({Value(2.6), Value(0.6)}), listed({Value(2.3), Value(0.1)})}), listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t143413, NM(260), SITE(97309), t143414, uint32_t(2)); }); });
(void)({ const Value t143415 = P15_66304; ({ const Value t143416[] = {Value((-2.5)), Value(0.95), Value(4.6), Value(0.55), listed({Value(186.0), Value(52.0), Value(44.0)})}; invoke(t143415, NM(107), SITE(97310), t143416, uint32_t(5)); }); });
(void)({ const Value t143417 = P15_66304; ({ const Value t143418[] = {listed({listed({Value(0.1), Value(1.5)}), listed({Value(0.1), Value(2.7)}), listed({Value(1.5), Value(2.7)}), listed({Value(2.0), Value(1.5)})}), ({ const Value t143419 = K_66298; ({ const Value t143420[] = {({ const Value t143421 = K_66298; ({ const Value t143422[] = {({ const Value t143423 = get(K_66298, NM(186), SITE(97311)); ({ const Value t143424[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t143423, NM(282), SITE(97312), t143424, uint32_t(1)); }); }), G.WARM4_422, Value((0.4 * num(get(get(K_66298, NM(186), SITE(97313)), NM(218), SITE(97314)))))}; invoke(t143421, NM(249), SITE(97315), t143422, uint32_t(3)); }); })}; invoke(t143419, NM(248), SITE(97316), t143420, uint32_t(1)); }); })}; invoke(t143417, NM(260), SITE(97317), t143418, uint32_t(2)); }); });
(void)({ const Value t143425 = P15_66304; ({ const Value t143426[] = {listed({listed({listed({Value(2.2), Value(0.55)}), listed({Value(3.0), Value(0.6)})}), listed({listed({Value(2.1), Value(0.95)}), listed({Value(3.1), Value(1.0)})})}), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(Jmax(1.0, (0.14 * num(get(P15_66304, NM(250), SITE(97318))))))}; invoke(t143425, NM(261), SITE(97319), t143426, uint32_t(3)); }); });
(void)({ const Value t143427 = P15_66304; ({ const Value t143428[] = {listed({listed({Value(2.7), Value(0.1)}), listed({Value(3.4), Value(0.3)}), listed({Value(3.5), Value(1.3)}), listed({Value(2.9), Value(1.1)})}), listed({Value(178.0), Value(182.0), Value(186.0)})}; invoke(t143427, NM(260), SITE(97320), t143428, uint32_t(2)); }); });
(void)({ const Value t143429 = P15_66304; ({ const Value t143430[] = {Value((-4.2)), Value(0.1), Value(1.3), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t143429, NM(107), SITE(97321), t143430, uint32_t(5)); }); });
(void)({ const Value t143431 = P15_66304; ({ const Value t143432[] = {Value(1.8), Value(2.8), Value(3.0), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t143431, NM(272), SITE(97322), t143432, uint32_t(6)); }); });
(void)({ const Value t143433 = P15_66304; ({ const Value t143434[] = {Value(5.0), Value(1.2), Value(6.0), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3), Value(0.8)}; invoke(t143433, NM(274), SITE(97323), t143434, uint32_t(6)); }); });
return undefined;
}
// function 65609
Value w10693(const Call& c) { (void)c;   const Value a2_66896 = c.fn->held_()[0]; const Value k_66897 = c.fn->held_()[1];  Value b_66898 = c[0]; 
return listed({listed({Value((num(a2_66896) - (3.3 * num(k_66897)))), Value((num(b_66898) * num(k_66897)))}), listed({add(a2_66896, Value((3.3 * num(k_66897)))), Value((num(b_66898) * num(k_66897)))})});
}
// function 67203
Value w10843(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_67617 = c.fn->held_()[0];  Value K_67618 = c[0]; Value i_67619 = c[1]; Value T5_67620 = c[2]; 
if (!truthy(({ const Value t146753[] = {K_67618, i_67619}; call(G.wet3_2023, undefined, t146753, uint32_t(2)); }))) {
return ({ const Value t146754[] = {K_67618, i_67619, T5_67620}; call(f3_67617, undefined, t146754, uint32_t(3)); });
}
Value z_67621 = add(({ const Value t146755[] = {get(K_67618, NM(144), SITE(99348)), get(i_67619, NM(77), SITE(99349))}; call(G.far2_505, undefined, t146755, uint32_t(2)); }), Value(24.0));
if (less(z_67621, Value(200.0), 0)) {
return undefined;
}
double m3_67622 = ({ Value t146756 = get(K_67618, NM(196), SITE(99350)); (num(t146756) / num(add(z_67621, get(K_67618, NM(300), SITE(99351))))); });
(void)({ const Value t146757[] = {K_67618, ({ Obj* t146758 = object(2); copyInto(t146758, i_67619); t146758->put(NM(133), z_67621); Value{t146758}; }), ({ Obj* t146759 = object(5); copyInto(t146759, T5_67620); t146759->put(NM(108), ({ const Value t146760 = K_67618; ({ const Value t146761[] = {get(i_67619, NM(77), SITE(99352)), z_67621}; invoke(t146760, NM(311), SITE(99353), t146761, uint32_t(2)); }); })); t146759->put(NM(8), add(({ const Value t146762 = K_67618; ({ const Value t146763[] = {({ const Value t146764 = get(K_67618, NM(78), SITE(99354)); ({ const Value t146765[] = {get(i_67619, NM(77), SITE(99355)), z_67621}; invoke(t146764, NM(53), SITE(99356), t146765, uint32_t(2)); }); }), z_67621}; invoke(t146762, NM(312), SITE(99357), t146763, uint32_t(2)); }); }), Value(1.0))); t146759->put(NM(250), Value(m3_67622)); t146759->put(NM(255), ({ const Value t146766[] = {K_67618, z_67621}; call(G.near23_2010, undefined, t146766, uint32_t(2)); })); Value{t146759}; })}; call(f3_67617, undefined, t146757, uint32_t(3)); });
return undefined;
}
// haybarn 69524
Value w11027(const Call& c) { Globals& G = *now_; (void)c;     Value K_68619 = c[0]; Value i_68620 = c[1]; Value T5_68621 = c[2]; 
Value P15_68622 = ({ const Value t149316[] = {K_68619, T5_68621, made(SHAPE(209), {Value((less(({ const Value t149317 = T5_68621; ({ const Value t149318[] = {Value(1.0)}; invoke(t149317, NM(152), SITE(100852), t149318, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2231, undefined, t149316, uint32_t(3)); }); double h4_68623 = (truthy(Jmod(num(get(i_68620, NM(131), SITE(100853))), 3.0)) ? 7.0 : 5.0);

(void)f11028((-15.0), 0.0, 24.0, h4_68623, P15_68622);
(void)({ const Value t149319 = P15_68622; ({ const Value t149320[] = {({ const Value t149323 = ({ const Value t149321 = listed({Value((-17.0)), Value((-8.4)), Value(0.4), Value(9.0), Value(12.0)}); ({ const Value t149322[] = {Value(0.0), Value(4.0)}; invoke(t149321, NM(226), SITE(100854), t149322, uint32_t(2)); }); }); ({ const Value t149324[] = {Value(function(w11029, "", 1, {}, 2))}; invoke(t149323, NM(16), SITE(100855), t149324, uint32_t(1)); }); }), get(P15_68622, NM(254), SITE(100856)), Value(1.6)}; invoke(t149319, NM(261), SITE(100857), t149320, uint32_t(3)); }); });
(void)({ const Value t149325 = P15_68622; ({ const Value t149326[] = {listed({listed({Value((-18.4)), Value(8.2)}), listed({Value((-4.0)), Value(11.4)}), listed({Value(10.4), Value(8.2)}), listed({Value(10.4), Value(7.8)}), listed({Value((-18.4)), Value(7.8)})}), ({ const Value t149327 = P15_68622; ({ const Value t149328[] = {listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t149327, NM(264), SITE(100858), t149328, uint32_t(1)); }); })}; invoke(t149325, NM(260), SITE(100859), t149326, uint32_t(2)); }); });
(void)f11028(16.0, 0.0, 14.4, 4.8, P15_68622);
(void)({ const Value t149329 = P15_68622; ({ const Value t149330[] = {listed({listed({Value(15.6), Value(4.6)}), listed({Value(16.4), Value(6.0)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.8), Value(4.6)})}), listed({Value(92.0), Value(122.0), Value(140.0)})}; invoke(t149329, NM(260), SITE(100860), t149330, uint32_t(2)); }); });
{ double e_68633 = 0.0;
for (; (e_68633 < 5.0); (e_68633 = (e_68633 + 1.0))) {
(void)({ const Value t149332 = P15_68622; ({ const Value t149333[] = {Value(((-26.0) + (e_68633 * 1.7))), Value(0.8), Value(0.8), listed({Value(178.0), Value(160.0), Value(92.0)})}; invoke(t149332, NM(246), SITE(100861), t149333, uint32_t(4)); }); });
} }
(void)({ const Value t149334 = K_68619; ({ const Value t149335[] = {made(SHAPE(460), {TX(1338), add(get(i_68620, NM(77), SITE(100862)), Value(12.0)), Value(1.0), Value(0.0), Value(5.4), ({ Value t149336 = G.PAINT_2241; element(t149336, Jmod(num(get(i_68620, NM(131), SITE(100863))), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_68620, NM(133), SITE(100864))) - 1.0)), Value(function(w11030, "", 1, {K_68619, i_68620}, 2))}; invoke(t149334, NM(1501), SITE(100865), t149335, uint32_t(3)); }); });
(void)({ const Value t149337[] = {K_68619, i_68620, Value((num(get(i_68620, NM(133), SITE(100866))) - 1.0)), listed({listed({Value(8.0), made(SHAPE(1697), {TX(666), Value(2.0), Value(1.0)})})})}; call(G.people3_2237, undefined, t149337, uint32_t(4)); });
return undefined;
}
// h4 69745
Value f11063(double j_68797, Value q2_68789, Box* e_68794) { Globals& G = *now_; 
return ({ const Value t149733[] = {get(q2_68789, NM(135), SITE(101149)), e_68794->v, Value((j_68797 + 60.0))}; call(G.hash_228, undefined, t149733, uint32_t(3)); });
}
// busker 70141
Value w11106(const Call& c) { Globals& G = *now_; (void)c;     Value K_69036 = c[0]; Value q2_69037 = c[1]; Value T5_69038 = c[2]; 
if (less(get(get(K_69036, NM(145), SITE(101509)), NM(128), SITE(101510)), Value(0.3), 1)) {
return undefined;
}
Value P15_69039 = f128(K_69036, T5_69038, undefined);
(void)({ const Value t150285[] = {K_69036, q2_69037, Value(0.0), made(SHAPE(1648), {Value(1.0), TX(666), Value(2.0), TX(7490)})}; call(G.one4_2257, undefined, t150285, uint32_t(4)); });
(void)({ const Value t150286 = P15_69039; ({ const Value t150287[] = {Value(0.28), Value(1.05), Value(0.3), Value(0.2), listed({Value(196.0), Value(130.0), Value(70.0)})}; invoke(t150286, NM(263), SITE(101511), t150287, uint32_t(5)); }); });
(void)({ const Value t150288 = P15_69039; ({ const Value t150289[] = {listed({listed({listed({Value(0.5), Value(1.1)}), listed({Value(1.1), Value(1.45)})})}), listed({Value(110.0), Value(76.0), Value(52.0)}), Value(1.6)}; invoke(t150288, NM(261), SITE(101512), t150289, uint32_t(3)); }); });
(void)({ const Value t150290 = P15_69039; ({ const Value t150291[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.9), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t150290, NM(107), SITE(101513), t150291, uint32_t(5)); }); });
(void)({ const Value t150292 = P15_69039; ({ const Value t150293[] = {listed({listed({Value(1.0), Value(0.1)}), listed({Value(1.2), Value(0.35)}), listed({Value(2.2), Value(0.35)}), listed({Value(2.4), Value(0.1)})}), listed({Value(90.0), Value(60.0), Value(44.0)})}; invoke(t150292, NM(260), SITE(101514), t150293, uint32_t(2)); }); });
{ double e_69040 = 0.0;
for (; (e_69040 < 3.0); (e_69040 = (e_69040 + 1.0))) {
(void)({ const Value t150295[] = {K_69036, q2_69037, Value((3.0 + (e_69040 * 1.0))), made(SHAPE(213), {Value((-1.0)), ((e_69040 == 1.0) ? TX(664) : ({ 0.0; undefined; }))}), Value((1.0 + e_69040))}; call(G.one4_2257, undefined, t150295, uint32_t(5)); });
} }
return undefined;
}
// plain2 71820
Value w11264(const Call& c) { (void)c;     const Value t152754 = c[0]; needObject(t152754); Value t152755 = get(t152754, NM(212), SITE(103039)); if (t152755.undef()) t152755 = Value(420.0); Value near13_69965 = t152755; Value t152756 = get(t152754, NM(352), SITE(103040)); if (t152756.undef()) t152756 = Value(1000.0); Value far7_69966 = t152756; Value t152757 = get(t152754, NM(1709), SITE(103041)); if (t152757.undef()) t152757 = Value(0.016); Value fan3_69967 = t152757; Value t152758 = get(t152754, NM(4), SITE(103042)); if (t152758.undef()) t152758 = Value(9000.0); Value w_69968 = t152758; Value t152759 = get(t152754, NM(65), SITE(103043)); if (t152759.undef()) t152759 = Value(1.0); Value rough_69969 = t152759; Value t152760 = get(t152754, NM(109), SITE(103044)); if (t152760.undef()) t152760 = Value(0.0); Value side7_69970 = t152760; Value t152761 = get(t152754, NM(3069), SITE(103045)); if (t152761.undef()) t152761 = Value(0.0); Value crag2_69971 = t152761; 
return Value(function(w11265, "", 5, {side7_69970, rough_69969, fan3_69967, crag2_69971, near13_69965, far7_69966, w_69968}, 2));
}
// function 73290
Value w11457(const Call& c) { Globals& G = *now_; (void)c;   const Value K_70815 = c.fn->held_()[0]; const Value q2_70816 = c.fn->held_()[1]; const Value T5_70817 = c.fn->held_()[2];   
{ double j_70822 = 0.0;
for (; (j_70822 < 2.0); (j_70822 = (j_70822 + 1.0))) {
(void)({ const Value t154459 = K_70815; ({ const Value t154460[] = {Value(({ double t154461 = (num(get(q2_70816, NM(77), SITE(103935))) - 1.5); (t154461 + (j_70822 * 3.0)); })), get(q2_70816, NM(133), SITE(103936)), ({ Obj* t154462 = object(3); copyInto(t154462, ({ const Value t154463 = K_70815; ({ const Value t154464[] = {({ Value t154465 = get(q2_70816, NM(135), SITE(103937)); add(t154465, Value(j_70822)); })}; invoke(t154463, NM(368), SITE(103938), t154464, uint32_t(1)); }); })); t154462->put(NM(138), TX(921)); t154462->put(NM(139), Value((truthy(j_70822) ? (-1.0) : 1.0))); Value{t154462}; })}; invoke(t154459, NM(151), SITE(103939), t154460, uint32_t(3)); }); });
} }
(void)({ const Value t154466[] = {K_70815, q2_70816, made(SHAPE(1783), {({ Value t154469 = listed({TX(2006), TX(2098), TX(1338)}); element(t154469, double(i32((num(({ const Value t154467 = T5_70817; ({ const Value t154468[] = {Value(3.0)}; invoke(t154467, NM(152), SITE(103940), t154468, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_70816, NM(77), SITE(103941)), Value(6.0)), Value(4.8), TX(8062)})}; call(G.van_2364, undefined, t154466, uint32_t(3)); });
return undefined;
}
// function 74967
Value w11618(const Call& c) { (void)c;   const Value K_71596 = c.fn->held_()[0]; const Value S37_71593 = c.fn->held_()[1];   
(void)({ const Value t156863 = K_71596; ({ const Value t156864[] = {add(get(S37_71593, NM(108), SITE(105551)), Value(0.1)), add(get(S37_71593, NM(133), SITE(105552)), Value(0.5)), ({ Obj* t156865 = object(3); copyInto(t156865, ({ const Value t156866 = K_71596; ({ const Value t156867[] = {Value(double(i32(num(get(S37_71593, NM(135), SITE(105553)))) & i32(1023.0)))}; invoke(t156866, NM(368), SITE(105554), t156867, uint32_t(1)); }); })); t156865->put(NM(8), Value(0.0)); t156865->put(NM(139), Value(1.0)); Value{t156865}; })}; invoke(t156863, NM(151), SITE(105555), t156864, uint32_t(3)); }); });
(void)({ const Value t156868 = K_71596; ({ const Value t156869[] = {add(get(S37_71593, NM(108), SITE(105556)), Value(1.9)), Value((num(get(S37_71593, NM(133), SITE(105557))) - 0.6)), ({ Obj* t156870 = object(3); copyInto(t156870, ({ const Value t156871 = K_71596; ({ const Value t156872[] = {Value(double(i32(num(add(get(S37_71593, NM(135), SITE(105558)), Value(5.0)))) & i32(1023.0)))}; invoke(t156871, NM(368), SITE(105559), t156872, uint32_t(1)); }); })); t156870->put(NM(138), TX(63)); t156870->put(NM(139), Value((-1.0))); Value{t156870}; })}; invoke(t156868, NM(151), SITE(105560), t156869, uint32_t(3)); }); });
return undefined;
}
// lines 75345
Value w11667(const Call& c) { (void)c;   const Value c2_71744 = c.fn->held_()[0]; const Value X_71745 = c.fn->held_()[1]; const Value Y_71746 = c.fn->held_()[2]; const Value ink_71742 = c.fn->held_()[3]; const Value x_71739 = c.fn->held_()[4]; const Value m3_71741 = c.fn->held_()[5]; const Value dir_71743 = c.fn->held_()[6]; const Value y_71740 = c.fn->held_()[7];  Value l_71753 = c[0]; Value col_71754 = c[1]; Value w_71755 = c[2]; 
(void)({ const Value t157346 = c2_71744; invoke(t157346, NM(174), SITE(105837), nullptr, uint32_t(0)); });
for (Walk t157347(l_71753); t157347.next();) { Value q2_71757 = t157347.now();
{ double i_71758 = 0.0;
for (; ({ double t157349 = i_71758; less(Value(t157349), lengthOf(q2_71757, SITE(105838)), 0); }); (i_71758 = (i_71758 + 1.0))) {
(void)({ const Value t157350 = c2_71744; const Value t157351 = element(t157350, (truthy(i_71758) ? TX(106) : TX(107))); ({ const Value t157352[] = {f11664(element(element(q2_71757, i_71758), 0.0), x_71739, m3_71741, dir_71743), Value(f11665(element(element(q2_71757, i_71758), 1.0), y_71740, m3_71741))}; call(t157351, t157350, t157352, uint32_t(2)); }); });
} }
}
(void)({ const Value t157354 = ({ const Value t157353 = col_71754; truthy(t157353) ? t157353 : ink_71742; }); set(c2_71744, NM(173), t157354, SITE(105839)); t157354; });
Value o_71756 = get(c2_71744, NM(177), SITE(105840));
(void)({ const Value t157356 = ({ const Value t157355 = w_71755; truthy(t157355) ? t157355 : o_71756; }); set(c2_71744, NM(177), t157356, SITE(105841)); t157356; });
(void)({ const Value t157357 = c2_71744; invoke(t157357, NM(178), SITE(105842), nullptr, uint32_t(0)); });
(void)({ const Value t157358 = o_71756; set(c2_71744, NM(177), t157358, SITE(105843)); t157358; });
return undefined;
}
// fern 75669
Value w11712(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t157779[] = {Value(5.0), ({ const Value t157780[] = {G.fern_2449}; call(G.mid3_2456, undefined, t157780, uint32_t(1)); })}; call(G.set7_2435, undefined, t157779, uint32_t(2)); });
}
// lampRow 76399
Value w11741(const Call& c) { Globals& G = *now_; (void)c;     Value K_72114 = c[0]; Value P15_72115 = c[1]; Value l_72116 = c[2]; Value q2_72117 = c[3]; Value t157993 = c[4]; if (t157993.undef()) t157993 = Value(1.0); Value a2_72118 = t157993; Value t157994 = c[5]; if (t157994.undef()) t157994 = Value(0.9); Value r_72119 = t157994; 
Value n3_72120 = get(get(K_72114, NM(186), SITE(106164)), NM(218), SITE(106165));
if (less(n3_72120, Value(0.01), 0)) {
return undefined;
}
const Value t157995 = K_72114; needObject(t157995); Value c2_72121 = get(t157995, NM(154), SITE(106166)); Value w_72122 = ({ const Value t157996[] = {Value((0.14 * num(get(P15_72115, NM(250), SITE(106167))))), Value(1.2), Value(2.6)}; call(G.clamp4_224, undefined, t157996, uint32_t(3)); });
for (Walk t157997(l_72116); t157997.next();) { const Value t157998 = listOf(t157997.now()); Value x_72123 = element(t157998, 0.0); Value y_72124 = element(t157998, 1.0);
{
if (truthy(r_72119)) {
(void)({ const Value t157999[] = {K_72114, ({ const Value t158000 = P15_72115; ({ const Value t158001[] = {x_72123}; invoke(t158000, NM(108), SITE(106168), t158001, uint32_t(1)); }); }), ({ const Value t158002 = P15_72115; ({ const Value t158003[] = {y_72124}; invoke(t158002, NM(256), SITE(106169), t158003, uint32_t(1)); }); }), Value(((num(r_72119) * num(get(P15_72115, NM(250), SITE(106170)))) + 3.0)), q2_72117, Value(((0.32 * num(n3_72120)) * num(a2_72118)))}; call(G.glow3_2428, undefined, t157999, uint32_t(6)); });
}
(void)({ const Value t158008 = ({ const Value t158004 = K_72114; ({ const Value t158005[] = {({ const Value t158006 = K_72114; ({ const Value t158007[] = {q2_72117, G.WHITE13_2417, Value(0.3)}; invoke(t158006, NM(249), SITE(106171), t158007, uint32_t(3)); }); }), Value((num(n3_72120) * num(a2_72118)))}; invoke(t158004, NM(248), SITE(106172), t158005, uint32_t(2)); }); }); set(c2_72121, NM(25), t158008, SITE(106173)); t158008; });
(void)({ const Value t158009 = c2_72121; ({ const Value t158010[] = {Value(({ Value t158013 = ({ const Value t158011 = P15_72115; ({ const Value t158012[] = {x_72123}; invoke(t158011, NM(108), SITE(106174), t158012, uint32_t(1)); }); }); (num(t158013) - (num(w_72122) / 2.0)); })), Value(({ Value t158016 = ({ const Value t158014 = P15_72115; ({ const Value t158015[] = {y_72124}; invoke(t158014, NM(256), SITE(106175), t158015, uint32_t(1)); }); }); (num(t158016) - (num(w_72122) / 2.0)); })), w_72122, w_72122}; invoke(t158009, NM(44), SITE(106176), t158010, uint32_t(4)); }); });
}
}
return undefined;
}
// kilns 76559
Value w11751(const Call& c) { Globals& G = *now_; (void)c;     Value K_72239 = c[0]; Value i_72240 = c[1]; Value T5_72241 = c[2]; 
const Value t158344 = T5_72241; needObject(t158344); Value r_72242 = get(t158344, NM(152), SITE(106382)); Value P15_72243 = ({ const Value t158345[] = {K_72239, get(T5_72241, NM(108), SITE(106383)), add(get(T5_72241, NM(8), SITE(106384)), Value(1.0)), get(T5_72241, NM(250), SITE(106385)), get(T5_72241, NM(48), SITE(106386))}; call(G.pen5_2427, undefined, t158345, uint32_t(5)); }); const Value t158346 = K_72239; needObject(t158346); Value c2_72244 = get(t158346, NM(154), SITE(106387)); Value time_72245 = get(t158346, NM(148), SITE(106388)); double n3_72246 = (3.0 + double(i32((num(({ const Value t158347[] = {Value(1.0)}; call(r_72242, undefined, t158347, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t158348 = 0.9; set(c2_72244, NM(177), Value(t158348), SITE(106389)); t158348; });
(void)({ const Value t158349 = P15_72243; ({ const Value t158350[] = {Value((((-n3_72246) * 6.0) - 12.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t158351 = T5_72241; ({ const Value t158352[] = {listed({Value(130.0), Value(110.0), Value(92.0)})}; invoke(t158351, NM(255), SITE(106390), t158352, uint32_t(1)); }); })}; invoke(t158349, NM(107), SITE(106391), t158350, uint32_t(5)); }); });
(void)({ const Value t158353 = P15_72243; ({ const Value t158354[] = {listed({listed({Value((((-n3_72246) * 6.0) - 13.4)), Value(2.8)}), listed({Value((((-n3_72246) * 6.0) - 6.0)), Value(6.6)}), listed({Value((((-n3_72246) * 6.0) + 1.4)), Value(2.8)})}), ({ const Value t158355 = T5_72241; ({ const Value t158356[] = {listed({Value(140.0), Value(92.0), Value(68.0)})}; invoke(t158355, NM(255), SITE(106392), t158356, uint32_t(1)); }); })}; invoke(t158353, NM(260), SITE(106393), t158354, uint32_t(2)); }); });
{ double j_72247 = 0.0;
for (; (j_72247 < n3_72246); (j_72247 = (j_72247 + 1.0))) {
{
double a2_72248 = (((j_72247 - (n3_72246 / 2.0)) * 10.0) + 6.0);
(void)({ const Value t158358 = P15_72243; ({ const Value t158359[] = {listed({listed({Value((a2_72248 - 4.0)), Value(0.0)}), listed({Value((a2_72248 - 4.6)), Value(6.0), Value((a2_72248 - 1.0)), Value(10.6)}), listed({Value((a2_72248 - 0.9)), Value(12.0)}), listed({Value((a2_72248 + 0.9)), Value(12.0)}), listed({Value((a2_72248 + 1.0)), Value(10.6)}), listed({Value((a2_72248 + 4.6)), Value(6.0), Value((a2_72248 + 4.0)), Value(0.0)})}), ({ const Value t158360 = T5_72241; ({ const Value t158361[] = {listed({Value(170.0), Value(98.0), Value(66.0)})}; invoke(t158360, NM(255), SITE(106394), t158361, uint32_t(1)); }); })}; invoke(t158358, NM(501), SITE(106395), t158359, uint32_t(2)); }); });
(void)({ const Value t158362 = P15_72243; ({ const Value t158363[] = {listed({listed({Value((a2_72248 - 1.0)), Value(0.0)}), listed({Value((a2_72248 - 1.0)), Value(2.2), Value(a2_72248), Value(2.3)}), listed({Value((a2_72248 + 1.0)), Value(2.2), Value((a2_72248 + 1.0)), Value(0.0)})}), ({ const Value t158364 = K_72239; ({ const Value t158365[] = {({ const Value t158366 = K_72239; ({ const Value t158367[] = {({ const Value t158368 = get(K_72239, NM(186), SITE(106396)); ({ const Value t158369[] = {listed({Value(54.0), Value(40.0), Value(36.0)})}; invoke(t158368, NM(282), SITE(106397), t158369, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((truthy(Jmod(j_72247, 2.0)) ? (0.9 * num(get(get(K_72239, NM(186), SITE(106398)), NM(218), SITE(106399)))) : 0.0))}; invoke(t158366, NM(249), SITE(106400), t158367, uint32_t(3)); }); })}; invoke(t158364, NM(248), SITE(106401), t158365, uint32_t(1)); }); })}; invoke(t158362, NM(501), SITE(106402), t158363, uint32_t(2)); }); });
if (less(get(T5_72241, NM(250), SITE(106403)), Value(1.6), 1)) {
(void)({ const Value t158370 = P15_72243; ({ const Value t158371[] = {({ const Value t158372 = listed({Value(2.6), Value(5.0), Value(7.4)}); ({ const Value t158373[] = {Value(function(w11752, "", 1, {Value(a2_72248)}, 2))}; invoke(t158372, NM(16), SITE(106404), t158373, uint32_t(1)); }); }), ({ const Value t158374 = K_72239; ({ const Value t158375[] = {G.BLACK11_2419, Value(0.22)}; invoke(t158374, NM(248), SITE(106405), t158375, uint32_t(2)); }); }), Value(0.7)}; invoke(t158370, NM(261), SITE(106406), t158371, uint32_t(3)); }); });
}
if ((Jmod(j_72247, 2.0) == 0.0)) {
{ double e_72250 = 0.0;
for (; (e_72250 < 6.0); (e_72250 = (e_72250 + 1.0))) {
{
Value u_72251 = ({ double t158377 = e_72250; f60(time_72245, 0.06, t158377, Value(6.0), Value((j_72247 * 0.2))); });
(void)({ Value t158385 = ({ const Value t158378 = P15_72243; ({ const Value t158379[] = {Value((a2_72248 + (num(u_72251) * 14.0)))}; invoke(t158378, NM(108), SITE(106407), t158379, uint32_t(1)); }); }); Value t158386 = ({ const Value t158380 = P15_72243; ({ const Value t158381[] = {Value((12.5 + (num(u_72251) * 13.0)))}; invoke(t158380, NM(256), SITE(106408), t158381, uint32_t(1)); }); }); double t158387 = ({ double t158382 = (0.7 + (num(u_72251) * 3.0)); (t158382 * num(get(T5_72241, NM(250), SITE(106409)))); }); Value t158388 = ({ const Value t158383 = K_72239; ({ const Value t158384[] = {get(get(K_72239, NM(186), SITE(106410)), NM(289), SITE(106411)), get(get(K_72239, NM(186), SITE(106412)), NM(48), SITE(106413)), Value(0.25)}; invoke(t158383, NM(249), SITE(106414), t158384, uint32_t(3)); }); }); double t158389 = (0.4 * (1.0 - num(u_72251))); f68(c2_72244, t158385, t158386, t158387, t158388, Value(t158389), Value(e_72250)); });
}
} }
}
if (truthy(({ const bool t158390 = less(get(get(K_72239, NM(186), SITE(106415)), NM(218), SITE(106416)), Value(0.01), 1); !t158390 ? Value(t158390) : Value(Jmod(j_72247, 2.0)); }))) {
(void)({ const Value t158391[] = {K_72239, ({ const Value t158392 = P15_72243; ({ const Value t158393[] = {Value(a2_72248)}; invoke(t158392, NM(108), SITE(106417), t158393, uint32_t(1)); }); }), ({ const Value t158394 = P15_72243; ({ const Value t158395[] = {Value(1.0)}; invoke(t158394, NM(256), SITE(106418), t158395, uint32_t(1)); }); }), Value((5.0 * num(get(T5_72241, NM(250), SITE(106419))))), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((0.5 * num(get(get(K_72239, NM(186), SITE(106420)), NM(218), SITE(106421)))))}; call(G.glow3_2428, undefined, t158391, uint32_t(6)); });
}
}
} }
return undefined;
}
// kmstone 77208
Value w11796(const Call& c) { Globals& G = *now_; (void)c;     Value K_72695 = c[0]; Value q2_72696 = c[1]; Value T5_72697 = c[2]; 
const Value t159904 = T5_72697; needObject(t159904); Value m3_72698 = get(t159904, NM(250), SITE(107392)); Value P15_72699 = ({ const Value t159905[] = {K_72695, get(T5_72697, NM(7), SITE(107393)), get(T5_72697, NM(8), SITE(107394)), m3_72698, get(T5_72697, NM(254), SITE(107395))}; call(G.pen5_2427, undefined, t159905, uint32_t(5)); }); Value f3_72700 = get(T5_72697, NM(176), SITE(107396)); double km_72701 = (1.0 + Jmod(std::fabs(Jround((num(get(q2_72696, NM(77), SITE(107397))) / 1000.0))), 98.0));
(void)({ const Value t159906 = T5_72697; ({ const Value t159907[] = {get(T5_72697, NM(7), SITE(107398)), get(T5_72697, NM(8), SITE(107399)), Value(0.4)}; invoke(t159906, NM(330), SITE(107400), t159907, uint32_t(3)); }); });
(void)({ const double t159908 = 1.0; set(get(K_72695, NM(154), SITE(107401)), NM(177), Value(t159908), SITE(107402)); t159908; });
(void)({ const Value t159909 = P15_72699; ({ const Value t159910[] = {listed({listed({Value((-0.32)), Value(0.0)}), listed({Value((-0.32)), Value(0.72)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.72)}), listed({Value(0.32), Value(0.0)})}), ({ const Value t159911[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; call(f3_72700, undefined, t159911, uint32_t(1)); })}; invoke(t159909, NM(501), SITE(107403), t159910, uint32_t(2)); }); });
(void)({ const Value t159912 = P15_72699; ({ const Value t159913[] = {listed({listed({Value((-0.32)), Value(0.68)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.68)})}), ({ const Value t159914[] = {listed({Value(190.0), Value(56.0), Value(46.0)})}; call(f3_72700, undefined, t159914, uint32_t(1)); })}; invoke(t159912, NM(501), SITE(107404), t159913, uint32_t(2)); }); });
(void)({ const Value t159915 = P15_72699; ({ const Value t159916[] = {Value(toStr(Value(km_72701))), Value(0.0), Value(0.3), Value(0.32), ({ const Value t159917 = K_72695; ({ const Value t159918[] = {G.BLACK11_2419, Value(0.8)}; invoke(t159917, NM(248), SITE(107405), t159918, uint32_t(2)); }); })}; invoke(t159915, NM(37), SITE(107406), t159916, uint32_t(5)); }); });
if (less(({ const Value t159919 = T5_72697; ({ const Value t159920[] = {Value(1.0)}; invoke(t159919, NM(152), SITE(107407), t159920, uint32_t(1)); }); }), Value(0.5), 0)) {
{ double e_72702 = 0.0;
for (; (e_72702 < 5.0); (e_72702 = (e_72702 + 1.0))) {
{
double a2_72703 = (0.34 + (e_72702 * 0.07)); double h4_72704 = (0.16 + (0.2 * num(({ const Value t159922[] = {get(q2_72696, NM(135), SITE(107408)), Value(e_72702)}; call(G.hash_228, undefined, t159922, uint32_t(2)); })))); double s2_72705 = ((e_72702 - 2.0) * 0.05);
(void)({ const Value t159923 = P15_72699; ({ const Value t159924[] = {listed({listed({Value((a2_72703 - 0.025)), Value(0.0)}), listed({Value((a2_72703 + s2_72705)), Value(h4_72704)}), listed({Value((a2_72703 + 0.025)), Value(0.0)})}), ({ const Value t159925[] = {listed({Value(110.0), Value(131.0), Value(79.0)})}; call(f3_72700, undefined, t159925, uint32_t(1)); }), Value(false)}; invoke(t159923, NM(260), SITE(107409), t159924, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// lookout 77508
Value w11821(const Call& c) { Globals& G = *now_; (void)c;     Value K_72946 = c[0]; Value q2_72947 = c[1]; Value T5_72948 = c[2]; 
Value P15_72949 = ({ const Value t160538[] = {K_72946, get(T5_72948, NM(7), SITE(107869)), get(T5_72948, NM(8), SITE(107870)), get(T5_72948, NM(250), SITE(107871)), get(T5_72948, NM(254), SITE(107872))}; call(G.pen5_2427, undefined, t160538, uint32_t(5)); }); Value f3_72950 = get(T5_72948, NM(176), SITE(107873)); const Value t160539 = T5_72948; needObject(t160539); Value r_72951 = get(t160539, NM(152), SITE(107874)); Value l_72952 = listed({listed({listed({Value((-7.0)), Value(0.9)}), listed({Value(7.0), Value(0.9)})}), listed({listed({Value((-7.0)), Value(0.5)}), listed({Value(7.0), Value(0.5)})})});
(void)({ const double t160540 = 0.9; set(get(K_72946, NM(154), SITE(107875)), NM(177), Value(t160540), SITE(107876)); t160540; });
{ double a2_72953 = (-7.0);
for (; (a2_72953 <= 7.0); (void)(a2_72953 = (a2_72953 + 2.0))) {
(void)({ const Value t160542 = l_72952; ({ const Value t160543[] = {listed({listed({Value(a2_72953), Value(0.0)}), listed({Value(a2_72953), Value(0.95)})})}; invoke(t160542, NM(2), SITE(107877), t160543, uint32_t(1)); }); });
} }
(void)({ const Value t160544 = K_72946; ({ const Value t160545[] = {Value((num(get(q2_72947, NM(77), SITE(107878))) - 5.0)), add(get(q2_72947, NM(133), SITE(107879)), Value(0.2)), ({ Obj* t160546 = object(3); copyInto(t160546, ({ const Value t160547 = K_72946; ({ const Value t160548[] = {add(get(q2_72947, NM(135), SITE(107880)), Value(1.0))}; invoke(t160547, NM(368), SITE(107881), t160548, uint32_t(1)); }); })); t160546->put(NM(138), TX(1015)); t160546->put(NM(139), Value(1.0)); Value{t160546}; })}; invoke(t160544, NM(151), SITE(107882), t160545, uint32_t(3)); }); });
(void)({ const Value t160549 = K_72946; ({ const Value t160550[] = {Value((num(get(q2_72947, NM(77), SITE(107883))) - 5.8)), add(get(q2_72947, NM(133), SITE(107884)), Value(0.2)), ({ Obj* t160551 = object(3); copyInto(t160551, ({ const Value t160552 = K_72946; ({ const Value t160553[] = {add(get(q2_72947, NM(135), SITE(107885)), Value(2.0))}; invoke(t160552, NM(368), SITE(107886), t160553, uint32_t(1)); }); })); t160551->put(NM(138), TX(65)); t160551->put(NM(139), Value(1.0)); Value{t160551}; })}; invoke(t160549, NM(151), SITE(107887), t160550, uint32_t(3)); }); });
(void)({ const Value t160554 = P15_72949; ({ const Value t160555[] = {l_72952, ({ const Value t160556[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(f3_72950, undefined, t160556, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(T5_72948, NM(250), SITE(107888))))))}; invoke(t160554, NM(261), SITE(107889), t160555, uint32_t(3)); }); });
(void)({ const Value t160557 = K_72946; ({ const Value t160558[] = {Value((num(get(q2_72947, NM(77), SITE(107890))) - 3.0)), Value((num(get(q2_72947, NM(133), SITE(107891))) - 0.4)), ({ Obj* t160559 = object(3); copyInto(t160559, ({ const Value t160560 = K_72946; ({ const Value t160561[] = {get(q2_72947, NM(135), SITE(107892))}; invoke(t160560, NM(368), SITE(107893), t160561, uint32_t(1)); }); })); t160559->put(NM(57), TX(665)); t160559->put(NM(139), Value((-1.0))); Value{t160559}; })}; invoke(t160557, NM(151), SITE(107894), t160558, uint32_t(3)); }); });
{ double e_72954 = 0.0;
for (; (e_72954 < 3.0); (e_72954 = (e_72954 + 1.0))) {
(void)({ const Value t160563[] = {K_72946, ({ Value t160564 = add(get(q2_72947, NM(77), SITE(107895)), Value(1.0)); add(t160564, Value((e_72954 * 1.1))); }), Value((num(get(q2_72947, NM(133), SITE(107896))) - 0.6)), Value(({ double t160566 = double(i32((num(({ const Value t160565[] = {Value(3.0)}; call(r_72951, undefined, t160565, uint32_t(1)); })) * 7.0)) | i32(0.0)); (t160566 + e_72954); }))}; call(G.scoot_2489, undefined, t160563, uint32_t(4)); });
} }
if (less(({ const Value t160567[] = {Value(1.0)}; call(r_72951, undefined, t160567, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t160568 = P15_72949; ({ const Value t160569[] = {Value(4.6), Value(0.0), Value(1.7), Value(1.0), ({ const Value t160570[] = {listed({Value(176.0), Value(72.0), Value(56.0)})}; call(f3_72950, undefined, t160570, uint32_t(1)); })}; invoke(t160568, NM(107), SITE(107897), t160569, uint32_t(5)); }); });
(void)({ const Value t160571 = P15_72949; ({ const Value t160572[] = {listed({listed({listed({Value(5.4), Value(1.0)}), listed({Value(5.4), Value(2.3)})})}), get(T5_72948, NM(254), SITE(107898)), Value(1.2)}; invoke(t160571, NM(261), SITE(107899), t160572, uint32_t(3)); }); });
(void)({ const Value t160573 = P15_72949; ({ const Value t160574[] = {listed({listed({Value(4.0), Value(2.2)}), listed({Value(5.4), Value(2.75)}), listed({Value(6.8), Value(2.2)})}), ({ const Value t160575[] = {listed({Value(214.0), Value(172.0), Value(84.0)})}; call(f3_72950, undefined, t160575, uint32_t(1)); })}; invoke(t160573, NM(260), SITE(107900), t160574, uint32_t(2)); }); });
(void)({ const Value t160576 = K_72946; ({ const Value t160577[] = {add(get(q2_72947, NM(77), SITE(107901)), Value(7.2)), get(q2_72947, NM(133), SITE(107902)), ({ Obj* t160578 = object(3); copyInto(t160578, ({ const Value t160579 = K_72946; ({ const Value t160580[] = {add(get(q2_72947, NM(135), SITE(107903)), Value(5.0))}; invoke(t160579, NM(368), SITE(107904), t160580, uint32_t(1)); }); })); t160578->put(NM(138), TX(65)); t160578->put(NM(139), Value((-1.0))); Value{t160578}; })}; invoke(t160576, NM(151), SITE(107905), t160577, uint32_t(3)); }); });
}
}
return undefined;
}
// walkers 77569
Value w11826(const Call& c) { Globals& G = *now_; (void)c;     Value K_72991 = c[0]; Value q2_72992 = c[1]; Value T5_72993 = c[2]; 
const Value t160638 = T5_72993; needObject(t160638); Value r_72994 = get(t160638, NM(152), SITE(107957)); double dir_72995 = (less(({ const Value t160639[] = {Value(1.0)}; call(r_72994, undefined, t160639, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_72996 = (Jmod(({ double t160641 = (num(get(K_72991, NM(148), SITE(107958))) * 1.1); (t160641 + (num(({ const Value t160640[] = {Value(2.0)}; call(r_72994, undefined, t160640, uint32_t(1)); })) * 60.0)); }), 70.0) - 35.0); Value X_72997 = add(get(q2_72992, NM(77), SITE(107959)), Value((dir_72995 * u_72996))); const Value t160643 = listOf(({ const Value t160642[] = {K_72991, X_72997, get(q2_72992, NM(133), SITE(107960))}; call(G.foot4_2473, undefined, t160642, uint32_t(3)); })); Value x_72998 = element(t160643, 0.0); Value y_72999 = element(t160643, 1.0); Value m3_73000 = element(t160643, 2.0); Value P15_73001 = ({ const Value t160644[] = {K_72991, x_72998, y_72999, m3_73000, get(T5_72993, NM(254), SITE(107961)), Value(dir_72995)}; call(G.pen5_2427, undefined, t160644, uint32_t(6)); }); Value f3_73002 = get(T5_72993, NM(176), SITE(107962)); double k_73003 = double(i32((num(({ const Value t160645[] = {Value(6.0)}; call(r_72994, undefined, t160645, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (less(({ const Value t160646[] = {Value(3.0)}; call(r_72994, undefined, t160646, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t160647[] = {K_72991, X_72997, get(q2_72992, NM(133), SITE(107963)), get(q2_72992, NM(135), SITE(107964)), made(SHAPE(1300), {Value((u_72996 * 4.2)), Value(dir_72995)})}; call(G.farmer_2475, undefined, t160647, uint32_t(5)); });
if (less(m3_73000, Value(3.0), 1)) {
{
double b_73004 = (0.05 * std::sin((u_72996 * 8.4)));
(void)({ const Value t160648 = P15_73001; ({ const Value t160649[] = {listed({listed({Value((-1.1)), Value((1.34 + b_73004))}), listed({Value(0.0), Value(1.5), Value(1.1), Value((1.34 + b_73004))})}), null, ({ const Value t160650[] = {listed({Value(150.0), Value(120.0), Value(82.0)})}; call(f3_73002, undefined, t160650, uint32_t(1)); })}; invoke(t160648, NM(501), SITE(107965), t160649, uint32_t(3)); }); });
for (Walk t160651(listed({Value((-1.1)), Value(1.1)})); t160651.next();) { Value a2_73005 = t160651.now();
{
(void)({ const Value t160652 = P15_73001; ({ const Value t160653[] = {listed({listed({listed({a2_73005, Value((1.34 + b_73004))}), listed({Value((num(a2_73005) - 0.26)), Value((0.5 + b_73004))})}), listed({listed({a2_73005, Value((1.34 + b_73004))}), listed({add(a2_73005, Value(0.26)), Value((0.5 + b_73004))})})}), get(T5_72993, NM(254), SITE(107966)), Value(0.7)}; invoke(t160652, NM(261), SITE(107967), t160653, uint32_t(3)); }); });
(void)({ const Value t160654 = P15_73001; ({ const Value t160655[] = {listed({listed({Value((num(a2_73005) - 0.34)), Value((0.5 + b_73004))}), listed({a2_73005, Value((0.2 + b_73004)), add(a2_73005, Value(0.34)), Value((0.5 + b_73004))})}), ({ const Value t160656[] = {listed({Value(180.0), Value(144.0), Value(96.0)})}; call(f3_73002, undefined, t160656, uint32_t(1)); })}; invoke(t160654, NM(501), SITE(107968), t160655, uint32_t(2)); }); });
(void)({ const Value t160657 = P15_73001; ({ const Value t160658[] = {({ const Value t160659[] = {Value(k_73003), a2_73005, Value((0.56 + b_73004)), Value(0.3), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_2441, undefined, t160659, uint32_t(7)); }), ({ const Value t160660[] = {({ Value t160661 = G.FRUIT3_2484; element(t160661, Jmod((k_73003 + (less(a2_73005, Value(0.0), 1) ? 1.0 : 0.0)), 5.0)); })}; call(f3_73002, undefined, t160660, uint32_t(1)); })}; invoke(t160657, NM(260), SITE(107969), t160658, uint32_t(2)); }); });
}
}
}
}
}
} else {
{
(void)({ const Value t160662 = K_72991; ({ const Value t160663[] = {X_72997, get(q2_72992, NM(133), SITE(107970)), ({ Obj* t160664 = object(4); copyInto(t160664, ({ const Value t160665 = K_72991; ({ const Value t160666[] = {get(q2_72992, NM(135), SITE(107971))}; invoke(t160665, NM(368), SITE(107972), t160666, uint32_t(1)); }); })); t160664->put(NM(136), Value((u_72996 * 4.2))); t160664->put(NM(139), Value(dir_72995)); t160664->put(NM(57), (less(({ const Value t160667[] = {Value(4.0)}; call(r_72994, undefined, t160667, uint32_t(1)); }), Value(0.3), 0) ? TX(76) : ({ 0.0; undefined; }))); Value{t160664}; })}; invoke(t160662, NM(151), SITE(107973), t160663, uint32_t(3)); }); });
if (less(({ const Value t160668[] = {Value(5.0)}; call(r_72994, undefined, t160668, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t160669 = K_72991; ({ const Value t160670[] = {Value((num(X_72997) - (dir_72995 * 0.7))), get(q2_72992, NM(133), SITE(107974)), ({ Obj* t160671 = object(4); copyInto(t160671, ({ const Value t160672 = K_72991; ({ const Value t160673[] = {add(get(q2_72992, NM(135), SITE(107975)), Value(3.0))}; invoke(t160672, NM(368), SITE(107976), t160673, uint32_t(1)); }); })); t160671->put(NM(136), Value((u_72996 * 6.0))); t160671->put(NM(139), Value(dir_72995)); t160671->put(NM(158), Value(0.62)); Value{t160671}; })}; invoke(t160669, NM(151), SITE(107977), t160670, uint32_t(3)); }); });
}
if (less(get(get(K_72991, NM(145), SITE(107978)), NM(128), SITE(107979)), Value(0.15), 1)) {
{
(void)({ const Value t160674 = P15_73001; ({ const Value t160675[] = {listed({listed({Value((-0.75)), Value(1.95)}), listed({Value((-0.6)), Value(2.5), Value(0.0), Value(2.5)}), listed({Value(0.6), Value(2.5), Value(0.75), Value(1.95)})}), ({ const Value t160676[] = {element(G.FRUIT3_2484, k_73003)}; call(f3_73002, undefined, t160676, uint32_t(1)); })}; invoke(t160674, NM(501), SITE(107980), t160675, uint32_t(2)); }); });
(void)({ const Value t160677 = P15_73001; ({ const Value t160678[] = {listed({listed({listed({Value(0.0), Value(2.5)}), listed({Value(0.0), Value(1.2)})})})}; invoke(t160677, NM(261), SITE(107981), t160678, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// H6 78918
Value f11889(Value X_73388, Value K_73381, Value i_73382) { 
return ({ const Value t161812 = get(K_73381, NM(78), SITE(108653)); ({ const Value t161813[] = {X_73388, get(i_73382, NM(133), SITE(108654))}; invoke(t161812, NM(53), SITE(108655), t161813, uint32_t(2)); }); });
}
Value w11889(const Call& c) { (void)c; const Value K_73381 = c.fn->held_()[0]; const Value i_73382 = c.fn->held_()[1]; return Value(f11889(c[0], K_73381, i_73382)); }
// splitgate 78927
Value w11890(const Call& c) { Globals& G = *now_; (void)c;     Value K_73391 = c[0]; Value i_73392 = c[1]; Value T5_73393 = c[2]; 
Value P15_73394 = ({ const Value t161814[] = {K_73391, T5_73393, Value(1.0), Value(1.0)}; call(G.P0_2502, undefined, t161814, uint32_t(4)); }); const Value t161815 = T5_73393; needObject(t161815); Value r_73395 = get(t161815, NM(152), SITE(108656)); Value st4_73396 = ({ const Value t161816 = T5_73393; ({ const Value t161817[] = {listed({Value(112.0), Value(104.0), Value(98.0)})}; invoke(t161816, NM(255), SITE(108657), t161817, uint32_t(1)); }); }); Value rim4_73397 = ({ const Value t161818 = T5_73393; ({ const Value t161819[] = {listed({Value(176.0), Value(108.0), Value(80.0)})}; invoke(t161818, NM(255), SITE(108658), t161819, uint32_t(1)); }); }); Value black2_73398 = ({ const Value t161820 = T5_73393; ({ const Value t161821[] = {listed({Value(62.0), Value(58.0), Value(56.0)})}; invoke(t161820, NM(255), SITE(108659), t161821, uint32_t(1)); }); }); double n3_73399 = (3.0 + (2.0 * double(i32((num(({ const Value t161822[] = {Value(1.0)}; call(r_73395, undefined, t161822, uint32_t(1)); })) * 2.0)) | i32(0.0))));
(void)({ const Value t161823 = P15_73394; ({ const Value t161824[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.3), st4_73396}; invoke(t161823, NM(107), SITE(108660), t161824, uint32_t(5)); }); });
(void)({ const Value t161825 = P15_73394; ({ const Value t161826[] = {Value((-24.4)), Value(2.2), Value(48.8), Value(0.4), rim4_73397}; invoke(t161825, NM(107), SITE(108661), t161826, uint32_t(5)); }); });
{ double e_73400 = 0.0;
for (; (e_73400 < 8.0); (e_73400 = (e_73400 + 1.0))) {
(void)({ const Value t161828 = P15_73394; ({ const Value t161829[] = {Value(((-23.0) + (e_73400 * 6.3))), Value(2.6), Value(1.0), Value(1.0), st4_73396}; invoke(t161828, NM(107), SITE(108662), t161829, uint32_t(5)); }); });
} }
for (Walk t161830(listed({listed({Value((-13.0)), Value(n3_73399), Value(0.9)}), listed({Value(13.4), Value((n3_73399 + 2.0)), Value(1.0)}), listed({Value(19.6), Value(3.0), Value(0.8)})})); t161830.next();) { const Value t161831 = listOf(t161830.now()); Value a2_73401 = element(t161831, 0.0); Value k_73402 = element(t161831, 1.0); Value h4_73403 = element(t161831, 2.0);
{
(void)({ const Value t161832 = P15_73394; ({ const Value t161833[] = {Value((num(a2_73401) - (1.8 * num(h4_73403)))), Value(2.3), Value((3.6 * num(h4_73403))), Value((2.4 * num(h4_73403))), ({ const Value t161834 = T5_73393; ({ const Value t161835[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t161834, NM(255), SITE(108663), t161835, uint32_t(1)); }); })}; invoke(t161832, NM(107), SITE(108664), t161833, uint32_t(5)); }); });
double y_73404 = (2.3 + (2.4 * num(h4_73403))); double w_73405 = (3.6 * num(h4_73403));
{ double e_73406 = 0.0;
for (; less(Value(e_73406), k_73402, 0); (e_73406 = (e_73406 + 1.0))) {
{
(void)({ const Value t161837 = P15_73394; ({ const Value t161838[] = {listed({listed({Value((num(a2_73401) - w_73405)), Value(y_73404)}), listed({Value((num(a2_73401) - (w_73405 * 0.7))), Value((y_73404 + 0.5)), Value((num(a2_73401) - (w_73405 * 0.4))), Value(({ double t161839 = y_73404; (t161839 + (1.15 * num(h4_73403))); }))}), listed({add(a2_73401, Value((w_73405 * 0.4))), Value(({ double t161840 = y_73404; (t161840 + (1.15 * num(h4_73403))); }))}), listed({add(a2_73401, Value((w_73405 * 0.7))), Value((y_73404 + 0.5)), add(a2_73401, Value(w_73405)), Value(y_73404)})}), black2_73398}; invoke(t161837, NM(501), SITE(108665), t161838, uint32_t(2)); }); });
(void)(y_73404 = ({ double t161841 = y_73404; (t161841 + (1.7 * num(h4_73403))); }));
(void)(w_73405 = (w_73405 * 0.84));
(void)({ const Value t161842 = P15_73394; ({ const Value t161843[] = {Value((num(a2_73401) - (w_73405 * 0.3))), Value(({ double t161844 = y_73404; (t161844 - (0.6 * num(h4_73403))); })), Value((w_73405 * 0.6)), Value((0.65 * num(h4_73403))), ({ const Value t161845 = T5_73393; ({ const Value t161846[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t161845, NM(255), SITE(108666), t161846, uint32_t(1)); }); }), Value(false)}; invoke(t161842, NM(107), SITE(108667), t161843, uint32_t(6)); }); });
}
} }
(void)({ const Value t161847 = P15_73394; ({ const Value t161848[] = {listed({listed({listed({a2_73401, Value((y_73404 - 0.4))}), listed({a2_73401, Value((y_73404 + 0.8))})})}), ({ const Value t161849 = T5_73393; ({ const Value t161850[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t161849, NM(255), SITE(108668), t161850, uint32_t(1)); }); }), Value(1.4)}; invoke(t161847, NM(261), SITE(108669), t161848, uint32_t(3)); }); });
}
}
for (Walk t161851(listed({Value((-1.0)), Value(1.0)})); t161851.next();) { Value d_73407 = t161851.now();
{
Value g_73408 = ({ const Value t161852 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(9.4)}), listed({Value(1.7), Value(9.2)}), listed({Value(2.0), Value(8.0)}), listed({Value(2.7), Value(7.9)}), listed({Value(2.8), Value(6.6)}), listed({Value(3.6), Value(6.4)}), listed({Value(3.7), Value(4.9)}), listed({Value(4.6), Value(4.7)}), listed({Value(4.7), Value(3.0)}), listed({Value(5.6), Value(2.8)}), listed({Value(5.6), Value(0.0)})}); ({ const Value t161853[] = {Value(function(w11891, "", 1, {d_73407}, 2))}; invoke(t161852, NM(16), SITE(108670), t161853, uint32_t(1)); }); });
(void)({ const Value t161854 = P15_73394; ({ const Value t161855[] = {g_73408, st4_73396}; invoke(t161854, NM(260), SITE(108671), t161855, uint32_t(2)); }); });
(void)({ const Value t161856 = P15_73394; ({ const Value t161857[] = {listed({listed({listed({Value((num(d_73407) * 1.1)), Value(7.9)}), listed({Value((num(d_73407) * 2.0)), Value(7.9)})}), listed({listed({Value((num(d_73407) * 1.1)), Value(6.4)}), listed({Value((num(d_73407) * 2.8)), Value(6.4)})}), listed({listed({Value((num(d_73407) * 1.1)), Value(4.7)}), listed({Value((num(d_73407) * 3.7)), Value(4.7)})}), listed({listed({Value((num(d_73407) * 1.1)), Value(2.8)}), listed({Value((num(d_73407) * 4.7)), Value(2.8)})})}), rim4_73397, Value(Jmax(1.0, (0.16 * num(get(T5_73393, NM(250), SITE(108672))))))}; invoke(t161856, NM(261), SITE(108673), t161857, uint32_t(3)); }); });
(void)({ const Value t161858 = P15_73394; ({ const Value t161859[] = {listed({listed({listed({Value((num(d_73407) * 7.6)), Value(0.0)}), listed({Value((num(d_73407) * 7.6)), Value(5.0)})})}), ({ const Value t161860 = T5_73393; ({ const Value t161861[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t161860, NM(255), SITE(108674), t161861, uint32_t(1)); }); }), Value(1.1)}; invoke(t161858, NM(261), SITE(108675), t161859, uint32_t(3)); }); });
(void)({ const Value t161862 = P15_73394; ({ const Value t161863[] = {listed({listed({Value(((num(d_73407) * 7.6) - 1.2)), Value(4.7)}), listed({Value((num(d_73407) * 7.6)), Value(5.7)}), listed({Value(((num(d_73407) * 7.6) + 1.2)), Value(4.7)})}), ({ const Value t161864 = T5_73393; ({ const Value t161865[] = {(less(d_73407, Value(0.0), 0) ? listed({Value(226.0), Value(186.0), Value(70.0)}) : listed({Value(226.0), Value(226.0), Value(216.0)}))}; invoke(t161864, NM(255), SITE(108676), t161865, uint32_t(1)); }); })}; invoke(t161862, NM(260), SITE(108677), t161863, uint32_t(2)); }); });
}
}
(void)({ const Value t161866 = P15_73394; ({ const Value t161867[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.1)), Value(0.8)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.1), Value(0.0)})}), ({ const Value t161868 = T5_73393; ({ const Value t161869[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t161868, NM(255), SITE(108678), t161869, uint32_t(1)); }); })}; invoke(t161866, NM(260), SITE(108679), t161867, uint32_t(2)); }); });
if (less(get(T5_73393, NM(250), SITE(108680)), Value(3.0), 1)) {
{
(void)({ const Value t161870 = K_73391; ({ const Value t161871[] = {Value((num(get(i_73392, NM(77), SITE(108681))) - 1.0)), Value((num(get(i_73392, NM(133), SITE(108682))) - 1.5)), ({ Obj* t161872 = object(4); copyInto(t161872, ({ const Value t161873 = K_73391; ({ const Value t161874[] = {get(i_73392, NM(131), SITE(108683))}; invoke(t161873, NM(368), SITE(108684), t161874, uint32_t(1)); }); })); t161872->put(NM(86), TX(8168)); t161872->put(NM(92), TX(8169)); t161872->put(NM(139), Value(1.0)); Value{t161872}; })}; invoke(t161870, NM(151), SITE(108685), t161871, uint32_t(3)); }); });
(void)({ const Value t161875 = K_73391; ({ const Value t161876[] = {add(get(i_73392, NM(77), SITE(108686)), Value(7.0)), Value((num(get(i_73392, NM(133), SITE(108687))) - 1.5)), ({ Obj* t161877 = object(3); copyInto(t161877, ({ const Value t161878 = K_73391; ({ const Value t161879[] = {add(get(i_73392, NM(131), SITE(108688)), Value(1.0))}; invoke(t161878, NM(368), SITE(108689), t161879, uint32_t(1)); }); })); t161877->put(NM(139), Value((-1.0))); t161877->put(NM(57), TX(665)); Value{t161877}; })}; invoke(t161875, NM(151), SITE(108690), t161876, uint32_t(3)); }); });
}
}
if (less(get(get(K_73391, NM(186), SITE(108691)), NM(218), SITE(108692)), Value(0.01), 1)) {
(void)({ const Value t161880[] = {K_73391, P15_73394, listed({listed({Value((-6.0)), Value(2.8)}), listed({Value(6.0), Value(2.8)})}), G.WARM15_2499, Value(1.0), Value(2.4)}; call(G.lampRow_2482, undefined, t161880, uint32_t(6)); });
}
return undefined;
}
// function 79040
Value w11900(const Call& c) { (void)c;   const Value K_73465 = c.fn->held_()[0]; const Value i_73466 = c.fn->held_()[1];  Value X_73479 = c[0]; 
return ({ const Value t162115 = get(K_73465, NM(78), SITE(108801)); ({ const Value t162116[] = {X_73479, get(i_73466, NM(133), SITE(108802))}; invoke(t162115, NM(53), SITE(108803), t162116, uint32_t(2)); }); });
}
// greattemple 79078
Value w11904(const Call& c) { Globals& G = *now_; (void)c;     Value K_73512 = c[0]; Value i_73513 = c[1]; Value T5_73514 = c[2]; 
const Value t162199 = T5_73514; needObject(t162199); Value r_73515 = get(t162199, NM(152), SITE(108861)); Value P15_73516 = ({ const Value t162200[] = {K_73512, T5_73514}; call(G.P0_2502, undefined, t162200, uint32_t(2)); }); const Value t162201 = K_73512; needObject(t162201); Value L3_73517 = get(t162201, NM(186), SITE(108862)); Value w_73518 = ({ const Value t162202 = T5_73514; ({ const Value t162203[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t162202, NM(255), SITE(108863), t162203, uint32_t(1)); }); }); Value g_73519 = ({ const Value t162204 = T5_73514; ({ const Value t162205[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t162204, NM(255), SITE(108864), t162205, uint32_t(1)); }); }); Value dk_73520 = ({ const Value t162206[] = {K_73512, Value(0.5)}; call(G.shade5_2503, undefined, t162206, uint32_t(2)); }); double H6_73521 = (44.0 + (10.0 * num(({ const Value t162207[] = {Value(1.0)}; call(r_73515, undefined, t162207, uint32_t(1)); })))); double u_73522 = (H6_73521 / 52.0);
(void)({ const Value t162208 = P15_73516; ({ const Value t162209[] = {Value(((-46.0) * u_73522)), Value(0.0), Value((92.0 * u_73522)), Value(3.0), ({ const Value t162210 = T5_73514; ({ const Value t162211[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t162210, NM(255), SITE(108865), t162211, uint32_t(1)); }); })}; invoke(t162208, NM(107), SITE(108866), t162209, uint32_t(5)); }); });
{ double e_73524 = 0.0;
for (; (e_73524 < 12.0); (e_73524 = (e_73524 + 1.0))) {
(void)({ const Value t162213 = P15_73516; ({ const Value t162214[] = {Value((((-45.0) + (e_73524 * 8.2)) * u_73522)), Value(3.0), Value(1.0), Value(1.4), ({ const Value t162215 = T5_73514; ({ const Value t162216[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t162215, NM(255), SITE(108867), t162216, uint32_t(1)); }); }), Value(false)}; invoke(t162213, NM(107), SITE(108868), t162214, uint32_t(6)); }); });
} }
Value st4_73523 = listed({listed({Value(31.0), Value(0.0), Value(12.0)}), listed({Value(27.0), Value(12.0), Value(4.0)}), listed({Value(23.0), Value(16.0), Value(3.4)}), listed({Value(18.0), Value(19.4), Value(3.2)}), listed({Value(13.4), Value(22.6), Value(3.0)})});
for (Walk t162217(st4_73523); t162217.next();) { const Value t162218 = listOf(t162217.now()); Value a2_73525 = element(t162218, 0.0); Value y_73526 = element(t162218, 1.0); Value h4_73527 = element(t162218, 2.0);
{
(void)({ const Value t162219 = P15_73516; ({ const Value t162220[] = {Value(((-num(a2_73525)) * u_73522)), Value((num(y_73526) * u_73522)), Value(((2.0 * num(a2_73525)) * u_73522)), Value((num(h4_73527) * u_73522)), w_73518}; invoke(t162219, NM(107), SITE(108869), t162220, uint32_t(5)); }); });
(void)({ const Value t162221 = P15_73516; ({ const Value t162222[] = {listed({listed({listed({Value(((-num(a2_73525)) * u_73522)), Value((num(add(y_73526, h4_73527)) * u_73522))}), listed({Value((num(a2_73525) * u_73522)), Value((num(add(y_73526, h4_73527)) * u_73522))})})}), g_73519, Value(Jmax(1.0, (0.3 * num(get(T5_73514, NM(250), SITE(108870))))))}; invoke(t162221, NM(261), SITE(108871), t162222, uint32_t(3)); }); });
for (Walk t162223(listed({Value((-1.0)), Value(1.0)})); t162223.next();) { Value d_73528 = t162223.now();
(void)({ const Value t162224 = P15_73516; ({ const Value t162225[] = {listed({listed({Value(((num(d_73528) * num(a2_73525)) * u_73522)), Value((num(add(y_73526, h4_73527)) * u_73522))}), listed({Value(((num(d_73528) * (num(a2_73525) - 1.1)) * u_73522)), Value((num(add(add(y_73526, h4_73527), Value(3.4))) * u_73522))}), listed({Value(((num(d_73528) * (num(a2_73525) - 2.2)) * u_73522)), Value((num(add(y_73526, h4_73527)) * u_73522))})}), w_73518}; invoke(t162224, NM(260), SITE(108872), t162225, uint32_t(2)); }); });
}
}
}
for (Walk t162226(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t162226.next();) { Value a2_73529 = t162226.now();
{
(void)({ const Value t162227 = P15_73516; ({ const Value t162228[] = {listed({listed({Value(((num(a2_73529) - 5.0) * u_73522)), Value(0.0)}), listed({Value(((num(a2_73529) - 5.0) * u_73522)), Value((8.0 * u_73522))}), listed({Value((num(a2_73529) * u_73522)), Value(((truthy(a2_73529) ? 13.0 : 16.0) * u_73522))}), listed({Value((num(add(a2_73529, Value(5.0))) * u_73522)), Value((8.0 * u_73522))}), listed({Value((num(add(a2_73529, Value(5.0))) * u_73522)), Value(0.0)})}), w_73518}; invoke(t162227, NM(260), SITE(108873), t162228, uint32_t(2)); }); });
(void)({ const Value t162229 = P15_73516; ({ const Value t162230[] = {listed({listed({Value(((num(a2_73529) - 1.8) * u_73522)), Value(0.0)}), listed({Value(((num(a2_73529) - 1.8) * u_73522)), Value((4.4 * u_73522))}), listed({Value(((num(a2_73529) - 1.6) * u_73522)), Value((6.6 * u_73522)), Value((num(a2_73529) * u_73522)), Value((6.8 * u_73522))}), listed({Value((num(add(a2_73529, Value(1.6))) * u_73522)), Value((6.6 * u_73522)), Value((num(add(a2_73529, Value(1.8))) * u_73522)), Value((4.4 * u_73522))}), listed({Value((num(add(a2_73529, Value(1.8))) * u_73522)), Value(0.0)})}), dk_73520}; invoke(t162229, NM(501), SITE(108874), t162230, uint32_t(2)); }); });
}
}
(void)({ const Value t162231 = P15_73516; ({ const Value t162232[] = {listed({listed({Value(((-9.0) * u_73522)), Value((25.6 * u_73522))}), listed({Value(((-9.0) * u_73522)), Value((36.0 * u_73522)), Value(((-3.0) * u_73522)), Value((42.0 * u_73522))}), listed({Value(((-0.7) * u_73522)), Value((47.0 * u_73522))}), listed({Value(0.0), Value(H6_73521)}), listed({Value((0.7 * u_73522)), Value((47.0 * u_73522))}), listed({Value((3.0 * u_73522)), Value((42.0 * u_73522))}), listed({Value((9.0 * u_73522)), Value((36.0 * u_73522)), Value((9.0 * u_73522)), Value((25.6 * u_73522))})}), g_73519}; invoke(t162231, NM(501), SITE(108875), t162232, uint32_t(2)); }); });
(void)({ const Value t162233 = P15_73516; ({ const Value t162234[] = {({ const Value t162235 = listed({Value(28.0), Value(31.0), Value(34.0), Value(37.0), Value(40.0)}); ({ const Value t162236[] = {Value(function(w11905, "", 1, {Value(u_73522)}, 2))}; invoke(t162235, NM(16), SITE(108876), t162236, uint32_t(1)); }); }), ({ const Value t162237[] = {K_73512, Value(0.22)}; call(G.shade5_2503, undefined, t162237, uint32_t(2)); }), Value(0.8)}; invoke(t162233, NM(261), SITE(108877), t162234, uint32_t(3)); }); });
if (less(get(L3_73517, NM(218), SITE(108878)), Value(0.01), 1)) {
{
(void)({ const Value t162238[] = {K_73512, ({ const Value t162239 = P15_73516; ({ const Value t162240[] = {Value(0.0)}; invoke(t162239, NM(108), SITE(108879), t162240, uint32_t(1)); }); }), ({ const Value t162241 = P15_73516; ({ const Value t162242[] = {Value((24.0 * u_73522))}; invoke(t162241, NM(256), SITE(108880), t162242, uint32_t(1)); }); }), Value(((46.0 * u_73522) * num(get(T5_73514, NM(250), SITE(108881))))), listed({Value(255.0), Value(208.0), Value(124.0)}), Value((0.5 * num(get(L3_73517, NM(218), SITE(108882)))))}; call(G.glow3_2428, undefined, t162238, uint32_t(6)); });
(void)({ Value t162246 = get(K_73512, NM(154), SITE(108885)); ({ const Value t162245 = ({ const Value t162243 = K_73512; ({ const Value t162244[] = {listed({Value(255.0), Value(214.0), Value(132.0)}), Value((0.2 * num(get(L3_73517, NM(218), SITE(108883)))))}; invoke(t162243, NM(248), SITE(108884), t162244, uint32_t(2)); }); }); set(t162246, NM(25), t162245, SITE(108886)); t162245; }); });
(void)({ const Value t162247 = get(K_73512, NM(154), SITE(108887)); ({ const Value t162248[] = {({ const Value t162249 = P15_73516; ({ const Value t162250[] = {Value(((-30.0) * u_73522))}; invoke(t162249, NM(108), SITE(108888), t162250, uint32_t(1)); }); }), ({ const Value t162251 = P15_73516; ({ const Value t162252[] = {Value((12.0 * u_73522))}; invoke(t162251, NM(256), SITE(108889), t162252, uint32_t(1)); }); }), Value(((60.0 * u_73522) * num(get(T5_73514, NM(250), SITE(108890))))), Value(((12.0 * u_73522) * num(get(T5_73514, NM(250), SITE(108891)))))}; invoke(t162247, NM(44), SITE(108892), t162248, uint32_t(4)); }); });
}
}
if (less(get(L3_73517, NM(277), SITE(108893)), Value(0.2), 1)) {
{
double d_73532 = (num(({ const Value t162253[] = {K_73512}; call(G.sunSide2_2431, undefined, t162253, uint32_t(1)); })) * u_73522);
(void)({ const Value t162254 = P15_73516; ({ const Value t162255[] = {listed({listed({Value((7.6 * d_73532)), Value((27.0 * u_73522))}), listed({Value((7.4 * d_73532)), Value((35.0 * u_73522)), Value((2.6 * d_73532)), Value((41.0 * u_73522))}), listed({Value((4.4 * d_73532)), Value((34.0 * u_73522)), Value((4.4 * d_73532)), Value((27.0 * u_73522))})}), ({ const Value t162256 = K_73512; ({ const Value t162257[] = {listed({Value(255.0), Value(244.0), Value(200.0)}), Value((0.26 * num(get(L3_73517, NM(277), SITE(108894)))))}; invoke(t162256, NM(248), SITE(108895), t162257, uint32_t(2)); }); }), Value(false)}; invoke(t162254, NM(501), SITE(108896), t162255, uint32_t(3)); }); });
}
}
return undefined;
}
// lakes 79825
Value w11974(const Call& c) { (void)c;     Value sd_74057 = c[0]; Value X_74058 = c[1]; 
double G17_74059 = 8600.0; double i_74060 = std::floor((num(X_74058) / G17_74059));
return ({ const Value t163675 = ({ const Value t163673 = listed({Value((i_74060 - 1.0)), Value(i_74060), Value((i_74060 + 1.0))}); ({ const Value t163674[] = {Value(function(w11975, "", 1, {sd_74057}, 2))}; invoke(t163673, NM(52), SITE(109791), t163674, uint32_t(1)); }); }); ({ const Value t163676[] = {Value(function(w11976, "", 1, {sd_74057, Value(G17_74059)}, 2))}; invoke(t163675, NM(16), SITE(109792), t163676, uint32_t(1)); }); });
}
// pace2 80987
Value w12055(const Call& c) { Globals& G = *now_; (void)c;     Value K_74629 = c[0]; Value T5_74630 = c[1]; Value v_74631 = c[2]; Value far7_74632 = c[3]; Value t165446 = c[4]; if (t165446.undef()) t165446 = Value(3.0); Value n3_74633 = t165446; 
double u_74634 = (({ double t165453 = ({ double t165452 = ({ double t165451 = ({ double t165450 = (num(get(K_74629, NM(148), SITE(110791))) * num(v_74631)); (t165450 + ({ double t165449 = (num(far7_74632) * 2.0); (t165449 * num(({ const Value t165447 = T5_74630; ({ const Value t165448[] = {n3_74633}; invoke(t165447, NM(152), SITE(110792), t165448, uint32_t(1)); }); }))); })); }); Jmod(t165451, (num(far7_74632) * 2.0)); }); (t165452 + (num(far7_74632) * 2.0)); }); Jmod(t165453, (num(far7_74632) * 2.0)); }) - num(far7_74632));
return listed({Value(u_74634), ({ const Value t165454[] = {Value(std::fabs(u_74634)), far7_74632, Value((num(far7_74632) * 0.85))}; call(G.ease_227, undefined, t165454, uint32_t(3)); })});
}
// hot2 81246
Value w12092(const Call& c) { (void)c;     Value e_74847 = c[0]; 
return Value(((less(get(e_74847, NM(218), SITE(111158)), Value(0.3), 0) && less(get(e_74847, NM(338), SITE(111159)), Value(22.0), 1)) && less(get(get(e_74847, NM(145), SITE(111160)), NM(508), SITE(111161)), Value(0.2), 0)));
}
// species 81713
Value w12125(const Call& c) { (void)c;     Value r_74968 = c[0]; 
return (less(r_74968, Value(0.3), 0) ? listed({TX(2028), Value(6.0), Value(10.0)}) : (less(r_74968, Value(0.56), 0) ? listed({TX(8207), Value(2.6), Value(4.6)}) : (less(r_74968, Value(0.74), 0) ? listed({TX(8075), Value(9.0), Value(16.0)}) : (less(r_74968, Value(0.9), 0) ? listed({TX(2027), Value(6.0), Value(10.0)}) : listed({TX(92), Value(1.0), Value(2.2)})))));
}
// function 84600
Value w12331(const Call& c) { (void)c;   const double H6_75643 = num(c.fn->held_()[0]);  Value x_75659 = c[0]; 
return listed({listed({x_75659, Value((H6_75643 + 0.4))}), listed({x_75659, Value((H6_75643 + 1.4))})});
}
// chickees 84940
Value w12358(const Call& c) { Globals& G = *now_; (void)c;     Value K_75911 = c[0]; Value i_75912 = c[1]; Value T5_75913 = c[2]; 
const Value t168447 = T5_75913; needObject(t168447); Value r_75914 = get(t168447, NM(152), SITE(112493)); Value P15_75915 = ({ const Value t168448[] = {K_75911, i_75912, T5_75913}; call(G.begin_2671, undefined, t168448, uint32_t(3)); }); Value straw2_75916 = ({ const Value t168449 = T5_75913; ({ const Value t168450[] = {listed({Value(158.0), Value(138.0), Value(100.0)})}; invoke(t168449, NM(255), SITE(112494), t168450, uint32_t(1)); }); }); Value dk_75917 = ({ const Value t168451 = T5_75913; ({ const Value t168452[] = {listed({Value(128.0), Value(110.0), Value(80.0)})}; invoke(t168451, NM(255), SITE(112495), t168452, uint32_t(1)); }); }); Value wood4_75918 = ({ const Value t168453 = T5_75913; ({ const Value t168454[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t168453, NM(255), SITE(112496), t168454, uint32_t(1)); }); });
for (Walk t168455(listed({listed({Value((-13.0)), Value(8.0), Value(1.0)}), listed({Value((-1.6)), Value(10.0), Value(1.15)}), listed({Value(11.0), Value(7.0), Value(0.9)})})); t168455.next();) { const Value t168456 = listOf(t168455.now()); Value a2_75919 = element(t168456, 0.0); Value w_75920 = element(t168456, 1.0); Value h4_75921 = element(t168456, 2.0);
{
(void)({ const Value t168457 = P15_75915; ({ const Value t168458[] = {listed({listed({listed({Value((num(a2_75919) - (num(w_75920) * 0.4))), Value(0.0)}), listed({Value((num(a2_75919) - (num(w_75920) * 0.4))), Value(3.0)})}), listed({listed({add(a2_75919, Value((num(w_75920) * 0.4))), Value(0.0)}), listed({add(a2_75919, Value((num(w_75920) * 0.4))), Value(3.0)})}), listed({listed({Value((num(a2_75919) - (num(w_75920) * 0.12))), Value(0.0)}), listed({Value((num(a2_75919) - (num(w_75920) * 0.12))), Value(3.0)})}), listed({listed({add(a2_75919, Value((num(w_75920) * 0.16))), Value(0.0)}), listed({add(a2_75919, Value((num(w_75920) * 0.16))), Value(3.0)})})}), wood4_75918, Value(Jmax(1.2, (0.2 * num(get(P15_75915, NM(250), SITE(112497))))))}; invoke(t168457, NM(261), SITE(112498), t168458, uint32_t(3)); }); });
(void)({ const Value t168459 = P15_75915; ({ const Value t168460[] = {Value((num(a2_75919) - (num(w_75920) * 0.42))), Value(0.7), Value((num(w_75920) * 0.84)), Value(0.2), wood4_75918}; invoke(t168459, NM(107), SITE(112499), t168460, uint32_t(5)); }); });
(void)({ const Value t168461 = P15_75915; ({ const Value t168462[] = {listed({listed({Value((num(a2_75919) - (num(w_75920) * 0.62))), Value((2.4 * num(h4_75921)))}), listed({Value((num(a2_75919) - (num(w_75920) * 0.3))), Value((4.6 * num(h4_75921)))}), listed({Value((num(a2_75919) - (num(w_75920) * 0.12))), Value((5.7 * num(h4_75921)))}), listed({add(a2_75919, Value((num(w_75920) * 0.12))), Value((5.7 * num(h4_75921)))}), listed({add(a2_75919, Value((num(w_75920) * 0.3))), Value((4.6 * num(h4_75921)))}), listed({add(a2_75919, Value((num(w_75920) * 0.62))), Value((2.4 * num(h4_75921)))})}), straw2_75916}; invoke(t168461, NM(260), SITE(112500), t168462, uint32_t(2)); }); });
if (less(get(P15_75915, NM(250), SITE(112501)), Value(2.0), 1)) {
(void)({ const Value t168463 = P15_75915; ({ const Value t168464[] = {({ const Value t168467 = ({ const Value t168465 = listed({Value(0.2), Value(0.45), Value(0.7)}); ({ const Value t168466[] = {Value(function(w12359, "", 1, {a2_75919, w_75920, h4_75921}, 2))}; invoke(t168465, NM(16), SITE(112502), t168466, uint32_t(1)); }); }); ({ const Value t168468[] = {({ const Value t168469 = global(NM(169), SITE(112503)); ({ const Value t168470[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12360, "", 2, {a2_75919, w_75920, h4_75921}, 2))}; invoke(t168469, NM(125), SITE(112504), t168470, uint32_t(2)); }); })}; invoke(t168467, NM(402), SITE(112505), t168468, uint32_t(1)); }); }), dk_75917, Value(0.7)}; invoke(t168463, NM(261), SITE(112506), t168464, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t168471[] = {Value(1.0)}; call(r_75914, undefined, t168471, uint32_t(1)); }), Value(0.75), 0)) {
{
(void)({ const Value t168472 = K_75911; ({ const Value t168473[] = {Value((num(get(i_75912, NM(77), SITE(112507))) - 2.0)), Value((num(get(i_75912, NM(133), SITE(112508))) - 1.0)), ({ Obj* t168474 = object(2); copyInto(t168474, ({ const Value t168475 = K_75911; ({ const Value t168476[] = {get(i_75912, NM(131), SITE(112509))}; invoke(t168475, NM(368), SITE(112510), t168476, uint32_t(1)); }); })); t168474->put(NM(138), TX(921)); Value{t168474}; })}; invoke(t168472, NM(151), SITE(112511), t168473, uint32_t(3)); }); });
(void)({ const Value t168477 = K_75911; ({ const Value t168478[] = {add(get(i_75912, NM(77), SITE(112512)), Value(5.0)), Value((num(get(i_75912, NM(133), SITE(112513))) - 1.0)), ({ Obj* t168479 = object(2); copyInto(t168479, ({ const Value t168480 = K_75911; ({ const Value t168481[] = {add(get(i_75912, NM(131), SITE(112514)), Value(1.0))}; invoke(t168480, NM(368), SITE(112515), t168481, uint32_t(1)); }); })); t168479->put(NM(138), TX(666)); Value{t168479}; })}; invoke(t168477, NM(151), SITE(112516), t168478, uint32_t(3)); }); });
}
}
{ double e_75925 = 0.0;
for (; (e_75925 < 3.0); (e_75925 = (e_75925 + 1.0))) {
{
Value u_75926 = ({ Value t168483 = get(K_75911, NM(148), SITE(112517)); f60(t168483, 0.1, e_75925, Value(3.0), undefined); });
(void)({ Value t168491 = get(K_75911, NM(154), SITE(112518)); Value t168492 = ({ const Value t168484 = P15_75915; ({ const Value t168485[] = {Value((4.6 + (num(u_75926) * 3.0)))}; invoke(t168484, NM(108), SITE(112519), t168485, uint32_t(1)); }); }); Value t168493 = ({ const Value t168486 = P15_75915; ({ const Value t168487[] = {Value((0.8 + (num(u_75926) * 5.0)))}; invoke(t168486, NM(256), SITE(112520), t168487, uint32_t(1)); }); }); double t168494 = ({ double t168488 = (0.25 + (0.8 * num(u_75926))); (t168488 * num(get(P15_75915, NM(250), SITE(112521)))); }); Value t168495 = ({ const Value t168489 = K_75911; ({ const Value t168490[] = {get(get(K_75911, NM(186), SITE(112522)), NM(289), SITE(112523)), G.WHITE16_2660, Value(0.25)}; invoke(t168489, NM(249), SITE(112524), t168490, uint32_t(3)); }); }); double t168496 = (0.4 * (1.0 - num(u_75926))); f68(t168491, t168492, t168493, t168494, t168495, Value(t168496), Value(e_75925)); });
}
} }
if (less(get(get(K_75911, NM(186), SITE(112525)), NM(218), SITE(112526)), Value(0.02), 1)) {
(void)({ const Value t168497[] = {K_75911, ({ const Value t168498 = P15_75915; ({ const Value t168499[] = {Value(4.6)}; invoke(t168498, NM(108), SITE(112527), t168499, uint32_t(1)); }); }), ({ const Value t168500 = P15_75915; ({ const Value t168501[] = {Value(0.4)}; invoke(t168500, NM(256), SITE(112528), t168501, uint32_t(1)); }); }), Value((4.6 * num(get(P15_75915, NM(250), SITE(112529))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.6 * num(get(get(K_75911, NM(186), SITE(112530)), NM(218), SITE(112531)))))}; call(G.glow3_2428, undefined, t168497, uint32_t(6)); });
}
(void)({ const Value t168502[] = {K_75911, P15_75915, Value(19.0), Value(6.0), wood4_75918, made(SHAPE(515), {Value(0.5)})}; call(G.boat2_2658, undefined, t168502, uint32_t(6)); });
return undefined;
}
// function 85298
Value w12387(const Call& c) { (void)c;   const Value K_76138 = c.fn->held_()[0]; const Value i_76139 = c.fn->held_()[1];  Value X_76154 = c[0]; 
return ({ const Value t169373 = get(K_76138, NM(78), SITE(113034)); ({ const Value t169374[] = {X_76154, Value((num(get(i_76139, NM(133), SITE(113035))) - 3.0))}; invoke(t169373, NM(53), SITE(113036), t169374, uint32_t(2)); }); });
}
// turtlenest 85482
Value w12401(const Call& c) { Globals& G = *now_; (void)c;     Value K_76272 = c[0]; Value q2_76273 = c[1]; Value T5_76274 = c[2]; 
Value P15_76275 = ({ const Value t169674[] = {K_76272, T5_76274}; call(G.small6_2672, undefined, t169674, uint32_t(2)); });
for (Walk t169675(listed({Value((-1.2)), Value(1.2), Value(0.0)})); t169675.next();) { Value a2_76276 = t169675.now();
(void)({ const Value t169676 = P15_76275; ({ const Value t169677[] = {listed({listed({listed({a2_76276, Value(0.0)}), listed({a2_76276, Value(1.1)})})}), ({ const Value t169678 = T5_76274; ({ const Value t169679[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; invoke(t169678, NM(176), SITE(113225), t169679, uint32_t(1)); }); }), Value(1.4)}; invoke(t169676, NM(261), SITE(113226), t169677, uint32_t(3)); }); });
}
(void)({ const Value t169680 = P15_76275; ({ const Value t169681[] = {listed({listed({listed({Value((-1.2)), Value(0.8)}), listed({Value(0.0), Value(0.8)}), listed({Value(1.2), Value(0.8)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), ({ const Value t169682 = T5_76274; ({ const Value t169683[] = {listed({Value(226.0), Value(140.0), Value(70.0)})}; invoke(t169682, NM(176), SITE(113227), t169683, uint32_t(1)); }); }), Value(1.2)}; invoke(t169680, NM(261), SITE(113228), t169681, uint32_t(3)); }); });
(void)({ const Value t169684 = P15_76275; ({ const Value t169685[] = {Value((-0.4)), Value(0.7), Value(0.8), Value(0.6), ({ const Value t169686 = T5_76274; ({ const Value t169687[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t169686, NM(176), SITE(113229), t169687, uint32_t(1)); }); })}; invoke(t169684, NM(107), SITE(113230), t169685, uint32_t(5)); }); });
(void)({ const Value t169688 = P15_76275; ({ const Value t169689[] = {Value(0.0), Value(1.0), Value(0.15), ({ const Value t169690 = T5_76274; ({ const Value t169691[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t169690, NM(176), SITE(113231), t169691, uint32_t(1)); }); }), Value(false)}; invoke(t169688, NM(246), SITE(113232), t169689, uint32_t(5)); }); });
(void)({ const Value t169692 = P15_76275; ({ const Value t169693[] = {Value(0.19), Value(1.03), Value(0.06), ({ const Value t169694 = T5_76274; ({ const Value t169695[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t169694, NM(176), SITE(113233), t169695, uint32_t(1)); }); }), Value(false)}; invoke(t169692, NM(246), SITE(113234), t169693, uint32_t(5)); }); });
(void)({ const Value t169696 = P15_76275; ({ const Value t169697[] = {listed({listed({listed({Value((-0.2)), Value(1.16)}), listed({Value(0.2), Value(0.86)})}), listed({listed({Value((-0.18)), Value(0.86)}), listed({Value(0.12), Value(1.18)})})}), ({ const Value t169698 = T5_76274; ({ const Value t169699[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t169698, NM(176), SITE(113235), t169699, uint32_t(1)); }); }), Value(1.2)}; invoke(t169696, NM(261), SITE(113236), t169697, uint32_t(3)); }); });
return undefined;
}
// cathedral 87327
Value w12535(const Call& c) { Globals& G = *now_; (void)c;     Value K_77103 = c[0]; Value i_77104 = c[1]; Value T5_77105 = c[2]; 
Value P15_77106 = ({ const Value t172019[] = {K_77103, i_77104, T5_77105}; call(G.PT3_2736, undefined, t172019, uint32_t(3)); }); Value mat5_77107 = ({ const Value t172020[] = {K_77103}; call(G.near6_2424, undefined, t172020, uint32_t(1)); }); Value wall5_77108 = ({ const Value t172021[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(mat5_77107, undefined, t172021, uint32_t(1)); }); Value dk_77109 = ({ const Value t172022[] = {listed({Value(84.0), Value(76.0), Value(68.0)})}; call(mat5_77107, undefined, t172022, uint32_t(1)); }); Value tile_77110 = ({ const Value t172023[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_77107, undefined, t172023, uint32_t(1)); });
(void)({ const Value t172024 = P15_77106; ({ const Value t172025[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(9.6), wall5_77108}; invoke(t172024, NM(107), SITE(114685), t172025, uint32_t(5)); }); });
(void)({ const Value t172026 = P15_77106; ({ const Value t172027[] = {listed({listed({Value((-9.0)), Value(9.6)}), listed({Value((-7.4)), Value(11.0)}), listed({Value((-6.0)), Value(11.0)}), listed({Value((-5.4)), Value(13.6)}), listed({Value((-3.4)), Value(13.8)}), listed({Value((-2.6)), Value(16.2)}), listed({Value(2.6), Value(16.2)}), listed({Value(3.4), Value(13.8)}), listed({Value(5.4), Value(13.6)}), listed({Value(6.0), Value(11.0)}), listed({Value(7.4), Value(11.0)}), listed({Value(9.0), Value(9.6)})}), wall5_77108}; invoke(t172026, NM(260), SITE(114686), t172027, uint32_t(2)); }); });
for (Walk t172028(listed({listed({Value((-3.6)), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(10.6), Value(0.75)}), listed({Value(3.6), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(13.2), Value(0.8)})})); t172028.next();) { const Value t172029 = listOf(t172028.now()); Value x_77111 = element(t172029, 0.0); Value y_77112 = element(t172029, 1.0); Value r_77113 = element(t172029, 2.0);
{
(void)({ const Value t172030 = P15_77106; ({ const Value t172031[] = {listed({listed({Value((num(x_77111) - num(r_77113))), y_77112}), listed({Value((num(x_77111) - num(r_77113))), add(y_77112, Value(1.2))}), listed({x_77111, add(y_77112, Value(2.3)), add(x_77111, r_77113), add(y_77112, Value(1.2))}), listed({add(x_77111, r_77113), y_77112})}), dk_77109}; invoke(t172030, NM(501), SITE(114687), t172031, uint32_t(2)); }); });
(void)({ const Value t172032 = P15_77106; ({ const Value t172033[] = {listed({listed({Value((num(x_77111) - 0.45)), add(y_77112, Value(0.3))}), listed({Value((num(x_77111) - 0.3)), add(y_77112, Value(1.2)), x_77111, add(y_77112, Value(1.3))}), listed({add(x_77111, Value(0.3)), add(y_77112, Value(1.2)), add(x_77111, Value(0.45)), add(y_77112, Value(0.3))})}), ({ const Value t172034[] = {listed({Value(176.0), Value(142.0), Value(84.0)})}; call(mat5_77107, undefined, t172034, uint32_t(1)); })}; invoke(t172032, NM(501), SITE(114688), t172033, uint32_t(2)); }); });
}
}
(void)({ const Value t172035 = P15_77106; ({ const Value t172036[] = {listed({listed({listed({Value(0.0), Value(16.2)}), listed({Value(0.0), Value(18.4)})}), listed({listed({Value((-0.7)), Value(17.6)}), listed({Value(0.7), Value(17.6)})})}), ({ const Value t172037[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(mat5_77107, undefined, t172037, uint32_t(1)); }), Value(1.6)}; invoke(t172035, NM(261), SITE(114689), t172036, uint32_t(3)); }); });
(void)({ const Value t172038 = P15_77106; ({ const Value t172039[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(6.4), ({ const Value t172040[] = {listed({Value(222.0), Value(208.0), Value(180.0)})}; call(mat5_77107, undefined, t172040, uint32_t(1)); })}; invoke(t172038, NM(107), SITE(114690), t172039, uint32_t(5)); }); });
(void)({ const Value t172041 = P15_77106; ({ const Value t172042[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(3.6)}), listed({Value(0.0), Value(5.4), Value(1.5), Value(3.6)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t172043[] = {listed({Value(104.0), Value(66.0), Value(50.0)})}; call(mat5_77107, undefined, t172043, uint32_t(1)); })}; invoke(t172041, NM(501), SITE(114691), t172042, uint32_t(2)); }); });
(void)({ const Value t172044 = P15_77106; ({ const Value t172045[] = {Value(0.0), Value(7.8), Value(0.8), ({ const Value t172046[] = {K_77103, Value(0.4), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane3_2426, undefined, t172046, uint32_t(3)); })}; invoke(t172044, NM(246), SITE(114692), t172045, uint32_t(4)); }); });
(void)({ const Value t172047 = P15_77106; ({ const Value t172048[] = {Value(9.0), Value(0.0), Value(13.0), Value(7.4), wall5_77108}; invoke(t172047, NM(107), SITE(114693), t172048, uint32_t(5)); }); });
(void)({ const Value t172049 = P15_77106; ({ const Value t172050[] = {listed({listed({Value(8.6), Value(7.2)}), listed({Value(10.0), Value(9.6)}), listed({Value(21.0), Value(9.6)}), listed({Value(22.6), Value(7.2)})}), tile_77110}; invoke(t172049, NM(260), SITE(114694), t172050, uint32_t(2)); }); });
for (Walk t172051(listed({Value(11.4), Value(15.0), Value(18.6)})); t172051.next();) { Value x_77114 = t172051.now();
(void)({ const Value t172052 = P15_77106; ({ const Value t172053[] = {listed({listed({Value((num(x_77114) - 0.8)), Value(2.0)}), listed({Value((num(x_77114) - 0.8)), Value(4.6)}), listed({x_77114, Value(6.0), add(x_77114, Value(0.8)), Value(4.6)}), listed({add(x_77114, Value(0.8)), Value(2.0)})}), ({ const Value t172054[] = {K_77103, Value((num(x_77114) * 0.05)), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane3_2426, undefined, t172054, uint32_t(3)); })}; invoke(t172052, NM(501), SITE(114695), t172053, uint32_t(2)); }); });
}
(void)({ const Value t172055[] = {K_77103, P15_77106, listed({listed({Value((-3.8)), Value(4.0)}), listed({Value(3.8), Value(4.0)})}), G.WARM18_2728, Value(1.0), Value(3.0)}; call(G.lampRow_2482, undefined, t172055, uint32_t(6)); });
if (less(get(get(K_77103, NM(186), SITE(114696)), NM(218), SITE(114697)), Value(0.01), 1)) {
(void)({ const Value t172056[] = {K_77103, ({ const Value t172057 = P15_77106; ({ const Value t172058[] = {Value(0.0)}; invoke(t172057, NM(108), SITE(114698), t172058, uint32_t(1)); }); }), ({ const Value t172059 = P15_77106; ({ const Value t172060[] = {Value(8.0)}; invoke(t172059, NM(256), SITE(114699), t172060, uint32_t(1)); }); }), Value((13.0 * num(get(P15_77106, NM(250), SITE(114700))))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.26 * num(get(get(K_77103, NM(186), SITE(114701)), NM(218), SITE(114702)))))}; call(G.glow3_2428, undefined, t172056, uint32_t(6)); });
}
(void)({ Value t172062 = get(i_77104, NM(131), SITE(114703)); f3015(K_77103, P15_77106, Value((-13.0)), Value(9.0), t172062, ({ const Value t172061[] = {G.LEAF2_2731}; call(mat5_77107, undefined, t172061, uint32_t(1)); }), TX(2101)); });
return undefined;
}
// function 88069
Value w12611(const Call& c) { (void)c;     Value x_77647 = c[0]; 
return listed({listed({x_77647, Value((-0.5))}), listed({x_77647, Value(2.2)})});
}
// function 88307
Value w12637(const Call& c) { (void)c;     Value __77829 = c[0]; Value e_77830 = c[1]; 
return listed({Value(((-2.2) + (num(e_77830) * 0.2))), Value((truthy(double(i32(num(e_77830)) & i32(1.0))) ? 2.26 : 2.42))});
}
// ok 88765
Value w12685(const Call& c) { Globals& G = *now_; (void)c;     Value e_78049 = c[0]; 
return ({ const Value t174954 = ({ const Value t174953[] = {e_78049}; call(G.day14_2806, undefined, t174953, uint32_t(1)); }); !truthy(t174954) ? t174954 : Value(less(get(get(e_78049, NM(145), SITE(116274)), NM(128), SITE(116275)), Value(0.15), 0)); });
}
// ends3 89796
Value w12761(const Call& c) { (void)c;     Value q2_78202 = c[0]; 
return (less(get(q2_78202, NM(109), SITE(116403)), Value(0.0), 1) ? listed({Value(0.0), Value(1.0)}) : (less(get(q2_78202, NM(109), SITE(116402)), Value(0.0), 0) ? listed({Value(1.0), Value(0.0)}) : listed({Value(1.0), Value(1.0)})));
}
// domeAt 90088
Value w12781(const Call& c) { Globals& G = *now_; (void)c;     Value w_78269 = c[0]; Value s2_78270 = c[1]; 
Value d_78271 = get(({ const Value t175216[] = {w_78269, s2_78270}; call(G.chapter_2856, undefined, t175216, uint32_t(2)); }), NM(870), SITE(116510));
return (truthy(({ const Value t175218 = ({ const Value t175217 = d_78271; !truthy(t175217) ? t175217 : Value(less(s2_78270, get(d_78271, NM(77), SITE(116511)), 3)); }); !truthy(t175218) ? t175218 : Value(less(s2_78270, get(d_78271, NM(75), SITE(116512)), 2)); })) ? d_78271 : null);
}
// roofOver 90093
Value w12784(const Call& c) { Globals& G = *now_; (void)c;     Value w_78275 = c[0]; Value s2_78276 = c[1]; 
Value c2_78277 = ({ const Value t175226[] = {w_78275, s2_78276}; call(G.chapter_2856, undefined, t175226, uint32_t(2)); }); Value q2_78278 = ({ const Value t175227 = get(c2_78277, NM(900), SITE(116517)); truthy(t175227) ? t175227 : get(c2_78277, NM(870), SITE(116518)); });
if (!truthy(q2_78278)) {
return TX(2);
}
Value l_78279 = get(q2_78278, NM(3094), SITE(116519));
return ((less(s2_78276, element(get(element(l_78279, 0.0), NM(1609), SITE(116521)), 0.0), 1) && less(s2_78276, ({ const Value t175230 = get(({ const Value t175228 = l_78279; ({ const Value t175229[] = {Value((-1.0))}; invoke(t175228, NM(53), SITE(116522), t175229, uint32_t(1)); }); }), NM(1609), SITE(116523)); ({ const Value t175231[] = {Value((-1.0))}; invoke(t175230, NM(53), SITE(116524), t175231, uint32_t(1)); }); }), 0)) ? (truthy(get(c2_78277, NM(900), SITE(116520))) ? TX(1811) : TX(1464)) : TX(2));
}
// depthAt 90113
Value w12789(const Call& c) { Globals& G = *now_; (void)c;     Value w_78292 = c[0]; Value s2_78293 = c[1]; 
Value t_78294 = get(({ const Value t175248[] = {w_78292, s2_78293}; call(G.chapter_2856, undefined, t175248, uint32_t(2)); }), NM(900), SITE(116531));
return Value((truthy(t_78294) ? ({ Value t175251 = ({ const Value t175249[] = {Value((num(s2_78293) - num(get(t_78294, NM(77), SITE(116532))))), Value(45.0), Value(190.0)}; call(G.ease_227, undefined, t175249, uint32_t(3)); }); (num(t175251) * num(({ const Value t175250[] = {Value((num(get(t_78294, NM(75), SITE(116533))) - num(s2_78293))), Value(55.0), Value(190.0)}; call(G.ease_227, undefined, t175250, uint32_t(3)); }))); }) : 0.0));
}
// crystal 90588
Value w12842(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78595 = c[0]; Value w_78596 = c[1]; Value h4_78597 = c[2]; Value sd_78598 = c[3]; 
Value col_78599 = ({ Value t175793 = listed({listed({Value(150.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(166.0), Value(250.0)}), listed({Value(250.0), Value(196.0), Value(130.0)}), listed({Value(150.0), Value(240.0), Value(196.0)})}); element(t175793, Jmod(num(sd_78598), 4.0)); }); double n3_78600 = (5.0 + Jmod(num(sd_78598), 4.0));
if (truthy(get(B13_78595, NM(140), SITE(116802)))) {
(void)({ const Value t175794 = B13_78595; ({ const Value t175795[] = {Value(0.0), Value((num(h4_78597) * 0.25)), Value((num(w_78596) * 0.75)), col_78599, Value(0.4)}; invoke(t175794, NM(329), SITE(116803), t175795, uint32_t(5)); }); });
}
{ Box* i_78601 = box(Value(0.0));
for (bool t175796 = false;; t175796 = true) { if (t175796) { i_78601 = box(i_78601->v); (i_78601->v = Value((num(i_78601->v) + 1.0)));
 } if (!less(i_78601->v, Value(n3_78600), 0)) break;
{
double a2_78603 = ((num(f12843(1.0, sd_78598, i_78601)) - 0.5) * 1.5); double H6_78604 = ((num(h4_78597) * (0.4 + (0.6 * num(f12843(2.0, sd_78598, i_78601))))) * (1.0 - (0.3 * std::fabs(a2_78603)))); double W9_78605 = (H6_78604 * (0.07 + (0.05 * num(f12843(3.0, sd_78598, i_78601))))); double x_78606 = (((num(f12843(4.0, sd_78598, i_78601)) - 0.5) * num(w_78596)) * 0.5); Value t_78607 = listed({Value((x_78606 + (std::sin(a2_78603) * H6_78604))), Value((std::cos(a2_78603) * H6_78604))}); Value u_78608 = listed({Value(((std::cos(a2_78603) * W9_78605) / 2.0)), Value((((-std::sin(a2_78603)) * W9_78605) / 2.0))}); Value up6_78609 = listed({Value(((std::sin(a2_78603) * W9_78605) * 0.9)), Value(((std::cos(a2_78603) * W9_78605) * 0.9))});
Value p_78610 = listed({listed({Value((x_78606 - num(element(u_78608, 0.0)))), Value((-0.6))}), listed({Value(({ Value t175797 = element(t_78607, 0.0); (num(t175797) - num(element(u_78608, 0.0))); })), Value(({ Value t175798 = element(t_78607, 1.0); (num(t175798) - num(element(u_78608, 1.0))); }))}), listed({({ Value t175799 = element(t_78607, 0.0); add(t175799, element(up6_78609, 0.0)); }), ({ Value t175800 = element(t_78607, 1.0); add(t175800, element(up6_78609, 1.0)); })}), listed({({ Value t175801 = element(t_78607, 0.0); add(t175801, element(u_78608, 0.0)); }), ({ Value t175802 = element(t_78607, 1.0); add(t175802, element(u_78608, 1.0)); })}), listed({add(Value(x_78606), element(u_78608, 0.0)), Value((-0.6))})}); Value g_78611 = ({ const Value t175803 = get(B13_78595, NM(154), SITE(116804)); ({ const Value t175804[] = {Value(x_78606), Value(0.0), element(t_78607, 0.0), element(t_78607, 1.0)}; invoke(t175803, NM(280), SITE(116805), t175804, uint32_t(4)); }); });
Value c0_78612 = (truthy(get(B13_78595, NM(140), SITE(116806))) ? ({ const Value t175805[] = {col_78599, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.3)}; call(G.mixc3_2874, undefined, t175805, uint32_t(3)); }) : ({ const Value t175806[] = {col_78599, listed({Value(240.0), Value(246.0), Value(248.0)}), Value(0.5)}; call(G.mixc3_2874, undefined, t175806, uint32_t(3)); })); Value c1_78613 = (truthy(get(B13_78595, NM(140), SITE(116807))) ? ({ const Value t175807[] = {col_78599, listed({Value(20.0), Value(26.0), Value(40.0)}), Value(0.62)}; call(G.mixc3_2874, undefined, t175807, uint32_t(3)); }) : ({ const Value t175808[] = {col_78599, listed({Value(150.0), Value(170.0), Value(180.0)}), Value(0.4)}; call(G.mixc3_2874, undefined, t175808, uint32_t(3)); }));
(void)({ const Value t175809 = g_78611; ({ const Value t175810[] = {Value(0.0), ({ const Value t175811[] = {c0_78612, Value(0.95)}; call(G.css3_2873, undefined, t175811, uint32_t(2)); })}; invoke(t175809, NM(43), SITE(116808), t175810, uint32_t(2)); }); });
(void)({ const Value t175812 = g_78611; ({ const Value t175813[] = {Value(0.5), ({ const Value t175814[] = {({ const Value t175815[] = {c0_78612, c1_78613, Value(0.6)}; call(G.mixc3_2874, undefined, t175815, uint32_t(3)); }), Value(0.92)}; call(G.css3_2873, undefined, t175814, uint32_t(2)); })}; invoke(t175812, NM(43), SITE(116809), t175813, uint32_t(2)); }); });
(void)({ const Value t175816 = g_78611; ({ const Value t175817[] = {Value(1.0), ({ const Value t175818[] = {({ const Value t175819[] = {c1_78613, c0_78612, Value(0.35)}; call(G.mixc3_2874, undefined, t175819, uint32_t(3)); }), Value(0.95)}; call(G.css3_2873, undefined, t175818, uint32_t(2)); })}; invoke(t175816, NM(43), SITE(116810), t175817, uint32_t(2)); }); });
(void)({ const Value t175820 = B13_78595; ({ const Value t175821[] = {p_78610, g_78611, Value(0.0)}; invoke(t175820, NM(260), SITE(116811), t175821, uint32_t(3)); }); });
(void)({ const Value t175822 = B13_78595; ({ const Value t175823[] = {listed({listed({Value(x_78606), Value((-0.6))}), listed({element(t_78607, 0.0), element(t_78607, 1.0)}), listed({({ Value t175824 = element(t_78607, 0.0); add(t175824, element(up6_78609, 0.0)); }), ({ Value t175825 = element(t_78607, 1.0); add(t175825, element(up6_78609, 1.0)); })}), listed({({ Value t175826 = element(t_78607, 0.0); add(t175826, element(u_78608, 0.0)); }), ({ Value t175827 = element(t_78607, 1.0); add(t175827, element(u_78608, 1.0)); })}), listed({add(Value(x_78606), element(u_78608, 0.0)), Value((-0.6))})}), ({ const Value t175828[] = {(truthy(get(B13_78595, NM(140), SITE(116812))) ? listed({Value(10.0), Value(16.0), Value(30.0)}) : listed({Value(90.0), Value(120.0), Value(140.0)})), Value(0.3)}; call(G.css3_2873, undefined, t175828, uint32_t(2)); }), Value(0.0)}; invoke(t175822, NM(260), SITE(116813), t175823, uint32_t(3)); }); });
(void)({ const Value t175829 = B13_78595; ({ const Value t175830[] = {listed({element(p_78610, 0.0), element(p_78610, 1.0), element(p_78610, 2.0), element(p_78610, 3.0), element(p_78610, 4.0)}), ({ const Value t175831[] = {({ const Value t175832[] = {col_78599, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc3_2874, undefined, t175832, uint32_t(3)); }), Value(0.75)}; call(G.css3_2873, undefined, t175831, uint32_t(2)); })}; invoke(t175829, NM(48), SITE(116814), t175830, uint32_t(2)); }); });
(void)({ const Value t175833 = B13_78595; ({ const Value t175834[] = {listed({listed({Value(x_78606), Value(0.0)}), listed({element(t_78607, 0.0), element(t_78607, 1.0)}), element(p_78610, 2.0)}), ({ const Value t175835[] = {({ const Value t175836[] = {col_78599, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc3_2874, undefined, t175836, uint32_t(3)); }), Value(0.5)}; call(G.css3_2873, undefined, t175835, uint32_t(2)); })}; invoke(t175833, NM(48), SITE(116815), t175834, uint32_t(2)); }); });
}
} }
return undefined;
}
// market 90879
Value w12875(const Call& c) { (void)c;     Value r_78809 = c[0]; 
return Value((8.6 + (5.0 * num(r_78809))));
}
// basket 91231
Value w12925(const Call& c) { Globals& G = *now_; (void)c;     Value E2_78999 = c[0]; 
(void)({ const Value t176761 = E2_78999; ({ const Value t176762[] = {TX(8610), Value(2.6), Value(0.0), Value(4.0), Value(8.0)}; invoke(t176761, NM(466), SITE(117285), t176762, uint32_t(5)); }); });
if (less(get(E2_78999, NM(950), SITE(117286)), Value(0.25), 0)) {
return undefined;
}
double T5_79000 = 7.0; double u_79001 = Jmod(num(({ Value t176765 = get(E2_78999, NM(147), SITE(117287)); add(t176765, Value((3.0 * num(({ const Value t176763 = E2_78999; ({ const Value t176764[] = {Value(4.0)}; invoke(t176763, NM(152), SITE(117288), t176764, uint32_t(1)); }); }))))); })), T5_79000);
Value fly3_79002 = ({ const Value t176766[] = {Value(((u_79001 - 2.0) / 3.2))}; call(G.clamp4_224, undefined, t176766, uint32_t(1)); }); double up6_79003 = (((u_79001 > 2.0) && (u_79001 < 5.2)) ? ({ double t176767 = ((((G.G9_2894 / 2.0) * 3.2) * 3.2) * num(fly3_79002)); (t176767 * (1.0 - num(fly3_79002))); }) : 0.0); Value x_79004 = ((u_79001 < 2.0) ? ({ const Value t176768[] = {Value((-3.0)), Value(1.6), Value((u_79001 / 2.0))}; call(G.mix3_225, undefined, t176768, uint32_t(3)); }) : ((u_79001 < 5.2) ? ({ const Value t176769[] = {Value(1.6), Value(3.4), fly3_79002}; call(G.mix3_225, undefined, t176769, uint32_t(3)); }) : ({ const Value t176770[] = {Value(3.4), Value(1.4), Value(((u_79001 - 5.2) / 1.8))}; call(G.mix3_225, undefined, t176770, uint32_t(3)); })));
(void)({ const Value t176771 = E2_78999; ({ const Value t176772[] = {Value(1.0), x_79004, made(SHAPE(1900), {(truthy(up6_79003) ? TX(835) : ({ 0.0; undefined; })), Value(!truthy(up6_79003)), (truthy(up6_79003) ? ({ 0.0; undefined; }) : Value((num(get(E2_78999, NM(147), SITE(117289))) * 7.0))), Value(((u_79001 > 5.2) ? (-1.0) : 1.0)), TX(8611), TX(7493), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(up6_79003)})}; invoke(t176771, NM(936), SITE(117290), t176772, uint32_t(3)); }); });
bool held6_79005 = (u_79001 < 3.6); Value bu_79006 = ({ const Value t176773[] = {Value(((u_79001 - 3.6) / 1.4))}; call(G.clamp4_224, undefined, t176773, uint32_t(1)); });
if (held6_79005) {
(void)({ const Value t176774[] = {E2_78999, add(x_79004, Value(0.2)), Value((truthy(up6_79003) ? (up6_79003 + 1.95) : (0.5 + (0.5 * std::fabs(std::sin((num(get(E2_78999, NM(147), SITE(117291))) * 4.0))))))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_2920, undefined, t176774, uint32_t(5)); });
} else {
(void)({ const Value t176775[] = {E2_78999, Value((3.9 + (0.2 * num(bu_79006)))), Value((6.2 - ((6.0 * num(bu_79006)) * num(bu_79006)))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_2920, undefined, t176775, uint32_t(5)); });
}
(void)({ const Value t176776 = E2_78999; ({ const Value t176777[] = {Value(2.0), Value((-1.2)), made(SHAPE(1901), {TX(807), Value(1.0), TX(8612), TX(7920), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t176776, NM(936), SITE(117292), t176777, uint32_t(3)); }); });
return undefined;
}
// BENCH 91929
Value w12977(const Call& c) { (void)c;     Value B13_79161 = c[0]; 
(void)({ const Value t177058 = B13_79161; ({ const Value t177059[] = {Value((-0.95)), Value(0.42), Value(1.9), Value(0.1), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t177058, NM(107), SITE(117505), t177059, uint32_t(5)); }); });
(void)({ const Value t177060 = B13_79161; ({ const Value t177061[] = {Value((-0.95)), Value(0.72), Value(1.9), Value(0.16), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t177060, NM(107), SITE(117506), t177061, uint32_t(5)); }); });
(void)({ const Value t177062 = B13_79161; ({ const Value t177063[] = {listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t177062, NM(48), SITE(117507), t177063, uint32_t(3)); }); });
(void)({ const Value t177064 = B13_79161; ({ const Value t177065[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t177064, NM(48), SITE(117508), t177065, uint32_t(3)); }); });
return undefined;
}
// height 92225
Value w12993(const Call& c) { (void)c;      
return Value(0.0);
}
// hold4 94581
double f13093(double a2_79632, double b_79633, double f3_79634, Value time_79621, Value i_79617) { Globals& G = *now_; 
double u_79635 = Jmod(num(add(time_79621, Value(Jmod(num(get(i_79617, NM(131), SITE(118225))), 60.0)))), f3_79634);
return ({ Value t178282 = ({ const Value t178280[] = {Value(u_79635), Value(0.0), Value(a2_79632)}; call(G.ease_227, undefined, t178280, uint32_t(3)); }); (num(t178282) * (1.0 - num(({ const Value t178281[] = {Value(u_79635), Value(b_79633), Value((b_79633 + a2_79632))}; call(G.ease_227, undefined, t178281, uint32_t(3)); })))); });
}
// function 95114
Value w13132(const Call& c) { (void)c;   const Value h4_79889 = c.fn->held_()[0]; const Value p_79891 = c.fn->held_()[1];  const Value t179084 = listOf(c[0]); Value x_79894 = element(t179084, 0.0); Value y_79895 = element(t179084, 1.0); Value i_79896 = c[1]; 
return listed({x_79894, add(y_79895, Value((num(h4_79889) * (0.86 + (0.14 * std::sin(({ double t179085 = (M_PI * num(i_79896)); (t179085 / (num(lengthOf(p_79891, SITE(118657))) - 1.0)); })))))))});
}
// ginkgo 96562
Value w13240(const Call& c) { Globals& G = *now_; (void)c;     Value d_80436 = c[0]; 
return ({ const Value t180312[] = {d_80436, Value(310.0), Value(330.0), Value(338.0), Value(347.0)}; call(G.span4_3149, undefined, t180312, uint32_t(5)); });
}
// roof2 96687
Value w13268(const Call& c) { Globals& G = *now_; (void)c;     Value K_80551 = c[0]; Value P15_80552 = c[1]; Value x_80553 = c[2]; Value w_80554 = c[3]; Value y_80555 = c[4]; Value h4_80556 = c[5]; Value col_80557 = c[6]; Value t180520 = c[7]; if (t180520.undef()) t180520 = Value(object()); Value o_80558 = t180520; 
const Value t180521 = K_80551; needObject(t180521); Value c2_80559 = get(t180521, NM(154), SITE(119531)); Value kind3_80560 = ({ const Value t180522 = get(o_80558, NM(56), SITE(119532)); truthy(t180522) ? t180522 : TX(2333); }); Value e_80561 = ({ const Value t180523 = get(o_80558, NM(951), SITE(119533)); !t180523.none() ? t180523 : Value(1.4); }); Value W9_80562 = add(Value((num(w_80554) / 2.0)), e_80561); Value up6_80563 = ({ const Value t180524 = get(o_80558, NM(665), SITE(119534)); !t180524.none() ? t180524 : Value((0.05 * num(W9_80562))); }); Value R4_80564 = (equal(kind3_80560, TX(180)) ? ({ double t180526 = (num(w_80554) / 2.0); add(Value(t180526), ({ const Value t180525 = get(o_80558, NM(1315), SITE(119535)); !t180525.none() ? t180525 : Value(0.5); })); }) : Value((equal(kind3_80560, TX(185)) ? Jmax(0.6, ({ double t180527 = (num(w_80554) / 2.0); (t180527 - (num(h4_80556) * 1.05)); })) : Jmax(1.0, (num(w_80554) * 0.36))))); double k_80565 = (equal(kind3_80560, TX(180)) ? 1.0 : 0.46); Value t_80566 = ({ const Value t180528 = get(o_80558, NM(1028), SITE(119536)); !t180528.none() ? t180528 : Value(Jmax(0.16, (num(h4_80556) * 0.07))); }); Value l_80567 = Value(array()); double n3_80568 = 7.0;
if (equal(kind3_80560, TX(180))) {
{
(void)({ const Value t180529 = l_80567; ({ const Value t180530[] = {listed({Value((num(x_80553) - num(R4_80564))), y_80555}), listed({Value(((num(x_80553) - num(R4_80564)) + 0.12)), add(y_80555, h4_80556)})}; invoke(t180529, NM(2), SITE(119537), t180530, uint32_t(2)); }); });
(void)({ const Value t180531 = l_80567; ({ const Value t180532[] = {listed({Value((num(add(x_80553, R4_80564)) - 0.12)), add(y_80555, h4_80556)}), listed({add(x_80553, R4_80564), y_80555})}; invoke(t180531, NM(2), SITE(119538), t180532, uint32_t(2)); }); });
(void)({ const Value t180533 = P15_80552; ({ const Value t180534[] = {l_80567, col_80557}; invoke(t180533, NM(260), SITE(119539), t180534, uint32_t(2)); }); });
}
} else {
{
{ double i_80572 = 0.0;
for (; (i_80572 <= n3_80568); (i_80572 = (i_80572 + 1.0))) {
{
double u_80573 = (i_80572 / n3_80568); double v_80574 = (((u_80573 * u_80573) * 0.4) + (u_80573 * 0.6));
(void)({ const Value t180536 = l_80567; ({ const Value t180537[] = {listed({Value((num(x_80553) - num(({ const Value t180538[] = {W9_80562, Value((num(R4_80564) * 1.04)), Value(u_80573)}; call(G.mix3_225, undefined, t180538, uint32_t(3)); })))), ({ Value t180539 = add(y_80555, Value((num(up6_80563) * Jpow((1.0 - u_80573), 3.0)))); add(t180539, Value(((num(h4_80556) * k_80565) * v_80574))); })})}; invoke(t180536, NM(2), SITE(119540), t180537, uint32_t(1)); }); });
}
} }
if (equal(kind3_80560, TX(2333))) {
(void)({ const Value t180540 = l_80567; ({ const Value t180541[] = {listed({Value((num(x_80553) - num(R4_80564))), add(add(y_80555, Value((num(h4_80556) * k_80565))), Value(0.02))}), listed({Value((num(x_80553) - (num(R4_80564) * 0.985))), add(y_80555, h4_80556)})}; invoke(t180540, NM(2), SITE(119541), t180541, uint32_t(2)); }); });
} else {
(void)({ const Value t180542 = l_80567; ({ const Value t180543[] = {listed({Value((num(x_80553) - (num(R4_80564) * 0.96))), add(y_80555, h4_80556)})}; invoke(t180542, NM(2), SITE(119542), t180543, uint32_t(1)); }); });
}
Value m3_80571 = lengthOf(l_80567, SITE(119543));
{ double i_80575 = (num(m3_80571) - 1.0);
for (; (i_80575 >= 0.0); (i_80575 = (i_80575 - 1.0))) {
(void)({ const Value t180545 = l_80567; ({ const Value t180546[] = {listed({Value(({ double t180547 = (2.0 * num(x_80553)); (t180547 - num(element(element(l_80567, i_80575), 0.0))); })), element(element(l_80567, i_80575), 1.0)})}; invoke(t180545, NM(2), SITE(119544), t180546, uint32_t(1)); }); });
} }
{ double i_80576 = n3_80568;
for (; (i_80576 >= (-n3_80568)); (i_80576 = (i_80576 - 1.0))) {
{
double u_80577 = (i_80576 / n3_80568);
(void)({ const Value t180549 = l_80567; ({ const Value t180550[] = {listed({add(x_80553, Value((u_80577 * num(W9_80562)))), add(y_80555, Value((num(up6_80563) * Jpow(std::fabs(u_80577), 4.0))))})}; invoke(t180549, NM(2), SITE(119545), t180550, uint32_t(1)); }); });
}
} }
(void)({ const Value t180551 = P15_80552; ({ const Value t180552[] = {l_80567, col_80557}; invoke(t180551, NM(260), SITE(119546), t180552, uint32_t(2)); }); });
}
}
if ((less(get(P15_80552, NM(250), SITE(119547)), Value(2.4), 1) && !truthy(get(o_80558, NM(132), SITE(119548))))) {
{
Value g_80578 = Value(array()); double s2_80579 = ({ Value t180554 = ({ const Value t180553 = get(o_80558, NM(184), SITE(119549)); truthy(t180553) ? t180553 : Value(0.46); }); Jmax(num(t180554), (3.0 / num(get(P15_80552, NM(250), SITE(119550))))); }); Value a2_80580 = (equal(kind3_80560, TX(180)) ? R4_80564 : W9_80562);
{ double q3_80581 = ((-num(a2_80580)) + s2_80579);
for (; less(Value(q3_80581), a2_80580, 0); (void)(q3_80581 = (q3_80581 + s2_80579))) {
{
double u_80582 = (q3_80581 / num(a2_80580)); Value top3_80583 = (less(Value(std::fabs(q3_80581)), R4_80564, 0) ? h4_80556 : Value(({ double t180558 = (num(h4_80556) * k_80565); (t180558 * Jpow(num(({ const Value t180556[] = {Value(({ double t180557 = (num(a2_80580) - std::fabs(q3_80581)); (t180557 / (num(a2_80580) - num(R4_80564))); }))}; call(G.clamp4_224, undefined, t180556, uint32_t(1)); })), 1.25)); })));
if (less(top3_80583, Value((num(h4_80556) * 0.12)), 1)) {
(void)({ const Value t180559 = g_80578; ({ const Value t180560[] = {listed({listed({add(x_80553, Value(q3_80581)), add(add(y_80555, Value((num(up6_80563) * Jpow(std::fabs(u_80582), 4.0)))), t_80566)}), listed({add(x_80553, Value(({ double t180562 = q3_80581; (t180562 * num((equal(kind3_80560, TX(180)) ? Value(1.0) : ({ const Value t180561[] = {Value(1.0), Value((num(R4_80564) / num(a2_80580))), Value((num(top3_80583) / num(h4_80556)))}; call(G.mix3_225, undefined, t180561, uint32_t(3)); })))); }))), Value(({ Value t180563 = add(y_80555, top3_80583); (num(t180563) - (0.05 * num(h4_80556))); }))})})}; invoke(t180559, NM(2), SITE(119551), t180560, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t180564 = P15_80552; ({ const Value t180565[] = {g_80578, ({ const Value t180566[] = {K_80551, Value(0.13)}; call(G.shade7_3165, undefined, t180566, uint32_t(2)); }), Value(0.7)}; invoke(t180564, NM(261), SITE(119552), t180565, uint32_t(3)); }); });
}
}
if (truthy(get(o_80558, NM(1566), SITE(119553)))) {
{
(void)({ const Value t180567 = P15_80552; ({ const Value t180568[] = {({ const Value t180569 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t180570[] = {Value(function(w13269, "", 1, {x_80553, W9_80562, R4_80564, y_80555, h4_80556}, 2))}; invoke(t180569, NM(16), SITE(119554), t180570, uint32_t(1)); }); }), ({ const Value t180571[] = {K_80551, Value(0.08)}; call(G.shade7_3165, undefined, t180571, uint32_t(2)); }), Value(0.8)}; invoke(t180567, NM(261), SITE(119555), t180568, uint32_t(3)); }); });
}
}
(void)({ const Value t180572 = P15_80552; ({ const Value t180573[] = {listed({listed({Value((num(x_80553) - num((equal(kind3_80560, TX(180)) ? R4_80564 : W9_80562)))), add(y_80555, (equal(kind3_80560, TX(180)) ? Value(0.0) : up6_80563))}), listed({Value((num(x_80553) - (num(W9_80562) * 0.5))), y_80555, x_80553, y_80555}), listed({add(x_80553, Value((num(W9_80562) * 0.5))), y_80555, add(x_80553, (equal(kind3_80560, TX(180)) ? R4_80564 : W9_80562)), add(y_80555, (equal(kind3_80560, TX(180)) ? Value(0.0) : up6_80563))}), listed({add(x_80553, Value((num((equal(kind3_80560, TX(180)) ? R4_80564 : W9_80562)) * 0.98))), Value(({ double t180574 = (num(y_80555) - num(t_80566)); (t180574 + (equal(kind3_80560, TX(180)) ? 0.0 : (num(up6_80563) * 0.8))); }))}), listed({add(x_80553, Value((num(W9_80562) * 0.5))), Value((num(y_80555) - num(t_80566))), x_80553, Value((num(y_80555) - num(t_80566)))}), listed({Value((num(x_80553) - (num(W9_80562) * 0.5))), Value((num(y_80555) - num(t_80566))), Value((num(x_80553) - (num((equal(kind3_80560, TX(180)) ? R4_80564 : W9_80562)) * 0.98))), Value(({ double t180575 = (num(y_80555) - num(t_80566)); (t180575 + (equal(kind3_80560, TX(180)) ? 0.0 : (num(up6_80563) * 0.8))); }))})}), ({ const Value t180576 = K_80551; ({ const Value t180577[] = {({ const Value t180578 = K_80551; ({ const Value t180579[] = {({ const Value t180580 = get(K_80551, NM(186), SITE(119556)); ({ const Value t180581[] = {({ const Value t180582 = get(o_80558, NM(900), SITE(119557)); truthy(t180582) ? t180582 : listed({Value(84.0), Value(72.0), Value(62.0)}); })}; invoke(t180580, NM(282), SITE(119558), t180581, uint32_t(1)); }); }), G.BLACK20_3140, Value(0.25)}; invoke(t180578, NM(249), SITE(119559), t180579, uint32_t(3)); }); })}; invoke(t180576, NM(248), SITE(119560), t180577, uint32_t(1)); }); }), Value(false)}; invoke(t180572, NM(501), SITE(119561), t180573, uint32_t(3)); }); });
Value rr2_80569 = (equal(kind3_80560, TX(180)) ? Value((num(R4_80564) - 0.1)) : R4_80564); Value q2_80570 = ({ const Value t180583 = get(o_80558, NM(1095), SITE(119562)); truthy(t180583) ? t180583 : col_80557; });
(void)({ const Value t180584 = P15_80552; ({ const Value t180585[] = {Value((num(x_80553) - num(rr2_80569))), Value((num(add(y_80555, h4_80556)) - 0.02)), Value((num(rr2_80569) * 2.0)), Value(Jmax(0.16, (num(h4_80556) * 0.085))), q2_80570}; invoke(t180584, NM(107), SITE(119563), t180585, uint32_t(5)); }); });
if ((!equal(get(o_80558, NM(521), SITE(119564)), Value(false)) && less(get(P15_80552, NM(250), SITE(119565)), Value(2.0), 1))) {
for (Walk t180586(listed({Value((-1.0)), Value(1.0)})); t180586.next();) { Value d_80585 = t180586.now();
(void)({ const Value t180587 = P15_80552; ({ const Value t180588[] = {listed({listed({add(x_80553, Value((num(d_80585) * num(rr2_80569)))), Value((num(add(y_80555, h4_80556)) - 0.05))}), listed({add(x_80553, Value((num(d_80585) * num(add(rr2_80569, Value(0.1)))))), ({ Value t180589 = add(y_80555, h4_80556); add(t180589, Value((num(h4_80556) * 0.2))); })}), listed({add(x_80553, Value((num(d_80585) * (num(rr2_80569) - 0.16)))), ({ Value t180590 = add(y_80555, h4_80556); add(t180590, Value((num(h4_80556) * 0.085))); })})}), q2_80570}; invoke(t180587, NM(260), SITE(119566), t180588, uint32_t(2)); }); });
}
}
return undefined;
}
// placeOf 96987
Value w13311(const Call& c) { (void)c;     Value w_80834 = c[0]; Value s2_80835 = c[1]; 
Value m3_80836 = ({ const Value t181017 = w_80834; Value t181016 = get(t181017, NM(3119), SITE(119710)); if (!truthy(t181016)) { t181016 = construct(global(NM(412), SITE(119712)), nullptr, uint32_t(0)); set(t181017, NM(3119), t181016, SITE(119711)); } t181016; }); Value c2_80837 = ({ const Value t181018 = w_80834; ({ const Value t181019[] = {s2_80835}; invoke(t181018, NM(112), SITE(119713), t181019, uint32_t(1)); }); }); Value RG_80838 = get(get(w_80834, NM(78), SITE(119714)), NM(408), SITE(119715));
Value q2_80839 = ({ const Value t181020 = m3_80836; ({ const Value t181021[] = {get(c2_80837, NM(371), SITE(119716))}; invoke(t181020, NM(191), SITE(119717), t181021, uint32_t(1)); }); });
if (({ Value t181022 = q2_80839; equal(t181022, ({ 0.0; undefined; })); })) {
{
Value a2_80840 = ({ const Value t181023 = w_80834; ({ const Value t181024[] = {Value(((num(get(c2_80837, NM(371), SITE(119718))) * 230000.0) + 100.0))}; invoke(t181023, NM(112), SITE(119719), t181024, uint32_t(1)); }); }); Value best2_80841 = null;
Value l_80842 = Value(array());
{ Value x_80845 = Value(((num(get(c2_80837, NM(371), SITE(119720))) * 230000.0) + 100.0)); double n3_80846 = 0.0;
for (; (n3_80846 < 40.0); (n3_80846 = (n3_80846 + 1.0))) {
{
(void)(a2_80840 = ({ const Value t181026 = w_80834; ({ const Value t181027[] = {x_80845}; invoke(t181026, NM(112), SITE(119721), t181027, uint32_t(1)); }); }));
if (({ Value t181028 = get(a2_80840, NM(371), SITE(119722)); !equal(t181028, get(c2_80837, NM(371), SITE(119723))); })) {
break;
}
(void)({ const Value t181029 = l_80842; ({ const Value t181030[] = {listed({get(a2_80840, NM(114), SITE(119724)), get(a2_80840, NM(123), SITE(119725)), get(a2_80840, NM(186), SITE(119726))})}; invoke(t181029, NM(2), SITE(119727), t181030, uint32_t(1)); }); });
(void)(x_80845 = add(({ Value t181031 = get(a2_80840, NM(123), SITE(119728)); add(t181031, get(a2_80840, NM(186), SITE(119729))); }), Value(50.0)));
}
} }
for (Walk t181032(listed({TX(2064), TX(890), TX(8665), TX(177)})); t181032.next();) { Value k_80847 = t181032.now();
if (!truthy(best2_80841)) {
(void)(best2_80841 = ({ const Value t181035 = ({ const Value t181033 = l_80842; ({ const Value t181034[] = {Value(function(w13312, "", 1, {k_80847, RG_80838}, 2))}; invoke(t181033, NM(370), SITE(119730), t181034, uint32_t(1)); }); }); truthy(t181035) ? t181035 : null; }));
}
}
Value mid5_80843 = ({ const Value t181037 = best2_80841; !truthy(t181037) ? t181037 : ({ Value t181036 = element(best2_80841, 1.0); add(t181036, Value((num(element(best2_80841, 2.0)) * 0.5))); }); }); Value rest5_80844 = ({ const Value t181043 = best2_80841; !truthy(t181043) ? t181043 : element(({ const Value t181041 = ({ const Value t181038 = w_80834; ({ const Value t181039[] = {element(best2_80841, 1.0), ({ Value t181040 = element(best2_80841, 1.0); add(t181040, element(best2_80841, 2.0)); }), TX(41)}; invoke(t181038, NM(74), SITE(119731), t181039, uint32_t(3)); }); }); ({ const Value t181042[] = {Value(function(w13313, "", 2, {mid5_80843}, 2))}; invoke(t181041, NM(67), SITE(119732), t181042, uint32_t(1)); }); }), 0.0); });
(void)(q2_80839 = (truthy(best2_80841) ? (truthy(rest5_80844) ? add(get(rest5_80844, NM(77), SITE(119733)), Value(300.0)) : mid5_80843) : null));
(void)({ const Value t181044 = m3_80836; ({ const Value t181045[] = {get(c2_80837, NM(371), SITE(119734)), q2_80839}; invoke(t181044, NM(194), SITE(119735), t181045, uint32_t(2)); }); });
if (less(get(m3_80836, NM(192), SITE(119736)), Value(12.0), 1)) {
(void)({ const Value t181046 = m3_80836; ({ const Value t181047[] = {get(({ const Value t181049 = ({ const Value t181048 = m3_80836; invoke(t181048, NM(458), SITE(119737), nullptr, uint32_t(0)); }); invoke(t181049, NM(514), SITE(119738), nullptr, uint32_t(0)); }), NM(515), SITE(119739))}; invoke(t181046, NM(516), SITE(119740), t181047, uint32_t(1)); }); });
}
}
}
return q2_80839;
}
// mod2 97425
Value w13319(const Call& c) { (void)c;     Value a2_80888 = c[0]; Value n3_80889 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_80888), num(n3_80889))), n3_80889)), num(n3_80889)));
}
// flats2 97963
Value w13343(const Call& c) { Globals& G = *now_; (void)c;     Value l_81031 = restArgs(c, 0); 
return ({ Arr* t181325 = array(3); t181325->push(TX(2255)); t181325->push(G.flats__6831); spread(t181325, l_81031); const Value t181325r = call(G.whole_3215, undefined, t181325->a, uint32_t(t181325->n)); keep(t181325); t181325r; });
}
// function 98127
Value w13359(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81065 = c.fn->held_()[0]; const Value P15_81066 = c.fn->held_()[1]; const Value G17_81069 = c.fn->held_()[2]; const double n3_81072 = num(c.fn->held_()[3]); const Value X_81070 = c.fn->held_()[4];   
return ({ const Value t181366[] = {K_81065, P15_81066, Value((num(G17_81069) * 0.5)), Value((num(G17_81069) * 0.5)), Value((n3_81072 + 1.0)), X_81070}; call(G.townhouse2_3242, undefined, t181366, uint32_t(6)); });
}
// crowd 98949
Value w13385(const Call& c) { Globals& G = *now_; (void)c;     Value K_81202 = c[0]; Value X_81203 = c[1]; Value z_81204 = c[2]; Value n3_81205 = c[3]; Value seed2_81206 = c[4]; Value w_81207 = c[5]; Value t181577 = c[6]; if (t181577.undef()) t181577 = Value(object()); Value o_81208 = t181577; 
{ double j_81209 = 0.0;
for (; less(Value(j_81209), n3_81205, 0); (j_81209 = (j_81209 + 1.0))) {
(void)({ const Value t181579 = K_81202; ({ const Value t181580[] = {add(X_81203, Value(((num(({ const Value t181581[] = {seed2_81206, Value(j_81209)}; call(G.hash_228, undefined, t181581, uint32_t(2)); })) - 0.5) * num(w_81207)))), add(z_81204, Value((0.6 * (num(({ const Value t181582[] = {seed2_81206, Value(j_81209), Value(2.0)}; call(G.hash_228, undefined, t181582, uint32_t(3)); })) - 0.5)))), ({ Obj* t181583 = object(4); copyInto(t181583, ({ const Value t181584 = K_81202; ({ const Value t181585[] = {Value(({ double t181586 = (num(seed2_81206) * 7.0); (t181586 + j_81209); }))}; invoke(t181584, NM(368), SITE(119991), t181585, uint32_t(1)); }); })); t181583->put(NM(139), Value((less(({ const Value t181587[] = {seed2_81206, Value(j_81209), Value(3.0)}; call(G.hash_228, undefined, t181587, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t181583->put(NM(138), ({ Value t181590 = listed({TX(65), TX(63), TX(65), TX(921)}); element(t181590, double(i32(({ Value t181589 = ({ const Value t181588[] = {seed2_81206, Value(j_81209), Value(4.0)}; call(G.hash_228, undefined, t181588, uint32_t(3)); }); (num(t181589) * (truthy(get(o_81208, NM(798), SITE(119992))) ? 4.0 : 3.0)); })) | i32(0.0))); })); copyInto(t181583, o_81208); Value{t181583}; })}; invoke(t181579, NM(151), SITE(119993), t181580, uint32_t(3)); }); });
} }
return undefined;
}
// g 100438
double f13472(double x_81891) { 
return (((66.0 * std::exp((-Jpow(((x_81891 + 4.0) / 44.0), 2.0)))) + (26.0 * std::exp((-Jpow(((x_81891 - 50.0) / 26.0), 2.0))))) - 4.0);
}
// function 100749
Value w13493(const Call& c) { (void)c;   const Value q2_82036 = c.fn->held_()[0];  Value e_82037 = c[0]; 
return ({ const Value t183909[] = {({ const Value t183910 = q2_82036; ({ const Value t183911[] = {e_82037, add(e_82037, Value(2.0))}; invoke(t183910, NM(226), SITE(121211), t183911, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(121210)), undefined, t183909, uint32_t(2)); });
}
// uni 100784
Value w13500(const Call& c) { Globals& G = *now_; (void)c;     Value K_82057 = c[0]; Value i_82058 = c[1]; Value j_82059 = c[2]; 
bool summer3_82060 = (less(get(get(K_82057, NM(145), SITE(121231)), NM(129), SITE(121232)), Value(19.0), 1) || (less(({ const Value t183935[] = {K_82057}; call(G.dayOf2_3145, undefined, t183935, uint32_t(1)); }), Value(150.0), 1) && less(({ const Value t183936[] = {K_82057}; call(G.dayOf2_3145, undefined, t183936, uint32_t(1)); }), Value(272.0), 0)));
return ({ Obj* t183937 = object(5); copyInto(t183937, ({ const Value t183938 = K_82057; ({ const Value t183939[] = {add(Value((num(i_82058) * 5.0)), j_82059)}; invoke(t183938, NM(368), SITE(121233), t183939, uint32_t(1)); }); })); t183937->put(NM(86), (summer3_82060 ? TX(2381) : TX(8733))); t183937->put(NM(92), TX(8733)); t183937->put(NM(57), (truthy(Jmod(num(j_82059), 2.0)) ? TX(76) : ({ 0.0; undefined; }))); t183937->put(NM(163), TX(8734)); Value{t183937}; });
}
// cats 100953
Value w13521(const Call& c) { Globals& G = *now_; (void)c;     Value K_82171 = c[0]; Value q2_82172 = c[1]; Value T5_82173 = c[2]; 
double n3_82174 = (1.0 + double(i32((num(({ const Value t184277 = T5_82173; ({ const Value t184278[] = {Value(1.0)}; invoke(t184277, NM(152), SITE(121392), t184278, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value C6_82175 = listed({TX(8737), TX(84), TX(2161), TX(7532), TX(8738)});
{ Box* e_82177 = box(Value(0.0));
for (bool t184279 = false;; t184279 = true) { if (t184279) { e_82177 = box(e_82177->v); (e_82177->v = Value((num(e_82177->v) + 1.0)));
 } if (!less(e_82177->v, Value(n3_82174), 0)) break;
{
bool w_82178 = less(({ const Value t184280 = T5_82173; ({ const Value t184281[] = {add(Value(3.0), e_82177->v)}; invoke(t184280, NM(152), SITE(121393), t184281, uint32_t(1)); }); }), Value(0.35), 0);
if (w_82178) {
(void)({ const Value t184282[] = {K_82171, get(q2_82172, NM(77), SITE(121394)), get(q2_82172, NM(133), SITE(121395)), ({ double t184283 = (num(get(q2_82172, NM(135), SITE(121396))) * 3.0); add(Value(t184283), e_82177->v); }), Value(14.0), Value(0.5), Value(object()), Value(function(w13522, "", 3, {K_82171, q2_82172, C6_82175, Value(reinterpret_cast<uint64_t>(e_82177), 0)}, 2))}; call(G.goes_3268, undefined, t184282, uint32_t(8)); });
} else {
(void)({ const Value t184284 = K_82171; ({ const Value t184285[] = {TX(1323), ({ Value t184286 = get(q2_82172, NM(77), SITE(121397)); add(t184286, Value(((num(e_82177->v) - (n3_82174 / 2.0)) * 0.9))); }), get(q2_82172, NM(133), SITE(121398)), made(SHAPE(1670), {Value((less(({ const Value t184287 = T5_82173; ({ const Value t184288[] = {add(Value(6.0), e_82177->v)}; invoke(t184287, NM(152), SITE(121399), t184288, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(C6_82175, ({ const Value t184289[] = {({ Value t184290 = get(q2_82172, NM(135), SITE(121400)); add(t184290, e_82177->v); }), Value(5.0)}; call(G.mod2_3211, undefined, t184289, uint32_t(2)); }))})}; invoke(t184284, NM(973), SITE(121401), t184285, uint32_t(4)); }); });
}
}
} }
Value P15_82176 = ({ const Value t184291[] = {K_82171, T5_82173}; call(G.at8_3303, undefined, t184291, uint32_t(2)); });
(void)({ const Value t184292 = P15_82176; ({ const Value t184293[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value(1.4), Value(0.5)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(0.5)})})}), ({ const Value t184295 = ({ const Value t184294[] = {K_82171}; call(G.near6_2424, undefined, t184294, uint32_t(1)); }); ({ const Value t184296[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t184295, undefined, t184296, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P15_82176, NM(250), SITE(121402))))))}; invoke(t184292, NM(261), SITE(121403), t184293, uint32_t(3)); }); });
return undefined;
}
// r 101960
Value f13628(Value n3_82880, Value i_82870) { Globals& G = *now_; 
return ({ const Value t186364[] = {get(i_82870, NM(131), SITE(122597)), n3_82880}; call(G.hash_228, undefined, t186364, uint32_t(2)); });
}
// function 101965
Value w13630(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_82882 = c.fn->held_()[0]; const Value b_82883 = c.fn->held_()[1];  Value __82884 = c[0]; Value e_82885 = c[1]; 
return listed({listed({({ const Value t186369[] = {a2_82882, b_82883, Value((num(add(e_82885, Value(1.0))) / 6.0))}; call(G.mix3_225, undefined, t186369, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t186370[] = {a2_82882, b_82883, Value((num(add(e_82885, Value(1.0))) / 6.0))}; call(G.mix3_225, undefined, t186370, uint32_t(3)); }), Value(2.0)})});
}
// kiosk 105019
Value w13845(const Call& c) { Globals& G = *now_; (void)c;     Value T5_83888 = c[0]; Value sc_83889 = c[1]; Value L3_83890 = c[2]; Value i_83891 = c[3]; 
for (Walk t187972(listed({listed({Value(28.6), Value(1.0)}), listed({Value(28.6), Value(4.0)}), listed({Value(31.9), Value(4.0)})})); t187972.next();) { const Value t187973 = listOf(t187972.now()); Value o_83892 = element(t187973, 0.0); Value y_83893 = element(t187973, 1.0);
(void)({ const Value t187974[] = {T5_83888, L3_83890, Value((num(get(i_83891, NM(77), SITE(123587))) - 14.1)), o_83892, y_83893, Value(1.0), Value(1.7), listed({Value(74.0), Value(104.0), Value(84.0)})}; call(G.endWindow_3481, undefined, t187974, uint32_t(8)); });
}
return undefined;
}
// function 105757
Value w13913(const Call& c) { (void)c;   const Value X_84305 = c.fn->held_()[0];  Value t_84306 = c[0]; 
return Value((less(X_84305, Value((num(get(t_84306, NM(77), SITE(123934))) - 32.0)), 1) && less(X_84305, add(get(t_84306, NM(75), SITE(123935)), Value(32.0)), 0)));
}
// nose 106712
Value w13947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84473 = c[0]; Value d_84474 = c[1]; Value c2_84475 = c[2]; Value t188752 = c[3]; if (t188752.undef()) t188752 = Value(0.0); Value h4_84476 = t188752; 
(void)({ const Value t188753 = self; ({ const Value t188754[] = {add(X_84473, Value(1.2)), d_84474}; invoke(t188753, NM(53), SITE(124083), t188754, uint32_t(2)); }); });
double w_84477 = 1.76; Value x_84478 = add(X_84473, Value(0.35)); Value D10_84479 = add(d_84474, Value(4.2)); double T5_84480 = (less(h4_84476, Value(0.4), 0) ? 1.62 : 1.4); bool on13_84481 = less(h4_84476, Value(0.5), 0);
(void)({ const Value t188755 = self; ({ const Value t188756[] = {x_84478, add(x_84478, Value(w_84477)), d_84474, D10_84479, Value(0.28), Value(0.82), c2_84475}; invoke(t188755, NM(107), SITE(124084), t188756, uint32_t(7)); }); });
(void)({ const Value t188757 = self; ({ const Value t188758[] = {listed({listed({add(x_84478, Value(0.1)), Value(0.82), add(d_84474, Value((on13_84481 ? 0.5 : 1.1)))}), listed({Value((num(add(x_84478, Value(w_84477))) - 0.1)), Value(0.82), add(d_84474, Value((on13_84481 ? 0.5 : 1.1)))}), listed({Value((num(add(x_84478, Value(w_84477))) - 0.24)), Value(T5_84480), add(d_84474, Value((on13_84481 ? 0.95 : 1.9)))}), listed({add(x_84478, Value(0.24)), Value(T5_84480), add(d_84474, Value((on13_84481 ? 0.95 : 1.9)))})}), get(G.C2_3569, NM(281), SITE(124085))}; invoke(t188757, NM(674), SITE(124086), t188758, uint32_t(2)); }); });
(void)({ const Value t188759 = self; ({ const Value t188760[] = {add(x_84478, Value(0.24)), Value((num(add(x_84478, Value(w_84477))) - 0.24)), add(d_84474, Value((on13_84481 ? 0.95 : 1.9))), Value((num(D10_84479) - 1.0)), Value(T5_84480), Value(T5_84480), ({ const Value t188761[] = {c2_84475, Value(1.05)}; call(G.dim8_3568, undefined, t188761, uint32_t(2)); })}; invoke(t188759, NM(434), SITE(124087), t188760, uint32_t(7)); }); });
for (Walk t188762(listed({listed({add(x_84478, Value(0.1)), Value(0.7)}), listed({Value((num(add(x_84478, Value(w_84477))) - 0.1)), Value(0.78)})})); t188762.next();) { const Value t188763 = listOf(t188762.now()); Value q2_84482 = element(t188763, 0.0); Value f3_84483 = element(t188763, 1.0);
(void)({ const Value t188764 = self; ({ const Value t188765[] = {listed({listed({q2_84482, Value(0.82), add(d_84474, Value(0.6))}), listed({q2_84482, Value(0.82), Value((num(D10_84479) - 0.4))}), listed({add(q2_84482, Value((less(f3_84483, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T5_84480), Value((num(D10_84479) - 1.0))}), listed({add(q2_84482, Value((less(f3_84483, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T5_84480), add(d_84474, Value(1.4))})}), ({ const Value t188766[] = {get(G.C2_3569, NM(281), SITE(124088)), f3_84483}; call(G.dim8_3568, undefined, t188766, uint32_t(2)); })}; invoke(t188764, NM(674), SITE(124089), t188765, uint32_t(2)); }); });
}
for (Walk t188767(listed({Value(0.08), Value((w_84477 - 0.42))})); t188767.next();) { Value q2_84484 = t188767.now();
(void)({ const Value t188768 = self; ({ const Value t188769[] = {add(x_84478, q2_84484), add(add(x_84478, q2_84484), Value(0.34)), Value(0.52), Value(0.66), Value((num(d_84474) - 0.015)), (on13_84481 ? listed({Value(136.0), Value(40.0), Value(34.0)}) : listed({Value(186.0), Value(190.0), Value(184.0)}))}; invoke(t188768, NM(356), SITE(124090), t188769, uint32_t(6)); }); });
}
(void)({ const Value t188770 = self; ({ const Value t188771[] = {Value((num(add(x_84478, Value((w_84477 / 2.0)))) - 0.26)), add(add(x_84478, Value((w_84477 / 2.0))), Value(0.26)), Value(0.42), Value(0.54), Value((num(d_84474) - 0.015)), listed({Value(206.0), Value(204.0), Value(190.0)})}; invoke(t188770, NM(356), SITE(124091), t188771, uint32_t(6)); }); });
for (Walk t188772(listed({Value(0.06), Value((w_84477 - 0.28))})); t188772.next();) { Value q2_84485 = t188772.now();
(void)({ const Value t188773 = self; ({ const Value t188774[] = {add(x_84478, q2_84485), add(add(x_84478, q2_84485), Value(0.22)), Value(0.0), Value(0.3), add(d_84474, Value(0.1)), get(G.C2_3569, NM(779), SITE(124092))}; invoke(t188773, NM(356), SITE(124093), t188774, uint32_t(6)); }); });
}
(void)({ const Value t188775 = self; ({ const Value t188776[] = {Value((num(x_84478) - 0.01)), add(d_84474, Value(0.5)), add(d_84474, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_3569, NM(779), SITE(124094))}; invoke(t188775, NM(109), SITE(124095), t188776, uint32_t(6)); }); });
(void)({ const Value t188777 = self; ({ const Value t188778[] = {Value((num(x_84478) - 0.01)), Value((num(D10_84479) - 1.2)), Value((num(D10_84479) - 0.6)), Value(0.0), Value(0.6), get(G.C2_3569, NM(779), SITE(124096))}; invoke(t188777, NM(109), SITE(124097), t188778, uint32_t(6)); }); });
(void)({ const Value t188779 = self; ({ const Value t188780[] = {add(add(x_84478, Value(w_84477)), Value(0.01)), add(d_84474, Value(0.5)), add(d_84474, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_3569, NM(779), SITE(124098))}; invoke(t188779, NM(109), SITE(124099), t188780, uint32_t(6)); }); });
(void)({ const Value t188781 = self; ({ const Value t188782[] = {add(add(x_84478, Value(w_84477)), Value(0.01)), Value((num(D10_84479) - 1.2)), Value((num(D10_84479) - 0.6)), Value(0.0), Value(0.6), get(G.C2_3569, NM(779), SITE(124100))}; invoke(t188781, NM(109), SITE(124101), t188782, uint32_t(6)); }); });
return undefined;
}
// function 107267
Value w14000(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_84904 = c.fn->held_()[0];   
Value l_84905 = Value(array()); Value first3_84906 = (less(s2_84904, Value(0.0), 0) ? listed({TX(8832), TX(8833), TX(8834), TX(8835), TX(8836), TX(8837), TX(8838), TX(8839), TX(8840), TX(8841), TX(8842), TX(8843)}) : listed({TX(8844), TX(8845), TX(8846), TX(8847), TX(8848), TX(8849), TX(8840), TX(8850), TX(8851), TX(8852), TX(8853), TX(8834)})); Value all6_84907 = listed({TX(2446), TX(3138), TX(8854), TX(7481), TX(8309), TX(8855), TX(8856), TX(8857), TX(1215), TX(8855)});
double X_84908 = (less(s2_84904, Value(0.0), 0) ? (-76.0) : (-70.0)); Value was_84909 = TX(2);
{ double i_84910 = 0.0;
for (; (X_84908 < 1700.0); (i_84910 = (i_84910 + 1.0))) {
{
const Value t189661 = listOf(({ const Value t189660 = ({ Value t189657; t189657 = ({ const Value t189658 = element(first3_84906, i_84910); if (t189658.none()) goto L189656; ({ const Value t189659[] = {TX(1)}; invoke(t189658, NM(20), SITE(124504), t189659, uint32_t(1)); }); }); L189656: t189657; }); truthy(t189660) ? t189660 : Value(array()); })); Value k_84911 = element(t189661, 0.0); Value w_84912 = element(t189661, 1.0);
if (!truthy(k_84911)) {
{
double e_84913 = double(i32(({ Value t189663 = ({ const Value t189662[] = {Value(86.0), Value(i_84910), add(s2_84904, Value(2.0))}; call(G.hash_228, undefined, t189662, uint32_t(3)); }); (num(t189663) * num(lengthOf(all6_84907, SITE(124505)))); })) | i32(0.0));
if (({ Value t189664 = element(all6_84907, e_84913); equal(t189664, was_84909); })) {
(void)(e_84913 = ({ double t189665 = (e_84913 + 3.0); Jmod(t189665, num(lengthOf(all6_84907, SITE(124506)))); }));
}
(void)(k_84911 = element(all6_84907, e_84913));
(void)(w_84912 = Value((15.0 + (25.0 * num(({ const Value t189666[] = {Value(87.0), Value(i_84910), add(s2_84904, Value(2.0))}; call(G.hash_228, undefined, t189666, uint32_t(3)); }))))));
}
}
(void)({ const Value t189667 = l_84905; ({ const Value t189668[] = {listed({Value(X_84908), Value(({ double t189669 = X_84908; (t189669 + num(w_84912)); })), k_84911})}; invoke(t189667, NM(2), SITE(124507), t189668, uint32_t(1)); }); });
(void)(X_84908 = ({ double t189670 = X_84908; (t189670 + num(w_84912)); }));
(void)(was_84909 = k_84911);
}
} }
return l_84905;
}
// function 108915
Value w14097(const Call& c) { (void)c;   const Value s2_85440 = c.fn->held_()[0];  Value a2_85447 = c[0]; Value b_85448 = c[1]; 
return Value(({ double t191381 = std::fabs((num(get(a2_85447, NM(108), SITE(125387))) - num(s2_85440))); (t191381 - std::fabs((num(get(b_85448, NM(108), SITE(125388))) - num(s2_85440)))); }));
}
// r 108918
Value w14098(const Call& c) { Globals& G = *now_; (void)c;   const Value w_85443 = c.fn->held_()[0]; const Value v_85450 = c.fn->held_()[1];  Value n4_85454 = c[0]; 
return ({ const Value t191382[] = {get(w_85443, NM(131), SITE(125389)), add(Value(964.0), n4_85454), get(v_85450, NM(135), SITE(125390))}; call(G.hash_228, undefined, t191382, uint32_t(3)); });
}
// function 109517
Value w14146(const Call& c) { (void)c;   const Value s2_85641 = c.fn->held_()[0];  Value i_85643 = c[0]; 
return Value((less(s2_85641, Value((num(get(i_85643, NM(77), SITE(125693))) - 2.0)), 1) && less(s2_85641, add(get(i_85643, NM(75), SITE(125694)), Value(2.0)), 0)));
}
// function 110038
Value w14253(const Call& c) { (void)c;     Value f3_86229 = c[0]; 
return add(get(f3_86229, NM(1703), SITE(126214)), Value(0.5));
}
// function 110277
Value w14312(const Call& c) { (void)c;   const Value o_86537 = c.fn->held_()[0];  Value f3_86552 = c[0]; 
return Value((num(({ const Value t193087[] = {f3_86552}; call(o_86537, undefined, t193087, uint32_t(1)); })) - 2.2));
}
// function 110319
Value w14337(const Call& c) { (void)c;   const Value o_86637 = c.fn->held_()[0];  Value f3_86642 = c[0]; 
return add(({ const Value t193189[] = {f3_86642}; call(o_86637, undefined, t193189, uint32_t(1)); }), Value(3.0));
}
// function 110408
Value w14370(const Call& c) { (void)c;   const Value o_86793 = c.fn->held_()[0]; const Value e_86802 = c.fn->held_()[1];  Value f3_86803 = c[0]; 
return add(({ const Value t193357[] = {f3_86803}; call(o_86793, undefined, t193357, uint32_t(1)); }), e_86802);
}
// apartX 111676
Value w14466(const Call& c) { (void)c;     Value a2_87266 = c[0]; Value b_87267 = c[1]; 
return Value(({ double t194111 = ({ double t194107 = ({ Value t194105 = element(a2_87266, 0.0); (num(t194105) - num(element(b_87267, 2.0))); }); Jmax(Jmax(0.0, t194107), ({ Value t194106 = element(b_87267, 0.0); (num(t194106) - num(element(a2_87266, 2.0))); })); }); Jhypot(t194111, ({ double t194110 = ({ Value t194108 = element(a2_87266, 1.0); (num(t194108) - num(element(b_87267, 3.0))); }); Jmax(Jmax(0.0, t194110), ({ Value t194109 = element(b_87267, 1.0); (num(t194109) - num(element(a2_87266, 3.0))); })); })); }));
}
// STRIP 112206
Value w14482(const Call& c) { Globals& G = *now_; (void)c;      
return G.STRIP2_3773;
}
// beams2 112238
Value w14503(const Call& c) { Globals& G = *now_; (void)c;     Value pos_87304 = c[0]; Value t194165 = c[1]; if (t194165.undef()) t194165 = Value(0.0); Value phase2_87305 = t194165; Value t194166 = c[2]; if (t194166.undef()) t194166 = Value(0.0); Value foul_87306 = t194166; 
return made(SHAPE(2033), {Value(((less(phase2_87305, Value(3.0), 0) && less(pos_87304, Value(({ double t194167 = G.FIRST3_3714; (t194167 - G.EARLY_3716); })), 3)) && less(pos_87304, Value(({ double t194168 = G.FIRST3_3714; (t194168 + G.WIDE9_3715); })), 0))), Value(((less(phase2_87305, Value(3.0), 0) && less(pos_87304, Value((-G.EARLY_3716)), 3)) && less(pos_87304, Value(G.WIDE9_3715), 0))), Value((less(foul_87306, Value(0.0), 1) || (equal(phase2_87305, Value(0.0)) && less(pos_87304, Value(G.WIDE9_3715), 3))))});
}
// word3 112239
Value w14504(const Call& c) { Globals& G = *now_; (void)c;     Value pos_87307 = c[0]; Value help_87308 = c[1]; Value bike2_87309 = c[2]; Value foot8_87310 = c[3]; 
Value b_87311 = ({ const Value t194169[] = {pos_87307}; call(G.beams2_3718, undefined, t194169, uint32_t(1)); });
if (less(pos_87307, Value(G.ASTRAY_3717), 1)) {
return listed({TX(8899), TX(5008)});
}
if (truthy(get(b_87311, NM(499), SITE(127408)))) {
return listed({glue({(equal(help_87308, Value(2.0)) ? glue({({ const Value t194170 = G.U_21; ({ const Value t194171[] = {TX(2486), pos_87307, Value(1.0)}; invoke(t194170, NM(77), SITE(127409), t194171, uint32_t(3)); }); }), TX(2487)}) : TX(8900)), TX(8901), (truthy(bike2_87309) ? TX(8902) : (truthy(foot8_87310) ? TX(8903) : TX(6722)))}), TX(5008)});
}
if (truthy(get(b_87311, NM(1518), SITE(127410)))) {
return null;
}
if (truthy(get(b_87311, NM(1780), SITE(127411)))) {
return listed({TX(8904), TX(2)});
}
return listed({(equal(help_87308, Value(2.0)) ? glue({TX(8905), ({ const Value t194172 = G.U_21; ({ const Value t194173[] = {TX(2486), Value((-num(pos_87307))), Value(1.0)}; invoke(t194172, NM(77), SITE(127412), t194173, uint32_t(3)); }); })}) : (equal(help_87308, Value(1.0)) ? TX(8906) : TX(8907))), TX(2)});
}
// cuts 113895
Value w14557(const Call& c) { (void)c;     Value sc_87547 = c[0]; Value out10_87548 = c[1]; Value a2_87549 = c[2]; Value b_87550 = c[3]; 
Value l_87551 = listed({a2_87549});
{ double X_87552 = ((std::floor(((num(a2_87549) / 10.0) + 0.000001)) * 10.0) + 10.0);
for (; ({ double t194812 = X_87552; (t194812 < (num(b_87550) - 0.01)); }); (void)(X_87552 = (X_87552 + 10.0))) {
(void)({ const Value t194813 = l_87551; ({ const Value t194814[] = {Value(X_87552)}; invoke(t194813, NM(2), SITE(127823), t194814, uint32_t(1)); }); });
} }
(void)({ const Value t194815 = l_87551; ({ const Value t194816[] = {b_87550}; invoke(t194815, NM(2), SITE(127824), t194816, uint32_t(1)); }); });
return ({ const Value t194817 = l_87551; ({ const Value t194818[] = {Value(function(w14558, "", 1, {sc_87547, out10_87548}, 2))}; invoke(t194817, NM(16), SITE(127825), t194818, uint32_t(1)); }); });
}
// nevada 114032
Value w14562(const Call& c) { (void)c;     Value R4_87557 = c[0]; 
return (truthy(get(R4_87557, NM(1564), SITE(127834))) ? ({ Arr* t194821 = array(3); t194821->push(listed({Value(3600.0), Value(2360.0), Value(215.0), Value(0.4), Value(2900.0)})); spread(t194821, (truthy(({ const bool t194822 = less(get(R4_87557, NM(1564), SITE(127830)), Value(1800.0), 2); t194822 ? Value(t194822) : get(R4_87557, NM(430), SITE(127831)); })) ? listed({listed({Value(1800.0), Value(1248.0), Value(195.0), Value(0.6), Value(1500.0)})}) : Value(array()))); spread(t194821, (truthy(({ const bool t194823 = less(get(R4_87557, NM(1564), SITE(127832)), Value(900.0), 2); t194823 ? Value(t194823) : get(R4_87557, NM(430), SITE(127833)); })) ? listed({listed({Value(900.0), Value(960.0), Value(150.0), Value(1.0), Value(800.0)})}) : Value(array()))); Value{t194821}; }) : null);
}
// at15 114799
Value f14664(Value p_88071, Value o_88072, Value h4_88073, Value oy_88023) { Globals& G = *now_; 
(void)(o_88072 = ({ const Value t196076[] = {p_88071, o_88072}; call(G.bow2_3387, undefined, t196076, uint32_t(2)); }));
return listed({({ Value t196078 = get(p_88071, NM(7), SITE(128930)); add(t196078, Value(({ Value t196077 = get(p_88071, NM(154), SITE(128931)); (num(t196077) * num(o_88072)); }))); }), Value((num(h4_88073) - num(oy_88023))), ({ Value t196080 = get(p_88071, NM(133), SITE(128932)); add(t196080, Value(({ Value t196079 = get(p_88071, NM(140), SITE(128933)); (num(t196079) * num(o_88072)); }))); })});
}
Value w14664(const Call& c) { (void)c; const Value oy_88023 = c.fn->held_()[0]; return Value(f14664(c[0], c[1], c[2], oy_88023)); }
// function 115016
Value w14701(const Call& c) { (void)c;   const Value tun_88032 = c.fn->held_()[0]; const Value bri_88033 = c.fn->held_()[1]; const Value town2_88034 = c.fn->held_()[2]; const Value stops2_88035 = c.fn->held_()[3];  Value X2_88237 = c[0]; Value r_88238 = c[1]; 
return Value((((!truthy(({ const Value t196264 = tun_88032; ({ const Value t196265[] = {Value(function(w14702, "", 1, {X2_88237, r_88238}, 2))}; invoke(t196264, NM(55), SITE(129127), t196265, uint32_t(1)); }); })) && !truthy(({ const Value t196266 = bri_88033; ({ const Value t196267[] = {Value(function(w14703, "", 1, {X2_88237, r_88238}, 2))}; invoke(t196266, NM(55), SITE(129128), t196267, uint32_t(1)); }); }))) && !truthy(({ const Value t196268 = town2_88034; ({ const Value t196269[] = {Value(function(w14704, "", 1, {X2_88237, r_88238}, 2))}; invoke(t196268, NM(55), SITE(129129), t196269, uint32_t(1)); }); }))) && !truthy(({ const Value t196270 = stops2_88035; ({ const Value t196271[] = {Value(function(w14705, "", 1, {X2_88237, r_88238}, 2))}; invoke(t196270, NM(55), SITE(129130), t196271, uint32_t(1)); }); }))));
}
// draw 116619
Value w14923(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_89572 = c[0]; const Value t199153 = c[1]; needObject(t199153); Value yaw_89573 = get(t199153, NM(632), SITE(132158)); Value f3_89574 = get(t199153, NM(196), SITE(132159)); Value w_89575 = get(t199153, NM(4), SITE(132160)); Value h4_89576 = get(t199153, NM(197), SITE(132161)); Value yh_89577 = get(t199153, NM(642), SITE(132162)); Value t199154 = get(t199153, NM(553), SITE(132163)); if (t199154.undef()) t199154 = Value(0.0); Value roll4_89578 = t199154; Value t199155 = get(t199153, NM(580), SITE(132164)); if (t199155.undef()) t199155 = Value(0.0); Value mid5_89579 = t199155; Value hor_89580 = get(t199153, NM(289), SITE(132165)); Value t199156 = get(t199153, NM(1352), SITE(132166)); if (t199156.undef()) t199156 = Value(0.0); Value mist5_89581 = t199156; Value t199157 = get(t199153, NM(148), SITE(132167)); if (t199157.undef()) t199157 = Value(0.0); Value time_89582 = t199157; Value t199158 = get(t199153, NM(218), SITE(132168)); if (t199158.undef()) t199158 = Value(0.0); Value dark5_89583 = t199158; Value t199159 = get(t199153, NM(193), SITE(132169)); if (t199159.undef()) t199159 = Value(1.0); Value clear2_89584 = t199159; 
(void)({ const double t199160 = std::atan(((num(w_89575) / 2.0) / num(f3_89574))); set(self, NM(360), Value(t199160), SITE(132170)); t199160; });
const Value t199161 = listOf(get(self, NM(158), SITE(132171))); Value p_89585 = element(t199161, 0.0); Value q2_89586 = element(t199161, 1.0);
Value A3_89589 = ({ Value t199163; t199163 = ({ const Value t199164 = p_89585; if (t199164.none()) goto L199162; get(t199164, NM(147), SITE(132172)); }); L199162: t199163; }); Value B13_89590 = ({ Value t199166; t199166 = ({ const Value t199167 = q2_89586; if (t199167.none()) goto L199165; get(t199167, NM(147), SITE(132173)); }); L199165: t199166; });
if (!truthy(A3_89589)) {
return Value(false);
}
Value g_89591 = get(gl_89572, NM(251), SITE(132174)); Value lean5_89592 = listed({Value(std::sin(num(roll4_89578))), Value(std::cos(num(roll4_89578))), Value((num(w_89575) / num(h4_89576))), mid5_89579});
(void)({ const Value t199168 = g_89591; ({ const Value t199169[] = {get(g_89591, NM(3287), SITE(132175))}; invoke(t199168, NM(1875), SITE(132176), t199169, uint32_t(1)); }); });
(void)({ const Value t199170 = g_89591; ({ const Value t199171[] = {get(g_89591, NM(1723), SITE(132177))}; invoke(t199170, NM(1875), SITE(132178), t199171, uint32_t(1)); }); });
(void)({ const Value t199172 = gl_89572; ({ const Value t199173[] = {A3_89589, Value(0.0)}; invoke(t199172, NM(946), SITE(132179), t199173, uint32_t(2)); }); });
(void)({ const Value t199174 = gl_89572; ({ const Value t199175[] = {({ const Value t199176 = B13_89590; truthy(t199176) ? t199176 : A3_89589; }), Value(1.0)}; invoke(t199174, NM(946), SITE(132180), t199175, uint32_t(2)); }); });
(void)({ const Value t199177 = gl_89572; ({ const Value t199178[] = {TX(1321), made(SHAPE(2096), {Value(0.0), Value(1.0), (truthy(B13_89590) ? get(self, NM(147), SITE(132181)) : Value(0.0)), f14924(p_89585, yaw_89573), f14924((truthy(B13_89590) ? q2_89586 : p_89585), yaw_89573), listed({Value(f14925(p_89585)), Value(f14925((truthy(B13_89590) ? q2_89586 : p_89585)))}), listed({Value(((num(w_89575) / 2.0) / num(f3_89574))), Value(((num(h4_89576) / 2.0) / num(f3_89574))), Value((1.0 - ((2.0 * num(yh_89577)) / num(h4_89576))))}), hor_89580, listed({Value((1.0 - ((2.0 * num(yh_89577)) / num(h4_89576)))), mist5_89581}), lean5_89592})}; invoke(t199177, NM(625), SITE(132182), t199178, uint32_t(2)); }); });
(void)({ const Value t199179 = g_89591; ({ const Value t199180[] = {get(get(gl_89572, NM(1650), SITE(132183)), NM(182), SITE(132184))}; invoke(t199179, NM(3288), SITE(132185), t199180, uint32_t(1)); }); });
(void)({ const Value t199181 = g_89591; ({ const Value t199182[] = {get(g_89591, NM(3289), SITE(132186)), Value(0.0), Value(4.0)}; invoke(t199181, NM(3290), SITE(132187), t199182, uint32_t(3)); }); });
(void)({ const Value t199183 = g_89591; ({ const Value t199184[] = {get(g_89591, NM(1723), SITE(132188))}; invoke(t199183, NM(1724), SITE(132189), t199184, uint32_t(1)); }); });
(void)({ const Value t199185 = g_89591; ({ const Value t199186[] = {get(g_89591, NM(3297), SITE(132190)), get(g_89591, NM(3298), SITE(132191)), get(g_89591, NM(3299), SITE(132192)), get(g_89591, NM(3297), SITE(132193))}; invoke(t199185, NM(3300), SITE(132194), t199186, uint32_t(4)); }); });
Value see3_89593 = made(SHAPE(2097), {listed({Value(((num(w_89575) / 2.0) / num(f3_89574))), Value(((num(h4_89576) / 2.0) / num(f3_89574))), Value((1.0 - ((2.0 * num(yh_89577)) / num(h4_89576))))}), hor_89580, listed({Value((1.0 - ((2.0 * num(yh_89577)) / num(h4_89576)))), mist5_89581}), lean5_89592});
if (truthy(({ Value t199188; t199188 = ({ const Value t199189 = get(self, NM(3280), SITE(132195)); if (t199189.none()) goto L199187; get(t199189, NM(192), SITE(132196)); }); L199187: t199188; }))) {
{
Value net4_89596 = ({ const Value t199191 = self; Value t199190 = get(t199191, NM(1301), SITE(132197)); if (!truthy(t199190)) { t199190 = ({ const Value t199192 = Value(function(w14926, "", 0, {gl_89572}, 2)); call(t199192, undefined, nullptr, uint32_t(0)); }); set(t199191, NM(1301), t199190, SITE(132198)); } t199190; });
(void)({ const Value t199193 = gl_89572; ({ const Value t199194[] = {TX(7042), ({ Obj* t199195 = object(3); copyInto(t199195, see3_89593); t199195->put(NM(120), Value(0.0)); t199195->put(NM(121), Value(1.0)); Value{t199195}; })}; invoke(t199193, NM(625), SITE(132199), t199194, uint32_t(2)); }); });
for (Walk t199196(({ const Value t199199 = ({ Arr* t199197 = array(1); spread(t199197, ({ const Value t199198 = get(self, NM(3280), SITE(132200)); invoke(t199198, NM(1319), SITE(132201), nullptr, uint32_t(0)); })); Value{t199197}; }); ({ const Value t199200[] = {Value(function(w14927, "", 2, {}, 2))}; invoke(t199199, NM(67), SITE(132202), t199200, uint32_t(1)); }); })); t199196.next();) { Value e_89602 = t199196.now();
{
Value d_89603 = ({ const Value t199201[] = {Value((num(get(e_89602, NM(1411), SITE(132203))) - num(yaw_89573)))}; call(G.wrap_3865, undefined, t199201, uint32_t(1)); }); double g1_89604 = (0.8 + (0.2 * num(get(e_89602, NM(896), SITE(132204))))); double wide4_89605 = (({ Value t199202 = get(e_89602, NM(4), SITE(132205)); (num(t199202) / num(get(e_89602, NM(133), SITE(132206)))); }) * g1_89604); double o_89606 = (({ Value t199203 = get(e_89602, NM(137), SITE(132207)); (num(t199203) * num(get(e_89602, NM(896), SITE(132208)))); }) * num(clear2_89584));
if (((o_89606 < 0.004) || less(Value((std::fabs(num(d_89603)) - (wide4_89605 / 2.0))), add(get(self, NM(360), SITE(132209)), Value(0.06)), 1))) {
continue;
}
(void)({ const Value t199204 = gl_89572; ({ const Value t199205[] = {get(e_89602, NM(147), SITE(132210)), Value(0.0)}; invoke(t199204, NM(946), SITE(132211), t199205, uint32_t(2)); }); });
(void)({ const Value t199206 = gl_89572; ({ const Value t199207[] = {({ const Value t199208 = get(e_89602, NM(3292), SITE(132212)); truthy(t199208) ? t199208 : get(e_89602, NM(147), SITE(132213)); }), Value(1.0)}; invoke(t199206, NM(946), SITE(132214), t199207, uint32_t(2)); }); });
(void)({ const Value t199209 = gl_89572; ({ const Value t199210[] = {TX(7042), made(SHAPE(2098), {listed({d_89603, Value(({ Value t199211 = get(e_89602, NM(1224), SITE(132215)); (num(t199211) / num(get(e_89602, NM(133), SITE(132216)))); })), Value(wide4_89605), Value((({ Value t199212 = get(e_89602, NM(197), SITE(132217)); (num(t199212) / num(get(e_89602, NM(133), SITE(132218)))); }) * g1_89604))}), get(e_89602, NM(250), SITE(132219)), Value(o_89606), (truthy(get(e_89602, NM(1202), SITE(132221))) ? ({ const Value t199213 = self; ({ const Value t199214[] = {e_89602, time_89582, dark5_89583}; invoke(t199213, NM(3213), SITE(132220), t199214, uint32_t(3)); }); }) : Value(0.0))})}; invoke(t199209, NM(625), SITE(132222), t199210, uint32_t(2)); }); });
(void)({ const Value t199215 = gl_89572; ({ const Value t199216[] = {net4_89596}; invoke(t199215, NM(322), SITE(132223), t199216, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t199217 = get(p_89585, NM(197), SITE(132224)); !truthy(t199217) ? t199217 : Value(less(clear2_89584, Value(0.01), 1)); }))) {
{
Value q22_89609 = (truthy(({ Value t199219; t199219 = ({ const Value t199220 = q2_89586; if (t199220.none()) goto L199218; get(t199220, NM(197), SITE(132225)); }); L199218: t199219; })) ? q2_89586 : p_89585);
(void)({ const Value t199221 = gl_89572; ({ const Value t199222[] = {get(p_89585, NM(197), SITE(132226)), Value(0.0)}; invoke(t199221, NM(946), SITE(132227), t199222, uint32_t(2)); }); });
(void)({ const Value t199223 = gl_89572; ({ const Value t199224[] = {get(q22_89609, NM(197), SITE(132228)), Value(1.0)}; invoke(t199223, NM(946), SITE(132229), t199224, uint32_t(2)); }); });
(void)({ const Value t199225 = gl_89572; ({ const Value t199226[] = {TX(8066), ({ Obj* t199227 = object(8); copyInto(t199227, see3_89593); t199227->put(NM(120), Value(0.0)); t199227->put(NM(121), Value(1.0)); t199227->put(NM(147), (truthy(q2_89586) ? get(self, NM(147), SITE(132230)) : Value(0.0))); t199227->put(NM(2381), f14928(p_89585, yaw_89573)); t199227->put(NM(3295), f14928(q22_89609, yaw_89573)); t199227->put(NM(3296), listed({Value(f14929(p_89585)), Value(f14929(q22_89609))})); t199227->put(NM(193), clear2_89584); Value{t199227}; })}; invoke(t199225, NM(625), SITE(132231), t199226, uint32_t(2)); }); });
(void)({ const Value t199228 = g_89591; ({ const Value t199229[] = {get(get(gl_89572, NM(1650), SITE(132232)), NM(182), SITE(132233))}; invoke(t199228, NM(3288), SITE(132234), t199229, uint32_t(1)); }); });
(void)({ const Value t199230 = g_89591; ({ const Value t199231[] = {get(g_89591, NM(3289), SITE(132235)), Value(0.0), Value(4.0)}; invoke(t199230, NM(3290), SITE(132236), t199231, uint32_t(3)); }); });
}
}
return Value(true);
}
// back 119096
Value w15069(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90065 = c[0]; 
(void)({ const Value t200513[] = {P15_90065, ({ const Value t200514[] = {Value((-52.0)), Value(178.0), Value(52.0), Value(226.0), Value(9.0)}; call(G.bx_3900, undefined, t200514, uint32_t(5)); }), Value(178.0), Value(226.0), Value(3.0)}; call(G.one6_3943, undefined, t200513, uint32_t(5)); });
(void)({ const Value t200515 = P15_90065; ({ const Value t200516[] = {({ const Value t200517[] = {Value((-52.0)), Value(211.0), Value(52.0), Value(226.0), Value(7.0)}; call(G.bx_3900, undefined, t200517, uint32_t(5)); }), listed({Value(190.0), Value(184.0), Value(168.0)}), Value(0.22)}; invoke(t200515, NM(196), SITE(132742), t200516, uint32_t(3)); }); });
(void)({ const Value t200518 = P15_90065; ({ const Value t200519[] = {({ const Value t200520[] = {Value((-104.0)), Value(74.0), Value(104.0), Value(266.0), Value(8.0)}; call(G.bx_3900, undefined, t200520, uint32_t(5)); }), Value(0.6), TX(2577), Value(0.4)}; invoke(t200518, NM(198), SITE(132743), t200519, uint32_t(4)); }); });
(void)({ const Value t200521 = P15_90065; ({ const Value t200522[] = {({ const Value t200523[] = {Value((-10.0)), Value(160.0), Value(10.0), Value(164.0), Value(1.4)}; call(G.bx_3900, undefined, t200523, uint32_t(5)); }), TX(2555), Value(0.7)}; invoke(t200521, NM(196), SITE(132744), t200522, uint32_t(3)); }); });
Value L3_90066 = listed({listed({Value(96.0), Value(78.0)}), listed({Value(112.0), Value(78.0)}), listed({Value(112.0), Value(128.0)}), listed({Value(100.0), Value(134.0)})});
(void)({ const Value t200524[] = {P15_90065, L3_90066, TX(8999), Value(true), Value(4.0), TX(2555)}; call(G.lam_7046, undefined, t200524, uint32_t(6)); });
(void)({ const Value t200525[] = {P15_90065, Value(46.0), Value(74.0), TX(1628), Value(114.0), Value(102.0), Value(1.0)}; call(G.bump2_7049, undefined, t200525, uint32_t(7)); });
(void)({ const Value t200526[] = {P15_90065, Value(61.0), TX(2572)}; call(G.plate5_7050, undefined, t200526, uint32_t(3)); });
(void)({ const Value t200527 = P15_90065; ({ const Value t200528[] = {({ const Value t200529[] = {Value(66.0), Value(52.0), Value(84.0), Value(56.0), Value(1.0)}; call(G.bx_3900, undefined, t200529, uint32_t(5)); }), TX(8926)}; invoke(t200527, NM(121), SITE(132745), t200528, uint32_t(2)); }); });
(void)({ const Value t200530 = P15_90065; ({ const Value t200531[] = {TX(1475), ({ const Value t200532[] = {Value((-14.0)), Value(262.0), Value(14.0), Value(265.0), Value(1.0)}; call(G.bx_3900, undefined, t200532, uint32_t(5)); })}; invoke(t200530, NM(272), SITE(132746), t200531, uint32_t(2)); }); });
(void)({ const Value t200533[] = {P15_90065, Value((-64.0)), Value(45.0), Value(3.0)}; call(G.pipe2_3915, undefined, t200533, uint32_t(4)); });
return undefined;
}
// nose 119109
Value w15070(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90067 = c[0]; 
Value roof5_90068 = ({ const Value t200534[] = {Value(208.0), Value(90.0), Value(264.0), Value(100.0), Value(20.0), Value(0.0), Value(3.0)}; call(G.pan2_3902, undefined, t200534, uint32_t(7)); });
(void)({ const Value t200535 = P15_90067; ({ const Value t200536[] = {roof5_90068, Value(208.0), Value(268.0), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.4), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t200535, NM(251), SITE(132747), t200536, uint32_t(4)); }); });
(void)({ const Value t200537[] = {P15_90067, ({ const Value t200538[] = {Value(226.0), Value(40.0), Value(246.0), Value(44.0), Value(7.0), Value(0.0), Value(1.0)}; call(G.pan2_3902, undefined, t200538, uint32_t(7)); }), Value(226.0), Value(248.0), Value(2.0)}; call(G.one6_3943, undefined, t200537, uint32_t(5)); });
Value c2_90069 = ({ const Value t200539[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(138.0), Value(10.0)}), listed({Value(87.0), Value(206.0), Value(10.0)}), listed({Value((-87.0)), Value(206.0), Value(10.0)}), listed({Value((-98.0)), Value(138.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_3899, undefined, t200539, uint32_t(8)); });
(void)({ const Value t200540 = P15_90067; ({ const Value t200541[] = {TX(9008), Value(1.4), TX(1477), Value(0.35)}; invoke(t200540, NM(1847), SITE(132748), t200541, uint32_t(4)); }); });
(void)({ const Value t200542 = P15_90067; ({ const Value t200543[] = {c2_90069, Value(40.0), Value(206.0), listed({listed({Value(0.0), G.SH_3908, Value(0.45)}), listed({Value(0.3), G.SH_3908, Value(0.0)})})}; invoke(t200542, NM(251), SITE(132749), t200543, uint32_t(4)); }); });
(void)({ Value t200544 = listed({Value(138.0), Value(86.0), Value(204.0), Value(78.0), Value(9.0), Value((-1.4)), Value(1.6)}); f4855(P15_90067, t200544, TX(12), made(SHAPE(2102), {Value(174.0), Value(42.0), Value(0.95)})); });
(void)({ const Value t200545 = P15_90067; ({ const Value t200546[] = {({ const Value t200547[] = {Value(100.0), Value(62.0), Value(135.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3902, undefined, t200547, uint32_t(7)); }), Value(100.0), Value(135.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(0.5), TX(1409), Value(0.4)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t200545, NM(251), SITE(132750), t200546, uint32_t(4)); }); });
(void)({ const Value t200548[] = {P15_90067, TX(9009), TX(9010)}; call(G.line5_3923, undefined, t200548, uint32_t(3)); });
(void)({ const Value t200549[] = {P15_90067, Value(90.0)}; call(G.vanface_3953, undefined, t200549, uint32_t(2)); });
(void)({ const Value t200550[] = {P15_90067, ({ const Value t200551[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3902, undefined, t200551, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole2_3925, undefined, t200550, uint32_t(4)); });
(void)({ const Value t200552[] = {P15_90067, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2594), Value(0.7), Value(1.2)}; call(G.slats_3924, undefined, t200552, uint32_t(9)); });
(void)({ const Value t200553[] = {P15_90067, Value(38.0), Value(70.0), TX(2555), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump2_7049, undefined, t200553, uint32_t(7)); });
(void)({ const Value t200554[] = {P15_90067, Value(56.0), TX(2572)}; call(G.plate5_7050, undefined, t200554, uint32_t(3)); });
return undefined;
}
// back 120789
Value w15196(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90340 = c[0]; 
(void)({ const Value t202289 = P15_90340; ({ const Value t202290[] = {({ const Value t202291[] = {Value((-114.0)), Value(122.0), Value(114.0), Value(246.0), Value(3.0)}; call(G.bx_3900, undefined, t202291, uint32_t(5)); }), Value(1.2), TX(2550), Value(0.8)}; invoke(t202289, NM(198), SITE(133234), t202290, uint32_t(4)); }); });
(void)f4873(P15_90340, 126.0, 146.0, MISSING);
Value f3_90341 = ({ const Value t202292[] = {Value(150.0), Value(40.0), Value(214.0), Value(84.0), Value(5.0)}; call(G.pan2_3902, undefined, t202292, uint32_t(5)); });
(void)({ const Value t202293 = P15_90340; ({ const Value t202294[] = {f3_90341, TX(2577)}; invoke(t202293, NM(196), SITE(133235), t202294, uint32_t(2)); }); });
(void)({ const Value t202295 = P15_90340; ({ const Value t202296[] = {f3_90341, Value(150.0), Value(214.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t202295, NM(251), SITE(133236), t202296, uint32_t(4)); }); });
(void)({ const Value t202297 = P15_90340; ({ const Value t202298[] = {f3_90341, Value(0.7), TX(1477), Value(0.7)}; invoke(t202297, NM(198), SITE(133237), t202298, uint32_t(4)); }); });
(void)({ const Value t202299 = P15_90340; ({ const Value t202300[] = {({ const Value t202301[] = {Value((-12.0)), Value(72.0), Value(12.0), Value(152.0), Value(2.0)}; call(G.bx_3900, undefined, t202301, uint32_t(5)); }), TX(2576)}; invoke(t202299, NM(196), SITE(133238), t202300, uint32_t(2)); }); });
(void)({ const Value t202302 = P15_90340; ({ const Value t202303[] = {({ const Value t202304[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov_3901, undefined, t202304, uint32_t(4)); }), TX(2576)}; invoke(t202302, NM(196), SITE(133239), t202303, uint32_t(2)); }); });
(void)({ const Value t202305 = P15_90340; ({ const Value t202306[] = {({ const Value t202307[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov_3901, undefined, t202307, uint32_t(4)); }), Value(0.8), TX(1477), Value(0.7)}; invoke(t202305, NM(198), SITE(133240), t202306, uint32_t(4)); }); });
(void)({ const Value t202308 = P15_90340; ({ const Value t202309[] = {({ const Value t202310[] = {Value((-34.0)), Value(226.0), Value(34.0), Value(240.0), Value(1.0)}; call(G.bx_3900, undefined, t202310, uint32_t(5)); }), TX(2555)}; invoke(t202308, NM(196), SITE(133241), t202309, uint32_t(2)); }); });
(void)({ const Value t202311 = P15_90340; ({ const Value t202312[] = {({ const Value t202313[] = {Value(56.0), Value(158.0), Value(104.0), Value(206.0), Value(2.0)}; call(G.bx_3900, undefined, t202313, uint32_t(5)); }), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t202311, NM(196), SITE(133242), t202312, uint32_t(2)); }); });
(void)({ const Value t202314 = P15_90340; ({ const Value t202315[] = {({ const Value t202316[] = {listed({Value(80.0), Value(164.0), Value(2.0)}), listed({Value(98.0), Value(196.0), Value(2.0)}), listed({Value(62.0), Value(196.0), Value(2.0)})}; call(G.pp_3899, undefined, t202316, uint32_t(3)); }), TX(45)}; invoke(t202314, NM(196), SITE(133243), t202315, uint32_t(2)); }); });
(void)({ const Value t202317 = P15_90340; ({ const Value t202318[] = {({ const Value t202319[] = {listed({Value(80.0), Value(171.0), Value(1.0)}), listed({Value(91.0), Value(192.0), Value(1.0)}), listed({Value(69.0), Value(192.0), Value(1.0)})}; call(G.pp_3899, undefined, t202319, uint32_t(3)); }), TX(1628)}; invoke(t202317, NM(196), SITE(133244), t202318, uint32_t(2)); }); });
(void)f4872(P15_90340, 104.0, made(SHAPE(2111), {Value((-45.0))}));
return undefined;
}
// lid 120883
Value w15202(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90364 = c[0]; 
(void)({ const Value t202412 = P15_90364; ({ const Value t202413[] = {({ const Value t202414[] = {Value((-101.0)), Value(224.0), Value(101.0), Value(262.0)}; call(G.bx_3900, undefined, t202414, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t202412, NM(196), SITE(133274), t202413, uint32_t(3)); }); });
return undefined;
}
// nose 121213
Value w15227(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90433 = c[0]; 
(void)({ const Value t202733 = P15_90433; ({ const Value t202734[] = {({ const Value t202735[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov_3901, undefined, t202735, uint32_t(4)); }), Value(0.8), TX(2550), Value(0.5)}; invoke(t202733, NM(198), SITE(133379), t202734, uint32_t(4)); }); });
(void)({ const Value t202736 = P15_90433; ({ const Value t202737[] = {({ const Value t202738[] = {Value(30.0), Value(84.0), Value(46.0), Value(126.0)}; call(G.bx_3900, undefined, t202738, uint32_t(4)); }), TX(2555)}; invoke(t202736, NM(121), SITE(133380), t202737, uint32_t(2)); }); });
return undefined;
}
// front 121867
Value w15280(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90583 = c[0]; 
Value c2_90584 = ({ const Value t203580[] = {Value(26.0), Value(48.0), Value(48.0), Value(84.0), Value(4.0)}; call(G.bx_3900, undefined, t203580, uint32_t(5)); });
(void)({ const Value t203581 = P15_90583; ({ const Value t203582[] = {c2_90584, TX(1499)}; invoke(t203581, NM(121), SITE(133656), t203582, uint32_t(2)); }); });
(void)({ const Value t203583 = P15_90583; ({ const Value t203584[] = {c2_90584, Value(48.0), Value(84.0), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(1.0), TX(1477), Value(0.15)})})}; invoke(t203583, NM(1848), SITE(133657), t203584, uint32_t(4)); }); });
(void)({ const Value t203585[] = {P15_90583, listed({Value(21.0), Value(137.0)}), listed({Value(37.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_4002}; call(G.arm_4005, undefined, t203585, uint32_t(5)); });
(void)({ const Value t203586[] = {P15_90583, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(70.0)}), listed({Value(25.0), Value(40.0)}), G.LEA_4002}; call(G.leg_4004, undefined, t203586, uint32_t(5)); });
(void)({ const Value t203587[] = {P15_90583, Value(86.0), Value(143.0), Value(17.0), Value(24.0), G.LEA_4002}; call(G.trunk2_4006, undefined, t203587, uint32_t(6)); });
(void)({ const Value t203588 = P15_90583; ({ const Value t203589[] = {TX(9180), Value(0.8), TX(1477), Value(0.7)}; invoke(t203588, NM(198), SITE(133658), t203589, uint32_t(4)); }); });
(void)({ const Value t203590 = P15_90583; ({ const Value t203591[] = {({ const Value t203592[] = {Value(26.0), Value(48.0), Value(11.0), Value(8.0)}; call(G.ov_3901, undefined, t203592, uint32_t(4)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t203590, NM(121), SITE(133659), t203591, uint32_t(2)); }); });
(void)({ const Value t203593 = P15_90583; ({ const Value t203594[] = {({ const Value t203595[] = {Value(26.0), Value(48.0), Value(8.0), Value(5.6)}; call(G.ov_3901, undefined, t203595, uint32_t(4)); }), Value(1.0), TX(1477), Value(0.7)}; invoke(t203593, NM(1847), SITE(133660), t203594, uint32_t(4)); }); });
(void)({ const Value t203596[] = {P15_90583, Value(33.0), Value(13.0)}; call(G.tyre_4001, undefined, t203596, uint32_t(3)); });
(void)({ const Value t203597 = P15_90583; ({ const Value t203598[] = {TX(9181), Value(4.8), TX(2576), Value(1.0)}; invoke(t203597, NM(1847), SITE(133661), t203598, uint32_t(4)); }); });
(void)({ const Value t203599 = P15_90583; ({ const Value t203600[] = {TX(9182), Value(1.2), TX(1477), Value(0.4)}; invoke(t203599, NM(1847), SITE(133662), t203600, uint32_t(4)); }); });
(void)({ const Value t203601 = P15_90583; ({ const Value t203602[] = {({ const Value t203603[] = {Value(6.9), Value(20.0), Value(8.1), Value(46.0), Value(0.5)}; call(G.bx_3900, undefined, t203603, uint32_t(5)); }), TX(2594)}; invoke(t203601, NM(121), SITE(133663), t203602, uint32_t(2)); }); });
(void)({ const Value t203604 = P15_90583; ({ const Value t203605[] = {({ const Value t203606[] = {Value(11.0), Value(21.0), Value(14.4), Value(29.0), Value(1.0)}; call(G.bx_3900, undefined, t203606, uint32_t(5)); }), TX(2555)}; invoke(t203604, NM(121), SITE(133664), t203605, uint32_t(2)); }); });
(void)({ const Value t203607 = P15_90583; ({ const Value t203608[] = {TX(9183), TX(1499)}; invoke(t203607, NM(196), SITE(133665), t203608, uint32_t(2)); }); });
(void)({ const Value t203609[] = {P15_90583, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_4010, undefined, t203609, uint32_t(4)); });
Value f3_90585 = ({ const Value t203610[] = {listed({Value((-13.0)), Value(78.0), Value(5.0)}), listed({Value(13.0), Value(78.0), Value(5.0)}), listed({Value(31.0), Value(96.0), Value(8.0)}), listed({Value(25.0), Value(116.0), Value(8.0)}), listed({Value((-25.0)), Value(116.0), Value(8.0)}), listed({Value((-31.0)), Value(96.0), Value(8.0)})}; call(G.pp_3899, undefined, t203610, uint32_t(6)); });
(void)({ const Value t203611 = P15_90583; ({ const Value t203612[] = {f3_90585, TX(1499)}; invoke(t203611, NM(196), SITE(133666), t203612, uint32_t(2)); }); });
(void)({ const Value t203613 = P15_90583; ({ const Value t203614[] = {f3_90585, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_3908, Value(0.4)}), listed({Value(0.5), G.SH_3908, Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t203613, NM(251), SITE(133667), t203614, uint32_t(4)); }); });
(void)({ const Value t203615 = P15_90583; ({ const Value t203616[] = {f3_90585, Value(0.6), TX(2550), Value(0.7)}; invoke(t203615, NM(198), SITE(133668), t203616, uint32_t(4)); }); });
(void)({ const Value t203617 = P15_90583; ({ const Value t203618[] = {({ const Value t203619[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3902, undefined, t203619, uint32_t(7)); }), G.SKY3_3910, Value(0.55)}; invoke(t203617, NM(196), SITE(133669), t203618, uint32_t(3)); }); });
(void)({ const Value t203620 = P15_90583; ({ const Value t203621[] = {({ const Value t203622[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3902, undefined, t203622, uint32_t(7)); }), Value(112.0), Value(145.0), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.25)})})}; invoke(t203620, NM(251), SITE(133670), t203621, uint32_t(4)); }); });
(void)({ const Value t203623 = P15_90583; ({ const Value t203624[] = {({ const Value t203625[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3902, undefined, t203625, uint32_t(7)); }), Value(0.8), TX(2555), Value(0.9)}; invoke(t203623, NM(198), SITE(133671), t203624, uint32_t(4)); }); });
(void)({ const Value t203626 = P15_90583; ({ const Value t203627[] = {({ const Value t203628[] = {Value(0.0), Value(98.0), Value(14.0), Value(9.0)}; call(G.ov_3901, undefined, t203628, uint32_t(4)); }), TX(1477)}; invoke(t203626, NM(196), SITE(133672), t203627, uint32_t(2)); }); });
(void)({ const Value t203629 = P15_90583; ({ const Value t203630[] = {TX(202), ({ const Value t203631[] = {listed({Value(1.4), Value(91.0), Value(2.0)}), listed({Value(11.0), Value(94.0), Value(3.0)}), listed({Value(12.0), Value(102.0), Value(4.0)}), listed({Value(1.4), Value(104.0), Value(2.0)})}; call(G.pp_3899, undefined, t203631, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t203629, NM(272), SITE(133673), t203630, uint32_t(3)); }); });
(void)({ const Value t203632 = P15_90583; ({ const Value t203633[] = {TX(1905), ({ const Value t203634[] = {listed({Value(19.0), Value(96.0), Value(2.0)}), listed({Value(28.0), Value(98.0), Value(3.0)}), listed({Value(26.0), Value(105.0), Value(3.0)}), listed({Value(19.0), Value(103.0), Value(2.0)})}; call(G.pp_3899, undefined, t203634, uint32_t(4)); })}; invoke(t203632, NM(272), SITE(133674), t203633, uint32_t(2)); }); });
Value g_90586 = ({ const Value t203635[] = {Value(32.0), Value(100.0), Value(47.0), Value(118.0), Value(4.0)}; call(G.bx_3900, undefined, t203635, uint32_t(5)); });
(void)({ const Value t203636 = P15_90583; ({ const Value t203637[] = {g_90586, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t203636, NM(121), SITE(133675), t203637, uint32_t(2)); }); });
(void)({ const Value t203638 = P15_90583; ({ const Value t203639[] = {g_90586, Value(100.0), Value(118.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t203638, NM(1848), SITE(133676), t203639, uint32_t(4)); }); });
(void)({ const Value t203640[] = {P15_90583, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(1.0)}; call(G.lid2_4007, undefined, t203640, uint32_t(4)); });
return undefined;
}
// front 122435
Value w15314(const Call& c) { (void)c;     Value P15_90674 = c[0]; 
(void)f4887(P15_90674, 1.0);
return undefined;
}
// function 122549
Value w15325(const Call& c) { Globals& G = *now_; (void)c;   const Value w_90700 = c.fn->held_()[0]; const Value y_90701 = c.fn->held_()[1]; const Value h4_90702 = c.fn->held_()[2]; const Value P15_90699 = c.fn->held_()[3];   
{ double i_90704 = 0.0;
for (; (i_90704 < 60.0); (i_90704 = (i_90704 + 1.0))) {
{
double x_90705 = (((Jmod((i_90704 * 73.0), 199.0) / 100.0) - 1.0) * num(w_90700)); Value q2_90706 = add(y_90701, Value(((Jmod((i_90704 * 47.0), 97.0) / 97.0) * num(h4_90702)))); double e_90707 = (4.0 + (Jmod(i_90704, 5.0) * 2.2));
(void)({ const Value t204414 = P15_90699; ({ const Value t204415[] = {({ const Value t204416[] = {listed({Value((x_90705 - e_90707)), Value((num(q2_90706) - (e_90707 * 0.5))), Value(1.0)}), listed({Value((x_90705 + (e_90707 * 0.8))), Value((num(q2_90706) - (e_90707 * 0.6))), Value(1.0)}), listed({Value((x_90705 + e_90707)), add(q2_90706, Value((e_90707 * 0.3))), Value(2.0)}), listed({Value(x_90705), add(q2_90706, Value((e_90707 * 0.7))), Value(2.0)}), listed({Value((x_90705 - (e_90707 * 0.9))), add(q2_90706, Value((e_90707 * 0.2))), Value(1.0)})}; call(G.pp_3899, undefined, t204416, uint32_t(5)); }), (truthy(Jmod(i_90704, 3.0)) ? listed({Value(150.0), Value(148.0), Value(141.0)}) : listed({Value(96.0), Value(95.0), Value(92.0)})), Value(0.7)}; invoke(t204414, NM(196), SITE(133934), t204415, uint32_t(3)); }); });
}
} }
return undefined;
}
// back 122697
Value w15337(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90731 = c[0]; 
(void)({ const Value t204575[] = {P15_90731, Value((-128.0)), Value(66.0), Value(128.0), Value(122.0)}; call(G.dust_4022, undefined, t204575, uint32_t(5)); });
(void)({ const Value t204576 = P15_90731; ({ const Value t204577[] = {TX(9249), Value(1.6), TX(1470), Value(0.9)}; invoke(t204576, NM(198), SITE(133985), t204577, uint32_t(4)); }); });
(void)({ const Value t204578[] = {P15_90731, ({ const Value t204579[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0), Value(0.0), Value(1.4)}; call(G.pan2_3902, undefined, t204579, uint32_t(7)); }), Value(232.0), Value(307.0), Value(3.0)}; call(G.one6_3943, undefined, t204578, uint32_t(5)); });
(void)({ const Value t204580[] = {P15_90731, ({ const Value t204581[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0)}; call(G.pan2_3902, undefined, t204581, uint32_t(5)); }), Value(function(w15338, "", 0, {P15_90731}, 2))}; call(G.inside10_3907, undefined, t204580, uint32_t(3)); });
(void)({ const Value t204582 = P15_90731; ({ const Value t204583[] = {({ const Value t204584[] = {Value((-84.0)), Value(156.0), Value(84.0), Value(218.0), Value(6.0)}; call(G.bx_3900, undefined, t204584, uint32_t(5)); }), Value(0.8), TX(2550), Value(0.7)}; invoke(t204582, NM(198), SITE(133986), t204583, uint32_t(4)); }); });
(void)({ const Value t204585[] = {P15_90731, Value((-70.0)), Value(70.0), Value(166.0), Value(208.0), Value(6.0)}; call(G.vents2_3963, undefined, t204585, uint32_t(6)); });
(void)({ const Value t204586[] = {P15_90731, TX(46), ({ const Value t204587[] = {Value(108.0), Value(160.0), Value(120.0), Value(214.0), Value(4.0)}; call(G.bx_3900, undefined, t204587, uint32_t(5)); })}; call(G.strip2_4017, undefined, t204586, uint32_t(3)); });
(void)({ const Value t204588[] = {P15_90731, TX(1905), ({ const Value t204589[] = {Value(108.0), Value(152.0), Value(120.0), Value(157.0), Value(2.0)}; call(G.bx_3900, undefined, t204589, uint32_t(5)); })}; call(G.strip2_4017, undefined, t204588, uint32_t(3)); });
(void)({ const Value t204590 = P15_90731; ({ const Value t204591[] = {TX(1475), ({ const Value t204592[] = {Value((-26.0)), Value(316.0), Value(26.0), Value(320.0), Value(1.6)}; call(G.bx_3900, undefined, t204592, uint32_t(5)); })}; invoke(t204590, NM(272), SITE(133987), t204591, uint32_t(2)); }); });
(void)({ const Value t204593[] = {P15_90731, Value(66.0), Value(100.0), TX(2577), Value(125.0), Value(118.0)}; call(G.bump2_7049, undefined, t204593, uint32_t(6)); });
(void)({ const Value t204594 = P15_90731; ({ const Value t204595[] = {TX(2569), ({ const Value t204596[] = {Value(86.0), Value(80.0), Value(106.0), Value(88.0), Value(2.0)}; call(G.bx_3900, undefined, t204596, uint32_t(5)); })}; invoke(t204594, NM(272), SITE(133988), t204595, uint32_t(2)); }); });
(void)({ const Value t204597 = P15_90731; ({ const Value t204598[] = {({ const Value t204599[] = {Value(56.0), Value(40.0), Value(60.0), Value(62.0)}; call(G.bx_3900, undefined, t204599, uint32_t(4)); }), TX(2555)}; invoke(t204597, NM(121), SITE(133989), t204598, uint32_t(2)); }); });
return undefined;
}
// hull4 123091
Value w15382(const Call& c) { Globals& G = *now_; (void)c;     Value sec7_90807 = c[0]; Value low9_90808 = c[1]; 
return ({ const Value t204969[] = {({ Value t204974 = add(low9_90808, TX(220)); add(t204974, ({ const Value t204972 = ({ const Value t204970 = sec7_90807; ({ const Value t204971[] = {Value(function(w15383, "", 1, {}, 2))}; invoke(t204970, NM(16), SITE(134099), t204971, uint32_t(1)); }); }); ({ const Value t204973[] = {TX(220)}; invoke(t204972, NM(17), SITE(134100), t204973, uint32_t(1)); }); })); })}; call(G.m_4030, undefined, t204969, uint32_t(1)); });
}
// back3 125362
Value w15484(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91500 = c[0]; Value d_91501 = c[1]; Value y02_91502 = c[2]; Value y12_91503 = c[3]; 
if (truthy(get(get(P15_91500, NM(137), SITE(135701)), NM(569), SITE(135702)))) {
return undefined;
}
(void)({ const Value t209627 = P15_91500; ({ const Value t209628[] = {d_91501, G.SUIT2_4070}; invoke(t209627, NM(196), SITE(135703), t209628, uint32_t(2)); }); });
(void)({ const Value t209629 = P15_91500; ({ const Value t209630[] = {d_91501, y02_91502, y12_91503, listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(0.5), TX(1477), Value(0.12)}), listed({Value(0.8), TX(1628), Value(0.04)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t209629, NM(251), SITE(135704), t209630, uint32_t(4)); }); });
(void)({ const Value t209631 = P15_91500; ({ const Value t209632[] = {d_91501, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.2), TX(1477), Value(0.0)}), listed({Value(0.8), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.4)})})}; invoke(t209631, NM(1846), SITE(135705), t209632, uint32_t(4)); }); });
(void)({ const Value t209633 = P15_91500; ({ const Value t209634[] = {d_91501, Value(0.4), TX(1477), Value(0.6)}; invoke(t209633, NM(198), SITE(135706), t209634, uint32_t(4)); }); });
return undefined;
}
// tread 125402
Value w15488(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91520 = c[0]; Value r_91521 = c[1]; Value w_91522 = c[2]; Value k_91523 = c[3]; 
Value d_91524 = ({ const Value t209676[] = {Value(((-num(w_91522)) / 2.0)), Value(0.0), w_91522, Value((2.0 * num(r_91521))), Value((num(w_91522) * 0.46))}; call(G.box6_4059, undefined, t209676, uint32_t(5)); });
(void)({ const Value t209677 = P15_91520; ({ const Value t209678[] = {d_91524, TX(2596)}; invoke(t209677, NM(196), SITE(135729), t209678, uint32_t(2)); }); });
(void)({ const Value t209679 = P15_91520; ({ const Value t209680[] = {d_91524, Value(((-num(w_91522)) / 2.0)), Value((num(w_91522) / 2.0)), listed({listed({Value(0.0), TX(1477), Value(0.75)}), listed({Value(0.25), TX(1477), Value(0.1)}), listed({Value(0.5), TX(1628), Value(0.07)}), listed({Value(0.75), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1477), Value(0.75)})})}; invoke(t209679, NM(1846), SITE(135730), t209680, uint32_t(4)); }); });
if (truthy(k_91523)) {
{ double y_91525 = 2.4; double n3_91526 = 0.0;
for (; ({ double t209682 = y_91525; (t209682 < ((2.0 * num(r_91521)) - 2.0)); }); (void)(y_91525 = (y_91525 + 4.4)), (n3_91526 = (n3_91526 + 1.0))) {
{
double o_91527 = Jmod(n3_91526, 2.0);
(void)({ const Value t209683 = P15_91520; ({ const Value t209684[] = {({ const Value t209685[] = {Value((truthy(o_91527) ? (num(w_91522) * 0.02) : (num(w_91522) * 0.16))), ({ const Value t209686[] = {Value(y_91525)}; call(G.R_4050, undefined, t209686, uint32_t(1)); }), Value((num(w_91522) * 0.17)), Value(2.6), Value(0.4)}; call(G.box6_4059, undefined, t209685, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t209683, NM(121), SITE(135731), t209684, uint32_t(2)); }); });
(void)({ const Value t209687 = P15_91520; ({ const Value t209688[] = {({ const Value t209689[] = {Value((num(w_91522) * 0.4)), ({ const Value t209690[] = {Value((y_91525 + 1.0))}; call(G.R_4050, undefined, t209690, uint32_t(1)); }), Value((num(w_91522) * 0.14)), Value(2.6), Value(0.4)}; call(G.box6_4059, undefined, t209689, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t209687, NM(121), SITE(135732), t209688, uint32_t(2)); }); });
}
} }
} else {
{
(void)({ const Value t209691 = P15_91520; ({ const Value t209692[] = {glue({TX(1694), ({ const Value t209693[] = {Value((num(w_91522) * 0.2))}; call(G.R_4050, undefined, t209693, uint32_t(1)); }), TX(1), ({ const Value t209694[] = {Value((num(w_91522) * 0.3))}; call(G.R_4050, undefined, t209694, uint32_t(1)); }), TX(9694), ({ const Value t209695[] = {Value(({ double t209696 = (2.0 * num(r_91521)); (t209696 - (num(w_91522) * 0.3)); }))}; call(G.R_4050, undefined, t209695, uint32_t(1)); })}), Value(0.5), TX(1477), Value(0.8)}; invoke(t209691, NM(1847), SITE(135733), t209692, uint32_t(4)); }); });
{ double y_91528 = 5.0;
for (; ({ double t209698 = y_91528; (t209698 < ((2.0 * num(r_91521)) - 5.0)); }); (void)(y_91528 = (y_91528 + 7.0))) {
(void)({ const Value t209699 = P15_91520; ({ const Value t209700[] = {glue({TX(1694), ({ const Value t209701[] = {Value((num(w_91522) * 0.24))}; call(G.R_4050, undefined, t209701, uint32_t(1)); }), TX(1), Value(y_91528), TX(2547), ({ const Value t209702[] = {Value((num(w_91522) * 0.4))}; call(G.R_4050, undefined, t209702, uint32_t(1)); }), TX(1), Value((y_91528 + 3.4))}), Value(0.5), TX(1477), Value(0.7)}; invoke(t209699, NM(1847), SITE(135734), t209700, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// front 125526
Value w15493(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91553 = c[0]; 
(void)({ const Value t209883 = P15_91553; ({ const Value t209884[] = {({ const Value t209885[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box6_4059, undefined, t209885, uint32_t(4)); }), TX(1477)}; invoke(t209883, NM(196), SITE(135802), t209884, uint32_t(2)); }); });
(void)({ const Value t209886 = P15_91553; ({ const Value t209887[] = {Value(70.4), Value(30.4), Value(21.5)}; invoke(t209886, NM(568), SITE(135803), t209887, uint32_t(3)); }); });
(void)({ const Value t209888[] = {P15_91553, ({ const Value t209889[] = {G.E41f_4084}; call(G.half2_4054, undefined, t209889, uint32_t(1)); }), Value(164.7), Value(16.0), Value(147.2), Value(98.0)}; call(G.paint2_4061, undefined, t209888, uint32_t(6)); });
(void)({ const Value t209890[] = {P15_91553, ({ const Value t209891[] = {TX(10223)}; call(G.half2_4054, undefined, t209891, uint32_t(1)); }), ({ const Value t209892[] = {TX(10224)}; call(G.half2_4054, undefined, t209892, uint32_t(1)); }), Value(101.0), Value(134.0)}; call(G.pane5_4063, undefined, t209890, uint32_t(5)); });
(void)({ const Value t209893 = P15_91553; ({ const Value t209894[] = {({ const Value t209895[] = {TX(10225)}; call(G.shut_4056, undefined, t209895, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.65)}; invoke(t209893, NM(121), SITE(135804), t209894, uint32_t(3)); }); });
(void)({ const Value t209896 = P15_91553; ({ const Value t209897[] = {({ const Value t209898[] = {TX(10226)}; call(G.run4_4057, undefined, t209898, uint32_t(1)); }), Value(0.5), listed({Value(146.0), Value(34.0), Value(30.0)}), Value(0.5)}; invoke(t209896, NM(1847), SITE(135805), t209897, uint32_t(4)); }); });
(void)({ const Value t209899 = P15_91553; ({ const Value t209900[] = {({ const Value t209901[] = {Value((-10.0)), Value(124.6), Value(20.0), Value(6.2), Value(2.0)}; call(G.box6_4059, undefined, t209901, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t209899, NM(196), SITE(135806), t209900, uint32_t(3)); }); });
(void)({ const Value t209902 = P15_91553; ({ const Value t209903[] = {({ const Value t209904[] = {TX(10227)}; call(G.half2_4054, undefined, t209904, uint32_t(1)); }), Value(101.0), Value(106.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.1)})})}; invoke(t209902, NM(251), SITE(135807), t209903, uint32_t(4)); }); });
(void)({ const Value t209905 = P15_91553; ({ const Value t209906[] = {({ const Value t209907[] = {TX(10228)}; call(G.run4_4057, undefined, t209907, uint32_t(1)); }), Value(1.1), TX(1477), Value(1.0)}; invoke(t209905, NM(198), SITE(135808), t209906, uint32_t(4)); }); });
(void)({ const Value t209908 = P15_91553; ({ const Value t209909[] = {({ const Value t209910[] = {TX(10229)}; call(G.run4_4057, undefined, t209910, uint32_t(1)); }), Value(1.1), TX(1477), Value(1.0)}; invoke(t209908, NM(198), SITE(135809), t209909, uint32_t(4)); }); });
(void)({ const Value t209911 = P15_91553; ({ const Value t209912[] = {({ const Value t209913[] = {TX(10230)}; call(G.run4_4057, undefined, t209913, uint32_t(1)); }), Value(0.8), TX(1477), Value(0.9)}; invoke(t209911, NM(198), SITE(135810), t209912, uint32_t(4)); }); });
(void)({ const Value t209914 = P15_91553; ({ const Value t209915[] = {({ const Value t209916[] = {TX(10231)}; call(G.run4_4057, undefined, t209916, uint32_t(1)); }), Value(0.8), TX(1477), Value(0.9)}; invoke(t209914, NM(198), SITE(135811), t209915, uint32_t(4)); }); });
(void)({ const Value t209917 = P15_91553; ({ const Value t209918[] = {({ const Value t209919[] = {TX(10232)}; call(G.half2_4054, undefined, t209919, uint32_t(1)); }), Value(66.0), Value(98.0), listed({listed({Value(0.0), TX(1409), Value(0.26)}), listed({Value(0.25), TX(1409), Value(0.34)}), listed({Value(0.6), TX(1409), Value(0.06)}), listed({Value(1.0), TX(1470), Value(0.12)})})}; invoke(t209917, NM(251), SITE(135812), t209918, uint32_t(4)); }); });
(void)({ const Value t209920 = P15_91553; ({ const Value t209921[] = {({ const Value t209922[] = {TX(10233)}; call(G.arch2_4055, undefined, t209922, uint32_t(1)); }), Value(0.6), TX(2550), Value(0.85)}; invoke(t209920, NM(198), SITE(135813), t209921, uint32_t(4)); }); });
(void)({ const Value t209923 = P15_91553; ({ const Value t209924[] = {({ const Value t209925[] = {TX(10234)}; call(G.run4_4057, undefined, t209925, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.6)}; invoke(t209923, NM(1847), SITE(135814), t209924, uint32_t(4)); }); });
for (Walk t209926(listed({Value((-1.0)), Value(1.0)})); t209926.next();) { Value s2_91555 = t209926.now();
{
Value q2_91556 = ({ const Value t209927[] = {glue({Value((num(s2_91555) * 8.0)), TX(10235), Value((num(s2_91555) * 8.4)), TX(10236), Value((num(s2_91555) * 9.6)), TX(10237), Value((num(s2_91555) * 13.0)), TX(10238), Value((num(s2_91555) * 17.0)), TX(10239), Value((num(s2_91555) * 21.0)), TX(10240)})}; call(G.shut_4056, undefined, t209927, uint32_t(1)); });
(void)({ const Value t209928 = P15_91553; ({ const Value t209929[] = {q2_91556, Value(({ double t209930 = (num(s2_91555) * 8.0); Jmin(t209930, (num(s2_91555) * 21.0)); })), Value(({ double t209931 = (num(s2_91555) * 8.0); Jmax(t209931, (num(s2_91555) * 21.0)); })), (less(s2_91555, Value(0.0), 1) ? listed({listed({Value(0.0), TX(1470), Value(0.4)}), listed({Value(0.22), TX(1409), Value(0.5)}), listed({Value(1.0), TX(1409), Value(0.0)})}) : listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.78), TX(1409), Value(0.5)}), listed({Value(1.0), TX(1470), Value(0.4)})}))}; invoke(t209928, NM(1846), SITE(135815), t209929, uint32_t(4)); }); });
}
}
(void)({ const Value t209932 = P15_91553; ({ const Value t209933[] = {({ const Value t209934[] = {Value(62.8), Value(68.0), Value(11.6), Value(13.0)}; call(G.ov2_4058, undefined, t209934, uint32_t(4)); }), Value(55.0), Value(81.0), listed({listed({Value(0.0), TX(1409), Value(0.3)}), listed({Value(0.5), TX(1470), Value(0.15)}), listed({Value(1.0), TX(1470), Value(0.3)})})}; invoke(t209932, NM(1848), SITE(135816), t209933, uint32_t(4)); }); });
(void)({ const Value t209935 = P15_91553; ({ const Value t209936[] = {({ const Value t209937[] = {Value(62.8), Value(68.0), Value(10.0), Value(11.4)}; call(G.ov2_4058, undefined, t209937, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t209935, NM(121), SITE(135817), t209936, uint32_t(2)); }); });
(void)({ const Value t209938 = P15_91553; ({ const Value t209939[] = {({ const Value t209940[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov2_4058, undefined, t209940, uint32_t(4)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t209938, NM(121), SITE(135818), t209939, uint32_t(2)); }); });
(void)({ const Value t209941 = P15_91553; ({ const Value t209942[] = {({ const Value t209943[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov2_4058, undefined, t209943, uint32_t(4)); }), Value(57.0), Value(79.0), listed({listed({Value(0.0), TX(1628), Value(0.3)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t209941, NM(1848), SITE(135819), t209942, uint32_t(4)); }); });
(void)({ const Value t209944 = P15_91553; ({ const Value t209945[] = {TX(1905), ({ const Value t209946[] = {TX(10241)}; call(G.shut_4056, undefined, t209946, uint32_t(1)); }), listed({Value(176.0), Value(116.0), Value(58.0)})}; invoke(t209944, NM(272), SITE(135820), t209945, uint32_t(3)); }); });
(void)({ const Value t209947 = P15_91553; ({ const Value t209948[] = {({ const Value t209949[] = {Value(62.8), Value(66.4), Value(7.2), Value(7.8)}; call(G.ov2_4058, undefined, t209949, uint32_t(4)); }), listed({Value(62.0), Value(68.0), Value(72.0)})}; invoke(t209947, NM(121), SITE(135821), t209948, uint32_t(2)); }); });
(void)({ const Value t209950 = P15_91553; ({ const Value t209951[] = {TX(202), ({ const Value t209952[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov2_4058, undefined, t209952, uint32_t(3)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t209950, NM(272), SITE(135822), t209951, uint32_t(3)); }); });
(void)({ const Value t209953 = P15_91553; ({ const Value t209954[] = {TX(8928), TX(10242), listed({Value(226.0), Value(230.0), Value(231.0)})}; invoke(t209953, NM(272), SITE(135823), t209954, uint32_t(3)); }); });
(void)({ const Value t209955 = P15_91553; ({ const Value t209956[] = {({ const Value t209957[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov2_4058, undefined, t209957, uint32_t(3)); }), Value(60.0), Value(73.0), listed({listed({Value(0.0), TX(1628), Value(0.25)}), listed({Value(0.6), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t209955, NM(1848), SITE(135824), t209956, uint32_t(4)); }); });
(void)({ const Value t209958 = P15_91553; ({ const Value t209959[] = {({ const Value t209960[] = {Value(62.8), Value(67.6), Value(1.9)}; call(G.ov2_4058, undefined, t209960, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.8)}; invoke(t209958, NM(121), SITE(135825), t209959, uint32_t(3)); }); });
(void)({ const Value t209961 = P15_91553; ({ const Value t209962[] = {({ const Value t209963[] = {Value(71.8), Value(52.6), Value(6.4), Value(8.2)}; call(G.ov2_4058, undefined, t209963, uint32_t(4)); }), Value(44.0), Value(61.0), listed({listed({Value(0.0), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.4)})})}; invoke(t209961, NM(1848), SITE(135826), t209962, uint32_t(4)); }); });
(void)({ const Value t209964 = P15_91553; ({ const Value t209965[] = {({ const Value t209966[] = {Value(71.8), Value(53.0), Value(4.7), Value(6.2)}; call(G.ov2_4058, undefined, t209966, uint32_t(4)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t209964, NM(121), SITE(135827), t209965, uint32_t(2)); }); });
(void)({ const Value t209967 = P15_91553; ({ const Value t209968[] = {TX(8928), ({ const Value t209969[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov2_4058, undefined, t209969, uint32_t(4)); }), listed({Value(168.0), Value(175.0), Value(179.0)})}; invoke(t209967, NM(272), SITE(135828), t209968, uint32_t(3)); }); });
(void)({ const Value t209970 = P15_91553; ({ const Value t209971[] = {({ const Value t209972[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov2_4058, undefined, t209972, uint32_t(4)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(1628), Value(0.35)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.5)})})}; invoke(t209970, NM(1848), SITE(135829), t209971, uint32_t(4)); }); });
(void)({ const Value t209973 = P15_91553; ({ const Value t209974[] = {({ const Value t209975[] = {Value(71.8), Value(51.8), Value(2.6), Value(3.2)}; call(G.ov2_4058, undefined, t209975, uint32_t(4)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t209973, NM(1847), SITE(135830), t209974, uint32_t(4)); }); });
(void)({ const Value t209976 = P15_91553; ({ const Value t209977[] = {({ const Value t209978[] = {TX(10243)}; call(G.half2_4054, undefined, t209978, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(1470), Value(0.0)}), listed({Value(0.6), TX(1470), Value(0.1)}), listed({Value(0.9), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.28)})})}; invoke(t209976, NM(251), SITE(135831), t209977, uint32_t(4)); }); });
(void)({ const Value t209979 = P15_91553; ({ const Value t209980[] = {({ const Value t209981[] = {TX(10244)}; call(G.arch2_4055, undefined, t209981, uint32_t(1)); }), Value(0.5), TX(1409), Value(0.35)}; invoke(t209979, NM(198), SITE(135832), t209980, uint32_t(4)); }); });
(void)({ const Value t209982 = P15_91553; ({ const Value t209983[] = {({ const Value t209984[] = {TX(10245)}; call(G.shut_4056, undefined, t209984, uint32_t(1)); }), TX(1476)}; invoke(t209982, NM(121), SITE(135833), t209983, uint32_t(2)); }); });
(void)({ const Value t209985 = P15_91553; ({ const Value t209986[] = {({ const Value t209987[] = {TX(10245)}; call(G.shut_4056, undefined, t209987, uint32_t(1)); }), Value(55.0), Value(59.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(81.0)}), Value(0.8)}), listed({Value(0.5), TX(1476), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.7)})})}; invoke(t209985, NM(1848), SITE(135834), t209986, uint32_t(4)); }); });
(void)({ const Value t209988 = P15_91553; ({ const Value t209989[] = {({ const Value t209990[] = {TX(10245)}; call(G.shut_4056, undefined, t209990, uint32_t(1)); }), Value(0.3), TX(2550), Value(0.6)}; invoke(t209988, NM(1847), SITE(135835), t209989, uint32_t(4)); }); });
(void)({ const Value t209991 = P15_91553; ({ const Value t209992[] = {({ const Value t209993[] = {TX(10246)}; call(G.half2_4054, undefined, t209993, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t209991, NM(196), SITE(135836), t209992, uint32_t(2)); }); });
(void)({ const Value t209994 = P15_91553; ({ const Value t209995[] = {({ const Value t209996[] = {TX(10246)}; call(G.half2_4054, undefined, t209996, uint32_t(1)); }), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t209994, NM(198), SITE(135837), t209995, uint32_t(4)); }); });
(void)({ const Value t209997 = P15_91553; ({ const Value t209998[] = {({ const Value t209999[] = {TX(10247)}; call(G.half2_4054, undefined, t209999, uint32_t(1)); }), TX(1477)}; invoke(t209997, NM(196), SITE(135838), t209998, uint32_t(2)); }); });
(void)({ const Value t210000 = P15_91553; ({ const Value t210001[] = {({ const Value t210002[] = {TX(10248)}; call(G.arch2_4055, undefined, t210002, uint32_t(1)); }), Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t210000, NM(198), SITE(135839), t210001, uint32_t(4)); }); });
(void)({ const Value t210003 = P15_91553; ({ const Value t210004[] = {({ const Value t210005[] = {TX(10249)}; call(G.half2_4054, undefined, t210005, uint32_t(1)); }), Value(37.0), Value(45.0), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t210003, NM(251), SITE(135840), t210004, uint32_t(4)); }); });
(void)({ const Value t210006 = P15_91553; ({ const Value t210007[] = {({ const Value t210008[] = {TX(10250)}; call(G.run4_4057, undefined, t210008, uint32_t(1)); }), Value(0.5), TX(1409), Value(0.4)}; invoke(t210006, NM(1847), SITE(135841), t210007, uint32_t(4)); }); });
Value M7_91554 = ({ const Value t210009[] = {TX(10251)}; call(G.half2_4054, undefined, t210009, uint32_t(1)); });
(void)({ const Value t210010 = P15_91553; ({ const Value t210011[] = {M7_91554, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t210010, NM(196), SITE(135842), t210011, uint32_t(2)); }); });
(void)({ const Value t210012 = P15_91553; ({ const Value t210013[] = {M7_91554, Value(17.0), Value(38.4), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)}), listed({Value(0.4), TX(1477), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.55)})})}; invoke(t210012, NM(251), SITE(135843), t210013, uint32_t(4)); }); });
(void)({ const Value t210014 = P15_91553; ({ const Value t210015[] = {M7_91554, Value(0.4), TX(2550), Value(0.7)}; invoke(t210014, NM(198), SITE(135844), t210015, uint32_t(4)); }); });
(void)({ const Value t210016 = P15_91553; ({ const Value t210017[] = {({ const Value t210018[] = {TX(10252)}; call(G.half2_4054, undefined, t210018, uint32_t(1)); }), TX(1477)}; invoke(t210016, NM(196), SITE(135845), t210017, uint32_t(2)); }); });
for (Walk t210019(listed({Value(22.6), Value(25.0), Value(27.4), Value(29.8), Value(32.2)})); t210019.next();) { Value y_91557 = t210019.now();
(void)({ const Value t210020 = P15_91553; ({ const Value t210021[] = {glue({TX(1694), ({ const Value t210022[] = {Value(((-41.0) - ((num(y_91557) - 22.0) * 0.6)))}; call(G.R_4050, undefined, t210022, uint32_t(1)); }), TX(1), y_91557, TX(9354), ({ const Value t210023[] = {Value((41.0 + ((num(y_91557) - 22.0) * 0.6)))}; call(G.R_4050, undefined, t210023, uint32_t(1)); })}), Value(0.4), listed({Value(50.0), Value(54.0), Value(58.0)}), Value(0.85)}; invoke(t210020, NM(198), SITE(135846), t210021, uint32_t(4)); }); });
}
(void)({ const Value t210024 = P15_91553; ({ const Value t210025[] = {({ const Value t210026[] = {TX(10253)}; call(G.arch2_4055, undefined, t210026, uint32_t(1)); }), Value(0.6), listed({Value(108.0), Value(114.0), Value(119.0)}), Value(0.7)}; invoke(t210024, NM(198), SITE(135847), t210025, uint32_t(4)); }); });
(void)({ const Value t210027 = P15_91553; ({ const Value t210028[] = {({ const Value t210029[] = {TX(10254)}; call(G.shut_4056, undefined, t210029, uint32_t(1)); }), TX(1477)}; invoke(t210027, NM(121), SITE(135848), t210028, uint32_t(2)); }); });
(void)({ const Value t210030 = P15_91553; ({ const Value t210031[] = {({ const Value t210032[] = {TX(10255)}; call(G.shut_4056, undefined, t210032, uint32_t(1)); }), Value(23.0), Value(30.0), listed({listed({Value(0.0), listed({Value(66.0), Value(71.0), Value(75.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)})})})}; invoke(t210030, NM(1848), SITE(135849), t210031, uint32_t(4)); }); });
(void)({ const Value t210033 = P15_91553; ({ const Value t210034[] = {({ const Value t210035[] = {TX(10256)}; call(G.run4_4057, undefined, t210035, uint32_t(1)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.6)}; invoke(t210033, NM(1847), SITE(135850), t210034, uint32_t(4)); }); });
(void)({ const Value t210036 = P15_91553; ({ const Value t210037[] = {({ const Value t210038[] = {TX(10257)}; call(G.half2_4054, undefined, t210038, uint32_t(1)); }), Value(13.0), Value(18.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t210036, NM(251), SITE(135851), t210037, uint32_t(4)); }); });
(void)({ const Value t210039 = P15_91553; ({ const Value t210040[] = {({ const Value t210041[] = {TX(10258)}; call(G.shut_4056, undefined, t210041, uint32_t(1)); }), Value(13.0), Value(22.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t210039, NM(1848), SITE(135852), t210040, uint32_t(4)); }); });
(void)({ const Value t210042 = P15_91553; ({ const Value t210043[] = {({ const Value t210044[] = {TX(10259)}; call(G.run4_4057, undefined, t210044, uint32_t(1)); }), Value(0.6), TX(1477), Value(0.9)}; invoke(t210042, NM(1847), SITE(135853), t210043, uint32_t(4)); }); });
(void)({ const Value t210045 = P15_91553; ({ const Value t210046[] = {Value(0.0), Value(33.4), Value(52.0), Value(11.0)}; invoke(t210045, NM(600), SITE(135854), t210046, uint32_t(4)); }); });
(void)({ const Value t210047 = P15_91553; ({ const Value t210048[] = {({ const Value t210049[] = {TX(10260)}; call(G.run4_4057, undefined, t210049, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.7)}; invoke(t210047, NM(1847), SITE(135855), t210048, uint32_t(4)); }); });
return undefined;
}
// draw 126196
Value w15511(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91668 = c[0]; 
Value c2_91669 = listed({Value(44.0), Value(48.0), Value(51.0)});
(void)({ const Value t211392[] = {P15_91668, Value(5.0)}; call(G.stalks_4068, undefined, t211392, uint32_t(2)); });
for (Walk t211393(listed({Value((-1.0)), Value(1.0)})); t211393.next();) { Value k_91671 = t211393.now();
{
(void)({ const Value t211394[] = {P15_91668, listed({listed({Value((num(k_91671) * 6.0)), Value(1.0)}), listed({Value((num(k_91671) * 17.0)), Value(1.0)})}), Value(7.0), Value(5.4), c2_91669}; call(G.spoke2_4066, undefined, t211394, uint32_t(5)); });
(void)({ const Value t211395[] = {P15_91668, listed({listed({Value((num(k_91671) * 3.4)), Value((-4.0))}), listed({Value((num(k_91671) * 8.2)), Value((-16.2))})}), Value(6.4), Value(5.4), c2_91669}; call(G.spoke2_4066, undefined, t211395, uint32_t(5)); });
}
}
(void)({ const Value t211396[] = {P15_91668, Value(18.6), Value(3.2), c2_91669}; call(G.rim2_4065, undefined, t211396, uint32_t(4)); });
Value h4_91670 = ({ const Value t211397[] = {TX(10519)}; call(G.half2_4054, undefined, t211397, uint32_t(1)); });
(void)({ const Value t211398 = P15_91668; ({ const Value t211399[] = {h4_91670, Value((-8.0)), Value(6.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t211398, NM(251), SITE(136301), t211399, uint32_t(4)); }); });
(void)({ const Value t211400 = P15_91668; ({ const Value t211401[] = {h4_91670, Value(0.4), TX(1477), Value(0.8)}; invoke(t211400, NM(198), SITE(136302), t211401, uint32_t(4)); }); });
(void)({ const Value t211402 = P15_91668; ({ const Value t211403[] = {({ const Value t211404[] = {TX(10520)}; call(G.run4_4057, undefined, t211404, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.6)}; invoke(t211402, NM(1847), SITE(136303), t211403, uint32_t(4)); }); });
(void)({ const Value t211405 = P15_91668; ({ const Value t211406[] = {({ const Value t211407[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_4058, undefined, t211407, uint32_t(3)); }), Value(0.35), TX(1477), Value(0.6)}; invoke(t211405, NM(198), SITE(136304), t211406, uint32_t(4)); }); });
return undefined;
}
// front 126547
Value w15524(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91718 = c[0]; 
(void)({ const Value t212130 = P15_91718; ({ const Value t212131[] = {({ const Value t212132[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box6_4059, undefined, t212132, uint32_t(4)); }), TX(1477)}; invoke(t212130, NM(196), SITE(136538), t212131, uint32_t(2)); }); });
(void)({ const Value t212133 = P15_91718; ({ const Value t212134[] = {Value(72.8), Value(31.3), Value(20.6)}; invoke(t212133, NM(568), SITE(136539), t212134, uint32_t(3)); }); });
(void)({ const Value t212135 = P15_91718; ({ const Value t212136[] = {({ const Value t212137[] = {G.E60f_4098}; call(G.half2_4054, undefined, t212137, uint32_t(1)); })}; invoke(t212135, NM(196), SITE(136540), t212136, uint32_t(1)); }); });
(void)({ const Value t212138 = P15_91718; ({ const Value t212139[] = {({ const Value t212140[] = {G.E60f_4098}; call(G.half2_4054, undefined, t212140, uint32_t(1)); }), Value(24.0), Value(48.0), listed({listed({Value(0.0), TX(1816), Value(0.75)}), listed({Value(1.0), TX(1816), Value(0.08)})})}; invoke(t212138, NM(251), SITE(136541), t212139, uint32_t(4)); }); });
(void)({ const Value t212141[] = {P15_91718, get(get(P15_91718, NM(137), SITE(136542)), NM(1086), SITE(136543)), Value(function(w15525, "", 0, {P15_91718}, 2))}; call(G.dress7_4064, undefined, t212141, uint32_t(3)); });
(void)({ const Value t212142 = P15_91718; ({ const Value t212143[] = {({ const Value t212144[] = {TX(10683)}; call(G.half2_4054, undefined, t212144, uint32_t(1)); }), Value(44.0), Value(47.6), listed({listed({Value(0.0), TX(1477)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t212142, NM(251), SITE(136544), t212143, uint32_t(4)); }); });
(void)({ const Value t212145 = P15_91718; ({ const Value t212146[] = {({ const Value t212147[] = {TX(10684)}; call(G.shut_4056, undefined, t212147, uint32_t(1)); }), TX(1477)}; invoke(t212145, NM(121), SITE(136545), t212146, uint32_t(2)); }); });
(void)({ const Value t212148 = P15_91718; ({ const Value t212149[] = {TX(1905), ({ const Value t212150[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box6_4059, undefined, t212150, uint32_t(5)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t212148, NM(272), SITE(136546), t212149, uint32_t(3)); }); });
(void)({ const Value t212151 = P15_91718; ({ const Value t212152[] = {({ const Value t212153[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box6_4059, undefined, t212153, uint32_t(5)); }), Value(43.0), Value(50.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t212151, NM(1848), SITE(136547), t212152, uint32_t(4)); }); });
for (Walk t212154(listed({Value(45.0), Value(46.8), Value(48.6)})); t212154.next();) { Value y_91722 = t212154.now();
(void)({ const Value t212155 = P15_91718; ({ const Value t212156[] = {glue({TX(10685), y_91722, TX(10686)}), Value(0.4), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.9)}; invoke(t212155, NM(1847), SITE(136548), t212156, uint32_t(4)); }); });
}
(void)({ const Value t212157 = P15_91718; ({ const Value t212158[] = {({ const Value t212159[] = {TX(10687)}; call(G.half2_4054, undefined, t212159, uint32_t(1)); }), TX(1477), Value(0.8)}; invoke(t212157, NM(196), SITE(136549), t212158, uint32_t(3)); }); });
for (Walk t212160(listed({Value(33.2), Value(36.0), Value(38.8)})); t212160.next();) { Value y_91723 = t212160.now();
(void)({ const Value t212161 = P15_91718; ({ const Value t212162[] = {glue({TX(1694), Value(((-34.0) - ((num(y_91723) - 31.0) * 0.4))), TX(1), y_91723, TX(9354), Value((34.0 + ((num(y_91723) - 31.0) * 0.4)))}), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.8)}; invoke(t212161, NM(198), SITE(136550), t212162, uint32_t(4)); }); });
}
(void)({ const Value t212163 = P15_91718; ({ const Value t212164[] = {({ const Value t212165[] = {TX(10688)}; call(G.arch2_4055, undefined, t212165, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.6)}; invoke(t212163, NM(198), SITE(136551), t212164, uint32_t(4)); }); });
(void)({ const Value t212166 = P15_91718; ({ const Value t212167[] = {({ const Value t212168[] = {TX(10689)}; call(G.half2_4054, undefined, t212168, uint32_t(1)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.26)})})}; invoke(t212166, NM(251), SITE(136552), t212167, uint32_t(4)); }); });
(void)({ const Value t212169 = P15_91718; ({ const Value t212170[] = {({ const Value t212171[] = {TX(10690)}; call(G.arch2_4055, undefined, t212171, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.6)}; invoke(t212169, NM(198), SITE(136553), t212170, uint32_t(4)); }); });
(void)({ const Value t212172 = P15_91718; ({ const Value t212173[] = {Value(0.0), Value(41.0), Value(33.0), Value(16.4)}; invoke(t212172, NM(600), SITE(136554), t212173, uint32_t(4)); }); });
(void)({ const Value t212174 = P15_91718; ({ const Value t212175[] = {({ const Value t212176[] = {TX(10691)}; call(G.run4_4057, undefined, t212176, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.7)}; invoke(t212174, NM(1847), SITE(136555), t212175, uint32_t(4)); }); });
return undefined;
}
// vent4 127715
Value w15576(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91985 = c[0]; Value x_91986 = c[1]; Value y_91987 = c[2]; Value r_91988 = c[3]; Value t214342 = c[4]; if (t214342.undef()) t214342 = TX(2555); Value rim4_91989 = t214342; 
(void)({ const Value t214343 = P15_91985; ({ const Value t214344[] = {({ const Value t214345[] = {x_91986, y_91987, r_91988}; call(G.ell_4107, undefined, t214345, uint32_t(3)); }), TX(1477)}; invoke(t214343, NM(196), SITE(137273), t214344, uint32_t(2)); }); });
(void)({ const Value t214346 = P15_91985; ({ const Value t214347[] = {({ const Value t214348[] = {x_91986, y_91987, r_91988}; call(G.ell_4107, undefined, t214348, uint32_t(3)); }), Value(1.0), rim4_91989, Value(1.0)}; invoke(t214346, NM(198), SITE(137274), t214347, uint32_t(4)); }); });
for (Walk t214349(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t214349.next();) { Value q2_91990 = t214349.now();
(void)({ const Value t214350 = P15_91985; ({ const Value t214351[] = {glue({TX(1694), Value(((num(x_91986) - (num(r_91988) * std::sqrt((1.0 - (num(q2_91990) * num(q2_91990)))))) + 0.8)), TX(1), add(y_91987, Value((num(q2_91990) * num(r_91988)))), TX(2547), Value((num(add(x_91986, Value((num(r_91988) * std::sqrt((1.0 - (num(q2_91990) * num(q2_91990)))))))) - 0.8)), TX(1), add(y_91987, Value((num(q2_91990) * num(r_91988))))}), Value(0.6), TX(2577), Value(0.6)}; invoke(t214350, NM(198), SITE(137275), t214351, uint32_t(4)); }); });
}
(void)({ const Value t214352 = P15_91985; ({ const Value t214353[] = {glue({TX(1694), x_91986, TX(1), Value(((num(y_91987) - num(r_91988)) + 1.0)), TX(2552), Value(((2.0 * num(r_91988)) - 2.0))}), Value(0.6), TX(2577), Value(0.6)}; invoke(t214352, NM(198), SITE(137276), t214353, uint32_t(4)); }); });
return undefined;
}
// rear 127892
Value w15584(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92027 = c[0]; 
Value D10_92028 = ({ const Value t214618[] = {G.B10_4117}; call(G.sym_4105, undefined, t214618, uint32_t(1)); });
(void)({ const Value t214619 = P15_92027; ({ const Value t214620[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t214619, NM(568), SITE(137383), t214620, uint32_t(3)); }); });
(void)({ const Value t214621[] = {P15_92027, Value(124.0), Value(14.0), Value(33.0)}; call(G.under9_4111, undefined, t214621, uint32_t(4)); });
(void)({ const Value t214622 = P15_92027; ({ const Value t214623[] = {D10_92028}; invoke(t214622, NM(196), SITE(137384), t214623, uint32_t(1)); }); });
(void)({ const Value t214624[] = {P15_92027, D10_92028, Value(87.0), Value(25.0), Value(144.0)}; call(G.round11_4109, undefined, t214624, uint32_t(5)); });
(void)({ const Value t214625[] = {P15_92027, D10_92028, Value(57.0), Value(62.6), Value(65.4), TX(1409), Value(0.55)}; call(G.band5_4110, undefined, t214625, uint32_t(7)); });
(void)({ const Value t214626[] = {P15_92027, D10_92028, Value(34.0), Value(46.0), Value(58.0), TX(1470), Value(0.4)}; call(G.band5_4110, undefined, t214626, uint32_t(7)); });
(void)({ const Value t214627[] = {P15_92027, TX(11117), TX(11118), Value(104.0), Value(136.0), listed({listed({Value(34.0), Value(111.0), Value(21.0), Value(13.0)}), listed({Value(34.0), Value(124.0), Value(22.0), Value(10.0)})})}; call(G.pane6_4112, undefined, t214627, uint32_t(6)); });
(void)({ const Value t214628 = P15_92027; ({ const Value t214629[] = {TX(11119), Value(0.4), TX(2550), Value(0.3)}; invoke(t214628, NM(1847), SITE(137385), t214629, uint32_t(4)); }); });
(void)({ const Value t214630 = P15_92027; ({ const Value t214631[] = {TX(11120), Value(98.0), Value(105.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.4), TX(1409), Value(0.5)}), listed({Value(1.0), TX(1409), Value(0.15)})})}; invoke(t214630, NM(251), SITE(137386), t214631, uint32_t(4)); }); });
(void)({ const Value t214632 = P15_92027; ({ const Value t214633[] = {TX(11121), Value(0.5), TX(2550), Value(0.55)}; invoke(t214632, NM(198), SITE(137387), t214633, uint32_t(4)); }); });
(void)({ const Value t214634 = P15_92027; ({ const Value t214635[] = {TX(11122), Value(0.55), TX(2550), Value(0.85)}; invoke(t214634, NM(1847), SITE(137388), t214635, uint32_t(4)); }); });
(void)({ const Value t214636 = P15_92027; ({ const Value t214637[] = {TX(11123), Value(72.0), Value(98.0), listed({listed({Value(0.0), TX(1470), Value(0.4)}), listed({Value(0.5), TX(1470), Value(0.12)}), listed({Value(1.0), TX(1409), Value(0.22)})})}; invoke(t214636, NM(1848), SITE(137389), t214637, uint32_t(4)); }); });
(void)({ const Value t214638 = P15_92027; ({ const Value t214639[] = {({ const Value t214640[] = {Value(27.0), Value(74.0), Value(1.5)}; call(G.ell_4107, undefined, t214640, uint32_t(3)); }), TX(1470)}; invoke(t214638, NM(196), SITE(137390), t214639, uint32_t(2)); }); });
(void)({ const Value t214641 = P15_92027; ({ const Value t214642[] = {({ const Value t214643[] = {Value(27.0), Value(74.0), Value(1.1)}; call(G.ell_4107, undefined, t214643, uint32_t(3)); }), TX(2594)}; invoke(t214641, NM(196), SITE(137391), t214642, uint32_t(2)); }); });
(void)({ const Value t214644 = P15_92027; ({ const Value t214645[] = {TX(11124), Value(0.9), TX(1477)}; invoke(t214644, NM(198), SITE(137392), t214645, uint32_t(3)); }); });
(void)({ const Value t214646 = P15_92027; ({ const Value t214647[] = {TX(11125), Value(0.7), TX(1477), Value(0.9)}; invoke(t214646, NM(198), SITE(137393), t214647, uint32_t(4)); }); });
(void)({ const Value t214648 = P15_92027; ({ const Value t214649[] = {({ const Value t214650[] = {Value(19.0), Value(106.4), Value(1.9), Value(1.4)}; call(G.ell_4107, undefined, t214650, uint32_t(4)); }), TX(1477)}; invoke(t214648, NM(196), SITE(137394), t214649, uint32_t(2)); }); });
Value L3_92029 = TX(11126);
(void)({ const Value t214651 = P15_92027; ({ const Value t214652[] = {L3_92029, TX(1477)}; invoke(t214651, NM(121), SITE(137395), t214652, uint32_t(2)); }); });
(void)({ const Value t214653 = P15_92027; ({ const Value t214654[] = {TX(46), TX(11127), listed({Value(158.0), Value(24.0), Value(22.0)})}; invoke(t214653, NM(272), SITE(137396), t214654, uint32_t(3)); }); });
Value C6_92030 = TX(11128);
(void)({ const Value t214655 = P15_92027; ({ const Value t214656[] = {C6_92030, TX(1648)}; invoke(t214655, NM(121), SITE(137397), t214656, uint32_t(2)); }); });
(void)({ const Value t214657 = P15_92027; ({ const Value t214658[] = {TX(1905), TX(11129), listed({Value(206.0), Value(204.0), Value(196.0)})}; invoke(t214657, NM(272), SITE(137398), t214658, uint32_t(3)); }); });
(void)({ const Value t214659 = P15_92027; ({ const Value t214660[] = {TX(2569), TX(11130)}; invoke(t214659, NM(272), SITE(137399), t214660, uint32_t(2)); }); });
(void)({ const Value t214661 = P15_92027; ({ const Value t214662[] = {({ const Value t214663[] = {Value(67.4), Value(84.8), Value(2.0)}; call(G.ell_4107, undefined, t214663, uint32_t(3)); }), TX(1479), Value(0.6)}; invoke(t214661, NM(121), SITE(137400), t214662, uint32_t(3)); }); });
(void)({ const Value t214664 = P15_92027; ({ const Value t214665[] = {({ const Value t214666[] = {Value(58.4), Value(84.4), Value(2.0)}; call(G.ell_4107, undefined, t214666, uint32_t(3)); }), TX(2577), Value(0.5)}; invoke(t214664, NM(121), SITE(137401), t214665, uint32_t(3)); }); });
(void)({ const Value t214667 = P15_92027; ({ const Value t214668[] = {C6_92030, Value(0.4), TX(8926), Value(0.9)}; invoke(t214667, NM(1847), SITE(137402), t214668, uint32_t(4)); }); });
(void)({ const Value t214669 = P15_92027; ({ const Value t214670[] = {({ const Value t214671[] = {Value(53.4), Value(74.6), Value(4.6)}; call(G.ell_4107, undefined, t214671, uint32_t(3)); }), Value(0.5), TX(8926), Value(0.9)}; invoke(t214669, NM(1847), SITE(137403), t214670, uint32_t(4)); }); });
(void)({ const Value t214672 = P15_92027; ({ const Value t214673[] = {({ const Value t214674[] = {Value(53.4), Value(74.6), Value(3.4)}; call(G.ell_4107, undefined, t214674, uint32_t(3)); }), TX(8926), Value(0.35)}; invoke(t214672, NM(121), SITE(137404), t214673, uint32_t(3)); }); });
(void)({ const Value t214675 = P15_92027; ({ const Value t214676[] = {({ const Value t214677[] = {Value(66.4), Value(74.4), Value(5.4)}; call(G.ell_4107, undefined, t214677, uint32_t(3)); }), Value(0.5), TX(8926), Value(0.8)}; invoke(t214675, NM(1847), SITE(137405), t214676, uint32_t(4)); }); });
(void)({ const Value t214678 = P15_92027; ({ const Value t214679[] = {({ const Value t214680[] = {Value(66.4), Value(74.4), Value(4.0)}; call(G.ell_4107, undefined, t214680, uint32_t(3)); }), TX(8926), Value(0.3)}; invoke(t214678, NM(121), SITE(137406), t214679, uint32_t(3)); }); });
(void)({ const Value t214681 = P15_92027; ({ const Value t214682[] = {L3_92029, Value(0.5), TX(2550), Value(0.8)}; invoke(t214681, NM(1847), SITE(137407), t214682, uint32_t(4)); }); });
(void)({ const Value t214683 = P15_92027; ({ const Value t214684[] = {TX(11131), Value(0.5), TX(2550), Value(0.75)}; invoke(t214683, NM(1847), SITE(137408), t214684, uint32_t(4)); }); });
Value N8_92031 = TX(11132);
(void)({ const Value t214685 = P15_92027; ({ const Value t214686[] = {N8_92031, Value(38.0), Value(59.0), listed({listed({Value(0.0), TX(1470), Value(0.25)}), listed({Value(0.8), TX(1470), Value(0.75)}), listed({Value(1.0), TX(1816), Value(0.85)})})}; invoke(t214685, NM(251), SITE(137409), t214686, uint32_t(4)); }); });
(void)({ const Value t214687 = P15_92027; ({ const Value t214688[] = {N8_92031, Value(0.4), TX(2550), Value(0.5)}; invoke(t214687, NM(198), SITE(137410), t214688, uint32_t(4)); }); });
(void)({ const Value t214689 = P15_92027; ({ const Value t214690[] = {({ const Value t214691[] = {Value(0.0), Value(48.4), Value(34.0), Value(18.0), Value(0.8)}; call(G.box7_4108, undefined, t214691, uint32_t(5)); }), TX(1477)}; invoke(t214689, NM(196), SITE(137411), t214690, uint32_t(2)); }); });
(void)({ const Value t214692 = P15_92027; ({ const Value t214693[] = {Value(0.0), Value(48.4), Value(31.0), Value(15.4)}; invoke(t214692, NM(600), SITE(137412), t214693, uint32_t(4)); }); });
(void)({ const Value t214694 = P15_92027; ({ const Value t214695[] = {TX(11133), TX(1477)}; invoke(t214694, NM(196), SITE(137413), t214695, uint32_t(2)); }); });
(void)({ const Value t214696 = P15_92027; ({ const Value t214697[] = {Value((-48.4)), Value(30.6), Value(5.6), Value(5.6), Value(false)}; invoke(t214696, NM(772), SITE(137414), t214697, uint32_t(5)); }); });
(void)({ const Value t214698 = P15_92027; ({ const Value t214699[] = {TX(11134), Value(0.5), TX(2550), Value(0.6)}; invoke(t214698, NM(1847), SITE(137415), t214699, uint32_t(4)); }); });
Value G17_92032 = TX(11135);
(void)({ const Value t214700 = P15_92027; ({ const Value t214701[] = {G17_92032}; invoke(t214700, NM(196), SITE(137416), t214701, uint32_t(1)); }); });
(void)({ const Value t214702 = P15_92027; ({ const Value t214703[] = {G17_92032, Value(103.0), Value(109.0), listed({listed({Value(0.0), TX(1816), Value(0.6)}), listed({Value(0.6), TX(1499), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t214702, NM(251), SITE(137417), t214703, uint32_t(4)); }); });
(void)({ const Value t214704 = P15_92027; ({ const Value t214705[] = {TX(11136), Value(0.5), TX(2550), Value(0.8)}; invoke(t214704, NM(198), SITE(137418), t214705, uint32_t(4)); }); });
(void)({ const Value t214706 = P15_92027; ({ const Value t214707[] = {TX(1475), TX(11137)}; invoke(t214706, NM(272), SITE(137419), t214707, uint32_t(2)); }); });
if (!truthy(get(get(P15_92027, NM(137), SITE(137420)), NM(1006), SITE(137421)))) {
{
Value U2_92033 = TX(11138);
(void)({ const Value t214708 = P15_92027; ({ const Value t214709[] = {U2_92033}; invoke(t214708, NM(121), SITE(137422), t214709, uint32_t(1)); }); });
(void)({ const Value t214710 = P15_92027; ({ const Value t214711[] = {TX(11138), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1816), Value(0.6)}), listed({Value(0.45), TX(1816), Value(0.15)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; invoke(t214710, NM(1846), SITE(137423), t214711, uint32_t(4)); }); });
(void)({ const Value t214712 = P15_92027; ({ const Value t214713[] = {TX(11139), Value((-60.0)), Value((-71.0)), listed({listed({Value(0.0), TX(1816), Value(0.6)}), listed({Value(0.45), TX(1816), Value(0.15)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; invoke(t214712, NM(1846), SITE(137424), t214713, uint32_t(4)); }); });
(void)({ const Value t214714 = P15_92027; ({ const Value t214715[] = {U2_92033, Value(0.4), TX(2550), Value(0.6)}; invoke(t214714, NM(1847), SITE(137425), t214715, uint32_t(4)); }); });
Value W9_92034 = TX(11140);
(void)({ const Value t214716 = P15_92027; ({ const Value t214717[] = {W9_92034}; invoke(t214716, NM(196), SITE(137426), t214717, uint32_t(1)); }); });
(void)({ const Value t214718 = P15_92027; ({ const Value t214719[] = {W9_92034, Value(124.6), Value(130.2), listed({listed({Value(0.0), TX(1816), Value(0.7)}), listed({Value(0.5), TX(1470), Value(0.15)}), listed({Value(1.0), TX(1409), Value(0.75)})})}; invoke(t214718, NM(251), SITE(137427), t214719, uint32_t(4)); }); });
(void)({ const Value t214720 = P15_92027; ({ const Value t214721[] = {W9_92034, Value(0.4), TX(2550), Value(0.6)}; invoke(t214720, NM(198), SITE(137428), t214721, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 128807
Value w15615(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92197 = c[0]; 
(void)({ const Value t216172 = P15_92197; ({ const Value t216173[] = {TX(11472), Value(1.6), TX(1477), Value(1.0)}; invoke(t216172, NM(198), SITE(138010), t216173, uint32_t(4)); }); });
(void)({ const Value t216174 = P15_92197; ({ const Value t216175[] = {TX(11473), Value(0.7), TX(2594), Value(0.95)}; invoke(t216174, NM(198), SITE(138011), t216175, uint32_t(4)); }); });
(void)({ const Value t216176 = P15_92197; ({ const Value t216177[] = {TX(11474), Value(0.7), TX(2594), Value(0.95)}; invoke(t216176, NM(198), SITE(138012), t216177, uint32_t(4)); }); });
(void)({ const Value t216178 = P15_92197; ({ const Value t216179[] = {TX(11475), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t216178, NM(196), SITE(138013), t216179, uint32_t(2)); }); });
(void)({ const Value t216180 = P15_92197; ({ const Value t216181[] = {TX(11476), Value((-26.0)), Value((-16.6)), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(94.0), Value(97.0)}), Value(0.75)})})}; invoke(t216180, NM(251), SITE(138014), t216181, uint32_t(4)); }); });
(void)({ const Value t216182 = P15_92197; ({ const Value t216183[] = {({ const Value t216184[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box7_4108, undefined, t216184, uint32_t(5)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t216182, NM(196), SITE(138015), t216183, uint32_t(2)); }); });
(void)({ const Value t216185 = P15_92197; ({ const Value t216186[] = {({ const Value t216187[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box7_4108, undefined, t216187, uint32_t(5)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.8)}; invoke(t216185, NM(198), SITE(138016), t216186, uint32_t(4)); }); });
(void)({ const Value t216188[] = {P15_92197, Value((-36.0)), Value((-31.0)), Value(5.4), TX(2577)}; call(G.vent4_4133, undefined, t216188, uint32_t(5)); });
(void)({ const Value t216189 = P15_92197; ({ const Value t216190[] = {({ const Value t216191[] = {Value(29.6), Value((-27.4)), Value(6.4), Value(14.0), Value(0.8)}; call(G.box7_4108, undefined, t216191, uint32_t(5)); }), TX(1477)}; invoke(t216189, NM(196), SITE(138017), t216190, uint32_t(2)); }); });
(void)({ const Value t216192 = listed({listed({TX(45), Value(27.6)}), listed({TX(45), Value(29.2)}), listed({TX(1628), Value(30.8)}), listed({TX(1628), Value(32.4)})}); ({ const Value t216193[] = {Value(function(w15616, "", 2, {P15_92197}, 2))}; invoke(t216192, NM(21), SITE(138018), t216193, uint32_t(1)); }); });
(void)({ const Value t216194 = P15_92197; ({ const Value t216195[] = {({ const Value t216196[] = {Value(47.0), Value((-26.0)), Value(24.0), Value(6.4), Value(0.6)}; call(G.box7_4108, undefined, t216196, uint32_t(5)); }), TX(1477)}; invoke(t216194, NM(196), SITE(138019), t216195, uint32_t(2)); }); });
(void)({ const Value t216197 = P15_92197; ({ const Value t216198[] = {({ const Value t216199[] = {Value(47.0), Value((-25.6)), Value(11.0), Value(2.6), Value(0.3)}; call(G.box7_4108, undefined, t216199, uint32_t(5)); }), listed({Value(120.0), Value(126.0), Value(112.0)})}; invoke(t216197, NM(196), SITE(138020), t216198, uint32_t(2)); }); });
for (Walk t216200(listed({Value(37.8), Value(56.2)})); t216200.next();) { Value x_92202 = t216200.now();
(void)({ const Value t216201 = P15_92197; ({ const Value t216202[] = {({ const Value t216203[] = {x_92202, Value((-26.0)), Value(1.7)}; call(G.ell_4107, undefined, t216203, uint32_t(3)); }), TX(2594)}; invoke(t216201, NM(196), SITE(138021), t216202, uint32_t(2)); }); });
}
Value H6_92198 = TX(11477);
(void)({ const Value t216204 = P15_92197; ({ const Value t216205[] = {H6_92198, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t216204, NM(196), SITE(138022), t216205, uint32_t(2)); }); });
(void)({ const Value t216206 = P15_92197; ({ const Value t216207[] = {H6_92198, Value(0.5), TX(1477), Value(0.8)}; invoke(t216206, NM(198), SITE(138023), t216207, uint32_t(4)); }); });
(void)({ const Value t216208 = P15_92197; ({ const Value t216209[] = {TX(11478), listed({Value(17.0), Value(18.0), Value(19.0)})}; invoke(t216208, NM(196), SITE(138024), t216209, uint32_t(2)); }); });
(void)({ const Value t216210 = P15_92197; ({ const Value t216211[] = {TX(11479)}; invoke(t216210, NM(196), SITE(138025), t216211, uint32_t(1)); }); });
(void)({ const Value t216212 = P15_92197; ({ const Value t216213[] = {TX(11479), TX(1470), Value(0.6)}; invoke(t216212, NM(196), SITE(138026), t216213, uint32_t(3)); }); });
(void)({ const Value t216214 = P15_92197; ({ const Value t216215[] = {TX(11480), Value(1.4), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t216214, NM(198), SITE(138027), t216215, uint32_t(4)); }); });
(void)({ const Value t216216[] = {P15_92197, Value(51.0), Value(23.0), Value(24.0), Value(7.0)}; call(G.mirror7_4113, undefined, t216216, uint32_t(5)); });
return undefined;
}
// c2 131047
Value f15723(Value u_92812, Value v_92813, Value x02_92803, Box* x_92810, Value y12_92806, Value y02_92805, Value x12_92804, Value P15_92802, Value col_92808, Value a2_92809) { 
double k0_92814 = Jmax(0.0, ({ double t219996 = (num(x02_92803) - num(x_92810->v)); (t219996 / (num(y12_92806) - num(y02_92805))); })); double k1_92815 = Jmin(1.0, ({ double t219997 = (num(x12_92804) - num(x_92810->v)); (t219997 / (num(y12_92806) - num(y02_92805))); }));
if ((k1_92815 > k0_92814)) {
(void)({ const Value t219998 = P15_92802; ({ const Value t219999[] = {glue({TX(1694), ({ Value t220000 = x_92810->v; add(t220000, Value(((num(y12_92806) - num(y02_92805)) * k0_92814))); }), TX(1), add(u_92812, Value(((num(v_92813) - num(u_92812)) * k0_92814))), TX(2547), ({ Value t220001 = x_92810->v; add(t220001, Value(((num(y12_92806) - num(y02_92805)) * k1_92815))); }), TX(1), add(u_92812, Value(((num(v_92813) - num(u_92812)) * k1_92815)))}), Value(0.4), col_92808, a2_92809}; invoke(t219998, NM(1847), SITE(139508), t219999, uint32_t(4)); }); });
}
return undefined;
}
// g 131156
Value f15730(double d_92858) { Globals& G = *now_; 
return ({ const Value t220238[] = {glue({TX(2573), Value((61.0 - d_92858)), TX(12242), Value((61.4 - d_92858)), TX(2571), Value((88.0 + d_92858)), TX(1), Value((61.5 - d_92858)), TX(220), Value((90.0 + d_92858)), TX(1), Value((62.6 - d_92858)), TX(220), Value((90.6 + d_92858)), TX(12274), Value((90.4 + d_92858)), TX(12275), Value((90.0 + d_92858)), TX(1), Value((78.6 + d_92858)), TX(220), Value((88.0 + d_92858)), TX(1), Value((79.6 + d_92858)), TX(12245), Value((79.8 + d_92858)), TX(12276), Value((80.6 + d_92858)), TX(9116), Value((80.8 + d_92858)), TX(2602), Value((80.8 + d_92858))})}; call(G.sym_4105, undefined, t220238, uint32_t(1)); });
}
// top2 133927
Value w15819(const Call& c) { (void)c;     Value P15_93519 = c[0]; 
return (truthy(get(get(P15_93519, NM(137), SITE(141469)), NM(1086), SITE(141470))) ? TX(2607) : TX(1499));
}
// free 135490
Value w15996(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_94411 = c[0]; 
if (truthy(m3_94411)) {
(void)({ const Value t227840 = get(self, NM(3314), SITE(142278)); ({ const Value t227841[] = {listed({TX(4781), get(m3_94411, NM(49), SITE(142279))})}; invoke(t227840, NM(2), SITE(142280), t227841, uint32_t(1)); }); });
}
return undefined;
}
// draw 136216
Value w16080(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94687 = c[0]; Value w_94688 = c[1]; Value halls_94689 = c[2]; Value domes2_94690 = c[3]; Value s2_94691 = c[4]; Value time_94692 = c[5]; Value day17_94693 = c[6]; 
(void)({ const Value t228730 = listed({({ const Value t228727[] = {Value(255.0), Value(150.0), Value((num(day17_94693) * 0.75))}; call(G.mix3_225, undefined, t228727, uint32_t(3)); }), ({ const Value t228728[] = {Value(230.0), Value(166.0), Value((num(day17_94693) * 0.75))}; call(G.mix3_225, undefined, t228728, uint32_t(3)); }), ({ const Value t228729[] = {Value(188.0), Value(172.0), Value((num(day17_94693) * 0.75))}; call(G.mix3_225, undefined, t228729, uint32_t(3)); })}); set(self, NM(2727), t228730, SITE(143207)); t228730; });
Value L3_94694 = get(self, NM(186), SITE(143208)); Value T5_94695 = get(A3_94687, NM(1459), SITE(143209)); Value E2_94696 = get(A3_94687, NM(832), SITE(143210));
(void)({ const double t228731 = 0.0; set(L3_94694, NM(140), Value(t228731), SITE(143211)); t228731; });
(void)({ const Value t228732 = Value(array()); set(self, NM(273), t228732, SITE(143212)); t228732; });
for (Walk t228733(({ Arr* t228735 = array(2); spread(t228735, ({ const Value t228736 = halls_94689; ({ const Value t228737[] = {Value(function(w16081, "", 1, {}, 2))}; invoke(t228736, NM(16), SITE(143213), t228737, uint32_t(1)); }); })); spread(t228735, ({ const Value t228738 = domes2_94690; ({ const Value t228739[] = {Value(function(w16082, "", 1, {}, 2))}; invoke(t228738, NM(16), SITE(143214), t228739, uint32_t(1)); }); })); Value{t228735}; })); t228733.next();) { const Value t228734 = listOf(t228733.now()); Value q2_94699 = element(t228734, 0.0); Value hall5_94700 = element(t228734, 1.0);
{
Value a2_94701 = (truthy(hall5_94700) ? get(q2_94699, NM(120), SITE(143215)) : Value(({ Value t228740 = get(q2_94699, NM(1088), SITE(143216)); (num(t228740) - num(get(q2_94699, NM(115), SITE(143217)))); }))); Value b_94702 = (truthy(hall5_94700) ? get(q2_94699, NM(121), SITE(143218)) : ({ Value t228741 = get(q2_94699, NM(1088), SITE(143219)); add(t228741, get(q2_94699, NM(115), SITE(143220))); }));
if ((less(b_94702, Value((num(s2_94691) - 60.0)), 0) || less(a2_94701, add(s2_94691, Value(2400.0)), 1))) {
continue;
}
for (Walk t228742(listed({Value((-1.0)), Value(1.0)})); t228742.next();) { Value side7_94703 = t228742.now();
{
const Value t228744 = ({ const Value t228743[] = {w_94688, q2_94699, side7_94703}; call(G.linesOf_3664, undefined, t228743, uint32_t(3)); }); needObject(t228744); Value Q4_94704 = get(t228744, NM(1182), SITE(143221)); Value tubes2_94705 = get(t228744, NM(1074), SITE(143222)); Value tram2_94706 = get(t228744, NM(1636), SITE(143223)); Value run9_94707 = Value(function(w16083, "run9", 9, {Q4_94704, s2_94691, T5_94695, side7_94703, w_94688, E2_94696, hall5_94700, self}, 2));
for (Walk t228745(tubes2_94705); t228745.next();) { const Value t228746 = t228745.now(); needObject(t228746); Value z_94727 = get(t228746, NM(133), SITE(143224)); Value H6_94728 = get(t228746, NM(215), SITE(143225)); Value many4_94729 = get(t228746, NM(223), SITE(143226));
{
double a0_94730 = ({ Value t228749 = ({ const Value t228747 = Q4_94704; ({ const Value t228748[] = {z_94727}; invoke(t228747, NM(120), SITE(143227), t228748, uint32_t(1)); }); }); Jmax(num(t228749), num((truthy(hall5_94700) ? add(get(q2_94699, NM(120), SITE(143228)), Value(14.0)) : Value((-1000000000.0))))); }); double b0_94731 = ({ Value t228752 = ({ const Value t228750 = Q4_94704; ({ const Value t228751[] = {z_94727}; invoke(t228750, NM(121), SITE(143229), t228751, uint32_t(1)); }); }); Jmin(num(t228752), (truthy(hall5_94700) ? (num(get(q2_94699, NM(121), SITE(143230))) - 14.0) : 1000000000.0)); });
for (Walk t228753(({ const Value t228755[] = {Q4_94704, z_94727, time_94692, many4_94729}; call(G.tubesAt_2936, undefined, t228755, uint32_t(4)); })); t228753.next();) { const Value t228754 = t228753.now(); needObject(t228754); Value X_94732 = get(t228754, NM(108), SITE(143231)); Value d_94733 = get(t228754, NM(232), SITE(143232)); Value j_94734 = get(t228754, NM(371), SITE(143233));
(void)({ const Value t228756[] = {G.TUBE2_4297, z_94727, H6_94728, X_94732, d_94733, j_94734, Value(0.0), Value(a0_94730), Value(b0_94731)}; call(run9_94707, undefined, t228756, uint32_t(9)); });
}
}
}
if (truthy(({ const Value t228757 = tram2_94706; !truthy(t228757) ? t228757 : Value(less(side7_94703, Value(0.0), 0)); }))) {
{
Value z_94735 = tram2_94706; double a0_94736 = ({ Value t228760 = ({ const Value t228758 = Q4_94704; ({ const Value t228759[] = {z_94735}; invoke(t228758, NM(120), SITE(143234), t228759, uint32_t(1)); }); }); Jmax(num(t228760), num(add(a2_94701, Value(14.0)))); }); double b0_94737 = ({ Value t228763 = ({ const Value t228761 = Q4_94704; ({ const Value t228762[] = {z_94735}; invoke(t228761, NM(121), SITE(143235), t228762, uint32_t(1)); }); }); Jmin(num(t228763), (num(b_94702) - 14.0)); });
for (Walk t228764(({ const Value t228766[] = {Q4_94704, z_94735, time_94692}; call(G.tramsAt_2935, undefined, t228766, uint32_t(3)); })); t228764.next();) { const Value t228765 = t228764.now(); needObject(t228765); Value X_94738 = get(t228765, NM(108), SITE(143236)); Value d_94739 = get(t228765, NM(232), SITE(143237)); Value j_94740 = get(t228765, NM(371), SITE(143238));
(void)({ const Value t228767[] = {G.TRAM_4298, z_94735, Value(0.15), X_94738, d_94739, j_94740, Value((truthy(j_94740) ? (-G.TRACK2_3665) : G.TRACK2_3665)), Value(a0_94736), Value(b0_94737)}; call(run9_94707, undefined, t228767, uint32_t(9)); });
}
}
}
}
}
}
}
return get(L3_94694, NM(140), SITE(143239));
}
// row 136639
Value w16127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land2_95028 = c[0]; Value n3_95029 = c[1]; Value q2_95030 = c[2]; 
Value c2_95031 = ({ const Value t229376 = self; Value t229375 = get(t229376, NM(154), SITE(143663)); if (!truthy(t229375)) { t229375 = ({ const Value t229382 = ({ const Value t229377 = global(NM(50), SITE(143665)); ({ const Value t229378[] = {({ const Value t229379 = global(NM(5), SITE(143666)); ({ const Value t229380[] = {TX(18)}; invoke(t229379, NM(39), SITE(143667), t229380, uint32_t(1)); }); }), made(SHAPE(652), {Value(({ double t229381 = G.W7_4301; (t229381 * G.COLS4_4305); })), Value(G.H5_4302)})}; invoke(t229377, NM(443), SITE(143668), t229378, uint32_t(2)); }); }); ({ const Value t229383[] = {TX(19)}; invoke(t229382, NM(41), SITE(143669), t229383, uint32_t(1)); }); }); set(t229376, NM(154), t229375, SITE(143664)); } t229375; }); Value o_95032 = f49(land2_95028, n3_95029, q2_95030);
(void)({ const Value t229384 = c2_95031; ({ const Value t229385[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t229384, NM(1069), SITE(143670), t229385, uint32_t(6)); }); });
(void)({ const Value t229386 = c2_95031; ({ const Value t229387[] = {Value(0.0), Value(0.0), Value(({ double t229388 = G.W7_4301; (t229388 * G.COLS4_4305); })), Value(G.H5_4302)}; invoke(t229386, NM(1814), SITE(143671), t229387, uint32_t(4)); }); });
{ double i_95033 = 0.0;
for (; ({ double t229390 = i_95033; (t229390 < G.COLS4_4305); }); (i_95033 = (i_95033 + 1.0))) {
{
(void)({ const Value t229391 = c2_95031; invoke(t229391, NM(31), SITE(143672), nullptr, uint32_t(0)); });
(void)({ const Value t229392 = c2_95031; invoke(t229392, NM(174), SITE(143673), nullptr, uint32_t(0)); });
(void)({ const Value t229393 = c2_95031; ({ const Value t229394[] = {Value((({ double t229395 = i_95033; (t229395 * G.W7_4301); }) + 1.0)), Value(1.0), Value((G.W7_4301 - 2.0)), Value((G.H5_4302 - 2.0))}; invoke(t229393, NM(229), SITE(143674), t229394, uint32_t(4)); }); });
(void)({ const Value t229396 = c2_95031; invoke(t229396, NM(305), SITE(143675), nullptr, uint32_t(0)); });
(void)({ const Value t229397 = c2_95031; ({ const Value t229398[] = {Value(({ double t229399 = (i_95033 + 0.5); (t229399 * G.W7_4301); })), Value((G.H5_4302 - 5.0))}; invoke(t229397, NM(195), SITE(143676), t229398, uint32_t(2)); }); });
(void)({ const Value t229400 = TX(13514); set(c2_95031, NM(25), t229400, SITE(143677)); t229400; });
(void)({ const Value t229401 = c2_95031; invoke(t229401, NM(174), SITE(143678), nullptr, uint32_t(0)); });
(void)({ const Value t229402 = c2_95031; ({ const Value t229403[] = {Value(0.0), Value(0.0), Value(({ double t229404 = (0.3 * G.H5_4302); (t229404 / G.HIGH2_4303); })), Value(3.4), Value(0.0), Value(0.0), Value(G.TAU60_4308)}; invoke(t229402, NM(175), SITE(143679), t229403, uint32_t(7)); }); });
(void)({ const Value t229405 = c2_95031; invoke(t229405, NM(176), SITE(143680), nullptr, uint32_t(0)); });
double m3_95034 = ({ double t229406 = G.H5_4302; (t229406 / G.HIGH2_4303); });
if (((i_95033 < 12.0) || (i_95033 == 21.0))) {
{
(void)({ const Value t229407 = c2_95031; ({ const Value t229408[] = {Value(m3_95034), Value((-m3_95034))}; invoke(t229407, NM(170), SITE(143681), t229408, uint32_t(2)); }); });
(void)({ double t229410 = ({ double t229409 = (Jmod(i_95033, 6.0) / 6.0); (t229409 * G.TAU60_4308); }); bool t229411 = ((i_95033 > 5.0) && (i_95033 < 12.0)); f52(c2_95031, o_95032, t229410, t229411, (i_95033 == 21.0)); });
}
} else {
(void)f764(c2_95031, Value(0.0), Value(0.0), Value(m3_95034), ({ Obj* t229412 = object(6); copyInto(t229412, o_95032); t229412->put(NM(136), ((i_95033 < 20.0) ? Value(({ double t229413 = ((i_95033 - 12.0) / 8.0); (t229413 * G.TAU60_4308); })) : ({ 0.0; undefined; }))); t229412->put(NM(138), ((i_95033 < 20.0) ? TX(66) : TX(64))); t229412->put(NM(872), n3_95029); t229412->put(NM(148), n3_95029); t229412->put(NM(48), TX(79)); Value{t229412}; }));
}
(void)({ const Value t229414 = c2_95031; invoke(t229414, NM(38), SITE(143682), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t229415 = get(self, NM(327), SITE(143683)); ({ const Value t229416[] = {get(self, NM(147), SITE(143684)), get(c2_95031, NM(1523), SITE(143685)), Value(0.0), Value((num(n3_95029) * G.H5_4302)), Value(equal(n3_95029, Value((G.KINDS_342 - 1.0))))}; invoke(t229415, NM(176), SITE(143686), t229416, uint32_t(5)); }); });
return undefined;
}
// draw 138019
Value w16217(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_95672 = c[0]; 
Value g_95673 = get(gl_95672, NM(251), SITE(145222));
if (!truthy(get(self, NM(140), SITE(145223)))) {
return undefined;
}
(void)({ const Value t231125 = g_95673; ({ const Value t231126[] = {Value(false)}; invoke(t231125, NM(1725), SITE(145224), t231126, uint32_t(1)); }); });
(void)({ const Value t231127 = gl_95672; ({ const Value t231128[] = {TX(2423)}; invoke(t231127, NM(625), SITE(145225), t231128, uint32_t(1)); }); });
(void)({ const Value t231129 = g_95673; ({ const Value t231130[] = {element(get(get(get(get(gl_95672, NM(236), SITE(145226)), NM(882), SITE(145227)), NM(878), SITE(145228)), NM(53), SITE(145229)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t231129, NM(1726), SITE(145230), t231130, uint32_t(4)); }); });
(void)({ const Value t231131 = gl_95672; ({ const Value t231132[] = {TX(2423), get(self, NM(120), SITE(145231)), get(self, NM(140), SITE(145232))}; invoke(t231131, NM(818), SITE(145233), t231132, uint32_t(3)); }); });
(void)({ const Value t231133 = g_95673; ({ const Value t231134[] = {Value(true)}; invoke(t231133, NM(1725), SITE(145234), t231134, uint32_t(1)); }); });
return undefined;
}
// function 138841
Value w16279(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value st4_95917 = c.fn->held_()[0]; const Value s2_95920 = c.fn->held_()[1]; const Value back5_95932 = c.fn->held_()[2]; const Value wet__95958 = c.fn->held_()[3];   
return f4934(self, st4_95917, (({ Value t232407 = get(st4_95917, NM(3386), SITE(146343)); !equal(t232407, ({ 0.0; undefined; })); }) ? (num(s2_95920) - 300.0) : ((num(s2_95920) - num(back5_95932)) - 4.0)), wet__95958);
}
// roll 139532
Value w16370(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_96502 = c[0]; Value t233423 = c[1]; if (t233423.undef()) t233423 = Value(4.0); Value h4_96503 = t233423; Value t233424 = c[2]; if (t233424.undef()) t233424 = Value(0.75); Value a2_96504 = t233424; 
(void)({ const Value t233425 = self; ({ const Value t233426[] = {({ const Value t233427 = self; ({ const Value t233428[] = {Value(0.0), h4_96503}; invoke(t233427, NM(1196), SITE(147150), t233428, uint32_t(2)); }); }), listed({listed({Value(0.0), col_96502, Value(0.0)}), listed({Value(0.55), col_96502, Value((num(a2_96504) * 0.35))}), listed({Value(1.0), col_96502, a2_96504})})}; invoke(t233425, NM(251), SITE(147151), t233426, uint32_t(2)); }); });
return undefined;
}
// base10 139556
Value w16377(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value uf_96531 = c.fn->held_()[0];  Value u_96544 = c[0]; 
return Value((num(({ const Value t233530 = self; ({ const Value t233531[] = {Value(Jmax(num(uf_96531), num(u_96544)))}; invoke(t233530, NM(13), SITE(147208), t233531, uint32_t(1)); }); })) - 0.7));
}
// door 139891
Value w16406(const Call& c) { (void)c;     Value D10_96669 = c[0]; 
(void)({ const Value t233969 = D10_96669; ({ const Value t233970[] = {TX(13614), Value(0.5), TX(1477), Value(0.7)}; invoke(t233969, NM(198), SITE(147454), t233970, uint32_t(4)); }); });
(void)({ const Value t233971 = D10_96669; ({ const Value t233972[] = {TX(13615), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t233971, NM(196), SITE(147455), t233972, uint32_t(2)); }); });
(void)({ const Value t233973 = D10_96669; ({ const Value t233974[] = {TX(13615), Value(0.4), TX(1477), Value(0.7)}; invoke(t233973, NM(47), SITE(147456), t233974, uint32_t(4)); }); });
(void)({ const Value t233975 = D10_96669; ({ const Value t233976[] = {({ const Value t233977 = D10_96669; ({ const Value t233978[] = {Value(17.0), Value(10.0), Value(31.0), Value(16.0), Value(2.4)}; invoke(t233977, NM(107), SITE(147457), t233978, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t233975, NM(196), SITE(147458), t233976, uint32_t(2)); }); });
(void)({ const Value t233979 = D10_96669; ({ const Value t233980[] = {TX(13616), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(67.0)})}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(131.0)})})}), Value(1.5)}; invoke(t233979, NM(251), SITE(147459), t233980, uint32_t(3)); }); });
(void)({ const Value t233981 = D10_96669; ({ const Value t233982[] = {TX(13617), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0), Value(4.0)}; invoke(t233981, NM(196), SITE(147460), t233982, uint32_t(4)); }); });
(void)({ const Value t233983 = D10_96669; ({ const Value t233984[] = {TX(13618), Value(0.5), listed({Value(118.0), Value(123.0), Value(127.0)}), Value(0.5), Value(4.0)}; invoke(t233983, NM(198), SITE(147461), t233984, uint32_t(5)); }); });
(void)({ const Value t233985 = D10_96669; ({ const Value t233986[] = {({ const Value t233987 = D10_96669; ({ const Value t233988[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t233987, NM(15), SITE(147462), t233988, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t233985, NM(196), SITE(147463), t233986, uint32_t(2)); }); });
(void)({ const Value t233989 = D10_96669; ({ const Value t233990[] = {({ const Value t233991 = D10_96669; ({ const Value t233992[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t233991, NM(15), SITE(147464), t233992, uint32_t(3)); }); }), Value(0.4), TX(2577), Value(0.35)}; invoke(t233989, NM(47), SITE(147465), t233990, uint32_t(4)); }); });
return undefined;
}
// whole2 141176
Value w16486(const Call& c) { Globals& G = *now_; (void)c;     Value i_96930 = c[0]; Value C6_96931 = c[1]; Value m3_96932 = c[2]; Value half5_96933 = c[3]; Value a2_96934 = c[4]; Value b_96935 = c[5]; Value at15_96936 = c[6]; Value s2_96937 = c[7]; 
Value L3_96938 = ({ const Value t235556 = ({ const Value t235555[] = {i_96930, C6_96931}; call(G.small_191, undefined, t235555, uint32_t(2)); }); ({ const Value t235557[] = {Value(function(w16487, "", 1, {}, 2))}; invoke(t235556, NM(52), SITE(148223), t235557, uint32_t(1)); }); });
Value best2_96940 = m3_96932; double low9_96941 = f16488(m3_96932, L3_96938, half5_96933);
if (!truthy(low9_96941)) {
return m3_96932;
}
{ double d_96947 = 0.1;
for (; (d_96947 <= 4.5); (void)(d_96947 = (d_96947 + 0.1))) {
for (Walk t235559(listed({add(m3_96932, Value((num(s2_96937) * d_96947))), Value((num(m3_96932) - (num(s2_96937) * d_96947)))})); t235559.next();) { Value v_96948 = t235559.now();
{
if (((less(v_96948, a2_96934, 0) || less(v_96948, b_96935, 1)) || ((!equal(at15_96936, null) && ({ double t235560 = (num(s2_96937) * num(v_96948)); (t235560 < (num(s2_96937) * num(at15_96936))); })) && ({ double t235561 = (num(s2_96937) * num(v_96948)); (t235561 < (num(s2_96937) * num(m3_96932))); })))) {
continue;
}
double n3_96949 = f16488(v_96948, L3_96938, half5_96933);
if ((n3_96949 < low9_96941)) {
{
(void)(low9_96941 = n3_96949);
(void)(best2_96940 = v_96948);
}
}
}
}
} }
return best2_96940;
}
// ease9 142059
Value w16568(const Call& c) { (void)c;     Value x_97341 = c[0]; 
return Value((less(x_97341, Value(0.0), 2) ? 0.0 : (less(x_97341, Value(1.0), 3) ? 1.0 : ({ double t236508 = (num(x_97341) * num(x_97341)); (t236508 * (3.0 - (2.0 * num(x_97341)))); }))));
}
// pen7 144443
Value w16740(const Call& c) { (void)c;   const Value k_98322 = c.fn->held_()[0]; const double more7_98356 = num(c.fn->held_()[1]); const Value x_98319 = c.fn->held_()[2]; const Value col_98357 = c.fn->held_()[3]; const Value at15_98346 = c.fn->held_()[4];  Value r_98359 = c[0]; Value l2_98360 = restArgs(c, 1); 
(void)({ const double t239622 = ((num(r_98359) * num(k_98322)) + more7_98356); set(x_98319, NM(177), Value(t239622), SITE(151620)); t239622; });
(void)({ const Value t239623 = col_98357; set(x_98319, NM(173), t239623, SITE(151621)); t239623; });
(void)({ const Value t239624 = x_98319; invoke(t239624, NM(174), SITE(151622), nullptr, uint32_t(0)); });
(void)({ const Value t239625 = l2_98360; ({ const Value t239626[] = {Value(function(w16741, "", 2, {x_98319, at15_98346}, 2))}; invoke(t239625, NM(21), SITE(151623), t239626, uint32_t(1)); }); });
(void)({ const Value t239627 = x_98319; invoke(t239627, NM(178), SITE(151624), nullptr, uint32_t(0)); });
return undefined;
}
// climbs 144469
Value w16743(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_98365 = c[0]; 
return Value((!!truthy(get(a2_98365, NM(236), SITE(151632))) && equal(get(get(a2_98365, NM(236), SITE(151633)), NM(945), SITE(151634)), TX(13840))));
}
// bits 145205
Value w16788(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_98749 = c[0]; Value q2_98750 = c[1]; 
Value f3_98751 = get(self, NM(527), SITE(152612)); Value B13_98752 = ({ Value t240764; t240764 = ({ const Value t240765 = f3_98751; if (t240765.none()) goto L240763; get(t240765, NM(826), SITE(152613)); }); L240763: t240764; });
if (!truthy(B13_98752)) {
return undefined;
}
Value H6_98753 = ({ const Value t240767 = self; Value t240766 = get(t240767, NM(1692), SITE(152614)); if (!truthy(t240766)) { t240766 = ({ const Value t240768[] = {Value(1500.0)}; construct(G.Heap_3859, t240768, uint32_t(1)); }); set(t240767, NM(1692), t240766, SITE(152615)); } t240766; }); Value e_98754 = get(A3_98749, NM(832), SITE(152616));
(void)({ const double t240769 = 0.0; set(H6_98753, NM(140), Value(t240769), SITE(152617)); t240769; });
Value body3_98755 = get(self, NM(282), SITE(152618)); Value COL2_98756 = made(SHAPE(2271), {listed({Value(196.0), Value(214.0), Value(222.0)}), listed({Value(128.0), Value(138.0), Value(146.0)}), listed({Value(30.0), Value(33.0), Value(36.0)}), listed({Value(160.0), Value(170.0), Value(176.0)}), listed({Value(186.0), Value(194.0), Value(198.0)}), listed({Value(24.0), Value(27.0), Value(30.0)}), listed({Value(190.0), Value(198.0), Value(203.0)}), listed({Value(116.0), Value(126.0), Value(134.0)}), null, listed({Value(40.0), Value(48.0), Value(56.0)}), listed({Value(150.0), Value(160.0), Value(166.0)}), listed({Value(168.0), Value(178.0), Value(184.0)}), listed({Value(30.0), Value(33.0), Value(36.0)})});
{ double i_98757 = 0.0;
for (; ({ double t240771 = i_98757; less(Value(t240771), lengthOf(B13_98752, SITE(152619)), 0); }); (void)(i_98757 = (i_98757 + 11.0))) {
if (less(element(B13_98752, (i_98757 + 9.0)), Value(0.0), 1)) {
{
double j_98758 = ((i_98757 / 11.0) * 3.0); Value ty_98759 = element(B13_98752, (i_98757 + 8.0)); Value o_98760 = ({ const Value t240772 = self; ({ const Value t240773[] = {A3_98749, q2_98750, element(B13_98752, i_98757), element(get(f3_98751, NM(653), SITE(152620)), j_98758), element(B13_98752, (i_98757 + 1.0))}; invoke(t240772, NM(53), SITE(152621), t240773, uint32_t(5)); }); }); double dx_98761 = ({ Value t240774 = element(o_98760, 0.0); (num(t240774) - num(element(e_98754, 0.0))); }); double dy_98762 = ({ Value t240775 = element(o_98760, 1.0); (num(t240775) - num(element(e_98754, 1.0))); }); double dz_98763 = ({ Value t240776 = element(o_98760, 2.0); (num(t240776) - num(element(e_98754, 2.0))); }); double d_98764 = ((dx_98761 * dx_98761) + (dz_98763 * dz_98763));
if (((d_98764 > 14400.0) || (d_98764 < 1.4))) {
continue;
}
Value a2_98765 = element(B13_98752, (i_98757 + 6.0)); Value b_98766 = element(B13_98752, (i_98757 + 7.0)); Value c2_98767 = ({ const Value t240777 = element(COL2_98756, ty_98759); truthy(t240777) ? t240777 : body3_98755; }); Value h4_98768 = get(({ const Value t240778 = get(A3_98749, NM(1459), SITE(152622)); ({ const Value t240779[] = {({ Value t240780 = get(q2_98750, NM(53), SITE(152623)); add(t240780, element(B13_98752, i_98757)); }), Value(object())}; invoke(t240778, NM(53), SITE(152624), t240779, uint32_t(2)); }); }), NM(120), SITE(152625)); Value y_98769 = add(h4_98768, ((equal(ty_98759, get(G.BIT_3741, NM(568), SITE(152630))) || equal(ty_98759, get(G.BIT_3741, NM(779), SITE(152631)))) ? Value(({ double t240782 = (0.25 * std::sin(num(element(get(f3_98751, NM(653), SITE(152626)), (j_98758 + 2.0))))); (t240782 + (equal(ty_98759, get(G.BIT_3741, NM(779), SITE(152628))) ? (0.6 * std::sin(num(({ double t240781 = (num(element(B13_98752, (i_98757 + 4.0))) * 0.35); add(Value(t240781), element(get(f3_98751, NM(653), SITE(152627)), (j_98758 + 2.0))); })))) : 0.0)); })) : element(get(f3_98751, NM(653), SITE(152629)), (j_98758 + 2.0)))); Value F6_98770 = listed({Value(std::sin(num(y_98769))), Value(0.0), Value((-std::cos(num(y_98769))))}); Value R4_98771 = listed({Value(std::cos(num(y_98769))), Value(0.0), Value(std::sin(num(y_98769)))});
Value st4_98772 = element(B13_98752, (i_98757 + 9.0)); bool lying5_98773 = less(st4_98772, Value(1.0), 1); bool disc_98774 = (((equal(ty_98759, get(G.BIT_3741, NM(568), SITE(152632))) || equal(ty_98759, get(G.BIT_3741, NM(779), SITE(152633)))) || equal(ty_98759, get(G.BIT_3741, NM(103), SITE(152634)))) || equal(ty_98759, get(G.BIT_3741, NM(35), SITE(152635))));

if (disc_98774) {
{
double wide4_98795 = ((equal(ty_98759, get(G.BIT_3741, NM(103), SITE(152637))) || equal(ty_98759, get(G.BIT_3741, NM(35), SITE(152638)))) ? 0.015 : (equal(ty_98759, get(G.BIT_3741, NM(568), SITE(152636))) ? 0.1 : 0.08)); double N8_98796 = 10.0; Value E12_98797 = F6_98770; Value E2_98798 = (lying5_98773 ? R4_98771 : listed({Value(0.0), Value(1.0), Value(0.0)})); Value E32_98799 = (lying5_98773 ? listed({Value(0.0), Value(1.0), Value(0.0)}) : R4_98771); Value rim4_98800 = (equal(ty_98759, get(G.BIT_3741, NM(568), SITE(152640))) ? listed({Value(150.0), Value(158.0), Value(164.0)}) : (equal(ty_98759, get(G.BIT_3741, NM(779), SITE(152639))) ? null : c2_98767));
{ double n3_98801 = 0.0;
for (; (n3_98801 < N8_98796); (n3_98801 = (n3_98801 + 1.0))) {
{
double t0_98802 = ({ double t240785 = (-num(element(B13_98752, (i_98757 + 4.0)))); (t240785 + (({ double t240784 = n3_98801; (t240784 * G.TAU64_4584); }) / N8_98796)); }); double t1_98803 = (t0_98802 + (G.TAU64_4584 / N8_98796)); double c0_98804 = (std::cos(t0_98802) * num(a2_98765)); double s0_98805 = (std::sin(t0_98802) * num(a2_98765)); double c1_98806 = (std::cos(t1_98803) * num(a2_98765)); double s1_98807 = (std::sin(t1_98803) * num(a2_98765));
(void)({ const Value t240786 = H6_98753; ({ const Value t240787[] = {f16789(c0_98804, s0_98805, (-wide4_98795), E12_98797, E2_98798, E32_98799, dx_98761, dy_98762, dz_98763), f16789(c1_98806, s1_98807, (-wide4_98795), E12_98797, E2_98798, E32_98799, dx_98761, dy_98762, dz_98763), f16789(c1_98806, s1_98807, wide4_98795, E12_98797, E2_98798, E32_98799, dx_98761, dy_98762, dz_98763), f16789(c0_98804, s0_98805, wide4_98795, E12_98797, E2_98798, E32_98799, dx_98761, dy_98762, dz_98763), f16790(c2_98767, Value((0.75 + (0.4 * Jmax(0.0, std::sin(t0_98802))))))}; invoke(t240786, NM(1650), SITE(152641), t240787, uint32_t(5)); }); });
double m3_98808 = (equal(ty_98759, get(G.BIT_3741, NM(779), SITE(152643))) ? 0.58 : (equal(ty_98759, get(G.BIT_3741, NM(568), SITE(152642))) ? 0.66 : 0.02));
for (Walk t240788(listed({Value((-1.0)), Value(1.0)})); t240788.next();) { Value s2_98809 = t240788.now();
{
(void)({ const Value t240789 = H6_98753; ({ const Value t240790[] = {f16789(c0_98804, s0_98805, (num(s2_98809) * wide4_98795), E12_98797, E2_98798, E32_98799, dx_98761, dy_98762, dz_98763), f16789(c1_98806, s1_98807, (num(s2_98809) * wide4_98795), E12_98797, E2_98798, E32_98799, dx_98761, dy_98762, dz_98763), f16789((c1_98806 * m3_98808), (s1_98807 * m3_98808), (num(s2_98809) * wide4_98795), E12_98797, E2_98798, E32_98799, dx_98761, dy_98762, dz_98763), f16789((c0_98804 * m3_98808), (s0_98805 * m3_98808), (num(s2_98809) * wide4_98795), E12_98797, E2_98798, E32_98799, dx_98761, dy_98762, dz_98763), f16790(c2_98767, Value(((equal(ty_98759, get(G.BIT_3741, NM(103), SITE(152644))) || equal(ty_98759, get(G.BIT_3741, NM(35), SITE(152645)))) ? (truthy(double(i32(n3_98801) & i32(1.0))) ? 0.8 : 1.05) : 0.9)))}; invoke(t240789, NM(1650), SITE(152646), t240790, uint32_t(5)); }); });
if (truthy(({ const Value t240791 = rim4_98800; !truthy(t240791) ? t240791 : Value(equal(ty_98759, get(G.BIT_3741, NM(568), SITE(152647)))); }))) {
(void)({ const Value t240792 = H6_98753; ({ const Value t240793[] = {f16789((c0_98804 * m3_98808), (s0_98805 * m3_98808), (num(s2_98809) * wide4_98795), E12_98797, E2_98798, E32_98799, dx_98761, dy_98762, dz_98763), f16789((c1_98806 * m3_98808), (s1_98807 * m3_98808), (num(s2_98809) * wide4_98795), E12_98797, E2_98798, E32_98799, dx_98761, dy_98762, dz_98763), f16789((c1_98806 * 0.05), (s1_98807 * 0.05), ((num(s2_98809) * wide4_98795) * 0.7), E12_98797, E2_98798, E32_98799, dx_98761, dy_98762, dz_98763), f16789((c0_98804 * 0.05), (s0_98805 * 0.05), ((num(s2_98809) * wide4_98795) * 0.7), E12_98797, E2_98798, E32_98799, dx_98761, dy_98762, dz_98763), f16790(rim4_98800, Value((truthy(double(i32(n3_98801) & i32(1.0))) ? 0.5 : 1.0)))}; invoke(t240792, NM(1650), SITE(152648), t240793, uint32_t(5)); }); });
}
}
}
}
} }
continue;
}
}
double S37_98777 = std::sin(num(element(B13_98752, (i_98757 + 4.0)))); double K_98778 = std::cos(num(element(B13_98752, (i_98757 + 4.0)))); Value E1_98779 = listed({Value((num(element(F6_98770, 0.0)) * K_98778)), Value(S37_98777), Value((num(element(F6_98770, 2.0)) * K_98778))}); Value E3_98780 = listed({Value(((-num(element(F6_98770, 0.0))) * S37_98777)), Value(K_98778), Value(((-num(element(F6_98770, 2.0))) * S37_98777))}); double across3_98781 = (equal(ty_98759, get(G.BIT_3741, NM(3214), SITE(152657))) ? (num(get(get(self, NM(154), SITE(152649)), NM(4), SITE(152650))) * 0.46) : (equal(ty_98759, get(G.BIT_3741, NM(608), SITE(152656))) ? 0.8 : ((((equal(ty_98759, get(G.BIT_3741, NM(744), SITE(152652))) || equal(ty_98759, get(G.BIT_3741, NM(3213), SITE(152653)))) || equal(ty_98759, get(G.BIT_3741, NM(3507), SITE(152654)))) || equal(ty_98759, get(G.BIT_3741, NM(1433), SITE(152655)))) ? (num(b_98766) * 0.7) : (equal(ty_98759, get(G.BIT_3741, NM(1196), SITE(152651))) ? 0.07 : (num(a2_98765) * 0.42))))); double L1_98782 = (equal(ty_98759, get(G.BIT_3741, NM(3214), SITE(152658))) ? 0.1 : (num(a2_98765) * 0.5)); double t_98783 = (equal(ty_98759, get(G.BIT_3741, NM(281), SITE(152660))) ? 0.003 : (equal(ty_98759, get(G.BIT_3741, NM(3209), SITE(152659))) ? 0.008 : Jmin(0.05, (num(b_98766) * 0.5)))); Value tone3_98784 = ({ const Value t240794[] = {Value((0.86 + (0.2 * num(element(E3_98780, 1.0))))), Value(0.6), Value(1.08)}; call(G.clamp20_4581, undefined, t240794, uint32_t(3)); });
double skew_98785 = ((equal(ty_98759, get(G.BIT_3741, NM(3209), SITE(152661))) || equal(ty_98759, get(G.BIT_3741, NM(281), SITE(152662)))) ? 0.45 : 0.0);
(void)({ const Value t240795 = H6_98753; ({ const Value t240796[] = {f16789((-L1_98782), (-across3_98781), t_98783, E1_98779, R4_98771, E3_98780, dx_98761, dy_98762, dz_98763), f16789(L1_98782, ((-across3_98781) * (1.0 - skew_98785)), t_98783, E1_98779, R4_98771, E3_98780, dx_98761, dy_98762, dz_98763), f16789((L1_98782 * (1.0 - skew_98785)), across3_98781, t_98783, E1_98779, R4_98771, E3_98780, dx_98761, dy_98762, dz_98763), f16789(((-L1_98782) * 0.8), (across3_98781 * 0.8), t_98783, E1_98779, R4_98771, E3_98780, dx_98761, dy_98762, dz_98763), f16790(c2_98767, tone3_98784)}; invoke(t240795, NM(1650), SITE(152663), t240796, uint32_t(5)); }); });
if (!equal(ty_98759, get(G.BIT_3741, NM(281), SITE(152664)))) {
{
(void)({ const Value t240797 = H6_98753; ({ const Value t240798[] = {f16789((-L1_98782), (-across3_98781), (-t_98783), E1_98779, R4_98771, E3_98780, dx_98761, dy_98762, dz_98763), f16789(L1_98782, ((-across3_98781) * (1.0 - skew_98785)), (-t_98783), E1_98779, R4_98771, E3_98780, dx_98761, dy_98762, dz_98763), f16789((L1_98782 * (1.0 - skew_98785)), across3_98781, (-t_98783), E1_98779, R4_98771, E3_98780, dx_98761, dy_98762, dz_98763), f16789(((-L1_98782) * 0.8), (across3_98781 * 0.8), (-t_98783), E1_98779, R4_98771, E3_98780, dx_98761, dy_98762, dz_98763), ({ Value t240799 = (equal(ty_98759, get(G.BIT_3741, NM(3209), SITE(152665))) ? listed({Value(70.0), Value(74.0), Value(78.0)}) : c2_98767); f16790(t240799, Value((num(tone3_98784) * 0.7))); })}; invoke(t240797, NM(1650), SITE(152666), t240798, uint32_t(5)); }); });
if ((t_98783 > 0.01)) {
{
(void)({ const Value t240800 = H6_98753; ({ const Value t240801[] = {f16789((-L1_98782), (-across3_98781), (-t_98783), E1_98779, R4_98771, E3_98780, dx_98761, dy_98762, dz_98763), f16789((-L1_98782), (-across3_98781), t_98783, E1_98779, R4_98771, E3_98780, dx_98761, dy_98762, dz_98763), f16789(((-L1_98782) * 0.8), (across3_98781 * 0.8), t_98783, E1_98779, R4_98771, E3_98780, dx_98761, dy_98762, dz_98763), f16789(((-L1_98782) * 0.8), (across3_98781 * 0.8), (-t_98783), E1_98779, R4_98771, E3_98780, dx_98761, dy_98762, dz_98763), f16790(c2_98767, Value(0.8))}; invoke(t240800, NM(1650), SITE(152667), t240801, uint32_t(5)); }); });
(void)({ const Value t240802 = H6_98753; ({ const Value t240803[] = {f16789(L1_98782, ((-across3_98781) * (1.0 - skew_98785)), (-t_98783), E1_98779, R4_98771, E3_98780, dx_98761, dy_98762, dz_98763), f16789(L1_98782, ((-across3_98781) * (1.0 - skew_98785)), t_98783, E1_98779, R4_98771, E3_98780, dx_98761, dy_98762, dz_98763), f16789((L1_98782 * (1.0 - skew_98785)), across3_98781, t_98783, E1_98779, R4_98771, E3_98780, dx_98761, dy_98762, dz_98763), f16789((L1_98782 * (1.0 - skew_98785)), across3_98781, (-t_98783), E1_98779, R4_98771, E3_98780, dx_98761, dy_98762, dz_98763), f16790(c2_98767, Value(0.7))}; invoke(t240802, NM(1650), SITE(152668), t240803, uint32_t(5)); }); });
}
}
}
}
}
}
} }
if (!truthy(get(H6_98753, NM(140), SITE(152669)))) {
return undefined;
}
(void)({ const Value t240804 = get(A3_98749, NM(327), SITE(152670)); ({ const Value t240805[] = {TX(1813)}; invoke(t240804, NM(625), SITE(152671), t240805, uint32_t(1)); }); });
(void)({ const Value t240806 = get(A3_98749, NM(327), SITE(152672)); ({ const Value t240807[] = {TX(351), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t240806, NM(194), SITE(152673), t240807, uint32_t(2)); }); });
(void)({ const Value t240808 = get(A3_98749, NM(327), SITE(152674)); ({ const Value t240809[] = {TX(2536), Value(1.0)}; invoke(t240808, NM(194), SITE(152675), t240809, uint32_t(2)); }); });
(void)({ const Value t240810 = get(A3_98749, NM(327), SITE(152676)); ({ const Value t240811[] = {TX(1813), get(H6_98753, NM(196), SITE(152677)), Value((num(get(H6_98753, NM(140), SITE(152678))) * 7.0))}; invoke(t240810, NM(818), SITE(152679), t240811, uint32_t(3)); }); });
return undefined;
}
// function 148671
Value w17421(const Call& c) { (void)c;     Value e_100272 = c[0]; 
return Value((({ Value t246898 = ({ const Value t246894 = e_100272; ({ const Value t246895[] = {TX(3378), TX(204), TX(56), TX(8310)}; invoke(t246894, NM(53), SITE(157663), t246895, uint32_t(4)); }); }); (num(t246898) * num(({ Value t246897 = ({ Value t246896 = get(e_100272, NM(3724), SITE(157664)); add(t246896, get(e_100272, NM(3725), SITE(157665))); }); add(t246897, Value((0.25 * num(get(e_100272, NM(278), SITE(157666)))))); }))); }) * 0.35));
}
// function 148682
Value w17430(const Call& c) { Globals& G = *now_; (void)c;     Value e_100281 = c[0]; 
return Value((({ double t246963 = ({ double t246960 = ({ Value t246957 = ({ const Value t246954 = e_100281; ({ const Value t246955[] = {Value(200.0), Value(256.0), Value(8.0)}; invoke(t246954, NM(411), SITE(157696), t246955, uint32_t(3)); }); }); (num(t246957) * num(({ const Value t246956[] = {get(e_100281, NM(129), SITE(157697)), Value(22.0), Value(27.0)}; call(G.up4_4710, undefined, t246956, uint32_t(3)); }))); }); (t246960 * num(({ const Value t246958 = e_100281; ({ const Value t246959[] = {Value(4.0), Value(14.0)}; invoke(t246958, NM(394), SITE(157698), t246959, uint32_t(2)); }); }))); }); (t246963 * num(({ const Value t246961 = e_100281; ({ const Value t246962[] = {TX(56), TX(204), TX(1902)}; invoke(t246961, NM(53), SITE(157699), t246962, uint32_t(3)); }); }))); }) * 2.0));
}
// toEar 150087
Value w17641(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dx_100921 = c[0]; Value z_100922 = c[1]; Value who4_100923 = c[2]; 
double d_100924 = Jmax(1.0, Jhypot(num(dx_100921), num(z_100922)));
return Value((!truthy(get(self, NM(376), SITE(160103))) ? (num(dx_100921) / d_100924) : ({ double t249602 = (((-num(get(self, NM(376), SITE(160099)))) * num(z_100922)) / d_100924); (t249602 * num((truthy(who4_100923) ? ({ const Value t249600 = who4_100923; Value t249599 = get(t249600, NM(824), SITE(160100)); if (!truthy(t249599)) { t249599 = Value((less(({ const Value t249601 = self; invoke(t249601, NM(1295), SITE(160102), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0)); set(t249600, NM(824), t249599, SITE(160101)); } t249599; }) : Value(1.0)))); })));
}
// clock6 150550
Value w17679(const Call& c) { (void)c;      
return Value((num(({ const Value t250312 = global(NM(529), SITE(160742)); invoke(t250312, NM(966), SITE(160743), nullptr, uint32_t(0)); })) / 1000.0));
}
// function 150966
Value w17756(const Call& c) { (void)c;   const double low9_101370 = num(c.fn->held_()[0]);  Value c2_101388 = c[0]; 
return Value(less(get(c2_101388, NM(1071), SITE(161308)), Value((low9_101370 + 0.101)), 2));
}
// play 151036
Value w17779(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_101434 = c[0]; Value cut3_101435 = c[1]; Value who4_101436 = c[2]; 
if (truthy(({ Value t251150; t251150 = ({ const Value t251151 = self; const Value t251152 = get(t251151, NM(1474), SITE(161416)); if (t251152.none()) goto L251149; call(t251152, t251151, nullptr, uint32_t(0)); }); L251149: t251150; }))) {
return Value(false);
}
if (truthy(({ const Value t251153 = l_101434; ({ const Value t251154[] = {Value(function(w17780, "", 1, {}, 2))}; invoke(t251153, NM(55), SITE(161417), t251154, uint32_t(1)); }); }))) {
{
Value t_101440 = ({ const Value t251155 = l_101434; ({ const Value t251156[] = {Value(function(w17781, "", 1, {}, 2))}; invoke(t251155, NM(52), SITE(161418), t251156, uint32_t(1)); }); }); Value sec8_101441 = ({ const Value t251157 = t_101440; ({ const Value t251158[] = {Value(function(w17782, "", 2, {}, 2)), Value(0.0)}; invoke(t251157, NM(459), SITE(161419), t251158, uint32_t(2)); }); }); Value now5_101442 = ({ const Value t251159 = global(NM(1058), SITE(161420)); invoke(t251159, NM(966), SITE(161421), nullptr, uint32_t(0)); }); Value at15_101443 = (truthy(cut3_101435) ? now5_101442 : Value(Jmax(num(now5_101442), num(({ const Value t251160 = get(self, NM(962), SITE(161422)); truthy(t251160) ? t251160 : Value(0.0); })))));
if (((num(at15_101443) - num(now5_101442)) > 9000.0)) {
return Value(false);
}
(void)({ const Value t251161 = self; ({ const Value t251162[] = {Value((num(at15_101443) - num(now5_101442))), listed({({ const Value t251165 = ({ const Value t251163 = t_101440; ({ const Value t251164[] = {Value(function(w17783, "", 1, {}, 2))}; invoke(t251163, NM(16), SITE(161423), t251164, uint32_t(1)); }); }); ({ const Value t251166[] = {TX(220)}; invoke(t251165, NM(17), SITE(161424), t251166, uint32_t(1)); }); }), sec8_101441, ({ const Value t251170 = ({ Value t251168; t251168 = ({ const Value t251169 = get(self, NM(663), SITE(161425)); if (t251169.none()) goto L251167; get(t251169, NM(1381), SITE(161426)); }); L251167: t251168; }); truthy(t251170) ? t251170 : TX(2); })}), cut3_101435}; invoke(t251161, NM(1787), SITE(161427), t251162, uint32_t(3)); }); });
(void)({ const Value t251171 = add(add(at15_101443, Value((num(sec8_101441) * 1000.0))), Value(250.0)); set(self, NM(962), t251171, SITE(161428)); t251171; });
(void)({ const Value t251172 = get(self, NM(962), SITE(161429)); set(self, NM(2158), t251172, SITE(161430)); t251172; });
(void)({ const Value t251173 = get(self, NM(1969), SITE(161431)); ({ const Value t251174[] = {({ const Value t251177 = ({ const Value t251175 = t_101440; ({ const Value t251176[] = {Value(function(w17784, "", 1, {}, 2))}; invoke(t251175, NM(16), SITE(161432), t251176, uint32_t(1)); }); }); ({ const Value t251178[] = {TX(220)}; invoke(t251177, NM(17), SITE(161433), t251178, uint32_t(1)); }); })}; invoke(t251173, NM(2), SITE(161434), t251174, uint32_t(1)); }); });
return Value(true);
}
}
Value now4_101437 = ({ const Value t251179 = global(NM(1058), SITE(161435)); invoke(t251179, NM(966), SITE(161436), nullptr, uint32_t(0)); }); Value sec7_101438 = ({ const Value t251180 = l_101434; ({ const Value t251181[] = {Value(function(w17785, "", 2, {}, 2)), Value(0.0)}; invoke(t251180, NM(459), SITE(161437), t251181, uint32_t(2)); }); });
(void)({ const Value t251182 = get(self, NM(197), SITE(161438)); ({ const Value t251183[] = {TX(14239), made(SHAPE(2410), {({ const Value t251184 = l_101434; ({ const Value t251185[] = {Value(function(w17786, "", 1, {}, 2))}; invoke(t251184, NM(16), SITE(161439), t251185, uint32_t(1)); }); }), ({ const Value t251186 = l_101434; ({ const Value t251187[] = {Value(function(w17787, "", 1, {}, 2))}; invoke(t251186, NM(16), SITE(161440), t251187, uint32_t(1)); }); }), cut3_101435})}; invoke(t251182, NM(2366), SITE(161441), t251183, uint32_t(2)); }); });
(void)({ const Value t251189 = add(({ Value t251188 = (truthy(cut3_101435) ? now4_101437 : Value(Jmax(num(now4_101437), num(get(self, NM(962), SITE(161442)))))); add(t251188, Value((num(sec7_101438) * 1000.0))); }), Value(250.0)); set(self, NM(962), t251189, SITE(161443)); t251189; });
(void)({ const Value t251190 = get(self, NM(962), SITE(161444)); set(self, NM(2158), t251190, SITE(161445)); t251190; });
(void)({ const Value t251191 = who4_101436; set(self, NM(936), t251191, SITE(161446)); t251191; });
(void)({ const Value t251192 = get(self, NM(1969), SITE(161447)); ({ const Value t251193[] = {({ const Value t251196 = ({ const Value t251194 = l_101434; ({ const Value t251195[] = {Value(function(w17788, "", 1, {}, 2))}; invoke(t251194, NM(16), SITE(161448), t251195, uint32_t(1)); }); }); ({ const Value t251197[] = {TX(220)}; invoke(t251196, NM(17), SITE(161449), t251197, uint32_t(1)); }); })}; invoke(t251192, NM(2), SITE(161450), t251193, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1969), SITE(161451)), SITE(161452)), Value(60.0), 1)) {
(void)({ const Value t251198 = get(self, NM(1969), SITE(161453)); invoke(t251198, NM(257), SITE(161454), nullptr, uint32_t(0)); });
}
return Value(true);
}
// reply 151068
Value w17792(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_101458 = c[0]; Value t251230 = c[1]; if (t251230.undef()) t251230 = Value(0.5); Value chance_101459 = t251230; 
Value l_101460 = ({ const Value t251231 = global(NM(50), SITE(161476)); ({ const Value t251232[] = {get(self, NM(966), SITE(161477))}; invoke(t251231, NM(458), SITE(161478), t251232, uint32_t(1)); }); });
if (((less(lengthOf(l_101460, SITE(161479)), Value(2.0), 0) || !truthy(get(get(self, NM(194), SITE(161480)), NM(2335), SITE(161481)))) || ({ Value t251235 = ({ const Value t251233 = self; invoke(t251233, NM(1295), SITE(161482), nullptr, uint32_t(0)); }); less(t251235, Value((num(chance_101459) * num(element(({ Value t251234 = G.CHANCE_4752; element(t251234, get(get(self, NM(194), SITE(161483)), NM(2335), SITE(161484))); }), 0.0)))), 1); }))) {
return Value(false);
}
Value o_101461 = get(self, NM(2216), SITE(161485)); Value who4_101462 = (equal(get(self, NM(936), SITE(161486)), o_101461) ? TX(1816) : o_101461); Value c2_101463 = ({ const Value t251236 = self; ({ const Value t251237[] = {who4_101462, g_101458}; invoke(t251236, NM(946), SITE(161487), t251237, uint32_t(2)); }); });
return (truthy(c2_101463) ? ({ const Value t251238 = self; ({ const Value t251239[] = {listed({Value(0.18), c2_101463}), Value(false), who4_101462}; invoke(t251238, NM(919), SITE(161488), t251239, uint32_t(3)); }); }) : Value(false));
}
// marta 151437
Value w17833(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_101605 = c[0]; 
const Value t251680 = get(self, NM(182), SITE(161964)); needObject(t251680); Value k_101606 = get(t251680, NM(158), SITE(161965)); Value X_101607 = get(t251680, NM(108), SITE(161966)); Value g_101608 = get(get(self, NM(182), SITE(161967)), NM(8), SITE(161968)); Value m3_101609 = get(self, NM(1682), SITE(161969)); bool home2_101610 = (!truthy(lengthOf(get(m3_101609, NM(581), SITE(161970)), SITE(161971))) && !truthy(get(m3_101609, NM(105), SITE(161972)))); Value a2_101611 = ({ const Value t251681[] = {get(m3_101609, NM(7), SITE(161973))}; call(X_101607, undefined, t251681, uint32_t(1)); }); double y_101612 = (num(g_101608) - (truthy(get(m3_101609, NM(2518), SITE(161974))) ? 0.0 : (0.03 * num(k_101606)))); bool pad3_101613 = (equal(get(m3_101609, NM(138), SITE(161975)), TX(97)) && home2_101610); bool on13_101614 = less(get(self, NM(3743), SITE(161976)), Value(0.0), 1);
(void)({ double t251682 = (0.3 * num(k_101606)); double t251683 = Jmax(2.0, (0.06 * num(k_101606))); f1813(x_101605, a2_101611, Value(y_101612), Value(t251682), Value(t251683), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ double t251686 = (num(k_101606) * 0.98); f547(x_101605, a2_101611, Value(y_101612), Value(t251686), ({ Obj* t251684 = object(8); t251684->put(NM(138), (pad3_101613 ? TX(65) : (equal(get(m3_101609, NM(138), SITE(161978)), TX(3949)) ? TX(511) : get(m3_101609, NM(138), SITE(161977))))); t251684->put(NM(139), (truthy(lengthOf(get(m3_101609, NM(581), SITE(161980)), SITE(161981))) ? ({ const Value t251685 = get(m3_101609, NM(139), SITE(161979)); truthy(t251685) ? t251685 : Value((-1.0)); }) : Value((-1.0)))); t251684->put(NM(148), get(self, NM(148), SITE(161982))); t251684->put(NM(147), get(self, NM(148), SITE(161983))); copyInto(t251684, G.MARTA_4776); t251684->put(NM(699), Value((on13_101614 ? 2.0 : 1.0))); copyInto(t251684, (truthy(get(m3_101609, NM(105), SITE(161985))) ? made(SHAPE(2427), {get(m3_101609, NM(413), SITE(161984))}) : Value(0.0))); copyInto(t251684, (truthy(get(m3_101609, NM(57), SITE(161990))) ? made(SHAPE(121), {get(m3_101609, NM(57), SITE(161986)), (equal(get(m3_101609, NM(57), SITE(161987)), TX(4356)) ? TX(462) : TX(409))}) : (pad3_101613 ? made(SHAPE(2428), {TX(4356), TX(462), listed({Value(0.24), Value((-0.24))})}) : (equal(get(m3_101609, NM(138), SITE(161989)), TX(3949)) ? made(SHAPE(1039), {listed({Value(0.4), Value((-0.34))})}) : (equal(get(m3_101609, NM(138), SITE(161988)), TX(662)) ? made(SHAPE(121), {TX(664), TX(2672)}) : Value(0.0)))))); Value{t251684}; })); });
return undefined;
}
// function 151452
Value w17840(const Call& c) { (void)c;   const Value n3_101624 = c.fn->held_()[0];  Value m3_101625 = c[0]; Value kw_101626 = c[1]; Value i_101627 = c[2]; 
Value v_101628 = (truthy(n3_101624) ? Value(({ double t251710 = ((num(kw_101626) * 30000.0) / M_PI); (t251710 / (num(i_101627) * 100.0)); })) : kw_101626);
return ((less(i_101627, Value(3.0), 1) && less(v_101628, element(m3_101625, 1.0), 1)) ? listed({Value((num(i_101627) * 100.0)), v_101628}) : m3_101625);
}
// onto 152625
Value w17927(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102147 = c[0]; 
const Value t253403 = get(self, NM(1016), SITE(163362)); needObject(t253403); Value L3_102148 = get(t253403, NM(186), SITE(163363)); Value site_102149 = get(t253403, NM(1789), SITE(163364)); double g_102150 = (0.3 * num(({ const Value t253404 = get(L3_102148, NM(649), SITE(163365)); truthy(t253404) ? t253404 : Value(0.0); }))); double e_102151 = ({ double t253412 = ({ double t253409 = (truthy(({ Value t253406; t253406 = ({ const Value t253407 = site_102149; if (t253407.none()) goto L253405; get(t253407, NM(264), SITE(163366)); }); L253405: t253406; })) ? 0.3 : 1.05); (t253409 * num(({ const Value t253408[] = {get(L3_102148, NM(218), SITE(163367)), Value(0.15), Value(0.7)}; call(G.ease_227, undefined, t253408, uint32_t(3)); }))); }); (t253412 * (1.4 - (num(({ Value t253411 = ({ Value t253410 = element(q2_102147, 0.0); add(t253410, element(q2_102147, 1.0)); }); add(t253411, element(q2_102147, 2.0)); })) / 765.0))); }); Value day17_102152 = ({ const Value t253415 = ({ const Value t253413 = L3_102148; ({ const Value t253414[] = {q2_102147}; invoke(t253413, NM(282), SITE(163368), t253414, uint32_t(1)); }); }); ({ const Value t253416[] = {Value(function(w17928, "", 2, {Value(g_102150), L3_102148, q2_102147}, 2))}; invoke(t253415, NM(16), SITE(163369), t253416, uint32_t(1)); }); });
return ({ const Value t253417 = day17_102152; ({ const Value t253418[] = {Value(function(w17929, "", 2, {q2_102147, Value(e_102151)}, 2))}; invoke(t253417, NM(16), SITE(163370), t253418, uint32_t(1)); }); });
}
// function 152864
Value w17967(const Call& c) { (void)c;     Value q2_102387 = c[0]; 
return lengthOf(get(q2_102387, NM(151), SITE(163796)), SITE(163797));
}
// glow 153199
Value w18004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t254406 = get(self, NM(1016), SITE(164156)); needObject(t254406); Value c2_102659 = get(t254406, NM(154), SITE(164157)); Value lit7_102660 = get(t254406, NM(219), SITE(164158)); Value thick_102661 = get(t254406, NM(1028), SITE(164159));
if (truthy(({ const bool t254410 = less(lit7_102660, Value(0.04), 0); t254410 ? Value(t254410) : ({ Value t254408; t254408 = ({ const Value t254409 = get(get(self, NM(1016), SITE(164160)), NM(1789), SITE(164161)); if (t254409.none()) goto L254407; get(t254409, NM(264), SITE(164162)); }); L254407: t254408; }); }))) {
return undefined;
}
double h4_102662 = Jmin(1.0, (0.35 + (num(thick_102661) * 2.5)));
for (Walk t254411(({ const Value t254413 = get(self, NM(3840), SITE(164163)); truthy(t254413) ? t254413 : Value(array()); })); t254411.next();) { const Value t254412 = listOf(t254411.now()); Value x_102663 = element(t254412, 0.0); Value y_102664 = element(t254412, 1.0); Value e_102665 = element(t254412, 2.0);
{
(void)({ Value t254416 = add(y_102664, Value(1.0)); double t254417 = (13.0 + (24.0 * num(thick_102661))); double t254418 = (11.0 + (20.0 * num(thick_102661))); Value t254419 = (truthy(e_102665) ? ({ const Value t254414 = get(e_102665, NM(154), SITE(164164)); ({ const Value t254415[] = {Value(function(w18005, "", 1, {}, 2))}; invoke(t254414, NM(16), SITE(164165), t254415, uint32_t(1)); }); }) : G.LAMP7_4781); f1813(c2_102659, x_102663, t254416, Value(t254417), Value(t254418), t254419, Value(((0.5 * num(lit7_102660)) * h4_102662))); });
(void)({ const Value t254421 = ({ const Value t254420[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), lit7_102660}; call(G.css2_1813, undefined, t254420, uint32_t(2)); }); set(c2_102659, NM(25), t254421, SITE(164166)); t254421; });
(void)({ const Value t254422 = c2_102659; ({ const Value t254423[] = {Value((num(x_102663) - 4.0)), Value((num(y_102664) - 1.0)), Value(8.0), Value(2.0)}; invoke(t254422, NM(44), SITE(164167), t254423, uint32_t(4)); }); });
}
}
return undefined;
}
// pass 153287
Value w18015(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t254491 = false; set(self, NM(380), Value(t254491), SITE(164272)); t254491; });
(void)({ const bool t254492 = true; set(self, NM(2922), Value(t254492), SITE(164273)); t254492; });
(void)({ const Value t254497 = ({ const Value t254496 = ({ Value t254494; t254494 = ({ const Value t254495 = get(self, NM(1297), SITE(164274)); if (t254495.none()) goto L254493; get(t254495, NM(56), SITE(164275)); }); L254493: t254494; }); truthy(t254496) ? t254496 : null; }); set(self, NM(514), t254497, SITE(164276)); t254497; });
return undefined;
}
// function 153293
Value w18017(const Call& c) { (void)c;     Value q2_102722 = c[0]; 
return Value((equal(get(q2_102722, NM(56), SITE(164455)), TX(40)) || equal(get(q2_102722, NM(56), SITE(164456)), TX(41))));
}
// function 153908
Value w18059(const Call& c) { (void)c;   const Value s0_102925 = c.fn->held_()[0]; const Value type_102922 = c.fn->held_()[1];  Value i_102932 = c[0]; 
return Value((({ Value t255278 = get(i_102932, NM(77), SITE(165041)); less(t255278, Value((num(s0_102925) - 400.0)), 1); }) && ((equal(get(i_102932, NM(56), SITE(165042)), TX(359)) || equal(get(i_102932, NM(56), SITE(165043)), TX(56))) || (equal(type_102922, TX(536)) && equal(get(i_102932, NM(56), SITE(165044)), TX(47))))));
}
// d 154627
double f18139(Value m4_103262, bool mph_103167) { 
return (num(m4_103262) / (mph_103167 ? 1609.34 : 1000.0));
}
// find 155798
Value w18257(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value best2_103779 = null;
for (Walk t257870(({ const Value t257871 = self; invoke(t257871, NM(191), SITE(167904), nullptr, uint32_t(0)); })); t257870.next();) { Value p_103780 = t257870.now();
if (truthy(({ const Value t257876 = ({ const Value t257873 = ({ const Value t257872 = p_103780; !truthy(t257872) ? t257872 : Value(!equal(get(p_103780, NM(3919), SITE(167905)), Value(false))); }); !truthy(t257873) ? t257873 : Value(less(lengthOf(get(p_103780, NM(2502), SITE(167906)), SITE(167907)), Value(6.0), 3)); }); !truthy(t257876) ? t257876 : Value((!truthy(best2_103779) || (({ Value t257874 = get(p_103780, NM(3920), SITE(167908)); less(t257874, get(best2_103779, NM(3920), SITE(167909)), 1); }) && (std::fabs(({ Value t257875 = get(p_103780, NM(3920), SITE(167910)); (num(t257875) - num(get(best2_103779, NM(3920), SITE(167911)))); })) > 4000.0)))); }))) {
(void)(best2_103779 = p_103780);
}
}
return best2_103779;
}
// raw 155821
Value w18263(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_103786 = c[0]; Value code_103787 = c[1]; 
if (!truthy(code_103787)) {
return Value(0.0);
}
if (truthy(({ const Value t257903 = code_103787; ({ const Value t257904[] = {TX(1)}; invoke(t257903, NM(292), SITE(167929), t257904, uint32_t(1)); }); }))) {
return ({ const Value t257905 = global(NM(14), SITE(167930)); ({ Arr* t257906 = array(1); spread(t257906, ({ const Value t257908 = ({ const Value t257907[] = {code_103787}; call(G.codes_4864, undefined, t257907, uint32_t(1)); }); ({ const Value t257909[] = {Value(function(w18264, "", 1, {p_103786, self}, 2))}; invoke(t257908, NM(16), SITE(167931), t257909, uint32_t(1)); }); })); const Value t257906r = invoke(t257905, NM(303), SITE(167932), t257906->a, uint32_t(t257906->n)); keep(t257906); t257906r; }); });
}
if (equal(element(code_103787, 0.0), TX(613))) {
{
Value b_103792 = ({ Value t257912 = get(p_103786, NM(2502), SITE(167933)); element(t257912, num(({ const Value t257910 = code_103787; ({ const Value t257911[] = {Value(1.0)}; invoke(t257910, NM(226), SITE(167934), t257911, uint32_t(1)); }); }))); });
return (truthy(b_103792) ? ({ const Value t257913 = get(b_103792, NM(515), SITE(167935)); truthy(t257913) ? t257913 : Value((truthy(get(b_103792, NM(3880), SITE(167936))) ? 1.0 : 0.0)); }) : Value(0.0));
}
}
double i_103788 = num(({ const Value t257914 = code_103787; ({ const Value t257915[] = {Value(1.0), Value((-1.0))}; invoke(t257914, NM(226), SITE(167937), t257915, uint32_t(2)); }); })); Value v_103789 = ({ const Value t257916 = element(get(p_103786, NM(3924), SITE(167938)), i_103788); !t257916.none() ? t257916 : Value(0.0); }); Value r_103790 = ({ const Value t257917 = element(get(self, NM(476), SITE(167939)), i_103788); !t257917.none() ? t257917 : Value(0.0); });
return (truthy(({ const Value t257922 = code_103787; ({ const Value t257923[] = {TX(4836)}; invoke(t257922, NM(1089), SITE(167940), t257923, uint32_t(1)); }); })) ? ({ const Value t257918[] = {Value(({ double t257919 = (num(v_103789) - num(r_103790)); (t257919 / (1.0 - num(r_103790))); }))}; call(G.clamp29_4873, undefined, t257918, uint32_t(1)); }) : ({ const Value t257920[] = {Value(({ double t257921 = (num(r_103790) - num(v_103789)); (t257921 / num(add(Value(1.0), r_103790))); }))}; call(G.clamp29_4873, undefined, t257920, uint32_t(1)); }));
}
// function 155878
Value w18275(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* hit2_103812 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_103816 = c[0]; Value i_103817 = c[1]; 
if ((!truthy(hit2_103812->v) && (std::fabs((num(v_103816) - num(element(get(get(self, NM(113), SITE(168072)), NM(120), SITE(168073)), i_103817)))) > 0.6))) {
(void)(hit2_103812->v = ({ Value t258055 = add(TX(1486), i_103817); add(t258055, (less(v_103816, element(get(get(self, NM(113), SITE(168074)), NM(120), SITE(168075)), i_103817), 1) ? TX(4836) : TX(1426))); }));
}
return undefined;
}
// ask 157081
Value w18410(const Call& c) { (void)c;      
return listed({TX(14974), listed({listed({TX(2499), TX(14975), TX(14976)}), listed({TX(2497), TX(14977), TX(14978)}), listed({TX(3210), TX(14979), TX(14980)}), listed({TX(3010), TX(14981), TX(14982)})})});
}
// with 157537
Value w18544(const Call& c) { (void)c;      
return made(SHAPE(2509), {TX(15488)});
}
// log 157568
Value w18556(const Call& c) { Globals& G = *now_; (void)c;     Value x_104141 = c[0]; 
return glue({TX(15525), (truthy(({ const Value t258461[] = {x_104141}; call(G.comes_4896, undefined, t258461, uint32_t(1)); })) ? TX(3691) : TX(15526)), TX(15527)});
}
// asked4 158424
Value w18732(const Call& c) { (void)c;     Value s2_104452 = c[0]; 
return Value((1.0 + Jmin(0.1, (0.025 * num(({ const Value t258979 = get(s2_104452, NM(2131), SITE(168957)); truthy(t258979) ? t258979 : Value(0.0); }))))));
}
// function 158633
Value w18753(const Call& c) { (void)c;   const Value line8_104473 = c.fn->held_()[0];  Value l_104474 = c[0]; 
return Value(equal(element(l_104474, 0.0), line8_104473));
}
// classFor 158747
Value w18767(const Call& c) { (void)c;     Value s2_104504 = c[0]; 
Value c2_104505 = ({ const Value t259067 = element(({ const Value t259065 = ({ const Value t259063 = ({ const Value t259061 = get(s2_104504, NM(1417), SITE(169036)); ({ const Value t259062[] = {Value(function(w18768, "", 1, {}, 2))}; invoke(t259061, NM(52), SITE(169037), t259062, uint32_t(1)); }); }); ({ const Value t259064[] = {Value(function(w18769, "", 1, {}, 2))}; invoke(t259063, NM(16), SITE(169038), t259064, uint32_t(1)); }); }); ({ const Value t259066[] = {Value(function(w18770, "", 2, {}, 2))}; invoke(t259065, NM(67), SITE(169039), t259066, uint32_t(1)); }); }), 0.0); !t259067.none() ? t259067 : Value(15.0); });
return (less(c2_104505, Value(11.6), 0) ? TX(3624) : (less(c2_104505, Value(13.6), 0) ? TX(3380) : TX(15577)));
}
// title 158809
Value w18797(const Call& c) { (void)c;      
return TX(15596);
}
// text 158811
Value w18805(const Call& c) { (void)c;      
return TX(15601);
}
// work 159093
Value w18889(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104651 = c[0]; Value id_104652 = c[1]; Value what_104653 = c[2]; Value who4_104654 = c[3]; 
(void)({ const Value t259459[] = {s2_104651}; call(G.free2_5105, undefined, t259459, uint32_t(1)); });
Value c2_104655 = ({ const Value t259460[] = {s2_104651, id_104652}; call(G.own8_5032, undefined, t259460, uint32_t(2)); });
(void)({ const Value t259461[] = {c2_104655, TX(15670)}; call(G.need2_5104, undefined, t259461, uint32_t(2)); });
Value q2_104656 = f5346(s2_104651, c2_104655, what_104653, who4_104654);
(void)({ const Value t259462[] = {Value(!truthy(get(q2_104656, NM(879), SITE(169341)))), get(q2_104656, NM(879), SITE(169342))}; call(G.need2_5104, undefined, t259462, uint32_t(2)); });
(void)({ double t259463 = (-num(get(q2_104656, NM(543), SITE(169343)))); f5261(s2_104651, Value(t259463), (equal(who4_104654, TX(2925)) ? TX(2964) : TX(2976))); });
if (equal(who4_104654, TX(2925))) {
{
(void)({ const Value t259464 = made(SHAPE(731), {what_104653, get(q2_104656, NM(2013), SITE(169344)), get(q2_104656, NM(943), SITE(169345))}); set(c2_104655, NM(1971), t259464, SITE(169346)); t259464; });
(void)({ const Value t259465 = G.A2_5108; ({ const Value t259466[] = {s2_104651, id_104652}; invoke(t259465, NM(2033), SITE(169347), t259466, uint32_t(2)); }); });
return undefined;
}
}
Value was_104657 = made(SHAPE(2533), {get(c2_104655, NM(1893), SITE(169348)), get(c2_104655, NM(1900), SITE(169349)), get(c2_104655, NM(1975), SITE(169350)), get(c2_104655, NM(1977), SITE(169351))}); Value t_104658 = f5348(s2_104651, c2_104655, what_104653, get(q2_104656, NM(943), SITE(169352)), who4_104654);
if (truthy(get(q2_104656, NM(2018), SITE(169353)))) {
{
(void)({ const Value t259467 = was_104657; set(c2_104655, NM(2139), t259467, SITE(169354)); t259467; });
(void)({ const Value t259470 = ({ Value t259469 = ({ const Value t259468[] = {s2_104651}; call(G.stamp2_5031, undefined, t259468, uint32_t(1)); }); add(t259469, get(q2_104656, NM(2018), SITE(169355))); }); set(c2_104655, NM(951), t259470, SITE(169356)); t259470; });
(void)({ const Value t259471 = listed({who4_104654, get(c2_104655, NM(951), SITE(169357))}); set(c2_104655, NM(53), t259471, SITE(169358)); t259471; });
(void)({ const Value t259473 = glue({get(element(G.HANDS_4962, who4_104654), NM(64), SITE(169359)), TX(15671), ({ const Value t259472[] = {get(c2_104655, NM(135), SITE(169360))}; call(G.the_4938, undefined, t259472, uint32_t(1)); }), TX(15672), t_104658}); set(c2_104655, NM(1934), t259473, SITE(169361)); t259473; });
(void)({ const Value t259474[] = {s2_104651, glue({({ const Value t259475[] = {get(c2_104655, NM(135), SITE(169362))}; call(G.The_4939, undefined, t259475, uint32_t(1)); }), TX(15673), get(element(G.HANDS_4962, who4_104654), NM(64), SITE(169363)), TX(2807), get(({ const Value t259476[] = {what_104653, get(c2_104655, NM(135), SITE(169364))}; call(G.jobOf_4961, undefined, t259476, uint32_t(2)); }), NM(64), SITE(169365)), TX(2726), ({ const Value t259477[] = {get(q2_104656, NM(543), SITE(169366))}; call(G.money_4917, undefined, t259477, uint32_t(1)); }), TX(2846)})}; call(G.note_4994, undefined, t259474, uint32_t(2)); });
}
} else {
(void)({ const Value t259478[] = {s2_104651, glue({get(element(G.HANDS_4962, who4_104654), NM(64), SITE(169367)), TX(15674), ({ const Value t259479[] = {get(q2_104656, NM(543), SITE(169368))}; call(G.money_4917, undefined, t259479, uint32_t(1)); }), TX(2807), t_104658})}; call(G.note_4994, undefined, t259478, uint32_t(2)); });
}
return undefined;
}
// function 159357
Value w18913(const Call& c) { (void)c;     Value x_104753 = c[0]; Value y_104754 = c[1]; 
return Value(({ double t259888 = f5265(x_104753); (t259888 - f5265(y_104754)); }));
}
// buildPrice 160661
Value w19003(const Call& c) { Globals& G = *now_; (void)c;     Value c2_104956 = c[0]; 
return ({ const Value t260554[] = {Value(({ double t260559 = ({ double t260557 = (num(get(({ Value t260555 = G.CARS4_4928; element(t260555, get(c2_104956, NM(135), SITE(170196))); }), NM(1972), SITE(170197))) * 0.18); (t260557 + (num(get(({ Value t260556 = G.CARS4_4928; element(t260556, get(c2_104956, NM(135), SITE(170198))); }), NM(107), SITE(170199))) * 0.1)); }); (t260559 + (num(get(({ Value t260558 = G.CARS4_4928; element(t260558, get(c2_104956, NM(135), SITE(170200))); }), NM(2072), SITE(170201))) * 0.25)); }))}; call(G.round52_4918, undefined, t260554, uint32_t(1)); });
}
// function 161006
Value w19115(const Call& c) { (void)c;   const Value s2_105153 = c.fn->held_()[0];  Value x_105190 = c[0]; Value y_105191 = c[1]; 
return Value(({ const double t261689 = ({ Value t261687 = ({ const Value t261682 = ({ const Value t261681 = get(s2_105153, NM(3168), SITE(171350)); truthy(t261681) ? t261681 : Value(array()); }); ({ const Value t261683[] = {get(y_105191, NM(140), SITE(171351))}; invoke(t261682, NM(292), SITE(171352), t261683, uint32_t(1)); }); }); (num(t261687) - num(({ const Value t261685 = ({ const Value t261684 = get(s2_105153, NM(3168), SITE(171353)); truthy(t261684) ? t261684 : Value(array()); }); ({ const Value t261686[] = {get(x_105190, NM(140), SITE(171354))}; invoke(t261685, NM(292), SITE(171355), t261686, uint32_t(1)); }); }))); }); truthy(t261689) ? t261689 : ({ Value t261688 = get(x_105190, NM(496), SITE(171356)); (num(t261688) - num(get(y_105191, NM(496), SITE(171357)))); }); }));
}
// function 161114
Value w19177(const Call& c) { (void)c;   const Value n3_105296 = c.fn->held_()[0];  Value x_105297 = c[0]; 
return Value(!equal(get(x_105297, NM(140), SITE(171742)), n3_105296));
}
// LOW 161485
Value w19249(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW10_5209);
}
// sparks2 162385
Value w19328(const Call& c) { (void)c;     Value x_105687 = c[0]; Value X_105688 = c[1]; Value Y_105689 = c[2]; Value k_105690 = c[3]; Value t_105691 = c[4]; Value n3_105692 = c[5]; Value t263162 = c[6]; if (t263162.undef()) t263162 = Value(0.9); Value reach7_105693 = t263162; 
(void)({ const Value t263163 = TX(86); set(x_105687, NM(172), t263163, SITE(173010)); t263163; });
{ double i_105694 = 0.0;
for (; less(Value(i_105694), n3_105692, 0); (i_105694 = (i_105694 + 1.0))) {
{
const Value t263165 = listOf(f61(t_105691, Value(2.3), Value(i_105694), Value(5.0))); Value u_105695 = element(t263165, 0.0); Value r_105696 = element(t263165, 1.0); double vx_105697 = (((num(({ const Value t263166[] = {Value(1.0)}; call(r_105696, undefined, t263166, uint32_t(1)); })) - 0.5) * 2.4) * num(reach7_105693)); double vy_105698 = (num(({ const Value t263167[] = {Value(2.0)}; call(r_105696, undefined, t263167, uint32_t(1)); })) * 1.6); double a2_105699 = (vx_105697 * num(u_105695)); double b_105700 = ({ double t263168 = (vy_105698 * num(u_105695)); (t263168 - ((2.6 * num(u_105695)) * num(u_105695))); }); double d_105701 = 0.03;
(void)({ const Value t263169 = glue({TX(1533), Value(double(i32((200.0 - (90.0 * num(u_105695)))) | i32(0.0))), TX(1), Value(double(i32((110.0 - (80.0 * num(u_105695)))) | i32(0.0))), TX(1), Value((1.0 - num(u_105695))), TX(21)}); set(x_105687, NM(173), t263169, SITE(173011)); t263169; });
(void)({ const double t263170 = Jmax(1.0, (0.014 * num(k_105690))); set(x_105687, NM(177), Value(t263170), SITE(173012)); t263170; });
(void)({ const Value t263171 = x_105687; invoke(t263171, NM(174), SITE(173013), nullptr, uint32_t(0)); });
(void)({ const Value t263172 = x_105687; ({ const Value t263173[] = {add(X_105688, Value((a2_105699 * num(k_105690)))), Value((num(Y_105689) - (b_105700 * num(k_105690))))}; invoke(t263172, NM(181), SITE(173014), t263173, uint32_t(2)); }); });
(void)({ const Value t263174 = x_105687; ({ const Value t263175[] = {add(X_105688, Value(((a2_105699 + (vx_105697 * d_105701)) * num(k_105690)))), Value((num(Y_105689) - ((b_105700 + ((vy_105698 - (5.2 * num(u_105695))) * d_105701)) * num(k_105690))))}; invoke(t263174, NM(180), SITE(173015), t263175, uint32_t(2)); }); });
(void)({ const Value t263176 = x_105687; invoke(t263176, NM(178), SITE(173016), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 162552
Value w19348(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105732 = c.fn->held_()[0];  Value p2_105734 = c[0]; 
return ({ const Value t263266[] = {p2_105734, made(SHAPE(2626), {get(c2_105732, NM(147), SITE(173132)), get(get(c2_105732, NM(77), SITE(173133)), NM(2311), SITE(173134))})}; call(G.plant2_1735, undefined, t263266, uint32_t(2)); });
}
// function 162553
Value w19349(const Call& c) { (void)c;     Value c2_105735 = c[0]; 
if (truthy(get(get(c2_105735, NM(77), SITE(173135)), NM(4000), SITE(173136)))) {
return undefined;
}
double g_105736 = ({ Value t263267 = get(get(c2_105735, NM(549), SITE(173137)), NM(8), SITE(173138)); (num(t263267) - (0.13 * num(get(get(c2_105735, NM(549), SITE(173139)), NM(158), SITE(173140))))); }); Value a2_105737 = add(get(get(get(get(c2_105735, NM(663), SITE(173141)), NM(53), SITE(173142)), NM(662), SITE(173143)), NM(7), SITE(173144)), Value(0.1)); double L3_105738 = Jmax(1.2, (num(add(get(get(c2_105735, NM(663), SITE(173145)), NM(152), SITE(173146)), Value(0.2))) - num(a2_105737))); double v_105739 = 0.22; double T22_105740 = (((2.0 * L3_105738) / v_105739) + 6.0); double u_105741 = Jmod(num(get(c2_105735, NM(147), SITE(173147))), T22_105740); double d1_105742 = (L3_105738 / v_105739); double dir_105743 = ((u_105741 < (d1_105742 + 3.0)) ? 1.0 : (-1.0)); Value X_105744 = ((u_105741 < d1_105742) ? add(a2_105737, Value((u_105741 * v_105739))) : ((u_105741 < (d1_105742 + 3.0)) ? add(a2_105737, Value(L3_105738)) : ((u_105741 < ((2.0 * d1_105742) + 3.0)) ? Value((num(add(a2_105737, Value(L3_105738))) - (((u_105741 - d1_105742) - 3.0) * v_105739))) : a2_105737)));
(void)({ const Value t263268 = get(c2_105735, NM(236), SITE(173148)); ({ const Value t263269[] = {({ const Value t263270 = c2_105735; ({ const Value t263271[] = {X_105744}; invoke(t263270, NM(108), SITE(173149), t263271, uint32_t(1)); }); }), Value(g_105736), Value(function(w19350, "", 1, {c2_105735, Value(dir_105743)}, 2))}; invoke(t263268, NM(53), SITE(173150), t263269, uint32_t(3)); }); });
(void)({ const Value t263272 = X_105744; set(get(c2_105735, NM(77), SITE(173151)), NM(4001), t263272, SITE(173152)); t263272; });
return undefined;
}
// LIVE 162702
Value w19384(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE7_5304;
}
// board8 162742
Value w19414(const Call& c) { (void)c;     Value x_105819 = c[0]; Value t263398 = c[1]; if (t263398.undef()) t263398 = Value(1.0); Value d_105820 = t263398; 
return Value(function(w19415, "", 1, {x_105819, d_105820}, 2));
}
// function 163324
Value w19453(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_105935 = c.fn->held_()[0];  Value p2_105936 = c[0]; 
(void)({ const Value t263741[] = {p2_105936, get(P15_105935, NM(351), SITE(173451)), Value(G.PARK2_5273), Value(0.0)}; call(G.posts2_5299, undefined, t263741, uint32_t(4)); });
(void)({ const Value t263742 = p2_105936; ({ const Value t263743[] = {Value((-num(get(P15_105935, NM(351), SITE(173452))))), Value(({ double t263744 = G.PARK2_5273; (t263744 - G.DECK3_5271); })), Value((2.0 * num(get(P15_105935, NM(351), SITE(173453))))), Value(G.DECK3_5271), TX(16512)}; invoke(t263742, NM(152), SITE(173454), t263743, uint32_t(5)); }); });
(void)({ const Value t263745 = p2_105936; ({ const Value t263746[] = {Value(0.0), Value(G.PARK2_5273), Value(function(w19454, "", 1, {}, 2))}; invoke(t263745, NM(447), SITE(173455), t263746, uint32_t(3)); }); });
return undefined;
}
// function 163368
Value w19459(const Call& c) { Globals& G = *now_; (void)c;   const Value R4_105956 = c.fn->held_()[0]; const double deck4_105954 = num(c.fn->held_()[1]);  Value p3_105959 = c[0]; 
return ({ const Value t263824[] = {p3_105959, R4_105956, Value(deck4_105954), Value(0.0)}; call(G.posts2_5299, undefined, t263824, uint32_t(4)); });
}
// function 164347
Value w19636(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_106290 = c.fn->held_()[0];  Value p2_106293 = c[0]; 
return ({ const Value t264649[] = {p2_106293, made(SHAPE(915), {q2_106290})}; call(G.mug_1718, undefined, t264649, uint32_t(2)); });
}
// function 164429
Value w19649(const Call& c) { (void)c;     Value c2_106338 = c[0]; 
if (truthy(({ const Value t264753 = ({ const Value t264751 = listed({TX(2013), TX(3360)}); ({ const Value t264752[] = {get(get(c2_106338, NM(663), SITE(174266)), NM(956), SITE(174267))}; invoke(t264751, NM(292), SITE(174268), t264752, uint32_t(1)); }); }); truthy(t264753) ? t264753 : get(get(c2_106338, NM(77), SITE(174269)), NM(508), SITE(174270)); }))) {
return undefined;
}
{ Box* n3_106339 = box(Value(0.0));
for (bool t264754 = false;; t264754 = true) { if (t264754) { n3_106339 = box(n3_106339->v); (n3_106339->v = Value((num(n3_106339->v) + 1.0)));
 } if (!less(n3_106339->v, Value(4.0), 0)) break;
{
Value u_106340 = ({ Value t264755 = get(c2_106338, NM(147), SITE(174271)); f60(t264755, 0.08, num(n3_106339->v), Value(4.0), undefined); });
(void)({ const Value t264756 = get(c2_106338, NM(236), SITE(174272)); ({ const Value t264757[] = {({ const Value t264758 = c2_106338; ({ const Value t264759[] = {add(get(get(c2_106338, NM(663), SITE(174273)), NM(12), SITE(174274)), Value(0.55))}; invoke(t264758, NM(108), SITE(174275), t264759, uint32_t(1)); }); }), Value(({ Value t264761 = get(get(c2_106338, NM(549), SITE(174276)), NM(113), SITE(174277)); (num(t264761) - ({ double t264760 = (1.95 + (num(u_106340) * 1.5)); (t264760 * num(get(get(c2_106338, NM(549), SITE(174278)), NM(158), SITE(174279)))); })); })), Value(function(w19650, "", 1, {u_106340, c2_106338, Value(reinterpret_cast<uint64_t>(n3_106339), 0)}, 2))}; invoke(t264756, NM(53), SITE(174280), t264757, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 165442
Value w19795(const Call& c) { (void)c;      
return Value(1.0);
}
// function 166163
Value w19911(const Call& c) { Globals& G = *now_; (void)c;   const Value bottle2_107008 = c.fn->held_()[0];  Value p2_107009 = c[0]; 
(void)({ const Value t266664 = p2_107009; ({ const Value t266665[] = {Value((-0.42)), Value((-0.34)), Value(0.84), Value(0.78), TX(16851), G.INK14_5400, Value(0.12)}; invoke(t266664, NM(152), SITE(175503), t266665, uint32_t(7)); }); });
(void)({ const Value t266666 = p2_107009; ({ const Value t266667[] = {Value((-0.3)), Value((-0.26)), Value(0.6), Value(0.56), TX(16852), Value(0.0), Value(0.06)}; invoke(t266666, NM(152), SITE(175504), t266667, uint32_t(7)); }); });
{ double a2_107010 = (-0.24);
for (; (a2_107010 < 0.3); (void)(a2_107010 = (a2_107010 + 0.12))) {
{
(void)({ const Value t266669 = p2_107009; ({ const Value t266670[] = {listed({listed({Value(a2_107010), Value((-0.25))}), listed({Value(a2_107010), Value(0.29)})}), TX(16853), Value(0.016)}; invoke(t266669, NM(198), SITE(175505), t266670, uint32_t(3)); }); });
(void)({ const Value t266671 = p2_107009; ({ const Value t266672[] = {listed({listed({Value((-0.29)), Value(a2_107010)}), listed({Value(0.29), Value(a2_107010)})}), TX(16854), Value(0.009)}; invoke(t266671, NM(198), SITE(175506), t266672, uint32_t(3)); }); });
}
} }
(void)({ const Value t266673 = p2_107009; ({ const Value t266674[] = {Value(0.46), Value((-0.3)), Value(0.2), Value(0.62), TX(233), G.INK14_5400, Value(0.03)}; invoke(t266673, NM(152), SITE(175507), t266674, uint32_t(7)); }); });
(void)({ const Value t266675 = p2_107009; ({ const Value t266676[] = {Value(0.5), Value((-0.1)), Value(0.06), Value(0.12), TX(4484), G.INK14_5400, Value(0.01)}; invoke(t266675, NM(152), SITE(175508), t266676, uint32_t(7)); }); });
if (truthy(bottle2_107008)) {
(void)({ const Value t266677 = p2_107009; ({ const Value t266678[] = {Value((-0.02)), Value(0.02), Value(function(w19912, "", 1, {}, 2)), Value(0.4)}; invoke(t266677, NM(447), SITE(175509), t266678, uint32_t(4)); }); });
} else {
(void)({ const Value t266679 = p2_107009; ({ const Value t266680[] = {Value(0.02), Value(0.02), Value(function(w19913, "", 1, {}, 2)), Value(0.5)}; invoke(t266679, NM(447), SITE(175510), t266680, uint32_t(4)); }); });
}
return undefined;
}
// function 167625
Value w20014(const Call& c) { (void)c;   const Value t0_107291 = c.fn->held_()[0];  Value q2_107292 = c[0]; 
return listed({Value((num(add(t0_107291, q2_107292)) - 0.02)), TX(667), Value(0.0), Value(0.2)});
}
// function 167700
Value w20034(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107354 = c[0]; 
const Value t267345 = c2_107354; needObject(t267345); Value P15_107355 = get(t267345, NM(663), SITE(176016)); Value w_107356 = ({ const Value t267346[] = {TX(2931), get(P15_107355, NM(465), SITE(176017))}; construct(G.Way2_5242, t267346, uint32_t(2)); });
(void)({ const Value t267355 = ({ const Value t267353 = ({ const Value t267351 = ({ const Value t267349 = ({ const Value t267347 = w_107356; ({ const Value t267348[] = {Value((-1.0))}; invoke(t267347, NM(674), SITE(176018), t267348, uint32_t(1)); }); }); ({ const Value t267350[] = {TX(65), Value(3.0)}; invoke(t267349, NM(949), SITE(176019), t267350, uint32_t(2)); }); }); ({ const Value t267352[] = {TX(65), Value(1.2), made(SHAPE(921), {made(SHAPE(945), {Value(0.5)})})}; invoke(t267351, NM(949), SITE(176020), t267352, uint32_t(3)); }); }); ({ const Value t267354[] = {TX(807), Value(2.6), made(SHAPE(921), {made(SHAPE(945), {Value(0.4)})})}; invoke(t267353, NM(949), SITE(176021), t267354, uint32_t(3)); }); }); invoke(t267355, NM(75), SITE(176022), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {Value(10.0), listed({listed({Value(4.4), TX(2931), TX(16891)})}), Value(array()), Value(function(w20035, "at", 1, {P15_107355, w_107356}, 0))});
}
// function 167993
Value w20108(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_107511 = c.fn->held_()[0]; const Value d_107510 = c.fn->held_()[1];  Value f3_107514 = c[0]; Value k_107515 = c[1]; 
return (truthy(({ const Value t267762 = ({ const Value t267759 = want_107511; !truthy(t267759) ? t267759 : get(d_107510, NM(936), SITE(176364)); }); !truthy(t267762) ? t267762 : Value(!truthy(({ const Value t267760 = want_107511; ({ const Value t267761[] = {element(get(d_107510, NM(936), SITE(176365)), k_107515)}; invoke(t267760, NM(292), SITE(176366), t267761, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t267757 = self; ({ const Value t267758[] = {k_107515}; invoke(t267757, NM(1828), SITE(176363), t267758, uint32_t(1)); }); }));
}
// draw 168935
Value w20231(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value x_107863 = ({ Value t269144; t269144 = ({ const Value t269145 = get(self, NM(77), SITE(177722)); if (t269145.none()) goto L269143; invoke(t269145, NM(1215), SITE(177723), nullptr, uint32_t(0)); }); L269143: t269144; });
if ((!truthy(x_107863) || !truthy(get(self, NM(435), SITE(177724))))) {
return undefined;
}
(void)({ const Value t269146 = self; ({ const Value t269147[] = {x_107863, get(get(self, NM(77), SITE(177725)), NM(4), SITE(177726)), get(get(self, NM(77), SITE(177727)), NM(197), SITE(177728)), get(get(self, NM(77), SITE(177729)), NM(232), SITE(177730))}; invoke(t269146, NM(282), SITE(177731), t269147, uint32_t(4)); }); });
return undefined;
}
// hang 168967
Value w20234(const Call& c) { (void)c;   const Value P15_107871 = c.fn->held_()[0]; const Value p_107890 = c.fn->held_()[1]; const Value X_107891 = c.fn->held_()[2]; const Value B13_107889 = c.fn->held_()[3]; const Value k_107872 = c.fn->held_()[4];  Value id_107902 = c[0]; Value f3_107903 = c[1]; 
Value q2_107904 = element(get(P15_107871, NM(53), SITE(177972)), id_107902);
if (truthy(q2_107904)) {
(void)({ const Value t269424 = p_107890; ({ const Value t269425[] = {({ const Value t269426[] = {get(q2_107904, NM(7), SITE(177973))}; call(X_107891, undefined, t269426, uint32_t(1)); }), Value((num(B13_107889) - (num(get(q2_107904, NM(8), SITE(177974))) * num(k_107872)))), f3_107903}; invoke(t269424, NM(53), SITE(177975), t269425, uint32_t(3)); }); });
}
return undefined;
}
// function 169033
Value w20249(const Call& c) { Globals& G = *now_; (void)c;   const double up6_107888 = num(c.fn->held_()[0]); const Value G17_107880 = c.fn->held_()[1];  Value p3_107939 = c[0]; 
return ({ const Value t269459[] = {p3_107939, add(Value(up6_107888), get(G17_107880, NM(557), SITE(177995)))}; call(G.stand2_1695, undefined, t269459, uint32_t(2)); });
}
// at 169286
Value w20298(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_108080 = c[0]; 
return (truthy(({ const Value t269823 = ({ const Value t269822 = who4_108080; !truthy(t269822) ? t269822 : Value(!equal(who4_108080, TX(2925))); }); !truthy(t269823) ? t269823 : element(G.ROOM12_5530, who4_108080); })) ? who4_108080 : (truthy(({ const Value t269821 = get(G.ROOM12_5530, NM(465), SITE(178378)); !truthy(t269821) ? t269821 : Value((equal(who4_108080, TX(2925)) || equal(get(self, NM(435), SITE(178379)), TX(2930)))); })) ? TX(3379) : get(self, NM(435), SITE(178377))));
}
// carton 169495
Value w20335(const Call& c) { (void)c;     Value p_108181 = c[0]; Value x_108182 = c[1]; Value y_108183 = c[2]; Value w_108184 = c[3]; Value h4_108185 = c[4]; Value s2_108186 = c[5]; 
return ({ const Value t270088 = p_108181; ({ const Value t270089[] = {x_108182, y_108183, Value(function(w20336, "", 1, {w_108184, h4_108185, s2_108186}, 2))}; invoke(t270088, NM(447), SITE(178644), t270089, uint32_t(3)); }); });
}
// kept15 170144
Value w20439(const Call& c) { Globals& G = *now_; (void)c;     Value store5_108417 = c[0]; Value s2_108418 = c[1]; Value l_108419 = c[2]; 
return ({ const Value t270686 = ({ Value t270685 = ({ const Value t270682 = store5_108417; ({ const Value t270683[] = {TX(4662), Value(object())}; invoke(t270682, NM(191), SITE(179117), t270683, uint32_t(2)); }); }); element(t270685, ({ const Value t270684[] = {s2_108418, l_108419}; call(G.line7_5594, undefined, t270684, uint32_t(2)); })); }); truthy(t270686) ? t270686 : Value(array()); });
}
// X 170466
Value w20483(const Call& c) { (void)c;   const double K_108647 = num(c.fn->held_()[0]);  Value m3_108648 = c[0]; 
return Value((num(m3_108648) * K_108647));
}
// lit7 170509
double f20486(double a2_108666, Value y_108667) { 
return (0.34 + (0.66 * std::exp((-((Jpow((a2_108666 - 0.7), 2.0) / 14.0) + (Jpow((num(y_108667) - 1.4), 2.0) / 7.0))))));
}
// over 170619
Value w20510(const Call& c) { Globals& G = *now_; (void)c;     Value p_108761 = c[0]; Value c2_108762 = c[1]; 
Value l_108763 = ({ const Value t271370 = G.lot3_5638; ({ const Value t271371[] = {c2_108762}; invoke(t271370, NM(828), SITE(179445), t271371, uint32_t(1)); }); }); Value G17_108764 = ({ const Value t271372 = G.lot3_5638; ({ const Value t271373[] = {c2_108762}; invoke(t271372, NM(219), SITE(179446), t271373, uint32_t(1)); }); }); Value X_108765 = ({ const Value t271374 = G.lot3_5638; ({ const Value t271375[] = {l_108763}; invoke(t271374, NM(396), SITE(179447), t271375, uint32_t(1)); }); }); Value T5_108766 = get(c2_108762, NM(550), SITE(179448));
(void)({ const Value t271378 = ({ const Value t271376 = G.lot3_5638; ({ const Value t271377[] = {l_108763}; invoke(t271376, NM(903), SITE(179449), t271377, uint32_t(1)); }); }); ({ const Value t271379[] = {Value(function(w20511, "", 2, {c2_108762, p_108761}, 2))}; invoke(t271378, NM(21), SITE(179450), t271379, uint32_t(1)); }); });

(void)({ const Value t271380 = p_108761; ({ const Value t271381[] = {TX(17155), X_108765, Value(3.24), Value(0.43), f20513(listed({Value(255.0), Value(226.0), Value(150.0)}), G17_108764)}; invoke(t271380, NM(147), SITE(179451), t271381, uint32_t(5)); }); });
(void)({ const Value t271382 = p_108761; ({ const Value t271383[] = {TX(17156), X_108765, Value(2.86), Value(0.2), f20513(listed({Value(255.0), Value(240.0), Value(214.0)}), G17_108764), TX(11), Value(600.0)}; invoke(t271382, NM(147), SITE(179452), t271383, uint32_t(7)); }); });
if (less(G17_108764, Value(0.01), 1)) {
{
{ double i_108781 = 0.0;
for (; (i_108781 < 15.0); (i_108781 = (i_108781 + 1.0))) {
for (Walk t271385(listed({Value(2.67), Value(3.67)})); t271385.next();) { Value y_108782 = t271385.now();
(void)({ const Value t271386 = p_108761; ({ const Value t271387[] = {Value(({ double t271388 = (num(X_108765) - 1.62); (t271388 + (i_108781 * 0.2315)); })), y_108782, Value(0.034), f20513(listed({Value(255.0), Value(232.0), Value(170.0)}), G17_108764), Value(0.0)}; invoke(t271386, NM(137), SITE(179453), t271387, uint32_t(5)); }); });
}
} }
(void)({ const Value t271389 = p_108761; ({ const Value t271390[] = {X_108765, Value(3.17), Value(2.6), listed({Value(255.0), Value(170.0), Value(110.0)}), Value((0.3 * num(G17_108764))), Value(1.3)}; invoke(t271389, NM(329), SITE(179454), t271390, uint32_t(6)); }); });
}
}
Value P15_108768 = ({ const Value t271391 = G.lot3_5638; ({ const Value t271392[] = {l_108763}; invoke(t271391, NM(903), SITE(179455), t271392, uint32_t(1)); }); }); Value cols2_108769 = listed({TX(4116), TX(17157), TX(17158), TX(17159)});
{ double n3_108783 = 0.0;
for (; ({ double t271394 = (n3_108783 + 1.0); less(Value(t271394), lengthOf(P15_108768, SITE(179456)), 0); }); (n3_108783 = (n3_108783 + 1.0))) {
{ double i_108784 = 1.0;
for (; (i_108784 < 14.0); (i_108784 = (i_108784 + 1.0))) {
{
double u_108785 = (i_108784 / 14.0); Value a2_108786 = ({ const Value t271396[] = {element(P15_108768, n3_108783), element(P15_108768, (n3_108783 + 1.0)), Value(u_108785)}; call(G.mix34_5599, undefined, t271396, uint32_t(3)); }); double y_108787 = (4.5 - (((0.62 * 4.0) * u_108785) * (1.0 - u_108785))); double o_108788 = ((({ double t271401 = (num(({ const Value t271397 = G.lot3_5638; ({ const Value t271398[] = {c2_108762, Value(n3_108783)}; invoke(t271397, NM(126), SITE(179457), t271398, uint32_t(2)); }); })) * (1.0 - u_108785)); Jmax(t271401, (num(({ const Value t271399 = G.lot3_5638; ({ const Value t271400[] = {c2_108762, Value((n3_108783 + 1.0))}; invoke(t271399, NM(126), SITE(179458), t271400, uint32_t(2)); }); })) * u_108785)); }) * 0.75) + 0.13); double w2_108789 = ({ double t271405 = (0.05 * std::sin(({ double t271403 = ({ double t271402 = (num(T5_108766) * 2.1); (t271402 + (i_108784 * 1.7)); }); (t271403 + n3_108783); }))); (t271405 + (0.03 * std::sin(({ double t271404 = (num(T5_108766) * 3.7); (t271404 + i_108784); })))); });
(void)({ Value t271410 = get(p_108761, NM(7), SITE(179460)); ({ const Value t271409 = ({ const Value t271407 = element(cols2_108769, Jmod(({ double t271406 = i_108784; (t271406 + n3_108783); }), 4.0)); ({ const Value t271408[] = {regex(TX(6701), "g"), Value(function(w20515, "", 1, {Value(o_108788)}, 2))}; invoke(t271407, NM(1561), SITE(179459), t271408, uint32_t(2)); }); }); set(t271410, NM(25), t271409, SITE(179461)); t271409; }); });
(void)({ const Value t271411 = get(p_108761, NM(7), SITE(179462)); invoke(t271411, NM(174), SITE(179463), nullptr, uint32_t(0)); });
(void)({ const Value t271412 = get(p_108761, NM(7), SITE(179464)); ({ const Value t271413[] = {Value((num(a2_108786) - 0.09)), Value(y_108787)}; invoke(t271412, NM(181), SITE(179465), t271413, uint32_t(2)); }); });
(void)({ const Value t271414 = get(p_108761, NM(7), SITE(179466)); ({ const Value t271415[] = {add(a2_108786, Value(0.09)), Value((y_108787 - 0.01))}; invoke(t271414, NM(180), SITE(179467), t271415, uint32_t(2)); }); });
(void)({ const Value t271416 = get(p_108761, NM(7), SITE(179468)); ({ const Value t271417[] = {add(a2_108786, Value(w2_108789)), Value((y_108787 - 0.26))}; invoke(t271416, NM(180), SITE(179469), t271417, uint32_t(2)); }); });
(void)({ const Value t271418 = get(p_108761, NM(7), SITE(179470)); invoke(t271418, NM(179), SITE(179471), nullptr, uint32_t(0)); });
(void)({ const Value t271419 = get(p_108761, NM(7), SITE(179472)); invoke(t271419, NM(176), SITE(179473), nullptr, uint32_t(0)); });
}
} }
} }
double H6_108770 = (num(get(element(l_108763, 3.0), NM(250), SITE(179474))) - 3.2); Value w_108771 = ({ const Value t271420[] = {get(c2_108762, NM(147), SITE(179475)), Value(0.5), Value(0.7)}; call(G.st_5601, undefined, t271420, uint32_t(3)); });
if (truthy(w_108771)) {
{
(void)({ const Value t271421 = p_108761; ({ const Value t271422[] = {w_108771, Value(function(w20516, "", 1, {Value(H6_108770)}, 2))}; invoke(t271421, NM(1012), SITE(179476), t271422, uint32_t(2)); }); });
}
}
(void)({ const Value t271423 = l_108763; ({ const Value t271424[] = {Value(function(w20517, "", 2, {c2_108762, p_108761}, 2))}; invoke(t271423, NM(21), SITE(179477), t271424, uint32_t(1)); }); });
return undefined;
}
// arm 172031
Value w20684(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_109489 = get(get(self, NM(663), SITE(181094)), NM(579), SITE(181095)); Value t_109490 = get(self, NM(147), SITE(181096));
if (((!truthy(lengthOf(H6_109489, SITE(181097))) || less(t_109490, element(({ const Value t273371 = H6_109489; ({ const Value t273372[] = {Value((-1.0))}; invoke(t273371, NM(53), SITE(181098), t273372, uint32_t(1)); }); }), 0.0), 3)) || less(t_109490, element(element(H6_109489, 0.0), 0.0), 0))) {
return null;
}
double i_109491 = 0.0;
while ((({ double t273373 = i_109491; (t273373 < (num(lengthOf(H6_109489, SITE(181099))) - 2.0)); }) && less(element(element(H6_109489, (i_109491 + 1.0)), 0.0), t_109490, 2))) {
(i_109491 = (i_109491 + 1.0));
}
Value a2_109492 = element(H6_109489, i_109491); Value b_109493 = element(H6_109489, (i_109491 + 1.0)); Value u_109494 = ({ const Value t273374[] = {Value(({ double t273376 = (num(t_109490) - num(element(a2_109492, 0.0))); (t273376 / Jmax(0.001, ({ Value t273375 = element(b_109493, 0.0); (num(t273375) - num(element(a2_109492, 0.0))); }))); }))}; call(G.ease25_5682, undefined, t273374, uint32_t(1)); }); Value x_109495 = ({ const Value t273377[] = {element(a2_109492, 1.0), element(b_109493, 1.0), u_109494}; call(G.mix36_5681, undefined, t273377, uint32_t(3)); }); double arc2_109496 = ((((std::fabs(({ Value t273378 = element(a2_109492, 1.0); (num(t273378) - num(element(b_109493, 1.0))); })) > 0.1) && less(element(a2_109492, 1.0), Value(1.0), 0)) && less(element(b_109493, 1.0), Value(1.0), 0)) ? (0.1 * std::sin((num(u_109494) * M_PI))) : 0.0);
return made(SHAPE(2774), {x_109495, add(({ const Value t273379[] = {element(a2_109492, 2.0), element(b_109493, 2.0), u_109494}; call(G.mix36_5681, undefined, t273379, uint32_t(3)); }), Value(arc2_109496)), element(a2_109492, 3.0), element(({ const Value t273380[] = {get(get(self, NM(663), SITE(181100)), NM(936), SITE(181101)), t_109490}; call(G.last2_5699, undefined, t273380, uint32_t(2)); }), 1.0)});
}
// garden 172440
Value w20737(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_109686 = std::ceil(({ Value t273967 = element(G.PANE3_5709, 2.0); (num(t273967) * num(get(self, NM(158), SITE(181515)))); })); double h4_109687 = std::ceil(({ Value t273968 = element(G.PANE3_5709, 3.0); (num(t273968) * num(get(self, NM(158), SITE(181516)))); })); double g_109688 = ({ const double t273969 = (w_109686 / G.ACROSS_5710); set(self, NM(251), Value(t273969), SITE(181517)); t273969; }); Value bare6_109690 = ({ const Value t273970 = f20738(w_109686, h4_109687); set(self, NM(291), t273970, SITE(181518)); t273970; }); Value snow2_109691 = ({ const Value t273971 = f20738(w_109686, h4_109687); set(self, NM(258), t273971, SITE(181519)); t273971; }); Value b_109692 = ({ const Value t273972 = get(G.PLACES7_5648, NM(2975), SITE(181520)); ({ const Value t273973[] = {Value(G.ACROSS_5710)}; invoke(t273972, NM(107), SITE(181521), t273973, uint32_t(1)); }); }); Value W9_109694 = TX(17445);
(void)f20739(bare6_109690, Value(function(w20740, "", 1, {b_109692}, 2)), g_109688, w_109686, h4_109687);
if (truthy(get(get(self, NM(232), SITE(181522)), NM(3210), SITE(181523)))) {
{
Value sky2_109699 = ({ const Value t273974 = f20738(w_109686, h4_109687); set(self, NM(376), t273974, SITE(181524)); t273974; }); Value q2_109700 = ({ const Value t273977 = ({ const Value t273975 = bare6_109690; ({ const Value t273976[] = {TX(19)}; invoke(t273975, NM(41), SITE(181525), t273976, uint32_t(1)); }); }); ({ const Value t273978[] = {Value(0.0), Value(0.0), Value(w_109686), Value(h4_109687)}; invoke(t273977, NM(1070), SITE(181526), t273978, uint32_t(4)); }); }); Value z_109701 = get(q2_109700, NM(659), SITE(181527)); Value tone3_109702 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double j_109703 = 0.0;
for (; (j_109703 < h4_109687); (j_109703 = (j_109703 + 1.0))) {
{
Value row7_109704 = Value(array());
{ double i_109708 = 0.0;
for (; (i_109708 < w_109686); (i_109708 = (i_109708 + 1.0))) {
(void)({ const Value t273981 = row7_109704; ({ const Value t273982[] = {Value((({ double t273983 = (j_109703 * w_109686); (t273983 + i_109708); }) * 4.0))}; invoke(t273981, NM(2), SITE(181528), t273982, uint32_t(1)); }); });
} }
Value lum2_109705 = ({ const Value t273986 = ({ const Value t273984 = row7_109704; ({ const Value t273985[] = {Value(function(w20741, "", 1, {z_109701}, 2))}; invoke(t273984, NM(16), SITE(181529), t273985, uint32_t(1)); }); }); ({ const Value t273987[] = {Value(function(w20742, "", 2, {}, 2))}; invoke(t273986, NM(67), SITE(181530), t273987, uint32_t(1)); }); }); Value top3_109706 = element(lum2_109705, double(i32((w_109686 * 0.97)) | i32(0.0))); Value o_109707 = ({ const Value t273988 = row7_109704; ({ const Value t273989[] = {Value(function(w20743, "", 1, {z_109701, top3_109706}, 2))}; invoke(t273988, NM(370), SITE(181531), t273989, uint32_t(1)); }); });
if ((j_109703 < (h4_109687 * 0.5))) {
{ double c2_109713 = 0.0;
for (; (c2_109713 < 3.0); (c2_109713 = (c2_109713 + 1.0))) {
(void)({ double t273992 = c2_109713; ({ const Value t273991 = element(z_109701, add(o_109707, Value(c2_109713))); put(tone3_109702, Value(t273992), t273991); t273991; }); });
} }
}
for (Walk t273993(row7_109704); t273993.next();) { Value o2_109714 = t273993.now();
{
double far7_109715 = ({ double t273998 = ({ double t273996 = std::fabs(({ Value t273994 = element(z_109701, o2_109714); (num(t273994) - num(element(tone3_109702, 0.0))); })); (t273996 + std::fabs(({ Value t273995 = element(z_109701, add(o2_109714, Value(1.0))); (num(t273995) - num(element(tone3_109702, 1.0))); }))); }); (t273998 + std::fabs(({ Value t273997 = element(z_109701, add(o2_109714, Value(2.0))); (num(t273997) - num(element(tone3_109702, 2.0))); }))); });
(void)({ Value t274001 = add(o2_109714, Value(3.0)); ({ const double t274000 = ((j_109703 < (h4_109687 * 0.62)) ? (num(({ const Value t273999[] = {Value(((far7_109715 - 14.0) / 40.0))}; call(G.clamp51_5705, undefined, t273999, uint32_t(1)); })) * 255.0) : 255.0); put(z_109701, t274001, Value(t274000)); t274000; }); });
}
}
}
} }
(void)({ const Value t274004 = ({ const Value t274002 = sky2_109699; ({ const Value t274003[] = {TX(19)}; invoke(t274002, NM(41), SITE(181532), t274003, uint32_t(1)); }); }); ({ const Value t274005[] = {q2_109700, Value(0.0), Value(0.0)}; invoke(t274004, NM(660), SITE(181533), t274005, uint32_t(3)); }); });
}
}
(void)f20739(snow2_109691, Value(function(w20744, "", 1, {W9_109694, b_109692}, 2)), g_109688, w_109686, h4_109687);
return undefined;
}
// function 172506
Value w20748(const Call& c) { (void)c;   const Value t_109730 = c.fn->held_()[0]; const Value P15_109731 = c.fn->held_()[1];  Value q2_109768 = c[0]; 
return listed({Value(({ double t274176 = (num(t_109730) - num(get(P15_109731, NM(1232), SITE(181639)))); (t274176 - num(element(q2_109768, 0.0))); })), q2_109768});
}
// mid4 172687
Value w20770(const Call& c) { Globals& G = *now_; (void)c;     Value q2_109864 = c[0]; 
return Value((num(({ Value t274329 = get(({ Value t274327 = G.ART_1497; element(t274327, get(q2_109864, NM(135), SITE(181749))); }), NM(563), SITE(181750)); add(t274329, get(({ Value t274328 = G.ART_1497; element(t274328, get(q2_109864, NM(135), SITE(181751))); }), NM(561), SITE(181752))); })) / 2.0));
}
// pumpAt 172736
Value w20782(const Call& c) { Globals& G = *now_; (void)c;     Value p_109939 = c[0]; Value a2_109940 = c[1]; Value n3_109941 = c[2]; Value t274417 = c[3]; if (t274417.undef()) t274417 = Value((G.BACK6_5730 - 0.06)); Value y_109942 = t274417; 
return ({ const Value t274418 = p_109939; ({ const Value t274419[] = {a2_109940, y_109942, Value(function(w20783, "", 1, {n3_109941}, 2))}; invoke(t274418, NM(447), SITE(181778), t274419, uint32_t(3)); }); });
}
// back 173151
Value w20840(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_110125 = c.fn->held_()[0];  Value p_110126 = c[0]; Value w_110127 = c[1]; Value h4_110128 = c[2]; 
return ({ const Value t274971[] = {p_110126, w_110127, h4_110128, made(SHAPE(2796), {listed({listed({Value((equal(get(q2_110125, NM(1124), SITE(182002)), TX(2632)) ? 4.0 : 2.0)), Value(2.9)})})})}; call(G.fore_5752, undefined, t274971, uint32_t(4)); });
}
// live 173710
Value w20932(const Call& c) { Globals& G = *now_; (void)c;     Value p_110376 = c[0]; Value t_110377 = c[1]; 
(void)({ const Value t275672 = p_110376; ({ const Value t275673[] = {Value(3.35), Value(0.0), Value(function(w20933, "", 1, {}, 2))}; invoke(t275672, NM(447), SITE(182267), t275673, uint32_t(3)); }); });
(void)({ const Value t275674[] = {p_110376, Value(2.25), TX(17657), ({ Obj* t275675 = object(2); t275675->put(NM(147), t_110377); copyInto(t275675, (less(t_110377, Value(3.4), 0) ? made(SHAPE(577), {TX(807)}) : (less(t_110377, Value(5.8), 0) ? made(SHAPE(2779), {TX(511), made(SHAPE(1412), {listed({Value(0.5), Value(((-0.28) + (0.02 * num(({ const Value t275676[] = {Value((num(t_110377) * 3.0))}; call(G.sin9_5731, undefined, t275676, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.16)})}) : made(SHAPE(577), {TX(837)})))); Value{t275675}; })}; call(G.man2_5736, undefined, t275674, uint32_t(4)); });
(void)({ const Value t275677[] = {p_110376, Value(7.0), Value((-0.02)), Value(function(w20935, "", 2, {t_110377}, 2))}; call(G.px2_5608, undefined, t275677, uint32_t(4)); });
return undefined;
}
// function 174551
Value w21040(const Call& c) { Globals& G = *now_; (void)c;     Value __110769 = c[0]; Value i_110770 = c[1]; 
return listed({Value(({ double t276565 = (3.05 + (0.012 * num(({ const Value t276564[] = {Value((num(i_110770) * 1.7))}; call(G.sin11_5784, undefined, t276564, uint32_t(1)); })))); (t276565 - (0.2 * Jpow((num(i_110770) / 60.0), 2.0))); })), Value((1.25 - (num(i_110770) * 0.021)))});
}
// function 174569
Value w21044(const Call& c) { (void)c;     Value p_110776 = c[0]; 
return ({ const Value t276581 = p_110776; ({ const Value t276582[] = {Value(2.05), Value(2.34), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t276581, NM(329), SITE(182737), t276582, uint32_t(5)); }); });
}
// over 175378
Value w21187(const Call& c) { (void)c;     Value p_111112 = c[0]; 
return ({ const Value t277698 = p_111112; ({ const Value t277699[] = {Value(0.2), Value(0.62), Value(0.7), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t277698, NM(329), SITE(183237), t277699, uint32_t(5)); }); });
}
// function 175644
Value w21222(const Call& c) { Globals& G = *now_; (void)c;   const Value w_111201 = c.fn->held_()[0]; const Value k_111205 = c.fn->held_()[1]; const Value o_111203 = c.fn->held_()[2];  Value p2_111206 = c[0]; 
(void)({ Arr* t277980 = array(4); t277980->push(p2_111206); t277980->push(Value((num(w_111201) / num(k_111205)))); t277980->push(Value(0.12)); spread(t277980, ({ const Value t277981 = get(o_111203, NM(2350), SITE(183373)); truthy(t277981) ? t277981 : Value(array()); })); const Value t277980r = call(G.hills4_5790, undefined, t277980->a, uint32_t(t277980->n)); keep(t277980); t277980r; });
(void)({ const Value t277982[] = {p2_111206, Value((num(w_111201) / num(k_111205))), Value(0.08), get(o_111203, NM(234), SITE(183374))}; call(G.trees2_5791, undefined, t277982, uint32_t(4)); });
return undefined;
}
// function 175739
Value w21246(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_111287 = c.fn->held_()[0];  Value p_111288 = c[0]; Value w_111289 = c[1]; Value h4_111290 = c[2]; 
(void)({ const Value t278137[] = {p_111288, w_111289, h4_111290, ({ Obj* t278138 = object(3); t278138->put(NM(8), Value(0.3)); t278138->put(NM(158), Value(0.34)); copyInto(t278138, (equal(get(q2_111287, NM(946), SITE(183443)), TX(3002)) ? made(SHAPE(2883), {listed({TX(18052), TX(18053)}), TX(18054)}) : made(SHAPE(2884), {listed({TX(18055), TX(18056)}), listed({TX(18057), TX(18058)}), TX(18059), TX(18060), TX(18061), listed({Value(0.86), Value(0.1)})}))); Value{t278138}; })}; call(G.FAR13_5832, undefined, t278137, uint32_t(4)); });
return undefined;
}
// over 175790
Value w21259(const Call& c) { (void)c;     Value p_111328 = c[0]; 
return ({ const Value t278223 = p_111328; ({ const Value t278224[] = {Value(0.72), Value(0.05), Value(0.5), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.5)}; invoke(t278223, NM(329), SITE(183484), t278224, uint32_t(5)); }); });
}
// live 176441
Value w21399(const Call& c) { Globals& G = *now_; (void)c;     Value p_111768 = c[0]; Value t_111769 = c[1]; Value q3_111770 = c[2]; 
double y_111771 = (num(get(q3_111770, NM(215), SITE(183982))) / 2.0);
(void)({ const Value t279281 = p_111768; ({ const Value t279282[] = {Value(0.28), Value(y_111771), Value(function(w21400, "", 1, {}, 2)), Value((0.03 + (0.01 * num(({ const Value t279283[] = {Value((num(t_111769) * 0.8))}; call(G.sin11_5784, undefined, t279283, uint32_t(1)); })))))}; invoke(t279281, NM(447), SITE(183983), t279282, uint32_t(4)); }); });
(void)f6273(p_111768, TX(4753), Value(0.06), Value((y_111771 - 0.1)), Value(0.35), 0.85, get(G.CUFF_5833, NM(2057), SITE(183984)));
(void)f6273(p_111768, TX(4753), Value(0.5), Value((y_111771 - 0.08)), Value(0.3), 0.85, ({ Obj* t279284 = object(2); copyInto(t279284, get(G.CUFF_5833, NM(2057), SITE(183985))); t279284->put(NM(139), Value((-1.0))); Value{t279284}; }));
return undefined;
}
// card 176735
Value w21439(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_111896 = c[0]; 
Value h4_111897 = get(self, NM(197), SITE(184355));
if (truthy(get(t_111896, NM(2002), SITE(184356)))) {
return glue({TX(18267), get(t_111896, NM(49), SITE(184357)), TX(18268), ({ const Value t279698[] = {get(t_111896, NM(1994), SITE(184358))}; call(h4_111897, undefined, t279698, uint32_t(1)); }), TX(18269)});
}
return glue({TX(18270), get(t_111896, NM(49), SITE(184359)), TX(18268), ({ const Value t279699[] = {get(t_111896, NM(1994), SITE(184360))}; call(h4_111897, undefined, t279699, uint32_t(1)); }), TX(14463), ({ const Value t279700[] = {get(t_111896, NM(2064), SITE(184361))}; call(h4_111897, undefined, t279700, uint32_t(1)); }), TX(18271), get(t_111896, NM(49), SITE(184362)), TX(18272)});
}
// frame 176871
Value w21459(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_111927 = c[0]; 
if (truthy(get(self, NM(126), SITE(184604)))) {
(void)({ const Value t279905 = get(self, NM(1419), SITE(184605)); ({ const Value t279906[] = {dt_111927}; invoke(t279905, NM(283), SITE(184606), t279906, uint32_t(1)); }); });
} else {
(void)({ const Value t279907 = get(self, NM(3890), SITE(184607)); ({ const Value t279908[] = {dt_111927}; invoke(t279907, NM(283), SITE(184608), t279908, uint32_t(1)); }); });
}
return undefined;
}
// ctx 176974
Value w21482(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t280022 = G.tale_5185; ({ const Value t280023[] = {get(self, NM(77), SITE(184703))}; invoke(t280022, NM(2047), SITE(184704), t280023, uint32_t(1)); }); });
}
// function 177419
Value w21571(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_112134 = c[0]; 
return ({ const Value t280881 = self; ({ const Value t280882[] = {c2_112134}; invoke(t280881, NM(1404), SITE(185676), t280882, uint32_t(1)); }); });
}
// feel 177518
Value w21613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_112239 = c[0]; 
Value n3_112240 = ({ const Value t281157[] = {made(SHAPE(813), {get(f3_112239, NM(182), SITE(185917))})}; call(G.feelAt_5049, undefined, t281157, uint32_t(1)); }); Value l_112241 = element(G.FEEL_5048, n3_112240); Value x_112242 = ({ Value t281158 = G.FEEL_5048; element(t281158, add(n3_112240, Value(1.0))); }); double up6_112243 = (looseEqual(get(f3_112239, NM(1226), SITE(185920)), null) ? 0.0 : ({ double t281159 = std::floor(num(get(f3_112239, NM(182), SITE(185918)))); (t281159 - std::floor(num(get(f3_112239, NM(1226), SITE(185919))))); }));
return glue({TX(18500), ((up6_112243 > 0.0) ? glue({TX(18501), Value(up6_112243), TX(18275)}) : TX(2)), TX(18502), Value(std::floor(num(get(f3_112239, NM(182), SITE(185921))))), TX(18503), ({ const Value t281160[] = {get(l_112241, NM(413), SITE(185922))}; call(G.h3_5857, undefined, t281160, uint32_t(1)); }), TX(18504), (looseEqual(get(f3_112239, NM(1226), SITE(185923)), null) ? TX(2) : TX(2892)), TX(18505), get(f3_112239, NM(182), SITE(185924)), TX(18506), (looseEqual(get(f3_112239, NM(1226), SITE(185926)), null) ? TX(2) : glue({TX(18507), get(f3_112239, NM(1226), SITE(185925)), TX(18506)})), ({ const Value t281165 = ({ const Value t281163 = ({ const Value t281161 = G.FEEL_5048; ({ const Value t281162[] = {Value(1.0)}; invoke(t281161, NM(226), SITE(185927), t281162, uint32_t(1)); }); }); ({ const Value t281164[] = {Value(function(w21614, "", 1, {}, 2))}; invoke(t281163, NM(16), SITE(185928), t281164, uint32_t(1)); }); }); ({ const Value t281166[] = {TX(2)}; invoke(t281165, NM(17), SITE(185929), t281166, uint32_t(1)); }); }), TX(18508), ({ const Value t281167[] = {get(l_112241, NM(2036), SITE(185930))}; call(G.h3_5857, undefined, t281167, uint32_t(1)); }), TX(2695), (truthy(x_112242) ? glue({TX(18509), get(x_112242, NM(53), SITE(185931)), TX(18510), ({ const Value t281168[] = {({ Value t281172 = ({ const Value t281169 = element(get(x_112242, NM(2036), SITE(185932)), 0.0); invoke(t281169, NM(2035), SITE(185933), nullptr, uint32_t(0)); }); add(t281172, ({ const Value t281170 = get(x_112242, NM(2036), SITE(185934)); ({ const Value t281171[] = {Value(1.0)}; invoke(t281170, NM(226), SITE(185935), t281171, uint32_t(1)); }); })); })}; call(G.h3_5857, undefined, t281168, uint32_t(1)); }), TX(2695)}) : TX(2)), TX(2740)});
}
// season 177547
Value w21630(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112278 = c[0]; 
Value g_112279 = element(get(v_112278, NM(2011), SITE(186053)), 0.0); Value main_112280 = ({ const Value t281251 = get(g_112279, NM(2008), SITE(186054)); ({ const Value t281252[] = {Value(function(w21631, "", 1, {}, 2))}; invoke(t281251, NM(370), SITE(186055), t281252, uint32_t(1)); }); });
return made(SHAPE(2937), {get(v_112278, NM(1994), SITE(186056)), TX(18537), glue({({ const Value t281253 = self; invoke(t281253, NM(356), SITE(186057), nullptr, uint32_t(0)); }), TX(18409), ({ const Value t281254[] = {get(v_112278, NM(37), SITE(186058))}; call(G.h3_5857, undefined, t281254, uint32_t(1)); }), TX(18515), ({ const Value t281255 = self; ({ const Value t281256[] = {g_112279, ({ const Value t281257 = get(g_112279, NM(2008), SITE(186059)); ({ const Value t281258[] = {Value(function(w21632, "", 1, {main_112280}, 2))}; invoke(t281257, NM(52), SITE(186060), t281258, uint32_t(1)); }); })}; invoke(t281255, NM(107), SITE(186061), t281256, uint32_t(2)); }); }), TX(18525), ({ const Value t281261 = ({ const Value t281259 = get(v_112278, NM(1889), SITE(186062)); ({ const Value t281260[] = {Value(function(w21633, "", 1, {}, 2))}; invoke(t281259, NM(16), SITE(186063), t281260, uint32_t(1)); }); }); ({ const Value t281262[] = {TX(2)}; invoke(t281261, NM(17), SITE(186064), t281262, uint32_t(1)); }); }), TX(2751)}), (truthy(main_112280) ? ({ const Value t281263 = self; ({ const Value t281264[] = {main_112280, get(main_112280, NM(495), SITE(186065))}; invoke(t281263, NM(2017), SITE(186066), t281264, uint32_t(2)); }); }) : TX(2))});
}
// function 177554
Value w21635(const Call& c) { (void)c;     Value g_112287 = c[0]; 
return ({ Value t281284; t281284 = ({ const Value t281285 = get(g_112287, NM(74), SITE(186077)); if (t281285.none()) goto L281283; lengthOf(t281285, SITE(186078)); }); L281283: t281284; });
}
// function 177794
Value w21693(const Call& c) { Globals& G = *now_; (void)c;     Value o_112392 = c[0]; 
return get(({ Value t281682 = get(element(G.cars5_5875, o_112392), NM(1360), SITE(186445)); element(t281682, get(G.S36_5897, NM(1360), SITE(186446))); }), NM(1916), SITE(186447));
}
// function 178122
Value w21728(const Call& c) { Globals& G = *now_; (void)c;   Box* at15_112430 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_112431 = c[0]; Value i_112432 = c[1]; 
if ((Jmod(num(i_112432), 2.0) == 0.0)) {
(void)({ const Value t281826 = G.rum_6167; ({ const Value t281827[] = {Value(Jmax(50.0, num(q2_112431))), Value(0.75), Value(0.6), at15_112430->v}; invoke(t281826, NM(883), SITE(186614), t281827, uint32_t(4)); }); });
}
(void)(at15_112430->v = add(at15_112430->v, q2_112431));
return undefined;
}
// downDown 179042
Value w21826(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.downFoot_6051 = ({ const Value t282565 = call(G.pro_5972, undefined, nullptr, uint32_t(0)); !truthy(t282565) ? t282565 : Value(!truthy(({ const Value t282564 = get(G.S36_5897, NM(1791), SITE(187296)); !truthy(t282564) ? t282564 : Value(equal(get(get(G.host3_5878, NM(966), SITE(187297)), NM(35), SITE(187298)), Value(0.0))); }))); }));
if (!truthy(G.downFoot_6051)) {
return call(G.down4_6049, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t282566 = true; set(G.S36_5897, NM(1767), Value(t282566), SITE(187299)); t282566; });
(void)(G.byDown_5977 = 1.0);
(void)call(G.foot7_5980, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 179427
Value w21893(const Call& c) { (void)c;     Value d_112611 = c[0]; 
return get(d_112611, NM(64), SITE(187578));
}
// function 179824
Value w21998(const Call& c) { Globals& G = *now_; (void)c;     Value e_112753 = c[0]; 
if (equal(get(get(e_112753, NM(3609), SITE(188258)), NM(49), SITE(188259)), TX(19099))) {
{
(void)({ const Value t283585 = G.drivers_4640; ({ const Value t283586[] = {get(get(e_112753, NM(3609), SITE(188260)), NM(515), SITE(188261))}; invoke(t283585, NM(4140), SITE(188262), t283586, uint32_t(1)); }); });
(void)f6343();
(void)f6341(G.sheet9_6094, Value(true));
}
}
return undefined;
}
// function 180202
Value w22092(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycBox_6079, undefined, nullptr, uint32_t(0));
}
void endOf62() {}
extern const Place PLACES62[] = {{(const void*)f68, "puff.js:16 puff"},
{(const void*)w142, "germanykit.js:18 dimBox"},
{(const void*)w179, "waterface.js:22 function"},
{(const void*)f241, "alpsview.js:14 X"},
{(const void*)f320, "road.js:71 level_"},
{(const void*)w367, "road.js:159 function"},
{(const void*)f420, "road.js:174 blend4"}, {(const void*)w420, "road.js:174 blend4"},
{(const void*)f487, "roadfine.js:77 tubes"},
{(const void*)f488, "roadcars.js:72 kindOf3"},
{(const void*)f527, "roadsolid.js:20 bodies"},
{(const void*)f538, "massif.js:22 t"},
{(const void*)w857, "roadstop.js:36 poly"},
{(const void*)f879, "roadstop.js:192 filler"},
{(const void*)w1089, "stationlocal.js:139 function"},
{(const void*)w1118, "stationlocal.js:161 function"},
{(const void*)w1293, "stationrest.js:45 function"},
{(const void*)f1370, "stationmoonrest.js:13 R4"},
{(const void*)g1397, "stationmoonrest.js:38 function"}, {(const void*)w1397, "stationmoonrest.js:38 function"},
{(const void*)w1448, "stationmoon.js:17 function"},
{(const void*)w1523, "stationway.js:51 ahead"},
{(const void*)f1615, "carpipes.js:34 tip"},
{(const void*)f1727, "carart.js:1431 grad"},
{(const void*)f1780, "clouds.js:191 still12"},
{(const void*)w1781, "clouds.js:193 function"},
{(const void*)f1798, "weather.js:213 forget"},
{(const void*)w1828, "shopwrecks.js:31 function"},
{(const void*)w1948, "roadpaint.js:71 function"},
{(const void*)f1955, "roadpaint.js:74 wide4"},
{(const void*)f2008, "light.js:122 grey_"},
{(const void*)f2072, "roadview.js:380 still12"},
{(const void*)f2263, "roadview.js:721 board10"}, {(const void*)w2263, "roadview.js:721 board10"},
{(const void*)f2321, "roadview.js:192 toSun"},
{(const void*)f2402, "roadview.js:626 edge5"}, {(const void*)w2402, "roadview.js:626 edge5"},
{(const void*)f2406, "roadview.js:631 low9"},
{(const void*)w2431, "roadview.js:838 function"},
{(const void*)f2592, "nevadaland.js:90 roof5"},
{(const void*)w2625, "nevadaland.js:159 function"},
{(const void*)f2672, "nevadacity.js:141 digger"},
{(const void*)w2695, "nevadacity.js:161 function"},
{(const void*)f2800, "africamarket.js:88 backs"},
{(const void*)f3029, "floridaview.js:317 run9"},
{(const void*)f3030, "floridaview.js:317 r"}, {(const void*)w3030, "floridaview.js:317 r"},
{(const void*)f3053, "floridaplaces.js:56 H6"},
{(const void*)f3156, "mooncity.js:39 columns"},
{(const void*)f3269, "mooncity.js:177 r"},
{(const void*)f3278, "mooncity.js:181 ripples"},
{(const void*)f3346, "moonsky.js:24 due"},
{(const void*)f3350, "moonsky.js:33 put2"},
{(const void*)f3445, "dreamview.js:52 el2"},
{(const void*)w3538, "japantokyo.js:61 function"},
{(const void*)w3568, "japantokyo.js:135 function"},
{(const void*)f3629, "japantokyo.js:217 area5"},
{(const void*)f3648, "japantowns.js:15 temple"},
{(const void*)w3655, "japantowns.js:23 function"},
{(const void*)w3771, "coarse.js:47 function"},
{(const void*)f3834, "gorge.js:80 r"}, {(const void*)w3834, "gorge.js:80 r"},
{(const void*)w3916, "earth.js:73 function"},
{(const void*)w3949, "earth.js:89 function"},
{(const void*)f4035, "borewall.js:11 band6"},
{(const void*)w4076, "fans.js:60 function"},
{(const void*)w4111, "sites.js:330 function"},
{(const void*)f4171, "stop.js:34 place4"},
{(const void*)f4364, "houses.js:40 yard"},
{(const void*)f4423, "cast.js:52 box10"},
{(const void*)f4539, "tokyo.js:42 r"},
{(const void*)w4577, "wetland.js:17 function"},
{(const void*)w4608, "skin.js:22 function"},
{(const void*)w4614, "skin.js:26 function"},
{(const void*)w4656, "solid.js:23 function"},
{(const void*)w4698, "solid.js:61 function"},
{(const void*)w4735, "solid.js:76 function"},
{(const void*)w4745, "solid.js:79 function"},
{(const void*)w4806, "solid.js:142 function"},
{(const void*)w4831, "traffic.js:28 function"},
{(const void*)w4840, "traffic.js:50 rear"},
{(const void*)w4862, "traffic.js:350 function"},
{(const void*)w4996, "crash.js:128 sheet7"},
{(const void*)f5017, "carbook.js:17 sheet8"},
{(const void*)w5118, "builder.js:111 function"},
{(const void*)f5135, "builder.js:14 things21"},
{(const void*)w5208, "builder.js:136 function"},
{(const void*)w5270, "career.js:265 decide"},
{(const void*)w5278, "career.js:288 function"},
{(const void*)w5418, "career.js:837 function"},
{(const void*)w5438, "career.js:876 function"},
{(const void*)w5663, "shopollie.js:68 function"},
{(const void*)w5769, "shophome.js:48 function"},
{(const void*)w5777, "shophome.js:54 function"},
{(const void*)w5911, "shopshed.js:201 fx"},
{(const void*)f5950, "shopshed.js:249 corner3"}, {(const void*)w5950, "shopshed.js:249 corner3"},
{(const void*)w6096, "shopacts.js:89 at"},
{(const void*)w6165, "shopdeal.js:26 function"},
{(const void*)f6294, "main.js:48 describe"}, {(const void*)w6294, "main.js:48 describe"},
{(const void*)w6322, "main.js:186 function"},
{(const void*)w6382, "main.js:662 pad"},
{(const void*)w6395, "shim.js:2 getItem"},
{(const void*)w6454, "draw.js:110 channels"},
{(const void*)w6514, "draw.js:221 function"},
{(const void*)w6608, "dials2.js:159 live"},
{(const void*)w6662, "dials2.js:303 live"},
{(const void*)w6878, "dials.js:288 pos"},
{(const void*)w6939, "dials.js:405 function"},
{(const void*)w6952, "dials.js:413 pos"},
{(const void*)f7156, "clocks.js:283 size2"},
{(const void*)w7179, "report.js:7 function"},
{(const void*)w7286, "motion.js:76 smear"},
{(const void*)w7357, "flow.js:20 constructor"},
{(const void*)w7428, "form.js:44 resetTransform"},
{(const void*)w7456, "water.js:85 view"},
{(const void*)w7538, "germanchurches.js:38 draw"},
{(const void*)w7543, "germanchurches.js:57 kindAt"},
{(const void*)w7610, "pumproofs.js:13 brickOf"},
{(const void*)w7621, "pumproofs.js:24 florida"},
{(const void*)w7669, "germanystation.js:24 function"},
{(const void*)w7710, "alpsview.js:7 near2"},
{(const void*)w7718, "alpsview.js:33 hut"},
{(const void*)f7973, "germanyland.js:111 a2"},
{(const void*)w7994, "germanyland.js:176 function"},
{(const void*)w8091, "germanylittles.js:120 borderstone"},
{(const void*)w8319, "roadsolid.js:37 turn"},
{(const void*)w8371, "roadhand.js:16 out"},
{(const void*)w8480, "traffic.js:188 lanes"},
{(const void*)w8556, "figure.js:70 laugh"},
{(const void*)w8609, "figure.js:123 pray"},
{(const void*)w8616, "figure.js:131 weld"},
{(const void*)g9067, "stationplays.js:125 function"}, {(const void*)w9067, "stationplays.js:125 function"},
{(const void*)w9150, "stationlife.js:110 loop"},
{(const void*)w9182, "stationlife.js:156 pace"},
{(const void*)w9187, "stationlife.js:165 cap"},
{(const void*)w9205, "stationlife.js:178 function"},
{(const void*)w9208, "stationlife.js:183 spot"},
{(const void*)w9267, "stationlife.js:253 packets"},
{(const void*)w9284, "stationlife.js:262 parasol"},
{(const void*)w9285, "stationlife.js:263 cooler"},
{(const void*)w9390, "carlines.js:70 bezierCurveTo"},
{(const void*)w9415, "paint.js:79 draw"},
{(const void*)w9579, "shopthings.js:1 pegboard"},
{(const void*)f9609, "roadage.js:53 by3"},
{(const void*)w9647, "roadage.js:90 function"},
{(const void*)w9688, "roadage.js:150 function"},
{(const void*)w9803, "weather.js:69 put"},
{(const void*)w9825, "weather.js:131 air"},
{(const void*)w9965, "weatherview.js:83 function"},
{(const void*)w9967, "weatherview.js:89 puddles"},
{(const void*)w9989, "weatherview.js:153 drops"},
{(const void*)w10070, "shopthings.js:117 function"},
{(const void*)w10105, "shopwrecks.js:4 things"},
{(const void*)f10117, "shopwrecks.js:67 turn5"},
{(const void*)w10166, "roaddust.js:6 dice4"},
{(const void*)w10223, "light.js:152 driver2"},
{(const void*)w10225, "light.js:155 frac3"},
{(const void*)f10379, "alpssights.js:92 ink"},
{(const void*)w10383, "alpssights.js:100 function"},
{(const void*)w10458, "alpsland.js:18 single"},
{(const void*)w10472, "alpsland.js:31 has"},
{(const void*)w10573, "alpslittles.js:83 snowcat"},
{(const void*)w10693, "nevadaview.js:230 function"},
{(const void*)w10843, "nevadaland.js:182 function"},
{(const void*)w11027, "nevadasights.js:155 haybarn"},
{(const void*)f11063, "nevadalittles.js:23 h4"},
{(const void*)w11106, "nevadalittles.js:87 busker"},
{(const void*)w11264, "nevada.js:7 plain2"},
{(const void*)w11457, "africalittles.js:98 function"},
{(const void*)w11618, "africamarket.js:27 function"},
{(const void*)w11667, "asiaview.js:13 lines"},
{(const void*)w11712, "asiaview.js:61 fern"},
{(const void*)w11741, "asiaview.js:212 lampRow"},
{(const void*)w11751, "asiaview.js:242 kilns"},
{(const void*)w11796, "asiaview.js:326 kmstone"},
{(const void*)w11821, "asiaview.js:367 lookout"},
{(const void*)w11826, "asiaview.js:374 walkers"},
{(const void*)f11889, "asiaplaces.js:174 H6"}, {(const void*)w11889, "asiaplaces.js:174 H6"},
{(const void*)w11890, "asiaplaces.js:176 splitgate"},
{(const void*)w11900, "asiaplaces.js:187 function"},
{(const void*)w11904, "asiaplaces.js:193 greattemple"},
{(const void*)w11974, "africaplaces.js:24 lakes"},
{(const void*)w12055, "africaplaces.js:200 pace2"},
{(const void*)w12092, "africa.js:9 hot2"},
{(const void*)w12125, "africa.js:86 species"},
{(const void*)w12331, "floridaview.js:149 function"},
{(const void*)w12358, "floridaview.js:185 chickees"},
{(const void*)w12387, "floridaview.js:214 function"},
{(const void*)w12401, "floridaview.js:236 turtlenest"},
{(const void*)w12535, "floridaplaces.js:176 cathedral"},
{(const void*)w12611, "floridaplaces.js:245 function"},
{(const void*)w12637, "floridaplaces.js:278 function"},
{(const void*)w12685, "floridacity.js:57 ok"},
{(const void*)w12761, "moonlock.js:24 ends3"},
{(const void*)w12781, "moonplace.js:27 domeAt"},
{(const void*)w12784, "moonplace.js:30 roofOver"},
{(const void*)w12789, "moonplace.js:40 depthAt"},
{(const void*)w12842, "moonstamp.js:78 crystal"},
{(const void*)w12875, "moontown.js:46 market"},
{(const void*)w12925, "moontown.js:105 basket"},
{(const void*)w12977, "mooncity.js:88 BENCH"},
{(const void*)w12993, "mooncity.js:127 height"},
{(const void*)f13093, "moonsights.js:38 hold4"},
{(const void*)w13132, "moonrest.js:9 function"},
{(const void*)w13240, "japankit.js:16 ginkgo"},
{(const void*)w13268, "japankit.js:61 roof2"},
{(const void*)w13311, "japankit.js:121 placeOf"},
{(const void*)w13319, "japantokyo.js:7 mod2"},
{(const void*)w13343, "japantokyo.js:134 flats2"},
{(const void*)w13359, "japantokyo.js:156 function"},
{(const void*)w13385, "japansights.js:8 crowd"},
{(const void*)f13472, "japanplaces.js:85 g"},
{(const void*)w13493, "japanlittles.js:18 function"},
{(const void*)w13500, "japanlittles.js:26 uni"},
{(const void*)w13521, "japanlittles.js:59 cats"},
{(const void*)f13628, "japancars.js:37 r"},
{(const void*)w13630, "japancars.js:38 function"},
{(const void*)w13845, "roofs.js:105 kiosk"},
{(const void*)w13913, "portal.js:10 function"},
{(const void*)w13947, "sites.js:47 nose"},
{(const void*)w14000, "sites.js:122 function"},
{(const void*)w14097, "alive.js:11 function"},
{(const void*)w14098, "alive.js:13 r"},
{(const void*)w14146, "close.js:23 function"},
{(const void*)w14253, "moon.js:112 function"},
{(const void*)w14312, "moon.js:152 function"},
{(const void*)w14337, "moon.js:158 function"},
{(const void*)w14370, "moon.js:167 function"},
{(const void*)w14466, "form3.js:163 apartX"},
{(const void*)w14482, "meet.js:1 STRIP"},
{(const void*)w14503, "lineup.js:7 beams2"},
{(const void*)w14504, "lineup.js:8 word3"},
{(const void*)w14557, "tokyo.js:12 cuts"},
{(const void*)w14562, "skyline.js:6 nevada"},
{(const void*)f14664, "scene.js:149 at15"}, {(const void*)w14664, "scene.js:149 at15"},
{(const void*)w14701, "scene.js:175 function"},
{(const void*)w14923, "sky.js:64 draw"},
{(const void*)w15069, "traffic.js:191 back"},
{(const void*)w15070, "traffic.js:192 nose"},
{(const void*)w15196, "traffic.js:415 back"},
{(const void*)w15202, "traffic.js:424 lid"},
{(const void*)w15227, "traffic.js:467 nose"},
{(const void*)w15280, "traffic.js:553 front"},
{(const void*)w15314, "traffic.js:615 front"},
{(const void*)w15325, "traffic.js:632 function"},
{(const void*)w15337, "traffic.js:649 back"},
{(const void*)w15382, "eight.js:15 hull4"},
{(const void*)w15484, "young.js:34 back3"},
{(const void*)w15488, "young.js:44 tread"},
{(const void*)w15493, "young.js:90 front"},
{(const void*)w15511, "young.js:323 draw"},
{(const void*)w15524, "young.js:457 front"},
{(const void*)w15576, "street.js:48 vent4"},
{(const void*)w15584, "street.js:110 rear"},
{(const void*)w15615, "street.js:410 dash"},
{(const void*)f15723, "cars3.js:19 c2"},
{(const void*)f15730, "cars3.js:69 g"},
{(const void*)w15819, "groupc.js:3 top2"},
{(const void*)w15996, "maker.js:10 free"},
{(const void*)w16080, "moonview.js:8 draw"},
{(const void*)w16127, "folk.js:8 row"},
{(const void*)w16217, "fall.js:38 draw"},
{(const void*)w16279, "view.js:61 function"},
{(const void*)w16370, "room.js:41 roll"},
{(const void*)w16377, "room.js:50 base10"},
{(const void*)w16406, "young.js:63 door"},
{(const void*)w16486, "cab.js:13 whole2"},
{(const void*)w16568, "scene.js:15 ease9"},
{(const void*)w16740, "scene.js:633 pen7"},
{(const void*)w16743, "scene.js:638 climbs"},
{(const void*)w16788, "crash.js:92 bits"},
{(const void*)w17421, "surround.js:122 function"},
{(const void*)w17430, "surround.js:132 function"},
{(const void*)w17641, "station.js:172 toEar"},
{(const void*)w17679, "radio.js:28 clock6"},
{(const void*)w17756, "announcer.js:79 function"},
{(const void*)w17779, "announcer.js:102 play"},
{(const void*)w17792, "announcer.js:110 reply"},
{(const void*)w17833, "stage.js:68 marta"},
{(const void*)w17840, "stage.js:75 function"},
{(const void*)w17927, "venue.js:87 onto"},
{(const void*)w17967, "venue.js:128 function"},
{(const void*)w18004, "venue.js:178 glow"},
{(const void*)w18015, "roaddock.js:21 pass"},
{(const void*)w18017, "roaddock.js:23 function"},
{(const void*)w18059, "tour.js:26 function"},
{(const void*)f18139, "tour.js:190 d"},
{(const void*)w18257, "pad.js:27 find"},
{(const void*)w18263, "pad.js:32 raw"},
{(const void*)w18275, "pad.js:45 function"},
{(const void*)w18410, "story.js:220 ask"},
{(const void*)w18544, "story.js:435 with"},
{(const void*)w18556, "story.js:448 log"},
{(const void*)w18732, "career.js:348 asked4"},
{(const void*)w18753, "career.js:410 function"},
{(const void*)w18767, "career.js:464 classFor"},
{(const void*)w18797, "career.js:491 title"},
{(const void*)w18805, "career.js:493 text"},
{(const void*)w18889, "career.js:565 work"},
{(const void*)w18913, "career.js:591 function"},
{(const void*)w19003, "career.js:881 buildPrice"},
{(const void*)w19115, "career.js:1018 function"},
{(const void*)w19177, "career.js:1064 function"},
{(const void*)w19249, "shoprudy.js:1 LOW"},
{(const void*)w19328, "shopcar.js:55 sparks2"},
{(const void*)w19348, "shopmarta.js:40 function"},
{(const void*)w19349, "shopmarta.js:41 function"},
{(const void*)w19384, "shopollie.js:1 LIVE"},
{(const void*)w19414, "shopunder.js:8 board8"},
{(const void*)w19453, "shopollie.js:81 function"},
{(const void*)w19459, "shopollie.js:84 function"},
{(const void*)w19636, "shopdrive.js:60 function"},
{(const void*)w19649, "shopdrive.js:66 function"},
{(const void*)w19795, "shophome.js:146 function"},
{(const void*)w19911, "shopshed.js:177 function"},
{(const void*)w20014, "shoplife.js:31 function"},
{(const void*)w20034, "shoplife.js:37 function"},
{(const void*)w20108, "shopvoice.js:41 function"},
{(const void*)w20231, "shop.js:77 draw"},
{(const void*)w20234, "shop.js:83 hang"},
{(const void*)w20249, "shop.js:92 function"},
{(const void*)w20298, "shopview.js:29 at"},
{(const void*)w20335, "shopdeal.js:39 carton"},
{(const void*)w20439, "shopfilm.js:59 kept15"},
{(const void*)w20483, "firstplaces.js:80 X"},
{(const void*)f20486, "firstplaces.js:91 lit7"},
{(const void*)w20510, "firstplaces.js:120 over"},
{(const void*)w20684, "tin.js:58 arm"},
{(const void*)w20737, "lastweek.js:50 garden"},
{(const void*)w20748, "lastweek.js:66 function"},
{(const void*)w20770, "weekcard.js:27 mid4"},
{(const void*)w20782, "weekcard.js:37 pumpAt"},
{(const void*)w20840, "weekcard.js:104 back"},
{(const void*)w20932, "weekcard.js:170 live"},
{(const void*)w21040, "storyart.js:56 function"},
{(const void*)w21044, "storyart.js:58 function"},
{(const void*)w21187, "storyart.js:136 over"},
{(const void*)w21222, "storyart.js:159 function"},
{(const void*)w21246, "storyart.js:175 function"},
{(const void*)w21259, "storyart.js:180 over"},
{(const void*)w21399, "storyart.js:229 live"},
{(const void*)w21439, "storyview.js:35 card"},
{(const void*)w21459, "storyview.js:68 frame"},
{(const void*)w21482, "careerview.js:71 ctx"},
{(const void*)w21571, "careerview.js:181 function"},
{(const void*)w21613, "careerview.js:232 feel"},
{(const void*)w21630, "careerview.js:250 season"},
{(const void*)w21635, "careerview.js:251 function"},
{(const void*)w21693, "main.js:39 function"},
{(const void*)w21728, "main.js:123 function"},
{(const void*)w21826, "main.js:293 downDown"},
{(const void*)w21893, "main.js:355 function"},
{(const void*)w21998, "main.js:444 function"},
{(const void*)w22092, "main.js:502 function"},
{(const void*)endOf62, nullptr}};
extern const size_t PLACED62 = sizeof PLACES62 / sizeof(Place);
