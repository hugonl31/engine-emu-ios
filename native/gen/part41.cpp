#include "game.hpp"
// box 11129
Value w146(const Call& c) { (void)c;   Box* P15_8511 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_8522 = c[0]; Value b_8523 = c[1]; Value w_8524 = c[2]; Value h4_8525 = c[3]; Value q2_8526 = c[4]; Value t1348 = c[5]; if (t1348.undef()) t1348 = Value(true); Value s2_8527 = t1348; 
(void)({ const Value t1349 = P15_8511->v; ({ const Value t1350[] = {listed({listed({a2_8522, b_8523}), listed({add(a2_8522, w_8524), b_8523}), listed({add(a2_8522, w_8524), add(b_8523, h4_8525)}), listed({a2_8522, add(b_8523, h4_8525)})}), q2_8526, s2_8527}; invoke(t1349, NM(274), SITE(923), t1350, uint32_t(3)); }); });
return undefined;
}
// churchAt 13177
Value f224(Value world_9272, Value type_9273, Value rows4_9274, Value every2_9275, Value z_9276, Value g_9277, Value G17_9278) { Globals& G = *now_; 
double X_9279 = (num(add(g_9277, Value(0.5))) * num(G17_9278)); Value c2_9280 = ({ const Value t2780 = world_9272; ({ const Value t2781[] = {Value(X_9279)}; invoke(t2780, NM(117), SITE(1827), t2781, uint32_t(1)); }); });
if (!equal(get(c2_9280, NM(119), SITE(1828)), type_9273)) {
return null;
}
Value id_9281 = glue({get(world_9272, NM(136), SITE(1829)), TX(129), Value(double(i32(num(get(c2_9280, NM(128), SITE(1830)))) | i32(0.0))), TX(129), type_9273});
Value l_9282 = ({ const Value t2782 = G.made_566; ({ const Value t2783[] = {id_9281}; invoke(t2782, NM(196), SITE(1831), t2783, uint32_t(1)); }); });
if (!truthy(l_9282)) {
{
Value dom_9283 = ({ const Value t2784 = type_9273; ({ const Value t2785[] = {TX(130)}; invoke(t2784, NM(379), SITE(1832), t2785, uint32_t(1)); }); }); Value all6_9284 = ({ const Value t2786 = G.NAMES3_564; ({ const Value t2787[] = {Value(function(w225, "", 1, {type_9273}, 2))}; invoke(t2786, NM(53), SITE(1833), t2787, uint32_t(1)); }); }); double L3_9285 = ({ Value t2788 = get(c2_9280, NM(76), SITE(1834)); (num(t2788) - num(get(c2_9280, NM(128), SITE(1835)))); }); Value n3_9286 = ({ const Value t2789[] = {Value(Jround((L3_9285 / num(every2_9275)))), Value(1.0), (truthy(dom_9283) ? Value(5.0) : lengthOf(all6_9284, SITE(1836)))}; call(G.clamp4_255, undefined, t2789, uint32_t(3)); }); Value R4_9289 = f227(({ Arr* t2790 = array(1); spread(t2790, G.RHINE_565); Value{t2790}; }), world_9272, dom_9283, c2_9280); Value o_9290 = f227(({ const Value t2791 = all6_9284; ({ const Value t2792[] = {Value(function(w229, "", 1, {}, 2))}; invoke(t2791, NM(53), SITE(1837), t2792, uint32_t(1)); }); }), world_9272, dom_9283, c2_9280); Value order3_9291 = (!truthy(dom_9283) ? f227(all6_9284, world_9272, dom_9283, c2_9280) : (equal(type_9273, TX(131)) ? listed({element(R4_9289, 0.0), element(o_9290, 0.0), element(R4_9289, 1.0), element(o_9290, 1.0), element(o_9290, 2.0)}) : listed({element(R4_9289, 2.0), element(o_9290, 3.0), element(o_9290, 4.0), element(o_9290, 5.0), element(o_9290, 6.0)})));
(void)(l_9282 = Value(array()));
{ double k_9299 = 0.0;
for (; less(Value(k_9299), n3_9286, 0); (k_9299 = (k_9299 + 1.0))) {
(void)({ const Value t2794 = l_9282; ({ const Value t2795[] = {made(SHAPE(30), {({ Value t2798 = get(c2_9280, NM(128), SITE(1838)); add(t2798, Value(((({ double t2797 = (k_9299 + 0.5); (t2797 + (0.56 * (num(({ double t2796 = (2.0 + (equal(type_9273, TX(132)) ? 4.0 : 0.0)); f226(t2796, Value(k_9299), world_9272, dom_9283, c2_9280); })) - 0.5))); }) * L3_9285) / num(n3_9286)))); }), element(rows4_9274, double(i32(({ Value t2799 = f226(3.0, Value(k_9299), world_9272, dom_9283, c2_9280); (num(t2799) * num(lengthOf(rows4_9274, SITE(1839)))); })) | i32(0.0))), element(order3_9291, k_9299)})}; invoke(t2794, NM(2), SITE(1840), t2795, uint32_t(1)); }); });
} }
if (less(get(G.made_566, NM(197), SITE(1841)), Value(40.0), 1)) {
(void)({ const Value t2800 = G.made_566; invoke(t2800, NM(198), SITE(1842), nullptr, uint32_t(0)); });
}
(void)({ const Value t2801 = G.made_566; ({ const Value t2802[] = {id_9281, l_9282}; invoke(t2801, NM(199), SITE(1843), t2802, uint32_t(2)); }); });
}
}
return ({ const Value t2808 = ({ Value t2804; t2804 = ({ const Value t2807 = ({ const Value t2805 = l_9282; ({ const Value t2806[] = {Value(function(w230, "", 1, {z_9276, G17_9278, g_9277}, 2))}; invoke(t2805, NM(380), SITE(1844), t2806, uint32_t(1)); }); }); if (t2807.none()) goto L2803; get(t2807, NM(57), SITE(1845)); }); L2803: t2804; }); truthy(t2808) ? t2808 : null; });
}
// rise 16291
double f274(double X_9677, double A3_9668, Value g_9635, Value B13_9669, Value sd_9670) { Globals& G = *now_; 
return ({ double t3809 = ({ Value t3805 = ({ const Value t3803[] = {Value(X_9677), Value(A3_9668), add(get(g_9635, NM(78), SITE(2489)), Value(10.0))}; call(G.ease_258, undefined, t3803, uint32_t(3)); }); (num(t3805) * (1.0 - num(({ const Value t3804[] = {Value(X_9677), Value((num(get(g_9635, NM(76), SITE(2490))) - 10.0)), B13_9669}; call(G.ease_258, undefined, t3804, uint32_t(3)); })))); }); (t3809 * ({ double t3808 = (12.0 + (3.4 * num(({ const Value t3806[] = {sd_9670, Value(850.0), Value((X_9677 / 60.0))}; call(G.noise_260, undefined, t3806, uint32_t(3)); })))); (t3808 + (1.1 * num(({ const Value t3807[] = {sd_9670, Value(851.0), Value((X_9677 / 13.0))}; call(G.noise_260, undefined, t3807, uint32_t(3)); })))); })); });
}
// place9 20557
bool f340(Value x2_10269, Value len2_10270, double gap3_10271, Value L3_10101, Value taken_10140) { 
double a2_10272 = ((num(x2_10269) - (num(len2_10270) / 2.0)) - gap3_10271); Value b_10273 = add(add(x2_10269, Value((num(len2_10270) / 2.0))), Value(gap3_10271));
if (truthy(({ const bool t5121 = ((a2_10272 < 150.0) || less(b_10273, Value((num(L3_10101) - 150.0)), 1)); t5121 ? Value(t5121) : ({ const Value t5119 = taken_10140; ({ const Value t5120[] = {Value(function(w341, "", 1, {Value(a2_10272), b_10273}, 2))}; invoke(t5119, NM(56), SITE(3233), t5120, uint32_t(1)); }); }); }))) {
return false;
}
(void)({ const Value t5122 = taken_10140; ({ const Value t5123[] = {listed({Value(a2_10272), b_10273})}; invoke(t5122, NM(2), SITE(3234), t5123, uint32_t(1)); }); });
return true;
}
// function 20628
Value w359(const Call& c) { (void)c;   const Value c2_10097 = c.fn->held_()[0]; Box* owners_10055 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_10028 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_10031 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_10038 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_10032 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value q2_10328 = c[0]; 
return f433(c2_10097, element(q2_10328, 0.0), owners_10055, seed2_10028, REG_10031, journeys9_10038, JOURNEYS_10032);
}
// upright2 21192
Value f487(Value o_10816, Value dt_10817) { 
(void)({ const Value t5804 = null; set(o_10816, NM(512), t5804, SITE(3789)); t5804; });
if ((!truthy(get(o_10816, NM(557), SITE(3790))) && !truthy(get(o_10816, NM(558), SITE(3791))))) {
{
(void)({ const double t5807 = ({ const double t5806 = ({ const double t5805 = 0.0; set(o_10816, NM(559), Value(t5805), SITE(3792)); t5805; }); set(o_10816, NM(558), Value(t5806), SITE(3793)); t5806; }); set(o_10816, NM(557), Value(t5807), SITE(3794)); t5807; });
return undefined;
}
}
Value g_10818 = made(SHAPE(77), {get(o_10816, NM(557), SITE(3795)), get(o_10816, NM(558), SITE(3796))});
(void)f490(g_10818, 0.0, dt_10817, MISSING);
if (((std::fabs(num(get(g_10818, NM(564), SITE(3797)))) < 0.001) && (std::fabs(num(get(g_10818, NM(558), SITE(3798)))) < 0.02))) {
(void)({ const double t5809 = ({ const double t5808 = 0.0; set(g_10818, NM(558), Value(t5808), SITE(3799)); t5808; }); set(g_10818, NM(564), Value(t5809), SITE(3800)); t5809; });
}
(void)({ const Value t5810 = get(g_10818, NM(564), SITE(3801)); set(o_10816, NM(557), t5810, SITE(3802)); t5810; });
(void)({ const Value t5812 = ({ const Value t5811 = get(g_10818, NM(558), SITE(3803)); set(o_10816, NM(559), t5811, SITE(3804)); t5811; }); set(o_10816, NM(558), t5812, SITE(3805)); t5812; });
return undefined;
}
// function 27166
Value w587(const Call& c) { (void)c;     Value q2_11797 = c[0]; 
return q2_11797;
}
// function 27398
Value w614(const Call& c) { (void)c;   const Value kit5_11781 = c.fn->held_()[0]; const Value Rh_11796 = c.fn->held_()[1];   
return f617(kit5_11781, TX(418), listed({Value((num(element(Rh_11796, 0.0)) - 0.02)), element(Rh_11796, 1.0)}), false, undefined);
}
// pouch 27708
Value w625(const Call& c) { (void)c;   const Value area5_11918 = c.fn->held_()[0]; const Value x_11923 = c.fn->held_()[1]; const Value y_11924 = c.fn->held_()[2]; const Value it_11925 = c.fn->held_()[3]; const Value S37_11920 = c.fn->held_()[4]; const Value tint4_11915 = c.fn->held_()[5]; const Value c2_11912 = c.fn->held_()[6]; const Value w_11913 = c.fn->held_()[7]; const Value line8_11916 = c.fn->held_()[8];   
(void)({ const Value t8506[] = {listed({listed({Value((num(x_11923) - 0.05)), Value((num(y_11924) - 0.07))}), listed({add(x_11923, Value(0.07)), Value((num(y_11924) - 0.07))}), listed({add(x_11923, Value(0.055)), add(y_11924, Value(0.07))}), listed({add(x_11923, Value(0.025)), add(y_11924, Value(0.1))}), listed({Value((num(x_11923) - 0.005)), add(y_11924, Value(0.1))}), listed({Value((num(x_11923) - 0.035)), add(y_11924, Value(0.07))})}), it_11925}; call(area5_11918, undefined, t8506, uint32_t(2)); });
(void)({ Value t8507 = add(x_11923, Value(0.01)); f621(t8507, add(y_11924, Value(0.1)), S37_11920, tint4_11915, c2_11912, w_11913, line8_11916); });
return undefined;
}
// rake 27807
Value w649(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value line8_11916 = c.fn->held_()[3]; const Value c2_11912 = c.fn->held_()[4]; const Value w_11913 = c.fn->held_()[5];   
(void)({ Value t8623 = listed({listed({Value((num(x_11923) - 0.06)), add(y_11924, Value(0.5))}), listed({add(x_11923, Value(0.2)), Value(0.05)})}); f619(t8623, 0.028, ({ const Value t8622[] = {TX(465)}; call(tint4_11915, undefined, t8622, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
(void)({ Value t8625 = listed({listed({add(x_11923, Value(0.08)), Value(0.04)}), listed({add(x_11923, Value(0.34)), Value(0.04)})}); f619(t8625, 0.04, ({ const Value t8624[] = {TX(90)}; call(tint4_11915, undefined, t8624, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
return undefined;
}
// function 33651
Value w949(const Call& c) { (void)c;   const Value look7_13695 = c.fn->held_()[0]; const Value P15_13696 = c.fn->held_()[1]; const Value r_13697 = c.fn->held_()[2];  Value K2_13744 = c[0]; Value B13_13745 = c[1]; 
return f973(K2_13744, B13_13745, look7_13695, P15_13696, r_13697);
}
// function 35255
static Sleeper g1177(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_14329 = c.fn->held_()[0]; Box* i_14331 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t17434 = S37_14329; ({ const Value t17435[] = {Value((num(i_14331->v) * 0.5))}; invoke(t17434, NM(894), SITE(11244), t17435, uint32_t(1)); }); })});
Value a2_14332 = ({ const Value t17436 = S37_14329; ({ const Value t17437[] = {TX(778), TX(250), get(G.Z_1366, NM(141), SITE(11245))}; invoke(t17436, NM(960), SITE(11246), t17437, uint32_t(3)); }); });
(void)({ const Value t17439 = ({ const Value t17438 = TX(884); set(a2_14332, NM(143), t17438, SITE(11247)); t17438; }); set(a2_14332, NM(486), t17439, SITE(11248)); t17439; });
if (equal(i_14331->v, Value(0.0))) {
(void)({ const Value t17440 = S37_14329; ({ const Value t17441[] = {TX(1090), Value((-14.0)), a2_14332}; invoke(t17440, NM(943), SITE(11249), t17441, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t17442 = a2_14332; ({ const Value t17443[] = {({ Value t17449 = get(a2_14332, NM(7), SITE(11250)); add(t17449, Value(({ Value t17448 = ({ const Value t17444 = S37_14329; ({ const Value t17445[] = {Value((-1.0)), Value(1.0)}; invoke(t17444, NM(959), SITE(11251), t17445, uint32_t(2)); }); }); (num(t17448) * num(({ const Value t17446 = S37_14329; ({ const Value t17447[] = {Value(3.0), Value(5.0)}; invoke(t17446, NM(145), SITE(11252), t17447, uint32_t(2)); }); }))); }))); }), get(G.Z_1366, NM(141), SITE(11253)), made(SHAPE(242), {Value(true), Value(true)})}; invoke(t17442, NM(958), SITE(11254), t17443, uint32_t(3)); }); })});
(void)({ const double t17450 = 0.0; set(a2_14332, NM(486), Value(t17450), SITE(11255)); t17450; });
(void)(co_await Each{({ const Value t17451 = a2_14332; ({ const Value t17452[] = {TX(212), ({ const Value t17453 = S37_14329; ({ const Value t17454[] = {Value(5.0), Value(9.0)}; invoke(t17453, NM(145), SITE(11256), t17454, uint32_t(2)); }); })}; invoke(t17451, NM(962), SITE(11257), t17452, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17455 = a2_14332; ({ const Value t17456[] = {TX(830), Value(6.0), made(SHAPE(119), {TX(68)})}; invoke(t17455, NM(962), SITE(11258), t17456, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17457 = a2_14332; invoke(t17457, NM(964), SITE(11259), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1177(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1177(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35698
Value w1235(const Call& c) { (void)c;     Value r_14466 = c[0]; 
return Value(({ const bool t18496 = true; set(r_14466, NM(968), Value(t18496), SITE(11953)); t18496; }));
}
// function 35743
Value w1245(const Call& c) { (void)c;   const Value n3_14473 = c.fn->held_()[0]; const Value l_14474 = c.fn->held_()[1];  Value a2_14490 = c[0]; 
(void)({ const double t18698 = 0.0; set(a2_14490, NM(486), Value(t18698), SITE(12089)); t18698; });
(void)({ const Value t18699 = ((equal(n3_14473, Value(1.0)) || !equal(a2_14490, element(l_14474, 0.0))) ? TX(1245) : TX(1241)); set(a2_14490, NM(58), t18699, SITE(12090)); t18699; });
return undefined;
}
// function 36315
Value w1297(const Call& c) { (void)c;   const Value S37_14597 = c.fn->held_()[0];  Value a2_14602 = c[0]; Value i_14603 = c[1]; 
return ({ const Value t19801 = a2_14602; ({ const Value t19802[] = {add(add(get(S37_14597, NM(7), SITE(12883)), Value(2.0)), i_14603), get(S37_14597, NM(138), SITE(12884))}; invoke(t19801, NM(958), SITE(12885), t19802, uint32_t(2)); }); });
}
// function 36447
Value w1315(const Call& c) { (void)c;     Value q2_14640 = c[0]; Value i_14641 = c[1]; 
return Value(({ const double t20059 = (truthy(i_14641) ? (-1.0) : 1.0); set(q2_14640, NM(144), Value(t20059), SITE(13056)); t20059; }));
}
// function 39388
Value w1535(const Call& c) { (void)c;     Value a2_15308 = c[0]; 
return ({ const Value t24073 = a2_15308; ({ const Value t24074[] = {Value((-1.0))}; invoke(t24073, NM(964), SITE(15634), t24074, uint32_t(1)); }); });
}
// deepOurs 39655
Value f1566(Value x_15472, Value z_15473, Value L3_15423, Value w_15436, Value d_15437) { Globals& G = *now_; 
return ({ const Value t24436[] = {L3_15423, x_15472, z_15473, Value((num(w_15436) * 0.5)), Value((num(d_15437) * 0.6))}; call(G.deepIn_1399, undefined, t24436, uint32_t(5)); });
}
// wall5 39655
Value f1567(Value x_15474, Value z_15475, Value R4_15447, Value L3_15423) { Globals& G = *now_; 
return ({ const Value t24441 = ({ const Value t24439 = ({ const Value t24438 = ({ const Value t24437 = R4_15447; !truthy(t24437) ? t24437 : Value(less(z_15475, Value(24.42), 1)); }); !truthy(t24438) ? t24438 : Value(less(x_15474, add(get(R4_15447, NM(125), SITE(15893)), Value(0.05)), 1)); }); !truthy(t24439) ? t24439 : Value(less(x_15474, Value((num(get(R4_15447, NM(126), SITE(15894))) - 0.05)), 0)); }); !truthy(t24441) ? t24441 : Value(less(({ const Value t24440[] = {Value((num(x_15474) - num(get(get(L3_15423, NM(969), SITE(15895)), NM(899), SITE(15896)))))}; call(G.abs6_1385, undefined, t24440, uint32_t(1)); }), Value(0.9), 1)); });
}
// tail3 42111
Value f1588(double T5_15642, Value q2_15570, Value c2_15564, double swing3_15591, Value run9_15578, bool moving_15577, Value o_15569) { 
if (truthy(get(q2_15570, NM(1043), SITE(16309)))) {
{
const Value t24873 = listOf(get(q2_15570, NM(1043), SITE(16310))); Value a2_15648 = element(t24873, 0.0); Value b_15649 = element(t24873, 1.0);
(void)({ const Value t24874 = c2_15564; invoke(t24874, NM(179), SITE(16311), nullptr, uint32_t(0)); });
(void)({ const Value t24875 = c2_15564; ({ const Value t24876[] = {a2_15648, b_15649}; invoke(t24875, NM(186), SITE(16312), t24876, uint32_t(2)); }); });
(void)({ const Value t24877 = c2_15564; ({ const Value t24878[] = {Value((num(a2_15648) - 0.1)), add(b_15649, Value(0.22)), Value((num(a2_15648) - 0.24)), add(b_15649, Value(0.1))}; invoke(t24877, NM(242), SITE(16313), t24878, uint32_t(4)); }); });
(void)({ const Value t24879 = c2_15564; ({ const Value t24880[] = {Value(((num(a2_15648) - 0.32) - (0.02 * swing3_15591))), Value((num(b_15649) - 0.32))}; invoke(t24879, NM(185), SITE(16314), t24880, uint32_t(2)); }); });
(void)({ const double t24881 = (0.045 + T5_15642); set(c2_15564, NM(182), Value(t24881), SITE(16315)); t24881; });
(void)({ const Value t24882 = c2_15564; invoke(t24882, NM(183), SITE(16316), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(get(q2_15570, NM(152), SITE(16317)))) {
return undefined;
}
const Value t24883 = listOf(get(q2_15570, NM(152), SITE(16318))); Value X_15643 = element(t24883, 0.0); Value Y_15644 = element(t24883, 1.0); Value dx_15645 = element(t24883, 2.0); Value dy_15646 = element(t24883, 3.0); Value t_15647 = element(t24883, 4.0);
(void)({ const Value t24884 = c2_15564; invoke(t24884, NM(179), SITE(16319), nullptr, uint32_t(0)); });
(void)({ const Value t24885 = c2_15564; ({ const Value t24886[] = {X_15643, Y_15644}; invoke(t24885, NM(186), SITE(16320), t24886, uint32_t(2)); }); });
if (truthy(({ const Value t24888 = get(q2_15570, NM(679), SITE(16321)); !truthy(t24888) ? t24888 : ({ const Value t24887 = run9_15578; truthy(t24887) ? t24887 : Value((moving_15577 && !equal(get(o_15569, NM(1044), SITE(16322)), Value(false)))); }); }))) {
{
(void)({ const Value t24889 = c2_15564; ({ const Value t24890[] = {add(X_15643, Value((num(element(get(q2_15570, NM(679), SITE(16323)), 0.0)) * 0.6))), add(Y_15644, Value((num(element(get(q2_15570, NM(679), SITE(16324)), 1.0)) * 0.8)))}; invoke(t24889, NM(185), SITE(16325), t24890, uint32_t(2)); }); });
(void)({ const Value t24891 = c2_15564; ({ const Value t24892[] = {add(X_15643, element(get(q2_15570, NM(679), SITE(16326)), 0.0)), add(Y_15644, element(get(q2_15570, NM(679), SITE(16327)), 1.0))}; invoke(t24891, NM(185), SITE(16328), t24892, uint32_t(2)); }); });
}
} else {
if (truthy(run9_15578)) {
(void)({ const Value t24893 = c2_15564; ({ const Value t24894[] = {Value((num(X_15643) - (0.2 * num(get(q2_15570, NM(454), SITE(16329)))))), add(Y_15644, Value(0.06)), Value((num(X_15643) - (0.42 * num(get(q2_15570, NM(454), SITE(16330)))))), Value((num(Y_15644) - (0.14 * num(get(q2_15570, NM(454), SITE(16331))))))}; invoke(t24893, NM(242), SITE(16332), t24894, uint32_t(4)); }); });
} else {
(void)({ const Value t24895 = c2_15564; ({ const Value t24896[] = {add(X_15643, Value((num(dx_15645) * 1.2))), add(Y_15644, Value((num(dy_15646) * 0.4))), add(add(X_15643, dx_15645), Value(((swing3_15591 * 0.16) * std::fabs(num(dy_15646))))), add(Y_15644, dy_15646)}; invoke(t24895, NM(242), SITE(16333), t24896, uint32_t(4)); }); });
}
}
(void)({ const Value t24897 = add(t_15647, Value(T5_15642)); set(c2_15564, NM(182), t24897, SITE(16334)); t24897; });
(void)({ const Value t24898 = c2_15564; invoke(t24898, NM(183), SITE(16335), nullptr, uint32_t(0)); });
return undefined;
}
// function 44548
Value w1648(const Call& c) { (void)c;     Value q2_16240 = c[0]; 
return element(q2_16240, 0.0);
}
// function 47433
Value w1701(const Call& c) { (void)c;   const Value b_16638 = c.fn->held_()[0]; const Value c2_16639 = c.fn->held_()[1]; const Value a2_16637 = c.fn->held_()[2]; const double t_16636 = num(c.fn->held_()[3]); const Value d_16640 = c.fn->held_()[4];  Value j_16641 = c[0]; 
return Value((0.5 * ({ double t26922 = ({ double t26918 = ({ double t26914 = (2.0 * num(element(b_16638, j_16641))); (t26914 + (({ Value t26913 = element(c2_16639, j_16641); (num(t26913) - num(element(a2_16637, j_16641))); }) * t_16636)); }); (t26918 + ((({ double t26917 = ({ double t26916 = ({ double t26915 = (2.0 * num(element(a2_16637, j_16641))); (t26915 - (5.0 * num(element(b_16638, j_16641)))); }); (t26916 + (4.0 * num(element(c2_16639, j_16641)))); }); (t26917 - num(element(d_16640, j_16641))); }) * t_16636) * t_16636)); }); (t26922 + (num(({ double t26921 = ({ double t26920 = ({ double t26919 = (3.0 * num(element(b_16638, j_16641))); (t26919 - num(element(a2_16637, j_16641))); }); (t26920 - (3.0 * num(element(c2_16639, j_16641)))); }); add(Value(t26921), element(d_16640, j_16641)); })) * Jpow(t_16636, 3.0))); })));
}
// wash4 55866
Value f1939(Value l_18729, Value q2_18730, Value c2_18683, Value K_18681, Value R4_18682, Value PX_18684, Value css12_18687, double shown3_18697, Value parts4_18704) { Globals& G = *now_; 
Value k_18731 = f1937(Value((num(({ Value t31608 = get(q2_18730, NM(125), SITE(20639)); add(t31608, get(q2_18730, NM(126), SITE(20640))); })) / 2.0)), parts4_18704); Value C6_18732 = f1932(({ const Value t31609 = get(k_18731, NM(317), SITE(20641)); ({ const Value t31610[] = {Value(function(w1940, "", 2, {q2_18730}, 2))}; invoke(t31609, NM(16), SITE(20642), t31610, uint32_t(1)); }); }), K_18681);
(void)({ const Value t31611 = c2_18683; invoke(t31611, NM(179), SITE(20643), nullptr, uint32_t(0)); });
for (Walk t31612(l_18729); t31612.next();) { Value e_18735 = t31612.now();
(void)({ const Value t31613[] = {K_18681, R4_18682, get(e_18735, NM(125), SITE(20644)), get(e_18735, NM(126), SITE(20645)), get(e_18735, NM(911), SITE(20646)), get(e_18735, NM(912), SITE(20647))}; call(G.piece_1862, undefined, t31613, uint32_t(6)); });
}
if (({ Value t31614 = get(q2_18730, NM(1328), SITE(20648)); !equal(t31614, ({ 0.0; undefined; })); })) {
{
Value x02_18736 = ({ const Value t31615[] = {get(q2_18730, NM(253), SITE(20649)), Value(30.0)}; call(PX_18684, undefined, t31615, uint32_t(2)); }); Value x12_18737 = ({ const Value t31616[] = {get(q2_18730, NM(157), SITE(20650)), Value(30.0)}; call(PX_18684, undefined, t31616, uint32_t(2)); }); Value g_18738 = ({ const Value t31617 = c2_18683; ({ const Value t31618[] = {x02_18736, Value(0.0), x12_18737, Value(0.0)}; invoke(t31617, NM(294), SITE(20651), t31618, uint32_t(4)); }); });
(void)({ const Value t31619 = g_18738; ({ const Value t31620[] = {Value(0.0), ({ const Value t31621[] = {C6_18732, Value(((0.9 * num(get(q2_18730, NM(1328), SITE(20652)))) * shown3_18697))}; call(css12_18687, undefined, t31621, uint32_t(2)); })}; invoke(t31619, NM(45), SITE(20653), t31620, uint32_t(2)); }); });
(void)({ const Value t31622 = g_18738; ({ const Value t31623[] = {Value(1.0), ({ const Value t31624[] = {C6_18732, Value(((0.9 * num(get(q2_18730, NM(1330), SITE(20654)))) * shown3_18697))}; call(css12_18687, undefined, t31624, uint32_t(2)); })}; invoke(t31622, NM(45), SITE(20655), t31623, uint32_t(2)); }); });
(void)({ const Value t31625 = g_18738; set(c2_18683, NM(27), t31625, SITE(20656)); t31625; });
}
} else {
(void)({ const Value t31627 = ({ const Value t31626[] = {C6_18732, Value(shown3_18697)}; call(css12_18687, undefined, t31626, uint32_t(2)); }); set(c2_18683, NM(27), t31627, SITE(20657)); t31627; });
}
(void)({ const Value t31628 = c2_18683; invoke(t31628, NM(181), SITE(20658), nullptr, uint32_t(0)); });
return undefined;
}
// put7 56808
Value f2049(Value o_19462, Value M7_19463, double grey2_19309, Value land2_19333, Value dusty2_19311, Value share__19318) { Globals& G = *now_; 
double g_19464 = (num(({ Value t32889 = ({ Value t32888 = element(o_19462, 0.0); add(t32888, element(o_19462, 1.0)); }); add(t32889, element(o_19462, 2.0)); })) / 3.0); double r_19465 = ({ Value t32891 = ({ const Value t32890[] = {element(o_19462, 0.0), Value(g_19464), Value(grey2_19309)}; call(G.mix3_256, undefined, t32890, uint32_t(3)); }); (num(t32891) * num(element(M7_19463, 0.0))); }); double e_19466 = ({ Value t32893 = ({ const Value t32892[] = {element(o_19462, 1.0), Value(g_19464), Value(grey2_19309)}; call(G.mix3_256, undefined, t32892, uint32_t(3)); }); (num(t32893) * num(element(M7_19463, 1.0))); }); double b_19467 = ({ Value t32895 = ({ const Value t32894[] = {element(o_19462, 2.0), Value(g_19464), Value(grey2_19309)}; call(G.mix3_256, undefined, t32894, uint32_t(3)); }); (num(t32895) * num(element(M7_19463, 2.0))); });
return listed({({ const Value t32896[] = {element(land2_19333, 0.0), (truthy(dusty2_19311) ? ({ const Value t32897[] = {Value(r_19465), Value((g_19464 * 0.8)), Value((num(dusty2_19311) * 0.5))}; call(G.mix3_256, undefined, t32897, uint32_t(3)); }) : Value(r_19465)), share__19318}; call(G.mix3_256, undefined, t32896, uint32_t(3)); }), ({ const Value t32898[] = {element(land2_19333, 1.0), (truthy(dusty2_19311) ? ({ const Value t32899[] = {Value(e_19466), Value((g_19464 * 0.62)), Value((num(dusty2_19311) * 0.5))}; call(G.mix3_256, undefined, t32899, uint32_t(3)); }) : Value(e_19466)), share__19318}; call(G.mix3_256, undefined, t32898, uint32_t(3)); }), ({ const Value t32900[] = {element(land2_19333, 2.0), (truthy(dusty2_19311) ? ({ const Value t32901[] = {Value(b_19467), Value((g_19464 * 0.4)), Value((num(dusty2_19311) * 0.5))}; call(G.mix3_256, undefined, t32901, uint32_t(3)); }) : Value(b_19467)), share__19318}; call(G.mix3_256, undefined, t32900, uint32_t(3)); })});
}
// r 58373
Value f2083(double q2_20103, Value world_19757, Box* i_20093, Box* j_20094) { Globals& G = *now_; 
return ({ const Value t34852[] = {get(world_19757, NM(136), SITE(22593)), Value((921.0 + q2_20103)), i_20093->v, j_20094->v}; call(G.hash_259, undefined, t34852, uint32_t(4)); });
}
// lane_ 58497
Value f2091(Value o_20182, double a3_20183, Box* view10_19793, Value box10_19756, Box* w_19760, Box* f3_19776, Value st4_19758, Box* here3_19783) { Globals& G = *now_; 
double d_20184 = (num(get(o_20182, NM(352), SITE(22738))) - num(view10_19793->v));
(void)(d_20184 = ({ double t35096 = d_20184; (t35096 - ({ double t35095 = G.TAU34_1938; (t35095 * Jround(({ double t35094 = d_20184; (t35094 / G.TAU34_1938); }))); })); }));
return listed({({ Value t35099 = ({ Value t35097 = get(box10_19756, NM(7), SITE(22739)); add(t35097, Value((num(w_19760->v) * 0.5))); }); add(t35099, Value((num(f3_19776->v) * (truthy(get(st4_19758, NM(15), SITE(22740))) ? d_20184 : std::tan(num(({ const Value t35098[] = {Value(d_20184), Value((-1.4)), Value(1.4)}; call(G.clamp4_255, undefined, t35098, uint32_t(3)); }))))))); }), Value(({ double t35101 = (a3_20183 * (1.0 - num(({ const Value t35100[] = {Value(std::fabs(d_20184)), Value(1.0), Value(1.3)}; call(G.ease_258, undefined, t35100, uint32_t(3)); })))); (t35101 * (1.0 - (num(get(here3_19783->v, NM(206), SITE(22741))) * 0.9))); }))});
}
// function 59926
Value w2193(const Call& c) { (void)c;   const Value l_20904 = c.fn->held_()[0]; Box* i_20948 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
double a3_20957 = 9.0; double b2_20958 = (-9.0); double d2_20959 = 9.0; double e2_20960 = (-9.0);
for (Walk t36779(({ const Value t36780 = get(element(l_20904, i_20948->v), NM(228), SITE(23621)); truthy(t36780) ? t36780 : listed({element(l_20904, i_20948->v)}); })); t36779.next();) { Value p_20961 = t36779.now();
for (Walk t36781(p_20961); t36781.next();) { const Value t36782 = listOf(t36781.now()); Value x_20962 = element(t36782, 0.0); Value y_20963 = element(t36782, 1.0);
{
(void)(a3_20957 = Jmin(a3_20957, num(x_20962)));
(void)(b2_20958 = Jmax(b2_20958, num(x_20962)));
(void)(d2_20959 = Jmin(d2_20959, num(y_20963)));
(void)(e2_20960 = Jmax(e2_20960, num(y_20963)));
}
}
}
return listed({Value(a3_20957), Value(b2_20958), Value(d2_20959), Value(e2_20960)});
}
// course 62251
Value f2353(double u_22146, Value col_22147, double al_22148, double w2_22149, Box* c2_19755, Value XS_22136, Value world_19757, Value q2_21972, Value A4_22123, Value B14_22124, Box* PX_19791, double z_21990, Box* PY_19792, double m3_21991, Box* carX_19786, Box* s2_19778, Box* f3_19776, Box* dz_19768, Box* yh_19788, Box* H0_19785) { Globals& G = *now_; 
(void)({ const Value t40193 = c2_19755->v; invoke(t40193, NM(179), SITE(25631), nullptr, uint32_t(0)); });
bool on13_22150 = false;
for (Walk t40194(XS_22136); t40194.next();) { Value X_22151 = t40194.now();
{
if ((f2351(X_22151, world_19757, q2_21972, A4_22123, B14_22124) > (u_22146 + 0.07))) {
{
(void)({ const Value t40195 = c2_19755->v; const Value t40196 = element(t40195, (on13_22150 ? TX(116) : TX(117))); ({ Arr* t40197 = array(1); spread(t40197, f2352(X_22151, Value(u_22146), PX_19791, z_21990, PY_19792, m3_21991, carX_19786, s2_19778, f3_19776, dz_19768, world_19757, yh_19788, H0_19785)); const Value t40197r = call(t40196, t40195, t40197->a, uint32_t(t40197->n)); keep(t40197); t40197r; }); });
(void)(on13_22150 = true);
}
} else {
(void)(on13_22150 = false);
}
}
}
(void)({ Value t40200 = c2_19755->v; ({ const Value t40199 = ({ const Value t40198[] = {col_22147, Value(al_22148)}; call(G.css2_1875, undefined, t40198, uint32_t(2)); }); set(t40200, NM(178), t40199, SITE(25632)); t40199; }); });
(void)({ const double t40201 = w2_22149; set(c2_19755->v, NM(182), Value(t40201), SITE(25633)); t40201; });
(void)({ const Value t40202 = c2_19755->v; invoke(t40202, NM(183), SITE(25634), nullptr, uint32_t(0)); });
return undefined;
}
// keep4 58108
Value f2391(Value key7_22247, Value x_22248, Value y_22249, Value m3_22250, Value b_22251, Value paint4_22252, Value mk_22253, Value STILL_19864, Box* c2_19755, Value still__19865, Value box10_19756, Value st4_19758, Box* keep4_19866, Box* big3_19859, Box* turn6_19772, Box* sunX_19797, Box* view10_19793, Box* along3_19973, Box* inTunnel_19872, Box* right_19790, Value world_19757, Box* land2_19773, Box* s2_19778, Box* v_19765, Box* vel_19764, Box* f3_19776, Box* k_19775, Box* dz_19768, Box* PX_19791, Box* PY_19792, Box* H0_19785, Box* yh_19788, Box* bot_19789, Box* X02_19890, Box* X12_19891, Box* L3_19812, Box* line8_19851, Box* pale2_19850, Box* white2_19806, Box* here3_19783, Box* here__19810, Box* time_19770, Box* sky2_19794, Box* lamps3_19825, Box* lampK_19822, Box* glare2_19829, Box* thick_19831, Box* win3_19834, Box* hour_19830, Box* dew_19858, Box* doy_19801, Box* sunEl_19795, Box* bare6_19803, Box* autumn2_19802, Box* snow2_19804, Box* ra_19807, Box* rb_19808, Box* rt_19809, Box* RG_19769, Box* now4_19837, Box* own9_19763, Box* len2_19774, Box* water5_19871, Box* seaNow_19880, Box* FARS2_19885, Box* motor_19886, Box* tone3_19855, Box* across3_19931, Box* airy2_19853, Box* frost_19845, Box* dry6_19846, Box* ground5_19848, Box* rock3_19849, Box* smear_19856, Box* ride6_20010, Box* veh_20012, Box* folk3_19966, Box* lives_19962, Box* herd_19970, Box* animal_19968, Box* stroll2_19967, Box* looks_19965, Box* dust2_19971, Box* blinkOn_19972, Box* headlamp_20014, Box* near13_19899, Box* clearOf_19906, Box* kit__19862) { 

return (truthy(STILL_19864) ? ({ const Value t40298 = STILL_19864; ({ const Value t40299[] = {c2_19755->v, key7_22247, x_22248, y_22249, m3_22250, b_22251, still__19865, Value(function(w2393, "", 1, {st4_19758, Value(reinterpret_cast<uint64_t>(keep4_19866), 0), Value(reinterpret_cast<uint64_t>(big3_19859), 0), Value(reinterpret_cast<uint64_t>(turn6_19772), 0), Value(reinterpret_cast<uint64_t>(sunX_19797), 0), Value(reinterpret_cast<uint64_t>(view10_19793), 0), Value(reinterpret_cast<uint64_t>(along3_19973), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19872), 0), Value(reinterpret_cast<uint64_t>(c2_19755), 0), box10_19756, Value(reinterpret_cast<uint64_t>(right_19790), 0), world_19757, Value(reinterpret_cast<uint64_t>(land2_19773), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(v_19765), 0), Value(reinterpret_cast<uint64_t>(vel_19764), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(k_19775), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(PX_19791), 0), Value(reinterpret_cast<uint64_t>(PY_19792), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(bot_19789), 0), Value(reinterpret_cast<uint64_t>(X02_19890), 0), Value(reinterpret_cast<uint64_t>(X12_19891), 0), Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(reinterpret_cast<uint64_t>(line8_19851), 0), Value(reinterpret_cast<uint64_t>(pale2_19850), 0), Value(reinterpret_cast<uint64_t>(white2_19806), 0), Value(reinterpret_cast<uint64_t>(here3_19783), 0), Value(reinterpret_cast<uint64_t>(here__19810), 0), Value(reinterpret_cast<uint64_t>(time_19770), 0), Value(reinterpret_cast<uint64_t>(sky2_19794), 0), Value(reinterpret_cast<uint64_t>(lamps3_19825), 0), Value(reinterpret_cast<uint64_t>(lampK_19822), 0), Value(reinterpret_cast<uint64_t>(glare2_19829), 0), Value(reinterpret_cast<uint64_t>(thick_19831), 0), Value(reinterpret_cast<uint64_t>(win3_19834), 0), Value(reinterpret_cast<uint64_t>(hour_19830), 0), Value(reinterpret_cast<uint64_t>(dew_19858), 0), Value(reinterpret_cast<uint64_t>(doy_19801), 0), Value(reinterpret_cast<uint64_t>(sunEl_19795), 0), Value(reinterpret_cast<uint64_t>(bare6_19803), 0), Value(reinterpret_cast<uint64_t>(autumn2_19802), 0), Value(reinterpret_cast<uint64_t>(snow2_19804), 0), Value(reinterpret_cast<uint64_t>(ra_19807), 0), Value(reinterpret_cast<uint64_t>(rb_19808), 0), Value(reinterpret_cast<uint64_t>(rt_19809), 0), Value(reinterpret_cast<uint64_t>(RG_19769), 0), Value(reinterpret_cast<uint64_t>(now4_19837), 0), Value(reinterpret_cast<uint64_t>(own9_19763), 0), Value(reinterpret_cast<uint64_t>(len2_19774), 0), Value(reinterpret_cast<uint64_t>(water5_19871), 0), Value(reinterpret_cast<uint64_t>(seaNow_19880), 0), Value(reinterpret_cast<uint64_t>(FARS2_19885), 0), Value(reinterpret_cast<uint64_t>(motor_19886), 0), Value(reinterpret_cast<uint64_t>(tone3_19855), 0), Value(reinterpret_cast<uint64_t>(across3_19931), 0), Value(reinterpret_cast<uint64_t>(airy2_19853), 0), Value(reinterpret_cast<uint64_t>(frost_19845), 0), Value(reinterpret_cast<uint64_t>(dry6_19846), 0), Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(rock3_19849), 0), Value(reinterpret_cast<uint64_t>(smear_19856), 0), Value(reinterpret_cast<uint64_t>(ride6_20010), 0), Value(reinterpret_cast<uint64_t>(veh_20012), 0), Value(reinterpret_cast<uint64_t>(folk3_19966), 0), Value(reinterpret_cast<uint64_t>(lives_19962), 0), Value(reinterpret_cast<uint64_t>(herd_19970), 0), Value(reinterpret_cast<uint64_t>(animal_19968), 0), Value(reinterpret_cast<uint64_t>(stroll2_19967), 0), Value(reinterpret_cast<uint64_t>(looks_19965), 0), Value(reinterpret_cast<uint64_t>(dust2_19971), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19972), 0), Value(reinterpret_cast<uint64_t>(headlamp_20014), 0), Value(reinterpret_cast<uint64_t>(near13_19899), 0), Value(reinterpret_cast<uint64_t>(clearOf_19906), 0), Value(reinterpret_cast<uint64_t>(kit__19862), 0), paint4_22252, mk_22253}, 2)), Value(function(w2394, "", 1, {mk_22253, st4_19758, Value(reinterpret_cast<uint64_t>(keep4_19866), 0), Value(reinterpret_cast<uint64_t>(big3_19859), 0), Value(reinterpret_cast<uint64_t>(turn6_19772), 0), Value(reinterpret_cast<uint64_t>(sunX_19797), 0), Value(reinterpret_cast<uint64_t>(view10_19793), 0), Value(reinterpret_cast<uint64_t>(along3_19973), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19872), 0), Value(reinterpret_cast<uint64_t>(c2_19755), 0), box10_19756, Value(reinterpret_cast<uint64_t>(right_19790), 0), world_19757, Value(reinterpret_cast<uint64_t>(land2_19773), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(v_19765), 0), Value(reinterpret_cast<uint64_t>(vel_19764), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(k_19775), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(PX_19791), 0), Value(reinterpret_cast<uint64_t>(PY_19792), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(bot_19789), 0), Value(reinterpret_cast<uint64_t>(X02_19890), 0), Value(reinterpret_cast<uint64_t>(X12_19891), 0), Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(reinterpret_cast<uint64_t>(line8_19851), 0), Value(reinterpret_cast<uint64_t>(pale2_19850), 0), Value(reinterpret_cast<uint64_t>(white2_19806), 0), Value(reinterpret_cast<uint64_t>(here3_19783), 0), Value(reinterpret_cast<uint64_t>(here__19810), 0), Value(reinterpret_cast<uint64_t>(time_19770), 0), Value(reinterpret_cast<uint64_t>(sky2_19794), 0), Value(reinterpret_cast<uint64_t>(lamps3_19825), 0), Value(reinterpret_cast<uint64_t>(lampK_19822), 0), Value(reinterpret_cast<uint64_t>(glare2_19829), 0), Value(reinterpret_cast<uint64_t>(thick_19831), 0), Value(reinterpret_cast<uint64_t>(win3_19834), 0), Value(reinterpret_cast<uint64_t>(hour_19830), 0), Value(reinterpret_cast<uint64_t>(dew_19858), 0), Value(reinterpret_cast<uint64_t>(doy_19801), 0), Value(reinterpret_cast<uint64_t>(sunEl_19795), 0), Value(reinterpret_cast<uint64_t>(bare6_19803), 0), Value(reinterpret_cast<uint64_t>(autumn2_19802), 0), Value(reinterpret_cast<uint64_t>(snow2_19804), 0), Value(reinterpret_cast<uint64_t>(ra_19807), 0), Value(reinterpret_cast<uint64_t>(rb_19808), 0), Value(reinterpret_cast<uint64_t>(rt_19809), 0), Value(reinterpret_cast<uint64_t>(RG_19769), 0), Value(reinterpret_cast<uint64_t>(now4_19837), 0), Value(reinterpret_cast<uint64_t>(own9_19763), 0), Value(reinterpret_cast<uint64_t>(len2_19774), 0), Value(reinterpret_cast<uint64_t>(water5_19871), 0), Value(reinterpret_cast<uint64_t>(seaNow_19880), 0), Value(reinterpret_cast<uint64_t>(FARS2_19885), 0), Value(reinterpret_cast<uint64_t>(motor_19886), 0), Value(reinterpret_cast<uint64_t>(tone3_19855), 0), Value(reinterpret_cast<uint64_t>(across3_19931), 0), Value(reinterpret_cast<uint64_t>(airy2_19853), 0), Value(reinterpret_cast<uint64_t>(frost_19845), 0), Value(reinterpret_cast<uint64_t>(dry6_19846), 0), Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(rock3_19849), 0), Value(reinterpret_cast<uint64_t>(smear_19856), 0), Value(reinterpret_cast<uint64_t>(ride6_20010), 0), Value(reinterpret_cast<uint64_t>(veh_20012), 0), Value(reinterpret_cast<uint64_t>(folk3_19966), 0), Value(reinterpret_cast<uint64_t>(lives_19962), 0), Value(reinterpret_cast<uint64_t>(herd_19970), 0), Value(reinterpret_cast<uint64_t>(animal_19968), 0), Value(reinterpret_cast<uint64_t>(stroll2_19967), 0), Value(reinterpret_cast<uint64_t>(looks_19965), 0), Value(reinterpret_cast<uint64_t>(dust2_19971), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19972), 0), Value(reinterpret_cast<uint64_t>(headlamp_20014), 0), Value(reinterpret_cast<uint64_t>(near13_19899), 0), Value(reinterpret_cast<uint64_t>(clearOf_19906), 0), Value(reinterpret_cast<uint64_t>(kit__19862), 0)}, 2)), Value(((num(y_22249) - num(get(box10_19756, NM(8), SITE(25682)))) / num(m3_22250)))}; invoke(t40298, NM(333), SITE(25683), t40299, uint32_t(10)); }); }) : f2392(f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862), paint4_22252, mk_22253));
}
Value w2391(const Call& c) { (void)c; const Value STILL_19864 = c.fn->held_()[0]; Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value still__19865 = c.fn->held_()[2]; const Value box10_19756 = c.fn->held_()[3]; const Value st4_19758 = c.fn->held_()[4]; Box* keep4_19866 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* big3_19859 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* turn6_19772 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* sunX_19797 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* view10_19793 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* along3_19973 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* inTunnel_19872 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* right_19790 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_19757 = c.fn->held_()[13]; Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_19765 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_19764 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_19775 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_19789 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X02_19890 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X12_19891 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line8_19851 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_19850 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_19806 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__19810 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_19770 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky2_19794 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps3_19825 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_19822 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare2_19829 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_19831 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_19834 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_19830 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_19858 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_19801 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_19795 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_19803 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_19802 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_19804 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_19807 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_19808 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_19809 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_19769 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now4_19837 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own9_19763 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len2_19774 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_19871 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_19880 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_19885 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_19886 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_19855 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across3_19931 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_19845 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_19846 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_19849 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_19856 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride6_20010 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_20012 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk3_19966 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_19962 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_19970 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_19968 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_19967 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_19965 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_19971 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_19972 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_20014 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near13_19899 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_19906 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__19862 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2391(c[0], c[1], c[2], c[3], c[4], c[5], c[6], STILL_19864, c2_19755, still__19865, box10_19756, st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862)); }
// fore2 58741
Value f2433(Value k2_22457, Value R22_22446, Box* land2_19773, Box* n3_22410, Box* f3_19776, double u2_22450, double q2_22451) { 
return ({ Value t40579 = get(R22_22446, NM(487), SITE(25864)); element(t40579, ({ const Value t40577 = land2_19773->v; ({ const Value t40578[] = {add(n3_22410->v, Value(1.0)), f3_19776->v, Value(Jround((u2_22450 + (num(k2_22457) * q2_22451))))}; invoke(t40577, NM(1414), SITE(25865), t40578, uint32_t(3)); }); })); });
}
// function 58746
Value w2436(const Call& c) { (void)c;   const Value R22_22446 = c.fn->held_()[0]; Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_22410 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double u2_22450 = num(c.fn->held_()[4]); const double q2_22451 = num(c.fn->held_()[5]);  Value k2_22463 = c[0]; Value way3_22464 = c[1]; 
return (truthy(f2433(Value((num(k2_22463) - num(way3_22464))), R22_22446, land2_19773, n3_22410, f3_19776, u2_22450, q2_22451)) ? f2435(k2_22463, way3_22464, u2_22450, q2_22451) : Value(1.0));
}
// function 63638
Value w2510(const Call& c) { (void)c;   const Value R4_22843 = c.fn->held_()[0]; Box* u_22863 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_22840 = c.fn->held_()[2]; const Value K_22837 = c.fn->held_()[3];  Value z_22864 = c[0]; Value n3_22865 = c[1]; 
Value X_22866 = ({ Value t41297 = ({ const Value t41292 = R4_22843; ({ const Value t41293[] = {z_22864}; invoke(t41292, NM(113), SITE(26414), t41293, uint32_t(1)); }); }); add(t41297, Value((({ Value t41296 = u_22863->v; (num(t41296) * num(({ const Value t41294 = R4_22843; ({ const Value t41295[] = {z_22864}; invoke(t41294, NM(4), SITE(26415), t41295, uint32_t(1)); }); }))); }) / 8.0))); });
(void)({ const Value t41298 = c2_22840; const Value t41299 = element(t41298, (truthy(n3_22865) ? TX(116) : TX(117))); ({ const Value t41300[] = {({ const Value t41301 = K_22837; ({ const Value t41302[] = {X_22866, z_22864}; invoke(t41301, NM(322), SITE(26416), t41302, uint32_t(2)); }); }), ({ const Value t41303 = K_22837; ({ const Value t41304[] = {({ const Value t41305 = get(K_22837, NM(79), SITE(26417)); ({ const Value t41306[] = {X_22866, z_22864}; invoke(t41305, NM(54), SITE(26418), t41306, uint32_t(2)); }); }), z_22864}; invoke(t41303, NM(323), SITE(26419), t41304, uint32_t(2)); }); })}; call(t41299, t41298, t41300, uint32_t(2)); }); });
return undefined;
}
// function 65805
Value w2551(const Call& c) { (void)c;     Value q2_23122 = c[0]; 
return ({ const Value t41757 = get(q2_23122, NM(1548), SITE(26735)); truthy(t41757) ? t41757 : Value(0.0); });
}
// relief 65813
Value f2552(Value K_23123, Value n3_23124, Value z_23125, Value i0_23126, Value N8_23127, Value x02_23128, Value SP_23129, Value Y_23130) { Globals& G = *now_; 
const Value t41758 = K_23123; needObject(t41758); Value c2_23131 = get(t41758, NM(159), SITE(26736)); Value css12_23132 = get(t41758, NM(262), SITE(26737)); Value mixc17_23133 = get(t41758, NM(263), SITE(26738)); Value L3_23134 = get(t41758, NM(191), SITE(26739)); Value sd_23135 = get(get(K_23123, NM(149), SITE(26740)), NM(136), SITE(26741)); Value sun_23136 = ({ const Value t41759[] = {K_23123}; call(G.sunSide_2170, undefined, t41759, uint32_t(1)); }); double side7_23137 = (-num(sun_23136)); Value g_23138 = ({ const Value t41760[] = {K_23123}; call(G.dusk2_2171, undefined, t41760, uint32_t(1)); }); Value air_23139 = ({ const Value t41761 = K_23123; ({ const Value t41762[] = {z_23125}; invoke(t41761, NM(318), SITE(26742), t41762, uint32_t(1)); }); }); double hard_23140 = ({ double t41766 = ({ double t41764 = ({ double t41763 = (0.3 + (0.7 * num(get(L3_23134, NM(291), SITE(26743))))); (t41763 * (0.35 + (0.65 * num(get(L3_23134, NM(292), SITE(26744)))))); }); double t41765 = (0.75 * num(g_23138)); Jmax(Jmax(t41764, t41765), (0.5 * num(get(L3_23134, NM(292), SITE(26745))))); }); (t41766 * (1.0 - (0.55 * num(air_23139)))); }); Value Rw_23141 = element(get(get(K_23123, NM(79), SITE(26746)), NM(655), SITE(26747)), n3_23124); Value feet4_23142 = construct(global(NM(422), SITE(26748)), nullptr, uint32_t(0)); Value dark5_23145 = ({ const Value t41767[] = {({ const Value t41768[] = {get(L3_23134, NM(79), SITE(26749)), get(L3_23134, NM(13), SITE(26750)), Value(0.4)}; call(mixc17_23133, undefined, t41768, uint32_t(3)); }), get(L3_23134, NM(302), SITE(26751)), Value((num(air_23139) * 0.6))}; call(mixc17_23133, undefined, t41767, uint32_t(3)); }); Value S37_23146 = Value(array()); Value G17_23147 = Value(array());
if ((hard_23140 < 0.05)) {
return undefined;
}
if (less(g_23138, Value(0.02), 1)) {
{
(void)({ const Value t41769 = c2_23131; invoke(t41769, NM(179), SITE(26752), nullptr, uint32_t(0)); });
{ double i_23154 = (num(N8_23127) - 1.0);
for (; (i_23154 >= 0.0); (i_23154 = (i_23154 - 1.0))) {
(void)({ const Value t41771 = c2_23131; ({ const Value t41772[] = {add(x02_23128, Value((i_23154 * num(SP_23129)))), Value(({ Value t41773 = element(Y_23130, i_23154); Jmax(num(t41773), num(f2554(Value(i_23154), i0_23126, feet4_23142, Rw_23141, K_23123, n3_23124, z_23125))); }))}; invoke(t41771, NM(185), SITE(26753), t41772, uint32_t(2)); }); });
} }
{ double i_23155 = 0.0;
for (; less(Value(i_23155), N8_23127, 0); (i_23155 = (i_23155 + 1.0))) {
(void)({ const Value t41775 = c2_23131; ({ const Value t41776[] = {add(x02_23128, Value((i_23155 * num(SP_23129)))), element(Y_23130, i_23155)}; invoke(t41775, NM(185), SITE(26754), t41776, uint32_t(2)); }); });
} }
(void)({ const Value t41777 = c2_23131; invoke(t41777, NM(184), SITE(26755), nullptr, uint32_t(0)); });
(void)({ const Value t41780 = ({ const Value t41778[] = {listed({Value(246.0), Value(128.0), Value(86.0)}), Value(({ double t41779 = (0.42 * num(g_23138)); (t41779 * (1.0 - (0.4 * num(air_23139)))); }))}; call(css12_23132, undefined, t41778, uint32_t(2)); }); set(c2_23131, NM(27), t41780, SITE(26756)); t41780; });
(void)({ const Value t41781 = c2_23131; invoke(t41781, NM(181), SITE(26757), nullptr, uint32_t(0)); });
}
}
{ double i_23156 = 2.0;
for (; ({ double t41783 = i_23156; (t41783 < (num(N8_23127) - 2.0)); }); (i_23156 = (i_23156 + 1.0))) {
{
if ((({ Value t41784 = f2554(Value(i_23156), i0_23126, feet4_23142, Rw_23141, K_23123, n3_23124, z_23125); (num(t41784) - num(element(Y_23130, i_23156))); }) < 7.0)) {
continue;
}
if ((((({ Value t41785 = element(Y_23130, i_23156); less(t41785, element(Y_23130, (i_23156 - 1.0)), 0); }) && ({ Value t41786 = element(Y_23130, i_23156); less(t41786, element(Y_23130, (i_23156 + 1.0)), 2); })) && ({ Value t41787 = element(Y_23130, i_23156); less(t41787, Value((num(element(Y_23130, (i_23156 - 2.0))) - 0.5)), 0); })) && ({ Value t41788 = element(Y_23130, i_23156); less(t41788, Value((num(element(Y_23130, (i_23156 + 2.0))) - 0.5)), 0); }))) {
(void)({ const Value t41789 = S37_23146; ({ const Value t41790[] = {Value(i_23156)}; invoke(t41789, NM(2), SITE(26758), t41790, uint32_t(1)); }); });
} else {
if (less(({ const Value t41791[] = {sd_23135, add(Value(1740.0), n3_23124), add(i0_23126, Value(i_23156))}; call(G.hash_259, undefined, t41791, uint32_t(3)); }), Value(0.34), 0)) {
(void)({ const Value t41792 = G17_23147; ({ const Value t41793[] = {Value(i_23156)}; invoke(t41792, NM(2), SITE(26759), t41793, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t41794 = c2_23131; invoke(t41794, NM(179), SITE(26760), nullptr, uint32_t(0)); });
for (Walk t41795(S37_23146); t41795.next();) { Value i_23157 = t41795.now();
{
Value x_23158 = add(x02_23128, Value((num(i_23157) * num(SP_23129)))); Value foot8_23159 = f2554(i_23157, i0_23126, feet4_23142, Rw_23141, K_23123, n3_23124, z_23125); double len2_23160 = (num(foot8_23159) - num(element(Y_23130, i_23157))); Value j_23161 = add(i0_23126, i_23157); double lean5_23162 = ((side7_23137 * len2_23160) * (0.1 + (0.3 * num(({ const Value t41796[] = {sd_23135, add(Value(1741.0), n3_23124), j_23161}; call(G.hash_259, undefined, t41796, uint32_t(3)); })))));
Value e_23163 = i_23157;
(void)({ const Value t41797 = c2_23131; ({ const Value t41798[] = {x_23158, element(Y_23130, i_23157)}; invoke(t41797, NM(186), SITE(26761), t41798, uint32_t(2)); }); });
while ((((less(add(e_23163, Value(side7_23137)), Value(0.0), 1) && ({ Value t41799 = add(e_23163, Value(side7_23137)); less(t41799, Value((num(N8_23127) - 1.0)), 0); })) && (std::fabs((num(e_23163) - num(i_23157))) < 14.0)) && ({ Value t41800 = element(Y_23130, add(e_23163, Value(side7_23137))); less(t41800, Value((num(element(Y_23130, e_23163)) - 1.0)), 3); }))) {
{
(void)(e_23163 = add(e_23163, Value(side7_23137)));
(void)({ const Value t41801 = c2_23131; ({ const Value t41802[] = {add(x02_23128, Value((num(e_23163) * num(SP_23129)))), element(Y_23130, e_23163)}; invoke(t41801, NM(185), SITE(26762), t41802, uint32_t(2)); }); });
}
}
Value xe_23164 = add(x02_23128, Value((num(e_23163) * num(SP_23129))));
(void)({ const Value t41803 = c2_23131; ({ const Value t41804[] = {add(xe_23164, Value((side7_23137 * 3.0))), ({ const Value t41805[] = {element(Y_23130, e_23163), foot8_23159, Value(0.55)}; call(G.mix3_256, undefined, t41805, uint32_t(3)); })}; invoke(t41803, NM(185), SITE(26763), t41804, uint32_t(2)); }); });
{ double q2_23165 = 1.0;
for (; (q2_23165 < 6.0); (q2_23165 = (q2_23165 + 1.0))) {
(void)({ const Value t41807 = c2_23131; ({ const Value t41808[] = {({ const Value t41809[] = {xe_23164, add(x_23158, Value(lean5_23162)), Value((q2_23165 / 6.0))}; call(G.mix3_256, undefined, t41809, uint32_t(3)); }), Value((num(foot8_23159) - (len2_23160 * (truthy(double(i32(q2_23165) & i32(1.0))) ? (0.02 + (0.1 * num(({ const Value t41810[] = {sd_23135, Value((1743.0 + q2_23165)), j_23161}; call(G.hash_259, undefined, t41810, uint32_t(3)); })))) : (0.2 + (0.16 * num(({ const Value t41811[] = {sd_23135, Value((1743.0 + q2_23165)), j_23161}; call(G.hash_259, undefined, t41811, uint32_t(3)); }))))))))}; invoke(t41807, NM(185), SITE(26764), t41808, uint32_t(2)); }); });
} }
{ double q2_23166 = 5.0;
for (; (q2_23166 > 0.0); (q2_23166 = (q2_23166 - 1.0))) {
{
double u_23167 = (q2_23166 / 5.0);
(void)({ const Value t41813 = c2_23131; ({ const Value t41814[] = {({ Value t41815 = add(x_23158, Value((lean5_23162 * u_23167))); add(t41815, Value(((side7_23137 * (truthy(double(i32(q2_23166) & i32(1.0))) ? 0.07 : (-0.05))) * len2_23160))); }), ({ Value t41817 = element(Y_23130, i_23157); add(t41817, Value(((len2_23160 * u_23167) * (0.86 + (0.1 * num(({ const Value t41816[] = {sd_23135, Value((1742.0 + q2_23166)), j_23161}; call(G.hash_259, undefined, t41816, uint32_t(3)); }))))))); })}; invoke(t41813, NM(185), SITE(26765), t41814, uint32_t(2)); }); });
}
} }
(void)({ const Value t41818 = c2_23131; invoke(t41818, NM(184), SITE(26766), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41820 = ({ const Value t41819[] = {dark5_23145, Value((0.56 * hard_23140))}; call(css12_23132, undefined, t41819, uint32_t(2)); }); set(c2_23131, NM(27), t41820, SITE(26767)); t41820; });
(void)({ const Value t41821 = c2_23131; invoke(t41821, NM(181), SITE(26768), nullptr, uint32_t(0)); });
(void)({ const Value t41822 = c2_23131; invoke(t41822, NM(179), SITE(26769), nullptr, uint32_t(0)); });
for (Walk t41823(G17_23147); t41823.next();) { Value i_23168 = t41823.now();
{
Value x_23169 = add(add(x02_23128, Value((num(i_23168) * num(SP_23129)))), Value(2.0)); Value foot8_23170 = f2554(i_23168, i0_23126, feet4_23142, Rw_23141, K_23123, n3_23124, z_23125); Value j_23171 = add(i0_23126, i_23168); double len2_23172 = ({ double t41825 = (num(foot8_23170) - num(element(Y_23130, i_23168))); (t41825 * (0.3 + (0.4 * num(({ const Value t41824[] = {sd_23135, add(Value(1751.0), n3_23124), j_23171}; call(G.hash_259, undefined, t41824, uint32_t(3)); }))))); }); double w_23173 = (1.4 + (len2_23172 * 0.1)); double d_23174 = (((num(({ const Value t41826[] = {sd_23135, add(Value(1752.0), n3_23124), j_23171}; call(G.hash_259, undefined, t41826, uint32_t(3)); })) - 0.5) * len2_23172) * 0.4); Value y_23175 = ({ Value t41827 = element(Y_23130, i_23168); add(t41827, Value(((num(foot8_23170) - num(element(Y_23130, i_23168))) * 0.1))); });
(void)({ const Value t41828 = c2_23131; ({ const Value t41829[] = {x_23169, y_23175}; invoke(t41828, NM(186), SITE(26770), t41829, uint32_t(2)); }); });
(void)({ const Value t41830 = c2_23131; ({ const Value t41831[] = {add(add(x_23169, Value((d_23174 * 0.5))), Value((w_23173 * side7_23137))), add(y_23175, Value((len2_23172 * 0.5)))}; invoke(t41830, NM(185), SITE(26771), t41831, uint32_t(2)); }); });
(void)({ const Value t41832 = c2_23131; ({ const Value t41833[] = {add(add(x_23169, Value(d_23174)), Value(((w_23173 * side7_23137) * 0.6))), add(y_23175, Value(len2_23172))}; invoke(t41832, NM(185), SITE(26772), t41833, uint32_t(2)); }); });
(void)({ const Value t41834 = c2_23131; ({ const Value t41835[] = {add(x_23169, Value((d_23174 * 0.5))), add(y_23175, Value((len2_23172 * 0.55)))}; invoke(t41834, NM(185), SITE(26773), t41835, uint32_t(2)); }); });
(void)({ const Value t41836 = c2_23131; invoke(t41836, NM(184), SITE(26774), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41838 = ({ const Value t41837[] = {dark5_23145, Value((0.38 * hard_23140))}; call(css12_23132, undefined, t41837, uint32_t(2)); }); set(c2_23131, NM(27), t41838, SITE(26775)); t41838; });
(void)({ const Value t41839 = c2_23131; invoke(t41839, NM(181), SITE(26776), nullptr, uint32_t(0)); });
(void)({ const Value t41840 = c2_23131; invoke(t41840, NM(179), SITE(26777), nullptr, uint32_t(0)); });
for (Walk t41841(G17_23147); t41841.next();) { Value i_23176 = t41841.now();
{
Value j_23177 = add(i0_23126, i_23176); Value h4_23178 = ({ const Value t41842[] = {sd_23135, add(Value(1753.0), n3_23124), j_23177}; call(G.hash_259, undefined, t41842, uint32_t(3)); }); Value foot8_23179 = f2554(i_23176, i0_23126, feet4_23142, Rw_23141, K_23123, n3_23124, z_23125);
if (less(h4_23178, Value(0.5), 1)) {
continue;
}
double x_23180 = (num(add(x02_23128, Value((num(i_23176) * num(SP_23129))))) - 3.0); Value y_23181 = ({ Value t41844 = element(Y_23130, i_23176); add(t41844, Value(({ double t41843 = (num(foot8_23179) - num(element(Y_23130, i_23176))); (t41843 * (0.24 + (0.4 * num(h4_23178)))); }))); }); double l_23182 = (5.0 + (12.0 * num(h4_23178)));
(void)({ const Value t41845 = c2_23131; ({ const Value t41846[] = {Value(x_23180), y_23181}; invoke(t41845, NM(186), SITE(26778), t41846, uint32_t(2)); }); });
(void)({ const Value t41847 = c2_23131; ({ const Value t41848[] = {Value((x_23180 + l_23182)), add(y_23181, Value((l_23182 * 0.3)))}; invoke(t41847, NM(185), SITE(26779), t41848, uint32_t(2)); }); });
(void)({ const Value t41849 = c2_23131; ({ const Value t41850[] = {Value((x_23180 + (l_23182 * 0.7))), add(y_23181, Value((l_23182 * 0.5)))}; invoke(t41849, NM(185), SITE(26780), t41850, uint32_t(2)); }); });
(void)({ const Value t41851 = c2_23131; invoke(t41851, NM(184), SITE(26781), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41856 = ({ const Value t41852[] = {({ const Value t41853[] = {get(L3_23134, NM(302), SITE(26782)), ({ const Value t41854 = L3_23134; ({ const Value t41855[] = {listed({Value(226.0), Value(186.0), Value(146.0)})}; invoke(t41854, NM(296), SITE(26783), t41855, uint32_t(1)); }); }), Value((0.6 * (1.0 - num(air_23139))))}; call(mixc17_23133, undefined, t41853, uint32_t(3)); }), Value((0.24 * hard_23140))}; call(css12_23132, undefined, t41852, uint32_t(2)); }); set(c2_23131, NM(27), t41856, SITE(26784)); t41856; });
(void)({ const Value t41857 = c2_23131; invoke(t41857, NM(181), SITE(26785), nullptr, uint32_t(0)); });
return undefined;
}
// r 67032
Value f2584(Value n3_23370, Value world_23346, Box* i_23364) { Globals& G = *now_; 
return ({ const Value t42201[] = {get(world_23346, NM(136), SITE(27019)), add(Value(1900.0), n3_23370), i_23364->v}; call(G.hash_259, undefined, t42201, uint32_t(3)); });
}
// free4 67862
bool f2647(double X_23833, Value w_23834, Value z_23835, Value great__23828, Value K_23822) { 
return (!truthy(({ const Value t43153 = great__23828; ({ const Value t43154[] = {Value(function(w2648, "", 1, {z_23835, Value(X_23833), w_23834}, 2))}; invoke(t43153, NM(56), SITE(27576), t43154, uint32_t(1)); }); })) && !truthy(({ const Value t43155 = get(K_23822, NM(217), SITE(27577)); ({ const Value t43156[] = {Value(function(w2649, "", 1, {z_23835, Value(X_23833), w_23834}, 2))}; invoke(t43155, NM(56), SITE(27578), t43156, uint32_t(1)); }); })));
}
// fronts5 67935
Value f2658(Value K_23894) { Globals& G = *now_; 
Value kinds4_23895 = ({ const Value t43265[] = {({ const Value t43268 = ({ const Value t43266 = get(K_23894, NM(217), SITE(27646)); ({ const Value t43267[] = {Value(function(w2659, "", 1, {}, 2))}; invoke(t43266, NM(53), SITE(27647), t43267, uint32_t(1)); }); }); ({ const Value t43269[] = {Value(function(w2660, "", 1, {K_23894}, 2))}; invoke(t43268, NM(16), SITE(27648), t43269, uint32_t(1)); }); })}; construct(global(NM(482), SITE(27649)), t43265, uint32_t(1)); });
if (truthy(({ const Value t43270 = kinds4_23895; ({ const Value t43271[] = {TX(39)}; invoke(t43270, NM(58), SITE(27650), t43271, uint32_t(1)); }); }))) {
(void)f2661(K_23894);
}
if (truthy(({ const Value t43272 = kinds4_23895; ({ const Value t43273[] = {TX(2010)}; invoke(t43272, NM(58), SITE(27651), t43273, uint32_t(1)); }); }))) {
(void)({ const Value t43274 = get(get(K_23894, NM(149), SITE(27652)), NM(79), SITE(27653)); ({ const Value t43275[] = {K_23894, G.cells2_2242}; invoke(t43274, NM(1568), SITE(27654), t43275, uint32_t(2)); }); });
}
if (truthy(({ const Value t43276 = kinds4_23895; ({ const Value t43277[] = {TX(1994)}; invoke(t43276, NM(58), SITE(27655), t43277, uint32_t(1)); }); }))) {
(void)f2676(K_23894);
}
if (truthy(({ const Value t43278 = kinds4_23895; ({ const Value t43279[] = {TX(61)}; invoke(t43278, NM(58), SITE(27656), t43279, uint32_t(1)); }); }))) {
(void)({ const Value t43280 = G.view3_2198; ({ const Value t43281[] = {K_23894}; invoke(t43280, NM(1401), SITE(27657), t43281, uint32_t(1)); }); });
}
return undefined;
}
Value w2658(const Call& c) { (void)c;  return Value(f2658(c[0])); }
// paintOn 68732
Value f2686(Value q2_24049, double al_24050, bool whole3_24040, Value css12_24018, Value c2_24017, Value x02_24012, double a3_24033, Value SP_24014, double b_24034, Value on13_24025, double X02_24036, double X12_24037) { Globals& G = *now_; if (missing(al_24050)) al_24050 = 1.0; 
if (whole3_24040) {
return ({ const Value t43757[] = {q2_24049, Value(al_24050)}; call(css12_24018, undefined, t43757, uint32_t(2)); });
}
Value g_24051 = ({ const Value t43758 = c2_24017; ({ const Value t43759[] = {add(x02_24012, Value((a3_24033 * num(SP_24014)))), Value(0.0), add(add(x02_24012, Value((b_24034 * num(SP_24014)))), Value(1.0)), Value(0.0)}; invoke(t43758, NM(294), SITE(27904), t43759, uint32_t(4)); }); });
{ double e_24052 = 0.0;
for (; (e_24052 <= 8.0); (e_24052 = (e_24052 + 1.0))) {
(void)({ const Value t43761 = g_24051; ({ const Value t43762[] = {Value((e_24052 / 8.0)), ({ const Value t43763[] = {q2_24049, Value((al_24050 * num(({ const Value t43764[] = {({ const Value t43765[] = {({ const Value t43766[] = {Value(X02_24036), Value(X12_24037), Value((e_24052 / 8.0))}; call(G.mix3_256, undefined, t43766, uint32_t(3)); })}; call(on13_24025, undefined, t43765, uint32_t(1)); })}; call(G.clamp4_255, undefined, t43764, uint32_t(1)); }))))}; call(css12_24018, undefined, t43763, uint32_t(2)); })}; invoke(t43761, NM(45), SITE(27905), t43762, uint32_t(2)); }); });
} }
return g_24051;
}
// function 70585
Value w2698(const Call& c) { (void)c;   const Value x_24158 = c.fn->held_()[0]; const double d_24160 = num(c.fn->held_()[1]); const double y_24159 = num(c.fn->held_()[2]);  const Value t43931 = listOf(c[0]); Value a2_24165 = element(t43931, 0.0); Value b_24166 = element(t43931, 1.0); 
return listed({add(x_24158, Value((num(a2_24165) * d_24160))), add(Value(y_24159), b_24166)});
}
// function 72699
Value w2719(const Call& c) { (void)c;   const double W9_24308 = num(c.fn->held_()[0]); const double H6_24310 = num(c.fn->held_()[1]); const Value r_24306 = c.fn->held_()[2]; Box* g_24305 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value zr_24283 = c.fn->held_()[4]; const Value sd_24286 = c.fn->held_()[5];  Value K2_24316 = c[0]; Value P15_24317 = c[1]; 
return ({ Value t44327 = ({ Value t44326 = listed({Value(0.0), Value(1.0), Value(2.0), Value(5.0), Value(6.0)}); element(t44326, double(i32((num(f2717(Value(4.0), sd_24286, zr_24283, g_24305)) * 5.0)) | i32(0.0))); }); f2635(K2_24316, P15_24317, Value(W9_24308), Value(H6_24310), t44327, double(i32(num(add(Value((num(g_24305->v) * 7.0)), zr_24283))) & i32(1023.0)), undefined); });
}
// graze 73653
Value f2751(Value K_24501, Value q2_24502, Value T5_24503, Value kind3_24504, Value n3_24505, double wide4_24506, Value o_24507) { Globals& G = *now_; if (missing(o_24507)) o_24507 = Value(object()); 
double dir_24508 = (less(({ const Value t44737 = T5_24503; ({ const Value t44738[] = {Value(31.0)}; invoke(t44737, NM(157), SITE(28524), t44738, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ Box* j_24509 = box(Value(0.0));
for (bool t44739 = false;; t44739 = true) { if (t44739) { j_24509 = box(j_24509->v); (j_24509->v = Value((num(j_24509->v) + 1.0)));
 } if (!less(j_24509->v, n3_24505, 0)) break;
{
Value r_24510 = Value(function(w2752, "r", 1, {q2_24502, Value(reinterpret_cast<uint64_t>(j_24509), 0)}, 2)); Value k_24511 = (truthy(({ const Value t44741 = global(NM(174), SITE(28526)); ({ const Value t44742[] = {kind3_24504}; invoke(t44741, NM(1501), SITE(28527), t44742, uint32_t(1)); }); })) ? element(kind3_24504, ({ Value t44740 = j_24509->v; Jmod(num(t44740), num(lengthOf(kind3_24504, SITE(28525)))); })) : kind3_24504); Value X02_24512 = ({ Value t44744 = ({ Value t44743 = get(q2_24502, NM(78), SITE(28528)); add(t44743, Value((((num(add(j_24509->v, Value(0.5))) / num(n3_24505)) - 0.5) * wide4_24506))); }); add(t44744, Value(((((num(f2752(Value(1.0), q2_24502, j_24509)) - 0.5) * wide4_24506) / num(n3_24505)) * 0.7))); }); Value z_24513 = ({ Value t44746 = get(q2_24502, NM(138), SITE(28529)); add(t44746, Value(({ double t44745 = (num(f2752(Value(2.0), q2_24502, j_24509)) - 0.5); (t44745 * (less(get(q2_24502, NM(138), SITE(28531)), Value(52.0), 1) ? Jmin(9.0, ((num(get(q2_24502, NM(138), SITE(28530))) - 52.0) * 1.2)) : 1.0)); }))); }); double P15_24514 = (13.0 + (12.0 * num(f2752(Value(3.0), q2_24502, j_24509)))); Value u_24515 = ({ double t44747 = (num(get(K_24501, NM(153), SITE(28532))) / P15_24514); add(Value(t44747), f2752(Value(4.0), q2_24502, j_24509)); }); double i_24516 = std::floor(num(u_24515)); double t_24517 = (num(u_24515) - i_24516); double W9_24518 = 0.34; Value st4_24519 = ({ const Value t44748 = get(o_24507, NM(423), SITE(28533)); !t44748.none() ? t44748 : Value(2.4); }); double dn_24520 = ((Jmod(i_24516, 8.0) < 4.0) ? 1.0 : (-1.0)); double base10_24521 = ({ double t44749 = (((Jmod(i_24516, 8.0) < 4.0) ? Jmod(i_24516, 8.0) : (8.0 - Jmod(i_24516, 8.0))) * num(st4_24519)); (t44749 - (2.0 * num(st4_24519))); }); Value go4_24522 = ({ const Value t44750[] = {Value(t_24517), Value(0.0), Value(W9_24518)}; call(G.ease_258, undefined, t44750, uint32_t(3)); }); Value X_24523 = add(X02_24512, Value((dir_24508 * (base10_24521 + ((dn_24520 * num(go4_24522)) * num(st4_24519)))))); bool on13_24524 = (t_24517 < W9_24518);
double d_24525 = ((dir_24508 * dn_24520) * ((less(f2752(Value(5.0), q2_24502, j_24509), Value(0.22), 0) && !truthy(get(o_24507, NM(1578), SITE(28534)))) ? (-1.0) : 1.0)); bool back5_24526 = !(d_24525 == (dir_24508 * dn_24520));
if (!truthy(({ const Value t44751[] = {K_24501, X_24523, z_24513}; call(G.sees_2418, undefined, t44751, uint32_t(3)); }))) {
continue;
}
(void)({ const Value t44752 = K_24501; ({ const Value t44753[] = {k_24511, X_24523, z_24513, ({ Obj* t44754 = object(6); t44754->put(NM(144), Value(d_24525)); t44754->put(NM(141), (on13_24524 ? Value(((num(go4_24522) * num(st4_24519)) * (back5_24526 ? (-1.0) : 1.0))) : ({ 0.0; undefined; }))); t44754->put(NM(804), Value((on13_24524 ? 0.12 : (truthy(get(o_24507, NM(679), SITE(28535))) ? 0.0 : (less(f2752(Value((6.0 + Jmod(i_24516, 5.0))), q2_24502, j_24509), Value(0.72), 0) ? ({ Value t44757 = ({ const Value t44755[] = {Value(t_24517), Value(W9_24518), Value((W9_24518 + 0.14))}; call(G.ease_258, undefined, t44755, uint32_t(3)); }); (num(t44757) * num(({ const Value t44756[] = {Value(t_24517), Value(1.0), Value(0.9)}; call(G.ease_258, undefined, t44756, uint32_t(3)); }))); }) : 0.06))))); t44754->put(NM(797), Value(({ double t44758 = (num(get(K_24501, NM(153), SITE(28536))) * 1.3); (t44758 + (num(j_24509->v) * 2.0)); }))); t44754->put(NM(163), Value(({ Value t44762 = ({ const Value t44759 = get(o_24507, NM(163), SITE(28537)); truthy(t44759) ? t44759 : Value(1.0); }); (num(t44762) * (({ Value t44761 = f2752(Value(9.0), q2_24502, j_24509); less(t44761, ({ const Value t44760 = get(o_24507, NM(874), SITE(28538)); !t44760.none() ? t44760 : Value(0.16); }), 0); }) ? 0.62 : (0.94 + (0.12 * num(f2752(Value(10.0), q2_24502, j_24509)))))); }))); copyInto(t44754, ({ const Value t44768 = ({ Value t44764; t44764 = ({ const Value t44765 = o_24507; const Value t44766 = get(t44765, NM(1004), SITE(28539)); if (t44766.none()) goto L44763; ({ const Value t44767[] = {j_24509->v, r_24510}; call(t44766, t44765, t44767, uint32_t(2)); }); }); L44763: t44764; }); truthy(t44768) ? t44768 : Value(object()); })); Value{t44754}; })}; invoke(t44752, NM(986), SITE(28540), t44753, uint32_t(4)); }); });
}
} }
return undefined;
}
// bazaar 76112
Value f2825(Value K_25076, Value P15_25077, Value r_25078, Value mat5_25079, Value i_25080, Value W9_25081, Value X_25082, Value kind3_25083) { Globals& G = *now_; if (missing(kind3_25083)) kind3_25083 = TX(2070); 
const Value t45866 = K_25076; needObject(t45866); Value L3_25084 = get(t45866, NM(191), SITE(29251)); Value w_25085 = add(W9_25081, Value(0.03)); Value u_25086 = ({ const Value t45867[] = {Value(1.0)}; call(r_25078, undefined, t45867, uint32_t(1)); }); Value q2_25087 = ({ Value t45869 = G.STRONG_2406; element(t45869, double(i32((num(({ const Value t45868[] = {Value(2.0)}; call(r_25078, undefined, t45868, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value q22_25088 = ({ Value t45873 = G.STRONG_2406; element(t45873, Jmod(({ double t45872 = (double(i32((num(({ const Value t45870[] = {Value(2.0)}; call(r_25078, undefined, t45870, uint32_t(1)); })) * 9.0)) | i32(0.0)) + 3.0); (t45872 + double(i32((num(({ const Value t45871[] = {Value(3.0)}; call(r_25078, undefined, t45871, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), 9.0)); }); Value pale2_25089 = listed({Value(230.0), Value(222.0), Value(202.0)}); bool big3_25090 = less(get(P15_25077, NM(264), SITE(29252)), Value(4.0), 1); Value name_25092 = ({ const Value t45874[] = {({ const Value t45876 = ({ const Value t45875[] = {get(K_25076, NM(149), SITE(29253)), X_25082, TX(2066)}; call(G.wordAt_342, undefined, t45875, uint32_t(3)); }); truthy(t45876) ? t45876 : listed({TX(2067)}); }), i_25080}; call(G.pickOf_344, undefined, t45874, uint32_t(2)); });
(void)({ const Value t45877 = P15_25077; ({ const Value t45878[] = {Value(0.0), Value(0.0), w_25085, Value(0.16), ({ const Value t45879[] = {listed({Value(176.0), Value(160.0), Value(140.0)})}; call(mat5_25079, undefined, t45879, uint32_t(1)); })}; invoke(t45877, NM(112), SITE(29254), t45878, uint32_t(5)); }); });
if (less(u_25086, Value(0.4), 0)) {
{
double H6_25109 = (6.8 + (0.5 * num(({ const Value t45880[] = {Value(4.0)}; call(r_25078, undefined, t45880, uint32_t(1)); })))); double n3_25110 = 2.0;
(void)({ const Value t45881 = P15_25077; ({ const Value t45882[] = {Value(0.0), Value(0.1), w_25085, Value(H6_25109), ({ const Value t45883[] = {q2_25087}; call(mat5_25079, undefined, t45883, uint32_t(1)); })}; invoke(t45881, NM(112), SITE(29255), t45882, uint32_t(5)); }); });
(void)({ const Value t45884 = P15_25077; ({ const Value t45885[] = {Value(0.0), Value(0.1), w_25085, Value(0.9), ({ const Value t45886[] = {q22_25088}; call(mat5_25079, undefined, t45886, uint32_t(1)); }), Value(false)}; invoke(t45884, NM(112), SITE(29256), t45885, uint32_t(6)); }); });
{ double e_25111 = 0.0;
for (; (e_25111 < n3_25110); (e_25111 = (e_25111 + 1.0))) {
(void)({ double t45888 = ((num(w_25085) * (e_25111 + 0.16)) / n3_25110); double t45889 = ((num(w_25085) / n3_25110) * 0.7); f2828(t45888, t45889, 2.4, e_25111, P15_25077, K_25076, L3_25084, r_25078, big3_25090, mat5_25079, q22_25088, i_25080); });
} }
(void)({ const Value t45890 = P15_25077; ({ const Value t45891[] = {Value((-0.4)), Value(3.05), add(w_25085, Value(0.8)), Value(0.28), ({ const Value t45892[] = {listed({Value(202.0), Value(194.0), Value(178.0)})}; call(mat5_25079, undefined, t45892, uint32_t(1)); })}; invoke(t45890, NM(112), SITE(29257), t45891, uint32_t(5)); }); });
(void)({ const Value t45893 = P15_25077; ({ const Value t45894[] = {({ const Value t45895 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t45896[] = {Value(function(w2831, "", 1, {w_25085}, 2))}; invoke(t45895, NM(16), SITE(29258), t45896, uint32_t(1)); }); }), ({ const Value t45897[] = {pale2_25089}; call(mat5_25079, undefined, t45897, uint32_t(1)); }), Value(Jmax(1.6, (0.18 * num(get(P15_25077, NM(264), SITE(29259))))))}; invoke(t45893, NM(275), SITE(29260), t45894, uint32_t(3)); }); });
(void)({ const Value t45898 = P15_25077; ({ const Value t45899[] = {Value(0.2), Value(3.42), Value((num(w_25085) - 0.4)), Value(0.92), ({ const Value t45900[] = {pale2_25089}; call(mat5_25079, undefined, t45900, uint32_t(1)); })}; invoke(t45898, NM(112), SITE(29261), t45899, uint32_t(5)); }); });
(void)({ double t45901 = (num(w_25085) / 2.0); f2827(name_25092, t45901, 3.62, 0.62, pale2_25089, (num(w_25085) * 0.9), P15_25077, K_25076, L3_25084); });
if (big3_25090) {
(void)({ const Value t45902 = P15_25077; ({ const Value t45903[] = {({ Arr* t45904 = array(2); t45904->push(listed({listed({Value((-0.3)), Value(4.5)}), listed({add(w_25085, Value(0.3)), Value(4.5)})})); spread(t45904, ({ const Value t45905 = global(NM(174), SITE(29262)); ({ const Value t45906[] = {made(SHAPE(12), {Value(16.0)}), Value(function(w2832, "", 2, {w_25085}, 2))}; invoke(t45905, NM(130), SITE(29263), t45906, uint32_t(2)); }); })); Value{t45904}; }), ({ const Value t45907 = K_25076; ({ const Value t45908[] = {({ const Value t45909 = L3_25084; ({ const Value t45910[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t45909, NM(296), SITE(29264), t45910, uint32_t(1)); }); }), Value(0.55)}; invoke(t45907, NM(262), SITE(29265), t45908, uint32_t(2)); }); }), Value(0.9)}; invoke(t45902, NM(275), SITE(29266), t45903, uint32_t(3)); }); });
}
{ double e_25115 = 0.0;
for (; (e_25115 < 3.0); (e_25115 = (e_25115 + 1.0))) {
{
double a2_25116 = (num(w_25085) * (0.1 + (0.3 * e_25115)));
(void)({ const Value t45912 = P15_25077; ({ const Value t45913[] = {Value(a2_25116), Value(4.75), Value(1.1), Value(1.25), ({ const Value t45914[] = {K_25076, ({ const Value t45915[] = {Value((12.0 + e_25115))}; call(r_25078, undefined, t45915, uint32_t(1)); })}; call(G.pane2_2143, undefined, t45914, uint32_t(2)); })}; invoke(t45912, NM(112), SITE(29267), t45913, uint32_t(5)); }); });
if (big3_25090) {
(void)({ const Value t45916 = P15_25077; ({ const Value t45917[] = {listed({listed({listed({Value((a2_25116 + 0.55)), Value(4.75)}), listed({Value((a2_25116 + 0.55)), Value(6.0)})})}), ({ const Value t45918[] = {pale2_25089}; call(mat5_25079, undefined, t45918, uint32_t(1)); }), Value(0.9)}; invoke(t45916, NM(275), SITE(29268), t45917, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t45919 = P15_25077; ({ const Value t45920[] = {listed({listed({Value((-0.2)), Value(H6_25109)}), listed({Value((-0.2)), Value((H6_25109 + 0.5))}), listed({Value((num(w_25085) * 0.3)), Value((H6_25109 + 0.5))}), listed({Value((num(w_25085) * 0.35)), Value((H6_25109 + 1.1))}), listed({Value((num(w_25085) * 0.65)), Value((H6_25109 + 1.1))}), listed({Value((num(w_25085) * 0.7)), Value((H6_25109 + 0.5))}), listed({add(w_25085, Value(0.2)), Value((H6_25109 + 0.5))}), listed({add(w_25085, Value(0.2)), Value(H6_25109)})}), ({ const Value t45921[] = {q22_25088}; call(mat5_25079, undefined, t45921, uint32_t(1)); })}; invoke(t45919, NM(274), SITE(29269), t45920, uint32_t(2)); }); });
if (big3_25090) {
(void)({ const Value t45922 = P15_25077; ({ const Value t45923[] = {glue({Value((1950.0 + double(i32((num(({ const Value t45924[] = {Value(6.0)}; call(r_25078, undefined, t45924, uint32_t(1)); })) * 60.0)) | i32(0.0))))}), Value((num(w_25085) / 2.0)), Value((H6_25109 + 0.4)), Value(0.5), ({ const Value t45925 = K_25076; ({ const Value t45926[] = {(f2826(q22_25088) ? G.WHITE12_2453 : listed({Value(60.0), Value(44.0), Value(44.0)})), Value(0.8)}; invoke(t45925, NM(262), SITE(29270), t45926, uint32_t(2)); }); })}; invoke(t45922, NM(39), SITE(29271), t45923, uint32_t(5)); }); });
}
}
} else {
if (less(u_25086, Value(0.72), 0)) {
{
double H6_25117 = 4.3;
(void)({ const Value t45927 = P15_25077; ({ const Value t45928[] = {Value(0.0), Value(0.1), w_25085, Value(H6_25117), ({ const Value t45929[] = {q2_25087}; call(mat5_25079, undefined, t45929, uint32_t(1)); })}; invoke(t45927, NM(112), SITE(29272), t45928, uint32_t(5)); }); });
{ double e_25118 = 0.0;
for (; (e_25118 < 2.0); (e_25118 = (e_25118 + 1.0))) {
{
(void)({ double t45931 = ((num(w_25085) * (e_25118 + 0.16)) / 2.0); double t45932 = ((num(w_25085) / 2.0) * 0.68); f2828(t45931, t45932, 2.2, e_25118, P15_25077, K_25076, L3_25084, r_25078, big3_25090, mat5_25079, q22_25088, i_25080); });
}
} }
(void)({ const Value t45933 = P15_25077; ({ const Value t45934[] = {listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(0.0), Value(3.3)}), listed({w_25085, Value(3.3)}), listed({add(w_25085, Value(0.5)), Value(2.7)})}), ({ const Value t45935[] = {({ Value t45937 = listed({listed({Value(158.0), Value(156.0), Value(150.0)}), listed({Value(160.0), Value(92.0), Value(68.0)}), listed({Value(110.0), Value(126.0), Value(118.0)})}); element(t45937, double(i32((num(({ const Value t45936[] = {Value(5.0)}; call(r_25078, undefined, t45936, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25079, undefined, t45935, uint32_t(1)); })}; invoke(t45933, NM(274), SITE(29273), t45934, uint32_t(2)); }); });
if (big3_25090) {
(void)({ const Value t45938 = P15_25077; ({ const Value t45939[] = {({ const Value t45940 = global(NM(174), SITE(29274)); ({ const Value t45941[] = {made(SHAPE(12), {Value(18.0)}), Value(function(w2833, "", 2, {w_25085}, 2))}; invoke(t45940, NM(130), SITE(29275), t45941, uint32_t(2)); }); }), ({ const Value t45942 = K_25076; ({ const Value t45943[] = {G.BLACK10_2454, Value(0.14)}; invoke(t45942, NM(262), SITE(29276), t45943, uint32_t(2)); }); }), Value(0.7)}; invoke(t45938, NM(275), SITE(29277), t45939, uint32_t(3)); }); });
}
(void)({ const Value t45944 = P15_25077; ({ const Value t45945[] = {({ const Value t45946 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t45947[] = {Value(function(w2834, "", 1, {w_25085}, 2))}; invoke(t45946, NM(16), SITE(29278), t45947, uint32_t(1)); }); }), ({ const Value t45948[] = {mat5_25079}; call(G.S_wood_2478, undefined, t45948, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(P15_25077, NM(264), SITE(29279))))))}; invoke(t45944, NM(275), SITE(29280), t45945, uint32_t(3)); }); });
(void)({ const Value t45949 = P15_25077; ({ const Value t45950[] = {Value((-0.1)), Value(3.3), add(w_25085, Value(0.2)), Value(1.4), ({ const Value t45951[] = {q22_25088}; call(mat5_25079, undefined, t45951, uint32_t(1)); })}; invoke(t45949, NM(112), SITE(29281), t45950, uint32_t(5)); }); });
(void)({ double t45952 = (num(w_25085) / 2.0); f2827(name_25092, t45952, 3.62, 0.8, q22_25088, (num(w_25085) * 0.92), P15_25077, K_25076, L3_25084); });
}
} else {
if (less(u_25086, Value(0.86), 0)) {
{
double H6_25122 = 3.4;
(void)({ const Value t45953 = P15_25077; ({ const Value t45954[] = {Value(0.0), Value(0.1), w_25085, Value(H6_25122), ({ const Value t45955[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; call(mat5_25079, undefined, t45955, uint32_t(1)); })}; invoke(t45953, NM(112), SITE(29282), t45954, uint32_t(5)); }); });
(void)({ double t45956 = (num(w_25085) * 0.1); f2828(t45956, (num(w_25085) * 0.34), 2.3, 0.0, P15_25077, K_25076, L3_25084, r_25078, big3_25090, mat5_25079, q22_25088, i_25080); });
(void)({ double t45957 = (num(w_25085) * 0.56); f2828(t45957, (num(w_25085) * 0.34), 2.3, 1.0, P15_25077, K_25076, L3_25084, r_25078, big3_25090, mat5_25079, q22_25088, i_25080); });
(void)({ const Value t45958 = P15_25077; ({ const Value t45959[] = {Value((-0.2)), Value(H6_25122), add(w_25085, Value(0.4)), Value(0.3), ({ const Value t45960[] = {listed({Value(184.0), Value(178.0), Value(166.0)})}; call(mat5_25079, undefined, t45960, uint32_t(1)); })}; invoke(t45958, NM(112), SITE(29283), t45959, uint32_t(5)); }); });
(void)({ const Value t45961 = P15_25077; ({ const Value t45962[] = {({ const Value t45963 = global(NM(174), SITE(29284)); ({ const Value t45964[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w2835, "", 2, {w_25085, Value(H6_25122)}, 2))}; invoke(t45963, NM(130), SITE(29285), t45964, uint32_t(2)); }); }), ({ const Value t45965[] = {listed({Value(150.0), Value(132.0), Value(118.0)})}; call(mat5_25079, undefined, t45965, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P15_25077, NM(264), SITE(29286))))))}; invoke(t45961, NM(275), SITE(29287), t45962, uint32_t(3)); }); });
if (big3_25090) {
(void)({ const Value t45966 = P15_25077; ({ const Value t45967[] = {({ const Value t45968 = global(NM(174), SITE(29288)); ({ const Value t45969[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w2836, "", 2, {w_25085, Value(H6_25122)}, 2))}; invoke(t45968, NM(130), SITE(29289), t45969, uint32_t(2)); }); }), ({ const Value t45970 = K_25076; ({ const Value t45971[] = {({ const Value t45972 = L3_25084; ({ const Value t45973[] = {listed({Value(132.0), Value(84.0), Value(66.0)})}; invoke(t45972, NM(296), SITE(29290), t45973, uint32_t(1)); }); }), Value(0.7)}; invoke(t45970, NM(262), SITE(29291), t45971, uint32_t(2)); }); }), Value(0.8)}; invoke(t45966, NM(275), SITE(29292), t45967, uint32_t(3)); }); });
}
{ double e_25127 = 0.0;
for (; (e_25127 < 3.0); (e_25127 = (e_25127 + 1.0))) {
(void)({ const Value t45975 = P15_25077; ({ const Value t45976[] = {Value(({ double t45977 = (num(w_25085) * 0.08); (t45977 + (e_25127 * 1.3)); })), Value((H6_25122 + 0.3)), Value(1.2), Value((0.3 + (0.3 * e_25127))), ({ const Value t45978[] = {listed({Value(186.0), Value(128.0), Value(98.0)})}; call(mat5_25079, undefined, t45978, uint32_t(1)); })}; invoke(t45975, NM(112), SITE(29293), t45976, uint32_t(5)); }); });
} }
(void)({ const Value t45979 = P15_25077; ({ const Value t45980[] = {Value((num(w_25085) * 0.2)), Value(2.7), Value((num(w_25085) * 0.6)), Value(0.6), ({ const Value t45981[] = {pale2_25089}; call(mat5_25079, undefined, t45981, uint32_t(1)); })}; invoke(t45979, NM(112), SITE(29294), t45980, uint32_t(5)); }); });
(void)({ double t45982 = (num(w_25085) / 2.0); f2827(name_25092, t45982, 2.84, 0.42, pale2_25089, (num(w_25085) * 0.56), P15_25077, K_25076, L3_25084); });
}
} else {
{
(void)({ Value t45987 = (less(({ const Value t45983[] = {Value(7.0)}; call(r_25078, undefined, t45983, uint32_t(1)); }), Value(0.5), 0) ? TX(2069) : TX(2068)); Value t45988 = add(X_25082, Value((num(w_25085) / 2.0))); double t45989 = (7.0 + (2.4 * num(({ const Value t45984[] = {Value(8.0)}; call(r_25078, undefined, t45984, uint32_t(1)); })))); Value t45990 = ({ 0.0; undefined; }); f2750(K_25076, t45987, t45988, Value(60.4), Value(t45989), i_25080, mat5_25079, t45990, ({ const Value t45985 = P15_25077; ({ const Value t45986[] = {Value(0.0)}; invoke(t45985, NM(270), SITE(29295), t45986, uint32_t(1)); }); })); });
(void)({ const Value t45991[] = {K_25076, ({ const Value t45992[] = {K_25076, i_25080, Value((-2.0))}; call(G.day10_2398, undefined, t45992, uint32_t(3)); }), Value(function(w2837, "", 0, {K_25076, X_25082, i_25080}, 2))}; call(G.show_2400, undefined, t45991, uint32_t(3)); });
}
}
}
}
return undefined;
}
Value w2825(const Call& c) { (void)c;  return Value(f2825(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// backs 76215
Value f2838(Value K_25129, Value zr_25130, Value i0_25131, Value N8_25132, Value dx_25133, Value houses2_25134) { Globals& G = *now_; 
Value at15_25135 = element(made(SHAPE(468), {listed({Value(128.0), Value(15.0), Value(1.0)}), listed({Value(84.0), Value(13.0), Value(2.0)})}), zr_25130);
if (!truthy(at15_25135)) {
return undefined;
}
const Value t46038 = listOf(at15_25135); Value z_25136 = element(t46038, 0.0); Value G17_25137 = element(t46038, 1.0); Value n3_25138 = element(t46038, 2.0); const Value t46039 = K_25129; needObject(t46039); Value world_25139 = get(t46039, NM(149), SITE(29313)); double m3_25140 = ({ Value t46040 = get(K_25129, NM(201), SITE(29314)); (num(t46040) / num(add(z_25136, get(K_25129, NM(313), SITE(29315))))); }); Value xl_25141 = ({ const Value t46041 = K_25129; ({ const Value t46042[] = {get(K_25129, NM(78), SITE(29316)), z_25136}; invoke(t46041, NM(322), SITE(29317), t46042, uint32_t(2)); }); }); double a2_25142 = (std::floor((({ Value t46043 = get(K_25129, NM(78), SITE(29318)); (num(t46043) - ((num(xl_25141) - num(get(get(K_25129, NM(112), SITE(29319)), NM(7), SITE(29320)))) / m3_25140)); }) / num(G17_25137))) - 1.0); double b_25143 = (std::ceil((num(({ Value t46044 = get(K_25129, NM(78), SITE(29321)); add(t46044, Value(((num(get(K_25129, NM(326), SITE(29322))) - num(xl_25141)) / m3_25140))); })) / num(G17_25137))) + 1.0); Value mat5_25144 = Value(function(w2839, "mat5", 1, {K_25129, z_25136}, 2)); Value ink2_25145 = ({ const Value t46045 = K_25129; ({ const Value t46046[] = {get(K_25129, NM(49), SITE(29323)), Value(0.55)}; invoke(t46045, NM(262), SITE(29324), t46046, uint32_t(2)); }); });
(void)({ const double t46047 = 0.8; set(get(K_25129, NM(159), SITE(29325)), NM(182), Value(t46047), SITE(29326)); t46047; });
(void)({ const Value t46048 = ink2_25145; set(get(K_25129, NM(159), SITE(29327)), NM(178), t46048, SITE(29328)); t46048; });
{ Box* i_25147 = box(Value(a2_25142));
for (bool t46049 = false;; t46049 = true) { if (t46049) { i_25147 = box(i_25147->v); (i_25147->v = Value((num(i_25147->v) + 1.0)));
 } if (!less(i_25147->v, Value(b_25143), 2)) break;
{
Value r_25148 = Value(function(w2840, "r", 1, {world_25139, n3_25138, Value(reinterpret_cast<uint64_t>(i_25147), 0)}, 2)); double X_25149 = (num(({ Value t46050 = i_25147->v; add(t46050, Value((0.6 * num(f2840(Value(0.0), world_25139, n3_25138, i_25147))))); })) * num(G17_25137)); Value look7_25150 = ({ Value t46053 = get(K_25129, NM(399), SITE(29329)); element(t46053, get(({ const Value t46051 = world_25139; ({ const Value t46052[] = {Value(X_25149)}; invoke(t46051, NM(117), SITE(29330), t46052, uint32_t(1)); }); }), NM(119), SITE(29331))); });
if (((!truthy(get(look7_25150, NM(1584), SITE(29332))) || !truthy(({ const Value t46054 = listed({TX(2071), TX(2072), ({ 0.0; undefined; })}); ({ const Value t46055[] = {get(look7_25150, NM(121), SITE(29333))}; invoke(t46054, NM(305), SITE(29334), t46055, uint32_t(1)); }); }))) || ({ Value t46056 = f2840(Value(1.0), world_25139, n3_25138, i_25147); less(t46056, Value((truthy(get(look7_25150, NM(121), SITE(29335))) ? 0.8 : 0.55)), 1); }))) {
continue;
}
if (truthy(({ const bool t46063 = (!truthy(({ const Value t46057 = get(K_25129, NM(217), SITE(29336)); ({ const Value t46058[] = {Value(function(w2841, "", 1, {Value(X_25149)}, 2))}; invoke(t46057, NM(56), SITE(29337), t46058, uint32_t(1)); }); })) || !truthy(({ const Value t46059 = K_25129; ({ const Value t46060[] = {Value(X_25149), Value(20.0)}; invoke(t46059, NM(331), SITE(29338), t46060, uint32_t(2)); }); }))); t46063 ? Value(t46063) : ({ const Value t46061 = get(K_25129, NM(217), SITE(29339)); ({ const Value t46062[] = {Value(function(w2842, "", 1, {z_25136, Value(X_25149)}, 2))}; invoke(t46061, NM(56), SITE(29340), t46062, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_25151 = ({ const Value t46064[] = {K_25129, ({ const Value t46065 = K_25129; ({ const Value t46066[] = {Value(X_25149), z_25136}; invoke(t46065, NM(322), SITE(29341), t46066, uint32_t(2)); }); }), add(({ const Value t46067 = K_25129; ({ const Value t46068[] = {({ const Value t46069 = get(K_25129, NM(79), SITE(29342)); ({ const Value t46070[] = {Value((X_25149 + 4.0)), z_25136}; invoke(t46069, NM(54), SITE(29343), t46070, uint32_t(2)); }); }), z_25136}; invoke(t46067, NM(323), SITE(29344), t46068, uint32_t(2)); }); }), Value(2.0)), Value(m3_25140), ink2_25145}; call(G.pen4_2144, undefined, t46064, uint32_t(5)); });
(void)({ const Value t46071[] = {K_25129, P15_25151, mat5_25144, get(look7_25150, NM(121), SITE(29345)), add(Value((double(i32(num(i_25147->v)) & i32(1023.0)) * 3.0)), n3_25138), r_25148}; call(houses2_25134, undefined, t46071, uint32_t(6)); });
}
} }
return undefined;
}
// over10 77098
Value f2898(Value K_25585, Value n3_25586, Value z_25587, Value i0_25588, Value N8_25589, Value x02_25590, Value dx_25591, Value SP_25592, Value Y_25593) { Globals& G = *now_; 
Value A3_25594 = ({ Value t46948 = get(K_25585, NM(399), SITE(29885)); element(t46948, get(K_25585, NM(400), SITE(29886))); }); Value B13_25595 = ({ Value t46949 = get(K_25585, NM(399), SITE(29887)); element(t46949, get(K_25585, NM(402), SITE(29888))); });
if (truthy(({ const Value t46951 = ({ const Value t46950 = f2899(TX(2075), A3_25594, B13_25595); !truthy(t46950) ? t46950 : element(G.PLOT_2526, z_25587); }); !truthy(t46951) ? t46951 : Value(less(z_25587, Value(900.0), 2)); }))) {
(void)f2844(K_25585, n3_25586, z_25587, i0_25588, N8_25589, x02_25590, dx_25591, SP_25592, Y_25593);
}
if (truthy(({ const Value t46952 = f2899(TX(2076), A3_25594, B13_25595); !truthy(t46952) ? t46952 : element(G.RISE_2530, z_25587); }))) {
(void)f2864(K_25585, n3_25586, z_25587, i0_25588, N8_25589, x02_25590, dx_25591, SP_25592, Y_25593);
}
if (truthy(element(G.KARST_2527, z_25587))) {
{
if (truthy(f2899(TX(2077), A3_25594, B13_25595))) {
(void)f2860(K_25585, n3_25586, z_25587, i0_25588, N8_25589, x02_25590, dx_25591, SP_25592, Y_25593, false, undefined);
}
if (truthy(({ const Value t46953 = f2899(TX(2078), A3_25594, B13_25595); !truthy(t46953) ? t46953 : Value(less(z_25587, Value(1000.0), 1)); }))) {
(void)f2860(K_25585, n3_25586, z_25587, i0_25588, N8_25589, x02_25590, dx_25591, SP_25592, Y_25593, true, undefined);
}
}
}
if (truthy(({ const Value t46954 = element(G.STACKS_2529, z_25587); !truthy(t46954) ? t46954 : f2899(TX(2079), A3_25594, B13_25595); }))) {
(void)f2860(K_25585, n3_25586, z_25587, i0_25588, N8_25589, x02_25590, dx_25591, SP_25592, Y_25593, true, Value(true));
}
if ((equal(z_25587, Value(260.0)) && (less(({ Value t46956; t46956 = ({ const Value t46957 = get(A3_25594, NM(447), SITE(29889)); if (t46957.none()) goto L46955; get(t46957, NM(448), SITE(29890)); }); L46955: t46956; }), Value(1.0), 1) || less(({ Value t46959; t46959 = ({ const Value t46960 = get(B13_25595, NM(447), SITE(29891)); if (t46960.none()) goto L46958; get(t46960, NM(448), SITE(29892)); }); L46958: t46959; }), Value(1.0), 1)))) {
(void)f2873(K_25585);
}
if (truthy(({ const bool t46961 = (equal(z_25587, Value(95.0)) || equal(z_25587, Value(68.0))); !t46961 ? Value(t46961) : f2899(TX(2078), A3_25594, B13_25595); }))) {
(void)f2891(K_25585, z_25587, i0_25588, N8_25589, x02_25590, dx_25591, SP_25592, Y_25593, undefined);
}
if (truthy(({ const bool t46962 = ((equal(z_25587, Value(150.0)) || equal(z_25587, Value(95.0))) || equal(z_25587, Value(68.0))); !t46962 ? Value(t46962) : f2899(TX(2080), A3_25594, B13_25595); }))) {
(void)f2877(K_25585, z_25587, i0_25588, N8_25589, x02_25590, dx_25591, SP_25592, Y_25593);
}
if (truthy(({ const Value t46963 = f2899(TX(2081), A3_25594, B13_25595); !truthy(t46963) ? t46963 : Value(((equal(z_25587, Value(3600.0)) || equal(z_25587, Value(1800.0))) || equal(z_25587, Value(480.0)))); }))) {
(void)f2888(K_25585, n3_25586, z_25587, i0_25588, N8_25589, x02_25590, dx_25591, SP_25592, Y_25593, less(z_25587, Value(1000.0), 1));
}
if (truthy(({ const bool t46964 = equal(z_25587, Value(260.0)); !t46964 ? Value(t46964) : f2899(TX(2082), A3_25594, B13_25595); }))) {
{
const Value t46965 = K_25585; needObject(t46965); Value c2_25598 = get(t46965, NM(159), SITE(29893)); Value css12_25599 = get(t46965, NM(262), SITE(29894)); Value L3_25600 = get(t46965, NM(191), SITE(29895)); double m3_25601 = ({ Value t46966 = get(K_25585, NM(201), SITE(29896)); (num(t46966) / num(add(z_25587, get(K_25585, NM(313), SITE(29897))))); });
(void)f2902(0.3, c2_25598, N8_25589, i0_25588, dx_25591, x02_25590, SP_25592, Y_25593, m3_25601, K_25585);
(void)({ const Value t46972 = ({ const Value t46967[] = {({ const Value t46968 = K_25585; ({ const Value t46969[] = {z_25587, ({ const Value t46970 = L3_25600; ({ const Value t46971[] = {listed({Value(150.0), Value(142.0), Value(116.0)})}; invoke(t46970, NM(296), SITE(29898), t46971, uint32_t(1)); }); })}; invoke(t46968, NM(312), SITE(29899), t46969, uint32_t(2)); }); }), Value(0.95)}; call(css12_25599, undefined, t46967, uint32_t(2)); }); set(c2_25598, NM(178), t46972, SITE(29900)); t46972; });
(void)({ const double t46973 = (1.8 * m3_25601); set(c2_25598, NM(182), Value(t46973), SITE(29901)); t46973; });
(void)({ const Value t46974 = c2_25598; invoke(t46974, NM(183), SITE(29902), nullptr, uint32_t(0)); });
(void)f2902(1.25, c2_25598, N8_25589, i0_25588, dx_25591, x02_25590, SP_25592, Y_25593, m3_25601, K_25585);
(void)({ const Value t46978 = ({ const Value t46975[] = {({ const Value t46976 = K_25585; ({ const Value t46977[] = {get(K_25585, NM(49), SITE(29903)), get(L3_25600, NM(302), SITE(29904)), Value(0.3)}; invoke(t46976, NM(263), SITE(29905), t46977, uint32_t(3)); }); }), Value(0.7)}; call(css12_25599, undefined, t46975, uint32_t(2)); }); set(c2_25598, NM(178), t46978, SITE(29906)); t46978; });
(void)({ const double t46979 = 0.8; set(c2_25598, NM(182), Value(t46979), SITE(29907)); t46979; });
(void)({ const Value t46980 = c2_25598; invoke(t46980, NM(183), SITE(29908), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2898(const Call& c) { (void)c;  return Value(f2898(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 79587
Value w2976(const Call& c) { (void)c;   const double X_26369 = num(c.fn->held_()[0]); const Value wide4_26366 = c.fn->held_()[1];  Value q2_26375 = c[0]; 
return Value(((equal(get(q2_26375, NM(57), SITE(30834)), TX(204)) && less(get(q2_26375, NM(138), SITE(30835)), Value(90.0), 0)) && ({ double t48723 = std::fabs(((X_26369 + 11.0) - num(get(q2_26375, NM(78), SITE(30836))))); less(Value(t48723), add(({ const Value t48722 = element(wide4_26366, get(q2_26375, NM(115), SITE(30837))); truthy(t48722) ? t48722 : Value(9.0); }), Value(11.0)), 0); })));
}
// r 89583
Value f3136(double n3_27892, Value K_27881, Value i_27882) { Globals& G = *now_; 
return ({ const Value t52062[] = {get(get(K_27881, NM(149), SITE(32622)), NM(136), SITE(32623)), Value((2760.0 + n3_27892)), i_27882}; call(G.hash_259, undefined, t52062, uint32_t(3)); });
}
// function 90807
Value w3151(const Call& c) { (void)c;   const Value me_27950 = c.fn->held_()[0];  Value o2_28015 = c[0]; 
return Value(((less(get(o2_28015, NM(144), SITE(32975)), Value(0.0), 1) && ({ Value t52514 = get(o2_28015, NM(78), SITE(32976)); less(t52514, get(me_27950, NM(78), SITE(32977)), 0); })) && less(get(o2_28015, NM(187), SITE(32978)), Value(1.5), 0)));
}
// cyclists 93066
Value f3260(Value K_28683, Value Q5_28684, double z_28685, Value v_28686, Value G17_28687, double share8_28688, Value key7_28689) { Globals& G = *now_; 
if (truthy(get(K_28683, NM(1629), SITE(33862)))) {
return undefined;
}
double off3_28690 = (num(v_28686) * num(get(K_28683, NM(153), SITE(33863)))); const Value t53844 = listOf(({ const Value t53843[] = {K_28683, Value(z_28685), Value(4.0)}; call(G.span3_2998, undefined, t53843, uint32_t(3)); })); Value x02_28691 = element(t53844, 0.0); Value x12_28692 = element(t53844, 1.0);
{ Box* i_28693 = box(Value((std::floor(((num(x02_28691) - off3_28690) / num(G17_28687))) - 1.0)));
for (bool t53845 = false;; t53845 = true) { if (t53845) { i_28693 = box(i_28693->v); (i_28693->v = Value((num(i_28693->v) + 1.0)));
 } if (!({ Value t53846 = i_28693->v; less(t53846, Value(std::ceil(((num(x12_28692) - off3_28690) / num(G17_28687)))), 2); })) break;
{

if (less(f3261(0.0, Q5_28684, key7_28689, i_28693), Value(share8_28688), 1)) {
continue;
}
double X_28695 = ((num(({ Value t53847 = i_28693->v; add(t53847, Value((0.7 * num(f3261(1.0, Q5_28684, key7_28689, i_28693))))); })) * num(G17_28687)) + off3_28690);
if ((less(Value(X_28695), add(({ const Value t53848 = Q5_28684; ({ const Value t53849[] = {Value(z_28685)}; invoke(t53848, NM(125), SITE(33864), t53849, uint32_t(1)); }); }), Value(12.0)), 0) || (X_28695 > (num(({ const Value t53850 = Q5_28684; ({ const Value t53851[] = {Value(z_28685)}; invoke(t53850, NM(126), SITE(33865), t53851, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
(void)({ const Value t53852 = K_28683; ({ const Value t53853[] = {made(SHAPE(503), {TX(2057), Value(Jmod(std::fabs(num(i_28693->v)), 7.0)), Value(X_28695), Value(Jsign(num(v_28686))), Value(std::fabs(num(v_28686))), Value(1.8), ({ Value t53854 = listed({TX(2215), TX(2216), TX(2217), TX(2218)}); element(t53854, Jmod(std::fabs(num(i_28693->v)), 4.0)); }), Value(std::fabs(X_28695)), Value(0.0), Value(true)}), Value(z_28685), Value(function(w3262, "", 1, {Q5_28684}, 2))}; invoke(t53852, NM(1510), SITE(33866), t53853, uint32_t(3)); }); });
double m3_28696 = ({ Value t53855 = get(K_28683, NM(201), SITE(33867)); (num(t53855) / num(add(Value(z_28685), get(K_28683, NM(313), SITE(33868))))); }); double n3_28697 = (0.74 * num(get(get(K_28683, NM(191), SITE(33869)), NM(223), SITE(33870))));
(void)({ Value t53865 = ({ const Value t53856[] = {K_28683, ({ const Value t53857 = K_28683; ({ const Value t53858[] = {Value(X_28695), Value(z_28685)}; invoke(t53857, NM(322), SITE(33871), t53858, uint32_t(2)); }); }), ({ const Value t53859 = K_28683; ({ const Value t53860[] = {add(({ const Value t53861 = Q5_28684; ({ const Value t53862[] = {Value(X_28695)}; invoke(t53861, NM(391), SITE(33872), t53862, uint32_t(1)); }); }), Value(0.3)), Value(z_28685)}; invoke(t53859, NM(323), SITE(33873), t53860, uint32_t(2)); }); }), Value(m3_28696), ({ const Value t53863 = K_28683; ({ const Value t53864[] = {get(K_28683, NM(49), SITE(33874)), Value(0.6)}; invoke(t53863, NM(262), SITE(33875), t53864, uint32_t(2)); }); }), Value(Jsign(num(v_28686)))}; call(G.pen5_2492, undefined, t53856, uint32_t(6)); }); Value t53866 = f3210(Value(std::floor((num(f3261(2.0, Q5_28684, key7_28689, i_28693)) * 1000000.0)))); f2735(t53865, std::fabs(X_28695), t53866, Value(function(w3263, "", 1, {K_28683, Value(n3_28697)}, 2)), undefined); });
}
} }
return undefined;
}
// extra 95669
Value f3451(Value K_30056, Value o_30057, Value z_30058, Value H6_30059) { Globals& G = *now_; 
const Value t56975 = K_30056; needObject(t56975); Value c2_30060 = get(t56975, NM(159), SITE(35734)); Value L3_30061 = get(t56975, NM(191), SITE(35735)); Value time_30062 = get(t56975, NM(153), SITE(35736)); double m3_30063 = ({ Value t56976 = get(K_30056, NM(201), SITE(35737)); (num(t56976) / num(add(z_30058, get(K_30056, NM(313), SITE(35738))))); });
if ((m3_30063 < 5.0)) {
return undefined;
}
if (equal(get(o_30057, NM(163), SITE(35739)), TX(2276))) {
{
Value x_30065 = ({ const Value t56977 = K_30056; ({ const Value t56978[] = {get(o_30057, NM(78), SITE(35740)), z_30058}; invoke(t56977, NM(322), SITE(35741), t56978, uint32_t(2)); }); }); Value y_30066 = ({ const Value t56979 = K_30056; ({ const Value t56980[] = {({ const Value t56981[] = {get(o_30057, NM(78), SITE(35742))}; call(H6_30059, undefined, t56981, uint32_t(1)); }), z_30058}; invoke(t56979, NM(323), SITE(35743), t56980, uint32_t(2)); }); }); double a2_30067 = (0.55 + (0.25 * std::sin(num(({ double t56983 = (num(time_30062) * 1.3); add(Value(t56983), ({ const Value t56982 = get(o_30057, NM(50), SITE(35744)); truthy(t56982) ? t56982 : Value(0.0); })); })))));
(void)({ const Value t56984 = c2_30060; invoke(t56984, NM(35), SITE(35745), nullptr, uint32_t(0)); });
(void)({ const Value t56985 = c2_30060; ({ const Value t56986[] = {x_30065, y_30066}; invoke(t56985, NM(200), SITE(35746), t56986, uint32_t(2)); }); });
(void)({ const Value t56987 = c2_30060; ({ const Value t56988[] = {Value(1.0), Value(0.16)}; invoke(t56987, NM(175), SITE(35747), t56988, uint32_t(2)); }); });
(void)({ const Value t56989[] = {K_30056, Value(0.0), Value(0.0), Value((3.4 * m3_30063)), listed({Value(150.0), Value(214.0), Value(255.0)}), Value((((0.34 + (0.4 * num(get(L3_30061, NM(223), SITE(35748))))) * a2_30067) + 0.12))}; call(G.glow3_2493, undefined, t56989, uint32_t(6)); });
(void)({ const Value t56990 = c2_30060; invoke(t56990, NM(40), SITE(35749), nullptr, uint32_t(0)); });
(void)f2537(K_30056, o_30057, z_30058, H6_30059, 0.0, Value(function(w3452, "", 1, {K_30056, Value(a2_30067), Value(m3_30063)}, 2)));
return undefined;
}
}
Value seats2_30064 = ({ Value t56991 = made(SHAPE(540), {row({-5.0, -4.2, -2.6, -1.1, -0.3, 0.3, 1.6, 3.1, 3.9}), listed({Value((-1.05)), Value(0.72)}), listed({Value((-5.2)), Value((-3.3)), Value((-1.5)), Value(0.2), Value(2.0)})}); element(t56991, get(o_30057, NM(163), SITE(35750))); });
if ((equal(get(o_30057, NM(163), SITE(35751)), TX(2277)) && less(get(L3_30061, NM(223), SITE(35752)), Value(0.05), 1))) {
(void)f2537(K_30056, o_30057, z_30058, H6_30059, 0.0, Value(function(w3453, "", 1, {K_30056, L3_30061}, 2)));
}
if (truthy(seats2_30064)) {
(void)f2537(K_30056, o_30057, z_30058, H6_30059, 0.0, Value(function(w3454, "", 2, {L3_30061, K_30056, o_30057, seats2_30064}, 2)));
}
if ((equal(get(o_30057, NM(163), SITE(35753)), TX(285)) || equal(get(o_30057, NM(163), SITE(35754)), TX(2278)))) {
{
Value x_30082 = ({ const Value t56992 = K_30056; ({ const Value t56993[] = {get(o_30057, NM(78), SITE(35755)), z_30058}; invoke(t56992, NM(322), SITE(35756), t56993, uint32_t(2)); }); }); Value y_30083 = ({ const Value t56994 = K_30056; ({ const Value t56995[] = {({ Value t56997 = ({ const Value t56996[] = {get(o_30057, NM(78), SITE(35757))}; call(H6_30059, undefined, t56996, uint32_t(1)); }); add(t56997, Value((equal(get(o_30057, NM(163), SITE(35758)), TX(285)) ? 3.5 : 2.3))); }), z_30058}; invoke(t56994, NM(323), SITE(35759), t56995, uint32_t(2)); }); });
if ((Jmod((num(time_30062) * 1.1), 1.0) < 0.4)) {
(void)({ const Value t56998[] = {K_30056, add(x_30082, Value((({ Value t56999 = get(o_30057, NM(144), SITE(35760)); (num(t56999) * (equal(get(o_30057, NM(163), SITE(35761)), TX(285)) ? 2.4 : 1.0)); }) * m3_30063))), y_30083, Value((2.6 * m3_30063)), listed({Value(255.0), Value(180.0), Value(70.0)}), Value((0.3 + (0.4 * num(get(L3_30061, NM(223), SITE(35762))))))}; call(G.glow3_2493, undefined, t56998, uint32_t(6)); });
}
}
}
(void)({ G.clamp4_255; undefined; });
return undefined;
}
// y 97958
double f3522(double h4_30593, Value base10_30575, double u_30572) { 
return (num(base10_30575) - ((h4_30593 / 1000.0) * u_30572));
}
// function 98371
Value w3561(const Call& c) { (void)c;   const double a2_30928 = num(c.fn->held_()[0]);  Value __30934 = c[0]; Value e_30935 = c[1]; 
return add(Value(a2_30928), e_30935);
}
// r 99751
Value f3703(double n3_31904, double s2_31894) { Globals& G = *now_; 
return ({ const Value t61288[] = {Value(s2_31894), Value(n3_31904), Value(63.0)}; call(G.hash_259, undefined, t61288, uint32_t(3)); });
}
// function 100407
Value w3744(const Call& c) { (void)c;     Value __32298 = c[0]; Value k_32299 = c[1]; 
return listed({listed({Value(((-9.0) + ((num(k_32299) * 17.0) / 11.0))), Value(1.1)}), listed({Value(((-9.0) + ((num(k_32299) * 17.0) / 11.0))), Value(2.8)})});
}
// kombinat 100456
Value f3747(Value K_32328, Value i_32329, Value T5_32330) { Globals& G = *now_; 
Value P15_32331 = ({ const Value t62636[] = {K_32328, T5_32330}; call(G.at7_3331, undefined, t62636, uint32_t(2)); }); Value q2_32332 = get(T5_32330, NM(269), SITE(38732)); const Value t62637 = K_32328; needObject(t62637); Value L3_32333 = get(t62637, NM(191), SITE(38733)); double n3_32334 = 9.0; Value st4_32335 = ({ const Value t62638 = T5_32330; ({ const Value t62639[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; invoke(t62638, NM(269), SITE(38734), t62639, uint32_t(1)); }); });
(void)({ const Value t62640[] = {K_32328, P15_32331, Value(190.0), T5_32330}; call(G.quay3_3344, undefined, t62640, uint32_t(4)); });
{ double e_32338 = 0.0;
for (; (e_32338 < 7.0); (e_32338 = (e_32338 + 1.0))) {
{
double a2_32339 = ({ double t62644 = ((-150.0) + (e_32338 * 22.0)); (t62644 + (6.0 * num(({ const Value t62642 = T5_32330; ({ const Value t62643[] = {Value(e_32338)}; invoke(t62642, NM(157), SITE(38735), t62643, uint32_t(1)); }); })))); });
(void)({ const Value t62645 = P15_32331; ({ const Value t62646[] = {Value(a2_32339), Value(0.0), Value(17.0), Value((11.0 + (3.0 * num(({ const Value t62647 = T5_32330; ({ const Value t62648[] = {Value((20.0 + e_32338))}; invoke(t62647, NM(157), SITE(38736), t62648, uint32_t(1)); }); }))))), ({ const Value t62649[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(q2_32332, undefined, t62649, uint32_t(1)); })}; invoke(t62645, NM(112), SITE(38737), t62646, uint32_t(5)); }); });
}
} }
{ double e_32340 = 0.0;
for (; (e_32340 < 6.0); (e_32340 = (e_32340 + 1.0))) {
{
double a2_32341 = (14.0 + (e_32340 * 21.0)); double h4_32342 = (34.0 + (40.0 * num(({ const Value t62651 = T5_32330; ({ const Value t62652[] = {Value((40.0 + e_32340))}; invoke(t62651, NM(157), SITE(38738), t62652, uint32_t(1)); }); }))));
(void)({ const Value t62653 = P15_32331; ({ const Value t62654[] = {Value(a2_32341), Value(0.0), Value(5.0), Value(h4_32342), st4_32335}; invoke(t62653, NM(112), SITE(38739), t62654, uint32_t(5)); }); });
(void)({ const Value t62655 = P15_32331; ({ const Value t62656[] = {({ const Value t62657 = global(NM(174), SITE(38740)); ({ const Value t62658[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w3748, "", 2, {Value(a2_32341), Value(h4_32342)}, 2))}; invoke(t62657, NM(130), SITE(38741), t62658, uint32_t(2)); }); }), st4_32335, Value(1.0)}; invoke(t62655, NM(275), SITE(38742), t62656, uint32_t(3)); }); });
}
} }
Value l_32336 = Value(array());
{ double e_32345 = 0.0;
for (; (e_32345 < 14.0); (e_32345 = (e_32345 + 1.0))) {
(void)({ const Value t62660 = l_32336; ({ const Value t62661[] = {listed({listed({Value((10.0 + (e_32345 * 10.0))), Value(0.0)}), listed({Value((10.0 + (e_32345 * 10.0))), Value(16.0)})}), listed({listed({Value((10.0 + (e_32345 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t62662 = T5_32330; ({ const Value t62663[] = {Value((60.0 + e_32345))}; invoke(t62662, NM(157), SITE(38743), t62663, uint32_t(1)); }); })))))}), listed({Value((20.0 + (e_32345 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t62664 = T5_32330; ({ const Value t62665[] = {Value((60.0 + e_32345))}; invoke(t62664, NM(157), SITE(38744), t62665, uint32_t(1)); }); })))))})})}; invoke(t62660, NM(2), SITE(38745), t62661, uint32_t(2)); }); });
} }
(void)({ const Value t62666 = P15_32331; ({ const Value t62667[] = {l_32336, st4_32335, Value(1.1)}; invoke(t62666, NM(275), SITE(38746), t62667, uint32_t(3)); }); });
for (Walk t62668(listed({listed({Value((-170.0)), Value(96.0), Value(1.0)}), listed({Value(60.0), Value(120.0), Value(1.0)}), listed({Value(134.0), Value(84.0), Value(0.0)})})); t62668.next();) { const Value t62669 = listOf(t62668.now()); Value a2_32346 = element(t62669, 0.0); Value h4_32347 = element(t62669, 1.0); Value red_32348 = element(t62669, 2.0);
{
(void)({ const Value t62670 = P15_32331; ({ const Value t62671[] = {listed({listed({Value((num(a2_32346) - 3.4)), Value(0.0)}), listed({Value((num(a2_32346) - 2.0)), h4_32347}), listed({add(a2_32346, Value(2.0)), h4_32347}), listed({add(a2_32346, Value(3.4)), Value(0.0)})}), ({ const Value t62672[] = {listed({Value(226.0), Value(224.0), Value(218.0)})}; call(q2_32332, undefined, t62672, uint32_t(1)); })}; invoke(t62670, NM(274), SITE(38747), t62671, uint32_t(2)); }); });
if (truthy(red_32348)) {
{ double e_32349 = 0.0;
for (; (e_32349 < 4.0); (e_32349 = (e_32349 + 1.0))) {
(void)({ const Value t62674 = P15_32331; ({ const Value t62675[] = {Value(({ double t62676 = (num(a2_32346) - 2.8); (t62676 + (0.16 * e_32349)); })), Value((num(h4_32347) * (0.32 + (e_32349 * 0.19)))), Value((5.4 - (0.3 * e_32349))), Value((num(h4_32347) * 0.09)), ({ const Value t62677[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_32332, undefined, t62677, uint32_t(1)); }), Value(false)}; invoke(t62674, NM(112), SITE(38748), t62675, uint32_t(6)); }); });
} }
}
(void)({ const Value t62678[] = {K_32328, P15_32331, a2_32346, h4_32347, Value(5.0), Value(60.0), Value(0.8), a2_32346}; call(G.steam_3273, undefined, t62678, uint32_t(8)); });
if ((less(({ const Value t62679[] = {K_32328}; call(G.eve3_3224, undefined, t62679, uint32_t(1)); }), Value(0.2), 1) && (std::sin(num(add(Value((num(get(K_32328, NM(153), SITE(38749))) * 2.2)), a2_32346))) > 0.0))) {
(void)({ const Value t62680 = T5_32330; ({ const Value t62681[] = {({ const Value t62682 = P15_32331; ({ const Value t62683[] = {a2_32346}; invoke(t62682, NM(113), SITE(38750), t62683, uint32_t(1)); }); }), ({ const Value t62684 = P15_32331; ({ const Value t62685[] = {h4_32347}; invoke(t62684, NM(270), SITE(38751), t62685, uint32_t(1)); }); }), Value(2.0), G.RED16_3208}; invoke(t62680, NM(224), SITE(38752), t62681, uint32_t(4)); }); });
}
}
}
if (less(({ const Value t62686[] = {K_32328}; call(G.eve3_3224, undefined, t62686, uint32_t(1)); }), Value(0.05), 1)) {
{
Value pts3_32350 = Value(array());
{ double e_32351 = 0.0;
for (; (e_32351 < 90.0); (e_32351 = (e_32351 + 1.0))) {
(void)({ const Value t62688 = pts3_32350; ({ const Value t62689[] = {listed({Value(((-150.0) + (300.0 * num(({ const Value t62690 = T5_32330; ({ const Value t62691[] = {Value((100.0 + e_32351))}; invoke(t62690, NM(157), SITE(38753), t62691, uint32_t(1)); }); }))))), Value((3.0 + (60.0 * Jpow(num(({ const Value t62692 = T5_32330; ({ const Value t62693[] = {Value((200.0 + e_32351))}; invoke(t62692, NM(157), SITE(38754), t62693, uint32_t(1)); }); })), 2.4))))})}; invoke(t62688, NM(2), SITE(38755), t62689, uint32_t(1)); }); });
} }
(void)({ const Value t62694[] = {K_32328, P15_32331, pts3_32350, listed({Value(255.0), Value(206.0), Value(140.0)}), ({ const Value t62695[] = {K_32328}; call(G.eve3_3224, undefined, t62695, uint32_t(1)); }), Value(1.0)}; call(G.lampRow_2548, undefined, t62694, uint32_t(6)); });
}
}
double fl_32337 = (6.0 + (2.0 * num(({ const Value t62696[] = {Value(3.0), Value(9.0), Value((num(get(K_32328, NM(153), SITE(38756))) * 3.0))}; call(G.noise_260, undefined, t62696, uint32_t(3)); }))));
(void)({ const Value t62697 = P15_32331; ({ const Value t62698[] = {listed({listed({Value((-60.8)), Value(58.0)}), listed({Value((-62.4)), Value((58.0 + (fl_32337 * 0.6))), Value((-60.0)), Value((58.0 + fl_32337))}), listed({Value((-57.6)), Value((58.0 + (fl_32337 * 0.5))), Value((-59.2)), Value(58.0)})}), ({ const Value t62699 = K_32328; ({ const Value t62700[] = {listed({Value(255.0), Value(170.0), Value(80.0)}), Value(0.85)}; invoke(t62699, NM(262), SITE(38757), t62700, uint32_t(2)); }); })}; invoke(t62697, NM(512), SITE(38758), t62698, uint32_t(2)); }); });
(void)({ const Value t62701 = P15_32331; ({ const Value t62702[] = {listed({listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-60.0)), Value(58.0)})})}), st4_32335, Value(1.4)}; invoke(t62701, NM(275), SITE(38759), t62702, uint32_t(3)); }); });
if (less(({ const Value t62703[] = {K_32328}; call(G.eve3_3224, undefined, t62703, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t62704[] = {K_32328, ({ const Value t62705 = P15_32331; ({ const Value t62706[] = {Value((-60.0))}; invoke(t62705, NM(113), SITE(38760), t62706, uint32_t(1)); }); }), ({ const Value t62707 = P15_32331; ({ const Value t62708[] = {Value(62.0)}; invoke(t62707, NM(270), SITE(38761), t62708, uint32_t(1)); }); }), Value((30.0 * num(get(P15_32331, NM(264), SITE(38762))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(({ const Value t62709[] = {K_32328}; call(G.eve3_3224, undefined, t62709, uint32_t(1)); }))))}; call(G.glow3_2493, undefined, t62704, uint32_t(6)); });
}
return undefined;
}
Value w3747(const Call& c) { (void)c;  return Value(f3747(c[0], c[1], c[2])); }
// farm 100548
Value f3758(Value K_32396, Value P15_32397, double x_32398, Value s2_32399, Value o_32400) { Globals& G = *now_; if (missing(o_32400)) o_32400 = Value(object()); 
Value f3_32401 = ({ const Value t62861[] = {K_32396}; call(G.near6_2489, undefined, t62861, uint32_t(1)); }); Value tile_32403 = ({ const Value t62862[] = {({ Value t62864 = G.TILE5_3319; element(t62864, ({ const Value t62863[] = {s2_32399, Value(3.0)}; call(G.mod2_3278, undefined, t62863, uint32_t(2)); })); })}; call(f3_32401, undefined, t62862, uint32_t(1)); }); Value wood4_32404 = ({ const Value t62865[] = {({ Value t62867 = G.WOOD4_3320; element(t62867, ({ const Value t62866[] = {add(s2_32399, Value(1.0)), Value(3.0)}; call(G.mod2_3278, undefined, t62866, uint32_t(2)); })); })}; call(f3_32401, undefined, t62865, uint32_t(1)); }); double w_32405 = 15.0;
(void)({ const Value t62868 = P15_32397; ({ const Value t62869[] = {Value((x_32398 - (w_32405 / 2.0))), Value(0.0), Value(w_32405), Value(3.4), ({ const Value t62870[] = {G.PLASTER4_3321}; call(f3_32401, undefined, t62870, uint32_t(1)); })}; invoke(t62868, NM(112), SITE(38851), t62869, uint32_t(5)); }); });
(void)({ const Value t62871[] = {K_32396, P15_32397, Value((x_32398 - (w_32405 * 0.44))), Value(0.7), Value((w_32405 * 0.42)), Value(1.9), Value(6.0), s2_32399, wood4_32404}; call(G.shoji_3323, undefined, t62871, uint32_t(9)); });
(void)({ const Value t62872[] = {K_32396, P15_32397, Value((x_32398 + (w_32405 * 0.04))), Value(0.7), Value((w_32405 * 0.26)), Value(1.9), Value(4.0), add(s2_32399, Value(1.0)), wood4_32404}; call(G.shoji_3323, undefined, t62872, uint32_t(9)); });
(void)({ const Value t62873 = P15_32397; ({ const Value t62874[] = {Value((x_32398 + (w_32405 * 0.33))), Value(0.0), Value(2.0), Value(2.4), wood4_32404}; invoke(t62873, NM(112), SITE(38852), t62874, uint32_t(5)); }); });
(void)({ const Value t62875 = P15_32397; ({ const Value t62876[] = {Value((x_32398 - (w_32405 / 2.0))), Value(0.0), Value(w_32405), Value(0.6), wood4_32404, Value(false)}; invoke(t62875, NM(112), SITE(38853), t62876, uint32_t(6)); }); });
(void)({ const Value t62877[] = {K_32396, P15_32397, Value(x_32398), Value(w_32405), Value(3.3), Value(2.2), tile_32403, made(SHAPE(590), {Value(1.3), TX(195), Value(false)})}; call(G.roof2_3233, undefined, t62877, uint32_t(8)); });
(void)({ const Value t62878 = P15_32397; ({ const Value t62879[] = {Value((x_32398 - (w_32405 * 0.27))), Value(4.9), Value((w_32405 * 0.54)), Value(1.7), ({ const Value t62880[] = {G.PLASTER4_3321}; call(f3_32401, undefined, t62880, uint32_t(1)); })}; invoke(t62878, NM(112), SITE(38854), t62879, uint32_t(5)); }); });
(void)({ const Value t62881[] = {K_32396, P15_32397, Value((x_32398 - (w_32405 * 0.22))), Value(5.2), Value((w_32405 * 0.44)), Value(1.1), Value(6.0), add(s2_32399, Value(2.0)), wood4_32404}; call(G.shoji_3323, undefined, t62881, uint32_t(9)); });
(void)({ const Value t62882[] = {K_32396, P15_32397, Value(x_32398), Value((w_32405 * 0.54)), Value(6.5), Value(2.4), tile_32403, made(SHAPE(565), {Value(1.0)})}; call(G.roof2_3233, undefined, t62882, uint32_t(8)); });
(void)({ const Value t62883[] = {K_32396, P15_32397, Value((x_32398 + (w_32405 * 0.72))), Value(6.0), add(s2_32399, Value(1.0))}; call(G.storehouse_3330, undefined, t62883, uint32_t(5)); });
(void)({ const Value t62884 = P15_32397; ({ const Value t62885[] = {Value(((x_32398 - w_32405) - 3.0)), Value(0.0), Value(8.0), Value(3.2), ({ const Value t62886[] = {listed({Value(142.0), Value(126.0), Value(106.0)})}; call(f3_32401, undefined, t62886, uint32_t(1)); })}; invoke(t62884, NM(112), SITE(38855), t62885, uint32_t(5)); }); });
(void)({ const Value t62887 = P15_32397; ({ const Value t62888[] = {Value(((x_32398 - w_32405) - 2.2)), Value(0.0), Value(6.4), Value(2.6), ({ const Value t62889[] = {listed({Value(58.0), Value(54.0), Value(50.0)})}; call(f3_32401, undefined, t62889, uint32_t(1)); })}; invoke(t62887, NM(112), SITE(38856), t62888, uint32_t(5)); }); });
(void)({ const Value t62890 = P15_32397; ({ const Value t62891[] = {listed({listed({Value(((x_32398 - w_32405) - 3.6)), Value(3.1)}), listed({Value(((x_32398 - w_32405) - 3.0)), Value(4.2)}), listed({Value(((x_32398 - w_32405) + 5.0)), Value(4.4)}), listed({Value(((x_32398 - w_32405) + 5.6)), Value(3.1)})}), ({ const Value t62892[] = {listed({Value(124.0), Value(96.0), Value(80.0)})}; call(f3_32401, undefined, t62892, uint32_t(1)); })}; invoke(t62890, NM(274), SITE(38857), t62891, uint32_t(2)); }); });
(void)({ const Value t62893[] = {K_32396, P15_32397, Value((x_32398 - (w_32405 * 0.56))), Value(4.4), TX(2439), ({ const Value t62894[] = {s2_32399, Value(6.0)}; call(G.mod2_3278, undefined, t62894, uint32_t(2)); })}; call(G.grow2_3265, undefined, t62893, uint32_t(6)); });
(void)({ const Value t62895[] = {K_32396, P15_32397, Value((x_32398 + (w_32405 * 1.24))), Value(5.4), TX(2337), ({ const Value t62896[] = {add(s2_32399, Value(2.0)), Value(6.0)}; call(G.mod2_3278, undefined, t62896, uint32_t(2)); })}; call(G.grow2_3265, undefined, t62895, uint32_t(6)); });
if (truthy(({ const Value t62901 = ({ const bool t62900 = !equal(get(o_32400, NM(1690), SITE(38858)), Value(false)); !t62900 ? Value(t62900) : ({ const Value t62897 = G.WHEN_3217; ({ const Value t62898[] = {({ const Value t62899[] = {K_32396}; call(G.dayOf2_3212, undefined, t62899, uint32_t(1)); })}; invoke(t62897, NM(1690), SITE(38859), t62898, uint32_t(1)); }); }); }); !truthy(t62901) ? t62901 : Value(less(f3759(5.0, s2_32399), Value(0.55), 0)); }))) {
(void)f3760(K_32396, P15_32397, (x_32398 - (w_32405 * 0.8)), 11.0, s2_32399);
}
return undefined;
}
// function 101571
Value w3771(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_32486 = c.fn->held_()[0]; const Value b_32487 = c.fn->held_()[1]; const Value world_32479 = c.fn->held_()[2];  Value X_32488 = c[0]; 
return Value(((less(X_32488, a2_32486, 1) && less(X_32488, b_32487, 0)) && less(({ const Value t63100[] = {get(world_32479, NM(136), SITE(38957)), Value(4811.0), Value((num(X_32488) / 260.0))}; call(G.noise_260, undefined, t63100, uint32_t(3)); }), Value((-0.05)), 1)));
}
// to 105651
double f4001(Value p_34106, double bx3_34047, double bz_34048) { 
return ({ double t65797 = (num(element(p_34106, 0.0)) * bx3_34047); (t65797 + (num(element(p_34106, 2.0)) * bz_34048)); });
}
// function 106001
Value w4016(const Call& c) { (void)c;   const Value a2_34216 = c.fn->held_()[0]; const Value dock_34213 = c.fn->held_()[1]; const double o_34237 = num(c.fn->held_()[2]);  const Value t65985 = listOf(c[0]); Value x_34239 = element(t65985, 0.0); Value y_34240 = element(t65985, 1.0); 
return ({ const Value t65986[] = {add(dock_34213, x_34239), Value(o_34237), y_34240}; call(a2_34216, undefined, t65986, uint32_t(3)); });
}
// at15 106371
Value f4036(Value p_34438, Value o_34439, double h4_34440, Value out10_34417) { 
return listed({({ Value t66347 = get(p_34438, NM(7), SITE(41108)); add(t66347, Value((num(get(p_34438, NM(159), SITE(41109))) * num(o_34439)))); }), Value(({ Value t66348 = add(get(p_34438, NM(220), SITE(41110)), Value(h4_34440)); (num(t66348) - num(get(out10_34417, NM(8), SITE(41111)))); })), ({ Value t66349 = get(p_34438, NM(138), SITE(41112)); add(t66349, Value((num(get(p_34438, NM(145), SITE(41113))) * num(o_34439)))); })});
}
// function 106379
Value w4044(const Call& c) { (void)c;   const Value ro_34431 = c.fn->held_()[0];  Value p2_34457 = c[0]; 
return add(f4038(p2_34457), Value(0.4));
}
// function 107120
Value w4091(const Call& c) { (void)c;     Value u_34853 = c[0]; 
return u_34853;
}
// round8 110025
Value f4206(Value sc_35684, Value x_35685, Value z_35686, Value s2_35687, double own9_35688) { Globals& G = *now_; 
Value M7_35689 = ({ const Value t68173 = sc_35684; Value t68172 = get(t68173, NM(454), SITE(41900)); if (t68172.none()) { t68172 = construct(global(NM(422), SITE(41902)), nullptr, uint32_t(0)); set(t68173, NM(454), t68172, SITE(41901)); } t68172; });
if (less(get(M7_35689, NM(197), SITE(41903)), Value(900.0), 1)) {
(void)({ const Value t68174 = M7_35689; invoke(t68174, NM(198), SITE(41904), nullptr, uint32_t(0)); });
}
double m3_35690 = own9_35688; double n3_35691 = 0.0; double h4_35692 = 0.0; double r_35693 = 0.0;
double a2_35694 = std::ceil(({ double t68175 = (num(s2_35687) - G.SEEN2_3694); (t68175 / G.KNOT_3452); })); double b_35695 = std::floor(({ Value t68176 = add(s2_35687, Value(G.SEEN2_3694)); (num(t68176) / G.KNOT_3452); }));
{ double i_35696 = a2_35694;
for (; (i_35696 <= b_35695); (i_35696 = (i_35696 + 1.0))) {
{
Value q2_35697 = ({ const Value t68178 = get(sc_35684, NM(152), SITE(41905)); ({ const Value t68179[] = {Value(i_35696)}; invoke(t68178, NM(1765), SITE(41906), t68179, uint32_t(1)); }); }); double d_35698 = ({ double t68180 = (num(element(q2_35697, 0.0)) - num(x_35685)); Jhypot(t68180, (num(element(q2_35697, 1.0)) - num(z_35686))); });
Value y_35699 = ({ const Value t68181 = M7_35689; ({ const Value t68182[] = {Value(i_35696)}; invoke(t68181, NM(196), SITE(41907), t68182, uint32_t(1)); }); });
if (({ Value t68183 = y_35699; equal(t68183, ({ 0.0; undefined; })); })) {
(void)({ const Value t68184 = M7_35689; ({ const Value t68185[] = {Value(i_35696), (y_35699 = listed({({ const Value t68186 = get(sc_35684, NM(4), SITE(41908)); ({ const Value t68187[] = {Value(({ double t68188 = i_35696; (t68188 * G.KNOT_3452); }))}; invoke(t68186, NM(42), SITE(41909), t68187, uint32_t(1)); }); }), ({ const Value t68189[] = {get(sc_35684, NM(4), SITE(41910)), Value(({ double t68190 = i_35696; (t68190 * G.KNOT_3452); }))}; call(G.rimAt_3703, undefined, t68189, uint32_t(2)); })}))}; invoke(t68184, NM(199), SITE(41911), t68185, uint32_t(2)); }); });
}
(void)(m3_35690 = Jmin(m3_35690, d_35698));
double g_35700 = (10000000000.0 / ((((d_35698 * d_35698) * d_35698) * d_35698) + 6000000000000.0));
(void)(n3_35691 = (n3_35691 + g_35700));
(void)(h4_35692 = ({ double t68191 = h4_35692; (t68191 + (g_35700 * num(element(y_35699, 0.0)))); }));
(void)(r_35693 = ({ double t68192 = r_35693; (t68192 + (g_35700 * num(element(y_35699, 1.0)))); }));
}
} }
(void)({ Value t68195 = G.Q_3704; ({ const Value t68194 = ({ const Value t68193[] = {Value((m3_35690 / own9_35688)), Value(0.4), Value(0.7)}; call(G.ease_258, undefined, t68193, uint32_t(3)); }); set(t68195, NM(157), t68194, SITE(41912)); t68194; }); });
(void)({ Value t68198 = G.Q_3704; ({ const double t68197 = ({ double t68196 = h4_35692; (t68196 / n3_35691); }); set(t68198, NM(202), Value(t68197), SITE(41913)); t68197; }); });
(void)({ Value t68200 = G.Q_3704; ({ const double t68199 = m3_35690; set(t68200, NM(264), Value(t68199), SITE(41914)); t68199; }); });
(void)({ Value t68203 = G.Q_3704; ({ const double t68202 = ({ double t68201 = r_35693; (t68201 / n3_35691); }); set(t68203, NM(125), Value(t68202), SITE(41915)); t68202; }); });
return G.Q_3704;
}
// near13 110204
Value f4226(Value s2_35919, Value sc_35900, Value out10_35904) { 
Value p_35920 = ({ const Value t68548 = sc_35900; ({ const Value t68549[] = {s2_35919, out10_35904}; invoke(t68548, NM(193), SITE(42118), t68549, uint32_t(2)); }); });
return get(p_35920, NM(1714), SITE(42119));
}
// function 112330
Value w4268(const Call& c) { (void)c;     Value s2_36311 = c[0]; 
return listed({get(s2_36311, NM(256), SITE(42913)), (truthy(get(s2_36311, NM(278), SITE(42917))) ? get(get(s2_36311, NM(278), SITE(42914)), NM(257), SITE(42915)) : get(s2_36311, NM(257), SITE(42916)))});
}
// function 112610
Value w4312(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_36443 = c.fn->held_()[0]; const Value ys_36460 = c.fn->held_()[1];  Value y_36474 = c[0]; Value i_36475 = c[1]; 
return listed({y_36474, ({ const Value t69924 = ({ const Value t69923[] = {get(r4_36443, NM(253), SITE(43364)), (equal(i_36475, Value(0.0)) ? add(get(r4_36443, NM(256), SITE(43365)), Value(0.02)) : (equal(i_36475, Value((num(lengthOf(ys_36460, SITE(43367))) - 1.0))) ? Value((num(get(r4_36443, NM(257), SITE(43366))) - 0.02)) : y_36474))}; call(G.span5_3768, undefined, t69923, uint32_t(2)); }); truthy(t69924) ? t69924 : listed({get(r4_36443, NM(254), SITE(43368)), get(r4_36443, NM(255), SITE(43369))}); })});
}
// function 112904
Value w4384(const Call& c) { (void)c;     Value e_36838 = c[0]; 
return element(e_36838, 1.0);
}
// at15 113243
Value f4420(Value x_37108, Value y_37109, Value b_37110, Value ex_37105, Value eb_37106) { 
return listed({Value(({ double t70712 = (num(element(ex_37105, 0.0)) * num(x_37108)); (t70712 + (num(element(eb_37106, 0.0)) * num(b_37110))); })), y_37109, Value(({ double t70713 = (num(element(ex_37105, 1.0)) * num(x_37108)); (t70713 + (num(element(eb_37106, 1.0)) * num(b_37110))); }))});
}
Value w4420(const Call& c) { (void)c; const Value ex_37105 = c.fn->held_()[0]; const Value eb_37106 = c.fn->held_()[1]; return Value(f4420(c[0], c[1], c[2], ex_37105, eb_37106)); }
// lamps 113478
double f4456(Value x_37319, double X_37320, Value Y_37321, Value H6_37322, Value q2_37323) { Globals& G = *now_; 
double W9_37324 = Jround((num(H6_37322) * 0.37)); double s2_37325 = (num(H6_37322) / 7.3); double r_37326 = (s2_37325 * 0.36); Value a2_37327 = ({ const Value t70963 = get(q2_37323, NM(616), SITE(44248)); truthy(t70963) ? t70963 : Value(0.0); }); double cx_37329 = (X_37320 + (W9_37324 / 2.0)); double d_37330 = (W9_37324 * 0.235); Value on13_37331 = TX(2508); Value M7_37332 = get(q2_37323, NM(1799), SITE(44249)); Value T5_37333 = get(q2_37323, NM(1800), SITE(44250));
(void)({ const Value t70964 = TX(2509); set(x_37319, NM(27), t70964, SITE(44251)); t70964; });
(void)({ const Value t70965 = TX(2510); set(x_37319, NM(178), t70965, SITE(44252)); t70965; });
(void)({ const double t70966 = 1.0; set(x_37319, NM(182), Value(t70966), SITE(44253)); t70966; });
(void)({ const Value t70967 = x_37319; invoke(t70967, NM(179), SITE(44254), nullptr, uint32_t(0)); });
(void)({ const Value t70968 = x_37319; ({ const Value t70969[] = {Value((X_37320 + 0.5)), add(Y_37321, Value(0.5)), Value(W9_37324), H6_37322, Value(5.0)}; invoke(t70968, NM(1541), SITE(44255), t70969, uint32_t(5)); }); });
(void)({ const Value t70970 = x_37319; invoke(t70970, NM(181), SITE(44256), nullptr, uint32_t(0)); });
(void)({ const Value t70971 = x_37319; invoke(t70971, NM(183), SITE(44257), nullptr, uint32_t(0)); });
(void)({ const Value t70972 = TX(2511); set(x_37319, NM(27), t70972, SITE(44258)); t70972; });
(void)({ const Value t70973 = x_37319; ({ const Value t70974[] = {Value((cx_37329 - 0.5)), add(Y_37321, Value(6.0)), Value(1.0), Value((num(H6_37322) - 12.0))}; invoke(t70973, NM(46), SITE(44259), t70974, uint32_t(4)); }); });

for (Walk t70975(listed({listed({Value((-d_37330)), T5_37333}), listed({Value(d_37330), M7_37332})})); t70975.next();) { const Value t70976 = listOf(t70975.now()); Value e_37342 = element(t70976, 0.0); Value l_37343 = element(t70976, 1.0);
{
(void)({ Value t70980 = add(Value(cx_37329), e_37342); Value t70981 = f4457(Value(0.0), Y_37321, s2_37325); f4458(t70980, t70981, Value(!!truthy(({ Value t70978; t70978 = ({ const Value t70979 = l_37343; if (t70979.none()) goto L70977; get(t70979, NM(1801), SITE(44260)); }); L70977: t70978; }))), on13_37331, 0.86, x_37319, r_37326); });
(void)({ Value t70985 = add(Value(cx_37329), e_37342); Value t70986 = f4457(Value(1.0), Y_37321, s2_37325); f4458(t70985, t70986, Value(!!truthy(({ Value t70983; t70983 = ({ const Value t70984 = l_37343; if (t70984.none()) goto L70982; get(t70984, NM(1527), SITE(44261)); }); L70982: t70983; }))), on13_37331, 0.86, x_37319, r_37326); });
{ double i_37344 = 0.0;
for (; (i_37344 < 3.0); (i_37344 = (i_37344 + 1.0))) {
(void)({ Value t70990 = add(Value(cx_37329), e_37342); Value t70991 = f4457(Value((i_37344 + 2.0)), Y_37321, s2_37325); Value t70992 = ({ const Value t70989 = ({ const bool t70988 = less(e_37342, Value(0.0), 1); t70988 ? Value(t70988) : T5_37333; }); !truthy(t70989) ? t70989 : Value((truthy(get(q2_37323, NM(1802), SITE(44262))) ? equal(a2_37327, Value(3.0)) : equal(a2_37327, Value((i_37344 + 1.0))))); }); f4458(t70990, t70991, t70992, get(G.C_30, NM(32), SITE(44263)), MISSING, x_37319, r_37326); });
} }
(void)({ Value t70993 = add(Value(cx_37329), e_37342); Value t70994 = f4457(Value(5.0), Y_37321, s2_37325); f4458(t70993, t70994, Value((less(a2_37327, Value(4.0), 3) && (less(e_37342, Value(0.0), 0) ? !!truthy(T5_37333) : !truthy(get(M7_37332, NM(510), SITE(44264)))))), TX(2512), MISSING, x_37319, r_37326); });
(void)({ Value t70998 = add(Value(cx_37329), e_37342); Value t70999 = f4457(Value(6.0), Y_37321, s2_37325); bool t71000 = !!truthy(({ Value t70996; t70996 = ({ const Value t70997 = l_37343; if (t70997.none()) goto L70995; get(t70997, NM(510), SITE(44265)); }); L70995: t70996; })); f4458(t70998, t70999, Value(t71000), get(G.C_30, NM(24), SITE(44266)), MISSING, x_37319, r_37326); });
}
}
if (truthy(get(q2_37323, NM(413), SITE(44267)))) {
{
(void)({ const Value t71001 = TX(9); set(x_37319, NM(31), t71001, SITE(44268)); t71001; });
(void)({ const Value t71002 = TX(2513); set(x_37319, NM(1803), t71002, SITE(44269)); t71002; });

(void)({ const Value t71004 = ({ const Value t71003[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t71003, uint32_t(2)); }); set(x_37319, NM(26), t71004, SITE(44270)); t71004; });
(void)f4459(0.0, 2.0, get(({ const Value t71005 = x_37319; ({ const Value t71006[] = {TX(2514)}; invoke(t71005, NM(28), SITE(44271), t71006, uint32_t(1)); }); }), NM(29), SITE(44272)), x_37319, X_37320, s2_37325, Y_37321);
if (truthy(get(M7_37332, NM(510), SITE(44273)))) {
(void)f4459(6.0, 1.0, get(({ const Value t71007 = x_37319; ({ const Value t71008[] = {TX(2515)}; invoke(t71007, NM(28), SITE(44274), t71008, uint32_t(1)); }); }), NM(29), SITE(44275)), x_37319, X_37320, s2_37325, Y_37321);
}
for (Walk t71009(({ Arr* t71011 = array(3); t71011->push(listed({Value(0.0), TX(2514), get(M7_37332, NM(1801), SITE(44276))})); t71011->push(listed({Value(1.0), TX(2516), get(M7_37332, NM(1527), SITE(44277))})); spread(t71011, (truthy(get(M7_37332, NM(510), SITE(44278))) ? listed({listed({Value(6.0), TX(2515), Value(1.0)})}) : Value(array()))); Value{t71011}; })); t71009.next();) { const Value t71010 = listOf(t71009.now()); Value i_37349 = element(t71010, 0.0); Value s22_37350 = element(t71010, 1.0); Value lit7_37351 = element(t71010, 2.0);
{
(void)({ const Value t71013 = ({ const Value t71012[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t71012, uint32_t(2)); }); set(x_37319, NM(26), t71013, SITE(44279)); t71013; });
(void)({ const double t71014 = 3.0; set(x_37319, NM(182), Value(t71014), SITE(44280)); t71014; });
(void)({ const Value t71015 = TX(91); set(x_37319, NM(176), t71015, SITE(44281)); t71015; });
(void)({ const Value t71016 = TX(2517); set(x_37319, NM(178), t71016, SITE(44282)); t71016; });
(void)({ const Value t71017 = x_37319; ({ const Value t71018[] = {s22_37350, Value((X_37320 - 7.0)), f4457(i_37349, Y_37321, s2_37325)}; invoke(t71017, NM(1804), SITE(44283), t71018, uint32_t(3)); }); });
(void)({ const Value t71019 = (equal(i_37349, Value(6.0)) ? get(G.C_30, NM(24), SITE(44284)) : (truthy(lit7_37351) ? TX(2508) : get(G.C_30, NM(895), SITE(44285)))); set(x_37319, NM(27), t71019, SITE(44286)); t71019; });
(void)({ const Value t71020 = x_37319; ({ const Value t71021[] = {s22_37350, Value((X_37320 - 7.0)), f4457(i_37349, Y_37321, s2_37325)}; invoke(t71020, NM(33), SITE(44287), t71021, uint32_t(3)); }); });
}
}
(void)({ const Value t71022 = TX(13); set(x_37319, NM(31), t71022, SITE(44288)); t71022; });
(void)({ const Value t71023 = TX(2518); set(x_37319, NM(1803), t71023, SITE(44289)); t71023; });
}
}
return W9_37324;
}
// height 114440
Value f4498(Value X_37606, Value H0_37601, Value w_37597, Value m3_37598) { Globals& G = *now_; 
Value u_37607 = f4497(X_37606, m3_37598);
return (less(u_37607, Value(0.0), 2) ? H0_37601 : ({ const Value t71667[] = {H0_37601, ({ const Value t71668 = w_37597; ({ const Value t71669[] = {X_37606}; invoke(t71668, NM(42), SITE(44750), t71669, uint32_t(1)); }); }), u_37607}; call(G.mix3_256, undefined, t71667, uint32_t(3)); }));
}
Value w4498(const Call& c) { (void)c; const Value H0_37601 = c.fn->held_()[0]; const Value w_37597 = c.fn->held_()[1]; const Value m3_37598 = c.fn->held_()[2]; return Value(f4498(c[0], H0_37601, w_37597, m3_37598)); }
// paint 114835
Value w4553(const Call& c) { (void)c;   const Value q2_37950 = c.fn->held_()[0]; const Value K_37943 = c.fn->held_()[1]; const Value X_37953 = c.fn->held_()[2]; const Value A3_37941 = c.fn->held_()[3]; const Value tone3_37948 = c.fn->held_()[4]; const Value line8_37947 = c.fn->held_()[5]; const Value st4_37942 = c.fn->held_()[6];   
double z_37956 = (30.0 - num(get(q2_37950, NM(142), SITE(45039))));
(void)({ Value t72309 = get(K_37943, NM(159), SITE(45040)); Value t72310 = ({ const Value t72301 = K_37943; ({ const Value t72302[] = {X_37953, Value(z_37956)}; invoke(t72301, NM(322), SITE(45041), t72302, uint32_t(2)); }); }); Value t72311 = ({ const Value t72303 = K_37943; ({ const Value t72304[] = {({ const Value t72305 = get(A3_37941, NM(4), SITE(45042)); ({ const Value t72306[] = {X_37953}; invoke(t72305, NM(42), SITE(45043), t72306, uint32_t(1)); }); }), Value(z_37956)}; invoke(t72303, NM(323), SITE(45044), t72304, uint32_t(2)); }); }); double t72312 = ({ Value t72308 = get(K_37943, NM(201), SITE(45045)); (num(t72308) / num(add(Value(z_37956), ({ const Value t72307 = get(K_37943, NM(313), SITE(45046)); truthy(t72307) ? t72307 : Value(0.0); })))); }); f4490(t72309, t72310, t72311, Value(t72312), q2_37950, tone3_37948, line8_37947, get(st4_37942, NM(153), SITE(45047))); });
return undefined;
}
// mean 118399
Value f4678(Value l_38703, Value p_38704, Value least_38705, Value D10_38660) { 
double a2_38706 = 0.0; double b_38707 = 0.0; double g_38708 = 0.0; double w_38709 = 0.0;
for (Walk t73505(l_38703); t73505.next();) { Value i_38710 = t73505.now();
{
double k_38711 = f4676(i_38710, p_38704, least_38705, D10_38660);
(void)(w_38709 = (w_38709 + k_38711));
(void)(a2_38706 = ({ double t73506 = a2_38706; (t73506 + (num(element(D10_38660, i_38710)) * k_38711)); }));
(void)(b_38707 = ({ double t73507 = b_38707; (t73507 + (num(element(D10_38660, add(i_38710, Value(1.0)))) * k_38711)); }));
(void)(g_38708 = ({ double t73508 = g_38708; (t73508 + (num(element(D10_38660, add(i_38710, Value(2.0)))) * k_38711)); }));
}
}
return (({ double t73512 = w_38709; (t73512 > (num(lengthOf(l_38703, SITE(45792))) * 0.4)); }) ? listed({Value(({ double t73509 = a2_38706; (t73509 / w_38709); })), Value(({ double t73510 = b_38707; (t73510 / w_38709); })), Value(({ double t73511 = g_38708; (t73511 / w_38709); }))}) : null);
}
// function 119236
Value w4842(const Call& c) { (void)c;   const Value p_39546 = c.fn->held_()[0]; const double X_39548 = num(c.fn->held_()[1]); const Value w1_39550 = c.fn->held_()[2]; const double kS_38981 = num(c.fn->held_()[3]); const double S37_38973 = num(c.fn->held_()[4]); const double sideY_38982 = num(c.fn->held_()[5]); const double TT_38975 = num(c.fn->held_()[6]);  Value v_39595 = c[0]; 
return (truthy(get(p_39546, NM(679), SITE(46677))) ? ({ Value t75104 = element(v_39595, 2.0); f4762(t75104, ({ Value t75103 = get(p_39546, NM(679), SITE(46675)); add(t75103, Value(({ double t75102 = ((num(element(v_39595, 0.0)) - X_39548) / num(w1_39550)); (t75102 * num(({ const Value t75101 = get(p_39546, NM(247), SITE(46676)); truthy(t75101) ? t75101 : Value(0.0); }))); }))); }), kS_38981, S37_38973, sideY_38982, TT_38975); }) : listed({Value(0.0), Value(0.0)}));
}
// function 119372
Value w4865(const Call& c) { (void)c;   const Value rod3_39244 = c.fn->held_()[0];   
return rod3_39244;
}
// rim4 119400
Value w4869(const Call& c) { (void)c;   const double N8_39821 = num(c.fn->held_()[0]); const Value M_2_39820 = c.fn->held_()[1];  Value f3_39828 = c[0]; Value dz_39829 = c[1]; Value t_39830 = c[2]; 
double a2_39831 = (((num(t_39830) / N8_39821) * 2.0) * M_PI); double c__39832 = std::cos(a2_39831); double i_39833 = std::sin(a2_39831);
return listed({({ Value t75165 = get(M_2_39820, NM(7), SITE(46694)); add(t75165, Value(((({ double t75164 = f4870(c__39832); (t75164 * num(get(M_2_39820, NM(4), SITE(46695)))); }) / 2.0) * num(f3_39828)))); }), ({ Value t75167 = get(M_2_39820, NM(8), SITE(46696)); add(t75167, Value(((({ double t75166 = f4870(i_39833); (t75166 * num(get(M_2_39820, NM(202), SITE(46697)))); }) / 2.0) * num(f3_39828)))); }), add(get(M_2_39820, NM(138), SITE(46698)), dz_39829)});
}
// digs 122003
Value f4940(Value P15_40122, double back5_40123) { Globals& G = *now_; 
{
Value t_40127 = ({ const Value t75833[] = {Value(60.0), Value(116.0), Value(108.0), Value(192.0), Value(9.0)}; call(G.bx2_4003, undefined, t75833, uint32_t(5)); });
(void)({ const Value t75834 = P15_40122; ({ const Value t75835[] = {t_40127, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t75834, NM(126), SITE(47004), t75835, uint32_t(2)); }); });
{ double y_40128 = 122.0;
for (; (y_40128 < 190.0); (void)(y_40128 = (y_40128 + 10.0))) {
(void)({ const Value t75837 = P15_40122; ({ const Value t75838[] = {glue({TX(2619), Value(y_40128), TX(2620), Value(y_40128)}), Value(2.4), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t75837, NM(569), SITE(47005), t75838, uint32_t(4)); }); });
} }
}
(void)({ const Value t75839 = P15_40122; ({ const Value t75840[] = {({ const Value t75841[] = {Value((-60.0)), Value(140.0), Value(60.0), Value(180.0)}; call(G.bx2_4003, undefined, t75841, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t75839, NM(201), SITE(47006), t75840, uint32_t(2)); }); });
(void)({ const Value t75842 = P15_40122; ({ const Value t75843[] = {({ const Value t75844[] = {Value((-44.0)), Value(176.0), Value(44.0), Value(200.0)}; call(G.bx2_4003, undefined, t75844, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t75842, NM(201), SITE(47007), t75843, uint32_t(2)); }); });
Value b_40124 = (truthy(back5_40123) ? ({ const Value t75845[] = {Value((-112.0)), Value(196.0), Value(112.0), Value(262.0), Value(14.0)}; call(G.bx2_4003, undefined, t75845, uint32_t(5)); }) : ({ const Value t75846[] = {Value((-104.0)), Value(196.0), Value(104.0), Value(244.0), Value(6.0)}; call(G.bx2_4003, undefined, t75846, uint32_t(5)); }));
(void)({ const Value t75847 = P15_40122; ({ const Value t75848[] = {b_40124, TX(1544)}; invoke(t75847, NM(201), SITE(47008), t75848, uint32_t(2)); }); });
(void)({ const Value t75849 = P15_40122; ({ const Value t75850[] = {b_40124, Value(196.0), Value(262.0), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t75849, NM(265), SITE(47009), t75850, uint32_t(4)); }); });
(void)({ const Value t75851 = P15_40122; ({ const Value t75852[] = {b_40124, Value(0.7), TX(2589), Value(0.7)}; invoke(t75851, NM(203), SITE(47010), t75852, uint32_t(4)); }); });
double x_40125 = (truthy(back5_40123) ? (-1.0) : 1.0); Value c2_40126 = ({ const Value t75853[] = {Value(Jmin((x_40125 * 16.0), (x_40125 * 92.0))), Value(236.0), Value(Jmax((x_40125 * 16.0), (x_40125 * 92.0))), Value(292.0), Value(8.0)}; call(G.bx2_4003, undefined, t75853, uint32_t(5)); });
(void)({ const Value t75854 = P15_40122; ({ const Value t75855[] = {c2_40126, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t75854, NM(201), SITE(47011), t75855, uint32_t(2)); }); });
(void)({ const Value t75856[] = {P15_40122, ({ const Value t75857[] = {Value(Jmin((x_40125 * 22.0), (x_40125 * 86.0))), Value(242.0), Value(Jmax((x_40125 * 22.0), (x_40125 * 86.0))), Value(286.0), Value(6.0)}; call(G.bx2_4003, undefined, t75857, uint32_t(5)); }), Value(242.0), Value(286.0), Value(1.4)}; call(G.one6_4046, undefined, t75856, uint32_t(5)); });
if (truthy(back5_40123)) {
{
(void)({ const Value t75858[] = {P15_40122, Value(24.0), Value(92.0), Value(212.0), Value(246.0), Value(6.0)}; call(G.vents2_4066, undefined, t75858, uint32_t(6)); });
(void)({ const Value t75859 = P15_40122; ({ const Value t75860[] = {({ const Value t75861[] = {Value((-90.0)), Value(210.0), Value(4.0), Value(216.0), Value(1.0)}; call(G.bx2_4003, undefined, t75861, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(0.8)}; invoke(t75859, NM(201), SITE(47012), t75860, uint32_t(3)); }); });
}
} else {
{
Value a2_40129 = TX(2621);
(void)({ const Value t75862 = P15_40122; ({ const Value t75863[] = {a2_40129, TX(1544)}; invoke(t75862, NM(201), SITE(47013), t75863, uint32_t(2)); }); });
(void)({ const Value t75864 = P15_40122; ({ const Value t75865[] = {a2_40129, Value(196.0), Value(346.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t75864, NM(265), SITE(47014), t75865, uint32_t(4)); }); });
(void)({ const Value t75866 = P15_40122; ({ const Value t75867[] = {a2_40129, Value(0.6), TX(2589), Value(0.6)}; invoke(t75866, NM(203), SITE(47015), t75867, uint32_t(4)); }); });
(void)({ const Value t75868 = P15_40122; ({ const Value t75869[] = {TX(2622), Value(5.0), TX(2615), Value(1.0)}; invoke(t75868, NM(203), SITE(47016), t75869, uint32_t(4)); }); });
Value k_40130 = ({ const Value t75870[] = {listed({Value((-60.0)), Value(118.0), Value(3.0)}), listed({Value(44.0), Value(118.0), Value(3.0)}), listed({Value(50.0), Value(176.0), Value(8.0)}), listed({Value((-66.0)), Value(176.0), Value(8.0)})}; call(G.pp_4002, undefined, t75870, uint32_t(4)); });
(void)({ const Value t75871 = P15_40122; ({ const Value t75872[] = {k_40130, listed({Value(92.0), Value(84.0), Value(70.0)})}; invoke(t75871, NM(201), SITE(47017), t75872, uint32_t(2)); }); });
(void)({ const Value t75873 = P15_40122; ({ const Value t75874[] = {k_40130, Value(118.0), Value(176.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.08)})})}; invoke(t75873, NM(265), SITE(47018), t75874, uint32_t(4)); }); });
{ double i_40131 = 0.0;
for (; (i_40131 < 5.0); (i_40131 = (i_40131 + 1.0))) {
(void)({ const Value t75876 = P15_40122; ({ const Value t75877[] = {({ const Value t75878[] = {listed({Value(((-58.0) + (i_40131 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-46.0) + (i_40131 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-49.0) + (i_40131 * 22.0))), Value(106.0), Value(1.0)}), listed({Value(((-55.0) + (i_40131 * 22.0))), Value(106.0), Value(1.0)})}; call(G.pp_4002, undefined, t75878, uint32_t(4)); }), TX(2615)}; invoke(t75876, NM(201), SITE(47019), t75877, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// out10 137443
Value f4980(Value l_40399, Value all6_40400, Value span7_40401) { 
return made(SHAPE(709), {l_40399, glue({TX(2680), all6_40400, TX(2681)}), Value(function(w4981, "of", 1, {span7_40401}, 2))});
}
// h4 137790
Value f5001(double e_40477, Value w_40458, Value side7_40475, Box* i_40471) { Globals& G = *now_; 
return ({ const Value t76684[] = {get(w_40458, NM(136), SITE(47419)), Value(((7900.0 + e_40477) + (less(side7_40475, Value(0.0), 1) ? 40.0 : 0.0))), i_40471->v}; call(G.hash_259, undefined, t76684, uint32_t(3)); });
}
// splashes 139073
Value f5011(Value A3_40626, Value C6_40627, Value K_40628, Value L3_40629, Value s2_40630, Value time_40631) { Globals& G = *now_; 
Value l_40632 = get(A3_40626, NM(1892), SITE(47555)); Value O2_40633 = get(A3_40626, NM(1020), SITE(47556)); Value H6_40634 = ({ const Value t76940 = A3_40626; Value t76939 = get(t76940, NM(1897), SITE(47557)); if (!truthy(t76939)) { t76939 = construct(global(NM(422), SITE(47559)), nullptr, uint32_t(0)); set(t76940, NM(1897), t76939, SITE(47558)); } t76939; });
if (truthy(({ const Value t76941 = get(get(A3_40626, NM(4), SITE(47560)), NM(122), SITE(47561)); truthy(t76941) ? t76941 : get(A3_40626, NM(350), SITE(47562)); }))) {
return undefined;
}
if (truthy(({ Value t76943; t76943 = ({ const Value t76944 = l_40632; if (t76944.none()) goto L76942; lengthOf(t76944, SITE(47563)); }); L76942: t76943; }))) {
for (Walk t76945((truthy(get(O2_40633, NM(886), SITE(47567))) ? ({ Arr* t76946 = array(2); spread(t76946, get(O2_40633, NM(203), SITE(47564))); t76946->push(get(O2_40633, NM(886), SITE(47565))); Value{t76946}; }) : get(O2_40633, NM(203), SITE(47566)))); t76945.next();) { Value q2_40636 = t76945.now();
{
Value o_40637 = get(q2_40636, NM(142), SITE(47568));
if (truthy(({ const bool t76950 = (less(get(q2_40636, NM(247), SITE(47569)), Value((-8.0)), 0) || less(get(q2_40636, NM(247), SITE(47570)), Value(110.0), 1)); t76950 ? Value(t76950) : ({ Value t76948; t76948 = ({ const Value t76949 = o_40637; if (t76949.none()) goto L76947; get(t76949, NM(552), SITE(47571)); }); L76947: t76948; }); }))) {
continue;
}
Value v_40638 = (truthy(o_40637) ? Value(({ Value t76951 = get(o_40637, NM(187), SITE(47572)); (num(t76951) * num(get(o_40637, NM(144), SITE(47573)))); })) : ({ const Value t76952 = get(A3_40626, NM(511), SITE(47574)); truthy(t76952) ? t76952 : Value(0.0); })); Value at15_40639 = (truthy(o_40637) ? get(o_40637, NM(78), SITE(47575)) : s2_40630); Value x_40640 = (truthy(o_40637) ? Value(({ double t76955 = G.OURS_264; (t76955 - num(({ const Value t76953 = get(A3_40626, NM(4), SITE(47576)); ({ const Value t76954[] = {get(o_40637, NM(78), SITE(47577)), get(o_40637, NM(54), SITE(47578)), get(o_40637, NM(144), SITE(47579))}; invoke(t76953, NM(138), SITE(47580), t76954, uint32_t(3)); }); }))); })) : get(O2_40633, NM(114), SITE(47581)));
if ((std::fabs(num(v_40638)) < 5.0)) {
continue;
}
for (Walk t76956(l_40632); t76956.next();) { Value p_40641 = t76956.now();
{
if (({ double t76958 = std::fabs(({ Value t76957 = add(at15_40639, Value(((Jsign(num(v_40638)) * 0.28) * num(get(get(q2_40636, NM(253), SITE(47582)), NM(59), SITE(47583)))))); (num(t76957) - num(get(p_40641, NM(78), SITE(47584)))); })); less(Value(t76958), get(p_40641, NM(59), SITE(47585)), 1); })) {
continue;
}
for (Walk t76959(listed({Value((-1.0)), Value(1.0)})); t76959.next();) { Value e_40642 = t76959.now();
if (truthy(({ const Value t76960 = G.TREAD2_1706; ({ const Value t76961[] = {Value(function(w5012, "", 1, {p_40641, x_40640, e_40642, q2_40636, at15_40639, v_40638}, 2))}; invoke(t76960, NM(56), SITE(47586), t76961, uint32_t(1)); }); }))) {
{
Value key7_40644 = add(Value(({ double t76962 = (num((truthy(o_40637) ? get(o_40637, NM(50), SITE(47587)) : Value((-1.0)))) * 4000.0); (t76962 + (Jmod(num(get(p_40641, NM(140), SITE(47588))), 1000.0) * 4.0)); })), e_40642);
if (!truthy(({ const Value t76963 = H6_40634; ({ const Value t76964[] = {key7_40644}; invoke(t76963, NM(58), SITE(47589), t76964, uint32_t(1)); }); }))) {
(void)({ const Value t76965 = H6_40634; ({ const Value t76966[] = {key7_40644, made(SHAPE(714), {time_40631, add(at15_40639, Value(((Jsign(num(v_40638)) * 0.28) * num(get(get(q2_40636, NM(253), SITE(47590)), NM(59), SITE(47591)))))), add(x_40640, Value(((num(e_40642) * num(get(get(q2_40636, NM(253), SITE(47592)), NM(4), SITE(47593)))) * 0.5))), e_40642, v_40638, Value(Jmin(0.5, ((1.9 * num(get(p_40641, NM(59), SITE(47594)))) / std::fabs(num(v_40638))))), Value((less(get(q2_40636, NM(247), SITE(47595)), Value(45.0), 1) ? 8.0 : 22.0)), Value(({ Value t76968 = ({ const Value t76967[] = {Value(std::fabs(num(v_40638))), Value(5.0), Value(26.0)}; call(G.ease_258, undefined, t76967, uint32_t(3)); }); (num(t76968) * (0.5 + (0.5 * num(get(p_40641, NM(553), SITE(47596)))))); })), ({ const Value t76969[] = {get(p_40641, NM(140), SITE(47597)), Value(7.0), e_40642}; call(G.hash_259, undefined, t76969, uint32_t(3)); })})}; invoke(t76965, NM(199), SITE(47598), t76966, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
}
if (!truthy(get(H6_40634, NM(197), SITE(47599)))) {
return undefined;
}
Value col_40635 = ({ const Value t76970 = K_40628; ({ const Value t76971[] = {get(L3_40629, NM(302), SITE(47600)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.3 + (0.25 * num(get(L3_40629, NM(292), SITE(47601))))))}; invoke(t76970, NM(263), SITE(47602), t76971, uint32_t(3)); }); });
for (Walk t76972(H6_40634); t76972.next();) { const Value t76973 = listOf(t76972.now()); Value k_40645 = element(t76973, 0.0); Value h4_40646 = element(t76973, 1.0);
{
double now4_40647 = (num(time_40631) - num(get(h4_40646, NM(152), SITE(47603))));
if ((less(Value(now4_40647), ({ Value t76974 = get(h4_40646, NM(561), SITE(47604)); add(t76974, Value(G.LIFE2_4460)); }), 1) || (now4_40647 < 0.0))) {
{
(void)({ const Value t76975 = H6_40634; ({ const Value t76976[] = {k_40645}; invoke(t76975, NM(527), SITE(47605), t76976, uint32_t(1)); }); });
continue;
}
}
{ double i_40648 = 0.0;
for (; ({ double t76978 = i_40648; less(Value(t76978), get(h4_40646, NM(145), SITE(47606)), 0); }); (i_40648 = (i_40648 + 1.0))) {
{
double go4_40649 = ({ double t76980 = ({ Value t76979 = get(h4_40646, NM(561), SITE(47607)); (num(t76979) * i_40648); }); (t76980 / num(get(h4_40646, NM(145), SITE(47608)))); }); double t_40650 = (now4_40647 - go4_40649);
if (((t_40650 < 0.0) || (t_40650 > G.LIFE2_4460))) {
continue;
}
Value a2_40651 = ({ const Value t76981[] = {get(h4_40646, NM(136), SITE(47609)), Value(i_40648)}; call(G.hash_259, undefined, t76981, uint32_t(2)); }); Value b_40652 = ({ const Value t76982[] = {get(h4_40646, NM(136), SITE(47610)), Value(i_40648), Value(5.0)}; call(G.hash_259, undefined, t76982, uint32_t(3)); }); double up6_40653 = ({ double t76983 = (0.8 + (2.6 * num(a2_40651))); (t76983 * num(get(h4_40646, NM(163), SITE(47611)))); }); double out10_40654 = ({ double t76984 = (1.2 + (3.2 * num(b_40652))); (t76984 * num(get(h4_40646, NM(163), SITE(47612)))); }); double r_40655 = ({ double t76985 = (0.1 + ((0.22 + (0.38 * num(b_40652))) * std::sqrt(t_40650))); (t76985 * (0.5 + (0.5 * num(get(h4_40646, NM(163), SITE(47613)))))); }); double y_40656 = Jmax((r_40655 * 0.8), ((0.08 + (up6_40653 * t_40650)) - ((4.9 * t_40650) * t_40650))); Value p_40657 = ({ const Value t76986 = get(A3_40626, NM(1468), SITE(47614)); ({ const Value t76987[] = {({ Value t76989 = get(h4_40646, NM(78), SITE(47615)); add(t76989, Value(({ Value t76988 = get(h4_40646, NM(187), SITE(47616)); (num(t76988) * (go4_40649 + (t_40650 * (0.35 + (0.45 * num(a2_40651)))))); }))); }), G.Q3_4456}; invoke(t76986, NM(54), SITE(47617), t76987, uint32_t(2)); }); }); Value x_40658 = ({ Value t76990 = get(h4_40646, NM(7), SITE(47618)); add(t76990, Value(((num(get(h4_40646, NM(246), SITE(47619))) * out10_40654) * t_40650))); });
(void)({ const Value t76991 = C6_40627; ({ const Value t76992[] = {({ Value t76993 = get(p_40657, NM(7), SITE(47620)); add(t76993, Value((std::cos(num(get(p_40657, NM(125), SITE(47621)))) * num(x_40658)))); }), add(get(p_40657, NM(8), SITE(47622)), Value(y_40656)), ({ Value t76994 = get(p_40657, NM(138), SITE(47623)); add(t76994, Value((std::sin(num(get(p_40657, NM(125), SITE(47624)))) * num(x_40658)))); }), Value(r_40655), col_40635, Value((({ double t76995 = (0.62 * num(get(h4_40646, NM(163), SITE(47625)))); (t76995 * Jpow((1.0 - (t_40650 / G.LIFE2_4460)), 1.3)); }) * Jmin(1.0, (t_40650 * 25.0))))}; invoke(t76991, NM(752), SITE(47626), t76992, uint32_t(6)); }); });
}
} }
}
}
return undefined;
}
// poly2 142677
Value f5036(Value kind3_40848, Value near13_40845, double s2_40844, Value far7_40846) { 
Value a2_40849 = ({ const Value t77428 = ({ const Value t77426 = near13_40845; ({ const Value t77427[] = {kind3_40848}; invoke(t77426, NM(207), SITE(47986), t77427, uint32_t(1)); }); }); ({ const Value t77429[] = {Value(function(w5037, "", 1, {Value(s2_40844)}, 2))}; invoke(t77428, NM(16), SITE(47987), t77429, uint32_t(1)); }); }); Value b_40850 = (truthy(far7_40846) ? ({ const Value t77432 = ({ const Value t77430 = far7_40846; ({ const Value t77431[] = {kind3_40848}; invoke(t77430, NM(207), SITE(47988), t77431, uint32_t(1)); }); }); ({ const Value t77433[] = {Value(function(w5038, "", 1, {Value(s2_40844)}, 2))}; invoke(t77432, NM(16), SITE(47989), t77433, uint32_t(1)); }); }) : listed({listed({Value(((-s2_40844) * 200.0)), Value(94.0)}), listed({Value(((-s2_40844) * 200.0)), Value((-120.0))})}));
return ({ const Value t77434[] = {add(({ const Value t77439 = ({ const Value t77437 = ({ Arr* t77435 = array(2); spread(t77435, a2_40849); spread(t77435, ({ const Value t77436 = b_40850; invoke(t77436, NM(221), SITE(47990), nullptr, uint32_t(0)); })); Value{t77435}; }); ({ const Value t77438[] = {Value(function(w5039, "", 2, {}, 2))}; invoke(t77437, NM(16), SITE(47991), t77438, uint32_t(1)); }); }); ({ const Value t77440[] = {TX(231)}; invoke(t77439, NM(17), SITE(47992), t77440, uint32_t(1)); }); }), TX(262))}; construct(global(NM(396), SITE(47993)), t77434, uint32_t(1)); });
}
// fork 143274
Value f5044(Value x_40874, Value box10_40875, Value q2_40876) { Globals& G = *now_; 
Value B13_40877 = ({ Value t77475 = G.BIKES3_4594; element(t77475, get(q2_40876, NM(970), SITE(48007))); });
if (!truthy(B13_40877)) {
return undefined;
}
const Value t77476 = q2_40876; needObject(t77476); Value f3_40878 = get(t77476, NM(201), SITE(48008)); Value hy2_40879 = get(t77476, NM(651), SITE(48009)); Value cx_40880 = ({ Value t77477 = get(box10_40875, NM(7), SITE(48010)); add(t77477, Value((num(get(box10_40875, NM(4), SITE(48011))) / 2.0))); }); double turn6_40881 = (num(({ const Value t77478[] = {({ const Value t77479 = get(q2_40876, NM(390), SITE(48012)); truthy(t77479) ? t77479 : Value(0.0); }), Value((-0.5)), Value(0.5)}; call(G.clamp17_4593, undefined, t77478, uint32_t(3)); })) * 0.12); Value P15_40882 = Value(function(w5045, "P15", 3, {B13_40877, Value(turn6_40881), cx_40880, f3_40878, box10_40875, hy2_40879}, 2));


(void)({ const Value t77480 = x_40874; invoke(t77480, NM(35), SITE(48013), nullptr, uint32_t(0)); });
(void)({ const Value t77482 = ({ const Value t77481 = get(q2_40876, NM(653), SITE(48014)); !t77481.none() ? t77481 : Value(1.0); }); set(x_40874, NM(30), t77482, SITE(48015)); t77482; });
(void)({ const Value t77483 = x_40874; invoke(t77483, NM(179), SITE(48016), nullptr, uint32_t(0)); });
(void)({ const Value t77484 = x_40874; ({ const Value t77485[] = {get(box10_40875, NM(7), SITE(48017)), get(box10_40875, NM(8), SITE(48018)), get(box10_40875, NM(4), SITE(48019)), get(box10_40875, NM(202), SITE(48020))}; invoke(t77484, NM(244), SITE(48021), t77485, uint32_t(4)); }); });
(void)({ const Value t77486 = x_40874; invoke(t77486, NM(316), SITE(48022), nullptr, uint32_t(0)); });
(void)({ const Value t77487 = TX(91); set(x_40874, NM(176), t77487, SITE(48023)); t77487; });
double crown3_40887 = 90.0; double best2_40888 = 1000000000.0;
{ double a2_40917 = 40.0;
for (; (a2_40917 < 110.0); (void)(a2_40917 = (a2_40917 + 2.0))) {
{
const Value t77490 = listOf(({ Value t77489 = get(B13_40877, NM(157), SITE(48024)); f5050(t77489, a2_40917, B13_40877); })); Value h4_40918 = element(t77490, 0.0); Value z_40919 = element(t77490, 1.0); double y_40920 = ((num(get(B13_40877, NM(679), SITE(48025))) - num(h4_40918)) / num(z_40919));
if ((y_40920 < best2_40888)) {
{
(void)(best2_40888 = y_40920);
(void)(crown3_40887 = a2_40917);
}
}
}
} }
(void)({ Value t77491 = get(B13_40877, NM(157), SITE(48026)); Value t77492 = get(B13_40877, NM(4), SITE(48027)); double t77493 = crown3_40887; f5051(t77491, t77492, t77493, 178.0, f5046(listed({Value(30.0), Value(32.0), Value(34.0)}), MISSING, q2_40876), MISSING, MISSING, x_40874, P15_40882, B13_40877); });
(void)({ Value t77494 = get(B13_40877, NM(157), SITE(48028)); Value t77495 = get(B13_40877, NM(4), SITE(48029)); double t77496 = crown3_40887; Value t77497 = f5046(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_40876); f5051(t77494, t77495, t77496, 178.0, t77497, 1.0, (num(get(B13_40877, NM(4), SITE(48030))) * 0.62), x_40874, P15_40882, B13_40877); });
(void)({ Value t77498 = get(B13_40877, NM(157), SITE(48031)); Value t77499 = get(B13_40877, NM(4), SITE(48032)); double t77500 = crown3_40887; Value t77501 = f5046(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_40876); f5051(t77498, t77499, t77500, 178.0, t77501, (-1.0), (num(get(B13_40877, NM(4), SITE(48033))) * 0.62), x_40874, P15_40882, B13_40877); });
{
double gap3_40921 = (truthy(get(B13_40877, NM(1901), SITE(48034))) ? 0.062 : 0.04); Value sharp_40922 = ({ const Value t77502[] = {Value((1.25 - (std::fabs(num(get(q2_40876, NM(187), SITE(48035)))) / 7.0)))}; call(G.clamp17_4593, undefined, t77502, uint32_t(1)); }); double step4_40923 = (((gap3_40921 / num(get(B13_40877, NM(157), SITE(48036)))) * 180.0) / M_PI); double o_40924 = Jmod(((({ double t77503 = Jmod(num(get(q2_40876, NM(78), SITE(48037))), (gap3_40921 * 10000.0)); (t77503 / num(get(B13_40877, NM(157), SITE(48038)))); }) * 180.0) / M_PI), step4_40923);
if (less(sharp_40922, Value(0.02), 1)) {
{
(void)({ const Value t77505 = ({ Value t77504 = (truthy(get(B13_40877, NM(1901), SITE(48039))) ? listed({Value(10.0), Value(11.0), Value(12.0)}) : listed({Value(12.0), Value(13.0), Value(14.0)})); f5046(t77504, (0.85 * num(sharp_40922)), q2_40876); }); set(x_40874, NM(178), t77505, SITE(48040)); t77505; });
{ double a2_40925 = ((crown3_40887 + step4_40923) - Jmod((Jmod(o_40924, step4_40923) + step4_40923), step4_40923));
for (; (a2_40925 < 176.0); (void)(a2_40925 = (a2_40925 + step4_40923))) {
{
double w_40926 = (num(get(B13_40877, NM(4), SITE(48041))) * 0.9); double c2_40927 = (num(get(B13_40877, NM(4), SITE(48042))) * 0.16); const Value t77508 = listOf(({ Value t77507 = get(B13_40877, NM(157), SITE(48043)); f5050(t77507, a2_40925, B13_40877); })); Value h4_40928 = element(t77508, 0.0); Value z_40929 = element(t77508, 1.0); const Value t77510 = listOf(({ Value t77509 = get(B13_40877, NM(157), SITE(48044)); f5050(t77509, (a2_40925 - (step4_40923 * 0.8)), B13_40877); })); Value h22_40930 = element(t77510, 0.0); Value z2_40931 = element(t77510, 1.0);
(void)({ const double t77511 = Jmax(1.0, (((truthy(get(B13_40877, NM(1901), SITE(48045))) ? 0.02 : 0.008) / num(z_40929)) * num(f3_40878))); set(x_40874, NM(182), Value(t77511), SITE(48046)); t77511; });
(void)({ const Value t77512 = x_40874; invoke(t77512, NM(179), SITE(48047), nullptr, uint32_t(0)); });
for (Walk t77513(listed({Value((-1.0)), Value(1.0)})); t77513.next();) { Value e_40932 = t77513.now();
{
(void)({ const Value t77514 = x_40874; ({ Arr* t77515 = array(1); spread(t77515, ({ const Value t77516[] = {Value((num(e_40932) * w_40926)), h4_40928, z_40929}; call(P15_40882, undefined, t77516, uint32_t(3)); })); const Value t77515r = invoke(t77514, NM(186), SITE(48048), t77515->a, uint32_t(t77515->n)); keep(t77515); t77515r; }); });
(void)({ const Value t77517 = x_40874; ({ Arr* t77518 = array(1); spread(t77518, ({ const Value t77519[] = {Value((num(e_40932) * c2_40927)), h22_40930, z2_40931}; call(P15_40882, undefined, t77519, uint32_t(3)); })); const Value t77518r = invoke(t77517, NM(185), SITE(48049), t77518->a, uint32_t(t77518->n)); keep(t77518); t77518r; }); });
}
}
(void)({ const Value t77520 = x_40874; invoke(t77520, NM(183), SITE(48050), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t77521 = get(B13_40877, NM(157), SITE(48051)); double t77522 = (num(get(B13_40877, NM(4), SITE(48052))) * 0.12); double t77523 = crown3_40887; f5051(t77521, Value(t77522), t77523, 178.0, f5046(listed({Value(54.0), Value(57.0), Value(60.0)}), 0.55, q2_40876), MISSING, MISSING, x_40874, P15_40882, B13_40877); });
}
if (truthy(get(q2_40876, NM(158), SITE(48053)))) {
{
Value w_40933 = (truthy(get(B13_40877, NM(458), SITE(48056))) ? element(get(B13_40877, NM(458), SITE(48054)), 2.0) : get(B13_40877, NM(4), SITE(48055))); const Value t77524 = listOf(f5050(get(B13_40877, NM(157), SITE(48057)), 176.0, B13_40877)); Value h4_40934 = element(t77524, 0.0); Value z_40935 = element(t77524, 1.0); Value l_40936 = ({ const Value t77525[] = {Value((-num(w_40933))), h4_40934, z_40935}; call(P15_40882, undefined, t77525, uint32_t(3)); }); Value r_40937 = ({ const Value t77526[] = {w_40933, h4_40934, z_40935}; call(P15_40882, undefined, t77526, uint32_t(3)); }); Value y12_40938 = ({ Value t77527 = get(box10_40875, NM(8), SITE(48058)); add(t77527, get(box10_40875, NM(202), SITE(48059))); }); double y02_40939 = (({ Value t77528 = element(l_40936, 1.0); Jmin(num(t77528), num(element(r_40937, 1.0))); }) - 14.0); double m3_40940 = (({ Value t77529 = element(r_40937, 0.0); (num(t77529) - num(element(l_40936, 0.0))); }) * 0.22); Value g_40941 = ({ const Value t77530 = x_40874; ({ const Value t77531[] = {Value(0.0), Value(y02_40939), Value(0.0), Value((y02_40939 + 120.0))}; invoke(t77530, NM(294), SITE(48060), t77531, uint32_t(4)); }); });
(void)({ const Value t77532 = g_40941; ({ const Value t77533[] = {Value(0.0), f5046(listed({Value(26.0), Value(28.0), Value(30.0)}), MISSING, q2_40876)}; invoke(t77532, NM(45), SITE(48061), t77533, uint32_t(2)); }); });
(void)({ const Value t77534 = g_40941; ({ const Value t77535[] = {Value(1.0), f5046(listed({Value(12.0), Value(13.0), Value(14.0)}), MISSING, q2_40876)}; invoke(t77534, NM(45), SITE(48062), t77535, uint32_t(2)); }); });
(void)({ const Value t77536 = x_40874; invoke(t77536, NM(179), SITE(48063), nullptr, uint32_t(0)); });
(void)({ const Value t77537 = x_40874; ({ const Value t77538[] = {element(l_40936, 0.0), Value(y02_40939)}; invoke(t77537, NM(186), SITE(48064), t77538, uint32_t(2)); }); });
(void)({ const Value t77539 = x_40874; ({ const Value t77540[] = {element(r_40937, 0.0), Value(y02_40939)}; invoke(t77539, NM(185), SITE(48065), t77540, uint32_t(2)); }); });
(void)({ const Value t77541 = x_40874; ({ const Value t77542[] = {add(element(r_40937, 0.0), Value(m3_40940)), y12_40938}; invoke(t77541, NM(185), SITE(48066), t77542, uint32_t(2)); }); });
(void)({ const Value t77543 = x_40874; ({ const Value t77544[] = {Value((num(element(l_40936, 0.0)) - m3_40940)), y12_40938}; invoke(t77543, NM(185), SITE(48067), t77544, uint32_t(2)); }); });
(void)({ const Value t77545 = x_40874; invoke(t77545, NM(184), SITE(48068), nullptr, uint32_t(0)); });
(void)({ const Value t77546 = g_40941; set(x_40874, NM(27), t77546, SITE(48069)); t77546; });
(void)({ const Value t77547 = x_40874; invoke(t77547, NM(181), SITE(48070), nullptr, uint32_t(0)); });
}
}
Value body3_40889 = get(q2_40876, NM(6), SITE(48071));
if (truthy(get(B13_40877, NM(1901), SITE(48072)))) {
{
Value L3_40942 = listed({listed({Value(0.46), Value(0.07), Value(0.8)}), listed({Value(0.62), Value(0.084), Value(0.85)}), listed({Value(0.8), Value(0.086), Value(0.872)}), listed({Value(0.98), Value(0.076), Value(0.872)}), listed({Value(1.12), Value(0.06), Value(0.86)}), listed({Value(1.22), Value(0.042), Value(0.842)})});
Value le_40945 = f5052((-1.0), L3_40942, P15_40882); Value ri_40946 = ({ const Value t77548 = f5052(1.0, L3_40942, P15_40882); invoke(t77548, NM(221), SITE(48073), nullptr, uint32_t(0)); }); Value n0_40947 = ({ const Value t77549[] = {Value((-0.034)), Value(0.83), Value(1.3)}; call(P15_40882, undefined, t77549, uint32_t(3)); }); Value n12_40948 = ({ const Value t77550[] = {Value(0.034), Value(0.83), Value(1.3)}; call(P15_40882, undefined, t77550, uint32_t(3)); });
(void)({ const Value t77551 = x_40874; invoke(t77551, NM(179), SITE(48074), nullptr, uint32_t(0)); });
(void)({ const Value t77552 = x_40874; ({ Arr* t77553 = array(1); spread(t77553, element(le_40945, 0.0)); const Value t77553r = invoke(t77552, NM(186), SITE(48075), t77553->a, uint32_t(t77553->n)); keep(t77553); t77553r; }); });
(void)f5054(le_40945, x_40874);
(void)({ const Value t77554 = x_40874; ({ Arr* t77555 = array(3); spread(t77555, n0_40947); spread(t77555, n12_40948); spread(t77555, element(ri_40946, 0.0)); const Value t77555r = invoke(t77554, NM(243), SITE(48076), t77555->a, uint32_t(t77555->n)); keep(t77555); t77555r; }); });
(void)f5054(ri_40946, x_40874);
(void)({ const Value t77556 = x_40874; invoke(t77556, NM(184), SITE(48077), nullptr, uint32_t(0)); });
Value y02_40949 = element(({ const Value t77557[] = {Value(0.0), Value(0.84), Value(1.17)}; call(P15_40882, undefined, t77557, uint32_t(3)); }), 1.0); Value y12_40950 = element(({ const Value t77558[] = {Value(0.0), Value(0.8), Value(0.5)}; call(P15_40882, undefined, t77558, uint32_t(3)); }), 1.0); Value g_40951 = ({ const Value t77559 = x_40874; ({ const Value t77560[] = {Value(0.0), y02_40949, Value(0.0), y12_40950}; invoke(t77559, NM(294), SITE(48078), t77560, uint32_t(4)); }); });
(void)({ const Value t77561 = g_40951; ({ const Value t77562[] = {Value(0.0), f5046(f5048(body3_40889, Value(1.06)), MISSING, q2_40876)}; invoke(t77561, NM(45), SITE(48079), t77562, uint32_t(2)); }); });
(void)({ const Value t77563 = g_40951; ({ const Value t77564[] = {Value(0.5), f5046(f5048(body3_40889, Value(0.92)), MISSING, q2_40876)}; invoke(t77563, NM(45), SITE(48080), t77564, uint32_t(2)); }); });
(void)({ const Value t77565 = g_40951; ({ const Value t77566[] = {Value(1.0), f5046(f5048(body3_40889, Value(0.7)), MISSING, q2_40876)}; invoke(t77565, NM(45), SITE(48081), t77566, uint32_t(2)); }); });
(void)({ const Value t77567 = g_40951; set(x_40874, NM(27), t77567, SITE(48082)); t77567; });
(void)({ const Value t77568 = x_40874; invoke(t77568, NM(181), SITE(48083), nullptr, uint32_t(0)); });
(void)({ const Value t77569 = f5046(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_40876); set(x_40874, NM(178), t77569, SITE(48084)); t77569; });
(void)({ const double t77570 = 1.2; set(x_40874, NM(182), Value(t77570), SITE(48085)); t77570; });
(void)({ const Value t77571 = x_40874; invoke(t77571, NM(183), SITE(48086), nullptr, uint32_t(0)); });
(void)({ const Value t77572 = f5046(f5048(body3_40889, Value(0.55)), 0.8, q2_40876); set(x_40874, NM(178), t77572, SITE(48087)); t77572; });
(void)({ const double t77573 = 1.0; set(x_40874, NM(182), Value(t77573), SITE(48088)); t77573; });
for (Walk t77574(listed({Value((-1.0)), Value(1.0)})); t77574.next();) { Value e_40958 = t77574.now();
{
(void)({ const Value t77575 = x_40874; invoke(t77575, NM(179), SITE(48089), nullptr, uint32_t(0)); });
for (Walk t77576(L3_40942); t77576.next();) { const Value t77577 = listOf(t77576.now()); Value z_40959 = element(t77577, 0.0); Value w_40960 = element(t77577, 1.0); Value h4_40961 = element(t77577, 2.0);
(void)({ const Value t77578 = x_40874; ({ Arr* t77579 = array(1); spread(t77579, ({ const Value t77580[] = {Value(((num(e_40958) * num(w_40960)) * 0.5)), h4_40961, z_40959}; call(P15_40882, undefined, t77580, uint32_t(3)); })); const Value t77579r = invoke(t77578, NM(185), SITE(48090), t77579->a, uint32_t(t77579->n)); keep(t77579); t77579r; }); });
}
(void)({ const Value t77581 = x_40874; invoke(t77581, NM(183), SITE(48091), nullptr, uint32_t(0)); });
}
}
}
} else {
{
const Value t77582 = listOf(get(B13_40877, NM(458), SITE(48092))); Value a1_40962 = element(t77582, 1.0); Value w_40963 = element(t77582, 2.0); Value up6_40964 = element(t77582, 3.0); Value r_40965 = add(get(B13_40877, NM(157), SITE(48093)), up6_40964); Value base10_40966 = (truthy(({ const Value t77585 = get(B13_40877, NM(288), SITE(48095)); !truthy(t77585) ? t77585 : Value(less(({ Value t77584 = ({ Value t77583 = element(body3_40889, 0.0); add(t77583, element(body3_40889, 1.0)); }); add(t77584, element(body3_40889, 2.0)); }), Value(60.0), 0)); })) ? get(B13_40877, NM(288), SITE(48094)) : body3_40889);
double a0_40967 = 90.0; double m3_40968 = 1000000000.0;
{ double a2_40976 = 40.0;
for (; (a2_40976 < 120.0); (void)(a2_40976 = (a2_40976 + 1.0))) {
{
const Value t77587 = listOf(f5050(r_40965, a2_40976, B13_40877)); Value h4_40977 = element(t77587, 0.0); Value z_40978 = element(t77587, 1.0); double y_40979 = ((num(get(B13_40877, NM(679), SITE(48096))) - num(h4_40977)) / num(z_40978));
if ((y_40979 < m3_40968)) {
{
(void)(m3_40968 = y_40979);
(void)(a0_40967 = a2_40976);
}
}
}
} }
Value L3_40969 = Value(array()); Value R4_40970 = Value(array());
{ double a2_40980 = a0_40967;
for (; less(Value(a2_40980), a1_40962, 2); (void)(a2_40980 = (a2_40980 + 3.0))) {
{
const Value t77589 = listOf(f5050(r_40965, a2_40980, B13_40877)); Value h4_40981 = element(t77589, 0.0); Value z_40982 = element(t77589, 1.0);
(void)({ const Value t77590 = L3_40969; ({ const Value t77591[] = {({ const Value t77592[] = {Value((-num(w_40963))), Value((num(h4_40981) - 0.022)), z_40982}; call(P15_40882, undefined, t77592, uint32_t(3)); })}; invoke(t77590, NM(2), SITE(48097), t77591, uint32_t(1)); }); });
(void)({ const Value t77593 = R4_40970; ({ const Value t77594[] = {({ const Value t77595[] = {w_40963, Value((num(h4_40981) - 0.022)), z_40982}; call(P15_40882, undefined, t77595, uint32_t(3)); })}; invoke(t77593, NM(2), SITE(48098), t77594, uint32_t(1)); }); });
}
} }
double wide4_40971 = (num(element(element(R4_40970, double(i32(num(lengthOf(R4_40970, SITE(48099)))) >> (u32(1.0) & 31))), 0.0)) - num(cx_40880)); Value g_40972 = ({ const Value t77596 = x_40874; ({ const Value t77597[] = {Value((num(cx_40880) - wide4_40971)), Value(0.0), add(cx_40880, Value(wide4_40971)), Value(0.0)}; invoke(t77596, NM(294), SITE(48100), t77597, uint32_t(4)); }); });
for (Walk t77598(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.16), Value(0.7)}), listed({Value(0.36), Value(1.04)}), listed({Value(0.45), Value(1.32)}), listed({Value(0.52), Value(1.12)}), listed({Value(0.74), Value(0.8)}), listed({Value(1.0), Value(0.3)})})); t77598.next();) { const Value t77599 = listOf(t77598.now()); Value t_40983 = element(t77599, 0.0); Value k_40984 = element(t77599, 1.0);
(void)({ const Value t77600 = g_40972; ({ const Value t77601[] = {t_40983, f5046(f5048(base10_40966, k_40984), MISSING, q2_40876)}; invoke(t77600, NM(45), SITE(48101), t77601, uint32_t(2)); }); });
}
Value tip2_40973 = ({ Arr* t77602 = array(2); t77602->push(Value(0.0)); spread(t77602, f5050(r_40965, a0_40967, B13_40877)); const Value t77602r = call(P15_40882, undefined, t77602->a, uint32_t(t77602->n)); keep(t77602); t77602r; }); Value e_40974 = element(R4_40970, 0.0);
(void)({ const Value t77603 = x_40874; invoke(t77603, NM(179), SITE(48102), nullptr, uint32_t(0)); });
(void)({ const Value t77604 = x_40874; ({ Arr* t77605 = array(1); spread(t77605, element(L3_40969, (num(lengthOf(L3_40969, SITE(48103))) - 1.0))); const Value t77605r = invoke(t77604, NM(186), SITE(48104), t77605->a, uint32_t(t77605->n)); keep(t77605); t77605r; }); });
{ double n3_40985 = (num(lengthOf(L3_40969, SITE(48105))) - 1.0);
for (; (n3_40985 >= 0.0); (n3_40985 = (n3_40985 - 1.0))) {
(void)({ const Value t77607 = x_40874; ({ Arr* t77608 = array(1); spread(t77608, element(L3_40969, n3_40985)); const Value t77608r = invoke(t77607, NM(185), SITE(48106), t77608->a, uint32_t(t77608->n)); keep(t77608); t77608r; }); });
} }
(void)({ const Value t77609 = x_40874; ({ Arr* t77610 = array(5); t77610->push(({ Value t77612 = element(element(L3_40969, 0.0), 0.0); add(t77612, Value((({ Value t77611 = element(tip2_40973, 0.0); (num(t77611) - num(element(element(L3_40969, 0.0), 0.0))); }) * 0.1))); })); t77610->push(({ Value t77614 = element(tip2_40973, 1.0); add(t77614, Value((({ Value t77613 = element(e_40974, 1.0); (num(t77613) - num(element(tip2_40973, 1.0))); }) * 0.25))); })); t77610->push(Value(({ Value t77616 = element(tip2_40973, 0.0); (num(t77616) - (({ Value t77615 = element(e_40974, 0.0); (num(t77615) - num(element(tip2_40973, 0.0))); }) * 0.55)); }))); t77610->push(element(tip2_40973, 1.0)); spread(t77610, tip2_40973); const Value t77610r = invoke(t77609, NM(243), SITE(48107), t77610->a, uint32_t(t77610->n)); keep(t77610); t77610r; }); });
(void)({ const Value t77617 = x_40874; ({ Arr* t77618 = array(5); t77618->push(({ Value t77620 = element(tip2_40973, 0.0); add(t77620, Value((({ Value t77619 = element(e_40974, 0.0); (num(t77619) - num(element(tip2_40973, 0.0))); }) * 0.55))); })); t77618->push(element(tip2_40973, 1.0)); t77618->push(Value(({ Value t77622 = element(e_40974, 0.0); (num(t77622) - (({ Value t77621 = element(e_40974, 0.0); (num(t77621) - num(element(tip2_40973, 0.0))); }) * 0.1)); }))); t77618->push(({ Value t77624 = element(tip2_40973, 1.0); add(t77624, Value((({ Value t77623 = element(e_40974, 1.0); (num(t77623) - num(element(tip2_40973, 1.0))); }) * 0.25))); })); spread(t77618, e_40974); const Value t77618r = invoke(t77617, NM(243), SITE(48108), t77618->a, uint32_t(t77618->n)); keep(t77618); t77618r; }); });
for (Walk t77625(R4_40970); t77625.next();) { Value q3_40986 = t77625.now();
(void)({ const Value t77626 = x_40874; ({ Arr* t77627 = array(1); spread(t77627, q3_40986); const Value t77627r = invoke(t77626, NM(185), SITE(48109), t77627->a, uint32_t(t77627->n)); keep(t77627); t77627r; }); });
}
(void)({ const Value t77628 = x_40874; invoke(t77628, NM(184), SITE(48110), nullptr, uint32_t(0)); });
(void)({ const Value t77629 = g_40972; set(x_40874, NM(27), t77629, SITE(48111)); t77629; });
(void)({ const Value t77630 = x_40874; invoke(t77630, NM(181), SITE(48112), nullptr, uint32_t(0)); });
(void)({ const Value t77631 = f5046(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_40876); set(x_40874, NM(178), t77631, SITE(48113)); t77631; });
(void)({ const double t77632 = 1.2; set(x_40874, NM(182), Value(t77632), SITE(48114)); t77632; });
(void)({ const Value t77633 = x_40874; invoke(t77633, NM(183), SITE(48115), nullptr, uint32_t(0)); });
Value sh3_40975 = ({ const Value t77634 = x_40874; ({ const Value t77635[] = {Value(0.0), element(tip2_40973, 1.0), Value(0.0), ({ Value t77638 = element(tip2_40973, 1.0); add(t77638, Value((({ Value t77637 = ({ Value t77636 = get(box10_40875, NM(8), SITE(48116)); add(t77636, get(box10_40875, NM(202), SITE(48117))); }); (num(t77637) - num(element(tip2_40973, 1.0))); }) * 0.6))); })}; invoke(t77634, NM(294), SITE(48118), t77635, uint32_t(4)); }); });
(void)({ const Value t77639 = sh3_40975; ({ const Value t77640[] = {Value(0.0), TX(2700)}; invoke(t77639, NM(45), SITE(48119), t77640, uint32_t(2)); }); });
(void)({ const Value t77641 = sh3_40975; ({ const Value t77642[] = {Value(0.35), TX(2701)}; invoke(t77641, NM(45), SITE(48120), t77642, uint32_t(2)); }); });
(void)({ const Value t77643 = sh3_40975; ({ const Value t77644[] = {Value(1.0), TX(2702)}; invoke(t77643, NM(45), SITE(48121), t77644, uint32_t(2)); }); });
(void)({ const Value t77645 = sh3_40975; set(x_40874, NM(27), t77645, SITE(48122)); t77645; });
(void)({ const Value t77646 = x_40874; invoke(t77646, NM(181), SITE(48123), nullptr, uint32_t(0)); });
(void)({ const Value t77647 = f5046(f5048(base10_40966, Value(0.45)), 0.7, q2_40876); set(x_40874, NM(178), t77647, SITE(48124)); t77647; });
(void)({ const double t77648 = 1.0; set(x_40874, NM(182), Value(t77648), SITE(48125)); t77648; });
for (Walk t77649(listed({Value((-1.0)), Value(1.0)})); t77649.next();) { Value s2_40987 = t77649.now();
{
(void)({ const Value t77650 = x_40874; invoke(t77650, NM(179), SITE(48126), nullptr, uint32_t(0)); });
{ double a2_40988 = (a0_40967 + 3.0);
for (; less(Value(a2_40988), a1_40962, 2); (void)(a2_40988 = (a2_40988 + 3.0))) {
{
const Value t77652 = listOf(f5050(r_40965, a2_40988, B13_40877)); Value h4_40989 = element(t77652, 0.0); Value z_40990 = element(t77652, 1.0);
(void)({ const Value t77653 = x_40874; ({ Arr* t77654 = array(1); spread(t77654, ({ const Value t77655[] = {Value(((num(s2_40987) * num(w_40963)) * 0.86)), Value((num(h4_40989) - 0.014)), z_40990}; call(P15_40882, undefined, t77655, uint32_t(3)); })); const Value t77654r = invoke(t77653, NM(185), SITE(48127), t77654->a, uint32_t(t77654->n)); keep(t77654); t77654r; }); });
}
} }
(void)({ const Value t77656 = x_40874; invoke(t77656, NM(183), SITE(48128), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t77657 = x_40874; invoke(t77657, NM(40), SITE(48129), nullptr, uint32_t(0)); });
return undefined;
}
// function 158443
Value w5182(const Call& c) { (void)c;   const Value s2_41779 = c.fn->held_()[0];  Value id_41801 = c[0]; 
return Value(less(get(element(get(s2_41779, NM(2027), SITE(49319)), id_41801), NM(203), SITE(49320)), Value(0.0), 1));
}
// ok 158370
Value w5262(const Call& c) { (void)c;   Box* own9_41648 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_41647 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_42013 = c[0]; 
return f5265(s2_42013, own9_41648, stamp3_41647);
}
// telling 159480
Value f5283(Value D10_42053) { 
Box* n3_42054 = box();
Box* ctx_42055 = box();
Box* waiting_42057 = box();
Box* CATCH_42058 = box();
Box* TELL_42059 = box();
Box* SPARE_42060 = box();
Box* FIXED_42061 = box();
Box* begin4_42063 = box();
begin4_42063->v = Value(function(w5286, "begin4", 1, {Value(reinterpret_cast<uint64_t>(CATCH_42058), 0), D10_42053, Value(reinterpret_cast<uint64_t>(SPARE_42060), 0), Value(reinterpret_cast<uint64_t>(TELL_42059), 0), Value(reinterpret_cast<uint64_t>(FIXED_42061), 0)}, 0));
Value answer3_42067 = Value(function(w5287, "answer3", 3, {Value(reinterpret_cast<uint64_t>(ctx_42055), 0), D10_42053, Value(reinterpret_cast<uint64_t>(n3_42054), 0)}, 0));
Value late3_42068 = Value(function(w5288, "late3", 1, {Value(reinterpret_cast<uint64_t>(waiting_42057), 0), Value(reinterpret_cast<uint64_t>(ctx_42055), 0), D10_42053, Value(reinterpret_cast<uint64_t>(n3_42054), 0)}, 0));
Value week2_42070 = Value(function(w5290, "week2", 1, {Value(reinterpret_cast<uint64_t>(begin4_42063), 0), Value(reinterpret_cast<uint64_t>(ctx_42055), 0), D10_42053, Value(reinterpret_cast<uint64_t>(CATCH_42058), 0), Value(reinterpret_cast<uint64_t>(SPARE_42060), 0), Value(reinterpret_cast<uint64_t>(TELL_42059), 0), Value(reinterpret_cast<uint64_t>(FIXED_42061), 0), Value(reinterpret_cast<uint64_t>(n3_42054), 0)}, 0));
Value hear2_42071 = Value(function(w5291, "hear2", 1, {Value(reinterpret_cast<uint64_t>(ctx_42055), 0), Value(reinterpret_cast<uint64_t>(n3_42054), 0), D10_42053}, 0));
Value bark2_42073 = Value(function(w5294, "bark2", 3, {Value(reinterpret_cast<uint64_t>(ctx_42055), 0), Value(reinterpret_cast<uint64_t>(n3_42054), 0), D10_42053}, 0));
Value known4_42074 = Value(function(w5300, "known4", 1, {Value(reinterpret_cast<uint64_t>(ctx_42055), 0), Value(reinterpret_cast<uint64_t>(n3_42054), 0), D10_42053}, 0));
n3_42054->v = Value(function(w5302, "n3", 1, {D10_42053}, 2));
ctx_42055->v = Value(function(w5303, "ctx", 1, {Value(reinterpret_cast<uint64_t>(n3_42054), 0), D10_42053}, 2));
Value run9_42056 = Value(function(w5307, "run9", 1, {}, 2));
waiting_42057->v = Value(function(w5308, "waiting", 1, {Value(reinterpret_cast<uint64_t>(n3_42054), 0), Value(reinterpret_cast<uint64_t>(ctx_42055), 0), D10_42053}, 2));
CATCH_42058->v = Value(14.0); TELL_42059->v = listed({TX(3049), TX(3050), TX(3051), TX(3052), TX(3053)}); SPARE_42060->v = listed({TX(3054), TX(214), TX(3055), TX(2831), TX(3056), TX(3057), TX(3058), TX(2569), TX(3059)}); FIXED_42061->v = made(SHAPE(778), {Value(5.0), Value(15.0)});
Value text2_42064 = Value(function(w5310, "text2", 2, {Value(reinterpret_cast<uint64_t>(ctx_42055), 0), run9_42056, Value(reinterpret_cast<uint64_t>(n3_42054), 0), D10_42053}, 2));
Value scene3_42065 = Value(function(w5311, "scene3", 2, {Value(reinterpret_cast<uint64_t>(ctx_42055), 0), text2_42064, Value(reinterpret_cast<uint64_t>(n3_42054), 0), D10_42053, run9_42056}, 2));
Value after_42066 = Value(function(w5313, "after", 3, {Value(reinterpret_cast<uint64_t>(ctx_42055), 0), Value(reinterpret_cast<uint64_t>(n3_42054), 0), D10_42053}, 2));
Value heard_42072 = Value(function(w5314, "heard", 1, {}, 2));
Value TRIPS_42075 = listed({listed({TX(36), TX(214)}), listed({TX(35), TX(146)}), listed({TX(62), TX(43)}), listed({TX(79), TX(34)})});
Value away3_42076 = Value(function(w5316, "away3", 2, {D10_42053, TRIPS_42075}, 2));
Value x__42077 = made(SHAPE(779), {n3_42054->v, waiting_42057->v, text2_42064, scene3_42065, after_42066, answer3_42067, late3_42068, week2_42070, begin4_42063->v, hear2_42071, heard_42072, bark2_42073, known4_42074, away3_42076, Value(function(w5317, "short", 1, {}, 2)), Value(function(w5318, "keeps", 2, {Value(reinterpret_cast<uint64_t>(n3_42054), 0), D10_42053}, 2)), Value(function(w5319, "level", 1, {Value(reinterpret_cast<uint64_t>(n3_42054), 0), D10_42053}, 2)), Value(function(w5320, "standing", 2, {Value(reinterpret_cast<uint64_t>(ctx_42055), 0), Value(reinterpret_cast<uint64_t>(n3_42054), 0), D10_42053}, 2)), ctx_42055->v});
return x__42077;
}
// car3 162601
Value f5527(Value c2_42949) { Globals& G = *now_; 
if ((!truthy(c2_42949) || !truthy(({ Value t83240 = G.CARS4_5039; element(t83240, get(c2_42949, NM(140), SITE(53138))); })))) {
return undefined;
}
Value w_42950 = ({ const Value t83241[] = {Value((1.0 - (num(({ Value t83243 = ({ Value t83242 = get(c2_42949, NM(1914), SITE(53139)); add(t83242, get(c2_42949, NM(1921), SITE(53140))); }); add(t83243, get(c2_42949, NM(6), SITE(53141))); })) / 300.0))), Value(0.0), Value(1.0)}; call(G.clamp31_5024, undefined, t83241, uint32_t(3)); });
(void)({ const Value t83245 = c2_42949; Value t83244 = get(t83245, NM(2009), SITE(53142)); if (t83244.none()) { t83244 = Value((Jround((({ double t83250 = ({ Value t83248 = ({ const Value t83247 = ({ Value t83246 = G.ODO_5113; element(t83246, get(c2_42949, NM(140), SITE(53144))); }); truthy(t83247) ? t83247 : Value(0.0); }); (num(t83248) * (0.65 + (0.7 * num(w_42950)))); }); (t83250 * (0.9 + (0.02 * ({ const double t83249 = Jmod((num(get(c2_42949, NM(50), SITE(53145))) * 7.0), 10.0); truthy(t83249) ? t83249 : 0.0; })))); }) / 100.0)) * 100.0)); set(t83245, NM(2009), t83244, SITE(53143)); } t83244; });
(void)({ const Value t83252 = c2_42949; Value t83251 = get(t83252, NM(1236), SITE(53146)); if (t83251.none()) { t83251 = get(c2_42949, NM(2009), SITE(53148)); set(t83252, NM(1236), t83251, SITE(53147)); } t83251; });
(void)({ const Value t83254 = c2_42949; Value t83253 = get(t83254, NM(2049), SITE(53149)); if (t83253.none()) { t83253 = Value(Jround(Jmin(45.0, (num(({ const Value t83255 = get(c2_42949, NM(1485), SITE(53151)); truthy(t83255) ? t83255 : Value(0.0); })) * 0.5)))); set(t83254, NM(2049), t83253, SITE(53150)); } t83253; });
return undefined;
}
Value w5527(const Call& c) { (void)c;  return Value(f5527(c[0])); }
// function 163676
Value w5603(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43202 = c.fn->held_()[0];  Value p2_43243 = c[0]; 
return ({ const Value t84033[] = {p2_43243, made(SHAPE(882), {Value(equal(get(s2_43202, NM(2247), SITE(53723)), TX(752)))})}; call(G.pegboard_1779, undefined, t84033, uint32_t(2)); });
}
// function 165495
Value w5774(const Call& c) { Globals& G = *now_; (void)c;   const Value t_43765 = c.fn->held_()[0];  Value p4_43783 = c[0]; 
return ({ const Value t85244[] = {p4_43783, made(SHAPE(908), {t_43765, Value(1.0)})}; call(G.mouse_1796, undefined, t85244, uint32_t(2)); });
}
// at 165544
Value w5782(const Call& c) { Globals& G = *now_; (void)c;   const double y02_43811 = num(c.fn->held_()[0]); const Value clear2_43812 = c.fn->held_()[1]; const Value G17_43809 = c.fn->held_()[2]; const Value d_43810 = c.fn->held_()[3]; const Value mx_43814 = c.fn->held_()[4];  Value t_43815 = c[0]; 
Value y_43816 = ({ const Value t85294[] = {Value(y02_43811), clear2_43812, ({ const Value t85295[] = {t_43815, Value(0.25), Value(2.7)}; call(G.S17_5375, undefined, t85295, uint32_t(3)); })}; call(G.mix22_5371, undefined, t85294, uint32_t(3)); }); Value x_43817 = ({ Value t85298 = get(G17_43809, NM(1993), SITE(54469)); add(t85298, Value(({ double t85297 = (num(d_43810) * 1.0); (t85297 * num(({ const Value t85296[] = {t_43815, Value(3.0), Value(4.4)}; call(G.S17_5375, undefined, t85296, uint32_t(3)); }))); }))); }); double pull2_43818 = (truthy(({ const Value t85299[] = {t_43815, Value(0.25), Value(2.7)}; call(G.on4_5376, undefined, t85299, uint32_t(3)); })) ? 1.0 : 0.0); double sw_43819 = (less(t_43815, Value(3.0), 1) ? ({ double t85300 = (0.04 * std::sin(((num(t_43815) - 3.0) * 5.0))); (t85300 * std::exp(((-(num(t_43815) - 3.0)) * 0.7))); }) : 0.0); Value m3_43820 = ({ Value t85301 = listed({listed({Value(0.0), mx_43814, TX(4163)}), listed({Value(2.9), mx_43814, TX(4163)}), listed({Value(4.4), add(mx_43814, Value((num(d_43810) * 0.35))), TX(856)})}); f5674(t_43815, TX(2968), t85301, made(SHAPE(210), {Value((-num(d_43810)))})); });
if (less(t_43815, Value(2.8), 0)) {
(void)({ const Value t85302[] = {m3_43820, Value((({ double t85303 = (num(get(G17_43809, NM(1993), SITE(54470))) * num(d_43810)); Jmax(t85303, ((num(mx_43814) * num(d_43810)) - 0.55)); }) * num(d_43810))), t_43815}; call(G.haul3_5428, undefined, t85302, uint32_t(3)); });
}
if (truthy(({ const Value t85304[] = {t_43815, Value(2.9), Value(4.4)}; call(G.on4_5376, undefined, t85304, uint32_t(3)); }))) {
{
(void)({ const double t85305 = (-num(d_43810)); set(m3_43820, NM(144), Value(t85305), SITE(54471)); t85305; });
(void)({ const double t85306 = (((-(num(get(m3_43820, NM(7), SITE(54472))) - num(mx_43814))) * num(d_43810)) / 0.42); set(m3_43820, NM(141), Value(t85306), SITE(54473)); t85306; });
(void)({ const double t85307 = 1.0; set(m3_43820, NM(682), Value(t85307), SITE(54474)); t85307; });
(void)({ const Value t85308 = made(SHAPE(98), {listed({Value(0.4), Value(0.1)}), listed({Value(0.38), Value(0.0)})}); set(m3_43820, NM(677), t85308, SITE(54475)); t85308; });
}
}
return made(SHAPE(910), {made(SHAPE(911), {Value(1.0), Value(1.0)}), Value(1.0), listed({m3_43820}), listed({({ const Value t85309[] = {G17_43809, get(G17_43809, NM(140), SITE(54476)), y_43816, x_43817, get(G17_43809, NM(220), SITE(54477)), t_43815, Value(pull2_43818), made(SHAPE(912), {Value(sw_43819)}), d_43810}; call(G.slung_5427, undefined, t85309, uint32_t(9)); })}), (truthy(pull2_43818) ? listed({({ const Value t85310[] = {add(x_43817, Value((num(d_43810) * 0.1))), Value((({ double t85311 = (num(get(G17_43809, NM(1993), SITE(54478))) * num(d_43810)); Jmax(t85311, ((num(mx_43814) * num(d_43810)) - 0.55)); }) * num(d_43810))), t_43815}; call(G.handchain_5430, undefined, t85310, uint32_t(3)); })}) : Value(array()))});
}
// function 165993
Value w5816(const Call& c) { (void)c;   const Value dim15_43889 = c.fn->held_()[0];  Value p2_43973 = c[0]; 
(void)({ const Value t85769 = p2_43973; ({ const Value t85770[] = {Value(0.08), Value(0.13), Value(0.5)}; invoke(t85769, NM(340), SITE(54719), t85770, uint32_t(3)); }); });
(void)({ const Value t85771 = p2_43973; ({ const Value t85772[] = {Value(0.08), Value(0.0), Value(function(w5817, "", 1, {dim15_43889}, 2)), Value((-0.14))}; invoke(t85771, NM(457), SITE(54720), t85772, uint32_t(4)); }); });
return undefined;
}
// function 167859
Value w5932(const Call& c) { (void)c;   const Value t_44288 = c.fn->held_()[0]; const Value X_44284 = c.fn->held_()[1]; const Value u_44289 = c.fn->held_()[2];  Value p_44293 = c[0]; 
if (less(t_44288, Value(10.6), 1)) {
(void)({ const Value t86888 = p_44293; ({ const Value t86889[] = {add(X_44284, Value(1.62)), Value(0.0), Value(function(w5933, "", 1, {}, 2))}; invoke(t86888, NM(457), SITE(55284), t86889, uint32_t(3)); }); });
} else {
(void)({ const Value t86890 = p_44293; ({ const Value t86891[] = {X_44284, Value(0.12), Value(function(w5934, "", 1, {u_44289, t_44288}, 2))}; invoke(t86890, NM(457), SITE(55285), t86891, uint32_t(3)); }); });
}
return undefined;
}
// function 169743
Value w6225(const Call& c) { (void)c;   const Value R4_45318 = c.fn->held_()[0];  Value v_45343 = c[0]; Value i_45344 = c[1]; 
return Value((num(v_45343) - num(element(get(R4_45318, NM(838), SITE(56480)), i_45344))));
}
// send 182732
Value w6446(const Call& c) { Globals& G = *now_; (void)c;     Value k_46242 = c[0]; Value v_46243 = c[1]; 
return ({ const Value t91844 = G.host3_5989; ({ const Value t91845[] = {TX(2815), made(SHAPE(1096), {k_46242, v_46243})}; invoke(t91844, NM(2386), SITE(59562), t91845, uint32_t(2)); }); });
}
// no 9
Value f6460() { 
return undefined;
}
Value w6460(const Call& c) { (void)c;  return Value(f6460()); }
// set 59
Value w6482(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value mode_46271 = c[0]; Value car3_46272 = c[1]; 
if (!looseEqual(mode_46271, null)) {
(void)({ const double t91919 = num(mode_46271); set(self, NM(1060), Value(t91919), SITE(59640)); t91919; });
}
(void)({ const Value t91922 = (equal(get(self, NM(1060), SITE(59644)), Value(1.0)) ? G.US_19 : (truthy(({ const bool t91921 = equal(get(self, NM(1060), SITE(59643)), Value(2.0)); !t91921 ? Value(t91921) : car3_46272; })) ? ({ const Value t91920[] = {get(car3_46272, NM(499), SITE(59641)), get(car3_46272, NM(421), SITE(59642))}; call(G.own_20, undefined, t91920, uint32_t(2)); }) : G.METRIC_18)); set(self, NM(595), t91922, SITE(59645)); t91922; });
(void)({ const Value t91923 = get(get(self, NM(595), SITE(59648)), NM(940), SITE(59649)); const Value t91924 = listOf(t91923); ({ const Value t91925 = element(t91924, 0.0); set(self, NM(163), t91925, SITE(59646)); t91925; }); ({ const Value t91926 = element(t91924, 1.0); set(self, NM(145), t91926, SITE(59647)); t91926; }); t91923; });
return undefined;
}
// pick7 1482
Value f6681(Value e_47120, Value t_47121, double n3_47106, Value skip_47102, Value from3_47105) { 
Value l2_47122 = Value(array());
{ double i_47123 = 0.0;
for (; (i_47123 <= n3_47106); (i_47123 = (i_47123 + 1.0))) {
if (((!truthy(({ const Value t93757 = skip_47102; !truthy(t93757) ? t93757 : Value((i_47123 == n3_47106)); })) && less(Value((i_47123 * 10.0)), from3_47105, 3)) && (less(Value((i_47123 * 10.0)), t_47121, 2) ? (Jmod(((i_47123 * 10.0) - num(from3_47105)), num(e_47120)) == 0.0) : (({ double t93758 = ((i_47123 * 10.0) - num(t_47121)); Jmod(t93758, (2.0 * num(e_47120))); }) == 0.0)))) {
(void)({ const Value t93759 = l2_47122; ({ const Value t93760[] = {Value(i_47123)}; invoke(t93759, NM(2), SITE(61339), t93760, uint32_t(1)); }); });
}
} }
return l2_47122;
}
// max 1932
Value w6717(const Call& c) { (void)c;      
return Value(14000.0);
}
// max 3068
Value w6807(const Call& c) { (void)c;      
return Value(9000.0);
}
// weave 4845
Value w6948(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// water 4850
Value w6951(const Call& c) { (void)c;     Value t_48884 = c[0]; 
return Value(((num(({ const Value t97783 = get(t_48884, NM(2538), SITE(63756)); !t97783.none() ? t97783 : Value(20.0); })) - 20.0) / 110.0));
}
// function 5015
Value w6969(const Call& c) { (void)c;   const Value S37_48942 = c.fn->held_()[0];  Value i_48946 = c[0]; Value f3_48947 = c[1]; 
return (less(f3_48947, get(S37_48942, NM(24), SITE(63915)), 3) ? TX(5943) : TX(1649));
}
// max 5086
Value w6975(const Call& c) { (void)c;     Value r_48975 = c[0]; Value lim9_48976 = c[1]; 
return Value((std::ceil(((num(r_48975) * Jmax(1.05, (num(lim9_48976) * 1.04))) / 2000.0)) * 2000.0));
}
// live 5294
Value w6988(const Call& c) { Globals& G = *now_; (void)c;     Value p_49067 = c[0]; Value S37_49068 = c[1]; Value D10_49069 = c[2]; Value v_49070 = c[3]; 
(void)({ const Value t98460 = p_49067; ({ const Value t98461[] = {get(v_49070, NM(38), SITE(64180)), Value((-54.0)), Value(60.0), Value(19.0), ({ const Value t98462 = v_49070; ({ const Value t98463[] = {TX(6037), TX(6038)}; invoke(t98462, NM(268), SITE(64181), t98463, uint32_t(2)); }); }), TX(6039), made(SHAPE(1165), {Value(18.0)})}; invoke(t98460, NM(2587), SITE(64182), t98461, uint32_t(7)); }); });
(void)({ const Value t98464 = p_49067; ({ const Value t98465[] = {get(v_49070, NM(940), SITE(64183)), Value((-24.0)), Value(55.0), Value(13.0), TX(6037), TX(6039), made(SHAPE(1166), {Value(3.0), Value(32.0)})}; invoke(t98464, NM(2587), SITE(64184), t98465, uint32_t(7)); }); });
(void)({ const Value t98466 = p_49067; ({ const Value t98467[] = {get(v_49070, NM(2588), SITE(64185)), Value((-24.0)), Value(68.6), Value(6.4), TX(6037), made(SHAPE(1214), {Value(1.0), Value(32.0), Value(700.0)})}; invoke(t98466, NM(39), SITE(64186), t98467, uint32_t(6)); }); });
(void)({ const Value t98468 = p_49067; ({ const Value t98469[] = {Value(75.0), Value((-12.0)), ({ const Value t98470[] = {Value((118.0 - (56.0 * num(({ const Value t98471[] = {({ const Value t98472[] = {get(v_49070, NM(152), SITE(64187))}; call(G.water_147, undefined, t98472, uint32_t(1)); })}; call(G.clamp2_127, undefined, t98471, uint32_t(1)); })))))}; call(G.clk_128, undefined, t98470, uint32_t(1)); }), TX(5280), Value(33.0), Value(4.4), TX(6032), Value(0.0), made(SHAPE(1174), {Value(1.0)})}; invoke(t98468, NM(593), SITE(64188), t98469, uint32_t(9)); }); });
(void)({ const Value t98473 = p_49067; ({ const Value t98474[] = {Value(75.0), Value((-12.0)), Value(8.0), TX(6033)}; invoke(t98473, NM(261), SITE(64189), t98474, uint32_t(4)); }); });
(void)({ const Value t98475 = p_49067; ({ const Value t98476[] = {Value(75.0), Value(45.0), ({ const Value t98477[] = {Value((118.0 - (56.0 * num(({ const Value t98478[] = {get(v_49070, NM(152), SITE(64190)), D10_49069}; call(G.fuel_148, undefined, t98478, uint32_t(2)); })))))}; call(G.clk_128, undefined, t98477, uint32_t(1)); }), TX(5280), Value(33.0), Value(4.4), TX(6032), Value(0.0), made(SHAPE(1174), {Value(1.0)})}; invoke(t98475, NM(593), SITE(64191), t98476, uint32_t(9)); }); });
(void)({ const Value t98479 = p_49067; ({ const Value t98480[] = {Value(75.0), Value(45.0), Value(8.0), TX(6033)}; invoke(t98479, NM(261), SITE(64192), t98480, uint32_t(4)); }); });
(void)({ const Value t98481 = p_49067; ({ const Value t98482[] = {Value((-36.0)), Value(4.0), ({ const Value t98483 = p_49067; ({ const Value t98484[] = {S37_49068, get(v_49070, NM(0), SITE(64193))}; invoke(t98483, NM(1421), SITE(64194), t98484, uint32_t(2)); }); }), TX(5280), Value(82.0), Value(6.6), TX(6032), Value(14.0)}; invoke(t98481, NM(593), SITE(64195), t98482, uint32_t(8)); }); });
(void)({ const Value t98485 = p_49067; ({ const Value t98486[] = {Value((-36.0)), Value(4.0), Value(14.0), TX(6033)}; invoke(t98485, NM(261), SITE(64196), t98486, uint32_t(4)); }); });
return undefined;
}
// X 6373
Value w7084(const Call& c) { (void)c;     Value f3_49546 = c[0]; 
return Value(((-96.0) + (192.0 * num(f3_49546))));
}
// function 6917
Value w7143(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value L3_49825 = c.fn->held_()[0]; const Value quiet4_49821 = c.fn->held_()[1]; const Value none2_49823 = c.fn->held_()[2]; const Value D10_49813 = c.fn->held_()[3]; const Value S37_49814 = c.fn->held_()[4];  Value b_49851 = c[0]; 
(void)({ const Value t100987 = self; ({ const Value t100988[] = {b_49851, L3_49825, Value(function(w7144, "", 1, {b_49851, quiet4_49821, none2_49823, D10_49813, S37_49814, self}, 2))}; invoke(t100987, NM(1004), SITE(66022), t100988, uint32_t(3)); }); });
for (Walk t100989(get(L3_49825, NM(2614), SITE(66023))); t100989.next();) { Value q2_49854 = t100989.now();
if (truthy(get(q2_49854, NM(157), SITE(66024)))) {
{
(void)({ const double t100990 = 1.6; set(b_49851, NM(182), Value(t100990), SITE(66025)); t100990; });
(void)({ const Value t100991 = TX(6414); set(b_49851, NM(178), t100991, SITE(66026)); t100991; });
(void)({ const Value t100992 = b_49851; invoke(t100992, NM(179), SITE(66027), nullptr, uint32_t(0)); });
(void)({ const Value t100993 = b_49851; ({ const Value t100994[] = {get(q2_49854, NM(264), SITE(66028)), get(q2_49854, NM(159), SITE(66029)), Value((num(get(q2_49854, NM(157), SITE(66030))) - 0.8)), Value(0.0), Value(G.TAU2_126)}; invoke(t100993, NM(195), SITE(66031), t100994, uint32_t(5)); }); });
(void)({ const Value t100995 = b_49851; invoke(t100995, NM(183), SITE(66032), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// bar 7362
Value w7194(const Call& c) { Globals& G = *now_; (void)c;     Value p_50077 = c[0]; Value x_50078 = c[1]; Value y_50079 = c[2]; Value w_50080 = c[3]; Value h4_50081 = c[4]; Value f3_50082 = c[5]; Value on13_50083 = c[6]; Value t101402 = c[7]; if (t101402.undef()) t101402 = TX(2713); Value off3_50084 = t101402; 
(void)({ const Value t101403 = p_50077; ({ const Value t101404[] = {x_50078, y_50079, w_50080, h4_50081, off3_50084}; invoke(t101403, NM(244), SITE(66461), t101404, uint32_t(5)); }); });
(void)({ const Value t101405 = p_50077; ({ const Value t101406[] = {x_50078, y_50079, Value((num(w_50080) * num(({ const Value t101407[] = {f3_50082}; call(G.clamp3_179, undefined, t101407, uint32_t(1)); })))), h4_50081, on13_50083}; invoke(t101405, NM(244), SITE(66462), t101406, uint32_t(5)); }); });
return undefined;
}
// saying 7415
Value w7201(const Call& c) { Globals& G = *now_; (void)c;     Value i_50127 = c[0]; 
Value L3_50128 = ({ const Value t101459 = ({ Value t101457; t101457 = ({ const Value t101458 = element(G.PANELS_215, i_50127); if (t101458.none()) goto L101456; get(t101458, NM(75), SITE(66506)); }); L101456: t101457; }); truthy(t101459) ? t101459 : Value(array()); });
return made(SHAPE(1247), {({ const Value t101464 = ({ const Value t101460 = G.SAYS_SPEED_211; ({ const Value t101461[] = {i_50127}; invoke(t101460, NM(305), SITE(66507), t101461, uint32_t(1)); }); }); truthy(t101464) ? t101464 : ({ const Value t101462 = L3_50128; ({ const Value t101463[] = {Value(function(w7202, "", 1, {}, 2))}; invoke(t101462, NM(56), SITE(66508), t101463, uint32_t(1)); }); }); }), Value(!truthy(({ const Value t101465 = G.NO_GEAR_212; ({ const Value t101466[] = {i_50127}; invoke(t101465, NM(305), SITE(66509), t101466, uint32_t(1)); }); }))), ({ const Value t101469 = ({ const Value t101467 = L3_50128; ({ const Value t101468[] = {Value(function(w7203, "", 1, {}, 2))}; invoke(t101467, NM(16), SITE(66510), t101468, uint32_t(1)); }); }); ({ const Value t101470[] = {global(NM(530), SITE(66511))}; invoke(t101469, NM(53), SITE(66512), t101470, uint32_t(1)); }); })});
}
// within 9578
Value w7439(const Call& c) { Globals& G = *now_; (void)c;     Value L3_51312 = c[0]; Value t104180 = c[1]; if (t104180.undef()) t104180 = null; Value w_51313 = t104180; Value t104181 = c[2]; if (t104181.undef()) t104181 = Value(0.0); Value s2_51314 = t104181; 
double k_51315 = (truthy(w_51313) ? f25(w_51313, s2_51314) : 0.0); Value q2_51316 = ({ const Value t104182 = L3_51312; ({ const Value t104183[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t104182, NM(296), SITE(68918), t104183, uint32_t(1)); }); });
return ({ const Value t104184 = G.LAMPS_321; ({ const Value t104185[] = {Value(function(w7440, "", 2, {q2_51316, Value(k_51315)}, 2))}; invoke(t104184, NM(16), SITE(68919), t104185, uint32_t(1)); }); });
}
// mark 9684
Value w7468(const Call& c) { (void)c;     Value c2_51370 = c[0]; 
return Value(((((((((less(c2_51370, Value(3633.0), 3) && less(c2_51370, Value(3642.0), 2)) && !equal(c2_51370, Value(3634.0))) && !equal(c2_51370, Value(3635.0))) || (less(c2_51370, Value(3655.0), 3) && less(c2_51370, Value(3662.0), 2))) || (less(c2_51370, Value(6068.0), 3) && less(c2_51370, Value(6099.0), 2))) || (less(c2_51370, Value(4141.0), 3) && less(c2_51370, Value(4144.0), 2))) || ((less(c2_51370, Value(4146.0), 3) && less(c2_51370, Value(4158.0), 2)) && !equal(c2_51370, Value(4152.0)))) || (((less(c2_51370, Value(2364.0), 3) && less(c2_51370, Value(2381.0), 2)) && !equal(c2_51370, Value(2366.0))) && !equal(c2_51370, Value(2368.0)))));
}
// box 10610
Value w7524(const Call& c) { (void)c;     Value L3_51563 = c[0]; 
double a2_51564 = 9.0; double b_51565 = (-9.0); double d_51566 = 9.0; double e_51567 = (-9.0);
for (Walk t104509(L3_51563); t104509.next();) { Value l_51568 = t104509.now();
for (Walk t104510(l_51568); t104510.next();) { const Value t104511 = listOf(t104510.now()); Value x_51569 = element(t104511, 0.0); Value y_51570 = element(t104511, 1.0);
{
(void)(a2_51564 = Jmin(a2_51564, num(x_51569)));
(void)(b_51565 = Jmax(b_51565, num(x_51569)));
(void)(d_51566 = Jmin(d_51566, num(y_51570)));
(void)(e_51567 = Jmax(e_51567, num(y_51570)));
}
}
}
return listed({Value(a2_51564), Value(b_51565), Value(d_51566), Value(e_51567)});
}
// dykewalk 12927
Value w7653(const Call& c) { (void)c;     Value K_52244 = c[0]; Value q2_52245 = c[1]; Value T5_52246 = c[2]; 
if ((less(get(get(K_52244, NM(191), SITE(70203)), NM(377), SITE(70204)), Value((-4.0)), 1) && less(get(get(K_52244, NM(150), SITE(70205)), NM(133), SITE(70206)), Value(0.4), 0))) {
(void)({ const Value t105947 = K_52244; ({ const Value t105948[] = {q2_52245, Value(90.0), Value(1.3), ({ const Value t105949 = K_52244; ({ const Value t105950[] = {get(q2_52245, NM(140), SITE(70207))}; invoke(t105949, NM(378), SITE(70208), t105950, uint32_t(1)); }); }), (less(({ const Value t105951 = T5_52246; ({ const Value t105952[] = {Value(2.0)}; invoke(t105951, NM(157), SITE(70209), t105952, uint32_t(1)); }); }), Value(0.5), 0) ? TX(608) : null), (less(({ const Value t105955 = T5_52246; ({ const Value t105956[] = {Value(3.0)}; invoke(t105955, NM(157), SITE(70212), t105956, uint32_t(1)); }); }), Value(0.6), 0) ? ({ const Value t105953 = K_52244; ({ const Value t105954[] = {add(get(q2_52245, NM(140), SITE(70210)), Value(5.0))}; invoke(t105953, NM(378), SITE(70211), t105954, uint32_t(1)); }); }) : null)}; invoke(t105947, NM(1512), SITE(70213), t105948, uint32_t(6)); }); });
}
return undefined;
}
// paintChurch 13191
Value w7677(const Call& c) { Globals& G = *now_; (void)c;     Value P15_52364 = c[0]; Value kind3_52365 = c[1]; Value G17_52366 = c[2]; Value r_52367 = c[3]; Value seed2_52368 = c[4]; 
return ({ const Value t106337 = P15_52364; ({ const Value t106338[] = {Value(Jmax(0.0, ((num(G17_52366) - num(get(element(G.CHURCH_563, kind3_52365), NM(4), SITE(70371)))) / 2.0))), Value(function(w7678, "", 0, {kind3_52365, P15_52364, r_52367, seed2_52368}, 2))}; invoke(t106337, NM(271), SITE(70372), t106338, uint32_t(2)); }); });
}
// shape2 13231
Value w7688(const Call& c) { Globals& G = *now_; (void)c;     Value X_52409 = c[0]; Value z_52410 = c[1]; Value base10_52411 = c[2]; Value k_52412 = c[3]; Value sd_52413 = c[4]; Value w_52414 = c[5]; 
Value B13_52415 = ({ const Value t106394[] = {w_52414, X_52409}; call(G.far2_542, undefined, t106394, uint32_t(2)); }); Value q2_52416 = ({ const Value t106395[] = {sd_52413, add(Value(1440.0), k_52412), Value((num(X_52409) / ((num(z_52410) * 0.22) + 90.0)))}; call(G.noise_260, undefined, t106395, uint32_t(3)); }); double up6_52417 = Jmax(0.0, ((num(base10_52411) - G.LEVEL_575) - 5.0));
if (less(z_52410, Value(62.0), 0)) {
return Value((num(base10_52411) - 0.5));
}
if (less(z_52410, Value(80.0), 0)) {
return Value((up6_52417 + ({ double t106396 = (G.LEVEL_575 + 1.4); Jmax(t106396, (Jmin(num(base10_52411), (G.LEVEL_575 + 5.0)) - 2.2)); })));
}
if (less(z_52410, B13_52415, 0)) {
return Value(((up6_52417 + G.LEVEL_575) - 4.0));
}
if (less(z_52410, Value(1000.0), 0)) {
return Value(({ double t106397 = ((up6_52417 + G.LEVEL_575) + 4.0); (t106397 + (0.4 * num(q2_52416))); }));
}
return Value(({ double t106401 = ({ double t106400 = ((up6_52417 + G.LEVEL_575) + 7.0); (t106400 + ({ double t106399 = (less(z_52410, Value(3000.0), 1) ? 34.0 : 7.0); (t106399 * num(add(Value(0.5), ({ const Value t106398[] = {sd_52413, add(Value(1441.0), k_52412), Value((num(X_52409) / ((num(z_52410) * 0.8) + 300.0)))}; call(G.noise_260, undefined, t106398, uint32_t(3)); })))); })); }); (t106401 + (2.0 * num(q2_52416))); }));
}
// h4 13467
Value f7701(double q3_52483, Value T5_52473, Box* e_52478) { Globals& G = *now_; 
return ({ const Value t106595[] = {get(T5_52473, NM(265), SITE(70542)), e_52478->v, Value((q3_52483 + 80.0))}; call(G.hash_259, undefined, t106595, uint32_t(3)); });
}
// kindOf 13982
Value w7759(const Call& c) { Globals& G = *now_; (void)c;     Value land2_52779 = c[0]; Value i_52780 = c[1]; 
return (equal(land2_52779, TX(36)) ? ({ const Value t107351[] = {i_52780}; call(G.german_619, undefined, t107351, uint32_t(1)); }) : (equal(land2_52779, TX(146)) ? ({ const Value t107356 = ({ const Value t107352 = G.NEWER_639; ({ const Value t107353[] = {i_52780}; invoke(t107352, NM(1344), SITE(71068), t107353, uint32_t(1)); }); }); truthy(t107356) ? t107356 : (truthy(({ const Value t107354 = G.LARKS_612; ({ const Value t107355[] = {get(i_52780, NM(403), SITE(71069))}; invoke(t107354, NM(58), SITE(71070), t107355, uint32_t(1)); }); })) ? TX(147) : TX(2)); }) : (equal(land2_52779, TX(62)) ? (truthy(({ const bool t107358 = equal(get(i_52780, NM(403), SITE(71073)), TX(6636)); !t107358 ? Value(t107358) : get(i_52780, NM(485), SITE(71074)); })) ? TX(144) : ({ const Value t107357[] = {get(i_52780, NM(403), SITE(71071)), get(i_52780, NM(505), SITE(71072))}; call(G.pumpsOf_335, undefined, t107357, uint32_t(2)); })) : (truthy(({ const bool t107370 = (equal(land2_52779, TX(35)) && equal(get(i_52780, NM(390), SITE(71075)), Value(0.0))); !t107370 ? Value(t107370) : ({ const Value t107369 = ({ const Value t107365 = G.TOWNS2_610; ({ const Value t107366[] = {get(i_52780, NM(403), SITE(71076))}; invoke(t107365, NM(58), SITE(71077), t107366, uint32_t(1)); }); }); truthy(t107369) ? t107369 : ({ const Value t107367 = G.OPEN2_611; ({ const Value t107368[] = {get(i_52780, NM(403), SITE(71078))}; invoke(t107367, NM(58), SITE(71079), t107368, uint32_t(1)); }); }); }); })) ? TX(145) : ({ const Value t107364 = ({ Value t107360; t107360 = ({ const Value t107361 = G.NEWER_639; const Value t107362 = element(t107361, land2_52779); if (t107362.none()) goto L107359; ({ const Value t107363[] = {i_52780}; call(t107362, t107361, t107363, uint32_t(1)); }); }); L107359: t107360; }); truthy(t107364) ? t107364 : TX(2); })))));
}
// function 14494
Value w7847(const Call& c) { (void)c;   const Value K_53137 = c.fn->held_()[0];  Value q2_53138 = c[0]; 
return ({ const Value t108389 = K_53137; ({ const Value t108390[] = {({ const Value t108391 = K_53137; ({ const Value t108392[] = {({ const Value t108393 = get(K_53137, NM(191), SITE(71683)); ({ const Value t108394[] = {q2_53138}; invoke(t108393, NM(296), SITE(71684), t108394, uint32_t(1)); }); }), get(get(K_53137, NM(191), SITE(71685)), NM(79), SITE(71686)), Value(0.14)}; invoke(t108391, NM(263), SITE(71687), t108392, uint32_t(3)); }); })}; invoke(t108389, NM(262), SITE(71688), t108390, uint32_t(1)); }); });
}
// farm 14785
Value w7863(const Call& c) { Globals& G = *now_; (void)c;     Value K_53212 = c[0]; Value i_53213 = c[1]; Value T5_53214 = c[2]; 
const Value t108497 = T5_53214; needObject(t108497); Value m3_53215 = get(t108497, NM(264), SITE(71760)); Value r_53216 = get(t108497, NM(157), SITE(71761));
(void)({ Value t108499 = get(T5_53214, NM(113), SITE(71762)); Value t108500 = add(get(T5_53214, NM(8), SITE(71763)), Value(1.0)); f250(K_53212, t108499, t108500, m3_53215, made(SHAPE(1305), {Value((14.0 + (4.0 * num(({ const Value t108498[] = {Value(1.0)}; call(r_53216, undefined, t108498, uint32_t(1)); }))))), Value(2.0), get(i_53213, NM(136), SITE(71764)), Value(true), get(T5_53214, NM(269), SITE(71765)), get(T5_53214, NM(49), SITE(71766))})); });
(void)({ const Value t108501[] = {K_53212, ({ Value t108502 = get(T5_53214, NM(113), SITE(71767)); add(t108502, Value((24.0 * num(m3_53215)))); }), add(get(T5_53214, NM(8), SITE(71768)), Value(1.0)), Value((num(m3_53215) * 1.5)), add(get(i_53213, NM(136), SITE(71769)), Value(1.0)), get(T5_53214, NM(269), SITE(71770))}; call(G.hut_686, undefined, t108501, uint32_t(6)); });
if (less(({ const Value t108503[] = {Value(2.0)}; call(r_53216, undefined, t108503, uint32_t(1)); }), Value(0.6), 0)) {
{
const Value t108504 = K_53212; needObject(t108504); Value c2_53217 = get(t108504, NM(159), SITE(71771));
(void)({ const Value t108507 = ({ const Value t108505 = T5_53214; ({ const Value t108506[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t108505, NM(269), SITE(71772), t108506, uint32_t(1)); }); }); set(c2_53217, NM(27), t108507, SITE(71773)); t108507; });
(void)({ const Value t108508 = get(T5_53214, NM(49), SITE(71774)); set(c2_53217, NM(178), t108508, SITE(71775)); t108508; });
(void)({ const Value t108509 = c2_53217; invoke(t108509, NM(179), SITE(71776), nullptr, uint32_t(0)); });
(void)({ const Value t108510 = c2_53217; ({ const Value t108511[] = {Value(({ Value t108512 = get(T5_53214, NM(113), SITE(71777)); (num(t108512) - (6.0 * num(m3_53215))); })), Value(({ Value t108513 = get(T5_53214, NM(8), SITE(71778)); (num(t108513) - (9.0 * num(m3_53215))); })), Value((3.6 * num(m3_53215))), Value((9.4 * num(m3_53215)))}; invoke(t108510, NM(244), SITE(71779), t108511, uint32_t(4)); }); });
(void)({ const Value t108514 = c2_53217; ({ const Value t108515[] = {Value(({ Value t108516 = get(T5_53214, NM(113), SITE(71780)); (num(t108516) - (4.2 * num(m3_53215))); })), Value(({ Value t108517 = get(T5_53214, NM(8), SITE(71781)); (num(t108517) - (9.0 * num(m3_53215))); })), Value((1.8 * num(m3_53215))), Value(M_PI), Value(0.0)}; invoke(t108514, NM(195), SITE(71782), t108515, uint32_t(5)); }); });
(void)({ const Value t108518 = c2_53217; invoke(t108518, NM(181), SITE(71783), nullptr, uint32_t(0)); });
(void)({ const Value t108519 = c2_53217; invoke(t108519, NM(183), SITE(71784), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// elevated 17096
Value w8008(const Call& c) { Globals& G = *now_; (void)c;     Value K_54322 = c[0]; Value i_54323 = c[1]; Value T5_54324 = c[2]; 
Value P15_54325 = f139(K_54322, T5_54324, made(SHAPE(1293), {Value(1.0)})); Value g_54326 = listed({Value(96.0), Value(116.0), Value(104.0)}); double W9_54327 = 190.0; Value l_54328 = Value(array()); Value z_54329 = get(i_54323, NM(138), SITE(74181));
{ double a2_54331 = (-W9_54327);
for (; (a2_54331 <= W9_54327); (void)(a2_54331 = (a2_54331 + 16.0))) {
(void)({ const Value t111964 = l_54328; ({ const Value t111965[] = {listed({listed({Value(a2_54331), Value((truthy(get(get(K_54322, NM(151), SITE(74182)), NM(1375), SITE(74183))) ? (-50.0) : 0.0))}), listed({Value(a2_54331), Value(5.2)})}), listed({listed({Value((a2_54331 - 2.4)), Value(5.2)}), listed({Value(a2_54331), Value(3.4)}), listed({Value((a2_54331 + 2.4)), Value(5.2)})})}; invoke(t111964, NM(2), SITE(74184), t111965, uint32_t(2)); }); });
} }
(void)({ const Value t111966 = P15_54325; ({ const Value t111967[] = {l_54328, g_54326, Value(Jmax(1.4, (0.5 * num(get(T5_54324, NM(264), SITE(74185))))))}; invoke(t111966, NM(275), SITE(74186), t111967, uint32_t(3)); }); });
Value x_54330 = ({ const Value t111968[] = {K_54322, Value(1500.0), Value(11.0), ({ const Value t111969 = T5_54324; ({ const Value t111970[] = {Value(1.0)}; invoke(t111969, NM(157), SITE(74187), t111970, uint32_t(1)); }); }), Value((less(({ const Value t111971 = T5_54324; ({ const Value t111972[] = {Value(2.0)}; invoke(t111971, NM(157), SITE(74188), t111972, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_465, undefined, t111968, uint32_t(5)); });
{ double e_54332 = 0.0;
for (; (e_54332 < 6.0); (e_54332 = (e_54332 + 1.0))) {
{
Value a2_54333 = add(x_54330, Value(((e_54332 - 3.0) * 13.2)));
if ((std::fabs(num(a2_54333)) > (W9_54327 + 60.0))) {
continue;
}
(void)({ const Value t111974 = P15_54325; ({ const Value t111975[] = {a2_54333, Value(7.0), Value(12.8), Value(3.4), listed({Value(222.0), Value(180.0), Value(52.0)})}; invoke(t111974, NM(112), SITE(74189), t111975, uint32_t(5)); }); });
(void)({ const Value t111976 = P15_54325; ({ const Value t111977[] = {add(a2_54333, Value(0.9)), Value(8.2), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.8), Value(1.3), Value(5.0), made(SHAPE(454), {Value(1.0)})}; invoke(t111976, NM(283), SITE(74190), t111977, uint32_t(10)); }); });
(void)({ const Value t111978 = P15_54325; ({ const Value t111979[] = {a2_54333, Value(7.0), Value(12.8), Value(0.7), listed({Value(70.0), Value(70.0), Value(66.0)}), Value(false)}; invoke(t111978, NM(112), SITE(74191), t111979, uint32_t(6)); }); });
(void)({ const Value t111980 = P15_54325; ({ const Value t111981[] = {add(a2_54333, Value(6.4)), Value(10.4), Value(6.0), Value(0.3), listed({Value(176.0), Value(176.0), Value(170.0)}), Value(false)}; invoke(t111980, NM(277), SITE(74192), t111981, uint32_t(6)); }); });
}
} }
(void)({ const Value t111982 = P15_54325; ({ const Value t111983[] = {Value((-W9_54327)), Value(5.2), Value((W9_54327 * 2.0)), Value(1.7), g_54326}; invoke(t111982, NM(112), SITE(74193), t111983, uint32_t(5)); }); });
(void)({ const Value t111984 = P15_54325; ({ const Value t111985[] = {listed({listed({Value((-W9_54327)), Value(5.2)}), listed({Value(W9_54327), Value(5.2)})}), listed({listed({Value((-W9_54327)), Value(6.9)}), listed({Value(W9_54327), Value(6.9)})}), Value(46.0), listed({Value(70.0), Value(88.0), Value(78.0)}), Value(0.6)}; invoke(t111984, NM(285), SITE(74194), t111985, uint32_t(5)); }); });
(void)({ z_54329; undefined; });
return undefined;
}
// on13 18120
double f8107(Value X_55024, Value sd_55007, Value K_54998) { Globals& G = *now_; 
return ({ Value t113882 = ({ const Value t113879[] = {sd_55007, X_55024}; call(G.pit_723, undefined, t113879, uint32_t(2)); }); (num(t113882) * num(({ const Value t113880 = get(K_54998, NM(149), SITE(75331)); ({ const Value t113881[] = {X_55024, Value(function(w8108, "", 1, {}, 2))}; invoke(t113880, NM(328), SITE(75332), t113881, uint32_t(2)); }); }))); });
}
Value w8107(const Call& c) { (void)c; const Value sd_55007 = c.fn->held_()[0]; const Value K_54998 = c.fn->held_()[1]; return Value(f8107(c[0], sd_55007, K_54998)); }
// LEAFY 18640
Value w8141(const Call& c) { (void)c;     Value r_55176 = c[0]; 
return (less(r_55176, Value(0.55), 0) ? listed({TX(91), Value(8.0), Value(16.0)}) : (less(r_55176, Value(0.72), 0) ? listed({TX(6699), Value(8.0), Value(15.0)}) : (less(r_55176, Value(0.84), 0) ? listed({TX(1864), Value(14.0), Value(22.0)}) : listed({TX(97), Value(1.5), Value(4.0)}))));
}
// function 19934
Value w8245(const Call& c) { (void)c;   const Value h4_55707 = c.fn->held_()[0];  Value s2_55708 = c[0]; 
Value l_55709 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.01)), Value(0.2)})}); double n3_55710 = 17.0; Value L3_55711 = Value(array()); Value R4_55712 = Value(array());
{ double i_55713 = 0.0;
for (; (i_55713 <= n3_55710); (i_55713 = (i_55713 + 1.0))) {
{
double y_55714 = (0.2 + ((0.8 * i_55713) / n3_55710)); double w_55715 = (0.21 * Jpow(std::sin((M_PI * (0.12 + ((0.88 * i_55713) / n3_55710)))), 0.8));
(void)({ const Value t115553 = L3_55711; ({ const Value t115554[] = {listed({Value(((-w_55715) * (0.8 + (0.3 * num(({ const Value t115555[] = {s2_55708, Value(i_55713)}; call(h4_55707, undefined, t115555, uint32_t(2)); })))))), Value((y_55714 - (0.02 * num(({ const Value t115556[] = {s2_55708, Value(i_55713), Value(5.0)}; call(h4_55707, undefined, t115556, uint32_t(3)); })))))})}; invoke(t115553, NM(2), SITE(76390), t115554, uint32_t(1)); }); });
(void)({ const Value t115557 = R4_55712; ({ const Value t115558[] = {listed({Value((w_55715 * (0.8 + (0.3 * num(({ const Value t115559[] = {s2_55708, Value(i_55713), Value(2.0)}; call(h4_55707, undefined, t115559, uint32_t(3)); })))))), Value((y_55714 - (0.03 * num(({ const Value t115560[] = {s2_55708, Value(i_55713), Value(6.0)}; call(h4_55707, undefined, t115560, uint32_t(3)); })))))})}; invoke(t115557, NM(1015), SITE(76391), t115558, uint32_t(1)); }); });
}
} }
return ({ Arr* t115561 = array(5); spread(t115561, l_55709); spread(t115561, L3_55711); spread(t115561, R4_55712); t115561->push(listed({Value(0.01), Value(0.2)})); t115561->push(listed({Value(0.012), Value(0.0)})); Value{t115561}; });
}
// function 21944
Value w8333(const Call& c) { (void)c;   const Value n3_55989 = c.fn->held_()[0];  Value i_55990 = c[0]; 
return Value(equal(Value(Jmod(num(i_55990), 3.0)), n3_55989));
}
// farm 22020
Value w8343(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_915, NM(2747), SITE(76548)), get(G.TOW_916, NM(2748), SITE(76549))});
}
// ahead 23723
Value w8458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_56465 = c[0]; Value s2_56466 = c[1]; Value v_56467 = c[2]; Value st4_56468 = c[3]; Value open11_56469 = c[4]; Value time_56470 = c[5]; 
Value T5_56471 = get(self, NM(561), SITE(77846)); Value l_56472 = get(T5_56471, NM(203), SITE(77847));
Value hit2_56473 = null; double gap3_56474 = 0.0; double half5_56475 = 0.0;
for (Walk t117256(l_56472); t117256.next();) { Value o_56479 = t117256.now();
if ((((less(get(o_56479, NM(144), SITE(77848)), Value(0.0), 1) && !truthy(get(o_56479, NM(552), SITE(77849)))) && less(get(o_56479, NM(54), SITE(77850)), Value(0.7), 0)) && less(v_56467, add(get(o_56479, NM(187), SITE(77851)), Value(0.6)), 1))) {
{
double h4_56480 = (num(({ Value t117257 = get(o_56479, NM(59), SITE(77852)); add(t117257, get(T5_56471, NM(59), SITE(77853))); })) / 2.0); double g_56481 = ((num(get(o_56479, NM(78), SITE(77854))) - num(s2_56466)) - h4_56480);
if ((((g_56481 > ((-2.0) * h4_56480)) && (g_56481 < Jmax(16.0, ((num(v_56467) - num(get(o_56479, NM(187), SITE(77855)))) * 4.0)))) && (!truthy(hit2_56473) || (g_56481 < gap3_56474)))) {
{
(void)(hit2_56473 = o_56479);
(void)(gap3_56474 = g_56481);
(void)(half5_56475 = h4_56480);
}
}
}
}
}
if (truthy(get(self, NM(1184), SITE(77856)))) {
{
Value c2_56482 = get(self, NM(1184), SITE(77857)); Value o_56483 = get(c2_56482, NM(142), SITE(77858));
if (truthy(({ const bool t117264 = ((!truthy(({ const Value t117258 = l_56472; ({ const Value t117259[] = {o_56483}; invoke(t117258, NM(305), SITE(77859), t117259, uint32_t(1)); }); })) || ({ Value t117260 = get(o_56483, NM(78), SITE(77860)); less(t117260, Value((num(s2_56466) - 25.0)), 0); })) || less(time_56470, add(get(c2_56482, NM(1176), SITE(77861)), Value(3.0)), 1)); t117264 ? Value(t117264) : ({ const Value t117263 = get(c2_56482, NM(896), SITE(77862)); !truthy(t117263) ? t117263 : Value(!truthy(({ const Value t117261 = l_56472; ({ const Value t117262[] = {get(c2_56482, NM(896), SITE(77863))}; invoke(t117261, NM(305), SITE(77864), t117262, uint32_t(1)); }); }))); }); }))) {
{
(void)({ const Value t117265 = null; set(self, NM(1184), t117265, SITE(77865)); t117265; });
(void)({ const Value t117266 = ({ 0.0; undefined; }); set(o_56483, NM(2807), t117266, SITE(77866)); t117266; });
if (truthy(get(c2_56482, NM(2542), SITE(77867)))) {
(void)({ const double t117267 = 0.0; set(get(c2_56482, NM(2542), SITE(77868)), NM(2808), Value(t117267), SITE(77869)); t117267; });
}
}
} else {
{
double r_56484 = (num(get(c2_56482, NM(1176), SITE(77870))) - num(time_56470)); double d_56485 = ({ double t117269 = (num(get(o_56483, NM(78), SITE(77871))) - num(s2_56466)); (t117269 - (num(({ Value t117268 = get(o_56483, NM(59), SITE(77872)); add(t117268, get(T5_56471, NM(59), SITE(77873))); })) / 2.0)); });
if ((r_56484 > 0.8)) {
{
(void)({ const Value t117272 = ({ const Value t117270[] = {Value(((d_56485 / r_56484) - num(v_56467))), Value((num(get(c2_56482, NM(187), SITE(77874))) * 0.72)), Value(({ Value t117271 = get(c2_56482, NM(13), SITE(77875)); Jmin(num(t117271), (num(get(c2_56482, NM(187), SITE(77876))) * 1.25)); }))}; call(G.clamp4_255, undefined, t117270, uint32_t(3)); }); set(o_56483, NM(2807), t117272, SITE(77877)); t117272; });
if (truthy(get(c2_56482, NM(2542), SITE(77878)))) {
(void)({ Value t117275 = get(c2_56482, NM(2542), SITE(77881)); ({ const Value t117274 = ({ Value t117273 = get(o_56483, NM(2807), SITE(77879)); add(t117273, get(c2_56482, NM(2809), SITE(77880))); }); set(t117275, NM(2807), t117274, SITE(77882)); t117274; }); });
}
}
}
}
}
if (truthy(get(self, NM(1184), SITE(77883)))) {
return undefined;
}
}
}
double rel_56476 = (truthy(hit2_56473) ? (num(v_56467) - num(get(hit2_56473, NM(187), SITE(77884)))) : 0.0); Value tail3_56477 = (truthy(hit2_56473) ? ({ const Value t117276 = self; ({ const Value t117277[] = {Value(gap3_56474), Value(half5_56475), Value(rel_56476)}; invoke(t117276, NM(577), SITE(77885), t117277, uint32_t(3)); }); }) : Value(0.0)); Value busy3_56478 = ({ const Value t117278 = hit2_56473; !truthy(t117278) ? t117278 : Value(((gap3_56474 < (rel_56476 * 3.6)) || less(get(T5_56471, NM(964), SITE(77886)), Value(0.1), 1))); });
if (truthy(busy3_56478)) {
{
Value due2_56486 = ({ const Value t117284 = ({ const Value t117283 = ({ const Value t117282 = ({ const Value t117281 = ({ const Value t117280 = ({ const Value t117279 = open11_56469; !truthy(t117279) ? t117279 : Value(less(get(self, NM(525), SITE(77887)), Value(0.0), 0)); }); !truthy(t117280) ? t117280 : Value(equal(get(T5_56471, NM(563), SITE(77888)), Value(1.0))); }); !truthy(t117281) ? t117281 : Value(less(get(T5_56471, NM(964), SITE(77889)), Value(0.6), 0)); }); !truthy(t117282) ? t117282 : Value((rel_56476 > 2.5)); }); !truthy(t117283) ? t117283 : Value(less(tail3_56477, Value(9.0), 0)); }); !truthy(t117284) ? t117284 : Value(less(tail3_56477, Value(1.0), 1)); });
if (truthy(due2_56486)) {
{
Value p_56487 = ({ const Value t117285 = get(T5_56471, NM(110), SITE(77890)); ({ const Value t117286[] = {add(s2_56466, Value(60.0))}; invoke(t117285, NM(54), SITE(77891), t117286, uint32_t(1)); }); }); bool three_56488 = less(({ const Value t117287 = self; invoke(t117287, NM(1305), SITE(77892), nullptr, uint32_t(0)); }), Value(0.4), 0);
if (truthy(({ const Value t117288 = self; ({ const Value t117289[] = {s2_56466, v_56467, st4_56468, hit2_56473, tail3_56477, Value(three_56488)}; invoke(t117288, NM(1527), SITE(77893), t117289, uint32_t(6)); }); }))) {
return undefined;
}
(void)({ p_56487; undefined; });
}
}
{ double i_56489 = (num(lengthOf(l_56472, SITE(77894))) - 1.0);
for (; (i_56489 >= 0.0); (i_56489 = (i_56489 - 1.0))) {
{
Value o_56490 = element(l_56472, i_56489); double d_56491 = (num(get(o_56490, NM(78), SITE(77895))) - num(s2_56466));
if ((((((less(get(o_56490, NM(144), SITE(77896)), Value(0.0), 0) && !truthy(get(o_56490, NM(552), SITE(77897)))) && !truthy(get(o_56490, NM(168), SITE(77898)))) && !truthy(get(o_56490, NM(619), SITE(77899)))) && (d_56491 > ({ double t117291 = G.FAR_994; (t117291 + (num(v_56467) * 0.3)); }))) && ({ double t117292 = (d_56491 / num(add(v_56467, get(o_56490, NM(187), SITE(77900))))); less(Value(t117292), add(tail3_56477, Value(1.6)), 0); }))) {
(void)({ const Value t117293 = l_56472; ({ const Value t117294[] = {Value(i_56489), Value(1.0)}; invoke(t117293, NM(343), SITE(77901), t117294, uint32_t(2)); }); });
}
}
} }
}
} else {
if (truthy(({ const Value t117300 = ({ const Value t117297 = ({ const Value t117296 = ({ const Value t117295 = open11_56469; !truthy(t117295) ? t117295 : Value(less(get(self, NM(1466), SITE(77902)), Value(0.0), 0)); }); !truthy(t117296) ? t117296 : Value(less(get(T5_56471, NM(964), SITE(77903)), Value(0.1), 0)); }); !truthy(t117297) ? t117297 : Value(less(get(T5_56471, NM(964), SITE(77904)), Value((-0.1)), 1)); }); !truthy(t117300) ? t117300 : Value(!truthy(({ const Value t117298 = l_56472; ({ const Value t117299[] = {Value(function(w8459, "", 1, {s2_56466, v_56467}, 2))}; invoke(t117298, NM(56), SITE(77905), t117299, uint32_t(1)); }); }))); }))) {
(void)({ const Value t117301 = self; ({ const Value t117302[] = {s2_56466, v_56467, st4_56468}; invoke(t117301, NM(2810), SITE(77906), t117302, uint32_t(3)); }); });
}
}
return undefined;
}
// function 24127
Value w8492(const Call& c) { (void)c;     Value e_56646 = c[0]; Value n3_56647 = c[1]; Value l_56648 = c[2]; 
Value off3_56649 = (truthy(n3_56647) ? element(get(element(l_56648, 0.0), NM(462), SITE(78359)), 0.0) : Value(0.0)); Value a2_56650 = add(off3_56649, get(e_56646, NM(575), SITE(78360))); Value b_56651 = add(off3_56649, get(e_56646, NM(576), SITE(78361)));
return made(SHAPE(1394), {Value((num(a2_56650) - num(b_56651))), Value((num(add(a2_56650, b_56651)) / 2.0))});
}
// tell 24867
Value w8567(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57081 = c[0]; Value how_57082 = c[1]; Value why_57083 = c[2]; Value t118678 = c[3]; if (t118678.undef()) t118678 = Value(0.1); Value wait_57084 = t118678; Value t118679 = c[4]; if (t118679.undef()) t118679 = Value(false); Value beside6_57085 = t118679; 
Value H6_57086 = get(get(self, NM(561), SITE(79265)), NM(1366), SITE(79266));
(void)({ const double t118681 = Jmax(num(({ const Value t118680 = get(o_57081, NM(224), SITE(79267)); truthy(t118680) ? t118680 : Value(0.0); })), 0.9); set(o_57081, NM(224), Value(t118681), SITE(79268)); t118681; });
(void)({ const Value t118682 = get(H6_57086, NM(2023), SITE(79269)); ({ const Value t118683[] = {made(SHAPE(1370), {o_57081, add(wait_57084, Value((0.25 * num(({ const Value t118684 = get(self, NM(561), SITE(79270)); invoke(t118684, NM(1305), SITE(79271), nullptr, uint32_t(0)); }))))), Value(function(w8568, "do", 1, {beside6_57085, H6_57086, how_57082, why_57083, self}, 2))})}; invoke(t118682, NM(2), SITE(79272), t118683, uint32_t(1)); }); });
return undefined;
}
// function 24949
Value w8577(const Call& c) { (void)c;   const Value o_57117 = c.fn->held_()[0]; const Value a2_57122 = c.fn->held_()[1]; const Value z_57123 = c.fn->held_()[2]; const Value h4_57121 = c.fn->held_()[3];  Value e2_57130 = c[0]; 
return Value(((({ Value t118844 = get(get(e2_57130, NM(595), SITE(79453)), NM(144), SITE(79454)); !equal(t118844, get(o_57117, NM(144), SITE(79455))); }) && !(({ double t118845 = (Jmin(num(a2_57122), num(z_57123)) - num(h4_57121)); less(Value(t118845), add(get(e2_57130, NM(126), SITE(79456)), Value(0.05)), 1); }) || ({ Value t118846 = add(Value(Jmax(num(a2_57122), num(z_57123))), h4_57121); less(t118846, Value((num(get(e2_57130, NM(125), SITE(79457))) - 0.05)), 0); }))) && !(({ double t118847 = (num(a2_57122) - num(h4_57121)); less(Value(t118847), get(e2_57130, NM(126), SITE(79458)), 1); }) || ({ Value t118848 = add(a2_57122, h4_57121); less(t118848, get(e2_57130, NM(125), SITE(79459)), 0); }))));
}
// walls 25636
Value w8630(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57443 = c[0]; Value v_57444 = c[1]; Value t119911 = c[2]; if (t119911.undef()) t119911 = ({ const Value t119912 = get(self, NM(4), SITE(80587)); ({ const Value t119913[] = {s2_57443}; invoke(t119912, NM(146), SITE(80588), t119913, uint32_t(1)); }); }); Value q2_57445 = t119911; 
Value W9_57446 = get(self, NM(110), SITE(80589)); double d_57447 = (less(v_57444, Value(0.0), 0) ? (-1.0) : 1.0); double ahead3_57448 = (70.0 + (std::fabs(num(v_57444)) * 3.5));
bool near13_57449 = false;
{ double x_57453 = (-80.0);
for (; ((x_57453 <= ahead3_57448) && !near13_57449); (void)(x_57453 = (x_57453 + 10.0))) {
(void)(near13_57449 = !!truthy(get(({ const Value t119915 = W9_57446; ({ const Value t119916[] = {add(s2_57443, Value((d_57447 * x_57453)))}; invoke(t119915, NM(54), SITE(80590), t119916, uint32_t(1)); }); }), NM(481), SITE(80591))));
} }
if (!near13_57449) {
return null;
}
Value a2_57450 = ({ const Value t119917[] = {q2_57445}; call(G.nearOf_273, undefined, t119917, uint32_t(1)); }); Value b_57451 = ({ const Value t119918[] = {q2_57445}; call(G.farOf_274, undefined, t119918, uint32_t(1)); });
for (Walk t119919(listed({Value(12.0), Value(28.0), Value(std::fabs(num(v_57444))), Value((std::fabs(num(v_57444)) * 2.2))})); t119919.next();) { Value x_57454 = t119919.now();
{
Value p_57455 = ({ const Value t119920 = get(self, NM(4), SITE(80592)); ({ const Value t119921[] = {add(s2_57443, Value((d_57447 * num(x_57454))))}; invoke(t119920, NM(146), SITE(80593), t119921, uint32_t(1)); }); });
(void)(a2_57450 = Value(({ Value t119923 = a2_57450; Jmax(num(t119923), num(({ const Value t119922[] = {p_57455}; call(G.nearOf_273, undefined, t119922, uint32_t(1)); }))); })));
(void)(b_57451 = Value(({ Value t119925 = b_57451; Jmin(num(t119925), num(({ const Value t119924[] = {p_57455}; call(G.farOf_274, undefined, t119924, uint32_t(1)); }))); })));
}
}
Value h4_57452 = add(({ const Value t119926[] = {self}; call(G.halfOf_1016, undefined, t119926, uint32_t(1)); }), Value(0.08));
return listed({Value(Jmin(0.0, ((-((30.0 - num(a2_57450)) - num(h4_57452))) / 2.4))), Value(Jmax(0.0, num(({ const Value t119927 = get(self, NM(593), SITE(80594)); ({ const Value t119928[] = {Value((((num(b_57451) - 30.0) - num(h4_57452)) / 3.7)), q2_57445}; invoke(t119927, NM(964), SITE(80595), t119928, uint32_t(2)); }); }))))});
}
// back 27147
Value w8807(const Call& c) { (void)c;     Value t_58030 = c[0]; 
return made(SHAPE(1465), {Value((-0.12)), Value(0.88), listed({Value(0.26), Value((-0.06))}), listed({Value(0.24), Value((-0.12))}), listed({listed({Value(0.12), Value(0.0)}), listed({Value((-0.22)), Value(0.0)})}), Value((-0.04))});
}
// most 31826
double f8975(bool wide4_58684, Value S37_58680) { 
return (f8976(S37_58680) ? 1.0 : (wide4_58684 ? 3.0 : 2.0));
}
// function 32483
Value w9012(const Call& c) { (void)c;     Value v_58906 = c[0]; 
return Value((num(v_58906) * 0.86));
}
// function 32535
Value w9018(const Call& c) { Globals& G = *now_; (void)c;   const Value K_58917 = c.fn->held_()[0]; const Value B13_58919 = c.fn->held_()[1]; const Value T5_58920 = c.fn->held_()[2];  Value t_58935 = c[0]; Value e_58936 = c[1]; 
return ({ const Value t123928[] = {K_58917, B13_58919, T5_58920, t_58935, Value((-0.5)), Value((8.05 - (num(e_58936) * 1.16))), Value(1.05), listed({Value(255.0), Value(248.0), Value(232.0)}), listed({Value(255.0), Value(150.0), Value(160.0)})}; call(G.say2_1280, undefined, t123928, uint32_t(9)); });
}
// function 38785
static Sleeper g9240(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_59696 = c[0]; 
Value a2_59697 = ({ const Value t127498 = S37_59696; ({ const Value t127499[] = {TX(778)}; invoke(t127498, NM(960), SITE(86635), t127499, uint32_t(1)); }); }); Value b_59698 = ({ const Value t127500 = S37_59696; ({ const Value t127501[] = {TX(778)}; invoke(t127500, NM(960), SITE(86636), t127501, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t127502 = S37_59696; ({ const Value t127503[] = {({ const Value t127504 = a2_59697; ({ const Value t127505[] = {Value((num(get(S37_59696, NM(7), SITE(86637))) - 0.5)), get(S37_59696, NM(138), SITE(86638))}; invoke(t127504, NM(958), SITE(86639), t127505, uint32_t(2)); }); }), ({ const Value t127506 = b_59698; ({ const Value t127507[] = {add(get(S37_59696, NM(7), SITE(86640)), Value(0.5)), get(S37_59696, NM(138), SITE(86641))}; invoke(t127506, NM(958), SITE(86642), t127507, uint32_t(2)); }); })}; invoke(t127502, NM(299), SITE(86643), t127503, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127508 = S37_59696; ({ const Value t127509[] = {({ const Value t127510 = a2_59697; ({ const Value t127511[] = {TX(884), Value(2.0), made(SHAPE(210), {Value(1.0)})}; invoke(t127510, NM(962), SITE(86644), t127511, uint32_t(3)); }); }), ({ const Value t127512 = b_59698; ({ const Value t127513[] = {TX(886), Value(2.0)}; invoke(t127512, NM(962), SITE(86645), t127513, uint32_t(2)); }); })}; invoke(t127508, NM(299), SITE(86646), t127509, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127514[] = {S37_59696, a2_59697, b_59698, ({ const Value t127515 = S37_59696; ({ const Value t127516[] = {Value(14.0), Value(30.0)}; invoke(t127515, NM(145), SITE(86647), t127516, uint32_t(2)); }); })}; call(G.chat_6537, undefined, t127514, uint32_t(4)); })});
(void)(co_await Each{({ const Value t127517 = S37_59696; ({ const Value t127518[] = {({ const Value t127519 = a2_59697; ({ const Value t127520[] = {Value(1.0), made(SHAPE(219), {Value(true)})}; invoke(t127519, NM(964), SITE(86648), t127520, uint32_t(2)); }); }), ({ const Value t127521 = b_59698; ({ const Value t127522[] = {Value((-1.0)), made(SHAPE(219), {Value(true)})}; invoke(t127521, NM(964), SITE(86649), t127522, uint32_t(2)); }); })}; invoke(t127517, NM(299), SITE(86650), t127518, uint32_t(2)); }); })});
co_return undefined;
}
Value w9240(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9240(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// L4 39432
Value w9267(const Call& c) { (void)c;     Value r_59772 = c[0]; Value f3_59773 = c[1]; Value H6_59774 = c[2]; Value T5_59775 = c[3]; Value t128016 = c[4]; if (t128016.undef()) t128016 = Value(0.08); Value g_59776 = t128016; 
return listed({listed({Value((num(r_59772) - num(g_59776))), H6_59774, T5_59775}), listed({r_59772, H6_59774, T5_59775}), listed({Value((num(f3_59773) - num(g_59776))), H6_59774, T5_59775}), listed({f3_59773, H6_59774, T5_59775})});
}
// function 40689
Value w9413(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_60262 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_60261 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t129602 = listOf(c[0]); Value zb_60281 = element(t129602, 0.0); Value a3_60282 = element(t129602, 1.0); Value b_60283 = element(t129602, 2.0); 
return Value(((less(({ const Value t129603[] = {Value((num(zb_60281) - num(z0_60262->v)))}; call(G.abs7_1405, undefined, t129603, uint32_t(1)); }), Value(1.0), 0) && less(x02_60261->v, a3_60282, 1)) && less(x02_60261->v, b_60283, 0)));
}
// function 40752
Value w9433(const Call& c) { Globals& G = *now_; (void)c;   const Value K_60331 = c.fn->held_()[0];  Value q2_60333 = c[0]; 
return ({ const Value t129705 = K_60331; ({ const Value t129706[] = {({ const Value t129707 = K_60331; ({ const Value t129708[] = {({ const Value t129709[] = {q2_60333}; call(G.hx4_1410, undefined, t129709, uint32_t(1)); })}; invoke(t129707, NM(908), SITE(88552), t129708, uint32_t(1)); }); })}; invoke(t129705, NM(262), SITE(88553), t129706, uint32_t(1)); }); });
}
// a2 42394
Value f9540(Value v_61056, double s2_61057, Value f3_61051, Value n3_61053) { if (missing(s2_61057)) s2_61057 = 1.0; 
return ({ const Value t131166[] = {listed({Value(((num(element(v_61056, 0.0)) * num(n3_61053)) * s2_61057)), Value(((num(element(v_61056, 1.0)) * num(n3_61053)) * s2_61057)), Value(((num(element(v_61056, 2.0)) * num(n3_61053)) * s2_61057))})}; call(f3_61051, undefined, t131166, uint32_t(1)); });
}
// function 46958
Value w9635(const Call& c) { (void)c;     Value p_61490 = c[0]; Value q2_61491 = c[1]; Value from3_61492 = c[2]; Value to_61493 = c[3]; Value H6_61494 = c[4]; 
double n3_61495 = (num(lengthOf(q2_61491, SITE(90067))) - 1.0); Value h4_61496 = ({ const Value t132008 = H6_61494; truthy(t132008) ? t132008 : ({ const Value t132006 = ({ const Value t132004 = q2_61491; ({ const Value t132005[] = {Value(1.0)}; invoke(t132004, NM(231), SITE(90068), t132005, uint32_t(1)); }); }); ({ const Value t132007[] = {Value(function(w9636, "", 2, {q2_61491}, 2))}; invoke(t132006, NM(16), SITE(90069), t132007, uint32_t(1)); }); }); }); Value T5_61497 = Value(object());
for (Walk t132009(listed({TX(2576), TX(5868)})); t132009.next();) { Value k_61500 = t132009.now();
{
Value s2_61501 = ({ const Value t132010 = h4_61496; ({ const Value t132011[] = {Value(function(w9637, "", 2, {q2_61491, k_61500}, 2))}; invoke(t132010, NM(16), SITE(90070), t132011, uint32_t(1)); }); }); Value A3_61502 = listed({Value(0.0)}); Value B13_61503 = listed({Value(1.0)}); Value C6_61504 = listed({Value(1.0)}); Value R4_61505 = listed({Value((2.0 * num(element(s2_61501, 0.0))))});
{ double i_61509 = 1.0;
for (; (i_61509 < n3_61495); (i_61509 = (i_61509 + 1.0))) {
{
(void)({ const Value t132013 = A3_61502; ({ const Value t132014[] = {element(h4_61496, i_61509)}; invoke(t132013, NM(2), SITE(90071), t132014, uint32_t(1)); }); });
(void)({ const Value t132015 = B13_61503; ({ const Value t132016[] = {Value((2.0 * num(({ Value t132017 = element(h4_61496, (i_61509 - 1.0)); add(t132017, element(h4_61496, i_61509)); }))))}; invoke(t132015, NM(2), SITE(90072), t132016, uint32_t(1)); }); });
(void)({ const Value t132018 = C6_61504; ({ const Value t132019[] = {element(h4_61496, (i_61509 - 1.0))}; invoke(t132018, NM(2), SITE(90073), t132019, uint32_t(1)); }); });
(void)({ const Value t132020 = R4_61505; ({ const Value t132021[] = {Value((3.0 * ({ double t132024 = ({ Value t132022 = element(h4_61496, i_61509); (num(t132022) * num(element(s2_61501, (i_61509 - 1.0)))); }); (t132024 + ({ Value t132023 = element(h4_61496, (i_61509 - 1.0)); (num(t132023) * num(element(s2_61501, i_61509))); })); })))}; invoke(t132020, NM(2), SITE(90074), t132021, uint32_t(1)); }); });
}
} }
(void)({ const Value t132025 = A3_61502; ({ const Value t132026[] = {Value(1.0)}; invoke(t132025, NM(2), SITE(90075), t132026, uint32_t(1)); }); });
(void)({ const Value t132027 = B13_61503; ({ const Value t132028[] = {Value(1.0)}; invoke(t132027, NM(2), SITE(90076), t132028, uint32_t(1)); }); });
(void)({ const Value t132029 = C6_61504; ({ const Value t132030[] = {Value(0.0)}; invoke(t132029, NM(2), SITE(90077), t132030, uint32_t(1)); }); });
(void)({ const Value t132031 = R4_61505; ({ const Value t132032[] = {Value((2.0 * num(element(s2_61501, (n3_61495 - 1.0)))))}; invoke(t132031, NM(2), SITE(90078), t132032, uint32_t(1)); }); });
if ((n3_61495 == 1.0)) {
{
(void)({ const Value t132033 = listed({element(s2_61501, 0.0), element(s2_61501, 0.0)}); put(T5_61497, k_61500, t132033); t132033; });
continue;
}
}
if ((n3_61495 > 1.0)) {
{ double i_61510 = 1.0;
for (; (i_61510 <= n3_61495); (i_61510 = (i_61510 + 1.0))) {
{
double w_61511 = ({ Value t132035 = element(A3_61502, i_61510); (num(t132035) / num(element(B13_61503, (i_61510 - 1.0)))); });
(void)({ const Value t132036 = B13_61503; const Value t132037 = Value(i_61510); const Value t132038 = element(t132036, t132037); const double t132039 = (num(t132038) - (w_61511 * num(element(C6_61504, (i_61510 - 1.0))))); put(t132036, t132037, Value(t132039)); t132039; });
(void)({ const Value t132040 = R4_61505; const Value t132041 = Value(i_61510); const Value t132042 = element(t132040, t132041); const double t132043 = (num(t132042) - (w_61511 * num(element(R4_61505, (i_61510 - 1.0))))); put(t132040, t132041, Value(t132043)); t132043; });
}
} }
}
Value t_61506 = ({ const Value t132044 = Value(array()); put(T5_61497, k_61500, t132044); t132044; });
(void)({ const double t132046 = ({ Value t132045 = element(R4_61505, n3_61495); (num(t132045) / num(element(B13_61503, n3_61495))); }); put(t_61506, Value(n3_61495), Value(t132046)); t132046; });
{ double i_61512 = (n3_61495 - 1.0);
for (; (i_61512 >= 0.0); (i_61512 = (i_61512 - 1.0))) {
(void)({ double t132052 = i_61512; ({ const double t132051 = ({ double t132050 = ({ Value t132049 = element(R4_61505, i_61512); (num(t132049) - ({ Value t132048 = element(C6_61504, i_61512); (num(t132048) * num(element(t_61506, (i_61512 + 1.0)))); })); }); (t132050 / num(element(B13_61503, i_61512))); }); put(t_61506, Value(t132052), Value(t132051)); t132051; }); });
} }
}
}
{ Value i_61513 = from3_61492;
for (; less(i_61513, to_61493, 0); (i_61513 = Value((num(i_61513) + 1.0)))) {
{
Value a2_61514 = element(q2_61491, i_61513); Value b_61515 = element(q2_61491, add(i_61513, Value(1.0))); double d_61516 = (num(element(h4_61496, i_61513)) / 3.0);
(void)({ const Value t132054 = p_61490; ({ const Value t132055[] = {({ Value t132057 = get(a2_61514, NM(7), SITE(90079)); add(t132057, Value((num(({ Value t132056 = get(T5_61497, NM(7), SITE(90080)); element(t132056, i_61513); })) * d_61516))); }), ({ Value t132059 = get(a2_61514, NM(8), SITE(90081)); add(t132059, Value((num(({ Value t132058 = get(T5_61497, NM(8), SITE(90082)); element(t132058, i_61513); })) * d_61516))); }), Value(({ Value t132061 = get(b_61515, NM(7), SITE(90083)); (num(t132061) - (num(({ Value t132060 = get(T5_61497, NM(7), SITE(90084)); element(t132060, add(i_61513, Value(1.0))); })) * d_61516)); })), Value(({ Value t132063 = get(b_61515, NM(8), SITE(90085)); (num(t132063) - (num(({ Value t132062 = get(T5_61497, NM(8), SITE(90086)); element(t132062, add(i_61513, Value(1.0))); })) * d_61516)); })), get(b_61515, NM(7), SITE(90087)), get(b_61515, NM(8), SITE(90088))}; invoke(t132054, NM(243), SITE(90089), t132055, uint32_t(6)); }); });
}
} }
return undefined;
}
// tins 49018
Value w9775(const Call& c) { Globals& G = *now_; (void)c;      
return G.tins_1791;
}
// function 49114
Value w9798(const Call& c) { (void)c;     Value i_61746 = c[0]; 
return Value(equal(get(i_61746, NM(57), SITE(90378)), TX(49)));
}
// function 49900
Value w9912(const Call& c) { Globals& G = *now_; (void)c;   const double mid5_62382 = num(c.fn->held_()[0]); const Value W9_62377 = c.fn->held_()[1]; const Value s2_62381 = c.fn->held_()[2]; const Value ph_62379 = c.fn->held_()[3]; const Value bow4_62383 = c.fn->held_()[4]; const Value tilt2_62384 = c.fn->held_()[5]; const Value steps3_62385 = c.fn->held_()[6];  Value x_62386 = c[0]; Value y_62387 = c[1]; 
double u_62388 = ({ double t133644 = (num(x_62386) - mid5_62382); (t133644 / (num(W9_62377) * 0.5)); }); Value m3_62389 = ({ const Value t133645[] = {add(Value((num(x_62386) * 0.22)), s2_62381), Value(({ double t133646 = (num(y_62387) * 0.3); (t133646 + (num(ph_62379) * 0.01)); }))}; call(G.fb_1622, undefined, t133645, uint32_t(2)); }); Value n3_62390 = ({ const Value t133647[] = {({ Value t133648 = add(Value((num(x_62386) * 0.9)), s2_62381); add(t133648, Value((0.2 * num(m3_62389)))); }), Value((num(y_62387) * 1.1))}; call(G.fb_1622, undefined, t133647, uint32_t(2)); }); Value f3_62391 = ({ const Value t133649[] = {Value(({ double t133650 = (num(x_62386) * 2.6); (t133650 + (0.3 * num(n3_62390))); })), add(Value((num(y_62387) * 2.2)), s2_62381)}; call(G.fb_1622, undefined, t133649, uint32_t(2)); }); Value e_62392 = ({ const Value t133651[] = {Value((num(x_62386) * 6.5)), add(Value((num(y_62387) * 4.0)), s2_62381)}; call(G.fb_1622, undefined, t133651, uint32_t(2)); }); double base10_62393 = ({ double t133653 = ({ double t133652 = (0.44 - (num(bow4_62383) * Jpow(std::fabs(u_62388), 1.7))); (t133652 + (num(tilt2_62384) * u_62388)); }); (t133653 + (0.05 * num(m3_62389))); }); double rag_62394 = ({ double t133658 = ({ double t133655 = ({ double t133654 = (0.044 * num(n3_62390)); (t133654 + (0.04 * num(f3_62391))); }); (t133655 + (0.008 * num(e_62392))); }); (t133658 * (1.0 + (1.1 * num(({ const Value t133656[] = {Value((0.5 + (1.6 * num(({ const Value t133657[] = {add(Value((num(x_62386) * 0.35)), s2_62381), Value(3.3)}; call(G.fb_1622, undefined, t133657, uint32_t(2)); })))))}; call(G.clamp4_255, undefined, t133656, uint32_t(1)); }))))); }); double d_62395 = ((num(y_62387) - base10_62393) - rag_62394); Value t_62396 = ({ const Value t133659[] = {Value(((num(y_62387) - base10_62393) / Jmax(0.1, (0.92 - base10_62393))))}; call(G.clamp4_255, undefined, t133659, uint32_t(1)); }); double w_62397 = ({ double t133661 = ({ double t133660 = (((num(steps3_62385) * M_PI) * 2.0) * Jpow(num(t_62396), 0.8)); (t133660 + (1.8 * num(m3_62389))); }); (t133661 + (0.8 * num(n3_62390))); }); double step4_62398 = (0.5 + (0.5 * std::sin(w_62397)));
(void)(G.A_1624 = Value((({ Value t133665 = ({ const Value t133662[] = {Value(d_62395), Value((-0.03)), Value(0.06)}; call(G.ease_258, undefined, t133662, uint32_t(3)); }); (num(t133665) * (1.0 - num(({ const Value t133663[] = {({ Value t133664 = add(y_62387, Value((0.1 * num(m3_62389)))); add(t133664, Value((0.05 * num(n3_62390)))); }), Value(0.62), Value(0.98)}; call(G.ease_258, undefined, t133663, uint32_t(3)); })))); }) * (0.8 + (0.2 * step4_62398)))));
(void)(G.A_1624 = Value(({ Value t133671 = G.A_1624; Jmax(num(t133671), ({ double t133670 = ({ double t133668 = (0.3 * num(({ const Value t133666[] = {Value(d_62395), Value((-0.16)), Value(0.02)}; call(G.ease_258, undefined, t133666, uint32_t(3)); }))); (t133668 * num(({ const Value t133667[] = {Value((0.4 + (1.6 * num(f3_62391))))}; call(G.clamp4_255, undefined, t133667, uint32_t(1)); }))); }); (t133670 * (1.0 - num(({ const Value t133669[] = {y_62387, Value(0.5), Value(0.9)}; call(G.ease_258, undefined, t133669, uint32_t(3)); })))); })); })));
(void)(G.H2_1625 = Value(({ double t133673 = ({ double t133672 = ((0.055 * step4_62398) * (1.0 - (0.5 * num(t_62396)))); (t133672 + (0.02 * num(n3_62390))); }); (t133673 + (0.012 * num(f3_62391))); })));
(void)(G.O_1626 = ({ const Value t133674[] = {Value(({ double t133678 = (({ double t133677 = (1.05 - (0.8 * num(({ const Value t133675[] = {t_62396, Value(0.06), Value(0.4)}; call(G.ease_258, undefined, t133675, uint32_t(3)); })))); (t133677 + (0.5 * num(({ const Value t133676[] = {t_62396, Value(0.5), Value(1.0)}; call(G.ease_258, undefined, t133676, uint32_t(3)); })))); }) + (0.2 * (0.5 - step4_62398))); (t133678 + (0.12 * num(n3_62390))); }))}; call(G.clamp4_255, undefined, t133674, uint32_t(1)); }));
return undefined;
}
// DOM7 50321
Value w9953(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(90775)), NM(41), SITE(90776)))), TX(125))));
}
// bell2 50560
Value w9954(const Call& c) { (void)c;     Value x_62793 = c[0]; const Value t134148 = listOf(c[1]); Value m3_62794 = element(t134148, 0.0); Value w_62795 = element(t134148, 1.0); 
return Value(std::exp((-Jpow(((num(x_62793) - num(m3_62794)) / num(w_62795)), 2.0))));
}
// function 50855
Value w9975(const Call& c) { (void)c;     Value __62884 = c[0]; Value i_62885 = c[1]; 
return Value((Jmod(num(i_62885), 32.0) == 0.0));
}
// drop 50871
Value w9977(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_62888 = c[0]; Value q2_62889 = c[1]; 
(void)({ const Value t134409 = get(self, NM(466), SITE(91054)); ({ const Value t134410[] = {key7_62888}; invoke(t134409, NM(527), SITE(91055), t134410, uint32_t(1)); }); });
if (truthy(get(q2_62889, NM(525), SITE(91056)))) {
{
(void)({ const Value t134411 = get(self, NM(466), SITE(91057)); ({ const Value t134412[] = {get(get(q2_62889, NM(525), SITE(91058)), NM(213), SITE(91059))}; invoke(t134411, NM(527), SITE(91060), t134412, uint32_t(1)); }); });
(void)({ const Value t134413 = self; ({ const Value t134414[] = {get(q2_62889, NM(525), SITE(91061))}; invoke(t134413, NM(498), SITE(91062), t134414, uint32_t(1)); }); });
(void)({ const Value t134415 = null; set(q2_62889, NM(525), t134415, SITE(91063)); t134415; });
}
}
(void)({ const Value t134416 = self; ({ const Value t134417[] = {q2_62889}; invoke(t134416, NM(498), SITE(91064), t134417, uint32_t(1)); }); });
return undefined;
}
// blank 51390
Value w9986(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(1602), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(15.0), Value((250.0 * G.RAD5_1685)), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0)});
}
// function 52869
Value w10104(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K_63549 = c.fn->held_()[0]; const Value z_63556 = c.fn->held_()[1]; const Value here3_63551 = c.fn->held_()[2]; const double X_63555 = num(c.fn->held_()[3]); const Value S37_63553 = c.fn->held_()[4]; Box* i_63554 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
double m3_63557 = ({ Value t136872 = get(K_63549, NM(201), SITE(93179)); (num(t136872) / num(add(z_63556, get(K_63549, NM(313), SITE(93180))))); }); const Value t136873 = K_63549; needObject(t136873); Value c2_63558 = get(t136873, NM(159), SITE(93181));
(void)({ const Value t136874 = c2_63558; invoke(t136874, NM(35), SITE(93182), nullptr, uint32_t(0)); });
(void)({ const Value t136876 = ({ const Value t136875[] = {get(here3_63551, NM(2971), SITE(93183)), Value(1.4), Value(2.4)}; call(G.ease_258, undefined, t136875, uint32_t(3)); }); set(c2_63558, NM(30), t136876, SITE(93184)); t136876; });
(void)({ const Value t136877 = c2_63558; ({ const Value t136878[] = {({ const Value t136879 = K_63549; ({ const Value t136880[] = {Value(X_63555), z_63556}; invoke(t136879, NM(322), SITE(93185), t136880, uint32_t(2)); }); }), ({ const Value t136881 = K_63549; ({ const Value t136882[] = {({ const Value t136883 = get(self, NM(4), SITE(93186)); ({ const Value t136884[] = {Value(X_63555)}; invoke(t136883, NM(42), SITE(93187), t136884, uint32_t(1)); }); }), z_63556}; invoke(t136881, NM(323), SITE(93188), t136882, uint32_t(2)); }); })}; invoke(t136877, NM(200), SITE(93189), t136878, uint32_t(2)); }); });
(void)({ const Value t136885 = c2_63558; ({ const Value t136886[] = {Value(m3_63557), Value((-m3_63557))}; invoke(t136885, NM(175), SITE(93190), t136886, uint32_t(2)); }); });
(void)({ const double t136887 = (0.9 / m3_63557); set(c2_63558, NM(182), Value(t136887), SITE(93191)); t136887; });
(void)({ const Value t136889 = ({ const Value t136888 = TX(91); set(c2_63558, NM(177), t136888, SITE(93192)); t136888; }); set(c2_63558, NM(176), t136889, SITE(93193)); t136889; });
(void)({ const Value t136890 = get(K_63549, NM(268), SITE(93194)); set(c2_63558, NM(178), t136890, SITE(93195)); t136890; });
(void)({ const Value t136891 = self; ({ const Value t136892[] = {c2_63558, Value(function(w10105, "", 2, {K_63549, z_63556, self}, 2)), ({ const Value t136893[] = {S37_63553, Value(1342.0), i_63554->v}; call(G.hash_259, undefined, t136893, uint32_t(3)); }), Value(1.0)}; invoke(t136891, NM(2279), SITE(93196), t136892, uint32_t(4)); }); });
(void)({ const Value t136894 = c2_63558; invoke(t136894, NM(40), SITE(93197), nullptr, uint32_t(0)); });
return undefined;
}
// function 54461
Value w10240(const Call& c) { (void)c;   const Value s2_64756 = c.fn->held_()[0]; const Value p_64755 = c.fn->held_()[1];  Value n3_64759 = c[0]; Value i_64760 = c[1]; 
double X_64761 = (0.1 + (num(i_64760) * 0.083)); double L3_64762 = (0.11 + (num(n3_64759) * 0.0078));
if ((equal(n3_64759, Value(10.0)) && !truthy(get(s2_64756, NM(2247), SITE(94965))))) {
{
(void)({ const Value t139169 = get(p_64755, NM(7), SITE(94966)); ({ const Value t139170[] = {listed({Value(0.018), Value(0.014)})}; invoke(t139169, NM(1163), SITE(94967), t139170, uint32_t(1)); }); });
(void)({ const Value t139171 = p_64755; ({ const Value t139172[] = {listed({listed({Value((X_64761 - 0.025)), Value((0.7 - L3_64762))}), listed({Value((X_64761 - 0.025)), Value(0.72)}), listed({Value((X_64761 + 0.025)), Value(0.72)}), listed({Value((X_64761 + 0.025)), Value((0.7 - L3_64762))}), listed({Value((X_64761 - 0.025)), Value((0.7 - L3_64762))})}), TX(4123), Value(0.007)}; invoke(t139171, NM(203), SITE(94968), t139172, uint32_t(3)); }); });
(void)({ const Value t139173 = get(p_64755, NM(7), SITE(94969)); ({ const Value t139174[] = {Value(array())}; invoke(t139173, NM(1163), SITE(94970), t139174, uint32_t(1)); }); });
}
} else {
(void)({ const Value t139175 = p_64755; ({ const Value t139176[] = {Value(X_64761), Value((0.7 - L3_64762)), Value(function(w10241, "", 1, {Value(L3_64762), n3_64759}, 2))}; invoke(t139175, NM(457), SITE(94971), t139176, uint32_t(3)); }); });
}
(void)({ const Value t139177 = p_64755; ({ const Value t139178[] = {Value(toStr(n3_64759)), Value(X_64761), Value(0.33), Value(0.035), (equal(n3_64759, Value(10.0)) ? TX(7185) : TX(4120)), TX(11), Value(600.0)}; invoke(t139177, NM(152), SITE(94972), t139178, uint32_t(7)); }); });
return undefined;
}
// extinguisher 54591
Value w10253(const Call& c) { Globals& G = *now_; (void)c;     Value p_64808 = c[0]; Value t139351 = c[1]; if (t139351.undef()) t139351 = Value(object()); Value s2_64809 = t139351; 
(void)({ const Value t139352 = p_64808; ({ const Value t139353[] = {Value(0.0), Value(0.0), Value(0.155), Value(0.43), TX(3767), Value(1.0), Value(0.035)}; invoke(t139352, NM(157), SITE(95071), t139353, uint32_t(7)); }); });
(void)({ const Value t139354 = p_64808; ({ const Value t139355[] = {Value(0.05), Value(0.43), Value(0.055), Value(0.05), G.BLACK5_1750}; invoke(t139354, NM(157), SITE(95072), t139355, uint32_t(5)); }); });
(void)({ const Value t139356 = p_64808; ({ const Value t139357[] = {TX(7224), Value(0.0), G.BLACK5_1750, Value(0.018)}; invoke(t139356, NM(247), SITE(95073), t139357, uint32_t(4)); }); });
(void)({ const Value t139358 = p_64808; ({ const Value t139359[] = {Value(0.03), Value(0.16), Value(0.095), Value(0.11), TX(2532), Value(0.7)}; invoke(t139358, NM(157), SITE(95074), t139359, uint32_t(6)); }); });
(void)({ const Value t139360 = p_64808; ({ const Value t139361[] = {({ const Value t139362 = get(s2_64809, NM(39), SITE(95075)); truthy(t139362) ? t139362 : TX(7225); }), Value(0.078), Value(0.225), Value(0.02), TX(3906), TX(11), Value(600.0)}; invoke(t139360, NM(152), SITE(95076), t139361, uint32_t(7)); }); });
(void)({ const Value t139363 = p_64808; ({ const Value t139364[] = {({ const Value t139365 = get(s2_64809, NM(421), SITE(95077)); truthy(t139365) ? t139365 : TX(7226); }), Value(0.078), Value(0.18), Value(0.036), G.RED7_1751}; invoke(t139363, NM(152), SITE(95078), t139364, uint32_t(5)); }); });
return undefined;
}
// function 54678
Value w10267(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_64850 = c.fn->held_()[0]; const Value f3_64851 = c.fn->held_()[1]; const Value d_64852 = c.fn->held_()[2]; const Value w_64853 = c.fn->held_()[3];  Value p2_64863 = c[0]; 
return ({ const Value t139519[] = {p2_64863, s2_64850, f3_64851, d_64852, w_64853}; call(G.head2_1795, undefined, t139519, uint32_t(5)); });
}
// extras 54771
Value w10290(const Call& c) { (void)c;      
return undefined;
}
// function 55605
Value w10353(const Call& c) { (void)c;   Box* seed2_65081 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(seed2_65081->v = Value(({ Value t140009 = seed2_65081->v; double(i32(num(t140009)) ^ i32(double(int32_t(u32(num(seed2_65081->v)) << (u32(13.0) & 31))))); })));
(void)(seed2_65081->v = Value(({ Value t140010 = seed2_65081->v; double(i32(num(t140010)) ^ i32(double(u32(num(seed2_65081->v)) >> (u32(17.0) & 31)))); })));
(void)(seed2_65081->v = Value(({ Value t140011 = seed2_65081->v; double(i32(num(t140011)) ^ i32(double(int32_t(u32(num(seed2_65081->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(seed2_65081->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// gorgeAt 57441
Value w10444(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_65590 = c[0]; Value z_65591 = c[1]; Value side7_65592 = c[2]; 
double id_65593 = double(i32(num(get(b_65590, NM(78), SITE(96085)))) | i32(0.0)); double half5_65594 = ({ double t141006 = (num(get(b_65590, NM(59), SITE(96086))) / 2.0); (t141006 + ((num(z_65591) - 60.0) * 0.06)); }); double sg_65595 = (less(side7_65592, Value(0.0), 1) ? 20.0 : 0.0); Value zz_65596 = (less(side7_65592, Value(0.0), 1) ? Value((num(z_65591) - 13.0)) : z_65591); Value far7_65597 = ({ const Value t141007[] = {zz_65596, Value(35.0), Value(54.0)}; call(G.ease_258, undefined, t141007, uint32_t(3)); }); double lz_65598 = std::log(Jmax(20.0, num(zz_65596))); Value l_65599 = listed({({ const Value t141008 = self; ({ const Value t141009[] = {b_65590, z_65591, side7_65592}; invoke(t141008, NM(683), SITE(96087), t141009, uint32_t(3)); }); })});
for (Walk t141010(listed({Value(0.0), Value(10.0)})); t141010.next();) { Value e_65600 = t141010.now();
{

(void)({ const Value t141011 = l_65599; ({ const Value t141012[] = {Value(({ double t141021 = (half5_65594 * (1.0 + (num(far7_65597) * ({ double t141017 = ({ double t141015 = (0.14 + (0.3 * num(({ const Value t141013[] = {z_65591, Value(60.0), Value(300.0)}; call(G.ease_258, undefined, t141013, uint32_t(3)); })))); (t141015 + (0.34 * num(({ const Value t141014[] = {Value(id_65593), f10445(0.0, sg_65595, e_65600), Value((lz_65598 * 2.6))}; call(G.noise_260, undefined, t141014, uint32_t(3)); })))); }); (t141017 + (0.24 * num(({ const Value t141016[] = {Value(id_65593), f10445(1.0, sg_65595, e_65600), Value((lz_65598 * 6.5))}; call(G.noise_260, undefined, t141016, uint32_t(3)); })))); })))); (t141021 + ({ Value t141020 = ({ const Value t141018[] = {zz_65596, Value(38.0), Value(45.0)}; call(G.ease_258, undefined, t141018, uint32_t(3)); }); (num(t141020) * (2.5 + (5.0 * num(({ const Value t141019[] = {Value(id_65593), f10445(9.0, sg_65595, e_65600), Value((num(zz_65596) / 13.0))}; call(G.noise_260, undefined, t141019, uint32_t(3)); }))))); })); })), Value((0.2 + (0.15 * num(({ const Value t141022[] = {Value(id_65593), f10445(4.0, sg_65595, e_65600), Value((lz_65598 * 3.4))}; call(G.noise_260, undefined, t141022, uint32_t(3)); }))))), Value((1.75 + (0.65 * num(({ const Value t141023[] = {Value(id_65593), f10445(5.0, sg_65595, e_65600), Value((lz_65598 * 4.2))}; call(G.noise_260, undefined, t141023, uint32_t(3)); })))))}; invoke(t141011, NM(2), SITE(96088), t141012, uint32_t(3)); }); });
}
}
for (Walk t141024(listed({Value(0.0), Value(10.0)})); t141024.next();) { Value e_65603 = t141024.now();
{
(void)({ const Value t141025 = l_65599; ({ const Value t141026[] = {Value(({ double t141029 = (0.4 * num(({ const Value t141027[] = {Value(id_65593), add(Value((1742.0 + sg_65595)), e_65603), Value((num(zz_65596) / 70.0))}; call(G.noise_260, undefined, t141027, uint32_t(3)); }))); (t141029 + (((less(({ const Value t141028[] = {Value(id_65593), add(Value((1744.0 + sg_65595)), e_65603)}; call(G.hash_259, undefined, t141028, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * num(zz_65596)) / 62.0)); }))}; invoke(t141025, NM(2), SITE(96089), t141026, uint32_t(1)); }); });
{ double q2_65604 = 0.0;
for (; (q2_65604 < 6.0); (q2_65604 = (q2_65604 + 1.0))) {
(void)({ const Value t141031 = l_65599; ({ const Value t141032[] = {({ const Value t141033[] = {({ const Value t141034[] = {Value(id_65593), ({ Value t141035 = add(Value((1743.0 + sg_65595)), e_65603); add(t141035, Value(double(i32(q2_65604) & i32(3.0)))); }), Value(({ double t141036 = (num(zz_65596) / 31.0); (t141036 + (q2_65604 * 9.7)); }))}; call(G.noise_260, undefined, t141034, uint32_t(3)); }), Value((-0.35)), Value(0.3)}; call(G.ease_258, undefined, t141033, uint32_t(3)); })}; invoke(t141031, NM(2), SITE(96090), t141032, uint32_t(1)); }); });
} }
}
}
return l_65599;
}
// seaShare 57547
Value w10457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_65683 = c[0]; Value z_65684 = c[1]; Value t141166 = c[2]; if (t141166.undef()) t141166 = ({ const Value t141167 = get(self, NM(4), SITE(96192)); ({ const Value t141168[] = {X_65683}; invoke(t141167, NM(426), SITE(96193), t141168, uint32_t(1)); }); }); Value b_65685 = t141166; 
Value G17_65686 = get(self, NM(399), SITE(96194));
if (({ Value t141169 = get(self, NM(3039), SITE(96195)); equal(t141169, ({ 0.0; undefined; })); })) {
(void)({ const Value t141175 = ({ const bool t141174 = !truthy(get(get(get(self, NM(4), SITE(96196)), NM(79), SITE(96197)), NM(158), SITE(96198))); !t141174 ? Value(t141174) : ({ const Value t141172 = ({ const Value t141170 = global(NM(51), SITE(96199)); ({ const Value t141171[] = {G17_65686}; invoke(t141170, NM(1329), SITE(96200), t141171, uint32_t(1)); }); }); ({ const Value t141173[] = {Value(function(w10458, "", 1, {}, 2))}; invoke(t141172, NM(56), SITE(96201), t141173, uint32_t(1)); }); }); }); set(self, NM(3039), t141175, SITE(96202)); t141175; });
}
if (!truthy(get(self, NM(3039), SITE(96203)))) {
return ({ double t141176 = (truthy(get(element(G17_65686, element(b_65685, 0.0)), NM(487), SITE(96204))) ? (1.0 - num(element(b_65685, 2.0))) : 0.0); add(Value(t141176), (truthy(get(element(G17_65686, element(b_65685, 1.0)), NM(487), SITE(96205))) ? element(b_65685, 2.0) : Value(0.0))); });
}
if (less(z_65684, Value(150.0), 1)) {
{
Value u_65688 = ({ const Value t141177[] = {z_65684, Value(150.0), Value(1100.0)}; call(G.ease_258, undefined, t141177, uint32_t(3)); });
(void)(b_65685 = ({ const Value t141178 = get(self, NM(4), SITE(96206)); ({ const Value t141179[] = {add(X_65683, Value((num(u_65688) * ({ double t141184 = ({ double t141182 = (560.0 * num(({ const Value t141180[] = {get(get(self, NM(4), SITE(96207)), NM(136), SITE(96208)), Value(623.0), Value((num(z_65684) / 760.0))}; call(G.noise_260, undefined, t141180, uint32_t(3)); }))); (t141182 + (260.0 * num(({ const Value t141181[] = {get(get(self, NM(4), SITE(96209)), NM(136), SITE(96210)), Value(624.0), Value((num(z_65684) / 210.0))}; call(G.noise_260, undefined, t141181, uint32_t(3)); })))); }); (t141184 + (70.0 * num(({ const Value t141183[] = {get(get(self, NM(4), SITE(96211)), NM(136), SITE(96212)), Value(628.0), Value((num(z_65684) / 60.0))}; call(G.noise_260, undefined, t141183, uint32_t(3)); })))); }))))}; invoke(t141178, NM(426), SITE(96213), t141179, uint32_t(1)); }); }));
}
}
return ({ double t141185 = (truthy(get(element(G17_65686, element(b_65685, 0.0)), NM(487), SITE(96214))) ? (1.0 - num(element(b_65685, 2.0))) : 0.0); add(Value(t141185), (truthy(get(element(G17_65686, element(b_65685, 1.0)), NM(487), SITE(96215))) ? element(b_65685, 2.0) : Value(0.0))); });
}
// scrub 57831
Value w10485(const Call& c) { Globals& G = *now_; (void)c;     Value s2_65893 = c[0]; 
Value l_65894 = listed({listed({Value((-0.1)), Value(0.0)})});
{ double i_65895 = 0.0;
for (; (i_65895 <= 34.0); (i_65895 = (i_65895 + 1.0))) {
{
double a2_65896 = ({ double t141574 = ((-1.3) + ((2.6 * i_65895) / 34.0)); (t141574 + (0.05 * (num(({ const Value t141573[] = {s2_65893, Value(i_65895), Value(2.0)}; call(G.hash_259, undefined, t141573, uint32_t(3)); })) - 0.5))); }); double r_65897 = (truthy(double(i32(i_65895) & i32(1.0))) ? (0.22 + (0.2 * num(({ const Value t141575[] = {s2_65893, Value(i_65895)}; call(G.hash_259, undefined, t141575, uint32_t(2)); })))) : (0.56 + (0.5 * num(({ const Value t141576[] = {s2_65893, Value(i_65895)}; call(G.hash_259, undefined, t141576, uint32_t(2)); })))));
(void)({ const Value t141577 = l_65894; ({ const Value t141578[] = {listed({Value(((std::sin(a2_65896) * r_65897) * 1.05)), Value(Jmax(0.02, (std::cos(a2_65896) * r_65897)))})}; invoke(t141577, NM(2), SITE(96460), t141578, uint32_t(1)); }); });
}
} }
(void)({ const Value t141579 = l_65894; ({ const Value t141580[] = {listed({Value(0.1), Value(0.0)})}; invoke(t141579, NM(2), SITE(96461), t141580, uint32_t(1)); }); });
return l_65894;
}
// function 57890
Value w10496(const Call& c) { Globals& G = *now_; (void)c;     Value s2_65941 = c[0]; 
return ({ const Value t141650[] = {s2_65941, Value(0.5)}; call(G.branches_1975, undefined, t141650, uint32_t(2)); });
}
// wake3 62650
Value w10516(const Call& c) { Globals& G = *now_; (void)c;     Value K_66023 = c[0]; Value P15_66024 = c[1]; Value a2_66025 = c[2]; Value len2_66026 = c[3]; 
return ({ const Value t141869 = P15_66024; ({ const Value t141870[] = {listed({listed({listed({a2_66025, Value(0.1)}), listed({Value((num(a2_66025) - num(len2_66026))), Value((-0.2))})}), listed({listed({Value((num(a2_66025) - (num(len2_66026) * 0.1))), Value((-0.35))}), listed({Value((num(a2_66025) - (num(len2_66026) * 0.8))), Value((-0.6))})})}), ({ const Value t141871 = K_66023; ({ const Value t141872[] = {({ const Value t141873 = K_66023; ({ const Value t141874[] = {get(get(K_66023, NM(191), SITE(96618)), NM(49), SITE(96619)), G.WHITE2_458, Value((0.5 * num(get(get(K_66023, NM(191), SITE(96620)), NM(292), SITE(96621)))))}; invoke(t141873, NM(263), SITE(96622), t141874, uint32_t(3)); }); }), Value(0.4)}; invoke(t141871, NM(262), SITE(96623), t141872, uint32_t(2)); }); }), Value(0.9)}; invoke(t141869, NM(275), SITE(96624), t141870, uint32_t(3)); }); });
}
// function 63516
Value w10591(const Call& c) { Globals& G = *now_; (void)c;   const Value X_66614 = c.fn->held_()[0]; const Value wide4_66615 = c.fn->held_()[1];  Value q2_66616 = c[0]; 
return ({ const Value t143471 = ({ const bool t143468 = equal(get(q2_66616, NM(57), SITE(97592)), TX(204)); !t143468 ? Value(t143468) : ({ Value t143467 = G.AIR5_2043; element(t143467, get(q2_66616, NM(115), SITE(97593))); }); }); !truthy(t143471) ? t143471 : Value(({ double t143470 = std::fabs((num(X_66614) - num(get(q2_66616, NM(78), SITE(97594))))); less(Value(t143470), add(({ Value t143469 = G.AIR5_2043; element(t143469, get(q2_66616, NM(115), SITE(97595))); }), wide4_66615), 0); })); });
}
// over6 63979
Value w10655(const Call& c) { (void)c;     Value first3_66910 = c[0]; 
return Value(function(w10656, "", 9, {first3_66910}, 2));
}
// function 63993
Value w10662(const Call& c) { (void)c;     Value R4_66943 = c[0]; 
return Value((truthy(get(R4_66943, NM(2956), SITE(98089))) ? 1.0 : 0.0));
}
// between2 64272
Value w10694(const Call& c) { (void)c;     Value a2_67065 = c[0]; Value b_67066 = c[1]; Value u_67067 = c[2]; 
return ({ const Value t144482 = a2_67065; ({ const Value t144483[] = {Value(function(w10695, "", 2, {b_67066, u_67067}, 2))}; invoke(t144482, NM(16), SITE(98212), t144483, uint32_t(1)); }); });
}
// summitcross 64881
Value w10753(const Call& c) { Globals& G = *now_; (void)c;     Value K_67318 = c[0]; Value q2_67319 = c[1]; Value T5_67320 = c[2]; 
Value P15_67321 = f139(K_67318, T5_67320, undefined);
(void)({ const Value t144961 = P15_67321; ({ const Value t144962[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(0.2), Value(0.95)}), listed({Value(1.1), Value(0.6)}), listed({Value(1.7), Value(0.0)})}), listed({Value(140.0), Value(138.0), Value(134.0)})}; invoke(t144961, NM(274), SITE(98511), t144962, uint32_t(2)); }); });
(void)({ const Value t144963 = P15_67321; ({ const Value t144964[] = {Value((-0.11)), Value(0.8), Value(0.22), Value(3.4), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t144963, NM(112), SITE(98512), t144964, uint32_t(5)); }); });
(void)({ const Value t144965 = P15_67321; ({ const Value t144966[] = {Value((-0.95)), Value(3.0), Value(1.9), Value(0.2), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t144965, NM(112), SITE(98513), t144966, uint32_t(5)); }); });
(void)({ const Value t144967 = P15_67321; ({ const Value t144968[] = {Value((-0.2)), Value(1.5), Value(0.4), Value(0.3), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t144967, NM(112), SITE(98514), t144968, uint32_t(5)); }); });
if (truthy(({ const Value t144969[] = {K_67318}; call(G.out4_2108, undefined, t144969, uint32_t(1)); }))) {
{
(void)({ const Value t144970[] = {K_67318, q2_67319, Value((-2.3)), made(SHAPE(1296), {TX(969), TX(2064), Value(1.0), TX(81)})}; call(G.one3_2111, undefined, t144970, uint32_t(4)); });
(void)({ const Value t144971[] = {K_67318, q2_67319, Value(2.6), made(SHAPE(1664), {Value((-1.0)), TX(1063), TX(81)}), Value(1.0)}; call(G.one3_2111, undefined, t144971, uint32_t(5)); });
}
}
return undefined;
}
// bikers 64917
Value w10758(const Call& c) { Globals& G = *now_; (void)c;     Value K_67341 = c[0]; Value q2_67342 = c[1]; Value T5_67343 = c[2]; 
if (truthy(({ const bool t145002 = !truthy(({ const Value t145000[] = {K_67341}; call(G.out4_2108, undefined, t145000, uint32_t(1)); })); t145002 ? Value(t145002) : ({ const Value t145001[] = {K_67341}; call(G.snowy3_2110, undefined, t145001, uint32_t(1)); }); }))) {
return undefined;
}
Value P15_67344 = f139(K_67341, T5_67343, undefined);
{ double e_67345 = 0.0;
for (; (e_67345 < 3.0); (e_67345 = (e_67345 + 1.0))) {
{
double a2_67346 = ((-4.0) + (e_67345 * 2.1));
for (Walk t145004(listed({Value((-0.55)), Value(0.55)})); t145004.next();) { Value b_67347 = t145004.now();
(void)({ const Value t145005 = P15_67344; ({ const Value t145006[] = {add(Value(a2_67346), b_67347), Value(0.37), Value(0.36), null}; invoke(t145005, NM(261), SITE(98541), t145006, uint32_t(4)); }); });
}
(void)({ const Value t145007 = P15_67344; ({ const Value t145008[] = {listed({listed({listed({Value((a2_67346 - 0.55)), Value(0.37)}), listed({Value((a2_67346 - 0.15)), Value(0.85)}), listed({Value((a2_67346 + 0.38)), Value(0.85)}), listed({Value(a2_67346), Value(0.4)}), listed({Value((a2_67346 - 0.55)), Value(0.37)})}), listed({listed({Value((a2_67346 + 0.55)), Value(0.37)}), listed({Value((a2_67346 + 0.36)), Value(1.02)}), listed({Value((a2_67346 + 0.5)), Value(1.05)})}), listed({listed({Value(a2_67346), Value(0.4)}), listed({Value((a2_67346 - 0.22)), Value(1.0)})})}), ({ Value t145009 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(60.0), Value(130.0), Value(150.0)}), listed({Value(210.0), Value(170.0), Value(60.0)})}); element(t145009, e_67345); }), Value(1.3)}; invoke(t145007, NM(275), SITE(98542), t145008, uint32_t(3)); }); });
(void)({ const Value t145010[] = {K_67341, q2_67342, Value((a2_67346 + 0.1)), made(SHAPE(1656), {Value(1.0), Value(1.0), ({ Value t145011 = listed({TX(6665), TX(7540), TX(7521)}); element(t145011, e_67345); }), TX(81)}), Value(e_67345)}; call(G.one3_2111, undefined, t145010, uint32_t(5)); });
}
} }
(void)({ const Value t145012[] = {K_67341, q2_67342, Value(3.0), made(SHAPE(1346), {TX(719), Value((-1.0)), Value(1.0), TX(7545)}), Value(5.0)}; call(G.one3_2111, undefined, t145012, uint32_t(5)); });
return undefined;
}
// function 65019
Value w10773(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_67403 = c.fn->held_()[0]; const Value down5_67404 = c.fn->held_()[1]; const Value flat11_67405 = c.fn->held_()[2]; const Value tall2_67406 = c.fn->held_()[3];  Value X_67407 = c[0]; Value z_67408 = c[1]; Value base10_67409 = c[2]; Value k_67410 = c[3]; Value sd_67411 = c[4]; 
double off3_67412 = Jmax(0.0, (num(z_67408) - 36.0)); double n3_67413 = ({ double t145177 = ({ double t145175 = (num(({ const Value t145173[] = {sd_67411, k_67410, Value((num(X_67407) / ((num(z_67408) * 0.42) + 230.0)))}; call(G.noise_260, undefined, t145173, uint32_t(3)); })) * 0.6); (t145175 + (num(({ const Value t145174[] = {sd_67411, add(k_67410, Value(40.0)), Value((num(X_67407) / ((num(z_67408) * 0.15) + 70.0)))}; call(G.noise_260, undefined, t145174, uint32_t(3)); })) * 0.28)); }); (t145177 + (num(({ const Value t145176[] = {sd_67411, add(k_67410, Value(80.0)), Value((num(X_67407) / ((num(z_67408) * 0.05) + 22.0)))}; call(G.noise_260, undefined, t145176, uint32_t(3)); })) * 0.12)); }); Value side7_67414 = ({ const Value t145178[] = {Value(((num(({ const Value t145179[] = {sd_67411, Value(610.0), Value((num(X_67407) / 2600.0))}; call(G.noise_260, undefined, t145179, uint32_t(3)); })) * 1.7) - 0.16)), Value((-1.0)), Value(1.0)}; call(G.clamp4_255, undefined, t145178, uint32_t(3)); }); Value near13_67415 = add(add(base10_67409, Value(({ double t145181 = ((Jmin(off3_67412, 620.0) * num((less(side7_67414, Value(0.0), 1) ? up6_67403 : down5_67404))) * num(side7_67414)); (t145181 * num(({ const Value t145180[] = {Value(off3_67412), Value(0.0), flat11_67405}; call(G.ease_258, undefined, t145180, uint32_t(3)); }))); }))), Value(((off3_67412 * 0.035) * n3_67413)));
if (less(z_67408, Value(500.0), 0)) {
return near13_67415;
}
Value open11_67416 = ({ const Value t145182[] = {({ const Value t145183[] = {sd_67411, add(Value(614.0), k_67410), Value((num(X_67407) / (num(z_67408) * 1.5)))}; call(G.noise_260, undefined, t145183, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_258, undefined, t145182, uint32_t(3)); }); double r_67417 = (1.0 - std::fabs(num(({ const Value t145184[] = {sd_67411, k_67410, Value((num(X_67407) / ((num(z_67408) * 0.55) + 300.0)))}; call(G.noise_260, undefined, t145184, uint32_t(3)); })))); double far7_67418 = ({ Value t145187 = add(base10_67409, Value((({ double t145185 = (num(z_67408) * num(tall2_67406)); (t145185 * (0.28 + (0.72 * num(open11_67416)))); }) * ((0.45 + ((0.55 * r_67417) * r_67417)) + (0.22 * n3_67413))))); (num(t145187) - (less(side7_67414, Value(0.0), 0) ? ({ double t145186 = (num(down5_67404) * 260.0); (t145186 * (-num(side7_67414))); }) : 0.0)); });
return ({ const Value t145188[] = {near13_67415, Value(far7_67418), ({ const Value t145189[] = {Value(std::log(num(z_67408))), Value(std::log(470.0)), Value(std::log(1500.0))}; call(G.ease_258, undefined, t145189, uint32_t(3)); })}; call(G.mix3_256, undefined, t145188, uint32_t(3)); });
}
// function 65542
Value w10820(const Call& c) { (void)c;   const Value f3_67578 = c.fn->held_()[0];  Value __67579 = c[0]; Value i_67580 = c[1]; 
return ({ const Value t145555[] = {add(i_67580, Value(1.0))}; call(f3_67578, undefined, t145555, uint32_t(1)); });
}
// ghosttown 66176
Value w10863(const Call& c) { Globals& G = *now_; (void)c;     Value K_67777 = c[0]; Value i_67778 = c[1]; Value T5_67779 = c[2]; 
const Value t145976 = T5_67779; needObject(t145976); Value r_67780 = get(t145976, NM(157), SITE(99082)); double n3_67781 = (6.0 + double(i32((num(({ const Value t145977[] = {Value(1.0)}; call(r_67780, undefined, t145977, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value hole5_67783 = ({ const Value t145978 = T5_67779; ({ const Value t145979[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t145978, NM(269), SITE(99083), t145979, uint32_t(1)); }); }); Value P15_67784 = ({ const Value t145980[] = {K_67777, get(T5_67779, NM(113), SITE(99084)), add(get(T5_67779, NM(8), SITE(99085)), Value(1.0)), get(T5_67779, NM(264), SITE(99086)), get(T5_67779, NM(49), SITE(99087))}; call(G.pen4_2144, undefined, t145980, uint32_t(5)); });
(void)({ const double t145981 = 0.9; set(get(K_67777, NM(159), SITE(99088)), NM(182), Value(t145981), SITE(99089)); t145981; });
double a2_67785 = ((-n3_67781) * 5.6);
{ double j_67787 = 0.0;
for (; (j_67787 < n3_67781); (j_67787 = (j_67787 + 1.0))) {
{
double w_67788 = (6.0 + (4.0 * num(({ const Value t145983[] = {Value((10.0 + j_67787))}; call(r_67780, undefined, t145983, uint32_t(1)); })))); double h4_67789 = (3.0 + (1.6 * num(({ const Value t145984[] = {Value((20.0 + j_67787))}; call(r_67780, undefined, t145984, uint32_t(1)); })))); double lean5_67790 = ((num(({ const Value t145985[] = {Value((30.0 + j_67787))}; call(r_67780, undefined, t145985, uint32_t(1)); })) - 0.5) * 0.9); Value kind3_67791 = ({ const Value t145986[] = {Value((40.0 + j_67787))}; call(r_67780, undefined, t145986, uint32_t(1)); }); Value f3_67792 = f10864(({ const Value t145987[] = {Value((50.0 + j_67787))}; call(r_67780, undefined, t145987, uint32_t(1)); }), T5_67779);
if ((j_67787 == double(i32(n3_67781) >> (u32(1.0) & 31)))) {
{
(void)({ const Value t145988 = P15_67784; ({ const Value t145989[] = {Value(a2_67785), Value(0.0), Value(7.0), Value(4.0), f3_67792}; invoke(t145988, NM(112), SITE(99090), t145989, uint32_t(5)); }); });
(void)({ const Value t145990 = P15_67784; ({ const Value t145991[] = {listed({listed({Value((a2_67785 - 0.4)), Value(3.9)}), listed({Value((a2_67785 + 3.5)), Value(7.4)}), listed({Value((a2_67785 + 7.4)), Value(3.9)})}), f3_67792}; invoke(t145990, NM(274), SITE(99091), t145991, uint32_t(2)); }); });
(void)({ const Value t145992 = P15_67784; ({ const Value t145993[] = {Value((a2_67785 + 2.4)), Value(5.6), Value(2.2), Value(4.0), f3_67792}; invoke(t145992, NM(112), SITE(99092), t145993, uint32_t(5)); }); });
(void)({ const Value t145994 = P15_67784; ({ const Value t145995[] = {listed({listed({Value((a2_67785 + 2.2)), Value(9.6)}), listed({Value((a2_67785 + 3.5)), Value(13.6)}), listed({Value((a2_67785 + 4.8)), Value(9.6)})}), ({ const Value t145996 = T5_67779; ({ const Value t145997[] = {listed({Value(110.0), Value(98.0), Value(90.0)})}; invoke(t145996, NM(269), SITE(99093), t145997, uint32_t(1)); }); })}; invoke(t145994, NM(274), SITE(99094), t145995, uint32_t(2)); }); });
(void)({ const Value t145998 = P15_67784; ({ const Value t145999[] = {Value((a2_67785 + 2.9)), Value(0.0), Value(1.3), Value(2.4), hole5_67783}; invoke(t145998, NM(112), SITE(99095), t145999, uint32_t(5)); }); });
(void)({ const Value t146000 = P15_67784; ({ const Value t146001[] = {listed({listed({listed({Value((a2_67785 + 3.5)), Value(13.6)}), listed({Value((a2_67785 + 3.5)), Value(14.7)})}), listed({listed({Value((a2_67785 + 3.1)), Value(14.2)}), listed({Value((a2_67785 + 3.9)), Value(14.2)})})})}; invoke(t146000, NM(275), SITE(99096), t146001, uint32_t(1)); }); });
(void)(a2_67785 = (a2_67785 + 11.0));
continue;
}
}
(void)({ const Value t146002 = P15_67784; ({ const Value t146003[] = {listed({listed({Value(a2_67785), Value(0.0)}), listed({Value((a2_67785 + lean5_67790)), Value(h4_67789)}), listed({Value(((a2_67785 + w_67788) + lean5_67790)), Value(h4_67789)}), listed({Value((a2_67785 + w_67788)), Value(0.0)})}), f3_67792}; invoke(t146002, NM(274), SITE(99097), t146003, uint32_t(2)); }); });
if (less(kind3_67791, Value(0.45), 0)) {
(void)({ const Value t146004 = P15_67784; ({ const Value t146005[] = {listed({listed({Value(((a2_67785 + lean5_67790) - 0.3)), Value((h4_67789 - 0.3))}), listed({Value(((a2_67785 + lean5_67790) - 0.3)), Value((h4_67789 + 2.0))}), listed({Value(((a2_67785 + (w_67788 * 0.5)) + lean5_67790)), Value((h4_67789 + 2.5))}), listed({Value((((a2_67785 + w_67788) + lean5_67790) + 0.3)), Value((h4_67789 + 1.8))}), listed({Value((((a2_67785 + w_67788) + lean5_67790) + 0.3)), Value((h4_67789 - 0.3))})}), f3_67792}; invoke(t146004, NM(274), SITE(99098), t146005, uint32_t(2)); }); });
} else {
{
(void)({ const Value t146006 = P15_67784; ({ const Value t146007[] = {listed({listed({Value(((a2_67785 + lean5_67790) - 0.5)), Value(h4_67789)}), listed({Value(((a2_67785 + (w_67788 * 0.5)) + lean5_67790)), Value((h4_67789 + 2.4))}), listed({Value((((a2_67785 + w_67788) + lean5_67790) + 0.5)), Value(h4_67789)})}), f3_67792}; invoke(t146006, NM(274), SITE(99099), t146007, uint32_t(2)); }); });
if (less(({ const Value t146008[] = {Value((60.0 + j_67787))}; call(r_67780, undefined, t146008, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t146009 = P15_67784; ({ const Value t146010[] = {listed({listed({Value(((a2_67785 + (w_67788 * 0.55)) + lean5_67790)), Value((h4_67789 + 0.4))}), listed({Value(((a2_67785 + (w_67788 * 0.6)) + lean5_67790)), Value((h4_67789 + 1.7))}), listed({Value(((a2_67785 + (w_67788 * 0.8)) + lean5_67790)), Value((h4_67789 + 0.6))})}), hole5_67783, Value(false)}; invoke(t146009, NM(274), SITE(99100), t146010, uint32_t(3)); }); });
}
}
}
(void)({ const Value t146011 = P15_67784; ({ const Value t146012[] = {Value((a2_67785 + (w_67788 * 0.2))), Value(0.0), Value(1.1), Value(2.0), hole5_67783}; invoke(t146011, NM(112), SITE(99101), t146012, uint32_t(5)); }); });
(void)({ const Value t146013 = P15_67784; ({ const Value t146014[] = {Value((a2_67785 + (w_67788 * 0.58))), Value(1.0), Value(1.2), Value(1.1), hole5_67783}; invoke(t146013, NM(112), SITE(99102), t146014, uint32_t(5)); }); });
if (less(get(T5_67779, NM(264), SITE(99103)), Value(1.8), 1)) {
{
Value l_67793 = Value(array());
{ double e_67794 = 1.0;
for (; (e_67794 < 6.0); (e_67794 = (e_67794 + 1.0))) {
(void)({ const Value t146016 = l_67793; ({ const Value t146017[] = {listed({listed({Value(({ double t146018 = a2_67785; (t146018 + ((w_67788 * e_67794) / 6.0)); })), Value(0.1)}), listed({Value((({ double t146019 = a2_67785; (t146019 + ((w_67788 * e_67794) / 6.0)); }) + lean5_67790)), Value((h4_67789 - 0.1))})})}; invoke(t146016, NM(2), SITE(99104), t146017, uint32_t(1)); }); });
} }
(void)({ const Value t146020 = P15_67784; ({ const Value t146021[] = {l_67793, ({ const Value t146022 = K_67777; ({ const Value t146023[] = {G.BLACK8_2139, Value(0.16)}; invoke(t146022, NM(262), SITE(99105), t146023, uint32_t(2)); }); }), Value(0.6)}; invoke(t146020, NM(275), SITE(99106), t146021, uint32_t(3)); }); });
(void)({ const Value t146024 = P15_67784; ({ const Value t146025[] = {listed({listed({listed({Value((a2_67785 + (w_67788 * 0.5))), Value(0.9)}), listed({Value((a2_67785 + (w_67788 * 0.82))), Value(2.3)})})}), f3_67792, Value(1.4)}; invoke(t146024, NM(275), SITE(99107), t146025, uint32_t(3)); }); });
}
}
(void)(a2_67785 = ({ double t146027 = a2_67785; (t146027 + ((w_67788 + 1.5) + (4.0 * num(({ const Value t146026[] = {Value((70.0 + j_67787))}; call(r_67780, undefined, t146026, uint32_t(1)); }))))); }));
}
} }
if (less(({ const Value t146028[] = {Value(3.0)}; call(r_67780, undefined, t146028, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t146029 = P15_67784; ({ const Value t146030[] = {listed({listed({listed({Value((a2_67785 + 3.0)), Value(0.0)}), listed({Value((a2_67785 + 3.6)), Value(7.0)})}), listed({listed({Value((a2_67785 + 7.0)), Value(0.0)}), listed({Value((a2_67785 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_67785 + 3.0)), Value(0.0)}), listed({Value((a2_67785 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_67785 + 7.0)), Value(0.0)}), listed({Value((a2_67785 + 3.6)), Value(7.0)})})})}; invoke(t146029, NM(275), SITE(99108), t146030, uint32_t(1)); }); });
(void)({ const Value t146031 = P15_67784; ({ const Value t146032[] = {Value((a2_67785 + 3.0)), Value(7.0), Value(4.0), Value(3.2), f10864(Value(0.5), T5_67779)}; invoke(t146031, NM(112), SITE(99109), t146032, uint32_t(5)); }); });
}
}
(void)({ const Value t146033 = P15_67784; ({ const Value t146034[] = {listed({listed({listed({Value((((-n3_67781) * 5.6) - 9.0)), Value(0.0)}), listed({Value((((-n3_67781) * 5.6) - 8.6)), Value(1.4)}), listed({Value((((-n3_67781) * 5.6) - 5.0)), Value(1.0)}), listed({Value((((-n3_67781) * 5.6) - 4.8)), Value(0.0)})})})}; invoke(t146033, NM(275), SITE(99110), t146034, uint32_t(1)); }); });
if ((less(get(get(K_67777, NM(191), SITE(99111)), NM(351), SITE(99112)), Value(0.4), 1) && (Jmod(num(get(i_67778, NM(136), SITE(99113))), 5.0) == 0.0))) {
{
(void)({ Value t146038 = get(K_67777, NM(159), SITE(99115)); ({ const Value t146037 = ({ const Value t146035 = T5_67779; ({ const Value t146036[] = {Value(0.8)}; invoke(t146035, NM(224), SITE(99114), t146036, uint32_t(1)); }); }); set(t146038, NM(27), t146037, SITE(99116)); t146037; }); });
(void)({ const Value t146039 = get(K_67777, NM(159), SITE(99117)); ({ const Value t146040[] = {({ const Value t146041 = P15_67784; ({ const Value t146042[] = {Value((((-n3_67781) * 5.6) + 5.0))}; invoke(t146041, NM(113), SITE(99118), t146042, uint32_t(1)); }); }), ({ const Value t146043 = P15_67784; ({ const Value t146044[] = {Value(1.8)}; invoke(t146043, NM(270), SITE(99119), t146044, uint32_t(1)); }); }), Value(1.6), Value(1.8)}; invoke(t146039, NM(46), SITE(99120), t146040, uint32_t(4)); }); });
}
}
return undefined;
}
// utah 67355
Value w10994(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68561 = c[0]; 
Value l_68562 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.16)})});
{ double e_68563 = 0.0;
for (; (e_68563 <= 16.0); (e_68563 = (e_68563 + 1.0))) {
{
double a2_68564 = ((-0.5) + ((M_PI + 1.0) * (1.0 - (e_68563 / 16.0)))); double r_68565 = (0.8 + (0.3 * num(({ const Value t148228[] = {s2_68561, Value(e_68563)}; call(G.hash_259, undefined, t148228, uint32_t(2)); }))));
(void)({ const Value t148229 = l_68562; ({ const Value t148230[] = {listed({Value(((std::cos(a2_68564) * 0.42) * r_68565)), Value((0.52 + ((std::sin(a2_68564) * 0.48) * r_68565)))})}; invoke(t148229, NM(2), SITE(100514), t148230, uint32_t(1)); }); });
}
} }
(void)({ const Value t148231 = l_68562; ({ const Value t148232[] = {listed({Value(0.04), Value(0.16)}), listed({Value(0.06), Value(0.0)})}; invoke(t148231, NM(2), SITE(100515), t148232, uint32_t(2)); }); });
return l_68562;
}
// tractorold 71731
Value w11379(const Call& c) { (void)c;     Value K_70552 = c[0]; Value q2_70553 = c[1]; Value T5_70554 = c[2]; 
Value P15_70555 = f139(K_70552, T5_70554, made(SHAPE(210), {Value((less(({ const Value t153071 = T5_70554; ({ const Value t153072[] = {Value(1.0)}; invoke(t153071, NM(157), SITE(103466), t153072, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value c2_70556 = ({ Value t153073 = listed({listed({Value(176.0), Value(66.0), Value(48.0)}), listed({Value(84.0), Value(118.0), Value(74.0)}), listed({Value(186.0), Value(148.0), Value(70.0)})}); element(t153073, Jmod(std::fabs(num(get(q2_70553, NM(140), SITE(103467)))), 3.0)); });
(void)({ const Value t153074 = T5_70554; ({ const Value t153075[] = {get(T5_70554, NM(7), SITE(103468)), get(T5_70554, NM(8), SITE(103469)), Value(1.8)}; invoke(t153074, NM(340), SITE(103470), t153075, uint32_t(3)); }); });
(void)({ const Value t153076 = P15_70555; ({ const Value t153077[] = {Value((-0.2)), Value(0.8), Value(1.9), Value(0.7), c2_70556}; invoke(t153076, NM(112), SITE(103471), t153077, uint32_t(5)); }); });
(void)({ const Value t153078 = P15_70555; ({ const Value t153079[] = {listed({listed({listed({Value(1.1), Value(1.5)}), listed({Value(1.1), Value(2.1)})}), listed({listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.5)), Value(1.75)})})}), get(P15_70555, NM(268), SITE(103472)), Value(1.6)}; invoke(t153078, NM(275), SITE(103473), t153079, uint32_t(3)); }); });
(void)({ const Value t153080 = P15_70555; ({ const Value t153081[] = {listed({listed({listed({Value((-1.15)), Value(0.9)}), listed({Value((-1.15)), Value(1.3)})}), listed({listed({Value((-1.4)), Value(1.34)}), listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.9)), Value(1.3)})}), listed({listed({Value((-1.42)), Value(1.34)}), listed({Value((-1.46)), Value(1.68)})})}), get(P15_70555, NM(268), SITE(103474)), Value(2.2)}; invoke(t153080, NM(275), SITE(103475), t153081, uint32_t(3)); }); });
(void)({ const Value t153082 = P15_70555; ({ const Value t153083[] = {Value((-1.4)), Value(1.05), Value(0.6), Value(0.16), c2_70556}; invoke(t153082, NM(112), SITE(103476), t153083, uint32_t(5)); }); });
(void)({ const Value t153084 = P15_70555; ({ const Value t153085[] = {Value((-0.9)), Value(0.72), Value(0.72), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t153084, NM(261), SITE(103477), t153085, uint32_t(4)); }); });
(void)({ const Value t153086 = P15_70555; ({ const Value t153087[] = {Value((-0.9)), Value(0.72), Value(0.34), c2_70556}; invoke(t153086, NM(261), SITE(103478), t153087, uint32_t(4)); }); });
(void)({ const Value t153088 = P15_70555; ({ const Value t153089[] = {Value(1.3), Value(0.42), Value(0.42), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t153088, NM(261), SITE(103479), t153089, uint32_t(4)); }); });
(void)({ const Value t153090 = P15_70555; ({ const Value t153091[] = {Value(1.3), Value(0.42), Value(0.2), c2_70556}; invoke(t153090, NM(261), SITE(103480), t153091, uint32_t(4)); }); });
return undefined;
}
// function 72119
Value w11419(const Call& c) { (void)c;     const Value t153782 = listOf(c[0]); Value a2_70804 = element(t153782, 0.0); Value b_70805 = element(t153782, 1.0); 
return listed({Value((-num(a2_70804))), b_70805});
}
// function 72338
Value w11436(const Call& c) { (void)c;     Value __70942 = c[0]; Value e_70943 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_70943) * 1.8))), Value(0.0)}), listed({Value(((-9.0) + (num(e_70943) * 1.8))), Value(1.05)})});
}
// function 72923
Value w11467(const Call& c) { (void)c;     Value q2_71097 = c[0]; 
return Value(!truthy(({ const Value t154537 = listed({TX(7754), TX(7863), TX(1903)}); ({ const Value t154538[] = {element(q2_71097, 0.0)}; invoke(t154537, NM(305), SITE(104383), t154538, uint32_t(1)); }); })));
}
// giraffes 73740
Value w11570(const Call& c) { Globals& G = *now_; (void)c;     Value K_71515 = c[0]; Value q2_71516 = c[1]; Value T5_71517 = c[2]; 
Value n3_71518 = ({ const Value t155067[] = {T5_71517, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2416, undefined, t155067, uint32_t(4)); });
if (less(({ const Value t155068 = T5_71517; ({ const Value t155069[] = {Value(3.0)}; invoke(t155068, NM(157), SITE(104562), t155069, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)f2753(K_71515, q2_71516, T5_71517, TX(1445), n3_71518, 6.5, 1.3, 120.0, made(SHAPE(1771), {Value(function(w11571, "each", 1, {}, 2))}));
} else {
(void)({ double t155070 = (7.0 * num(n3_71518)); f2751(K_71515, q2_71516, T5_71517, TX(1445), n3_71518, t155070, made(SHAPE(1776), {Value(2.0), Value(true), Value(0.2)})); });
}
return undefined;
}
// function 74056
Value w11631(const Call& c) { (void)c;   const Value K_71781 = c.fn->held_()[0]; const Value q2_71782 = c.fn->held_()[1];  Value X_71793 = c[0]; 
return ({ const Value t155791 = get(K_71781, NM(79), SITE(105009)); ({ const Value t155792[] = {X_71793, get(q2_71782, NM(138), SITE(105010))}; invoke(t155791, NM(54), SITE(105011), t155792, uint32_t(2)); }); });
}
// barber 74125
Value w11641(const Call& c) { Globals& G = *now_; (void)c;     Value K_71842 = c[0]; Value q2_71843 = c[1]; Value T5_71844 = c[2]; 
Value P15_71845 = ({ const Value t155965[] = {K_71842, q2_71843, T5_71844}; call(G.straight2_2415, undefined, t155965, uint32_t(3)); });
(void)({ const Value t155966 = P15_71845; ({ const Value t155967[] = {Value((-1.5)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t155968 = T5_71844; ({ const Value t155969[] = {listed({Value(70.0), Value(128.0), Value(146.0)})}; invoke(t155968, NM(181), SITE(105126), t155969, uint32_t(1)); }); })}; invoke(t155966, NM(112), SITE(105127), t155967, uint32_t(5)); }); });
(void)({ const Value t155970 = P15_71845; ({ const Value t155971[] = {listed({listed({Value((-1.8)), Value(2.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(1.6), Value(2.8)}), listed({Value(1.9), Value(2.5)})}), ({ const Value t155972 = T5_71844; ({ const Value t155973[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t155972, NM(181), SITE(105128), t155973, uint32_t(1)); }); })}; invoke(t155970, NM(274), SITE(105129), t155971, uint32_t(2)); }); });
(void)({ const Value t155974 = P15_71845; ({ const Value t155975[] = {Value((-0.9)), Value(0.0), Value(1.5), Value(1.95), ({ const Value t155976 = T5_71844; ({ const Value t155977[] = {listed({Value(44.0), Value(42.0), Value(44.0)})}; invoke(t155976, NM(181), SITE(105130), t155977, uint32_t(1)); }); })}; invoke(t155974, NM(112), SITE(105131), t155975, uint32_t(5)); }); });
(void)({ const Value t155978 = P15_71845; ({ const Value t155979[] = {TX(8129), Value(0.0), Value(2.08), Value(0.34), ({ const Value t155980 = K_71842; ({ const Value t155981[] = {G.WHITE11_2403, Value(0.9)}; invoke(t155980, NM(262), SITE(105132), t155981, uint32_t(2)); }); })}; invoke(t155978, NM(39), SITE(105133), t155979, uint32_t(5)); }); });
(void)({ const Value t155982 = K_71842; ({ const Value t155983[] = {Value((num(get(q2_71843, NM(78), SITE(105134))) - 0.2)), get(q2_71843, NM(138), SITE(105135)), ({ Obj* t155984 = object(4); copyInto(t155984, ({ const Value t155985 = K_71842; ({ const Value t155986[] = {get(q2_71843, NM(140), SITE(105136))}; invoke(t155985, NM(378), SITE(105137), t155986, uint32_t(1)); }); })); t155984->put(NM(143), TX(969)); t155984->put(NM(581), TX(1147)); t155984->put(NM(91), TX(8130)); Value{t155984}; })}; invoke(t155982, NM(156), SITE(105138), t155983, uint32_t(3)); }); });
(void)({ const Value t155987 = K_71842; ({ const Value t155988[] = {add(get(q2_71843, NM(78), SITE(105139)), Value(0.5)), Value((num(get(q2_71843, NM(138), SITE(105140))) - 0.1)), ({ Obj* t155989 = object(3); copyInto(t155989, ({ const Value t155990 = K_71842; ({ const Value t155991[] = {add(get(q2_71843, NM(140), SITE(105141)), Value(1.0))}; invoke(t155990, NM(378), SITE(105142), t155991, uint32_t(1)); }); })); t155989->put(NM(143), TX(719)); t155989->put(NM(144), Value((-1.0))); Value{t155989}; })}; invoke(t155987, NM(156), SITE(105143), t155988, uint32_t(3)); }); });
(void)({ const Value t155992 = P15_71845; ({ const Value t155993[] = {Value(1.05), Value(1.4), Value(0.24), ({ const Value t155994 = T5_71844; ({ const Value t155995[] = {listed({Value(226.0), Value(196.0), Value(150.0)})}; invoke(t155994, NM(181), SITE(105144), t155995, uint32_t(1)); }); }), Value(true)}; invoke(t155992, NM(261), SITE(105145), t155993, uint32_t(5)); }); });
(void)({ const Value t155996 = P15_71845; ({ const Value t155997[] = {listed({listed({Value(0.84), Value(1.42)}), listed({Value(0.9), Value(1.66)}), listed({Value(1.2), Value(1.66)}), listed({Value(1.26), Value(1.42)})}), ({ const Value t155998 = T5_71844; ({ const Value t155999[] = {listed({Value(38.0), Value(32.0), Value(30.0)})}; invoke(t155998, NM(181), SITE(105146), t155999, uint32_t(1)); }); })}; invoke(t155996, NM(274), SITE(105147), t155997, uint32_t(2)); }); });
return undefined;
}
// function 74507
Value w11689(const Call& c) { Globals& G = *now_; (void)c;   const Value i_72094 = c.fn->held_()[0]; Box* e_72097 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_72100 = c[0]; 
return ({ const Value t156701[] = {({ Value t156702 = get(i_72094, NM(136), SITE(105611)); add(t156702, Value((num(e_72097->v) * 11.0))); }), n3_72100}; call(G.hash_259, undefined, t156701, uint32_t(2)); });
}
// coconuts 75988
Value w11829(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72749 = c[0]; 
const Value t158769 = S37_72749; needObject(t158769); Value P15_72750 = get(t158769, NM(677), SITE(106973)); Value mat5_72751 = get(t158769, NM(269), SITE(106974)); Value K_72752 = get(t158769, NM(1029), SITE(106975));
(void)({ const Value t158770[] = {S37_72749, Value((-0.5)), ({ const Value t158771 = S37_72749; ({ const Value t158772[] = {G.CLOTHS_2456, Value(2.0)}; invoke(t158771, NM(959), SITE(106976), t158772, uint32_t(2)); }); })}; call(G.sunshade_6726, undefined, t158770, uint32_t(3)); });
(void)({ const Value t158773 = P15_72750; ({ const Value t158774[] = {Value(0.2), Value(0.5), Value(1.8), Value(0.5), ({ const Value t158775[] = {listed({Value(64.0), Value(118.0), Value(140.0)})}; call(mat5_72751, undefined, t158775, uint32_t(1)); })}; invoke(t158773, NM(112), SITE(106977), t158774, uint32_t(5)); }); });
(void)({ const Value t158776 = P15_72750; ({ const Value t158777[] = {Value(0.6), Value(0.3), Value(0.3), ({ const Value t158778[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_72751, undefined, t158778, uint32_t(1)); })}; invoke(t158776, NM(261), SITE(106978), t158777, uint32_t(4)); }); });
(void)({ const Value t158779 = P15_72750; ({ const Value t158780[] = {Value(1.6), Value(0.3), Value(0.3), ({ const Value t158781[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_72751, undefined, t158781, uint32_t(1)); })}; invoke(t158779, NM(261), SITE(106979), t158780, uint32_t(4)); }); });
(void)({ const Value t158782 = S37_72749; ({ const Value t158783[] = {Value(function(w11830, "", 0, {S37_72749}, 2))}; invoke(t158782, NM(1077), SITE(106980), t158783, uint32_t(1)); }); });
(void)({ const Value t158784[] = {S37_72749, listed({Value(0.0)})}; call(G.buyers_2471, undefined, t158784, uint32_t(2)); });
(void)({ K_72752; undefined; });
return undefined;
}
// SHORE 76347
Value w11874(const Call& c) { Globals& G = *now_; (void)c;     Value sd_72916 = c[0]; Value X_72917 = c[1]; 
return Value(({ double t159234 = (104.0 + (7.0 * num(({ const Value t159232[] = {sd_72916, Value(620.0), Value((num(X_72917) / 900.0))}; call(G.noise_260, undefined, t159232, uint32_t(3)); })))); (t159234 + (2.5 * num(({ const Value t159233[] = {sd_72916, Value(621.0), Value((num(X_72917) / 170.0))}; call(G.noise_260, undefined, t159233, uint32_t(3)); })))); }));
}
// express 77680
Value w11961(const Call& c) { Globals& G = *now_; (void)c;     Value K_73479 = c[0]; Value i_73480 = c[1]; Value T5_73481 = c[2]; 
const Value t160608 = T5_73481; needObject(t160608); Value r_73482 = get(t160608, NM(157), SITE(108048)); const Value t160609 = f66(i_73480, get(K_73479, NM(153), SITE(108049))); needObject(t160609); Value X02_73483 = get(t160609, NM(7), SITE(108050)); Value dir_73484 = get(t160609, NM(144), SITE(108051)); Value n3_73485 = get(t160609, NM(145), SITE(108052)); Value span7_73486 = get(t160609, NM(188), SITE(108053)); Value z_73487 = get(i_73480, NM(138), SITE(108054)); double m3_73488 = ({ Value t160610 = get(K_73479, NM(201), SITE(108055)); (num(t160610) / num(add(z_73487, get(K_73479, NM(313), SITE(108056))))); }); double L1_73489 = 20.0; const Value t160611 = K_73479; needObject(t160611); Value c2_73490 = get(t160611, NM(159), SITE(108057)); Value css12_73491 = get(t160611, NM(262), SITE(108058)); Value L3_73492 = get(t160611, NM(191), SITE(108059)); Value blue2_73493 = ({ const Value t160612 = T5_73481; ({ const Value t160613[] = {listed({Value(54.0), Value(86.0), Value(140.0)})}; invoke(t160612, NM(269), SITE(108060), t160613, uint32_t(1)); }); }); Value red_73494 = ({ const Value t160614 = T5_73481; ({ const Value t160615[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; invoke(t160614, NM(269), SITE(108061), t160615, uint32_t(1)); }); }); Value pale2_73495 = ({ const Value t160616 = T5_73481; ({ const Value t160617[] = {listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t160616, NM(269), SITE(108062), t160617, uint32_t(1)); }); }); Value dark5_73496 = ({ const Value t160618 = T5_73481; ({ const Value t160619[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t160618, NM(269), SITE(108063), t160619, uint32_t(1)); }); });
(void)({ const double t160620 = 0.8; set(c2_73490, NM(182), Value(t160620), SITE(108064)); t160620; });
{ double j_73497 = 0.0;
for (; less(Value(j_73497), n3_73485, 0); (j_73497 = (j_73497 + 1.0))) {
{
double wx_73498 = (num(X02_73483) - ((num(dir_73484) * j_73497) * (L1_73489 + 0.8))); Value x_73499 = ({ const Value t160622 = K_73479; ({ const Value t160623[] = {Value(wx_73498), z_73487}; invoke(t160622, NM(322), SITE(108065), t160623, uint32_t(2)); }); }); double W9_73500 = (L1_73489 * m3_73488);
if (((less(x_73499, Value((num(get(get(K_73479, NM(112), SITE(108066)), NM(7), SITE(108067))) - W9_73500)), 0) || less(x_73499, add(get(K_73479, NM(326), SITE(108068)), Value(W9_73500)), 1)) || ({ double t160624 = std::fabs((wx_73498 - num(get(i_73480, NM(78), SITE(108069))))); (t160624 > ((num(span7_73486) / 2.0) - 40.0)); }))) {
continue;
}
if (less(({ const Value t160625 = get(K_73479, NM(149), SITE(108070)); ({ const Value t160626[] = {Value(wx_73498), Value(function(w11962, "", 1, {}, 2))}; invoke(t160625, NM(328), SITE(108071), t160626, uint32_t(2)); }); }), Value(0.5), 0)) {
continue;
}
(void)({ const double t160628 = (1.0 - num(({ const Value t160627[] = {Value(std::fabs((wx_73498 - num(get(i_73480, NM(78), SITE(108072)))))), Value(((num(span7_73486) / 2.0) - 440.0)), Value(((num(span7_73486) / 2.0) - 40.0))}; call(G.ease_258, undefined, t160627, uint32_t(3)); }))); set(c2_73490, NM(30), Value(t160628), SITE(108073)); t160628; });
Value P15_73501 = ({ const Value t160629[] = {K_73479, x_73499, Value((num(({ const Value t160630 = K_73479; ({ const Value t160631[] = {({ const Value t160632 = get(K_73479, NM(79), SITE(108074)); ({ const Value t160633[] = {Value(wx_73498), z_73487}; invoke(t160632, NM(54), SITE(108075), t160633, uint32_t(2)); }); }), z_73487}; invoke(t160630, NM(323), SITE(108076), t160631, uint32_t(2)); }); })) - (0.8 * m3_73488))), Value(m3_73488), get(T5_73481, NM(49), SITE(108077)), dir_73484}; call(G.pen5_2492, undefined, t160629, uint32_t(6)); }); double h4_73502 = (L1_73489 / 2.0);
(void)({ const Value t160634 = P15_73501; ({ const Value t160635[] = {Value(((-h4_73502) + 0.4)), Value(0.3), Value((L1_73489 - 0.8)), Value(0.7), dark5_73496, Value(false)}; invoke(t160634, NM(112), SITE(108078), t160635, uint32_t(6)); }); });
if (!truthy(j_73497)) {
{
(void)({ const Value t160636 = P15_73501; ({ const Value t160637[] = {listed({listed({Value((-h4_73502)), Value(1.0)}), listed({Value((-h4_73502)), Value(3.9)}), listed({Value((h4_73502 - 2.6)), Value(3.9)}), listed({Value((h4_73502 - 0.9)), Value(3.0)}), listed({Value(h4_73502), Value(2.4)}), listed({Value(h4_73502), Value(1.0)})}), red_73494}; invoke(t160636, NM(274), SITE(108079), t160637, uint32_t(2)); }); });
(void)({ const Value t160638 = P15_73501; ({ const Value t160639[] = {Value((-h4_73502)), Value(1.5), Value(L1_73489), Value(0.5), ({ const Value t160640 = T5_73481; ({ const Value t160641[] = {listed({Value(222.0), Value(186.0), Value(84.0)})}; invoke(t160640, NM(269), SITE(108080), t160641, uint32_t(1)); }); }), Value(false)}; invoke(t160638, NM(112), SITE(108081), t160639, uint32_t(6)); }); });
(void)({ const Value t160642 = P15_73501; ({ const Value t160643[] = {Value((h4_73502 - 3.4)), Value(2.7), Value(1.6), Value(0.8), ({ const Value t160644[] = {G.BLACK11_2484, Value(0.7)}; call(css12_73491, undefined, t160644, uint32_t(2)); }), Value(false)}; invoke(t160642, NM(112), SITE(108082), t160643, uint32_t(6)); }); });
(void)({ const Value t160646 = ({ const Value t160645[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L3_73492, NM(223), SITE(108083))))))}; call(css12_73491, undefined, t160645, uint32_t(2)); }); set(c2_73490, NM(27), t160646, SITE(108084)); t160646; });
(void)({ const Value t160647 = c2_73490; ({ const Value t160648[] = {Value((num(({ const Value t160649 = P15_73501; ({ const Value t160650[] = {Value((h4_73502 - 0.2))}; invoke(t160649, NM(113), SITE(108085), t160650, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t160651 = P15_73501; ({ const Value t160652[] = {Value(2.0)}; invoke(t160651, NM(270), SITE(108086), t160652, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t160647, NM(46), SITE(108087), t160648, uint32_t(4)); }); });
if (less(get(L3_73492, NM(223), SITE(108088)), Value(0.01), 1)) {
(void)({ const Value t160653[] = {K_73479, ({ const Value t160654 = P15_73501; ({ const Value t160655[] = {Value(h4_73502)}; invoke(t160654, NM(113), SITE(108089), t160655, uint32_t(1)); }); }), ({ const Value t160656 = P15_73501; ({ const Value t160657[] = {Value(2.0)}; invoke(t160656, NM(270), SITE(108090), t160657, uint32_t(1)); }); }), Value(24.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L3_73492, NM(223), SITE(108091)))))}; call(G.glow3_2493, undefined, t160653, uint32_t(6)); });
}
continue;
}
}
(void)({ const Value t160658 = P15_73501; ({ const Value t160659[] = {Value((-h4_73502)), Value(1.0), Value(L1_73489), Value(2.7), blue2_73493}; invoke(t160658, NM(112), SITE(108092), t160659, uint32_t(5)); }); });
(void)({ const Value t160660 = P15_73501; ({ const Value t160661[] = {Value((-h4_73502)), Value(2.05), Value(L1_73489), Value(1.0), pale2_73495, Value(false)}; invoke(t160660, NM(112), SITE(108093), t160661, uint32_t(6)); }); });
(void)({ const Value t160662 = P15_73501; ({ const Value t160663[] = {Value((-h4_73502)), Value(1.2), Value(L1_73489), Value(0.22), red_73494, Value(false)}; invoke(t160662, NM(112), SITE(108094), t160663, uint32_t(6)); }); });
(void)({ const Value t160664 = P15_73501; ({ const Value t160665[] = {listed({listed({Value((-h4_73502)), Value(3.7)}), listed({Value(((-h4_73502) + 0.6)), Value(4.1)}), listed({Value((h4_73502 - 0.6)), Value(4.1)}), listed({Value(h4_73502), Value(3.7)})}), dark5_73496}; invoke(t160664, NM(274), SITE(108095), t160665, uint32_t(2)); }); });
Value win3_73503 = ({ const Value t160666[] = {({ const Value t160667 = K_73479; ({ const Value t160668[] = {({ const Value t160669 = K_73479; ({ const Value t160670[] = {({ const Value t160671 = L3_73492; ({ const Value t160672[] = {listed({Value(54.0), Value(62.0), Value(70.0)})}; invoke(t160671, NM(296), SITE(108096), t160672, uint32_t(1)); }); }), get(L3_73492, NM(79), SITE(108097)), Value(0.3)}; invoke(t160669, NM(263), SITE(108098), t160670, uint32_t(3)); }); }), G.WARM14_2483, Value((0.9 * num(get(L3_73492, NM(223), SITE(108099)))))}; invoke(t160667, NM(263), SITE(108100), t160668, uint32_t(3)); }); })}; call(css12_73491, undefined, t160666, uint32_t(1)); });
{ double e_73505 = 0.0;
for (; (e_73505 < 8.0); (e_73505 = (e_73505 + 1.0))) {
(void)({ const Value t160674 = P15_73501; ({ const Value t160675[] = {Value((((-h4_73502) + 1.4) + (e_73505 * 2.24))), Value(2.15), Value(1.35), Value(0.8), win3_73503, Value(false)}; invoke(t160674, NM(112), SITE(108101), t160675, uint32_t(6)); }); });
} }
if ((m3_73488 > 2.6)) {
{
{ double e_73506 = 0.0;
for (; (e_73506 < 8.0); (e_73506 = (e_73506 + 1.0))) {
if (less(({ const Value t160677[] = {Value(({ double t160678 = (40.0 + e_73506); (t160678 + (j_73497 * 8.0)); }))}; call(r_73482, undefined, t160677, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t160679 = P15_73501; ({ const Value t160680[] = {Value((((-h4_73502) + 2.1) + (e_73506 * 2.24))), Value(2.4), Value(0.2), ({ const Value t160681 = T5_73481; ({ const Value t160682[] = {listed({Value(140.0), Value(104.0), Value(80.0)})}; invoke(t160681, NM(269), SITE(108102), t160682, uint32_t(1)); }); }), Value(false)}; invoke(t160679, NM(261), SITE(108103), t160680, uint32_t(5)); }); });
}
} }
}
}
}
} }
(void)({ const double t160683 = 1.0; set(c2_73490, NM(30), Value(t160683), SITE(108104)); t160683; });
return undefined;
}
// horsemen 80349
Value w12134(const Call& c) { Globals& G = *now_; (void)c;     Value K_74880 = c[0]; Value q2_74881 = c[1]; Value T5_74882 = c[2]; 
double n3_74883 = (1.0 + double(i32((num(({ const Value t164703 = T5_74882; ({ const Value t164704[] = {Value(1.0)}; invoke(t164703, NM(157), SITE(110653), t164704, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_74884 = (less(({ const Value t164705 = T5_74882; ({ const Value t164706[] = {Value(2.0)}; invoke(t164705, NM(157), SITE(110654), t164706, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_74885 = less(({ const Value t164707 = T5_74882; ({ const Value t164708[] = {Value(3.0)}; invoke(t164707, NM(157), SITE(110655), t164708, uint32_t(1)); }); }), Value(0.45), 0); double u_74886 = (run9_74885 ? (Jmod((Jmod(({ double t164711 = (num(get(K_74880, NM(153), SITE(110656))) * 2.0); (t164711 + (num(({ const Value t164709 = T5_74882; ({ const Value t164710[] = {Value(4.0)}; invoke(t164709, NM(157), SITE(110657), t164710, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : 0.0);
{ double j_74887 = 0.0;
for (; (j_74887 < n3_74883); (j_74887 = (j_74887 + 1.0))) {
{
Value X_74888 = ({ Value t164713 = get(q2_74881, NM(78), SITE(110658)); add(t164713, Value((dir_74884 * (u_74886 - (j_74887 * 3.4))))); }); const Value t164715 = listOf(({ const Value t164714[] = {K_74880, X_74888, get(q2_74881, NM(138), SITE(110659))}; call(G.foot4_2539, undefined, t164714, uint32_t(3)); })); Value x_74889 = element(t164715, 0.0); Value y_74890 = element(t164715, 1.0); Value m3_74891 = element(t164715, 2.0); Value P15_74892 = ({ const Value t164716[] = {K_74880, x_74889, y_74890, m3_74891, get(T5_74882, NM(268), SITE(110660)), Value(dir_74884)}; call(G.pen5_2492, undefined, t164716, uint32_t(6)); }); Value f3_74893 = get(T5_74882, NM(181), SITE(110661)); Value a2_74894 = get(get(K_74880, NM(159), SITE(110662)), NM(30), SITE(110663));
if (run9_74885) {
(void)({ Value t164719 = get(K_74880, NM(159), SITE(110664)); ({ const double t164718 = (num(a2_74894) * num(({ const Value t164717[] = {Value(std::fabs(u_74886)), Value(36.0), Value(31.0)}; call(G.ease_258, undefined, t164717, uint32_t(3)); }))); set(t164719, NM(30), Value(t164718), SITE(110665)); t164718; }); });
}
(void)({ const Value t164720 = K_74880; ({ const Value t164721[] = {TX(1081), X_74888, get(q2_74881, NM(138), SITE(110666)), made(SHAPE(1847), {Value(dir_74884), (run9_74885 ? Value(((u_74886 * 1.5) + j_74887)) : ({ 0.0; undefined; })), Value((run9_74885 ? 0.0 : (truthy(j_74887) ? 0.8 : 0.1))), ({ Value t164723 = listed({TX(8243), TX(6745), TX(8244), TX(8245)}); element(t164723, Jmod(double(i32(num(({ Value t164722 = get(q2_74881, NM(140), SITE(110667)); add(t164722, Value(j_74887)); }))) & i32(255.0)), 4.0)); }), ({ Value t164724 = get(K_74880, NM(153), SITE(110668)); add(t164724, Value(j_74887)); }), Value(0.84)})}; invoke(t164720, NM(986), SITE(110669), t164721, uint32_t(4)); }); });
double b_74895 = (run9_74885 ? (0.03 * std::sin((u_74886 * 3.0))) : 0.0);
(void)({ const Value t164725 = P15_74892; ({ const Value t164726[] = {listed({listed({Value((-0.34)), Value((1.3 + b_74895))}), listed({Value(0.0), Value((1.18 + b_74895)), Value(0.34), Value((1.3 + b_74895))}), listed({Value(0.3), Value((0.82 + b_74895))}), listed({Value((-0.3)), Value((0.82 + b_74895))})}), ({ const Value t164727[] = {({ Value t164728 = listed({listed({Value(196.0), Value(66.0), Value(58.0)}), listed({Value(72.0), Value(118.0), Value(160.0)}), listed({Value(214.0), Value(168.0), Value(70.0)})}); element(t164728, Jmod(j_74887, 3.0)); })}; call(f3_74893, undefined, t164727, uint32_t(1)); })}; invoke(t164725, NM(512), SITE(110670), t164726, uint32_t(2)); }); });
if ((run9_74885 || !truthy(j_74887))) {
{
(void)({ const Value t164729 = P15_74892; ({ const Value t164730[] = {listed({listed({listed({Value(0.0), Value((1.4 + b_74895))}), listed({Value(0.26), Value((1.08 + b_74895))}), listed({Value(0.16), Value((0.7 + b_74895))})})}), ({ const Value t164731[] = {listed({Value(48.0), Value(52.0), Value(62.0)})}; call(f3_74893, undefined, t164731, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_74891))))}; invoke(t164729, NM(275), SITE(110671), t164730, uint32_t(3)); }); });
(void)({ const Value t164732 = P15_74892; ({ const Value t164733[] = {listed({listed({Value((-0.2)), Value((1.3 + b_74895))}), listed({Value((-0.2)), Value((1.92 + b_74895))}), listed({Value(0.12), Value((1.94 + b_74895))}), listed({Value(0.18), Value((1.3 + b_74895))})}), ({ const Value t164734[] = {({ Value t164736 = listed({listed({Value(110.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(92.0), Value(84.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}); element(t164736, Jmod(double(i32(num(({ Value t164735 = get(q2_74881, NM(140), SITE(110672)); add(t164735, Value(j_74887)); }))) & i32(255.0)), 3.0)); })}; call(f3_74893, undefined, t164734, uint32_t(1)); })}; invoke(t164732, NM(274), SITE(110673), t164733, uint32_t(2)); }); });
(void)({ const Value t164737 = P15_74892; ({ const Value t164738[] = {Value(0.0), Value((2.1 + b_74895)), Value(0.13), ({ const Value t164739[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_74893, undefined, t164739, uint32_t(1)); })}; invoke(t164737, NM(261), SITE(110674), t164738, uint32_t(4)); }); });
(void)({ const Value t164740 = P15_74892; ({ const Value t164741[] = {listed({listed({Value((-0.15)), Value((2.08 + b_74895))}), listed({Value((-0.13)), Value((2.28 + b_74895))}), listed({Value(0.13), Value((2.28 + b_74895))}), listed({Value(0.15), Value((2.1 + b_74895))})}), ({ const Value t164742[] = {listed({Value(58.0), Value(54.0), Value(62.0)})}; call(f3_74893, undefined, t164742, uint32_t(1)); })}; invoke(t164740, NM(274), SITE(110675), t164741, uint32_t(2)); }); });
(void)({ const Value t164743 = P15_74892; ({ const Value t164744[] = {listed({listed({listed({Value(0.1), Value((1.74 + b_74895))}), listed({Value(0.5), Value((1.5 + b_74895))})})}), ({ const Value t164745[] = {listed({Value(110.0), Value(74.0), Value(60.0)})}; call(f3_74893, undefined, t164745, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_74891))))}; invoke(t164743, NM(275), SITE(110676), t164744, uint32_t(3)); }); });
}
}
(void)({ const Value t164746 = a2_74894; set(get(K_74880, NM(159), SITE(110677)), NM(30), t164746, SITE(110678)); t164746; });
}
} }
return undefined;
}
// function 80727
Value w12167(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75133 = c[0]; 
return ({ const Value t165394[] = {add(s2_75133, Value(40.0))}; call(G.palm4_2508, undefined, t165394, uint32_t(1)); });
}
// function 81440
Value w12207(const Call& c) { (void)c;     Value a2_75410 = c[0]; 
return listed({listed({a2_75410, Value(0.0)}), listed({a2_75410, Value(1.1)})});
}
// function 81606
Value w12223(const Call& c) { (void)c;     Value __75539 = c[0]; Value e_75540 = c[1]; 
return listed({Value(((-20.5) + (num(e_75540) * 6.6))), Value(2.2)});
}
// pace2 81916
Value w12254(const Call& c) { Globals& G = *now_; (void)c;     Value K_75741 = c[0]; Value T5_75742 = c[1]; Value v_75743 = c[2]; Value far7_75744 = c[3]; Value t167207 = c[4]; if (t167207.undef()) t167207 = Value(3.0); Value n3_75745 = t167207; 
double u_75746 = (({ double t167214 = ({ double t167213 = ({ double t167212 = ({ double t167211 = (num(get(K_75741, NM(153), SITE(112132))) * num(v_75743)); (t167211 + ({ double t167210 = (num(far7_75744) * 2.0); (t167210 * num(({ const Value t167208 = T5_75742; ({ const Value t167209[] = {n3_75745}; invoke(t167208, NM(157), SITE(112133), t167209, uint32_t(1)); }); }))); })); }); Jmod(t167212, (num(far7_75744) * 2.0)); }); (t167213 + (num(far7_75744) * 2.0)); }); Jmod(t167214, (num(far7_75744) * 2.0)); }) - num(far7_75744));
return listed({Value(u_75746), ({ const Value t167215[] = {Value(std::fabs(u_75746)), far7_75744, Value((num(far7_75744) * 0.85))}; call(G.ease_258, undefined, t167215, uint32_t(3)); })});
}
// function 82117
Value w12278(const Call& c) { Globals& G = *now_; (void)c;   const double n3_75900 = num(c.fn->held_()[0]); const Value q2_75898 = c.fn->held_()[1]; const double dir_75901 = num(c.fn->held_()[2]); const Value u_75903 = c.fn->held_()[3]; const Value K_75897 = c.fn->held_()[4]; const Value T5_75899 = c.fn->held_()[5]; const bool run9_75902 = truthy(c.fn->held_()[6]); const Value f3_75905 = c.fn->held_()[7];   
{ double j_75906 = 0.0;
for (; (j_75906 < n3_75900); (j_75906 = (j_75906 + 1.0))) {
{
Value X_75907 = ({ Value t167622 = get(q2_75898, NM(78), SITE(112439)); add(t167622, Value((dir_75901 * (num(u_75903) - (j_75906 * 3.3))))); }); const Value t167624 = listOf(({ const Value t167623[] = {K_75897, X_75907, get(q2_75898, NM(138), SITE(112440))}; call(G.foot4_2539, undefined, t167623, uint32_t(3)); })); Value x_75908 = element(t167624, 0.0); Value y_75909 = element(t167624, 1.0); Value m3_75910 = element(t167624, 2.0); Value P15_75911 = ({ const Value t167625[] = {K_75897, x_75908, y_75909, m3_75910, get(T5_75899, NM(268), SITE(112441)), Value(dir_75901)}; call(G.pen5_2492, undefined, t167625, uint32_t(6)); }); double b_75912 = (run9_75902 ? (0.03 * std::sin(({ double t167626 = (num(u_75903) * 3.0); (t167626 + j_75906); }))) : 0.0); Value w_75913 = ({ Value t167628 = G.WOOL_2633; element(t167628, Jmod(double(i32(num(({ Value t167627 = get(q2_75898, NM(140), SITE(112442)); add(t167627, Value(j_75906)); }))) & i32(255.0)), 5.0)); });
(void)({ const Value t167629 = K_75897; ({ const Value t167630[] = {TX(1081), X_75907, get(q2_75898, NM(138), SITE(112443)), made(SHAPE(1860), {Value(dir_75901), (run9_75902 ? Value(({ double t167631 = (num(u_75903) * 1.5); (t167631 + j_75906); })) : ({ 0.0; undefined; })), Value((run9_75902 ? 0.0 : (0.7 * double(i32(j_75906) & i32(1.0))))), ({ Value t167632 = get(K_75897, NM(153), SITE(112444)); add(t167632, Value(j_75906)); }), ({ Value t167634 = listed({TX(8243), TX(6745), TX(8244), TX(7594)}); element(t167634, Jmod(double(i32(num(({ Value t167633 = get(q2_75898, NM(140), SITE(112445)); add(t167633, Value(j_75906)); }))) & i32(255.0)), 4.0)); }), Value(0.88)})}; invoke(t167629, NM(986), SITE(112446), t167630, uint32_t(4)); }); });
(void)({ const Value t167635 = P15_75911; ({ const Value t167636[] = {listed({listed({listed({Value(0.0), Value((1.46 + b_75912))}), listed({Value(0.26), Value((1.12 + b_75912))}), listed({Value(0.18), Value((0.74 + b_75912))})})}), ({ const Value t167637[] = {listed({Value(54.0), Value(50.0), Value(52.0)})}; call(f3_75905, undefined, t167637, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_75910))))}; invoke(t167635, NM(275), SITE(112447), t167636, uint32_t(3)); }); });
(void)({ const Value t167638 = P15_75911; ({ const Value t167639[] = {Value(0.02), Value((2.12 + b_75912)), Value(0.13), ({ const Value t167640[] = {listed({Value(106.0), Value(74.0), Value(56.0)})}; call(f3_75905, undefined, t167640, uint32_t(1)); })}; invoke(t167638, NM(261), SITE(112448), t167639, uint32_t(4)); }); });
(void)({ const Value t167641 = P15_75911; ({ const Value t167642[] = {listed({listed({Value((-0.4)), Value((1.04 + b_75912))}), listed({Value((-0.26)), Value((1.92 + b_75912))}), listed({Value(0.02), Value((2.02 + b_75912))}), listed({Value(0.24), Value((1.88 + b_75912))}), listed({Value(0.36), Value((1.1 + b_75912))})}), ({ const Value t167643[] = {w_75913}; call(f3_75905, undefined, t167643, uint32_t(1)); })}; invoke(t167641, NM(274), SITE(112449), t167642, uint32_t(2)); }); });
if (less(m3_75910, Value(4.0), 1)) {
(void)({ const Value t167644 = P15_75911; ({ const Value t167645[] = {listed({listed({listed({Value((-0.38)), Value((1.2 + b_75912))}), listed({Value(0.34), Value((1.24 + b_75912))})}), listed({listed({Value((-0.36)), Value((1.36 + b_75912))}), listed({Value(0.32), Value((1.4 + b_75912))})})}), ({ const Value t167646[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_75905, undefined, t167646, uint32_t(1)); }), Value(1.0)}; invoke(t167644, NM(275), SITE(112450), t167645, uint32_t(3)); }); });
}
(void)({ const Value t167647[] = {K_75897, P15_75911, Value(0.03), Value((2.18 + b_75912))}; call(G.strawhat_2632, undefined, t167647, uint32_t(4)); });
}
} }
return undefined;
}
// backhouse 82158
Value w12282(const Call& c) { Globals& G = *now_; (void)c;     Value K_75940 = c[0]; Value P15_75941 = c[1]; Value mat5_75942 = c[2]; Value look7_75943 = c[3]; Value i_75944 = c[4]; Value r_75945 = c[5]; 
if (equal(look7_75943, TX(2072))) {
{
(void)({ Value t167714 = ({ const Value t167705[] = {K_75940, ({ const Value t167706 = P15_75941; ({ const Value t167707[] = {Value(4.0)}; invoke(t167706, NM(113), SITE(112487), t167707, uint32_t(1)); }); }), ({ const Value t167708 = P15_75941; ({ const Value t167709[] = {Value(0.0)}; invoke(t167708, NM(270), SITE(112488), t167709, uint32_t(1)); }); }), get(P15_75941, NM(264), SITE(112489)), get(P15_75941, NM(268), SITE(112490))}; call(G.pen5_2492, undefined, t167705, uint32_t(5)); }); double t167715 = (6.0 + (4.0 * num(({ const Value t167710[] = {Value(5.0)}; call(r_75945, undefined, t167710, uint32_t(1)); })))); double t167716 = (3.0 + (2.4 * num(({ const Value t167711[] = {Value(6.0)}; call(r_75945, undefined, t167711, uint32_t(1)); })))); Value t167717 = ({ Value t167713 = G.MUD_2623; element(t167713, double(i32((num(({ const Value t167712[] = {Value(20.0)}; call(r_75945, undefined, t167712, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f2998(K_75940, t167714, mat5_75942, r_75945, Value(t167715), Value(t167716), t167717, less(get(P15_75941, NM(264), SITE(112491)), Value(3.0), 1)); });
return undefined;
}
}
(void)({ const Value t167718[] = {K_75940, P15_75941, mat5_75942, i_75944, made(SHAPE(1862), {Value(0.0), Value((6.0 + (4.0 * num(({ const Value t167719[] = {Value(5.0)}; call(r_75945, undefined, t167719, uint32_t(1)); }))))), Value((2.6 + (0.5 * num(({ const Value t167720[] = {Value(6.0)}; call(r_75945, undefined, t167720, uint32_t(1)); }))))), get(get(K_75940, NM(191), SITE(112492)), NM(223), SITE(112493)), Value(false)})}; call(G.tinhouse_6705, undefined, t167718, uint32_t(5)); });
return undefined;
}
// species 82880
Value w12331(const Call& c) { (void)c;     Value r_76087 = c[0]; 
return (less(r_76087, Value(0.36), 0) ? listed({TX(8135), Value(7.0), Value(13.0)}) : (less(r_76087, Value(0.6), 0) ? listed({TX(8146), Value(12.0), Value(22.0)}) : (less(r_76087, Value(0.72), 0) ? listed({TX(8279), Value(1.0), Value(2.2)}) : (less(r_76087, Value(0.9), 0) ? listed({TX(97), Value(1.0), Value(2.4)}) : listed({TX(8136), Value(1.2), Value(2.4)})))));
}
// cart 83508
Value w12358(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76133 = c[0]; Value x_76134 = c[1]; Value w_76135 = c[2]; Value q2_76136 = c[3]; 
const Value t167931 = S37_76133; needObject(t167931); Value P15_76137 = get(t167931, NM(677), SITE(112562)); Value mat5_76138 = get(t167931, NM(269), SITE(112563));
(void)({ const Value t167932 = P15_76137; ({ const Value t167933[] = {Value((num(x_76134) - (num(w_76135) / 2.0))), Value(0.5), w_76135, Value(0.62), ({ const Value t167934[] = {q2_76136}; call(mat5_76138, undefined, t167934, uint32_t(1)); })}; invoke(t167932, NM(112), SITE(112564), t167933, uint32_t(5)); }); });
if (truthy(get(S37_76133, NM(34), SITE(112565)))) {
(void)({ const Value t167935 = P15_76137; ({ const Value t167936[] = {listed({listed({listed({Value((num(x_76134) - (num(w_76135) / 2.0))), Value(0.8)}), listed({add(x_76134, Value((num(w_76135) / 2.0))), Value(0.8)})})}), ({ const Value t167937[] = {S37_76133, Value(0.2)}; call(G.K__2462, undefined, t167937, uint32_t(2)); }), Value(0.8)}; invoke(t167935, NM(275), SITE(112566), t167936, uint32_t(3)); }); });
}
for (Walk t167938(listed({Value((-0.32)), Value(0.32)})); t167938.next();) { Value a2_76139 = t167938.now();
{
(void)({ const Value t167939 = P15_76137; ({ const Value t167940[] = {add(x_76134, Value((num(a2_76139) * num(w_76135)))), Value(0.3), Value(0.3), get(S37_76133, NM(268), SITE(112567)), Value(false)}; invoke(t167939, NM(261), SITE(112568), t167940, uint32_t(5)); }); });
(void)({ const Value t167941 = P15_76137; ({ const Value t167942[] = {add(x_76134, Value((num(a2_76139) * num(w_76135)))), Value(0.3), Value(0.2), ({ const Value t167943[] = {listed({Value(170.0), Value(172.0), Value(170.0)})}; call(mat5_76138, undefined, t167943, uint32_t(1)); }), Value(false)}; invoke(t167941, NM(261), SITE(112569), t167942, uint32_t(5)); }); });
}
}
(void)({ const Value t167944 = P15_76137; ({ const Value t167945[] = {listed({listed({listed({add(x_76134, Value((num(w_76135) / 2.0))), Value(1.0)}), listed({add(add(x_76134, Value((num(w_76135) / 2.0))), Value(0.4)), Value(1.08)})})}), get(S37_76133, NM(268), SITE(112570)), Value(1.4)}; invoke(t167944, NM(275), SITE(112571), t167945, uint32_t(3)); }); });
return undefined;
}
// function 83803
Value w12401(const Call& c) { (void)c;     const Value t168345 = listOf(c[0]); Value k_76264 = element(t168345, 0.0); Value f3_76265 = element(t168345, 1.0); 
return listed({k_76264, Value(function(w12402, "", 1, {f3_76265}, 2))});
}
// tapthe 83919
Value w12416(const Call& c) { Globals& G = *now_; (void)c;     Value K_76341 = c[0]; Value i_76342 = c[1]; Value T5_76343 = c[2]; 
Value P15_76344 = ({ const Value t168580[] = {K_76341, T5_76343, i_76342}; call(G.P03_2692, undefined, t168580, uint32_t(3)); }); Value mat5_76345 = ({ const Value t168581[] = {K_76341}; call(G.near6_2489, undefined, t168581, uint32_t(1)); }); const Value t168582 = K_76341; needObject(t168582); Value L3_76346 = get(t168582, NM(191), SITE(112942)); Value sd_76347 = get(i_76342, NM(136), SITE(112943)); Value wall5_76348 = ({ const Value t168583[] = {listed({Value(204.0), Value(182.0), Value(124.0)})}; call(mat5_76345, undefined, t168583, uint32_t(1)); }); double W9_76349 = 46.0; double F6_76350 = 3.2;
(void)({ const Value t168584 = P15_76344; ({ const Value t168585[] = {Value(((-W9_76349) / 2.0)), Value(0.0), Value(W9_76349), Value(((F6_76350 * 5.0) + 1.0)), wall5_76348}; invoke(t168584, NM(112), SITE(112944), t168585, uint32_t(5)); }); });
(void)({ const Value t168586 = P15_76344; ({ const Value t168587[] = {Value((((-W9_76349) / 2.0) - 0.3)), Value(((F6_76350 * 5.0) + 0.8)), Value((W9_76349 + 0.6)), Value(0.5), ({ const Value t168588[] = {listed({Value(176.0), Value(166.0), Value(144.0)})}; call(mat5_76345, undefined, t168588, uint32_t(1)); })}; invoke(t168586, NM(112), SITE(112945), t168587, uint32_t(5)); }); });
for (Walk t168589(listed({Value((-8.0)), Value(8.0)})); t168589.next();) { Value a2_76351 = t168589.now();
{
(void)({ const Value t168590 = P15_76344; ({ const Value t168591[] = {Value((num(a2_76351) - 1.6)), Value(0.0), Value(3.2), Value(((F6_76350 * 5.0) + 3.0)), ({ const Value t168592[] = {listed({Value(188.0), Value(166.0), Value(112.0)})}; call(mat5_76345, undefined, t168592, uint32_t(1)); })}; invoke(t168590, NM(112), SITE(112946), t168591, uint32_t(5)); }); });
{ double f3_76352 = 0.0;
for (; (f3_76352 < 4.0); (f3_76352 = (f3_76352 + 1.0))) {
(void)({ const Value t168594 = P15_76344; ({ const Value t168595[] = {Value((num(a2_76351) - 0.8)), Value((3.4 + (f3_76352 * F6_76350))), Value(1.6), Value(1.5), ({ const Value t168596 = K_76341; ({ const Value t168597[] = {({ const Value t168598 = K_76341; ({ const Value t168599[] = {({ const Value t168600 = L3_76346; ({ const Value t168601[] = {listed({Value(92.0), Value(88.0), Value(80.0)})}; invoke(t168600, NM(296), SITE(112947), t168601, uint32_t(1)); }); }), G.WARM13_2452, Value((0.5 * num(get(L3_76346, NM(223), SITE(112948)))))}; invoke(t168598, NM(263), SITE(112949), t168599, uint32_t(3)); }); })}; invoke(t168596, NM(262), SITE(112950), t168597, uint32_t(1)); }); })}; invoke(t168594, NM(112), SITE(112951), t168595, uint32_t(5)); }); });
} }
(void)({ const Value t168602 = P15_76344; ({ const Value t168603[] = {Value((num(a2_76351) - 0.9)), Value(0.0), Value(1.8), Value(2.3), ({ const Value t168604 = K_76341; ({ const Value t168605[] = {G.BLACK10_2454, Value(0.5)}; invoke(t168604, NM(262), SITE(112952), t168605, uint32_t(2)); }); })}; invoke(t168602, NM(112), SITE(112953), t168603, uint32_t(5)); }); });
}
}
{ Box* f3_76353 = box(Value(1.0));
for (bool t168606 = false;; t168606 = true) { if (t168606) { f3_76353 = box(f3_76353->v); (f3_76353->v = Value((num(f3_76353->v) + 1.0)));
 } if (!less(f3_76353->v, Value(5.0), 0)) break;
{ Box* e_76354 = box(Value(0.0));
for (bool t168607 = false;; t168607 = true) { if (t168607) { e_76354 = box(e_76354->v); (e_76354->v = Value((num(e_76354->v) + 1.0)));
 } if (!less(e_76354->v, Value(11.0), 0)) break;
{
double x_76355 = ((((-W9_76349) / 2.0) + 0.6) + (num(e_76354->v) * 4.12)); double y_76357 = (num(f3_76353->v) * F6_76350);
if ((std::fabs((std::fabs((x_76355 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t168608 = P15_76344; ({ const Value t168609[] = {Value(x_76355), Value((y_76357 + 0.4)), Value(3.4), Value(2.2), ({ const Value t168610[] = {K_76341, f12417(1.0, sd_76347, f3_76353, e_76354)}; call(G.pane3_2491, undefined, t168610, uint32_t(2)); })}; invoke(t168608, NM(112), SITE(112954), t168609, uint32_t(5)); }); });
if (less(f12417(2.0, sd_76347, f3_76353, e_76354), Value(0.62), 0)) {
{
double o_76359 = (0.25 + (0.5 * num(f12417(3.0, sd_76347, f3_76353, e_76354))));
(void)({ const Value t168611 = P15_76344; ({ const Value t168612[] = {Value((x_76355 - 0.2)), Value((y_76357 - 0.15)), Value(3.8), Value(0.22), ({ const Value t168613[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; call(mat5_76345, undefined, t168613, uint32_t(1)); })}; invoke(t168611, NM(112), SITE(112955), t168612, uint32_t(5)); }); });
(void)({ const Value t168614 = P15_76344; ({ const Value t168615[] = {({ Arr* t168616 = array(3); t168616->push(listed({listed({Value((x_76355 - 0.2)), Value(y_76357)}), listed({Value((x_76355 - 0.2)), Value((y_76357 + 2.2))}), listed({Value((x_76355 + 3.6)), Value((y_76357 + 2.2))}), listed({Value((x_76355 + 3.6)), Value(y_76357)})})); spread(t168616, ({ const Value t168617 = global(NM(174), SITE(112956)); ({ const Value t168618[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12418, "", 2, {Value(x_76355), Value(y_76357)}, 2))}; invoke(t168617, NM(130), SITE(112957), t168618, uint32_t(2)); }); })); t168616->push(listed({listed({Value((x_76355 - 0.2)), Value((y_76357 + 1.1))}), listed({Value((x_76355 + 3.6)), Value((y_76357 + 1.1))})})); Value{t168616}; }), ({ const Value t168619[] = {({ Value t168620 = listed({listed({Value(176.0), Value(178.0), Value(172.0)}), listed({Value(92.0), Value(128.0), Value(108.0)}), listed({Value(150.0), Value(96.0), Value(72.0)})}); element(t168620, double(i32((num(f12417(4.0, sd_76347, f3_76353, e_76354)) * 3.0)) | i32(0.0))); })}; call(mat5_76345, undefined, t168619, uint32_t(1)); }), Value(0.9)}; invoke(t168614, NM(275), SITE(112958), t168615, uint32_t(3)); }); });
(void)({ const Value t168621 = P15_76344; ({ const Value t168622[] = {listed({listed({Value((x_76355 - 0.5)), Value((y_76357 + 2.5))}), listed({Value((x_76355 - 0.3)), Value((y_76357 + 2.75))}), listed({Value((x_76355 + 3.7)), Value((y_76357 + 2.75))}), listed({Value((x_76355 + 3.9)), Value((y_76357 + 2.5))})}), ({ const Value t168623[] = {({ Value t168624 = G.TIN3_2534; element(t168624, double(i32((num(f12417(5.0, sd_76347, f3_76353, e_76354)) * 5.0)) | i32(0.0))); })}; call(mat5_76345, undefined, t168623, uint32_t(1)); })}; invoke(t168621, NM(274), SITE(112959), t168622, uint32_t(2)); }); });
(void)({ o_76359; undefined; });
}
}
if (less(f12417(6.0, sd_76347, f3_76353, e_76354), Value(0.5), 0)) {
(void)({ const Value t168625 = P15_76344; ({ const Value t168626[] = {({ const Value t168627[] = {({ Value t168628 = e_76354->v; add(t168628, Value((num(f3_76353->v) * 9.0))); }), Value(((x_76355 + 0.6) + (2.0 * num(f12417(7.0, sd_76347, f3_76353, e_76354))))), Value((y_76357 + 0.35)), Value(0.7), Value(0.38), Value(9.0), Value(0.4)}; call(G.blob2_2506, undefined, t168627, uint32_t(7)); }), ({ const Value t168629[] = {listed({Value(104.0), Value(125.0), Value(77.0)})}; call(mat5_76345, undefined, t168629, uint32_t(1)); })}; invoke(t168625, NM(274), SITE(112960), t168626, uint32_t(2)); }); });
}
if (less(f12417(8.0, sd_76347, f3_76353, e_76354), Value(0.4), 0)) {
(void)({ Value t168631 = made(SHAPE(477), {K_76341, P15_76344, mat5_76345, Value(double(i32(num(({ Value t168630 = add(sd_76347, Value((num(e_76354->v) * 5.0))); add(t168630, f3_76353->v); }))) & i32(4095.0)))}); f2819(t168631, (x_76355 + 1.7), (y_76357 + 1.9), 2.4, 4.0, G.CLOTHS_2456, 0.7); });
}
}
} }
} }
{ Box* e_76362 = box(Value(0.0));
for (bool t168632 = false;; t168632 = true) { if (t168632) { e_76362 = box(e_76362->v); (e_76362->v = Value((num(e_76362->v) + 1.0)));
 } if (!less(e_76362->v, Value(11.0), 0)) break;
{
double x_76363 = ((((-W9_76349) / 2.0) + 0.5) + (num(e_76362->v) * 4.12));
if ((std::fabs((std::fabs((x_76363 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t168633 = P15_76344; ({ const Value t168634[] = {Value(x_76363), Value(0.1), Value(3.6), Value(2.5), ({ const Value t168635 = K_76341; ({ const Value t168636[] = {({ const Value t168637 = K_76341; ({ const Value t168638[] = {({ const Value t168639 = L3_76346; ({ const Value t168640[] = {listed({Value(64.0), Value(58.0), Value(52.0)})}; invoke(t168639, NM(296), SITE(112961), t168640, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L3_76346, NM(223), SITE(112962)))))}; invoke(t168637, NM(263), SITE(112963), t168638, uint32_t(3)); }); })}; invoke(t168635, NM(262), SITE(112964), t168636, uint32_t(1)); }); })}; invoke(t168633, NM(112), SITE(112965), t168634, uint32_t(5)); }); });
{ double k_76366 = 0.0;
for (; (k_76366 < 4.0); (k_76366 = (k_76366 + 1.0))) {
(void)({ const Value t168642 = P15_76344; ({ const Value t168643[] = {Value(((x_76363 + 0.2) + (k_76366 * 0.84))), Value(0.1), Value(0.64), Value((0.5 + (1.1 * num(f12419(k_76366, sd_76347, e_76362))))), ({ const Value t168644[] = {({ Value t168646 = G.FRUITS_2671; element(t168646, Jmod(num(({ double t168645 = (k_76366 * 3.0); add(Value(t168645), e_76362->v); })), 7.0)); })}; call(mat5_76345, undefined, t168644, uint32_t(1)); }), Value(false)}; invoke(t168642, NM(112), SITE(112966), t168643, uint32_t(6)); }); });
} }
(void)({ const Value t168647 = P15_76344; ({ const Value t168648[] = {listed({listed({Value((x_76363 - 0.2)), Value(2.9)}), listed({Value((x_76363 - 0.4)), Value(2.3)}), listed({Value((x_76363 + 4.0)), Value(2.3)}), listed({Value((x_76363 + 3.8)), Value(2.9)})}), ({ const Value t168649[] = {({ Value t168650 = G.CLOTHS_2456; element(t168650, double(i32((num(f12419(9.0, sd_76347, e_76362)) * 10.0)) | i32(0.0))); })}; call(mat5_76345, undefined, t168649, uint32_t(1)); })}; invoke(t168647, NM(274), SITE(112967), t168648, uint32_t(2)); }); });
}
} }
{ double e_76367 = 0.0;
for (; (e_76367 < 4.0); (e_76367 = (e_76367 + 1.0))) {
{
double x_76368 = ((-18.0) + (e_76367 * 12.0));
(void)({ const Value t168652 = P15_76344; ({ const Value t168653[] = {Value(x_76368), Value(((F6_76350 * 5.0) + 2.4)), Value(0.75), ({ const Value t168654[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_76345, undefined, t168654, uint32_t(1)); })}; invoke(t168652, NM(261), SITE(112968), t168653, uint32_t(4)); }); });
(void)({ const Value t168655 = P15_76344; ({ const Value t168656[] = {Value((x_76368 - 0.75)), Value(((F6_76350 * 5.0) + 1.3)), Value(1.5), Value(1.1), ({ const Value t168657[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_76345, undefined, t168657, uint32_t(1)); })}; invoke(t168655, NM(112), SITE(112969), t168656, uint32_t(5)); }); });
}
} }
return undefined;
}
// softly 83995
Value w12435(const Call& c) { (void)c;     Value z_76419 = c[0]; Value f3_76420 = c[1]; 
if (less(z_76419, Value(100.0), 0)) {
return ({ const Value t168697[] = {Value(0.0)}; call(f3_76420, undefined, t168697, uint32_t(1)); });
}
double r_76421 = Jmin((num(z_76419) * 0.42), 520.0);
return Value((num(({ Value t168708 = ({ Value t168706 = ({ Value t168704 = ({ Value t168702 = ({ Value t168700 = ({ const Value t168698[] = {Value((-r_76421))}; call(f3_76420, undefined, t168698, uint32_t(1)); }); add(t168700, ({ const Value t168699[] = {Value(((-r_76421) * 0.6))}; call(f3_76420, undefined, t168699, uint32_t(1)); })); }); add(t168702, ({ const Value t168701[] = {Value(((-r_76421) * 0.2))}; call(f3_76420, undefined, t168701, uint32_t(1)); })); }); add(t168704, ({ const Value t168703[] = {Value((r_76421 * 0.2))}; call(f3_76420, undefined, t168703, uint32_t(1)); })); }); add(t168706, ({ const Value t168705[] = {Value((r_76421 * 0.6))}; call(f3_76420, undefined, t168705, uint32_t(1)); })); }); add(t168708, ({ const Value t168707[] = {Value(r_76421)}; call(f3_76420, undefined, t168707, uint32_t(1)); })); })) / 6.0));
}
// function 84001
Value w12437(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_76426 = c.fn->held_()[0]; const Value X_76422 = c.fn->held_()[1];  Value q2_76434 = c[0]; 
return ({ const Value t168719[] = {({ const Value t168720[] = {sd_76426, Value(610.0), Value((num(add(X_76422, q2_76434)) / 1700.0))}; call(G.noise_260, undefined, t168720, uint32_t(3)); }), Value((-0.34)), Value((-0.08))}; call(G.ease_258, undefined, t168719, uint32_t(3)); });
}
// function 85791
Value w12551(const Call& c) { (void)c;     Value x_76979 = c[0]; 
return listed({listed({x_76979, Value(2.3)}), listed({add(x_76979, Value(0.3)), Value(3.4)}), listed({x_76979, Value(4.3)})});
}
// seaplane 85834
Value w12555(const Call& c) { Globals& G = *now_; (void)c;     Value K_77003 = c[0]; Value i_77004 = c[1]; Value T5_77005 = c[2]; 
const Value t170106 = K_77003; needObject(t170106); Value c2_77006 = get(t170106, NM(159), SITE(113771)); Value time_77007 = get(t170106, NM(153), SITE(113772)); double t_77008 = (Jmod(num(add(time_77007, Value(Jmod(num(get(i_77004, NM(136), SITE(113773))), 124.0)))), 124.0) - 34.0); double a2_77009 = ({ double t170111 = ({ double t170109 = (1.0 - num(({ const Value t170107[] = {get(get(K_77003, NM(191), SITE(113774)), NM(223), SITE(113775)), Value(0.3), Value(0.7)}; call(G.ease_258, undefined, t170107, uint32_t(3)); }))); (t170109 * num(({ const Value t170108[] = {Value(t_77008), Value((-34.0)), Value((-30.0))}; call(G.ease_258, undefined, t170108, uint32_t(3)); }))); }); (t170111 * (1.0 - num(({ const Value t170110[] = {Value(t_77008), Value(80.0), Value(84.0)}; call(G.ease_258, undefined, t170110, uint32_t(3)); })))); });
if ((a2_77009 < 0.02)) {
return undefined;
}
double X_77010 = ((t_77008 < 24.0) ? ((-620.0) + (26.0 * t_77008)) : ((4.0 + ((1.0 - std::exp(((-(t_77008 - 24.0)) / 7.0))) * 90.0)) + ((t_77008 > 48.0) ? (Jpow((t_77008 - 48.0), 2.0) * 1.5) : 0.0))); double h4_77011 = ((t_77008 < 20.0) ? (Jpow((20.0 - t_77008), 1.35) * 0.55) : ((t_77008 > 56.0) ? (Jpow((t_77008 - 56.0), 1.6) * 0.9) : 0.0)); Value z_77012 = get(i_77004, NM(138), SITE(113776)); double m3_77013 = ({ Value t170112 = get(K_77003, NM(201), SITE(113777)); (num(t170112) / num(add(z_77012, get(K_77003, NM(313), SITE(113778))))); }); Value P15_77014 = ({ const Value t170113[] = {K_77003, ({ const Value t170114 = K_77003; ({ const Value t170115[] = {add(get(i_77004, NM(78), SITE(113779)), Value(X_77010)), z_77012}; invoke(t170114, NM(322), SITE(113780), t170115, uint32_t(2)); }); }), ({ const Value t170116 = K_77003; ({ const Value t170117[] = {Value(h4_77011), z_77012}; invoke(t170116, NM(323), SITE(113781), t170117, uint32_t(2)); }); }), Value((m3_77013 * 1.3)), get(T5_77005, NM(49), SITE(113782))}; call(G.pen5_2492, undefined, t170113, uint32_t(5)); });
(void)({ const Value t170118 = c2_77006; invoke(t170118, NM(35), SITE(113783), nullptr, uint32_t(0)); });
(void)({ const double t170119 = a2_77009; set(c2_77006, NM(30), Value(t170119), SITE(113784)); t170119; });
(void)({ const double t170120 = 0.9; set(c2_77006, NM(182), Value(t170120), SITE(113785)); t170120; });
if (((h4_77011 < 0.3) && ((t_77008 < 34.0) || (t_77008 > 50.0)))) {
(void)({ const Value t170121 = P15_77014; ({ const Value t170122[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-5.0)), Value(1.6)}), listed({Value((-16.0)), Value(0.3)}), listed({Value((-16.0)), Value((-0.2))})}), ({ const Value t170123 = K_77003; ({ const Value t170124[] = {G.WHITE16_2726, Value(0.6)}; invoke(t170123, NM(262), SITE(113786), t170124, uint32_t(2)); }); }), Value(false)}; invoke(t170121, NM(274), SITE(113787), t170122, uint32_t(3)); }); });
}
(void)({ const Value t170125 = P15_77014; ({ const Value t170126[] = {listed({listed({Value((-4.6)), Value(0.5)}), listed({Value((-4.8)), Value(0.1)}), listed({Value(2.6), Value(0.0)}), listed({Value(3.6), Value(0.8)}), listed({Value(2.6), Value(0.7)})}), ({ const Value t170127 = T5_77005; ({ const Value t170128[] = {listed({Value(228.0), Value(222.0), Value(206.0)})}; invoke(t170127, NM(269), SITE(113788), t170128, uint32_t(1)); }); })}; invoke(t170125, NM(512), SITE(113789), t170126, uint32_t(2)); }); });
(void)({ const Value t170129 = P15_77014; ({ const Value t170130[] = {listed({listed({listed({Value((-2.0)), Value(0.6)}), listed({Value((-1.6)), Value(1.9)})}), listed({listed({Value(1.4), Value(0.7)}), listed({Value(1.0), Value(1.9)})})}), ({ const Value t170131 = K_77003; ({ const Value t170132[] = {get(K_77003, NM(49), SITE(113790)), Value(0.8)}; invoke(t170131, NM(262), SITE(113791), t170132, uint32_t(2)); }); })}; invoke(t170129, NM(275), SITE(113792), t170130, uint32_t(2)); }); });
(void)({ const Value t170133 = P15_77014; ({ const Value t170134[] = {listed({listed({Value((-5.4)), Value(2.5)}), listed({Value((-6.0)), Value(4.2)}), listed({Value((-5.2)), Value(4.2)}), listed({Value((-4.2)), Value(2.9)}), listed({Value((-1.4)), Value(3.3)}), listed({Value(1.6), Value(3.3)}), listed({Value(3.0), Value(2.7), Value(3.6), Value(2.2)}), listed({Value(1.0), Value(1.7), Value((-5.4)), Value(2.5)})}), ({ const Value t170135 = T5_77005; ({ const Value t170136[] = {listed({Value(220.0), Value(176.0), Value(76.0)})}; invoke(t170135, NM(269), SITE(113793), t170136, uint32_t(1)); }); })}; invoke(t170133, NM(512), SITE(113794), t170134, uint32_t(2)); }); });
(void)({ const Value t170137 = P15_77014; ({ const Value t170138[] = {listed({listed({Value((-1.6)), Value(3.3)}), listed({Value(1.8), Value(3.6)}), listed({Value(1.9), Value(3.35)}), listed({Value((-1.6)), Value(3.1)})}), ({ const Value t170139 = T5_77005; ({ const Value t170140[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t170139, NM(269), SITE(113795), t170140, uint32_t(1)); }); })}; invoke(t170137, NM(274), SITE(113796), t170138, uint32_t(2)); }); });
(void)({ const Value t170141 = P15_77014; ({ const Value t170142[] = {listed({listed({Value((-0.4)), Value(2.5)}), listed({Value((-0.3)), Value(3.1)}), listed({Value(1.4), Value(3.1)}), listed({Value(2.0), Value(2.5)})}), ({ const Value t170143 = K_77003; ({ const Value t170144[] = {({ const Value t170145 = K_77003; ({ const Value t170146[] = {({ const Value t170147 = get(K_77003, NM(191), SITE(113797)); ({ const Value t170148[] = {listed({Value(64.0), Value(88.0), Value(98.0)})}; invoke(t170147, NM(296), SITE(113798), t170148, uint32_t(1)); }); }), get(get(K_77003, NM(191), SITE(113799)), NM(79), SITE(113800)), Value(0.2)}; invoke(t170145, NM(263), SITE(113801), t170146, uint32_t(3)); }); })}; invoke(t170143, NM(262), SITE(113802), t170144, uint32_t(1)); }); }), Value(false)}; invoke(t170141, NM(274), SITE(113803), t170142, uint32_t(3)); }); });
(void)({ const Value t170149 = P15_77014; ({ const Value t170150[] = {listed({listed({listed({Value(3.7), Value(1.3)}), listed({Value(3.7), Value(3.3)})})}), ({ const Value t170151 = K_77003; ({ const Value t170152[] = {get(K_77003, NM(49), SITE(113804)), Value(0.5)}; invoke(t170151, NM(262), SITE(113805), t170152, uint32_t(2)); }); }), Value(1.0)}; invoke(t170149, NM(275), SITE(113806), t170150, uint32_t(3)); }); });
(void)({ const Value t170153 = c2_77006; invoke(t170153, NM(40), SITE(113807), nullptr, uint32_t(0)); });
return undefined;
}
// cathedral 88257
Value w12734(const Call& c) { Globals& G = *now_; (void)c;     Value K_78215 = c[0]; Value i_78216 = c[1]; Value T5_78217 = c[2]; 
Value P15_78218 = ({ const Value t173780[] = {K_78215, i_78216, T5_78217}; call(G.PT3_2802, undefined, t173780, uint32_t(3)); }); Value mat5_78219 = ({ const Value t173781[] = {K_78215}; call(G.near6_2489, undefined, t173781, uint32_t(1)); }); Value wall5_78220 = ({ const Value t173782[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(mat5_78219, undefined, t173782, uint32_t(1)); }); Value dk_78221 = ({ const Value t173783[] = {listed({Value(84.0), Value(76.0), Value(68.0)})}; call(mat5_78219, undefined, t173783, uint32_t(1)); }); Value tile_78222 = ({ const Value t173784[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_78219, undefined, t173784, uint32_t(1)); });
(void)({ const Value t173785 = P15_78218; ({ const Value t173786[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(9.6), wall5_78220}; invoke(t173785, NM(112), SITE(116026), t173786, uint32_t(5)); }); });
(void)({ const Value t173787 = P15_78218; ({ const Value t173788[] = {listed({listed({Value((-9.0)), Value(9.6)}), listed({Value((-7.4)), Value(11.0)}), listed({Value((-6.0)), Value(11.0)}), listed({Value((-5.4)), Value(13.6)}), listed({Value((-3.4)), Value(13.8)}), listed({Value((-2.6)), Value(16.2)}), listed({Value(2.6), Value(16.2)}), listed({Value(3.4), Value(13.8)}), listed({Value(5.4), Value(13.6)}), listed({Value(6.0), Value(11.0)}), listed({Value(7.4), Value(11.0)}), listed({Value(9.0), Value(9.6)})}), wall5_78220}; invoke(t173787, NM(274), SITE(116027), t173788, uint32_t(2)); }); });
for (Walk t173789(listed({listed({Value((-3.6)), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(10.6), Value(0.75)}), listed({Value(3.6), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(13.2), Value(0.8)})})); t173789.next();) { const Value t173790 = listOf(t173789.now()); Value x_78223 = element(t173790, 0.0); Value y_78224 = element(t173790, 1.0); Value r_78225 = element(t173790, 2.0);
{
(void)({ const Value t173791 = P15_78218; ({ const Value t173792[] = {listed({listed({Value((num(x_78223) - num(r_78225))), y_78224}), listed({Value((num(x_78223) - num(r_78225))), add(y_78224, Value(1.2))}), listed({x_78223, add(y_78224, Value(2.3)), add(x_78223, r_78225), add(y_78224, Value(1.2))}), listed({add(x_78223, r_78225), y_78224})}), dk_78221}; invoke(t173791, NM(512), SITE(116028), t173792, uint32_t(2)); }); });
(void)({ const Value t173793 = P15_78218; ({ const Value t173794[] = {listed({listed({Value((num(x_78223) - 0.45)), add(y_78224, Value(0.3))}), listed({Value((num(x_78223) - 0.3)), add(y_78224, Value(1.2)), x_78223, add(y_78224, Value(1.3))}), listed({add(x_78223, Value(0.3)), add(y_78224, Value(1.2)), add(x_78223, Value(0.45)), add(y_78224, Value(0.3))})}), ({ const Value t173795[] = {listed({Value(176.0), Value(142.0), Value(84.0)})}; call(mat5_78219, undefined, t173795, uint32_t(1)); })}; invoke(t173793, NM(512), SITE(116029), t173794, uint32_t(2)); }); });
}
}
(void)({ const Value t173796 = P15_78218; ({ const Value t173797[] = {listed({listed({listed({Value(0.0), Value(16.2)}), listed({Value(0.0), Value(18.4)})}), listed({listed({Value((-0.7)), Value(17.6)}), listed({Value(0.7), Value(17.6)})})}), ({ const Value t173798[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(mat5_78219, undefined, t173798, uint32_t(1)); }), Value(1.6)}; invoke(t173796, NM(275), SITE(116030), t173797, uint32_t(3)); }); });
(void)({ const Value t173799 = P15_78218; ({ const Value t173800[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(6.4), ({ const Value t173801[] = {listed({Value(222.0), Value(208.0), Value(180.0)})}; call(mat5_78219, undefined, t173801, uint32_t(1)); })}; invoke(t173799, NM(112), SITE(116031), t173800, uint32_t(5)); }); });
(void)({ const Value t173802 = P15_78218; ({ const Value t173803[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(3.6)}), listed({Value(0.0), Value(5.4), Value(1.5), Value(3.6)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t173804[] = {listed({Value(104.0), Value(66.0), Value(50.0)})}; call(mat5_78219, undefined, t173804, uint32_t(1)); })}; invoke(t173802, NM(512), SITE(116032), t173803, uint32_t(2)); }); });
(void)({ const Value t173805 = P15_78218; ({ const Value t173806[] = {Value(0.0), Value(7.8), Value(0.8), ({ const Value t173807[] = {K_78215, Value(0.4), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane3_2491, undefined, t173807, uint32_t(3)); })}; invoke(t173805, NM(261), SITE(116033), t173806, uint32_t(4)); }); });
(void)({ const Value t173808 = P15_78218; ({ const Value t173809[] = {Value(9.0), Value(0.0), Value(13.0), Value(7.4), wall5_78220}; invoke(t173808, NM(112), SITE(116034), t173809, uint32_t(5)); }); });
(void)({ const Value t173810 = P15_78218; ({ const Value t173811[] = {listed({listed({Value(8.6), Value(7.2)}), listed({Value(10.0), Value(9.6)}), listed({Value(21.0), Value(9.6)}), listed({Value(22.6), Value(7.2)})}), tile_78222}; invoke(t173810, NM(274), SITE(116035), t173811, uint32_t(2)); }); });
for (Walk t173812(listed({Value(11.4), Value(15.0), Value(18.6)})); t173812.next();) { Value x_78226 = t173812.now();
(void)({ const Value t173813 = P15_78218; ({ const Value t173814[] = {listed({listed({Value((num(x_78226) - 0.8)), Value(2.0)}), listed({Value((num(x_78226) - 0.8)), Value(4.6)}), listed({x_78226, Value(6.0), add(x_78226, Value(0.8)), Value(4.6)}), listed({add(x_78226, Value(0.8)), Value(2.0)})}), ({ const Value t173815[] = {K_78215, Value((num(x_78226) * 0.05)), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane3_2491, undefined, t173815, uint32_t(3)); })}; invoke(t173813, NM(512), SITE(116036), t173814, uint32_t(2)); }); });
}
(void)({ const Value t173816[] = {K_78215, P15_78218, listed({listed({Value((-3.8)), Value(4.0)}), listed({Value(3.8), Value(4.0)})}), G.WARM18_2794, Value(1.0), Value(3.0)}; call(G.lampRow_2548, undefined, t173816, uint32_t(6)); });
if (less(get(get(K_78215, NM(191), SITE(116037)), NM(223), SITE(116038)), Value(0.01), 1)) {
(void)({ const Value t173817[] = {K_78215, ({ const Value t173818 = P15_78218; ({ const Value t173819[] = {Value(0.0)}; invoke(t173818, NM(113), SITE(116039), t173819, uint32_t(1)); }); }), ({ const Value t173820 = P15_78218; ({ const Value t173821[] = {Value(8.0)}; invoke(t173820, NM(270), SITE(116040), t173821, uint32_t(1)); }); }), Value((13.0 * num(get(P15_78218, NM(264), SITE(116041))))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.26 * num(get(get(K_78215, NM(191), SITE(116042)), NM(223), SITE(116043)))))}; call(G.glow3_2493, undefined, t173817, uint32_t(6)); });
}
(void)({ Value t173823 = get(i_78216, NM(136), SITE(116044)); f3055(K_78215, P15_78218, Value((-13.0)), Value(9.0), t173823, ({ const Value t173822[] = {G.LEAF2_2797}; call(mat5_78219, undefined, t173822, uint32_t(1)); }), TX(2142)); });
return undefined;
}
// function 88441
Value w12747(const Call& c) { (void)c;   const Value d_78333 = c.fn->held_()[0];  Value __78334 = c[0]; Value e_78335 = c[1]; 
return listed({listed({Value((num(d_78333) * (1.3 + (num(e_78335) * 0.5)))), Value(0.4)}), listed({Value((num(d_78333) * (1.3 + (num(e_78335) * 0.5)))), Value((2.94 - (num(e_78335) * 0.06)))})});
}
// warm11 89746
Value w12890(const Call& c) { Globals& G = *now_; (void)c;     Value e_79168 = c[0]; 
return ({ const Value t176721 = ({ const Value t176720[] = {e_79168}; call(G.fair3_2878, undefined, t176720, uint32_t(1)); }); !truthy(t176721) ? t176721 : Value(less(get(get(e_79168, NM(150), SITE(117626)), NM(134), SITE(117627)), Value(19.0), 1)); });
}
// soundAt 91030
Value w12985(const Call& c) { Globals& G = *now_; (void)c;     Value w_79394 = c[0]; Value s2_79395 = c[1]; 
Value r_79396 = ({ const Value t176994[] = {w_79394, s2_79395}; call(G.roofOver_2926, undefined, t176994, uint32_t(2)); });
return (!truthy(r_79396) ? TX(2) : (truthy(({ const Value t177000[] = {w_79394, s2_79395}; call(G.lockAt_2906, undefined, t177000, uint32_t(2)); })) ? TX(745) : (equal(r_79396, TX(1511)) ? TX(1511) : ({ const Value t176999 = ({ Value t176996; t176996 = ({ const Value t176998 = ({ const Value t176997[] = {w_79394, s2_79395}; call(G.hallAt_2925, undefined, t176997, uint32_t(2)); }); if (t176998.none()) goto L176995; get(t176998, NM(57), SITE(117866)); }); L176995: t176996; }); truthy(t176999) ? t176999 : TX(745); }))));
}
// football 92150
Value w13123(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80102 = c[0]; 
(void)({ const Value t178508 = E2_80102; ({ const Value t178509[] = {TX(8679), Value(9.2), Value(0.0), Value(7.4), Value(2.7)}; invoke(t178508, NM(476), SITE(118615), t178509, uint32_t(5)); }); });
(void)({ Value t178513 = get(get(E2_80102, NM(1029), SITE(118617)), NM(159), SITE(118618)); ({ const Value t178512 = ({ const Value t178510 = E2_80102; ({ const Value t178511[] = {listed({Value(232.0), Value(236.0), Value(224.0)})}; invoke(t178510, NM(193), SITE(118616), t178511, uint32_t(1)); }); }); set(t178513, NM(178), t178512, SITE(118619)); t178512; }); });
if (less(get(E2_80102, NM(963), SITE(118620)), Value(0.25), 0)) {
return undefined;
}
double t_80103 = (num(get(E2_80102, NM(152), SITE(118621))) * 0.5); double bx3_80104 = ((6.0 * std::sin((t_80103 * 0.9))) + (1.5 * std::sin((t_80103 * 2.3)))); Value b_80105 = ({ const Value t178514[] = {get(E2_80102, NM(152), SITE(118622)), Value(1.7)}; call(G.flight2_2983, undefined, t178514, uint32_t(2)); });
{ double k_80106 = 0.0;
for (; (k_80106 < 7.0); (k_80106 = (k_80106 + 1.0))) {
{
double T5_80107 = ((t_80103 - 0.25) - (0.13 * k_80106)); Value x_80108 = ((k_80106 == 6.0) ? Value((8.8 + (0.5 * std::sin(t_80103)))) : ({ const Value t178516[] = {Value(({ double t178517 = (((6.0 * std::sin((T5_80107 * 0.9))) + (1.5 * std::sin((T5_80107 * 2.3)))) * (0.6 + (0.1 * k_80106))); (t178517 + ((k_80106 - 3.0) * 1.7)); })), Value((-12.0)), Value(7.4)}; call(G.clamp4_255, undefined, t178516, uint32_t(3)); })); double v_80109 = ((((6.0 * 0.9) * 0.5) * std::cos((T5_80107 * 0.9))) + (1.7 * std::cos((T5_80107 * 2.3)))); bool go4_80110 = ((std::fabs(v_80109) > 0.5) && (k_80106 < 6.0));
(void)({ const Value t178518 = E2_80102; ({ const Value t178519[] = {Value((1.0 + k_80106)), x_80108, made(SHAPE(1912), {Value(go4_80110), (go4_80110 ? Value(({ double t178520 = (num(get(E2_80102, NM(152), SITE(118623))) * 5.0); (t178520 + k_80106); })) : ({ 0.0; undefined; })), (go4_80110 ? ({ 0.0; undefined; }) : TX(69)), Value(((k_80106 == 6.0) ? (-1.0) : ((v_80109 > 0.0) ? 1.0 : (-1.0)))), ((k_80106 == 6.0) ? TX(8680) : (truthy(double(i32(k_80106) & i32(1.0))) ? TX(6665) : TX(2214))), (truthy(double(i32(k_80106) & i32(1.0))) ? TX(2213) : TX(7991)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.95)}), Value(0.0), Value(((Jmod(k_80106, 3.0) - 1.0) * 1.0))}; invoke(t178518, NM(949), SITE(118624), t178519, uint32_t(5)); }); });
}
} }
(void)({ const Value t178521[] = {E2_80102, Value(bx3_80104), Value((0.12 + (num(get(b_80105, NM(202), SITE(118625))) * 0.5))), G.WHITE18_2961, Value(0.12)}; call(G.ball3_2986, undefined, t178521, uint32_t(5)); });
return undefined;
}
// angler 92227
Value w13130(const Call& c) { (void)c;     Value E2_80143 = c[0]; 
for (Walk t178597(listed({listed({Value(1.0), Value((-1.2))}), listed({Value(2.0), Value(1.6)})})); t178597.next();) { const Value t178598 = listOf(t178597.now()); Value k_80144 = element(t178598, 0.0); Value x_80145 = element(t178598, 1.0);
{
if ((less(({ const Value t178599 = E2_80143; ({ const Value t178600[] = {add(Value(5.0), k_80144)}; invoke(t178599, NM(157), SITE(118686), t178600, uint32_t(1)); }); }), Value(0.8), 1) || less(get(E2_80143, NM(963), SITE(118687)), Value(0.15), 0))) {
continue;
}
(void)({ const Value t178601 = get(E2_80143, NM(677), SITE(118688)); ({ const Value t178602[] = {Value((num(x_80145) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t178603 = E2_80143; ({ const Value t178604[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t178603, NM(193), SITE(118689), t178604, uint32_t(1)); }); }), Value(true)}; invoke(t178601, NM(112), SITE(118690), t178602, uint32_t(6)); }); });
(void)({ const Value t178605 = E2_80143; ({ const Value t178606[] = {k_80144, x_80145, made(SHAPE(1919), {TX(969), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t178605, NM(949), SITE(118691), t178606, uint32_t(3)); }); });
(void)({ const Value t178607 = get(E2_80143, NM(677), SITE(118692)); ({ const Value t178608[] = {listed({listed({listed({add(x_80145, Value(0.35)), Value(1.0)}), listed({add(x_80145, Value(2.4)), Value(2.6)})})}), ({ const Value t178609 = E2_80143; ({ const Value t178610[] = {listed({Value(90.0), Value(70.0), Value(50.0)})}; invoke(t178609, NM(193), SITE(118693), t178610, uint32_t(1)); }); }), Value(1.2)}; invoke(t178607, NM(275), SITE(118694), t178608, uint32_t(3)); }); });
}
}
return undefined;
}
// function 92442
Value w13154(const Call& c) { (void)c;   const double q2_80222 = num(c.fn->held_()[0]); const Value h4_80220 = c.fn->held_()[1];  Value z_80223 = c[0]; 
return (truthy(q2_80222) ? Value(({ double t178744 = (num(get(h4_80220, NM(126), SITE(118783))) - 5.0); (t178744 - (less(z_80223, Value(40.0), 1) ? (num(z_80223) * 0.02) : 0.0)); })) : ({ Value t178745 = add(get(h4_80220, NM(125), SITE(118784)), Value(5.0)); add(t178745, Value((less(z_80223, Value(40.0), 1) ? (num(z_80223) * 0.02) : 0.0))); }));
}
// roof 94070
Value w13207(const Call& c) { (void)c;   const Value h4_80355 = c.fn->held_()[0]; const Value w_80344 = c.fn->held_()[1];  Value X_80357 = c[0]; Value z_80358 = c[1]; 
return Value(f3166(h4_80355, X_80357, z_80358, get(w_80344, NM(136), SITE(118973))));
}
// observatory 96771
Value w13374(const Call& c) { Globals& G = *now_; (void)c;     Value K_81216 = c[0]; Value i_81217 = c[1]; Value T5_81218 = c[2]; 
Value P15_81219 = ({ const Value t181355[] = {K_81216, i_81217, T5_81218}; call(G.begin2_3158, undefined, t181355, uint32_t(3)); }); Value mat5_81220 = ({ const Value t181356[] = {K_81216, T5_81218}; call(G.matOf_3175, undefined, t181356, uint32_t(2)); }); const Value t181357 = K_81216; needObject(t181357); Value L3_81221 = get(t181357, NM(191), SITE(120332)); Value c2_81222 = get(t181357, NM(159), SITE(120333)); double a2_81223 = (0.75 + (0.15 * std::sin(num(({ double t181358 = (num(get(K_81216, NM(153), SITE(120334))) * 0.02); add(Value(t181358), get(i_81217, NM(136), SITE(120335))); })))));
(void)({ const Value t181359 = P15_81219; ({ const Value t181360[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(9.0), ({ const Value t181361[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_81220, undefined, t181361, uint32_t(1)); })}; invoke(t181359, NM(112), SITE(120336), t181360, uint32_t(5)); }); });
(void)({ const Value t181362 = P15_81219; ({ const Value t181363[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(24.0), Value(0.0), Value(24.0)}), listed({Value(12.0), Value(24.0), Value(12.0), Value(13.0)}), listed({Value(12.0), Value(9.0)})}), ({ const Value t181364[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_81220, undefined, t181364, uint32_t(1)); })}; invoke(t181362, NM(512), SITE(120337), t181363, uint32_t(2)); }); });
(void)({ const Value t181365 = P15_81219; ({ const Value t181366[] = {listed({listed({Value(1.5), Value(9.6)}), listed({Value(2.4), Value(23.0)}), listed({Value(7.0), Value(21.4)}), listed({Value(7.4), Value(9.6)})}), ({ const Value t181367[] = {listed({Value(42.0), Value(46.0), Value(54.0)})}; call(mat5_81220, undefined, t181367, uint32_t(1)); })}; invoke(t181365, NM(274), SITE(120338), t181366, uint32_t(2)); }); });
double u_81224 = std::cos(a2_81223); double v_81225 = std::sin(a2_81223);
(void)({ const Value t181368 = P15_81219; ({ const Value t181369[] = {listed({f13375((-2.0), (-1.4), u_81224, v_81225), f13375(13.0, (-1.4), u_81224, v_81225), f13375(13.0, 1.4, u_81224, v_81225), f13375((-2.0), 1.4, u_81224, v_81225)}), ({ const Value t181370[] = {listed({Value(176.0), Value(182.0), Value(190.0)})}; call(mat5_81220, undefined, t181370, uint32_t(1)); })}; invoke(t181368, NM(274), SITE(120339), t181369, uint32_t(2)); }); });
(void)({ const Value t181371 = P15_81219; ({ const Value t181372[] = {Value(16.0), Value(0.0), Value(16.0), Value(5.0), ({ const Value t181373[] = {listed({Value(182.0), Value(182.0), Value(176.0)})}; call(mat5_81220, undefined, t181373, uint32_t(1)); })}; invoke(t181371, NM(112), SITE(120340), t181372, uint32_t(5)); }); });
{ double e_81229 = 0.0;
for (; (e_81229 < 5.0); (e_81229 = (e_81229 + 1.0))) {
{
(void)({ const Value t181377 = ({ const Value t181375[] = {K_81216, ({ const Value t181376[] = {get(i_81217, NM(136), SITE(120341)), Value(e_81229)}; call(G.hash_259, undefined, t181376, uint32_t(2)); }), listed({Value(255.0), Value(120.0), Value(90.0)})}; call(G.pane3_2491, undefined, t181375, uint32_t(3)); }); set(c2_81222, NM(27), t181377, SITE(120342)); t181377; });
(void)({ const Value t181378 = c2_81222; ({ const Value t181379[] = {({ const Value t181380 = P15_81219; ({ const Value t181381[] = {Value(((-13.0) + (e_81229 * 5.4)))}; invoke(t181380, NM(113), SITE(120343), t181381, uint32_t(1)); }); }), ({ const Value t181382 = P15_81219; ({ const Value t181383[] = {Value(6.4)}; invoke(t181382, NM(270), SITE(120344), t181383, uint32_t(1)); }); }), Value((2.0 * num(get(P15_81219, NM(264), SITE(120345))))), Value((2.0 * num(get(P15_81219, NM(264), SITE(120346)))))}; invoke(t181378, NM(46), SITE(120347), t181379, uint32_t(4)); }); });
}
} }
(void)({ const Value t181384 = P15_81219; ({ const Value t181385[] = {listed({listed({listed({Value((-11.6)), Value(14.0)}), listed({Value(11.6), Value(14.0)})}), listed({listed({Value((-9.6)), Value(19.0)}), listed({Value(1.8), Value(19.0)})})}), null, Value(0.7)}; invoke(t181384, NM(275), SITE(120348), t181385, uint32_t(3)); }); });
(void)({ Value t181388 = ({ const Value t181386[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_81220, undefined, t181386, uint32_t(1)); }); f3496(K_81216, P15_81219, 40.0, Value(9.0), Value(5.0), Value(1.1), t181388, ({ const Value t181387[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_81220, undefined, t181387, uint32_t(1)); })); });
(void)({ L3_81221; undefined; });
return undefined;
}
// stroll 96914
Value w13387(const Call& c) { Globals& G = *now_; (void)c;     Value K_81314 = c[0]; Value q2_81315 = c[1]; Value T5_81316 = c[2]; 
const Value t181568 = q2_81315; needObject(t181568); Value r_81317 = get(t181568, NM(157), SITE(120440)); double v_81318 = 0.95; double half5_81319 = (14.0 + (12.0 * num(({ const Value t181569[] = {Value(2.0)}; call(r_81317, undefined, t181569, uint32_t(1)); })))); const Value t181573 = listOf(({ const Value t181570[] = {({ Value t181572 = get(K_81314, NM(153), SITE(120441)); add(t181572, Value((300.0 * num(({ const Value t181571[] = {Value(1.0)}; call(r_81317, undefined, t181571, uint32_t(1)); }))))); }), Value(v_81318), Value(half5_81319)}; call(G.turn2_3161, undefined, t181570, uint32_t(3)); })); Value u_81320 = element(t181573, 0.0); Value dir_81321 = element(t181573, 1.0); double id_81322 = ((num(get(q2_81315, NM(140), SITE(120442))) * 7.0) + 5.0); Value kind3_81323 = ({ Value t181576 = G.STROLL_3166; element(t181576, std::floor(({ Value t181575 = ({ const Value t181574[] = {Value(3.0)}; call(r_81317, undefined, t181574, uint32_t(1)); }); (num(t181575) * num(lengthOf(G.STROLL_3166, SITE(120443)))); }))); }); double k_81324 = (less(({ const Value t181577[] = {Value(4.0)}; call(r_81317, undefined, t181577, uint32_t(1)); }), Value(0.2), 0) ? 0.7 : 0.0); Value X_81325 = add(get(q2_81315, NM(78), SITE(120444)), u_81320); Value D10_81326 = add(X_81325, Value((num(dir_81321) * (1.15 + (0.25 * std::sin(((num(get(K_81314, NM(153), SITE(120445))) * 0.5) + id_81322))))))); double eat_81327 = (num(({ const Value t181578[] = {Value(std::sin(((num(get(K_81314, NM(153), SITE(120446))) * 0.31) + id_81322))), Value(0.55), Value(0.8)}; call(G.ease_258, undefined, t181578, uint32_t(3)); })) * 0.8); Value P15_81328 = ({ const Value t181579 = element(G.PACE_1384, kind3_81323); truthy(t181579) ? t181579 : Value((num(get(element(G.BEASTS_1171, kind3_81323), NM(454), SITE(120447))) * 0.85)); }); double m3_81329 = ({ Value t181581 = get(K_81314, NM(201), SITE(120448)); (num(t181581) / num(({ Value t181580 = get(q2_81315, NM(138), SITE(120449)); add(t181580, get(K_81314, NM(313), SITE(120450))); }))); });
(void)({ const Value t181582[] = {K_81314, X_81325, get(q2_81315, NM(138), SITE(120451)), made(SHAPE(1950), {dir_81321, Value(id_81322), ({ const double t181583 = k_81324; truthy(t181583) ? Value(t181583) : ({ 0.0; undefined; }); }), Value(({ double t181585 = (((num(get(K_81314, NM(153), SITE(120452))) * v_81318) / 0.72) * M_PI); (t181585 / ({ const double t181584 = k_81324; truthy(t181584) ? t181584 : 1.0; })); }))})}; call(G.who_3168, undefined, t181582, uint32_t(4)); });
if (less(({ const Value t181586[] = {Value(5.0)}; call(r_81317, undefined, t181586, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t181587[] = {K_81314, Value((num(X_81325) - (num(dir_81321) * 1.1))), add(get(q2_81315, NM(138), SITE(120453)), Value(0.3)), made(SHAPE(1951), {dir_81321, Value((id_81322 + 1.0)), Value(((((num(get(K_81314, NM(153), SITE(120454))) * v_81318) / 0.72) * M_PI) + 1.0))})}; call(G.who_3168, undefined, t181587, uint32_t(4)); });
}
(void)({ double t181589 = (num(get(q2_81315, NM(138), SITE(120455))) - 0.1); f3468(K_81314, D10_81326, t181589, kind3_81323, id_81322, made(SHAPE(1952), {dir_81321, Value(({ double t181588 = ((num(get(K_81314, NM(153), SITE(120456))) * v_81318) / num(P15_81328)); (t181588 * G.TAU53_3146); })), Value(eat_81327)})); });
const Value t181590 = K_81314; needObject(t181590); Value c2_81331 = get(t181590, NM(159), SITE(120457)); Value a2_81332 = listed({({ Value t181593 = ({ const Value t181591 = K_81314; ({ const Value t181592[] = {X_81325, get(q2_81315, NM(138), SITE(120458))}; invoke(t181591, NM(322), SITE(120459), t181592, uint32_t(2)); }); }); add(t181593, Value(((num(dir_81321) * 0.14) * m3_81329))); }), Value(({ Value t181595 = f13388(X_81325, K_81314, q2_81315); (num(t181595) - ((0.86 * m3_81329) * ({ const double t181594 = k_81324; truthy(t181594) ? t181594 : 1.0; }))); }))}); Value b_81333 = listed({({ Value t181598 = ({ const Value t181596 = K_81314; ({ const Value t181597[] = {D10_81326, get(q2_81315, NM(138), SITE(120460))}; invoke(t181596, NM(322), SITE(120461), t181597, uint32_t(2)); }); }); add(t181598, Value(((num(dir_81321) * 0.12) * m3_81329))); }), Value(({ Value t181599 = f13388(D10_81326, K_81314, q2_81315); (num(t181599) - ((num(get(element(G.BEASTS_1171, kind3_81323), NM(454), SITE(120462))) * 0.8) * m3_81329)); }))});
(void)({ const Value t181600 = c2_81331; invoke(t181600, NM(179), SITE(120463), nullptr, uint32_t(0)); });
(void)({ const Value t181601 = c2_81331; ({ Arr* t181602 = array(1); spread(t181602, a2_81332); const Value t181602r = invoke(t181601, NM(186), SITE(120464), t181602->a, uint32_t(t181602->n)); keep(t181602); t181602r; }); });
(void)({ const Value t181603 = c2_81331; ({ Arr* t181604 = array(3); t181604->push(Value((num(({ Value t181605 = element(a2_81332, 0.0); add(t181605, element(b_81333, 0.0)); })) / 2.0))); t181604->push(Value((({ Value t181606 = element(a2_81332, 1.0); Jmax(num(t181606), num(element(b_81333, 1.0))); }) + (0.08 * m3_81329)))); spread(t181604, b_81333); const Value t181604r = invoke(t181603, NM(242), SITE(120465), t181604->a, uint32_t(t181604->n)); keep(t181604); t181604r; }); });
(void)({ const Value t181613 = ({ const Value t181607 = K_81314; ({ const Value t181608[] = {({ const Value t181609 = K_81314; ({ const Value t181610[] = {({ const Value t181611 = get(K_81314, NM(191), SITE(120466)); ({ const Value t181612[] = {listed({Value(200.0), Value(90.0), Value(66.0)})}; invoke(t181611, NM(296), SITE(120467), t181612, uint32_t(1)); }); }), get(get(K_81314, NM(191), SITE(120468)), NM(79), SITE(120469)), Value(0.2)}; invoke(t181609, NM(263), SITE(120470), t181610, uint32_t(3)); }); })}; invoke(t181607, NM(262), SITE(120471), t181608, uint32_t(1)); }); }); set(c2_81331, NM(178), t181613, SITE(120472)); t181613; });
(void)({ const double t181614 = Jmax(0.9, (0.02 * m3_81329)); set(c2_81331, NM(182), Value(t181614), SITE(120473)); t181614; });
(void)({ const Value t181615 = c2_81331; invoke(t181615, NM(183), SITE(120474), nullptr, uint32_t(0)); });
(void)({ T5_81316; undefined; });
return undefined;
}
// function 97157
Value w13408(const Call& c) { (void)c;     Value s2_81450 = c[0]; 
return f3519(add(s2_81450, Value(60.0)), 1.05);
}
// span4 97487
Value w13431(const Call& c) { Globals& G = *now_; (void)c;     Value d_81539 = c[0]; Value a2_81540 = c[1]; Value b_81541 = c[2]; Value c2_81542 = c[3]; Value e_81543 = c[4]; 
return Value(({ Value t182064 = ({ const Value t182062[] = {d_81539, a2_81540, b_81541}; call(G.ease_258, undefined, t182062, uint32_t(3)); }); (num(t182064) * (1.0 - num(({ const Value t182063[] = {d_81539, c2_81542, e_81543}; call(G.ease_258, undefined, t182063, uint32_t(3)); })))); }));
}
// function 97595
Value w13463(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_81622 = c.fn->held_()[0]; const Value a2_81623 = c.fn->held_()[1]; const Value b_81624 = c.fn->held_()[2]; const Value w_81625 = c.fn->held_()[3]; const Value h4_81626 = c.fn->held_()[4]; const Value K_81621 = c.fn->held_()[5]; const Value q2_81628 = c.fn->held_()[6]; const Value on13_81631 = c.fn->held_()[7]; const Value o_81629 = c.fn->held_()[8];   
return ({ const Value t182229 = P15_81622; ({ const Value t182230[] = {a2_81623, b_81624, w_81625, h4_81626, ({ const Value t182231[] = {K_81621, q2_81628, on13_81631}; call(G.lit6_3226, undefined, t182231, uint32_t(3)); }), ({ const Value t182232 = get(o_81629, NM(49), SITE(120845)); !t182232.none() ? t182232 : Value(less(get(P15_81622, NM(264), SITE(120846)), Value(6.0), 1)); })}; invoke(t182229, NM(112), SITE(120847), t182230, uint32_t(6)); }); });
}
// go4 97771
Value f13488(double x_81827, double y_81828, double a2_81829, Value len2_81830, double w_81831, double n3_81832, Value m3_81824, Value rise_81822, Value wide4_81820, Value s2_81823) { Globals& G = *now_; 
double x12_81833 = (x_81827 + (std::sin(a2_81829) * num(len2_81830))); double y12_81834 = Jmin(1.0, (y_81828 + (std::cos(a2_81829) * num(len2_81830))));
(void)({ const Value t182558 = m3_81824; ({ const Value t182559[] = {({ const Value t182560[] = {Value(x_81827), Value(y_81828), Value(x12_81833), Value(y12_81834), Value(w_81831), Value((w_81831 * 0.6))}; call(G.stick3_2503, undefined, t182560, uint32_t(6)); })}; invoke(t182558, NM(2), SITE(120989), t182559, uint32_t(1)); }); });
if (truthy(n3_81832)) {
{ double i_81835 = 0.0;
for (; (i_81835 < ((n3_81832 > 2.0) ? 3.0 : 2.0)); (i_81835 = (i_81835 + 1.0))) {
(void)({ double t182566 = ({ double t182564 = (a2_81829 * num(rise_81822)); (t182564 + ({ double t182563 = ((i_81835 - ((n3_81832 > 2.0) ? 1.0 : 0.5)) * num(wide4_81820)); (t182563 * (0.8 + (0.5 * num(({ const Value t182562[] = {s2_81823, Value(((n3_81832 * 7.0) + i_81835)), lengthOf(m3_81824, SITE(120990))}; call(G.hash_259, undefined, t182562, uint32_t(3)); }))))); })); }); f13488(x12_81833, y12_81834, t182566, Value((num(len2_81830) * (0.64 + (0.14 * num(({ const Value t182565[] = {s2_81823, Value(i_81835), lengthOf(m3_81824, SITE(120991))}; call(G.hash_259, undefined, t182565, uint32_t(3)); })))))), (w_81831 * 0.56), (n3_81832 - 1.0), m3_81824, rise_81822, wide4_81820, s2_81823); });
} }
}
return undefined;
}
// nightly 98482
Value w13537(const Call& c) { Globals& G = *now_; (void)c;     Value K_82110 = c[0]; Value x_82111 = c[1]; Value y_82112 = c[2]; Value w_82113 = c[3]; Value h4_82114 = c[4]; Value cw_82115 = c[5]; Value ch2_82116 = c[6]; Value seed2_82117 = c[7]; Value t183044 = c[8]; if (t183044.undef()) t183044 = Value(1.0); Value al_82118 = t183044; 
double n3_82119 = (num(({ const Value t183045[] = {K_82110}; call(G.eve3_3224, undefined, t183045, uint32_t(1)); })) * num(al_82118));
if ((((n3_82119 < 0.03) || less(w_82113, Value(1.0), 0)) || less(h4_82114, Value(1.0), 0))) {
return undefined;
}
double u_82120 = ((double(i32((num(({ const Value t183046[] = {seed2_82117, Value(71.0)}; call(G.hash_259, undefined, t183046, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double v_82121 = ((double(i32((num(({ const Value t183047[] = {seed2_82117, Value(72.0)}; call(G.hash_259, undefined, t183047, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double want_82124 = (num(cw_82115) * 2.2); double px3_82125 = ((want_82124 > 10.0) ? 14.0 : ((want_82124 > 5.0) ? 7.0 : 4.0)); Value t_82126 = ({ const Value t183048[] = {K_82110, Value(px3_82125), Value(f13539(({ double t183050 = (0.45 * num(({ const Value t183049[] = {K_82110}; call(G.eve3_3224, undefined, t183049, uint32_t(1)); }))); Jmax(t183050, num(f13538(u_82120, 0.75, K_82110))); }))), Value(f13539((num(f13538(v_82121, 0.35, K_82110)) * 0.95))), Value(((u_82120 < 0.5) ? f13539((num(f13538(v_82121, 0.55, K_82110)) * 0.8)) : 0.0))}; call(G.nightTex_3292, undefined, t183048, uint32_t(5)); });
if (!truthy(t_82126)) {
return undefined;
}
const Value t183051 = K_82110; needObject(t183051); Value c2_82127 = get(t183051, NM(159), SITE(121212)); double sx_82128 = (num(cw_82115) / px3_82125); double sy_82129 = (num(ch2_82116) / px3_82125); double ox_82130 = (num(({ const Value t183052[] = {Value((num(seed2_82117) * 5.0)), Value(16.0)}; call(G.mod2_3278, undefined, t183052, uint32_t(2)); })) * px3_82125); double oy_82131 = (num(({ const Value t183053[] = {Value((num(seed2_82117) * 11.0)), Value(32.0)}; call(G.mod2_3278, undefined, t183053, uint32_t(2)); })) * px3_82125);
(void)({ const Value t183054 = c2_82127; invoke(t183054, NM(35), SITE(121213), nullptr, uint32_t(0)); });
(void)({ const Value t183055 = c2_82127; const Value t183057 = get(t183055, NM(30), SITE(121214)); const double t183058 = (num(t183057) * n3_82119); set(t183055, NM(30), Value(t183058), SITE(121215)); t183058; });
(void)({ const Value t183059 = c2_82127; ({ const Value t183060[] = {x_82111, y_82112}; invoke(t183059, NM(200), SITE(121216), t183060, uint32_t(2)); }); });
(void)({ const Value t183061 = c2_82127; ({ const Value t183062[] = {Value(sx_82128), Value(sy_82129)}; invoke(t183061, NM(175), SITE(121217), t183062, uint32_t(2)); }); });
(void)({ const Value t183063 = c2_82127; ({ const Value t183064[] = {Value((-ox_82130)), Value((-oy_82131))}; invoke(t183063, NM(200), SITE(121218), t183064, uint32_t(2)); }); });
(void)({ const Value t183065 = t_82126; set(c2_82127, NM(27), t183065, SITE(121219)); t183065; });
(void)({ const Value t183066 = c2_82127; ({ const Value t183067[] = {Value(ox_82130), Value(oy_82131), Value((num(w_82113) / sx_82128)), Value((num(h4_82114) / sy_82129))}; invoke(t183066, NM(46), SITE(121220), t183067, uint32_t(4)); }); });
(void)({ const Value t183068 = c2_82127; invoke(t183068, NM(40), SITE(121221), nullptr, uint32_t(0)); });
return undefined;
}
// brackets 99619
Value w13578(const Call& c) { Globals& G = *now_; (void)c;     Value K_82278 = c[0]; Value P15_82279 = c[1]; Value x_82280 = c[2]; Value w_82281 = c[3]; Value y_82282 = c[4]; Value h4_82283 = c[5]; Value red_82284 = c[6]; 
Value f3_82285 = ({ const Value t183252[] = {K_82278}; call(G.near6_2489, undefined, t183252, uint32_t(1)); });
(void)({ const Value t183253 = P15_82279; ({ const Value t183254[] = {Value(((num(x_82280) - (num(w_82281) / 2.0)) - 0.5)), y_82282, add(w_82281, Value(1.0)), h4_82283, ({ const Value t183255[] = {(truthy(red_82284) ? listed({Value(150.0), Value(56.0), Value(40.0)}) : listed({Value(80.0), Value(66.0), Value(56.0)}))}; call(f3_82285, undefined, t183255, uint32_t(1)); })}; invoke(t183253, NM(112), SITE(121294), t183254, uint32_t(5)); }); });
if (less(get(P15_82279, NM(264), SITE(121295)), Value(3.0), 0)) {
return undefined;
}
Value l_82286 = Value(array()); double n3_82287 = Jmax(4.0, Jround((num(w_82281) / 1.6)));
{ double e_82288 = 0.0;
for (; (e_82288 <= n3_82287); (e_82288 = (e_82288 + 1.0))) {
{
double a2_82289 = ({ double t183258 = ((num(x_82280) - (num(w_82281) / 2.0)) - 0.3); (t183258 + (({ double t183257 = e_82288; (t183257 * num(add(w_82281, Value(0.6)))); }) / n3_82287)); });
(void)({ const Value t183259 = l_82286; ({ const Value t183260[] = {listed({listed({Value((a2_82289 - 0.34)), add(y_82282, h4_82283)}), listed({Value((a2_82289 - 0.34)), add(y_82282, Value((num(h4_82283) * 0.5)))}), listed({Value(a2_82289), add(y_82282, Value((num(h4_82283) * 0.1)))}), listed({Value((a2_82289 + 0.34)), add(y_82282, Value((num(h4_82283) * 0.5)))}), listed({Value((a2_82289 + 0.34)), add(y_82282, h4_82283)})})}; invoke(t183259, NM(2), SITE(121296), t183260, uint32_t(1)); }); });
}
} }
(void)({ const Value t183261 = P15_82279; ({ const Value t183262[] = {l_82286, ({ const Value t183263[] = {(truthy(red_82284) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(190.0), Value(176.0), Value(150.0)}))}; call(f3_82285, undefined, t183263, uint32_t(1)); }), Value(Jmax(0.8, (0.1 * num(get(P15_82279, NM(264), SITE(121297))))))}; invoke(t183261, NM(275), SITE(121298), t183262, uint32_t(3)); }); });
return undefined;
}
// function 101900
Value w13724(const Call& c) { Globals& G = *now_; (void)c;   const Value K_83298 = c.fn->held_()[0]; const Value q2_83299 = c.fn->held_()[1]; const Value T5_83300 = c.fn->held_()[2];  Value X_83301 = c[0]; Value d_83302 = c[1]; Value u_83303 = c[2]; 
(void)({ const Value t186064 = K_83298; ({ const Value t186065[] = {X_83301, get(q2_83299, NM(138), SITE(122753)), ({ Obj* t186066 = object(3); copyInto(t186066, ({ const Value t186067 = K_83298; ({ const Value t186068[] = {get(q2_83299, NM(140), SITE(122754))}; invoke(t186067, NM(378), SITE(122755), t186068, uint32_t(1)); }); })); t186066->put(NM(144), d_83302); t186066->put(NM(141), ({ const Value t186069[] = {u_83303}; call(G.step3_3375, undefined, t186069, uint32_t(1)); })); Value{t186066}; })}; invoke(t186064, NM(156), SITE(122756), t186065, uint32_t(3)); }); });
(void)({ const Value t186070 = K_83298; ({ const Value t186071[] = {TX(8810), add(X_83301, Value((num(d_83302) * 1.3))), get(q2_83299, NM(138), SITE(122757)), made(SHAPE(1666), {d_83302, Value((num(u_83303) * 7.0)), (less(({ const Value t186072 = T5_83300; ({ const Value t186073[] = {Value(4.0)}; invoke(t186072, NM(157), SITE(122758), t186073, uint32_t(1)); }); }), Value(0.75), 0) ? TX(8811) : TX(1909))})}; invoke(t186070, NM(986), SITE(122759), t186071, uint32_t(4)); }); });
const Value t186080 = listOf(listed({({ const Value t186074 = K_83298; ({ const Value t186075[] = {X_83301, get(q2_83299, NM(138), SITE(122760))}; invoke(t186074, NM(322), SITE(122761), t186075, uint32_t(2)); }); }), ({ const Value t186076 = K_83298; ({ const Value t186077[] = {({ const Value t186078 = get(K_83298, NM(149), SITE(122762)); ({ const Value t186079[] = {X_83301}; invoke(t186078, NM(42), SITE(122763), t186079, uint32_t(1)); }); }), get(q2_83299, NM(138), SITE(122764))}; invoke(t186076, NM(323), SITE(122765), t186077, uint32_t(2)); }); }), get(T5_83300, NM(264), SITE(122766))})); Value x_83304 = element(t186080, 0.0); Value y_83305 = element(t186080, 1.0); Value m3_83306 = element(t186080, 2.0);
(void)({ const Value t186081 = get(K_83298, NM(159), SITE(122767)); invoke(t186081, NM(179), SITE(122768), nullptr, uint32_t(0)); });
(void)({ const Value t186082 = get(K_83298, NM(159), SITE(122769)); ({ const Value t186083[] = {add(x_83304, Value(((num(d_83302) * 0.3) * num(m3_83306)))), Value((num(y_83305) - (0.85 * num(m3_83306))))}; invoke(t186082, NM(186), SITE(122770), t186083, uint32_t(2)); }); });
(void)({ const Value t186084 = get(K_83298, NM(159), SITE(122771)); ({ const Value t186085[] = {add(x_83304, Value(((num(d_83302) * 0.8) * num(m3_83306)))), Value((num(y_83305) - (0.4 * num(m3_83306)))), add(x_83304, Value(((num(d_83302) * 1.5) * num(m3_83306)))), Value((num(y_83305) - (0.5 * num(m3_83306))))}; invoke(t186084, NM(242), SITE(122772), t186085, uint32_t(4)); }); });
(void)({ Value t186090 = get(K_83298, NM(159), SITE(122773)); ({ const Value t186089 = ({ const Value t186087 = ({ const Value t186086[] = {K_83298}; call(G.near6_2489, undefined, t186086, uint32_t(1)); }); ({ const Value t186088[] = {listed({Value(190.0), Value(60.0), Value(60.0)})}; call(t186087, undefined, t186088, uint32_t(1)); }); }); set(t186090, NM(178), t186089, SITE(122774)); t186089; }); });
(void)({ const double t186091 = 0.9; set(get(K_83298, NM(159), SITE(122775)), NM(182), Value(t186091), SITE(122776)); t186091; });
(void)({ const Value t186092 = get(K_83298, NM(159), SITE(122777)); invoke(t186092, NM(183), SITE(122778), nullptr, uint32_t(0)); });
return undefined;
}
// r 102442
Value f13782(double n4_83716, Value q2_83696, Box* j_83701, double k_83703) { Globals& G = *now_; 
return ({ const Value t187381[] = {({ double t187382 = (num(get(q2_83696, NM(140), SITE(123560))) * 13.0); add(Value(t187382), j_83701->v); }), Value(k_83703), Value(n4_83716)}; call(G.hash_259, undefined, t187381, uint32_t(3)); });
}
// lanternrow 102668
Value w13809(const Call& c) { Globals& G = *now_; (void)c;     Value K_83882 = c[0]; Value q2_83883 = c[1]; Value T5_83884 = c[2]; 
Value P15_83885 = ({ const Value t187799[] = {K_83882, T5_83884}; call(G.at8_3370, undefined, t187799, uint32_t(2)); }); double n3_83886 = 7.0; Value w_83887 = ({ const Value t187800[] = {listed({TX(2366), TX(2331), TX(2358), TX(2)}), ({ const Value t187801 = T5_83884; ({ const Value t187802[] = {Value(1.0)}; invoke(t187801, NM(157), SITE(123757), t187802, uint32_t(1)); }); })}; call(G.pickOf3_3279, undefined, t187800, uint32_t(2)); });
(void)({ const Value t187803 = P15_83885; ({ const Value t187804[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(3.4)})}), ({ const Value t187805 = global(NM(174), SITE(123758)); ({ const Value t187806[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w13810, "", 2, {}, 2))}; invoke(t187805, NM(130), SITE(123759), t187806, uint32_t(2)); }); })}), ({ const Value t187808 = ({ const Value t187807[] = {K_83882}; call(G.near6_2489, undefined, t187807, uint32_t(1)); }); ({ const Value t187809[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(t187808, undefined, t187809, uint32_t(1)); }); }), Value(1.1)}; invoke(t187803, NM(275), SITE(123760), t187804, uint32_t(3)); }); });
{ double e_83890 = 0.0;
for (; (e_83890 < n3_83886); (e_83890 = (e_83890 + 1.0))) {
{
double a2_83891 = ((-5.2) + ((e_83890 * 10.4) / (n3_83886 - 1.0))); double y_83892 = (3.3 - (0.5 * std::sin((((a2_83891 + 6.0) / 12.0) * M_PI))));
(void)({ const Value t187811[] = {K_83882, P15_83885, Value(a2_83891), Value((y_83892 - 0.5)), Value(0.55), Value(0.8), w_83887, (less(({ const Value t187812 = T5_83884; ({ const Value t187813[] = {Value(2.0)}; invoke(t187812, NM(157), SITE(123761), t187813, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(210.0)})), (less(({ const Value t187814 = T5_83884; ({ const Value t187815[] = {Value(2.0)}; invoke(t187814, NM(157), SITE(123762), t187815, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(60.0), Value(36.0), Value(30.0)}))}; call(G.chochin_3237, undefined, t187811, uint32_t(9)); });
}
} }
return undefined;
}
// trafficlight 102738
Value w13817(const Call& c) { Globals& G = *now_; (void)c;     Value K_83934 = c[0]; Value q2_83935 = c[1]; Value T5_83936 = c[2]; 
(void)({ Value t187960 = ({ const Value t187959[] = {K_83934, T5_83936}; call(G.at8_3370, undefined, t187959, uint32_t(2)); }); f3716(K_83934, t187960, 0.0, 0.0, get(q2_83935, NM(140), SITE(123853))); });
return undefined;
}
// function 104419
Value w13961(const Call& c) { (void)c;   const Value faces3_84510 = c.fn->held_()[0];  Value g_84519 = c[0]; Value i_84520 = c[1]; 
if (truthy(get(g_84519, NM(1867), SITE(124568)))) {
(void)({ const Value t189022 = get(g_84519, NM(1867), SITE(124569)); put(faces3_84510, i_84520, t189022); t189022; });
}
return undefined;
}
// lerp32 105625
Value w14011(const Call& c) { (void)c;     Value a2_84672 = c[0]; Value b_84673 = c[1]; Value t_84674 = c[2]; 
return listed({({ Value t189219 = element(a2_84672, 0.0); add(t189219, Value((({ Value t189218 = element(b_84673, 0.0); (num(t189218) - num(element(a2_84672, 0.0))); }) * num(t_84674)))); }), ({ Value t189221 = element(a2_84672, 1.0); add(t189221, Value((({ Value t189220 = element(b_84673, 1.0); (num(t189220) - num(element(a2_84672, 1.0))); }) * num(t_84674)))); }), ({ Value t189223 = element(a2_84672, 2.0); add(t189223, Value((({ Value t189222 = element(b_84673, 2.0); (num(t189222) - num(element(a2_84672, 2.0))); }) * num(t_84674)))); })});
}
// paint 105769
Value w14020(const Call& c) { Globals& G = *now_; (void)c;     Value T5_84762 = c[0]; Value sc_84763 = c[1]; Value L3_84764 = c[2]; Value i_84765 = c[3]; 
const Value t189334 = T5_84762; needObject(t189334); Value box10_84766 = get(t189334, NM(112), SITE(124748)); Value flat11_84767 = get(t189334, NM(681), SITE(124749)); Value m3_84768 = get(i_84765, NM(78), SITE(124750)); double x_84769 = 14.6; double o0_84770 = 7.2; double o1_84771 = 18.2; double y_84772 = 4.45; double t_84773 = 5.8; Value w_84774 = listed({Value(232.0), Value(224.0), Value(202.0)}); const Value t189336 = listOf(({ const Value t189335[] = {get(sc_84763, NM(4), SITE(124751)), m3_84768}; call(G.bandsOf_647, undefined, t189335, uint32_t(2)); })); Value c0_84775 = element(t189336, 0.0); Value c1_84776 = element(t189336, 1.0);
(void)({ const Value t189337[] = {Value((num(m3_84768) - x_84769)), add(m3_84768, Value(x_84769)), Value(o0_84770), Value(o1_84771), Value(y_84772), Value(t_84773), w_84774}; call(box10_84766, undefined, t189337, uint32_t(7)); });
if (less(get(sc_84763, NM(357), SITE(124752)), Value(0.2), 1)) {
(void)({ const Value t189338[] = {Value((num(m3_84768) - x_84769)), add(m3_84768, Value(x_84769)), Value(o0_84770), Value(o1_84771), ({ const Value t189339 = sc_84763; ({ const Value t189340[] = {w_84774}; invoke(t189339, NM(309), SITE(124753), t189340, uint32_t(1)); }); }), Value((t_84773 + 0.01))}; call(flat11_84767, undefined, t189338, uint32_t(6)); });
}
(void)({ const Value t189341[] = {T5_84762, L3_84764, Value(((num(m3_84768) - x_84769) - 0.03)), add(add(m3_84768, Value(x_84769)), Value(0.03)), Value((o0_84770 - 0.03)), Value((o1_84771 + 0.03)), Value(y_84772), Value((y_84772 + 0.24)), c0_84775}; call(G.ring3_3554, undefined, t189341, uint32_t(9)); });
(void)({ const Value t189342[] = {T5_84762, L3_84764, Value(((num(m3_84768) - x_84769) - 0.03)), add(add(m3_84768, Value(x_84769)), Value(0.03)), Value((o0_84770 - 0.03)), Value((o1_84771 + 0.03)), Value((t_84773 - 0.16)), Value((t_84773 + 0.02)), c1_84776}; call(G.ring3_3554, undefined, t189342, uint32_t(9)); });
for (Walk t189343(listed({Value((-9.9)), Value(9.9)})); t189343.next();) { Value s2_84782 = t189343.now();
{
(void)({ const Value t189344[] = {Value((num(add(m3_84768, s2_84782)) - 0.3)), add(add(m3_84768, s2_84782), Value(0.3)), Value((G.P13_3549 - 0.3)), Value((G.P13_3549 + 0.3)), Value(0.15), Value(y_84772), w_84774}; call(box10_84766, undefined, t189344, uint32_t(7)); });
(void)({ const Value t189345[] = {Value((num(add(m3_84768, s2_84782)) - 0.32)), add(add(m3_84768, s2_84782), Value(0.32)), Value((G.P13_3549 - 0.32)), Value((G.P13_3549 + 0.32)), Value(0.15), Value(1.3), c0_84775}; call(box10_84766, undefined, t189345, uint32_t(7)); });
}
}
Value hue3_84778 = listed({c1_84776, listed({Value(220.0), Value(158.0), Value(56.0)}), c0_84775}); double b_84779 = (y_84772 + 0.3); double h4_84780 = (y_84772 + 1.02); double d_84781 = 0.04;
{ double e_84787 = 0.0;
for (; (e_84787 < 18.0); (e_84787 = (e_84787 + 1.0))) {
{
double s2_84788 = ({ double t189347 = (num(m3_84768) - 13.5); (t189347 + (1.5 * e_84787)); });
if ((std::fabs(((s2_84788 + 0.75) - num(m3_84768))) > 3.4)) {
(void)({ Value t189354 = ({ const Value t189348 = T5_84762; ({ const Value t189349[] = {Value((s2_84788 + 1.5)), Value((o0_84770 - d_84781)), Value(b_84779)}; invoke(t189348, NM(125), SITE(124754), t189349, uint32_t(3)); }); }); Value t189355 = ({ const Value t189350 = T5_84762; ({ const Value t189351[] = {Value(s2_84788), Value((o0_84770 - d_84781)), Value(b_84779)}; invoke(t189350, NM(125), SITE(124755), t189351, uint32_t(3)); }); }); Value t189356 = ({ const Value t189352 = T5_84762; ({ const Value t189353[] = {Value((s2_84788 + 0.75)), Value((o0_84770 - d_84781)), Value(h4_84780)}; invoke(t189352, NM(125), SITE(124756), t189353, uint32_t(3)); }); }); f14021(t189354, t189355, t189356, element(hue3_84778, Jmod(e_84787, 3.0)), L3_84764); });
}
}
} }
for (Walk t189357(listed({listed({Value(7.4), Value(0.0)}), listed({Value(8.6), Value(1.0)}), listed({Value(15.6), Value(1.0)}), listed({Value(16.8), Value(2.0)})})); t189357.next();) { const Value t189358 = listOf(t189357.now()); Value o_84789 = element(t189358, 0.0); Value e_84790 = element(t189358, 1.0);
(void)({ Value t189365 = ({ const Value t189359 = T5_84762; ({ const Value t189360[] = {Value(((num(m3_84768) - x_84769) - d_84781)), o_84789, Value(b_84779)}; invoke(t189359, NM(125), SITE(124757), t189360, uint32_t(3)); }); }); Value t189366 = ({ const Value t189361 = T5_84762; ({ const Value t189362[] = {Value(((num(m3_84768) - x_84769) - d_84781)), add(o_84789, Value(1.2)), Value(b_84779)}; invoke(t189361, NM(125), SITE(124758), t189362, uint32_t(3)); }); }); Value t189367 = ({ const Value t189363 = T5_84762; ({ const Value t189364[] = {Value(((num(m3_84768) - x_84769) - d_84781)), add(o_84789, Value(0.6)), Value(h4_84780)}; invoke(t189363, NM(125), SITE(124759), t189364, uint32_t(3)); }); }); f14021(t189365, t189366, t189367, element(hue3_84778, e_84790), L3_84764); });
}
return Value(y_84772);
}
// flanks2 106075
Value w14060(const Call& c) { Globals& G = *now_; (void)c;     Value land2_85068 = c[0]; Value i_85069 = c[1]; Value mid5_85070 = c[2]; Value front6_85071 = c[3]; 
Value l_85072 = Value(array());
(void)({ Value t189839; t189839 = ({ const Value t189840 = G.ENDS_3559; const Value t189841 = element(t189840, ({ const Value t189842[] = {land2_85068, i_85069}; call(G.kindOf_640, undefined, t189842, uint32_t(2)); })); if (t189841.none()) goto L189838; ({ const Value t189843[] = {l_85072, i_85069}; call(t189841, t189840, t189843, uint32_t(2)); }); }); L189838: t189839; });
return (truthy(lengthOf(l_85072, SITE(124992))) ? ({ const Value t189844 = l_85072; ({ const Value t189845[] = {Value(function(w14061, "", 1, {mid5_85070, i_85069, front6_85071}, 2))}; invoke(t189844, NM(16), SITE(124991), t189845, uint32_t(1)); }); }) : null);
}
// h4 107333
Value f14133(Value v_85489) { Globals& G = *now_; 
return ({ const Value t190383 = element(G.HUE3_3638, v_85489); truthy(t190383) ? t190383 : get(G.HUE3_3638, NM(1745), SITE(125367)); });
}
// mobile 107881
Value w14173(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85719 = c[0]; Value d_85720 = c[1]; 
(void)({ const Value t190812 = self; ({ const Value t190813[] = {X_85719, d_85720}; invoke(t190812, NM(54), SITE(125601), t190813, uint32_t(2)); }); });
(void)({ const Value t190814 = self; ({ const Value t190815[] = {Value((num(X_85719) - 1.0)), add(X_85719, Value(1.0)), Value((num(d_85720) - 0.5)), add(d_85720, Value(0.6)), Value(0.4), Value(1.5), get(G.C2_3649, NM(1751), SITE(125602))}; invoke(t190814, NM(112), SITE(125603), t190815, uint32_t(7)); }); });
(void)({ const Value t190816 = self; ({ const Value t190817[] = {listed({X_85719}), Value((num(d_85720) - 0.53)), Value(0.32)}; invoke(t190816, NM(1467), SITE(125604), t190817, uint32_t(3)); }); });
(void)({ const Value t190818 = self; ({ const Value t190819[] = {Value((num(X_85719) - 0.06)), add(X_85719, Value(0.06)), Value((num(d_85720) - 0.06)), add(d_85720, Value(0.06)), Value(1.5), Value(7.6), get(G.C2_3649, NM(1758), SITE(125605))}; invoke(t190818, NM(112), SITE(125606), t190819, uint32_t(7)); }); });
for (Walk t190820(listed({Value(7.1), Value(7.7)})); t190820.next();) { Value y_85721 = t190820.now();
(void)({ const Value t190821 = self; ({ const Value t190822[] = {Value((num(X_85719) - 0.75)), add(X_85719, Value(0.75)), Value((num(d_85720) - 0.3)), Value((num(d_85720) - 0.08)), y_85721, add(y_85721, Value(0.45)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t190821, NM(112), SITE(125607), t190822, uint32_t(7)); }); });
}
(void)({ const Value t190823 = self; ({ const Value t190824[] = {X_85719, Value((num(d_85720) - 0.4)), Value(7.7), made(SHAPE(2004), {Value(4.0), ({ const Value t190825 = get(get(self, NM(1810), SITE(125608)), NM(1364), SITE(125609)); truthy(t190825) ? t190825 : Value(0.8); }), Value(3.4)})}; invoke(t190823, NM(286), SITE(125610), t190824, uint32_t(4)); }); });
return undefined;
}
// function 108419
Value w14226(const Call& c) { Globals& G = *now_; (void)c;   const Value X_86146 = c.fn->held_()[0]; const Value S37_86135 = c.fn->held_()[1];  Value e_86147 = restArgs(c, 0); 
return ({ Arr* t191662 = array(4); t191662->push(Value(85.0)); t191662->push(Value(Jround((num(X_86146) * 10.0)))); t191662->push(S37_86135); spread(t191662, e_86147); const Value t191662r = call(G.hash_259, undefined, t191662->a, uint32_t(t191662->n)); keep(t191662); t191662r; });
}
// up 109343
Value w14296(const Call& c) { (void)c;     Value X_86546 = c[0]; 
return (less(X_86546, Value(200.0), 0) ? TX(8932) : TX(2490));
}
// plant 110626
Value w14356(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_86755 = c[0]; Value name_86756 = c[1]; Value pick7_86757 = c[2]; 
Value G17_86758 = element(get(K_86755, NM(303), SITE(126942)), name_86756);
if (!truthy(G17_86758)) {
return null;
}
return ({ const Value t193457 = ({ const Value t193453 = self; ({ const Value t193454[] = {add(TX(2481), name_86756), pick7_86757, Value(function(w14357, "", 1, {G17_86758, pick7_86757, K_86755, name_86756, self}, 2))}; invoke(t193453, NM(1636), SITE(126943), t193454, uint32_t(3)); }); }); !truthy(t193457) ? t193457 : ({ const Value t193455 = self; ({ const Value t193456[] = {name_86756, pick7_86757}; invoke(t193455, NM(2191), SITE(126944), t193456, uint32_t(2)); }); }); });
}
// mixc10 110784
Value w14376(const Call& c) { Globals& G = *now_; (void)c;     Value a2_86903 = c[0]; Value b_86904 = c[1]; Value t_86905 = c[2]; 
return listed({({ const Value t193712[] = {element(a2_86903, 0.0), element(b_86904, 0.0), t_86905}; call(G.mix3_256, undefined, t193712, uint32_t(3)); }), ({ const Value t193713[] = {element(a2_86903, 1.0), element(b_86904, 1.0), t_86905}; call(G.mix3_256, undefined, t193713, uint32_t(3)); }), ({ const Value t193714[] = {element(a2_86903, 2.0), element(b_86904, 2.0), t_86905}; call(G.mix3_256, undefined, t193714, uint32_t(3)); })});
}
// function 110958
Value w14413(const Call& c) { (void)c;     Value p_87071 = c[0]; Value q3_87072 = c[1]; 
return Value(({ Value t193980 = get(p_87071, NM(125), SITE(127396)); (num(t193980) - num(get(q3_87072, NM(125), SITE(127397)))); }));
}
// function 111504
Value w14560(const Call& c) { (void)c;   const Value o_87818 = c.fn->held_()[0];  Value f3_87825 = c[0]; 
return add(({ const Value t195061[] = {f3_87825}; call(o_87818, undefined, t195061, uint32_t(1)); }), Value(0.9));
}
// mark 113895
Value w14754(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_88599 = c[0]; Value x_88600 = c[1]; Value dark5_88601 = c[2]; Value kind3_88602 = c[3]; 
Value M7_88603 = get(self, NM(1334), SITE(128960)); Value A3_88604 = get(self, NM(1421), SITE(128961)); Value z_88605 = get(self, NM(138), SITE(128962)); bool on13_88606 = (less(n3_88599, Value(0.0), 3) && ({ Value t196220 = element(M7_88603, ((num(n3_88599) * 4.0) + 3.0)); equal(t196220, add(kind3_88602, Value(1.0))); })); bool k_88607 = (std::fabs((num(z_88605) - num(element(A3_88604, ((num(n3_88599) * 2.0) + 1.0))))) < 0.8);
if (((((on13_88606 && (std::fabs((num(element(M7_88603, ((num(n3_88599) * 4.0) + 2.0))) - num(dark5_88601))) < 0.12)) && less(x_88600, Value((num(element(M7_88603, ((num(n3_88599) * 4.0) + 1.0))) - 0.3)), 3)) && ((num(x_88600) - num(element(M7_88603, ((num(n3_88599) * 4.0) + 1.0)))) < 6.0)) && (std::fabs((num(z_88605) - num(element(A3_88604, (num(n3_88599) * 2.0))))) < 0.12))) {
{
if (less(x_88600, element(M7_88603, ((num(n3_88599) * 4.0) + 1.0)), 1)) {
(void)({ const Value t196221 = z_88605; put(A3_88604, Value(((num(n3_88599) * 2.0) + 1.0)), t196221); t196221; });
}
(void)({ double t196223 = ((num(n3_88599) * 4.0) + 1.0); ({ const double t196222 = Jmax(num(element(M7_88603, ((num(n3_88599) * 4.0) + 1.0))), num(x_88600)); put(M7_88603, Value(t196223), Value(t196222)); t196222; }); });
return n3_88599;
}
}
bool go4_88608 = ((on13_88606 && k_88607) && ((num(x_88600) - num(element(M7_88603, ((num(n3_88599) * 4.0) + 1.0)))) < 6.0)); Value from3_88609 = (go4_88608 ? element(M7_88603, ((num(n3_88599) * 4.0) + 1.0)) : Value((num(x_88600) - 0.12))); Value was_88610 = (go4_88608 ? element(A3_88604, ((num(n3_88599) * 2.0) + 1.0)) : z_88605);
(void)(n3_88599 = get(self, NM(1), SITE(128963)));
(void)({ const double t196225 = ({ Value t196224 = add(get(self, NM(1), SITE(128964)), Value(1.0)); Jmod(num(t196224), G.NM3_3840); }); set(self, NM(1), Value(t196225), SITE(128965)); t196225; });
(void)({ const Value t196226 = from3_88609; put(M7_88603, Value((num(n3_88599) * 4.0)), t196226); t196226; });
(void)({ const Value t196227 = x_88600; put(M7_88603, Value(((num(n3_88599) * 4.0) + 1.0)), t196227); t196227; });
(void)({ const Value t196228 = dark5_88601; put(M7_88603, Value(((num(n3_88599) * 4.0) + 2.0)), t196228); t196228; });
(void)({ double t196230 = ((num(n3_88599) * 4.0) + 3.0); ({ const Value t196229 = add(kind3_88602, Value(1.0)); put(M7_88603, Value(t196230), t196229); t196229; }); });
(void)({ const Value t196231 = was_88610; put(A3_88604, Value((num(n3_88599) * 2.0)), t196231); t196231; });
(void)({ const Value t196232 = z_88605; put(A3_88604, Value(((num(n3_88599) * 2.0) + 1.0)), t196232); t196232; });
return n3_88599;
}
// function 115868
Value w14853(const Call& c) { Globals& G = *now_; (void)c;   const double a2_89038 = num(c.fn->held_()[0]);  Value b_89039 = c[0]; 
return Value((((!truthy(get(b_89039, NM(398), SITE(129790))) && less(get(b_89039, NM(479), SITE(129791)), Value(7.0), 1)) && ({ Value t197366 = get(b_89039, NM(78), SITE(129792)); less(t197366, Value(((a2_89038 + G.PIECE_3929) + 130.0)), 0); })) && less(get(b_89039, NM(76), SITE(129793)), Value((a2_89038 - 130.0)), 1)));
}
// function 116379
Value w14934(const Call& c) { Globals& G = *now_; (void)c;   const Value B13_89547 = c.fn->held_()[0]; const double f3_89548 = num(c.fn->held_()[1]);  Value v_89549 = c[0]; Value i2_89550 = c[1]; 
return ({ const Value t198516[] = {v_89549, element(get(B13_89547, NM(253), SITE(130810)), i2_89550), Value(f3_89548)}; call(G.mix3_256, undefined, t198516, uint32_t(3)); });
}
// function 116539
Value w14972(const Call& c) { (void)c;     Value a2_89660 = c[0]; Value b_89661 = c[1]; 
return Value(({ Value t198631 = element(b_89661, 0.0); (num(t198631) - num(element(a2_89660, 0.0))); }));
}
// plant 116865
Value w15034(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_89986 = c[0]; Value S03_89987 = c[1]; const Value t199216 = c[2]; needObject(t199216); Value tun_89988 = get(t199216, NM(1710), SITE(131400)); Value bri_89989 = get(t199216, NM(1711), SITE(131401)); Value town2_89990 = get(t199216, NM(129), SITE(131402)); Value stops2_89991 = get(t199216, NM(1712), SITE(131403)); 
Value w_89992 = get(self, NM(4), SITE(131404)); Value st4_89993 = get(self, NM(151), SITE(131405)); Value all6_89994 = ({ const Value t199218 = out10_89986; Value t199217 = get(t199218, NM(299), SITE(131406)); if (!truthy(t199217)) { t199217 = Value(array()); set(t199218, NM(299), t199217, SITE(131407)); } t199217; }); Value S110_89995 = add(S03_89987, Value(100.0)); Value Z6_89996 = listed({Value(53.0), Value(68.0), Value(95.0), Value(150.0), Value(260.0), Value(480.0)}); Value S37_89997 = listed({Value(9.0), Value(9.0), Value(8.0), Value(9.0), Value(11.0), Value(15.0)}); Value n0_89998 = listed({Value(11.0), Value(10.0), Value(9.0), Value(8.0), Value(7.0), Value(6.0)}); Value land2_89999 = get(st4_89993, NM(79), SITE(131408));
if (!truthy(land2_89999)) {
return undefined;
}
Value w2_90000 = get(st4_89993, NM(4), SITE(131409)); Value ch2_90001 = ({ const Value t199219 = w2_90000; ({ const Value t199220[] = {add(S03_89987, Value(50.0))}; invoke(t199219, NM(117), SITE(131410), t199220, uint32_t(1)); }); }); Value RGN_90003 = Value(function(w15036, "RGN", 1, {w_89992, self}, 2));
Value domes2_90004 = ({ const Value t199226 = ({ Value t199222; t199222 = ({ const Value t199225 = ({ const Value t199223 = get(self, NM(350), SITE(131411)); if (t199223.none()) goto L199221; ({ const Value t199224[] = {S03_89987, S110_89995}; invoke(t199223, NM(217), SITE(131412), t199224, uint32_t(2)); }); }); if (t199225.none()) goto L199221; get(t199225, NM(3205), SITE(131413)); }); L199221: t199222; }); truthy(t199226) ? t199226 : Value(array()); }); Value rl2_90005 = ({ const Value t199231 = ({ Value t199228; t199228 = ({ const Value t199229 = get(self, NM(1107), SITE(131414)); if (t199229.none()) goto L199227; ({ const Value t199230[] = {S03_89987, S110_89995}; invoke(t199229, NM(217), SITE(131415), t199230, uint32_t(2)); }); }); L199227: t199228; }); truthy(t199231) ? t199231 : Value(array()); });
for (Walk t199232(listed({Value((-1.0)), Value(1.0)})); t199232.next();) { Value side7_90012 = t199232.now();
{ double r_90013 = 0.0;
for (; (r_90013 < 5.0); (r_90013 = (r_90013 + 1.0))) {
{
Value n3_90014 = element(n0_89998, r_90013); Value z_90015 = element(Z6_89996, r_90013); Value slot_90016 = element(S37_89997, r_90013);
Value g_90017 = ({ const Value t199234 = st4_89993; ({ const Value t199235[] = {n3_90014, add(S03_89987, Value(50.0))}; invoke(t199234, NM(1705), SITE(131416), t199235, uint32_t(2)); }); });
if (!truthy(g_90017)) {
continue;
}
{ double i_90018 = std::ceil((num(S03_89987) / num(slot_90016)));
for (; less(Value((i_90018 * num(slot_90016))), S110_89995, 0); (i_90018 = (i_90018 + 1.0))) {
{ double e_90019 = 0.0;
for (; (e_90019 < 3.0); (e_90019 = (e_90019 + 1.0))) {
{
Value thick_90020 = ({ const Value t199238[] = {Value(((num(({ const Value t199239[] = {Value(f15035(i_90018, slot_90016))}; call(RGN_90003, undefined, t199239, uint32_t(1)); })) - 0.35) * 2.2))}; call(G.clamp4_255, undefined, t199238, uint32_t(1)); }); bool more7_90021 = (e_90019 > 0.0);
if ((more7_90021 && less(({ const Value t199240[] = {get(w_89992, NM(136), SITE(131417)), Value(36.0), Value(i_90018), Value(({ double t199242 = ({ double t199241 = r_90013; (t199241 + (7.0 * e_90019)); }); (t199242 + (less(side7_90012, Value(0.0), 1) ? 50.0 : 0.0)); }))}; call(G.hash_259, undefined, t199240, uint32_t(4)); }), thick_90020, 1))) {
continue;
}
double X02_90022 = ((i_90018 + 0.3) * num(slot_90016)); double mir2_90023 = ((less(side7_90012, Value(0.0), 1) || more7_90021) ? ({ double t199244 = Jround(((num(({ Value t199243 = get(ch2_90001, NM(128), SITE(131418)); add(t199243, get(ch2_90001, NM(76), SITE(131419))); })) - X02_90022) / num(slot_90016))); (t199244 + (e_90019 * 97.0)); }) : i_90018);
Value o_90024 = ({ const Value t199245[] = {Value(mir2_90023)}; call(g_90017, undefined, t199245, uint32_t(1)); });
if (!truthy(o_90024)) {
continue;
}
Value X_90025 = ((less(side7_90012, Value(0.0), 1) || more7_90021) ? Value((X02_90022 + ({ double t199248 = (num(slot_90016) * 0.6); (t199248 * num(({ const Value t199246[] = {get(w_89992, NM(136), SITE(131420)), Value(33.0), Value(i_90018), Value(({ double t199247 = r_90013; (t199247 + (9.0 * e_90019)); }))}; call(G.hash_259, undefined, t199246, uint32_t(4)); }))); }))) : get(o_90024, NM(113), SITE(131421)));
if (truthy(({ const Value t199265 = ({ const Value t199261 = ({ const Value t199258 = ({ const Value t199255 = ({ const bool t199252 = (less(X_90025, S03_89987, 0) || less(X_90025, S110_89995, 3)); t199252 ? Value(t199252) : ({ const Value t199251 = get(self, NM(350), SITE(131422)); !truthy(t199251) ? t199251 : ({ const Value t199249 = get(out10_89986, NM(75), SITE(131423)); ({ const Value t199250[] = {Value(function(w15037, "", 1, {X_90025}, 2))}; invoke(t199249, NM(56), SITE(131424), t199250, uint32_t(1)); }); }); }); }); truthy(t199255) ? t199255 : ({ const Value t199253 = tun_89988; ({ const Value t199254[] = {Value(function(w15038, "", 1, {X_90025}, 2))}; invoke(t199253, NM(56), SITE(131425), t199254, uint32_t(1)); }); }); }); truthy(t199258) ? t199258 : ({ const Value t199256 = bri_89989; ({ const Value t199257[] = {Value(function(w15039, "", 1, {X_90025, z_90015}, 2))}; invoke(t199256, NM(56), SITE(131426), t199257, uint32_t(1)); }); }); }); truthy(t199261) ? t199261 : ({ const Value t199259 = stops2_89991; ({ const Value t199260[] = {Value(function(w15040, "", 1, {X_90025, side7_90012, z_90015}, 2))}; invoke(t199259, NM(56), SITE(131427), t199260, uint32_t(1)); }); }); }); truthy(t199265) ? t199265 : ({ const bool t199264 = (r_90013 < 2.0); !t199264 ? Value(t199264) : ({ const Value t199262 = town2_89990; ({ const Value t199263[] = {Value(function(w15041, "", 1, {X_90025}, 2))}; invoke(t199262, NM(56), SITE(131428), t199263, uint32_t(1)); }); }); }); }))) {
continue;
}
Value p_90026 = ({ const Value t199266 = self; ({ const Value t199267[] = {X_90025, out10_89986}; invoke(t199266, NM(193), SITE(131429), t199267, uint32_t(2)); }); }); double wide4_90027 = ((num(element(Z6_89996, (r_90013 + 1.0))) - num(z_90015)) * 0.8); Value zz_90028 = add(z_90015, Value((wide4_90027 * num(({ const Value t199268[] = {get(w_89992, NM(136), SITE(131430)), Value((34.0 + (100.0 * e_90019))), Value(i_90018), Value(({ double t199269 = (r_90013 * 2.0); (t199269 + (less(side7_90012, Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(G.hash_259, undefined, t199268, uint32_t(4)); }))))); Value lat2_90029 = (less(side7_90012, Value(0.0), 0) ? Value((30.0 - num(zz_90028))) : ({ Value t199270 = get(p_90026, NM(1699), SITE(131431)); add(t199270, Value(Jmax(2.5, (num(zz_90028) - 47.5)))); }));
if (truthy(({ const Value t199273 = ({ const Value t199271 = get(w_89992, NM(122), SITE(131432)); !truthy(t199271) ? t199271 : Value((std::fabs(num(lat2_90029)) < 34.0)); }); !truthy(t199273) ? t199273 : ({ const Value t199272[] = {w_89992, X_90025}; call(G.near11_3885, undefined, t199272, uint32_t(2)); }); }))) {
continue;
}
Value zt_90030 = ({ const Value t199274 = self; ({ const Value t199275[] = {p_90026, lat2_90029}; invoke(t199274, NM(1707), SITE(131433), t199275, uint32_t(2)); }); }); Value h4_90031 = ({ const Value t199276 = self; ({ const Value t199277[] = {p_90026, side7_90012, Value(std::fabs(num(lat2_90029))), X_90025}; invoke(t199276, NM(1709), SITE(131434), t199277, uint32_t(4)); }); });
if (equal(h4_90031, null)) {
continue;
}
if (truthy(({ const Value t199278 = domes2_90004; ({ const Value t199279[] = {Value(function(w15042, "", 1, {X_90025, side7_90012, zt_90030}, 2))}; invoke(t199278, NM(56), SITE(131435), t199279, uint32_t(1)); }); }))) {
continue;
}
if (((less(side7_90012, Value(0.0), 0) && !equal(({ const Value t199280 = self; ({ const Value t199281[] = {X_90025, zt_90030, h4_90031}; invoke(t199280, NM(1506), SITE(131436), t199281, uint32_t(3)); }); }), null)) || less(h4_90031, Value((num(get(p_90026, NM(220), SITE(131437))) - 300.0)), 0))) {
continue;
}
if (truthy(({ const bool t199284 = ((std::fabs(num(lat2_90029)) > (equal(get(get(w_89992, NM(79), SITE(131438)), NM(50), SITE(131439)), TX(35)) ? 60.0 : 150.0)) && !truthy(get(self, NM(350), SITE(131440)))); !t199284 ? Value(t199284) : ({ const Value t199282 = listed({listed({Value(8.0), Value(0.0)}), listed({Value((-8.0)), Value(0.0)}), listed({Value(0.0), Value(8.0)}), listed({Value(0.0), Value((-8.0))})}); ({ const Value t199283[] = {Value(function(w15043, "", 1, {X_90025, out10_89986, p_90026, side7_90012, lat2_90029, h4_90031, w_89992, self}, 2))}; invoke(t199282, NM(56), SITE(131441), t199283, uint32_t(1)); }); }); }))) {
continue;
}
if (truthy(({ const bool t199290 = (less(side7_90012, Value(0.0), 0) && ({ double t199285 = (-num(lat2_90029)); less(Value(t199285), add(get(p_90026, NM(1698), SITE(131442)), Value(3.0)), 0); })); t199290 ? Value(t199290) : ({ const Value t199289 = ({ const bool t199286 = less(side7_90012, Value(0.0), 0); !t199286 ? Value(t199286) : lengthOf(rl2_90005, SITE(131443)); }); !truthy(t199289) ? t199289 : Value(less(({ const Value t199287 = get(self, NM(1107), SITE(131444)); ({ const Value t199288[] = {rl2_90005, X_90025, Value((30.0 - num(lat2_90029)))}; invoke(t199287, NM(198), SITE(131445), t199288, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
Value dress9_90032 = ({ Value t199292 = (less(get(self, NM(357), SITE(131446)), Value(0.25), 1) ? TX(2183) : TX(2)); add(t199292, ({ const Value t199291 = get(st4_89993, NM(1380), SITE(131447)); truthy(t199291) ? t199291 : TX(2); })); }); Value q2_90033 = ({ const Value t199293 = st4_89993; ({ const Value t199294[] = {get(o_90024, NM(65), SITE(131448)), Value(std::floor((num(get(o_90024, NM(959), SITE(131449))) * 4.0))), Value(double(i32(num(get(o_90024, NM(381), SITE(131450)))) & i32(1.0))), dress9_90032}; invoke(t199293, NM(290), SITE(131451), t199294, uint32_t(4)); }); }); double T5_90034 = ({ Value t199295 = get(o_90024, NM(454), SITE(131452)); (num(t199295) * ((r_90013 < 2.0) ? 1.05 : 1.0)); }); double half5_90035 = ((T5_90034 * 0.5) / num(get(q2_90033, NM(197), SITE(131453)))); Value lb_90036 = ({ const Value t199296[] = {p_90026, lat2_90029}; call(G.bow2_3457, undefined, t199296, uint32_t(2)); }); Value x_90037 = ({ Value t199297 = get(p_90026, NM(7), SITE(131454)); add(t199297, Value((num(get(p_90026, NM(159), SITE(131455))) * num(lb_90036)))); }); Value zq_90038 = ({ Value t199298 = get(p_90026, NM(138), SITE(131456)); add(t199298, Value((num(get(p_90026, NM(145), SITE(131457))) * num(lb_90036)))); }); double y02_90039 = ({ double t199301 = ({ double t199299 = (num(h4_90031) - num(get(out10_89986, NM(8), SITE(131458)))); (t199299 - ((T5_90034 * 0.06) / num(get(q2_90033, NM(197), SITE(131459))))); }); (t199301 - (truthy(({ const bool t199300 = (std::fabs(num(lat2_90029)) > 60.0); t199300 ? Value(t199300) : get(self, NM(350), SITE(131460)); })) ? 0.5 : 0.3)); }); double y12_90040 = (y02_90039 + (T5_90034 / num(get(q2_90033, NM(197), SITE(131461))))); double fl_90041 = (less(({ const Value t199302[] = {get(w_89992, NM(136), SITE(131462)), Value(35.0), Value(i_90018), Value(r_90013)}; call(G.hash_259, undefined, t199302, uint32_t(4)); }), Value(0.5), 0) ? 1.0 : (-1.0));
if (less(get(out10_89986, NM(1706), SITE(131463)), Value(1400.0), 1)) {
break;
}
(void)({ const Value t199304 = add(({ const Value t199303 = get(out10_89986, NM(1706), SITE(131464)); truthy(t199303) ? t199303 : Value(0.0); }), Value(1.0)); set(out10_89986, NM(1706), t199304, SITE(131465)); t199304; });
Value a2_90042 = listed({Value((num(x_90037) - (num(get(p_90026, NM(159), SITE(131466))) * half5_90035))), Value(y02_90039), Value((num(zq_90038) - (num(get(p_90026, NM(145), SITE(131467))) * half5_90035)))}); Value b_90043 = listed({add(x_90037, Value((num(get(p_90026, NM(159), SITE(131468))) * half5_90035))), Value(y02_90039), add(zq_90038, Value((num(get(p_90026, NM(145), SITE(131469))) * half5_90035)))}); Value u0_90044 = add(get(q2_90033, NM(568), SITE(131470)), Value(((fl_90041 > 0.0) ? 0.001 : 0.124))); Value u1_90045 = add(get(q2_90033, NM(568), SITE(131471)), Value(((fl_90041 > 0.0) ? 0.124 : 0.001))); Value v0_90046 = add(get(q2_90033, NM(187), SITE(131472)), Value(0.124)); Value v1_90047 = add(get(q2_90033, NM(187), SITE(131473)), Value(0.001));
(void)({ const Value t199305 = all6_89994; ({ const Value t199306[] = {listed({X_90025, ({ Arr* t199307 = array(24); spread(t199307, a2_90042); t199307->push(u0_90044); t199307->push(v0_90046); spread(t199307, b_90043); t199307->push(u1_90045); t199307->push(v0_90046); t199307->push(element(b_90043, 0.0)); t199307->push(Value(y12_90040)); t199307->push(element(b_90043, 2.0)); t199307->push(u1_90045); t199307->push(v1_90047); spread(t199307, a2_90042); t199307->push(u0_90044); t199307->push(v0_90046); t199307->push(element(b_90043, 0.0)); t199307->push(Value(y12_90040)); t199307->push(element(b_90043, 2.0)); t199307->push(u1_90045); t199307->push(v1_90047); t199307->push(element(a2_90042, 0.0)); t199307->push(Value(y12_90040)); t199307->push(element(a2_90042, 2.0)); t199307->push(u0_90044); t199307->push(v1_90047); Value{t199307}; })})}; invoke(t199305, NM(2), SITE(131474), t199306, uint32_t(1)); }); });
if (((r_90013 < 3.0) && !truthy(get(self, NM(350), SITE(131475))))) {
{
double o1_90056 = std::fabs(num(lat2_90029)); double g1_90057 = (num(({ const Value t199308[] = {Value((({ Value t199313 = ({ const Value t199309 = self; ({ const Value t199310[] = {p_90026, side7_90012, Value((o1_90056 + 3.0)), X_90025}; invoke(t199309, NM(1204), SITE(131476), t199310, uint32_t(4)); }); }); (num(t199313) - num(({ const Value t199311 = self; ({ const Value t199312[] = {p_90026, side7_90012, Value(Jmax((o1_90056 - 3.0), 0.1)), X_90025}; invoke(t199311, NM(1204), SITE(131477), t199312, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_255, undefined, t199308, uint32_t(3)); })) * num(side7_90012)); Value g2_90058 = ({ const Value t199314[] = {Value((({ Value t199319 = ({ const Value t199315 = w_89992; ({ const Value t199316[] = {add(X_90025, Value(6.0))}; invoke(t199315, NM(42), SITE(131478), t199316, uint32_t(1)); }); }); (num(t199319) - num(({ const Value t199317 = w_89992; ({ const Value t199318[] = {Value((num(X_90025) - 6.0))}; invoke(t199317, NM(42), SITE(131479), t199318, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_255, undefined, t199314, uint32_t(3)); }); double gx_90059 = ({ double t199320 = (num(get(p_90026, NM(159), SITE(131480))) * g1_90057); (t199320 + (num(get(p_90026, NM(145), SITE(131481))) * num(g2_90058))); }); double gz_90060 = ({ double t199321 = (num(get(p_90026, NM(145), SITE(131482))) * g1_90057); (t199321 - (num(get(p_90026, NM(159), SITE(131483))) * num(g2_90058))); }); double y_90061 = (num(h4_90031) - num(get(out10_89986, NM(8), SITE(131484)))); Value V4_90062 = ({ const Value t199323 = out10_89986; Value t199322 = get(t199323, NM(3244), SITE(131485)); if (!truthy(t199322)) { t199322 = Value(array()); set(t199323, NM(3244), t199322, SITE(131486)); } t199322; });
for (Walk t199324(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t199324.next();) { const Value t199325 = listOf(t199324.now()); Value m3_90063 = element(t199325, 0.0); Value t_90064 = element(t199325, 1.0);
(void)({ const Value t199326 = V4_90062; ({ const Value t199327[] = {x_90037, Value(y_90061), zq_90038, (less(m3_90063, Value(0.0), 0) ? u0_90044 : u1_90045), (truthy(t_90064) ? v1_90047 : v0_90046), Value((num(m3_90063) * half5_90035)), Value(({ double t199328 = (num(t_90064) * T5_90034); (t199328 / num(get(q2_90033, NM(197), SITE(131487)))); })), Value(gx_90059), Value(gz_90060)}; invoke(t199326, NM(2), SITE(131488), t199327, uint32_t(9)); }); });
}
}
}
}
} }
} }
}
} }
}
if (truthy(({ const Value t199329 = lengthOf(bri_89989, SITE(131489)); !truthy(t199329) ? t199329 : Value(!truthy(get(w_89992, NM(122), SITE(131490)))); }))) {
{
(void)({ const Value t199331 = out10_89986; Value t199330 = get(t199331, NM(1702), SITE(131491)); if (!truthy(t199330)) { t199330 = ({ const Value t199332[] = {Value(600.0)}; construct(G.Heap_3962, t199332, uint32_t(1)); }); set(t199331, NM(1702), t199330, SITE(131492)); } t199330; });
(void)f3848(self, out10_89986, S03_89987, S110_89995, all6_89994, bri_89989);
(void)f3845(self, out10_89986, S03_89987, S110_89995, bri_89989);
}
}
if (((equal(get(get(w_89992, NM(79), SITE(131493)), NM(50), SITE(131494)), TX(146)) || equal(get(get(w_89992, NM(79), SITE(131495)), NM(50), SITE(131496)), TX(79))) && !truthy(get(w_89992, NM(122), SITE(131497))))) {
{
Value on13_90065 = made(SHAPE(2070), {tun_89988, bri_89989, town2_89990, stops2_89991});
if (equal(get(get(w_89992, NM(79), SITE(131498)), NM(50), SITE(131499)), TX(79))) {
{
(void)({ const Value t199334 = out10_89986; Value t199333 = get(t199334, NM(1702), SITE(131500)); if (!truthy(t199333)) { t199333 = ({ const Value t199335[] = {Value(600.0)}; construct(G.Heap_3962, t199335, uint32_t(1)); }); set(t199334, NM(1702), t199333, SITE(131501)); } t199333; });
(void)({ const Value t199336[] = {self, out10_89986, S03_89987, S110_89995, on13_90065, rl2_90005}; call(G.blocks3_7044, undefined, t199336, uint32_t(6)); });
}
}
(void)({ const Value t199337[] = {self, out10_89986, S03_89987, S110_89995, all6_89994, on13_90065, rl2_90005}; call(G.brush_7045, undefined, t199337, uint32_t(7)); });
(void)({ const Value t199338[] = {self, out10_89986, S03_89987, S110_89995, all6_89994, on13_90065, rl2_90005}; call(G.mantle_7041, undefined, t199338, uint32_t(7)); });
}
}
if (((equal(get(get(w_89992, NM(79), SITE(131502)), NM(50), SITE(131503)), TX(146)) && !truthy(get(w_89992, NM(122), SITE(131504)))) && less(({ const Value t199339 = w_89992; ({ const Value t199340[] = {add(S03_89987, Value(50.0)), Value(function(w15044, "", 1, {}, 2))}; invoke(t199339, NM(328), SITE(131505), t199340, uint32_t(2)); }); }), Value(0.05), 1))) {
(void)({ const Value t199341 = self; ({ const Value t199342[] = {out10_89986, S03_89987, S110_89995, tun_89988, all6_89994}; invoke(t199341, NM(2285), SITE(131506), t199342, uint32_t(5)); }); });
}
if (truthy(({ const bool t199343 = !truthy(get(self, NM(350), SITE(131507))); !t199343 ? Value(t199343) : lengthOf(tun_89988, SITE(131508)); }))) {
(void)({ const Value t199344 = self; ({ const Value t199345[] = {out10_89986, S03_89987, S110_89995, tun_89988, all6_89994, RGN_90003, rl2_90005}; invoke(t199344, NM(3284), SITE(131509), t199345, uint32_t(7)); }); });
}
return undefined;
}
// u 117510
double f15118(Value m3_90614, Value c2_90594) { 
return ({ double t200564 = (num(m3_90614) - num(get(c2_90594, NM(254), SITE(132930)))); (t200564 / ({ Value t200563 = get(c2_90594, NM(255), SITE(132931)); (num(t200563) - num(get(c2_90594, NM(254), SITE(132932)))); })); });
}
Value w15118(const Call& c) { (void)c; const Value c2_90594 = c.fn->held_()[0]; return Value(f15118(c[0], c2_90594)); }
// tend 117925
Value w15160(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_90908 = c[0]; Value tex2_90909 = c[1]; Value all6_90910 = c[2]; 
Value q2_90911 = get(self, NM(1664), SITE(133590));
if (!truthy(q2_90911)) {
return undefined;
}
(void)({ const Value t201181 = tex2_90909; set(self, NM(1354), t201181, SITE(133591)); t201181; });
Value A3_90912 = ({ const Value t201182 = tex2_90909; ({ const Value t201183[] = {get(q2_90911, NM(50), SITE(133592))}; invoke(t201182, NM(196), SITE(133593), t201183, uint32_t(1)); }); }); Value g_90913 = get(gl_90908, NM(265), SITE(133594));
if (!truthy(A3_90912)) {
return undefined;
}
if (!truthy(get(self, NM(1414), SITE(133595)))) {
{
(void)({ const Value t201185 = self; Value t201184 = get(t201185, NM(1727), SITE(133596)); if (!truthy(t201184)) { t201184 = Value(array()); set(t201185, NM(1727), t201184, SITE(133597)); } t201184; });
Value i_90915 = ({ const Value t201186 = get(self, NM(1727), SITE(133598)); ({ const Value t201187[] = {Value(function(w15161, "", 1, {self}, 2))}; invoke(t201186, NM(470), SITE(133599), t201187, uint32_t(1)); }); });
Value t_90916 = (less(i_90915, Value(0.0), 0) ? null : element(get(self, NM(1727), SITE(133600)), i_90915));
if (((!truthy(t_90916) || ({ Value t201188 = get(t_90916, NM(4), SITE(133601)); !equal(t201188, get(A3_90912, NM(4), SITE(133602))); })) || ({ Value t201189 = get(t_90916, NM(202), SITE(133603)); !equal(t201189, get(A3_90912, NM(202), SITE(133604))); }))) {
{
if (truthy(t_90916)) {
{
(void)({ const Value t201190 = gl_90908; ({ const Value t201191[] = {t_90916}; invoke(t201190, NM(968), SITE(133605), t201191, uint32_t(1)); }); });
(void)({ const Value t201192 = get(self, NM(1727), SITE(133606)); ({ const Value t201193[] = {i_90915, Value(1.0)}; invoke(t201192, NM(343), SITE(133607), t201193, uint32_t(2)); }); });
}
}
(void)({ const Value t201194 = get(self, NM(1727), SITE(133608)); ({ const Value t201195[] = {(t_90916 = ({ const Value t201196 = gl_90908; ({ const Value t201197[] = {get(A3_90912, NM(4), SITE(133609)), get(A3_90912, NM(202), SITE(133610))}; invoke(t201196, NM(1532), SITE(133611), t201197, uint32_t(2)); }); }))}; invoke(t201194, NM(2), SITE(133612), t201195, uint32_t(1)); }); });
}
}
(void)({ const Value t201198 = t_90916; set(q2_90911, NM(152), t201198, SITE(133613)); t201198; });
}
}
Value n3_90914 = (truthy(({ const Value t201199 = all6_90910; truthy(t201199) ? t201199 : Value(!truthy(element(get(self, NM(163), SITE(133615)), 0.0))); })) ? get(A3_90912, NM(202), SITE(133614)) : Value(128.0));
(void)({ const Value t201200 = g_90913; ({ const Value t201201[] = {get(g_90913, NM(3309), SITE(133616)), get(get(q2_90911, NM(152), SITE(133617)), NM(201), SITE(133618))}; invoke(t201200, NM(3310), SITE(133619), t201201, uint32_t(2)); }); });
(void)({ const Value t201202 = g_90913; ({ const Value t201203[] = {Value(0.0), Value(0.0), get(A3_90912, NM(4), SITE(133620)), get(A3_90912, NM(202), SITE(133621))}; invoke(t201202, NM(3311), SITE(133622), t201203, uint32_t(4)); }); });
(void)({ const Value t201204 = g_90913; ({ const Value t201205[] = {get(g_90913, NM(3312), SITE(133623))}; invoke(t201204, NM(1737), SITE(133624), t201205, uint32_t(1)); }); });
(void)({ const Value t201206 = g_90913; ({ const Value t201207[] = {Value(0.0), get(self, NM(1414), SITE(133625)), get(A3_90912, NM(4), SITE(133626)), n3_90914}; invoke(t201206, NM(3313), SITE(133627), t201207, uint32_t(4)); }); });
(void)({ const Value t201208 = g_90913; ({ const Value t201209[] = {get(g_90913, NM(1736), SITE(133628))}; invoke(t201208, NM(1896), SITE(133629), t201209, uint32_t(1)); }); });
(void)({ const Value t201210 = g_90913; ({ const Value t201211[] = {get(g_90913, NM(3314), SITE(133630))}; invoke(t201210, NM(1896), SITE(133631), t201211, uint32_t(1)); }); });
(void)({ const Value t201212 = gl_90908; ({ const Value t201213[] = {A3_90912, Value(0.0)}; invoke(t201212, NM(959), SITE(133632), t201213, uint32_t(2)); }); });
(void)({ const Value t201214 = gl_90908; ({ const Value t201215[] = {TX(2467), made(SHAPE(2109), {Value(0.0)})}; invoke(t201214, NM(639), SITE(133633), t201215, uint32_t(2)); }); });
(void)({ const Value t201216 = g_90913; ({ const Value t201217[] = {get(get(gl_90908, NM(1660), SITE(133634)), NM(187), SITE(133635))}; invoke(t201216, NM(3315), SITE(133636), t201217, uint32_t(1)); }); });
(void)({ const Value t201218 = g_90913; ({ const Value t201219[] = {get(g_90913, NM(3316), SITE(133637)), Value(0.0), Value(4.0)}; invoke(t201218, NM(3317), SITE(133638), t201219, uint32_t(3)); }); });
(void)({ const Value t201220 = g_90913; ({ const Value t201221[] = {get(g_90913, NM(3312), SITE(133639))}; invoke(t201220, NM(1896), SITE(133640), t201221, uint32_t(1)); }); });
(void)({ const Value t201222 = g_90913; ({ const Value t201223[] = {get(g_90913, NM(3309), SITE(133641)), null}; invoke(t201222, NM(3310), SITE(133642), t201223, uint32_t(2)); }); });
(void)({ const Value t201224 = g_90913; ({ const Value t201225[] = {null}; invoke(t201224, NM(3315), SITE(133643), t201225, uint32_t(1)); }); });
(void)({ const Value t201226 = self; const Value t201228 = get(t201226, NM(1414), SITE(133644)); const Value t201229 = add(t201228, n3_90914); set(t201226, NM(1414), t201229, SITE(133645)); t201229; });
if (({ Value t201230 = get(self, NM(1414), SITE(133646)); less(t201230, get(A3_90912, NM(202), SITE(133647)), 3); })) {
{
(void)({ const Value t201231 = null; set(self, NM(1664), t201231, SITE(133648)); t201231; });
(void)({ const Value t201232 = self; ({ const Value t201233[] = {q2_90911}; invoke(t201232, NM(1077), SITE(133649), t201233, uint32_t(1)); }); });
}
}
return undefined;
}
// lamp 118255
Value w15203(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_91095 = c[0]; Value d_91096 = c[1]; Value t201735 = c[2]; if (t201735.undef()) t201735 = (equal(kind3_91095, TX(1946)) ? TX(1525) : (truthy(({ const Value t201736 = regex(TX(9001), ""); ({ const Value t201737[] = {kind3_91095}; invoke(t201736, NM(230), SITE(134106), t201737, uint32_t(1)); }); })) ? TX(46) : TX(1692))); Value col_91097 = t201735; 
Value p_91098 = ({ Value t201739 = ({ const Value t201738[] = {d_91096}; call(G.path3_3981, undefined, t201738, uint32_t(1)); }); element(t201739, (equal(kind3_91095, TX(1522)) ? 0.0 : 1.0)); }); Value raw_91099 = (equal(Value(kindOf(col_91097)), TX(112)) ? element(get(self, NM(163), SITE(134107)), col_91097) : col_91097); Value glass3_91100 = ({ const Value t201740[] = {raw_91099, get(get(self, NM(163), SITE(134108)), NM(6), SITE(134109)), Value(1.0)}; call(G.ruby_1519, undefined, t201740, uint32_t(3)); }); bool red_91101 = !equal(glass3_91100, raw_91099); Value on13_91102 = (equal(get(get(self, NM(142), SITE(134112)), NM(224), SITE(134113)), TX(9003)) ? Value(1.0) : ({ const Value t201744 = ({ Value t201742; t201742 = ({ const Value t201743 = get(get(self, NM(142), SITE(134110)), NM(224), SITE(134111)); if (t201743.none()) goto L201741; element(t201743, (equal(kind3_91095, TX(47)) ? TX(192) : (equal(kind3_91095, TX(1522)) ? TX(4972) : (equal(kind3_91095, TX(9002)) ? TX(212) : kind3_91095)))); }); L201741: t201742; }); truthy(t201744) ? t201744 : Value(0.0); }));
(void)({ const bool t201745 = true; set(self, NM(239), Value(t201745), SITE(134114)); t201745; });
(void)({ const Value t201746 = self; ({ const Value t201747[] = {p_91098, glass3_91100, Value(1.0)}; invoke(t201746, NM(3329), SITE(134115), t201747, uint32_t(3)); }); });
if (red_91101) {
(void)({ const Value t201748 = self; ({ const Value t201749[] = {p_91098, Value(0.8), listed({Value(11.0), Value(8.0), Value(9.0)}), Value(0.85)}; invoke(t201748, NM(49), SITE(134116), t201749, uint32_t(4)); }); });
} else {
(void)({ const Value t201750 = self; ({ const Value t201751[] = {p_91098, Value(0.35), listed({Value(8.0), Value(9.0), Value(10.0)}), Value(0.55)}; invoke(t201750, NM(49), SITE(134117), t201751, uint32_t(4)); }); });
}
if (truthy(get(get(self, NM(142), SITE(134118)), NM(506), SITE(134119)))) {
{
Value n3_91103 = ({ const Value t201752[] = {d_91096}; call(G.nums2_3982, undefined, t201752, uint32_t(1)); }); Value x_91104 = ({ const Value t201753 = n3_91103; ({ const Value t201754[] = {Value(function(w15204, "", 2, {}, 2))}; invoke(t201753, NM(53), SITE(134120), t201754, uint32_t(1)); }); }); Value y_91105 = ({ const Value t201755 = n3_91103; ({ const Value t201756[] = {Value(function(w15205, "", 2, {}, 2))}; invoke(t201755, NM(53), SITE(134121), t201756, uint32_t(1)); }); });
(void)({ const Value t201757 = get(get(self, NM(142), SITE(134122)), NM(506), SITE(134123)); ({ const Value t201758[] = {made(SHAPE(2116), {kind3_91095, ({ const Value t201769 = ({ const Value t201759 = self; ({ const Value t201760[] = {d_91096}; invoke(t201759, NM(112), SITE(134124), t201760, uint32_t(1)); }); }); truthy(t201769) ? t201769 : listed({({ const Value t201761 = global(NM(14), SITE(134125)); ({ Arr* t201762 = array(1); spread(t201762, x_91104); const Value t201762r = invoke(t201761, NM(251), SITE(134126), t201762->a, uint32_t(t201762->n)); keep(t201762); t201762r; }); }), ({ const Value t201763 = global(NM(14), SITE(134127)); ({ Arr* t201764 = array(1); spread(t201764, y_91105); const Value t201764r = invoke(t201763, NM(251), SITE(134128), t201764->a, uint32_t(t201764->n)); keep(t201764); t201764r; }); }), ({ const Value t201765 = global(NM(14), SITE(134129)); ({ Arr* t201766 = array(1); spread(t201766, x_91104); const Value t201766r = invoke(t201765, NM(250), SITE(134130), t201766->a, uint32_t(t201766->n)); keep(t201766); t201766r; }); }), ({ const Value t201767 = global(NM(14), SITE(134131)); ({ Arr* t201768 = array(1); spread(t201768, y_91105); const Value t201768r = invoke(t201767, NM(250), SITE(134132), t201768->a, uint32_t(t201768->n)); keep(t201768); t201768r; }); })}); })})}; invoke(t201757, NM(2), SITE(134133), t201758, uint32_t(1)); }); });
}
}
if (less(on13_91102, Value(0.01), 1)) {
{
(void)({ const Value t201770 = self; ({ const Value t201771[] = {p_91098, element(G.GLOW_3987, kind3_91095), on13_91102}; invoke(t201770, NM(3329), SITE(134134), t201771, uint32_t(3)); }); });
(void)({ const Value t201772 = self; ({ const Value t201773[] = {p_91098, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((((equal(kind3_91095, TX(192)) || (equal(kind3_91095, TX(47)) && !truthy(({ Value t201775; t201775 = ({ const Value t201776 = get(get(self, NM(142), SITE(134135)), NM(224), SITE(134136)); if (t201776.none()) goto L201774; get(t201776, NM(578), SITE(134137)); }); L201774: t201775; })))) ? 0.04 : 0.12) * num(on13_91102)))}; invoke(t201772, NM(3329), SITE(134138), t201773, uint32_t(3)); }); });
}
}
(void)({ const bool t201777 = false; set(self, NM(239), Value(t201777), SITE(134139)); t201777; });
return undefined;
}
// e 118308
Value f15211(Value a2_91143, Value q2_91144, Value x_91136, Value y_91137) { 
return glue({TX(260), Value((num(x_91136) - num(a2_91143))), TX(1), y_91137, TX(9006), a2_91143, TX(1), q2_91144, TX(2677), Value((2.0 * num(a2_91143))), TX(9007), a2_91143, TX(1), q2_91144, TX(2677), Value(((-2.0) * num(a2_91143))), TX(6770)});
}
// line5 119750
Value w15252(const Call& c) { (void)c;     Value P15_91297 = c[0]; Value l_91298 = restArgs(c, 1); 
for (Walk t202066(l_91298); t202066.next();) { Value d_91299 = t202066.now();
(void)({ const Value t202067 = P15_91297; ({ const Value t202068[] = {d_91299, Value(0.5), TX(2589), Value(0.75)}; invoke(t202067, NM(569), SITE(134243), t202068, uint32_t(4)); }); });
}
return undefined;
}
// back 119889
Value w15263(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91329 = c[0]; 
(void)({ const Value t202165[] = {P15_91329, TX(9021)}; call(G.line5_4026, undefined, t202165, uint32_t(2)); });
(void)({ const Value t202166 = P15_91329; ({ const Value t202167[] = {({ const Value t202168[] = {Value(58.0), Value(30.0), Value(74.0), Value(32.0), Value(2.5)}; call(G.pan2_4005, undefined, t202168, uint32_t(5)); }), TX(1517), Value(0.75)}; invoke(t202166, NM(201), SITE(134272), t202167, uint32_t(3)); }); });
(void)({ const Value t202169 = P15_91329; ({ const Value t202170[] = {({ const Value t202171[] = {Value(21.0), Value(58.0), Value(30.0), Value(62.0), Value(3.0)}; call(G.pan2_4005, undefined, t202171, uint32_t(5)); }), TX(2594)}; invoke(t202169, NM(201), SITE(134273), t202170, uint32_t(2)); }); });
(void)({ const Value t202172 = P15_91329; ({ const Value t202173[] = {({ const Value t202174[] = {Value(56.0), Value(33.0), Value(68.0), Value(36.0), Value(1.0)}; call(G.bx2_4003, undefined, t202174, uint32_t(5)); }), TX(9000)}; invoke(t202172, NM(126), SITE(134274), t202173, uint32_t(2)); }); });
(void)({ const Value t202175[] = {P15_91329, listed({listed({Value(65.0), Value(66.0)}), listed({Value(82.4), Value(67.0)}), listed({Value(81.0), Value(91.0)}), listed({Value(70.0), Value(93.5)})}), TX(9022), Value(true), Value(2.4), TX(9000)}; call(G.lam_7176, undefined, t202175, uint32_t(6)); });
(void)({ const Value t202176 = P15_91329; ({ const Value t202177[] = {TX(1522), ({ const Value t202178[] = {Value((-10.0)), Value(137.4), Value(10.0), Value(139.4), Value(0.8)}; call(G.bx2_4003, undefined, t202178, uint32_t(5)); })}; invoke(t202176, NM(286), SITE(134275), t202177, uint32_t(2)); }); });
(void)({ const Value t202179 = P15_91329; ({ const Value t202180[] = {({ const Value t202181[] = {Value((-9.0)), Value(74.8), Value(9.0), Value(76.6), Value(0.8)}; call(G.bx2_4003, undefined, t202181, uint32_t(5)); }), TX(242), Value(0.7)}; invoke(t202179, NM(201), SITE(134276), t202180, uint32_t(3)); }); });
return undefined;
}
// first 121058
Value w15348(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91528 = c[0]; 
(void)({ const Value t203405 = P15_91528; ({ const Value t203406[] = {({ const Value t203407[] = {Value((-22.0)), Value(270.0), Value(22.0), Value(276.0), Value(2.0)}; call(G.bx2_4003, undefined, t203407, uint32_t(5)); }), TX(2632)}; invoke(t203405, NM(201), SITE(134621), t203406, uint32_t(2)); }); });
(void)({ const Value t203408 = P15_91528; ({ const Value t203409[] = {({ const Value t203410[] = {listed({Value(0.0), Value(270.0), Value(0.0)}), listed({Value(14.0), Value(300.0), Value(2.0)}), listed({Value((-14.0)), Value(300.0), Value(2.0)})}; call(G.pp_4002, undefined, t203410, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t203408, NM(201), SITE(134622), t203409, uint32_t(2)); }); });
for (Walk t203411(listed({Value((-7.0)), Value(0.0), Value(7.0)})); t203411.next();) { Value x_91529 = t203411.now();
(void)({ const Value t203412 = P15_91528; ({ const Value t203413[] = {glue({TX(260), x_91529, TX(9107), ({ const Value t203414[] = {Value((num(x_91529) * 0.3))}; call(G.N4_4000, undefined, t203414, uint32_t(1)); }), TX(9108)}), Value(0.5), listed({Value(120.0), Value(78.0), Value(36.0)}), Value(0.7)}; invoke(t203412, NM(203), SITE(134623), t203413, uint32_t(4)); }); });
}
(void)({ const Value t203415 = P15_91528; ({ const Value t203416[] = {TX(9109), listed({Value(244.0), Value(236.0), Value(220.0)})}; invoke(t203415, NM(201), SITE(134624), t203416, uint32_t(2)); }); });
(void)({ const Value t203417 = P15_91528; ({ const Value t203418[] = {TX(9109), Value(300.0), Value(322.0), listed({listed({Value(0.0), listed({Value(216.0), Value(106.0), Value(134.0)}), Value(0.75)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t203417, NM(265), SITE(134625), t203418, uint32_t(4)); }); });
return undefined;
}
// back 121227
Value w15363(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91563 = c[0]; 
Value top3_91564 = ({ const Value t203612[] = {Value(286.0), Value(74.0), Value(302.0), Value(66.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_4005, undefined, t203612, uint32_t(7)); });
(void)({ const Value t203613 = P15_91563; ({ const Value t203614[] = {top3_91564, Value(0.5), TX(2589), Value(0.4)}; invoke(t203613, NM(203), SITE(134684), t203614, uint32_t(4)); }); });
(void)({ const Value t203615 = P15_91563; ({ const Value t203616[] = {({ const Value t203617[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx2_4003, undefined, t203617, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t203615, NM(201), SITE(134685), t203616, uint32_t(2)); }); });
(void)({ const Value t203618 = P15_91563; ({ const Value t203619[] = {({ const Value t203620[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx2_4003, undefined, t203620, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(1544), Value(0.35)}), listed({Value(1.0), TX(1544), Value(0.35)})})}; invoke(t203618, NM(265), SITE(134686), t203619, uint32_t(4)); }); });
for (Walk t203621(listed({listed({TX(192), Value(88.0)}), listed({TX(1946), Value(64.0)})})); t203621.next();) { const Value t203622 = listOf(t203621.now()); Value k_91565 = element(t203622, 0.0); Value x_91566 = element(t203622, 1.0);
{
(void)({ const Value t203623 = P15_91563; ({ const Value t203624[] = {({ const Value t203625[] = {x_91566, Value(279.0), Value(11.6)}; call(G.ov2_4004, undefined, t203625, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t203623, NM(126), SITE(134687), t203624, uint32_t(2)); }); });
(void)({ const Value t203626 = P15_91563; ({ const Value t203627[] = {({ const Value t203628[] = {x_91566, Value(279.0), Value(9.0)}; call(G.ov2_4004, undefined, t203628, uint32_t(3)); }), (equal(k_91565, TX(192)) ? TX(46) : TX(1525))}; invoke(t203626, NM(126), SITE(134688), t203627, uint32_t(2)); }); });
(void)({ const Value t203629 = P15_91563; ({ const Value t203630[] = {({ const Value t203631[] = {x_91566, Value(279.0), Value(9.0)}; call(G.ov2_4004, undefined, t203631, uint32_t(3)); }), Value(270.0), Value(288.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t203629, NM(1869), SITE(134689), t203630, uint32_t(4)); }); });
}
}
(void)({ const Value t203632 = P15_91563; ({ const Value t203633[] = {({ const Value t203634[] = {Value((-31.0)), Value(80.0), Value(31.0), Value(268.0), Value(5.0)}; call(G.bx2_4003, undefined, t203634, uint32_t(5)); }), Value(1.0), TX(2589), Value(0.9)}; invoke(t203632, NM(203), SITE(134690), t203633, uint32_t(4)); }); });
(void)({ const Value t203635[] = {P15_91563, ({ const Value t203636[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(256.0), Value(5.0)}; call(G.bx2_4003, undefined, t203636, uint32_t(5)); }), Value(194.0), Value(256.0), Value(2.4)}; call(G.one6_4046, undefined, t203635, uint32_t(5)); });
(void)({ const Value t203637[] = {P15_91563, ({ const Value t203638[] = {Value((-24.0)), Value(108.0), Value(24.0), Value(150.0), Value(5.0)}; call(G.bx2_4003, undefined, t203638, uint32_t(5)); }), Value(108.0), Value(150.0), Value(2.4)}; call(G.one6_4046, undefined, t203637, uint32_t(5)); });
(void)({ const Value t203639 = P15_91563; ({ const Value t203640[] = {({ const Value t203641[] = {Value((-30.0)), Value(158.0), Value(30.0), Value(163.0)}; call(G.bx2_4003, undefined, t203641, uint32_t(4)); }), TX(1544)}; invoke(t203639, NM(201), SITE(134691), t203640, uint32_t(2)); }); });
(void)({ const Value t203642 = P15_91563; ({ const Value t203643[] = {({ const Value t203644[] = {Value(18.0), Value(166.0), Value(28.0), Value(186.0), Value(2.0)}; call(G.bx2_4003, undefined, t203644, uint32_t(5)); }), TX(2594)}; invoke(t203642, NM(201), SITE(134692), t203643, uint32_t(2)); }); });
(void)({ const Value t203645[] = {P15_91563, ({ const Value t203646[] = {Value(42.0), Value(196.0), Value(88.0), Value(250.0), Value(6.0)}; call(G.bx2_4003, undefined, t203646, uint32_t(5)); }), Value(196.0), Value(250.0), Value(2.2)}; call(G.pane4_4045, undefined, t203645, uint32_t(5)); });
for (Walk t203647(listed({listed({TX(47), Value(104.0), Value(178.0), Value(9.0)}), listed({TX(1946), Value(104.0), Value(146.0), Value(9.0)}), listed({TX(2608), Value(82.0), Value(146.0), Value(6.4)})})); t203647.next();) { const Value t203648 = listOf(t203647.now()); Value k_91567 = element(t203648, 0.0); Value x_91568 = element(t203648, 1.0); Value y_91569 = element(t203648, 2.0); Value r_91570 = element(t203648, 3.0);
{
(void)({ const Value t203649 = P15_91563; ({ const Value t203650[] = {({ const Value t203651[] = {x_91568, y_91569, add(r_91570, Value(1.4))}; call(G.ov2_4004, undefined, t203651, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t203649, NM(126), SITE(134693), t203650, uint32_t(2)); }); });
(void)({ const Value t203652 = P15_91563; ({ const Value t203653[] = {k_91567, ({ const Value t203654[] = {x_91568, y_91569, r_91570}; call(G.ov2_4004, undefined, t203654, uint32_t(3)); })}; invoke(t203652, NM(286), SITE(134694), t203653, uint32_t(2)); }); });
if (truthy(({ const Value t203655[] = {P15_91563}; call(G.dim12_4012, undefined, t203655, uint32_t(1)); }))) {
(void)({ const Value t203656 = P15_91563; ({ const Value t203657[] = {({ const Value t203658[] = {x_91568, y_91569, r_91570}; call(G.ov2_4004, undefined, t203658, uint32_t(3)); }), Value((num(y_91569) - num(r_91570))), add(y_91569, r_91570), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t203656, NM(1869), SITE(134695), t203657, uint32_t(4)); }); });
}
}
}
(void)({ const Value t203659 = P15_91563; ({ const Value t203660[] = {({ const Value t203661[] = {Value(82.0), Value(178.0), Value(6.4)}; call(G.ov2_4004, undefined, t203661, uint32_t(3)); }), TX(46)}; invoke(t203659, NM(126), SITE(134696), t203660, uint32_t(2)); }); });
(void)({ const Value t203662 = P15_91563; ({ const Value t203663[] = {({ const Value t203664[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx2_4003, undefined, t203664, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t203662, NM(201), SITE(134697), t203663, uint32_t(2)); }); });
(void)({ const Value t203665 = P15_91563; ({ const Value t203666[] = {({ const Value t203667[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx2_4003, undefined, t203667, uint32_t(5)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.8), TX(263), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t203665, NM(265), SITE(134698), t203666, uint32_t(4)); }); });
(void)({ const Value t203668 = P15_91563; ({ const Value t203669[] = {Value((-64.0)), Value(91.0), Value(30.5), Value(13.0)}; invoke(t203668, NM(614), SITE(134699), t203669, uint32_t(4)); }); });
(void)({ const Value t203670 = P15_91563; ({ const Value t203671[] = {({ const Value t203672[] = {Value((-10.0)), Value(304.0), Value(10.0), Value(306.0), Value(1.0)}; call(G.bx2_4003, undefined, t203672, uint32_t(5)); }), TX(46)}; invoke(t203670, NM(201), SITE(134700), t203671, uint32_t(2)); }); });
(void)({ const Value t203673[] = {P15_91563, Value(66.0), Value(58.0), Value(4.0)}; call(G.pipe2_4018, undefined, t203673, uint32_t(4)); });
return undefined;
}
// back 121955
Value w15425(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91686 = c[0]; 
(void)f4940(P15_91686, 1.0);
(void)({ const Value t204405[] = {P15_91686, Value(100.0), Value(125.0)}; call(G.deck3_4087, undefined, t204405, uint32_t(3)); });
for (Walk t204406(listed({Value(58.0)})); t204406.next();) { Value x_91687 = t204406.now();
{
Value r_91688 = ({ const Value t204407[] = {listed({Value((num(x_91687) - 34.0)), Value(118.0), Value(1.0)}), listed({add(x_91687, Value(34.0)), Value(118.0), Value(1.0)}), listed({add(x_91687, Value(30.0)), Value(196.0), Value(1.0)}), listed({Value((num(x_91687) - 30.0)), Value(196.0), Value(1.0)})}; call(G.pp_4002, undefined, t204407, uint32_t(4)); });
(void)({ const Value t204408 = P15_91686; ({ const Value t204409[] = {r_91688, Value(5.0), TX(2594), Value(1.0)}; invoke(t204408, NM(569), SITE(134903), t204409, uint32_t(4)); }); });
{ double y_91689 = 128.0;
for (; (y_91689 < 194.0); (void)(y_91689 = (y_91689 + 11.0))) {
(void)({ const Value t204411 = P15_91686; ({ const Value t204412[] = {glue({TX(260), Value((num(x_91687) - 31.0)), TX(1), Value(y_91689), TX(241), add(x_91687, Value(31.0)), TX(1), Value(y_91689)}), Value(3.4), TX(2594), Value(1.0)}; invoke(t204411, NM(569), SITE(134904), t204412, uint32_t(4)); }); });
} }
(void)({ const Value t204413 = P15_91686; ({ const Value t204414[] = {r_91688, Value(0.8), TX(2616), Value(0.5)}; invoke(t204413, NM(569), SITE(134905), t204414, uint32_t(4)); }); });
}
}
(void)({ const Value t204415 = P15_91686; ({ const Value t204416[] = {({ const Value t204417[] = {Value(110.0), Value(130.0), Value(124.0), Value(178.0)}; call(G.bx2_4003, undefined, t204417, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t204415, NM(126), SITE(134906), t204416, uint32_t(2)); }); });
{ double i_91690 = 0.0;
for (; (i_91690 < 4.0); (i_91690 = (i_91690 + 1.0))) {
(void)({ const Value t204419 = P15_91686; ({ const Value t204420[] = {({ const Value t204421[] = {listed({Value(110.0), Value((130.0 + (i_91690 * 13.0)))}), listed({Value(124.0), Value((137.0 + (i_91690 * 13.0)))}), listed({Value(124.0), Value((143.0 + (i_91690 * 13.0)))}), listed({Value(110.0), Value((136.0 + (i_91690 * 13.0)))})}; call(G.pp_4002, undefined, t204421, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t204419, NM(126), SITE(134907), t204420, uint32_t(2)); }); });
} }
(void)f4931(P15_91686, 104.0, made(SHAPE(2123), {Value(0.0)}));
return undefined;
}
// nose 123844
Value w15554(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92059 = c[0]; 
(void)({ const Value t206583 = P15_92059; ({ const Value t206584[] = {({ const Value t206585[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx2_4003, undefined, t206585, uint32_t(5)); }), TX(2645), Value(0.8)}; invoke(t206583, NM(201), SITE(135643), t206584, uint32_t(3)); }); });
(void)f4906(P15_92059, TX(212), Value(54.0), 74.0, 11.0, TX(2632), undefined);
(void)f4906(P15_92059, TX(1946), Value(54.0), 54.0, 4.6, TX(2594), undefined);
(void)({ const Value t206586 = P15_92059; ({ const Value t206587[] = {({ const Value t206588[] = {Value(46.0), Value(32.0), Value(90.0), Value(36.0), Value(8.0)}; call(G.pan2_4005, undefined, t206588, uint32_t(5)); }), Value(0.7), TX(2589), Value(0.7)}; invoke(t206586, NM(203), SITE(135644), t206587, uint32_t(4)); }); });
(void)({ const Value t206589 = P15_92059; ({ const Value t206590[] = {({ const Value t206591[] = {Value((-20.0)), Value(66.0), Value(20.0), Value(70.0), Value(2.0)}; call(G.bx2_4003, undefined, t206591, uint32_t(5)); }), TX(2594)}; invoke(t206589, NM(201), SITE(135645), t206590, uint32_t(2)); }); });
(void)({ const Value t206592[] = {P15_92059, Value(29.0), Value(42.0), TX(2616), Value(73.0), Value(66.0)}; call(G.bump2_7179, undefined, t206592, uint32_t(6)); });
return undefined;
}
// box5 124580
Value w15634(const Call& c) { (void)c;     Value x_92212 = c[0]; Value y_92213 = c[1]; Value w_92214 = c[2]; Value h4_92215 = c[3]; Value t207310 = c[4]; if (t207310.undef()) t207310 = Value(0.0); Value r_92216 = t207310; 
return glue({TX(260), add(Value((num(x_92212) - (num(w_92214) / 2.0))), r_92216), TX(1), Value((num(y_92213) - (num(h4_92215) / 2.0))), TX(2590), Value((num(w_92214) - (2.0 * num(r_92216)))), TX(2697), r_92216, TX(2698), r_92216, TX(1), r_92216, TX(2591), Value((num(h4_92215) - (2.0 * num(r_92216)))), TX(9335), r_92216, TX(231), Value((-num(r_92216))), TX(1), r_92216, TX(2590), Value(((2.0 * num(r_92216)) - num(w_92214))), TX(2697), Value((-num(r_92216))), TX(2698), Value((-num(r_92216))), TX(1), Value((-num(r_92216))), TX(2591), Value(((2.0 * num(r_92216)) - num(h4_92215))), TX(9335), Value((-num(r_92216))), TX(231), r_92216, TX(1), Value((-num(r_92216))), TX(262)});
}
// once2 126730
Value w15698(const Call& c) { (void)c;     Value n3_92741 = c[0]; Value f3_92742 = c[1]; 
return Value(function(w15699, "", 1, {n3_92741, f3_92742}, 2));
}
// second2 126908
Value w15739(const Call& c) { (void)c;     Value P15_92931 = c[0]; 
const Value t212043 = listOf(get(get(P15_92931, NM(163), SITE(137490)), NM(6), SITE(137491))); Value r_92932 = element(t212043, 0.0); Value g_92933 = element(t212043, 1.0); Value b_92934 = element(t212043, 2.0);
return (less(g_92933, add(r_92932, Value(50.0)), 1) ? listed({Value(64.0), Value(48.0), Value(156.0)}) : (less(r_92932, add(g_92933, Value(90.0)), 1) ? listed({Value(36.0), Value(40.0), Value(43.0)}) : listed({Value(31.0), Value(63.0), Value(140.0)})));
}
// dash 128227
Value w15782(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93140 = c[0]; 
(void)({ const Value t214896 = P15_93140; ({ const Value t214897[] = {({ const Value t214898[] = {Value(22.0), Value(21.0), Value(18.0), Value(7.0), Value(2.0)}; call(G.box6_4164, undefined, t214898, uint32_t(5)); }), TX(242)}; invoke(t214896, NM(201), SITE(138431), t214897, uint32_t(2)); }); });
(void)({ const Value t214899 = P15_93140; ({ const Value t214900[] = {({ const Value t214901[] = {Value(23.2), Value(22.2), Value(15.6), Value(4.6), Value(1.2)}; call(G.box6_4164, undefined, t214901, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t214899, NM(265), SITE(138432), t214900, uint32_t(4)); }); });
(void)({ const Value t214902 = P15_93140; ({ const Value t214903[] = {({ const Value t214904[] = {Value(29.8), Value(27.0), Value(2.4), Value(22.0)}; call(G.box6_4164, undefined, t214904, uint32_t(4)); }), TX(242)}; invoke(t214902, NM(201), SITE(138433), t214903, uint32_t(2)); }); });
(void)({ const Value t214905 = P15_93140; ({ const Value t214906[] = {({ const Value t214907[] = {TX(10841)}; call(G.shut_4161, undefined, t214907, uint32_t(1)); }), Value((-60.0)), Value((-23.6)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(0.8), listed({Value(58.0), Value(61.0), Value(64.0)})}), listed({Value(1.0), listed({Value(72.0), Value(76.0), Value(79.0)})})})}; invoke(t214905, NM(265), SITE(138434), t214906, uint32_t(4)); }); });
(void)({ const Value t214908 = P15_93140; ({ const Value t214909[] = {({ const Value t214910[] = {TX(10842)}; call(G.shut_4161, undefined, t214910, uint32_t(1)); }), Value((-29.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t214908, NM(265), SITE(138435), t214909, uint32_t(4)); }); });
(void)({ const Value t214911 = P15_93140; ({ const Value t214912[] = {({ const Value t214913[] = {TX(10843)}; call(G.shut_4161, undefined, t214913, uint32_t(1)); }), Value((-62.0)), Value((-42.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(46.0), Value(36.0)})}), listed({Value(0.7), listed({Value(44.0), Value(35.0), Value(28.0)})}), listed({Value(1.0), listed({Value(20.0), Value(18.0), Value(17.0)})})})}; invoke(t214911, NM(265), SITE(138436), t214912, uint32_t(4)); }); });
(void)({ const Value t214914 = P15_93140; ({ const Value t214915[] = {({ const Value t214916[] = {TX(10844)}; call(G.shut_4161, undefined, t214916, uint32_t(1)); }), Value((-54.0)), Value((-49.0)), listed({listed({Value(0.0), listed({Value(76.0), Value(60.0), Value(46.0)})}), listed({Value(1.0), listed({Value(116.0), Value(94.0), Value(72.0)})})})}; invoke(t214914, NM(265), SITE(138437), t214915, uint32_t(4)); }); });
(void)({ const Value t214917 = P15_93140; ({ const Value t214918[] = {({ const Value t214919[] = {TX(10845)}; call(G.shut_4161, undefined, t214919, uint32_t(1)); }), Value((-37.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), TX(242)})})}; invoke(t214917, NM(265), SITE(138438), t214918, uint32_t(4)); }); });
(void)({ const Value t214920 = P15_93140; ({ const Value t214921[] = {({ const Value t214922[] = {TX(10846)}; call(G.run4_4162, undefined, t214922, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.5)}; invoke(t214920, NM(203), SITE(138439), t214921, uint32_t(4)); }); });
(void)({ const Value t214923 = P15_93140; ({ const Value t214924[] = {({ const Value t214925[] = {TX(10847)}; call(G.shut_4161, undefined, t214925, uint32_t(1)); }), Value((-42.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(0.7), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t214923, NM(265), SITE(138440), t214924, uint32_t(4)); }); });
(void)({ const Value t214926 = P15_93140; ({ const Value t214927[] = {({ const Value t214928[] = {Value((-22.6)), Value((-31.6)), Value(1.7)}; call(G.ov3_4163, undefined, t214928, uint32_t(3)); }), TX(242)}; invoke(t214926, NM(201), SITE(138441), t214927, uint32_t(2)); }); });
(void)({ const Value t214929 = P15_93140; ({ const Value t214930[] = {({ const Value t214931[] = {Value((-22.6)), Value((-31.6)), Value(1.2)}; call(G.ov3_4163, undefined, t214931, uint32_t(3)); }), TX(1525)}; invoke(t214929, NM(201), SITE(138442), t214930, uint32_t(2)); }); });
for (Walk t214932(listed({Value((-28.4)), Value((-34.4))})); t214932.next();) { Value x_93141 = t214932.now();
{
(void)({ const Value t214933 = P15_93140; ({ const Value t214934[] = {({ const Value t214935[] = {x_93141, Value((-32.0)), Value(2.0)}; call(G.ov3_4163, undefined, t214935, uint32_t(3)); }), TX(242)}; invoke(t214933, NM(201), SITE(138443), t214934, uint32_t(2)); }); });
(void)({ const Value t214936 = P15_93140; ({ const Value t214937[] = {({ const Value t214938[] = {x_93141, Value((-32.0)), Value(1.5)}; call(G.ov3_4163, undefined, t214938, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t214936, NM(201), SITE(138444), t214937, uint32_t(2)); }); });
}
}
(void)({ const Value t214939 = P15_93140; ({ const Value t214940[] = {({ const Value t214941[] = {Value(22.6), Value((-31.6)), Value(1.7)}; call(G.ov3_4163, undefined, t214941, uint32_t(3)); }), TX(242)}; invoke(t214939, NM(201), SITE(138445), t214940, uint32_t(2)); }); });
(void)({ const Value t214942 = P15_93140; ({ const Value t214943[] = {({ const Value t214944[] = {Value(22.6), Value((-31.6)), Value(1.2)}; call(G.ov3_4163, undefined, t214944, uint32_t(3)); }), listed({Value(44.0), Value(96.0), Value(60.0)})}; invoke(t214942, NM(201), SITE(138446), t214943, uint32_t(2)); }); });
for (Walk t214945(listed({Value((-54.0)), Value((-44.0))})); t214945.next();) { Value x_93142 = t214945.now();
{
(void)({ const Value t214946 = P15_93140; ({ const Value t214947[] = {({ const Value t214948[] = {x_93142, Value((-32.6)), Value(3.9)}; call(G.ov3_4163, undefined, t214948, uint32_t(3)); }), TX(2615)}; invoke(t214946, NM(201), SITE(138447), t214947, uint32_t(2)); }); });
(void)({ const Value t214949 = P15_93140; ({ const Value t214950[] = {({ const Value t214951[] = {x_93142, Value((-32.6)), Value(3.9)}; call(G.ov3_4163, undefined, t214951, uint32_t(3)); }), Value((-36.6)), Value((-28.6)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.35)})})}; invoke(t214949, NM(265), SITE(138448), t214950, uint32_t(4)); }); });
(void)({ const Value t214952 = P15_93140; ({ const Value t214953[] = {({ const Value t214954[] = {x_93142, Value((-32.6)), Value(3.9)}; call(G.ov3_4163, undefined, t214954, uint32_t(3)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t214952, NM(203), SITE(138449), t214953, uint32_t(4)); }); });
(void)({ const Value t214955 = P15_93140; ({ const Value t214956[] = {({ const Value t214957[] = {x_93142, Value((-32.6)), Value(2.2)}; call(G.ov3_4163, undefined, t214957, uint32_t(3)); }), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t214955, NM(203), SITE(138450), t214956, uint32_t(4)); }); });
}
}
(void)({ const Value t214958 = P15_93140; ({ const Value t214959[] = {({ const Value t214960[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box6_4164, undefined, t214960, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t214958, NM(201), SITE(138451), t214959, uint32_t(2)); }); });
(void)({ const Value t214961 = P15_93140; ({ const Value t214962[] = {({ const Value t214963[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box6_4164, undefined, t214963, uint32_t(5)); }), Value(0.3), TX(2616), Value(0.5)}; invoke(t214961, NM(203), SITE(138452), t214962, uint32_t(4)); }); });
for (Walk t214964(listed({Value(47.0), Value(61.0)})); t214964.next();) { Value x_93143 = t214964.now();
(void)({ const Value t214965 = P15_93140; ({ const Value t214966[] = {({ const Value t214967[] = {x_93143, Value((-40.0)), Value(1.5)}; call(G.ov3_4163, undefined, t214967, uint32_t(3)); }), TX(2632), Value(0.7)}; invoke(t214965, NM(201), SITE(138453), t214966, uint32_t(3)); }); });
}
(void)({ const Value t214968 = P15_93140; ({ const Value t214969[] = {({ const Value t214970[] = {Value(50.0), Value((-41.2)), Value(8.0), Value(2.4)}; call(G.box6_4164, undefined, t214970, uint32_t(4)); }), listed({Value(52.0), Value(66.0), Value(58.0)}), Value(0.8)}; invoke(t214968, NM(201), SITE(138454), t214969, uint32_t(3)); }); });
return undefined;
}
// draw 128257
Value w15783(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93144 = c[0]; 
Value c2_93145 = listed({Value(36.0), Value(39.0), Value(41.0)});
(void)({ const Value t214971[] = {P15_93144, Value(7.0), Value(26.0)}; call(G.stalks_4173, undefined, t214971, uint32_t(3)); });
(void)({ const Value t214972 = P15_93144; ({ const Value t214973[] = {({ const Value t214974[] = {TX(10848)}; call(G.half2_4159, undefined, t214974, uint32_t(1)); }), Value((-7.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t214972, NM(265), SITE(138455), t214973, uint32_t(4)); }); });
(void)({ const Value t214975 = P15_93144; ({ const Value t214976[] = {({ const Value t214977[] = {TX(10849)}; call(G.arch2_4160, undefined, t214977, uint32_t(1)); }), Value(0.35), TX(242), Value(0.6)}; invoke(t214975, NM(203), SITE(138456), t214976, uint32_t(4)); }); });
(void)({ const Value t214978 = P15_93144; ({ const Value t214979[] = {({ const Value t214980[] = {TX(10850)}; call(G.arch2_4160, undefined, t214980, uint32_t(1)); }), Value(0.35), TX(242), Value(0.6)}; invoke(t214978, NM(203), SITE(138457), t214979, uint32_t(4)); }); });
for (Walk t214981(listed({Value((-1.0)), Value(1.0)})); t214981.next();) { Value k_93146 = t214981.now();
{
Value d_93147 = ({ const Value t214982[] = {glue({Value((3.0 * num(k_93146))), TX(10851), Value((9.0 * num(k_93146))), TX(10851), Value((15.4 * num(k_93146))), TX(10852), Value((12.6 * num(k_93146))), TX(10853), Value((7.0 * num(k_93146))), TX(10854)})}; call(G.shut_4161, undefined, t214982, uint32_t(1)); });
(void)({ const Value t214983 = P15_93144; ({ const Value t214984[] = {d_93147, c2_93145}; invoke(t214983, NM(201), SITE(138458), t214984, uint32_t(2)); }); });
(void)({ const Value t214985 = P15_93144; ({ const Value t214986[] = {d_93147, Value((-15.0)), Value((-6.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.06)})})}; invoke(t214985, NM(265), SITE(138459), t214986, uint32_t(4)); }); });
(void)({ const Value t214987 = P15_93144; ({ const Value t214988[] = {d_93147, Value(0.3), TX(242), Value(0.5)}; invoke(t214987, NM(203), SITE(138460), t214988, uint32_t(4)); }); });
}
}
(void)({ const Value t214989[] = {P15_93144, Value(19.4), Value(2.3), c2_93145}; call(G.rim2_4170, undefined, t214989, uint32_t(4)); });
(void)({ const Value t214990 = P15_93144; ({ const Value t214991[] = {({ const Value t214992[] = {Value(0.0), Value((-0.8)), Value(3.2)}; call(G.ov3_4163, undefined, t214992, uint32_t(3)); }), Value(0.4), TX(242), Value(0.6)}; invoke(t214990, NM(203), SITE(138461), t214991, uint32_t(4)); }); });
return undefined;
}
// dash 129505
Value w15836(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93443 = c[0]; 
(void)({ const Value t217163 = P15_93443; ({ const Value t217164[] = {TX(11244), listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t217163, NM(201), SITE(139229), t217164, uint32_t(2)); }); });
(void)({ const Value t217165 = P15_93443; ({ const Value t217166[] = {TX(11245), Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(119.0)}), Value(0.7)})})}; invoke(t217165, NM(265), SITE(139230), t217166, uint32_t(4)); }); });
Value H6_93444 = TX(11246);
(void)({ const Value t217167 = P15_93443; ({ const Value t217168[] = {H6_93444, TX(242)}; invoke(t217167, NM(201), SITE(139231), t217168, uint32_t(2)); }); });
(void)({ const Value t217169 = P15_93443; ({ const Value t217170[] = {TX(11247), Value(0.8), listed({Value(128.0), Value(132.0), Value(134.0)}), Value(0.6)}; invoke(t217169, NM(203), SITE(139232), t217170, uint32_t(4)); }); });
(void)({ const Value t217171[] = {P15_93443, Value((-30.4)), Value((-30.0)), Value(5.8), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent4_4238, undefined, t217171, uint32_t(5)); });
(void)({ const Value t217172 = P15_93443; ({ const Value t217173[] = {TX(11248), Value((-60.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(74.0), Value(78.0), Value(81.0)})}), listed({Value(1.0), listed({Value(134.0), Value(138.0), Value(141.0)})})})}; invoke(t217172, NM(265), SITE(139233), t217173, uint32_t(4)); }); });
(void)({ const Value t217174[] = {P15_93443, Value(31.4), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_4239, undefined, t217174, uint32_t(6)); });
(void)({ const Value t217175[] = {P15_93443, Value(43.2), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_4239, undefined, t217175, uint32_t(6)); });
(void)({ const Value t217176 = P15_93443; ({ const Value t217177[] = {({ const Value t217178[] = {Value(37.2), Value((-33.6)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box7_4213, undefined, t217178, uint32_t(5)); }), TX(242)}; invoke(t217176, NM(201), SITE(139234), t217177, uint32_t(2)); }); });
(void)({ const Value t217179 = P15_93443; ({ const Value t217180[] = {({ const Value t217181[] = {Value(37.2), Value((-40.4)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box7_4213, undefined, t217181, uint32_t(5)); }), TX(242)}; invoke(t217179, NM(201), SITE(139235), t217180, uint32_t(2)); }); });
(void)({ const Value t217182 = P15_93443; ({ const Value t217183[] = {({ const Value t217184[] = {Value(37.2), Value((-39.6)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box7_4213, undefined, t217184, uint32_t(5)); }), listed({Value(54.0), Value(74.0), Value(82.0)})}; invoke(t217182, NM(201), SITE(139236), t217183, uint32_t(2)); }); });
for (Walk t217185(listed({Value(30.0), Value(37.2), Value(44.4)})); t217185.next();) { Value x_93445 = t217185.now();
{
(void)({ const Value t217186 = P15_93443; ({ const Value t217187[] = {({ const Value t217188[] = {x_93445, Value((-47.6)), Value(2.9)}; call(G.ell_4212, undefined, t217188, uint32_t(3)); }), TX(242)}; invoke(t217186, NM(201), SITE(139237), t217187, uint32_t(2)); }); });
(void)({ const Value t217189 = P15_93443; ({ const Value t217190[] = {({ const Value t217191[] = {x_93445, Value((-47.6)), Value(2.9)}; call(G.ell_4212, undefined, t217191, uint32_t(3)); }), Value(0.5), TX(2632), Value(0.7)}; invoke(t217189, NM(203), SITE(139238), t217190, uint32_t(4)); }); });
(void)({ const Value t217192 = P15_93443; ({ const Value t217193[] = {glue({TX(260), x_93445, TX(11249)}), Value(0.5), TX(2632), Value(0.9)}; invoke(t217192, NM(203), SITE(139239), t217193, uint32_t(4)); }); });
}
}
(void)({ const Value t217194 = P15_93443; ({ const Value t217195[] = {TX(11250), Value(0.5), TX(242), Value(0.6)}; invoke(t217194, NM(203), SITE(139240), t217195, uint32_t(4)); }); });
(void)({ const Value t217196 = P15_93443; ({ const Value t217197[] = {TX(11251), Value(0.6), TX(242), Value(0.7)}; invoke(t217196, NM(203), SITE(139241), t217197, uint32_t(4)); }); });
(void)({ const Value t217198[] = {P15_93443, Value(74.0), Value((-28.6)), Value(4.0), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent4_4238, undefined, t217198, uint32_t(5)); });
(void)({ const Value t217199[] = {P15_93443, Value(50.0), Value(21.0)}; call(G.mirror7_4218, undefined, t217199, uint32_t(3)); });
return undefined;
}
// dash 130632
Value w15879(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93685 = c[0]; 
Value H6_93686 = TX(11687);
(void)({ const Value t219085 = P15_93685; ({ const Value t219086[] = {H6_93686, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t219085, NM(201), SITE(140010), t219086, uint32_t(2)); }); });
(void)({ const Value t219087 = P15_93685; ({ const Value t219088[] = {H6_93686, Value((-26.0)), Value((-16.0)), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(128.0)}), Value(0.6)})})}; invoke(t219087, NM(265), SITE(140011), t219088, uint32_t(4)); }); });
(void)({ const Value t219089 = P15_93685; ({ const Value t219090[] = {TX(11688), Value(0.4), TX(242), Value(0.8)}; invoke(t219089, NM(203), SITE(140012), t219090, uint32_t(4)); }); });
Value F6_93687 = TX(11689);
(void)({ const Value t219091 = P15_93685; ({ const Value t219092[] = {F6_93687, TX(242)}; invoke(t219091, NM(201), SITE(140013), t219092, uint32_t(2)); }); });
(void)({ const Value t219093 = P15_93685; ({ const Value t219094[] = {F6_93687, Value(0.5), listed({Value(88.0), Value(94.0), Value(100.0)}), Value(0.8)}; invoke(t219093, NM(203), SITE(140014), t219094, uint32_t(4)); }); });
for (Walk t219095(listed({listed({Value((-21.6)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-25.2)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-28.8)), TX(46)})})); t219095.next();) { const Value t219096 = listOf(t219095.now()); Value y_93689 = element(t219096, 0.0); Value c2_93690 = element(t219096, 1.0);
{
(void)({ const Value t219097 = P15_93685; ({ const Value t219098[] = {({ const Value t219099[] = {Value((-14.0)), y_93689, Value(3.6), Value(2.0), Value(0.4)}; call(G.box7_4213, undefined, t219099, uint32_t(5)); }), TX(2594)}; invoke(t219097, NM(201), SITE(140015), t219098, uint32_t(2)); }); });
(void)({ const Value t219100 = P15_93685; ({ const Value t219101[] = {({ const Value t219102[] = {Value((-14.0)), y_93689, Value(0.8)}; call(G.ell_4212, undefined, t219102, uint32_t(3)); }), c2_93690}; invoke(t219100, NM(201), SITE(140016), t219101, uint32_t(2)); }); });
}
}
for (Walk t219103(listed({Value((-22.0)), Value((-26.0))})); t219103.next();) { Value y_93691 = t219103.now();
{
(void)({ const Value t219104 = P15_93685; ({ const Value t219105[] = {({ const Value t219106[] = {Value(14.0), y_93691, Value(1.1)}; call(G.ell_4212, undefined, t219106, uint32_t(3)); }), TX(46)}; invoke(t219104, NM(201), SITE(140017), t219105, uint32_t(2)); }); });
(void)({ const Value t219107 = P15_93685; ({ const Value t219108[] = {({ const Value t219109[] = {Value(14.0), y_93691, Value(1.1)}; call(G.ell_4212, undefined, t219109, uint32_t(3)); }), Value(0.3), TX(2632), Value(0.7)}; invoke(t219107, NM(203), SITE(140018), t219108, uint32_t(4)); }); });
}
}
Value Q5_93688 = TX(11690);
(void)({ const Value t219110 = P15_93685; ({ const Value t219111[] = {Q5_93688, listed({Value(47.0), Value(50.0), Value(54.0)})}; invoke(t219110, NM(201), SITE(140019), t219111, uint32_t(2)); }); });
(void)({ const Value t219112 = P15_93685; ({ const Value t219113[] = {Q5_93688, Value(0.6), TX(242), Value(0.8)}; invoke(t219112, NM(203), SITE(140020), t219113, uint32_t(4)); }); });
(void)({ const Value t219114 = P15_93685; ({ const Value t219115[] = {({ const Value t219116[] = {Value((-55.0)), Value((-30.6)), Value(5.6), Value(11.0), Value(0.5)}; call(G.box7_4213, undefined, t219116, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t219114, NM(201), SITE(140021), t219115, uint32_t(2)); }); });
{ double i_93692 = 0.0;
for (; (i_93692 < 5.0); (i_93692 = (i_93692 + 1.0))) {
{
(void)({ const Value t219118 = P15_93685; ({ const Value t219119[] = {({ const Value t219120[] = {Value((-56.2)), Value(((-26.4) - (i_93692 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box7_4213, undefined, t219120, uint32_t(5)); }), listed({Value(58.0), Value(146.0), Value(84.0)})}; invoke(t219118, NM(201), SITE(140022), t219119, uint32_t(2)); }); });
(void)({ const Value t219121 = P15_93685; ({ const Value t219122[] = {({ const Value t219123[] = {Value((-53.8)), Value(((-26.4) - (i_93692 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box7_4213, undefined, t219123, uint32_t(5)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t219121, NM(201), SITE(140023), t219122, uint32_t(2)); }); });
}
} }
for (Walk t219124(listed({Value((-47.6)), Value((-44.0)), Value((-40.4))})); t219124.next();) { Value x_93693 = t219124.now();
for (Walk t219125(listed({Value((-26.6)), Value((-30.6))})); t219125.next();) { Value y_93694 = t219125.now();
{
(void)({ const Value t219126 = P15_93685; ({ const Value t219127[] = {({ const Value t219128[] = {x_93693, y_93694, Value(1.0)}; call(G.ell_4212, undefined, t219128, uint32_t(3)); }), TX(242)}; invoke(t219126, NM(201), SITE(140024), t219127, uint32_t(2)); }); });
(void)({ const Value t219129 = P15_93685; ({ const Value t219130[] = {glue({TX(260), x_93693, TX(1), y_93694, TX(11691)}), Value(0.6), TX(2632), Value(0.9)}; invoke(t219129, NM(203), SITE(140025), t219130, uint32_t(4)); }); });
}
}
}
for (Walk t219131(listed({listed({Value((-34.6)), Value((-26.6))}), listed({Value((-28.6)), Value((-26.6))}), listed({Value((-34.6)), Value((-32.0))})})); t219131.next();) { const Value t219132 = listOf(t219131.now()); Value x_93695 = element(t219132, 0.0); Value y_93696 = element(t219132, 1.0);
{
(void)({ const Value t219133 = P15_93685; ({ const Value t219134[] = {({ const Value t219135[] = {x_93695, y_93696, Value(1.9)}; call(G.ell_4212, undefined, t219135, uint32_t(3)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t219133, NM(201), SITE(140026), t219134, uint32_t(2)); }); });
(void)({ const Value t219136 = P15_93685; ({ const Value t219137[] = {({ const Value t219138[] = {x_93695, y_93696, Value(1.2)}; call(G.ell_4212, undefined, t219138, uint32_t(3)); }), TX(242)}; invoke(t219136, NM(201), SITE(140027), t219137, uint32_t(2)); }); });
}
}
(void)({ const Value t219139 = P15_93685; ({ const Value t219140[] = {({ const Value t219141[] = {Value((-28.6)), Value((-32.0)), Value(0.9)}; call(G.ell_4212, undefined, t219141, uint32_t(3)); }), TX(46)}; invoke(t219139, NM(201), SITE(140028), t219140, uint32_t(2)); }); });
(void)({ const Value t219142 = P15_93685; ({ const Value t219143[] = {({ const Value t219144[] = {Value((-46.0)), Value((-37.0)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box7_4213, undefined, t219144, uint32_t(5)); }), TX(46)}; invoke(t219142, NM(201), SITE(140029), t219143, uint32_t(2)); }); });
(void)({ const Value t219145 = P15_93685; ({ const Value t219146[] = {({ const Value t219147[] = {Value((-30.0)), Value((-38.4)), Value(8.0), Value(1.8), Value(0.8)}; call(G.box7_4213, undefined, t219147, uint32_t(5)); }), TX(46)}; invoke(t219145, NM(201), SITE(140030), t219146, uint32_t(2)); }); });
(void)({ const Value t219148 = P15_93685; ({ const Value t219149[] = {({ const Value t219150[] = {Value((-33.4)), Value((-38.4)), Value(1.5)}; call(G.ell_4212, undefined, t219150, uint32_t(3)); }), TX(46)}; invoke(t219148, NM(201), SITE(140031), t219149, uint32_t(2)); }); });
(void)({ const Value t219151 = P15_93685; ({ const Value t219152[] = {TX(11692), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t219151, NM(201), SITE(140032), t219152, uint32_t(2)); }); });
(void)({ const Value t219153 = P15_93685; ({ const Value t219154[] = {TX(11693), Value(1.6), TX(2632), Value(0.9)}; invoke(t219153, NM(203), SITE(140033), t219154, uint32_t(4)); }); });
(void)({ const Value t219155 = P15_93685; ({ const Value t219156[] = {({ const Value t219157[] = {Value(42.0), Value((-42.4)), Value(4.0), Value(8.0), Value(1.8)}; call(G.box7_4213, undefined, t219157, uint32_t(5)); }), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t219155, NM(201), SITE(140034), t219156, uint32_t(2)); }); });
(void)({ const Value t219158[] = {P15_93685, Value((-44.0)), Value(24.0), Value(26.0), Value(6.0)}; call(G.mirror7_4218, undefined, t219158, uint32_t(5)); });
return undefined;
}
// draw 133658
Value w16009(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94518 = c[0]; 
(void)({ const Value t224320 = P15_94518; ({ const Value t224321[] = {({ const Value t224322[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4212, undefined, t224322, uint32_t(3)); }), Value(2.8), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t224320, NM(203), SITE(142042), t224321, uint32_t(4)); }); });
(void)({ const Value t224323 = P15_94518; ({ const Value t224324[] = {({ const Value t224325[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_4212, undefined, t224325, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.55)}; invoke(t224323, NM(203), SITE(142043), t224324, uint32_t(4)); }); });
(void)({ const Value t224326 = P15_94518; ({ const Value t224327[] = {({ const Value t224328[] = {Value(0.0), Value(0.0), Value(17.3)}; call(G.ell_4212, undefined, t224328, uint32_t(3)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t224326, NM(203), SITE(142044), t224327, uint32_t(4)); }); });
for (Walk t224329(listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(1.0), Value(0.3)}), listed({Value((-1.0)), Value((-0.74))}), listed({Value(1.0), Value((-0.74))})})); t224329.next();) { const Value t224330 = listOf(t224329.now()); Value x_94520 = element(t224330, 0.0); Value y_94521 = element(t224330, 1.0);
(void)({ const Value t224331 = P15_94518; ({ const Value t224332[] = {glue({TX(260), Value((num(x_94520) * 6.0)), TX(1), Value(((num(y_94521) * 8.0) + 1.8)), TX(241), Value((num(x_94520) * (less(y_94521, Value(0.0), 1) ? 17.0 : 12.0))), TX(1), Value(((num(y_94521) * 17.0) + 2.0)), TX(241), Value((num(x_94520) * (less(y_94521, Value(0.0), 1) ? 17.4 : 13.6))), TX(1), Value(((num(y_94521) * 17.0) - 1.6)), TX(241), Value((num(x_94520) * 7.0)), TX(1), Value(((num(y_94521) * 8.0) - 2.0)), TX(262)}), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t224331, NM(201), SITE(142045), t224332, uint32_t(2)); }); });
}
Value H6_94519 = TX(12701);
(void)({ const Value t224333 = P15_94518; ({ const Value t224334[] = {H6_94519, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t224333, NM(201), SITE(142046), t224334, uint32_t(2)); }); });
(void)({ const Value t224335 = P15_94518; ({ const Value t224336[] = {H6_94519, Value((-10.0)), Value(6.4), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(100.0), Value(104.0), Value(107.0)}), Value(0.55)})})}; invoke(t224335, NM(265), SITE(142047), t224336, uint32_t(4)); }); });
(void)({ const Value t224337 = P15_94518; ({ const Value t224338[] = {H6_94519, Value(0.4), TX(242), Value(0.85)}; invoke(t224337, NM(203), SITE(142048), t224338, uint32_t(4)); }); });
(void)({ const Value t224339 = P15_94518; ({ const Value t224340[] = {TX(12702), Value(0.3), TX(242), Value(0.5)}; invoke(t224339, NM(203), SITE(142049), t224340, uint32_t(4)); }); });
(void)({ const Value t224341 = P15_94518; ({ const Value t224342[] = {({ const Value t224343[] = {Value(0.0), Value(0.4), Value(6.6), Value(1.5), Value(0.4)}; call(G.box7_4213, undefined, t224343, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(79.0)})}; invoke(t224341, NM(201), SITE(142050), t224342, uint32_t(2)); }); });
return undefined;
}
// bonnet 134274
Value w16028(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94689 = c[0]; 
Value d_94690 = ({ const Value t225382[] = {TX(12900)}; call(G.shut_4161, undefined, t225382, uint32_t(1)); });
(void)({ const Value t225383 = P15_94689; ({ const Value t225384[] = {d_94690}; invoke(t225383, NM(201), SITE(142446), t225384, uint32_t(1)); }); });
(void)({ const Value t225385 = P15_94689; ({ const Value t225386[] = {d_94690, Value((-34.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1517), Value(0.5)}), listed({Value(0.5), TX(1456), Value(0.06)}), listed({Value(1.0), TX(1456), Value(0.55)})})}; invoke(t225385, NM(265), SITE(142447), t225386, uint32_t(4)); }); });
for (Walk t225387(listed({listed({Value((-8.0)), Value(18.0), Value((-2.0)), Value(15.0)}), listed({Value(30.0), Value(56.0), Value(33.0), Value(50.0)})})); t225387.next();) { const Value t225388 = listOf(t225387.now()); Value a2_94691 = element(t225388, 0.0); Value b_94692 = element(t225388, 1.0); Value c2_94693 = element(t225388, 2.0); Value e_94694 = element(t225388, 3.0);
{
(void)({ const Value t225389 = P15_94689; ({ const Value t225390[] = {({ const Value t225391[] = {glue({a2_94691, TX(12901), b_94692, TX(12902), e_94694, TX(12903), c2_94693, TX(12904)})}; call(G.shut_4161, undefined, t225391, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t225389, NM(201), SITE(142448), t225390, uint32_t(2)); }); });
(void)({ const Value t225392 = P15_94689; ({ const Value t225393[] = {glue({TX(260), add(a2_94691, Value(2.0)), TX(12905), Value((num(b_94692) - 1.0)), TX(12906), add(a2_94691, Value(3.0)), TX(12907), Value((num(b_94692) - 2.0)), TX(12908)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t225392, NM(203), SITE(142449), t225393, uint32_t(4)); }); });
}
}
(void)({ const Value t225394 = P15_94689; ({ const Value t225395[] = {({ const Value t225396[] = {TX(12909)}; call(G.run4_4162, undefined, t225396, uint32_t(1)); }), Value(0.45), TX(2589), Value(0.5)}; invoke(t225394, NM(203), SITE(142450), t225395, uint32_t(4)); }); });
return undefined;
}
// front 134392
Value w16032(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94711 = c[0]; 
(void)({ const Value t225607 = P15_94711; ({ const Value t225608[] = {({ const Value t225609[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box6_4164, undefined, t225609, uint32_t(4)); }), TX(242)}; invoke(t225607, NM(201), SITE(142519), t225608, uint32_t(2)); }); });
(void)({ const Value t225610 = P15_94711; ({ const Value t225611[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t225610, NM(582), SITE(142520), t225611, uint32_t(3)); }); });
(void)({ const Value t225612[] = {P15_94711, ({ const Value t225613[] = {G.E47f_4300}; call(G.half2_4159, undefined, t225613, uint32_t(1)); }), Value(165.0), Value(17.0), Value(123.0), Value(78.0)}; call(G.paint2_4166, undefined, t225612, uint32_t(6)); });
(void)({ const Value t225614 = P15_94711; ({ const Value t225615[] = {({ const Value t225616[] = {TX(12949)}; call(G.half2_4159, undefined, t225616, uint32_t(1)); }), Value(117.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t225614, NM(265), SITE(142521), t225615, uint32_t(4)); }); });
(void)({ const Value t225617[] = {P15_94711, ({ const Value t225618[] = {TX(12950)}; call(G.half2_4159, undefined, t225618, uint32_t(1)); }), ({ const Value t225619[] = {TX(12951)}; call(G.half2_4159, undefined, t225619, uint32_t(1)); }), Value(84.0), Value(117.0)}; call(G.pane5_4168, undefined, t225617, uint32_t(5)); });
(void)({ const Value t225620 = P15_94711; ({ const Value t225621[] = {({ const Value t225622[] = {TX(12952)}; call(G.run4_4162, undefined, t225622, uint32_t(1)); }), Value(0.8), TX(1523), Value(0.85)}; invoke(t225620, NM(569), SITE(142522), t225621, uint32_t(4)); }); });
(void)({ const Value t225623 = P15_94711; ({ const Value t225624[] = {({ const Value t225625[] = {TX(12953)}; call(G.shut_4161, undefined, t225625, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.7)}; invoke(t225623, NM(126), SITE(142523), t225624, uint32_t(3)); }); });
(void)({ const Value t225626 = P15_94711; ({ const Value t225627[] = {({ const Value t225628[] = {Value((-9.6)), Value(106.0), Value(19.2), Value(5.6), Value(1.8)}; call(G.box6_4164, undefined, t225628, uint32_t(5)); }), TX(242), Value(0.85)}; invoke(t225626, NM(201), SITE(142524), t225627, uint32_t(3)); }); });
(void)({ const Value t225629 = P15_94711; ({ const Value t225630[] = {({ const Value t225631[] = {TX(12954)}; call(G.run4_4162, undefined, t225631, uint32_t(1)); }), Value(0.9), TX(242), Value(0.9)}; invoke(t225629, NM(203), SITE(142525), t225630, uint32_t(4)); }); });
(void)({ const Value t225632 = P15_94711; ({ const Value t225633[] = {({ const Value t225634[] = {TX(12955)}; call(G.run4_4162, undefined, t225634, uint32_t(1)); }), Value(0.9), TX(242), Value(0.9)}; invoke(t225632, NM(203), SITE(142526), t225633, uint32_t(4)); }); });
(void)({ const Value t225635 = P15_94711; ({ const Value t225636[] = {({ const Value t225637[] = {TX(12956)}; call(G.half2_4159, undefined, t225637, uint32_t(1)); }), Value(56.0), Value(83.0), listed({listed({Value(0.0), TX(1456), Value(0.42)}), listed({Value(0.5), TX(1456), Value(0.24)}), listed({Value(1.0), TX(1517), Value(0.08)})})}; invoke(t225635, NM(265), SITE(142527), t225636, uint32_t(4)); }); });
(void)({ const Value t225638 = P15_94711; ({ const Value t225639[] = {({ const Value t225640[] = {TX(12957)}; call(G.run4_4162, undefined, t225640, uint32_t(1)); }), Value(0.45), TX(2589), Value(0.7)}; invoke(t225638, NM(569), SITE(142528), t225639, uint32_t(4)); }); });
(void)({ const Value t225641 = P15_94711; ({ const Value t225642[] = {({ const Value t225643[] = {TX(12958)}; call(G.shut_4161, undefined, t225643, uint32_t(1)); }), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(1456), Value(0.02)}), listed({Value(1.0), TX(1456), Value(0.34)})})}; invoke(t225641, NM(1869), SITE(142529), t225642, uint32_t(4)); }); });
if (truthy(({ const Value t225644[] = {P15_94711}; call(G.LIT4_4174, undefined, t225644, uint32_t(1)); }))) {
{
(void)({ const Value t225645 = P15_94711; ({ const Value t225646[] = {({ const Value t225647[] = {Value(39.6), Value(60.0), Value(23.4), Value(21.0), Value(2.0)}; call(G.box6_4164, undefined, t225647, uint32_t(5)); }), TX(242)}; invoke(t225645, NM(126), SITE(142530), t225646, uint32_t(2)); }); });
(void)({ const Value t225648 = P15_94711; ({ const Value t225649[] = {({ const Value t225650[] = {Value(39.6), Value(79.0), Value(23.4), Value(3.0), Value(1.0)}; call(G.box6_4164, undefined, t225650, uint32_t(5)); }), TX(1544)}; invoke(t225648, NM(126), SITE(142531), t225649, uint32_t(2)); }); });
(void)({ const Value t225651 = P15_94711; ({ const Value t225652[] = {TX(212), ({ const Value t225653[] = {Value(51.3), Value(69.8), Value(8.9)}; call(G.ov3_4163, undefined, t225653, uint32_t(3)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t225651, NM(286), SITE(142532), t225652, uint32_t(3)); }); });
(void)({ const Value t225654 = P15_94711; ({ const Value t225655[] = {({ const Value t225656[] = {Value(51.3), Value(69.8), Value(9.4)}; call(G.ov3_4163, undefined, t225656, uint32_t(3)); }), Value(0.9), TX(1523), Value(0.9)}; invoke(t225654, NM(569), SITE(142533), t225655, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t225657 = P15_94711; ({ const Value t225658[] = {({ const Value t225659[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box6_4164, undefined, t225659, uint32_t(5)); }), Value(57.0), Value(67.0), listed({listed({Value(0.0), TX(1456), Value(0.16)}), listed({Value(1.0), TX(1456), Value(0.3)})})}; invoke(t225657, NM(1869), SITE(142534), t225658, uint32_t(4)); }); });
(void)({ const Value t225660 = P15_94711; ({ const Value t225661[] = {({ const Value t225662[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box6_4164, undefined, t225662, uint32_t(5)); }), Value(0.5), TX(2589), Value(0.75)}; invoke(t225660, NM(569), SITE(142535), t225661, uint32_t(4)); }); });
}
}
(void)({ const Value t225663 = P15_94711; ({ const Value t225664[] = {({ const Value t225665[] = {Value(73.0), Value(65.0), Value(4.2), Value(9.0)}; call(G.ov3_4163, undefined, t225665, uint32_t(4)); }), TX(242), Value(0.9)}; invoke(t225663, NM(126), SITE(142536), t225664, uint32_t(3)); }); });
(void)({ const Value t225666 = P15_94711; ({ const Value t225667[] = {TX(1946), TX(12959), listed({Value(196.0), Value(104.0), Value(36.0)})}; invoke(t225666, NM(286), SITE(142537), t225667, uint32_t(3)); }); });
(void)({ const Value t225668 = P15_94711; ({ const Value t225669[] = {TX(9002), TX(12960), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t225668, NM(286), SITE(142538), t225669, uint32_t(3)); }); });
(void)({ const Value t225670 = P15_94711; ({ const Value t225671[] = {TX(12961), Value(0.4), TX(263), Value(0.25)}; invoke(t225670, NM(569), SITE(142539), t225671, uint32_t(4)); }); });
(void)({ const Value t225672 = P15_94711; ({ const Value t225673[] = {({ const Value t225674[] = {TX(12962)}; call(G.half2_4159, undefined, t225674, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(1523)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t225672, NM(265), SITE(142540), t225673, uint32_t(4)); }); });
(void)({ const Value t225675 = P15_94711; ({ const Value t225676[] = {({ const Value t225677[] = {TX(12963)}; call(G.half2_4159, undefined, t225677, uint32_t(1)); }), Value(49.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t225675, NM(265), SITE(142541), t225676, uint32_t(4)); }); });
(void)({ const Value t225678 = P15_94711; ({ const Value t225679[] = {({ const Value t225680[] = {Value(33.0), Value(35.6), Value(31.0), Value(11.4), Value(1.4)}; call(G.box6_4164, undefined, t225680, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t225678, NM(126), SITE(142542), t225679, uint32_t(2)); }); });
for (Walk t225681(listed({Value(37.6), Value(39.6), Value(41.6), Value(43.6), Value(45.4)})); t225681.next();) { Value y_94712 = t225681.now();
(void)({ const Value t225682 = P15_94711; ({ const Value t225683[] = {glue({TX(12964), y_94712, TX(10418)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(70.0)}), Value(0.9)}; invoke(t225682, NM(569), SITE(142543), t225683, uint32_t(4)); }); });
}
(void)({ const Value t225684 = P15_94711; ({ const Value t225685[] = {({ const Value t225686[] = {Value(56.0), Value(41.2), Value(5.5)}; call(G.ov3_4163, undefined, t225686, uint32_t(3)); }), TX(242)}; invoke(t225684, NM(126), SITE(142544), t225685, uint32_t(2)); }); });
(void)({ const Value t225687 = P15_94711; ({ const Value t225688[] = {({ const Value t225689[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov3_4163, undefined, t225689, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t225687, NM(126), SITE(142545), t225688, uint32_t(2)); }); });
(void)({ const Value t225690 = P15_94711; ({ const Value t225691[] = {({ const Value t225692[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov3_4163, undefined, t225692, uint32_t(3)); }), Value(36.0), Value(46.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t225690, NM(1869), SITE(142546), t225691, uint32_t(4)); }); });
(void)({ const Value t225693 = P15_94711; ({ const Value t225694[] = {({ const Value t225695[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov3_4163, undefined, t225695, uint32_t(3)); }), Value(0.4), TX(1523), Value(0.8)}; invoke(t225693, NM(569), SITE(142547), t225694, uint32_t(4)); }); });
(void)({ const Value t225696 = P15_94711; ({ const Value t225697[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.4)}; invoke(t225696, NM(614), SITE(142548), t225697, uint32_t(4)); }); });
(void)({ const Value t225698 = P15_94711; ({ const Value t225699[] = {({ const Value t225700[] = {TX(12965)}; call(G.half2_4159, undefined, t225700, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t225698, NM(265), SITE(142549), t225699, uint32_t(4)); }); });
(void)({ const Value t225701 = P15_94711; ({ const Value t225702[] = {({ const Value t225703[] = {TX(12966)}; call(G.arch2_4160, undefined, t225703, uint32_t(1)); }), Value(0.45), TX(242), Value(0.7)}; invoke(t225701, NM(203), SITE(142550), t225702, uint32_t(4)); }); });
(void)({ const Value t225704 = P15_94711; ({ const Value t225705[] = {({ const Value t225706[] = {TX(12967)}; call(G.run4_4162, undefined, t225706, uint32_t(1)); }), Value(0.55), TX(2589), Value(0.7)}; invoke(t225704, NM(569), SITE(142551), t225705, uint32_t(4)); }); });
return undefined;
}
// rear 134869
Value w16053(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94790 = c[0]; 
(void)({ const Value t226582 = P15_94790; ({ const Value t226583[] = {({ const Value t226584[] = {Value((-66.0)), Value(17.0), Value(132.0), Value(24.0)}; call(G.box6_4164, undefined, t226584, uint32_t(4)); }), TX(242)}; invoke(t226582, NM(201), SITE(142852), t226583, uint32_t(2)); }); });
(void)({ const Value t226585 = P15_94790; ({ const Value t226586[] = {Value(80.0), Value(33.3), Value(33.0)}; invoke(t226585, NM(582), SITE(142853), t226586, uint32_t(3)); }); });
(void)({ const Value t226587[] = {P15_94790, ({ const Value t226588[] = {G.E51r_4311}; call(G.half2_4159, undefined, t226588, uint32_t(1)); }), Value(197.0), Value(24.0), Value(112.4), Value(84.0)}; call(G.paint2_4166, undefined, t226587, uint32_t(6)); });
Value T5_94791 = ({ const Value t226589[] = {TX(13144)}; call(G.half2_4159, undefined, t226589, uint32_t(1)); });
(void)({ const Value t226590 = P15_94790; ({ const Value t226591[] = {T5_94791, listed({Value(38.0), Value(44.0), Value(48.0)})}; invoke(t226590, NM(201), SITE(142854), t226591, uint32_t(2)); }); });
(void)({ const Value t226592 = P15_94790; ({ const Value t226593[] = {T5_94791, Value(86.0), Value(111.0), listed({listed({Value(0.0), listed({Value(96.0), Value(106.0), Value(113.0)})}), listed({Value(0.35), listed({Value(126.0), Value(138.0), Value(146.0)})}), listed({Value(0.7), listed({Value(150.0), Value(162.0), Value(169.0)})}), listed({Value(1.0), listed({Value(188.0), Value(198.0), Value(203.0)})})})}; invoke(t226592, NM(265), SITE(142855), t226593, uint32_t(4)); }); });
(void)({ const Value t226594 = P15_94790; ({ const Value t226595[] = {({ const Value t226596[] = {TX(13145)}; call(G.half2_4159, undefined, t226596, uint32_t(1)); }), listed({Value(52.0), Value(58.0), Value(62.0)}), Value(0.35)}; invoke(t226594, NM(201), SITE(142856), t226595, uint32_t(3)); }); });
(void)({ const Value t226597 = P15_94790; ({ const Value t226598[] = {T5_94791, Value(0.7), TX(242), Value(0.75)}; invoke(t226597, NM(203), SITE(142857), t226598, uint32_t(4)); }); });
for (Walk t226599(listed({listed({Value(90.6), Value(42.0), Value(5.6)}), listed({Value(94.6), Value(41.0), Value(5.4)}), listed({Value(98.4), Value(39.6), Value(5.2)}), listed({Value(102.0), Value(37.6), Value(5.0)}), listed({Value(105.4), Value(34.6), Value(5.0)})})); t226599.next();) { const Value t226600 = listOf(t226599.now()); Value y_94793 = element(t226600, 0.0); Value a2_94794 = element(t226600, 1.0); Value b_94795 = element(t226600, 2.0);
{
Value d_94796 = ({ const Value t226601[] = {glue({b_94795, TX(1), Value((num(y_94793) - 1.1)), TX(9388), a2_94794, TX(1), Value((num(y_94793) - 1.1)), TX(9388), Value((num(a2_94794) - 1.4)), TX(1), add(y_94793, Value(1.0)), TX(9388), b_94795, TX(1), add(y_94793, Value(1.0)), TX(1497)})}; call(G.shut_4161, undefined, t226601, uint32_t(1)); });
(void)({ const Value t226602 = P15_94790; ({ const Value t226603[] = {d_94796, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t226602, NM(126), SITE(142858), t226603, uint32_t(2)); }); });
(void)({ const Value t226604 = P15_94790; ({ const Value t226605[] = {d_94796, Value(0.3), TX(263), Value(0.4)}; invoke(t226604, NM(569), SITE(142859), t226605, uint32_t(4)); }); });
}
}
(void)({ const Value t226606 = P15_94790; ({ const Value t226607[] = {({ const Value t226608[] = {TX(13146)}; call(G.half2_4159, undefined, t226608, uint32_t(1)); }), Value(84.0), Value(88.6), listed({listed({Value(0.0), TX(1517), Value(0.3)}), listed({Value(0.4), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.45)})})}; invoke(t226606, NM(265), SITE(142860), t226607, uint32_t(4)); }); });
for (Walk t226609(listed({Value(85.2), Value(86.1)})); t226609.next();) { Value y_94797 = t226609.now();
(void)({ const Value t226610 = P15_94790; ({ const Value t226611[] = {glue({TX(13058), y_94797, TX(13147)}), Value(0.45), TX(242), Value(0.75)}; invoke(t226610, NM(569), SITE(142861), t226611, uint32_t(4)); }); });
}
Value M7_94792 = ({ const Value t226612[] = {TX(13148)}; call(G.half2_4159, undefined, t226612, uint32_t(1)); });
(void)({ const Value t226613 = P15_94790; ({ const Value t226614[] = {M7_94792, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t226613, NM(201), SITE(142862), t226614, uint32_t(2)); }); });
(void)({ const Value t226615 = P15_94790; ({ const Value t226616[] = {({ const Value t226617[] = {Value((-46.0)), Value(70.0), Value(20.0), Value(7.4), Value(1.0)}; call(G.box6_4164, undefined, t226617, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t226615, NM(201), SITE(142863), t226616, uint32_t(3)); }); });
(void)({ const Value t226618 = P15_94790; ({ const Value t226619[] = {({ const Value t226620[] = {Value(20.0), Value(70.0), Value(26.0), Value(7.4), Value(1.0)}; call(G.box6_4164, undefined, t226620, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t226618, NM(201), SITE(142864), t226619, uint32_t(3)); }); });
(void)({ const Value t226621 = P15_94790; ({ const Value t226622[] = {({ const Value t226623[] = {Value((-34.0)), Value(54.0), Value(68.0), Value(5.0), Value(1.0)}; call(G.box6_4164, undefined, t226623, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(0.4)}; invoke(t226621, NM(201), SITE(142865), t226622, uint32_t(3)); }); });
{ double y_94798 = 54.0; double q2_94799 = 0.0;
for (; (y_94798 < 78.0); (void)(y_94798 = (y_94798 + 1.5)), (q2_94799 = (q2_94799 + 1.0))) {
{ double x_94800 = (1.0 + (Jmod(q2_94799, 2.0) * 1.1));
for (; (x_94800 < 86.0); (void)(x_94800 = (x_94800 + 2.2))) {
(void)({ const Value t226626 = P15_94790; ({ const Value t226627[] = {({ const Value t226628[] = {Value(x_94800), Value(y_94798), Value(0.55), Value(0.4)}; call(G.ov3_4163, undefined, t226628, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.55)}; invoke(t226626, NM(126), SITE(142866), t226627, uint32_t(3)); }); });
} }
} }
(void)({ const Value t226629 = P15_94790; ({ const Value t226630[] = {M7_94792, Value(0.7), TX(2589), Value(0.8)}; invoke(t226629, NM(203), SITE(142867), t226630, uint32_t(4)); }); });
for (Walk t226631(listed({Value(58.8), Value(77.2)})); t226631.next();) { Value x_94801 = t226631.now();
{
(void)({ const Value t226632 = P15_94790; ({ const Value t226633[] = {({ const Value t226634[] = {x_94801, Value(65.6), Value(9.3)}; call(G.ov3_4163, undefined, t226634, uint32_t(3)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t226632, NM(126), SITE(142868), t226633, uint32_t(2)); }); });
(void)({ const Value t226635 = P15_94790; ({ const Value t226636[] = {({ const Value t226637[] = {x_94801, Value(65.6), Value(9.0)}; call(G.ov3_4163, undefined, t226637, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.6)}; invoke(t226635, NM(569), SITE(142869), t226636, uint32_t(4)); }); });
}
}
(void)({ const Value t226638 = P15_94790; ({ const Value t226639[] = {TX(1946), ({ const Value t226640[] = {Value(77.2), Value(65.6), Value(7.7)}; call(G.ov3_4163, undefined, t226640, uint32_t(3)); }), listed({Value(206.0), Value(104.0), Value(24.0)})}; invoke(t226638, NM(286), SITE(142870), t226639, uint32_t(3)); }); });
(void)({ const Value t226641 = P15_94790; ({ const Value t226642[] = {({ const Value t226643[] = {Value(77.2), Value(65.6), Value(5.6)}; call(G.ov3_4163, undefined, t226643, uint32_t(3)); }), Value(0.3), TX(242), Value(0.25)}; invoke(t226641, NM(569), SITE(142871), t226642, uint32_t(4)); }); });
(void)({ const Value t226644 = P15_94790; ({ const Value t226645[] = {TX(2608), ({ const Value t226646[] = {Value(77.2), Value(65.6), Value(3.4)}; call(G.ov3_4163, undefined, t226646, uint32_t(3)); }), listed({Value(206.0), Value(210.0), Value(208.0)})}; invoke(t226644, NM(286), SITE(142872), t226645, uint32_t(3)); }); });
(void)({ const Value t226647 = P15_94790; ({ const Value t226648[] = {TX(47), ({ const Value t226649[] = {Value(58.8), Value(65.6), Value(7.7)}; call(G.ov3_4163, undefined, t226649, uint32_t(3)); }), listed({Value(168.0), Value(24.0), Value(22.0)})}; invoke(t226647, NM(286), SITE(142873), t226648, uint32_t(3)); }); });
(void)({ const Value t226650 = P15_94790; ({ const Value t226651[] = {({ const Value t226652[] = {Value(58.8), Value(65.6), Value(5.6)}; call(G.ov3_4163, undefined, t226652, uint32_t(3)); }), Value(0.3), TX(242), Value(0.25)}; invoke(t226650, NM(569), SITE(142874), t226651, uint32_t(4)); }); });
(void)({ const Value t226653 = P15_94790; ({ const Value t226654[] = {({ const Value t226655[] = {Value(58.8), Value(65.6), Value(3.2)}; call(G.ov3_4163, undefined, t226655, uint32_t(3)); }), listed({Value(120.0), Value(14.0), Value(16.0)}), Value(0.7)}; invoke(t226653, NM(126), SITE(142875), t226654, uint32_t(3)); }); });
for (Walk t226656(listed({Value(58.8), Value(77.2)})); t226656.next();) { Value x_94802 = t226656.now();
(void)({ const Value t226657 = P15_94790; ({ const Value t226658[] = {({ const Value t226659[] = {x_94802, Value(65.6), Value(7.7)}; call(G.ov3_4163, undefined, t226659, uint32_t(3)); }), Value(58.0), Value(73.4), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(0.8), TX(263), Value(0.2)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t226657, NM(1869), SITE(142876), t226658, uint32_t(4)); }); });
}
(void)({ const Value t226660 = P15_94790; ({ const Value t226661[] = {Value(0.0), Value(65.4), Value(52.0), Value(11.0)}; invoke(t226660, NM(614), SITE(142877), t226661, uint32_t(4)); }); });
(void)({ const Value t226662 = P15_94790; ({ const Value t226663[] = {({ const Value t226664[] = {TX(13149)}; call(G.half2_4159, undefined, t226664, uint32_t(1)); }), Value(48.0), Value(52.4), listed({listed({Value(0.0), TX(1517), Value(0.2)}), listed({Value(1.0), TX(1456), Value(0.3)})})}; invoke(t226662, NM(265), SITE(142878), t226663, uint32_t(4)); }); });
(void)({ const Value t226665 = P15_94790; ({ const Value t226666[] = {({ const Value t226667[] = {TX(13150)}; call(G.half2_4159, undefined, t226667, uint32_t(1)); }), TX(242)}; invoke(t226665, NM(201), SITE(142879), t226666, uint32_t(2)); }); });
(void)({ const Value t226668 = P15_94790; ({ const Value t226669[] = {({ const Value t226670[] = {Value(91.4), Value(47.0), Value(2.6), Value(12.0), Value(0.5)}; call(G.box6_4164, undefined, t226670, uint32_t(5)); }), TX(242), Value(0.95)}; invoke(t226668, NM(126), SITE(142880), t226669, uint32_t(3)); }); });
(void)({ const Value t226671 = P15_94790; ({ const Value t226672[] = {({ const Value t226673[] = {Value(92.7), Value(53.6), Value(0.8)}; call(G.ov3_4163, undefined, t226673, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t226671, NM(126), SITE(142881), t226672, uint32_t(2)); }); });
(void)({ const Value t226674 = P15_94790; ({ const Value t226675[] = {({ const Value t226676[] = {TX(13151)}; call(G.half2_4159, undefined, t226676, uint32_t(1)); }), Value(36.0), Value(45.8), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.3)})})}; invoke(t226674, NM(265), SITE(142882), t226675, uint32_t(4)); }); });
(void)({ const Value t226677 = P15_94790; ({ const Value t226678[] = {({ const Value t226679[] = {Value(67.0), Value(31.2), Value(16.0), Value(7.4), Value(0.5)}; call(G.box6_4164, undefined, t226679, uint32_t(5)); }), TX(242)}; invoke(t226677, NM(126), SITE(142883), t226678, uint32_t(2)); }); });
(void)({ const Value t226680 = P15_94790; ({ const Value t226681[] = {({ const Value t226682[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box6_4164, undefined, t226682, uint32_t(5)); }), listed({Value(150.0), Value(22.0), Value(24.0)})}; invoke(t226680, NM(126), SITE(142884), t226681, uint32_t(2)); }); });
(void)({ const Value t226683 = P15_94790; ({ const Value t226684[] = {({ const Value t226685[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box6_4164, undefined, t226685, uint32_t(5)); }), Value(32.0), Value(37.6), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t226683, NM(1869), SITE(142885), t226684, uint32_t(4)); }); });
(void)({ const Value t226686 = P15_94790; ({ const Value t226687[] = {({ const Value t226688[] = {TX(13152)}; call(G.half2_4159, undefined, t226688, uint32_t(1)); }), TX(242)}; invoke(t226686, NM(201), SITE(142886), t226687, uint32_t(2)); }); });
(void)({ const Value t226689 = P15_94790; ({ const Value t226690[] = {({ const Value t226691[] = {TX(13153)}; call(G.shut_4161, undefined, t226691, uint32_t(1)); }), Value(24.0), Value(32.4), listed({listed({Value(0.0), TX(1857), Value(0.4)}), listed({Value(1.0), TX(1857), Value(0.8)})})}; invoke(t226689, NM(1869), SITE(142887), t226690, uint32_t(4)); }); });
(void)({ const Value t226692 = P15_94790; ({ const Value t226693[] = {({ const Value t226694[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box6_4164, undefined, t226694, uint32_t(5)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t226692, NM(201), SITE(142888), t226693, uint32_t(2)); }); });
(void)({ const Value t226695 = P15_94790; ({ const Value t226696[] = {({ const Value t226697[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box6_4164, undefined, t226697, uint32_t(5)); }), Value(0.5), TX(2589), Value(0.8)}; invoke(t226695, NM(203), SITE(142889), t226696, uint32_t(4)); }); });
(void)({ const Value t226698 = P15_94790; ({ const Value t226699[] = {Value(9.4), Value(31.1), Value(5.4), Value(3.3)}; invoke(t226698, NM(786), SITE(142890), t226699, uint32_t(4)); }); });
(void)({ const Value t226700 = P15_94790; ({ const Value t226701[] = {Value(0.0), Value(31.1), Value(3.1), Value(3.1), Value(false)}; invoke(t226700, NM(786), SITE(142891), t226701, uint32_t(5)); }); });
return undefined;
}
// flick2 135424
Value w16073(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94929 = c[0]; Value x_94930 = c[1]; Value y_94931 = c[2]; 
(void)({ const Value t227721 = P15_94929; ({ const Value t227722[] = {({ const Value t227723[] = {x_94930, y_94931, Value(1.3)}; call(G.ov3_4163, undefined, t227723, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t227721, NM(201), SITE(143230), t227722, uint32_t(2)); }); });
(void)({ const Value t227724 = P15_94929; ({ const Value t227725[] = {({ const Value t227726[] = {x_94930, y_94931, Value(0.8)}; call(G.ov3_4163, undefined, t227726, uint32_t(3)); }), TX(242)}; invoke(t227724, NM(201), SITE(143231), t227725, uint32_t(2)); }); });
(void)({ const Value t227727 = P15_94929; ({ const Value t227728[] = {glue({TX(260), x_94930, TX(1), y_94931, TX(13332)}), Value(0.8), listed({Value(196.0), Value(202.0), Value(206.0)}), Value(1.0)}; invoke(t227727, NM(203), SITE(143232), t227728, uint32_t(4)); }); });
return undefined;
}
// unit 136659
Value w16184(const Call& c) { (void)c;     Value v_95551 = c[0]; 
double g_95552 = num(({ const Value t229807 = ({ const Value t229805 = global(NM(14), SITE(143820)); ({ Arr* t229806 = array(1); spread(t229806, v_95551); const Value t229806r = invoke(t229805, NM(1789), SITE(143821), t229806->a, uint32_t(t229806->n)); keep(t229806); t229806r; }); }); truthy(t229807) ? t229807 : Value(1.0); }));
return ({ const Value t229808 = v_95551; ({ const Value t229809[] = {Value(function(w16185, "", 1, {Value(g_95552)}, 2))}; invoke(t229808, NM(16), SITE(143822), t229809, uint32_t(1)); }); });
}
// rod 136731
Value w16205(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_95625 = c[0]; Value r_95626 = c[1]; Value col_95627 = c[2]; Value t229925 = c[3]; if (t229925.undef()) t229925 = Value(object()); const Value t229926 = t229925; needObject(t229926); Value t229927 = get(t229926, NM(145), SITE(143887)); if (t229927.undef()) t229927 = Value(8.0); Value n3_95628 = t229927; Value t229928 = get(t229926, NM(532), SITE(143888)); if (t229928.undef()) t229928 = Value(true); Value ends4_95629 = t229928; Value t229929 = get(t229926, NM(3341), SITE(143889)); if (t229929.undef()) t229929 = Value(false); Value fins_95630 = t229929; Value cap4_95631 = get(t229926, NM(108), SITE(143890)); 
Box* u_95632 = box(null);
Value R4_95633 = ({ const Value t229930 = l_95625; ({ const Value t229931[] = {Value(function(w16206, "", 2, {l_95625, Value(reinterpret_cast<uint64_t>(u_95632), 0), r_95626, n3_95628}, 2))}; invoke(t229930, NM(16), SITE(143891), t229931, uint32_t(1)); }); });
{ double i_95644 = 0.0;
for (; ({ double t229933 = i_95644; (t229933 < (num(lengthOf(R4_95633, SITE(143892))) - 1.0)); }); (i_95644 = (i_95644 + 1.0))) {
{ double j_95645 = 0.0;
for (; less(Value(j_95645), n3_95628, 0); (j_95645 = (j_95645 + 1.0))) {
{
double k_95646 = Jmod((j_95645 + 1.0), num(n3_95628)); Value a2_95647 = element(R4_95633, i_95644); Value b_95648 = element(R4_95633, (i_95644 + 1.0)); Value uv_95649 = ({ const Value t229935 = fins_95630; !truthy(t229935) ? t229935 : listed({listed({element(get(self, NM(1665), SITE(143893)), 0.0), element(get(self, NM(1665), SITE(143894)), 2.0)}), listed({element(get(self, NM(1665), SITE(143895)), 0.0), element(get(self, NM(1665), SITE(143896)), 2.0)}), listed({element(get(self, NM(1665), SITE(143897)), 1.0), element(get(self, NM(1665), SITE(143898)), 2.0)}), listed({element(get(self, NM(1665), SITE(143899)), 1.0), element(get(self, NM(1665), SITE(143900)), 2.0)})}); });
(void)({ const Value t229936 = self; ({ const Value t229937[] = {listed({({ const Value t229938[] = {get(a2_95647, NM(253), SITE(143901)), ({ Value t229939 = get(a2_95647, NM(203), SITE(143902)); element(t229939, j_95645); }), get(a2_95647, NM(595), SITE(143903))}; call(G.add9_4352, undefined, t229938, uint32_t(3)); }), ({ const Value t229940[] = {get(a2_95647, NM(253), SITE(143904)), element(get(a2_95647, NM(203), SITE(143905)), k_95646), get(a2_95647, NM(595), SITE(143906))}; call(G.add9_4352, undefined, t229940, uint32_t(3)); }), ({ const Value t229941[] = {get(b_95648, NM(253), SITE(143907)), element(get(b_95648, NM(203), SITE(143908)), k_95646), get(b_95648, NM(595), SITE(143909))}; call(G.add9_4352, undefined, t229941, uint32_t(3)); }), ({ const Value t229942[] = {get(b_95648, NM(253), SITE(143910)), ({ Value t229943 = get(b_95648, NM(203), SITE(143911)); element(t229943, j_95645); }), get(b_95648, NM(595), SITE(143912))}; call(G.add9_4352, undefined, t229942, uint32_t(3)); })}), listed({({ Value t229944 = get(a2_95647, NM(203), SITE(143913)); element(t229944, j_95645); }), element(get(a2_95647, NM(203), SITE(143914)), k_95646), element(get(b_95648, NM(203), SITE(143915)), k_95646), ({ Value t229945 = get(b_95648, NM(203), SITE(143916)); element(t229945, j_95645); })}), col_95627, ({ const Value t229946 = uv_95649; truthy(t229946) ? t229946 : ({ 0.0; undefined; }); })}; invoke(t229936, NM(1660), SITE(143917), t229937, uint32_t(4)); }); });
}
} }
} }
if (truthy(ends4_95629)) {
for (Walk t229947(listed({listed({element(R4_95633, 0.0), Value((-1.0))}), listed({({ const Value t229949 = R4_95633; ({ const Value t229950[] = {Value((-1.0))}; invoke(t229949, NM(54), SITE(143918), t229950, uint32_t(1)); }); }), Value(1.0)})})); t229947.next();) { const Value t229948 = listOf(t229947.now()); Value e_95650 = element(t229948, 0.0); Value s2_95651 = element(t229948, 1.0);
{
Value f3_95652 = ({ const Value t229951 = get(e_95650, NM(247), SITE(143919)); ({ const Value t229952[] = {Value(function(w16210, "", 1, {s2_95651}, 2))}; invoke(t229951, NM(16), SITE(143920), t229952, uint32_t(1)); }); });
{ double j_95654 = 1.0;
for (; ({ double t229954 = j_95654; (t229954 < (num(n3_95628) - 1.0)); }); (j_95654 = (j_95654 + 1.0))) {
(void)({ const Value t229955 = self; ({ const Value t229956[] = {({ const Value t229957 = listed({Value(0.0), Value(j_95654), Value((j_95654 + 1.0))}); ({ const Value t229958[] = {Value(function(w16211, "", 1, {e_95650}, 2))}; invoke(t229957, NM(16), SITE(143921), t229958, uint32_t(1)); }); }), listed({f3_95652, f3_95652, f3_95652}), (truthy(({ const Value t229959 = cap4_95631; !truthy(t229959) ? t229959 : Value(less(s2_95651, Value(0.0), 1)); })) ? cap4_95631 : col_95627)}; invoke(t229955, NM(3339), SITE(143922), t229956, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t229960 = self; invoke(t229960, NM(707), SITE(143923), nullptr, uint32_t(0)); });
return undefined;
}
// q2 136836
Value f16233(double x_95771, Value e_95772, double k_95773, Value N8_95740) { 
return listed({Value(x_95771), ({ Value t230115 = element(e_95772, 1.0); add(t230115, Value(((num(element(N8_95740, 1.0)) * k_95773) * (-1.0)))); }), Value(({ Value t230116 = element(e_95772, 0.0); (num(t230116) - (num(element(N8_95740, 2.0)) * k_95773)); }))});
}
// clamp14 138809
Value w16409(const Call& c) { (void)c;     Value x_96708 = c[0]; Value t232523 = c[1]; if (t232523.undef()) t232523 = Value(0.0); Value a2_96709 = t232523; Value t232524 = c[2]; if (t232524.undef()) t232524 = Value(1.0); Value b_96710 = t232524; 
return (less(x_96708, a2_96709, 0) ? a2_96709 : (less(x_96708, b_96710, 1) ? b_96710 : x_96708));
}
// constructor 138811
Value w16410(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t232527 = ({ const Value t232525[] = {Value(({ double t232526 = G.NR_4440; (t232526 * G.RP_4441); }))}; construct(global(NM(450), SITE(146160)), t232525, uint32_t(1)); }); set(self, NM(677), t232527, SITE(146161)); t232527; });
(void)({ const Value t232529 = ({ const Value t232528[] = {Value(G.NR_4440)}; construct(global(NM(1321), SITE(146162)), t232528, uint32_t(1)); }); set(self, NM(560), t232529, SITE(146163)); t232529; });
(void)({ const Value t232530 = listed({Value((-1.0)), Value((-1.0))}); set(self, NM(131), t232530, SITE(146164)); t232530; });
(void)({ const Value t232531 = listed({Value(0.0), Value(0.0)}); set(self, NM(247), t232531, SITE(146165)); t232531; });
(void)({ const double t232532 = 0.0; set(self, NM(145), Value(t232532), SITE(146166)); t232532; });
(void)({ const double t232533 = 0.0; set(self, NM(153), Value(t232533), SITE(146167)); t232533; });
(void)({ const double t232534 = 0.0; set(self, NM(1375), Value(t232534), SITE(146168)); t232534; });
(void)({ const Value t232535 = self; invoke(t232535, NM(198), SITE(146169), nullptr, uint32_t(0)); });
return self;
}
// put 138837
Value w16414(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_96712 = c[0]; Value s2_96713 = c[1]; Value o_96714 = c[2]; Value d_96715 = c[3]; 
Value i_96716 = get(self, NM(145), SITE(146184)); double j_96717 = (num(i_96716) * G.RP_4441); Value P15_96718 = get(self, NM(677), SITE(146185));
(void)({ const double t232557 = ({ Value t232556 = add(i_96716, Value(1.0)); Jmod(num(t232556), G.NR_4440); }); set(self, NM(145), Value(t232557), SITE(146186)); t232557; });
{ double e_96719 = 0.0;
for (; (e_96719 < 2.0); (e_96719 = (e_96719 + 1.0))) {
if (equal(({ Value t232559 = get(self, NM(131), SITE(146187)); element(t232559, e_96719); }), i_96716)) {
(void)({ Value t232561 = get(self, NM(131), SITE(146188)); ({ const double t232560 = (-1.0); put(t232561, Value(e_96719), Value(t232560)); t232560; }); });
}
} }
(void)({ const Value t232563 = ({ const Value t232562 = s2_96713; put(P15_96718, Value((j_96717 + 3.0)), t232562); t232562; }); put(P15_96718, Value(j_96717), t232563); t232563; });
(void)({ const Value t232565 = ({ const Value t232564 = o_96714; put(P15_96718, Value((j_96717 + 4.0)), t232564); t232564; }); put(P15_96718, Value((j_96717 + 1.0)), t232565); t232565; });
(void)({ const Value t232567 = ({ const Value t232566 = d_96715; put(P15_96718, Value((j_96717 + 5.0)), t232566); t232566; }); put(P15_96718, Value((j_96717 + 2.0)), t232567); t232567; });
(void)({ const Value t232568 = a2_96712; put(P15_96718, Value((j_96717 + 6.0)), t232568); t232568; });
(void)({ const Value t232569 = get(self, NM(153), SITE(146189)); put(P15_96718, Value((j_96717 + 7.0)), t232569); t232569; });
(void)({ Value t232575 = get(self, NM(560), SITE(146192)); ({ const double t232574 = ({ const Value t232570 = self; const Value t232572 = get(t232570, NM(1375), SITE(146190)); const double t232573 = (num(t232572) + 1.0); set(t232570, NM(1375), Value(t232573), SITE(146191)); t232573; }); put(t232575, i_96716, Value(t232574)); t232574; }); });
({ const Value t232576 = self; const Value t232578 = get(t232576, NM(1888), SITE(146193)); const double t232579 = (num(t232578) + 1.0); set(t232576, NM(1888), Value(t232579), SITE(146194)); t232579; });
return i_96716;
}
// keyOf 139130
Value w16425(const Call& c) { Globals& G = *now_; (void)c;     Value o_96765 = c[0]; Value land2_96766 = c[1]; 
return (truthy(get(o_96765, NM(1429), SITE(146259))) ? ({ const Value t232684 = o_96765; Value t232683 = get(t232684, NM(3395), SITE(146251)); if (!truthy(t232683)) { t232683 = ({ const Value t232685 = Value(function(w16426, "", 1, {o_96765}, 2)); ({ const Value t232686[] = {({ const Value t232688 = o_96765; Value t232687 = get(t232688, NM(1062), SITE(146253)); if (!truthy(t232687)) { t232687 = ({ const Value t232689[] = {get(o_96765, NM(163), SITE(146255)), ({ const Value t232690 = get(o_96765, NM(50), SITE(146256)); truthy(t232690) ? t232690 : Value(0.0); })}; call(G.other_1516, undefined, t232689, uint32_t(2)); }); set(t232688, NM(1062), t232687, SITE(146254)); } t232687; })}; call(t232685, undefined, t232686, uint32_t(1)); }); }); set(t232684, NM(3395), t232683, SITE(146252)); } t232683; }) : ({ const Value t232692 = o_96765; Value t232691 = get(t232692, NM(3395), SITE(146257)); if (!truthy(t232691)) { t232691 = ({ const Value t232693[] = {o_96765, land2_96766}; call(G.specOf_4366, undefined, t232693, uint32_t(2)); }); set(t232692, NM(3395), t232691, SITE(146258)); } t232691; }));
}
// constructor 139979
Value w16498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_97193 = c[0]; Value opt_97194 = c[1]; 
(void)({ const Value t233771 = ({ const Value t233770[] = {world_97193}; call(G.leftHand_3463, undefined, t233770, uint32_t(1)); }); set(self, NM(12), t233771, SITE(147221)); t233771; });
(void)({ const Value t233778 = ({ const Value t233772 = G.GL2_4434; ({ const Value t233773[] = {Value(!truthy(({ const bool t233777 = equal(get(get(world_97193, NM(79), SITE(147222)), NM(50), SITE(147223)), TX(64)); t233777 ? Value(t233777) : ({ Value t233775; t233775 = ({ const Value t233776 = opt_97194; if (t233776.none()) goto L233774; get(t233776, NM(1340), SITE(147224)); }); L233774: t233775; }); })))}; invoke(t233772, NM(1084), SITE(147225), t233773, uint32_t(1)); }); }); set(self, NM(338), t233778, SITE(147226)); t233778; });
(void)({ const Value t233779 = get(get(self, NM(338), SITE(147227)), NM(675), SITE(147228)); set(self, NM(675), t233779, SITE(147229)); t233779; });
(void)({ const Value t233780 = world_97193; set(self, NM(4), t233780, SITE(147230)); t233780; });
(void)({ const Value t233782 = ({ const Value t233781[] = {world_97193}; construct(G.Track_3455, t233781, uint32_t(1)); }); set(self, NM(1468), t233782, SITE(147231)); t233782; });
(void)({ const Value t233784 = ({ const Value t233783[] = {get(self, NM(338), SITE(147232)), world_97193, opt_97194}; construct(G.Mirror_4379, t233783, uint32_t(3)); }); set(self, NM(1731), t233784, SITE(147233)); t233784; });
(void)({ const Value t233788 = ({ Value t233787 = get(self, NM(1731), SITE(147234)); ({ const Value t233786 = ({ const Value t233785[] = {Value(function(w16499, "", 1, {self}, 2))}; construct(G.Sky_3976, t233785, uint32_t(1)); }); set(t233787, NM(346), t233786, SITE(147235)); t233786; }); }); set(self, NM(346), t233788, SITE(147236)); t233788; });
(void)({ Value t233790 = get(self, NM(346), SITE(147239)); ({ const bool t233789 = !!truthy(get(get(self, NM(1731), SITE(147237)), NM(163), SITE(147238))); set(t233790, NM(1357), Value(t233789), SITE(147240)); t233789; }); });
(void)({ const double t233791 = 0.0; set(self, NM(145), Value(t233791), SITE(147241)); t233791; });
(void)({ const double t233792 = 0.0; set(self, NM(1307), Value(t233792), SITE(147242)); t233792; });
(void)({ const Value t233793 = construct(G.Others_4480, nullptr, uint32_t(0)); set(self, NM(1020), t233793, SITE(147243)); t233793; });
(void)({ const Value t233795 = ({ const Value t233794[] = {get(self, NM(338), SITE(147244))}; construct(G.Fall_4486, t233794, uint32_t(1)); }); set(self, NM(1721), t233795, SITE(147245)); t233795; });
(void)({ const Value t233796 = construct(G.Clouds_4487, nullptr, uint32_t(0)); set(self, NM(2951), t233796, SITE(147246)); t233796; });
(void)({ const Value t233798 = ({ const Value t233797[] = {get(self, NM(338), SITE(147247))}; construct(G.Herd_4400, t233797, uint32_t(1)); }); set(self, NM(1482), t233798, SITE(147248)); t233798; });
(void)({ const Value t233800 = ({ const Value t233799[] = {get(self, NM(338), SITE(147249))}; construct(G.Folk_4416, t233799, uint32_t(1)); }); set(self, NM(156), t233800, SITE(147250)); t233800; });
(void)({ const Value t233802 = ((equal(get(get(world_97193, NM(79), SITE(147251)), NM(50), SITE(147252)), TX(64)) && !truthy(get(world_97193, NM(122), SITE(147253)))) ? ({ const Value t233801[] = {self}; construct(G.MoonView_4407, t233801, uint32_t(1)); }) : null); set(self, NM(350), t233802, SITE(147254)); t233802; });
(void)({ const Value t233803 = construct(G.Yard_4423, nullptr, uint32_t(0)); set(self, NM(1451), t233803, SITE(147255)); t233803; });
(void)({ const Value t233804 = construct(G.Alive_3691, nullptr, uint32_t(0)); set(self, NM(2177), t233804, SITE(147256)); t233804; });
(void)({ const Value t233806 = ({ const Value t233805[] = {G.Heap_3962}; construct(G.Trains_3602, t233805, uint32_t(1)); }); set(self, NM(3394), t233806, SITE(147257)); t233806; });
(void)({ const Value t233808 = ({ const Value t233807[] = {get(self, NM(338), SITE(147258))}; construct(G.SunMap_4439, t233807, uint32_t(1)); }); set(self, NM(291), t233808, SITE(147259)); t233808; });
(void)({ const Value t233810 = ({ const Value t233809[] = {Value(48000.0)}; construct(global(NM(539), SITE(147260)), t233809, uint32_t(1)); }); set(self, NM(3410), t233810, SITE(147261)); t233810; });
(void)({ const Value t233812 = ({ const Value t233811[] = {Value(16384.0)}; construct(global(NM(539), SITE(147262)), t233811, uint32_t(1)); }); set(self, NM(3411), t233812, SITE(147263)); t233812; });
(void)({ const Value t233813 = null; set(self, NM(646), t233813, SITE(147264)); t233813; });
(void)({ const Value t233818 = ({ const Value t233816 = ({ const Value t233814 = global(NM(5), SITE(147265)); ({ const Value t233815[] = {TX(19)}; invoke(t233814, NM(41), SITE(147266), t233815, uint32_t(1)); }); }); ({ const Value t233817[] = {TX(20)}; invoke(t233816, NM(43), SITE(147267), t233817, uint32_t(1)); }); }); set(self, NM(3359), t233818, SITE(147268)); t233818; });
(void)({ const double t233819 = 64.0; set(get(get(self, NM(3359), SITE(147269)), NM(1532), SITE(147270)), NM(29), Value(t233819), SITE(147271)); t233819; });
(void)({ const double t233820 = 64.0; set(get(get(self, NM(3359), SITE(147272)), NM(1532), SITE(147273)), NM(42), Value(t233820), SITE(147274)); t233820; });
return self;
}
// spot 140050
Value w16514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_97254 = c[0]; Value r_97255 = c[1]; Value c2_97256 = c[2]; Value a2_97257 = c[3]; Value flat11_97258 = c[4]; 
Value l_97259 = get(self, NM(3410), SITE(147340)); Value i_97260 = get(self, NM(3413), SITE(147341));
if ((({ Value t233910 = add(i_97260, Value(54.0)); less(t233910, lengthOf(l_97259, SITE(147342)), 1); }) || less(a2_97257, Value(0.01), 0))) {
return undefined;
}
Value e_97261 = get(self, NM(846), SITE(147343)); double x_97262 = ({ Value t233911 = element(p_97254, 0.0); (num(t233911) - num(element(e_97261, 0.0))); }); double y_97263 = ({ Value t233912 = element(p_97254, 1.0); (num(t233912) - num(element(e_97261, 1.0))); }); double z_97264 = ({ Value t233913 = element(p_97254, 2.0); (num(t233913) - num(element(e_97261, 2.0))); });
if ((({ double t233914 = (x_97262 * num(element(get(self, NM(1733), SITE(147344)), 0.0))); (t233914 + (z_97264 * num(element(get(self, NM(1733), SITE(147345)), 2.0)))); }) < 0.5)) {
return undefined;
}
Value X_97265 = (truthy(flat11_97258) ? listed({r_97255, Value(0.0), Value(0.0)}) : listed({Value((num(element(get(self, NM(1505), SITE(147346)), 0.0)) * num(r_97255))), Value(0.0), Value((num(element(get(self, NM(1505), SITE(147347)), 2.0)) * num(r_97255)))})); Value Y_97266 = (truthy(flat11_97258) ? listed({Value(0.0), Value((num(element(flat11_97258, 1.0)) * num(r_97255))), r_97255}) : listed({Value(0.0), r_97255, Value(0.0)}));
if (truthy(flat11_97258)) {
(void)({ const double t233915 = (num(element(flat11_97258, 0.0)) * num(r_97255)); put(X_97265, Value(1.0), Value(t233915)); t233915; });
}
Value j_97267 = i_97260;
for (Walk t233916(G.CORN2_4528); t233916.next();) { const Value t233917 = listOf(t233916.now()); Value u_97268 = element(t233917, 0.0); Value v_97269 = element(t233917, 1.0);
{
(void)({ double t233921 = ({ const double t233919 = num(j_97267); j_97267 = Value((t233919 + 1.0)); t233919; }); ({ const double t233920 = ({ double t233918 = (x_97262 + (num(element(X_97265, 0.0)) * num(u_97268))); (t233918 + (num(element(Y_97266, 0.0)) * num(v_97269))); }); put(l_97259, Value(t233921), Value(t233920)); t233920; }); });
(void)({ double t233925 = ({ const double t233923 = num(j_97267); j_97267 = Value((t233923 + 1.0)); t233923; }); ({ const double t233924 = ({ double t233922 = (y_97263 + (num(element(X_97265, 1.0)) * num(u_97268))); (t233922 + (num(element(Y_97266, 1.0)) * num(v_97269))); }); put(l_97259, Value(t233925), Value(t233924)); t233924; }); });
(void)({ double t233929 = ({ const double t233927 = num(j_97267); j_97267 = Value((t233927 + 1.0)); t233927; }); ({ const double t233928 = ({ double t233926 = (z_97264 + (num(element(X_97265, 2.0)) * num(u_97268))); (t233926 + (num(element(Y_97266, 2.0)) * num(v_97269))); }); put(l_97259, Value(t233929), Value(t233928)); t233928; }); });
(void)({ const Value t233931 = u_97268; put(l_97259, Value(({ const double t233930 = num(j_97267); j_97267 = Value((t233930 + 1.0)); t233930; })), t233931); t233931; });
(void)({ const Value t233933 = v_97269; put(l_97259, Value(({ const double t233932 = num(j_97267); j_97267 = Value((t233932 + 1.0)); t233932; })), t233933); t233933; });
(void)({ double t233936 = ({ const double t233934 = num(j_97267); j_97267 = Value((t233934 + 1.0)); t233934; }); ({ const Value t233935 = element(c2_97256, 0.0); put(l_97259, Value(t233936), t233935); t233935; }); });
(void)({ double t233939 = ({ const double t233937 = num(j_97267); j_97267 = Value((t233937 + 1.0)); t233937; }); ({ const Value t233938 = element(c2_97256, 1.0); put(l_97259, Value(t233939), t233938); t233938; }); });
(void)({ double t233942 = ({ const double t233940 = num(j_97267); j_97267 = Value((t233940 + 1.0)); t233940; }); ({ const Value t233941 = element(c2_97256, 2.0); put(l_97259, Value(t233942), t233941); t233941; }); });
(void)({ const Value t233944 = a2_97257; put(l_97259, Value(({ const double t233943 = num(j_97267); j_97267 = Value((t233943 + 1.0)); t233943; })), t233944); t233944; });
}
}
(void)({ const Value t233945 = j_97267; set(self, NM(3413), t233945, SITE(147348)); t233945; });
return undefined;
}
// end 140130
Value w16520(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t234039 = get(self, NM(1731), SITE(147401)); invoke(t234039, NM(76), SITE(147402), nullptr, uint32_t(0)); });
(void)({ Value t234041; t234041 = ({ const Value t234044 = ({ const Value t234042 = get(get(self, NM(338), SITE(147403)), NM(265), SITE(147404)); ({ const Value t234043[] = {TX(6536)}; invoke(t234042, NM(2654), SITE(147405), t234043, uint32_t(1)); }); }); if (t234044.none()) goto L234040; invoke(t234044, NM(2657), SITE(147406), nullptr, uint32_t(0)); }); L234040: t234041; });
return undefined;
}
// function 140424
Value w16545(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_97327 = c.fn->held_()[0]; const Value near13_97383 = c.fn->held_()[1]; const Value s2_97326 = c.fn->held_()[2]; const Value f3_97355 = c.fn->held_()[3]; const Value O2_97382 = c.fn->held_()[4]; const Value lit7_97366 = c.fn->held_()[5]; const Value ex_97350 = c.fn->held_()[6]; const Value ey_97351 = c.fn->held_()[7]; const Value ez_97352 = c.fn->held_()[8];  Value w2_97456 = c[0]; 
(void)({ const Value t234848 = gl_97327; ({ const Value t234849[] = {TX(13581), listed({Value(0.0), Value(0.0), Value((G.SEE2_3930 * 0.98)), w2_97456})}; invoke(t234848, NM(199), SITE(148197), t234849, uint32_t(2)); }); });
for (Walk t234850(near13_97383); t234850.next();) { Value q2_97457 = t234850.now();
if ((less(w2_97456, Value(2.0), 0) || ((num(get(q2_97457, NM(78), SITE(148198))) - num(s2_97326)) < 420.0))) {
{
for (Walk t234851(get(q2_97457, NM(466), SITE(148199))); t234851.next();) { Value i_97458 = t234851.now();
if (truthy(({ const Value t234859 = ({ const Value t234856 = ({ const Value t234855 = ({ Value t234853; t234853 = ({ const Value t234854 = i_97458; if (t234854.none()) goto L234852; get(t234854, NM(264), SITE(148200)); }); L234852: t234853; }); !truthy(t234855) ? t234855 : get(i_97458, NM(152), SITE(148201)); }); !truthy(t234856) ? t234856 : Value(equal(get(get(i_97458, NM(264), SITE(148202)), NM(57), SITE(148203)), TX(2507))); }); !truthy(t234859) ? t234859 : Value(!truthy(({ const Value t234858 = get(i_97458, NM(1042), SITE(148204)); !truthy(t234858) ? t234858 : Value(({ double t234857 = (num(get(i_97458, NM(1042), SITE(148205))) * num(f3_97355)); (t234857 < (0.42 * (num(get(q2_97457, NM(78), SITE(148206))) - num(s2_97326)))); })); }))); }))) {
{
(void)({ const Value t234860 = gl_97327; ({ const Value t234861[] = {get(i_97458, NM(152), SITE(148207))}; invoke(t234860, NM(959), SITE(148208), t234861, uint32_t(1)); }); });
(void)f16539(i_97458, gl_97327, lit7_97366);
(void)({ const Value t234862 = gl_97327; ({ const Value t234863[] = {TX(405), f16526(q2_97457, ex_97350, ey_97351, ez_97352)}; invoke(t234862, NM(199), SITE(148209), t234863, uint32_t(2)); }); });
(void)({ const Value t234864 = gl_97327; ({ const Value t234865[] = {get(i_97458, NM(264), SITE(148210))}; invoke(t234864, NM(333), SITE(148211), t234865, uint32_t(1)); }); });
if (truthy(get(i_97458, NM(2625), SITE(148212)))) {
{
(void)({ const Value t234866 = gl_97327; ({ const Value t234867[] = {TX(3085), ({ const Value t234869 = ({ const Value t234868 = get(i_97458, NM(224), SITE(148213)); truthy(t234868) ? t234868 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); ({ const Value t234870[] = {Value(function(w16546, "", 2, {lit7_97366}, 2))}; invoke(t234869, NM(16), SITE(148214), t234870, uint32_t(1)); }); })}; invoke(t234866, NM(199), SITE(148215), t234867, uint32_t(2)); }); });
(void)({ const Value t234871 = gl_97327; ({ const Value t234872[] = {get(i_97458, NM(2625), SITE(148216))}; invoke(t234871, NM(333), SITE(148217), t234872, uint32_t(1)); }); });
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
// l 141043
Value w16617(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97904 = c[0]; Value t235813 = c[1]; if (t235813.undef()) t235813 = Value(0.4); Value w_97905 = t235813; Value t235814 = c[2]; if (t235814.undef()) t235814 = TX(242); Value col_97906 = t235814; Value t235815 = c[3]; if (t235815.undef()) t235815 = Value(0.8); Value a2_97907 = t235815; Value t235816 = c[4]; if (t235816.undef()) t235816 = Value(0.0); Value o_97908 = t235816; 
(void)({ const Value t235817 = get(self, NM(677), SITE(148957)); ({ const Value t235818[] = {({ const Value t235819 = self; ({ const Value t235820[] = {t_97904, Value(false), o_97908}; invoke(t235819, NM(247), SITE(148958), t235820, uint32_t(3)); }); }), w_97905, col_97906, a2_97907}; invoke(t235817, NM(203), SITE(148959), t235818, uint32_t(4)); }); });
return undefined;
}
// door 142173
Value w16712(const Call& c) { (void)c;     Value D10_98288 = c[0]; 
(void)({ const Value t237364 = D10_98288; ({ const Value t237365[] = {TX(13805), listed({Value(62.0), Value(38.0), Value(22.0)})}; invoke(t237364, NM(201), SITE(149733), t237365, uint32_t(2)); }); });
(void)({ const Value t237366 = D10_98288; ({ const Value t237367[] = {TX(13806), Value(0.3), listed({Value(140.0), Value(96.0), Value(62.0)}), Value(0.5)}; invoke(t237366, NM(203), SITE(149734), t237367, uint32_t(4)); }); });
(void)({ const Value t237368 = D10_98288; ({ const Value t237369[] = {TX(13805), Value(0.35), TX(242), Value(0.8)}; invoke(t237368, NM(48), SITE(149735), t237369, uint32_t(4)); }); });
(void)({ const Value t237370 = D10_98288; ({ const Value t237371[] = {({ const Value t237372 = D10_98288; ({ const Value t237373[] = {Value(8.0), Value(11.0), Value(18.4), Value(15.6), Value(1.4)}; invoke(t237372, NM(112), SITE(149736), t237373, uint32_t(5)); }); }), TX(242)}; invoke(t237370, NM(201), SITE(149737), t237371, uint32_t(2)); }); });
(void)({ const Value t237374 = D10_98288; ({ const Value t237375[] = {TX(13807), TX(1523), Value(0.85), Value(1.6)}; invoke(t237374, NM(201), SITE(149738), t237375, uint32_t(4)); }); });
(void)({ const Value t237376 = D10_98288; ({ const Value t237377[] = {TX(13808), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t237376, NM(201), SITE(149739), t237377, uint32_t(4)); }); });
(void)({ const Value t237378 = D10_98288; ({ const Value t237379[] = {TX(13809), Value(0.6), listed({Value(108.0), Value(113.0), Value(118.0)}), Value(0.55), Value(5.0)}; invoke(t237378, NM(203), SITE(149740), t237379, uint32_t(5)); }); });
(void)({ const Value t237380 = D10_98288; ({ const Value t237381[] = {TX(13810), listed({Value(21.0), Value(23.0), Value(25.0)}), Value(1.0), Value(3.0)}; invoke(t237380, NM(201), SITE(149741), t237381, uint32_t(4)); }); });
(void)({ const Value t237382 = D10_98288; ({ const Value t237383[] = {TX(13811), Value(0.5), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5), Value(3.0)}; invoke(t237382, NM(203), SITE(149742), t237383, uint32_t(5)); }); });
return undefined;
}
// door 142319
Value w16719(const Call& c) { (void)c;     Value D10_98307 = c[0]; 
(void)({ const Value t237531 = D10_98307; ({ const Value t237532[] = {TX(13838), Value(0.4), TX(242), Value(0.6)}; invoke(t237531, NM(203), SITE(149812), t237532, uint32_t(4)); }); });
Value I2_98308 = TX(13839);
(void)({ const Value t237533 = D10_98307; ({ const Value t237534[] = {I2_98308, listed({Value(30.0), Value(40.0), Value(42.0)})}; invoke(t237533, NM(201), SITE(149813), t237534, uint32_t(2)); }); });
(void)({ const Value t237535 = D10_98307; ({ const Value t237536[] = {I2_98308, listed({listed({Value(0.0), TX(242), Value(0.28)}), listed({Value(1.0), TX(263), Value(0.05)})})}; invoke(t237535, NM(265), SITE(149814), t237536, uint32_t(2)); }); });
(void)({ const Value t237537 = D10_98307; ({ const Value t237538[] = {I2_98308, Value(0.4), TX(242), Value(0.7)}; invoke(t237537, NM(48), SITE(149815), t237538, uint32_t(4)); }); });
(void)({ const Value t237539 = D10_98307; ({ const Value t237540[] = {({ const Value t237541 = D10_98307; ({ const Value t237542[] = {Value(16.0), Value(13.6), Value(25.0), Value(19.0), Value(2.0)}; invoke(t237541, NM(112), SITE(149816), t237542, uint32_t(5)); }); }), TX(242)}; invoke(t237539, NM(201), SITE(149817), t237540, uint32_t(2)); }); });
(void)({ const Value t237543 = D10_98307; ({ const Value t237544[] = {({ const Value t237545 = D10_98307; ({ const Value t237546[] = {Value(17.2), Value(15.0), Value(24.0), Value(17.4), Value(0.8)}; invoke(t237545, NM(112), SITE(149818), t237546, uint32_t(5)); }); }), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(1.0), Value(1.3)}; invoke(t237543, NM(201), SITE(149819), t237544, uint32_t(4)); }); });
(void)({ const Value t237547 = D10_98307; ({ const Value t237548[] = {TX(13840), listed({Value(26.0), Value(28.0), Value(29.0)}), Value(1.0), Value(5.0)}; invoke(t237547, NM(201), SITE(149820), t237548, uint32_t(4)); }); });
Value W9_98309 = TX(13841);
(void)({ const Value t237549 = D10_98307; ({ const Value t237550[] = {W9_98309, listed({Value(92.0), Value(97.0), Value(100.0)}), Value(1.0), Value(5.2)}; invoke(t237549, NM(201), SITE(149821), t237550, uint32_t(4)); }); });
for (Walk t237551(listed({Value(18.0), Value(24.0), Value(30.0)})); t237551.next();) { Value x_98310 = t237551.now();
(void)({ const Value t237552 = D10_98307; ({ const Value t237553[] = {({ const Value t237554 = D10_98307; ({ const Value t237555[] = {Value((num(x_98310) - 2.0)), Value(24.7), add(x_98310, Value(2.0)), Value(26.9), Value(0.5)}; invoke(t237554, NM(112), SITE(149822), t237555, uint32_t(5)); }); }), TX(242), Value(0.9), Value(5.4)}; invoke(t237552, NM(201), SITE(149823), t237553, uint32_t(4)); }); });
}
(void)({ const Value t237556 = D10_98307; ({ const Value t237557[] = {({ const Value t237558 = D10_98307; ({ const Value t237559[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t237558, NM(15), SITE(149824), t237559, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t237556, NM(201), SITE(149825), t237557, uint32_t(2)); }); });
(void)({ const Value t237560 = D10_98307; ({ const Value t237561[] = {({ const Value t237562 = D10_98307; ({ const Value t237563[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t237562, NM(15), SITE(149826), t237563, uint32_t(3)); }); }), Value(0.4), TX(2616), Value(0.4)}; invoke(t237560, NM(48), SITE(149827), t237561, uint32_t(4)); }); });
{ double k_98311 = (-3.0);
for (; (k_98311 < 4.0); (k_98311 = (k_98311 + 1.0))) {
(void)({ const Value t237565 = D10_98307; ({ const Value t237566[] = {listed({listed({Value(4.0), Value((39.0 + (k_98311 * 1.5)))}), listed({Value(14.0), Value((39.0 + (k_98311 * 1.5)))})}), Value(0.3), TX(2616), Value(0.3)}; invoke(t237565, NM(203), SITE(149828), t237566, uint32_t(4)); }); });
} }
return undefined;
}
// squat 142778
Value w16752(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(true);
}
// ease7 143114
Value w16789(const Call& c) { Globals& G = *now_; (void)c;     Value x_98605 = c[0]; Value a2_98606 = c[1]; Value b_98607 = c[2]; 
(void)(x_98605 = ({ const Value t238625[] = {Value(({ double t238626 = (num(x_98605) - num(a2_98606)); (t238626 / (num(b_98607) - num(a2_98606))); }))}; call(G.clamp16_4580, undefined, t238625, uint32_t(1)); }));
return Value(({ double t238628 = ({ Value t238627 = x_98605; (num(t238627) * num(x_98605)); }); (t238628 * (3.0 - (2.0 * num(x_98605)))); }));
}
// Y 145800
double f16976(Value m3_99698, Value y_99690, Value k_99691) { 
return (num(y_99690) - (num(m3_99698) * num(k_99691)));
}
// rings 146315
Value w17012(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99927 = c[0]; Value v_99928 = c[1]; 
Value S37_99929 = get(self, NM(645), SITE(153778)); Value k_99930 = get(v_99928, NM(163), SITE(153779)); Value y_99931 = get(v_99928, NM(8), SITE(153780)); Value now4_99932 = ({ const Value t242493 = G.SM_3836; ({ const Value t242494[] = {Value(function(w17013, "", 2, {self}, 2))}; invoke(t242493, NM(16), SITE(153781), t242494, uint32_t(1)); }); });
{ double j_99938 = 0.0;
for (; ({ double t242496 = j_99938; (t242496 < G.NS2_3837); }); (j_99938 = (j_99938 + 1.0))) {
{
double i_99939 = (({ Value t242498 = ({ Value t242497 = get(self, NM(2623), SITE(153782)); add(t242497, Value(j_99938)); }); Jmod(num(t242498), G.NS2_3837); }) * 9.0);
if (!less(element(S37_99929, (i_99939 + 4.0)), Value(0.0), 1)) {
continue;
}
Value ty_99940 = element(S37_99929, (i_99939 + 6.0)); Value m3_99941 = element(G.SM_3836, ty_99940); double f3_99942 = ({ Value t242499 = element(S37_99929, (i_99939 + 5.0)); (num(t242499) / num(element(S37_99929, (i_99939 + 4.0)))); }); double r_99943 = Jmax(0.9, (num(({ Value t242502 = element(m3_99941, 2.0); add(t242502, Value(({ double t242501 = (({ Value t242500 = element(m3_99941, 3.0); (num(t242500) - num(element(m3_99941, 2.0))); }) * std::sqrt(f3_99942)); (t242501 * num(element(S37_99929, (i_99939 + 7.0)))); }))); })) * num(k_99930))); Value X_99944 = ({ const Value t242503 = v_99928; ({ const Value t242504[] = {element(S37_99929, i_99939)}; invoke(t242503, NM(113), SITE(153783), t242504, uint32_t(1)); }); }); double Y_99945 = ({ double t242505 = (num(y_99931) - (r_99943 * 0.55)); Jmin(t242505, (num(y_99931) - (num(element(S37_99929, (i_99939 + 1.0))) * num(k_99930)))); });
if (((less(X_99944, Value(((-r_99943) * 1.4)), 0) || less(X_99944, add(get(v_99928, NM(4), SITE(153784)), Value((r_99943 * 1.4))), 1)) || (Y_99945 < ((-r_99943) * 1.4)))) {
continue;
}
double al_99946 = ({ double t242506 = ((Jpow((1.0 - f3_99942), 1.35) * Jmin(1.0, ((f3_99942 * 9.0) + 0.25))) * num(element(m3_99941, 6.0))); (t242506 * (truthy(element(m3_99941, 1.0)) ? 0.95 : 0.72)); }); Value pic4_99947 = ((r_99943 > 1.6) ? ({ const Value t242507[] = {ty_99940, Value(double(i32(num(({ double t242508 = j_99938; add(Value(t242508), get(self, NM(2623), SITE(153785))); }))) & i32(3.0))), element(now4_99932, ty_99940)}; call(G.billow2_4677, undefined, t242507, uint32_t(3)); }) : null);
if ((al_99946 < 0.01)) {
continue;
}
(void)({ const double t242509 = al_99946; set(x_99927, NM(30), Value(t242509), SITE(153786)); t242509; });
if (!truthy(pic4_99947)) {
{
(void)({ const Value t242510 = element(now4_99932, ty_99940); set(x_99927, NM(27), t242510, SITE(153787)); t242510; });
(void)({ const double t242511 = (al_99946 * 0.7); set(x_99927, NM(30), Value(t242511), SITE(153788)); t242511; });
(void)({ const Value t242512 = x_99927; invoke(t242512, NM(179), SITE(153789), nullptr, uint32_t(0)); });
(void)({ const Value t242513 = x_99927; ({ const Value t242514[] = {X_99944, Value(Y_99945), Value(r_99943), Value(0.0), Value(G.TAU63_4608)}; invoke(t242513, NM(195), SITE(153790), t242514, uint32_t(5)); }); });
(void)({ const Value t242515 = x_99927; invoke(t242515, NM(181), SITE(153791), nullptr, uint32_t(0)); });
continue;
}
}
Value a2_99948 = add(element(S37_99929, (i_99939 + 8.0)), Value((f3_99942 * 1.3))); double R4_99949 = (r_99943 * 1.45);
(void)({ const Value t242516 = x_99927; ({ const Value t242517[] = {X_99944, Value(Y_99945)}; invoke(t242516, NM(200), SITE(153792), t242517, uint32_t(2)); }); });
(void)({ const Value t242518 = x_99927; ({ const Value t242519[] = {a2_99948}; invoke(t242518, NM(597), SITE(153793), t242519, uint32_t(1)); }); });
(void)({ const Value t242520 = x_99927; ({ const Value t242521[] = {pic4_99947, Value((-R4_99949)), Value((-R4_99949)), Value((2.0 * R4_99949)), Value((2.0 * R4_99949))}; invoke(t242520, NM(47), SITE(153794), t242521, uint32_t(5)); }); });
(void)({ const Value t242522 = x_99927; ({ const Value t242523[] = {Value((-num(a2_99948)))}; invoke(t242522, NM(597), SITE(153795), t242523, uint32_t(1)); }); });
(void)({ const Value t242524 = x_99927; ({ const Value t242525[] = {Value((-num(X_99944))), Value((-Y_99945))}; invoke(t242524, NM(200), SITE(153796), t242525, uint32_t(2)); }); });
}
} }
(void)({ const double t242526 = 1.0; set(x_99927, NM(30), Value(t242526), SITE(153797)); t242526; });
return undefined;
}
// car 146380
Value w17023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_99964 = c[0]; 
if (truthy(({ const Value t242580 = ({ const Value t242578 = get(self, NM(159), SITE(153840)); !truthy(t242578) ? t242578 : Value(({ Value t242577 = get(c2_99964, NM(50), SITE(153841)); !equal(t242577, ({ 0.0; undefined; })); })); }); !truthy(t242580) ? t242580 : Value(({ Value t242579 = get(get(self, NM(159), SITE(153842)), NM(50), SITE(153843)); equal(t242579, get(c2_99964, NM(50), SITE(153844))); })); }))) {
return undefined;
}
(void)({ const Value t242581 = c2_99964; set(self, NM(159), t242581, SITE(153845)); t242581; });
(void)({ const Value t242583 = ({ const Value t242582[] = {get(c2_99964, NM(1062), SITE(153846))}; call(G.hex11_4696, undefined, t242582, uint32_t(1)); }); set(self, NM(296), t242583, SITE(153847)); t242583; });
return undefined;
}
// speed 146515
Value w17033(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_100010 = get(self, NM(264), SITE(154061));
return Value((truthy(m3_100010) ? ({ Value t242763 = get(m3_100010, NM(2714), SITE(154062)); Jhypot(num(t242763), num(get(m3_100010, NM(3590), SITE(154063)))); }) : 0.0));
}
// sparks 146821
Value w17050(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100276 = c[0]; Value q2_100277 = c[1]; 
Value f3_100278 = get(self, NM(538), SITE(154530));
if (!truthy(({ Value t243302; t243302 = ({ const Value t243303 = f3_100278; if (t243303.none()) goto L243301; get(t243303, NM(1029), SITE(154531)); }); L243301: t243302; }))) {
return undefined;
}
Value l_100279 = get(A3_100276, NM(3410), SITE(154532)); Value e_100280 = get(A3_100276, NM(846), SITE(154533));
double n3_100281 = 0.0; double mx_100282 = 0.0; double my_100283 = 0.0; double mz_100284 = 0.0;
for (Walk t243304((truthy(({ const Value t243305 = get(self, NM(1649), SITE(154538)); !truthy(t243305) ? t243305 : Value(!truthy(get(self, NM(124), SITE(154539)))); })) ? listed({get(f3_100278, NM(1029), SITE(154534)), get(get(self, NM(1649), SITE(154535)), NM(1029), SITE(154536))}) : listed({get(f3_100278, NM(1029), SITE(154537))}))); t243304.next();) { Value K_100285 = t243304.now();
{ double i_100286 = 0.0;
for (; ({ double t243307 = i_100286; less(Value(t243307), lengthOf(K_100285, SITE(154540)), 0); }); (void)(i_100286 = (i_100286 + 6.0))) {
{
if (!less(element(K_100285, (i_100286 + 4.0)), Value(0.0), 1)) {
continue;
}
double h4_100287 = ({ Value t243308 = element(K_100285, (i_100286 + 4.0)); (num(t243308) / num(element(K_100285, (i_100286 + 5.0)))); }); double s2_100288 = (i_100286 / 6.0); double age2_100289 = ({ Value t243309 = element(K_100285, (i_100286 + 5.0)); (num(t243309) - num(element(K_100285, (i_100286 + 4.0)))); }); double sv_100290 = ((num(({ const Value t243310[] = {Value((s2_100288 + 3.0))}; call(G.rand_4695, undefined, t243310, uint32_t(1)); })) - 0.5) * 5.0); Value z_100291 = ({ double t243315 = ((equal(get(self, NM(57), SITE(154550)), TX(2717)) ? (({ double t243312 = (num(({ const Value t243311[] = {Value(s2_100288)}; call(G.rand_4695, undefined, t243311, uint32_t(1)); })) - 0.5); (t243312 * num(get(get(self, NM(159), SITE(154541)), NM(4), SITE(154542)))); }) * 0.8) : (equal(get(self, NM(57), SITE(154549)), TX(6905)) ? (num(get(get(self, NM(159), SITE(154543)), NM(4), SITE(154544))) * 0.42) : (truthy(get(self, NM(1359), SITE(154548))) ? ({ Value t243313 = element(get(self, NM(1359), SITE(154545)), 1.0); (num(t243313) - num(get(get(self, NM(253), SITE(154546)), NM(114), SITE(154547)))); }) : ((num(({ const Value t243314[] = {Value(s2_100288)}; call(G.rand_4695, undefined, t243314, uint32_t(1)); })) - 0.5) * 0.5)))) + ((sv_100290 * age2_100289) * 0.6)); add(Value(t243315), get(get(self, NM(253), SITE(154551)), NM(114), SITE(154552))); }); Value p_100292 = ({ const Value t243316 = self; ({ const Value t243317[] = {A3_100276, q2_100277, element(K_100285, i_100286), z_100291, Value(Jmax(0.02, num(element(K_100285, (i_100286 + 1.0)))))}; invoke(t243316, NM(54), SITE(154553), t243317, uint32_t(5)); }); }); Value at15_100293 = get(({ const Value t243318 = get(A3_100276, NM(1468), SITE(154554)); ({ const Value t243319[] = {({ Value t243320 = get(q2_100277, NM(54), SITE(154555)); add(t243320, element(K_100285, i_100286)); }), Value(object())}; invoke(t243318, NM(54), SITE(154556), t243319, uint32_t(2)); }); }), NM(125), SITE(154557)); double x_100294 = ({ Value t243321 = element(p_100292, 0.0); (num(t243321) - num(element(e_100280, 0.0))); }); double y_100295 = ({ Value t243322 = element(p_100292, 1.0); (num(t243322) - num(element(e_100280, 1.0))); }); double w_100296 = ({ Value t243323 = element(p_100292, 2.0); (num(t243323) - num(element(e_100280, 2.0))); }); double deep4_100297 = ({ double t243324 = (x_100294 * num(element(get(A3_100276, NM(1733), SITE(154558)), 0.0))); (t243324 + (w_100296 * num(element(get(A3_100276, NM(1733), SITE(154559)), 2.0)))); });
(void)(n3_100281 = (n3_100281 + h4_100287));
(void)(mx_100282 = ({ double t243325 = mx_100282; (t243325 + (num(element(p_100292, 0.0)) * h4_100287)); }));
(void)(my_100283 = ({ double t243326 = my_100283; (t243326 + (num(z_100291) * h4_100287)); }));
(void)(mz_100284 = ({ double t243327 = mz_100284; (t243327 + (num(element(p_100292, 2.0)) * h4_100287)); }));
if (((deep4_100297 < 0.45) || ({ Value t243328 = add(get(A3_100276, NM(3413), SITE(154560)), Value(54.0)); less(t243328, lengthOf(l_100279, SITE(154561)), 1); }))) {
continue;
}
double len2_100298 = (0.014 + (0.01 * num(({ const Value t243329[] = {Value((s2_100288 + 9.0))}; call(G.rand_4695, undefined, t243329, uint32_t(1)); })))); double v_100299 = ({ Value t243332 = element(K_100285, (i_100286 + 2.0)); (num(t243332) - (num(({ const Value t243331 = ({ const Value t243330 = get(f3_100278, NM(187), SITE(154562)); truthy(t243330) ? t243330 : get(self, NM(940), SITE(154563)); }); truthy(t243331) ? t243331 : Value(0.0); })) * 0.7)); }); Value d_100300 = listed({Value(((-((std::sin(num(at15_100293)) * v_100299) + (std::cos(num(at15_100293)) * sv_100290))) * len2_100298)), Value(((-num(element(K_100285, (i_100286 + 3.0)))) * len2_100298)), Value((((std::cos(num(at15_100293)) * v_100299) - (std::sin(num(at15_100293)) * sv_100290)) * len2_100298))}); Value c2_100301 = ((h4_100287 > 0.72) ? listed({Value(1.0), Value(0.95), Value(0.8)}) : ((h4_100287 > 0.45) ? listed({Value(1.0), Value(0.8), Value(0.42)}) : ((h4_100287 > 0.22) ? listed({Value(1.0), Value(0.56), Value(0.2)}) : listed({Value(0.85), Value(0.3), Value(0.1)}))));
Value m3_100302 = listed({Value((x_100294 + (num(element(d_100300, 0.0)) / 2.0))), Value((y_100295 + (num(element(d_100300, 1.0)) / 2.0))), Value((w_100296 + (num(element(d_100300, 2.0)) / 2.0)))});
Value X_100303 = listed({Value(({ double t243335 = ({ Value t243333 = element(d_100300, 1.0); (num(t243333) * num(element(m3_100302, 2.0))); }); (t243335 - ({ Value t243334 = element(d_100300, 2.0); (num(t243334) * num(element(m3_100302, 1.0))); })); })), Value(({ double t243338 = ({ Value t243336 = element(d_100300, 2.0); (num(t243336) * num(element(m3_100302, 0.0))); }); (t243338 - ({ Value t243337 = element(d_100300, 0.0); (num(t243337) * num(element(m3_100302, 2.0))); })); })), Value(({ double t243341 = ({ Value t243339 = element(d_100300, 0.0); (num(t243339) * num(element(m3_100302, 1.0))); }); (t243341 - ({ Value t243340 = element(d_100300, 1.0); (num(t243340) * num(element(m3_100302, 0.0))); })); }))});
double r_100304 = ((0.007 + (deep4_100297 * 0.0016)) / Jmax(0.000001, num(({ const Value t243342 = global(NM(14), SITE(154564)); ({ Arr* t243343 = array(1); spread(t243343, X_100303); const Value t243343r = invoke(t243342, NM(1789), SITE(154565), t243343->a, uint32_t(t243343->n)); keep(t243343); t243343r; }); }))));
(void)(X_100303 = ({ const Value t243344 = X_100303; ({ const Value t243345[] = {Value(function(w17051, "", 1, {Value(r_100304)}, 2))}; invoke(t243344, NM(16), SITE(154566), t243345, uint32_t(1)); }); }));
Value j_100305 = get(A3_100276, NM(3413), SITE(154567));
for (Walk t243346(G.CORN3_4698); t243346.next();) { const Value t243347 = listOf(t243346.now()); Value u_100307 = element(t243347, 0.0); Value t_100308 = element(t243347, 1.0);
{
double b_100309 = (less(t_100308, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t243351 = ({ const double t243349 = num(j_100305); j_100305 = Value((t243349 + 1.0)); t243349; }); ({ const double t243350 = ({ double t243348 = (x_100294 + ((num(element(X_100303, 0.0)) * num(u_100307)) * 2.4)); (t243348 + (num(element(d_100300, 0.0)) * b_100309)); }); put(l_100279, Value(t243351), Value(t243350)); t243350; }); });
(void)({ double t243355 = ({ const double t243353 = num(j_100305); j_100305 = Value((t243353 + 1.0)); t243353; }); ({ const double t243354 = ({ double t243352 = (y_100295 + ((num(element(X_100303, 1.0)) * num(u_100307)) * 2.4)); (t243352 + (num(element(d_100300, 1.0)) * b_100309)); }); put(l_100279, Value(t243355), Value(t243354)); t243354; }); });
(void)({ double t243359 = ({ const double t243357 = num(j_100305); j_100305 = Value((t243357 + 1.0)); t243357; }); ({ const double t243358 = ({ double t243356 = (w_100296 + ((num(element(X_100303, 2.0)) * num(u_100307)) * 2.4)); (t243356 + (num(element(d_100300, 2.0)) * b_100309)); }); put(l_100279, Value(t243359), Value(t243358)); t243358; }); });
(void)({ const Value t243361 = u_100307; put(l_100279, Value(({ const double t243360 = num(j_100305); j_100305 = Value((t243360 + 1.0)); t243360; })), t243361); t243361; });
(void)({ const double t243363 = 0.0; put(l_100279, Value(({ const double t243362 = num(j_100305); j_100305 = Value((t243362 + 1.0)); t243362; })), Value(t243363)); t243363; });
(void)({ double t243366 = ({ const double t243364 = num(j_100305); j_100305 = Value((t243364 + 1.0)); t243364; }); ({ const Value t243365 = element(c2_100301, 0.0); put(l_100279, Value(t243366), t243365); t243365; }); });
(void)({ double t243369 = ({ const double t243367 = num(j_100305); j_100305 = Value((t243367 + 1.0)); t243367; }); ({ const Value t243368 = element(c2_100301, 1.0); put(l_100279, Value(t243369), t243368); t243368; }); });
(void)({ double t243372 = ({ const double t243370 = num(j_100305); j_100305 = Value((t243370 + 1.0)); t243370; }); ({ const Value t243371 = element(c2_100301, 2.0); put(l_100279, Value(t243372), t243371); t243371; }); });
(void)({ const double t243374 = (truthy(b_100309) ? 0.0 : 1.0); put(l_100279, Value(({ const double t243373 = num(j_100305); j_100305 = Value((t243373 + 1.0)); t243373; })), Value(t243374)); t243374; });
}
}
(void)({ const Value t243375 = j_100305; set(A3_100276, NM(3413), t243375, SITE(154568)); t243375; });
}
} }
}
if ((n3_100281 > 0.5)) {
(void)({ const Value t243376 = A3_100276; ({ const Value t243377[] = {listed({Value(({ double t243378 = mx_100282; (t243378 / n3_100281); })), add(get(({ const Value t243379 = get(A3_100276, NM(1468), SITE(154569)); ({ const Value t243380[] = {get(q2_100277, NM(54), SITE(154570)), Value(object())}; invoke(t243379, NM(54), SITE(154571), t243380, uint32_t(2)); }); }), NM(8), SITE(154572)), Value(0.05)), Value(({ double t243381 = mz_100284; (t243381 / n3_100281); }))}), Value(Jmin(3.2, (0.6 + (n3_100281 * 0.08)))), listed({Value(1.0), Value(0.62), Value(0.26)}), Value(Jmin(0.34, (n3_100281 * 0.016))), listed({Value(0.0), Value(0.0)})}; invoke(t243376, NM(867), SITE(154573), t243377, uint32_t(5)); }); });
}
(void)({ my_100283; undefined; });
if (less(get(self, NM(1242), SITE(154574)), Value(0.03), 1)) {
{
Value p_100310 = ({ const Value t243382 = self; ({ const Value t243383[] = {A3_100276, q2_100277, ({ const Value t243384 = self; invoke(t243384, NM(1914), SITE(154575), nullptr, uint32_t(0)); }), get(get(self, NM(253), SITE(154576)), NM(114), SITE(154577)), Value(0.05)}; invoke(t243382, NM(54), SITE(154578), t243383, uint32_t(5)); }); });
(void)({ const Value t243385 = A3_100276; ({ const Value t243386[] = {p_100310, Value((2.4 + (3.0 * num(get(self, NM(1242), SITE(154579)))))), listed({Value(1.0), Value(0.52), Value(0.18)}), Value((0.42 * num(({ const Value t243387[] = {Value((num(get(self, NM(1242), SITE(154580))) * 3.0))}; call(G.clamp20_4689, undefined, t243387, uint32_t(1)); })))), listed({Value(0.0), Value(0.0)})}; invoke(t243385, NM(867), SITE(154581), t243386, uint32_t(5)); }); });
(void)({ const Value t243388 = A3_100276; ({ const Value t243389[] = {listed({element(p_100310, 0.0), add(element(p_100310, 1.0), Value(1.0)), element(p_100310, 2.0)}), Value((1.6 + (1.6 * num(get(self, NM(1242), SITE(154582)))))), listed({Value(1.0), Value(0.5), Value(0.16)}), Value(({ double t243395 = (0.34 * num(({ const Value t243390[] = {Value((num(get(self, NM(1242), SITE(154583))) * 3.0))}; call(G.clamp20_4689, undefined, t243390, uint32_t(1)); }))); (t243395 * (0.25 + (0.75 * num(({ const Value t243391[] = {Value(((({ double t243394 = ({ Value t243392 = element(p_100310, 0.0); (num(t243392) - num(element(e_100280, 0.0))); }); Jhypot(t243394, ({ Value t243393 = element(p_100310, 2.0); (num(t243393) - num(element(e_100280, 2.0))); })); }) - 2.0) / 4.0))}; call(G.clamp20_4689, undefined, t243391, uint32_t(1)); }))))); }))}; invoke(t243388, NM(867), SITE(154584), t243389, uint32_t(4)); }); });
}
}
return undefined;
}
// function 146947
Value w17062(const Call& c) { Globals& G = *now_; (void)c;     Value v_100406 = c[0]; 
return ({ const Value t243578[] = {Value(Jround(num(v_100406))), Value(0.0), Value(255.0)}; call(G.clamp20_4689, undefined, t243578, uint32_t(3)); });
}
// ahead 147249
Value w17095(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100491 = c[0]; Value box10_100492 = c[1]; Value st4_100493 = c[2]; Value q2_100494 = c[3]; 
if (truthy(({ const Value t243772 = get(q2_100494, NM(1376), SITE(154942)); !truthy(t243772) ? t243772 : ({ const Value t243771 = ({ Value t243766; t243766 = ({ const Value t243767 = get(q2_100494, NM(1475), SITE(154943)); if (t243767.none()) goto L243765; get(t243767, NM(1313), SITE(154944)); }); L243765: t243766; }); truthy(t243771) ? t243771 : Value(((equal(get(q2_100494, NM(1376), SITE(154945)), Value(1.0)) && equal(({ Value t243769; t243769 = ({ const Value t243770 = get(q2_100494, NM(1475), SITE(154946)); if (t243770.none()) goto L243768; get(t243770, NM(57), SITE(154947)); }); L243768: t243769; }), TX(2717))) && equal(get(get(get(q2_100494, NM(1475), SITE(154948)), NM(159), SITE(154949)), NM(57), SITE(154950)), TX(1327)))); }); }))) {
(void)(q2_100494 = ({ Obj* t243773 = object(2); copyInto(t243773, q2_100494); t243773->put(NM(1376), Value(0.0)); Value{t243773}; }));
}
(void)({ const double t243774 = 0.0; set(self, NM(1938), Value(t243774), SITE(154951)); t243774; });
Value t_100495 = get(self, NM(152), SITE(154952)); Value now4_100496 = ({ const Value t243775 = G.TICK_239; invoke(t243775, NM(979), SITE(154953), nullptr, uint32_t(0)); }); Value dt_100497 = ({ const Value t243776[] = {Value(((num(now4_100496) - num(get(self, NM(1307), SITE(154954)))) / 1000.0)), Value(0.0), Value(0.1)}; call(G.clamp21_4704, undefined, t243776, uint32_t(3)); });
(void)({ const Value t243777 = now4_100496; set(self, NM(1307), t243777, SITE(154955)); t243777; });
if (truthy(get(self, NM(2208), SITE(154956)))) {
return null;
}
if (truthy(({ const Value t243781 = get(self, NM(1421), SITE(154957)); !truthy(t243781) ? t243781 : ({ const bool t243780 = ({ Value t243778 = get(get(self, NM(1421), SITE(154958)), NM(4), SITE(154959)); !equal(t243778, get(t_100495, NM(149), SITE(154960))); }); t243780 ? Value(t243780) : ({ const Value t243779 = get(get(self, NM(1421), SITE(154961)), NM(338), SITE(154962)); invoke(t243779, NM(1161), SITE(154963), nullptr, uint32_t(0)); }); }); }))) {
{
if (truthy(({ const Value t243782 = get(get(self, NM(1421), SITE(154964)), NM(338), SITE(154965)); invoke(t243782, NM(1161), SITE(154966), nullptr, uint32_t(0)); }))) {
(void)({ const Value t243783 = self; ({ const Value t243784[] = {now4_100496}; invoke(t243783, NM(1161), SITE(154967), t243784, uint32_t(1)); }); });
}
(void)({ const Value t243785 = self; invoke(t243785, NM(76), SITE(154968), nullptr, uint32_t(0)); });
(void)({ const Value t243786 = now4_100496; set(self, NM(1592), t243786, SITE(154969)); t243786; });
}
}
if (truthy(({ const Value t243787 = get(self, NM(1592), SITE(154970)); !truthy(t243787) ? t243787 : Value(((num(now4_100496) - num(get(self, NM(1592), SITE(154971)))) < 400.0)); }))) {
return null;
}
(void)({ const bool t243788 = false; set(self, NM(2092), Value(t243788), SITE(154972)); t243788; });
Value want_100498 = ({ const Value t243789 = self; invoke(t243789, NM(1441), SITE(154973), nullptr, uint32_t(0)); });
if (!truthy(want_100498)) {
{
(void)({ const double t243790 = 0.0; set(self, NM(163), Value(t243790), SITE(154974)); t243790; });
(void)({ const Value t243791 = self; invoke(t243791, NM(807), SITE(154975), nullptr, uint32_t(0)); });
return null;
}
}
if (!truthy(get(self, NM(1421), SITE(154976)))) {
{
{ try {
(void)({ const Value t243794 = ({ const Value t243793[] = {get(t_100495, NM(149), SITE(154977))}; construct(G.Ahead_4524, t243793, uint32_t(1)); }); set(self, NM(1421), t243794, SITE(154978)); t243794; });
}
 catch (Thrown& t243792) { (void)t243792; Value e2_100516 = t243792.v;
(void)({ const Value t243795 = global(NM(2351), SITE(154979)); ({ const Value t243796[] = {TX(13964), get(e2_100516, NM(2665), SITE(154980))}; invoke(t243795, NM(32), SITE(154981), t243796, uint32_t(2)); }); });
(void)({ const Value t243797 = TX(13965); set(self, NM(2208), t243797, SITE(154982)); t243797; });
return null;
} }
}
}
(void)({ const Value t243798 = get(self, NM(511), SITE(154983)); ({ const Value t243799[] = {({ const Value t243800 = G.TICK_239; invoke(t243800, NM(54), SITE(154984), nullptr, uint32_t(0)); })}; invoke(t243798, NM(423), SITE(154985), t243799, uint32_t(1)); }); });
Value bare6_100499 = ({ const Value t243802 = ({ const Value t243801 = get(self, NM(553), SITE(154986)); !truthy(t243801) ? t243801 : Value(!equal(get(x_100491, NM(338), SITE(154987)), Value(true))); }); !truthy(t243802) ? t243802 : Value(!!truthy(get(get(x_100491, NM(1532), SITE(154988)), NM(3612), SITE(154989)))); });
Value i_100500 = ({ const Value t243804 = ({ const Value t243803[] = {get(st4_100493, NM(57), SITE(154990))}; call(G.bodyOf_118, undefined, t243803, uint32_t(1)); }); set(self, NM(970), t243804, SITE(154991)); t243804; }); Value A3_100501 = element(G.ART_1559, i_100500); Value p_100502 = ({ const Value t243805[] = {get(st4_100493, NM(57), SITE(154992))}; call(G.worn_1512, undefined, t243805, uint32_t(1)); }); Value id_100503 = ({ Value t243815 = ({ Value t243813 = ({ Value t243810 = ({ Value t243809 = add(({ Value t243807 = add(TX(727), i_100500); add(t243807, (truthy(({ Value t243806 = G.OUT2_1831; element(t243806, get(st4_100493, NM(57), SITE(154994))); })) ? add(TX(2576), get(st4_100493, NM(57), SITE(154993))) : TX(2))); }), TX(129)); add(t243809, ({ const Value t243808 = get(p_100502, NM(145), SITE(154995)); truthy(t243808) ? t243808 : TX(2); })); }); add(t243810, get(p_100502, NM(159), SITE(154996))); }); add(t243813, ({ const Value t243812 = ({ const Value t243811 = get(p_100502, NM(13), SITE(154997)); truthy(t243811) ? t243811 : get(p_100502, NM(528), SITE(154998)); }); truthy(t243812) ? t243812 : TX(2); })); }); add(t243815, (truthy(({ const Value t243814 = get(A3_100501, NM(1132), SITE(154999)); !truthy(t243814) ? t243814 : get(st4_100493, NM(122), SITE(155000)); })) ? TX(1491) : TX(2))); }); Value len2_100504 = lengthOf(A3_100501, SITE(155001));
if (({ Value t243816 = get(self, NM(3613), SITE(155002)); !equal(t243816, get(p_100502, NM(159), SITE(155003))); })) {
{
(void)({ const Value t243817 = get(p_100502, NM(159), SITE(155004)); set(self, NM(3613), t243817, SITE(155005)); t243817; });
Value n3_100517 = ({ const Value t243818[] = {({ const Value t243819 = get(p_100502, NM(159), SITE(155007)); ({ const Value t243820[] = {Value(1.0)}; invoke(t243819, NM(231), SITE(155008), t243820, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(1145), SITE(155006)), undefined, t243818, uint32_t(2)); });
(void)({ const double t243825 = ({ Value t243824 = ({ const Value t243821 = element(G.NOSE_4709, i_100500); truthy(t243821) ? t243821 : Value(0.0); }); Jmax(num(t243824), (({ double t243823 = ({ double t243822 = (double(i32(num(n3_100517)) >> (u32(16.0) & 31)) * 0.3); (t243822 + (double(i32(double(i32(num(n3_100517)) >> (u32(8.0) & 31))) & i32(255.0)) * 0.59)); }); (t243823 + (double(i32(num(n3_100517)) & i32(255.0)) * 0.11)); }) / 255.0)); }); set(self, NM(1062), Value(t243825), SITE(155009)); t243825; });
}
}
(void)({ const Value t243826 = id_100503; set(self, NM(213), t243826, SITE(155010)); t243826; });
(void)({ const Value t243827 = get(st4_100493, NM(78), SITE(155011)); set(self, NM(3604), t243827, SITE(155012)); t243827; });
double dpr2_100505 = ({ Value t243830 = get(get(self, NM(511), SITE(155013)), NM(3), SITE(155014)); Jmin(num(t243830), ({ Value t243829 = get(get(x_100491, NM(1532), SITE(155015)), NM(29), SITE(155016)); (num(t243829) / Jmax(1.0, num(({ const Value t243828 = get(get(x_100491, NM(1532), SITE(155017)), NM(3614), SITE(155018)); truthy(t243828) ? t243828 : get(box10_100492, NM(4), SITE(155019)); })))); })); });
(void)({ const Value t243831 = null; set(self, NM(188), t243831, SITE(155020)); t243831; });
(void)({ const Value t243834 = (less(get(self, NM(163), SITE(155024)), Value(0.0), 2) ? Value(double(!!truthy(get(q2_100494, NM(498), SITE(155021))))) : ({ const Value t243832[] = {({ Value t243833 = get(self, NM(407), SITE(155022)); add(t243833, Value((num((truthy(get(q2_100494, NM(498), SITE(155023))) ? dt_100497 : Value((-num(dt_100497))))) / 0.6))); })}; call(G.clamp21_4704, undefined, t243832, uint32_t(1)); })); set(self, NM(407), t243834, SITE(155025)); t243834; });
Value near13_100506 = (truthy(get(q2_100494, NM(1376), SITE(155027))) ? Value(0.0) : ({ const Value t243835 = get(q2_100494, NM(217), SITE(155026)); truthy(t243835) ? t243835 : Value(0.0); })); Value l0_100507 = (truthy(get(q2_100494, NM(1376), SITE(155029))) ? Value(0.0) : ({ const Value t243836 = get(q2_100494, NM(3615), SITE(155028)); truthy(t243836) ? t243836 : Value(0.0); })); Value e_100508 = ({ const Value t243837[] = {Value(((std::fabs(num(({ const Value t243838 = get(st4_100493, NM(187), SITE(155030)); truthy(t243838) ? t243838 : Value(0.0); }))) - 14.0) / 61.0))}; call(G.clamp21_4704, undefined, t243837, uint32_t(1)); });
(void)({ const Value t243839 = l0_100507; set(get(get(self, NM(1421), SITE(155031)), NM(346), SITE(155032)), NM(118), t243839, SITE(155033)); t243839; });
Value r_100509 = ({ const Value t243840 = get(self, NM(1421), SITE(155034)); ({ const Value t243841[] = {x_100491, box10_100492, ({ Obj* t243842 = object(18); copyInto(t243842, st4_100493); copyInto(t243842, (truthy(l0_100507) ? made(SHAPE(1233), {Value(({ double t243844 = (num(l0_100507) * (1.0 - ({ double t243843 = ((0.15 * num(e_100508)) * num(e_100508)); (t243843 * (3.0 - (2.0 * num(e_100508)))); }))); (t243844 * (1.0 + (0.28 * num(near13_100506)))); }))}) : Value(object()))); t243842->put(NM(2659), Value(dpr2_100505)); t243842->put(NM(304), bare6_100499); t243842->put(NM(832), Value(1.0)); t243842->put(NM(217), near13_100506); t243842->put(NM(846), ((equal(get(q2_100494, NM(1376), SITE(155036)), Value(2.0)) && !truthy(({ Value t243848; t243848 = ({ const Value t243849 = element(G.ENDS2_4348, i_100500); if (t243849.none()) goto L243847; get(t243849, NM(1486), SITE(155037)); }); L243847: t243848; }))) ? TX(2480) : ({ const Value t243846 = ({ Value t243845 = G.EYE5_4705; element(t243845, get(q2_100494, NM(1376), SITE(155035))); }); truthy(t243846) ? t243846 : TX(401); }))); t243842->put(NM(581), ({ Value t243853 = ({ const Value t243850[] = {i_100500}; call(G.seat2_4569, undefined, t243850, uint32_t(1)); }); add(t243853, Value((equal(get(q2_100494, NM(1376), SITE(155038)), Value(2.0)) ? (num(({ const Value t243851[] = {i_100500, box10_100492, ({ const Value t243852[] = {box10_100492}; call(G.scaleOf_4706, undefined, t243852, uint32_t(1)); })}; call(G.aside4_4564, undefined, t243851, uint32_t(3)); })) / 100.0) : 0.0))); })); t243842->put(NM(454), ({ const Value t243854[] = {Value((num(get(A3_100501, NM(42), SITE(155039))) * 0.86)), Value(0.9), Value(2.4)}; call(G.clamp21_4704, undefined, t243854, uint32_t(3)); })); t243842->put(NM(3417), ({ const Value t243855[] = {i_100500}; call(G.lensOf_4595, undefined, t243855, uint32_t(1)); })); t243842->put(NM(59), len2_100504); t243842->put(NM(1475), get(q2_100494, NM(1475), SITE(155040))); t243842->put(NM(3436), get(q2_100494, NM(3436), SITE(155041))); t243842->put(NM(3416), ({ const Value t243860 = (truthy(get(q2_100494, NM(325), SITE(155044))) ? ({ const Value t243856 = self; ({ const Value t243857[] = {i_100500, box10_100492, q2_100494}; invoke(t243856, NM(325), SITE(155042), t243857, uint32_t(3)); }); }) : ({ const Value t243858 = self; ({ const Value t243859[] = {i_100500, box10_100492, q2_100494}; invoke(t243858, NM(448), SITE(155043), t243859, uint32_t(3)); }); })); set(self, NM(302), t243860, SITE(155045)); t243860; })); t243842->put(NM(576), Value(({ double t243867 = Jmax(0.0, ((num(len2_100504) / 2.0) - 2.2)); (t243867 + ({ double t243866 = (truthy(get(q2_100494, NM(325), SITE(155046))) ? 15.0 : 10.5); (t243866 * num(({ const Value t243865 = ({ Value t243862; t243862 = ({ const Value t243864 = ({ const Value t243863 = get(st4_100493, NM(122), SITE(155047)); if (t243863.none()) goto L243861; get(t243863, NM(1837), SITE(155048)); }); if (t243864.none()) goto L243861; get(t243864, NM(553), SITE(155049)); }); L243861: t243862; }); truthy(t243865) ? t243865 : Value(0.0); }))); })); }))); t243842->put(NM(689), Value(({ double t243873 = (truthy(get(q2_100494, NM(325), SITE(155050))) ? 3.4 : 3.0); (t243873 * num(({ const Value t243872 = ({ Value t243869; t243869 = ({ const Value t243871 = ({ const Value t243870 = get(st4_100493, NM(122), SITE(155051)); if (t243870.none()) goto L243868; get(t243870, NM(1837), SITE(155052)); }); if (t243871.none()) goto L243868; get(t243871, NM(553), SITE(155053)); }); L243868: t243869; }); truthy(t243872) ? t243872 : Value(0.0); }))); }))); t243842->put(NM(653), (less(get(self, NM(163), SITE(155056)), Value(1.0), 3) ? Value(1.0) : (less(get(self, NM(163), SITE(155055)), Value(0.0), 2) ? Value(0.001) : get(self, NM(163), SITE(155054))))); t243842->put(NM(970), made(SHAPE(2294), {get(q2_100494, NM(1475), SITE(155057)), Value(less(({ const Value t243877 = ({ Value t243875; t243875 = ({ const Value t243876 = get(st4_100493, NM(122), SITE(155058)); if (t243876.none()) goto L243874; get(t243876, NM(1820), SITE(155059)); }); L243874: t243875; }); !t243877.none() ? t243877 : Value(2.0); }), Value(1.0), 1)), id_100503, i_100500, made(SHAPE(2295), {i_100500, Value(!!truthy(get(st4_100493, NM(122), SITE(155060)))), get(st4_100493, NM(57), SITE(155061)), ({ Obj* t243878 = object(1); copyInto(t243878, p_100502); Value{t243878}; }), Value(true)}), Value(!!truthy(get(st4_100493, NM(1483), SITE(155062)))), ({ const Value t243879 = get(q2_100494, NM(224), SITE(155063)); truthy(t243879) ? t243879 : Value(0.0); }), ({ const Value t243883 = ({ Value t243881; t243881 = ({ const Value t243882 = get(st4_100493, NM(287), SITE(155064)); if (t243882.none()) goto L243880; get(t243882, NM(578), SITE(155065)); }); L243880: t243881; }); truthy(t243883) ? t243883 : Value(0.0); }), ({ Value t243885; t243885 = ({ const Value t243886 = get(st4_100493, NM(287), SITE(155066)); if (t243886.none()) goto L243884; get(t243886, NM(576), SITE(155067)); }); L243884: t243885; }), get(st4_100493, NM(875), SITE(155068)), get(q2_100494, NM(2290), SITE(155069))})); Value{t243842}; })}; invoke(t243840, NM(333), SITE(155070), t243841, uint32_t(3)); }); });
(void)({ const bool t243887 = !!truthy(r_100509); set(self, NM(2092), Value(t243887), SITE(155071)); t243887; });
if (truthy(get(self, NM(2151), SITE(155072)))) {
(void)({ const bool t243888 = true; set(self, NM(3603), Value(t243888), SITE(155073)); t243888; });
}
if (truthy(bare6_100499)) {
(void)({ const Value t243889 = self; ({ const Value t243890[] = {get(x_100491, NM(1532), SITE(155074)), box10_100492}; invoke(t243889, NM(679), SITE(155075), t243890, uint32_t(2)); }); });
}
if ((!truthy(r_100509) || (less(get(self, NM(163), SITE(155076)), Value(0.0), 2) && !truthy(get(get(get(self, NM(1421), SITE(155077)), NM(1020), SITE(155078)), NM(886), SITE(155079)))))) {
return null;
}
Value whole3_100510 = (truthy(get(box10_100492, NM(577), SITE(155082))) ? ({ Obj* t243891 = object(2); copyInto(t243891, box10_100492); t243891->put(NM(202), ({ Value t243892 = get(box10_100492, NM(202), SITE(155080)); add(t243892, get(box10_100492, NM(577), SITE(155081))); })); Value{t243891}; }) : box10_100492);
double cool_100511 = ({ Value t243893 = get(t_100495, NM(149), SITE(155083)); f24(t243893, get(st4_100493, NM(78), SITE(155084))); }); double kin4_100512 = ({ Value t243894 = get(t_100495, NM(149), SITE(155085)); f25(t243894, get(st4_100493, NM(78), SITE(155086))); }); Value soon2_100513 = ({ const bool t243899 = (kin4_100512 > 0.0); t243899 ? Value(t243899) : ({ const Value t243897 = ({ const Value t243895 = get(t_100495, NM(149), SITE(155087)); ({ const Value t243896[] = {Value((num(get(st4_100493, NM(78), SITE(155088))) - 60.0)), add(get(st4_100493, NM(78), SITE(155089)), Value(420.0)), TX(48)}; invoke(t243895, NM(75), SITE(155090), t243896, uint32_t(3)); }); }); ({ const Value t243898[] = {Value(function(w17096, "", 1, {st4_100493}, 2))}; invoke(t243897, NM(56), SITE(155091), t243898, uint32_t(1)); }); }); }); Value lampLit_100514 = ({ const Value t243901 = self; Value t243900 = get(t243901, NM(3616), SITE(155092)); if (!truthy(t243900)) { t243900 = made(SHAPE(1623), {Value(function(w17097, "paint", 1, {}, 2))}); set(t243901, NM(3616), t243900, SITE(155093)); } t243900; }); Value tone3_100515 = Value(function(w17099, "tone3", 1, {r_100509, Value(kin4_100512)}, 2));
(void)({ const double t243902 = 1.0; set(lampLit_100514, NM(223), Value(t243902), SITE(155094)); t243902; });
(void)({ const double t243903 = cool_100511; set(lampLit_100514, NM(2187), Value(t243903), SITE(155095)); t243903; });
if (less(get(self, NM(163), SITE(155096)), Value(1.0), 3)) {
(void)({ Value t243910 = made(SHAPE(2296), {x_100491, G.css2_1875, G.mixc2_1876, whole3_100510, get(r_100509, NM(241), SITE(155097)), listed({Value(255.0), Value(255.0), Value(255.0)})}); f2069(t243910, (({ Value t243909 = ({ const Value t243906 = ({ const Value t243905 = self; Value t243904 = get(t243905, NM(846), SITE(155098)); if (!truthy(t243904)) { t243904 = construct(G.Eye_1919, nullptr, uint32_t(0)); set(t243905, NM(846), t243904, SITE(155099)); } t243904; }); ({ const Value t243907[] = {Value(kin4_100512), get(st4_100493, NM(78), SITE(155100)), get(t_100495, NM(153), SITE(155101))}; invoke(t243906, NM(423), SITE(155102), t243907, uint32_t(3)); }); }); (num(t243909) * num(({ const Value t243908 = get(get(r_100509, NM(241), SITE(155103)), NM(292), SITE(155104)); truthy(t243908) ? t243908 : Value(0.0); }))); }) * 0.5)); });
}
if (truthy(({ const bool t243912 = equal(get(q2_100494, NM(1376), SITE(155105)), Value(1.0)); !t243912 ? Value(t243912) : ({ const Value t243911[] = {i_100500}; call(G.lensOf_4595, undefined, t243911, uint32_t(1)); }); }))) {
{
Value O2_100526 = get(get(self, NM(1421), SITE(155106)), NM(1020), SITE(155107)); Value v_100527 = ({ const Value t243913 = get(st4_100493, NM(187), SITE(155108)); truthy(t243913) ? t243913 : Value(0.0); }); Value h4_100528 = ({ const Value t243914 = get(p_100502, NM(159), SITE(155109)); ({ const Value t243915[] = {TX(1442), TX(2)}; invoke(t243914, NM(1570), SITE(155110), t243915, uint32_t(2)); }); }); Value body3_100529 = ({ const Value t243916 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t243917[] = {Value(function(w17101, "", 1, {h4_100528}, 2))}; invoke(t243916, NM(16), SITE(155111), t243917, uint32_t(1)); }); });
(void)f5044(x_100491, whole3_100510, made(SHAPE(2297), {Value(!!truthy(get(box10_100492, NM(577), SITE(155112)))), i_100500, get(r_100509, NM(201), SITE(155113)), get(r_100509, NM(651), SITE(155114)), get(st4_100493, NM(78), SITE(155115)), v_100527, body3_100529, tone3_100515, Value(({ double t243919 = (({ double t243918 = (((truthy(get(get(self, NM(1421), SITE(155116)), NM(12), SITE(155117))) ? (-1.0) : 1.0) * 2.7) * 24.0); (t243918 * num(get(O2_100526, NM(564), SITE(155118)))); }) / 0.0048); (t243919 / Jmax(90.0, (num(v_100527) * num(v_100527)))); })), (less(get(self, NM(163), SITE(155120)), Value(1.0), 3) ? Value(1.0) : get(self, NM(163), SITE(155119)))}));
}
}
if (truthy(({ const bool t243923 = equal(get(q2_100494, NM(1376), SITE(155121)), Value(2.0)); !t243923 ? Value(t243923) : ({ Value t243921; t243921 = ({ const Value t243922 = element(G.ENDS2_4348, i_100500); if (t243922.none()) goto L243920; get(t243922, NM(1486), SITE(155122)); }); L243920: t243921; }); }))) {
{
Value O2_100531 = get(get(self, NM(1421), SITE(155123)), NM(1020), SITE(155124)); double v_100532 = std::fabs(num(({ const Value t243924 = get(st4_100493, NM(187), SITE(155125)); truthy(t243924) ? t243924 : Value(0.0); }))); Value k_100533 = ({ const Value t243925[] = {box10_100492}; call(G.scaleOf_4706, undefined, t243925, uint32_t(1)); }); Value H6_100534 = get(r_100509, NM(150), SITE(155126)); Value open11_100535 = ({ const Value t243927 = ({ const Value t243926 = get(element(G.ENDS2_4348, i_100500), NM(681), SITE(155127)); truthy(t243926) ? t243926 : get(get(element(G.ENDS2_4348, i_100500), NM(1486), SITE(155128)), NM(398), SITE(155129)); }); truthy(t243927) ? t243927 : get(A3_100501, NM(398), SITE(155130)); }); Value J4_100536 = get(get(self, NM(1421), SITE(155131)), NM(2964), SITE(155132)); Value T5_100537 = ({ Value t243929; t243929 = ({ const Value t243930 = J4_100536; if (t243930.none()) goto L243928; get(t243930, NM(1486), SITE(155133)); }); L243928: t243929; }); Value w_100538 = get(q2_100494, NM(1475), SITE(155134)); Value cx_100539 = ({ Value t243931 = get(box10_100492, NM(7), SITE(155135)); add(t243931, Value((num(get(box10_100492, NM(4), SITE(155136))) / 2.0))); }); double ax2_100540 = (num(cx_100539) - (num(({ const Value t243932[] = {i_100500, box10_100492, k_100533}; call(G.aside4_4564, undefined, t243932, uint32_t(3)); })) * num(k_100533))); Value cy_100541 = ({ Value t243933 = get(box10_100492, NM(8), SITE(155137)); add(t243933, get(r_100509, NM(651), SITE(155138))); }); double m3_100542 = (truthy(get(get(self, NM(1421), SITE(155139)), NM(12), SITE(155140))) ? (-1.0) : 1.0); Value hit2_100543 = (truthy(({ const Value t243934 = T5_100537; !truthy(t243934) ? t243934 : Value(equal(get(w_100538, NM(57), SITE(155141)), TX(2717))); })) ? made(SHAPE(2298), {k_100533, Value(ax2_100540), cy_100541}) : null); Value side7_100544 = ({ const Value t243936 = ({ Value t243935 = made(SHAPE(693), {Value((-1.0)), Value(1.0)}); element(t243935, get(get(element(G.ENDS2_4348, i_100500), NM(1486), SITE(155142)), NM(114), SITE(155143))); }); truthy(t243936) ? t243936 : Value(0.0); });
(void)({ const Value t243937 = x_100491; invoke(t243937, NM(35), SITE(155144), nullptr, uint32_t(0)); });
if (truthy(T5_100537)) {
{
double f3_100545 = (70.0 * num(k_100533)); double dx_100546 = ((m3_100542 * num(get(T5_100537, NM(7), SITE(155145)))) * f3_100545); double dy_100547 = ({ double t243940 = ((-num(get(T5_100537, NM(8), SITE(155146)))) * f3_100545); (t243940 + ({ double t243939 = Jpow(num(({ const Value t243938 = get(J4_100536, NM(968), SITE(155147)); truthy(t243938) ? t243938 : Value(0.0); })), 2.0); (t243939 * num(get(box10_100492, NM(202), SITE(155148)))); })); }); double z_100548 = ({ double t243942 = (1.0 / (1.0 - num(({ const Value t243941[] = {Value((num(get(T5_100537, NM(217), SITE(155149))) / 0.7)), Value(0.0), Value(0.6)}; call(G.clamp21_4704, undefined, t243941, uint32_t(3)); })))); Jmax(t243942, (1.0 + ((2.0 * std::fabs(dx_100546)) / num(get(box10_100492, NM(4), SITE(155150)))))); });
(void)({ const Value t243943 = x_100491; invoke(t243943, NM(179), SITE(155151), nullptr, uint32_t(0)); });
(void)({ const Value t243944 = x_100491; ({ const Value t243945[] = {get(box10_100492, NM(7), SITE(155152)), get(box10_100492, NM(8), SITE(155153)), get(box10_100492, NM(4), SITE(155154)), get(whole3_100510, NM(202), SITE(155155))}; invoke(t243944, NM(244), SITE(155156), t243945, uint32_t(4)); }); });
(void)({ const Value t243946 = x_100491; invoke(t243946, NM(316), SITE(155157), nullptr, uint32_t(0)); });
(void)({ const Value t243947 = x_100491; ({ const Value t243948[] = {add(cx_100539, Value(dx_100546)), add(cy_100541, Value(dy_100547))}; invoke(t243947, NM(200), SITE(155158), t243948, uint32_t(2)); }); });
(void)({ const Value t243949 = x_100491; ({ const Value t243950[] = {Value(z_100548), Value(z_100548)}; invoke(t243949, NM(175), SITE(155159), t243950, uint32_t(2)); }); });
(void)({ const Value t243951 = x_100491; ({ const Value t243952[] = {Value((-num(cx_100539))), Value((-num(cy_100541)))}; invoke(t243951, NM(200), SITE(155160), t243952, uint32_t(2)); }); });
if (!truthy(get(J4_100536, NM(968), SITE(155161)))) {
{
(void)({ const Value t243953 = TX(5591); set(x_100491, NM(27), t243953, SITE(155162)); t243953; });
(void)({ const Value t243954 = x_100491; ({ const Value t243955[] = {get(box10_100492, NM(7), SITE(155163)), Value((num(({ Value t243956 = get(box10_100492, NM(8), SITE(155164)); add(t243956, get(whole3_100510, NM(202), SITE(155165))); })) - 1.0)), get(box10_100492, NM(4), SITE(155166)), get(whole3_100510, NM(202), SITE(155167))}; invoke(t243954, NM(46), SITE(155168), t243955, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t243958 = ({ const Value t243957 = hit2_100543; !truthy(t243957) ? t243957 : Value(!truthy(get(element(G.ENDS2_4348, i_100500), NM(681), SITE(155169)))); }); !truthy(t243958) ? t243958 : get(get(element(G.ENDS2_4348, i_100500), NM(1486), SITE(155170)), NM(2288), SITE(155171)); }))) {
(void)({ const Value t243959[] = {x_100491, w_100538, ({ Obj* t243960 = object(3); copyInto(t243960, hit2_100543); t243960->put(NM(594), Value(((-num(side7_100544)) * 24.0))); t243960->put(NM(241), get(r_100509, NM(241), SITE(155172))); Value{t243960}; })}; call(G.sheet7_7241, undefined, t243959, uint32_t(3)); });
}
}
}
if ((!truthy(open11_100535) && less(get(self, NM(163), SITE(155173)), Value(1.0), 3))) {
(void)({ const Value t243961 = get(self, NM(295), SITE(155174)); ({ const Value t243962[] = {x_100491, whole3_100510, made(SHAPE(2299), {k_100533, Value((ax2_100540 - num(get(box10_100492, NM(7), SITE(155175))))), get(r_100509, NM(651), SITE(155176)), dt_100497, Value(v_100532), Value((truthy(({ const Value t243966 = get(H6_100534, NM(481), SITE(155179)); truthy(t243966) ? t243966 : get(H6_100534, NM(278), SITE(155180)); })) ? 0.0 : ({ Value t243965 = ({ const Value t243963 = get(H6_100534, NM(133), SITE(155177)); truthy(t243963) ? t243963 : Value(0.0); }); (num(t243965) * (1.0 - num(({ const Value t243964 = get(H6_100534, NM(931), SITE(155178)); truthy(t243964) ? t243964 : Value(0.0); })))); }))), Value((truthy(({ const Value t243970 = get(H6_100534, NM(481), SITE(155183)); truthy(t243970) ? t243970 : get(H6_100534, NM(278), SITE(155184)); })) ? 0.0 : ({ Value t243969 = ({ const Value t243967 = get(H6_100534, NM(133), SITE(155181)); truthy(t243967) ? t243967 : Value(0.0); }); (num(t243969) * num(({ const Value t243968 = get(H6_100534, NM(931), SITE(155182)); truthy(t243968) ? t243968 : Value(0.0); }))); }))), get(get(element(G.ENDS2_4348, i_100500), NM(1486), SITE(155185)), NM(114), SITE(155186)), get(r_100509, NM(241), SITE(155187)), get(get(r_100509, NM(241), SITE(155188)), NM(223), SITE(155189))})}; invoke(t243961, NM(333), SITE(155190), t243962, uint32_t(3)); }); });
}
if (truthy(({ const Value t243971 = hit2_100543; !truthy(t243971) ? t243971 : Value(!truthy(open11_100535)); }))) {
(void)({ const Value t243972[] = {x_100491, w_100538, ({ Obj* t243973 = object(3); copyInto(t243973, hit2_100543); t243973->put(NM(223), get(get(r_100509, NM(241), SITE(155191)), NM(223), SITE(155192))); t243973->put(NM(114), ({ const Value t243974 = side7_100544; truthy(t243974) ? t243974 : Value((-1.0)); })); Value{t243973}; })}; call(G.pane8_7242, undefined, t243972, uint32_t(3)); });
}
(void)({ const Value t243975 = get(self, NM(1486), SITE(155193)); ({ const Value t243976[] = {x_100491, box10_100492, made(SHAPE(2300), {get(st4_100493, NM(57), SITE(155194)), Value(!truthy(get(q2_100494, NM(2048), SITE(155195)))), i_100500, get(q2_100494, NM(2284), SITE(155196)), ({ Value t243978; t243978 = ({ const Value t243980 = ({ const Value t243979 = get(q2_100494, NM(2284), SITE(155197)); if (t243979.none()) goto L243977; get(t243979, NM(2193), SITE(155198)); }); if (t243980.none()) goto L243977; get(t243980, NM(1920), SITE(155199)); }); L243977: t243978; }), get(q2_100494, NM(152), SITE(155200)), Value(Jmax(0.001, num(dt_100497))), p_100502, get(r_100509, NM(241), SITE(155201)), get(r_100509, NM(585), SITE(155202)), Value(kin4_100512), soon2_100513, lampLit_100514, ({ const Value t243981 = get(q2_100494, NM(224), SITE(155203)); truthy(t243981) ? t243981 : Value(0.0); }), get(st4_100493, NM(152), SITE(155204)), Value(dpr2_100505), ({ double t243988 = ({ double t243983 = (truthy(get(get(self, NM(1421), SITE(155205)), NM(12), SITE(155206))) ? (-1.0) : 1.0); (t243983 * num(({ const Value t243982[] = {Value(((((2.7 * 24.0) * num(get(O2_100531, NM(564), SITE(155207)))) / 0.0048) / Jmax(90.0, (v_100532 * v_100532)))), Value((-1.3)), Value(1.3)}; call(G.clamp21_4704, undefined, t243982, uint32_t(3)); }))); }); add(Value(t243988), ({ const Value t243987 = ({ Value t243985; t243985 = ({ const Value t243986 = T5_100537; if (t243986.none()) goto L243984; get(t243986, NM(390), SITE(155208)); }); L243984: t243985; }); truthy(t243987) ? t243987 : Value(0.0); })); }), get(r_100509, NM(651), SITE(155209)), get(self, NM(188), SITE(155210)), k_100533, (({ Value t243991 = get(box10_100492, NM(4), SITE(155212)); less(t243991, get(box10_100492, NM(202), SITE(155213)), 1); }) ? ({ const Value t243989 = G.Cab_4579; ({ const Value t243990[] = {i_100500, box10_100492, k_100533, q2_100494}; invoke(t243989, NM(3611), SITE(155211), t243990, uint32_t(4)); }); }) : ({ 0.0; undefined; })), (less(get(self, NM(163), SITE(155215)), Value(1.0), 3) ? Value(1.0) : get(self, NM(163), SITE(155214)))})}; invoke(t243975, NM(333), SITE(155216), t243976, uint32_t(3)); }); });
if (truthy(({ const Value t243992 = hit2_100543; !truthy(t243992) ? t243992 : Value(!truthy(open11_100535)); }))) {
{
Value C6_100549 = get(element(G.ENDS2_4348, i_100500), NM(1486), SITE(155217));
(void)({ const Value t243993[] = {x_100491, w_100538, made(SHAPE(2301), {k_100533, Value((ax2_100540 + (num(get(get(C6_100549, NM(582), SITE(155218)), NM(7), SITE(155219))) * num(k_100533)))), Value(({ Value t243997 = ({ Value t243994 = get(box10_100492, NM(8), SITE(155220)); add(t243994, get(get(self, NM(1486), SITE(155221)), NM(651), SITE(155222))); }); (num(t243997) - (num(({ const Value t243995 = G.Cab_4579; ({ const Value t243996[] = {i_100500}; invoke(t243995, NM(3480), SITE(155223), t243996, uint32_t(1)); }); })) * num(k_100533))); })), get(r_100509, NM(241), SITE(155224))})}; call(G.bag_7243, undefined, t243993, uint32_t(3)); });
}
}
(void)({ const Value t243998 = x_100491; invoke(t243998, NM(40), SITE(155225), nullptr, uint32_t(0)); });
}
}
(void)({ const double t243999 = 1.0; set(self, NM(163), Value(t243999), SITE(155226)); t243999; });
if (truthy(({ const bool t244000 = less(get(self, NM(163), SITE(155227)), Value(1.0), 3); !t244000 ? Value(t244000) : want_100498; }))) {
{
(void)({ const Value t244002 = add(({ const Value t244001 = get(self, NM(95), SITE(155228)); truthy(t244001) ? t244001 : Value(0.0); }), dt_100497); set(self, NM(95), t244002, SITE(155229)); t244002; });
if (less(get(self, NM(95), SITE(155230)), Value(5.0), 1)) {
{
(void)({ const double t244003 = (-20.0); set(self, NM(95), Value(t244003), SITE(155231)); t244003; });
(void)({ Value t244005; t244005 = ({ const Value t244008 = get(({ const Value t244006[] = {({ const Value t244007 = get(t_100495, NM(118), SITE(155232)); truthy(t244007) ? t244007 : get(t_100495, NM(149), SITE(155233)); })}; call(G.liveOf_1989, undefined, t244006, uint32_t(1)); }), NM(1382), SITE(155234)); if (t244008.none()) goto L244004; invoke(t244008, NM(198), SITE(155235), nullptr, uint32_t(0)); }); L244004: t244005; });
}
}
}
} else {
(void)({ const double t244009 = 0.0; set(self, NM(95), Value(t244009), SITE(155236)); t244009; });
}
return r_100509;
}
// X 147375
Value w17107(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_100557 = c[0]; 
return Value(({ double t244040 = (num(m3_100557) - num(get(self, NM(846), SITE(155263)))); (t244040 * num(get(get(self, NM(347), SITE(155264)), NM(163), SITE(155265)))); }));
}
// event 147387
Value w17109(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_100561 = c[0]; Value a2_100562 = c[1]; Value b_100563 = c[2]; 
(void)({ const Value t244051 = get(self, NM(2065), SITE(155276)); ({ const Value t244052[] = {e_100561, a2_100562, b_100563}; invoke(t244051, NM(2111), SITE(155277), t244052, uint32_t(3)); }); });
(void)({ const Value t244053 = get(self, NM(1372), SITE(155278)); ({ const Value t244054[] = {e_100561, a2_100562, b_100563}; invoke(t244053, NM(2111), SITE(155279), t244054, uint32_t(3)); }); });
return undefined;
}
// function 149673
Value w17345(const Call& c) { (void)c;      
return null;
}
// function 150039
Value w17467(const Call& c) { Globals& G = *now_; (void)c;     Value e_101552 = c[0]; 
return Value((({ Value t248146 = ({ const Value t248143[] = {e_101552, TX(8137), TX(14212), TX(61), TX(1991), TX(6560), TX(14211), TX(14215), TX(6636)}; call(G.at13_4799, undefined, t248143, uint32_t(9)); }); (num(t248146) * num(({ const Value t248144 = e_101552; ({ const Value t248145[] = {Value((-3.0)), Value(2.0)}; invoke(t248144, NM(404), SITE(158994), t248145, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150063
Value w17489(const Call& c) { Globals& G = *now_; (void)c;     Value e_101574 = c[0]; 
return Value((({ double t248283 = ({ double t248281 = ({ Value t248278 = ({ const Value t248275 = e_101574; ({ const Value t248276[] = {Value(228.0), Value(312.0), Value(8.0)}; invoke(t248275, NM(421), SITE(159059), t248276, uint32_t(3)); }); }); (num(t248278) * num(({ Value t248277 = get(e_101574, NM(351), SITE(159060)); add(t248277, Value((0.8 * num(get(e_101574, NM(3763), SITE(159061)))))); }))); }); (t248281 * num(({ const Value t248279 = e_101574; ({ const Value t248280[] = {TX(3416), TX(214), TX(61)}; invoke(t248279, NM(54), SITE(159062), t248280, uint32_t(3)); }); }))); }); (t248283 * num(({ const Value t248282[] = {get(e_101574, NM(134), SITE(159063)), Value(9.0), Value(14.0)}; call(G.up3_4797, undefined, t248282, uint32_t(3)); }))); }) * 1.3));
}
// function 150113
Value w17536(const Call& c) { Globals& G = *now_; (void)c;     Value e_101621 = c[0]; 
return Value((({ double t248703 = ({ Value t248701 = ({ Value t248697 = ({ const Value t248691[] = {e_101621, TX(1994), TX(61), TX(8612), TX(14202)}; call(G.at13_4799, undefined, t248691, uint32_t(5)); }); add(t248697, ({ const Value t248696 = ({ const Value t248692 = e_101621; ({ const Value t248693[] = {TX(7741), Value(700.0)}; invoke(t248692, NM(2267), SITE(159233), t248693, uint32_t(2)); }); }); truthy(t248696) ? t248696 : ({ const Value t248694 = e_101621; ({ const Value t248695[] = {TX(1118), Value(700.0)}; invoke(t248694, NM(2267), SITE(159234), t248695, uint32_t(2)); }); }); })); }); (num(t248701) * num(({ Value t248700 = ({ const Value t248698[] = {e_101621, Value(4.8), Value(8.2)}; call(G.hours_4800, undefined, t248698, uint32_t(3)); }); add(t248700, ({ const Value t248699[] = {e_101621, Value(19.0), Value(22.0)}; call(G.hours_4800, undefined, t248699, uint32_t(3)); })); }))); }); (t248703 * num(({ const Value t248702[] = {get(e_101621, NM(134), SITE(159235)), Value(10.0), Value(15.0)}; call(G.up3_4797, undefined, t248702, uint32_t(3)); }))); }) * 0.6));
}
// function 150135
Value w17555(const Call& c) { Globals& G = *now_; (void)c;     Value e_101640 = c[0]; 
return Value(({ Value t248787 = ({ const Value t248783[] = {e_101640}; call(G.big2_4808, undefined, t248783, uint32_t(1)); }); (num(t248787) * ({ double t248786 = ({ double t248785 = ({ double t248784 = (0.35 * num(get(e_101640, NM(351), SITE(159287)))); (t248784 + (0.9 * num(get(e_101640, NM(292), SITE(159288))))); }); (t248785 + (0.8 * num(get(e_101640, NM(3763), SITE(159289))))); }); (t248786 + (0.5 * num(get(e_101640, NM(3762), SITE(159290))))); })); }));
}
// function 150144
Value w17565(const Call& c) { Globals& G = *now_; (void)c;     Value e_101650 = c[0]; 
return Value(({ double t248881 = ({ double t248878 = ({ double t248876 = ({ double t248875 = ({ Value t248872 = ({ const Value t248869 = e_101650; ({ const Value t248870[] = {Value(192.0), Value(232.0), Value(6.0)}; invoke(t248869, NM(421), SITE(159325), t248870, uint32_t(3)); }); }); (num(t248872) * num(({ const Value t248871[] = {get(e_101650, NM(134), SITE(159326)), Value(24.0), Value(28.0)}; call(G.up3_4797, undefined, t248871, uint32_t(3)); }))); }); (t248875 * num(({ const Value t248873 = e_101650; ({ const Value t248874[] = {Value(8.0), Value(20.0)}; invoke(t248873, NM(404), SITE(159327), t248874, uint32_t(2)); }); }))); }); (t248876 * double(less(get(e_101650, NM(132), SITE(159328)), Value(11.5), 0))); }); (t248878 * num(({ const Value t248877[] = {e_101650, TX(187), TX(938), TX(14226), TX(14227), TX(1994)}; call(G.at13_4799, undefined, t248877, uint32_t(6)); }))); }); (t248881 * num(({ const Value t248879 = e_101650; ({ const Value t248880[] = {Value(45.0)}; invoke(t248879, NM(71), SITE(159329), t248880, uint32_t(1)); }); }))); }));
}
// function 150279
Value w17641(const Call& c) { (void)c;     Value e_101734 = c[0]; 
return Value((({ bool t249260 = equal(get(e_101734, NM(403), SITE(159521)), TX(6865)); (double(t249260) * num(({ const Value t249258 = e_101734; ({ const Value t249259[] = {Value(0.0), Value(5.0)}; invoke(t249258, NM(404), SITE(159522), t249259, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150338
Value w17695(const Call& c) { (void)c;     Value e_101788 = c[0]; 
return Value(({ double t249604 = ({ double t249603 = ({ Value t249600 = ({ const Value t249596 = e_101788; ({ const Value t249597[] = {Value(182.0), Value(252.0), Value(8.0)}; invoke(t249596, NM(421), SITE(159711), t249597, uint32_t(3)); }); }); (num(t249600) * ({ double t249599 = ({ double t249598 = (num(get(e_101788, NM(3763), SITE(159712))) * 1.8); (t249598 + (num(get(e_101788, NM(3762), SITE(159713))) * 1.4)); }); (t249599 + (0.25 * num(get(e_101788, NM(133), SITE(159714))))); })); }); (t249603 * num(({ const Value t249601 = e_101788; ({ const Value t249602[] = {TX(1943), TX(66)}; invoke(t249601, NM(54), SITE(159715), t249602, uint32_t(2)); }); }))); }); (t249604 * double(less(get(e_101788, NM(134), SITE(159716)), Value(17.0), 1))); }));
}
// function 150359
Value w17715(const Call& c) { (void)c;     Value e_101808 = c[0]; 
return Value((({ double t249742 = ({ Value t249739 = ({ const Value t249736 = e_101808; ({ const Value t249737[] = {TX(14205)}; invoke(t249736, NM(54), SITE(159788), t249737, uint32_t(1)); }); }); (num(t249739) * num(({ Value t249738 = get(e_101808, NM(3762), SITE(159789)); add(t249738, Value((0.3 * num(get(e_101808, NM(351), SITE(159790)))))); }))); }); (t249742 * num(({ const Value t249740 = e_101808; ({ const Value t249741[] = {Value(90.0), Value(170.0)}; invoke(t249740, NM(421), SITE(159791), t249741, uint32_t(2)); }); }))); }) * 0.6));
}
// function 150364
Value w17721(const Call& c) { (void)c;     Value e_101814 = c[0]; 
return Value((truthy(({ const Value t249797 = e_101814; ({ const Value t249798[] = {TX(187)}; invoke(t249797, NM(54), SITE(159822), t249798, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 150747
Value w17793(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value v2_102017 = c[0]; 
return ({ const Value t250702 = element(element(G.VOX_4825, v2_102017), 0.0); ({ const Value t250703[] = {get(get(self, NM(246), SITE(160599)), NM(79), SITE(160600))}; invoke(t250702, NM(305), SITE(160601), t250703, uint32_t(1)); }); });
}
// function 150964
Value w17816(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t251076 = listOf(c[0]); Value k_102126 = element(t251076, 0.0); 
return lengthOf(({ const Value t251077 = self; ({ const Value t251078[] = {k_102126}; invoke(t251077, NM(3790), SITE(160953), t251078, uint32_t(1)); }); }), SITE(160954));
}
// C6 151317
Value w17858(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_102290 = c[0]; Value w_102291 = c[1]; Value t251713 = c[2]; if (t251713.undef()) t251713 = Value((-9.0)); Value d_102292 = t251713; Value t251714 = c[3]; if (t251714.undef()) t251714 = Value(object()); Value o_102293 = t251714; 
return ({ const Value t251715 = self; ({ const Value t251716[] = {k_102290, w_102291, d_102292, ({ Obj* t251717 = object(3); t251717->put(NM(2169), TX(238)); t251717->put(NM(784), Value((-0.15))); copyInto(t251717, o_102293); Value{t251717}; })}; invoke(t251715, NM(3721), SITE(161549), t251716, uint32_t(4)); }); });
}
// function 151508
Value w17878(const Call& c) { (void)c;   const Value g_102350 = c.fn->held_()[0]; const Value s2_102349 = c.fn->held_()[1];   
{ try {
(void)({ const Value t251929 = g_102350; invoke(t251929, NM(3661), SITE(161756), nullptr, uint32_t(0)); });
(void)({ const Value t251930 = s2_102349; invoke(t251930, NM(3661), SITE(161757), nullptr, uint32_t(0)); });
}
 catch (Thrown& t251928) { (void)t251928; 
} }
return undefined;
}
// function 151879
Value w17914(const Call& c) { (void)c;   const Value old3_102508 = c.fn->held_()[0]; const Value o2_102509 = c.fn->held_()[1];   
{ try {
(void)({ const Value t252503 = old3_102508; invoke(t252503, NM(3661), SITE(162355), nullptr, uint32_t(0)); });
(void)({ const Value t252504 = o2_102509; invoke(t252504, NM(3661), SITE(162356), nullptr, uint32_t(0)); });
}
 catch (Thrown& t252502) { (void)t252502; 
} }
return undefined;
}
// keep 152409
Value w17966(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_102737 = Value(object()); Value h4_102738 = Value(object()); Value now4_102739 = ({ const Value t253175 = global(NM(540), SITE(162982)); invoke(t253175, NM(979), SITE(162983), nullptr, uint32_t(0)); });
for (Walk t253176(({ const Value t253178 = global(NM(51), SITE(162984)); ({ const Value t253179[] = {get(self, NM(2828), SITE(162985))}; invoke(t253178, NM(52), SITE(162986), t253179, uint32_t(1)); }); })); t253176.next();) { const Value t253177 = listOf(t253176.now()); Value k_102740 = element(t253177, 0.0); Value l_102741 = element(t253177, 1.0);
if (truthy(({ const bool t253182 = !truthy(({ const Value t253180 = regex(TX(14305), ""); ({ const Value t253181[] = {k_102740}; invoke(t253180, NM(230), SITE(162987), t253181, uint32_t(1)); }); })); !t253182 ? Value(t253182) : lengthOf(l_102741, SITE(162988)); }))) {
(void)({ const Value t253187 = ({ const Value t253185 = ({ const Value t253183 = l_102741; ({ const Value t253184[] = {Value(function(w17967, "", 1, {}, 2))}; invoke(t253183, NM(16), SITE(162989), t253184, uint32_t(1)); }); }); ({ const Value t253186[] = {TX(231)}; invoke(t253185, NM(17), SITE(162990), t253186, uint32_t(1)); }); }); put(p_102737, k_102740, t253187); t253187; });
}
}
for (Walk t253188(({ const Value t253190 = global(NM(51), SITE(162991)); ({ const Value t253191[] = {get(self, NM(1973), SITE(162992))}; invoke(t253190, NM(52), SITE(162993), t253191, uint32_t(1)); }); })); t253188.next();) { const Value t253189 = listOf(t253188.now()); Value id_102743 = element(t253189, 0.0); Value t_102744 = element(t253189, 1.0);
if (({ double t253192 = (num(now4_102739) - num(t_102744)); (t253192 < G.AGAIN2_4870); })) {
(void)({ const Value t253193 = t_102744; put(h4_102738, id_102743, t253193); t253193; });
}
}
(void)({ const Value t253194 = G.store4_4747; ({ const Value t253195[] = {TX(14303), made(SHAPE(1528), {p_102737, h4_102738})}; invoke(t253194, NM(199), SITE(162994), t253195, uint32_t(2)); }); });
return undefined;
}
// function 152514
Value w17992(const Call& c) { (void)c;   const Value file2_102794 = c.fn->held_()[0];  Value r_102800 = c[0]; 
if (!truthy(get(r_102800, NM(1251), SITE(163191)))) {
throw Thrown{({ Value t253432 = add(file2_102794, TX(231)); add(t253432, get(r_102800, NM(2702), SITE(163192))); })};
}
return ({ const Value t253433 = r_102800; invoke(t253433, NM(3729), SITE(163193), nullptr, uint32_t(0)); });
}
// rnd 155663
Value w18332(const Call& c) { Globals& G = *now_; (void)c;   const Value o_104460 = c.fn->held_()[0]; Box* n3_104463 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t258034[] = {get(o_104460, NM(956), SITE(167241)), Value(77.0), (n3_104463->v = Value((num(n3_104463->v) + 1.0)))}; call(G.hash_259, undefined, t258034, uint32_t(3)); });
}
// yes 157631
Value w18538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t260777 = ({ const Value t260776 = self; invoke(t260776, NM(3960), SITE(170244), nullptr, uint32_t(0)); }); equal(t260777, get(G.NAMES11_4973, NM(3958), SITE(170245))); }) ? 1.0 : 0.0));
}
// function 157692
Value w18551(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side7_105381 = c.fn->held_()[0]; const Value p_105379 = c.fn->held_()[1];  Value q2_105389 = c[0]; 
return Value((f18549(q2_105389, p_105379) && ({ Value t260940 = ({ const Value t260938 = self; ({ const Value t260939[] = {p_105379, q2_105389}; invoke(t260938, NM(1664), SITE(170388), t260939, uint32_t(2)); }); }); less(t260940, Value(G.ON2_4983), 1); })));
}
// moved 158564
Value w18590(const Call& c) { (void)c;     Value x_105489 = c[0]; 
return Value(!!truthy(get(get(get(x_105489, NM(78), SITE(170610)), NM(2060), SITE(170611)), NM(49), SITE(170612))));
}
// act 158786
Value w18656(const Call& c) { (void)c;     Value x_105548 = c[0]; 
(void)({ const double t261218 = 1.0; set(get(x_105548, NM(201), SITE(170667)), NM(448), Value(t261218), SITE(170668)); t261218; });
return undefined;
}
// lines 159072
Value w18750(const Call& c) { Globals& G = *now_; (void)c;     Value x_105630 = c[0]; 
return ({ Arr* t261277 = array(10); t261277->push(listed({TX(2), TX(15234)})); spread(t261277, (truthy(({ const Value t261278[] = {x_105630}; call(G.know_5006, undefined, t261278, uint32_t(1)); })) ? Value(array()) : listed({listed({TX(2538), TX(15235), TX(15236)}), listed({TX(2), TX(15237)}), listed({TX(2968), TX(15238), TX(2467)})}))); t261277->push(listed({TX(1493), TX(15239)})); t261277->push(listed({TX(2538), TX(15240), TX(14662)})); t261277->push(listed({TX(2968), TX(15241), TX(2467)})); t261277->push(listed({TX(14823), TX(15242), TX(15243)})); t261277->push(listed({TX(2538), TX(15244), TX(15245)})); t261277->push(listed({TX(2), TX(15246)})); spread(t261277, (truthy(get(get(x_105630, NM(201), SITE(170744)), NM(2078), SITE(170745))) ? listed({listed({TX(14823), TX(15247), TX(14842)}), listed({TX(2), TX(15248)})}) : Value(array()))); t261277->push(listed({TX(2538), TX(15249), TX(15250)})); Value{t261277}; });
}
// function 160076
Value w18962(const Call& c) { (void)c;   const Value ground5_105940 = c.fn->held_()[0];  Value q2_105946 = c[0]; 
return Value(equal(({ const Value t261694 = get(q2_105946, NM(265), SITE(171171)); truthy(t261694) ? t261694 : TX(2); }), ground5_105940));
}
// need2 160755
Value w19133(const Call& c) { Globals& G = *now_; (void)c;     Value ok2_106146 = c[0]; Value why_106147 = c[1]; 
return ({ const Value t262064 = ok2_106146; truthy(t262064) ? t262064 : ({ const Value t262063[] = {why_106147}; call(G.stop_5214, undefined, t262063, uint32_t(1)); }); });
}
// enter 161438
Value w19215(const Call& c) { (void)c;     Value s2_106388 = c[0]; Value key7_106389 = c[1]; Value ref_106390 = c[2]; Value t263118 = c[3]; if (t263118.undef()) t263118 = Value(0.0); Value cover3_106391 = t263118; 
(void)f5443(s2_106388, key7_106389, ref_106390, num(cover3_106391));
return undefined;
}
// function 161817
Value w19270(const Call& c) { Globals& G = *now_; (void)c;   const double mine5_106502 = num(c.fn->held_()[0]);  Value i2_106505 = c[0]; 
return ({ const Value t263402 = ({ const Value t263401 = element(G.T4_5044, i2_106505); !truthy(t263401) ? t263401 : Value(((num(element(get(element(G.T4_5044, i2_106505), NM(1935), SITE(172482)), 2.0)) / mine5_106502) > 0.9)); }); !truthy(t263402) ? t263402 : Value(((num(element(get(element(G.T4_5044, i2_106505), NM(1935), SITE(172483)), 2.0)) / mine5_106502) < 1.3)); });
}
// line 162778
Value w19343(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106674 = c[0]; 
Value r_106675 = f5475(s2_106674);
return made(SHAPE(2593), {TX(607), (truthy(get(r_106675, NM(2059), SITE(173197))) ? glue({get(get(r_106675, NM(2059), SITE(173195)), NM(65), SITE(173196))}) : TX(16153)), (truthy(get(r_106675, NM(2130), SITE(173211))) ? glue({TX(16154), ({ const Value t264055[] = {get(r_106675, NM(2130), SITE(173198))}; call(G.sec5_5030, undefined, t264055, uint32_t(1)); }), TX(16155), ({ const Value t264056[] = {get(get(r_106675, NM(2059), SITE(173199)), NM(2130), SITE(173200))}; call(G.sec5_5030, undefined, t264056, uint32_t(1)); }), TX(2845), (({ Value t264059 = get(get(r_106675, NM(894), SITE(173207)), NM(2135), SITE(173208)); less(t264059, get(get(r_106675, NM(894), SITE(173209)), NM(2059), SITE(173210)), 1); }) ? glue({TX(16156), ({ const Value t264057[] = {get(get(r_106675, NM(894), SITE(173201)), NM(2135), SITE(173202))}; call(G.sec5_5030, undefined, t264057, uint32_t(1)); }), TX(16157)}) : (truthy(get(get(r_106675, NM(894), SITE(173205)), NM(2059), SITE(173206))) ? glue({TX(16158), ({ const Value t264058[] = {get(get(r_106675, NM(894), SITE(173203)), NM(2059), SITE(173204))}; call(G.sec5_5030, undefined, t264058, uint32_t(1)); }), TX(16123)}) : TX(16159)))}) : TX(2)), Value(array()), Value(array()), r_106675});
}
// function 162804
Value w19371(const Call& c) { Globals& G = *now_; (void)c;     Value c3_106725 = c[0]; 
return ({ const Value t264263[] = {c3_106725}; call(G.winterCar_5267, undefined, t264263, uint32_t(1)); });
}
// function 162817
Value w19384(const Call& c) { (void)c;   const Value c2_106734 = c.fn->held_()[0]; const Value k_106735 = c.fn->held_()[1];  Value j_106751 = c[0]; 
return Value((((((((!(equal(j_106751, TX(3284)) && (less(get(c2_106734, NM(1914), SITE(173632)), Value(75.0), 1) || less(get(c2_106734, NM(1914), SITE(173633)), Value(0.0), 2))) && !(equal(j_106751, TX(3275)) && less(get(c2_106734, NM(1914), SITE(173634)), Value(90.0), 1))) && !truthy(({ const bool t264555 = equal(j_106751, TX(3274)); !t264555 ? Value(t264555) : ({ const bool t264554 = (less(get(c2_106734, NM(1914), SITE(173635)), Value(45.0), 1) || less(get(k_106735, NM(2092), SITE(173636)), Value(100000.0), 1)); t264554 ? Value(t264554) : get(c2_106734, NM(86), SITE(173637)); }); }))) && !truthy(({ const Value t264558 = get(c2_106734, NM(2037), SITE(173638)); !truthy(t264558) ? t264558 : ({ const Value t264556 = listed({TX(3284), TX(3275)}); ({ const Value t264557[] = {j_106751}; invoke(t264556, NM(305), SITE(173639), t264557, uint32_t(1)); }); }); }))) && !truthy(({ const Value t264561 = get(c2_106734, NM(429), SITE(173640)); !truthy(t264561) ? t264561 : ({ const Value t264559 = listed({TX(3284), TX(3275)}); ({ const Value t264560[] = {j_106751}; invoke(t264559, NM(305), SITE(173641), t264560, uint32_t(1)); }); }); }))) && !(equal(j_106751, TX(60)) && less(get(c2_106734, NM(1921), SITE(173642)), Value(80.0), 1))) && !(equal(j_106751, TX(2812)) && less(get(c2_106734, NM(1996), SITE(173643)), Value(75.0), 1))) && !(equal(j_106751, TX(2810)) && less(get(c2_106734, NM(1998), SITE(173644)), Value(75.0), 1))));
}
// function 162899
Value w19445(const Call& c) { (void)c;   const Value s2_106849 = c.fn->held_()[0];  Value v_106855 = c[0]; 
return Value((less(v_106855, add(get(get(s2_106849, NM(2036), SITE(174032)), NM(12), SITE(174033)), Value(1.0)), 2) && less(v_106855, Value(0.0), 1)));
}
// quiet 163292
Value w19524(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t265505; t265505 = ({ const Value t265506 = get(get(get(self, NM(3625), SITE(174807)), NM(645), SITE(174808)), NM(1847), SITE(174809)); if (t265506.none()) goto L265504; get(t265506, NM(2041), SITE(174810)); }); L265504: t265505; }))) {
return undefined;
}
(void)({ const Value t265507[] = {get(self, NM(213), SITE(174812))}; call(global(NM(2403), SITE(174811)), undefined, t265507, uint32_t(1)); });
(void)({ const double t265508 = 0.0; set(self, NM(213), Value(t265508), SITE(174813)); t265508; });
(void)({ const Value t265509 = get(get(self, NM(3625), SITE(174814)), NM(2266), SITE(174815)); ({ const Value t265510[] = {TX(1247), made(SHAPE(67), {Value(false)})}; invoke(t265509, NM(2386), SITE(174816), t265510, uint32_t(2)); }); });
(void)({ const bool t265511 = true; set(get(get(get(self, NM(3625), SITE(174817)), NM(645), SITE(174818)), NM(1847), SITE(174819)), NM(964), Value(t265511), SITE(174820)); t265511; });
(void)({ const Value t265512 = self; invoke(t265512, NM(40), SITE(174821), nullptr, uint32_t(0)); });
return undefined;
}
// sparks2 164208
Value w19607(const Call& c) { (void)c;     Value x_107265 = c[0]; Value X_107266 = c[1]; Value Y_107267 = c[2]; Value k_107268 = c[3]; Value t_107269 = c[4]; Value n3_107270 = c[5]; Value t266054 = c[6]; if (t266054.undef()) t266054 = Value(0.9); Value reach7_107271 = t266054; 
(void)({ const Value t266055 = TX(91); set(x_107265, NM(177), t266055, SITE(175335)); t266055; });
{ double i_107272 = 0.0;
for (; less(Value(i_107272), n3_107270, 0); (i_107272 = (i_107272 + 1.0))) {
{
const Value t266057 = listOf(f62(t_107269, Value(2.3), Value(i_107272), Value(5.0))); Value u_107273 = element(t266057, 0.0); Value r_107274 = element(t266057, 1.0); double vx_107275 = (((num(({ const Value t266058[] = {Value(1.0)}; call(r_107274, undefined, t266058, uint32_t(1)); })) - 0.5) * 2.4) * num(reach7_107271)); double vy_107276 = (num(({ const Value t266059[] = {Value(2.0)}; call(r_107274, undefined, t266059, uint32_t(1)); })) * 1.6); double a2_107277 = (vx_107275 * num(u_107273)); double b_107278 = ({ double t266060 = (vy_107276 * num(u_107273)); (t266060 - ((2.6 * num(u_107273)) * num(u_107273))); }); double d_107279 = 0.03;
(void)({ const Value t266061 = glue({TX(1578), Value(double(i32((200.0 - (90.0 * num(u_107273)))) | i32(0.0))), TX(1), Value(double(i32((110.0 - (80.0 * num(u_107273)))) | i32(0.0))), TX(1), Value((1.0 - num(u_107273))), TX(22)}); set(x_107265, NM(178), t266061, SITE(175336)); t266061; });
(void)({ const double t266062 = Jmax(1.0, (0.014 * num(k_107268))); set(x_107265, NM(182), Value(t266062), SITE(175337)); t266062; });
(void)({ const Value t266063 = x_107265; invoke(t266063, NM(179), SITE(175338), nullptr, uint32_t(0)); });
(void)({ const Value t266064 = x_107265; ({ const Value t266065[] = {add(X_107266, Value((a2_107277 * num(k_107268)))), Value((num(Y_107267) - (b_107278 * num(k_107268))))}; invoke(t266064, NM(186), SITE(175339), t266065, uint32_t(2)); }); });
(void)({ const Value t266066 = x_107265; ({ const Value t266067[] = {add(X_107266, Value(((a2_107277 + (vx_107275 * d_107279)) * num(k_107268)))), Value((num(Y_107267) - ((b_107278 + ((vy_107276 - (5.2 * num(u_107273))) * d_107279)) * num(k_107268))))}; invoke(t266066, NM(185), SITE(175340), t266067, uint32_t(2)); }); });
(void)({ const Value t266068 = x_107265; invoke(t266068, NM(183), SITE(175341), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// swing2 164454
Value w19640(const Call& c) { (void)c;     Value t_107344 = c[0]; Value from3_107345 = c[1]; 
return Value((-std::cos(((num(t_107344) - num(from3_107345)) * 9.0))));
}
// at 165658
Value w19827(const Call& c) { Globals& G = *now_; (void)c;   const Value w_107775 = c.fn->held_()[0]; const Value t0_107776 = c.fn->held_()[1]; const double x_107774 = num(c.fn->held_()[2]);  Value t_107777 = c[0]; 
return made(SHAPE(2658), {({ const Value t267257 = w_107775; ({ const Value t267258[] = {t_107777}; invoke(t267257, NM(54), SITE(176261), t267258, uint32_t(1)); }); }), made(SHAPE(2664), {Value((less(t_107777, add(t0_107776, Value(1.6)), 0) && less(t_107777, Value(0.1), 1)))}), (truthy(({ const Value t267259[] = {t_107777, t0_107776, add(t0_107776, Value(2.0))}; call(G.on4_5376, undefined, t267259, uint32_t(3)); })) ? listed({Value(function(w19828, "", 1, {Value(x_107774)}, 2))}) : Value(array()))});
}
// still 165762
Value w19879(const Call& c) { Globals& G = *now_; (void)c;      
return G.still10_7378;
}
// light4 165833
Value w19905(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107842 = c[0]; Value t267452 = c[1]; if (t267452.undef()) t267452 = Value(0.0); Value lamps3_107843 = t267452; 
Value d_107844 = ({ const Value t267453[] = {({ const Value t267454 = get(s2_107842, NM(132), SITE(176399)); !t267454.none() ? t267454 : Value(14.0); })}; call(G.dayOf4_5312, undefined, t267453, uint32_t(1)); }); Value dusk5_107845 = ({ const Value t267455[] = {Value((1.0 - (std::fabs((num(d_107844) - 0.45)) * 2.6)))}; call(G.clamp38_5439, undefined, t267455, uint32_t(1)); }); double grey2_107846 = (truthy(get(s2_107842, NM(519), SITE(176400))) ? 0.7 : 0.0);
return made(SHAPE(2672), {d_107844, dusk5_107845, Value(function(w19906, "dim", 1, {lamps3_107843, d_107844, dusk5_107845}, 2)), ({ const Value t267456[] = {({ const Value t267457[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(106.0), Value(158.0), Value(198.0)}), d_107844}; call(G.mixc16_5447, undefined, t267457, uint32_t(3)); }), ({ const Value t267458 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t267459[] = {Value(function(w19908, "", 1, {d_107844}, 2))}; invoke(t267458, NM(16), SITE(176401), t267459, uint32_t(1)); }); }), Value(grey2_107846)}; call(G.mixc16_5447, undefined, t267456, uint32_t(3)); }), ({ const Value t267460[] = {({ const Value t267461[] = {({ const Value t267462[] = {listed({Value(26.0), Value(32.0), Value(48.0)}), listed({Value(202.0), Value(218.0), Value(222.0)}), d_107844}; call(G.mixc16_5447, undefined, t267462, uint32_t(3)); }), listed({Value(230.0), Value(150.0), Value(98.0)}), Value((num(dusk5_107845) * (1.0 - grey2_107846)))}; call(G.mixc16_5447, undefined, t267461, uint32_t(3)); }), ({ const Value t267463 = listed({Value(164.0), Value(170.0), Value(172.0)}); ({ const Value t267464[] = {Value(function(w19909, "", 1, {d_107844}, 2))}; invoke(t267463, NM(16), SITE(176402), t267464, uint32_t(1)); }); }), Value(grey2_107846)}; call(G.mixc16_5447, undefined, t267460, uint32_t(3)); })});
}
// function 166920
Value w19991(const Call& c) { (void)c;   const double o_108080 = num(c.fn->held_()[0]);  Value p2_108084 = c[0]; 
(void)({ const Value t268179 = p2_108084; ({ const Value t268180[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.3))})}), TX(16776), Value(0.012)}; invoke(t268179, NM(203), SITE(176920), t268180, uint32_t(3)); }); });
(void)({ const Value t268181 = p2_108084; ({ const Value t268182[] = {Value((-0.02)), Value((-0.36)), Value(0.04), Value(0.07), TX(4218)}; invoke(t268181, NM(157), SITE(176921), t268182, uint32_t(5)); }); });
(void)({ const Value t268183 = p2_108084; ({ const Value t268184[] = {Value(0.0), Value((-0.4)), Value(0.045), ((o_108080 > 0.3) ? TX(16615) : TX(16470))}; invoke(t268183, NM(142), SITE(176922), t268184, uint32_t(4)); }); });
(void)({ const Value t268185 = p2_108084; ({ const Value t268186[] = {listed({listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value((-0.55))})}), TX(16777), Value(0.005)}; invoke(t268185, NM(203), SITE(176923), t268186, uint32_t(3)); }); });
(void)({ const Value t268187 = p2_108084; ({ const Value t268188[] = {Value(0.09), Value((-0.56)), Value(0.012), TX(3977)}; invoke(t268187, NM(142), SITE(176924), t268188, uint32_t(4)); }); });
if ((o_108080 > 0.3)) {
{
(void)({ const Value t268189 = p2_108084; ({ const Value t268190[] = {Value(0.0), Value((-0.4)), Value(0.6), listed({Value(255.0), Value(224.0), Value(150.0)}), Value((0.8 * o_108080))}; invoke(t268189, NM(239), SITE(176925), t268190, uint32_t(5)); }); });
(void)({ const Value t268191 = p2_108084; ({ const Value t268192[] = {Value(0.0), Value((-0.8)), Value(2.4), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.24 * o_108080)), Value(1.6)}; invoke(t268191, NM(239), SITE(176926), t268192, uint32_t(6)); }); });
}
}
return undefined;
}
// door3 167128
Value w20027(const Call& c) { (void)c;     Value P15_108163 = c[0]; 
return Value((num(get(P15_108163, NM(12), SITE(177121))) - 0.5));
}
// at 167138
Value w20029(const Call& c) { Globals& G = *now_; (void)c;   const Value g_108167 = c.fn->held_()[0]; const Value t0_108169 = c.fn->held_()[1]; const Value t1_108170 = c.fn->held_()[2]; const double x_108166 = num(c.fn->held_()[3]); const Value P15_108165 = c.fn->held_()[4]; const Value h4_108168 = c.fn->held_()[5];  Value t_108171 = c[0]; 
Value m3_108172 = ({ const Value t268417 = g_108167; ({ const Value t268418[] = {t_108171}; invoke(t268417, NM(54), SITE(177143), t268418, uint32_t(1)); }); }); Value run9_108173 = ({ const Value t268419[] = {t_108171, add(t0_108169, Value(5.9)), add(t0_108169, Value(10.0))}; call(G.on5_5465, undefined, t268419, uint32_t(3)); }); Value a2_108174 = (less(t_108171, t0_108169, 0) ? (truthy(m3_108172) ? add(get(m3_108172, NM(7), SITE(177144)), Value(0.86)) : Value((-99.0))) : Value((less(t_108171, t1_108170, 0) ? (Jmax((x_108166 - 0.35), num(add(get(P15_108165, NM(12), SITE(177145)), Value(0.42)))) + 0.86) : (truthy(m3_108172) ? (num(get(m3_108172, NM(7), SITE(177146))) - 0.86) : (-99.0)))));
return made(SHAPE(2676), {({ const Value t268420 = h4_108168; ({ const Value t268421[] = {t_108171}; invoke(t268420, NM(54), SITE(177147), t268421, uint32_t(1)); }); }), listed({m3_108172}), made(SHAPE(219), {run9_108173}), (less(a2_108174, Value((-90.0)), 1) ? listed({Value(function(w20030, "", 1, {a2_108174, t_108171, run9_108173, t1_108170}, 2))}) : Value(array()))});
}
// backseat 168011
Value w20193(const Call& c) { (void)c;     Value p_108591 = c[0]; Value x_108592 = c[1]; Value y_108593 = c[2]; 
(void)({ const Value t269593 = p_108591; ({ const Value t269594[] = {Value((num(x_108592) - 0.9)), Value((num(y_108593) - 0.7)), Value(1.8), Value(1.4), TX(3860), Value(0.0)}; invoke(t269593, NM(157), SITE(177846), t269594, uint32_t(6)); }); });
(void)({ const Value t269595 = p_108591; ({ const Value t269596[] = {x_108592, y_108593, Value(function(w20194, "", 1, {}, 2))}; invoke(t269595, NM(457), SITE(177847), t269596, uint32_t(3)); }); });
return undefined;
}
// fumes2 168104
Value w20199(const Call& c) { (void)c;     Value x_108613 = c[0]; Value V4_108614 = c[1]; Value G17_108615 = c[2]; Value t_108616 = c[3]; Value a2_108617 = c[4]; Value t269621 = c[5]; if (t269621.undef()) t269621 = Value(0.0); Value dx_108618 = t269621; 
{ double q2_108619 = 0.0;
for (; (q2_108619 < 9.0); (q2_108619 = (q2_108619 + 1.0))) {
{
Value f3_108620 = f61(t_108616, 0.42, q2_108619, Value(9.0), undefined);
(void)({ Value t269631 = ({ const Value t269623 = V4_108614; ({ const Value t269624[] = {Value(({ Value t269626 = ({ Value t269625 = add(Value((num(get(G17_108615, NM(575), SITE(177857))) - 0.1)), dx_108618); add(t269625, Value((0.14 * std::sin((q2_108619 * 5.0))))); }); (num(t269626) - (num(f3_108620) * 0.3)); }))}; invoke(t269623, NM(113), SITE(177858), t269624, uint32_t(1)); }); }); double t269632 = ({ Value t269629 = get(V4_108614, NM(8), SITE(177859)); (num(t269629) - ({ double t269628 = ({ double t269627 = (0.5 + (Jmod(q2_108619, 4.0) * 0.24)); (t269627 + (num(f3_108620) * 0.9)); }); (t269628 * num(get(V4_108614, NM(163), SITE(177860)))); })); }); double t269633 = ({ double t269630 = (0.07 + (num(f3_108620) * 0.3)); (t269630 * num(get(V4_108614, NM(163), SITE(177861)))); }); Value t269634 = (truthy(double(i32(q2_108619) & i32(1.0))) ? listed({Value(214.0), Value(218.0), Value(224.0)}) : listed({Value(176.0), Value(186.0), Value(204.0)})); double t269635 = (num(a2_108617) * (1.0 - num(f3_108620))); f69(x_108613, t269631, Value(t269632), t269633, t269634, Value(t269635), Value(q2_108619)); });
}
} }
return undefined;
}
// standBack 168965
Value w20223(const Call& c) { (void)c;     Value t_108706 = c[0]; Value c2_108707 = c[1]; Value far7_108708 = c[2]; Value d_108709 = c[3]; 
Value from3_108710 = add(far7_108708, Value((num(d_108709) * 0.55))); Value to_108711 = add(far7_108708, Value((num(d_108709) * 1.35)));
return ({ Value t269745 = get(c2_108707, NM(949), SITE(177946)); Value t269746 = listed({listed({Value(8.7), from3_108710, TX(4163)}), listed({Value(9.0), from3_108710, TX(753), made(SHAPE(914), {Value(1.0)})}), listed({Value(9.7), to_108711, TX(753)}), listed({Value(10.7), to_108711, TX(753)}), listed({Value(11.4), to_108711, (equal(get(c2_108707, NM(949), SITE(177947)), TX(2967)) ? TX(885) : TX(1045))})}); f5674(t_108706, t269745, t269746, made(SHAPE(210), {Value((-num(d_108709)))})); });
}
// function 169678
Value w20373(const Call& c) { (void)c;      
return Value(1.0);
}
// db4 170004
Value w20404(const Call& c) { (void)c;     Value v_109159 = c[0]; 
return Value(Jpow(10.0, (num(v_109159) / 20.0)));
}
// function 171022
Value w20553(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_109602 = c.fn->held_()[0];  Value p2_109623 = c[0]; 
return ({ const Value t272562[] = {p2_109623, get(s2_109602, NM(4068), SITE(180564))}; call(G.drawing_5341, undefined, t272562, uint32_t(2)); });
}
// function 171069
Value w20568(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_109633 = c.fn->held_()[0];  Value id_109641 = c[0]; 
Value l_109642 = element(G.BY_5591, id_109641);
if (truthy(l_109642)) {
(void)({ Value t272627 = get(self, NM(2164), SITE(180610)); ({ const Value t272626 = element(l_109642, 3.0); set(t272627, NM(83), t272626, SITE(180611)); t272626; }); });
}
(void)({ Value t272629; t272629 = ({ const Value t272630 = app_109633; const Value t272631 = get(t272630, NM(2356), SITE(180612)); if (t272631.none()) goto L272628; ({ const Value t272632[] = {get(self, NM(387), SITE(180613)), id_109641}; call(t272631, t272630, t272632, uint32_t(2)); }); }); L272628: t272629; });
return undefined;
}
// play 171140
Value w20589(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value next3_109682 = c[0]; Value id_109683 = c[1]; Value room8_109684 = c[2]; Value act5_109685 = c[3]; Value o_109686 = c[4]; 
return ({ const Value t272781 = global(NM(51), SITE(180771)); ({ const Value t272782[] = {Value(function(w20590, "", 0, {room8_109684, next3_109682, id_109683, act5_109685, o_109686, self}, 2)), made(SHAPE(2759), {Value(num(id_109683)), room8_109684, act5_109685, o_109686})}; invoke(t272781, NM(453), SITE(180772), t272782, uint32_t(2)); }); });
}
// play 171741
Value w20683(const Call& c) { (void)c;   const Value d_109933 = c.fn->held_()[0];  Value c2_109934 = c[0]; 
return f6278(c2_109934, d_109933);
}
// sign 172631
Value w20805(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110424 = c[0]; Value n3_110425 = c[1]; 
return ({ const Value t274573[] = {get(c2_110424, NM(152), SITE(181955)), Value(({ double t274574 = G.GLOW2_5750; (t274574 + (num(n3_110425) * 0.16)); })), Value((({ double t274575 = G.GLOW2_5750; (t274575 + (num(n3_110425) * 0.16)); }) + 0.22))}; call(G.st_5712, undefined, t274573, uint32_t(3)); });
}
// function 174242
Value w21013(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value raced3_111242 = c.fn->held_()[0];  Value p2_111243 = c[0]; 
(void)({ const Value t276822 = p2_111243; ({ const Value t276823[] = {Value(0.0), Value(0.0), Value(1.0), Value(1.42), TX(17513), G.INK20_5815, Value(0.006)}; invoke(t276822, NM(157), SITE(183831), t276823, uint32_t(7)); }); });
(void)({ const Value t276824 = p2_111243; ({ const Value t276825[] = {Value(0.0), Value(1.15), Value(1.0), Value(0.27), TX(17365), G.INK20_5815, Value(0.006)}; invoke(t276824, NM(157), SITE(183832), t276825, uint32_t(7)); }); });
(void)({ const Value t276826 = self; ({ const Value t276827[] = {p2_111243, TX(17366), Value(0.5), Value(1.23), Value(0.15), Value(0.9), TX(17367), Value(700.0)}; invoke(t276826, NM(39), SITE(183833), t276827, uint32_t(8)); }); });
(void)({ const Value t276828 = p2_111243; ({ const Value t276829[] = {Value(0.5), Value(1.4), Value(0.016), TX(7158), G.INK20_5815, Value(0.006)}; invoke(t276828, NM(142), SITE(183834), t276829, uint32_t(6)); }); });
double W9_111244 = (0.92 / 4.0); double H6_111245 = (1.06 / 5.0);
{ double n3_111246 = 0.0;
for (; ({ double t276831 = n3_111246; (t276831 < G.WEEKS2_5827); }); (n3_111246 = (n3_111246 + 1.0))) {
{
double u_111247 = (0.04 + (Jmod(n3_111246, 4.0) * W9_111244)); double v_111248 = (1.1 - ((double(i32((n3_111246 / 4.0)) | i32(0.0)) + 1.0) * H6_111245));
if (truthy(({ const Value t276832 = raced3_111242; ({ const Value t276833[] = {Value((n3_111246 + 1.0))}; invoke(t276832, NM(58), SITE(183835), t276833, uint32_t(1)); }); }))) {
(void)({ const Value t276834 = p2_111243; ({ const Value t276835[] = {Value(u_111247), Value(v_111248), Value(W9_111244), Value(H6_111245), TX(17514), Value(0.0)}; invoke(t276834, NM(157), SITE(183836), t276835, uint32_t(6)); }); });
}
(void)({ const Value t276836 = p2_111243; ({ const Value t276837[] = {Value(u_111247), Value(v_111248), Value(W9_111244), Value(H6_111245), Value(0.0), TX(17368), Value(0.0), Value(0.007)}; invoke(t276836, NM(157), SITE(183837), t276837, uint32_t(8)); }); });
(void)({ const Value t276838 = p2_111243; ({ const Value t276839[] = {Value(toStr(Value((n3_111246 + 1.0)))), Value((u_111247 + (W9_111244 / 2.0))), Value(((v_111248 + (H6_111245 * 0.5)) - 0.042)), Value(0.118), TX(17369)}; invoke(t276838, NM(152), SITE(183838), t276839, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 174500
Value w21046(const Call& c) { (void)c;   const Value q2_111426 = c.fn->held_()[0];  Value x_111427 = c[0]; Value k_111428 = c[1]; 
return f586(x_111427, Value(0.0), Value(0.0), k_111428, q2_111426);
}
// function 174899
Value w21101(const Call& c) { Globals& G = *now_; (void)c;   const Value w_111674 = c.fn->held_()[0]; const Value h4_111675 = c.fn->held_()[1]; const Value c2_111676 = c.fn->held_()[2];  Value p2_111678 = c[0]; 
(void)({ const Value t277789 = p2_111678; ({ const Value t277790[] = {Value(0.0), Value(0.0), w_111674, h4_111675, c2_111676, G.INK21_5837, Value(0.004)}; invoke(t277789, NM(157), SITE(184297), t277790, uint32_t(7)); }); });
(void)({ const Value t277791[] = {(truthy(get(p2_111678, NM(457), SITE(184298))) ? p2_111678 : p2_111678), Value(0.03), Value((num(h4_111675) - 0.06)), Value((num(w_111674) - 0.07)), Value(4.0)}; call(G.lines4_5871, undefined, t277791, uint32_t(5)); });
(void)({ const Value t277792 = p2_111678; ({ const Value t277793[] = {Value((num(w_111674) / 2.0)), Value((num(h4_111675) - 0.015)), Value(0.012), TX(17124), Value(0.0)}; invoke(t277792, NM(142), SITE(184299), t277793, uint32_t(5)); }); });
return undefined;
}
// pcar 175111
Value w21143(const Call& c) { (void)c;     Value q2_111774 = c[0]; 
return made(SHAPE(2817), {Value(9.0), Value(8.2), listed({Value(146.0), Value(146.0), Value(160.0)}), listed({listed({Value(2.0), Value(1.9), Value(3.4), Value(2.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.62)})}), listed({listed({Value(0.0), TX(4499), Value((-10.0)), Value(0.8), Value(0.2)}), listed({Value(2.4), TX(563), Value((-4.0)), Value(0.4)}), listed({Value(5.2), TX(563), Value((-3.0)), Value(0.7)}), listed({Value(6.7), TX(563), Value((-6.0)), Value(0.4)})}), Value(function(w21144, "back", 3, {}, 2)), Value(function(w21145, "live", 2, {q2_111774}, 0))});
}
// function 175259
Value w21166(const Call& c) { Globals& G = *now_; (void)c;     Value p3_111836 = c[0]; 
(void)({ const Value t278187[] = {p3_111836, made(SHAPE(921), {TX(17663)})}; call(G.drum_1783, undefined, t278187, uint32_t(2)); });
(void)({ const Value t278188 = p3_111836; ({ const Value t278189[] = {Value(0.07), Value(0.3), Value(0.44), Value(0.3), TX(17664), G.INK21_5837, Value(0.01)}; invoke(t278188, NM(157), SITE(184469), t278189, uint32_t(7)); }); });
(void)({ const Value t278190 = p3_111836; ({ const Value t278191[] = {TX(17665), TX(7133), G.INK21_5837, Value(0.008)}; invoke(t278190, NM(247), SITE(184470), t278191, uint32_t(4)); }); });
(void)({ const Value t278192 = p3_111836; ({ const Value t278193[] = {Value(0.255), Value(0.465), Value(0.011), TX(17607), Value(0.0)}; invoke(t278192, NM(142), SITE(184471), t278193, uint32_t(5)); }); });
(void)({ const Value t278194 = p3_111836; ({ const Value t278195[] = {Value(0.325), Value(0.465), Value(0.011), TX(17607), Value(0.0)}; invoke(t278194, NM(142), SITE(184472), t278195, uint32_t(5)); }); });
(void)({ const Value t278196 = p3_111836; ({ const Value t278197[] = {Value(0.29), Value(0.37), Value(0.014), TX(1803), Value(0.0)}; invoke(t278196, NM(142), SITE(184473), t278197, uint32_t(5)); }); });
return undefined;
}
// function 175446
Value w21199(const Call& c) { (void)c;     Value p2_111912 = c[0]; 
return ({ const Value t278429 = p2_111912; ({ const Value t278430[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)})}), TX(17704), Value(0.06)}; invoke(t278429, NM(203), SITE(184554), t278430, uint32_t(3)); }); });
}
// function 175472
Value w21204(const Call& c) { Globals& G = *now_; (void)c;   const Value t_111914 = c.fn->held_()[0];  Value p2_111922 = c[0]; 
(void)({ const Value t278489 = p2_111922; ({ const Value t278490[] = {Value(0.1), Value(0.5), Value(0.45)}; invoke(t278489, NM(340), SITE(184573), t278490, uint32_t(3)); }); });
(void)({ const Value t278491 = p2_111922; ({ const Value t278492[] = {Value((-0.3)), Value(0.02), Value(0.75), Value(0.36), TX(1730), G.INK21_5837, Value(0.03)}; invoke(t278491, NM(157), SITE(184574), t278492, uint32_t(7)); }); });
(void)({ const Value t278493 = p2_111922; ({ const Value t278494[] = {Value((-0.44)), Value(0.16), Value(0.15), Value(0.1), TX(1729)}; invoke(t278493, NM(157), SITE(184575), t278494, uint32_t(5)); }); });
(void)({ const Value t278495 = p2_111922; ({ const Value t278496[] = {Value(0.08), Value(0.38), Value(0.12), Value(0.0), Value(M_PI), TX(1729), Value(0.03)}; invoke(t278495, NM(195), SITE(184576), t278496, uint32_t(7)); }); });
(void)({ const Value t278497 = p2_111922; ({ const Value t278498[] = {Value(0.33), Value(0.27), Value(0.025), (less(t_111914, Value(2.3), 1) ? TX(17608) : TX(4149)), Value(0.0)}; invoke(t278497, NM(142), SITE(184577), t278498, uint32_t(5)); }); });
(void)({ const Value t278499 = p2_111922; ({ const Value t278500[] = {TX(17708), Value(0.0), TX(5282), Value(0.03)}; invoke(t278499, NM(247), SITE(184578), t278500, uint32_t(4)); }); });
return undefined;
}
// back 176713
Value w21382(const Call& c) { Globals& G = *now_; (void)c;     Value p_112497 = c[0]; Value w_112498 = c[1]; Value h4_112499 = c[2]; 
(void)({ const Value t279926[] = {p_112497, w_112498, h4_112499, TX(17947), TX(17948)}; call(G.night10_5856, undefined, t279926, uint32_t(5)); });
(void)({ const Value t279927[] = {p_112497, Value(1.0), Value(3.0), Value(1.1), Value(0.4)}; call(G.cloud_5903, undefined, t279927, uint32_t(5)); });
(void)({ const Value t279928[] = {p_112497, w_112498, Value(0.72)}; call(G.hills4_5901, undefined, t279928, uint32_t(3)); });
(void)({ const Value t279929[] = {p_112497, w_112498, Value(0.62)}; call(G.trees2_5902, undefined, t279929, uint32_t(3)); });
(void)({ const Value t279930 = p_112497; ({ const Value t279931[] = {Value((-0.1)), Value(0.2), add(w_112498, Value(0.2)), Value(0.46), TX(17550), Value(0.0)}; invoke(t279930, NM(157), SITE(185291), t279931, uint32_t(6)); }); });
(void)({ const Value t279932[] = {p_112497, Value(0.75), Value(0.5), Value(0.34)}; call(G.tower5_5912, undefined, t279932, uint32_t(4)); });
(void)({ const Value t279933[] = {p_112497, w_112498, Value(0.2), TX(17949), TX(17950), Value(40.0)}; call(G.grass2_5900, undefined, t279933, uint32_t(6)); });
(void)({ const Value t279934 = p_112497; ({ const Value t279935[] = {Value(1.85), Value(0.0), Value(function(w21383, "", 1, {}, 2)), Value(0.022)}; invoke(t279934, NM(457), SITE(185292), t279935, uint32_t(4)); }); });
return undefined;
}
// function 177165
Value w21462(const Call& c) { (void)c;     Value p2_112679 = c[0]; 
(void)({ const Value t280562 = p2_112679; ({ const Value t280563[] = {Value(0.0), Value(0.5), Value(0.5), Value(0.06)}; invoke(t280562, NM(340), SITE(185551), t280563, uint32_t(4)); }); });
(void)({ const Value t280564 = p2_112679; ({ const Value t280565[] = {Value((-0.34)), Value(0.0), Value(0.68), Value(0.42), TX(7243)}; invoke(t280564, NM(157), SITE(185552), t280565, uint32_t(5)); }); });
for (Walk t280566(listed({Value(0.14), Value(0.28)})); t280566.next();) { Value y_112680 = t280566.now();
(void)({ const Value t280567 = p2_112679; ({ const Value t280568[] = {listed({listed({Value((-0.34)), y_112680}), listed({Value(0.34), y_112680})}), TX(18068), Value(0.012)}; invoke(t280567, NM(203), SITE(185553), t280568, uint32_t(3)); }); });
}
(void)({ const Value t280569 = p2_112679; ({ const Value t280570[] = {TX(18069), Value(0.0), Value(0.16), Value(0.12), TX(6378)}; invoke(t280569, NM(152), SITE(185554), t280570, uint32_t(5)); }); });
return undefined;
}
// function 177827
Value w21582(const Call& c) { (void)c;   const double spin_113051 = num(c.fn->held_()[0]);  Value p2_113052 = c[0]; 
return ({ const Value t281512 = p2_113052; ({ const Value t281513[] = {Value(14.0), Value((-0.72)), Value(0.0), Value(1.12), made(SHAPE(2917), {Value(1.0), Value(1.0), Value(false), Value(spin_113051), Value(0.0)})}; invoke(t281512, NM(970), SITE(185988), t281513, uint32_t(5)); }); });
}
// over 177936
Value w21608(const Call& c) { (void)c;     Value p_113126 = c[0]; Value t_113127 = c[1]; Value q3_113128 = c[2]; 
return ({ const Value t281678 = p_113126; ({ const Value t281679[] = {Value(0.94), add(get(q3_113128, NM(220), SITE(186074)), Value(0.02)), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.55)}; invoke(t281678, NM(239), SITE(186075), t281679, uint32_t(5)); }); });
}
// function 178129
Value w21645(const Call& c) { Globals& G = *now_; (void)c;     Value p3_113248 = c[0]; 
(void)({ const Value t281980[] = {p3_113248, TX(18285), Value(0.03), Value(0.055), Value(0.019), TX(17540)}; call(G.hand5_5936, undefined, t281980, uint32_t(6)); });
(void)({ const Value t281981[] = {p3_113248, TX(18286), Value(0.03), Value(0.026), Value(0.021), TX(17540)}; call(G.hand5_5936, undefined, t281981, uint32_t(6)); });
return undefined;
}
// function 178152
Value w21651(const Call& c) { Globals& G = *now_; (void)c;     Value p_113265 = c[0]; Value w_113266 = c[1]; Value h4_113267 = c[2]; 
(void)({ const Value t282013[] = {p_113265, w_113266, h4_113267, TX(18301)}; call(G.boards10_5947, undefined, t282013, uint32_t(4)); });
return undefined;
}
// talk 178392
Value w21701(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_113398 = c[0]; Value t_113399 = c[1]; 
return Value((equal(get(self, NM(949), SITE(186433)), who4_113398) && less(t_113399, get(self, NM(907), SITE(186434)), 0)));
}
// answer 178656
Value w21732(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_113498 = c[0]; 
Value c2_113499 = ({ Value t282743; t282743 = ({ const Value t282745 = ({ const Value t282744 = get(self, NM(546), SITE(186869)); if (t282744.none()) goto L282742; get(t282744, NM(2029), SITE(186870)); }); ({ const Value t282746[] = {Value(function(w21733, "", 1, {k_113498}, 2))}; invoke(t282745, NM(380), SITE(186871), t282746, uint32_t(1)); }); }); L282742: t282743; });
if (truthy(({ const Value t282748 = ({ const bool t282747 = !truthy(c2_113499); t282747 ? Value(t282747) : get(c2_113499, NM(892), SITE(186872)); }); truthy(t282748) ? t282748 : get(self, NM(2408), SITE(186873)); }))) {
return undefined;
}
(void)({ const Value t282749 = self; ({ const Value t282750[] = {k_113498, c2_113499}; invoke(t282749, NM(1888), SITE(186874), t282750, uint32_t(2)); }); });
(void)({ const Value t282751 = get(self, NM(1429), SITE(186875)); ({ const Value t282752[] = {k_113498}; invoke(t282751, NM(4072), SITE(186876), t282752, uint32_t(1)); }); });
(void)({ const Value t282753 = self; ({ const Value t282754[] = {listed({TX(2), (truthy(({ const Value t282755 = regex(TX(18360), ""); ({ const Value t282756[] = {get(c2_113499, NM(2030), SITE(186879))}; invoke(t282755, NM(230), SITE(186880), t282756, uint32_t(1)); }); })) ? get(c2_113499, NM(2030), SITE(186877)) : add(get(c2_113499, NM(2030), SITE(186878)), TX(2884))), TX(2), TX(15751)})}; invoke(t282753, NM(49), SITE(186881), t282754, uint32_t(1)); }); });
(void)({ const Value t282757 = self; invoke(t282757, NM(468), SITE(186882), nullptr, uint32_t(0)); });
return undefined;
}
// me 178797
Value w21762(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
Value c2_113535 = ({ const Value t282916 = get(f5529(get(self, NM(78), SITE(187030))), NM(970), SITE(187031)); truthy(t282916) ? t282916 : element(get(get(self, NM(78), SITE(187032)), NM(1427), SITE(187033)), 0.0); });
return (truthy(c2_113535) ? made(SHAPE(1087), {get(c2_113535, NM(140), SITE(187034)), ({ const Value t282917[] = {c2_113535}; call(G.coatOf_5118, undefined, t282917, uint32_t(1)); })}) : null);
}
// save 178853
Value w21773(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t282981 = get(get(self, NM(3625), SITE(187103)), NM(1552), SITE(187104)); ({ const Value t282982[] = {TX(4879), get(self, NM(78), SITE(187105))}; invoke(t282981, NM(199), SITE(187106), t282982, uint32_t(2)); }); });
return undefined;
}
// began 179076
Value w21800(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(get(self, NM(78), SITE(187444)), NM(2111), SITE(187445)))) {
(void)({ const bool t283294 = true; set(get(get(self, NM(78), SITE(187446)), NM(2111), SITE(187447)), NM(913), Value(t283294), SITE(187448)); t283294; });
}
(void)({ const Value t283295 = self; invoke(t283295, NM(35), SITE(187449), nullptr, uint32_t(0)); });
return undefined;
}
// function 179170
Value w21812(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113630 = c[0]; 
return Value((less(get(get(c2_113630, NM(1755), SITE(187698)), NM(12), SITE(187699)), Value(40.0), 1) && equal(get(({ Value t283476 = G.CARS4_5039; element(t283476, get(c2_113630, NM(140), SITE(187700))); }), NM(57), SITE(187701)), TX(2609))));
}
// function 179262
Value w21860(const Call& c) { (void)c;   const Value enter2_113734 = c.fn->held_()[0];  Value c2_113737 = c[0]; 
return Value(!equal(c2_113737, enter2_113734));
}
// curveOf 179645
Value w21977(const Call& c) { Globals& G = *now_; (void)c;     Value i_113978 = c[0]; 
Value t_113979 = ({ const Value t284597[] = {i_113978}; call(G.tuneOf_6016, undefined, t284597, uint32_t(1)); }); Value k_113980 = glue({get(t_113979, NM(1991), SITE(188798)), TX(583), get(t_113979, NM(1920), SITE(188799))});
Value s2_113981 = ({ const Value t284598 = G.store4_4747; ({ const Value t284599[] = {add(TX(14027), i_113978), null}; invoke(t284598, NM(196), SITE(188800), t284599, uint32_t(2)); }); });
return (truthy(({ const Value t284600 = s2_113981; !truthy(t284600) ? t284600 : Value(equal(get(s2_113981, NM(213), SITE(188802)), k_113980)); })) ? get(s2_113981, NM(2000), SITE(188801)) : null);
}
// keepTank 179784
Value w21990(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t284654 = get(G.tanks_6029, NM(54), SITE(188868)); !equal(t284654, ({ 0.0; undefined; })); })) {
{
(void)eraseName(G.tanks_6029, NM(54));
(void)({ const Value t284655 = G.store4_4747; ({ const Value t284656[] = {TX(18671), G.tanks_6029}; invoke(t284655, NM(199), SITE(188869), t284656, uint32_t(2)); }); });
}
}
return undefined;
}
// function 179812
Value w21995(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(call(G.racing_6032, undefined, nullptr, uint32_t(0))));
}
// function 180465
Value w22041(const Call& c) { Globals& G = *now_; (void)c;     Value e_114076 = c[0]; 
if (truthy(({ const Value t285137 = ({ const Value t285133 = G.maybe_6074; !truthy(t285133) ? t285133 : Value(({ Value t285132 = get(e_114076, NM(2424), SITE(189287)); equal(t285132, get(get(G.maybe_6074, NM(246), SITE(189288)), NM(2424), SITE(189289))); })); }); !truthy(t285137) ? t285137 : Value((({ double t285136 = ({ Value t285134 = get(e_114076, NM(2419), SITE(189290)); (num(t285134) - num(get(get(G.maybe_6074, NM(246), SITE(189291)), NM(2419), SITE(189292)))); }); Jhypot(t285136, ({ Value t285135 = get(e_114076, NM(2420), SITE(189293)); (num(t285135) - num(get(get(G.maybe_6074, NM(246), SITE(189294)), NM(2420), SITE(189295)))); })); }) > 8.0)); }))) {
{
(void)({ const Value t285138 = e_114076; set(G.maybe_6074, NM(246), t285138, SITE(189296)); t285138; });
(void)call(G.stays_6081, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 181347
Value w22216(const Call& c) { (void)c;     Value q2_114251 = c[0]; 
return (truthy(({ const Value t286008 = q2_114251; ({ const Value t286009[] = {TX(4967)}; invoke(t286008, NM(379), SITE(190193), t286009, uint32_t(1)); }); })) ? TX(19022) : element(({ const Value t286006 = q2_114251; ({ const Value t286007[] = {regex(TX(19023), "")}; invoke(t286006, NM(20), SITE(190192), t286007, uint32_t(1)); }); }), 0.0));
}
// function 181521
Value w22273(const Call& c) { Globals& G = *now_; (void)c;     const Value t286482 = listOf(c[0]); Value a2_114321 = element(t286482, 0.0); Value c2_114322 = element(t286482, 1.0); 
return listed({a2_114321, ({ const Value t286486 = ({ const Value t286484 = ({ const Value t286483[] = {c2_114322}; call(G.codes_4975, undefined, t286483, uint32_t(1)); }); ({ const Value t286485[] = {Value(function(w22274, "", 1, {}, 2))}; invoke(t286484, NM(53), SITE(190577), t286485, uint32_t(1)); }); }); invoke(t286486, NM(17), SITE(190578), nullptr, uint32_t(0)); })});
}
// function 182066
Value w22375(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t286747 = true; set(G.S36_6008, NM(1785), Value(t286747), SITE(190806)); t286747; });
(void)({ const Value t286748 = G.host3_5989; ({ const Value t286749[] = {TX(4969), made(SHAPE(67), {Value(0.0)})}; invoke(t286748, NM(2386), SITE(190807), t286749, uint32_t(2)); }); });
return undefined;
}
void endOf41() {}
extern const Place PLACES41[] = {{(const void*)w146, "germanykit.js:11 box"},
{(const void*)f224, "germanchurches.js:46 churchAt"},
{(const void*)f274, "alpsview.js:186 rise"},
{(const void*)f340, "road.js:121 place9"},
{(const void*)w359, "road.js:142 function"},
{(const void*)f487, "roadlean.js:34 upright2"},
{(const void*)w587, "figure.js:146 function"},
{(const void*)w614, "figure.js:175 function"},
{(const void*)w625, "figure.js:205 pouch"},
{(const void*)w649, "figure.js:210 rake"},
{(const void*)w949, "restplace.js:47 function"},
{(const void*)g1177, "stationwild.js:10 function"}, {(const void*)w1177, "stationwild.js:10 function"},
{(const void*)w1235, "stationwild.js:33 function"},
{(const void*)w1245, "stationwild.js:39 function"},
{(const void*)w1297, "stationwild.js:60 function"},
{(const void*)w1315, "stationwild.js:64 function"},
{(const void*)w1535, "stationmoon.js:33 function"},
{(const void*)f1566, "stationway.js:58 deepOurs"},
{(const void*)f1567, "stationway.js:58 wall5"},
{(const void*)f1588, "africabeasts.js:99 tail3"},
{(const void*)w1648, "carpipes.js:24 function"},
{(const void*)w1701, "carart.js:1288 function"},
{(const void*)f1939, "roadpaint.js:22 wash4"},
{(const void*)f2049, "light.js:126 put7"},
{(const void*)f2083, "roadview.js:259 r"},
{(const void*)f2091, "roadview.js:281 lane_"},
{(const void*)w2193, "roadview.js:508 function"},
{(const void*)f2353, "roadview.js:825 course"},
{(const void*)f2391, "roadview.js:217 keep4"}, {(const void*)w2391, "roadview.js:217 keep4"},
{(const void*)f2433, "roadview.js:326 fore2"},
{(const void*)w2436, "roadview.js:328 function"},
{(const void*)w2510, "alpsvillage.js:37 function"},
{(const void*)w2551, "nevadaview.js:95 function"},
{(const void*)f2552, "nevadaview.js:102 relief"},
{(const void*)f2584, "nevadaview.js:315 r"},
{(const void*)f2647, "nevadaland.js:129 free4"},
{(const void*)f2658, "nevadaland.js:145 fronts5"}, {(const void*)w2658, "nevadaland.js:145 fronts5"},
{(const void*)f2686, "nevadacanyon.js:37 paintOn"},
{(const void*)w2698, "nevadasights.js:168 function"},
{(const void*)w2719, "nevadacity.js:154 function"},
{(const void*)f2751, "africalittles.js:6 graze"},
{(const void*)f2825, "africamarket.js:62 bazaar"}, {(const void*)w2825, "africamarket.js:62 bazaar"},
{(const void*)f2838, "africamarket.js:88 backs"},
{(const void*)f2898, "asiaview.js:165 over10"}, {(const void*)w2898, "asiaview.js:165 over10"},
{(const void*)w2976, "asiaplaces.js:139 function"},
{(const void*)f3136, "floridacity.js:38 r"},
{(const void*)w3151, "moonlock.js:48 function"},
{(const void*)f3260, "mooncity.js:115 cyclists"},
{(const void*)f3451, "mooncars.js:28 extra"},
{(const void*)f3522, "japankit.js:126 y"},
{(const void*)w3561, "japantokyo.js:15 function"},
{(const void*)f3703, "japantowns.js:32 r"},
{(const void*)w3744, "japansights.js:83 function"},
{(const void*)f3747, "japansights.js:86 kombinat"}, {(const void*)w3747, "japansights.js:86 kombinat"},
{(const void*)f3758, "japanplaces.js:8 farm"},
{(const void*)w3771, "japanroad.js:17 function"},
{(const void*)f4001, "earth.js:124 to"},
{(const void*)w4016, "roofs.js:96 function"},
{(const void*)f4036, "gallery.js:15 at15"},
{(const void*)w4044, "gallery.js:17 function"},
{(const void*)w4091, "borewall.js:37 function"},
{(const void*)f4206, "canyon.js:17 round8"},
{(const void*)f4226, "stop.js:18 near13"},
{(const void*)w4268, "form3.js:68 function"},
{(const void*)w4312, "form3.js:146 function"},
{(const void*)w4384, "form3.js:178 function"},
{(const void*)f4420, "houses.js:27 at15"}, {(const void*)w4420, "houses.js:27 at15"},
{(const void*)f4456, "lineup.js:10 lamps"},
{(const void*)f4498, "meet.js:8 height"}, {(const void*)w4498, "meet.js:8 height"},
{(const void*)w4553, "meet.js:99 paint"},
{(const void*)f4678, "skin.js:22 mean"},
{(const void*)w4842, "solid.js:101 function"},
{(const void*)w4865, "solid.js:132 function"},
{(const void*)w4869, "solid.js:137 rim4"},
{(const void*)f4940, "traffic.js:378 digs"},
{(const void*)f4980, "rows.js:7 out10"},
{(const void*)f5001, "moonview.js:39 h4"},
{(const void*)f5011, "pools.js:19 splashes"},
{(const void*)f5036, "sides.js:10 poly2"},
{(const void*)f5044, "fork.js:12 fork"},
{(const void*)w5182, "builder.js:90 function"},
{(const void*)w5262, "builder.js:69 ok"},
{(const void*)f5283, "story.js:529 telling"},
{(const void*)f5527, "career.js:904 car3"}, {(const void*)w5527, "career.js:904 car3"},
{(const void*)w5603, "shoprudy.js:31 function"},
{(const void*)w5774, "shopollie.js:132 function"},
{(const void*)w5782, "shopollie.js:154 at"},
{(const void*)w5816, "shopdrive.js:42 function"},
{(const void*)w5932, "shopshed.js:130 function"},
{(const void*)w6225, "shopvoice.js:22 function"},
{(const void*)w6446, "main.js:643 send"},
{(const void*)f6460, "shim.js:2 no"}, {(const void*)w6460, "shim.js:2 no"},
{(const void*)w6482, "units.js:17 set"},
{(const void*)f6681, "dials2.js:16 pick7"},
{(const void*)w6717, "dials2.js:104 max"},
{(const void*)w6807, "dials2.js:344 max"},
{(const void*)w6948, "dials.js:148 weave"},
{(const void*)w6951, "dials.js:151 water"},
{(const void*)w6969, "dials.js:191 function"},
{(const void*)w6975, "dials.js:204 max"},
{(const void*)w6988, "dials.js:245 live"},
{(const void*)w7084, "dials.js:421 X"},
{(const void*)w7143, "dials.js:533 function"},
{(const void*)w7194, "clocks.js:33 bar"},
{(const void*)w7201, "clocks.js:47 saying"},
{(const void*)w7439, "shelter.js:16 within"},
{(const void*)w7468, "peoples.js:45 mark"},
{(const void*)w7524, "leafwork.js:12 box"},
{(const void*)w7653, "germanyview.js:130 dykewalk"},
{(const void*)w7677, "germanchurches.js:54 paintChurch"},
{(const void*)w7688, "germanydom.js:8 shape2"},
{(const void*)f7701, "germanydom.js:40 h4"},
{(const void*)w7759, "pumproofs.js:26 kindOf"},
{(const void*)w7847, "alpsview.js:7 function"},
{(const void*)w7863, "alpsview.js:39 farm"},
{(const void*)w8008, "germanysights.js:92 elevated"},
{(const void*)f8107, "germanyland.js:70 on13"}, {(const void*)w8107, "germanyland.js:70 on13"},
{(const void*)w8141, "germanyregions.js:5 LEAFY"},
{(const void*)w8245, "europe.js:23 function"},
{(const void*)w8333, "roadcars.js:10 function"},
{(const void*)w8343, "roadcars.js:68 farm"},
{(const void*)w8458, "roadclose.js:34 ahead"},
{(const void*)w8492, "roadsolid.js:17 function"},
{(const void*)w8567, "roadhand.js:64 tell"},
{(const void*)w8577, "roadhand.js:84 function"},
{(const void*)w8630, "traffic.js:61 walls"},
{(const void*)w8807, "figure.js:137 back"},
{(const void*)f8975, "stationroom.js:46 most"},
{(const void*)w9012, "stationkinds.js:99 function"},
{(const void*)w9018, "stationkinds.js:112 function"},
{(const void*)g9240, "stationplays.js:116 function"}, {(const void*)w9240, "stationplays.js:116 function"},
{(const void*)w9267, "pets.js:3 L4"},
{(const void*)w9413, "stationlife.js:210 function"},
{(const void*)w9433, "stationlife.js:229 function"},
{(const void*)f9540, "africabeasts.js:121 a2"},
{(const void*)w9635, "carart.js:1164 function"},
{(const void*)w9775, "shopthings.js:1 tins"},
{(const void*)w9798, "roadage.js:53 function"},
{(const void*)w9912, "cloudpaint.js:120 function"},
{(const void*)w9953, "skylight.js:14 DOM7"},
{(const void*)w9954, "clouds.js:50 bell2"},
{(const void*)w9975, "clouds.js:143 function"},
{(const void*)w9977, "clouds.js:144 drop"},
{(const void*)w9986, "weather.js:57 blank"},
{(const void*)w10104, "wild.js:139 function"},
{(const void*)w10240, "shopthings.js:103 function"},
{(const void*)w10253, "shopthings.js:115 extinguisher"},
{(const void*)w10267, "shopthings.js:127 function"},
{(const void*)w10290, "shopwrecks.js:4 extras"},
{(const void*)w10353, "roaddust.js:6 function"},
{(const void*)w10444, "roadview.js:60 gorgeAt"},
{(const void*)w10457, "roadview.js:93 seaShare"},
{(const void*)w10485, "roadview.js:147 scrub"},
{(const void*)w10496, "roadview.js:157 function"},
{(const void*)w10516, "alpssights.js:8 wake3"},
{(const void*)w10591, "alpsvillage.js:13 function"},
{(const void*)w10655, "alpsland.js:27 over6"},
{(const void*)w10662, "alpsland.js:32 function"},
{(const void*)w10694, "alpsregions.js:7 between2"},
{(const void*)w10753, "alpslittles.js:62 summitcross"},
{(const void*)w10758, "alpslittles.js:70 bikers"},
{(const void*)w10773, "alps.js:9 function"},
{(const void*)w10820, "nevadaview.js:25 function"},
{(const void*)w10863, "nevadaview.js:176 ghosttown"},
{(const void*)w10994, "nevadaland.js:30 utah"},
{(const void*)w11379, "nevadalittles.js:174 tractorold"},
{(const void*)w11419, "nevadacity.js:51 function"},
{(const void*)w11436, "nevadacity.js:89 function"},
{(const void*)w11467, "nevada.js:38 function"},
{(const void*)w11570, "africalittles.js:34 giraffes"},
{(const void*)w11631, "africalittles.js:76 function"},
{(const void*)w11641, "africalittles.js:84 barber"},
{(const void*)w11689, "africaview.js:34 function"},
{(const void*)w11829, "africamarket.js:38 coconuts"},
{(const void*)w11874, "asiaview.js:23 SHORE"},
{(const void*)w11961, "asiaview.js:271 express"},
{(const void*)w12134, "asiaplaces.js:225 horsemen"},
{(const void*)w12167, "africaplaces.js:11 function"},
{(const void*)w12207, "africaplaces.js:144 function"},
{(const void*)w12223, "africaplaces.js:162 function"},
{(const void*)w12254, "africaplaces.js:200 pace2"},
{(const void*)w12278, "africaplaces.js:231 function"},
{(const void*)w12282, "africaplaces.js:237 backhouse"},
{(const void*)w12331, "africa.js:114 species"},
{(const void*)w12358, "asiabazaar.js:11 cart"},
{(const void*)w12401, "asiabazaar.js:55 function"},
{(const void*)w12416, "asiabazaar.js:75 tapthe"},
{(const void*)w12435, "asia.js:17 softly"},
{(const void*)w12437, "asia.js:18 function"},
{(const void*)w12551, "floridaview.js:176 function"},
{(const void*)w12555, "floridaview.js:181 seaplane"},
{(const void*)w12734, "floridaplaces.js:176 cathedral"},
{(const void*)w12747, "floridaplaces.js:192 function"},
{(const void*)w12890, "florida.js:5 warm11"},
{(const void*)w12985, "moonplace.js:33 soundAt"},
{(const void*)w13123, "moontown.js:104 football"},
{(const void*)w13130, "moontown.js:112 angler"},
{(const void*)w13154, "mooncity.js:15 function"},
{(const void*)w13207, "mooncity.js:241 roof"},
{(const void*)w13374, "dreamview.js:119 observatory"},
{(const void*)w13387, "dreamview.js:141 stroll"},
{(const void*)w13408, "dreamview.js:188 function"},
{(const void*)w13431, "japankit.js:11 span4"},
{(const void*)w13463, "japankit.js:50 function"},
{(const void*)f13488, "japankit.js:96 go4"},
{(const void*)w13537, "japantokyo.js:35 nightly"},
{(const void*)w13578, "japantowns.js:14 brackets"},
{(const void*)w13724, "japanlittles.js:60 function"},
{(const void*)f13782, "japanlittles.js:116 r"},
{(const void*)w13809, "japanlittles.js:144 lanternrow"},
{(const void*)w13817, "japanlittles.js:152 trafficlight"},
{(const void*)w13961, "stamps.js:57 function"},
{(const void*)w14011, "earth.js:110 lerp32"},
{(const void*)w14020, "roofs.js:25 paint"},
{(const void*)w14060, "roofs.js:117 flanks2"},
{(const void*)f14133, "fans.js:25 h4"},
{(const void*)w14173, "sites.js:63 mobile"},
{(const void*)w14226, "sites.js:137 function"},
{(const void*)w14296, "sites.js:277 up"},
{(const void*)w14356, "close.js:19 plant"},
{(const void*)w14376, "moon.js:4 mixc10"},
{(const void*)w14413, "moon.js:52 function"},
{(const void*)w14560, "moon.js:158 function"},
{(const void*)w14754, "loose.js:46 mark"},
{(const void*)w14853, "scene.js:103 function"},
{(const void*)w14934, "scene.js:199 function"},
{(const void*)w14972, "scene.js:229 function"},
{(const void*)w15034, "scene.js:290 plant"},
{(const void*)f15118, "scene.js:408 u"}, {(const void*)w15118, "scene.js:408 u"},
{(const void*)w15160, "sky.js:37 tend"},
{(const void*)w15203, "pen.js:38 lamp"},
{(const void*)f15211, "pen.js:46 e"},
{(const void*)w15252, "traffic.js:61 line5"},
{(const void*)w15263, "traffic.js:88 back"},
{(const void*)w15348, "traffic.js:258 first"},
{(const void*)w15363, "traffic.js:275 back"},
{(const void*)w15425, "traffic.js:372 back"},
{(const void*)w15554, "traffic.js:609 nose"},
{(const void*)w15634, "eight.js:17 box5"},
{(const void*)w15698, "young.js:5 once2"},
{(const void*)w15739, "young.js:48 second2"},
{(const void*)w15782, "young.js:525 dash"},
{(const void*)w15783, "young.js:533 draw"},
{(const void*)w15836, "street.js:149 dash"},
{(const void*)w15879, "street.js:532 dash"},
{(const void*)w16009, "cars3.js:330 draw"},
{(const void*)w16028, "cars2.js:60 bonnet"},
{(const void*)w16032, "cars2.js:104 front"},
{(const void*)w16053, "cars2.js:271 rear"},
{(const void*)w16073, "groupc.js:6 flick2"},
{(const void*)w16184, "out.js:6 unit"},
{(const void*)w16205, "out.js:28 rod"},
{(const void*)f16233, "out.js:68 q2"},
{(const void*)w16409, "rubber.js:5 clamp14"},
{(const void*)w16410, "rubber.js:7 constructor"},
{(const void*)w16414, "rubber.js:11 put"},
{(const void*)w16425, "others.js:16 keyOf"},
{(const void*)w16498, "view.js:7 constructor"},
{(const void*)w16514, "view.js:23 spot"},
{(const void*)w16520, "view.js:32 end"},
{(const void*)w16545, "view.js:74 function"},
{(const void*)w16617, "room.js:28 l"},
{(const void*)w16712, "icons.js:54 door"},
{(const void*)w16719, "cars3.js:26 door"},
{(const void*)w16752, "cab.js:26 squat"},
{(const void*)w16789, "glass.js:3 ease7"},
{(const void*)f16976, "scene.js:599 Y"},
{(const void*)w17012, "scene.js:684 rings"},
{(const void*)w17023, "crash.js:13 car"},
{(const void*)w17033, "crash.js:43 speed"},
{(const void*)w17050, "crash.js:102 sparks"},
{(const void*)w17062, "crash.js:126 function"},
{(const void*)w17095, "ride.js:57 ahead"},
{(const void*)w17107, "strip.js:13 X"},
{(const void*)w17109, "strip.js:15 event"},
{(const void*)w17345, "crowd.js:260 function"},
{(const void*)w17467, "surroundlife.js:103 function"},
{(const void*)w17489, "surroundlife.js:127 function"},
{(const void*)w17536, "surroundlife.js:176 function"},
{(const void*)w17555, "surroundlife.js:197 function"},
{(const void*)w17565, "surroundlife.js:202 function"},
{(const void*)w17641, "surround.js:76 function"},
{(const void*)w17695, "surround.js:133 function"},
{(const void*)w17715, "surround.js:154 function"},
{(const void*)w17721, "surround.js:160 function"},
{(const void*)w17793, "surround.js:246 function"},
{(const void*)w17816, "surround.js:288 function"},
{(const void*)w17858, "station.js:93 C6"},
{(const void*)w17878, "station.js:133 function"},
{(const void*)w17914, "station.js:200 function"},
{(const void*)w17966, "announcer.js:24 keep"},
{(const void*)w17992, "announcer.js:57 function"},
{(const void*)w18332, "tour.js:39 rnd"},
{(const void*)w18538, "pad.js:30 yes"},
{(const void*)w18551, "pad.js:43 function"},
{(const void*)w18590, "story.js:24 moved"},
{(const void*)w18656, "story.js:149 act"},
{(const void*)w18750, "story.js:313 lines"},
{(const void*)w18962, "career.js:245 function"},
{(const void*)w19133, "career.js:544 need2"},
{(const void*)w19215, "career.js:622 enter"},
{(const void*)w19270, "career.js:724 function"},
{(const void*)w19343, "career.js:996 line"},
{(const void*)w19371, "career.js:1007 function"},
{(const void*)w19384, "career.js:1011 function"},
{(const void*)w19445, "career.js:1048 function"},
{(const void*)w19524, "careerrun.js:117 quiet"},
{(const void*)w19607, "shopcar.js:55 sparks2"},
{(const void*)w19640, "shopway.js:11 swing2"},
{(const void*)w19827, "shopollie.js:182 at"},
{(const void*)w19879, "shophome.js:1 still"},
{(const void*)w19905, "shopdrive.js:26 light4"},
{(const void*)w19991, "shophome.js:89 function"},
{(const void*)w20027, "shophome.js:128 door3"},
{(const void*)w20029, "shophome.js:130 at"},
{(const void*)w20193, "shopshed.js:178 backseat"},
{(const void*)w20199, "shopshed.js:211 fumes2"},
{(const void*)w20223, "shopacts.js:166 standBack"},
{(const void*)w20373, "shoplife.js:57 function"},
{(const void*)w20404, "shopsound.js:5 db4"},
{(const void*)w20553, "shop.js:116 function"},
{(const void*)w20568, "shopview.js:18 function"},
{(const void*)w20589, "shopview.js:40 play"},
{(const void*)w20683, "shopbig.js:65 play"},
{(const void*)w20805, "firstplaces.js:155 sign"},
{(const void*)w21013, "lastweek.js:41 function"},
{(const void*)w21046, "weekcard.js:24 function"},
{(const void*)w21101, "weekcard.js:94 function"},
{(const void*)w21143, "weekcard.js:121 pcar"},
{(const void*)w21166, "weekcard.js:135 function"},
{(const void*)w21199, "weekcard.js:156 function"},
{(const void*)w21204, "weekcard.js:160 function"},
{(const void*)w21382, "storyart.js:97 back"},
{(const void*)w21462, "storyart.js:135 function"},
{(const void*)w21582, "storyart.js:195 function"},
{(const void*)w21608, "storyart.js:204 over"},
{(const void*)w21645, "storyart.js:216 function"},
{(const void*)w21651, "storyart.js:219 function"},
{(const void*)w21701, "storyart.js:254 talk"},
{(const void*)w21732, "storyview.js:62 answer"},
{(const void*)w21762, "careerview.js:71 me"},
{(const void*)w21773, "careerview.js:78 save"},
{(const void*)w21800, "careerview.js:124 began"},
{(const void*)w21812, "careerview.js:140 function"},
{(const void*)w21860, "careerview.js:193 function"},
{(const void*)w21977, "main.js:44 curveOf"},
{(const void*)w21990, "main.js:88 keepTank"},
{(const void*)w21995, "main.js:90 function"},
{(const void*)w22041, "main.js:232 function"},
{(const void*)w22216, "main.js:385 function"},
{(const void*)w22273, "main.js:429 function"},
{(const void*)w22375, "main.js:505 function"},
{(const void*)endOf41, nullptr}};
extern const size_t PLACED41 = sizeof PLACES41 / sizeof(Place);
