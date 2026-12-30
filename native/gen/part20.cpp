#include "game.hpp"
// quick 596
Value f6(Value x_7040, Value t_7041, double v_7042, Value unit3_7043, Value l_7044, double y_7045, Value hot3_7046) { Globals& G = *now_; 
(void)({ const double t57 = 8.0; set(G.EYE_73, NM(30), Value(t57), SITE(49)); t57; });
Value soft9_7047 = call(G.pastel_74, undefined, nullptr, uint32_t(0));
(void)({ const Value t58 = x_7040; invoke(t58, NM(31), SITE(50), nullptr, uint32_t(0)); });
(void)({ const Value t59 = (less(get(G.EYE_73, NM(32), SITE(51)), Value(0.5), 1) ? TX(14) : TX(15)); set(x_7040, NM(33), t59, SITE(52)); t59; });
(void)({ const double t60 = 6.0; set(x_7040, NM(34), Value(t60), SITE(53)); t60; });
(void)({ Value t62 = (equal(get(t_7041, NM(35), SITE(56)), Value((-1.0))) ? TX(16) : (!truthy(get(t_7041, NM(35), SITE(55))) ? TX(17) : get(t_7041, NM(35), SITE(54)))); Value t63 = add(l_7044, Value(9.0)); Value t64 = ({ const Value t61[] = {Value(25.0), Value(600.0)}; call(G.F_31, undefined, t61, uint32_t(2)); }); f4(x_7040, t62, t63, Value(y_7045), t64, (truthy(hot3_7046) ? get(G.C_30, NM(36), SITE(57)) : soft9_7047), TX(11)); });
(void)({ Value t66 = add(l_7044, Value(86.0)); Value t67 = ({ const Value t65[] = {Value(37.0), Value(600.0)}; call(G.F_31, undefined, t65, uint32_t(2)); }); f4(x_7040, Value(v_7042), t66, Value(y_7045), t67, get(G.C_30, NM(37), SITE(58)), undefined); });
(void)({ const Value t69 = ({ const Value t68[] = {Value(12.5), Value(500.0)}; call(G.F_31, undefined, t68, uint32_t(2)); }); set(x_7040, NM(24), t69, SITE(59)); t69; });
(void)({ const Value t70 = soft9_7047; set(x_7040, NM(25), t70, SITE(60)); t70; });
(void)({ const Value t71 = TX(12); set(x_7040, NM(28), t71, SITE(61)); t71; });
(void)({ const Value t72 = x_7040; ({ const Value t73[] = {unit3_7043, add(l_7044, Value(90.0)), Value(y_7045)}; invoke(t72, NM(29), SITE(62), t73, uint32_t(3)); }); });
(void)({ const Value t74 = x_7040; invoke(t74, NM(38), SITE(63), nullptr, uint32_t(0)); });
return undefined;
}
// h4 9840
Value f77(double u_7535, double t0_7527, Value H6_7514, Value memo2_7520) { 
double q2_7536 = Jmin(1.2, (u_7535 / t0_7527));
return ((q2_7536 < 0.5) ? add(H6_7514, Value((((num(get(memo2_7520, NM(95), SITE(548))) - num(H6_7514)) * q2_7536) * 2.0))) : ({ Value t706 = get(memo2_7520, NM(95), SITE(549)); add(t706, Value((({ Value t705 = get(memo2_7520, NM(96), SITE(550)); (num(t705) - num(get(memo2_7520, NM(95), SITE(551)))); }) * ((q2_7536 * 2.0) - 1.0)))); }));
}
// function 12591
Value w219(const Call& c) { (void)c;   const double mid5_8732 = num(c.fn->held_()[0]); const double o_8733 = num(c.fn->held_()[1]); const double b_8734 = num(c.fn->held_()[2]);  Value d_8747 = c[0]; 
return listed({Value((mid5_8732 + ((num(d_8747) * o_8733) * 0.56))), Value(b_8734), Value((o_8733 * 0.13)), Value(15.0)});
}
// r 16968
Value w281(const Call& c) { Globals& G = *now_; (void)c;   const Value o_9249 = c.fn->held_()[0];  Value n3_9281 = c[0]; 
return ({ const Value t4141[] = {get(o_9249, NM(106), SITE(2599)), n3_9281}; call(G.hash_224, undefined, t4141, uint32_t(2)); });
}
// has9 18982
Value f362(Value c2_9800, Value k_9801, Box* REG_9423) { 
return element(element(REG_9423->v, get(c2_9800, NM(89), SITE(3153))), k_9801);
}
// end0 19439
Value f410(Value c2_9914, Box* land_9422, Box* REG_9423, Box* seed2_9420) { Globals& G = *now_; 
return ({ const Value t5160 = c2_9914; Value t5159 = get(t5160, NM(502), SITE(3274)); if (!truthy(t5159)) { t5159 = ({ const Value t5161[] = {land_9422->v, element(REG_9423->v, get(c2_9914, NM(89), SITE(3276))), f409(c2_9914, REG_9423, seed2_9420)}; call(G.usual_249, undefined, t5161, uint32_t(3)); }); set(t5160, NM(502), t5159, SITE(3275)); } t5159; });
}
// profile2 19609
Value f440(Value a2_10028, Value b_10029, Value n3_10030, Value height_9462, Box* find2_9460, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { 
Value l_10031 = ({ const Value t5314[] = {add(n3_10030, Value(1.0))}; construct(global(NM(510), SITE(3412)), t5314, uint32_t(1)); });
{ double i_10032 = 0.0;
for (; less(Value(i_10032), n3_10030, 2); (i_10032 = (i_10032 + 1.0))) {
(void)({ double t5318 = i_10032; ({ const Value t5317 = f407(add(a2_10028, Value((({ double t5316 = (num(b_10029) - num(a2_10028)); (t5316 * i_10032); }) / num(n3_10030)))), find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456); put(l_10031, Value(t5318), t5317); t5317; }); });
} }
return l_10031;
}
Value w440(const Call& c) { (void)c; const Value height_9462 = c.fn->held_()[0]; Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f440(c[0], c[1], c[2], height_9462, find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)); }
// f3 22147
double f506(double s2_10576, Value q2_10569, Value p_10568) { 
return ({ Value t6607 = ({ Value t6604 = get(q2_10569, NM(8), SITE(4451)); add(t6604, Value(({ double t6603 = std::tan(num(get(q2_10569, NM(95), SITE(4452)))); (t6603 * (s2_10576 - num(get(q2_10569, NM(77), SITE(4453))))); }))); }); (num(t6607) - num(({ Value t6606 = get(p_10568, NM(8), SITE(4454)); add(t6606, Value(({ double t6605 = std::tan(num(get(p_10568, NM(95), SITE(4455)))); (t6605 * (s2_10576 - num(get(p_10568, NM(77), SITE(4456))))); }))); }))); });
}
// function 27393
Value w697(const Call& c) { (void)c;     Value p_11520 = c[0]; 
return Value((less(p_11520, Value(0.5), 0) ? (1.0 - (num(p_11520) * 4.0)) : ((-3.0) + (num(p_11520) * 4.0))));
}
// function 31570
static Sleeper g915(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12899 = c[0]; 
Value l_12900 = ({ const Value t14258[] = {S37_12899, TX(943), ({ const Value t14259 = S37_12899; ({ const Value t14260[] = {Value(3.0), Value(4.0)}; invoke(t14259, NM(919), SITE(9057), t14260, uint32_t(2)); }); })}; call(G.group_1107, undefined, t14258, uint32_t(3)); });
(void)(co_await Each{({ const Value t14261 = S37_12899; ({ Arr* t14262 = array(1); spread(t14262, ({ const Value t14263 = l_12900; ({ const Value t14264[] = {Value(function(w916, "", 2, {S37_12899}, 2))}; invoke(t14263, NM(16), SITE(9058), t14264, uint32_t(1)); }); })); const Value t14262r = invoke(t14261, NM(270), SITE(9059), t14262->a, uint32_t(t14262->n)); keep(t14262); t14262r; }); })});
(void)({ const Value t14265 = l_12900; ({ const Value t14266[] = {Value(function(w917, "", 2, {l_12900}, 2))}; invoke(t14265, NM(21), SITE(9060), t14266, uint32_t(1)); }); });
{ double r_12905 = 0.0;
for (; (r_12905 < 4.0); (r_12905 = (r_12905 + 1.0))) {
{
(void)(co_await Each{({ const Value t14268 = S37_12899; ({ Arr* t14269 = array(1); spread(t14269, ({ const Value t14270 = l_12900; ({ const Value t14271[] = {Value(function(w918, "", 1, {S37_12899}, 2))}; invoke(t14270, NM(16), SITE(9061), t14271, uint32_t(1)); }); })); const Value t14269r = invoke(t14268, NM(270), SITE(9062), t14269->a, uint32_t(t14269->n)); keep(t14269); t14269r; }); })});
if (truthy(({ const Value t14272 = S37_12899; ({ const Value t14273[] = {Value(0.5)}; invoke(t14272, NM(221), SITE(9063), t14273, uint32_t(1)); }); }))) {
(void)({ const Value t14274 = S37_12899; ({ const Value t14275[] = {TX(732), Value((-18.0)), element(l_12900, 0.0)}; invoke(t14274, NM(902), SITE(9064), t14275, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t14278 = get(S37_12899, NM(846), SITE(9065)); !truthy(t14278) ? t14278 : ({ const Value t14276 = S37_12899; ({ const Value t14277[] = {Value(0.6)}; invoke(t14276, NM(221), SITE(9066), t14277, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t14279 = element(l_12900, 0.0); ({ const Value t14280[] = {TX(816), Value(2.0), made(SHAPE(183), {Value((({ Value t14281 = get(get(S37_12899, NM(846), SITE(9067)), NM(7), SITE(9068)); less(t14281, get(element(l_12900, 0.0), NM(7), SITE(9069)), 0); }) ? (-1.0) : 1.0))})}; invoke(t14279, NM(922), SITE(9070), t14280, uint32_t(3)); }); })});
}
}
(void)(co_await Each{({ const Value t14282 = S37_12899; ({ Arr* t14283 = array(1); spread(t14283, ({ const Value t14284 = l_12900; ({ const Value t14285[] = {Value(function(w919, "", 1, {}, 2))}; invoke(t14284, NM(16), SITE(9071), t14285, uint32_t(1)); }); })); const Value t14283r = invoke(t14282, NM(270), SITE(9072), t14283->a, uint32_t(t14283->n)); keep(t14283); t14283r; }); })});
co_return undefined;
}
Value w915(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g915(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// h4 31968
Value f989(Value S37_13042) { 
return ({ const Value t15114 = S37_13042; ({ const Value t15115[] = {listed({TX(866)}), listed({TX(1009), TX(623)}), listed({TX(1010)}), listed({TX(1011)}), listed({TX(866), TX(1012)})}; invoke(t15114, NM(919), SITE(9639), t15115, uint32_t(5)); }); });
}
// function 31979
static Sleeper g994(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13055 = c[0]; 
Value a2_13056 = ({ const Value t15125 = S37_13055; ({ const Value t15126[] = {({ Obj* t15127 = object(5); copyInto(t15127, ({ const Value t15128 = S37_13055; ({ const Value t15129[] = {({ const Value t15130 = S37_13055; ({ const Value t15131[] = {TX(672), TX(39)}; invoke(t15130, NM(919), SITE(9645), t15131, uint32_t(2)); }); })}; invoke(t15128, NM(909), SITE(9646), t15129, uint32_t(1)); }); })); t15127->put(NM(143), Value(1.0)); t15127->put(NM(144), TX(993)); t15127->put(NM(141), Value(1.0)); t15127->put(NM(130), TX(842)); Value{t15127}; }), TX(12)}; invoke(t15125, NM(920), SITE(9647), t15126, uint32_t(2)); }); });
(void)({ const Value t15132 = TX(1013); set(a2_13056, NM(57), t15132, SITE(9648)); t15132; });
(void)(co_await Each{({ const Value t15133 = a2_13056; ({ const Value t15134[] = {Value((num(get(S37_13055, NM(7), SITE(9649))) - 1.0)), get(S37_13055, NM(108), SITE(9650))}; invoke(t15133, NM(918), SITE(9651), t15134, uint32_t(2)); }); })});
(void)({ const double t15135 = 1.0; set(a2_13056, NM(114), Value(t15135), SITE(9652)); t15135; });
Value b_13057 = ({ const Value t15136 = S37_13055; ({ const Value t15137[] = {TX(945), Value((num(get(S37_13055, NM(7), SITE(9653))) - 0.4)), get(S37_13055, NM(108), SITE(9654)), made(SHAPE(189), {TX(273)})}; invoke(t15136, NM(927), SITE(9655), t15137, uint32_t(4)); }); });
{ double i_13059 = 0.0;
for (; (i_13059 < 2.0); (i_13059 = (i_13059 + 1.0))) {
(void)(co_await Each{({ const Value t15139 = a2_13056; ({ const Value t15140[] = {TX(1014), Value(2.4)}; invoke(t15139, NM(922), SITE(9656), t15140, uint32_t(2)); }); })});
} }
double t_13058 = 0.0;
(void)({ const Value t15141 = S37_13055; ({ const Value t15142[] = {TX(984), Value((-22.0)), a2_13056}; invoke(t15141, NM(902), SITE(9657), t15142, uint32_t(3)); }); });
while ((t_13058 < 1.0)) {
{
(void)(t_13058 = ({ double t15143 = t_13058; (t15143 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t15144 = b_13057; const Value t15146 = get(t15144, NM(7), SITE(9658)); const Value t15147 = add(t15146, Value(0.3)); set(t15144, NM(7), t15147, SITE(9659)); t15147; });
(void)({ const double t15148 = (5.0 * t_13058); set(b_13057, NM(635), Value(t15148), SITE(9660)); t15148; });
}
}
(void)({ const bool t15149 = true; set(b_13057, NM(928), Value(t15149), SITE(9661)); t15149; });
if (truthy(({ const Value t15150 = S37_13055; ({ const Value t15151[] = {Value(0.35)}; invoke(t15150, NM(221), SITE(9662), t15151, uint32_t(1)); }); }))) {
{
(void)({ const Value t15152 = S37_13055; ({ const Value t15153[] = {TX(1015), Value((-10.0)), made(SHAPE(197), {add(get(S37_13055, NM(7), SITE(9663)), Value(9.0)), get(G.Z_1125, NM(341), SITE(9664))})}; invoke(t15152, NM(902), SITE(9665), t15153, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15154 = a2_13056; ({ const Value t15155[] = {TX(926), Value(2.0)}; invoke(t15154, NM(922), SITE(9666), t15155, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15156 = a2_13056; ({ const Value t15157[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t15156, NM(924), SITE(9667), t15157, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t15158 = a2_13056; ({ const Value t15159[] = {TX(682), Value(3.0)}; invoke(t15158, NM(922), SITE(9668), t15159, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15160 = a2_13056; ({ const Value t15161[] = {Value(1.0)}; invoke(t15160, NM(924), SITE(9669), t15161, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w994(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g994(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32999
static Sleeper g1145(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13386 = c[0]; 
Value o_13387 = ({ const Value t17425 = S37_13386; ({ const Value t17426[] = {TX(912), TX(12)}; invoke(t17425, NM(920), SITE(11188), t17426, uint32_t(2)); }); }); Value d_13388 = ({ const Value t17427 = S37_13386; ({ const Value t17428[] = {({ const Value t17429 = S37_13386; ({ const Value t17430[] = {TX(1134), TX(956)}; invoke(t17429, NM(919), SITE(11189), t17430, uint32_t(2)); }); }), o_13387}; invoke(t17427, NM(921), SITE(11190), t17428, uint32_t(2)); }); });
(void)({ const Value t17431 = TX(59); set(o_13387, NM(57), t17431, SITE(11191)); t17431; });
(void)({ const Value t17433 = ({ const Value t17432 = TX(735); set(o_13387, NM(113), t17432, SITE(11192)); t17432; }); set(o_13387, NM(458), t17433, SITE(11193)); t17433; });
(void)(co_await Each{({ const Value t17434 = o_13387; ({ const Value t17435[] = {get(S37_13386, NM(7), SITE(11194)), get(S37_13386, NM(108), SITE(11195)), made(SHAPE(204), {Value(true)})}; invoke(t17434, NM(918), SITE(11196), t17435, uint32_t(3)); }); })});
Value p_13389 = (co_await Each{({ const Value t17436[] = {S37_13386, d_13388, Value(1.8)}; call(G.poo_6069, undefined, t17436, uint32_t(3)); })});
(void)({ const bool t17437 = true; set(o_13387, NM(638), Value(t17437), SITE(11197)); t17437; });
(void)(co_await Each{({ const Value t17438 = o_13387; ({ const Value t17439[] = {add(get(S37_13386, NM(7), SITE(11198)), Value(1.6)), get(S37_13386, NM(108), SITE(11199)), made(SHAPE(204), {Value(true)})}; invoke(t17438, NM(918), SITE(11200), t17439, uint32_t(3)); }); })});
Value b_13390 = ({ const Value t17440 = S37_13386; ({ const Value t17441[] = {TX(684), TX(12)}; invoke(t17440, NM(920), SITE(11201), t17441, uint32_t(2)); }); });
(void)({ const Value t17442 = TX(59); set(b_13390, NM(57), t17442, SITE(11202)); t17442; });
(void)({ const Value t17444 = ({ const Value t17443 = TX(59); set(b_13390, NM(113), t17443, SITE(11203)); t17443; }); set(b_13390, NM(458), t17444, SITE(11204)); t17444; });
(void)(co_await Each{({ const Value t17445 = b_13390; ({ const Value t17446[] = {add(get(p_13389, NM(7), SITE(11205)), Value(0.05)), get(S37_13386, NM(108), SITE(11206)), made(SHAPE(204), {Value(true)})}; invoke(t17445, NM(918), SITE(11207), t17446, uint32_t(3)); }); })});
(void)({ const Value t17447 = S37_13386; ({ const Value t17448[] = {TX(984), Value((-24.0)), b_13390}; invoke(t17447, NM(902), SITE(11208), t17448, uint32_t(3)); }); });
(void)({ const double t17449 = 0.0; set(b_13390, NM(458), Value(t17449), SITE(11209)); t17449; });
(void)({ const Value t17450 = ({ 0.0; undefined; }); set(b_13390, NM(57), t17450, SITE(11210)); t17450; });
(void)({ const double t17451 = 0.0; set(p_13389, NM(935), Value(t17451), SITE(11211)); t17451; });
(void)(co_await Each{({ const Value t17452 = b_13390; ({ const Value t17453[] = {TX(926), Value(2.4)}; invoke(t17452, NM(922), SITE(11212), t17453, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17454 = b_13390; ({ const Value t17455[] = {TX(765), Value(3.0)}; invoke(t17454, NM(922), SITE(11213), t17455, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17456 = S37_13386; ({ const Value t17457[] = {({ const Value t17458 = b_13390; ({ const Value t17459[] = {TX(923), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t17458, NM(922), SITE(11214), t17459, uint32_t(3)); }); }), ({ const Value t17460 = o_13387; ({ const Value t17461[] = {TX(792), Value(3.0), made(SHAPE(187), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t17460, NM(922), SITE(11215), t17461, uint32_t(3)); }); })}; invoke(t17456, NM(270), SITE(11216), t17457, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17462 = S37_13386; ({ const Value t17463[] = {({ const Value t17464 = o_13387; ({ const Value t17465[] = {Value(1.0), made(SHAPE(181), {Value(2.0)})}; invoke(t17464, NM(924), SITE(11217), t17465, uint32_t(2)); }); }), ({ const Value t17466 = b_13390; ({ const Value t17467[] = {Value((-1.0))}; invoke(t17466, NM(924), SITE(11218), t17467, uint32_t(1)); }); })}; invoke(t17462, NM(270), SITE(11219), t17463, uint32_t(2)); }); })});
co_return undefined;
}
Value w1145(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1145(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34252
Value w1290(const Call& c) { (void)c;   const Value S37_13727 = c.fn->held_()[0];  Value i_13731 = c[0]; 
Value a2_13732 = ({ const Value t19997 = S37_13727; ({ const Value t19998[] = {({ const Value t19999 = S37_13727; ({ const Value t20000[] = {TX(672), TX(886), TX(718)}; invoke(t19999, NM(919), SITE(12912), t20000, uint32_t(3)); }); }), TX(12)}; invoke(t19997, NM(920), SITE(12913), t19998, uint32_t(2)); }); });
(void)({ const Value t20001 = a2_13732; const Value t20003 = get(t20001, NM(7), SITE(12914)); const double t20004 = (num(t20003) - (num(i_13731) * 1.8)); set(t20001, NM(7), Value(t20004), SITE(12915)); t20004; });
(void)({ const double t20005 = 4.0; set(a2_13732, NM(143), Value(t20005), SITE(12916)); t20005; });
(void)({ const Value t20006 = (truthy(i_13731) ? TX(1224) : TX(1225)); set(a2_13732, NM(144), t20006, SITE(12917)); t20006; });
return a2_13732;
}
// function 36531
static Sleeper g1420(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14156 = c[0]; 
Value l_14157 = ({ const Value t22671[] = {S37_14156, listed({TX(39), TX(671), TX(886), TX(672)}), Value(4.0)}; call(G.group4_1136, undefined, t22671, uint32_t(3)); });
(void)({ const Value t22672 = l_14157; ({ const Value t22673[] = {Value(function(w1421, "", 1, {}, 2))}; invoke(t22672, NM(21), SITE(14649), t22673, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22674 = S37_14156; ({ Arr* t22675 = array(1); spread(t22675, ({ const Value t22676 = l_14157; ({ const Value t22677[] = {Value(function(w1422, "", 2, {S37_14156}, 2))}; invoke(t22676, NM(16), SITE(14650), t22677, uint32_t(1)); }); })); const Value t22675r = invoke(t22674, NM(270), SITE(14651), t22675->a, uint32_t(t22675->n)); keep(t22675); t22675r; }); })});
(void)({ const Value t22678 = l_14157; ({ const Value t22679[] = {Value(function(w1423, "", 1, {}, 2))}; invoke(t22678, NM(21), SITE(14652), t22679, uint32_t(1)); }); });
for (Walk t22680(listed({TX(256), TX(1035), TX(790), TX(815), TX(730), TX(1035), TX(908)})); t22680.next();) { Value p_14162 = t22680.now();
(void)(co_await Each{({ const Value t22681 = S37_14156; ({ Arr* t22682 = array(1); spread(t22682, ({ const Value t22683 = l_14157; ({ const Value t22684[] = {Value(function(w1424, "", 2, {S37_14156, p_14162}, 2))}; invoke(t22683, NM(16), SITE(14653), t22684, uint32_t(1)); }); })); const Value t22682r = invoke(t22681, NM(270), SITE(14654), t22682->a, uint32_t(t22682->n)); keep(t22682); t22682r; }); })});
}
(void)(co_await Each{({ const Value t22685 = S37_14156; ({ Arr* t22686 = array(1); spread(t22686, ({ const Value t22687 = l_14157; ({ const Value t22688[] = {Value(function(w1426, "", 2, {}, 2))}; invoke(t22687, NM(16), SITE(14655), t22688, uint32_t(1)); }); })); const Value t22686r = invoke(t22685, NM(270), SITE(14656), t22686->a, uint32_t(t22686->n)); keep(t22686); t22686r; }); })});
co_return undefined;
}
Value w1420(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1420(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leash 38085
Value f1492(Value K_14438, Value P14_14439, Value a2_14440) { Globals& G = *now_; 
Value o_14441 = get(a2_14440, NM(957), SITE(15308)); double m3_14442 = ({ Value t23570 = get(K_14438, NM(181), SITE(15309)); (num(t23570) / num(({ Value t23569 = get(o_14441, NM(108), SITE(15310)); add(t23569, get(K_14438, NM(285), SITE(15311))); }))); }); Value B12_14443 = ({ Value t23571 = G.BEASTS_950; element(t23571, get(a2_14440, NM(946), SITE(15312))); }); Value k_14444 = ({ const Value t23572 = get(o_14441, NM(135), SITE(15313)); truthy(t23572) ? t23572 : Value(1.0); }); Value x02_14445 = ({ Value t23576 = ({ const Value t23573 = K_14438; ({ const Value t23574[] = {({ Value t23575 = get(P14_14439, NM(77), SITE(15314)); add(t23575, get(o_14441, NM(7), SITE(15315))); }), get(o_14441, NM(108), SITE(15316))}; invoke(t23573, NM(296), SITE(15317), t23574, uint32_t(2)); }); }); add(t23576, Value((((num(get(o_14441, NM(114), SITE(15318))) * 0.12) * m3_14442) * num(k_14444)))); }); double y02_14446 = ({ Value t23582 = ({ const Value t23577 = K_14438; ({ const Value t23578[] = {({ const Value t23579 = get(K_14438, NM(119), SITE(15319)); ({ const Value t23580[] = {({ Value t23581 = get(P14_14439, NM(77), SITE(15320)); add(t23581, get(o_14441, NM(7), SITE(15321))); })}; invoke(t23579, NM(40), SITE(15322), t23580, uint32_t(1)); }); }), get(o_14441, NM(108), SITE(15323))}; invoke(t23577, NM(297), SITE(15324), t23578, uint32_t(2)); }); }); (num(t23582) - ((0.92 * m3_14442) * num(k_14444))); }); Value x12_14447 = ({ Value t23587 = ({ const Value t23583 = K_14438; ({ const Value t23584[] = {({ Value t23585 = get(P14_14439, NM(77), SITE(15325)); add(t23585, get(a2_14440, NM(7), SITE(15326))); }), get(a2_14440, NM(108), SITE(15327))}; invoke(t23583, NM(296), SITE(15328), t23584, uint32_t(2)); }); }); add(t23587, Value(((({ Value t23586 = get(a2_14440, NM(114), SITE(15329)); (num(t23586) * num(get(B12_14443, NM(428), SITE(15330)))); }) * 0.4) * m3_14442))); }); double y12_14448 = ({ Value t23593 = ({ const Value t23588 = K_14438; ({ const Value t23589[] = {({ const Value t23590 = get(K_14438, NM(119), SITE(15331)); ({ const Value t23591[] = {({ Value t23592 = get(P14_14439, NM(77), SITE(15332)); add(t23592, get(a2_14440, NM(7), SITE(15333))); })}; invoke(t23590, NM(40), SITE(15334), t23591, uint32_t(1)); }); }), get(a2_14440, NM(108), SITE(15335))}; invoke(t23588, NM(297), SITE(15336), t23589, uint32_t(2)); }); }); (num(t23593) - ((num(get(B12_14443, NM(428), SITE(15337))) * 0.74) * m3_14442)); });
(void)({ const Value t23594 = get(K_14438, NM(128), SITE(15338)); invoke(t23594, NM(159), SITE(15339), nullptr, uint32_t(0)); });
(void)({ const Value t23595 = get(K_14438, NM(128), SITE(15340)); ({ const Value t23596[] = {x02_14445, Value(y02_14446)}; invoke(t23595, NM(166), SITE(15341), t23596, uint32_t(2)); }); });
(void)({ const Value t23597 = get(K_14438, NM(128), SITE(15342)); ({ const Value t23598[] = {Value((num(add(x02_14445, x12_14447)) / 2.0)), add(({ const Value t23599[] = {Value(y02_14446), Value(y12_14448)}; call(G.max8_1161, undefined, t23599, uint32_t(2)); }), Value((0.1 * m3_14442))), x12_14447, Value(y12_14448)}; invoke(t23597, NM(212), SITE(15343), t23598, uint32_t(4)); }); });
(void)({ Value t23605 = get(K_14438, NM(128), SITE(15345)); ({ const Value t23604 = ({ const Value t23601 = ({ const Value t23600[] = {K_14438}; call(G.toner_1180, undefined, t23600, uint32_t(1)); }); ({ const Value t23602[] = {({ const Value t23603 = get(a2_14440, NM(925), SITE(15344)); truthy(t23603) ? t23603 : TX(711); })}; call(t23601, undefined, t23602, uint32_t(1)); }); }); set(t23605, NM(158), t23604, SITE(15346)); t23604; }); });
(void)({ Value t23608 = get(K_14438, NM(128), SITE(15347)); ({ const Value t23607 = ({ const Value t23606[] = {Value(1.0), Value((0.022 * m3_14442))}; call(G.max8_1161, undefined, t23606, uint32_t(2)); }); set(t23608, NM(162), t23607, SITE(15348)); t23607; }); });
(void)({ const Value t23609 = get(K_14438, NM(128), SITE(15349)); invoke(t23609, NM(163), SITE(15350), nullptr, uint32_t(0)); });
return undefined;
}
// ink 41585
Value f1553(Value v_15033) { 
return glue({TX(1371), v_15033, TX(21)});
}
// opened 44356
Value f1590(Value st4_15344) { Globals& G = *now_; 
const Value t25484 = listOf(({ const Value t25482 = ({ const Value t25480 = st4_15344; ({ const Value t25481[] = {TX(1397)}; invoke(t25480, NM(20), SITE(16714), t25481, uint32_t(1)); }); }); ({ const Value t25483[] = {Value(function(w1591, "", 1, {}, 2))}; invoke(t25482, NM(16), SITE(16715), t25483, uint32_t(1)); }); })); Value holes2_15345 = element(t25484, 0.0); Value more7_15346 = tail(t25484, 1); const Value t25489 = listOf(({ const Value t25487 = ({ const Value t25485 = holes2_15345; ({ const Value t25486[] = {TX(1387)}; invoke(t25485, NM(20), SITE(16716), t25486, uint32_t(1)); }); }); ({ const Value t25488[] = {Value(function(w1592, "", 1, {}, 2))}; invoke(t25487, NM(16), SITE(16717), t25488, uint32_t(1)); }); })); Value head6_15347 = element(t25489, 0.0); Value L3_15348 = tail(t25489, 1); const Value t25494 = listOf(({ const Value t25492 = ({ const Value t25490 = head6_15347; ({ const Value t25491[] = {regex(TX(1388), "")}; invoke(t25490, NM(20), SITE(16718), t25491, uint32_t(1)); }); }); ({ const Value t25493[] = {global(NM(1043), SITE(16719))}; invoke(t25492, NM(16), SITE(16720), t25493, uint32_t(1)); }); })); Value n3_15349 = element(t25494, 0.0); Value t25495 = element(t25494, 1.0); if (t25495.undef()) t25495 = Value(0.0); Value turn5_15350 = t25495; Value p_15351 = construct(global(NM(369), SITE(16721)), nullptr, uint32_t(0)); Value q2_15352 = construct(global(NM(369), SITE(16722)), nullptr, uint32_t(0)); Value plate5_15353 = construct(global(NM(369), SITE(16723)), nullptr, uint32_t(0)); Value star3_15354 = Value(object());
for (Walk t25496(more7_15346); t25496.next();) { Value t_15357 = t25496.now();
{
const Value t25499 = listOf(({ const Value t25497 = t_15357; ({ const Value t25498[] = {regex(TX(1388), "")}; invoke(t25497, NM(20), SITE(16724), t25498, uint32_t(1)); }); })); Value k_15358 = element(t25499, 0.0); Value v_15359 = tail(t25499, 1);
(void)({ const Value t25504 = (equal(k_15358, TX(95)) ? ({ const Value t25500 = v_15359; ({ const Value t25501[] = {TX(197)}; invoke(t25500, NM(17), SITE(16725), t25501, uint32_t(1)); }); }) : ({ const Value t25502 = v_15359; ({ const Value t25503[] = {Value(function(w1593, "", 1, {}, 2))}; invoke(t25502, NM(16), SITE(16726), t25503, uint32_t(1)); }); })); put(star3_15354, k_15358, t25504); t25504; });
}
}
(void)({ const Value t25505 = plate5_15353; ({ const Value t25506[] = {Value(1.0), Value(0.0)}; invoke(t25505, NM(166), SITE(16727), t25506, uint32_t(2)); }); });
(void)({ const Value t25507 = plate5_15353; ({ const Value t25508[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1284)}; invoke(t25507, NM(175), SITE(16728), t25508, uint32_t(5)); }); });
(void)({ const Value t25509 = plate5_15353; invoke(t25509, NM(164), SITE(16729), nullptr, uint32_t(0)); });
{ double i_15361 = 0.0;
for (; less(Value(i_15361), n3_15349, 0); (i_15361 = (i_15361 + 1.0))) {
{
double t_15362 = ({ double t25512 = (({ double t25511 = (-i_15361); (t25511 * G.TAU22_1284); }) / num(n3_15349)); (t25512 + ((num(turn5_15350) * G.TAU22_1284) / 360.0)); }); double c2_15363 = (std::cos(t_15362) / 100.0); double d_15364 = (std::sin(t_15362) / 100.0);
for (Walk t25513(listed({p_15351, plate5_15353})); t25513.next();) { Value o_15368 = t25513.now();
for (Walk t25514(L3_15348); t25514.next();) { Value l_15369 = t25514.now();
(void)({ Value t25515 = made(SHAPE(301), {Value(function(w1595, "moveTo", 2, {o_15368, Value(c2_15363), Value(d_15364)}, 2)), Value(function(w1596, "lineTo", 2, {o_15368, Value(c2_15363), Value(d_15364)}, 2)), Value(function(w1597, "bezierCurveTo", 6, {o_15368, Value(c2_15363), Value(d_15364)}, 2)), Value(function(w1598, "closePath", 0, {o_15368}, 2)), Value(function(w1599, "arc", 6, {o_15368, Value(t_15362), Value(c2_15363), Value(d_15364)}, 2))}); f1570(t25515, l_15369, Value(array()), undefined); });
}
}
(void)({ const Value t25516 = q2_15352; ({ Arr* t25517 = array(1); spread(t25517, f1594(Value(0.0), Value(15.0), c2_15363, d_15364)); const Value t25517r = invoke(t25516, NM(166), SITE(16730), t25517->a, uint32_t(t25517->n)); keep(t25517); t25517r; }); });
(void)({ const Value t25518 = q2_15352; ({ Arr* t25519 = array(1); spread(t25519, f1594(Value(0.0), Value(95.0), c2_15363, d_15364)); const Value t25519r = invoke(t25518, NM(165), SITE(16731), t25519->a, uint32_t(t25519->n)); keep(t25519); t25519r; }); });
}
} }
if (truthy(get(star3_15354, NM(1065), SITE(16732)))) {
{
Value P14_15386 = ({ const Value t25522 = ({ const Value t25520 = get(star3_15354, NM(1065), SITE(16733)); ({ const Value t25521[] = {regex(TX(1398), "g")}; invoke(t25520, NM(1045), SITE(16734), t25521, uint32_t(1)); }); }); ({ const Value t25523[] = {Value(function(w1600, "", 1, {}, 2))}; invoke(t25522, NM(16), SITE(16735), t25523, uint32_t(1)); }); }); Value M7_15387 = listed({listed({Value(7.9), Value(95.5)}), listed({Value(7.9), Value(78.0)}), listed({Value(8.1), Value(62.0)}), listed({Value(8.8), Value(47.0)}), listed({Value(8.2), Value(38.0)}), listed({Value(6.0), Value(29.0)}), listed({Value(4.2), Value(17.0)})});
(void)({ const Value t25524 = construct(global(NM(369), SITE(16736)), nullptr, uint32_t(0)); set(star3_15354, NM(560), t25524, SITE(16737)); t25524; });
(void)({ const Value t25525 = construct(global(NM(369), SITE(16738)), nullptr, uint32_t(0)); set(star3_15354, NM(1066), t25525, SITE(16739)); t25525; });
{ double i_15389 = 0.0;
for (; less(Value(i_15389), n3_15349, 0); (i_15389 = (i_15389 + 1.0))) {
for (Walk t25527(listed({Value((-1.0)), Value(1.0)})); t25527.next();) { Value g_15390 = t25527.now();
{
double t_15391 = ({ double t25529 = (({ double t25528 = (-i_15389); (t25528 * G.TAU22_1284); }) / num(n3_15349)); (t25529 + ((num(turn5_15350) * G.TAU22_1284) / 360.0)); }); double c2_15392 = (std::cos(t_15391) / 100.0); double d_15393 = (std::sin(t_15391) / 100.0); Value f3_15394 = Value(function(w1601, "f3", 1, {g_15390, Value(c2_15392), Value(d_15393)}, 2));
(void)({ const Value t25530 = P14_15386; ({ const Value t25531[] = {Value(function(w1602, "", 2, {star3_15354, f3_15394}, 2))}; invoke(t25530, NM(21), SITE(16740), t25531, uint32_t(1)); }); });
(void)({ const Value t25532 = get(star3_15354, NM(560), SITE(16741)); invoke(t25532, NM(164), SITE(16742), nullptr, uint32_t(0)); });
(void)({ const Value t25534 = star3_15354; Value t25533 = get(t25534, NM(1067), SITE(16743)); if (!truthy(t25533)) { t25533 = construct(global(NM(369), SITE(16745)), nullptr, uint32_t(0)); set(t25534, NM(1067), t25533, SITE(16744)); } t25533; });
(void)({ const Value t25535 = get(star3_15354, NM(1067), SITE(16746)); ({ Arr* t25536 = array(1); spread(t25536, ({ const Value t25537[] = {element(P14_15386, 1.0)}; call(f3_15394, undefined, t25537, uint32_t(1)); })); const Value t25536r = invoke(t25535, NM(166), SITE(16747), t25536->a, uint32_t(t25536->n)); keep(t25536); t25536r; }); });
(void)({ const Value t25538 = get(star3_15354, NM(1067), SITE(16748)); ({ Arr* t25539 = array(1); spread(t25539, ({ const Value t25540[] = {element(P14_15386, 2.0)}; call(f3_15394, undefined, t25540, uint32_t(1)); })); const Value t25539r = invoke(t25538, NM(165), SITE(16749), t25539->a, uint32_t(t25539->n)); keep(t25539); t25539r; }); });
(void)({ const Value t25541 = get(star3_15354, NM(1067), SITE(16750)); ({ Arr* t25542 = array(1); spread(t25542, ({ const Value t25543[] = {element(P14_15386, 3.0)}; call(f3_15394, undefined, t25543, uint32_t(1)); })); const Value t25542r = invoke(t25541, NM(165), SITE(16751), t25542->a, uint32_t(t25542->n)); keep(t25542); t25542r; }); });
(void)({ const Value t25544 = get(star3_15354, NM(1067), SITE(16752)); ({ Arr* t25545 = array(1); spread(t25545, ({ const Value t25546[] = {element(P14_15386, 0.0)}; call(f3_15394, undefined, t25546, uint32_t(1)); })); const Value t25545r = invoke(t25544, NM(165), SITE(16753), t25545->a, uint32_t(t25545->n)); keep(t25545); t25545r; }); });
(void)({ const Value t25547 = get(star3_15354, NM(1066), SITE(16754)); ({ Arr* t25548 = array(1); spread(t25548, ({ const Value t25549[] = {element(M7_15387, 0.0)}; call(f3_15394, undefined, t25549, uint32_t(1)); })); const Value t25548r = invoke(t25547, NM(166), SITE(16755), t25548->a, uint32_t(t25548->n)); keep(t25548); t25548r; }); });
{ double k_15399 = 1.0;
for (; ({ double t25551 = k_15399; (t25551 < (num(lengthOf(M7_15387, SITE(16756))) - 1.0)); }); (k_15399 = (k_15399 + 1.0))) {
(void)({ const Value t25552 = get(star3_15354, NM(1066), SITE(16757)); ({ Arr* t25553 = array(2); spread(t25553, ({ const Value t25554[] = {element(M7_15387, k_15399)}; call(f3_15394, undefined, t25554, uint32_t(1)); })); spread(t25553, ({ const Value t25555[] = {listed({Value((num(({ Value t25556 = element(element(M7_15387, k_15399), 0.0); add(t25556, element(element(M7_15387, (k_15399 + 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t25557 = element(element(M7_15387, k_15399), 1.0); add(t25557, element(element(M7_15387, (k_15399 + 1.0)), 1.0)); })) / 2.0))})}; call(f3_15394, undefined, t25555, uint32_t(1)); })); const Value t25553r = invoke(t25552, NM(212), SITE(16758), t25553->a, uint32_t(t25553->n)); keep(t25553); t25553r; }); });
} }
}
}
} }
}
}
return ({ const Value t25558 = global(NM(50), SITE(16759)); ({ const Value t25559[] = {listed({p_15351, q2_15352, Value(1.0), plate5_15353}), made(SHAPE(302), {star3_15354})}; invoke(t25558, NM(427), SITE(16760), t25559, uint32_t(2)); }); });
}
// function 44357
Value w1591(const Call& c) { (void)c;     Value t_15355 = c[0]; 
return ({ const Value t25560 = t_15355; invoke(t25560, NM(1056), SITE(16761), nullptr, uint32_t(0)); });
}
// wash4 44844
Value f1646(Value q2_15653, double al_15654, Value ctx_15557, Value topL_15588, Value footL_15589, Value P14_15574, Value o_15562, Value rgb10_15595, Value lum2_15578, Value base10_15585) { if (missing(al_15654)) al_15654 = 1.0; 
Value g_15655 = ({ const Value t26221 = ctx_15557; ({ const Value t26222[] = {Value(0.0), topL_15588, Value(0.0), footL_15589}; invoke(t26221, NM(265), SITE(17278), t26222, uint32_t(4)); }); }); double z_15656 = (truthy(get(P14_15574, NM(1107), SITE(17279))) ? 0.55 : 1.0);
for (Walk t26223(({ Arr* t26225 = array(8); spread(t26225, (truthy(get(o_15562, NM(1034), SITE(17280))) ? listed({listed({Value(0.0), Value(255.0), Value(0.3)}), listed({Value(0.2), Value(255.0), Value(0.15)}), listed({Value(0.36), Value(255.0), Value(0.1)}), listed({Value(0.46), Value(255.0), Value(0.04)})}) : listed({listed({Value(0.0), Value(255.0), Value(0.19)}), listed({Value(0.2), Value(255.0), Value(0.1)}), listed({Value(0.36), Value(255.0), Value(0.05)}), listed({Value(0.46), Value(255.0), Value(0.02)})}))); t26225->push(listed({Value(0.52), Value(0.0), Value(0.03)})); t26225->push(listed({Value(0.62), Value(0.0), Value(0.16)})); t26225->push(listed({Value(0.71), Value(0.0), Value(0.34)})); t26225->push(listed({Value(0.79), Value(0.0), Value(0.53)})); t26225->push(listed({Value(0.87), Value(0.0), Value(0.71)})); t26225->push(listed({Value(0.94), Value(0.0), Value(0.84)})); t26225->push(listed({Value(1.0), Value(0.0), Value(0.92)})); Value{t26225}; })); t26223.next();) { const Value t26224 = listOf(t26223.now()); Value t_15657 = element(t26224, 0.0); Value w_15658 = element(t26224, 1.0); Value v_15659 = element(t26224, 2.0);
(void)({ const Value t26226 = g_15655; ({ const Value t26227[] = {t_15657, (truthy(w_15658) ? glue({TX(85), rgb10_15595, TX(1), Value(({ double t26228 = (num(v_15659) * z_15656); (t26228 * (less(lum2_15578, Value(0.2), 0) ? 0.55 : 1.0)); })), TX(21)}) : glue({TX(251), v_15659, TX(21)}))}; invoke(t26226, NM(43), SITE(17281), t26227, uint32_t(2)); }); });
}
(void)({ const double t26229 = (num(base10_15585) * al_15654); set(ctx_15557, NM(45), Value(t26229), SITE(17282)); t26229; });
(void)({ const Value t26230 = g_15655; set(ctx_15557, NM(25), t26230, SITE(17283)); t26230; });
(void)({ const Value t26231 = ctx_15557; ({ const Value t26232[] = {q2_15653}; invoke(t26231, NM(161), SITE(17284), t26232, uint32_t(1)); }); });
return undefined;
}
// coatOf2 44862
Value f1648(Value q2_15662, Value whole3_15663, Value P14_15574, Value d_15564, Value ctx_15557, Value base10_15585, Value tone3_15575, Value p_15565, Value lv_15570, Value o_15562, double px3_15567, Value a2_15563, Value i_15558, Value lit6_15592, Value topL_15588, Value footL_15589, Value lum2_15578, Value rgb10_15595, Value sun_15579) { Globals& G = *now_; 
if (truthy(({ const Value t26258 = whole3_15663; !truthy(t26258) ? t26258 : ({ const Value t26257 = get(P14_15574, NM(1041), SITE(17319)); truthy(t26257) ? t26257 : get(P14_15574, NM(13), SITE(17320)); }); }))) {
{
double l_15672 = (num(element(get(d_15564, NM(503), SITE(17321)), 0.0)) - 4.0); double w_15673 = ((num(element(get(d_15564, NM(503), SITE(17322)), 1.0)) - l_15672) + 4.0); Value h4_15674 = add(({ const Value t26259 = get(d_15564, NM(1001), SITE(17323)); truthy(t26259) ? t26259 : get(d_15564, NM(428), SITE(17324)); }), Value(4.0));
(void)({ const Value t26260 = ctx_15557; invoke(t26260, NM(31), SITE(17325), nullptr, uint32_t(0)); });
(void)({ const Value t26261 = ctx_15557; ({ const Value t26262[] = {q2_15662}; invoke(t26261, NM(290), SITE(17326), t26262, uint32_t(1)); }); });
(void)({ const Value t26263 = base10_15585; set(ctx_15557, NM(45), t26263, SITE(17327)); t26263; });
if (truthy(get(P14_15574, NM(1041), SITE(17328)))) {
{
(void)({ const Value t26264 = ctx_15557; invoke(t26264, NM(31), SITE(17329), nullptr, uint32_t(0)); });
(void)({ const Value t26265 = ctx_15557; ({ const Value t26266[] = {Value(l_15672), h4_15674}; invoke(t26265, NM(180), SITE(17330), t26266, uint32_t(2)); }); });
(void)({ const Value t26267 = ctx_15557; ({ const Value t26268[] = {Value(1.0), Value((-1.0))}; invoke(t26267, NM(155), SITE(17331), t26268, uint32_t(2)); }); });
(void)({ const Value t26269 = ctx_15557; ({ const Value t26270[] = {f1550(P14_15574, w_15673, h4_15674), Value(0.0), Value(0.0), Value(w_15673), h4_15674}; invoke(t26269, NM(46), SITE(17332), t26270, uint32_t(5)); }); });
(void)({ const Value t26271 = ctx_15557; invoke(t26271, NM(38), SITE(17333), nullptr, uint32_t(0)); });
double f4_15675 = (num(({ const Value t26272[] = {({ const Value t26273[] = {TX(544)}; call(tone3_15575, undefined, t26273, uint32_t(1)); })}; call(G.lumOf_1328, undefined, t26272, uint32_t(1)); })) / 0.502);
if ((f4_15675 < 0.99)) {
{
(void)({ const Value t26274 = glue({TX(1493), Value((1.0 - f4_15675)), TX(21)}); set(ctx_15557, NM(25), t26274, SITE(17334)); t26274; });
(void)({ const Value t26275 = ctx_15557; ({ const Value t26276[] = {Value(l_15672), Value(0.0), Value(w_15673), h4_15674}; invoke(t26275, NM(44), SITE(17335), t26276, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t26278 = ({ const Value t26277[] = {get(P14_15574, NM(13), SITE(17336))}; call(tone3_15575, undefined, t26277, uint32_t(1)); }); set(ctx_15557, NM(25), t26278, SITE(17337)); t26278; });
Value Y2_15676 = ({ const Value t26279 = get(d_15564, NM(1032), SITE(17338)); truthy(t26279) ? t26279 : Value((num(get(d_15564, NM(428), SITE(17339))) * 0.56)); });
(void)({ const Value t26280 = ctx_15557; invoke(t26280, NM(159), SITE(17340), nullptr, uint32_t(0)); });
if (truthy(get(p_15565, NM(20), SITE(17341)))) {
(void)({ const Value t26281 = ctx_15557; ({ const Value t26282[] = {get(p_15565, NM(20), SITE(17342))}; invoke(t26281, NM(161), SITE(17343), t26282, uint32_t(1)); }); });
} else {
if (truthy(get(P14_15574, NM(1088), SITE(17344)))) {
{
(void)({ const Value t26283 = ctx_15557; ({ const Value t26284[] = {Value(l_15672), Value((num(Y2_15676) * 0.2))}; invoke(t26283, NM(166), SITE(17345), t26284, uint32_t(2)); }); });
(void)({ const Value t26285 = ctx_15557; ({ const Value t26286[] = {Value((l_15672 + (w_15673 * 0.42))), Value((num(Y2_15676) * 0.2))}; invoke(t26285, NM(165), SITE(17346), t26286, uint32_t(2)); }); });
(void)({ const Value t26287 = ctx_15557; ({ const Value t26288[] = {Value((l_15672 + (w_15673 * 0.62))), h4_15674}; invoke(t26287, NM(165), SITE(17347), t26288, uint32_t(2)); }); });
(void)({ const Value t26289 = ctx_15557; ({ const Value t26290[] = {Value(l_15672), h4_15674}; invoke(t26289, NM(165), SITE(17348), t26290, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t26291 = ctx_15557; ({ const Value t26292[] = {Value(l_15672), Y2_15676, Value(w_15673), h4_15674}; invoke(t26291, NM(214), SITE(17349), t26292, uint32_t(4)); }); });
for (Walk t26293(({ const Value t26295 = get(d_15564, NM(568), SITE(17350)); truthy(t26295) ? t26295 : Value(array()); })); t26293.next();) { const Value t26294 = listOf(t26293.now()); Value a3_15677 = element(t26294, 0.0); Value b2_15678 = element(t26294, 1.0); Value y2_15679 = element(t26294, 2.0);
(void)({ const Value t26296 = ctx_15557; ({ const Value t26297[] = {a3_15677, y2_15679, Value((num(b2_15678) - num(a3_15677))), Value((num(Y2_15676) - num(y2_15679)))}; invoke(t26296, NM(214), SITE(17351), t26297, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t26298 = ctx_15557; invoke(t26298, NM(161), SITE(17352), nullptr, uint32_t(0)); });
(void)({ Value t26300; t26300 = ({ const Value t26301 = get(P14_15574, NM(436), SITE(17353)); if (t26301.none()) goto L26299; ({ const Value t26302[] = {Value(function(w1649, "", 2, {p_15565, tone3_15575, ctx_15557}, 2))}; invoke(t26301, NM(21), SITE(17354), t26302, uint32_t(1)); }); }); L26299: t26300; });
}
}
(void)({ const Value t26303 = ctx_15557; invoke(t26303, NM(38), SITE(17355), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t26305 = ({ const Value t26304 = whole3_15663; !truthy(t26304) ? t26304 : get(P14_15574, NM(1109), SITE(17356)); }); !truthy(t26305) ? t26305 : get(p_15565, NM(1109), SITE(17357)); }))) {
{
(void)({ const Value t26306 = ctx_15557; invoke(t26306, NM(31), SITE(17358), nullptr, uint32_t(0)); });
(void)({ const Value t26307 = ctx_15557; ({ const Value t26308[] = {q2_15662}; invoke(t26307, NM(290), SITE(17359), t26308, uint32_t(1)); }); });
(void)({ const Value t26309 = base10_15585; set(ctx_15557, NM(45), t26309, SITE(17360)); t26309; });
(void)({ const Value t26311 = ({ const Value t26310[] = {get(P14_15574, NM(1109), SITE(17361))}; call(tone3_15575, undefined, t26310, uint32_t(1)); }); set(ctx_15557, NM(25), t26311, SITE(17362)); t26311; });
(void)({ const Value t26312 = ctx_15557; ({ const Value t26313[] = {get(p_15565, NM(1109), SITE(17363))}; invoke(t26312, NM(161), SITE(17364), t26313, uint32_t(1)); }); });
(void)({ const Value t26314 = ctx_15557; invoke(t26314, NM(38), SITE(17365), nullptr, uint32_t(0)); });
}
}
Value m3_15664 = (truthy(({ const Value t26328 = ({ const bool t26327 = (!truthy(whole3_15663) || !truthy(lv_15570)); t26327 ? Value(t26327) : get(o_15562, NM(107), SITE(17383)); }); truthy(t26328) ? t26328 : Value((px3_15567 <= 56.0)); })) ? null : (truthy(({ const Value t26326 = get(o_15562, NM(1034), SITE(17381)); !truthy(t26326) ? t26326 : get(d_15564, NM(271), SITE(17382)); })) ? ({ double t26316 = Jmin(3.0, (1500.0 / num(get(d_15564, NM(58), SITE(17366))))); Value t26317 = ({ const Value t26315 = get(d_15564, NM(1110), SITE(17367)); truthy(t26315) ? t26315 : Value(((less(get(d_15564, NM(58), SITE(17368)), Value(800.0), 1) && !truthy(get(d_15564, NM(769), SITE(17369)))) ? 3.0 : 1.0)); }); f1548(q2_15662, d_15564, t26316, t26317, (truthy(get(d_15564, NM(769), SITE(17371))) ? 0.8 : (truthy(get(d_15564, NM(1110), SITE(17370))) ? 0.72 : 1.0))); }) : ({ const Value t26325 = ({ const Value t26318 = get(o_15562, NM(1034), SITE(17372)); truthy(t26318) ? t26318 : Value((!truthy(get(d_15564, NM(271), SITE(17373))) && !truthy(get(a2_15563, NM(371), SITE(17374))))); }); !truthy(t26325) ? t26325 : ({ Value t26322 = ({ const Value t26319[] = {i_15558}; call(G.lowOf_1322, undefined, t26319, uint32_t(1)); }); double t26323 = (truthy(get(o_15562, NM(1034), SITE(17377))) ? 3.0 : (((px3_15567 * num(({ const Value t26320 = get(global(NM(1111), SITE(17375)), NM(1112), SITE(17376)); truthy(t26320) ? t26320 : Value(1.0); }))) > 560.0) ? 1.8 : 1.2)); Value t26324 = ({ const Value t26321 = get(o_15562, NM(1034), SITE(17378)); truthy(t26321) ? t26321 : get(o_15562, NM(1113), SITE(17379)); }); f1536(i_15558, d_15564, p_15565, t26322, t26323, t26324, get(o_15562, NM(1034), SITE(17380))); }); }))); double f3_15665 = (truthy(m3_15664) ? (Jmin(1.0, ((px3_15567 - 56.0) / 16.0)) * num(get(m3_15664, NM(101), SITE(17384)))) : 0.0);
if ((f3_15665 < 1.0)) {
(void)f1646(q2_15662, (1.0 - f3_15665), ctx_15557, topL_15588, footL_15589, P14_15574, o_15562, rgb10_15595, lum2_15578, base10_15585);
}
if ((f3_15665 > 0.0)) {
(void)f1647(m3_15664, f3_15665, ctx_15557, base10_15585, o_15562, P14_15574, sun_15579, lum2_15578);
}
if (truthy(({ const Value t26329 = whole3_15663; !truthy(t26329) ? t26329 : element(lit6_15592, 1.0); }))) {
{
const Value t26330 = listOf(element(lit6_15592, 1.0)); Value lx2_15682 = element(t26330, 0.0); Value ly2_15683 = element(t26330, 1.0); Value a__15684 = element(t26330, 2.0); Value c2_15685 = element(t26330, 4.0); Value X02_15686 = element(get(d_15564, NM(503), SITE(17385)), 0.0); Value X12_15687 = element(get(d_15564, NM(503), SITE(17386)), 1.0); double x__15688 = (num(add(X02_15686, X12_15687)) / 2.0); double y__15689 = (num(add(topL_15588, footL_15589)) / 2.0); double h__15690 = ({ double t26331 = ((std::fabs(num(lx2_15682)) * (num(X12_15687) - num(X02_15686))) / 2.0); (t26331 + ((std::fabs(num(ly2_15683)) * (num(topL_15588) - num(footL_15589))) / 2.0)); }); Value g2_15691 = ({ const Value t26332 = ctx_15557; ({ const Value t26333[] = {Value((x__15688 + (num(lx2_15682) * h__15690))), Value((y__15689 + (num(ly2_15683) * h__15690))), Value((x__15688 - (num(lx2_15682) * h__15690))), Value((y__15689 - (num(ly2_15683) * h__15690)))}; invoke(t26332, NM(265), SITE(17387), t26333, uint32_t(4)); }); }); Value n3_15692 = ({ const Value t26336 = ({ const Value t26334 = c2_15685; ({ const Value t26335[] = {regex(TX(1444), "gi")}; invoke(t26334, NM(1045), SITE(17388), t26335, uint32_t(1)); }); }); ({ const Value t26337[] = {Value(function(w1650, "", 1, {}, 2))}; invoke(t26336, NM(16), SITE(17389), t26337, uint32_t(1)); }); });
for (Walk t26338(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.45), Value(0.09)}), listed({Value(0.75), Value(0.0)})})); t26338.next();) { const Value t26339 = listOf(t26338.now()); Value t_15694 = element(t26339, 0.0); Value v2_15695 = element(t26339, 1.0);
(void)({ const Value t26340 = g2_15691; ({ const Value t26341[] = {t_15694, glue({TX(85), n3_15692, TX(1), Value(({ double t26342 = (num(v2_15695) * num(a__15684)); (t26342 * (0.35 + (0.65 * num(lum2_15578)))); })), TX(21)})}; invoke(t26340, NM(43), SITE(17390), t26341, uint32_t(2)); }); });
}
(void)({ const Value t26343 = base10_15585; set(ctx_15557, NM(45), t26343, SITE(17391)); t26343; });
(void)({ const Value t26344 = g2_15691; set(ctx_15557, NM(25), t26344, SITE(17392)); t26344; });
(void)({ const Value t26345 = ctx_15557; ({ const Value t26346[] = {q2_15662}; invoke(t26345, NM(161), SITE(17393), t26346, uint32_t(1)); }); });
}
}
if (((!truthy(whole3_15663) || !truthy(lv_15570)) || (f3_15665 >= 1.0))) {
return undefined;
}
(void)({ const Value t26347 = ctx_15557; invoke(t26347, NM(31), SITE(17394), nullptr, uint32_t(0)); });
(void)({ const Value t26348 = ctx_15557; ({ const Value t26349[] = {q2_15662}; invoke(t26348, NM(290), SITE(17395), t26349, uint32_t(1)); }); });
double N8_15666 = (equal(lv_15570, Value(2.0)) ? 12.0 : 3.0); Value g_15667 = ({ const Value t26350 = ctx_15557; ({ const Value t26351[] = {Value(0.0), topL_15588, Value(0.0), Value((truthy(get(d_15564, NM(271), SITE(17397))) ? (num(topL_15588) - ((num(topL_15588) - num(footL_15589)) * 0.5)) : (num(get(d_15564, NM(428), SITE(17396))) * 0.54)))}; invoke(t26350, NM(265), SITE(17398), t26351, uint32_t(4)); }); }); double v_15668 = (({ double t26353 = ({ double t26352 = (truthy(get(P14_15574, NM(1107), SITE(17400))) ? 0.16 : (truthy(get(o_15562, NM(1034), SITE(17399))) ? 0.46 : 0.26)); (t26352 * (less(lum2_15578, Value(0.2), 0) ? 0.7 : 1.0)); }); (t26353 * (truthy(get(d_15564, NM(271), SITE(17401))) ? 0.5 : 1.0)); }) / N8_15666);
(void)({ const Value t26354 = g_15667; ({ const Value t26355[] = {Value(0.0), glue({TX(85), rgb10_15595, TX(1), Value(v_15668), TX(21)})}; invoke(t26354, NM(43), SITE(17402), t26355, uint32_t(2)); }); });
(void)({ const Value t26356 = g_15667; ({ const Value t26357[] = {Value(0.6), glue({TX(85), rgb10_15595, TX(1), Value((v_15668 * 0.7)), TX(21)})}; invoke(t26356, NM(43), SITE(17403), t26357, uint32_t(2)); }); });
(void)({ const Value t26358 = g_15667; ({ const Value t26359[] = {Value(1.0), TX(1494)}; invoke(t26358, NM(43), SITE(17404), t26359, uint32_t(2)); }); });
(void)({ const Value t26360 = g_15667; set(ctx_15557, NM(158), t26360, SITE(17405)); t26360; });
(void)({ const double t26361 = (num(base10_15585) * (1.0 - f3_15665)); set(ctx_15557, NM(45), Value(t26361), SITE(17406)); t26361; });
{ double e_15696 = 1.0;
for (; (e_15696 <= N8_15666); (e_15696 = (e_15696 + 1.0))) {
{
(void)({ const double t26364 = (({ double t26363 = (truthy(get(d_15564, NM(271), SITE(17407))) ? 7.0 : 18.0); (t26363 * e_15696); }) / N8_15666); set(ctx_15557, NM(162), Value(t26364), SITE(17408)); t26364; });
(void)({ const Value t26365 = ctx_15557; ({ const Value t26366[] = {q2_15662}; invoke(t26365, NM(163), SITE(17409), t26366, uint32_t(1)); }); });
}
} }
if (truthy(get(d_15564, NM(271), SITE(17410)))) {
{
(void)({ const Value t26367 = ctx_15557; invoke(t26367, NM(38), SITE(17411), nullptr, uint32_t(0)); });
return undefined;
}
}
Value Y_15669 = ({ const Value t26368[] = {i_15558}; call(G.lowOf_1322, undefined, t26368, uint32_t(1)); }); double M7_15670 = (equal(lv_15570, Value(2.0)) ? 8.0 : 3.0); Value b_15671 = ({ const Value t26369 = ctx_15557; ({ const Value t26370[] = {Value(0.0), add(Y_15669, Value(((num(get(d_15564, NM(428), SITE(17412))) - num(Y_15669)) * 0.5))), Value(0.0), Y_15669}; invoke(t26369, NM(265), SITE(17413), t26370, uint32_t(4)); }); });
(void)({ const Value t26371 = b_15671; ({ const Value t26372[] = {Value(0.0), TX(1495)}; invoke(t26371, NM(43), SITE(17414), t26372, uint32_t(2)); }); });
(void)({ const Value t26373 = b_15671; ({ const Value t26374[] = {Value(0.6), glue({TX(251), Value((0.5 / M7_15670)), TX(21)})}; invoke(t26373, NM(43), SITE(17415), t26374, uint32_t(2)); }); });
(void)({ const Value t26375 = b_15671; ({ const Value t26376[] = {Value(1.0), glue({TX(251), Value((0.9 / M7_15670)), TX(21)})}; invoke(t26375, NM(43), SITE(17416), t26376, uint32_t(2)); }); });
(void)({ const Value t26377 = b_15671; set(ctx_15557, NM(158), t26377, SITE(17417)); t26377; });
{ double e_15697 = 1.0;
for (; (e_15697 <= M7_15670); (e_15697 = (e_15697 + 1.0))) {
{
(void)({ const double t26379 = ((15.0 * e_15697) / M7_15670); set(ctx_15557, NM(162), Value(t26379), SITE(17418)); t26379; });
(void)({ const Value t26380 = ctx_15557; ({ const Value t26381[] = {q2_15662}; invoke(t26380, NM(163), SITE(17419), t26381, uint32_t(1)); }); });
}
} }
(void)({ const Value t26382 = ctx_15557; invoke(t26382, NM(38), SITE(17420), nullptr, uint32_t(0)); });
return undefined;
}
// metal_ 45660
Value f1684(Value P14_15574) { 
return get(P14_15574, NM(206), SITE(18036));
}
// function 45877
Value w1689(const Call& c) { (void)c;   const Value ctx_15557 = c.fn->held_()[0];  Value e_15926 = c[0]; Value n3_15927 = c[1]; 
return ({ const Value t27483 = ctx_15557; const Value t27484 = element(t27483, (truthy(n3_15927) ? TX(102) : TX(103))); ({ Arr* t27485 = array(1); spread(t27485, e_15926); const Value t27485r = call(t27484, t27483, t27485->a, uint32_t(t27485->n)); keep(t27485); t27485r; }); });
}
// liveAt 49085
Value f1748(Value place9_16914, Value done2_16915, Value get_16916, Value now4_16917) { Globals& G = *now_; if (missing(now4_16917)) now4_16917 = ({ const Value t29055 = global(NM(511), SITE(19003)); invoke(t29055, NM(939), SITE(19004), nullptr, uint32_t(0)); }); 
Value q2_16918 = ({ const Value t29056 = G.asked2_1463; ({ const Value t29057[] = {get(place9_16914, NM(64), SITE(19005))}; invoke(t29056, NM(176), SITE(19006), t29057, uint32_t(1)); }); });
if ((!truthy(q2_16918) || ({ double t29058 = (num(now4_16917) - num(get(q2_16918, NM(53), SITE(19007)))); (t29058 >= G.EVERY4_1452); }))) {
(void)({ const Value t29059 = G.asked2_1463; ({ const Value t29060[] = {get(place9_16914, NM(64), SITE(19008)), (q2_16918 = made(SHAPE(326), {now4_16917, ({ const Value t29061[] = {place9_16914, get_16916}; call(G.fetchLive_6140, undefined, t29061, uint32_t(2)); })}))}; invoke(t29059, NM(179), SITE(19009), t29060, uint32_t(2)); }); });
}
(void)({ const Value t29062 = get(q2_16918, NM(1218), SITE(19010)); ({ const Value t29063[] = {done2_16915}; invoke(t29062, NM(1219), SITE(19011), t29063, uint32_t(1)); }); });
return undefined;
}
// in2 53241
double f1905(Value q2_17861) { Globals& G = *now_; 
return (num(({ const Value t30816[] = {q2_17861}; call(G.base_234, undefined, t30816, uint32_t(1)); })) - 2.0);
}
// glowOver 55866
Value f1993(double sun_19014, double all6_19015, Box* c2_18567, Value box10_18568, Box* right_18602, Box* w_18572, Box* sunX_18609, Box* L3_18624) { Globals& G = *now_; 
Value g_19016 = ({ const Value t33863 = c2_18567->v; ({ const Value t33864[] = {get(box10_18568, NM(7), SITE(21882)), Value(0.0), right_18602->v, Value(0.0)}; invoke(t33863, NM(265), SITE(21883), t33864, uint32_t(4)); }); });
{ double i_19017 = 0.0;
for (; (i_19017 <= 6.0); (i_19017 = (i_19017 + 1.0))) {
{
double u_19018 = (i_19017 / 6.0); double d_19019 = ({ double t33867 = (num(({ Value t33866 = get(box10_18568, NM(7), SITE(21884)); add(t33866, Value((num(w_18572->v) * u_19018))); })) - num(sunX_18609->v)); (t33867 / (num(w_18572->v) * 0.42)); }); double n3_19020 = (std::exp(((-d_19019) * d_19019)) * num(get(L3_18624->v, NM(1326), SITE(21885))));
(void)({ const Value t33868 = g_19016; ({ const Value t33869[] = {Value(u_19018), ({ const Value t33870[] = {({ const Value t33871[] = {({ const Value t33872 = L3_18624->v; ({ const Value t33873[] = {Value(u_19018)}; invoke(t33872, NM(348), SITE(21886), t33873, uint32_t(1)); }); }), get(L3_18624->v, NM(231), SITE(21887)), Value((0.7 * n3_19020))}; call(G.mixc2_1626, undefined, t33871, uint32_t(3)); }), Value(((all6_19015 * num(get(L3_18624->v, NM(619), SITE(21888)))) + (sun_19014 * n3_19020)))}; call(G.css2_1625, undefined, t33870, uint32_t(2)); })}; invoke(t33868, NM(43), SITE(21889), t33869, uint32_t(2)); }); });
}
} }
return g_19016;
}
// function 56236
Value w2027(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34520 = c2_18567->v; invoke(t34520, NM(161), SITE(22231), nullptr, uint32_t(0)); });
}
// dim22 57429
Value f2103(Value q2_19890, Box* L3_18624) { Globals& G = *now_; 
return ({ const Value t36380 = L3_18624->v; ({ const Value t36381[] = {({ const Value t36382[] = {q2_19890}; call(G.hex3_1624, undefined, t36382, uint32_t(1)); })}; invoke(t36380, NM(267), SITE(23339), t36381, uint32_t(1)); }); });
}
// function 57485
Value w2113(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36641 = c2_18567->v; invoke(t36641, NM(161), SITE(23483), nullptr, uint32_t(0)); });
}
// tall2 57826
double f2128(Value X_20044, Value g_20034, double m3_20038) { 
return ((0.78 * num(({ const Value t36793 = g_20034; ({ const Value t36794[] = {X_20044}; invoke(t36793, NM(635), SITE(23566), t36794, uint32_t(1)); }); }))) * m3_20038);
}
// veh 58462
Value f2178(Value o_20402_p, Value z_20403, Value H6_20404, Value beam2_20405, Box* note2_18671, Box* c2_18567, Box* rests_18571, Box* f3_18588, Box* dz_18580, Value world_18569, Box* tone3_18666, Box* L3_18624, Box* airy2_18664, Box* pale2_18661, Box* time_18582, Box* PX_18603, Box* PY_18604, Box* mo_18574, Box* need3_18632, Box* carX_18598, Box* s2_18590, Box* yh_18600, Box* H0_18597, Box* facing_18611, Box* sunX_18609, Box* w_18572, Box* near13_18709, Value st4_18570, Box* keep4_18677, Box* big3_18670, Box* turn5_18584, Box* view10_18605, Box* along3_18778, Box* inTunnel_18683, Value box10_18568, Box* right_18602, Box* land_18585, Box* v_18577, Box* vel_18576, Box* k_18587, Box* bot_18601, Box* X02_18701, Box* X12_18702, Box* line8_18662, Box* white2_18618, Box* here3_18595, Box* here__18622, Box* sky2_18606, Box* lamps3_18637, Box* lampK_18634, Box* glare_18641, Box* thick_18643, Box* win3_18646, Box* hour_18642, Box* dew_18669, Box* doy_18613, Box* sunEl_18607, Box* bare6_18615, Box* autumn2_18614, Box* snow2_18616, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* RG_18581, Box* now4_18648, Box* own8_18575, Box* len2_18586, Box* water5_18682, Box* seaNow_18691, Box* FARS2_18696, Box* motor_18697, Box* across2_18737, Box* frost_18656, Box* dry6_18657, Box* ground5_18659, Box* rock3_18660, Box* smear_18667, Box* ride5_18815, Box* veh_18817, Box* folk3_18771, Box* lives_18767, Box* herd_18775, Box* animal_18773, Box* stroll2_18772, Box* looks_18770, Box* dust2_18776, Box* blinkOn_18777, Box* headlamp_18819, Box* clearOf_18716, Box* kit__18673) { Globals& G = *now_; Box* o_20402 = box(o_20402_p); 
if (truthy(note2_18671->v)) {
return ({ ({ const Value t37772 = note2_18671->v; ({ const Value t37773[] = {listed({TX(1851), get(o_20402->v, NM(77), SITE(24157)), z_20403, o_20402->v, get(c2_18567->v, NM(45), SITE(24158))})}; invoke(t37772, NM(2), SITE(24159), t37773, uint32_t(1)); }); }); undefined; });
}
if (truthy(({ const Value t37774 = rests_18571->v; !truthy(t37774) ? t37774 : Value(!truthy(get(o_20402->v, NM(167), SITE(24160)))); }))) {
(void)(o_20402->v = ({ Obj* t37775 = object(2); copyInto(t37775, o_20402->v); t37775->put(NM(114), rests_18571->v); Value{t37775}; }));
}
(void)({ const Value t37776[] = {Value(function(w2179, "", 0, {Value(reinterpret_cast<uint64_t>(o_20402), 0), z_20403, H6_20404, beam2_20405, Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), world_18569, Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(mo_18574), 0), Value(reinterpret_cast<uint64_t>(need3_18632), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(facing_18611), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(w_18572), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0)}, 2))}; call(G.plain_438, undefined, t37776, uint32_t(1)); });
return undefined;
}
Value w2178(const Call& c) { (void)c; Box* note2_18671 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* rests_18571 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_18569 = c.fn->held_()[5]; Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* mo_18574 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* need3_18632 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* facing_18611 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* w_18572 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[22].b); const Value st4_18570 = c.fn->held_()[23]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[29].b); const Value box10_18568 = c.fn->held_()[30]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[85].b); return Value(f2178(c[0], c[1], c[2], c[3], note2_18671, c2_18567, rests_18571, f3_18588, dz_18580, world_18569, tone3_18666, L3_18624, airy2_18664, pale2_18661, time_18582, PX_18603, PY_18604, mo_18574, need3_18632, carX_18598, s2_18590, yh_18600, H0_18597, facing_18611, sunX_18609, w_18572, near13_18709, st4_18570, keep4_18677, big3_18670, turn5_18584, view10_18605, along3_18778, inTunnel_18683, box10_18568, right_18602, land_18585, v_18577, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, line8_18662, white2_18618, here3_18595, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, clearOf_18716, kit__18673)); }
// function 58577
Value w2196(const Call& c) { (void)c;   const Value st4_18570 = c.fn->held_()[0]; Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* myX_18823 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carY_18822 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* me_18811 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pitch_18824 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* mine5_18827 = reinterpret_cast<Box*>(c.fn->held_()[6].b);   
return ({ const Value t37992 = st4_18570; ({ const Value t37993[] = {c2_18567->v, myX_18823->v, carY_18822->v, me_18811->v, pitch_18824->v, mine5_18827->v}; invoke(t37992, NM(930), SITE(24297), t37993, uint32_t(6)); }); });
}
// function 55593
Value w2287(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x02_20930 = c.fn->held_()[1]; Box* Y_18725 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double N8_20931 = num(c.fn->held_()[3]); Box* SP_18668 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
(void)({ const Value t38851 = c2_18567->v; ({ const Value t38852[] = {x02_20930, element(Y_18725->v, 0.0)}; invoke(t38851, NM(166), SITE(24783), t38852, uint32_t(2)); }); });
{ double i_20933 = 1.0;
for (; (i_20933 < N8_20931); (i_20933 = (i_20933 + 1.0))) {
(void)({ const Value t38854 = c2_18567->v; ({ const Value t38855[] = {add(x02_20930, Value(({ double t38856 = i_20933; (t38856 * num(SP_18668->v)); }))), element(Y_18725->v, i_20933)}; invoke(t38854, NM(165), SITE(24784), t38855, uint32_t(2)); }); });
} }
(void)({ const Value t38857 = c2_18567->v; ({ const Value t38858[] = {add(x02_20930, Value((N8_20931 * num(SP_18668->v)))), add(bot_18601->v, Value(2.0))}; invoke(t38857, NM(165), SITE(24785), t38858, uint32_t(2)); }); });
(void)({ const Value t38859 = c2_18567->v; ({ const Value t38860[] = {x02_20930, add(bot_18601->v, Value(2.0))}; invoke(t38859, NM(165), SITE(24786), t38860, uint32_t(2)); }); });
(void)({ const Value t38861 = c2_18567->v; invoke(t38861, NM(164), SITE(24787), nullptr, uint32_t(0)); });
return undefined;
}
// alone 59112
bool f2343(Value q2_21297, Value marks5_21255, double per_21250) { 
return (less(get(q2_21297, NM(126), SITE(25175)), Value(4.0), 3) || !truthy(({ const Value t39327 = marks5_21255; ({ const Value t39328[] = {Value(function(w2344, "", 1, {q2_21297, Value(per_21250)}, 2))}; invoke(t39327, NM(55), SITE(25176), t39328, uint32_t(1)); }); })));
}
// function 60243
Value w2362(const Call& c) { (void)c;     Value p_21373 = c[0]; 
return element(p_21373, 0.0);
}
// function 64641
Value w2529(const Call& c) { (void)c;   const double a2_22480 = num(c.fn->held_()[0]); const double e_22484 = num(c.fn->held_()[1]); const double b_22481 = num(c.fn->held_()[2]); const double h4_22483 = num(c.fn->held_()[3]); const double W8_22482 = num(c.fn->held_()[4]);  Value __22485 = c[0]; Value k_22486 = c[1]; 
return listed({listed({Value(((a2_22480 - 0.4) + ((e_22484 * num(add(k_22486, Value(1.0)))) / 5.0))), Value((b_22481 + ((h4_22483 * num(add(k_22486, Value(1.0)))) / 5.0)))}), listed({Value((((a2_22480 + W8_22482) + 0.4) - ((e_22484 * num(add(k_22486, Value(1.0)))) / 5.0))), Value((b_22481 + ((h4_22483 * num(add(k_22486, Value(1.0)))) / 5.0)))})});
}
// l 70025
Value f2602(double y_22961, double k_22962, double x_22956, double r_22957, Value s2_22958, Value P14_22954, Value wood4_22959) { Globals& G = *now_; 
Value t_22963 = Value(array());
{ double i_22964 = 0.0;
for (; (i_22964 <= 18.0); (i_22964 = (i_22964 + 1.0))) {
{
double u_22965 = (((i_22964 / 18.0) * 2.0) - 1.0); double a2_22966 = (x_22956 + (u_22965 * r_22957));
(void)({ const Value t42870 = t_22963; ({ const Value t42871[] = {listed({listed({Value((a2_22966 + (0.2 * (num(({ const Value t42872[] = {s2_22958, Value(i_22964), Value(k_22962)}; call(G.hash_224, undefined, t42872, uint32_t(3)); })) - 0.5)))), Value((y_22961 * (1.0 - (u_22965 * u_22965))))}), listed({Value((a2_22966 + (0.35 * (num(({ const Value t42873[] = {s2_22958, Value(i_22964), Value((k_22962 + 1.0))}; call(G.hash_224, undefined, t42873, uint32_t(3)); })) - 0.5)))), Value((((y_22961 * (1.0 - (u_22965 * u_22965))) + 1.0) + (0.4 * num(({ const Value t42874[] = {s2_22958, Value(i_22964), Value((k_22962 + 2.0))}; call(G.hash_224, undefined, t42874, uint32_t(3)); })))))})})}; invoke(t42870, NM(2), SITE(27348), t42871, uint32_t(1)); }); });
}
} }
(void)({ const Value t42875 = P14_22954; ({ const Value t42876[] = {t_22963, wood4_22959, Value(Jmax(1.0, (0.1 * num(get(P14_22954, NM(235), SITE(27349))))))}; invoke(t42875, NM(246), SITE(27350), t42876, uint32_t(3)); }); });
(void)({ const Value t42877 = P14_22954; ({ const Value t42878[] = {listed({listed({listed({Value((x_22956 - r_22957)), Value(0.7)}), listed({Value((x_22956 - (r_22957 * 0.5))), Value((0.7 + (y_22961 * 0.75)))}), listed({Value(x_22956), Value((0.7 + y_22961))}), listed({Value((x_22956 + (r_22957 * 0.5))), Value((0.7 + (y_22961 * 0.75)))}), listed({Value((x_22956 + r_22957)), Value(0.7)})})}), wood4_22959, Value(Jmax(1.0, (0.09 * num(get(P14_22954, NM(235), SITE(27351))))))}; invoke(t42877, NM(246), SITE(27352), t42878, uint32_t(3)); }); });
return undefined;
}
// function 73555
Value w2750(const Call& c) { (void)c;   const Value c2_24095 = c.fn->held_()[0];  Value p_24120 = c[0]; Value i_24121 = c[1]; 
return ({ const Value t45235 = c2_24095; const Value t45236 = element(t45235, (truthy(i_24121) ? TX(102) : TX(103))); ({ const Value t45237[] = {element(p_24120, 0.0), element(p_24120, 1.0)}; call(t45236, t45235, t45237, uint32_t(2)); }); });
}
// open11 75569
Value f2794(double X_24529, Value world_24517, Value sd_24520, Value K_24504, Value z_24505) { Globals& G = *now_; 
return ({ const Value t46258 = ({ const Value t46255 = ({ const Value t46252 = ({ const bool t46249 = (less(({ const Value t46244 = world_24517; ({ const Value t46245[] = {Value(X_24529), Value(function(w2795, "", 1, {}, 2))}; invoke(t46244, NM(302), SITE(29412), t46245, uint32_t(2)); }); }), Value(0.55), 1) && less(({ const Value t46246[] = {sd_24520, Value(2321.0), Value((X_24529 / 700.0))}; call(G.noise_225, undefined, t46246, uint32_t(3)); }), Value((-0.42)), 1)); !t46249 ? Value(t46249) : ({ const Value t46247 = K_24504; ({ const Value t46248[] = {Value(X_24529), Value(26.0)}; invoke(t46247, NM(305), SITE(29413), t46248, uint32_t(2)); }); }); }); !truthy(t46252) ? t46252 : Value(!truthy(({ const Value t46250 = get(K_24504, NM(197), SITE(29414)); ({ const Value t46251[] = {Value(function(w2796, "", 1, {Value(X_24529)}, 2))}; invoke(t46250, NM(55), SITE(29415), t46251, uint32_t(1)); }); }))); }); !truthy(t46255) ? t46255 : Value(less(({ const Value t46253 = get(K_24504, NM(78), SITE(29416)); ({ const Value t46254[] = {Value(X_24529), z_24505}; invoke(t46253, NM(371), SITE(29417), t46254, uint32_t(2)); }); }), Value(0.8), 1)); }); !truthy(t46258) ? t46258 : Value(less(({ const Value t46256 = get(K_24504, NM(78), SITE(29418)); ({ const Value t46257[] = {Value(X_24529), z_24505}; invoke(t46256, NM(306), SITE(29419), t46257, uint32_t(2)); }); }), Value(1.0), 0)); });
}
// function 75660
Value w2800(const Call& c) { (void)c;     Value q2_24610 = c[0]; 
return ({ const Value t46292 = get(q2_24610, NM(1569), SITE(29449)); truthy(t46292) ? t46292 : Value(0.0); });
}
// either3 75717
Value f2804(Value k_24639, Value A3_24636, Value B12_24637) { 
return ({ const Value t46369 = element(A3_24636, k_24639); truthy(t46369) ? t46369 : element(B12_24637, k_24639); });
}
// function 75924
Value w2818(const Call& c) { (void)c;   const double a2_24789 = num(c.fn->held_()[0]); const double w_24788 = num(c.fn->held_()[1]); const double top2_24787 = num(c.fn->held_()[2]);  Value __24792 = c[0]; Value e_24793 = c[1]; 
return listed({listed({Value((a2_24789 + ((w_24788 * num(add(e_24793, Value(1.0)))) / 6.0))), Value(7.0)}), listed({Value((a2_24789 + ((w_24788 * num(add(e_24793, Value(1.0)))) / 6.0))), Value(top2_24787)})});
}
// function 83355
Value w2918(const Call& c) { (void)c;   const Value dim12_25746 = c.fn->held_()[0]; const Value c2_25745 = c.fn->held_()[1];  Value p_25749 = c[0]; Value v_25750 = c[1]; Value t48684 = c[2]; if (t48684.undef()) t48684 = Value(true); Value s2_25751 = t48684; 
(void)({ const Value t48686 = ({ const Value t48685[] = {v_25750}; call(dim12_25746, undefined, t48685, uint32_t(1)); }); set(c2_25745, NM(25), t48686, SITE(30767)); t48686; });
(void)({ const Value t48687 = c2_25745; ({ const Value t48688[] = {p_25749}; invoke(t48687, NM(161), SITE(30768), t48688, uint32_t(1)); }); });
if (truthy(s2_25751)) {
(void)({ const Value t48689 = c2_25745; ({ const Value t48690[] = {p_25749}; invoke(t48689, NM(163), SITE(30769), t48690, uint32_t(1)); }); });
}
return undefined;
}
// function 83519
Value w2941(const Call& c) { (void)c;   const double a2_25884 = num(c.fn->held_()[0]); const double w_25885 = num(c.fn->held_()[1]); const double y_25904 = num(c.fn->held_()[2]);  Value __25906 = c[0]; Value v_25907 = c[1]; 
return listed({listed({Value(((a2_25884 - 0.5) + ((num(v_25907) * (w_25885 + 1.0)) / 16.0))), Value((y_25904 + 0.1))}), listed({Value(((a2_25884 - 0.5) + ((num(v_25907) * (w_25885 + 1.0)) / 16.0))), Value((y_25904 + 0.95))})});
}
// function 89518
Value w3111(const Call& c) { (void)c;   const Value K_27104 = c.fn->held_()[0]; const Value Q2_27105 = c.fn->held_()[1]; Box* e_27215 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value busy3_27111 = c.fn->held_()[3];   
return ({ double t52122 = (40.0 + (num(e_27215->v) * 0.7)); double t52123 = (3.0 + (num(e_27215->v) * 0.35)); double t52124 = (0.7 * num(busy3_27111)); Value t52125 = add(Value(10.0), e_27215->v); f3074(K_27104, Q2_27105, t52122, t52123, 34.0, t52124, num(t52125), made(SHAPE(475), {Value(true), Value(0.4), Value(0.0), Value(function(w3112, "look", 1, {}, 2))})); });
}
// tram 89552
Value f3121(Value B12_27250, double end_27251, Value j_27252) { Globals& G = *now_; 
Value q2_27253 = (truthy(j_27252) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)}));
(void)({ const Value t52192 = B12_27250; ({ const Value t52193[] = {(truthy(end_27251) ? ({ const Value t52194 = listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(2.8), Value(3.3)}), listed({Value(4.4), Value(2.6)}), listed({Value(4.8), Value(1.2)}), listed({Value(4.8), Value(0.4)})}); ({ const Value t52195[] = {Value(function(w3122, "", 1, {Value(end_27251)}, 2))}; invoke(t52194, NM(16), SITE(32854), t52195, uint32_t(1)); }); }) : listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(4.8), Value(3.3)}), listed({Value(4.8), Value(0.4)})})), listed({Value(220.0), Value(222.0), Value(218.0)}), Value(0.7)}; invoke(t52192, NM(245), SITE(32855), t52193, uint32_t(3)); }); });
(void)({ const Value t52196 = B12_27250; ({ const Value t52197[] = {Value((-4.7)), Value(0.5), Value(9.3), Value(0.55), q2_27253, Value(0.0)}; invoke(t52196, NM(82), SITE(32856), t52197, uint32_t(6)); }); });
(void)({ const Value t52198 = B12_27250; ({ const Value t52199[] = {Value((-4.4)), Value(1.35), Value((truthy(end_27251) ? 7.4 : 8.8)), Value(1.3), ({ const Value t52200 = B12_27250; ({ const Value t52201[] = {listed({Value(255.0), Value(230.0), Value(188.0)}), Value(1.0), Value(0.45)}; invoke(t52200, NM(101), SITE(32857), t52201, uint32_t(3)); }); }), Value(0.6)}; invoke(t52198, NM(82), SITE(32858), t52199, uint32_t(6)); }); });
{ double x_27255 = (-3.2);
for (; (x_27255 < 3.0); (void)(x_27255 = (x_27255 + 2.2))) {
(void)({ const Value t52203 = B12_27250; ({ const Value t52204[] = {listed({listed({Value(x_27255), Value(1.35)}), listed({Value(x_27255), Value(2.65)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.1)}; invoke(t52203, NM(48), SITE(32859), t52204, uint32_t(3)); }); });
} }
{ double i_27256 = 0.0;
for (; (i_27256 < 6.0); (i_27256 = (i_27256 + 1.0))) {
if (less(({ const Value t52206[] = {j_27252, Value((end_27251 + 3.0)), Value(i_27256)}; call(G.hash_224, undefined, t52206, uint32_t(3)); }), Value(0.7), 0)) {
{
double x_27257 = ((-3.8) + (i_27256 * 1.3));
(void)({ const Value t52207 = B12_27250; ({ const Value t52208[] = {Value(x_27257), Value(2.02), Value(0.16), (truthy(get(B12_27250, NM(115), SITE(32860))) ? ({ const Value t52209[] = {listed({Value(120.0), Value(84.0), Value(64.0)})}; call(G.css32_2760, undefined, t52209, uint32_t(1)); }) : listed({Value(140.0), Value(100.0), Value(78.0)}))}; invoke(t52207, NM(231), SITE(32861), t52208, uint32_t(4)); }); });
(void)({ const Value t52210 = B12_27250; ({ const Value t52211[] = {Value((x_27257 - 0.2)), Value(1.35), Value(0.4), Value(0.54), (truthy(get(B12_27250, NM(115), SITE(32862))) ? ({ const Value t52212[] = {listed({Value(70.0), Value(62.0), Value(66.0)})}; call(G.css32_2760, undefined, t52212, uint32_t(1)); }) : listed({Value(70.0), Value(78.0), Value(92.0)})), Value(0.0)}; invoke(t52210, NM(82), SITE(32863), t52211, uint32_t(6)); }); });
}
}
} }
if (truthy(end_27251)) {
(void)({ const Value t52213 = B12_27250; ({ const Value t52214[] = {Value(((end_27251 > 0.0) ? 4.3 : (-4.75))), Value(0.75), Value(0.45), Value(0.22), (truthy(get(B12_27250, NM(115), SITE(32864))) ? ({ const Value t52215[] = {((end_27251 > 0.0) ? listed({Value(255.0), Value(250.0), Value(230.0)}) : listed({Value(255.0), Value(80.0), Value(66.0)}))}; call(G.css32_2760, undefined, t52215, uint32_t(1)); }) : listed({Value(230.0), Value(230.0), Value(226.0)})), Value(0.0)}; invoke(t52213, NM(82), SITE(32865), t52214, uint32_t(6)); }); });
}
return undefined;
}
// function 90490
Value w3215(const Call& c) { (void)c;   const double X_27904 = num(c.fn->held_()[0]);  Value q2_27913 = c[0]; 
return Value(((equal(get(q2_27913, NM(56), SITE(33875)), TX(40)) && (std::fabs((X_27904 - num(get(q2_27913, NM(77), SITE(33876))))) < 200.0)) || (equal(get(q2_27913, NM(56), SITE(33877)), TX(41)) && (std::fabs((X_27904 - num(get(q2_27913, NM(77), SITE(33878))))) < 120.0))));
}
// r 92890
Value w3344(const Call& c) { Globals& G = *now_; (void)c;   const Value o_28883 = c.fn->held_()[0];  Value n3_28906 = c[0]; Value q2_28907 = c[1]; 
return ({ const Value t55964[] = {({ const Value t55965 = get(o_28883, NM(49), SITE(35160)); truthy(t55965) ? t55965 : Value(5.0); }), q2_28907, n3_28906}; call(G.hash_224, undefined, t55964, uint32_t(3)); });
}
// till2 94573
Value f3392(Value i_29266, Value j_29267, double g_29268, Value here3_29248, Value H22_29246, Value Y_29233, Value x02_29230, Value SP_29232) { Globals& G = *now_; 
if (!less(element(here3_29248, j_29267), Value(0.5), 1)) {
return null;
}
double a2_29269 = ({ Value t56737 = element(H22_29246, i_29266); (num(t56737) - num(element(Y_29233, i_29266))); }); double b_29270 = ({ Value t56738 = element(H22_29246, j_29267); (num(t56738) - num(element(Y_29233, j_29267))); }); Value t_29271 = ({ const Value t56739[] = {Value(((a2_29269 - g_29268) / ({ const double t56740 = (a2_29269 - b_29270); truthy(t56740) ? t56740 : 1.0; })))}; call(G.clamp4_220, undefined, t56739, uint32_t(1)); });
return listed({add(x02_29230, Value((num(({ const Value t56741[] = {i_29266, j_29267, t_29271}; call(G.mix3_221, undefined, t56741, uint32_t(3)); })) * num(SP_29232)))), ({ const Value t56742[] = {element(Y_29233, i_29266), element(Y_29233, j_29267), t_29271}; call(G.mix3_221, undefined, t56742, uint32_t(3)); }), ({ const Value t56743[] = {element(H22_29246, i_29266), element(H22_29246, j_29267), t_29271}; call(G.mix3_221, undefined, t56743, uint32_t(3)); })});
}
// function 94966
Value w3426(const Call& c) { (void)c;     Value q2_29545 = c[0]; 
return Value((truthy(get(q2_29545, NM(459), SITE(35927))) ? 1.0 : 0.0));
}
// function 95722
Value w3510(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30078 = c.fn->held_()[0];  Value X_30115 = c[0]; 
return ({ const Value t58815[] = {K_30078, X_30115}; call(G.lookAt2_3019, undefined, t58815, uint32_t(2)); });
}
// function 95932
Value w3530(const Call& c) { (void)c;   const Value PX_30272 = c.fn->held_()[0]; const Value K_30268 = c.fn->held_()[1];  const Value t59182 = listOf(c[0]); Value X_30282 = element(t59182, 0.0); 
Value x_30283 = ({ const Value t59183[] = {X_30282, Value(40.0)}; call(PX_30272, undefined, t59183, uint32_t(2)); });
return Value((less(x_30283, Value((num(get(get(K_30268, NM(82), SITE(36870)), NM(7), SITE(36871))) - 60.0)), 1) && less(x_30283, add(get(K_30268, NM(300), SITE(36872)), Value(60.0)), 0)));
}
// vapour 101241
Value f3690(Value A3_31560, Value st4_31561, Value light4_31562) { Globals& G = *now_; 
Value l_31563 = Value(array()); Value e_31564 = get(A3_31560, NM(805), SITE(38358)); Value s2_31565 = get(st4_31561, NM(77), SITE(38359)); Value time_31566 = ({ const Value t62249 = get(st4_31561, NM(123), SITE(38360)); truthy(t62249) ? t62249 : Value(0.0); });
for (Walk t62250(({ const Value t62251 = get(get(A3_31560, NM(1667), SITE(38361)), NM(197), SITE(38362)); invoke(t62251, NM(1296), SITE(38363), nullptr, uint32_t(0)); })); t62250.next();) { Value q2_31573 = t62250.now();
if ((({ Value t62252 = get(q2_31573, NM(77), SITE(38364)); less(t62252, Value((num(s2_31565) - 130.0)), 1); }) && ({ Value t62253 = get(q2_31573, NM(77), SITE(38365)); less(t62253, add(s2_31565, Value(1500.0)), 0); }))) {
{
for (Walk t62254(get(q2_31573, NM(440), SITE(38366))); t62254.next();) { Value i_31574 = t62254.now();
if (truthy(({ Value t62256; t62256 = ({ const Value t62257 = i_31574; if (t62257.none()) goto L62255; get(t62257, NM(1668), SITE(38367)); }); L62255: t62256; }))) {
for (Walk t62258(get(i_31574, NM(1668), SITE(38368))); t62258.next();) { Value p_31575 = t62258.now();
{
double x_31576 = ({ Value t62260 = ({ Value t62259 = element(p_31575, 0.0); add(t62259, get(q2_31573, NM(7), SITE(38369))); }); (num(t62260) - num(element(e_31564, 0.0))); }); double z_31577 = ({ Value t62262 = ({ Value t62261 = element(p_31575, 2.0); add(t62261, get(q2_31573, NM(108), SITE(38370))); }); (num(t62262) - num(element(e_31564, 2.0))); }); double d_31578 = Jhypot(x_31576, z_31577);
Value far7_31579 = ({ const Value t62263[] = {p_31575}; call(G.FAR7_3216, undefined, t62263, uint32_t(1)); });
if ((less(Value(d_31578), far7_31579, 0) && ({ double t62265 = ({ double t62264 = (x_31576 * num(element(get(A3_31560, NM(1669), SITE(38371)), 0.0))); (t62264 + (z_31577 * num(element(get(A3_31560, NM(1669), SITE(38372)), 2.0)))); }); (t62265 > (-num(element(p_31575, 7.0)))); }))) {
(void)({ const Value t62266 = l_31563; ({ const Value t62267[] = {listed({Value((d_31578 / num(far7_31579))), Value(x_31576), Value(({ Value t62269 = ({ Value t62268 = element(p_31575, 1.0); add(t62268, get(q2_31573, NM(8), SITE(38373))); }); (num(t62269) - num(element(e_31564, 1.0))); })), Value(z_31577), p_31575, get(i_31574, NM(204), SITE(38374)), Value(d_31578)})}; invoke(t62266, NM(2), SITE(38375), t62267, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const double t62270 = 0.0; set(A3_31560, NM(1670), Value(t62270), SITE(38376)); t62270; });
if (!truthy(lengthOf(l_31563, SITE(38377)))) {
return undefined;
}
(void)({ const Value t62271 = l_31563; ({ const Value t62272[] = {Value(function(w3691, "", 2, {}, 2))}; invoke(t62271, NM(67), SITE(38378), t62272, uint32_t(1)); }); });
double n3_31567 = 0.0; double k_31568 = 0.0;
{ for (; (({ double t62274 = k_31568; less(Value(t62274), lengthOf(l_31563, SITE(38379)), 0); }) && ({ double t62275 = n3_31567; (t62275 < G.MOST10_3215); })); (k_31568 = (k_31568 + 1.0))) {
(void)(n3_31567 = ({ double t62276 = n3_31567; (t62276 + (less(element(element(l_31563, k_31568), 6.0), Value(90.0), 0) ? 8.0 : 5.0)); }));
} }
(void)({ const double t62277 = k_31568; set(l_31563, NM(54), Value(t62277), SITE(38380)); t62277; });
Value g_31569 = get(get(A3_31560, NM(312), SITE(38381)), NM(236), SITE(38382)); Value X_31570 = get(A3_31560, NM(1470), SITE(38383)); Value b_31571 = ({ const Value t62279 = A3_31560; Value t62278 = get(t62279, NM(1671), SITE(38384)); if (!truthy(t62278)) { t62278 = ({ const Value t62280[] = {Value(((9.0 * 6.0) * (G.MOST10_3215 + 8.0)))}; construct(global(NM(510), SITE(38386)), t62280, uint32_t(1)); }); set(t62279, NM(1671), t62278, SITE(38385)); } t62278; });
double j_31572 = 0.0;
{ Value i_31582 = lengthOf(l_31563, SITE(38387));
for (; truthy(({ const double t62282 = num(i_31582); i_31582 = Value((t62282 - 1.0)); t62282; })); ) {
{
const Value t62283 = listOf(element(l_31563, i_31582)); Value part_31583 = element(t62283, 0.0); Value x_31584 = element(t62283, 1.0); Value y_31585 = element(t62283, 2.0); Value z_31586 = element(t62283, 3.0); Value p_31587 = element(t62283, 4.0); Value lit6_31588 = element(t62283, 5.0); Value d_31589 = element(t62283, 6.0); double N8_31590 = (less(d_31589, Value(90.0), 0) ? 8.0 : 5.0); double dx_31591 = ({ Value t62284 = element(p_31587, 3.0); (num(t62284) - num(element(p_31587, 0.0))); }); double dy_31592 = ({ Value t62285 = element(p_31587, 4.0); (num(t62285) - num(element(p_31587, 1.0))); }); double dz_31593 = ({ Value t62286 = element(p_31587, 5.0); (num(t62286) - num(element(p_31587, 2.0))); }); double long5_31594 = Jhypot({dx_31591, dy_31592, dz_31593}); double seed2_31595 = std::fabs(Jround(({ double t62287 = (num(element(p_31587, 0.0)) * 7.0); (t62287 + (num(element(p_31587, 2.0)) * 13.0)); }))); double rate_31596 = ((1.1 + (0.5 * num(({ const Value t62288[] = {Value(seed2_31595), Value(1.0)}; call(G.hash_224, undefined, t62288, uint32_t(2)); })))) / Jmax(2.2, long5_31594)); double near13_31597 = (1.0 - num(({ const Value t62289[] = {part_31583, Value(0.75), Value(1.0)}; call(G.ease_223, undefined, t62289, uint32_t(3)); }))); Value was_31598 = (truthy(({ const Value t62292 = lit6_31588; !truthy(t62292) ? t62292 : Value(less(element(lit6_31588, 0.0), Value(0.0), 3)); })) ? ({ const Value t62290 = light4_31562; ({ const Value t62291[] = {Value(function(w3692, "", 2, {lit6_31588}, 2))}; invoke(t62290, NM(16), SITE(38388), t62291, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}));
{ double o_31601 = 0.0;
for (; (o_31601 < N8_31590); (o_31601 = (o_31601 + 1.0))) {
{
double u_31602 = Jmod(num(({ double t62298 = ({ double t62296 = (num(time_31566) * rate_31596); (t62296 + (({ double t62295 = o_31601; (t62295 + (0.5 * num(({ const Value t62294[] = {Value(seed2_31595), Value(2.0), Value(o_31601)}; call(G.hash_224, undefined, t62294, uint32_t(3)); })))); }) / N8_31590)); }); add(Value(t62298), ({ const Value t62297[] = {Value(seed2_31595), Value(3.0)}; call(G.hash_224, undefined, t62297, uint32_t(2)); })); })), 1.0); Value r_31603 = ({ const Value t62299[] = {element(p_31587, 6.0), element(p_31587, 7.0), Value(Jpow(u_31602, 0.8))}; call(G.mix3_221, undefined, t62299, uint32_t(3)); }); double a2_31604 = ({ double t62304 = (({ double t62302 = ((num(({ const Value t62300[] = {Value((num(element(p_31587, 9.0)) * 1.05)), Value(0.0), Value(0.55)}; call(G.clamp4_220, undefined, t62300, uint32_t(3)); })) * Jpow((8.0 / N8_31590), 0.5)) * Jpow((1.0 - u_31602), 1.4)); (t62302 * num(({ const Value t62301[] = {Value(u_31602), Value(0.0), Value(0.14)}; call(G.ease_223, undefined, t62301, uint32_t(3)); }))); }) * near13_31597); (t62304 * num(({ const Value t62303[] = {d_31589, Value(0.8), Value(3.4)}; call(G.ease_223, undefined, t62303, uint32_t(3)); }))); });
if ((a2_31604 < 0.006)) {
continue;
}
double w_31605 = ((((0.22 * long5_31594) * u_31602) * std::sin((({ double t62305 = ((u_31602 * 4.0) + (num(time_31566) * 0.5)); (t62305 + (o_31601 * 2.4)); }) + seed2_31595))) * 0.4); Value cx_31606 = ({ Value t62306 = add(x_31584, Value((dx_31591 * Jpow(u_31602, 1.4)))); add(t62306, Value((num(element(X_31570, 0.0)) * w_31605))); }); Value cy_31607 = add(y_31585, Value((dy_31592 * u_31602))); Value cz_31608 = ({ Value t62307 = add(z_31586, Value((dz_31593 * Jpow(u_31602, 1.4)))); add(t62307, Value((num(element(X_31570, 2.0)) * w_31605))); });
for (Walk t62308(G.CORNER_3214); t62308.next();) { const Value t62309 = listOf(t62308.now()); Value U2_31609 = element(t62309, 0.0); Value V3_31610 = element(t62309, 1.0);
{
(void)({ double t62312 = ({ const double t62310 = j_31572; j_31572 = (t62310 + 1.0); t62310; }); ({ const Value t62311 = add(cx_31606, Value(((num(element(X_31570, 0.0)) * num(U2_31609)) * num(r_31603)))); put(b_31571, Value(t62312), t62311); t62311; }); });
(void)({ double t62315 = ({ const double t62313 = j_31572; j_31572 = (t62313 + 1.0); t62313; }); ({ const Value t62314 = add(cy_31607, Value((num(V3_31610) * num(r_31603)))); put(b_31571, Value(t62315), t62314); t62314; }); });
(void)({ double t62318 = ({ const double t62316 = j_31572; j_31572 = (t62316 + 1.0); t62316; }); ({ const Value t62317 = add(cz_31608, Value(((num(element(X_31570, 2.0)) * num(U2_31609)) * num(r_31603)))); put(b_31571, Value(t62318), t62317); t62317; }); });
(void)({ const Value t62320 = U2_31609; put(b_31571, Value(({ const double t62319 = j_31572; j_31572 = (t62319 + 1.0); t62319; })), t62320); t62320; });
(void)({ const Value t62322 = V3_31610; put(b_31571, Value(({ const double t62321 = j_31572; j_31572 = (t62321 + 1.0); t62321; })), t62322); t62322; });
{ double c2_31611 = 0.0;
for (; (c2_31611 < 3.0); (c2_31611 = (c2_31611 + 1.0))) {
(void)({ double t62328 = ({ const double t62326 = j_31572; j_31572 = (t62326 + 1.0); t62326; }); ({ const double t62327 = Jmin(1.2, ({ double t62325 = (num(({ Value t62324 = element(p_31587, 8.0); element(t62324, c2_31611); })) / 255.0); (t62325 * num(element(was_31598, c2_31611))); })); put(b_31571, Value(t62328), Value(t62327)); t62327; }); });
} }
(void)({ const double t62330 = a2_31604; put(b_31571, Value(({ const double t62329 = j_31572; j_31572 = (t62329 + 1.0); t62329; })), Value(t62330)); t62330; });
}
}
}
} }
}
} }
(void)({ const double t62331 = (j_31572 / 54.0); set(A3_31560, NM(1670), Value(t62331), SITE(38389)); t62331; });
if (!truthy(j_31572)) {
return undefined;
}
(void)({ const Value t62332 = g_31569; ({ const Value t62333[] = {get(g_31569, NM(1672), SITE(38390))}; invoke(t62332, NM(1673), SITE(38391), t62333, uint32_t(1)); }); });
(void)({ const Value t62334 = g_31569; ({ const Value t62335[] = {Value(false)}; invoke(t62334, NM(1674), SITE(38392), t62335, uint32_t(1)); }); });
(void)({ const Value t62336 = get(A3_31560, NM(312), SITE(38393)); ({ const Value t62337[] = {TX(2379)}; invoke(t62336, NM(599), SITE(38394), t62337, uint32_t(1)); }); });
(void)({ const Value t62338 = g_31569; ({ const Value t62339[] = {element(get(get(get(get(get(A3_31560, NM(312), SITE(38395)), NM(221), SITE(38396)), NM(857), SITE(38397)), NM(853), SITE(38398)), NM(53), SITE(38399)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t62338, NM(1675), SITE(38400), t62339, uint32_t(4)); }); });
(void)({ const Value t62340 = get(A3_31560, NM(312), SITE(38401)); ({ const Value t62341[] = {TX(2379), b_31571, Value(j_31572)}; invoke(t62340, NM(790), SITE(38402), t62341, uint32_t(3)); }); });
(void)({ const Value t62342 = g_31569; ({ const Value t62343[] = {Value(true)}; invoke(t62342, NM(1674), SITE(38403), t62343, uint32_t(1)); }); });
return undefined;
}
// back5 101861
Value f3722(double k_31796, double m4_31787, double am_31754, double side__31756, double SPRING_31755, Value B12_31737) { 
double u_31797 = (-std::cos(((M_PI * k_31796) / m4_31787)));
return listed({Value((am_31754 + (side__31756 * u_31797))), Value((SPRING_31755 + ((2.95 + (num(get(B12_31737, NM(1678), SITE(38571))) * 0.5)) * std::sqrt(Jmax(0.0, (1.0 - (u_31797 * u_31797)))))))});
}
// function 104883
Value w3860(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_32652 = c.fn->held_()[0]; const Value R3_32653 = c.fn->held_()[1]; const Value out10_32651 = c.fn->held_()[2];  Value i_32885 = c[0]; Value X_32886 = c[1]; Value h4_32887 = c[2]; 
for (Walk t64241(listed({listed({L3_32652, Value(0.0)}), listed({R3_32653, Value(1.0)})})); t64241.next();) { const Value t64242 = listOf(t64241.now()); Value e_32888 = element(t64242, 0.0); Value j_32889 = element(t64242, 1.0);
if (less(({ const Value t64243[] = {j_32889}; call(h4_32887, undefined, t64243, uint32_t(1)); }), Value(0.8), 0)) {
{
double w_32890 = ({ double t64245 = (0.5 + (1.5 * num(({ const Value t64244[] = {j_32889, Value(1.0)}; call(h4_32887, undefined, t64244, uint32_t(2)); })))); (t64245 * (less(e_32888, Value(0.0), 0) ? 1.2 : (-0.7))); }); double l_32891 = (5.0 + (9.0 * num(({ const Value t64246[] = {j_32889, Value(2.0)}; call(h4_32887, undefined, t64246, uint32_t(2)); }))));
for (Walk t64247(listed({listed({Value(1.0), Value(0.55)}), listed({Value(0.7), Value(1.0)})})); t64247.next();) { const Value t64248 = listOf(t64247.now()); Value k_32892 = element(t64248, 0.0); Value q3_32893 = element(t64248, 1.0);
(void)({ const Value t64249 = out10_32651; ({ const Value t64250[] = {made(SHAPE(582), {listed({listed({X_32886, e_32888}), listed({add(X_32886, Value((l_32891 * num(k_32892)))), e_32888}), listed({add(X_32886, Value(((l_32891 * num(k_32892)) * 0.7))), add(e_32888, Value(((w_32890 * num(k_32892)) * 0.8)))}), listed({add(X_32886, Value(((l_32891 * num(k_32892)) * 0.35))), add(e_32888, Value((w_32890 * num(k_32892))))})}), ({ const Value t64251[] = {listed({Value(206.0), Value(192.0), Value(158.0)}), Value((0.52 + (0.48 * num(q3_32893))))}; call(G.dim6_3304, undefined, t64251, uint32_t(2)); })})}; invoke(t64249, NM(2), SITE(39270), t64250, uint32_t(1)); }); });
}
}
}
}
if (less(({ const Value t64252[] = {Value(5.0)}; call(h4_32887, undefined, t64252, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ double t64255 = ((-5.0) + (6.0 * num(({ const Value t64253[] = {Value(6.0)}; call(h4_32887, undefined, t64253, uint32_t(1)); })))); double t64256 = (3.0 + (3.0 * num(({ const Value t64254[] = {Value(7.0)}; call(h4_32887, undefined, t64254, uint32_t(1)); })))); f3824(X_32886, Value(t64255), t64256, 0.5, listed({Value(1.2), Value(1.15), Value(1.02)}), MISSING, out10_32651); });
}
return undefined;
}
// find 104922
Value f3864(Value w_32914, Value from3_32915, Value site_32916) { 

Value s2_32918 = from3_32915;
for (Walk t64289(({ const Value t64290 = get(site_32916, NM(376), SITE(39273)); truthy(t64290) ? t64290 : Value(array()); })); t64289.next();) { Value r_32922 = t64289.now();
{
if (!truthy(({ Value t64292; t64292 = ({ const Value t64293 = get(get(w_32914, NM(78), SITE(39274)), NM(392), SITE(39275)); if (t64293.none()) goto L64291; element(t64293, r_32922); }); L64291: t64292; }))) {
continue;
}
bool now4_32923 = (equal(get(({ const Value t64294 = w_32914; ({ const Value t64295[] = {from3_32915, Value(12.0)}; invoke(t64294, NM(53), SITE(39276), t64295, uint32_t(2)); }); }), NM(376), SITE(39277)), r_32922) && equal(get(({ const Value t64296 = w_32914; ({ const Value t64297[] = {add(from3_32915, Value(1500.0)), Value(12.0)}; invoke(t64296, NM(53), SITE(39278), t64297, uint32_t(2)); }); }), NM(376), SITE(39279)), r_32922)); Value q2_32924 = (now4_32923 ? from3_32915 : ({ Value t64299; t64299 = ({ const Value t64300 = w_32914; const Value t64301 = get(t64300, NM(402), SITE(39280)); if (t64301.none()) goto L64298; ({ const Value t64302[] = {r_32922, from3_32915}; call(t64301, t64300, t64302, uint32_t(2)); }); }); L64298: t64299; }));
if (((equal(q2_32924, null) || equal(q2_32924, ({ 0.0; undefined; }))) || ((num(q2_32924) - num(from3_32915)) > 2500000.0))) {
continue;
}
(void)(s2_32918 = (now4_32923 ? from3_32915 : add(q2_32924, Value(2700.0))));
break;
}
}
{ double i_32925 = 0.0;
for (; ((i_32925 < 60.0) && !f3865(s2_32918, w_32914)); (i_32925 = (i_32925 + 1.0))) {
(void)(s2_32918 = add(s2_32918, Value(250.0)));
} }
return s2_32918;
}
// function 107540
Value w3967(const Call& c) { (void)c;     Value y_33628 = c[0]; Value i_33629 = c[1]; Value l_33630 = c[2]; 
return Value((!truthy(i_33629) || ((num(y_33628) - num(element(l_33630, (num(i_33629) - 1.0)))) > 0.12)));
}
// sheet 108165
Value w4082(const Call& c) { (void)c;   const Value at14_34267 = c.fn->held_()[0]; const Value ex_34265 = c.fn->held_()[1]; const Value eb_34266 = c.fn->held_()[2];  Value x_34272 = c[0]; Value b_34273 = c[1]; 
return f4080(x_34272, Value(0.0), b_34273, ex_34265, eb_34266);
}
// deep4 108198
double f4088(Value s2_34310, Value off3_34278, Value sg_34282, Value sc_34274, Value M7_34283, Value cols_34284, Value out10_34276) { 
double v_34311 = 1000000000.0;
for (Walk t66754(listed({get(s2_34310, NM(222), SITE(41285)), Value((num(({ Value t66755 = get(s2_34310, NM(222), SITE(41286)); add(t66755, get(s2_34310, NM(223), SITE(41287))); })) / 2.0)), get(s2_34310, NM(223), SITE(41288))})); t66754.next();) { Value x_34312 = t66754.now();
for (Walk t66756(listed({get(s2_34310, NM(96), SITE(41289)), ({ Value t66757 = get(s2_34310, NM(96), SITE(41290)); add(t66757, Value((num(get(s2_34310, NM(862), SITE(41291))) / 2.0))); }), ({ Value t66758 = get(s2_34310, NM(96), SITE(41292)); add(t66758, get(s2_34310, NM(862), SITE(41293))); })})); t66756.next();) { Value b_34313 = t66756.now();
{
Value p_34314 = f4084(x_34312, cols_34284, sc_34274, M7_34283, sg_34282, out10_34276); double o_34315 = std::fabs(num(({ Value t66760 = ({ const Value t66759[] = {p_34314}; call(off3_34278, undefined, t66759, uint32_t(1)); }); add(t66760, Value((num(sg_34282) * num(b_34313)))); }))); Value e_34316 = (less(sg_34282, Value(0.0), 0) ? get(p_34314, NM(1664), SITE(41294)) : get(p_34314, NM(1665), SITE(41295)));
(void)(v_34311 = ({ double t66763 = v_34311; Jmin(t66763, num((less(Value(o_34315), add(e_34316, Value(0.3)), 0) ? get(p_34314, NM(200), SITE(41296)) : ({ const Value t66761 = sc_34274; ({ const Value t66762[] = {p_34314, sg_34282, Value(o_34315), Value((num(M7_34283) - (num(sg_34282) * num(x_34312))))}; invoke(t66761, NM(1166), SITE(41297), t66762, uint32_t(4)); }); })))); }));
}
}
}
return v_34311;
}
// function 108948
Value w4131(const Call& c) { (void)c;   const Value X_34591 = c.fn->held_()[0]; const double u_34594 = num(c.fn->held_()[1]); const Value d_34592 = c.fn->held_()[2]; const double v_34595 = num(c.fn->held_()[3]);  const Value t67282 = listOf(c[0]); Value x_34598 = element(t67282, 0.0); Value y_34599 = element(t67282, 1.0); Value e_34600 = element(t67282, 2.0); 
return listed({Value(({ Value t67283 = add(X_34591, Value(((num(x_34598) - num(X_34591)) * u_34594))); (num(t67283) - ((num(e_34600) - num(d_34592)) * v_34595)); })), y_34599, ({ Value t67284 = add(d_34592, Value(((num(x_34598) - num(X_34591)) * v_34595))); add(t67284, Value(((num(e_34600) - num(d_34592)) * u_34594))); })});
}
// wires 109355
Value w4164(const Call& c) { (void)c;      
return null;
}
// wall2 109700
Value f4203(Value A3_35047) { 
Value H6_35048 = get(A3_35047, NM(1749), SITE(42186)); Value p_35049 = get(A3_35047, NM(1751), SITE(42187)); Value e_35050 = get(A3_35047, NM(805), SITE(42188));
if ((!truthy(({ Value t68216; t68216 = ({ const Value t68217 = H6_35048; if (t68217.none()) goto L68215; get(t68217, NM(115), SITE(42189)); }); L68215: t68216; })) || !truthy(p_35049))) {
return undefined;
}
(void)({ const Value t68218 = get(A3_35047, NM(312), SITE(42190)); ({ const Value t68219[] = {TX(2491), listed({Value(({ Value t68220 = get(p_35049, NM(7), SITE(42191)); (num(t68220) - num(element(e_35050, 0.0))); })), Value(({ Value t68221 = get(p_35049, NM(8), SITE(42192)); (num(t68221) - num(element(e_35050, 1.0))); })), Value(({ Value t68222 = get(p_35049, NM(108), SITE(42193)); (num(t68222) - num(element(e_35050, 2.0))); }))})}; invoke(t68218, NM(179), SITE(42194), t68219, uint32_t(2)); }); });
(void)({ const Value t68223 = get(A3_35047, NM(312), SITE(42195)); ({ const Value t68224[] = {TX(1763), get(H6_35048, NM(181), SITE(42196)), Value((num(get(H6_35048, NM(115), SITE(42197))) * 6.0))}; invoke(t68223, NM(790), SITE(42198), t68224, uint32_t(3)); }); });
return undefined;
}
Value w4203(const Call& c) { (void)c;  return Value(f4203(c[0])); }
// Y 113067
double f4391(double z_36153, double sideY_36106, Value Ol_36111, Value len2_36103, double kS_36105) { Globals& G = *now_; 
return ((sideY_36106 - 3.0) - (num(element(({ const Value t70506 = Ol_36111; ({ const Value t70507[] = {({ const Value t70508[] = {Value(z_36153), Value(1.0), Value((num(len2_36103) - 1.0))}; call(G.clamp4_220, undefined, t70508, uint32_t(3)); })}; invoke(t70506, NM(53), SITE(43636), t70507, uint32_t(1)); }); }), 0.0)) * kS_36105));
}
// function 113307
Value w4424(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_36091 = c.fn->held_()[0]; const Value len2_36103 = c.fn->held_()[1];  Value a2_36373 = c[0]; 
return Value(less(({ const Value t70646[] = {get(E2_36091, NM(445), SITE(43707)), Value((num(get(a2_36373, NM(7), SITE(43708))) / num(len2_36103)))}; call(G.line4_3618, undefined, t70646, uint32_t(2)); }), Value(0.8), 0));
}
// function 114055
Value w4570(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37141 = c.fn->held_()[0]; const Value P14_37150 = c.fn->held_()[1]; const Value v_37154 = c.fn->held_()[2]; const double w_37144 = num(c.fn->held_()[3]);   
if (!equal(get(q2_37141, NM(1808), SITE(44022)), Value(0.0))) {
(void)({ const Value t71347[] = {P14_37150, Value((num(element(v_37154, 1.0)) * 0.5)), add(element(v_37154, 0.0), Value(4.0)), Value(0.9)}; call(G.seat_3636, undefined, t71347, uint32_t(4)); });
}
(void)({ double t71360 = ({ Value t71353 = ({ const Value t71348[] = {P14_37150, q2_37141}; call(G.drv_3637, undefined, t71348, uint32_t(2)); }); (num(t71353) * num(({ const Value t71352 = ({ Value t71350; t71350 = ({ const Value t71351 = get(q2_37141, NM(541), SITE(44023)); if (t71351.none()) goto L71349; element(t71351, 0.0); }); L71349: t71350; }); !t71352.none() ? t71352 : Value((w_37144 * 0.42)); }))); }); f4552(P14_37150, Value(t71360), ({ const Value t71359 = ({ Value t71355; t71355 = ({ const Value t71356 = get(q2_37141, NM(541), SITE(44024)); if (t71356.none()) goto L71354; element(t71356, 1.0); }); L71354: t71355; }); !t71359.none() ? t71359 : ({ Value t71358 = element(v_37154, 0.0); add(t71358, Value((({ Value t71357 = element(v_37154, 2.0); (num(t71357) - num(element(v_37154, 0.0))); }) * 0.52))); }); }), Value(0.72), 0.45); });
return undefined;
}
// function 136558
Value w4685(const Call& c) { (void)c;   const double s2_37798 = num(c.fn->held_()[0]);  const Value t73054 = listOf(c[0]); Value u_37805 = element(t73054, 0.0); Value v_37806 = element(t73054, 1.0); 
return listed({Value((num(u_37805) * s2_37798)), v_37806});
}
// function 140780
Value w4722(const Call& c) { (void)c;   const Value x_38106 = c.fn->held_()[0]; const Value P14_38121 = c.fn->held_()[1];  Value p_38138 = c[0]; Value n4_38139 = c[1]; 
return ({ const Value t73746 = x_38106; const Value t73747 = element(t73746, (truthy(n4_38139) ? TX(102) : TX(103))); ({ Arr* t73748 = array(1); spread(t73748, ({ Arr* t73749 = array(1); spread(t73749, p_38138); const Value t73749r = call(P14_38121, undefined, t73749->a, uint32_t(t73749->n)); keep(t73749); t73749r; })); const Value t73748r = call(t73747, t73746, t73748->a, uint32_t(t73748->n)); keep(t73748); t73748r; }); });
}
// row7 141858
Value f4738(Value n3_38247, Value v_38248) { Globals& G = *now_; 
return ((looseEqual(v_38248, null) || equal(v_38248, TX(2))) ? TX(2) : glue({TX(2700), n3_38247, TX(2701), ({ const Value t73996[] = {v_38248}; call(G.esc_4311, undefined, t73996, uint32_t(1)); }), TX(2702)}));
}
// put6 152536
Value f4947(Value ok2_39065, Value t_39066, Value l_39061) { 
if (truthy(ok2_39065)) {
(void)({ const Value t75721 = l_39061; ({ const Value t75722[] = {t_39066}; invoke(t75721, NM(2), SITE(47136), t75722, uint32_t(1)); }); });
}
return undefined;
}
// function 154591
Value w5085(const Call& c) { (void)c;     Value l_39549 = c[0]; 
return Value((equal(get(l_39549, NM(217), SITE(48457)), Value(2.0)) && !truthy(get(l_39549, NM(236), SITE(48458)))));
}
// function 154670
Value w5091(const Call& c) { (void)c;     Value x_39567 = c[0]; 
return get(x_39567, NM(115), SITE(48651));
}
// callAfter 154801
Value f5117(Value a2_39646, Value b_39647) { 

if (({ Value t77646 = f5118(b_39647); less(t77646, f5118(a2_39646), 1); })) {
return TX(3329);
}
if (truthy(({ const bool t77648 = (less(get(b_39647, NM(885), SITE(48886)), Value(0.0), 0) && less(get(a2_39646, NM(885), SITE(48887)), Value(0.0), 3)); t77648 ? Value(t77648) : ({ const Value t77647 = get(get(b_39647, NM(1925), SITE(48888)), NM(1930), SITE(48889)); !truthy(t77647) ? t77647 : Value(!truthy(get(get(a2_39646, NM(1925), SITE(48890)), NM(1930), SITE(48891)))); }); }))) {
return TX(3330);
}
if (truthy(({ const Value t77651 = ({ const Value t77650 = ({ const Value t77649 = get(a2_39646, NM(2034), SITE(48892)); !truthy(t77649) ? t77649 : Value(equal(get(get(a2_39646, NM(2034), SITE(48893)), NM(1755), SITE(48894)), TX(512))); }); !truthy(t77650) ? t77650 : f5119(b_39647); }); !truthy(t77651) ? t77651 : Value(less(get(get(b_39647, NM(2034), SITE(48895)), NM(2007), SITE(48896)), Value(1.0), 1)); }))) {
return TX(3331);
}

if ((({ Value t77652 = f5120(b_39647); less(t77652, f5120(a2_39646), 1); }) && !equal(({ Value t77654; t77654 = ({ const Value t77655 = get(b_39647, NM(2034), SITE(48897)); if (t77655.none()) goto L77653; get(t77655, NM(56), SITE(48898)); }); L77653: t77654; }), TX(3228)))) {
return TX(3332);
}
return null;
}
// seasonEnd 155344
Value f5153(Value s2_39825) { Globals& G = *now_; 
Value o_39826 = made(SHAPE(818), {get(s2_39825, NM(395), SITE(49870)), Value(array()), get(s2_39825, NM(1948), SITE(49871)), Value(array())});
for (Walk t78561(({ const Value t78562 = global(NM(50), SITE(49872)); ({ const Value t78563[] = {G.CLASSES_4646}; invoke(t78562, NM(442), SITE(49873), t78563, uint32_t(1)); }); })); t78561.next();) { Value c2_39828 = t78561.now();
{
Value l_39829 = f4995(s2_39825, c2_39828); Value k_39830 = ({ const Value t78564 = l_39829; ({ const Value t78565[] = {Value(function(w5154, "", 1, {}, 2))}; invoke(t78564, NM(500), SITE(49874), t78565, uint32_t(1)); }); });
if ((less(k_39830, Value(0.0), 3) && less(get(element(l_39829, k_39830), NM(2030), SITE(49875)), Value(16.0), 1))) {
{
(void)({ const Value t78566 = get(o_39826, NM(2151), SITE(49876)); ({ const Value t78567[] = {made(SHAPE(819), {c2_39828, lengthOf(({ const Value t78571 = ({ const Value t78568 = global(NM(50), SITE(49877)); ({ const Value t78569[] = {({ const Value t78570 = get(element(get(s2_39825, NM(2030), SITE(49878)), c2_39828), NM(2058), SITE(49879)); truthy(t78570) ? t78570 : Value(object()); })}; invoke(t78568, NM(1296), SITE(49880), t78569, uint32_t(1)); }); }); ({ const Value t78572[] = {global(NM(501), SITE(49881))}; invoke(t78571, NM(52), SITE(49882), t78572, uint32_t(1)); }); }), SITE(49883)), add(k_39830, Value(1.0)), get(element(l_39829, k_39830), NM(2030), SITE(49884)), get(element(l_39829, 0.0), NM(64), SITE(49885))})}; invoke(t78566, NM(2), SITE(49886), t78567, uint32_t(1)); }); });
if (equal(k_39830, Value(0.0))) {
{
(void)({ const Value t78573 = get(o_39826, NM(1938), SITE(49887)); ({ const Value t78574[] = {c2_39828}; invoke(t78573, NM(2), SITE(49888), t78574, uint32_t(1)); }); });
(void)({ const Value t78575 = get(s2_39825, NM(2036), SITE(49889)); ({ const Value t78576[] = {made(SHAPE(820), {get(s2_39825, NM(395), SITE(49890)), c2_39828})}; invoke(t78575, NM(2), SITE(49891), t78576, uint32_t(1)); }); });
if (!equal(c2_39828, TX(3581))) {
(void)({ Value t78580 = ({ const Value t78578 = get(s2_39825, NM(1925), SITE(49895)); Value t78577 = get(t78578, NM(635), SITE(49893)); if (!truthy(t78577)) { t78577 = Value(object()); set(t78578, NM(635), t78577, SITE(49894)); } t78577; }); ({ const Value t78579 = get(s2_39825, NM(395), SITE(49892)); put(t78580, c2_39828, t78579); t78579; }); });
}
(void)({ const Value t78581[] = {s2_39825, Value(10.0)}; call(G.known2_4680, undefined, t78581, uint32_t(2)); });
}
}
if (truthy(element(G.FUND_4647, k_39830))) {
(void)({ const Value t78585 = ({ Value t78584 = ({ const Value t78582 = get(o_39826, NM(2153), SITE(49896)); truthy(t78582) ? t78582 : Value(0.0); }); add(t78584, f4980(s2_39825, Value(({ Value t78583 = get(element(G.CLASSES_4646, c2_39828), NM(1938), SITE(49897)); (num(t78583) * num(element(G.FUND_4647, k_39830))); })), TX(3022), Value(false))); }); set(o_39826, NM(2153), t78585, SITE(49898)); t78585; });
}
}
}
}
}
(void)({ const Value t78589 = ({ const Value t78588 = ({ const Value t78586 = get(o_39826, NM(1938), SITE(49899)); ({ const Value t78587[] = {TX(3581)}; invoke(t78586, NM(277), SITE(49900), t78587, uint32_t(1)); }); }); !truthy(t78588) ? t78588 : Value(!truthy(get(get(s2_39825, NM(1925), SITE(49901)), NM(1800), SITE(49902)))); }); set(o_39826, NM(2154), t78589, SITE(49903)); t78589; });
if (truthy(get(o_39826, NM(2154), SITE(49904)))) {
(void)({ Value t78591 = get(s2_39825, NM(1925), SITE(49906)); ({ const Value t78590 = get(s2_39825, NM(395), SITE(49905)); set(t78591, NM(1800), t78590, SITE(49907)); t78590; }); });
}
(void)({ const Value t78594 = (truthy(lengthOf(get(o_39826, NM(2151), SITE(49910)), SITE(49911))) ? ({ const Value t78592 = get(o_39826, NM(2151), SITE(49908)); ({ const Value t78593[] = {Value(function(w5155, "", 1, {}, 2))}; invoke(t78592, NM(16), SITE(49909), t78593, uint32_t(1)); }); }) : listed({TX(3582)})); set(o_39826, NM(246), t78594, SITE(49912)); t78594; });
Value main_39827 = ({ const Value t78595 = get(o_39826, NM(2151), SITE(49913)); ({ const Value t78596[] = {Value(function(w5156, "", 1, {}, 2))}; invoke(t78595, NM(52), SITE(49914), t78596, uint32_t(1)); }); });
for (Walk t78597((truthy(lengthOf(main_39827, SITE(49917))) ? main_39827 : ({ const Value t78598 = get(o_39826, NM(2151), SITE(49915)); ({ const Value t78599[] = {Value(0.0), Value(1.0)}; invoke(t78598, NM(211), SITE(49916), t78599, uint32_t(2)); }); }))); t78597.next();) { Value p_39834 = t78597.now();
(void)({ const Value t78600[] = {s2_39825, glue({TX(3583), (equal(get(p_39834, NM(929), SITE(49924)), Value(1.0)) ? glue({get(({ Value t78601 = G.CLASSES_4646; element(t78601, get(p_39834, NM(2057), SITE(49918))); }), NM(64), SITE(49919)), TX(3584)}) : glue({({ const Value t78602[] = {({ const Value t78603[] = {get(p_39834, NM(929), SITE(49920))}; call(G.nth_4831, undefined, t78603, uint32_t(1)); })}; call(G.cap3_4673, undefined, t78602, uint32_t(1)); }), TX(3474), get(({ Value t78604 = G.CLASSES_4646; element(t78604, get(p_39834, NM(2057), SITE(49921))); }), NM(64), SITE(49922)), TX(2762), get(p_39834, NM(457), SITE(49923)), TX(3585)}))}), (equal(get(p_39834, NM(929), SITE(49925)), Value(1.0)) ? TX(2786) : TX(2))}; call(G.note_4676, undefined, t78600, uint32_t(3)); });
}
if (!truthy(lengthOf(get(o_39826, NM(2151), SITE(49926)), SITE(49927)))) {
(void)({ const Value t78605[] = {s2_39825, TX(3586)}; call(G.note_4676, undefined, t78605, uint32_t(2)); });
}
if (truthy(get(o_39826, NM(2154), SITE(49928)))) {
(void)({ const Value t78606[] = {s2_39825, TX(3587), TX(2786)}; call(G.note_4676, undefined, t78606, uint32_t(3)); });
}
if (f5157(s2_39825, o_39826)) {
(void)({ const Value t78607 = get(o_39826, NM(246), SITE(49929)); ({ const Value t78608[] = {glue({TX(3588), ({ const Value t78609[] = {Value(33.0)}; call(G.carName_4616, undefined, t78609, uint32_t(1)); }), TX(3589)})}; invoke(t78607, NM(2), SITE(49930), t78608, uint32_t(1)); }); });
}
(void)({ const Value t78610 = o_39826; set(s2_39825, NM(479), t78610, SITE(49931)); t78610; });
return undefined;
}
// without3 155464
Value f5166(Value s2_39858) { Globals& G = *now_; 
Value swap3_39859 = Value(function(w5167, "swap3", 1, {}, 2)); Value e_39860 = get(s2_39858, NM(2034), SITE(50028));
(void)({ const Value t78716 = get(s2_39858, NM(1391), SITE(50029)); ({ const Value t78717[] = {swap3_39859}; invoke(t78716, NM(21), SITE(50030), t78717, uint32_t(1)); }); });
(void)f5167(get(s2_39858, NM(2026), SITE(50031)));
(void)({ const Value t78720 = ({ const Value t78718 = get(s2_39858, NM(1729), SITE(50032)); ({ const Value t78719[] = {Value(function(w5168, "", 1, {}, 2))}; invoke(t78718, NM(52), SITE(50033), t78719, uint32_t(1)); }); }); set(s2_39858, NM(1729), t78720, SITE(50034)); t78720; });
(void)({ const Value t78724 = ({ const Value t78722 = ({ const Value t78721 = get(s2_39858, NM(2031), SITE(50035)); truthy(t78721) ? t78721 : Value(array()); }); ({ const Value t78723[] = {Value(function(w5169, "", 1, {}, 2))}; invoke(t78722, NM(52), SITE(50036), t78723, uint32_t(1)); }); }); set(s2_39858, NM(2031), t78724, SITE(50037)); t78724; });
(void)({ const Value t78728 = ({ const Value t78726 = ({ const Value t78725 = get(s2_39858, NM(412), SITE(50038)); truthy(t78725) ? t78725 : Value(array()); }); ({ const Value t78727[] = {Value(function(w5170, "", 1, {}, 2))}; invoke(t78726, NM(52), SITE(50039), t78727, uint32_t(1)); }); }); set(s2_39858, NM(412), t78728, SITE(50040)); t78728; });
if (!truthy(get(get(s2_39858, NM(1925), SITE(50041)), NM(387), SITE(50042)))) {
{
(void)({ const double t78729 = 1.0; set(get(s2_39858, NM(1925), SITE(50043)), NM(387), Value(t78729), SITE(50044)); t78729; });
for (Walk t78730(listed({TX(3620), TX(3621), TX(2748), TX(3622), TX(3179), TX(866)})); t78730.next();) { Value k_39866 = t78730.now();
if (truthy(element(s2_39858, k_39866))) {
(void)({ const Value t78732 = ({ const Value t78731[] = {element(s2_39858, k_39866)}; call(G.renamed_4841, undefined, t78731, uint32_t(1)); }); put(s2_39858, k_39866, t78732); t78732; });
}
}
}
}
if (truthy(({ const Value t78739 = ({ const Value t78733 = e_39860; !truthy(t78733) ? t78733 : Value(equal(get(e_39860, NM(56), SITE(50045)), TX(3172))); }); !truthy(t78739) ? t78739 : ({ const Value t78738 = ({ const Value t78734 = G.GONE_4317; ({ const Value t78735[] = {get(e_39860, NM(910), SITE(50046))}; invoke(t78734, NM(57), SITE(50047), t78735, uint32_t(1)); }); }); truthy(t78738) ? t78738 : ({ const Value t78736 = G.GONE_4317; ({ const Value t78737[] = {get(e_39860, NM(2107), SITE(50048))}; invoke(t78736, NM(57), SITE(50049), t78737, uint32_t(1)); }); }); }); }))) {
{
(void)({ const double t78740 = 5.0; set(e_39860, NM(910), Value(t78740), SITE(50050)); t78740; });
(void)({ const double t78741 = 23.0; set(e_39860, NM(2107), Value(t78741), SITE(50051)); t78741; });
(void)({ const Value t78744 = ({ const Value t78742 = get(e_39860, NM(2100), SITE(50052)); ({ const Value t78743[] = {Value(function(w5171, "", 1, {}, 2))}; invoke(t78742, NM(16), SITE(50053), t78743, uint32_t(1)); }); }); set(e_39860, NM(2100), t78744, SITE(50054)); t78744; });
}
}
(void)({ const Value t78745 = G.TALE_4866; ({ const Value t78746[] = {s2_39858}; invoke(t78745, NM(1188), SITE(50055), t78746, uint32_t(1)); }); });
return s2_39858;
}
// function 155530
Value w5187(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39873 = c.fn->held_()[0]; const Value q2_39895 = c.fn->held_()[1];  Value r_39907 = c[0]; 
return ({ const Value t78985[] = {s2_39873, q2_39895, made(SHAPE(498), {r_39907})}; call(G.isThere_4818, undefined, t78985, uint32_t(3)); });
}
// function 155538
Value w5195(const Call& c) { (void)c;     Value x_39920 = c[0]; 
return element(x_39920, 1.0);
}
// down3 157477
Value f5323(Value c2_40391, Value what_40392) { Globals& G = *now_; 
const Value t80067 = c2_40391; needObject(t80067); Value G16_40393 = get(t80067, NM(425), SITE(51010)); Value up6_40394 = ({ const Value t80068[] = {G16_40393}; call(G.heightFor_4935, undefined, t80068, uint32_t(1)); }); Value X_40395 = ({ const Value t80069[] = {get(G16_40393, NM(82), SITE(51011)), Value((num(get(G16_40393, NM(128), SITE(51012))) - 1.1)), add(get(G16_40393, NM(128), SITE(51013)), Value(1.1))}; call(G.clamp34_4928, undefined, t80069, uint32_t(3)); }); double d_40396 = (({ Value t80070 = get(G16_40393, NM(82), SITE(51014)); less(t80070, get(G16_40393, NM(128), SITE(51015)), 1); }) ? (-1.0) : 1.0); double y02_40397 = (num(add(up6_40394, get(G16_40393, NM(528), SITE(51016)))) - 0.03); double y12_40398 = 0.19; Value x_40399 = add(X_40395, Value((d_40396 * 0.66))); bool clu_40400 = equal(what_40392, TX(2728)); double s2_40401 = (equal(what_40392, TX(2727)) ? 1.0 : 0.0);
return made(SHAPE(848), {what_40392, listed({add(X_40395, Value((d_40396 * 0.2))), Value(0.72), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({listed({Value(1.9), ({ const Value t80071 = get(c2_40391, NM(1357), SITE(51017)); truthy(t80071) ? t80071 : get(c2_40391, NM(909), SITE(51018)); }), what_40392})}), listed({listed({Value(0.02), TX(3932)}), listed({Value(0.92), TX(3933), Value(0.0), Value(0.5), Value(1.84)}), listed({Value(3.36), TX(204)}), listed({Value(3.8), TX(204)}), listed({Value(4.22), TX(3932)})}), Value(function(w5324, "at", 1, {Value(y02_40397), Value(y12_40398), c2_40391, x_40399, Value(d_40396), X_40395, up6_40394, G16_40393, Value(clu_40400)}, 0))});
}
// function 158018
Value w5393(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40629 = c[0]; 
return ({ const Value t80619 = p2_40629; ({ const Value t80620[] = {TX(4056), G.SHEET2_4959}; invoke(t80619, NM(217), SITE(51288), t80620, uint32_t(2)); }); });
}
// function 158960
Value w5471(const Call& c) { (void)c;   const Value dim12_40810 = c.fn->held_()[0];  Value p3_40917 = c[0]; 
(void)({ const Value t81456 = p3_40917; ({ const Value t81457[] = {Value(0.0), Value(0.0), Value(0.31), TX(1710)}; invoke(t81456, NM(112), SITE(51713), t81457, uint32_t(4)); }); });
(void)({ const Value t81458 = p3_40917; ({ const Value t81459[] = {Value(0.0), Value(0.0), Value(0.16), ({ const Value t81460[] = {TX(1697)}; call(dim12_40810, undefined, t81460, uint32_t(1)); })}; invoke(t81458, NM(112), SITE(51714), t81459, uint32_t(4)); }); });
return undefined;
}
// still10 159440
Value f5482(Value x_40956, Value V3_40957, Value P14_40958, Value s2_40959, Value shop2_40960) { Globals& G = *now_; 
if (truthy(get(P14_40958, NM(924), SITE(51769)))) {
return f5437(x_40956, V3_40957, P14_40958, s2_40959);
}
const Value t81571 = V3_40957; needObject(t81571); Value k_40961 = get(t81571, NM(135), SITE(51770)); Value X_40962 = get(t81571, NM(83), SITE(51771)); Value g_40963 = get(t81571, NM(8), SITE(51772)); Value w_40964 = get(t81571, NM(4), SITE(51773)); Value h4_40965 = get(t81571, NM(182), SITE(51774)); Value B12_40966 = get(V3_40957, NM(88), SITE(51775)); Value p_40967 = ({ const Value t81572[] = {x_40956, k_40961}; construct(G.Pen2_1493, t81572, uint32_t(2)); }); Value R3_40968 = ({ const Value t81573[] = {Value(41.0)}; call(G.rng5_5037, undefined, t81573, uint32_t(1)); }); Value H6_40969 = get(P14_40958, NM(200), SITE(51776)); double top2_40970 = (num(B12_40966) - (G.HIGH8_5039 * num(k_40961))); double y02_40971 = Jmax(0.0, top2_40970);
Value G16_40972 = undefined;
(void)({ const Value t81574 = TX(4193); set(x_40956, NM(25), t81574, SITE(51777)); t81574; });
(void)({ const Value t81575 = x_40956; ({ const Value t81576[] = {Value(0.0), Value(y02_40971), w_40964, Value((num(B12_40966) - y02_40971))}; invoke(t81575, NM(44), SITE(51778), t81576, uint32_t(4)); }); });
double bh_40973 = (0.2 * num(k_40961)); double bw_40974 = (0.4 * num(k_40961));
{ double r_40978 = 0.0;
for (; ({ double t81578 = (r_40978 * bh_40973); (t81578 < (num(B12_40966) - y02_40971)); }); (r_40978 = (r_40978 + 1.0))) {
{ double q2_40979 = (-1.0);
for (; ({ double t81580 = (q2_40979 * bw_40974); less(Value(t81580), add(w_40964, Value(bw_40974)), 0); }); (q2_40979 = (q2_40979 + 1.0))) {
{
double a2_40980 = ({ double t81581 = (q2_40979 * bw_40974); (t81581 + (truthy(double(i32(r_40978) & i32(1.0))) ? (bw_40974 / 2.0) : 0.0)); }); double b_40981 = (num(B12_40966) - ((r_40978 + 1.0) * bh_40973)); Value u_40982 = call(R3_40968, undefined, nullptr, uint32_t(0)); bool hi_40983 = ((((r_40978 + 1.0) * 0.2) > 2.05) && !(Jmod(({ double t81582 = (r_40978 * 7.0); (t81582 + (q2_40979 * 13.0)); }), 5.0) == 0.0));
(void)({ const Value t81583 = (hi_40983 ? glue({TX(2404), Value(double(i32((128.0 + (num(u_40982) * 16.0))) | i32(0.0))), TX(1), Value(double(i32((125.0 + (num(u_40982) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((118.0 + (num(u_40982) * 14.0))) | i32(0.0))), TX(21)}) : glue({TX(2404), Value(double(i32((184.0 + (num(u_40982) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((182.0 + (num(u_40982) * 13.0))) | i32(0.0))), TX(1), Value(double(i32((170.0 + (num(u_40982) * 14.0))) | i32(0.0))), TX(21)})); set(x_40956, NM(25), t81583, SITE(51779)); t81583; });
(void)({ const Value t81584 = x_40956; ({ const Value t81585[] = {Value((a2_40980 + 0.6)), Value((b_40981 + 0.6)), Value((bw_40974 - 1.2)), Value((bh_40973 - 1.2))}; invoke(t81584, NM(44), SITE(51780), t81585, uint32_t(4)); }); });
}
} }
} }
(void)(G16_40972 = ({ const Value t81586 = x_40956; ({ const Value t81587[] = {Value(0.0), Value(y02_40971), Value(0.0), B12_40966}; invoke(t81586, NM(265), SITE(51781), t81587, uint32_t(4)); }); }));
(void)({ const Value t81588 = G16_40972; ({ const Value t81589[] = {Value(0.0), TX(4194)}; invoke(t81588, NM(43), SITE(51782), t81589, uint32_t(2)); }); });
(void)({ const Value t81590 = G16_40972; ({ const Value t81591[] = {Value(0.35), TX(4195)}; invoke(t81590, NM(43), SITE(51783), t81591, uint32_t(2)); }); });
(void)({ const Value t81592 = G16_40972; ({ const Value t81593[] = {Value(0.8), TX(4196)}; invoke(t81592, NM(43), SITE(51784), t81593, uint32_t(2)); }); });
(void)({ const Value t81594 = G16_40972; ({ const Value t81595[] = {Value(1.0), TX(1339)}; invoke(t81594, NM(43), SITE(51785), t81595, uint32_t(2)); }); });
(void)({ const Value t81596 = G16_40972; set(x_40956, NM(25), t81596, SITE(51786)); t81596; });
(void)({ const Value t81597 = x_40956; ({ const Value t81598[] = {Value(0.0), Value(y02_40971), w_40964, Value((num(B12_40966) - y02_40971))}; invoke(t81597, NM(44), SITE(51787), t81598, uint32_t(4)); }); });
if (!truthy(({ const Value t81599[] = {H6_40969, TX(4197)}; call(G.has8_5047, undefined, t81599, uint32_t(2)); }))) {
{
(void)(G16_40972 = ({ const Value t81600 = x_40956; ({ const Value t81601[] = {({ const Value t81602[] = {get(P14_40958, NM(257), SITE(51788))}; call(X_40962, undefined, t81602, uint32_t(1)); }), Value((num(B12_40966) - (2.1 * num(k_40961)))), Value((0.1 * num(k_40961))), ({ const Value t81603[] = {get(P14_40958, NM(257), SITE(51789))}; call(X_40962, undefined, t81603, uint32_t(1)); }), Value((num(B12_40966) - (1.6 * num(k_40961)))), Value((4.2 * num(k_40961)))}; invoke(t81600, NM(42), SITE(51790), t81601, uint32_t(6)); }); }));
(void)({ const Value t81604 = G16_40972; ({ const Value t81605[] = {Value(0.0), TX(4198)}; invoke(t81604, NM(43), SITE(51791), t81605, uint32_t(2)); }); });
(void)({ const Value t81606 = G16_40972; ({ const Value t81607[] = {Value(1.0), TX(4199)}; invoke(t81606, NM(43), SITE(51792), t81607, uint32_t(2)); }); });
(void)({ const Value t81608 = G16_40972; set(x_40956, NM(25), t81608, SITE(51793)); t81608; });
(void)({ const Value t81609 = x_40956; ({ const Value t81610[] = {Value(0.0), Value(y02_40971), w_40964, Value((num(B12_40966) - y02_40971))}; invoke(t81609, NM(44), SITE(51794), t81610, uint32_t(4)); }); });
}
}
if ((top2_40970 > 0.0)) {
{
(void)({ const Value t81611 = TX(4200); set(x_40956, NM(25), t81611, SITE(51795)); t81611; });
(void)({ const Value t81612 = x_40956; ({ const Value t81613[] = {Value(0.0), Value(0.0), w_40964, Value(top2_40970)}; invoke(t81612, NM(44), SITE(51796), t81613, uint32_t(4)); }); });
(void)({ const Value t81614 = p_40967; ({ const Value t81615[] = {Value(0.0), Value(top2_40970), Value(function(w5483, "", 1, {w_40964, k_40961, Value(top2_40970), X_40962, P14_40958}, 2))}; invoke(t81614, NM(53), SITE(51797), t81615, uint32_t(3)); }); });
(void)({ const Value t81616 = p_40967; ({ const Value t81617[] = {({ const Value t81618[] = {get(P14_40958, NM(128), SITE(51798))}; call(X_40962, undefined, t81618, uint32_t(1)); }), Value((top2_40970 + (0.02 * num(k_40961)))), Value(function(w5484, "", 1, {Value(top2_40970), k_40961, s2_40959}, 2))}; invoke(t81616, NM(53), SITE(51799), t81617, uint32_t(3)); }); });
}
}
(void)({ const Value t81619 = p_40967; ({ const Value t81620[] = {Value(0.0), Value(top2_40970), Value(function(w5488, "", 1, {w_40964, k_40961, X_40962, P14_40958}, 2))}; invoke(t81619, NM(53), SITE(51800), t81620, uint32_t(3)); }); });
(void)(G16_40972 = ({ const Value t81621 = x_40956; ({ const Value t81622[] = {Value(0.0), B12_40966, Value(0.0), g_40963}; invoke(t81621, NM(265), SITE(51801), t81622, uint32_t(4)); }); }));
(void)({ const Value t81623 = G16_40972; ({ const Value t81624[] = {Value(0.0), TX(4201)}; invoke(t81623, NM(43), SITE(51802), t81624, uint32_t(2)); }); });
(void)({ const Value t81625 = G16_40972; ({ const Value t81626[] = {Value(1.0), TX(4202)}; invoke(t81625, NM(43), SITE(51803), t81626, uint32_t(2)); }); });
(void)({ const Value t81627 = G16_40972; set(x_40956, NM(25), t81627, SITE(51804)); t81627; });
(void)({ const Value t81628 = x_40956; ({ const Value t81629[] = {Value(0.0), B12_40966, w_40964, Value((num(g_40963) - num(B12_40966)))}; invoke(t81628, NM(44), SITE(51805), t81629, uint32_t(4)); }); });
(void)({ const Value t81630 = TX(4203); set(x_40956, NM(158), t81630, SITE(51806)); t81630; });
(void)({ const double t81631 = Jmax(1.0, (0.008 * num(k_40961))); set(x_40956, NM(162), Value(t81631), SITE(51807)); t81631; });
(void)({ const Value t81632 = x_40956; invoke(t81632, NM(159), SITE(51808), nullptr, uint32_t(0)); });
(void)({ const Value t81633 = x_40956; ({ const Value t81634[] = {({ const Value t81635[] = {Value((num(get(P14_40958, NM(128), SITE(51809))) - 0.5))}; call(X_40962, undefined, t81635, uint32_t(1)); }), B12_40966}; invoke(t81633, NM(166), SITE(51810), t81634, uint32_t(2)); }); });
(void)({ const Value t81636 = x_40956; ({ const Value t81637[] = {({ const Value t81638[] = {Value((num(get(P14_40958, NM(128), SITE(51811))) - 0.42))}; call(X_40962, undefined, t81638, uint32_t(1)); }), add(B12_40966, Value((0.12 * num(k_40961))))}; invoke(t81636, NM(165), SITE(51812), t81637, uint32_t(2)); }); });
(void)({ const Value t81639 = x_40956; ({ const Value t81640[] = {({ const Value t81641[] = {Value((num(get(P14_40958, NM(128), SITE(51813))) - 0.6))}; call(X_40962, undefined, t81641, uint32_t(1)); }), add(B12_40966, Value((0.24 * num(k_40961))))}; invoke(t81639, NM(165), SITE(51814), t81640, uint32_t(2)); }); });
(void)({ const Value t81642 = x_40956; ({ const Value t81643[] = {({ const Value t81644[] = {Value((num(get(P14_40958, NM(128), SITE(51815))) - 0.5))}; call(X_40962, undefined, t81644, uint32_t(1)); }), g_40963}; invoke(t81642, NM(165), SITE(51816), t81643, uint32_t(2)); }); });
(void)({ const Value t81645 = x_40956; ({ const Value t81646[] = {({ const Value t81647[] = {Value((num(get(P14_40958, NM(128), SITE(51817))) - 0.6))}; call(X_40962, undefined, t81647, uint32_t(1)); }), add(B12_40966, Value((0.24 * num(k_40961))))}; invoke(t81645, NM(166), SITE(51818), t81646, uint32_t(2)); }); });
(void)({ const Value t81648 = x_40956; ({ const Value t81649[] = {({ const Value t81650[] = {Value((num(get(P14_40958, NM(128), SITE(51819))) - 0.95))}; call(X_40962, undefined, t81650, uint32_t(1)); }), add(B12_40966, Value((0.33 * num(k_40961))))}; invoke(t81648, NM(165), SITE(51820), t81649, uint32_t(2)); }); });
(void)({ const Value t81651 = x_40956; invoke(t81651, NM(163), SITE(51821), nullptr, uint32_t(0)); });
(void)({ const Value t81652 = p_40967; ({ const Value t81653[] = {({ const Value t81654[] = {Value((num(get(P14_40958, NM(128), SITE(51822))) - 0.72))}; call(X_40962, undefined, t81654, uint32_t(1)); }), Value((num(g_40963) - (0.12 * num(k_40961)))), Value(function(w5489, "", 1, {}, 2))}; invoke(t81652, NM(53), SITE(51823), t81653, uint32_t(3)); }); });
(void)({ const Value t81655 = TX(4204); set(x_40956, NM(25), t81655, SITE(51824)); t81655; });
for (Walk t81656(listed({listed({add(get(P14_40958, NM(128), SITE(51825)), Value(0.8)), Value(0.2)}), listed({add(get(P14_40958, NM(128), SITE(51826)), Value(1.05)), Value(0.1)}), listed({add(get(P14_40958, NM(183), SITE(51827)), Value(0.2)), Value(0.12)})})); t81656.next();) { const Value t81657 = listOf(t81656.now()); Value a2_41003 = element(t81657, 0.0); Value r_41004 = element(t81657, 1.0);
{
(void)({ const Value t81658 = x_40956; invoke(t81658, NM(159), SITE(51828), nullptr, uint32_t(0)); });
(void)({ const Value t81659 = x_40956; ({ const Value t81660[] = {({ const Value t81661[] = {a2_41003}; call(X_40962, undefined, t81661, uint32_t(1)); }), Value((num(g_40963) - (0.15 * num(k_40961)))), Value((num(r_41004) * num(k_40961))), Value((0.035 * num(k_40961))), Value(0.0), Value(0.0), G.TAU73_5029}; invoke(t81659, NM(160), SITE(51829), t81660, uint32_t(7)); }); });
(void)({ const Value t81662 = x_40956; invoke(t81662, NM(161), SITE(51830), nullptr, uint32_t(0)); });
}
}
if (less(get(H6_40969, NM(1971), SITE(51831)), Value(40.0), 1)) {
{
(void)({ const Value t81663 = TX(4205); set(x_40956, NM(25), t81663, SITE(51832)); t81663; });
(void)({ const Value t81664 = x_40956; invoke(t81664, NM(159), SITE(51833), nullptr, uint32_t(0)); });
(void)({ const Value t81665 = x_40956; ({ const Value t81666[] = {({ const Value t81667[] = {add(get(P14_40958, NM(128), SITE(51834)), Value(0.9))}; call(X_40962, undefined, t81667, uint32_t(1)); }), Value((num(g_40963) - (0.16 * num(k_40961)))), Value((0.16 * num(k_40961))), Value((0.04 * num(k_40961))), Value(0.1), Value(0.0), G.TAU73_5029}; invoke(t81665, NM(160), SITE(51835), t81666, uint32_t(7)); }); });
(void)({ const Value t81668 = x_40956; invoke(t81668, NM(161), SITE(51836), nullptr, uint32_t(0)); });
}
}
(void)(G16_40972 = ({ const Value t81669 = x_40956; ({ const Value t81670[] = {Value(0.0), g_40963, Value(0.0), h4_40965}; invoke(t81669, NM(265), SITE(51837), t81670, uint32_t(4)); }); }));
(void)({ const Value t81671 = G16_40972; ({ const Value t81672[] = {Value(0.0), TX(4206)}; invoke(t81671, NM(43), SITE(51838), t81672, uint32_t(2)); }); });
(void)({ const Value t81673 = G16_40972; ({ const Value t81674[] = {Value(1.0), TX(4207)}; invoke(t81673, NM(43), SITE(51839), t81674, uint32_t(2)); }); });
(void)({ const Value t81675 = G16_40972; set(x_40956, NM(25), t81675, SITE(51840)); t81675; });
(void)({ const Value t81676 = x_40956; ({ const Value t81677[] = {Value(0.0), g_40963, w_40964, Value((0.12 * num(k_40961)))}; invoke(t81676, NM(44), SITE(51841), t81677, uint32_t(4)); }); });
(void)(G16_40972 = ({ const Value t81678 = x_40956; ({ const Value t81679[] = {Value(0.0), g_40963, Value(0.0), h4_40965}; invoke(t81678, NM(265), SITE(51842), t81679, uint32_t(4)); }); }));
(void)({ const Value t81680 = G16_40972; ({ const Value t81681[] = {Value(0.0), TX(4208)}; invoke(t81680, NM(43), SITE(51843), t81681, uint32_t(2)); }); });
(void)({ const Value t81682 = G16_40972; ({ const Value t81683[] = {Value(1.0), TX(4209)}; invoke(t81682, NM(43), SITE(51844), t81683, uint32_t(2)); }); });
(void)({ const Value t81684 = G16_40972; set(x_40956, NM(25), t81684, SITE(51845)); t81684; });
(void)({ const Value t81685 = x_40956; ({ const Value t81686[] = {Value(0.0), add(g_40963, Value((0.12 * num(k_40961)))), w_40964, h4_40965}; invoke(t81685, NM(44), SITE(51846), t81686, uint32_t(4)); }); });
{ double n3_41005 = double(i32(((num(w_40964) * (num(h4_40965) - num(g_40963))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t81688 = n3_41005; n3_41005 = (t81688 - 1.0); t81688; })); ) {
{
(void)({ const Value t81690 = ({ Value t81689 = listed({TX(4210), TX(3862)}); element(t81689, double(i32(n3_41005) & i32(1.0))); }); set(x_40956, NM(25), t81690, SITE(51847)); t81690; });
(void)({ const Value t81691 = x_40956; ({ const Value t81692[] = {Value((num(call(R3_40968, undefined, nullptr, uint32_t(0))) * num(w_40964))), ({ Value t81694 = add(g_40963, Value((0.13 * num(k_40961)))); add(t81694, Value(({ Value t81693 = call(R3_40968, undefined, nullptr, uint32_t(0)); (num(t81693) * (num(h4_40965) - num(g_40963))); }))); }), Value((1.0 + (num(call(R3_40968, undefined, nullptr, uint32_t(0))) * 2.0))), add(Value(1.0), call(R3_40968, undefined, nullptr, uint32_t(0)))}; invoke(t81691, NM(44), SITE(51848), t81692, uint32_t(4)); }); });
}
} }
(void)({ const Value t81695 = TX(4211); set(x_40956, NM(25), t81695, SITE(51849)); t81695; });
(void)({ const Value t81696 = x_40956; ({ const Value t81697[] = {Value(0.0), g_40963, w_40964, Value(1.0)}; invoke(t81696, NM(44), SITE(51850), t81697, uint32_t(4)); }); });
(void)({ const Value t81698 = p_40967; ({ const Value t81699[] = {({ const Value t81700[] = {Value((num(get(P14_40958, NM(128), SITE(51851))) - 1.5))}; call(X_40962, undefined, t81700, uint32_t(1)); }), add(g_40963, Value((0.3 * num(k_40961)))), Value(function(w5490, "", 1, {}, 2))}; invoke(t81698, NM(53), SITE(51852), t81699, uint32_t(3)); }); });
(void)({ const Value t81701 = p_40967; ({ const Value t81702[] = {({ const Value t81703[] = {add(get(P14_40958, NM(126), SITE(51853)), Value(0.6))}; call(X_40962, undefined, t81703, uint32_t(1)); }), add(g_40963, Value((0.32 * num(k_40961)))), Value(function(w5491, "", 1, {}, 2))}; invoke(t81701, NM(53), SITE(51854), t81702, uint32_t(3)); }); });
Value sh3_40977 = Value(function(w5494, "sh3", 1, {}, 2));
(void)f5493(TX(3786), Value(function(w5495, "", 1, {}, 2)), p_40967, X_40962, B12_40966, k_40961, P14_40958);
(void)f5493(TX(3787), Value(function(w5496, "", 1, {s2_40959}, 2)), p_40967, X_40962, B12_40966, k_40961, P14_40958);
(void)f5493(TX(150), sh3_40977, p_40967, X_40962, B12_40966, k_40961, P14_40958);
(void)({ const Value t81706 = ({ const Value t81704 = get(H6_40969, NM(1361), SITE(51855)); ({ const Value t81705[] = {Value((-2.0))}; invoke(t81704, NM(211), SITE(51856), t81705, uint32_t(1)); }); }); ({ const Value t81707[] = {Value(function(w5498, "", 2, {p_40967, X_40962, B12_40966, k_40961, P14_40958}, 2))}; invoke(t81706, NM(21), SITE(51857), t81707, uint32_t(1)); }); });
{ Box* n3_41019 = box(Value(0.0));
for (bool t81708 = false;; t81708 = true) { if (t81708) { n3_41019 = box(n3_41019->v); (n3_41019->v = Value((num(n3_41019->v) + 1.0)));
 } if (!less(n3_41019->v, Value(5.0), 0)) break;
(void)({ Value t81709 = add(TX(623), n3_41019->v); f5493(t81709, Value(function(w5499, "", 1, {H6_40969, Value(reinterpret_cast<uint64_t>(n3_41019), 0)}, 2)), p_40967, X_40962, B12_40966, k_40961, P14_40958); });
} }
if (!truthy(get(H6_40969, NM(2036), SITE(51858)))) {
(void)({ const Value t81710 = p_40967; ({ const Value t81711[] = {({ const Value t81712[] = {add(get(get(get(P14_40958, NM(53), SITE(51859)), NM(870), SITE(51860)), NM(7), SITE(51861)), Value(1.18))}; call(X_40962, undefined, t81712, uint32_t(1)); }), Value((num(B12_40966) - (1.93 * num(k_40961)))), Value(function(w5501, "", 1, {}, 2))}; invoke(t81710, NM(53), SITE(51862), t81711, uint32_t(3)); }); });
}
if (!truthy(lengthOf(get(H6_40969, NM(1361), SITE(51863)), SITE(51864)))) {
(void)({ const Value t81713 = p_40967; ({ const Value t81714[] = {({ const Value t81715[] = {add(get(get(get(P14_40958, NM(53), SITE(51865)), NM(870), SITE(51866)), NM(7), SITE(51867)), Value(0.16))}; call(X_40962, undefined, t81715, uint32_t(1)); }), Value((num(B12_40966) - (1.93 * num(k_40961)))), Value(function(w5502, "", 1, {}, 2))}; invoke(t81713, NM(53), SITE(51868), t81714, uint32_t(3)); }); });
}
(void)f5493(TX(3795), sh3_40977, p_40967, X_40962, B12_40966, k_40961, P14_40958);
(void)f5493(TX(4183), Value(function(w5503, "", 1, {}, 2)), p_40967, X_40962, B12_40966, k_40961, P14_40958);
(void)f5493(TX(2620), Value(function(w5504, "", 1, {}, 2)), p_40967, X_40962, B12_40966, k_40961, P14_40958);
(void)f5493(TX(3945), Value(function(w5505, "", 1, {}, 2)), p_40967, X_40962, B12_40966, k_40961, P14_40958);
(void)f5493(TX(4184), Value(function(w5507, "", 1, {H6_40969}, 2)), p_40967, X_40962, B12_40966, k_40961, P14_40958);
(void)f5493(TX(2748), Value(function(w5508, "", 1, {H6_40969}, 2)), p_40967, X_40962, B12_40966, k_40961, P14_40958);
(void)f5493(TX(3030), Value(function(w5509, "", 1, {}, 2)), p_40967, X_40962, B12_40966, k_40961, P14_40958);
(void)f5493(TX(912), Value(function(w5510, "", 1, {H6_40969}, 2)), p_40967, X_40962, B12_40966, k_40961, P14_40958);
(void)f5493(TX(1814), Value(function(w5511, "", 1, {H6_40969}, 2)), p_40967, X_40962, B12_40966, k_40961, P14_40958);
(void)f5493(TX(4181), Value(function(w5512, "", 1, {}, 2)), p_40967, X_40962, B12_40966, k_40961, P14_40958);
(void)f5493(TX(3781), G.vice_1523, p_40967, X_40962, B12_40966, k_40961, P14_40958);
(void)f5493(TX(4182), Value(function(w5513, "", 1, {H6_40969}, 2)), p_40967, X_40962, B12_40966, k_40961, P14_40958);
(void)f5493(TX(4186), Value(function(w5525, "", 1, {}, 2)), p_40967, X_40962, B12_40966, k_40961, P14_40958);
(void)f5493(TX(39), Value(function(w5526, "", 1, {s2_40959, H6_40969}, 2)), p_40967, X_40962, B12_40966, k_40961, P14_40958);
(void)f5493(TX(4190), Value(function(w5529, "", 1, {s2_40959}, 2)), p_40967, X_40962, B12_40966, k_40961, P14_40958);
(void)f5493(TX(1125), Value(function(w5532, "", 1, {}, 2)), p_40967, X_40962, B12_40966, k_40961, P14_40958);
(void)f5493(TX(3900), G.chest2_5053, p_40967, X_40962, B12_40966, k_40961, P14_40958);
if (truthy(f5492(TX(3780), P14_40958))) {
(void)f5493(TX(3780), Value(function(w5534, "", 1, {}, 2)), p_40967, X_40962, B12_40966, k_40961, P14_40958);
}
if (truthy(({ const Value t81716[] = {H6_40969, TX(2155)}; call(G.has8_5047, undefined, t81716, uint32_t(2)); }))) {
(void)({ const Value t81717 = p_40967; ({ const Value t81718[] = {({ const Value t81719[] = {Value((num(get(P14_40958, NM(183), SITE(51869))) - 0.02))}; call(X_40962, undefined, t81719, uint32_t(1)); }), B12_40966, Value(function(w5535, "", 1, {}, 2))}; invoke(t81717, NM(53), SITE(51870), t81718, uint32_t(3)); }); });
} else {
(void)({ const Value t81720 = p_40967; ({ const Value t81721[] = {({ const Value t81722[] = {add(get(P14_40958, NM(183), SITE(51871)), Value(0.02))}; call(X_40962, undefined, t81722, uint32_t(1)); }), Value((num(B12_40966) - (1.18 * num(k_40961)))), Value(function(w5537, "", 1, {}, 2))}; invoke(t81720, NM(53), SITE(51872), t81721, uint32_t(3)); }); });
}
return undefined;
}
Value w5482(const Call& c) { (void)c;  return Value(f5482(c[0], c[1], c[2], c[3], c[4])); }
// function 159491
Value w5485(const Call& c) { (void)c;     Value p3_40993 = c[0]; 
return Value(0.0);
}
// function 159685
Value w5523(const Call& c) { (void)c;     Value p3_41055 = c[0]; 
(void)({ const Value t81973 = p3_41055; ({ const Value t81974[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.28), TX(4045), Value(1.0), Value(0.008)}; invoke(t81973, NM(126), SITE(51995), t81974, uint32_t(7)); }); });
(void)({ const Value t81975 = p3_41055; ({ const Value t81976[] = {Value((-0.06)), Value(0.26), Value(0.12), Value(0.045), TX(1625), Value(1.0), Value(0.008)}; invoke(t81975, NM(126), SITE(51996), t81976, uint32_t(7)); }); });
(void)({ const Value t81977 = p3_41055; ({ const Value t81978[] = {Value((-0.02)), Value(0.29), Value(0.04), Value(0.02), TX(4282), Value(0.0)}; invoke(t81977, NM(126), SITE(51997), t81978, uint32_t(6)); }); });
return undefined;
}
// extras3 159941
Value f5539(Value c2_41087, Value where_41088, Value at14_41089) { Globals& G = *now_; 
const Value t82073 = c2_41087; needObject(t82073); Value p_41090 = get(t82073, NM(221), SITE(52046)); Value P14_41091 = get(t82073, NM(633), SITE(52047)); Value V3_41092 = get(t82073, NM(2205), SITE(52048)); Value X_41093 = get(t82073, NM(83), SITE(52049)); Value s2_41094 = get(t82073, NM(77), SITE(52050)); Value t_41095 = get(t82073, NM(122), SITE(52051)); Value k_41096 = get(V3_41092, NM(135), SITE(52052));
if (truthy(get(P14_41091, NM(924), SITE(52053)))) {
return undefined;
}
if (equal(where_41088, TX(1078))) {
{
if (truthy(get(s2_41094, NM(2227), SITE(52054)))) {
(void)({ const Value t82074[] = {add(get(P14_41091, NM(128), SITE(52055)), Value(0.56)), Value(1.06), Value(function(w5540, "", 1, {}, 2))}; call(at14_41089, undefined, t82074, uint32_t(3)); });
}
if (truthy(get(s2_41094, NM(2228), SITE(52056)))) {
(void)({ const Value t82075[] = {add(get(get(get(P14_41091, NM(53), SITE(52057)), NM(2182), SITE(52058)), NM(7), SITE(52059)), Value(1.0)), Value(0.5), Value(function(w5542, "", 1, {}, 2))}; call(at14_41089, undefined, t82075, uint32_t(3)); });
}
if (truthy(get(s2_41094, NM(2222), SITE(52060)))) {
(void)({ const Value t82076[] = {Value((num(get(P14_41091, NM(128), SITE(52061))) - 0.4)), Value((G.HIGH8_5039 - 0.02)), Value(function(w5544, "", 1, {t_41095}, 2))}; call(at14_41089, undefined, t82076, uint32_t(3)); });
}
}
}
if (equal(where_41088, TX(664))) {
{
if (truthy(get(s2_41094, NM(1728), SITE(52062)))) {
(void)({ const Value t82077 = p_41090; ({ const Value t82078[] = {({ const Value t82079[] = {Value((num(get(P14_41091, NM(183), SITE(52063))) - 0.2))}; call(X_41093, undefined, t82079, uint32_t(1)); }), Value(({ Value t82080 = get(V3_41092, NM(8), SITE(52064)); (num(t82080) - (0.04 * num(k_41096))); })), Value(function(w5546, "", 1, {}, 2))}; invoke(t82077, NM(53), SITE(52065), t82078, uint32_t(3)); }); });
}
if (truthy(({ const Value t82081 = get(s2_41094, NM(2229), SITE(52066)); !truthy(t82081) ? t82081 : Value(!truthy(get(c2_41087, NM(336), SITE(52067)))); }))) {
{
double u_41108 = Jmod((num(t_41095) * 0.02), 1.0); Value a2_41109 = ({ const Value t82082[] = {Value((num(get(P14_41091, NM(12), SITE(52068))) - 0.3)), add(get(P14_41091, NM(300), SITE(52069)), Value(0.3)), Value(u_41108)}; call(G.mix24_5031, undefined, t82082, uint32_t(3)); });
(void)({ const Value t82083 = p_41090; ({ const Value t82084[] = {({ const Value t82085[] = {a2_41109}; call(X_41093, undefined, t82085, uint32_t(1)); }), get(V3_41092, NM(8), SITE(52070)), Value(function(w5547, "", 1, {t_41095}, 2))}; invoke(t82083, NM(53), SITE(52071), t82084, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t82086 = get(s2_41094, NM(2230), SITE(52072)); !truthy(t82086) ? t82086 : Value(!truthy(get(c2_41087, NM(336), SITE(52073)))); }))) {
(void)({ const Value t82087 = p_41090; ({ const Value t82088[] = {({ const Value t82089[] = {add(get(get(get(P14_41091, NM(53), SITE(52074)), NM(1441), SITE(52075)), NM(7), SITE(52076)), Value(0.8))}; call(X_41093, undefined, t82089, uint32_t(1)); }), Value(({ Value t82090 = get(V3_41092, NM(88), SITE(52077)); (num(t82090) - (num(get(P14_41091, NM(13), SITE(52078))) * num(k_41096))); })), Value(function(w5548, "", 1, {t_41095}, 2))}; invoke(t82087, NM(53), SITE(52079), t82088, uint32_t(3)); }); });
}
}
}
return undefined;
}
Value w5539(const Call& c) { (void)c;  return Value(f5539(c[0], c[1], c[2])); }
// function 160734
Value w5571(const Call& c) { (void)c;     Value p2_41202 = c[0]; 
(void)({ const Value t82378 = p2_41202; ({ const Value t82379[] = {TX(4369), TX(4360)}; invoke(t82378, NM(217), SITE(52206), t82379, uint32_t(2)); }); });
(void)({ const Value t82380 = p2_41202; ({ const Value t82381[] = {listed({listed({Value((-0.1)), Value(0.1)}), listed({Value(0.12), Value(0.08)})}), TX(4361), Value(0.02)}; invoke(t82380, NM(183), SITE(52207), t82381, uint32_t(3)); }); });
return undefined;
}
// function 161019
Value w5641(const Call& c) { (void)c;   const Value G16_41386 = c.fn->held_()[0];  Value p_41404 = c[0]; 
return ({ const Value t82804 = p_41404; ({ const Value t82805[] = {add(get(G16_41386, NM(532), SITE(52472)), Value(0.1)), Value(1.36), Value(function(w5642, "", 1, {}, 2))}; invoke(t82804, NM(431), SITE(52473), t82805, uint32_t(3)); }); });
}
// sheet10 161354
Value f5741(Value p_41721, Value G16_41702, Value t_41714, double D9_41707, double A3_41704) { 
double a2_41722 = (num(get(G16_41702, NM(534), SITE(52894))) - 0.5); Value b_41723 = add(get(G16_41702, NM(532), SITE(52895)), Value(0.55)); double h4_41724 = Jmax(2.6, num(add(get(G16_41702, NM(428), SITE(52896)), Value(0.4))));
(void)({ const Value t83373 = p_41721; ({ const Value t83374[] = {Value(a2_41722), Value(0.01), Value((num(b_41723) - a2_41722)), Value(h4_41724), TX(4467), TX(4468), Value(0.0), Value(0.01)}; invoke(t83373, NM(126), SITE(52897), t83374, uint32_t(8)); }); });
{ double x_41725 = (a2_41722 + 0.22); double n3_41726 = 0.0;
for (; less(Value(x_41725), b_41723, 0); (void)(x_41725 = (x_41725 + 0.31)), (n3_41726 = (n3_41726 + 1.0))) {
(void)({ const Value t83376 = p_41721; ({ const Value t83377[] = {listed({listed({Value(x_41725), Value(h4_41724)}), listed({Value(({ double t83380 = ({ double t83378 = x_41725; (t83378 + (0.05 * std::sin((n3_41726 * 2.3)))); }); (t83380 + ((less(t_41714, Value(D9_41707), 0) && less(t_41714, Value(A3_41704), 1)) ? (0.012 * std::sin(({ double t83379 = (num(t_41714) * 5.0); (t83379 + n3_41726); }))) : 0.0)); })), Value(0.02)})}), (truthy(double(i32(n3_41726) & i32(1.0))) ? TX(4469) : TX(4470)), Value(0.016)}; invoke(t83376, NM(183), SITE(52898), t83377, uint32_t(3)); }); });
} }
{ double x_41727 = (a2_41722 + 0.1);
for (; less(Value(x_41727), b_41723, 0); (void)(x_41727 = (x_41727 + 0.72))) {
(void)({ const Value t83382 = p_41721; ({ const Value t83383[] = {Value(x_41727), Value((h4_41724 - 0.02)), Value(function(w5742, "", 1, {}, 2)), Value((0.06 * std::sin((x_41727 * 5.0))))}; invoke(t83382, NM(431), SITE(52899), t83383, uint32_t(4)); }); });
} }
return undefined;
}
Value w5741(const Call& c) { (void)c; const Value G16_41702 = c.fn->held_()[0]; const Value t_41714 = c.fn->held_()[1]; const double D9_41707 = num(c.fn->held_()[2]); const double A3_41704 = num(c.fn->held_()[3]); return Value(f5741(c[0], G16_41702, t_41714, D9_41707, A3_41704)); }
// function 161358
Value w5742(const Call& c) { (void)c;     Value p2_41728 = c[0]; 
return ({ const Value t83384 = p2_41728; ({ const Value t83385[] = {Value((-0.07)), Value((-0.03)), Value(0.14), Value(0.07), TX(332), Value(0.6)}; invoke(t83384, NM(126), SITE(52900), t83385, uint32_t(6)); }); });
}
// function 172407
Value w6007(const Call& c) { (void)c;   const Value l_42858 = c.fn->held_()[0];   
return ({ const Value t85514 = l_42858; const Value t85515 = element(t85514, get(global(NM(2303), SITE(54355)), NM(2304), SITE(54356))); call(t85515, t85514, nullptr, uint32_t(0)); });
}
// function 766
Value w6213(const Call& c) { Globals& G = *now_; (void)c;   const double far7_43490 = num(c.fn->held_()[0]); const double L3_43485 = num(c.fn->held_()[1]); const Value w_43475 = c.fn->held_()[2]; const Value cw_43482 = c.fn->held_()[3]; const double n3_43484 = num(c.fn->held_()[4]); const double up6_43474 = num(c.fn->held_()[5]); const double h4_43476 = num(c.fn->held_()[6]); const double side7_43486 = num(c.fn->held_()[7]); const double y02_43491 = num(c.fn->held_()[8]); const double ch2_43488 = num(c.fn->held_()[9]);  Value i_43498 = c[0]; 
return (truthy(({ const double t88226 = far7_43490; !truthy(t88226) ? Value(t88226) : Value(less(i_43498, Value(L3_43485), 3)); })) ? listed({Value((far7_43490 + (({ double t88223 = (num(i_43498) - L3_43485); (t88223 * ((num(w_43475) - far7_43490) - num(cw_43482))); }) / Jmax(1.0, ((n3_43484 - L3_43485) - 1.0))))), Value(({ double t88225 = (((up6_43474 + h4_43476) - 104.0) - num(call(G.keys_66, undefined, nullptr, uint32_t(0)))); (t88225 + (truthy(({ const Value t88224 = call(G.keys_66, undefined, nullptr, uint32_t(0)); !truthy(t88224) ? t88224 : call(G.lens_64, undefined, nullptr, uint32_t(0)); })) ? 10.0 : 0.0)); }))}) : listed({Value((less(i_43498, Value(L3_43485), 0) ? 0.0 : side7_43486)), Value((y02_43491 + (num((less(i_43498, Value(L3_43485), 0) ? i_43498 : Value((num(i_43498) - L3_43485)))) * ch2_43488)))}));
}
// function 1313
Value w6282(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_43868 = c.fn->held_()[0];  Value f3_43873 = c[0]; Value i_43874 = c[1]; 
return ({ const Value t88965 = p_43868; ({ Arr* t88966 = array(6); spread(t88966, element(get(self, NM(200), SITE(57861)), i_43874)); t88966->push(Value(20.5)); t88966->push(Value((-125.0))); t88966->push(Value(125.0)); t88966->push(f3_43873); t88966->push(TX(5239)); const Value t88966r = invoke(t88965, NM(2513), SITE(57862), t88966->a, uint32_t(t88966->n)); keep(t88966); t88966r; }); });
}
// function 1782
Value w6311(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_44078 = c.fn->held_()[0]; const Value N8_44083 = c.fn->held_()[1];  Value f3_44087 = c[0]; Value i_44088 = c[1]; 
return ({ const Value t89649 = p_44078; ({ const Value t89650[] = {element(element(get(self, NM(1154), SITE(58255)), i_44088), 0.0), element(element(get(self, NM(1154), SITE(58256)), i_44088), 1.0), Value(20.0), Value((-62.0)), Value(62.0), f3_44087, N8_44083}; invoke(t89649, NM(2513), SITE(58257), t89650, uint32_t(7)); }); });
}
// live 2159
Value w6344(const Call& c) { (void)c;   const Value water5_43689 = c.fn->held_()[0]; const Value fuel2_43690 = c.fn->held_()[1]; const Value clamp52_43686 = c.fn->held_()[2]; const Value LEAN4_43700 = c.fn->held_()[3]; const Value num22_43693 = c.fn->held_()[4]; const Value U2_43695 = c.fn->held_()[5];  Value p_44317 = c[0]; Value S37_44318 = c[1]; Value D9_44319 = c[2]; Value v_44320 = c[3]; 
Value t_44321 = get(v_44320, NM(122), SITE(58568)); bool hot3_44322 = ({ Value t90174 = get(v_44320, NM(0), SITE(58569)); less(t90174, get(S37_44318, NM(1097), SITE(58570)), 1); });
if (truthy(get(v_44320, NM(101), SITE(58571)))) {
{
(void)({ const Value t90179 = listed({listed({Value((-122.0)), ({ const Value t90175[] = {t_44321}; call(water5_43689, undefined, t90175, uint32_t(1)); }), Value(less(({ const Value t90176[] = {t_44321}; call(water5_43689, undefined, t90176, uint32_t(1)); }), Value(0.92), 1))}), listed({Value(122.0), ({ const Value t90177[] = {t_44321, D9_44319}; call(fuel2_43690, undefined, t90177, uint32_t(2)); }), Value(less(({ const Value t90178[] = {t_44321, D9_44319}; call(fuel2_43690, undefined, t90178, uint32_t(2)); }), Value(0.12), 0))})}); ({ const Value t90180[] = {Value(function(w6345, "", 1, {clamp52_43686, p_44317}, 2))}; invoke(t90179, NM(21), SITE(58572), t90180, uint32_t(1)); }); });
if (hot3_44322) {
(void)({ const Value t90181 = p_44317; ({ const Value t90182[] = {Value(0.0), Value((-2.0)), Value(50.0), Value(3.0), TX(5502)}; invoke(t90181, NM(47), SITE(58573), t90182, uint32_t(5)); }); });
}
}
}
(void)({ const Value t90183 = p_44317; ({ const Value t90184[] = {get(v_44320, NM(35), SITE(58574)), Value(0.0), Value((-14.0)), Value(30.0), ({ const Value t90185 = v_44320; ({ const Value t90186[] = {(hot3_44322 ? TX(5188) : TX(265)), TX(5523)}; invoke(t90185, NM(239), SITE(58575), t90186, uint32_t(2)); }); }), ({ Obj* t90187 = object(2); copyInto(t90187, LEAN4_43700); t90187->put(NM(2462), Value(34.0)); Value{t90187}; })}; invoke(t90183, NM(2507), SITE(58576), t90184, uint32_t(6)); }); });
(void)({ const Value t90188[] = {p_44317, get(v_44320, NM(899), SITE(58577)), Value(0.0), Value(24.0), Value(21.0), TX(4071), Value(56.0)}; call(num22_43693, undefined, t90188, uint32_t(7)); });
(void)({ const Value t90189 = p_44317; ({ const Value t90190[] = {get(U2_43695, NM(115), SITE(58578)), Value(0.0), Value(40.0), Value(7.4), TX(5521)}; invoke(t90189, NM(596), SITE(58579), t90190, uint32_t(5)); }); });
{
Value w_44327 = ({ const Value t90191 = p_44317; ({ const Value t90192[] = {S37_44318, Value(({ Value t90193 = get(v_44320, NM(0), SITE(58580)); Jmin(num(t90193), num(get(S37_44318, NM(288), SITE(58581)))); }))}; invoke(t90191, NM(1385), SITE(58582), t90192, uint32_t(2)); }); }); double c2_44328 = std::cos(num(w_44327)); double s2_44329 = std::sin(num(w_44327));
(void)({ const Value t90194 = p_44317; ({ const Value t90195[] = {TX(5295), Value(4.0), Value((c2_44328 * 47.0)), Value(((-2.0) + (s2_44329 * 47.0))), Value((c2_44328 * 84.0)), Value(((-2.0) + (s2_44329 * 84.0)))}; invoke(t90194, NM(48), SITE(58583), t90195, uint32_t(6)); }); });
}
return undefined;
}
// block 4656
Value w6552(const Call& c) { (void)c;     Value p_45597 = c[0]; Value S37_45598 = c[1]; Value col_45599 = c[2]; 
{ double i_45600 = 0.0;
for (; (i_45600 < 22.0); (i_45600 = (i_45600 + 1.0))) {
{
Value a2_45601 = add(({ const Value t92947 = p_45597; ({ const Value t92948[] = {S37_45598, Value((({ Value t92949 = get(S37_45598, NM(288), SITE(60261)); (num(t92949) * i_45600); }) / 22.0))}; invoke(t92947, NM(1385), SITE(60262), t92948, uint32_t(2)); }); }), Value(0.012)); double b_45602 = (num(({ const Value t92950 = p_45597; ({ const Value t92951[] = {S37_45598, Value((({ Value t92952 = get(S37_45598, NM(288), SITE(60263)); (num(t92952) * (i_45600 + 1.0)); }) / 22.0))}; invoke(t92950, NM(1385), SITE(60264), t92951, uint32_t(2)); }); })) - 0.012); Value c2_45603 = ({ const Value t92953[] = {Value(i_45600), Value((({ Value t92954 = get(S37_45598, NM(288), SITE(60265)); (num(t92954) * (i_45600 + 0.5)); }) / 22.0))}; call(col_45599, undefined, t92953, uint32_t(2)); });
if (!truthy(c2_45603)) {
continue;
}
Value q2_45604 = listed({Value(std::cos(num(a2_45601))), Value(std::sin(num(a2_45601))), Value(std::cos(b_45602)), Value(std::sin(b_45602))});
(void)({ const Value t92955 = p_45597; ({ const Value t92956[] = {listed({Value((num(element(q2_45604, 0.0)) * 104.0)), Value((50.0 + (num(element(q2_45604, 1.0)) * 104.0))), Value((num(element(q2_45604, 0.0)) * 128.0)), Value((50.0 + (num(element(q2_45604, 1.0)) * 128.0))), Value((num(element(q2_45604, 2.0)) * 128.0)), Value((50.0 + (num(element(q2_45604, 3.0)) * 128.0))), Value((num(element(q2_45604, 2.0)) * 104.0)), Value((50.0 + (num(element(q2_45604, 3.0)) * 104.0)))})}; invoke(t92955, NM(244), SITE(60266), t92956, uint32_t(1)); }); });
(void)({ const Value t92957 = c2_45603; set(get(p_45597, NM(7), SITE(60267)), NM(25), t92957, SITE(60268)); t92957; });
(void)({ const Value t92958 = get(p_45597, NM(7), SITE(60269)); invoke(t92958, NM(161), SITE(60270), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// back 5786
Value w6640(const Call& c) { Globals& G = *now_; (void)c;     Value p_46088 = c[0]; Value S37_46089 = c[1]; Value D9_46090 = c[2]; 
(void)({ const Value t94630 = p_46088; ({ const Value t94631[] = {Value(0.0), Value(0.0), Value(93.5), Value(11.0), TX(6169)}; invoke(t94630, NM(47), SITE(61323), t94631, uint32_t(5)); }); });
(void)({ const Value t94632 = p_46088; ({ const Value t94633[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.4), TX(6170)}; invoke(t94632, NM(47), SITE(61324), t94633, uint32_t(5)); }); });
(void)({ const Value t94634 = p_46088; ({ const Value t94635[] = {Value(0.0), Value(0.0), Value(88.0), Value(1.2), TX(6171)}; invoke(t94634, NM(47), SITE(61325), t94635, uint32_t(5)); }); });
{ double i_46091 = 0.0;
for (; (i_46091 < 40.0); (i_46091 = (i_46091 + 1.0))) {
{
double a2_46092 = (({ double t94637 = i_46091; (t94637 * G.TAU2_95); }) / 40.0);
(void)({ const Value t94638 = p_46088; ({ const Value t94639[] = {TX(6172), Value(1.0), Value((std::cos(a2_46092) * 89.0)), Value((std::sin(a2_46092) * 89.0)), Value((std::cos(a2_46092) * 99.0)), Value((std::sin(a2_46092) * 99.0))}; invoke(t94638, NM(48), SITE(61326), t94639, uint32_t(6)); }); });
}
} }
for (Walk t94640(listed({Value((-1.0)), Value(1.0)})); t94640.next();) { Value m3_46093 = t94640.now();
(void)({ const Value t94641 = p_46088; ({ const Value t94642[] = {listed({Value((num(m3_46093) * 70.0)), Value((-9.0)), Value((num(m3_46093) * 90.0)), Value((-7.0)), Value((num(m3_46093) * 90.0)), Value(7.0), Value((num(m3_46093) * 70.0)), Value(9.0)}), Value(0.0), TX(6173)}; invoke(t94641, NM(278), SITE(61327), t94642, uint32_t(3)); }); });
}
(void)({ const Value t94643 = p_46088; ({ const Value t94644[] = {Value(0.0), Value(0.0), Value(84.5), ({ const Value t94645 = p_46088; ({ const Value t94646[] = {Value(0.0), Value(0.0), Value(84.0)}; invoke(t94645, NM(1698), SITE(61328), t94646, uint32_t(3)); }); })}; invoke(t94643, NM(231), SITE(61329), t94644, uint32_t(4)); }); });
(void)({ const Value t94647 = p_46088; ({ const Value t94648[] = {Value(0.0), Value(0.0), Value(82.5), TX(1710)}; invoke(t94647, NM(231), SITE(61330), t94648, uint32_t(4)); }); });
(void)({ const Value t94649 = p_46088; ({ const Value t94650[] = {Value(0.0), Value(4.0), Value(54.5), ({ const Value t94651 = p_46088; ({ const Value t94652[] = {Value(0.0), Value(4.0), Value(54.0)}; invoke(t94651, NM(1047), SITE(61331), t94652, uint32_t(3)); }); })}; invoke(t94649, NM(231), SITE(61332), t94650, uint32_t(4)); }); });
(void)({ const Value t94653 = p_46088; ({ const Value t94654[] = {Value(0.0), Value(4.0), Value(52.0), TX(5185)}; invoke(t94653, NM(231), SITE(61333), t94654, uint32_t(4)); }); });
(void)({ const Value t94655 = p_46088; ({ const Value t94656[] = {S37_46089, Value(51.0), made(SHAPE(1153), {Value(2.0), Value(1.0), listed({Value(7.0), Value(4.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({TX(5656), TX(5656), Value(0.0)}), TX(6174)})}; invoke(t94655, NM(2508), SITE(61334), t94656, uint32_t(3)); }); });
(void)({ const Value t94657 = p_46088; ({ const Value t94658[] = {S37_46089, get(S37_46089, NM(1097), SITE(61335)), get(S37_46089, NM(288), SITE(61336)), Value(50.6), Value(2.0), TX(6174)}; invoke(t94657, NM(901), SITE(61337), t94658, uint32_t(6)); }); });
(void)({ const Value t94659 = p_46088; ({ const Value t94660[] = {S37_46089, Value(35.0), Value(11.5), TX(5656), made(SHAPE(1112), {G.SANS_126, TX(6175)})}; invoke(t94659, NM(2509), SITE(61338), t94660, uint32_t(5)); }); });
{ double i_46094 = 0.0;
for (; (i_46094 < 5.0); (i_46094 = (i_46094 + 1.0))) {
{
Value a2_46095 = ({ const Value t94662[] = {Value(((-76.0) + (i_46094 * 38.0)))}; call(G.clk_97, undefined, t94662, uint32_t(1)); });
(void)({ const Value t94663 = p_46088; ({ const Value t94664[] = {Value((std::cos(num(a2_46095)) * 68.0)), Value((4.0 + (std::sin(num(a2_46095)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), made(SHAPE(1181), {Value(4.0), TX(5374), Value(1.0)})}; invoke(t94663, NM(1133), SITE(61339), t94664, uint32_t(6)); }); });
}
} }
(void)({ const Value t94665 = p_46088; ({ const Value t94666[] = {Value((-35.0)), Value(61.0), Value(20.0), Value(15.5), Value(2.0), TX(5158), TX(5973)}; invoke(t94665, NM(82), SITE(61340), t94666, uint32_t(7)); }); });
(void)({ const Value t94667 = p_46088; ({ const Value t94668[] = {Value((-12.0)), Value(61.0), Value(47.0), Value(15.5), Value(2.0), TX(5158), TX(5973)}; invoke(t94667, NM(82), SITE(61341), t94668, uint32_t(7)); }); });
return undefined;
}
// v 6918
Value w6766(const Call& c) { Globals& G = *now_; (void)c;     Value t_46656 = c[0]; 
return Value((truthy(get(t_46656, NM(2321), SITE(62641))) ? 13.9 : (truthy(({ const Value t96199[] = {t_46656}; call(G.lit_194, undefined, t96199, uint32_t(1)); })) ? 12.3 : 0.0)));
}
// a2 7029
Value f6783(double f3_46737) { Globals& G = *now_; 
return ({ const Value t96304[] = {({ const Value t96305[] = {Value((-140.0)), Value(140.0), ({ const Value t96306[] = {Value(f3_46737)}; call(G.clamp3_148, undefined, t96306, uint32_t(1)); })}; call(G.mix2_149, undefined, t96305, uint32_t(3)); })}; call(G.rad_150, undefined, t96304, uint32_t(1)); });
}
// on 7220
Value w6797(const Call& c) { Globals& G = *now_; (void)c;     Value p_46807 = c[0]; Value v_46808 = c[1]; 
(void)({ const Value t96421[] = {p_46807, v_46808, Value((-8.4)), Value((-2.9)), Value(16.4), TX(4071), TX(6364), Value(2.9)}; call(G.TEMPS_176, undefined, t96421, uint32_t(8)); });
return undefined;
}
// live 7891
Value w6877(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_47209 = c[0]; Value t_47210 = c[1]; Value dt_47211 = c[2]; Value t97345 = c[3]; if (t97345.undef()) t97345 = Value(object()); const Value t97346 = t97345; needObject(t97346); Value hour_47212 = get(t97346, NM(102), SITE(63700)); Value kc_47213 = get(t97346, NM(2551), SITE(63701)); Value k_47214 = get(t97346, NM(135), SITE(63702)); Value only2_47215 = get(t97346, NM(295), SITE(63703)); Value hid_47216 = get(t97346, NM(1719), SITE(63704)); 
Value p_47217 = get(self, NM(221), SITE(63705));
(void)({ const Value t97347 = x_47209; set(p_47217, NM(7), t97347, SITE(63706)); t97347; });
(void)({ const Value t97348 = k_47214; set(p_47217, NM(135), t97348, SITE(63707)); t97348; });
(void)({ const Value t97349 = kc_47213; set(p_47217, NM(2551), t97349, SITE(63708)); t97349; });
(void)({ const Value t97353 = ({ const Value t97352 = hour_47212; !t97352.none() ? t97352 : ({ const Value t97350 = Value(function(w6878, "", 1, {}, 2)); ({ const Value t97351[] = {construct(global(NM(511), SITE(63709)), nullptr, uint32_t(0))}; call(t97350, undefined, t97351, uint32_t(1)); }); }); }); set(self, NM(102), t97353, SITE(63710)); t97353; });
if ((equal(only2_47215, ({ 0.0; undefined; })) || !truthy(only2_47215))) {
(void)({ const Value t97354 = self; ({ const Value t97355[] = {t_47210, dt_47211}; invoke(t97354, NM(397), SITE(63711), t97355, uint32_t(2)); }); });
}
Value on13_47218 = ({ const Value t97356[] = {t_47210}; call(G.lit_194, undefined, t97356, uint32_t(1)); });
for (Walk t97357(get(self, NM(171), SITE(63712))); t97357.next();) { Value c2_47220 = t97357.now();
{
if (truthy(({ const bool t97363 = (({ bool t97358 = !!truthy(get(c2_47220, NM(539), SITE(63713))); !(t97358 == !!truthy(only2_47215)); }) || (!truthy(get(c2_47220, NM(1183), SITE(63714))) && !equal(get(c2_47220, NM(135), SITE(63715)), TX(6389)))); t97363 ? Value(t97363) : ({ Value t97360; t97360 = ({ const Value t97361 = hid_47216; if (t97361.none()) goto L97359; ({ const Value t97362[] = {c2_47220}; call(t97361, undefined, t97362, uint32_t(1)); }); }); L97359: t97360; }); }))) {
continue;
}
if (equal(get(c2_47220, NM(135), SITE(63716)), TX(6388))) {
{
if (truthy(get(c2_47220, NM(539), SITE(63717)))) {
{
(void)({ const Value t97364 = p_47217; ({ const Value t97365[] = {Value(({ Value t97366 = get(c2_47220, NM(7), SITE(63718)); (num(t97366) - (num(get(c2_47220, NM(4), SITE(63719))) / 2.0)); })), Value(({ Value t97367 = get(c2_47220, NM(241), SITE(63720)); (num(t97367) - (num(get(c2_47220, NM(182), SITE(63721))) / 2.0)); })), get(c2_47220, NM(4), SITE(63722)), get(c2_47220, NM(182), SITE(63723)), Value(0.5), (truthy(on13_47218) ? element(get(c2_47220, NM(1183), SITE(63724)), 1.0) : element(get(c2_47220, NM(1183), SITE(63725)), 0.0))}; invoke(t97364, NM(82), SITE(63726), t97365, uint32_t(6)); }); });
}
}
if (!truthy(on13_47218)) {
continue;
}
(void)({ const Value t97368 = x_47209; invoke(t97368, NM(31), SITE(63727), nullptr, uint32_t(0)); });
(void)({ const Value t97369 = x_47209; ({ const Value t97370[] = {get(c2_47220, NM(7), SITE(63728)), get(c2_47220, NM(241), SITE(63729))}; invoke(t97369, NM(180), SITE(63730), t97370, uint32_t(2)); }); });
(void)({ const Value t97371 = c2_47220; ({ const Value t97372[] = {p_47217, get(self, NM(167), SITE(63731)), t_47210, c2_47220, self}; invoke(t97371, NM(101), SITE(63732), t97372, uint32_t(5)); }); });
(void)({ const Value t97373 = x_47209; invoke(t97373, NM(38), SITE(63733), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(get(c2_47220, NM(135), SITE(63734)), TX(6389))) {
{
if (truthy(on13_47218)) {
(void)({ const Value t97374 = self; ({ const Value t97375[] = {p_47217, c2_47220}; invoke(t97374, NM(2539), SITE(63735), t97375, uint32_t(2)); }); });
}
continue;
}
}
if (equal(get(c2_47220, NM(135), SITE(63736)), TX(6352))) {
{
Value h4_47221 = get(self, NM(102), SITE(63737)); double a2_47222 = (({ double t97376 = (Jmod(num(h4_47221), 12.0) / 12.0); (t97376 * G.TAU3_147); }) - (M_PI / 2.0)); double b_47223 = (({ double t97377 = Jmod(num(h4_47221), 1.0); (t97377 * G.TAU3_147); }) - (M_PI / 2.0));
for (Walk t97378(listed({listed({Value(a2_47222), Value(0.5), Value(0.1)}), listed({Value(b_47223), Value(0.78), Value(0.07)})})); t97378.next();) { const Value t97379 = listOf(t97378.now()); Value q2_47224 = element(t97379, 0.0); Value l_47225 = element(t97379, 1.0); Value w_47226 = element(t97379, 2.0);
(void)({ const Value t97380 = p_47217; ({ const Value t97381[] = {element(get(c2_47220, NM(1183), SITE(63738)), 0.0), Value(({ double t97382 = (num(get(c2_47220, NM(126), SITE(63739))) * num(w_47226)); Jmax(t97382, (1.2 / num(kc_47213))); })), get(c2_47220, NM(7), SITE(63740)), get(c2_47220, NM(241), SITE(63741)), ({ Value t97383 = get(c2_47220, NM(7), SITE(63742)); add(t97383, Value(((std::cos(num(q2_47224)) * num(get(c2_47220, NM(126), SITE(63743)))) * num(l_47225)))); }), ({ Value t97384 = get(c2_47220, NM(241), SITE(63744)); add(t97384, Value(((std::sin(num(q2_47224)) * num(get(c2_47220, NM(126), SITE(63745)))) * num(l_47225)))); })}; invoke(t97380, NM(48), SITE(63746), t97381, uint32_t(6)); }); });
}
(void)({ const Value t97385 = p_47217; ({ const Value t97386[] = {get(c2_47220, NM(7), SITE(63747)), get(c2_47220, NM(241), SITE(63748)), Value((num(get(c2_47220, NM(126), SITE(63749))) * 0.1)), element(get(c2_47220, NM(1183), SITE(63750)), 1.0)}; invoke(t97385, NM(231), SITE(63751), t97386, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_47220, NM(2562), SITE(63752)))) {
(void)({ const Value t97387 = self; ({ const Value t97388[] = {p_47217, c2_47220}; invoke(t97387, NM(2562), SITE(63753), t97388, uint32_t(2)); }); });
}
if (truthy(({ const Value t97389 = get(c2_47220, NM(269), SITE(63754)); !truthy(t97389) ? t97389 : on13_47218; }))) {
(void)({ const Value t97390 = self; ({ const Value t97391[] = {p_47217, get(c2_47220, NM(269), SITE(63755))}; invoke(t97390, NM(2539), SITE(63756), t97391, uint32_t(2)); }); });
}
if (truthy(({ const Value t97392 = get(c2_47220, NM(1846), SITE(63757)); !truthy(t97392) ? t97392 : on13_47218; }))) {
{
(void)({ const Value t97393 = p_47217; ({ const Value t97394[] = {({ Value t97395 = get(c2_47220, NM(7), SITE(63758)); add(t97395, Value((num(get(c2_47220, NM(126), SITE(63759))) * 0.12))); }), ({ Value t97396 = get(c2_47220, NM(241), SITE(63760)); add(t97396, Value((num(get(c2_47220, NM(126), SITE(63761))) * 0.16))); }), Value((num(get(c2_47220, NM(126), SITE(63762))) * 0.44)), Value((num(get(c2_47220, NM(126), SITE(63763))) * 0.46)), Value(0.3), TX(5858)}; invoke(t97393, NM(82), SITE(63764), t97394, uint32_t(6)); }); });
(void)({ const Value t97397 = p_47217; ({ const Value t97398[] = {get(get(self, NM(167), SITE(63765)), NM(35), SITE(63766)), ({ Value t97399 = get(c2_47220, NM(7), SITE(63767)); add(t97399, Value((num(get(c2_47220, NM(126), SITE(63768))) * 0.34))); }), ({ Value t97400 = get(c2_47220, NM(241), SITE(63769)); add(t97400, Value((num(get(c2_47220, NM(126), SITE(63770))) * 0.39))); }), Value((num(get(c2_47220, NM(126), SITE(63771))) * 0.32)), (equal(get(self, NM(930), SITE(63772)), Value(2.0)) ? TX(6424) : TX(265)), G.WIDE2_160}; invoke(t97397, NM(2439), SITE(63773), t97398, uint32_t(6)); }); });
}
}
if (truthy(get(c2_47220, NM(82), SITE(63774)))) {
{
(void)({ const Value t97401 = x_47209; invoke(t97401, NM(31), SITE(63775), nullptr, uint32_t(0)); });
(void)({ const Value t97402 = x_47209; invoke(t97402, NM(159), SITE(63776), nullptr, uint32_t(0)); });
(void)({ const Value t97403 = x_47209; ({ const Value t97404[] = {Value((({ Value t97405 = get(c2_47220, NM(7), SITE(63777)); (num(t97405) - (num(element(get(c2_47220, NM(82), SITE(63778)), 0.0)) / 2.0)); }) + 0.2)), Value((({ Value t97406 = get(c2_47220, NM(241), SITE(63779)); (num(t97406) - (num(element(get(c2_47220, NM(82), SITE(63780)), 1.0)) / 2.0)); }) + 0.2)), Value((num(element(get(c2_47220, NM(82), SITE(63781)), 0.0)) - 0.4)), Value((num(element(get(c2_47220, NM(82), SITE(63782)), 1.0)) - 0.4))}; invoke(t97403, NM(214), SITE(63783), t97404, uint32_t(4)); }); });
(void)({ const Value t97407 = x_47209; invoke(t97407, NM(290), SITE(63784), nullptr, uint32_t(0)); });
(void)({ const Value t97408 = self; ({ const Value t97409[] = {p_47217, c2_47220, element(get(c2_47220, NM(1183), SITE(63785)), 0.0), ({ const Value t97410 = self; ({ const Value t97411[] = {c2_47220, get(c2_47220, NM(2555), SITE(63786))}; invoke(t97410, NM(2563), SITE(63787), t97411, uint32_t(2)); }); })}; invoke(t97408, NM(1508), SITE(63788), t97409, uint32_t(4)); }); });
(void)({ const Value t97412 = x_47209; invoke(t97412, NM(38), SITE(63789), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t97413 = self; ({ const Value t97414[] = {p_47217, c2_47220, element(get(c2_47220, NM(1183), SITE(63790)), 0.0), ({ const Value t97415 = self; ({ const Value t97416[] = {c2_47220, get(c2_47220, NM(2555), SITE(63791))}; invoke(t97415, NM(2563), SITE(63792), t97416, uint32_t(2)); }); })}; invoke(t97413, NM(1508), SITE(63793), t97414, uint32_t(4)); }); });
if (!equal(get(c2_47220, NM(1073), SITE(63794)), Value(0.0))) {
{
double q2_47227 = ({ Value t97418 = get(c2_47220, NM(126), SITE(63795)); (num(t97418) * num(({ const Value t97417 = get(c2_47220, NM(1073), SITE(63796)); truthy(t97417) ? t97417 : Value((truthy(get(c2_47220, NM(1961), SITE(63797))) ? 0.125 : 0.15)); }))); });
(void)({ const Value t97419 = p_47217; ({ const Value t97420[] = {({ Value t97421 = get(c2_47220, NM(7), SITE(63798)); add(t97421, element(get(c2_47220, NM(854), SITE(63799)), 0.0)); }), ({ Value t97422 = get(c2_47220, NM(241), SITE(63800)); add(t97422, element(get(c2_47220, NM(854), SITE(63801)), 1.0)); }), Value(q2_47227), element(get(c2_47220, NM(1183), SITE(63802)), 1.0)}; invoke(t97419, NM(231), SITE(63803), t97420, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// fields 8931
Value w7002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47683 = c[0]; 
Value q2_47684 = ({ const Value t98612[] = {Value(std::fabs(num(get(K_47683, NM(167), SITE(64836))))), Value(9.0), Value(40.0)}; call(G.ease_223, undefined, t98612, uint32_t(3)); });
if ((!truthy(get(self, NM(1457), SITE(64837))) || less(q2_47684, Value(0.02), 0))) {
return undefined;
}
const Value t98613 = K_47683; needObject(t98613); Value c2_47685 = get(t98613, NM(128), SITE(64838)); Value f3_47686 = get(t98613, NM(181), SITE(64839)); Value dz_47687 = get(t98613, NM(285), SITE(64840)); Value PX_47688 = get(t98613, NM(296), SITE(64841)); Value PY_47689 = get(t98613, NM(297), SITE(64842)); Value world_47690 = get(t98613, NM(119), SITE(64843)); Value s2_47691 = get(t98613, NM(77), SITE(64844)); Value L3_47692 = get(t98613, NM(171), SITE(64845)); Value css12_47693 = get(t98613, NM(233), SITE(64846)); Value mixc16_47694 = get(t98613, NM(234), SITE(64847)); Value right_47695 = get(t98613, NM(300), SITE(64848)); Value box10_47696 = get(t98613, NM(82), SITE(64849)); Value here3_47697 = get(t98613, NM(120), SITE(64850)); Value R3_47698 = ({ Value t98614 = get(K_47683, NM(372), SITE(64851)); element(t98614, get(here3_47697, NM(376), SITE(64852))); });
if (truthy(({ const Value t98616 = get(R3_47698, NM(99), SITE(64853)); truthy(t98616) ? t98616 : ({ const Value t98615 = get(K_47683, NM(1471), SITE(64854)); !truthy(t98615) ? t98615 : Value(less(get(L3_47692, NM(263), SITE(64855)), Value(0.0), 0)); }); }))) {
return undefined;
}
Value leaf4_47699 = ({ const Value t98617 = K_47683; ({ const Value t98618[] = {({ const Value t98619 = L3_47692; ({ const Value t98620[] = {({ const Value t98621 = K_47683; ({ const Value t98622[] = {({ const Value t98625 = ({ const Value t98623 = K_47683; ({ const Value t98624[] = {get(R3_47698, NM(1406), SITE(64856))}; invoke(t98623, NM(939), SITE(64857), t98624, uint32_t(1)); }); }); truthy(t98625) ? t98625 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t98621, NM(350), SITE(64858), t98622, uint32_t(1)); }); })}; invoke(t98619, NM(267), SITE(64859), t98620, uint32_t(1)); }); })}; invoke(t98617, NM(281), SITE(64860), t98618, uint32_t(1)); }); }); double sm_47700 = (std::fabs(num(get(K_47683, NM(167), SITE(64861)))) * 0.034); Value z0_47701 = add(get(K_47683, NM(1472), SITE(64862)), Value(2.2)); Value cx_47702 = ({ const Value t98626[] = {s2_47691, Value(1000000000.0)}; call(PX_47688, undefined, t98626, uint32_t(2)); });
for (Walk t98627(listed({Value(0.0), Value(1.0)})); t98627.next();) { Value two7_47703 = t98627.now();
{
(void)({ const Value t98628 = c2_47685; invoke(t98628, NM(159), SITE(64863), nullptr, uint32_t(0)); });
{ Value e_47704 = two7_47703;
for (; less(e_47704, Value(8.0), 0); (void)(e_47704 = add(e_47704, Value(2.0)))) {
{
Value z_47705 = ({ Value t98631 = add(z0_47701, Value((num(e_47704) * 1.9))); add(t98631, Value((({ Value t98630 = e_47704; (num(t98630) * num(e_47704)); }) * 0.12))); }); double gap3_47706 = (5.3 + (num(e_47704) * 0.9)); double k_47707 = (num(add(z_47705, dz_47687)) / num(f3_47686)); double a2_47708 = (num(s2_47691) - ((num(cx_47702) - num(get(box10_47696, NM(7), SITE(64864)))) * k_47707)); Value b_47709 = add(s2_47691, Value(((num(right_47695) - num(cx_47702)) * k_47707)));
{ double i_47710 = (std::floor(((a2_47708 - sm_47700) / gap3_47706)) - 1.0);
for (; ({ double t98633 = (i_47710 * gap3_47706); less(Value(t98633), add(b_47709, Value(sm_47700)), 0); }); (i_47710 = (i_47710 + 1.0))) {
{
Value r_47711 = ({ const Value t98634[] = {get(world_47690, NM(106), SITE(64865)), add(Value(1580.0), e_47704), Value(i_47710)}; call(G.hash_224, undefined, t98634, uint32_t(3)); });
if (less(r_47711, Value(0.66), 1)) {
continue;
}
double X_47712 = (({ double t98635 = i_47710; (t98635 + (num(r_47711) / 0.66)); }) * gap3_47706); double l_47713 = (0.3 + (sm_47700 * (0.5 + (0.8 * num(({ const Value t98636[] = {get(world_47690, NM(106), SITE(64866)), add(Value(1590.0), e_47704), Value(i_47710)}; call(G.hash_224, undefined, t98636, uint32_t(3)); }))))));
if ((!truthy(Jmod(i_47710, 5.0)) && !truthy(({ const Value t98637 = self; ({ const Value t98638[] = {K_47683, Value(X_47712)}; invoke(t98637, NM(371), SITE(64867), t98638, uint32_t(2)); }); })))) {
continue;
}
(void)({ const Value t98639 = c2_47685; ({ const Value t98640[] = {({ const Value t98641[] = {Value((X_47712 - l_47713)), z_47705}; call(PX_47688, undefined, t98641, uint32_t(2)); }), ({ const Value t98642[] = {({ const Value t98643 = world_47690; ({ const Value t98644[] = {Value((X_47712 - l_47713))}; invoke(t98643, NM(40), SITE(64868), t98644, uint32_t(1)); }); }), z_47705}; call(PY_47689, undefined, t98642, uint32_t(2)); })}; invoke(t98639, NM(166), SITE(64869), t98640, uint32_t(2)); }); });
(void)({ const Value t98645 = c2_47685; ({ const Value t98646[] = {({ const Value t98647[] = {Value((X_47712 + l_47713)), z_47705}; call(PX_47688, undefined, t98647, uint32_t(2)); }), ({ const Value t98648[] = {({ const Value t98649 = world_47690; ({ const Value t98650[] = {Value((X_47712 + l_47713))}; invoke(t98649, NM(40), SITE(64870), t98650, uint32_t(1)); }); }), z_47705}; call(PY_47689, undefined, t98648, uint32_t(2)); })}; invoke(t98645, NM(165), SITE(64871), t98646, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t98655 = ({ const Value t98651[] = {(truthy(two7_47703) ? ({ const Value t98652[] = {leaf4_47699, G.WHITE_261, Value((0.16 * num(get(L3_47692, NM(263), SITE(64872)))))}; call(mixc16_47694, undefined, t98652, uint32_t(3)); }) : ({ const Value t98653[] = {leaf4_47699, G.BLACK_260, Value(0.45)}; call(mixc16_47694, undefined, t98653, uint32_t(3)); })), Value(({ double t98654 = ((truthy(two7_47703) ? 0.34 : 0.5) * num(q2_47684)); (t98654 * (0.35 + (0.65 * num(get(L3_47692, NM(263), SITE(64873)))))); }))}; call(css12_47693, undefined, t98651, uint32_t(2)); }); set(c2_47685, NM(158), t98655, SITE(64874)); t98655; });
(void)({ const double t98656 = 1.2; set(c2_47685, NM(162), Value(t98656), SITE(64875)); t98656; });
(void)({ const Value t98657 = c2_47685; invoke(t98657, NM(163), SITE(64876), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// begins 9240
Value w7025(const Call& c) { (void)c;     Value t_47920 = c[0]; Value l_47921 = c[1]; Value e_47922 = c[2]; 
Value a2_47923 = add(get(t_47920, NM(77), SITE(65149)), e_47922);
for (Walk t98977(l_47921); t98977.next();) { Value q2_47924 = t98977.now();
if ((((!equal(q2_47924, t_47920) && equal(get(q2_47924, NM(56), SITE(65150)), TX(52))) && !truthy(get(q2_47924, NM(94), SITE(65151)))) && ({ Value t98978 = get(q2_47924, NM(77), SITE(65152)); less(t98978, get(t_47920, NM(77), SITE(65153)), 0); }))) {
(void)(a2_47923 = Value(({ Value t98979 = a2_47923; Jmax(num(t98979), (num(get(q2_47924, NM(75), SITE(65154))) - num(e_47922))); })));
}
}
return a2_47923;
}
// function 9707
Value w7052(const Call& c) { (void)c;   const Value l_48018 = c.fn->held_()[0];  Value c2_48019 = c[0]; 
(void)({ const Value t99128 = c2_48019; invoke(t99128, NM(159), SITE(65258), nullptr, uint32_t(0)); });
for (Walk t99129(l_48018); t99129.next();) { Value p_48020 = t99129.now();
(void)({ const Value t99130 = p_48020; ({ const Value t99131[] = {Value(function(w7053, "", 2, {c2_48019}, 2))}; invoke(t99130, NM(21), SITE(65259), t99131, uint32_t(1)); }); });
}
return undefined;
}
// beginPath 10919
Value w7088(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
(void)(G.has_419 = (G.held_420 = false));
(void)(G.x0_407 = (G.y0_408 = Value(1000000000.0)));
(void)(G.x1_409 = (G.y1_410 = Value((-1000000000.0))));
(void)({ const Value t99320 = get(G.P2_404, NM(159), SITE(65368)); ({ const Value t99321[] = {self}; invoke(t99320, NM(226), SITE(65369), t99321, uint32_t(1)); }); });
return undefined;
}
// save 11032
Value w7107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t99375 = G.stack_416; ({ const Value t99376[] = {G.kx_414, G.ky_415}; invoke(t99375, NM(2), SITE(65410), t99376, uint32_t(2)); }); });
(void)({ const Value t99377 = get(G.P2_404, NM(31), SITE(65411)); ({ const Value t99378[] = {self}; invoke(t99377, NM(226), SITE(65412), t99378, uint32_t(1)); }); });
return undefined;
}
// view 11347
Value w7134(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_48345 = c[0]; Value z_48346 = c[1]; 
if (((({ Value t99633 = get(self, NM(95), SITE(65660)); equal(t99633, ({ 0.0; undefined; })); }) || less(X_48345, get(self, NM(95), SITE(65661)), 0)) || less(X_48345, get(self, NM(96), SITE(65662)), 1))) {
(void)({ const Value t99634 = self; ({ const Value t99635[] = {X_48345, X_48345}; invoke(t99634, NM(74), SITE(65663), t99635, uint32_t(2)); }); });
}
for (Walk t99636(get(self, NM(183), SITE(65664))); t99636.next();) { Value b_48347 = t99636.now();
if ((less(z_48346, get(b_48347, NM(197), SITE(65665)), 0) && ({ double t99638 = std::fabs((num(X_48345) - num(get(b_48347, NM(77), SITE(65666))))); (t99638 < ({ double t99637 = (num(get(b_48347, NM(345), SITE(65667))) * 0.92); (t99637 + (num(z_48346) * 0.42)); })); }))) {
return Value((less(get(b_48347, NM(197), SITE(65668)), Value(2000.0), 1) ? 0.5 : 0.14));
}
}
return Value(1.0);
}
// wake 11916
Value w7167(const Call& c) { Globals& G = *now_; (void)c;     Value K_48577 = c[0]; Value x_48578 = c[1]; Value y_48579 = c[2]; Value m3_48580 = c[3]; Value dir_48581 = c[4]; Value n3_48582 = c[5]; 
const Value t100316 = K_48577; needObject(t100316); Value c2_48583 = get(t100316, NM(128), SITE(66112));
(void)({ const Value t100317 = c2_48583; invoke(t100317, NM(159), SITE(66113), nullptr, uint32_t(0)); });
{ double e_48584 = 0.0;
for (; (e_48584 < 3.0); (e_48584 = (e_48584 + 1.0))) {
{
(void)({ const Value t100319 = c2_48583; ({ const Value t100320[] = {x_48578, add(y_48579, Value((e_48584 * 0.9)))}; invoke(t100319, NM(166), SITE(66114), t100320, uint32_t(2)); }); });
(void)({ const Value t100321 = c2_48583; ({ const Value t100322[] = {Value((num(x_48578) - ({ double t100323 = ((num(dir_48581) * num(n3_48582)) * num(m3_48580)); (t100323 * (1.0 - (e_48584 * 0.25))); }))), ({ Value t100324 = add(y_48579, Value(0.6)); add(t100324, Value((e_48584 * 1.5))); })}; invoke(t100321, NM(165), SITE(66115), t100322, uint32_t(2)); }); });
}
} }
(void)({ const Value t100329 = ({ const Value t100325 = K_48577; ({ const Value t100326[] = {({ const Value t100327 = K_48577; ({ const Value t100328[] = {get(get(K_48577, NM(171), SITE(66116)), NM(48), SITE(66117)), G.WHITE4_459, Value((0.5 * num(get(get(K_48577, NM(171), SITE(66118)), NM(263), SITE(66119)))))}; invoke(t100327, NM(234), SITE(66120), t100328, uint32_t(3)); }); }), Value(0.4)}; invoke(t100325, NM(233), SITE(66121), t100326, uint32_t(2)); }); }); set(c2_48583, NM(158), t100329, SITE(66122)); t100329; });
(void)({ const double t100330 = 0.8; set(c2_48583, NM(162), Value(t100330), SITE(66123)); t100330; });
(void)({ const Value t100331 = c2_48583; invoke(t100331, NM(163), SITE(66124), nullptr, uint32_t(0)); });
return undefined;
}
// dykesheep 12223
Value w7196(const Call& c) { (void)c;     Value K_48748 = c[0]; Value q2_48749 = c[1]; Value T4_48750 = c[2]; 
(void)({ const Value t100629 = K_48748; ({ const Value t100630[] = {q2_48749, TX(1235), made(SHAPE(1233), {Value((9.0 + double(i32((num(({ const Value t100631 = T4_48750; ({ const Value t100632[] = {Value(1.0)}; invoke(t100631, NM(126), SITE(66350), t100632, uint32_t(1)); }); })) * 10.0)) | i32(0.0)))), Value(26.0), listed({listed({TX(6470), TX(6470)}), listed({TX(6471), TX(6471)}), listed({TX(6471), TX(6472)})})})}; invoke(t100629, NM(1446), SITE(66351), t100630, uint32_t(3)); }); });
return undefined;
}
// tablefort 15947
Value w7448(const Call& c) { Globals& G = *now_; (void)c;     Value K_50517 = c[0]; Value i_50518 = c[1]; Value T4_50519 = c[2]; 
Value g_50520 = ({ const Value t105776 = K_50517; ({ const Value t105777[] = {Value(0.34), get(T4_50519, NM(235), SITE(69785))}; invoke(t105776, NM(30), SITE(69786), t105777, uint32_t(2)); }); }); Value P14_50521 = f126(K_50517, T4_50519, made(SHAPE(807), {g_50520}));
(void)({ const Value t105778 = P14_50521; ({ const Value t105779[] = {listed({listed({Value((-250.0)), Value((-20.0))}), listed({Value((-190.0)), Value(60.0)}), listed({Value((-168.0)), Value(72.0)}), listed({Value((-160.0)), Value(168.0)}), listed({Value(150.0), Value(172.0)}), listed({Value(160.0), Value(76.0)}), listed({Value(190.0), Value(60.0)}), listed({Value(260.0), Value((-20.0))})}), ({ const Value t105780 = K_50517; ({ const Value t105781[] = {({ const Value t105782 = K_50517; ({ const Value t105783[] = {get(i_50518, NM(108), SITE(69787)), ({ const Value t105784 = K_50517; ({ const Value t105785[] = {({ const Value t105786 = get(K_50517, NM(171), SITE(69788)); ({ const Value t105787[] = {listed({Value(88.0), Value(101.0), Value(68.0)})}; invoke(t105786, NM(267), SITE(69789), t105787, uint32_t(1)); }); })}; invoke(t105784, NM(281), SITE(69790), t105785, uint32_t(1)); }); })}; invoke(t105782, NM(284), SITE(69791), t105783, uint32_t(2)); }); })}; invoke(t105780, NM(233), SITE(69792), t105781, uint32_t(1)); }); })}; invoke(t105778, NM(245), SITE(69793), t105779, uint32_t(2)); }); });
(void)({ const Value t105788 = P14_50521; ({ const Value t105789[] = {listed({listed({Value((-170.0)), Value(74.0)}), listed({Value((-161.0)), Value(168.0)}), listed({Value(151.0), Value(172.0)}), listed({Value(161.0), Value(78.0)}), listed({Value(120.0), Value(88.0)}), listed({Value(40.0), Value(80.0)}), listed({Value((-60.0)), Value(90.0)})}), listed({Value(176.0), Value(156.0), Value(128.0)})}; invoke(t105788, NM(245), SITE(69794), t105789, uint32_t(2)); }); });
Value l_50522 = Value(array());
{ double e_50523 = 0.0;
for (; (e_50523 < 17.0); (e_50523 = (e_50523 + 1.0))) {
{
double a2_50524 = ({ double t105793 = ((-158.0) + (e_50523 * 19.0)); (t105793 + (8.0 * num(({ const Value t105791 = T4_50519; ({ const Value t105792[] = {Value(1.0), Value(e_50523)}; invoke(t105791, NM(126), SITE(69795), t105792, uint32_t(2)); }); })))); });
(void)({ const Value t105794 = l_50522; ({ const Value t105795[] = {listed({listed({Value(a2_50524), Value(166.0)}), listed({Value((a2_50524 + 2.0)), Value((104.0 + (20.0 * num(({ const Value t105796 = T4_50519; ({ const Value t105797[] = {Value(2.0), Value(e_50523)}; invoke(t105796, NM(126), SITE(69796), t105797, uint32_t(2)); }); })))))})})}; invoke(t105794, NM(2), SITE(69797), t105795, uint32_t(1)); }); });
}
} }
(void)({ const Value t105798 = P14_50521; ({ const Value t105799[] = {l_50522, ({ const Value t105800 = K_50517; ({ const Value t105801[] = {G.BLACK2_393, Value(0.28)}; invoke(t105800, NM(233), SITE(69798), t105801, uint32_t(2)); }); }), Value(0.8)}; invoke(t105798, NM(246), SITE(69799), t105799, uint32_t(3)); }); });
(void)({ const Value t105802 = P14_50521; ({ const Value t105803[] = {Value((-159.0)), Value(166.0), Value(309.0), Value(12.0), listed({Value(190.0), Value(166.0), Value(132.0)})}; invoke(t105802, NM(82), SITE(69800), t105803, uint32_t(5)); }); });
for (Walk t105804(listed({listed({Value((-120.0)), Value(40.0), Value(18.0)}), listed({Value((-60.0)), Value(26.0), Value(15.0)}), listed({Value(20.0), Value(52.0), Value(20.0)}), listed({Value(96.0), Value(30.0), Value(16.0)})})); t105804.next();) { const Value t105805 = listOf(t105804.now()); Value a2_50525 = element(t105805, 0.0); Value w_50526 = element(t105805, 1.0); Value h4_50527 = element(t105805, 2.0);
{
(void)({ const Value t105806 = P14_50521; ({ const Value t105807[] = {a2_50525, Value(176.0), w_50526, h4_50527, listed({Value(214.0), Value(200.0), Value(170.0)})}; invoke(t105806, NM(82), SITE(69801), t105807, uint32_t(5)); }); });
(void)({ const Value t105808 = P14_50521; ({ const Value t105809[] = {listed({listed({Value((num(a2_50525) - 1.0)), add(Value(176.0), h4_50527)}), listed({add(a2_50525, Value(4.0)), add(Value(184.0), h4_50527)}), listed({Value((num(add(a2_50525, w_50526)) - 4.0)), add(Value(184.0), h4_50527)}), listed({add(add(a2_50525, w_50526), Value(1.0)), add(Value(176.0), h4_50527)})}), ({ const Value t105810 = P14_50521; ({ const Value t105811[] = {G.TILE_396}; invoke(t105810, NM(249), SITE(69802), t105811, uint32_t(1)); }); })}; invoke(t105808, NM(245), SITE(69803), t105809, uint32_t(2)); }); });
}
}
(void)({ const Value t105812 = P14_50521; ({ const Value t105813[] = {Value(0.0), Value(178.0), Value(8.0), Value(34.0), listed({Value(206.0), Value(188.0), Value(156.0)})}; invoke(t105812, NM(82), SITE(69804), t105813, uint32_t(5)); }); });
(void)({ const Value t105814 = P14_50521; ({ const Value t105815[] = {listed({listed({Value((-1.0)), Value(212.0)}), listed({Value(4.0), Value(224.0)}), listed({Value(9.0), Value(212.0)})}), ({ const Value t105816 = P14_50521; ({ const Value t105817[] = {G.SLATE_395}; invoke(t105816, NM(249), SITE(69805), t105817, uint32_t(1)); }); })}; invoke(t105814, NM(245), SITE(69806), t105815, uint32_t(2)); }); });
(void)({ const Value t105818 = P14_50521; ({ const Value t105819[] = {listed({listed({Value((-160.0)), Value(100.0)}), listed({Value((-160.0)), Value(190.0)}), listed({Value(150.0), Value(190.0)}), listed({Value(150.0), Value(100.0)})}), Value(0.3), Value(0.1)}; invoke(t105818, NM(252), SITE(69807), t105819, uint32_t(3)); }); });
return undefined;
}
// sandstone 16458
Value w7492(const Call& c) { Globals& G = *now_; (void)c;     Value X_50829 = c[0]; Value z_50830 = c[1]; Value base10_50831 = c[2]; Value k_50832 = c[3]; Value sd_50833 = c[4]; Value w_50834 = c[5]; 
Value V3_50835 = get(G.LEVEL2_584, NM(2666), SITE(70368)); Value B12_50836 = ({ const Value t106789[] = {w_50834, X_50829}; call(G.far2_475, undefined, t106789, uint32_t(2)); }); Value R3_50837 = ({ const Value t106790[] = {sd_50833, add(Value(1430.0), k_50832), Value((num(X_50829) / ((num(z_50830) * 0.9) + 300.0)))}; call(G.noise_225, undefined, t106790, uint32_t(3)); }); Value q2_50838 = ({ const Value t106791[] = {sd_50833, add(Value(1440.0), k_50832), Value((num(X_50829) / ((num(z_50830) * 0.16) + 60.0)))}; call(G.noise_225, undefined, t106791, uint32_t(3)); });
if (less(z_50830, Value(62.0), 0)) {
return Value(({ double t106793 = ({ Value t106792 = add(V3_50835, Value(2.0)); Jmax(num(t106792), (num(base10_50831) - 5.0)); }); (t106793 + (0.4 * num(q2_50838))); }));
}
if (less(z_50830, Value(80.0), 0)) {
return Value(({ double t106795 = ({ Value t106794 = add(V3_50835, Value(1.6)); Jmax(num(t106794), (num(base10_50831) - 7.0)); }); (t106795 + (0.4 * num(q2_50838))); }));
}
if ((less(z_50830, Value(262.0), 0) && less(z_50830, B12_50836, 0))) {
return Value((num(V3_50835) - 4.0));
}
if (less(z_50830, Value(400.0), 0)) {
return ({ Value t106796 = add(V3_50835, Value(4.0)); add(t106796, Value((2.0 * num(q2_50838)))); });
}
if (less(z_50830, Value(700.0), 0)) {
return ({ Value t106798 = ({ Value t106797 = add(V3_50835, Value(15.0)); add(t106797, Value((9.0 * num(add(R3_50837, Value(0.5)))))); }); add(t106798, Value((3.0 * num(q2_50838)))); });
}
Value M7_50839 = ({ const Value t106799[] = {sd_50833, X_50829, z_50830}; call(G.mesa_587, undefined, t106799, uint32_t(3)); });
if (less(z_50830, Value(1200.0), 0)) {
return ({ Value t106802 = ({ Value t106801 = ({ Value t106800 = add(V3_50835, Value(44.0)); add(t106800, Value((18.0 * num(R3_50837)))); }); add(t106801, Value((116.0 * num(M7_50839)))); }); add(t106802, Value((7.0 * num(q2_50838)))); });
}
if (less(z_50830, Value(2400.0), 0)) {
return ({ Value t106805 = ({ Value t106804 = ({ Value t106803 = add(V3_50835, Value(105.0)); add(t106803, Value((26.0 * num(R3_50837)))); }); add(t106804, Value((100.0 * num(M7_50839)))); }); add(t106805, Value((6.0 * num(q2_50838)))); });
}
return ({ Value t106808 = ({ Value t106807 = ({ Value t106806 = add(V3_50835, Value(190.0)); add(t106806, Value((30.0 * num(R3_50837)))); }); add(t106807, Value((((less(z_50830, Value(5000.0), 0) ? 130.0 : 170.0) * num(M7_50839)) * num(M7_50839)))); }); add(t106808, Value((7.0 * num(q2_50838)))); });
}
// function 17128
Value w7547(const Call& c) { Globals& G = *now_; (void)c;   const Value world_51178 = c.fn->held_()[0];  Value X_51187 = c[0]; 
Value t2_51188 = ({ const Value t107473 = world_51178; ({ const Value t107474[] = {X_51187}; invoke(t107473, NM(87), SITE(70791), t107474, uint32_t(1)); }); });
return (truthy(({ const Value t107481 = ({ Value t107477; t107477 = ({ const Value t107478 = get(t2_51188, NM(90), SITE(70792)); if (t107478.none()) goto L107476; get(t107478, NM(99), SITE(70793)); }); L107476: t107477; }); truthy(t107481) ? t107481 : ({ const Value t107479 = regex(TX(52), ""); ({ const Value t107480[] = {get(t2_51188, NM(89), SITE(70794))}; invoke(t107479, NM(210), SITE(70795), t107480, uint32_t(1)); }); }); })) ? ({ const Value t107475[] = {world_51178, X_51187, Value(0.0)}; call(G.lookOf2_607, undefined, t107475, uint32_t(3)); }) : null);
}
// bordertower 18540
Value w7659(const Call& c) { Globals& G = *now_; (void)c;     Value K_51746 = c[0]; Value q2_51747 = c[1]; Value T4_51748 = c[2]; 
Value P14_51749 = f126(K_51746, T4_51748, undefined);
(void)({ const Value t108988 = P14_51749; ({ const Value t108989[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(8.0), listed({Value(186.0), Value(184.0), Value(176.0)})}; invoke(t108988, NM(82), SITE(71789), t108989, uint32_t(5)); }); });
(void)({ const Value t108990 = P14_51749; ({ const Value t108991[] = {Value((-2.0)), Value(8.0), Value(4.0), Value(2.4), listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t108990, NM(82), SITE(71790), t108991, uint32_t(5)); }); });
(void)({ const Value t108992 = P14_51749; ({ const Value t108993[] = {Value((-1.7)), Value(8.7), Value(3.0), Value(1.0), Value(1.2), Value(0.0), Value(1.0), Value(1.1), get(q2_51747, NM(110), SITE(71791))}; invoke(t108992, NM(254), SITE(71792), t108993, uint32_t(9)); }); });
(void)({ const Value t108994 = P14_51749; ({ const Value t108995[] = {Value((-2.2)), Value(10.4), Value(4.4), Value(0.3), listed({Value(120.0), Value(120.0), Value(116.0)})}; invoke(t108994, NM(82), SITE(71793), t108995, uint32_t(5)); }); });
(void)({ const Value t108996 = P14_51749; ({ const Value t108997[] = {Value((-0.4)), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(2.4), Value(0.7), Value(0.7), add(get(q2_51747, NM(110), SITE(71794)), Value(1.0))}; invoke(t108996, NM(254), SITE(71795), t108997, uint32_t(9)); }); });
Value l_51750 = Value(array());
{ double e_51751 = 0.0;
for (; (e_51751 < 9.0); (e_51751 = (e_51751 + 1.0))) {
(void)({ const Value t108999 = l_51750; ({ const Value t109000[] = {listed({listed({Value((3.0 + (e_51751 * 1.6))), Value(0.0)}), listed({Value((3.0 + (e_51751 * 1.6))), Value(2.7)})})}; invoke(t108999, NM(2), SITE(71796), t109000, uint32_t(1)); }); });
} }
for (Walk t109001(listed({Value(0.5), Value(1.1), Value(1.7), Value(2.3)})); t109001.next();) { Value b_51752 = t109001.now();
(void)({ const Value t109002 = l_51750; ({ const Value t109003[] = {listed({listed({Value(3.0), b_51752}), listed({Value(15.8), b_51752})})}; invoke(t109002, NM(2), SITE(71797), t109003, uint32_t(1)); }); });
}
(void)({ const Value t109004 = P14_51749; ({ const Value t109005[] = {l_51750, listed({Value(140.0), Value(142.0), Value(140.0)}), Value(0.8)}; invoke(t109004, NM(246), SITE(71798), t109005, uint32_t(3)); }); });
if (truthy(({ const Value t109006[] = {K_51746}; call(G.out_640, undefined, t109006, uint32_t(1)); }))) {
{
(void)({ const Value t109007[] = {K_51746, q2_51747, Value((-3.0)), made(SHAPE(210), {TX(624), Value(1.0)})}; call(G.one2_642, undefined, t109007, uint32_t(4)); });
(void)({ const Value t109008[] = {K_51746, q2_51747, Value((-4.0)), made(SHAPE(183), {Value(1.0)}), Value(1.0)}; call(G.one2_642, undefined, t109008, uint32_t(5)); });
}
}
return undefined;
}
// box2 20093
Value w7705(const Call& c) { Globals& G = *now_; (void)c;     Value more7_51879 = c[0]; 
return ({ Obj* t109151 = object(9); t109151->put(NM(532), Value(1.5)); t109151->put(NM(533), Value((-12.1))); t109151->put(NM(428), Value(4.0)); t109151->put(NM(96), TX(6642)); t109151->put(NM(557), G.UNDER_716); t109151->put(NM(183), TX(6643)); t109151->put(NM(4), G.BOG_715); t109151->put(NM(534), listed({Value((-12.1)), Value(1.0)})); copyInto(t109151, more7_51879); Value{t109151}; });
}
// now4 20877
bool f7746(Value l_52004, Value was_52001, double ttc_52000) { 
return (less(was_52001, l_52004, 1) && less(Value(ttc_52000), l_52004, 2));
}
// put6 21401
Value f7786(Value k_52180, Value x_52181, Value prep_52182, Value T4_52156, double dir_52168, Value moto2_52164, Value st4_52155, Value L3_52173, Value V3_52167) { 
Value o_52183 = ({ const Value t110002 = T4_52156; ({ const Value t110003[] = {x_52181, Value(dir_52168), ({ const Value t110004 = get(T4_52156, NM(4), SITE(72655)); ({ const Value t110005[] = {x_52181, Value(0.0)}; invoke(t110004, NM(53), SITE(72656), t110005, uint32_t(2)); }); }), Value((truthy(moto2_52164) ? 1.0 : 0.0)), get(st4_52155, NM(1393), SITE(72657)), listed({k_52180, Value(1.0), Value(1.0)}), Value(function(w7787, "", 1, {prep_52182, L3_52173, V3_52167, moto2_52164}, 2))}; invoke(t110002, NM(232), SITE(72658), t110003, uint32_t(7)); }); });
if (truthy(o_52183)) {
(void)({ const Value t110006 = L3_52173; ({ const Value t110007[] = {o_52183}; invoke(t110006, NM(2), SITE(72659), t110007, uint32_t(1)); }); });
}
return o_52183;
}
// drop3 21575
Value w7814(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_52278 = c.fn->held_()[0]; const Value t_52275 = c.fn->held_()[1];  Value o_52284 = c[0]; 
(void)({ const Value t110309 = get(self, NM(12), SITE(72965)); ({ const Value t110310[] = {made(SHAPE(1325), {({ const Value t110311 = M7_52278; ({ const Value t110312[] = {o_52284}; invoke(t110311, NM(176), SITE(72966), t110312, uint32_t(1)); }); }), t_52275, Value(3.0)})}; invoke(t110309, NM(2), SITE(72967), t110310, uint32_t(1)); }); });
(void)({ const Value t110313 = M7_52278; ({ const Value t110314[] = {o_52284}; invoke(t110313, NM(496), SITE(72968), t110314, uint32_t(1)); }); });
return undefined;
}
// roomy 21767
Value w7830(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_52375 = c[0]; Value b_52376 = c[1]; 
Value E2_52377 = get(get(self, NM(830), SITE(73238)), NM(289), SITE(73239));
if (truthy(E2_52377)) {
{
{ Value x_52378 = a2_52375;
for (; less(x_52378, b_52376, 0); (void)(x_52378 = add(x_52378, Value(20.0)))) {
if ((less(({ const Value t110520 = E2_52377; ({ const Value t110521[] = {x_52378, Value(1.0)}; invoke(t110520, NM(1291), SITE(73240), t110521, uint32_t(2)); }); }), Value(1.0), 0) || less(({ const Value t110522 = E2_52377; ({ const Value t110523[] = {x_52378, Value((-1.0))}; invoke(t110522, NM(1291), SITE(73241), t110523, uint32_t(2)); }); }), Value(1.0), 0))) {
return Value(false);
}
} }
}
}
return Value(true);
}
// function 22531
Value w7906(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value o_52788 = c.fn->held_()[0]; const Value E2_52793 = c.fn->held_()[1];  Value e_52795 = c[0]; 
return Value((((({ Value t111468 = get(e_52795, NM(554), SITE(74164)); !equal(t111468, get(self, NM(830), SITE(74165))); }) && ({ Value t111469 = get(get(e_52795, NM(554), SITE(74166)), NM(114), SITE(74167)); !equal(t111469, get(o_52788, NM(114), SITE(74168))); })) && ({ Value t111470 = get(get(e_52795, NM(554), SITE(74169)), NM(2730), SITE(74170)); !equal(t111470, ({ 0.0; undefined; })); })) && (less(get(o_52788, NM(114), SITE(74177)), Value(0.0), 1) ? ({ double t111472 = (num(({ Value t111471 = get(e_52795, NM(95), SITE(74171)); add(t111471, get(e_52795, NM(96), SITE(74172))); })) / 2.0); less(Value(t111472), get(E2_52793, NM(553), SITE(74173)), 0); }) : ({ double t111474 = (num(({ Value t111473 = get(e_52795, NM(95), SITE(74174)); add(t111473, get(e_52795, NM(96), SITE(74175))); })) / 2.0); less(Value(t111474), get(E2_52793, NM(553), SITE(74176)), 1); }))));
}
// way 22971
Value w7947(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53011 = c[0]; Value t_53012 = c[1]; Value me_53013 = c[2]; Value W8_53014 = c[3]; Value t112061 = c[4]; if (t112061.undef()) t112061 = Value(false); Value ask2_53015 = t112061; 
Value S37_53016 = get(self, NM(601), SITE(74805));
(void)({ const Value t112062 = (less(get(o_53011, NM(114), SITE(74806)), Value(0.0), 1) ? o_53011 : null); set(S37_53016, NM(295), t112062, SITE(74807)); t112062; });
Value r_53017 = ({ const Value t112063 = self; ({ const Value t112064[] = {o_53011, t_53012, me_53013, W8_53014, ask2_53015}; invoke(t112063, NM(2775), SITE(74808), t112064, uint32_t(5)); }); });
(void)({ const Value t112065 = null; set(S37_53016, NM(295), t112065, SITE(74809)); t112065; });
return r_53017;
}
// constructor 23398
Value w7972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_53210 = c[0]; 
(void)({ const Value t112715 = w_53210; set(self, NM(4), t112715, SITE(75501)); t112715; });
(void)({ const Value t112716 = f497(get(w_53210, NM(78), SITE(75502))); set(self, NM(830), t112716, SITE(75503)); t112716; });
(void)({ const Value t112718 = ({ const Value t112717[] = {w_53210}; construct(G.Way_768, t112717, uint32_t(1)); }); set(self, NM(80), t112718, SITE(75504)); t112718; });
(void)({ const Value t112719 = Value(array()); set(self, NM(183), t112719, SITE(75505)); t112719; });
(void)({ const Value t112720 = Value(array()); set(self, NM(928), t112720, SITE(75506)); t112720; });
(void)({ const Value t112721 = null; set(self, NM(123), t112721, SITE(75507)); t112721; });
(void)({ const double t112722 = 0.0; set(self, NM(77), Value(t112722), SITE(75508)); t112722; });
(void)({ const double t112723 = 0.0; set(self, NM(167), Value(t112723), SITE(75509)); t112723; });
(void)({ const double t112724 = 0.0; set(self, NM(924), Value(t112724), SITE(75510)); t112724; });
(void)({ const double t112725 = 0.0; set(self, NM(1462), Value(t112725), SITE(75511)); t112725; });
(void)({ const double t112726 = 99.0; set(self, NM(2605), Value(t112726), SITE(75512)); t112726; });
(void)({ const double t112727 = 0.0; set(self, NM(115), Value(t112727), SITE(75513)); t112727; });
(void)({ const Value t112728 = Value(array()); set(self, NM(1336), t112728, SITE(75514)); t112728; });
(void)({ const Value t112729 = Value(array()); set(self, NM(197), t112729, SITE(75515)); t112729; });
(void)({ const double t112730 = 0.0; set(self, NM(1115), Value(t112730), SITE(75516)); t112730; });
(void)({ const double t112731 = 4.6; set(self, NM(58), Value(t112731), SITE(75517)); t112731; });
(void)({ const bool t112733 = ({ const bool t112732 = false; set(self, NM(2131), Value(t112732), SITE(75518)); t112732; }); set(self, NM(2693), Value(t112733), SITE(75519)); t112733; });
(void)({ const double t112734 = 0.0; set(self, NM(428), Value(t112734), SITE(75520)); t112734; });
(void)({ const double t112735 = 0.0; set(self, NM(1863), Value(t112735), SITE(75521)); t112735; });
(void)({ const bool t112736 = false; set(self, NM(12), Value(t112736), SITE(75522)); t112736; });
(void)({ const double t112737 = 260.0; set(self, NM(337), Value(t112737), SITE(75523)); t112737; });
(void)({ const double t112738 = 0.0; set(self, NM(242), Value(t112738), SITE(75524)); t112738; });
(void)({ const Value t112739 = Value(array()); set(self, NM(2729), t112739, SITE(75525)); t112739; });
(void)({ const Value t112741 = ({ const Value t112740[] = {self}; construct(G.Honking_754, t112740, uint32_t(1)); }); set(self, NM(1333), t112741, SITE(75526)); t112741; });
(void)({ const Value t112743 = ({ const Value t112742[] = {self}; construct(G.Fast_773, t112742, uint32_t(1)); }); set(self, NM(1194), t112743, SITE(75527)); t112743; });
(void)({ const Value t112745 = ({ const Value t112744[] = {self}; construct(G.Close_779, t112744, uint32_t(1)); }); set(self, NM(833), t112745, SITE(75528)); t112745; });
(void)({ const Value t112747 = ({ const Value t112746[] = {self}; construct(G.Known_784, t112746, uint32_t(1)); }); set(self, NM(1876), t112747, SITE(75529)); t112747; });
(void)({ const Value t112749 = ({ const Value t112748[] = {self}; construct(G.Lights_780, t112748, uint32_t(1)); }); set(self, NM(72), t112749, SITE(75530)); t112749; });
(void)({ const Value t112750 = G.nearOf_237; set(self, NM(2734), t112750, SITE(75531)); t112750; });
(void)({ const Value t112751 = G.farOf_238; set(self, NM(2735), t112751, SITE(75532)); t112751; });
(void)({ const double t112752 = 0.0; set(self, NM(1461), Value(t112752), SITE(75533)); t112752; });
(void)({ const double t112753 = 0.0; set(self, NM(2755), Value(t112753), SITE(75534)); t112753; });
(void)({ const bool t112754 = false; set(self, NM(1734), Value(t112754), SITE(75535)); t112754; });
(void)({ const Value t112755 = Value(function(w7973, "", 0, {self}, 2)); set(self, NM(544), t112755, SITE(75536)); t112755; });
(void)({ const Value t112757 = ({ const Value t112756[] = {self}; construct(G.Hand_810, t112756, uint32_t(1)); }); set(self, NM(552), t112757, SITE(75537)); t112757; });
(void)({ const Value t112759 = ({ const Value t112758[] = {self}; construct(G.Solid_797, t112758, uint32_t(1)); }); set(self, NM(978), t112759, SITE(75538)); t112759; });
(void)({ const Value t112761 = ({ const Value t112760[] = {self}; construct(G.Round_818, t112760, uint32_t(1)); }); set(self, NM(15), t112761, SITE(75539)); t112761; });
(void)({ const double t112762 = 0.0; set(self, NM(2769), Value(t112762), SITE(75540)); t112762; });
return self;
}
// function 23462
Value w7980(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_53222 = c[0]; 
return ({ const bool t112821 = !truthy(element(q2_53222, 3.0)); t112821 ? Value(t112821) : ({ const Value t112818 = q2_53222; const Value t112819 = element(t112818, Value(3.0)); ({ const Value t112820[] = {get(self, NM(939), SITE(75608))}; call(t112819, t112818, t112820, uint32_t(1)); }); }); });
}
// sit 24879
Value w8064(const Call& c) { Globals& G = *now_; (void)c;     Value t_53737 = c[0]; 
return made(SHAPE(1374), {Value(0.47), Value((-0.03)), listed({Value(0.3), Value((-0.36))}), listed({Value(0.24), Value((-0.38))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.05 * num(({ const Value t114559[] = {Value((num(t_53737) * 0.5))}; call(G.sin2_844, undefined, t114559, uint32_t(1)); }))))});
}
// spell 26148
Value w8179(const Call& c) { Globals& G = *now_; (void)c;     Value T4_53939 = c[0]; Value id_53940 = c[1]; Value every_53941 = c[2]; Value chance_53942 = c[3]; Value from3_53943 = c[4]; Value to_53944 = c[5]; Value ramp_53945 = c[6]; Value n3_53946 = c[7]; 
double u_53947 = ({ double t114906 = (num(T4_53939) / num(every_53941)); (t114906 + Jmod(({ double t114905 = (num(id_53940) * 0.37); (t114905 + (num(n3_53946) * 0.619)); }), 1.0)); }); Value i_53948 = ({ const Value t114907[] = {Value(u_53947)}; call(G.floor_874, undefined, t114907, uint32_t(1)); }); double f3_53949 = (u_53947 - num(i_53948));
return Value((less(({ const Value t114911[] = {Value(double(i32(num(id_53940)) | i32(0.0))), n3_53946, i_53948}; call(G.hash_224, undefined, t114911, uint32_t(3)); }), chance_53942, 0) ? ({ Value t114910 = ({ const Value t114908[] = {Value(f3_53949), from3_53943, add(from3_53943, ramp_53945)}; call(G.ease_223, undefined, t114908, uint32_t(3)); }); (num(t114910) * (1.0 - num(({ const Value t114909[] = {Value(f3_53949), Value((num(to_53944) - num(ramp_53945))), to_53944}; call(G.ease_223, undefined, t114909, uint32_t(3)); })))); }) : 0.0));
}
// monkey 28637
Value w8202(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54060 = c[0]; Value x_54061 = c[1]; Value y_54062 = c[2]; Value m3_54063 = c[3]; Value o_54064 = c[4]; 
return f713(c2_54060, x_54061, y_54062, m3_54063, o_54064, get(G.KINDS3_936, NM(2811), SITE(77811)), 0.0);
}
// function 29258
Value w8263(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_54314 = c[0]; 
return ({ const Value t115593 = ({ const Value t115591 = get(self, NM(1431), SITE(78157)); ({ const Value t115592[] = {element(q2_54314, 0.0)}; invoke(t115591, NM(57), SITE(78158), t115592, uint32_t(1)); }); }); !truthy(t115593) ? t115593 : Value(!truthy(element(q2_54314, 2.0))); });
}
// need 29438
Value w8285(const Call& c) { Globals& G = *now_; (void)c;     Value len2_54380 = c[0]; Value t115705 = c[1]; if (t115705.undef()) t115705 = Value(1.8); Value wid_54381 = t115705; 
Value k_54382 = add(add(Value(Jround((num(len2_54380) * 5.0))), TX(197)), wid_54381);
Value n3_54383 = ({ const Value t115706 = G.need__1022; ({ const Value t115707[] = {k_54382}; invoke(t115706, NM(176), SITE(78224), t115707, uint32_t(1)); }); });
if (({ Value t115708 = n3_54383; equal(t115708, ({ 0.0; undefined; })); })) {
{
{ (void)(n3_54383 = Value(0.3));
for (; less(n3_54383, Value(6.0), 0); (void)(n3_54383 = add(n3_54383, Value(0.1)))) {
if (!truthy(get(({ Value t115712 = made(SHAPE(1414), {Value(0.0), get(G.STOP_672, NM(854), SITE(78225)), Value(0.0), len2_54380, Value(0.0), wid_54381}); Value t115713 = get(G.YARD_1000, NM(862), SITE(78226)); f757(t115712, t115713, Value(0.0), listed({made(SHAPE(1413), {({ const Value t115710[] = {add(({ double t115711 = (num(len2_54380) / 2.0); add(Value(t115711), n3_54383); }), Value(2.2)), get(G.STOP_672, NM(854), SITE(78227)), Value(4.4), Value(1.8)}; call(G.box3_1012, undefined, t115710, uint32_t(4)); })})}), Value(14.0), MISSING, undefined, undefined, undefined); }), NM(858), SITE(78228)))) {
break;
}
} }
(void)({ const Value t115714 = G.need__1022; ({ const Value t115715[] = {k_54382, n3_54383}; invoke(t115714, NM(179), SITE(78229), t115715, uint32_t(2)); }); });
}
}
return n3_54383;
}
// paintOf 30853
Value w8408(const Call& c) { (void)c;     Value K_54808 = c[0]; 
return Value(function(w8409, "", 1, {K_54808}, 2));
}
// function 31219
static Sleeper g8424(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_54857 = c.fn->held_()[0]; const Value i_54875 = c.fn->held_()[1]; const Value c2_54874 = c.fn->held_()[2]; const Value s2_54859 = c.fn->held_()[3]; const Value scared_54865 = c.fn->held_()[4]; const Value v_54863 = c.fn->held_()[5];  
(void)(co_await Each{({ const Value t117476 = S37_54857; ({ const Value t117477[] = {Value((num(i_54875) * 0.25))}; invoke(t117476, NM(856), SITE(79823), t117477, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t117478 = c2_54874; ({ const Value t117479[] = {(less(s2_54859, Value(0.0), 1) ? add(element(get(S37_54857, NM(322), SITE(79824)), 1.0), Value(2.0)) : Value((num(element(get(S37_54857, NM(322), SITE(79825)), 0.0)) - 2.0))), get(c2_54874, NM(108), SITE(79826)), made(SHAPE(181), {(truthy(scared_54865) ? Value((num(v_54863) * 3.2)) : v_54863)})}; invoke(t117478, NM(918), SITE(79827), t117479, uint32_t(3)); }); })});
(void)({ const bool t117480 = true; set(c2_54874, NM(928), Value(t117480), SITE(79828)); t117480; });
co_return undefined;
}
Value w8424(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8424(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33928
Value w8465(const Call& c) { (void)c;     Value a2_54986 = c[0]; 
(void)({ const double t118043 = 0.0; set(a2_54986, NM(458), Value(t118043), SITE(80227)); t118043; });
(void)({ const Value t118044 = TX(61); set(a2_54986, NM(113), t118044, SITE(80228)); t118044; });
return undefined;
}
// shut3 37546
Value f8647(Value x_55538, Value z_55539, Value L3_55527, Value a2_55524, Value w_55528, Value h4_55529) { Globals& G = *now_; 
return ({ const Value t120993 = ({ const Value t120991[] = {L3_55527, a2_55524, x_55538, z_55539, made(SHAPE(1439), {Value(false)})}; call(G.touch_6086, undefined, t120991, uint32_t(5)); }); truthy(t120993) ? t120993 : ({ const Value t120992[] = {L3_55527, x_55538, z_55539, Value((num(w_55528) * 0.8)), h4_55529}; call(G.deepIn_1156, undefined, t120992, uint32_t(5)); }); });
}
// near3 37583
Value w8648(const Call& c) { Globals& G = *now_; (void)c;     Value g_55549 = c[0]; Value s2_55550 = c[1]; Value z_55551 = c[2]; Value w_55552 = c[3]; Value more7_55553 = c[4]; 
double X_55554 = (num(s2_55550) - num(get(g_55549, NM(77), SITE(82446)))); double Y_55555 = ({ double t120994 = (30.0 - num(z_55551)); (t120994 - num(get(g_55549, NM(854), SITE(82447)))); }); Value a2_55556 = ({ const Value t120995 = get(g_55549, NM(602), SITE(82448)); truthy(t120995) ? t120995 : Value(0.0); }); double c2_55557 = std::cos(num(a2_55556)); double q2_55558 = std::sin(num(a2_55556));
return Value((less(({ const Value t120996[] = {Value(((Y_55555 * c2_55557) - (X_55554 * q2_55558)))}; call(G.abs7_1162, undefined, t120996, uint32_t(1)); }), w_55552, 0) && ({ Value t120998 = ({ const Value t120997[] = {Value(((X_55554 * c2_55557) + (Y_55555 * q2_55558)))}; call(G.abs7_1162, undefined, t120997, uint32_t(1)); }); less(t120998, add(Value((num(get(g_55549, NM(58), SITE(82449))) / 2.0)), more7_55553), 0); })));
}
// function 37743
Value w8669(const Call& c) { (void)c;     Value S37_55616 = c[0]; 
return Value(!truthy(get(get(S37_55616, NM(890), SITE(82740)), NM(94), SITE(82741))));
}
// sign 38328
Value w8791(const Call& c) { Globals& G = *now_; (void)c;     Value K_56196 = c[0]; Value a2_56197 = c[1]; Value x_56198 = c[2]; Value y_56199 = c[3]; Value m3_56200 = c[4]; Value t_56201 = c[5]; Value line8_56202 = c[6]; 
Value P14_56203 = ({ const Value t122239[] = {K_56196, a2_56197, x_56198, y_56199, m3_56200, line8_56202}; call(G.pen2_1184, undefined, t122239, uint32_t(6)); });
(void)({ const Value t122240 = P14_56203; ({ const Value t122241[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value((-0.2)), Value(0.95)}), listed({Value(0.2), Value(0.95)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t122242[] = {TX(6811)}; call(t_56201, undefined, t122242, uint32_t(1)); })}; invoke(t122240, NM(278), SITE(83452), t122241, uint32_t(2)); }); });
(void)({ const Value t122243 = P14_56203; ({ const Value t122244[] = {Value((-0.2)), Value(0.35), Value(0.4), Value(0.45), ({ const Value t122245[] = {TX(6812)}; call(t_56201, undefined, t122245, uint32_t(1)); }), Value(false)}; invoke(t122243, NM(82), SITE(83453), t122244, uint32_t(6)); }); });
return undefined;
}
// handcart 38404
Value w8800(const Call& c) { Globals& G = *now_; (void)c;     Value K_56270 = c[0]; Value a2_56271 = c[1]; Value x_56272 = c[2]; Value y_56273 = c[3]; Value m3_56274 = c[4]; Value t_56275 = c[5]; Value line8_56276 = c[6]; 
Value P14_56277 = ({ const Value t122375[] = {K_56270, a2_56271, x_56272, y_56273, m3_56274, line8_56276}; call(G.pen2_1184, undefined, t122375, uint32_t(6)); });
(void)({ const Value t122376 = P14_56277; ({ const Value t122377[] = {listed({listed({Value((-0.3)), Value(1.1)}), listed({Value((-0.08)), Value(0.06)}), listed({Value(0.3), Value(0.06)})}), ({ const Value t122378[] = {TX(711)}; call(t_56275, undefined, t122378, uint32_t(1)); }), Value(0.045)}; invoke(t122376, NM(48), SITE(83522), t122377, uint32_t(3)); }); });
(void)({ const Value t122379[] = {P14_56277, t_56275, Value((-0.08)), Value(0.12)}; call(G.wheel2_1185, undefined, t122379, uint32_t(4)); });
{ double i_56278 = 0.0;
for (; ({ double t122382 = i_56278; less(Value(t122382), ({ const Value t122381 = get(a2_56271, NM(115), SITE(83523)); truthy(t122381) ? t122381 : Value(3.0); }), 0); }); (i_56278 = (i_56278 + 1.0))) {
(void)({ const Value t122383 = P14_56277; ({ const Value t122384[] = {Value(((-0.08) + (i_56278 * 0.02))), Value((0.1 + (i_56278 * 0.31))), Value(0.4), Value(0.3), ({ const Value t122385[] = {({ Value t122386 = listed({TX(428), TX(1017), TX(6815)}); element(t122386, Jmod(i_56278, 3.0)); })}; call(t_56275, undefined, t122385, uint32_t(1)); })}; invoke(t122383, NM(82), SITE(83524), t122384, uint32_t(5)); }); });
} }
return undefined;
}
// reach 39749
Value w8854(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double v_56598 = Jmax(20.0, std::fabs(num(get(self, NM(167), SITE(84240)))));
return Value(((260.0 + (v_56598 * 8.0)) + ((v_56598 * v_56598) / 6.0)));
}
// chain 46137
Value w9042(const Call& c) { Globals& G = *now_; (void)c;      
return G.chain_1520;
}
// DOM7 47473
Value w9256(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(85479)), NM(39), SITE(85480)))), TX(111))));
}
// function 47793
Value w9260(const Call& c) { (void)c;     const Value t126259 = listOf(c[0]); Value z_58307 = element(t126259, 0.0); Value gap3_58308 = element(t126259, 1.0); Value far7_58309 = element(t126259, 2.0); Value i_58310 = c[1]; 
return listed({made(SHAPE(1532), {TX(1602), Value((num(z_58307) * 1.04)), Value((num(gap3_58308) * 1.7)), (truthy(far7_58309) ? listed({Value(4600.0), Value(9400.0)}) : listed({Value(1900.0), Value(4300.0)})), Value((truthy(far7_58309) ? 0.24 : 0.42)), listed({Value(1080.0), Value(1160.0)}), Value(0.0), Value(0.97), i_58310, Value((less(i_58310, Value(4.0), 1) ? 0.7 : 0.82))}), made(SHAPE(1532), {TX(1603), z_58307, gap3_58308, (truthy(far7_58309) ? listed({Value(4600.0), Value(8200.0)}) : listed({Value(480.0), Value(3100.0)})), Value((truthy(far7_58309) ? 0.19 : 0.36)), listed({Value(1040.0), Value(1150.0)}), Value(0.0), Value(0.95), i_58310, Value((less(i_58310, Value(4.0), 1) ? 0.75 : 1.0))})});
}
// gnome 49484
Value w9363(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58835 = c[0]; Value e_58836 = c[1]; Value c2_58837 = c[2]; Value P14_58838 = c[3]; Value t_58839 = c[4]; 
(void)({ const Value t128147 = c2_58837; ({ const Value t128148[] = {Value((0.16 * std::sin((num(t_58839) * 1.6))))}; invoke(t128147, NM(556), SITE(87237), t128148, uint32_t(1)); }); });
(void)({ const Value t128149 = self; ({ const Value t128150[] = {c2_58837, P14_58838, Value(0.0), Value(1.25)}; invoke(t128149, NM(2924), SITE(87238), t128150, uint32_t(4)); }); });
return undefined;
}
// function 49566
Value w9375(const Call& c) { (void)c;   const Value P14_58872 = c.fn->held_()[0]; const bool west_58876 = truthy(c.fn->held_()[1]); const Value h4_58874 = c.fn->held_()[2]; const Value c2_58867 = c.fn->held_()[3]; const bool white2_58882 = truthy(c.fn->held_()[4]); const Value snow2_58883 = c.fn->held_()[5]; const Value L3_58869 = c.fn->held_()[6]; const Value K_58863 = c.fn->held_()[7];   
Value wall4_58895 = ({ const Value t128296[] = {(west_58876 ? listed({Value(176.0), Value(180.0), Value(182.0)}) : ({ Value t128298 = listed({listed({Value(132.0), Value(96.0), Value(66.0)}), listed({Value(96.0), Value(116.0), Value(92.0)}), listed({Value(148.0), Value(74.0), Value(58.0)})}); element(t128298, double(i32((num(({ const Value t128297[] = {Value(1.0)}; call(h4_58874, undefined, t128297, uint32_t(1)); })) * 3.0)) | i32(0.0))); }))}; call(P14_58872, undefined, t128296, uint32_t(1)); });
(void)({ const Value t128299 = wall4_58895; set(c2_58867, NM(25), t128299, SITE(87369)); t128299; });
if (west_58876) {
{
(void)({ const Value t128300 = c2_58867; invoke(t128300, NM(159), SITE(87370), nullptr, uint32_t(0)); });
(void)({ const Value t128301 = c2_58867; ({ const Value t128302[] = {Value((-3.4)), Value(0.5)}; invoke(t128301, NM(166), SITE(87371), t128302, uint32_t(2)); }); });
(void)({ const Value t128303 = c2_58867; ({ const Value t128304[] = {Value((-3.4)), Value(2.3)}; invoke(t128303, NM(165), SITE(87372), t128304, uint32_t(2)); }); });
(void)({ const Value t128305 = c2_58867; ({ const Value t128306[] = {Value((-3.3)), Value(2.8), Value((-2.7)), Value(2.8)}; invoke(t128305, NM(212), SITE(87373), t128306, uint32_t(4)); }); });
(void)({ const Value t128307 = c2_58867; ({ const Value t128308[] = {Value(2.7), Value(2.8)}; invoke(t128307, NM(165), SITE(87374), t128308, uint32_t(2)); }); });
(void)({ const Value t128309 = c2_58867; ({ const Value t128310[] = {Value(3.4), Value(2.7), Value(3.4), Value(1.7)}; invoke(t128309, NM(212), SITE(87375), t128310, uint32_t(4)); }); });
(void)({ const Value t128311 = c2_58867; ({ const Value t128312[] = {Value(3.4), Value(0.5)}; invoke(t128311, NM(165), SITE(87376), t128312, uint32_t(2)); }); });
(void)({ const Value t128313 = c2_58867; invoke(t128313, NM(164), SITE(87377), nullptr, uint32_t(0)); });
(void)({ const Value t128314 = c2_58867; invoke(t128314, NM(161), SITE(87378), nullptr, uint32_t(0)); });
(void)({ const Value t128315 = c2_58867; invoke(t128315, NM(163), SITE(87379), nullptr, uint32_t(0)); });
(void)({ const Value t128317 = ({ const Value t128316[] = {listed({Value(60.0), Value(74.0), Value(84.0)})}; call(P14_58872, undefined, t128316, uint32_t(1)); }); set(c2_58867, NM(25), t128317, SITE(87380)); t128317; });
(void)({ const Value t128318 = c2_58867; ({ const Value t128319[] = {Value((-2.6)), Value(1.5), Value(1.2), Value(0.7)}; invoke(t128318, NM(44), SITE(87381), t128319, uint32_t(4)); }); });
(void)({ const Value t128320 = c2_58867; ({ const Value t128321[] = {Value(1.0), Value(1.5), Value(1.2), Value(0.7)}; invoke(t128320, NM(44), SITE(87382), t128321, uint32_t(4)); }); });
(void)({ const Value t128322 = c2_58867; ({ const Value t128323[] = {Value((-0.6)), Value(0.5), Value(0.9), Value(1.9)}; invoke(t128322, NM(361), SITE(87383), t128323, uint32_t(4)); }); });
if (white2_58882) {
{
(void)({ const Value t128324 = snow2_58883; set(c2_58867, NM(25), t128324, SITE(87384)); t128324; });
(void)({ const Value t128325 = c2_58867; ({ const Value t128326[] = {Value((-3.0)), Value(2.76), Value(5.8), Value(0.16)}; invoke(t128325, NM(44), SITE(87385), t128326, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t128327 = c2_58867; invoke(t128327, NM(159), SITE(87386), nullptr, uint32_t(0)); });
(void)({ const Value t128328 = c2_58867; ({ const Value t128329[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(2.1)}; invoke(t128328, NM(214), SITE(87387), t128329, uint32_t(4)); }); });
(void)({ const Value t128330 = c2_58867; invoke(t128330, NM(161), SITE(87388), nullptr, uint32_t(0)); });
(void)({ const Value t128331 = c2_58867; invoke(t128331, NM(163), SITE(87389), nullptr, uint32_t(0)); });
(void)({ const Value t128333 = ({ const Value t128332[] = {listed({Value(92.0), Value(70.0), Value(62.0)})}; call(P14_58872, undefined, t128332, uint32_t(1)); }); set(c2_58867, NM(25), t128333, SITE(87390)); t128333; });
(void)({ const Value t128334 = c2_58867; invoke(t128334, NM(159), SITE(87391), nullptr, uint32_t(0)); });
(void)({ const Value t128335 = c2_58867; ({ const Value t128336[] = {Value((-2.0)), Value(2.05)}; invoke(t128335, NM(166), SITE(87392), t128336, uint32_t(2)); }); });
(void)({ const Value t128337 = c2_58867; ({ const Value t128338[] = {Value(0.0), Value(3.1)}; invoke(t128337, NM(165), SITE(87393), t128338, uint32_t(2)); }); });
(void)({ const Value t128339 = c2_58867; ({ const Value t128340[] = {Value(2.0), Value(2.05)}; invoke(t128339, NM(165), SITE(87394), t128340, uint32_t(2)); }); });
(void)({ const Value t128341 = c2_58867; invoke(t128341, NM(164), SITE(87395), nullptr, uint32_t(0)); });
(void)({ const Value t128342 = c2_58867; invoke(t128342, NM(161), SITE(87396), nullptr, uint32_t(0)); });
(void)({ const Value t128343 = snow2_58883; set(c2_58867, NM(25), t128343, SITE(87397)); t128343; });
(void)({ const Value t128344 = c2_58867; invoke(t128344, NM(161), SITE(87398), nullptr, uint32_t(0)); });
(void)({ const Value t128345 = c2_58867; invoke(t128345, NM(163), SITE(87399), nullptr, uint32_t(0)); });
(void)({ const Value t128350 = ((less(get(L3_58869, NM(203), SITE(87402)), Value(0.4), 1) && less(({ const Value t128349[] = {Value(2.0)}; call(h4_58874, undefined, t128349, uint32_t(1)); }), Value(0.5), 0)) ? ({ const Value t128346 = K_58863; ({ const Value t128347[] = {get(K_58863, NM(622), SITE(87400)), Value(0.9)}; invoke(t128346, NM(233), SITE(87401), t128347, uint32_t(2)); }); }) : ({ const Value t128348[] = {listed({Value(56.0), Value(66.0), Value(72.0)})}; call(P14_58872, undefined, t128348, uint32_t(1)); })); set(c2_58867, NM(25), t128350, SITE(87403)); t128350; });
(void)({ const Value t128351 = c2_58867; ({ const Value t128352[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t128351, NM(44), SITE(87404), t128352, uint32_t(4)); }); });
(void)({ const Value t128353 = c2_58867; ({ const Value t128354[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t128353, NM(361), SITE(87405), t128354, uint32_t(4)); }); });
(void)({ const Value t128355 = c2_58867; ({ const Value t128356[] = {Value((-1.2)), Value(0.0), Value(0.85), Value(1.8)}; invoke(t128355, NM(361), SITE(87406), t128356, uint32_t(4)); }); });
}
}
return undefined;
}
// front 50732
Value w9466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59630 = c[0]; Value A3_59631 = c[1]; 
(void)({ const Value t130075 = self; ({ const Value t130076[] = {K_59630}; invoke(t130075, NM(91), SITE(88848), t130076, uint32_t(1)); }); });
if (((({ Value t130077 = get(get(K_59630, NM(121), SITE(88849)), NM(56), SITE(88850)); !equal(t130077, ({ 0.0; undefined; })); }) && !truthy(get(get(K_59630, NM(120), SITE(88851)), NM(453), SITE(88852)))) && less(get(get(K_59630, NM(120), SITE(88853)), NM(103), SITE(88854)), Value(0.03), 1))) {
{
Value g_59653 = ({ const Value t130078 = self; ({ const Value t130079[] = {made(SHAPE(1562), {Value(true), get(get(K_59630, NM(121), SITE(88855)), NM(56), SITE(88856))})}; invoke(t130078, NM(266), SITE(88857), t130079, uint32_t(1)); }); });
if (truthy(({ Value t130081; t130081 = ({ const Value t130082 = g_59653; if (t130082.none()) goto L130080; get(t130082, NM(4), SITE(88858)); }); L130080: t130081; }))) {
{
const Value t130083 = K_59630; needObject(t130083); Value c3_59654 = get(t130083, NM(128), SITE(88859)); Value H6_59655 = get(get(self, NM(4), SITE(88860)), NM(40), SITE(88861));
(void)({ const Value t130084 = c3_59654; invoke(t130084, NM(31), SITE(88862), nullptr, uint32_t(0)); });
(void)({ const Value t130085 = c3_59654; ({ const Value t130086[] = {get(A3_59631, NM(1187), SITE(88863)), get(A3_59631, NM(1499), SITE(88864))}; invoke(t130085, NM(180), SITE(88865), t130086, uint32_t(2)); }); });
(void)({ const Value t130087 = c3_59654; ({ const Value t130088[] = {Value((-std::atan((({ Value t130091 = ({ const Value t130089[] = {add(get(K_59630, NM(846), SITE(88866)), Value(1.3))}; call(H6_59655, undefined, t130089, uint32_t(1)); }); (num(t130091) - num(({ const Value t130090[] = {Value((num(get(K_59630, NM(846), SITE(88867))) - 1.3))}; call(H6_59655, undefined, t130090, uint32_t(1)); }))); }) / 2.6))))}; invoke(t130087, NM(556), SITE(88868), t130088, uint32_t(1)); }); });
(void)({ const Value t130092 = get(self, NM(1041), SITE(88869)); ({ const Value t130093[] = {K_59630, get(g_59653, NM(4), SITE(88870)), get(A3_59631, NM(846), SITE(88871)), Value((0.5 + (0.5 * std::sin(({ Value t130096 = ({ const Value t130094 = get(self, NM(1041), SITE(88872)); ({ const Value t130095[] = {get(K_59630, NM(120), SITE(88873))}; invoke(t130094, NM(820), SITE(88874), t130095, uint32_t(1)); }); }); (num(t130096) * G.TAU27_1477); }))))), ({ const Value t130097[] = {get(get(K_59630, NM(120), SITE(88875)), NM(103), SITE(88876)), Value(0.03), Value(0.1)}; call(G.ease_223, undefined, t130097, uint32_t(3)); })}; invoke(t130092, NM(2929), SITE(88877), t130093, uint32_t(5)); }); });
(void)({ const Value t130098 = c3_59654; invoke(t130098, NM(38), SITE(88878), nullptr, uint32_t(0)); });
}
}
}
}
const Value t130099 = K_59630; needObject(t130099); Value c2_59632 = get(t130099, NM(128), SITE(88879)); Value box10_59633 = get(t130099, NM(82), SITE(88880)); Value t130100 = get(t130099, NM(4), SITE(88881)); if (t130100.undef()) t130100 = get(box10_59633, NM(4), SITE(88882)); Value w_59634 = t130100; Value right_59635 = get(t130099, NM(300), SITE(88883)); Value css12_59636 = get(t130099, NM(233), SITE(88884)); Value mixc16_59637 = get(t130099, NM(234), SITE(88885)); Value L3_59638 = get(t130099, NM(171), SITE(88886)); Value here3_59639 = get(t130099, NM(120), SITE(88887)); Value f3_59640 = get(t130099, NM(181), SITE(88888)); Value dz_59641 = get(t130099, NM(285), SITE(88889)); Value time_59642 = get(t130099, NM(123), SITE(88890)); Value WHITE32_59643 = get(t130099, NM(1023), SITE(88891)); Value LAMP7_59644 = get(t130099, NM(1330), SITE(88892)); Value PX_59645 = get(t130099, NM(296), SITE(88893)); Value PY_59646 = get(t130099, NM(297), SITE(88894)); Value world_59647 = get(t130099, NM(119), SITE(88895)); Value bot_59648 = get(t130099, NM(294), SITE(88896)); Value yh_59649 = get(t130099, NM(612), SITE(88897)); Value h4_59650 = get(box10_59633, NM(182), SITE(88898)); Value W_2_59651 = get(box10_59633, NM(4), SITE(88899));
(void)({ w_59634; undefined; });
(void)({ const Value t130101 = self; ({ const Value t130102[] = {K_59630, A3_59631}; invoke(t130101, NM(2940), SITE(88900), t130102, uint32_t(2)); }); });
Value V3_59652 = get(here3_59639, NM(184), SITE(88901));
if ((less(V3_59652, Value(1500.0), 0) && !truthy(get(here3_59639, NM(453), SITE(88902))))) {
{
Value k_59656 = ({ const Value t130103[] = {Value((1.0 - std::exp((((-3.9) * 24.0) / num(V3_59652)))))}; call(G.clamp4_220, undefined, t130103, uint32_t(1)); }); Value col_59657 = get(L3_59638, NM(274), SITE(88903));
Value g_59658 = ({ const Value t130104 = c2_59632; ({ const Value t130105[] = {get(box10_59633, NM(7), SITE(88904)), Value(0.0), right_59635, Value(0.0)}; invoke(t130104, NM(265), SITE(88905), t130105, uint32_t(4)); }); });
Value near13_59659 = ({ const Value t130106[] = {Value((({ Value t130107 = get(A3_59631, NM(1187), SITE(88906)); (num(t130107) - num(get(box10_59633, NM(7), SITE(88907)))); }) / num(W_2_59651))), Value(0.1), Value(0.9)}; call(G.clamp4_220, undefined, t130106, uint32_t(3)); });
(void)({ const Value t130108 = g_59658; ({ const Value t130109[] = {Value(0.0), ({ const Value t130110[] = {col_59657, Value((0.62 * num(k_59656)))}; call(css12_59636, undefined, t130110, uint32_t(2)); })}; invoke(t130108, NM(43), SITE(88908), t130109, uint32_t(2)); }); });
(void)({ const Value t130111 = g_59658; ({ const Value t130112[] = {Value(Jmax(0.0, (num(near13_59659) - 0.22))), ({ const Value t130113[] = {col_59657, Value((0.3 * num(k_59656)))}; call(css12_59636, undefined, t130113, uint32_t(2)); })}; invoke(t130111, NM(43), SITE(88909), t130112, uint32_t(2)); }); });
(void)({ const Value t130114 = g_59658; ({ const Value t130115[] = {near13_59659, ({ const Value t130116[] = {col_59657, Value((0.16 * num(k_59656)))}; call(css12_59636, undefined, t130116, uint32_t(2)); })}; invoke(t130114, NM(43), SITE(88910), t130115, uint32_t(2)); }); });
(void)({ const Value t130117 = g_59658; ({ const Value t130118[] = {Value(Jmin(1.0, num(add(near13_59659, Value(0.28))))), ({ const Value t130119[] = {col_59657, Value((0.36 * num(k_59656)))}; call(css12_59636, undefined, t130119, uint32_t(2)); })}; invoke(t130117, NM(43), SITE(88911), t130118, uint32_t(2)); }); });
(void)({ const Value t130120 = g_59658; ({ const Value t130121[] = {Value(1.0), ({ const Value t130122[] = {col_59657, Value((0.74 * num(k_59656)))}; call(css12_59636, undefined, t130122, uint32_t(2)); })}; invoke(t130120, NM(43), SITE(88912), t130121, uint32_t(2)); }); });
(void)({ const Value t130123 = g_59658; set(c2_59632, NM(25), t130123, SITE(88913)); t130123; });
(void)({ const Value t130124 = c2_59632; ({ const Value t130125[] = {get(box10_59633, NM(7), SITE(88914)), get(box10_59633, NM(8), SITE(88915)), W_2_59651, h4_59650}; invoke(t130124, NM(44), SITE(88916), t130125, uint32_t(4)); }); });
if (less(get(here3_59639, NM(665), SITE(88917)), Value(0.05), 1)) {
{
Value y_59660 = ({ const Value t130126 = get(K_59630, NM(294), SITE(88918)); !t130126.none() ? t130126 : add(get(box10_59633, NM(8), SITE(88919)), h4_59650); }); Value y02_59661 = ({ const Value t130127[] = {get(here3_59639, NM(40), SITE(88920)), Value(27.5)}; call(PY_59646, undefined, t130127, uint32_t(2)); });
(void)({ const Value t130131 = ({ const Value t130128[] = {({ const Value t130129 = L3_59638; ({ const Value t130130[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t130129, NM(267), SITE(88921), t130130, uint32_t(1)); }); }), Value((0.34 * num(get(here3_59639, NM(665), SITE(88922)))))}; call(css12_59636, undefined, t130128, uint32_t(2)); }); set(c2_59632, NM(25), t130131, SITE(88923)); t130131; });
(void)({ const Value t130132 = c2_59632; ({ const Value t130133[] = {get(box10_59633, NM(7), SITE(88924)), y02_59661, W_2_59651, Value(Jmax(0.0, (num(add(get(box10_59633, NM(8), SITE(88925)), h4_59650)) - num(y02_59661))))}; invoke(t130132, NM(44), SITE(88926), t130133, uint32_t(4)); }); });
(void)({ y_59660; undefined; });
}
}
if ((less(get(here3_59639, NM(1147), SITE(88927)), Value(0.2), 1) || less(get(here3_59639, NM(189), SITE(88928)), Value(0.1), 1))) {
{
Value lump_59662 = (less(get(here3_59639, NM(189), SITE(88931)), Value(0.1), 1) ? get(here3_59639, NM(189), SITE(88929)) : ({ const Value t130134[] = {get(here3_59639, NM(1147), SITE(88930)), Value(0.2), Value(0.8)}; call(G.ease_223, undefined, t130134, uint32_t(3)); })); Value col2_59663 = ({ const Value t130135[] = {get(L3_59638, NM(274), SITE(88932)), (less(get(here3_59639, NM(189), SITE(88934)), Value(0.1), 1) ? get(L3_59638, NM(13), SITE(88933)) : WHITE32_59643), Value((less(get(here3_59639, NM(189), SITE(88936)), Value(0.1), 1) ? 0.3 : (0.12 * num(get(L3_59638, NM(263), SITE(88935))))))}; call(mixc16_59637, undefined, t130135, uint32_t(3)); });
{ double i_59664 = 0.0;
for (; (i_59664 < 7.0); (i_59664 = (i_59664 + 1.0))) {
{
double G16_59665 = (80.0 + (50.0 * num(({ const Value t130137[] = {Value(26.0), Value(i_59664)}; call(G.hash_224, undefined, t130137, uint32_t(2)); })))); const Value t130142 = listOf(({ const Value t130138[] = {({ const Value t130139[] = {Value(22.0), Value(i_59664)}; call(G.hash_224, undefined, t130139, uint32_t(2)); }), Value(G16_59665), Value(({ Value t130141 = ({ Value t130140 = get(self, NM(77), SITE(88937)); add(t130140, Value((num(get(self, NM(1192), SITE(88938))) * 0.6))); }); (num(t130141) - (num(time_59642) * 0.4)); }))}; call(G.pass_1474, undefined, t130138, uint32_t(3)); })); Value d_59666 = element(t130142, 0.0); Value j_59667 = element(t130142, 1.0); double X_59668 = ((num(d_59666) - (G16_59665 / 2.0)) + 12.0); double z_59669 = (15.0 + (26.0 * num(({ const Value t130143[] = {Value(21.0), Value(i_59664), j_59667}; call(G.hash_224, undefined, t130143, uint32_t(3)); })))); double m3_59670 = (num(f3_59640) / num(add(Value(z_59669), dz_59641))); Value x_59671 = add(get(A3_59631, NM(1187), SITE(88939)), Value((X_59668 * m3_59670))); Value y_59672 = ({ const Value t130144[] = {({ Value t130146 = add(get(here3_59639, NM(40), SITE(88940)), Value(1.2)); add(t130146, Value((2.6 * num(({ const Value t130145[] = {Value(23.0), Value(i_59664), j_59667}; call(G.hash_224, undefined, t130145, uint32_t(3)); }))))); }), Value(z_59669)}; call(PY_59646, undefined, t130144, uint32_t(2)); });
(void)({ double t130149 = ((12.0 + (18.0 * num(({ const Value t130147[] = {Value(24.0), Value(i_59664), j_59667}; call(G.hash_224, undefined, t130147, uint32_t(3)); })))) * m3_59670); double t130150 = ((1.4 + (2.6 * num(({ const Value t130148[] = {Value(25.0), Value(i_59664), j_59667}; call(G.hash_224, undefined, t130148, uint32_t(3)); })))) * m3_59670); f1760(c2_59632, x_59671, y_59672, Value(t130149), Value(t130150), col2_59663, Value((0.3 * num(lump_59662)))); });
}
} }
}
}
if (truthy(({ const Value t130151 = get(A3_59631, NM(258), SITE(88941)); !truthy(t130151) ? t130151 : Value(!truthy(get(K_59630, NM(1469), SITE(88942)))); }))) {
{
Value x_59673 = ({ Value t130153 = get(A3_59631, NM(1187), SITE(88943)); add(t130153, Value(({ double t130152 = (num(get(A3_59631, NM(58), SITE(88944))) * 0.48); (t130152 * num(get(A3_59631, NM(846), SITE(88945)))); }))); }); double y_59674 = ({ Value t130154 = get(A3_59631, NM(1499), SITE(88946)); (num(t130154) - (0.7 * num(get(A3_59631, NM(846), SITE(88947))))); });
(void)({ Value t130156 = add(x_59673, Value((1.2 * num(get(A3_59631, NM(846), SITE(88948)))))); double t130157 = (3.4 * num(get(A3_59631, NM(846), SITE(88949)))); double t130158 = (1.8 * num(get(A3_59631, NM(846), SITE(88950)))); f1760(c2_59632, t130156, Value(y_59674), Value(t130157), Value(t130158), LAMP7_59644, Value(({ double t130155 = (0.5 * num(k_59656)); (t130155 * (0.35 + (0.65 * num(get(L3_59638, NM(203), SITE(88951)))))); }))); });
for (Walk t130159(get(A3_59631, NM(979), SITE(88952))); t130159.next();) { Value o_59675 = t130159.now();
if ((less(get(o_59675, NM(114), SITE(88953)), Value(0.0), 0) && !truthy(get(o_59675, NM(854), SITE(88954))))) {
{
Value z_59676 = ({ const Value t130160 = A3_59631; ({ const Value t130161[] = {o_59675}; invoke(t130160, NM(1400), SITE(88955), t130161, uint32_t(1)); }); }); double m3_59677 = (num(f3_59640) / num(add(z_59676, dz_59641)));
(void)({ Value t130168 = ({ const Value t130162[] = {Value(({ Value t130163 = get(o_59675, NM(77), SITE(88956)); (num(t130163) - (num(get(o_59675, NM(58), SITE(88957))) * 0.5)); })), z_59676}; call(PX_59645, undefined, t130162, uint32_t(2)); }); Value t130169 = ({ const Value t130164[] = {add(({ const Value t130165 = world_59647; ({ const Value t130166[] = {get(o_59675, NM(77), SITE(88958))}; invoke(t130165, NM(40), SITE(88959), t130166, uint32_t(1)); }); }), Value(0.7)), z_59676}; call(PY_59646, undefined, t130164, uint32_t(2)); }); f1760(c2_59632, t130168, t130169, Value((3.2 * m3_59677)), Value((2.0 * m3_59677)), LAMP7_59644, Value(({ double t130167 = (0.55 * num(k_59656)); (t130167 * (0.35 + (0.65 * num(get(L3_59638, NM(203), SITE(88960)))))); }))); });
}
}
}
}
}
}
}
if (!truthy(get(here3_59639, NM(453), SITE(88961)))) {
{
if (less(get(here3_59639, NM(103), SITE(88962)), Value(0.015), 1)) {
(void)({ const Value t130170 = self; ({ const Value t130171[] = {K_59630, A3_59631}; invoke(t130170, NM(2183), SITE(88963), t130171, uint32_t(2)); }); });
}
if (less(get(here3_59639, NM(1255), SITE(88964)), Value(0.03), 1)) {
(void)({ const Value t130172 = self; ({ const Value t130173[] = {K_59630, A3_59631}; invoke(t130172, NM(2941), SITE(88965), t130173, uint32_t(2)); }); });
}
if (less(get(here3_59639, NM(189), SITE(88966)), Value(0.06), 1)) {
(void)({ const Value t130174 = self; ({ const Value t130175[] = {K_59630}; invoke(t130174, NM(2942), SITE(88967), t130175, uint32_t(1)); }); });
}
(void)({ const Value t130176 = self; ({ const Value t130177[] = {K_59630, A3_59631}; invoke(t130176, NM(2943), SITE(88968), t130177, uint32_t(2)); }); });
}
}
return undefined;
}
// t 51179
Value w9502(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_59998 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value text2_60081 = c[0]; Value a2_60082 = c[1]; Value b_60083 = c[2]; Value size2_60084 = c[3]; Value col_60085 = c[4]; Value t130740 = c[5]; if (t130740.undef()) t130740 = TX(11); Value al_60086 = t130740; Value t130741 = c[6]; if (t130741.undef()) t130741 = Value(700.0); Value w_60087 = t130741; 
Value x_60088 = get(self, NM(7), SITE(89377)); double z_60089 = ({ double t130742 = (num(get(self, NM(135), SITE(89378))) * num(size2_60084)); (t130742 * num(get(_Pen_59998->v, NM(108), SITE(89379)))); });
if ((z_60089 < 2.2)) {
{
if ((z_60089 > 1.1)) {
{
double l_60090 = ((num(lengthOf(text2_60081, SITE(89380))) * num(size2_60084)) * 0.4);
(void)({ const Value t130743 = self; ({ const Value t130744[] = {(equal(al_60086, TX(12)) ? a2_60082 : Value((equal(al_60086, TX(9)) ? (num(a2_60082) - l_60090) : (num(a2_60082) - (l_60090 / 2.0))))), add(b_60083, Value((num(size2_60084) * 0.18))), Value(l_60090), Value((num(size2_60084) * 0.3)), col_60085, Value(0.0)}; invoke(t130743, NM(126), SITE(89381), t130744, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t130745 = x_60088; invoke(t130745, NM(31), SITE(89382), nullptr, uint32_t(0)); });
(void)({ const Value t130746 = x_60088; ({ const Value t130747[] = {a2_60082, b_60083}; invoke(t130746, NM(180), SITE(89383), t130747, uint32_t(2)); }); });
(void)({ const Value t130748 = x_60088; ({ const Value t130749[] = {Value((num(size2_60084) / 20.0)), Value(((-num(size2_60084)) / 20.0))}; invoke(t130748, NM(155), SITE(89384), t130749, uint32_t(2)); }); });
(void)({ const Value t130750 = glue({w_60087, TX(6969)}); set(x_60088, NM(24), t130750, SITE(89385)); t130750; });
(void)({ const Value t130751 = al_60086; set(x_60088, NM(28), t130751, SITE(89386)); t130751; });
(void)({ const Value t130752 = col_60085; set(x_60088, NM(25), t130752, SITE(89387)); t130752; });
(void)({ const Value t130753 = x_60088; ({ const Value t130754[] = {text2_60081, Value(0.0), Value(0.0)}; invoke(t130753, NM(29), SITE(89388), t130754, uint32_t(3)); }); });
(void)({ const Value t130755 = x_60088; invoke(t130755, NM(38), SITE(89389), nullptr, uint32_t(0)); });
return undefined;
}
// function 51828
Value w9576(const Call& c) { (void)c;     Value p2_60359 = c[0]; 
return ({ const Value t131615 = p2_60359; ({ const Value t131616[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.035), TX(7130), Value(1.0), Value(0.01)}; invoke(t131615, NM(126), SITE(89867), t131616, uint32_t(7)); }); });
}
// stage 54580
Value w9749(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_61088 = c[0]; Value eye4_61089 = c[1]; 
if (truthy(({ Value t133100; t133100 = ({ const Value t133101 = get(get(get(self, NM(4), SITE(90838)), NM(78), SITE(90839)), NM(359), SITE(90840)); if (t133101.none()) goto L133099; ({ const Value t133102[] = {get(i_61088, NM(85), SITE(90841))}; invoke(t133101, NM(277), SITE(90842), t133102, uint32_t(1)); }); }); L133099: t133100; }))) {
{
Value m4_61092 = ({ const Value t133104 = self; Value t133103 = get(t133104, NM(2964), SITE(90843)); if (!truthy(t133103)) { t133103 = construct(global(NM(396), SITE(90845)), nullptr, uint32_t(0)); set(t133104, NM(2964), t133103, SITE(90844)); } t133103; });
Value g2_61093 = ({ const Value t133105 = m4_61092; ({ const Value t133106[] = {get(i_61088, NM(77), SITE(90846))}; invoke(t133105, NM(176), SITE(90847), t133106, uint32_t(1)); }); });
if (!truthy(g2_61093)) {
{
Value H6_61094 = add(({ const Value t133107 = get(self, NM(4), SITE(90848)); ({ const Value t133108[] = {get(i_61088, NM(77), SITE(90849))}; invoke(t133107, NM(40), SITE(90850), t133108, uint32_t(1)); }); }), eye4_61089); Value tan_61095 = Value(function(w9750, "tan", 1, {i_61088, H6_61094, self}, 2));
Value z_61096 = Value((less(get(i_61088, NM(108), SITE(90851)), Value(100.0), 0) ? 62.0 : 104.0));
{ Value q2_61098 = get(i_61088, NM(108), SITE(90852));
for (; ({ Value t133110 = q2_61098; less(t133110, z_61096, 1); }); (void)(q2_61098 = Value((num(q2_61098) * 0.94)))) {
{
bool ok2_61099 = true;
{ double p_61100 = 53.0;
for (; (({ double t133112 = p_61100; (t133112 < (num(q2_61098) - 1.0)); }) && ok2_61099); (void)(p_61100 = (p_61100 * 1.06))) {
if (({ Value t133115 = ({ const Value t133113[] = {Value(p_61100)}; call(tan_61095, undefined, t133113, uint32_t(1)); }); less(t133115, add(({ const Value t133114[] = {q2_61098}; call(tan_61095, undefined, t133114, uint32_t(1)); }), Value(0.012)), 1); })) {
(void)(ok2_61099 = false);
}
} }
if (ok2_61099) {
{
(void)(z_61096 = q2_61098);
break;
}
}
}
} }
if (less(get(m4_61092, NM(177), SITE(90853)), Value(300.0), 1)) {
(void)({ const Value t133116 = m4_61092; invoke(t133116, NM(178), SITE(90854), nullptr, uint32_t(0)); });
}
(void)({ const Value t133117 = m4_61092; ({ const Value t133118[] = {get(i_61088, NM(77), SITE(90855)), (g2_61093 = ({ Obj* t133119 = object(2); copyInto(t133119, i_61088); t133119->put(NM(108), z_61096); Value{t133119}; }))}; invoke(t133117, NM(179), SITE(90856), t133118, uint32_t(2)); }); });
}
}
return g2_61093;
}
}
if (((!truthy(get(get(get(self, NM(4), SITE(90857)), NM(78), SITE(90858)), NM(610), SITE(90859))) || equal(get(i_61088, NM(85), SITE(90860)), TX(181))) || less(get(i_61088, NM(108), SITE(90861)), Value(130.0), 0))) {
return i_61088;
}
Value m3_61090 = ({ const Value t133121 = self; Value t133120 = get(t133121, NM(2964), SITE(90862)); if (!truthy(t133120)) { t133120 = construct(global(NM(396), SITE(90864)), nullptr, uint32_t(0)); set(t133121, NM(2964), t133120, SITE(90863)); } t133120; });
Value g_61091 = ({ const Value t133122 = m3_61090; ({ const Value t133123[] = {get(i_61088, NM(77), SITE(90865))}; invoke(t133122, NM(176), SITE(90866), t133123, uint32_t(1)); }); });
if (!truthy(g_61091)) {
{
Value z_61101 = undefined; Value what_61102 = get(i_61088, NM(85), SITE(90867));
Value H6_61103 = add(({ const Value t133124 = get(self, NM(4), SITE(90868)); ({ const Value t133125[] = {get(i_61088, NM(77), SITE(90869))}; invoke(t133124, NM(40), SITE(90870), t133125, uint32_t(1)); }); }), eye4_61089); Value tan_61104 = Value(function(w9751, "tan", 1, {i_61088, H6_61103, self}, 2)); Value tall2_61105 = ({ const Value t133131 = ({ const Value t133130 = ({ Value t133127; t133127 = ({ const Value t133128 = get(get(get(self, NM(4), SITE(90871)), NM(78), SITE(90872)), NM(1001), SITE(90873)); if (t133128.none()) goto L133126; element(t133128, get(i_61088, NM(85), SITE(90874))); }); L133126: t133127; }); truthy(t133130) ? t133130 : ({ Value t133129 = made(SHAPE(1577), {Value(8.0), Value(12.0), Value(24.0), Value(16.0), Value(14.0), Value(30.0), Value(16.0)}); element(t133129, get(i_61088, NM(85), SITE(90875))); }); }); truthy(t133131) ? t133131 : Value(60.0); });
{ Value q2_61112 = get(i_61088, NM(108), SITE(90876));
for (; ({ Value t133133 = q2_61112; less(t133133, Value(Jmax(120.0, (num(get(i_61088, NM(108), SITE(90877))) * 0.36))), 3); }); (void)(q2_61112 = Value((num(q2_61112) * 0.93)))) {
if (f9752(q2_61112, tall2_61105, tan_61104)) {
{
(void)(z_61101 = q2_61112);
break;
}
}
} }
if (!truthy(z_61101)) {
{
{ double q2_61113 = 140.0;
for (; (q2_61113 >= 60.0); (void)(q2_61113 = (q2_61113 * 0.95))) {
if (f9752(Value(q2_61113), Value(2.0), tan_61104)) {
{
(void)(z_61101 = Value(q2_61113));
(void)(what_61102 = (less(({ const Value t133135[] = {get(get(self, NM(4), SITE(90878)), NM(106), SITE(90879)), Value(990.0), get(i_61088, NM(106), SITE(90880))}; call(G.hash_224, undefined, t133135, uint32_t(3)); }), Value(0.75), 0) ? TX(7231) : TX(1799)));
break;
}
}
} }
}
}
if (less(get(m3_61090, NM(177), SITE(90881)), Value(300.0), 1)) {
(void)({ const Value t133136 = m3_61090; invoke(t133136, NM(178), SITE(90882), nullptr, uint32_t(0)); });
}
(void)({ const Value t133137 = m3_61090; ({ const Value t133138[] = {get(i_61088, NM(77), SITE(90883)), (g_61091 = ({ Obj* t133139 = object(3); copyInto(t133139, i_61088); t133139->put(NM(108), ({ const Value t133140 = z_61101; truthy(t133140) ? t133140 : get(i_61088, NM(108), SITE(90884)); })); t133139->put(NM(85), (truthy(z_61101) ? what_61102 : get(i_61088, NM(85), SITE(90885)))); Value{t133139}; }))}; invoke(t133137, NM(179), SITE(90886), t133138, uint32_t(2)); }); });
}
}
return g_61091;
}
// lakeferry 59444
Value w9818(const Call& c) { Globals& G = *now_; (void)c;     Value K_61525 = c[0]; Value i_61526 = c[1]; Value T4_61527 = c[2]; 
for (Walk t133952(listed({Value(0.0), Value(1.0)})); t133952.next();) { Value e_61528 = t133952.now();
{
(void)({ const Value t133953 = get(K_61525, NM(128), SITE(91299)); invoke(t133953, NM(31), SITE(91300), nullptr, uint32_t(0)); });
Value A3_61529 = ({ const Value t133954[] = {K_61525, i_61526, ({ Obj* t133955 = object(2); copyInto(t133955, T4_61527); t133955->put(NM(126), Value(function(w9819, "r", 1, {T4_61527, e_61528}, 2))); Value{t133955}; }), Value((truthy(e_61528) ? 5.0 : 5.4)), Value(680.0), Value(({ double t133956 = Jmax(150.0, num(get(i_61526, NM(108), SITE(91301)))); (t133956 + (num(e_61528) * 34.0)); }))}; call(G.afloat2_1767, undefined, t133954, uint32_t(6)); });
if (truthy(A3_61529)) {
{
Value P14_61531 = ({ Value t133958 = get(A3_61529, NM(830), SITE(91302)); f126(K_61525, t133958, made(SHAPE(183), {Value(({ Value t133957 = get(A3_61529, NM(114), SITE(91303)); (num(t133957) * (truthy(e_61528) ? (-1.0) : 1.0)); }))})); }); Value w_61532 = listed({Value(232.0), Value(232.0), Value(226.0)});
if (truthy(e_61528)) {
{
(void)({ const Value t133959 = P14_61531; ({ const Value t133960[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.5)}), listed({Value(7.0), Value(1.7)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.6), Value(0.0)})}), listed({Value(122.0), Value(74.0), Value(48.0)})}; invoke(t133959, NM(245), SITE(91304), t133960, uint32_t(2)); }); });
(void)({ const Value t133961 = P14_61531; ({ const Value t133962[] = {listed({listed({listed({Value((-9.0)), Value(1.2)}), listed({Value(9.4), Value(1.9)})})}), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(1.0)}; invoke(t133961, NM(246), SITE(91305), t133962, uint32_t(3)); }); });
(void)({ const Value t133963 = P14_61531; ({ const Value t133964[] = {listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-4.6)), Value(3.2)}), listed({Value(1.4), Value(3.2)}), listed({Value(2.8), Value(1.7)})}), w_61532}; invoke(t133963, NM(245), SITE(91306), t133964, uint32_t(2)); }); });
(void)({ const Value t133965 = P14_61531; ({ const Value t133966[] = {Value((-4.2)), Value(1.9), Value(4.0), Value(1.0), Value(1.4), Value(0.0), Value(1.0), Value(0.8), add(get(i_61526, NM(106), SITE(91307)), Value(4.0)), made(SHAPE(427), {Value(1.0)})}; invoke(t133965, NM(254), SITE(91308), t133966, uint32_t(10)); }); });
(void)({ const Value t133967 = get(K_61525, NM(128), SITE(91309)); invoke(t133967, NM(38), SITE(91310), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t133968[] = {K_61525, P14_61531, Value((-26.0)), Value(40.0)}; call(G.wake3_1768, undefined, t133968, uint32_t(4)); });
(void)({ const Value t133969 = P14_61531; ({ const Value t133970[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value(23.0), Value(2.6)}), listed({Value(28.0), Value(3.4)}), listed({Value(25.0), Value(0.0)})}), w_61532}; invoke(t133969, NM(245), SITE(91311), t133970, uint32_t(2)); }); });
(void)({ const Value t133971 = P14_61531; ({ const Value t133972[] = {listed({listed({listed({Value((-26.0)), Value(1.4)}), listed({Value(26.0), Value(2.0)})})}), listed({Value(60.0), Value(104.0), Value(148.0)}), Value(Jmax(1.0, (0.5 * num(get(A3_61529, NM(235), SITE(91312))))))}; invoke(t133971, NM(246), SITE(91313), t133972, uint32_t(3)); }); });
(void)({ const Value t133973 = P14_61531; ({ const Value t133974[] = {Value((-22.0)), Value(2.5), Value(38.0), Value(2.4), w_61532}; invoke(t133973, NM(82), SITE(91314), t133974, uint32_t(5)); }); });
(void)({ const Value t133975 = P14_61531; ({ const Value t133976[] = {Value((-21.0)), Value(3.0), Value(12.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.3), get(i_61526, NM(106), SITE(91315)), made(SHAPE(427), {Value(1.0)})}; invoke(t133975, NM(254), SITE(91316), t133976, uint32_t(10)); }); });
(void)({ const Value t133977 = P14_61531; ({ const Value t133978[] = {Value((-17.0)), Value(4.9), Value(26.0), Value(2.3), w_61532}; invoke(t133977, NM(82), SITE(91317), t133978, uint32_t(5)); }); });
(void)({ const Value t133979 = P14_61531; ({ const Value t133980[] = {Value((-16.0)), Value(5.4), Value(8.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.2), add(get(i_61526, NM(106), SITE(91318)), Value(1.0)), made(SHAPE(427), {Value(1.0)})}; invoke(t133979, NM(254), SITE(91319), t133980, uint32_t(10)); }); });
(void)({ const Value t133981 = P14_61531; ({ const Value t133982[] = {listed({listed({Value(4.0), Value(7.2)}), listed({Value(4.0), Value(9.4)}), listed({Value(9.4), Value(9.4)}), listed({Value(11.0), Value(7.2)})}), w_61532}; invoke(t133981, NM(245), SITE(91320), t133982, uint32_t(2)); }); });
(void)({ const Value t133983 = P14_61531; ({ const Value t133984[] = {Value((-9.0)), Value(7.2), Value(4.0), Value(3.0), listed({Value(214.0), Value(176.0), Value(70.0)})}; invoke(t133983, NM(82), SITE(91321), t133984, uint32_t(5)); }); });
(void)({ const Value t133985 = P14_61531; ({ const Value t133986[] = {listed({listed({listed({Value(7.0), Value(9.4)}), listed({Value(7.0), Value(13.0)})}), listed({listed({Value((-25.0)), Value(2.6)}), listed({Value((-25.0)), Value(5.4)})})}), get(P14_61531, NM(239), SITE(91322)), Value(0.9)}; invoke(t133985, NM(246), SITE(91323), t133986, uint32_t(3)); }); });
if ((less(get(get(K_61525, NM(171), SITE(91324)), NM(352), SITE(91325)), Value((-2.0)), 1) && less(get(get(K_61525, NM(120), SITE(91326)), NM(103), SITE(91327)), Value(0.2), 0))) {
{ double q2_61533 = 0.0;
for (; (q2_61533 < 8.0); (q2_61533 = (q2_61533 + 1.0))) {
(void)({ const Value t133988 = P14_61531; ({ const Value t133989[] = {Value(((-16.0) + (q2_61533 * 1.7))), Value(7.3), Value(0.5), Value(1.3), ({ Value t133990 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t133990, Jmod(q2_61533, 3.0)); }), Value(false)}; invoke(t133988, NM(82), SITE(91328), t133989, uint32_t(6)); }); });
} }
}
(void)({ const Value t133991[] = {K_61525, P14_61531, Value((-26.0)), Value(25.0), Value(3.0)}; call(G.mirror_403, undefined, t133991, uint32_t(5)); });
}
}
(void)({ const Value t133992 = get(K_61525, NM(128), SITE(91329)); invoke(t133992, NM(38), SITE(91330), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 59529
Value w9823(const Call& c) { (void)c;     Value __61565 = c[0]; Value e_61566 = c[1]; 
return listed({Value(((-50.0) + (num(e_61566) * 1.5))), Value((12.0 + (double(i32(double(i32(num(e_61566)) >> (u32(1.0) & 31))) & i32(1.0)) * 0.9)))});
}
// function 59717
Value w9839(const Call& c) { (void)c;     const Value t134551 = listOf(c[0]); Value x_61701 = element(t134551, 0.0); Value y_61702 = element(t134551, 1.0); 
return listed({x_61701, y_61702});
}
// function 60538
Value w9933(const Call& c) { (void)c;   const Value K_62217 = c.fn->held_()[0]; const Value mat5_62223 = c.fn->held_()[1]; const Value css12_62219 = c.fn->held_()[2]; const Value mixc16_62220 = c.fn->held_()[3]; const Value z_62218 = c.fn->held_()[4]; const Value L3_62221 = c.fn->held_()[5]; const double dark5_62222 = num(c.fn->held_()[6]);  Value q2_62226 = c[0]; 
return (less(get(K_62217, NM(332), SITE(92484)), Value(0.3), 1) ? f9932(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_62219, mixc16_62220, K_62217, z_62218, L3_62221, dark5_62222) : ({ const Value t135867[] = {({ const Value t135868[] = {({ const Value t135869 = K_62217; ({ const Value t135870[] = {z_62218, ({ const Value t135871 = L3_62221; ({ const Value t135872[] = {q2_62226}; invoke(t135871, NM(377), SITE(92481), t135872, uint32_t(1)); }); })}; invoke(t135869, NM(284), SITE(92482), t135870, uint32_t(2)); }); }), get(L3_62221, NM(78), SITE(92483)), Value(dark5_62222)}; call(mixc16_62220, undefined, t135868, uint32_t(3)); })}; call(css12_62219, undefined, t135867, uint32_t(1)); }));
}
// single 60541
Value w9934(const Call& c) { (void)c;     Value f3_62227 = c[0]; 
return Value(function(w9935, "", 3, {f3_62227}, 2));
}
// middle 60766
Value w9964(const Call& c) { Globals& G = *now_; (void)c;     Value world_62375 = c[0]; Value t_62376 = c[1]; 
if (truthy(get(t_62376, NM(94), SITE(92684)))) {
return null;
}
Value look7_62377 = ({ const Value t136173[] = {world_62375, Value((num(({ Value t136174 = get(t_62376, NM(77), SITE(92685)); add(t136174, get(t_62376, NM(75), SITE(92686))); })) / 2.0))}; call(G.lookOf4_1828, undefined, t136173, uint32_t(2)); }); bool chalet2_62378 = equal(look7_62377, TX(1879)); double G16_62379 = (chalet2_62378 ? 15.5 : 60.0); double g_62380 = Jround(((num(({ Value t136175 = get(t_62376, NM(77), SITE(92687)); add(t136175, get(t_62376, NM(75), SITE(92688))); })) / 2.0) / G16_62379)); double A3_62381 = (g_62380 * G16_62379); Value l_62382 = ({ const Value t136176 = world_62375; ({ const Value t136177[] = {Value((A3_62381 - 3000.0)), Value((A3_62381 + 3000.0))}; invoke(t136176, NM(74), SITE(92689), t136177, uint32_t(2)); }); });
if (chalet2_62378) {
{
const Value t136178 = listOf(f29(world_62375, t_62376)); Value a2_62385 = element(t136178, 0.0); Value b_62386 = element(t136178, 1.0);
return (truthy(({ const bool t136180 = (less(Value(A3_62381), a2_62385, 1) && less(Value(A3_62381), b_62386, 0)); !t136180 ? Value(t136180) : ({ const Value t136179[] = {l_62382, Value((A3_62381 + 7.0)), Value(22.0)}; call(G.clear_311, undefined, t136179, uint32_t(3)); }); })) ? made(SHAPE(1590), {TX(7257), Value(1.0), Value(A3_62381), Value(94.0), Value(std::fabs(g_62380))}) : null);
}
}
if (truthy(({ const Value t136186 = ({ const Value t136184 = ({ const Value t136183 = get(get(({ const Value t136181 = world_62375; ({ const Value t136182[] = {Value(A3_62381)}; invoke(t136181, NM(87), SITE(92690), t136182, uint32_t(1)); }); }), NM(90), SITE(92691)), NM(1509), SITE(92692)); truthy(t136183) ? t136183 : Value(less(Value(A3_62381), add(get(t_62376, NM(77), SITE(92693)), Value(90.0)), 2)); }); truthy(t136184) ? t136184 : Value(((A3_62381 + G16_62379) >= (num(get(t_62376, NM(75), SITE(92694))) - 110.0))); }); truthy(t136186) ? t136186 : Value(!truthy(({ const Value t136185[] = {l_62382, Value((A3_62381 + (G16_62379 / 2.0))), Value(46.0)}; call(G.clear_311, undefined, t136185, uint32_t(3)); }))); }))) {
return null;
}
Value what_62383 = ({ const Value t136187 = element(made(SHAPE(1591), {TX(7258), TX(1874)}), look7_62377); truthy(t136187) ? t136187 : TX(7257); }); bool lift6_62384 = equal(what_62383, TX(1874));
return made(SHAPE(1592), {what_62383, Value((A3_62381 + (lift6_62384 ? 22.0 : 8.0))), Value((lift6_62384 ? 74.0 : 92.0)), Value(double(i32(g_62380) & i32(1023.0))), Value(g_62380)});
}
// table4 61141
Value w10003(const Call& c) { (void)c;     Value P14_62459 = c[0]; Value a2_62460 = c[1]; Value t136265 = c[2]; if (t136265.undef()) t136265 = Value(1.8); Value w_62461 = t136265; 
(void)({ const Value t136266 = P14_62459; ({ const Value t136267[] = {a2_62460, Value(0.7), w_62461, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t136266, NM(82), SITE(92792), t136267, uint32_t(5)); }); });
(void)({ const Value t136268 = P14_62459; ({ const Value t136269[] = {listed({listed({listed({add(a2_62460, Value(0.2)), Value(0.0)}), listed({add(a2_62460, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_62460, w_62461)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_62460, w_62461)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_62460) - 0.3)), Value(0.42)}), listed({add(a2_62460, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_62460, w_62461)) - 0.2)), Value(0.42)}), listed({add(add(a2_62460, w_62461), Value(0.3)), Value(0.42)})})}), get(P14_62459, NM(239), SITE(92793)), Value(Jmax(1.0, (0.06 * num(get(P14_62459, NM(235), SITE(92794))))))}; invoke(t136268, NM(246), SITE(92795), t136269, uint32_t(3)); }); });
return undefined;
}
// coyote 63326
Value w10196(const Call& c) { Globals& G = *now_; (void)c;     Value K_63471 = c[0]; Value q2_63472 = c[1]; Value T4_63473 = c[2]; 
Value howls_63474 = ({ const Value t139004[] = {K_63471, ({ const Value t139005 = T4_63473; ({ const Value t139006[] = {Value(5.0)}; invoke(t139005, NM(126), SITE(94446), t139006, uint32_t(1)); }); }), Value((-2.0)), Value((-6.0))}; call(G.night__1921, undefined, t139004, uint32_t(4)); });
(void)({ const Value t139007[] = {K_63471, howls_63474, Value(function(w10197, "", 0, {K_63471, q2_63472, T4_63473}, 2))}; call(G.shown_1922, undefined, t139007, uint32_t(3)); });
double span7_63475 = 70.0; double t_63476 = Jmod(num(({ double t139010 = (num(get(K_63471, NM(123), SITE(94447))) * 0.055); add(Value(t139010), ({ const Value t139008 = T4_63473; ({ const Value t139009[] = {Value(1.0)}; invoke(t139008, NM(126), SITE(94448), t139009, uint32_t(1)); }); })); })), 1.0); double go4_63477 = ((t_63476 < 0.4) ? ((t_63476 / 0.4) * 0.5) : ((t_63476 < 0.55) ? 0.5 : (0.5 + (((t_63476 - 0.55) / 0.45) * 0.5)))); bool on13_63478 = ((t_63476 < 0.4) || (t_63476 > 0.55)); double dir_63479 = (less(({ const Value t139011 = T4_63473; ({ const Value t139012[] = {Value(2.0)}; invoke(t139011, NM(126), SITE(94449), t139012, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_63480 = add(get(q2_63472, NM(77), SITE(94450)), Value(((dir_63479 * (go4_63477 - 0.5)) * span7_63475)));
(void)({ const Value t139013[] = {K_63471, Value((1.0 - num(howls_63474))), Value(function(w10198, "", 0, {K_63471, X_63480, q2_63472, Value(dir_63479), Value(on13_63478), Value(go4_63477), Value(span7_63475)}, 2))}; call(G.shown_1922, undefined, t139013, uint32_t(3)); });
return undefined;
}
// fall 64723
Value w10324(const Call& c) { Globals& G = *now_; (void)c;     Value e_64048 = c[0]; 
return ({ const bool t140192 = (less(get(e_64048, NM(333), SITE(95180)), Value(255.0), 1) && less(get(e_64048, NM(333), SITE(95181)), Value(300.0), 0)); !t140192 ? Value(t140192) : ({ const Value t140191[] = {e_64048}; call(G.day4_1997, undefined, t140191, uint32_t(1)); }); });
}
// dusk3 65474
Value w10357(const Call& c) { (void)c;     Value e_64128 = c[0]; 
return Value(less(get(e_64128, NM(203), SITE(95224)), Value(0.45), 1));
}
// sail 65666
Value w10366(const Call& c) { Globals& G = *now_; (void)c;     Value K_64153 = c[0]; Value t_64154 = c[1]; Value v_64155 = c[2]; Value half5_64156 = c[3]; Value R3_64157 = c[4]; Value t140317 = c[5]; if (t140317.undef()) t140317 = Value(0.0); Value x_64158 = t140317; 
return (truthy(({ Value t140320; t140320 = ({ const Value t140321 = get(K_64153, NM(121), SITE(95239)); if (t140321.none()) goto L140319; get(t140321, NM(1342), SITE(95240)); }); L140319: t140320; })) ? listed({x_64158, Value(0.0), Value(1.0)}) : ({ const Value t140318[] = {t_64154, v_64155, half5_64156, R3_64157}; call(G.lap_2033, undefined, t140318, uint32_t(4)); }));
}
// kit3 65686
Value w10372(const Call& c) { Globals& G = *now_; (void)c;     Value K_64180 = c[0]; Value T4_64181 = c[1]; Value o_64182 = c[2]; 
return ({ const Value t140334 = global(NM(50), SITE(95247)); ({ const Value t140335[] = {f126(({ const Value t140336[] = {K_64180}; call(G.wintry_2038, undefined, t140336, uint32_t(1)); }), T4_64181, o_64182), made(SHAPE(421), {K_64180})}; invoke(t140334, NM(427), SITE(95248), t140335, uint32_t(2)); }); });
}
// balanced 66064
Value w10419(const Call& c) { Globals& G = *now_; (void)c;     Value K_64473 = c[0]; Value i_64474 = c[1]; Value T4_64475 = c[2]; 
Value P14_64476 = ({ const Value t141052[] = {K_64473, T4_64475, made(SHAPE(183), {Value((less(({ const Value t141053 = T4_64475; ({ const Value t141054[] = {Value(1.0)}; invoke(t141053, NM(126), SITE(95645), t141054, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t141052, uint32_t(3)); }); Value R__64477 = ({ const Value t141061 = ({ Value t141056; t141056 = ({ const Value t141060 = ({ Value t141059 = get(K_64473, NM(372), SITE(95646)); element(t141059, get(({ const Value t141057 = get(K_64473, NM(119), SITE(95647)); ({ const Value t141058[] = {get(i_64474, NM(77), SITE(95648)), Value(12.0)}; invoke(t141057, NM(53), SITE(95649), t141058, uint32_t(2)); }); }), NM(376), SITE(95650))); }); if (t141060.none()) goto L141055; get(t141060, NM(339), SITE(95651)); }); L141055: t141056; }); truthy(t141061) ? t141061 : G.RED9_2041; }); Value q0_64478 = ({ const Value t141062 = K_64473; ({ const Value t141063[] = {R__64477, listed({Value(190.0), Value(110.0), Value(80.0)}), Value(0.3)}; invoke(t141062, NM(234), SITE(95652), t141063, uint32_t(3)); }); }); Value q1_64479 = ({ const Value t141064 = q0_64478; ({ const Value t141065[] = {Value(function(w10420, "", 1, {}, 2))}; invoke(t141064, NM(16), SITE(95653), t141065, uint32_t(1)); }); });
(void)({ const Value t141066[] = {K_64473, P14_64476, listed({listed({Value((-22.0)), Value((-3.0))}), listed({Value((-13.0)), Value(4.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value((-2.2)), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))})}), q0_64478, Value(6.0), Value(0.3)}; call(G.beds_2051, undefined, t141066, uint32_t(6)); });
(void)({ const Value t141067 = P14_64476; ({ const Value t141068[] = {listed({listed({Value(0.6), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))}), listed({Value(6.0), Value((-3.0))}), listed({Value(3.0), Value(7.0)})}), Value(0.16)}; invoke(t141067, NM(250), SITE(95654), t141068, uint32_t(2)); }); });
(void)({ const Value t141069[] = {K_64473, P14_64476, Value(0.5), Value(17.4), Value(12.0), Value(13.0), get(i_64474, NM(106), SITE(95655)), q1_64479}; call(G.block3_2050, undefined, t141069, uint32_t(8)); });
{ double e_64481 = 0.0;
for (; (e_64481 < 3.0); (e_64481 = (e_64481 + 1.0))) {
(void)({ const Value t141071[] = {K_64473, P14_64476, ({ Value t141072 = listed({Value((-17.0)), Value(12.0), Value(19.0)}); element(t141072, e_64481); }), Value((-1.0)), Value(5.0), Value(3.4), ({ Value t141073 = get(i_64474, NM(106), SITE(95656)); add(t141073, Value(e_64481)); }), q1_64479}; call(G.block3_2050, undefined, t141071, uint32_t(8)); });
} }
(void)({ const Value t141074[] = {K_64473, i_64474, Value((num(get(i_64474, NM(108), SITE(95657))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(210), {TX(624), Value(1.0)})}), listed({Value(9.0), made(SHAPE(4), {TX(959), Value((-1.0))})})})}; call(G.people3_2045, undefined, t141074, uint32_t(4)); });
return undefined;
}
// function 66950
Value w10495(const Call& c) { (void)c;     Value e_64991 = c[0]; 
return listed({listed({Value((1.0 + (num(e_64991) * 0.8))), Value(4.1)}), listed({Value((1.2 + (num(e_64991) * 0.8))), Value(2.4)})});
}
// ropeteam 67392
Value w10554(const Call& c) { Globals& G = *now_; (void)c;     Value K_65306 = c[0]; Value q2_65307 = c[1]; Value T4_65308 = c[2]; 
Value P14_65309 = f126(K_65306, T4_65308, undefined);
(void)({ const Value t143397 = P14_65309; ({ const Value t143398[] = {listed({listed({Value((-5.6)), Value((-0.3))}), listed({Value((-5.0)), Value(4.0)}), listed({Value((-3.4)), Value(8.4)}), listed({Value((-0.6)), Value(10.6)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))})}), listed({Value(204.0), Value(168.0), Value(136.0)})}; invoke(t143397, NM(245), SITE(97145), t143398, uint32_t(2)); }); });
(void)({ const Value t143399 = P14_65309; ({ const Value t143400[] = {listed({listed({Value(1.4), Value(10.0)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))}), listed({Value(2.0), Value((-0.3))}), listed({Value(2.8), Value(5.0)})}), Value(0.16)}; invoke(t143399, NM(250), SITE(97146), t143400, uint32_t(2)); }); });
(void)({ const Value t143401 = P14_65309; ({ const Value t143402[] = {listed({listed({listed({Value((-2.2)), Value(7.6)}), listed({Value((-1.4)), Value(4.0)}), listed({Value((-2.4)), Value(0.4)})}), listed({listed({Value(1.0), Value(9.0)}), listed({Value(1.4), Value(5.6)}), listed({Value(0.8), Value(2.0)})})}), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(1.0)}; invoke(t143401, NM(246), SITE(97147), t143402, uint32_t(3)); }); });
double b_65310 = (3.0 + (2.6 * (0.5 - (0.5 * std::cos(num(({ double t143403 = (num(get(K_65306, NM(123), SITE(97148))) * 0.1); add(Value(t143403), get(q2_65307, NM(110), SITE(97149))); })))))));
(void)({ const Value t143404 = P14_65309; ({ const Value t143405[] = {listed({listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-1.0)), Value(10.2)}), listed({Value((-1.5)), Value((b_65310 + 0.1))})})}), listed({Value(230.0), Value(226.0), Value(210.0)}), Value(0.8)}; invoke(t143404, NM(246), SITE(97150), t143405, uint32_t(3)); }); });
(void)({ const Value t143406[] = {K_65306, get(q2_65307, NM(108), SITE(97151)), ({ const Value t143407 = P14_65309; ({ const Value t143408[] = {Value((-1.6))}; invoke(t143407, NM(83), SITE(97152), t143408, uint32_t(1)); }); }), ({ const Value t143409 = P14_65309; ({ const Value t143410[] = {Value((b_65310 - 0.85))}; invoke(t143409, NM(241), SITE(97153), t143410, uint32_t(1)); }); }), Value(((num(get(q2_65307, NM(110), SITE(97154))) * 3.0) + 9.0)), made(SHAPE(1658), {Value(1.0), TX(7792), TX(7793), Value(4.0), TX(7794), made(SHAPE(1374), {Value(0.72), Value(0.06), listed({Value(0.3), Value((0.42 + (0.05 * std::sin((num(get(K_65306, NM(123), SITE(97155))) * 0.8)))))}), listed({Value(0.2), Value(0.16)}), listed({listed({Value(0.3), Value(0.3)}), listed({Value(0.06), Value(0.0)})}), Value((-0.3))})})}; call(G.manAt_2066, undefined, t143406, uint32_t(6)); });
(void)({ const Value t143411[] = {K_65306, q2_65307, Value((-3.8)), made(SHAPE(1291), {TX(625), Value(1.0), Value(4.0), TX(2131)})}; call(G.one4_2065, undefined, t143411, uint32_t(4)); });
(void)({ const Value t143412[] = {K_65306, q2_65307, Value(5.8), made(SHAPE(4), {TX(866), Value((-1.0))}), Value(1.0)}; call(G.one4_2065, undefined, t143412, uint32_t(5)); });
return undefined;
}
// haultruck 68060
Value w10631(const Call& c) { Globals& G = *now_; (void)c;     Value K_65707 = c[0]; Value q2_65708 = c[1]; Value T4_65709 = c[2]; 
Value P14_65710 = f126(K_65707, T4_65709, made(SHAPE(183), {Value((less(({ const Value t144359 = T4_65709; ({ const Value t144360[] = {Value(1.0)}; invoke(t144359, NM(126), SITE(97717), t144360, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t144361 = T4_65709; ({ const Value t144362[] = {get(T4_65709, NM(7), SITE(97718)), get(T4_65709, NM(8), SITE(97719)), Value(7.0)}; invoke(t144361, NM(315), SITE(97720), t144362, uint32_t(3)); }); });
(void)f2552(P14_65710, Value(0.0), 0.0, 1.0, less(({ const Value t144363 = T4_65709; ({ const Value t144364[] = {Value(2.0)}; invoke(t144363, NM(126), SITE(97721), t144364, uint32_t(1)); }); }), Value(0.5), 0));
if (truthy(({ const Value t144365[] = {K_65707}; call(G.out5_2062, undefined, t144365, uint32_t(1)); }))) {
{
(void)({ const Value t144366[] = {K_65707, q2_65708, Value((8.4 * num(get(P14_65710, NM(114), SITE(97722))))), made(SHAPE(1692), {Value((-num(get(P14_65710, NM(114), SITE(97723))))), Value(4.0), TX(7858), TX(7859)})}; call(G.one4_2065, undefined, t144366, uint32_t(4)); });
if (less(({ const Value t144367 = T4_65709; ({ const Value t144368[] = {Value(3.0)}; invoke(t144367, NM(126), SITE(97724), t144368, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t144369[] = {K_65707, q2_65708, Value((9.4 * num(get(P14_65710, NM(114), SITE(97725))))), made(SHAPE(1694), {Value((-num(get(P14_65710, NM(114), SITE(97726))))), Value(4.0), TX(7770), TX(7860), TX(59)}), Value(1.0)}; call(G.one4_2065, undefined, t144369, uint32_t(5)); });
}
}
}
return undefined;
}
// drillrig 68095
Value w10635(const Call& c) { Globals& G = *now_; (void)c;     Value K_65728 = c[0]; Value q2_65729 = c[1]; Value T4_65730 = c[2]; 
Value P14_65731 = f126(K_65728, T4_65730, undefined);
(void)({ const Value t144399 = T4_65730; ({ const Value t144400[] = {get(T4_65730, NM(7), SITE(97740)), get(T4_65730, NM(8), SITE(97741)), Value(4.0)}; invoke(t144399, NM(315), SITE(97742), t144400, uint32_t(3)); }); });
(void)({ const Value t144401 = P14_65731; ({ const Value t144402[] = {Value((-3.6)), Value(0.9), Value(6.4), Value(1.4), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t144401, NM(82), SITE(97743), t144402, uint32_t(5)); }); });
(void)({ const Value t144403 = P14_65731; ({ const Value t144404[] = {Value(1.0), Value(2.3), Value(1.8), Value(1.5), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t144403, NM(82), SITE(97744), t144404, uint32_t(5)); }); });
(void)({ const Value t144405 = P14_65731; ({ const Value t144406[] = {Value(1.4), Value(2.7), Value(1.1), Value(0.9), listed({Value(84.0), Value(104.0), Value(114.0)})}; invoke(t144405, NM(82), SITE(97745), t144406, uint32_t(5)); }); });
(void)({ const Value t144407 = P14_65731; ({ const Value t144408[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(0.8)}), listed({Value(3.0), Value(0.8)}), listed({Value(3.0), Value(0.0)})}), listed({Value(64.0), Value(62.0), Value(60.0)})}; invoke(t144407, NM(245), SITE(97746), t144408, uint32_t(2)); }); });
(void)({ const Value t144409 = P14_65731; ({ const Value t144410[] = {listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-3.4)), Value(12.0)})}), listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-2.4)), Value(12.0)})}), Value(7.0), listed({Value(180.0), Value(80.0), Value(56.0)}), Value(1.0)}; invoke(t144409, NM(256), SITE(97747), t144410, uint32_t(5)); }); });
(void)({ const Value t144411 = P14_65731; ({ const Value t144412[] = {listed({listed({listed({Value((-2.9)), Value(0.0)}), listed({Value((-2.9)), Value(9.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.6)}; invoke(t144411, NM(246), SITE(97748), t144412, uint32_t(3)); }); });
(void)({ const Value t144413 = P14_65731; ({ const Value t144414[] = {Value((-2.9)), Value(12.2), Value(1.8), listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t144413, NM(257), SITE(97749), t144414, uint32_t(4)); }); });
if (truthy(({ const Value t144416 = ({ const Value t144415[] = {K_65728}; call(G.day7_2064, undefined, t144415, uint32_t(1)); }); !truthy(t144416) ? t144416 : Value(less(get(get(K_65728, NM(120), SITE(97750)), NM(488), SITE(97751)), Value(0.3), 0)); }))) {
{ double e_65732 = 0.0;
for (; (e_65732 < 5.0); (e_65732 = (e_65732 + 1.0))) {
{
Value u_65733 = ({ Value t144418 = get(K_65728, NM(123), SITE(97752)); f58(t144418, 0.3, e_65732, Value(5.0), undefined); });
(void)({ Value t144428 = get(K_65728, NM(128), SITE(97753)); Value t144429 = ({ const Value t144419 = P14_65731; ({ const Value t144420[] = {Value(((-2.9) - (num(u_65733) * 3.0)))}; invoke(t144419, NM(83), SITE(97754), t144420, uint32_t(1)); }); }); Value t144430 = ({ const Value t144421 = P14_65731; ({ const Value t144422[] = {Value((0.4 + (num(u_65733) * 1.6)))}; invoke(t144421, NM(241), SITE(97755), t144422, uint32_t(1)); }); }); double t144431 = ({ double t144423 = (0.5 + (1.4 * num(u_65733))); (t144423 * num(get(P14_65731, NM(235), SITE(97756)))); }); Value t144432 = ({ const Value t144424 = K_65728; ({ const Value t144425[] = {get(get(K_65728, NM(171), SITE(97757)), NM(274), SITE(97758)), ({ const Value t144426 = get(K_65728, NM(171), SITE(97759)); ({ const Value t144427[] = {listed({Value(190.0), Value(150.0), Value(118.0)})}; invoke(t144426, NM(267), SITE(97760), t144427, uint32_t(1)); }); }), Value(0.6)}; invoke(t144424, NM(234), SITE(97761), t144425, uint32_t(3)); }); }); double t144433 = (0.3 * (1.0 - num(u_65733))); f66(t144428, t144429, t144430, t144431, t144432, Value(t144433), Value(e_65732)); });
}
} }
}
if (truthy(({ const Value t144434[] = {K_65728}; call(G.out5_2062, undefined, t144434, uint32_t(1)); }))) {
(void)({ const Value t144435[] = {K_65728, q2_65729, Value((-5.4)), made(SHAPE(1599), {Value(1.0), Value(4.0), TX(7862), TX(625)})}; call(G.one4_2065, undefined, t144435, uint32_t(4)); });
}
return undefined;
}
// rvbreak 68362
Value w10665(const Call& c) { Globals& G = *now_; (void)c;     Value K_65911 = c[0]; Value q2_65912 = c[1]; Value T4_65913 = c[2]; 
Value P14_65914 = f126(K_65911, T4_65913, undefined);
(void)({ const Value t144904 = T4_65913; ({ const Value t144905[] = {get(T4_65913, NM(7), SITE(98064)), get(T4_65913, NM(8), SITE(98065)), Value(5.4)}; invoke(t144904, NM(315), SITE(98066), t144905, uint32_t(3)); }); });
(void)({ const Value t144906 = P14_65914; ({ const Value t144907[] = {listed({listed({Value((-5.0)), Value(0.5)}), listed({Value((-5.0)), Value(3.3)}), listed({Value(4.6), Value(3.3)}), listed({Value(5.0), Value(2.6)}), listed({Value(5.1), Value(0.5)})}), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t144906, NM(245), SITE(98067), t144907, uint32_t(2)); }); });
(void)({ const Value t144908 = P14_65914; ({ const Value t144909[] = {listed({listed({Value((-5.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(1.0), Value(1.7)}), listed({Value(5.0), Value(1.3)}), listed({Value(5.0), Value(1.0)}), listed({Value(1.0), Value(1.3)}), listed({Value((-2.0)), Value(0.6)}), listed({Value((-5.0)), Value(0.8)})}), ({ Value t144910 = listed({listed({Value(176.0), Value(80.0), Value(56.0)}), listed({Value(80.0), Value(120.0), Value(140.0)}), listed({Value(150.0), Value(130.0), Value(90.0)})}); element(t144910, Jmod(std::fabs(num(get(q2_65912, NM(110), SITE(98068)))), 3.0)); }), Value(false)}; invoke(t144908, NM(245), SITE(98069), t144909, uint32_t(3)); }); });
(void)({ const Value t144911 = P14_65914; ({ const Value t144912[] = {Value((-4.4)), Value(1.9), Value(4.0), Value(1.0), Value(1.9), Value(0.0), Value(1.4), Value(0.9), get(q2_65912, NM(110), SITE(98070)), made(SHAPE(427), {Value(1.0)})}; invoke(t144911, NM(254), SITE(98071), t144912, uint32_t(10)); }); });
(void)({ const Value t144913 = P14_65914; ({ const Value t144914[] = {listed({listed({Value(3.8), Value(1.6)}), listed({Value(3.8), Value(2.9)}), listed({Value(4.7), Value(2.9)}), listed({Value(5.0), Value(1.6)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t144913, NM(245), SITE(98072), t144914, uint32_t(2)); }); });
for (Walk t144915(listed({Value((-3.3)), Value((-2.25)), Value(3.4)})); t144915.next();) { Value a2_65915 = t144915.now();
{
(void)({ const Value t144916 = P14_65914; ({ const Value t144917[] = {a2_65915, Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t144916, NM(231), SITE(98073), t144917, uint32_t(4)); }); });
(void)({ const Value t144918 = P14_65914; ({ const Value t144919[] = {a2_65915, Value(0.5), Value(0.24), listed({Value(150.0), Value(152.0), Value(154.0)})}; invoke(t144918, NM(231), SITE(98074), t144919, uint32_t(4)); }); });
}
}
(void)({ const Value t144920 = P14_65914; ({ const Value t144921[] = {listed({listed({Value((-4.6)), Value(3.0)}), listed({Value((-4.8)), Value(2.3)}), listed({Value((-0.4)), Value(2.3)}), listed({Value((-0.6)), Value(3.0)})}), listed({Value(214.0), Value(130.0), Value(70.0)})}; invoke(t144920, NM(245), SITE(98075), t144921, uint32_t(2)); }); });
if (less(get(get(K_65911, NM(120), SITE(98076)), NM(103), SITE(98077)), Value(0.3), 1)) {
return undefined;
}
(void)({ const Value t144922[] = {K_65911, q2_65912, Value((-3.6)), made(SHAPE(4), {TX(866), Value(1.0)})}; call(G.one4_2065, undefined, t144922, uint32_t(4)); });
(void)({ const Value t144923[] = {K_65911, q2_65912, Value((-1.6)), made(SHAPE(1600), {TX(866), Value((-1.0)), TX(623)}), Value(1.0)}; call(G.one4_2065, undefined, t144923, uint32_t(5)); });
(void)({ const Value t144924 = K_65911; ({ const Value t144925[] = {TX(513), add(get(q2_65912, NM(77), SITE(98078)), Value(0.6)), Value((num(get(q2_65912, NM(108), SITE(98079))) - 0.5)), made(SHAPE(1704), {Value((-1.0)), Value(0.6), TX(1017), Value((num(get(K_65911, NM(123), SITE(98080))) * 8.0))})}; invoke(t144924, NM(946), SITE(98081), t144925, uint32_t(4)); }); });
return undefined;
}
// cars3 68423
Value w10674(const Call& c) { (void)c;     Value K_65943 = c[0]; Value i_65944 = c[1]; Value z_65945 = c[2]; Value l_65946 = c[3]; 
for (Walk t144969(l_65946); t144969.next();) { const Value t144970 = listOf(t144969.now()); Value d_65947 = element(t144970, 0.0); Value k_65948 = element(t144970, 1.0); Value paint4_65949 = element(t144970, 2.0); Value t144971 = element(t144970, 3.0); if (t144971.undef()) t144971 = Value(1.0); Value dir_65950 = t144971; Value t144972 = element(t144970, 4.0); if (t144972.undef()) t144972 = Value(4.7); Value len2_65951 = t144972;
(void)({ const Value t144973 = K_65943; ({ const Value t144974[] = {made(SHAPE(434), {k_65948, add(get(i_65944, NM(77), SITE(98122)), d_65947), dir_65950, Value(0.0), len2_65951, paint4_65949, Value(0.0), Value(1.0), Value(true)}), z_65945, Value(function(w10675, "", 1, {z_65945, K_65943}, 2))}; invoke(t144973, NM(1475), SITE(98123), t144974, uint32_t(3)); }); });
}
return undefined;
}
// function 68445
Value w10678(const Call& c) { (void)c;   const Value n3_65970 = c.fn->held_()[0]; const Value a2_65966 = c.fn->held_()[1]; const Value d_65968 = c.fn->held_()[2]; const Value b_65967 = c.fn->held_()[3]; const Value e_65969 = c.fn->held_()[4]; const Value v_65973 = c.fn->held_()[5]; const Value r_65972 = c.fn->held_()[6]; const Value q2_65971 = c.fn->held_()[7];  Value K2_65974 = c[0]; Value P15_65975 = c[1]; 
return ({ const Value t145008 = P15_65975; ({ const Value t145009[] = {n3_65970, Value(function(w10679, "", 1, {n3_65970, a2_65966, d_65968, b_65967, e_65969, K2_65974, v_65973}, 2)), Value(Jmax(1.0, num(r_65972))), q2_65971}; invoke(t145008, NM(258), SITE(98145), t145009, uint32_t(4)); }); });
}
// function 69017
Value w10726(const Call& c) { (void)c;     Value v_66340 = c[0]; 
return Value((num(v_66340) * 0.7));
}
// rafts 69047
Value w10728(const Call& c) { Globals& G = *now_; (void)c;     Value K_66347 = c[0]; Value q2_66348 = c[1]; Value T4_66349 = c[2]; 
Value R3_66350 = ({ const Value t146117 = get(({ Value t146115 = get(K_66347, NM(372), SITE(98799)); element(t146115, get(K_66347, NM(373), SITE(98800))); }), NM(421), SITE(98801)); truthy(t146117) ? t146117 : get(({ Value t146116 = get(K_66347, NM(372), SITE(98802)); element(t146116, get(K_66347, NM(375), SITE(98803))); }), NM(421), SITE(98804)); });
if (!truthy(R3_66350)) {
return undefined;
}
{ double b_66351 = 0.0;
for (; (b_66351 < 2.0); (b_66351 = (b_66351 + 1.0))) {
{
Value x_66352 = ({ double t146123 = ({ double t146119 = (num(get(q2_66348, NM(77), SITE(98805))) - 60.0); (t146119 + (b_66351 * 13.0)); }); add(Value(t146123), ({ const Value t146120[] = {K_66347, Value(460.0), Value(2.2), ({ const Value t146121 = T4_66349; ({ const Value t146122[] = {Value(1.0)}; invoke(t146121, NM(126), SITE(98806), t146122, uint32_t(1)); }); }), Value(1.0)}; call(G.run_398, undefined, t146120, uint32_t(5)); })); }); Value z_66353 = ({ Value t146124 = get(q2_66348, NM(108), SITE(98807)); add(t146124, Value((b_66351 * 5.0))); }); double m3_66354 = ({ Value t146125 = get(K_66347, NM(181), SITE(98808)); (num(t146125) / num(add(z_66353, get(K_66347, NM(285), SITE(98809))))); }); Value X_66355 = ({ const Value t146126 = K_66347; ({ const Value t146127[] = {x_66352, z_66353}; invoke(t146126, NM(296), SITE(98810), t146127, uint32_t(2)); }); });
if (((({ Value t146130 = ({ const Value t146128 = get(K_66347, NM(78), SITE(98811)); ({ const Value t146129[] = {x_66352, z_66353}; invoke(t146128, NM(53), SITE(98812), t146129, uint32_t(2)); }); }); less(t146130, Value((num(get(R3_66350, NM(422), SITE(98813))) - 0.5)), 1); }) || less(X_66355, Value((num(get(get(K_66347, NM(82), SITE(98814)), NM(7), SITE(98815))) - 90.0)), 0)) || less(X_66355, add(get(K_66347, NM(300), SITE(98816)), Value(90.0)), 1))) {
continue;
}
double w_66356 = ({ double t146131 = (num(get(K_66347, NM(123), SITE(98817))) * 1.5); (t146131 + (b_66351 * 2.0)); }); Value P14_66357 = ({ const Value t146132 = global(NM(50), SITE(98818)); ({ const Value t146133[] = {f126(K_66347, ({ Obj* t146134 = object(4); copyInto(t146134, T4_66349); t146134->put(NM(7), X_66355); t146134->put(NM(8), ({ const Value t146135 = K_66347; ({ const Value t146136[] = {add(get(R3_66350, NM(422), SITE(98819)), Value((0.14 * std::sin(w_66356)))), z_66353}; invoke(t146135, NM(297), SITE(98820), t146136, uint32_t(2)); }); })); t146134->put(NM(235), Value(m3_66354)); Value{t146134}; }), undefined), made(SHAPE(421), {K_66347})}; invoke(t146132, NM(427), SITE(98821), t146133, uint32_t(2)); }); }); Value c2_66358 = ({ const Value t146139 = ({ Value t146138 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(70.0), Value(108.0), Value(156.0)}), listed({Value(206.0), Value(168.0), Value(64.0)})}); element(t146138, double(i32(Jmod(num(({ Value t146137 = get(q2_66348, NM(110), SITE(98822)); add(t146137, Value(b_66351)); })), 3.0)) & i32(3.0))); }); truthy(t146139) ? t146139 : listed({Value(150.0), Value(156.0), Value(160.0)}); });
(void)({ const Value t146140 = P14_66357; ({ const Value t146141[] = {listed({listed({Value((-2.8)), Value(0.0)}), listed({Value((-3.1)), Value(0.8)}), listed({Value((-2.4)), Value(0.95)}), listed({Value(2.4), Value(0.95)}), listed({Value(3.1), Value(0.8)}), listed({Value(2.8), Value(0.0)})}), c2_66358}; invoke(t146140, NM(245), SITE(98823), t146141, uint32_t(2)); }); });
(void)({ const Value t146142 = P14_66357; ({ const Value t146143[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value((-2.6)), Value(0.1)})}), listed({listed({Value(0.2), Value(1.2)}), listed({Value(2.6), Value(0.1)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.2)}; invoke(t146142, NM(246), SITE(98824), t146143, uint32_t(3)); }); });
for (Walk t146144(listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(1.2), Value(0.0)}), listed({Value(1.9), Value(0.0)})})); t146144.next();) { const Value t146145 = listOf(t146144.now()); Value a2_66359 = element(t146145, 0.0); Value o_66360 = element(t146145, 1.0);
{
(void)({ const Value t146146 = P14_66357; ({ const Value t146147[] = {Value((num(a2_66359) - 0.22)), Value(0.9), Value(0.44), Value(0.62), (truthy(o_66360) ? listed({Value(230.0), Value(196.0), Value(70.0)}) : listed({Value(206.0), Value(62.0), Value(48.0)})), Value(false)}; invoke(t146146, NM(82), SITE(98825), t146147, uint32_t(6)); }); });
(void)({ const Value t146148 = P14_66357; ({ const Value t146149[] = {a2_66359, Value(1.72), Value(0.17), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t146148, NM(231), SITE(98826), t146149, uint32_t(5)); }); });
(void)({ const Value t146150 = P14_66357; ({ const Value t146151[] = {Value((num(a2_66359) - 0.2)), Value(1.78), Value(0.4), Value(0.12), (truthy(o_66360) ? listed({Value(214.0), Value(200.0), Value(160.0)}) : listed({Value(230.0), Value(230.0), Value(224.0)})), Value(false)}; invoke(t146150, NM(82), SITE(98827), t146151, uint32_t(6)); }); });
}
}
(void)({ const Value t146152 = P14_66357; ({ const Value t146153[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-6.0)), Value((-0.1))})}), listed({listed({Value(3.2), Value(0.1)}), listed({Value(4.4), Value(0.0)})})}), ({ const Value t146154 = K_66347; ({ const Value t146155[] = {({ const Value t146156 = K_66347; ({ const Value t146157[] = {get(get(K_66347, NM(171), SITE(98828)), NM(78), SITE(98829)), G.WHITE2_391, Value((0.5 * num(get(get(K_66347, NM(171), SITE(98830)), NM(263), SITE(98831)))))}; invoke(t146156, NM(234), SITE(98832), t146157, uint32_t(3)); }); }), Value(0.5)}; invoke(t146154, NM(233), SITE(98833), t146155, uint32_t(2)); }); }), Value(1.0)}; invoke(t146152, NM(246), SITE(98834), t146153, uint32_t(3)); }); });
}
} }
return undefined;
}
// pumpkids 70588
Value w10907(const Call& c) { Globals& G = *now_; (void)c;     Value K_67086 = c[0]; Value q2_67087 = c[1]; Value T4_67088 = c[2]; 
Value P14_67089 = ({ const Value t147382[] = {K_67086, q2_67087, T4_67088}; call(G.straight2_2158, undefined, t147382, uint32_t(3)); }); Value iron_67090 = ({ const Value t147383 = T4_67088; ({ const Value t147384[] = {listed({Value(88.0), Value(118.0), Value(134.0)})}; invoke(t147383, NM(161), SITE(99439), t147384, uint32_t(1)); }); }); double a2_67091 = (std::sin((num(get(K_67086, NM(123), SITE(99440))) * 3.0)) * 0.3);
(void)({ const Value t147385 = P14_67089; ({ const Value t147386[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), ({ const Value t147387 = T4_67088; ({ const Value t147388[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; invoke(t147387, NM(161), SITE(99441), t147388, uint32_t(1)); }); })}; invoke(t147385, NM(82), SITE(99442), t147386, uint32_t(5)); }); });
(void)({ const Value t147389 = P14_67089; ({ const Value t147390[] = {Value((-0.12)), Value(0.1), Value(0.24), Value(0.95), iron_67090}; invoke(t147389, NM(82), SITE(99443), t147390, uint32_t(5)); }); });
(void)({ const Value t147391 = P14_67089; ({ const Value t147392[] = {listed({listed({listed({Value(0.1), Value(0.82)}), listed({Value(0.5), Value(0.76)}), listed({Value(0.52), Value(0.62)})}), listed({listed({Value((-0.1)), Value(1.0)}), listed({Value((-1.05)), Value((1.1 + a2_67091))})})}), iron_67090, Value(Jmax(1.8, (0.08 * num(get(P14_67089, NM(235), SITE(99444))))))}; invoke(t147391, NM(246), SITE(99445), t147392, uint32_t(3)); }); });
if (less(get(get(K_67086, NM(171), SITE(99446)), NM(263), SITE(99447)), Value(0.2), 1)) {
(void)({ const Value t147393 = P14_67089; ({ const Value t147394[] = {listed({listed({listed({Value(0.52), Value(0.6)}), listed({Value(0.52), Value(0.38)})})}), ({ const Value t147395 = K_67086; ({ const Value t147396[] = {listed({Value(176.0), Value(210.0), Value(226.0)}), Value(0.9)}; invoke(t147395, NM(233), SITE(99448), t147396, uint32_t(2)); }); }), Value(1.4)}; invoke(t147393, NM(246), SITE(99449), t147394, uint32_t(3)); }); });
}
(void)({ const Value t147397[] = {P14_67089, ({ const Value t147398 = T4_67088; ({ const Value t147399[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t147398, NM(161), SITE(99450), t147399, uint32_t(1)); }); }), Value(0.0)}; call(G.can2_2164, undefined, t147397, uint32_t(3)); });
(void)({ const Value t147400 = P14_67089; ({ const Value t147401[] = {listed({listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value(0.7), Value(0.34)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t147402 = T4_67088; ({ const Value t147403[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t147402, NM(161), SITE(99451), t147403, uint32_t(1)); }); })}; invoke(t147400, NM(245), SITE(99452), t147401, uint32_t(2)); }); });
(void)({ const Value t147404 = K_67086; ({ const Value t147405[] = {Value((num(get(q2_67087, NM(77), SITE(99453))) - 1.25)), get(q2_67087, NM(108), SITE(99454)), ({ Obj* t147406 = object(4); copyInto(t147406, ({ const Value t147407 = K_67086; ({ const Value t147408[] = {get(q2_67087, NM(110), SITE(99455))}; invoke(t147407, NM(353), SITE(99456), t147408, uint32_t(1)); }); })); t147406->put(NM(135), Value(0.74)); t147406->put(NM(113), TX(625)); t147406->put(NM(114), Value(1.0)); Value{t147406}; })}; invoke(t147404, NM(125), SITE(99457), t147405, uint32_t(3)); }); });
{ double j_67092 = 0.0;
for (; ({ double t147411 = j_67092; less(Value(t147411), ({ const Value t147410[] = {T4_67088, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2159, undefined, t147410, uint32_t(4)); }), 0); }); (j_67092 = (j_67092 + 1.0))) {
(void)({ const Value t147412 = K_67086; ({ const Value t147413[] = {({ Value t147414 = add(get(q2_67087, NM(77), SITE(99458)), Value(1.5)); add(t147414, Value((j_67092 * 0.8))); }), ({ Value t147415 = get(q2_67087, NM(108), SITE(99459)); add(t147415, Value((0.2 * j_67092))); }), ({ Obj* t147416 = object(4); copyInto(t147416, ({ const Value t147417 = K_67086; ({ const Value t147418[] = {add(({ Value t147419 = get(q2_67087, NM(110), SITE(99460)); add(t147419, Value(j_67092)); }), Value(1.0))}; invoke(t147417, NM(353), SITE(99461), t147418, uint32_t(1)); }); })); t147416->put(NM(135), Value((0.6 + (0.2 * num(({ const Value t147420 = T4_67088; ({ const Value t147421[] = {Value((9.0 + j_67092))}; invoke(t147420, NM(126), SITE(99462), t147421, uint32_t(1)); }); })))))); t147416->put(NM(113), ((j_67092 == 1.0) ? TX(959) : TX(61))); t147416->put(NM(114), Value((-1.0))); Value{t147416}; })}; invoke(t147412, NM(125), SITE(99463), t147413, uint32_t(3)); }); });
} }
return undefined;
}
// bigfive 70715
Value w10922(const Call& c) { (void)c;     Value K_67172 = c[0]; Value q2_67173 = c[1]; Value T4_67174 = c[2]; 
Value l_67175 = ({ Value t147739 = listed({listed({TX(1041), Value(1.0)}), listed({TX(1344), Value(1.0)}), listed({TX(1345), Value(3.0)}), listed({TX(875), Value(2.0)}), listed({TX(7948), Value(2.0)})}); element(t147739, double(i32((num(({ const Value t147737 = T4_67174; ({ const Value t147738[] = {Value(1.0)}; invoke(t147737, NM(126), SITE(99673), t147738, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); });
(void)({ Value t147741 = ({ Obj* t147740 = object(2); copyInto(t147740, q2_67173); t147740->put(NM(108), Value(Jmax(num(get(q2_67173, NM(108), SITE(99674))), 41.0))); Value{t147740}; }); Value t147742 = element(l_67175, 0.0); Value t147743 = element(l_67175, 1.0); f2607(K_67172, t147741, T4_67174, t147742, t147743, 9.0, made(SHAPE(1745), {Value(0.0), Value(1.0)})); });
return undefined;
}
// green 71600
Value w11018(const Call& c) { (void)c;     Value K_67759 = c[0]; 
return ({ const Value t149529 = ({ Value t149523; t149523 = ({ const Value t149524 = get(get(K_67759, NM(119), SITE(100895)), NM(78), SITE(100896)); const Value t149525 = get(t149524, NM(3019), SITE(100897)); if (t149525.none()) goto L149522; ({ const Value t149526[] = {Value(Jmod(num(({ Value t149528 = ({ const Value t149527 = get(get(K_67759, NM(119), SITE(100898)), NM(351), SITE(100899)); !t149527.none() ? t149527 : Value(0.0); }); add(t149528, Value((num(get(get(K_67759, NM(121), SITE(100900)), NM(122), SITE(100901))) / 24.0))); })), 365.0))}; call(t149525, t149524, t149526, uint32_t(1)); }); }); L149522: t149523; }); !t149529.none() ? t149529 : Value(0.5); });
}
// function 72327
Value w11076(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_67947 = c.fn->held_()[0]; const Value P14_67948 = c.fn->held_()[1]; const Value mat5_67949 = c.fn->held_()[2];   
{ double e_67950 = 0.0;
for (; (e_67950 < 6.0); (e_67950 = (e_67950 + 1.0))) {
(void)({ double t150041 = ((-1.7) + (e_67950 * 0.68)); Value t150042 = ({ Value t150040 = G.GRAIN2_2212; element(t150040, Jmod(double(i32(num(({ double t150039 = e_67950; add(Value(t150039), get(S37_67947, NM(110), SITE(101219))); }))) & i32(7.0)), 5.0)); }); f2675(S37_67947, t150041, t150042, 0.62, (0.5 + (0.14 * double(i32(e_67950) & i32(1.0))))); });
} }
(void)({ const Value t150043 = P14_67948; ({ const Value t150044[] = {Value((-0.2)), Value(0.74), Value(0.2), Value(0.2), ({ const Value t150045[] = {listed({Value(176.0), Value(180.0), Value(178.0)})}; call(mat5_67949, undefined, t150045, uint32_t(1)); })}; invoke(t150043, NM(82), SITE(101220), t150044, uint32_t(5)); }); });
return undefined;
}
// basketwomen 74895
Value w11278(const Call& c) { Globals& G = *now_; (void)c;     Value K_69270 = c[0]; Value q2_69271 = c[1]; Value T4_69272 = c[2]; 
double n3_69273 = (2.0 + double(i32((num(({ const Value t153736 = T4_69272; ({ const Value t153737[] = {Value(1.0)}; invoke(t153736, NM(126), SITE(103587), t153737, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_69274 = (less(({ const Value t153738 = T4_69272; ({ const Value t153739[] = {Value(2.0)}; invoke(t153738, NM(126), SITE(103588), t153739, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_69275 = (Jmod(num(({ Value t153742 = get(K_69270, NM(123), SITE(103589)); add(t153742, Value((num(({ const Value t153740 = T4_69272; ({ const Value t153741[] = {Value(3.0)}; invoke(t153740, NM(126), SITE(103590), t153741, uint32_t(1)); }); })) * 60.0))); })), 60.0) - 28.0);
{ double j_69276 = 0.0;
for (; (j_69276 < n3_69273); (j_69276 = (j_69276 + 1.0))) {
{
Value X_69277 = ({ Value t153744 = get(q2_69271, NM(77), SITE(103591)); add(t153744, Value((dir_69274 * (u_69275 - (j_69276 * 1.7))))); }); double k_69278 = ((j_69276 == 2.0) ? 0.72 : 0.95);
(void)({ const Value t153745 = K_69270; ({ const Value t153746[] = {X_69277, get(q2_69271, NM(108), SITE(103592)), ({ Obj* t153747 = object(6); copyInto(t153747, ({ const Value t153748 = K_69270; ({ const Value t153749[] = {({ Value t153750 = get(q2_69271, NM(110), SITE(103593)); add(t153750, Value(j_69276)); })}; invoke(t153748, NM(353), SITE(103594), t153749, uint32_t(1)); }); })); t153747->put(NM(130), ({ Value t153751 = listed({TX(8075), TX(8076), TX(8077)}); element(t153751, Jmod(j_69276, 3.0)); })); t153747->put(NM(131), TX(8078)); t153747->put(NM(111), Value(((u_69275 * 4.0) + j_69276))); t153747->put(NM(114), Value(dir_69274)); t153747->put(NM(135), Value(k_69278)); Value{t153747}; })}; invoke(t153745, NM(125), SITE(103595), t153746, uint32_t(3)); }); });
const Value t153753 = listOf(({ const Value t153752[] = {K_69270, X_69277, get(q2_69271, NM(108), SITE(103596))}; call(G.foot4_2280, undefined, t153752, uint32_t(3)); })); Value x_69279 = element(t153753, 0.0); Value y_69280 = element(t153753, 1.0); Value m3_69281 = element(t153753, 2.0); Value P14_69282 = ({ const Value t153754[] = {K_69270, x_69279, y_69280, Value((num(m3_69281) * k_69278)), get(T4_69272, NM(239), SITE(103597)), Value(dir_69274)}; call(G.pen5_2238, undefined, t153754, uint32_t(6)); }); Value f3_69283 = get(T4_69272, NM(161), SITE(103598));
if (less(m3_69281, Value(3.0), 0)) {
continue;
}
(void)({ const Value t153755 = P14_69282; ({ const Value t153756[] = {listed({listed({Value((-0.2)), Value(0.42)}), listed({Value((-0.14)), Value(0.95)}), listed({Value(0.14), Value(0.95)}), listed({Value(0.24), Value(0.42)})}), ({ const Value t153757[] = {listed({Value(44.0), Value(54.0), Value(88.0)})}; call(f3_69283, undefined, t153757, uint32_t(1)); })}; invoke(t153755, NM(245), SITE(103599), t153756, uint32_t(2)); }); });
(void)({ const Value t153758 = P14_69282; ({ const Value t153759[] = {listed({listed({listed({Value((-0.2)), Value(0.5)}), listed({Value(0.23), Value(0.5)})})}), ({ const Value t153760[] = {listed({Value(214.0), Value(72.0), Value(92.0)})}; call(f3_69283, undefined, t153760, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(m3_69281))))}; invoke(t153758, NM(246), SITE(103600), t153759, uint32_t(3)); }); });
(void)({ const Value t153761 = P14_69282; ({ const Value t153762[] = {listed({listed({Value((-0.56)), Value(0.72)}), listed({Value((-0.62)), Value(1.34)}), listed({Value((-0.2)), Value(1.34)}), listed({Value((-0.24)), Value(0.72)})}), ({ const Value t153763[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_69283, undefined, t153763, uint32_t(1)); })}; invoke(t153761, NM(245), SITE(103601), t153762, uint32_t(2)); }); });
(void)({ const Value t153764 = P14_69282; ({ const Value t153765[] = {({ const Value t153766[] = {({ Value t153767 = get(q2_69271, NM(110), SITE(103602)); add(t153767, Value(j_69276)); }), Value((-0.41)), Value(1.42), Value(0.28), Value(0.18), Value(9.0), Value(0.3)}; call(G.blob2_2252, undefined, t153766, uint32_t(7)); }), ({ const Value t153768[] = {(truthy(double(i32(j_69276) & i32(1.0))) ? listed({Value(123.0), Value(145.0), Value(89.0)}) : listed({Value(206.0), Value(176.0), Value(96.0)}))}; call(f3_69283, undefined, t153768, uint32_t(1)); })}; invoke(t153764, NM(245), SITE(103603), t153765, uint32_t(2)); }); });
(void)({ const Value t153769 = P14_69282; ({ const Value t153770[] = {listed({listed({Value((-0.13)), Value(1.7)}), listed({Value((-0.1)), Value(1.86)}), listed({Value(0.12), Value(1.84)}), listed({Value(0.15), Value(1.7)})}), ({ const Value t153771[] = {listed({Value(190.0), Value(66.0), Value(78.0)})}; call(f3_69283, undefined, t153771, uint32_t(1)); })}; invoke(t153769, NM(245), SITE(103604), t153770, uint32_t(2)); }); });
}
} }
return undefined;
}
// S7 75326
Value w11303(const Call& c) { (void)c;     Value w_69430 = c[0]; Value d_69431 = c[1]; Value h4_69432 = c[2]; Value at14_69433 = c[3]; Value m3_69434 = restArgs(c, 4); 
return made(SHAPE(1786), {listed({w_69430, d_69431, h4_69432}), at14_69433, m3_69434});
}
// caverock 76145
Value w11330(const Call& c) { Globals& G = *now_; (void)c;     Value K_69592 = c[0]; Value i_69593 = c[1]; Value T4_69594 = c[2]; 
const Value t154588 = T4_69594; needObject(t154588); Value r_69595 = get(t154588, NM(126), SITE(104137)); Value P14_69596 = ({ const Value t154589[] = {K_69592, T4_69594, Value((less(({ const Value t154590[] = {Value(1.0)}; call(r_69595, undefined, t154590, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2309, undefined, t154589, uint32_t(4)); }); const Value t154591 = K_69592; needObject(t154591); Value c2_69597 = get(t154591, NM(128), SITE(104138)); double W8_69598 = (17.0 + (5.0 * num(({ const Value t154592[] = {Value(2.0)}; call(r_69595, undefined, t154592, uint32_t(1)); })))); double H6_69599 = (20.0 + (9.0 * num(({ const Value t154593[] = {Value(3.0)}; call(r_69595, undefined, t154593, uint32_t(1)); })))); Value st4_69600 = ({ const Value t154594 = T4_69594; ({ const Value t154595[] = {listed({Value(176.0), Value(168.0), Value(148.0)})}; invoke(t154594, NM(240), SITE(104139), t154595, uint32_t(1)); }); }); Value dk_69601 = ({ const Value t154596 = T4_69594; ({ const Value t154597[] = {listed({Value(112.0), Value(108.0), Value(94.0)})}; invoke(t154596, NM(240), SITE(104140), t154597, uint32_t(1)); }); }); Value leaf4_69602 = ({ const Value t154598 = T4_69594; ({ const Value t154599[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t154598, NM(240), SITE(104141), t154599, uint32_t(1)); }); }); Value leaf22_69603 = ({ const Value t154600 = T4_69594; ({ const Value t154601[] = {listed({Value(100.0), Value(118.0), Value(74.0)})}; invoke(t154600, NM(240), SITE(104142), t154601, uint32_t(1)); }); }); Value l_69604 = listed({listed({Value(((-W8_69598) - 2.0)), Value((-1.0))})});
{ double e_69608 = 0.0;
for (; (e_69608 <= 14.0); (e_69608 = (e_69608 + 1.0))) {
{
double u_69609 = (((e_69608 / 14.0) * 2.0) - 1.0); double h4_69610 = ((H6_69599 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_69609), 3.4))), 0.6)) * (1.0 + (0.14 * (num(({ const Value t154603[] = {Value((20.0 + e_69608))}; call(r_69595, undefined, t154603, uint32_t(1)); })) - 0.5))));
(void)({ const Value t154604 = l_69604; ({ const Value t154605[] = {listed({Value((u_69609 * W8_69598)), Value(Jmax(0.4, h4_69610))})}; invoke(t154604, NM(2), SITE(104143), t154605, uint32_t(1)); }); });
}
} }
(void)({ const Value t154606 = l_69604; ({ const Value t154607[] = {listed({Value((W8_69598 + 2.0)), Value((-1.0))})}; invoke(t154606, NM(2), SITE(104144), t154607, uint32_t(1)); }); });
(void)({ const Value t154608 = P14_69596; ({ const Value t154609[] = {l_69604, st4_69600}; invoke(t154608, NM(245), SITE(104145), t154609, uint32_t(2)); }); });
{ double e_69611 = 0.0;
for (; (e_69611 < 7.0); (e_69611 = (e_69611 + 1.0))) {
{
double a2_69612 = (((num(({ const Value t154611[] = {Value((40.0 + e_69611))}; call(r_69595, undefined, t154611, uint32_t(1)); })) - 0.5) * 1.6) * W8_69598); double b_69613 = (H6_69599 * (0.35 + (0.5 * num(({ const Value t154612[] = {Value((50.0 + e_69611))}; call(r_69595, undefined, t154612, uint32_t(1)); })))));
(void)({ const Value t154613 = P14_69596; ({ const Value t154614[] = {listed({listed({Value(a2_69612), Value(b_69613)}), listed({Value((a2_69612 + 1.4)), Value((b_69613 + 1.0))}), listed({Value((a2_69612 + 2.0)), Value((b_69613 - 3.0))}), listed({Value((a2_69612 + 1.2)), Value((b_69613 - 6.4))}), listed({Value((a2_69612 + 0.3)), Value((b_69613 - 4.0))})}), dk_69601, Value(false)}; invoke(t154613, NM(245), SITE(104146), t154614, uint32_t(3)); }); });
}
} }
(void)({ const Value t154615 = P14_69596; ({ const Value t154616[] = {({ const Value t154617 = global(NM(154), SITE(104147)); ({ const Value t154618[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w11331, "", 2, {r_69595, Value(W8_69598), Value(H6_69599)}, 2))}; invoke(t154617, NM(100), SITE(104148), t154618, uint32_t(2)); }); }), ({ const Value t154619[] = {K_69592, Value(0.32)}; call(G.shade5_2310, undefined, t154619, uint32_t(2)); }), Value(0.9)}; invoke(t154615, NM(246), SITE(104149), t154616, uint32_t(3)); }); });
{ double e_69618 = 0.0;
for (; (e_69618 < 11.0); (e_69618 = (e_69618 + 1.0))) {
{
double u_69619 = (((e_69618 / 10.0) * 2.0) - 1.0); double h4_69620 = (H6_69599 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_69619), 3.4))), 0.6));
(void)({ const Value t154621 = P14_69596; ({ const Value t154622[] = {({ const Value t154623[] = {({ Value t154624 = get(i_69593, NM(106), SITE(104150)); add(t154624, Value(e_69618)); }), Value((u_69619 * W8_69598)), Value(Jmax(1.4, (h4_69620 + 0.5))), Value((2.4 + (1.8 * num(({ const Value t154625[] = {Value((100.0 + e_69618))}; call(r_69595, undefined, t154625, uint32_t(1)); }))))), Value((1.4 + (1.1 * num(({ const Value t154626[] = {Value((112.0 + e_69618))}; call(r_69595, undefined, t154626, uint32_t(1)); }))))), Value(13.0), Value(0.3)}; call(G.blob2_2252, undefined, t154623, uint32_t(7)); }), (truthy(double(i32(e_69618) & i32(1.0))) ? leaf4_69602 : leaf22_69603)}; invoke(t154621, NM(245), SITE(104151), t154622, uint32_t(2)); }); });
}
} }
double cy_69605 = 5.4;
(void)({ const Value t154627 = P14_69596; ({ const Value t154628[] = {listed({listed({Value((-4.4)), Value(cy_69605)}), listed({Value((-5.0)), Value((cy_69605 + 4.6)), Value((-1.6)), Value((cy_69605 + 6.0))}), listed({Value(1.4), Value((cy_69605 + 6.8)), Value(3.6), Value((cy_69605 + 4.0))}), listed({Value(4.6), Value((cy_69605 + 2.0)), Value(3.8), Value(cy_69605)})}), ({ const Value t154629 = K_69592; ({ const Value t154630[] = {({ const Value t154631 = K_69592; ({ const Value t154632[] = {G.BLACK12_2307, get(get(K_69592, NM(171), SITE(104152)), NM(78), SITE(104153)), Value(0.4)}; invoke(t154631, NM(234), SITE(104154), t154632, uint32_t(3)); }); }), Value(0.92)}; invoke(t154629, NM(233), SITE(104155), t154630, uint32_t(2)); }); })}; invoke(t154627, NM(481), SITE(104156), t154628, uint32_t(2)); }); });
{ double e_69621 = 0.0;
for (; (e_69621 < 5.0); (e_69621 = (e_69621 + 1.0))) {
(void)({ const Value t154634 = P14_69596; ({ const Value t154635[] = {listed({listed({Value(((-3.0) + (e_69621 * 1.4))), Value(((cy_69605 + 5.6) - (0.3 * std::fabs((e_69621 - 2.0)))))}), listed({Value(((-2.7) + (e_69621 * 1.4))), add(Value((cy_69605 + 3.8)), ({ const Value t154636[] = {Value((130.0 + e_69621))}; call(r_69595, undefined, t154636, uint32_t(1)); }))}), listed({Value(((-2.4) + (e_69621 * 1.4))), Value(((cy_69605 + 5.6) - (0.3 * std::fabs((e_69621 - 2.0)))))})}), st4_69600, Value(false)}; invoke(t154634, NM(245), SITE(104157), t154635, uint32_t(3)); }); });
} }
Value gold_69606 = ({ const Value t154637 = T4_69594; ({ const Value t154638[] = {listed({Value(226.0), Value(182.0), Value(84.0)})}; invoke(t154637, NM(240), SITE(104158), t154638, uint32_t(1)); }); });
(void)({ const Value t154639 = P14_69596; ({ const Value t154640[] = {listed({listed({Value((-1.4)), Value(cy_69605)}), listed({Value((-1.5)), Value((cy_69605 + 0.6)), Value((-0.6)), Value((cy_69605 + 0.7))}), listed({Value((-0.8)), Value((cy_69605 + 1.7)), Value((-0.3)), Value((cy_69605 + 1.9))}), listed({Value((-0.4)), Value((cy_69605 + 2.5)), Value(0.0), Value((cy_69605 + 2.8))}), listed({Value(0.4), Value((cy_69605 + 2.5)), Value(0.3), Value((cy_69605 + 1.9))}), listed({Value(0.8), Value((cy_69605 + 1.7)), Value(0.6), Value((cy_69605 + 0.7))}), listed({Value(1.5), Value((cy_69605 + 0.6)), Value(1.4), Value(cy_69605)})}), gold_69606}; invoke(t154639, NM(481), SITE(104159), t154640, uint32_t(2)); }); });
if (less(get(get(K_69592, NM(171), SITE(104160)), NM(203), SITE(104161)), Value(0.01), 1)) {
{
(void)({ const Value t154641[] = {K_69592, ({ const Value t154642 = P14_69596; ({ const Value t154643[] = {Value(0.0)}; invoke(t154642, NM(83), SITE(104162), t154643, uint32_t(1)); }); }), ({ const Value t154644 = P14_69596; ({ const Value t154645[] = {Value((cy_69605 + 1.6))}; invoke(t154644, NM(241), SITE(104163), t154645, uint32_t(1)); }); }), Value((5.0 * num(get(T4_69594, NM(235), SITE(104164))))), listed({Value(255.0), Value(196.0), Value(110.0)}), Value((0.6 * num(get(get(K_69592, NM(171), SITE(104165)), NM(203), SITE(104166)))))}; call(G.glow2_2239, undefined, t154641, uint32_t(6)); });
(void)({ const Value t154646[] = {K_69592, P14_69596, listed({listed({Value((-3.0)), Value((cy_69605 + 0.5))}), listed({Value(3.0), Value((cy_69605 + 0.5))})}), G.WARM13_2306, Value(1.0), Value(1.2)}; call(G.lampRow_2289, undefined, t154646, uint32_t(6)); });
}
}
(void)({ const Value t154647 = P14_69596; ({ const Value t154648[] = {listed({listed({Value(3.6), Value((cy_69605 + 0.1))}), listed({Value((-4.6)), Value((cy_69605 + 0.1))}), listed({Value((-12.6)), Value((-1.0))}), listed({Value((-9.4)), Value((-1.0))})}), ({ const Value t154649 = T4_69594; ({ const Value t154650[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t154649, NM(240), SITE(104167), t154650, uint32_t(1)); }); })}; invoke(t154647, NM(245), SITE(104168), t154648, uint32_t(2)); }); });
(void)({ const Value t154651 = P14_69596; ({ const Value t154652[] = {({ Arr* t154653 = array(2); t154653->push(listed({listed({Value((-4.6)), Value((cy_69605 + 1.0))}), listed({Value((-12.4)), Value(0.2)})})); spread(t154653, ({ const Value t154654 = global(NM(154), SITE(104169)); ({ const Value t154655[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w11332, "", 2, {Value(cy_69605)}, 2))}; invoke(t154654, NM(100), SITE(104170), t154655, uint32_t(2)); }); })); Value{t154653}; }), ({ const Value t154656 = T4_69594; ({ const Value t154657[] = {listed({Value(196.0), Value(84.0), Value(62.0)})}; invoke(t154656, NM(240), SITE(104171), t154657, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_69594, NM(235), SITE(104172))))))}; invoke(t154651, NM(246), SITE(104173), t154652, uint32_t(3)); }); });
Value f3_69607 = Value(array());
{ double e_69624 = 0.0;
for (; (e_69624 <= 8.0); (e_69624 = (e_69624 + 1.0))) {
(void)({ const Value t154659 = f3_69607; ({ const Value t154660[] = {listed({Value((4.0 + (e_69624 * 1.1))), Value(({ double t154661 = ((cy_69605 + 4.0) - (e_69624 * 0.55)); (t154661 - (0.7 * std::sin(((e_69624 / 8.0) * M_PI)))); }))})}; invoke(t154659, NM(2), SITE(104174), t154660, uint32_t(1)); }); });
} }
(void)({ const Value t154662 = P14_69596; ({ const Value t154663[] = {listed({f3_69607}), get(T4_69594, NM(48), SITE(104175)), Value(0.7)}; invoke(t154662, NM(246), SITE(104176), t154663, uint32_t(3)); }); });
(void)({ const Value t154664 = f3_69607; ({ const Value t154665[] = {Value(function(w11333, "", 2, {P14_69596, K_69592, T4_69594}, 2))}; invoke(t154664, NM(21), SITE(104177), t154665, uint32_t(1)); }); });
if ((less(get(T4_69594, NM(235), SITE(104178)), Value(3.0), 1) && less(get(get(K_69592, NM(171), SITE(104179)), NM(203), SITE(104180)), Value(0.7), 0))) {
{
(void)({ const Value t154666 = K_69592; ({ const Value t154667[] = {Value(({ Value t154668 = get(i_69593, NM(77), SITE(104181)); (num(t154668) - (num(get(P14_69596, NM(114), SITE(104182))) * 13.5)); })), Value((num(get(i_69593, NM(108), SITE(104183))) - 1.6)), ({ Obj* t154669 = object(3); copyInto(t154669, ({ const Value t154670 = K_69592; ({ const Value t154671[] = {get(i_69593, NM(106), SITE(104184))}; invoke(t154670, NM(353), SITE(104185), t154671, uint32_t(1)); }); })); t154669->put(NM(114), get(P14_69596, NM(114), SITE(104186))); t154669->put(NM(57), TX(624)); Value{t154669}; })}; invoke(t154666, NM(125), SITE(104187), t154667, uint32_t(3)); }); });
(void)({ const Value t154672 = K_69592; ({ const Value t154673[] = {Value(({ Value t154674 = get(i_69593, NM(77), SITE(104188)); (num(t154674) - (num(get(P14_69596, NM(114), SITE(104189))) * 14.6)); })), Value((num(get(i_69593, NM(108), SITE(104190))) - 1.6)), ({ Obj* t154675 = object(3); copyInto(t154675, ({ const Value t154676 = K_69592; ({ const Value t154677[] = {add(get(i_69593, NM(106), SITE(104191)), Value(3.0))}; invoke(t154676, NM(353), SITE(104192), t154677, uint32_t(1)); }); })); t154675->put(NM(114), get(P14_69596, NM(114), SITE(104193))); t154675->put(NM(135), Value(0.64)); Value{t154675}; })}; invoke(t154672, NM(125), SITE(104194), t154673, uint32_t(3)); }); });
}
}
(void)({ c2_69597; undefined; });
return undefined;
}
// glasshouses 76442
Value w11360(const Call& c) { Globals& G = *now_; (void)c;     Value K_69818 = c[0]; Value i_69819 = c[1]; Value T4_69820 = c[2]; 
const Value t155358 = T4_69820; needObject(t155358); Value r_69821 = get(t155358, NM(126), SITE(104554)); const Value t155359 = K_69818; needObject(t155359); Value L3_69822 = get(t155359, NM(171), SITE(104555)); Value c2_69823 = get(t155359, NM(128), SITE(104556)); Value P14_69824 = ({ const Value t155360[] = {K_69818, T4_69820}; call(G.P0_2309, undefined, t155360, uint32_t(2)); }); double n3_69825 = 9.0;
{ double y_69826 = 2.0;
for (; (y_69826 >= 0.0); (y_69826 = (y_69826 - 1.0))) {
{
double b_69827 = (y_69826 * 3.4);
{ double e_69828 = 0.0;
for (; (e_69828 < n3_69825); (e_69828 = (e_69828 + 1.0))) {
{
double a2_69829 = ({ double t155363 = ((e_69828 - (n3_69825 / 2.0)) * 8.4); (t155363 + (y_69826 * 2.0)); }); Value k_69830 = ({ const Value t155364[] = {get(i_69819, NM(106), SITE(104557)), Value(y_69826), Value(e_69828)}; call(G.hash_224, undefined, t155364, uint32_t(3)); }); Value q2_69831 = (less(k_69830, Value(0.4), 0) ? listed({Value(255.0), Value(176.0), Value(206.0)}) : (less(k_69830, Value(0.7), 0) ? listed({Value(255.0), Value(226.0), Value(176.0)}) : listed({Value(236.0), Value(240.0), Value(255.0)})));
(void)({ const Value t155365 = P14_69824; ({ const Value t155366[] = {listed({listed({Value(a2_69829), Value(b_69827)}), listed({Value(a2_69829), Value((b_69827 + 2.4))}), listed({Value((a2_69829 + 0.4)), Value((b_69827 + 4.4)), Value((a2_69829 + 4.0)), Value((b_69827 + 4.5))}), listed({Value((a2_69829 + 7.6)), Value((b_69827 + 4.4)), Value((a2_69829 + 8.0)), Value((b_69827 + 2.4))}), listed({Value((a2_69829 + 8.0)), Value(b_69827)})}), ({ const Value t155367 = K_69818; ({ const Value t155368[] = {({ const Value t155369 = K_69818; ({ const Value t155370[] = {({ const Value t155371 = K_69818; ({ const Value t155372[] = {({ const Value t155373 = L3_69822; ({ const Value t155374[] = {listed({Value(196.0), Value(206.0), Value(200.0)})}; invoke(t155373, NM(267), SITE(104558), t155374, uint32_t(1)); }); }), get(L3_69822, NM(274), SITE(104559)), Value(0.25)}; invoke(t155371, NM(234), SITE(104560), t155372, uint32_t(3)); }); }), q2_69831, Value(({ double t155377 = (0.75 * num(get(L3_69822, NM(203), SITE(104561)))); (t155377 * num(({ const Value t155375 = L3_69822; ({ const Value t155376[] = {k_69830, Value(0.4)}; invoke(t155375, NM(269), SITE(104562), t155376, uint32_t(2)); }); }))); }))}; invoke(t155369, NM(234), SITE(104563), t155370, uint32_t(3)); }); })}; invoke(t155367, NM(233), SITE(104564), t155368, uint32_t(1)); }); })}; invoke(t155365, NM(481), SITE(104565), t155366, uint32_t(2)); }); });
if (less(get(T4_69820, NM(235), SITE(104566)), Value(1.8), 1)) {
(void)({ const Value t155378 = P14_69824; ({ const Value t155379[] = {listed({listed({listed({Value((a2_69829 + 2.6)), Value(b_69827)}), listed({Value((a2_69829 + 2.6)), Value((b_69827 + 4.3))})}), listed({listed({Value((a2_69829 + 5.4)), Value(b_69827)}), listed({Value((a2_69829 + 5.4)), Value((b_69827 + 4.3))})}), listed({listed({Value(a2_69829), Value((b_69827 + 2.4))}), listed({Value((a2_69829 + 8.0)), Value((b_69827 + 2.4))})})}), ({ const Value t155380 = K_69818; ({ const Value t155381[] = {get(K_69818, NM(48), SITE(104567)), Value(0.3)}; invoke(t155380, NM(233), SITE(104568), t155381, uint32_t(2)); }); }), Value(0.7)}; invoke(t155378, NM(246), SITE(104569), t155379, uint32_t(3)); }); });
}
(void)({ const Value t155382 = P14_69824; ({ const Value t155383[] = {Value((a2_69829 + 0.5)), Value((b_69827 + 0.1)), Value(7.0), Value(0.9), ({ const Value t155384 = T4_69820; ({ const Value t155385[] = {({ Value t155388 = listed({listed({Value(206.0), Value(92.0), Value(120.0)}), listed({Value(226.0), Value(188.0), Value(90.0)}), listed({Value(214.0), Value(214.0), Value(204.0)}), listed({Value(160.0), Value(96.0), Value(160.0)})}); element(t155388, Jmod(num(({ double t155387 = ({ double t155386 = e_69828; (t155386 + y_69826); }); add(Value(t155387), get(i_69819, NM(106), SITE(104570))); })), 4.0)); })}; invoke(t155384, NM(240), SITE(104571), t155385, uint32_t(1)); }); }), Value(false)}; invoke(t155382, NM(82), SITE(104572), t155383, uint32_t(6)); }); });
}
} }
}
} }
if (less(get(L3_69822, NM(203), SITE(104573)), Value(0.01), 1)) {
(void)({ const Value t155389[] = {K_69818, ({ const Value t155390 = P14_69824; ({ const Value t155391[] = {Value(0.0)}; invoke(t155390, NM(83), SITE(104574), t155391, uint32_t(1)); }); }), ({ const Value t155392 = P14_69824; ({ const Value t155393[] = {Value(6.0)}; invoke(t155392, NM(241), SITE(104575), t155393, uint32_t(1)); }); }), Value((40.0 * num(get(T4_69820, NM(235), SITE(104576))))), listed({Value(255.0), Value(196.0), Value(206.0)}), Value((0.34 * num(get(L3_69822, NM(203), SITE(104577)))))}; call(G.glow2_2239, undefined, t155389, uint32_t(6)); });
}
(void)({ r_69821; undefined; });
(void)({ c2_69823; undefined; });
return undefined;
}
// capefarm 77672
Value w11441(const Call& c) { Globals& G = *now_; (void)c;     Value K_70458 = c[0]; Value i_70459 = c[1]; Value T4_70460 = c[2]; 
const Value t156990 = T4_70460; needObject(t156990); Value r_70461 = get(t156990, NM(126), SITE(105547)); Value d_70462 = ({ const Value t156991[] = {T4_70460}; call(G.flip_2350, undefined, t156991, uint32_t(1)); }); double k_70463 = double(i32((num(({ const Value t156992[] = {Value(2.0)}; call(r_70461, undefined, t156992, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P14_70465 = ({ const Value t156993[] = {K_70458, T4_70460, d_70462}; call(G.P02_2347, undefined, t156993, uint32_t(3)); });
for (Walk t156994(listed({Value((-20.0)), Value(19.0), Value(24.0)})); t156994.next();) { Value a2_70469 = t156994.now();
(void)({ Value t156997 = ({ Value t156995 = get(i_70459, NM(77), SITE(105548)); add(t156995, Value((num(d_70462) * num(a2_70469)))); }); Value t156998 = add(get(i_70459, NM(108), SITE(105549)), Value(2.0)); double t156999 = (11.0 + (3.0 * num(({ const Value t156996[] = {add(a2_70469, Value(60.0))}; call(r_70461, undefined, t156996, uint32_t(1)); })))); double t157000 = double(i32(num(add(get(i_70459, NM(106), SITE(105550)), a2_70469))) & i32(63.0)); f2606(K_70458, TX(7986), t156997, t156998, Value(t156999), Value(t157000), get(T4_70460, NM(240), SITE(105551)), undefined, undefined); });
}
(void)({ Value t157002 = get(T4_70460, NM(240), SITE(105552)); f2852(K_70458, P14_70465, t157002, r_70461, (19.0 + (4.0 * num(({ const Value t157001[] = {Value(3.0)}; call(r_70461, undefined, t157001, uint32_t(1)); })))), k_70463); });
Value Q2_70466 = ({ const Value t157003[] = {K_70458, f11442(24.0, K_70458, i_70459, d_70462), add(get(T4_70460, NM(8), SITE(105553)), Value(1.0)), get(T4_70460, NM(235), SITE(105554)), get(T4_70460, NM(48), SITE(105555)), d_70462}; call(G.pen5_2238, undefined, t157003, uint32_t(6)); });
(void)({ Value t157004 = get(T4_70460, NM(240), SITE(105556)); f2852(K_70458, Q2_70466, t157004, Value(function(w11443, "", 1, {r_70461}, 2)), 11.0, Jmod((k_70463 + 1.0), 3.0)); });
Value w_70467 = ({ const Value t157005 = T4_70460; ({ const Value t157006[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t157005, NM(240), SITE(105557), t157006, uint32_t(1)); }); });
(void)({ const Value t157007 = P14_70465; ({ const Value t157008[] = {Value((-15.8)), Value(0.0), Value(0.7), Value(3.4), w_70467}; invoke(t157007, NM(82), SITE(105558), t157008, uint32_t(5)); }); });
(void)({ const Value t157009 = P14_70465; ({ const Value t157010[] = {Value((-13.8)), Value(0.0), Value(0.7), Value(3.4), w_70467}; invoke(t157009, NM(82), SITE(105559), t157010, uint32_t(5)); }); });
(void)({ const Value t157011 = P14_70465; ({ const Value t157012[] = {listed({listed({Value((-16.0)), Value(3.4)}), listed({Value((-15.4)), Value(4.6), Value((-14.4)), Value(4.6)}), listed({Value((-13.4)), Value(4.6), Value((-12.9)), Value(3.4)})}), w_70467}; invoke(t157011, NM(481), SITE(105560), t157012, uint32_t(2)); }); });
(void)({ const Value t157013 = P14_70465; ({ const Value t157014[] = {listed({listed({Value((-14.8)), Value(3.2)}), listed({Value((-14.6)), Value(2.5)}), listed({Value((-14.0)), Value(2.5)}), listed({Value((-13.95)), Value(3.2)})}), ({ const Value t157015 = T4_70460; ({ const Value t157016[] = {listed({Value(112.0), Value(92.0), Value(62.0)})}; invoke(t157015, NM(240), SITE(105561), t157016, uint32_t(1)); }); })}; invoke(t157013, NM(245), SITE(105562), t157014, uint32_t(2)); }); });
(void)({ const Value t157017 = P14_70465; ({ const Value t157018[] = {listed({listed({listed({Value((-34.0)), Value(0.8)}), listed({Value((-17.0)), Value(0.8)})}), listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(0.9)})})}), w_70467, Value(Jmax(1.0, (0.3 * num(get(T4_70460, NM(235), SITE(105563))))))}; invoke(t157017, NM(246), SITE(105564), t157018, uint32_t(3)); }); });
if (less(get(get(K_70458, NM(171), SITE(105565)), NM(203), SITE(105566)), Value(0.01), 1)) {
(void)({ const Value t157019[] = {K_70458, P14_70465, listed({listed({Value((-1.6)), Value(2.6)}), listed({Value(1.6), Value(2.6)})}), G.WARM14_2343, Value(1.0), Value(2.6)}; call(G.lampRow_2289, undefined, t157019, uint32_t(6)); });
}
return undefined;
}
// dryDay2 78638
Value w11547(const Call& c) { Globals& G = *now_; (void)c;     Value e_71179 = c[0]; 
return ({ const Value t159206 = ({ const Value t159205[] = {e_71179}; call(G.day11_2384, undefined, t159205, uint32_t(1)); }); !truthy(t159206) ? t159206 : Value(less(get(get(e_71179, NM(120), SITE(106903)), NM(103), SITE(106904)), Value(0.1), 0)); });
}
// species 78964
Value w11576(const Call& c) { (void)c;     Value r_71296 = c[0]; 
return (less(r_71296, Value(0.2), 0) ? listed({TX(8006), Value(7.0), Value(14.0)}) : (less(r_71296, Value(0.36), 0) ? listed({TX(8125), Value(7.0), Value(13.0)}) : (less(r_71296, Value(0.58), 0) ? listed({TX(8121), Value(7.0), Value(13.0)}) : (less(r_71296, Value(0.72), 0) ? listed({TX(7986), Value(8.0), Value(15.0)}) : (less(r_71296, Value(0.9), 0) ? listed({TX(8126), Value(1.8), Value(3.6)}) : listed({TX(8122), Value(2.0), Value(4.0)}))))));
}
// species 79591
Value w11597(const Call& c) { (void)c;     Value r_71319 = c[0]; 
return (less(r_71319, Value(0.7), 0) ? listed({TX(8102), Value(8.0), Value(14.0)}) : listed({TX(1979), Value(4.0), Value(7.0)}));
}
// function 80114
Value w11636(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71408 = c.fn->held_()[0]; const Value P14_71409 = c.fn->held_()[1]; const Value mat5_71410 = c.fn->held_()[2];   
{ double k_71412 = 0.0;
for (; (k_71412 < 3.0); (k_71412 = (k_71412 + 1.0))) {
{ double e_71413 = 0.0;
for (; (e_71413 < 7.0); (e_71413 = (e_71413 + 1.0))) {
{
double x_71414 = ((-1.5) + (e_71413 * 0.5)); double y_71415 = (0.52 + (k_71412 * 0.6)); Value q2_71416 = ({ Value t159648 = G.PLASTIC_2200; element(t159648, Jmod(double(i32(num(({ double t159647 = ({ double t159646 = (e_71413 * 3.0); (t159646 + (k_71412 * 2.0)); }); add(Value(t159647), get(S37_71408, NM(110), SITE(107103))); }))) & i32(63.0)), 6.0)); });
(void)({ const Value t159649 = P14_71409; ({ const Value t159650[] = {listed({listed({Value((x_71414 - 0.19)), Value(y_71415)}), listed({Value((x_71414 - 0.2)), Value((y_71415 + 0.16))}), listed({Value((x_71414 - 0.1)), Value((y_71415 + 0.3))}), listed({Value((x_71414 + 0.08)), Value((y_71415 + 0.31))}), listed({Value((x_71414 + 0.19)), Value((y_71415 + 0.18))}), listed({Value((x_71414 + 0.2)), Value((y_71415 + 0.06))})}), ({ const Value t159651[] = {q2_71416}; call(mat5_71410, undefined, t159651, uint32_t(1)); })}; invoke(t159649, NM(245), SITE(107104), t159650, uint32_t(2)); }); });
(void)({ const Value t159652 = P14_71409; ({ const Value t159653[] = {Value((x_71414 + 0.02)), Value((y_71415 + 0.1)), Value(0.17), Value(0.09), ({ const Value t159654 = get(S37_71408, NM(988), SITE(107105)); ({ const Value t159655[] = {G.BLACK10_2199, Value(0.5)}; invoke(t159654, NM(233), SITE(107106), t159655, uint32_t(2)); }); }), Value(false)}; invoke(t159652, NM(82), SITE(107107), t159653, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// function 80285
Value w11663(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_71490 = c.fn->held_()[0]; const Value i_71496 = c.fn->held_()[1];  Value n3_71499 = c[0]; 
return (equal(n3_71499, Value(1.0)) ? Value((0.25 + (0.75 * num(({ const Value t159849[] = {sd_71490, Value(2101.0), i_71496}; call(G.hash_224, undefined, t159849, uint32_t(3)); }))))) : (equal(n3_71499, Value(7.0)) ? Value(0.9) : ({ const Value t159850[] = {sd_71490, add(Value(2100.0), n3_71499), i_71496}; call(G.hash_224, undefined, t159850, uint32_t(3)); })));
}
// species 80880
Value w11712(const Call& c) { (void)c;     Value r_71688 = c[0]; 
return (less(r_71688, Value(0.4), 0) ? listed({TX(7516), Value(7.0), Value(13.0)}) : (less(r_71688, Value(0.7), 0) ? listed({TX(1036), Value(2.6), Value(4.4)}) : listed({TX(8153), Value(7.0), Value(13.0)})));
}
// species 81116
Value w11717(const Call& c) { (void)c;     Value r_71693 = c[0]; 
return (less(r_71693, Value(0.46), 0) ? listed({TX(8157), Value(14.0), Value(22.0)}) : (less(r_71693, Value(0.72), 0) ? listed({TX(8153), Value(5.0), Value(9.0)}) : (less(r_71693, Value(0.9), 0) ? listed({TX(88), Value(1.6), Value(3.2)}) : listed({TX(8154), Value(9.0), Value(13.0)}))));
}
// mangrove 81419
Value w11744(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71816 = c[0]; 
Value m3_71817 = Value(array());
{ double i_71819 = 0.0;
for (; (i_71819 < 7.0); (i_71819 = (i_71819 + 1.0))) {
{
double u_71820 = (((i_71819 / 6.0) * 2.0) - 1.0);
(void)({ const Value t160420 = m3_71817; ({ const Value t160421[] = {({ const Value t160422[] = {Value(({ double t160423 = (num(s2_71816) * 7.0); (t160423 + i_71819); })), Value((u_71820 * 0.56)), Value(((0.62 + (0.1 * (1.0 - (u_71820 * u_71820)))) + (0.06 * num(({ const Value t160424[] = {s2_71816, Value(i_71819)}; call(G.hash_224, undefined, t160424, uint32_t(2)); }))))), Value(0.22), Value(0.2), Value(11.0), Value(0.24)}; call(G.blob2_2252, undefined, t160422, uint32_t(7)); })}; invoke(t160420, NM(2), SITE(107542), t160421, uint32_t(1)); }); });
}
} }
(void)({ const Value t160425 = m3_71817; ({ const Value t160426[] = {({ const Value t160427[] = {Value((num(s2_71816) * 3.0)), Value(0.0), Value(0.8), Value(0.36), Value(0.17), Value(12.0), Value(0.2)}; call(G.blob2_2252, undefined, t160427, uint32_t(7)); })}; invoke(t160425, NM(2), SITE(107543), t160426, uint32_t(1)); }); });
{ double i_71821 = 0.0;
for (; (i_71821 < 9.0); (i_71821 = (i_71821 + 1.0))) {
{
double x_71822 = ((((i_71821 / 8.0) * 2.0) - 1.0) * 0.6); double k_71823 = (0.06 * (num(({ const Value t160429[] = {s2_71816, Value(i_71821), Value(2.0)}; call(G.hash_224, undefined, t160429, uint32_t(3)); })) - 0.5));
(void)({ const Value t160430 = m3_71817; ({ const Value t160431[] = {listed({listed({Value((x_71822 * 0.7)), Value(0.5)}), listed({Value(((x_71822 * 0.95) + k_71823)), Value(0.24)}), listed({Value(((x_71822 * 1.05) + k_71823)), Value(0.0)}), listed({Value((((x_71822 * 1.05) + k_71823) + 0.022)), Value(0.0)}), listed({Value((((x_71822 * 0.95) + k_71823) + 0.024)), Value(0.25)}), listed({Value(((x_71822 * 0.7) + 0.03)), Value(0.5)})})}; invoke(t160430, NM(2), SITE(107544), t160431, uint32_t(1)); }); });
}
} }
Value g_71818 = ({ const Value t160432[] = {m3_71817}; call(G.many3_2248, undefined, t160432, uint32_t(1)); });
(void)({ const double t160433 = 12.0; set(g_71818, NM(1419), Value(t160433), SITE(107545)); t160433; });
(void)({ const Value t160434 = listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.76)), Value(0.5)}), listed({Value((-0.5)), Value(0.84)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(0.3), Value(0.96)}), listed({Value(0.62), Value(0.76)}), listed({Value(0.78), Value(0.46)}), listed({Value(0.68), Value(0.0)})}); set(g_71818, NM(337), t160434, SITE(107546)); t160434; });
return g_71818;
}
// q2 82085
Value f11786(double v_72068, double x_72064, double y_72065) { 
double b_72069 = (M_PI * (1.0 - (v_72068 / 6.0)));
return listed({Value((x_72064 + (std::cos(b_72069) * 5.4))), Value(((y_72065 + 6.6) + (std::sin(b_72069) * 4.0)))});
}
// function 82336
Value w11809(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_72249 = c.fn->held_()[0]; const Value w_72250 = c.fn->held_()[1]; const Value h4_72251 = c.fn->held_()[2];  Value u_72252 = c[0]; 
return listed({listed({Value((num(a2_72249) - (num(w_72250) * num(({ const Value t161736[] = {Value(0.6), Value(0.16), u_72252}; call(G.mix3_221, undefined, t161736, uint32_t(3)); }))))), Value((num(({ const Value t161737[] = {Value(2.6), Value(5.6), u_72252}; call(G.mix3_221, undefined, t161737, uint32_t(3)); })) * num(h4_72251)))}), listed({add(a2_72249, Value((num(w_72250) * num(({ const Value t161738[] = {Value(0.6), Value(0.16), u_72252}; call(G.mix3_221, undefined, t161738, uint32_t(3)); }))))), Value((num(({ const Value t161739[] = {Value(2.6), Value(5.6), u_72252}; call(G.mix3_221, undefined, t161739, uint32_t(3)); })) * num(h4_72251)))})});
}
// waterslides 82653
Value w11832(const Call& c) { Globals& G = *now_; (void)c;     Value K_72453 = c[0]; Value i_72454 = c[1]; Value T4_72455 = c[2]; 
Value P14_72456 = ({ const Value t162502[] = {K_72453, i_72454, T4_72455}; call(G.begin_2476, undefined, t162502, uint32_t(3)); }); const Value t162503 = K_72453; needObject(t162503); Value time_72457 = get(t162503, NM(123), SITE(108727)); Value col_72458 = listed({listed({Value(86.0), Value(176.0), Value(190.0)}), listed({Value(232.0), Value(176.0), Value(84.0)}), listed({Value(214.0), Value(100.0), Value(110.0)})});
(void)({ const Value t162504 = P14_72456; ({ const Value t162505[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(21.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(21.0)})}), listed({listed({Value((-3.0)), Value(6.0)}), listed({Value(3.0), Value(12.0)})}), listed({listed({Value(3.0), Value(6.0)}), listed({Value((-3.0)), Value(12.0)})}), listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(19.0)})})}), ({ const Value t162506 = T4_72455; ({ const Value t162507[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t162506, NM(240), SITE(108728), t162507, uint32_t(1)); }); }), Value(1.2)}; invoke(t162504, NM(246), SITE(108729), t162505, uint32_t(3)); }); });
(void)({ const Value t162508 = P14_72456; ({ const Value t162509[] = {Value((-4.4)), Value(20.6), Value(8.8), Value(0.7), ({ const Value t162510 = T4_72455; ({ const Value t162511[] = {listed({Value(228.0), Value(226.0), Value(218.0)})}; invoke(t162510, NM(240), SITE(108730), t162511, uint32_t(1)); }); })}; invoke(t162508, NM(82), SITE(108731), t162509, uint32_t(5)); }); });
(void)({ const Value t162512 = P14_72456; ({ const Value t162513[] = {listed({listed({Value((-4.6)), Value(24.6)}), listed({Value(0.0), Value(27.6)}), listed({Value(4.6), Value(24.6)})}), ({ const Value t162514 = T4_72455; ({ const Value t162515[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; invoke(t162514, NM(240), SITE(108732), t162515, uint32_t(1)); }); })}; invoke(t162512, NM(245), SITE(108733), t162513, uint32_t(2)); }); });
(void)({ const Value t162516 = P14_72456; ({ const Value t162517[] = {listed({listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-4.0)), Value(24.6)})}), listed({listed({Value(4.0), Value(21.0)}), listed({Value(4.0), Value(24.6)})})})}; invoke(t162516, NM(246), SITE(108734), t162517, uint32_t(1)); }); });
{ double j_72459 = 0.0;
for (; (j_72459 < 3.0); (j_72459 = (j_72459 + 1.0))) {
{
double d_72460 = ((j_72459 == 1.0) ? (-1.0) : 1.0); Value l_72461 = Value(array());
{ double e_72462 = 0.0;
for (; (e_72462 <= 24.0); (e_72462 = (e_72462 + 1.0))) {
{
double u_72463 = (e_72462 / 24.0);
(void)({ const Value t162520 = l_72461; ({ const Value t162521[] = {listed({Value((d_72460 * ({ double t162522 = (4.0 + ((20.0 + (6.0 * j_72459)) * u_72463)); (t162522 + (4.0 * std::sin(((u_72463 * 9.0) + j_72459)))); }))), Value((({ double t162523 = (20.6 * Jpow((1.0 - u_72463), (1.1 + (0.3 * j_72459)))); (t162523 + ((1.4 * std::sin(((u_72463 * 12.0) + j_72459))) * (1.0 - u_72463))); }) + 0.6))})}; invoke(t162520, NM(2), SITE(108735), t162521, uint32_t(1)); }); });
}
} }
(void)({ const Value t162524 = P14_72456; ({ const Value t162525[] = {listed({l_72461}), ({ const Value t162526 = T4_72455; ({ const Value t162527[] = {element(col_72458, j_72459)}; invoke(t162526, NM(240), SITE(108736), t162527, uint32_t(1)); }); }), Value(Jmax(2.0, (1.4 * num(get(P14_72456, NM(235), SITE(108737))))))}; invoke(t162524, NM(246), SITE(108738), t162525, uint32_t(3)); }); });
if ((less(get(get(K_72453, NM(171), SITE(108739)), NM(203), SITE(108740)), Value(0.5), 0) && less(get(get(K_72453, NM(120), SITE(108741)), NM(104), SITE(108742)), Value(18.0), 1))) {
{
double u_72464 = Jmod(({ double t162528 = (num(time_72457) * 0.14); (t162528 + (j_72459 * 0.37)); }), 1.0); Value p_72465 = element(l_72461, double(i32((u_72464 * 24.0)) | i32(0.0)));
(void)({ const Value t162529 = P14_72456; ({ const Value t162530[] = {element(p_72465, 0.0), add(element(p_72465, 1.0), Value(0.8)), Value(0.6), ({ const Value t162531 = T4_72455; ({ const Value t162532[] = {listed({Value(200.0), Value(150.0), Value(120.0)})}; invoke(t162531, NM(240), SITE(108743), t162532, uint32_t(1)); }); }), Value(false)}; invoke(t162529, NM(231), SITE(108744), t162530, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t162533 = P14_72456; ({ const Value t162534[] = {Value((-26.0)), Value(0.0), Value(58.0), Value(0.9), ({ const Value t162535 = T4_72455; ({ const Value t162536[] = {listed({Value(110.0), Value(186.0), Value(196.0)})}; invoke(t162535, NM(240), SITE(108745), t162536, uint32_t(1)); }); })}; invoke(t162533, NM(82), SITE(108746), t162534, uint32_t(5)); }); });
for (Walk t162537(listed({listed({Value((-30.0)), Value(10.0)}), listed({Value((-15.0)), Value(8.0)}), listed({Value(36.0), Value(11.0)})})); t162537.next();) { const Value t162538 = listOf(t162537.now()); Value x_72466 = element(t162538, 0.0); Value h4_72467 = element(t162538, 1.0);
(void)({ double t162541 = double(i32(num(add(get(i_72454, NM(106), SITE(108747)), x_72466))) | i32(0.0)); f2910(K_72453, P14_72456, x_72466, h4_72467, Value(t162541), ({ const Value t162539 = T4_72455; ({ const Value t162540[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; invoke(t162539, NM(240), SITE(108748), t162540, uint32_t(1)); }); }), undefined); });
}
return undefined;
}
// pinkbird 82979
Value w11865(const Call& c) { Globals& G = *now_; (void)c;     Value K_72701 = c[0]; Value q2_72702 = c[1]; Value T4_72703 = c[2]; 
Value P14_72704 = ({ const Value t163144[] = {K_72701, T4_72703}; call(G.small6_2477, undefined, t163144, uint32_t(2)); });
for (Walk t163145(listed({listed({Value((-0.7)), Value(1.0)}), listed({Value(0.5), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t163145.next();) { const Value t163146 = listOf(t163145.now()); Value a2_72705 = element(t163146, 0.0); Value d_72706 = element(t163146, 1.0);
{
(void)({ const Value t163147 = P14_72704; ({ const Value t163148[] = {listed({listed({listed({a2_72705, Value(0.0)}), listed({a2_72705, Value(0.55)})}), listed({listed({add(a2_72705, Value((0.08 * num(d_72706)))), Value(0.0)}), listed({add(a2_72705, Value((0.08 * num(d_72706)))), Value(0.55)})})}), get(T4_72703, NM(239), SITE(109152)), Value(0.9)}; invoke(t163147, NM(246), SITE(109153), t163148, uint32_t(3)); }); });
(void)({ const Value t163149 = P14_72704; ({ const Value t163150[] = {listed({listed({Value((num(a2_72705) - (0.36 * num(d_72706)))), Value(0.72)}), listed({Value((num(a2_72705) - (0.1 * num(d_72706)))), Value(0.45), add(a2_72705, Value((0.2 * num(d_72706)))), Value(0.58)}), listed({add(a2_72705, Value((0.32 * num(d_72706)))), Value(0.8), add(a2_72705, Value((0.16 * num(d_72706)))), Value(0.98)}), listed({add(a2_72705, Value((0.06 * num(d_72706)))), Value(1.14), add(a2_72705, Value((0.24 * num(d_72706)))), Value(1.16)}), listed({add(a2_72705, Value((0.4 * num(d_72706)))), Value(1.12), add(a2_72705, Value((0.36 * num(d_72706)))), Value(0.98)}), listed({add(a2_72705, Value((0.3 * num(d_72706)))), Value(1.28), add(a2_72705, Value((0.12 * num(d_72706)))), Value(1.24)}), listed({Value((num(a2_72705) - (0.04 * num(d_72706)))), Value(1.12), add(a2_72705, Value((0.1 * num(d_72706)))), Value(0.9)}), listed({a2_72705, Value(0.84), Value((num(a2_72705) - (0.36 * num(d_72706)))), Value(0.72)})}), ({ const Value t163151 = T4_72703; ({ const Value t163152[] = {listed({Value(232.0), Value(128.0), Value(146.0)})}; invoke(t163151, NM(161), SITE(109154), t163152, uint32_t(1)); }); })}; invoke(t163149, NM(481), SITE(109155), t163150, uint32_t(2)); }); });
}
}
return undefined;
}
// turtlelog 83121
Value w11880(const Call& c) { Globals& G = *now_; (void)c;     Value K_72799 = c[0]; Value q2_72800 = c[1]; Value T4_72801 = c[2]; 
Value lev_72802 = ({ const Value t163474[] = {K_72799, get(q2_72800, NM(77), SITE(109369))}; call(G.lev__2516, undefined, t163474, uint32_t(2)); }); Value P14_72803 = ({ const Value t163475[] = {K_72799, get(T4_72801, NM(7), SITE(109370)), ({ const Value t163476 = K_72799; ({ const Value t163477[] = {lev_72802, get(q2_72800, NM(108), SITE(109371))}; invoke(t163476, NM(297), SITE(109372), t163477, uint32_t(2)); }); }), get(T4_72801, NM(235), SITE(109373)), get(T4_72801, NM(239), SITE(109374))}; call(G.pen5_2238, undefined, t163475, uint32_t(5)); });
(void)({ const Value t163478 = P14_72803; ({ const Value t163479[] = {listed({listed({Value((-2.4)), Value((-0.1))}), listed({Value((-2.6)), Value(0.2)}), listed({Value(2.2), Value(0.5)}), listed({Value(2.8), Value(0.3)}), listed({Value(2.6), Value(0.1)})}), ({ const Value t163480 = T4_72801; ({ const Value t163481[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; invoke(t163480, NM(161), SITE(109375), t163481, uint32_t(1)); }); })}; invoke(t163478, NM(245), SITE(109376), t163479, uint32_t(2)); }); });
double n3_72804 = (3.0 + double(i32((num(({ const Value t163482 = T4_72801; ({ const Value t163483[] = {Value(1.0)}; invoke(t163482, NM(126), SITE(109377), t163483, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_72805 = 0.0;
for (; (j_72805 < n3_72804); (j_72805 = (j_72805 + 1.0))) {
(void)({ const Value t163485 = K_72799; ({ const Value t163486[] = {TX(1020), Value(({ double t163487 = (num(get(q2_72800, NM(77), SITE(109378))) - 1.8); (t163487 + (j_72805 * 0.85)); })), get(q2_72800, NM(108), SITE(109379)), made(SHAPE(1819), {({ const Value t163488 = P14_72803; ({ const Value t163489[] = {Value((0.24 + (j_72805 * 0.05)))}; invoke(t163488, NM(241), SITE(109380), t163489, uint32_t(1)); }); }), Value(1.0), TX(8311), Value(1.3)})}; invoke(t163485, NM(946), SITE(109381), t163486, uint32_t(4)); }); });
} }
return undefined;
}
// bigwheel 85379
Value w12048(const Call& c) { Globals& G = *now_; (void)c;     Value K_73905 = c[0]; Value i_73906 = c[1]; Value T4_73907 = c[2]; 
Value P14_73908 = ({ const Value t166827[] = {K_73905, T4_73907}; call(G.P04_2540, undefined, t166827, uint32_t(2)); }); const Value t166828 = T4_73907; needObject(t166828); Value mat5_73909 = get(t166828, NM(240), SITE(111234)); Value m3_73910 = get(t166828, NM(235), SITE(111235)); Value r_73911 = get(t166828, NM(126), SITE(111236)); double R3_73912 = 58.0; double H6_73913 = 64.0; Value w_73914 = ({ const Value t166829[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(mat5_73909, undefined, t166829, uint32_t(1)); }); double a0_73915 = (num(get(K_73905, NM(123), SITE(111237))) * 0.012); Value q2_73916 = ({ Value t166831 = listed({get(G.NEON3_2233, NM(808), SITE(111238)), get(G.NEON3_2233, NM(1537), SITE(111239)), get(G.NEON3_2233, NM(3022), SITE(111240)), get(G.NEON3_2233, NM(896), SITE(111241))}); element(t166831, Jmod(std::floor(num(({ double t166830 = (num(get(K_73905, NM(123), SITE(111242))) / 9.0); add(Value(t166830), get(i_73906, NM(106), SITE(111243))); }))), 4.0)); });
(void)({ const Value t166832 = P14_73908; ({ const Value t166833[] = {listed({listed({listed({Value((-26.0)), Value(0.0)}), listed({Value(0.0), Value(H6_73913)})}), listed({listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value(H6_73913)})}), listed({listed({Value((-17.0)), Value(0.0)}), listed({Value(0.0), Value(H6_73913)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(0.0), Value(H6_73913)})})}), w_73914, Value(Jmax(1.3, (1.4 * num(m3_73910))))}; invoke(t166832, NM(246), SITE(111244), t166833, uint32_t(3)); }); });
(void)({ const Value t166834 = P14_73908; ({ const Value t166835[] = {({ const Value t166836 = global(NM(154), SITE(111245)); ({ const Value t166837[] = {made(SHAPE(11), {Value(24.0)}), Value(function(w12050, "", 2, {Value(H6_73913), Value(a0_73915), Value(R3_73912)}, 2))}; invoke(t166836, NM(100), SITE(111246), t166837, uint32_t(2)); }); }), ({ const Value t166838 = K_73905; ({ const Value t166839[] = {({ const Value t166840 = K_73905; ({ const Value t166841[] = {({ const Value t166842 = K_73905; ({ const Value t166843[] = {get(i_73906, NM(108), SITE(111247)), ({ const Value t166844 = get(K_73905, NM(171), SITE(111248)); ({ const Value t166845[] = {listed({Value(206.0), Value(210.0), Value(210.0)})}; invoke(t166844, NM(267), SITE(111249), t166845, uint32_t(1)); }); })}; invoke(t166842, NM(284), SITE(111250), t166843, uint32_t(2)); }); }), get(get(K_73905, NM(171), SITE(111251)), NM(78), SITE(111252)), Value((0.4 * (1.0 - num(get(get(K_73905, NM(171), SITE(111253)), NM(263), SITE(111254))))))}; invoke(t166840, NM(234), SITE(111255), t166841, uint32_t(3)); }); }), Value(0.6)}; invoke(t166838, NM(233), SITE(111256), t166839, uint32_t(2)); }); }), Value(0.7)}; invoke(t166834, NM(246), SITE(111257), t166835, uint32_t(3)); }); });

(void)({ const Value t166846 = P14_73908; ({ const Value t166847[] = {f12051(1.0, R3_73912, H6_73913), w_73914, Value(Jmax(1.4, (1.2 * num(m3_73910))))}; invoke(t166846, NM(246), SITE(111258), t166847, uint32_t(3)); }); });
(void)({ const Value t166848 = P14_73908; ({ const Value t166849[] = {f12051(0.94, R3_73912, H6_73913), w_73914, Value(1.0)}; invoke(t166848, NM(246), SITE(111259), t166849, uint32_t(3)); }); });
(void)({ const Value t166850[] = {K_73905, P14_73908, f12051(0.97, R3_73912, H6_73913), q2_73916, Value(1.4)}; call(G.tube4_2240, undefined, t166850, uint32_t(5)); });
{ double e_73926 = 0.0;
for (; (e_73926 < 30.0); (e_73926 = (e_73926 + 1.0))) {
{
const Value t166853 = listOf(f12049((a0_73915 + ({ double t166852 = (e_73926 / 30.0); (t166852 * G.TAU43_2531); })), 1.045, R3_73912, H6_73913)); Value x_73927 = element(t166853, 0.0); Value y_73928 = element(t166853, 1.0);
(void)({ const Value t166854 = P14_73908; ({ const Value t166855[] = {x_73927, y_73928, Value(1.9), ({ const Value t166856 = K_73905; ({ const Value t166857[] = {({ const Value t166858 = K_73905; ({ const Value t166859[] = {({ const Value t166860 = K_73905; ({ const Value t166861[] = {({ const Value t166862 = K_73905; ({ const Value t166863[] = {get(i_73906, NM(108), SITE(111260)), ({ const Value t166864 = get(K_73905, NM(171), SITE(111261)); ({ const Value t166865[] = {listed({Value(120.0), Value(160.0), Value(180.0)})}; invoke(t166864, NM(267), SITE(111262), t166865, uint32_t(1)); }); })}; invoke(t166862, NM(284), SITE(111263), t166863, uint32_t(2)); }); }), get(get(K_73905, NM(171), SITE(111264)), NM(78), SITE(111265)), Value((0.3 * (1.0 - num(get(get(K_73905, NM(171), SITE(111266)), NM(263), SITE(111267))))))}; invoke(t166860, NM(234), SITE(111268), t166861, uint32_t(3)); }); }), q2_73916, Value((0.5 * num(get(get(K_73905, NM(171), SITE(111269)), NM(203), SITE(111270)))))}; invoke(t166858, NM(234), SITE(111271), t166859, uint32_t(3)); }); })}; invoke(t166856, NM(233), SITE(111272), t166857, uint32_t(1)); }); }), Value(less(m3_73910, Value(0.7), 1))}; invoke(t166854, NM(231), SITE(111273), t166855, uint32_t(5)); }); });
}
} }
(void)({ const Value t166866 = P14_73908; ({ const Value t166867[] = {Value(0.0), Value(H6_73913), Value(3.4), w_73914}; invoke(t166866, NM(231), SITE(111274), t166867, uint32_t(4)); }); });
(void)({ const Value t166868 = P14_73908; ({ const Value t166869[] = {Value((-46.0)), Value(0.0), Value(92.0), Value(9.0), ({ const Value t166870[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_73909, undefined, t166870, uint32_t(1)); })}; invoke(t166868, NM(82), SITE(111275), t166869, uint32_t(5)); }); });
(void)({ const Value t166871 = P14_73908; ({ const Value t166872[] = {Value((-40.0)), Value(1.0), Value(80.0), Value(4.0), ({ const Value t166873[] = {K_73905, Value(0.3)}; call(G.glass_2548, undefined, t166873, uint32_t(2)); })}; invoke(t166871, NM(82), SITE(111276), t166872, uint32_t(5)); }); });
if (less(get(get(K_73905, NM(171), SITE(111277)), NM(203), SITE(111278)), Value(0.01), 1)) {
(void)({ const Value t166874[] = {K_73905, ({ const Value t166875 = P14_73908; ({ const Value t166876[] = {Value(0.0)}; invoke(t166875, NM(83), SITE(111279), t166876, uint32_t(1)); }); }), ({ const Value t166877 = P14_73908; ({ const Value t166878[] = {Value(H6_73913)}; invoke(t166877, NM(241), SITE(111280), t166878, uint32_t(1)); }); }), Value((74.0 * num(m3_73910))), q2_73916, Value((0.34 * num(get(get(K_73905, NM(171), SITE(111281)), NM(203), SITE(111282)))))}; call(G.glow2_2239, undefined, t166874, uint32_t(6)); });
}
for (Walk t166879(listed({Value((-56.0)), Value(54.0), Value(64.0)})); t166879.next();) { Value x_73929 = t166879.now();
(void)({ double t166882 = (13.0 + (3.0 * num(({ const Value t166880[] = {add(x_73929, Value(80.0))}; call(r_73911, undefined, t166880, uint32_t(1)); })))); double t166883 = double(i32(num(add(get(i_73906, NM(106), SITE(111283)), x_73929))) & i32(1023.0)); f2910(K_73905, P14_73908, x_73929, Value(t166882), Value(t166883), ({ const Value t166881[] = {G.LEAF2_2536}; call(mat5_73909, undefined, t166881, uint32_t(1)); }), TX(2049)); });
}
return undefined;
}
// ok 86154
Value w12134(const Call& c) { Globals& G = *now_; (void)c;     Value e_74378 = c[0]; 
return ({ const Value t168181 = ({ const Value t168180[] = {e_74378}; call(G.day14_2611, undefined, t168180, uint32_t(1)); }); !truthy(t168181) ? t168181 : Value(less(get(get(e_74378, NM(120), SITE(112019)), NM(103), SITE(112020)), Value(0.15), 0)); });
}
// constructor 87556
Value w12246(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74660 = c[0]; Value n3_74661 = c[1]; Value px3_74662 = c[2]; 
(void)({ const Value t168530 = c2_74660; set(self, NM(128), t168530, SITE(112312)); t168530; });
(void)({ const Value t168531 = n3_74661; set(self, NM(115), t168531, SITE(112313)); t168531; });
(void)({ const Value t168532 = px3_74662; set(self, NM(1818), t168532, SITE(112314)); t168532; });
(void)({ const Value t168533 = TX(82); set(c2_74660, NM(156), t168533, SITE(112315)); t168533; });
(void)({ const double t168534 = (0.8 * num(px3_74662)); set(c2_74660, NM(162), Value(t168534), SITE(112316)); t168534; });
return self;
}
// green 87659
Value w12258(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74734 = c[0]; Value y_74735 = c[1]; Value w_74736 = c[2]; Value h4_74737 = c[3]; Value sd_74738 = c[4]; Value t168666 = c[5]; if (t168666.undef()) t168666 = Value(1.0); Value dense_74739 = t168666; 
const Value t168667 = self; needObject(t168667); Value c2_74740 = get(t168667, NM(128), SITE(112401)); double n3_74741 = Jmax(2.0, Jround((((num(w_74736) / Jmax(num(h4_74737), 0.8)) * 1.5) * num(dense_74739))));
{ double e_74742 = 0.0;
for (; (e_74742 < 2.0); (e_74742 = (e_74742 + 1.0))) {
{
(void)({ const Value t168669 = c2_74740; invoke(t168669, NM(159), SITE(112402), nullptr, uint32_t(0)); });
{ double i_74743 = 0.0;
for (; (i_74743 < n3_74741); (i_74743 = (i_74743 + 1.0))) {
{
double r_74744 = (num(h4_74737) * (0.42 + (0.3 * num(({ const Value t168671[] = {sd_74738, Value(i_74743), Value(e_74742)}; call(G.hash_224, undefined, t168671, uint32_t(3)); }))))); Value X_74745 = add(x_74734, Value(((({ double t168673 = (i_74743 + 0.2); (t168673 + (0.6 * num(({ const Value t168672[] = {sd_74738, Value(i_74743), Value((e_74742 + 3.0))}; call(G.hash_224, undefined, t168672, uint32_t(3)); })))); }) * num(w_74736)) / n3_74741))); Value Y_74746 = ({ Value t168677 = add(y_74735, Value((r_74744 * 0.6))); add(t168677, Value(({ double t168676 = ({ double t168675 = (num(h4_74737) * 0.3); (t168675 * num(({ const Value t168674[] = {sd_74738, Value(i_74743), Value((e_74742 + 5.0))}; call(G.hash_224, undefined, t168674, uint32_t(3)); }))); }); (t168676 * (truthy(e_74742) ? 1.0 : 0.4)); }))); });
(void)({ const Value t168678 = c2_74740; ({ const Value t168679[] = {add(X_74745, Value(r_74744)), Y_74746}; invoke(t168678, NM(166), SITE(112403), t168679, uint32_t(2)); }); });
(void)({ const Value t168680 = c2_74740; ({ const Value t168681[] = {X_74745, Y_74746, Value(r_74744), Value(0.0), Value(G.TAU45_2676)}; invoke(t168680, NM(175), SITE(112404), t168681, uint32_t(5)); }); });
}
} }
(void)({ const Value t168685 = ({ const Value t168682 = self; ({ const Value t168683[] = {({ Value t168684 = G.LEAFS_2686; element(t168684, double(i32(num(add(sd_74738, Value(e_74742)))) & i32(3.0))); })}; invoke(t168682, NM(554), SITE(112405), t168683, uint32_t(1)); }); }); set(c2_74740, NM(25), t168685, SITE(112406)); t168685; });
(void)({ const Value t168686 = c2_74740; invoke(t168686, NM(161), SITE(112407), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// css32 89294
Value w12423(const Call& c) { (void)c;     Value q2_75475 = c[0]; 
return glue({TX(2404), Value(double(i32(num(element(q2_75475, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_75475, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_75475, 2.0))) | i32(0.0))), TX(21)});
}
// FOUNTAIN 89322
Value w12427(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75491 = c[0]; Value w_75492 = c[1]; 
(void)({ const Value t170293 = B12_75491; ({ const Value t170294[] = {listed({listed({Value(((-num(w_75492)) / 2.0)), Value(0.0)}), listed({Value((((-num(w_75492)) / 2.0) - 0.2)), Value(0.6)}), listed({Value(((num(w_75492) / 2.0) + 0.2)), Value(0.6)}), listed({Value((num(w_75492) / 2.0)), Value(0.0)})}), element(G.STONE3_2687, 2.0)}; invoke(t170293, NM(245), SITE(113254), t170294, uint32_t(2)); }); });
(void)({ const Value t170295 = B12_75491; ({ const Value t170296[] = {Value(((-num(w_75492)) / 2.0)), Value(0.5), w_75492, Value(0.16), ({ const Value t170297 = B12_75491; ({ const Value t170298[] = {listed({Value(140.0), Value(206.0), Value(226.0)}), Value(0.9), Value(0.7)}; invoke(t170297, NM(101), SITE(113255), t170298, uint32_t(3)); }); }), Value(0.0)}; invoke(t170295, NM(82), SITE(113256), t170296, uint32_t(6)); }); });
(void)({ const Value t170299 = B12_75491; ({ const Value t170300[] = {listed({listed({Value((-0.3)), Value(0.6)}), listed({Value((-0.16)), Value(2.0)}), listed({Value(0.16), Value(2.0)}), listed({Value(0.3), Value(0.6)})}), element(G.STONE3_2687, 1.0)}; invoke(t170299, NM(245), SITE(113257), t170300, uint32_t(2)); }); });
(void)({ const Value t170301 = B12_75491; ({ const Value t170302[] = {Value((-1.1)), Value(1.9), Value(2.2), Value(0.18), element(G.STONE3_2687, 1.0)}; invoke(t170301, NM(82), SITE(113258), t170302, uint32_t(5)); }); });
return undefined;
}
// still5 89606
Value w12435(const Call& c) { (void)c;     Value K_75517 = c[0]; Value Q2_75518 = c[1]; Value name_75519 = c[2]; Value f3_75520 = c[3]; Value X_75521 = c[4]; Value z_75522 = c[5]; Value i_75523 = c[6]; Value w_75524 = c[7]; Value h4_75525 = c[8]; 
double v_75526 = Jmod(std::fabs(num(i_75523)), 3.0);
(void)({ const Value t170368 = K_75517; ({ const Value t170369[] = {TX(2108), made(SHAPE(1868), {glue({TX(8506), name_75519, TX(488), Value(v_75526)}), w_75524, Value((-0.4)), h4_75525, X_75521, z_75522, add(({ const Value t170370 = Q2_75518; ({ const Value t170371[] = {X_75521}; invoke(t170370, NM(364), SITE(113315), t170371, uint32_t(1)); }); }), Value(0.3)), Value(function(w12436, "paint", 1, {f3_75520, z_75522, Value(v_75526), name_75519}, 2))})}; invoke(t170368, NM(1594), SITE(113316), t170369, uint32_t(2)); }); });
return undefined;
}
// PX 91660
Value w12509(const Call& c) { (void)c;   const Value X_75771 = c.fn->held_()[0]; const Value S37_75770 = c.fn->held_()[1];  Value x_75773 = c[0]; 
return Value(((num(x_75773) - num(X_75771)) * num(S37_75770)));
}
// function 93624
Value w12659(const Call& c) { (void)c;     const Value t173417 = listOf(c[0]); Value k_76668 = element(t173417, 0.0); Value g_76669 = element(t173417, 1.0); 
return listed({k_76668, Value(function(w12660, "", 1, {g_76669}, 2))});
}
// ajisai 94248
Value w12739(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77062 = c[0]; 
return ({ const Value t174055[] = {({ Arr* t174056 = array(2); t174056->push(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.56), Value(0.24)}), listed({Value(0.3), Value(0.4)}), listed({Value((-0.3)), Value(0.4)}), listed({Value((-0.56)), Value(0.24)}), listed({Value((-0.42)), Value(0.0)})})); spread(t174056, ({ const Value t174060 = ({ Arr* t174057 = array(1); spread(t174057, ({ const Value t174059 = ({ const Value t174058[] = {Value(6.0)}; call(global(NM(154), SITE(115400)), undefined, t174058, uint32_t(1)); }); invoke(t174059, NM(442), SITE(115401), nullptr, uint32_t(0)); })); Value{t174057}; }); ({ const Value t174061[] = {Value(function(w12740, "", 1, {s2_77062}, 2))}; invoke(t174060, NM(16), SITE(115402), t174061, uint32_t(1)); }); })); Value{t174056}; })}; call(G.many3_2248, undefined, t174055, uint32_t(1)); });
}
// mod2 94803
Value w12766(const Call& c) { (void)c;     Value a2_77203 = c[0]; Value n3_77204 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_77203), num(n3_77204))), n3_77204)), num(n3_77204)));
}
// teafactory 97407
Value w12880(const Call& c) { Globals& G = *now_; (void)c;     Value K_77902 = c[0]; Value i_77903 = c[1]; Value T4_77904 = c[2]; 
Value P14_77905 = ({ const Value t175806[] = {K_77902, T4_77904}; call(G.at6_3069, undefined, t175806, uint32_t(2)); }); Value f3_77906 = ({ const Value t175807[] = {K_77902}; call(G.near6_2235, undefined, t175807, uint32_t(1)); }); Value s2_77907 = get(i_77903, NM(106), SITE(116263));
(void)({ const Value t175808 = P14_77905; ({ const Value t175809[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(6.0), ({ const Value t175810[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(f3_77906, undefined, t175810, uint32_t(1)); })}; invoke(t175808, NM(82), SITE(116264), t175809, uint32_t(5)); }); });
(void)({ const Value t175811 = P14_77905; ({ const Value t175812[] = {listed({listed({Value((-13.6)), Value(5.9)}), listed({Value(0.0), Value(10.0)}), listed({Value(13.6), Value(5.9)})}), ({ const Value t175813[] = {listed({Value(92.0), Value(130.0), Value(98.0)})}; call(f3_77906, undefined, t175813, uint32_t(1)); })}; invoke(t175811, NM(245), SITE(116265), t175812, uint32_t(2)); }); });
(void)({ const Value t175814 = P14_77905; ({ const Value t175815[] = {Value((-2.0)), Value(9.0), Value(4.0), Value(2.0), ({ const Value t175816[] = {listed({Value(200.0), Value(204.0), Value(200.0)})}; call(f3_77906, undefined, t175816, uint32_t(1)); })}; invoke(t175814, NM(82), SITE(116266), t175815, uint32_t(5)); }); });
(void)({ const Value t175817 = P14_77905; ({ const Value t175818[] = {Value((-11.0)), Value(0.6), Value(8.0), Value(3.0), ({ const Value t175819[] = {listed({Value(84.0), Value(96.0), Value(100.0)})}; call(f3_77906, undefined, t175819, uint32_t(1)); })}; invoke(t175817, NM(82), SITE(116267), t175818, uint32_t(5)); }); });
(void)({ const Value t175820 = P14_77905; ({ const Value t175821[] = {Value(2.0), Value(0.0), Value(6.0), Value(4.2), ({ const Value t175822[] = {listed({Value(110.0), Value(118.0), Value(116.0)})}; call(f3_77906, undefined, t175822, uint32_t(1)); })}; invoke(t175820, NM(82), SITE(116268), t175821, uint32_t(5)); }); });
(void)({ const Value t175823 = P14_77905; ({ const Value t175824[] = {TX(8584), Value((-7.0)), Value(4.2), Value(1.3), ({ const Value t175825[] = {listed({Value(52.0), Value(104.0), Value(62.0)})}; call(f3_77906, undefined, t175825, uint32_t(1)); })}; invoke(t175823, NM(37), SITE(116269), t175824, uint32_t(5)); }); });
if (truthy(({ const Value t175831 = ({ const Value t175826 = G.WHEN_2955; ({ const Value t175827[] = {({ const Value t175828[] = {K_77902}; call(G.dayOf2_2950, undefined, t175828, uint32_t(1)); })}; invoke(t175826, NM(1656), SITE(116270), t175827, uint32_t(1)); }); }); truthy(t175831) ? t175831 : Value((less(({ const Value t175829[] = {K_77902}; call(G.dayOf2_2950, undefined, t175829, uint32_t(1)); }), Value(104.0), 1) && less(({ const Value t175830[] = {K_77902}; call(G.dayOf2_2950, undefined, t175830, uint32_t(1)); }), Value(280.0), 0))); }))) {
(void)({ const Value t175832[] = {K_77902, P14_77905, Value(0.0), Value(11.0), Value(1.2), Value(9.0), Value(0.7), s2_77907}; call(G.steam_3011, undefined, t175832, uint32_t(8)); });
}
(void)({ const Value t175833[] = {K_77902, add(get(i_77903, NM(77), SITE(116271)), Value(11.0)), Value((num(get(i_77903, NM(108), SITE(116272))) - 3.0)), TX(2346), Value((-1.0)), s2_77907}; call(G.park3_3072, undefined, t175833, uint32_t(6)); });
(void)({ const Value t175834[] = {K_77902, P14_77905, listed({listed({Value(17.0), Value(6.0), TX(2356)}), listed({Value((-17.0)), Value(8.0), TX(2313)})}), s2_77907}; call(G.trees_3074, undefined, t175834, uint32_t(4)); });
return undefined;
}
// mikan 97419
Value w12881(const Call& c) { Globals& G = *now_; (void)c;     Value K_77908 = c[0]; Value i_77909 = c[1]; Value T4_77910 = c[2]; 
Value P14_77911 = ({ const Value t175835[] = {K_77908, T4_77910}; call(G.at6_3069, undefined, t175835, uint32_t(2)); }); Value f3_77912 = ({ const Value t175836[] = {K_77908}; call(G.near6_2235, undefined, t175836, uint32_t(1)); }); Value s2_77913 = get(i_77909, NM(106), SITE(116273)); Value d_77914 = ({ const Value t175837[] = {K_77908}; call(G.dayOf2_2950, undefined, t175837, uint32_t(1)); }); double ripe_77915 = ({ double t175841 = ({ Value t175840 = ({ const Value t175838[] = {d_77914, Value(285.0), Value(320.0)}; call(G.ease_223, undefined, t175838, uint32_t(3)); }); (num(t175840) * (1.0 - num(({ const Value t175839[] = {d_77914, Value(350.0), Value(364.0)}; call(G.ease_223, undefined, t175839, uint32_t(3)); })))); }); (t175841 + (less(d_77914, Value(25.0), 0) ? (1.0 - (num(d_77914) / 25.0)) : 0.0)); });
{ double y2_77921 = 2.0;
for (; (y2_77921 >= 0.0); (y2_77921 = (y2_77921 - 1.0))) {
{
(void)({ const Value t175843 = P14_77911; ({ const Value t175844[] = {Value(((-22.0) + (y2_77921 * 2.0))), Value(((y2_77921 * 3.0) - 0.9)), Value((44.0 - (y2_77921 * 4.0))), Value(1.1), ({ const Value t175845[] = {listed({Value(150.0), Value(146.0), Value(134.0)})}; call(f3_77912, undefined, t175845, uint32_t(1)); })}; invoke(t175843, NM(82), SITE(116274), t175844, uint32_t(5)); }); });
{ double e_77922 = 0.0;
for (; ({ double t175847 = e_77922; (t175847 < (10.0 - y2_77921)); }); (e_77922 = (e_77922 + 1.0))) {
{
Value a3_77923 = ({ double t175850 = ({ double t175848 = ((-20.0) + (y2_77921 * 2.0)); (t175848 + (e_77922 * 4.4)); }); add(Value(t175850), ({ const Value t175849[] = {s2_77913, Value(e_77922), Value(y2_77921)}; call(G.hash_224, undefined, t175849, uint32_t(3)); })); });
(void)({ const Value t175851 = P14_77911; ({ const Value t175852[] = {({ const Value t175853[] = {({ Value t175854 = add(s2_77913, Value((e_77922 * 3.0))); add(t175854, Value(y2_77921)); }), a3_77923, Value(((y2_77921 * 3.0) + 1.7)), Value(1.7), Value(1.5), Value(13.0), Value(0.2)}; call(G.blob2_2252, undefined, t175853, uint32_t(7)); }), ({ const Value t175855[] = {listed({Value(74.0), Value(91.0), Value(55.0)})}; call(f3_77912, undefined, t175855, uint32_t(1)); })}; invoke(t175851, NM(245), SITE(116275), t175852, uint32_t(2)); }); });
if ((ripe_77915 > 0.05)) {
{
{ double k_77924 = 0.0;
for (; (k_77924 < 9.0); (k_77924 = (k_77924 + 1.0))) {
if (less(({ const Value t175857[] = {s2_77913, Value(({ double t175858 = (e_77922 * 9.0); (t175858 + k_77924); })), Value(y2_77921)}; call(G.hash_224, undefined, t175857, uint32_t(3)); }), Value(ripe_77915), 0)) {
(void)({ const Value t175859 = P14_77911; ({ const Value t175860[] = {add(a3_77923, Value((2.6 * (num(({ const Value t175861[] = {s2_77913, Value(k_77924), Value(e_77922)}; call(G.hash_224, undefined, t175861, uint32_t(3)); })) - 0.5)))), Value(({ double t175863 = ((y2_77921 * 3.0) + 0.9); (t175863 + (1.7 * num(({ const Value t175862[] = {s2_77913, Value((k_77924 + 9.0)), Value(e_77922)}; call(G.hash_224, undefined, t175862, uint32_t(3)); })))); })), Value(0.17), ({ const Value t175864[] = {listed({Value(238.0), Value(140.0), Value(36.0)})}; call(f3_77912, undefined, t175864, uint32_t(1)); }), Value(false)}; invoke(t175859, NM(231), SITE(116276), t175860, uint32_t(5)); }); });
}
} }
}
}
}
} }
}
} }
(void)({ const Value t175865 = P14_77911; ({ const Value t175866[] = {listed({listed({listed({Value((-24.0)), Value(0.4)}), listed({Value(24.0), Value(8.6)})})}), ({ const Value t175867[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(f3_77912, undefined, t175867, uint32_t(1)); }), Value(1.4)}; invoke(t175865, NM(246), SITE(116277), t175866, uint32_t(3)); }); });
double u_77916 = Jmod(num(({ double t175870 = (num(get(K_77908, NM(123), SITE(116278))) * 0.02); add(Value(t175870), ({ const Value t175868 = T4_77910; ({ const Value t175869[] = {Value(2.0)}; invoke(t175868, NM(126), SITE(116279), t175869, uint32_t(1)); }); })); })), 1.0); double a2_77917 = Jmin(Jmin(1.0, (u_77916 * 9.0)), ((1.0 - u_77916) * 9.0)); Value g_77918 = get(get(K_77908, NM(128), SITE(116280)), NM(45), SITE(116281));
(void)({ Value t175872 = get(K_77908, NM(128), SITE(116282)); ({ const double t175871 = (num(g_77918) * a2_77917); set(t175872, NM(45), Value(t175871), SITE(116283)); t175871; }); });
double x_77919 = ((-23.0) + (46.0 * u_77916)); double y_77920 = (0.4 + ((8.2 * (x_77919 + 24.0)) / 48.0));
(void)({ const Value t175873 = P14_77911; ({ const Value t175874[] = {Value((x_77919 - 1.0)), Value((y_77920 + 0.15)), Value(2.0), Value(0.8), ({ const Value t175875[] = {listed({Value(200.0), Value(70.0), Value(50.0)})}; call(f3_77912, undefined, t175875, uint32_t(1)); })}; invoke(t175873, NM(82), SITE(116284), t175874, uint32_t(5)); }); });
(void)({ const Value t175876 = P14_77911; ({ const Value t175877[] = {Value((x_77919 - 3.4)), Value((y_77920 - 0.25)), Value(2.0), Value(0.7), ({ const Value t175878[] = {listed({Value(236.0), Value(150.0), Value(50.0)})}; call(f3_77912, undefined, t175878, uint32_t(1)); })}; invoke(t175876, NM(82), SITE(116285), t175877, uint32_t(5)); }); });
(void)({ const Value t175879 = g_77918; set(get(K_77908, NM(128), SITE(116286)), NM(45), t175879, SITE(116287)); t175879; });
return undefined;
}
// function 97685
Value w12904(const Call& c) { (void)c;   const double w_78101 = num(c.fn->held_()[0]);  Value __78104 = c[0]; Value e_78105 = c[1]; 
return listed({listed({Value((((-w_78101) / 2.0) + ((num(e_78105) * w_78101) / 5.0))), Value(0.4)}), listed({Value((((-w_78101) / 2.0) + ((num(e_78105) * w_78101) / 5.0))), Value(3.8)})});
}
// solid2 97943
Value w12930(const Call& c) { Globals& G = *now_; (void)c;     Value K_78293 = c[0]; Value X_78294 = c[1]; 
Value w_78295 = get(K_78293, NM(119), SITE(116877)); Value R3_78296 = get(({ const Value t177020 = w_78295; ({ const Value t177021[] = {X_78294}; invoke(t177020, NM(53), SITE(116878), t177021, uint32_t(1)); }); }), NM(376), SITE(116879)); Value r_78297 = element(get(get(w_78295, NM(78), SITE(116880)), NM(392), SITE(116881)), R3_78296);
if (truthy(({ const Value t177023 = ({ const bool t177022 = !truthy(r_78297); t177022 ? Value(t177022) : get(r_78297, NM(414), SITE(116882)); }); truthy(t177023) ? t177023 : Value(less(get(r_78297, NM(401), SITE(116883)), Value(1.0), 1)); }))) {
return Value(false);
}
Value p_78298 = (truthy(get(r_78297, NM(3077), SITE(116887))) ? Value(1.0) : ({ const Value t177024 = get(r_78297, NM(3076), SITE(116884)); !t177024.none() ? t177024 : Value((truthy(get(r_78297, NM(99), SITE(116886))) ? 0.22 : (truthy(get(r_78297, NM(898), SITE(116885))) ? 0.62 : 0.34))); }));
return Value(less(({ const Value t177025[] = {get(w_78295, NM(106), SITE(116888)), Value(4801.0), Value(std::floor(((num(X_78294) / G.G9_3098) / 7.0)))}; call(G.hash_224, undefined, t177025, uint32_t(3)); }), p_78298, 0));
}
// towers 98204
Value w12957(const Call& c) { Globals& G = *now_; (void)c;     Value t_78425 = c[0]; 
return Value(Jmin(1.0, ({ double t177255 = ({ double t177253 = ({ double t177251 = (0.05 + (0.8 * num(({ const Value t177249[] = {t_78425, Value(8.4), Value(0.9)}; call(G.bump_3125, undefined, t177249, uint32_t(3)); })))); (t177251 + (0.8 * num(({ const Value t177250[] = {t_78425, Value(12.4), Value(0.8)}; call(G.bump_3125, undefined, t177250, uint32_t(3)); })))); }); (t177253 + (0.9 * num(({ const Value t177252[] = {t_78425, Value(18.4), Value(1.3)}; call(G.bump_3125, undefined, t177252, uint32_t(3)); })))); }); (t177255 + (0.3 * num(({ const Value t177254[] = {t_78425, Value(15.0), Value(3.0)}; call(G.bump_3125, undefined, t177254, uint32_t(3)); })))); })));
}
// function 98335
Value w12969(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78486 = c.fn->held_()[0]; const Value q2_78487 = c.fn->held_()[1]; const Value C5_78490 = c.fn->held_()[2]; Box* e_78492 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value X_78494 = c[0]; Value d_78495 = c[1]; Value u_78496 = c[2]; 
return ({ const Value t177511 = K_78486; ({ const Value t177512[] = {TX(910), X_78494, get(q2_78487, NM(108), SITE(117147)), made(SHAPE(1608), {d_78495, Value((num(u_78496) * 9.0)), element(C5_78490, ({ const Value t177513[] = {({ Value t177514 = get(q2_78487, NM(110), SITE(117148)); add(t177514, e_78492->v); }), Value(5.0)}; call(G.mod2_3016, undefined, t177513, uint32_t(2)); }))})}; invoke(t177511, NM(946), SITE(117149), t177512, uint32_t(4)); }); });
}
// pilgrims 98563
Value w12991(const Call& c) { Globals& G = *now_; (void)c;     Value K_78664 = c[0]; Value q2_78665 = c[1]; Value T4_78666 = c[2]; 
(void)({ const Value t178035[] = {K_78664, q2_78665, T4_78666, Value((2.0 + double(i32((num(({ const Value t178036 = T4_78666; ({ const Value t178037[] = {Value(3.0)}; invoke(t178036, NM(126), SITE(117466), t178037, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(54.0), Value(0.95), Value(function(w12992, "", 4, {K_78664, q2_78665, T4_78666}, 2))}; call(G.walkers3_3112, undefined, t178035, uint32_t(7)); });
return undefined;
}
// salarymen 98592
Value w12996(const Call& c) { Globals& G = *now_; (void)c;     Value K_78691 = c[0]; Value q2_78692 = c[1]; Value T4_78693 = c[2]; 
bool eve6_78694 = less(({ const Value t178093[] = {K_78691}; call(G.hourOf_2951, undefined, t178093, uint32_t(1)); }), Value(18.0), 1); double n3_78695 = 3.0;
{ double j_78696 = 0.0;
for (; (j_78696 < n3_78695); (j_78696 = (j_78696 + 1.0))) {
{
double s2_78697 = ({ double t178095 = (num(get(q2_78692, NM(110), SITE(117499))) * 5.0); (t178095 + j_78696); }); double dir_78698 = (less(({ const Value t178096 = T4_78693; ({ const Value t178097[] = {Value(1.0)}; invoke(t178096, NM(126), SITE(117500), t178097, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t178102 = listOf(({ const Value t178098[] = {get(K_78691, NM(123), SITE(117501)), Value((eve6_78694 ? 1.0 : 1.5)), Value(50.0), Value(({ double t178101 = (num(({ const Value t178099 = T4_78693; ({ const Value t178100[] = {Value(2.0)}; invoke(t178099, NM(126), SITE(117502), t178100, uint32_t(1)); }); })) * 50.0); (t178101 + (j_78696 * (eve6_78694 ? 0.9 : 5.0))); })), Value(4.0)}; call(G.way_3013, undefined, t178098, uint32_t(5)); })); Value u_78699 = element(t178102, 0.0); Value a2_78700 = element(t178102, 1.0); Value g_78701 = get(get(K_78691, NM(128), SITE(117503)), NM(45), SITE(117504));
if (less(a2_78700, Value(0.02), 0)) {
continue;
}
(void)({ Value t178104 = get(K_78691, NM(128), SITE(117505)); ({ const double t178103 = (num(g_78701) * num(a2_78700)); set(t178104, NM(45), Value(t178103), SITE(117506)); t178103; }); });
Value X_78702 = ({ Value t178105 = get(q2_78692, NM(77), SITE(117507)); add(t178105, Value((dir_78698 * num(u_78699)))); });
(void)({ const Value t178106 = K_78691; ({ const Value t178107[] = {X_78702, ({ Value t178108 = get(q2_78692, NM(108), SITE(117508)); add(t178108, Value((0.2 * j_78696))); }), ({ Obj* t178109 = object(5); copyInto(t178109, ({ const Value t178110 = K_78691; ({ const Value t178111[] = {Value(s2_78697)}; invoke(t178110, NM(353), SITE(117509), t178111, uint32_t(1)); }); })); t178109->put(NM(130), ({ Value t178112 = listed({TX(8648), TX(8649), TX(8650)}); element(t178112, j_78696); })); t178109->put(NM(131), ({ Value t178113 = listed({TX(8648), TX(8649), TX(8650)}); element(t178113, j_78696); })); t178109->put(NM(114), Value(dir_78698)); t178109->put(NM(111), ({ Value t178115 = ({ const Value t178114[] = {u_78699}; call(G.step3_3113, undefined, t178114, uint32_t(1)); }); add(t178115, Value(j_78696)); })); Value{t178109}; })}; invoke(t178106, NM(125), SITE(117510), t178107, uint32_t(3)); }); });
Value P14_78703 = ({ const Value t178116[] = {K_78691, ({ const Value t178117 = K_78691; ({ const Value t178118[] = {X_78702, get(q2_78692, NM(108), SITE(117511))}; invoke(t178117, NM(296), SITE(117512), t178118, uint32_t(2)); }); }), ({ const Value t178119 = K_78691; ({ const Value t178120[] = {({ const Value t178121 = get(K_78691, NM(119), SITE(117513)); ({ const Value t178122[] = {X_78702}; invoke(t178121, NM(40), SITE(117514), t178122, uint32_t(1)); }); }), get(q2_78692, NM(108), SITE(117515))}; invoke(t178119, NM(297), SITE(117516), t178120, uint32_t(2)); }); }), get(T4_78693, NM(235), SITE(117517)), null, Value(dir_78698)}; call(G.pen6_2953, undefined, t178116, uint32_t(6)); });
(void)({ const Value t178123 = P14_78703; ({ const Value t178124[] = {Value((-0.1)), Value(0.52), Value(0.36), Value(0.26), ({ const Value t178126 = ({ const Value t178125[] = {K_78691}; call(G.near6_2235, undefined, t178125, uint32_t(1)); }); ({ const Value t178127[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(t178126, undefined, t178127, uint32_t(1)); }); }), Value(false)}; invoke(t178123, NM(82), SITE(117518), t178124, uint32_t(6)); }); });
(void)({ const Value t178128 = g_78701; set(get(K_78691, NM(128), SITE(117519)), NM(45), t178128, SITE(117520)); t178128; });
}
} }
return undefined;
}
// drummers 98837
Value w13024(const Call& c) { Globals& G = *now_; (void)c;     Value K_78867 = c[0]; Value q2_78868 = c[1]; Value T4_78869 = c[2]; 
Value f3_78870 = ({ const Value t178694[] = {K_78867}; call(G.near6_2235, undefined, t178694, uint32_t(1)); }); Value P14_78871 = ({ const Value t178695[] = {K_78867, T4_78869}; call(G.at7_3108, undefined, t178695, uint32_t(2)); });
(void)({ const Value t178696 = T4_78869; ({ const Value t178697[] = {get(T4_78869, NM(7), SITE(117870)), get(T4_78869, NM(8), SITE(117871)), Value(4.0)}; invoke(t178696, NM(315), SITE(117872), t178697, uint32_t(3)); }); });
{ double e_78872 = 0.0;
for (; (e_78872 < 3.0); (e_78872 = (e_78872 + 1.0))) {
{
double a2_78873 = ((e_78872 - 1.0) * 2.6); bool big3_78874 = (e_78872 == 1.0); double r_78875 = (big3_78874 ? 0.75 : 0.5); double hit2_78876 = Jpow(Jmax(0.0, std::sin(({ double t178699 = (num(get(K_78867, NM(123), SITE(117873))) * 8.4); (t178699 + (e_78872 * 2.1)); }))), 6.0);
(void)({ const Value t178700 = P14_78871; ({ const Value t178701[] = {listed({listed({listed({Value((a2_78873 - 0.5)), Value(0.0)}), listed({Value(a2_78873), Value((r_78875 + 0.5))})}), listed({listed({Value((a2_78873 + 0.5)), Value(0.0)}), listed({Value(a2_78873), Value((r_78875 + 0.5))})})}), ({ const Value t178702[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(f3_78870, undefined, t178702, uint32_t(1)); }), Value(1.6)}; invoke(t178700, NM(246), SITE(117874), t178701, uint32_t(3)); }); });
(void)({ const Value t178703 = P14_78871; ({ const Value t178704[] = {Value(a2_78873), Value((r_78875 + 0.6)), Value(r_78875), ({ const Value t178705[] = {listed({Value(120.0), Value(48.0), Value(40.0)})}; call(f3_78870, undefined, t178705, uint32_t(1)); })}; invoke(t178703, NM(231), SITE(117875), t178704, uint32_t(4)); }); });
(void)({ const Value t178706 = P14_78871; ({ const Value t178707[] = {Value(a2_78873), Value((r_78875 + 0.6)), Value((r_78875 * 0.86)), ({ const Value t178708[] = {listed({Value(232.0), Value(218.0), Value(188.0)})}; call(f3_78870, undefined, t178708, uint32_t(1)); }), Value(false)}; invoke(t178706, NM(231), SITE(117876), t178707, uint32_t(5)); }); });
(void)({ const Value t178709 = K_78867; ({ const Value t178710[] = {Value(((num(add(get(q2_78868, NM(77), SITE(117877)), Value(a2_78873))) - r_78875) - 0.5)), get(q2_78868, NM(108), SITE(117878)), ({ Obj* t178711 = object(5); copyInto(t178711, ({ const Value t178712 = K_78867; ({ const Value t178713[] = {({ Value t178714 = get(q2_78868, NM(110), SITE(117879)); add(t178714, Value(e_78872)); })}; invoke(t178712, NM(353), SITE(117880), t178713, uint32_t(1)); }); })); t178711->put(NM(130), TX(8641)); t178711->put(NM(131), TX(80)); t178711->put(NM(114), Value(1.0)); t178711->put(NM(113), TX(657)); Value{t178711}; })}; invoke(t178709, NM(125), SITE(117881), t178710, uint32_t(3)); }); });
(void)({ const Value t178715 = P14_78871; ({ const Value t178716[] = {listed({listed({listed({Value(((a2_78873 - r_78875) - 0.1)), Value(1.2)}), listed({Value((a2_78873 - 0.2)), Value(((r_78875 + 0.75) + (0.5 * (1.0 - hit2_78876))))})})}), ({ const Value t178717[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; call(f3_78870, undefined, t178717, uint32_t(1)); }), Value(1.4)}; invoke(t178715, NM(246), SITE(117882), t178716, uint32_t(3)); }); });
}
} }
(void)({ const Value t178718[] = {K_78867, add(get(q2_78868, NM(77), SITE(117883)), Value(6.0)), get(q2_78868, NM(108), SITE(117884)), Value(5.0), get(q2_78868, NM(110), SITE(117885)), Value(4.0), made(SHAPE(183), {Value((-1.0))})}; call(G.crowd_3071, undefined, t178718, uint32_t(7)); });
return undefined;
}
// trafficlight 99180
Value w13064(const Call& c) { Globals& G = *now_; (void)c;     Value K_79133 = c[0]; Value q2_79134 = c[1]; Value T4_79135 = c[2]; 
(void)({ Value t179412 = ({ const Value t179411[] = {K_79133, T4_79135}; call(G.at7_3108, undefined, t179411, uint32_t(2)); }); f3571(K_79133, t179412, 0.0, 0.0, get(q2_79134, NM(110), SITE(118253))); });
return undefined;
}
// function 99345
Value w13076(const Call& c) { (void)c;   const Value K_79181 = c.fn->held_()[0];  Value __79194 = c[0]; Value e_79195 = c[1]; 
return listed({listed({Value((6.8 + (0.03 * std::sin(num(add(get(K_79181, NM(123), SITE(118339)), e_79195)))))), Value((0.3 + (num(e_79195) * 0.28)))}), listed({Value(7.3), Value((0.3 + (num(e_79195) * 0.28)))})});
}
// leftHand 100485
Value w13155(const Call& c) { (void)c;     Value w_79475 = c[0]; 
return Value((equal(({ Value t180008; t180008 = ({ const Value t180009 = get(w_79475, NM(78), SITE(118574)); if (t180009.none()) goto L180007; get(t180009, NM(84), SITE(118575)); }); L180007: t180008; }), TX(12)) && !truthy(get(w_79475, NM(92), SITE(118576)))));
}
// near 101388
Value w13216(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_79721 = c[0]; Value b_79722 = c[1]; 
Value out10_79723 = Value(array());
for (Walk t180415(({ const Value t180416 = get(get(self, NM(128), SITE(118920)), NM(4), SITE(118921)); ({ const Value t180417[] = {Value((num(a2_79721) - G.REACH4_3238)), add(b_79722, Value(G.REACH4_3238)), TX(172)}; invoke(t180416, NM(74), SITE(118922), t180417, uint32_t(3)); }); })); t180415.next();) { Value i_79724 = t180415.now();
{
if (!truthy(({ const Value t180418[] = {i_79724}; call(G.isTrain_335, undefined, t180418, uint32_t(1)); }))) {
continue;
}
Value g_79725 = ({ const Value t180419 = get(get(self, NM(128), SITE(118923)), NM(3095), SITE(118924)); ({ const Value t180420[] = {i_79724, Value(4.6)}; invoke(t180419, NM(1492), SITE(118925), t180420, uint32_t(2)); }); });
if (((!truthy(({ const Value t180421[] = {g_79725}; call(G.isTrain_335, undefined, t180421, uint32_t(1)); })) || less(a2_79721, add(({ Value t180423 = get(g_79725, NM(77), SITE(118926)); add(t180423, get(({ Value t180422 = G.LINES_3236; element(t180422, get(g_79725, NM(85), SITE(118927))); }), NM(345), SITE(118928))); }), Value(80.0)), 1)) || less(b_79722, Value((({ Value t180425 = get(g_79725, NM(77), SITE(118929)); (num(t180425) - num(get(({ Value t180424 = G.LINES_3236; element(t180424, get(g_79725, NM(85), SITE(118930))); }), NM(345), SITE(118931)))); }) - 80.0)), 0))) {
continue;
}
(void)({ const Value t180426 = out10_79723; ({ const Value t180427[] = {({ const Value t180428 = self; ({ const Value t180429[] = {g_79725}; invoke(t180428, NM(48), SITE(118932), t180429, uint32_t(1)); }); })}; invoke(t180426, NM(2), SITE(118933), t180427, uint32_t(1)); }); });
}
}
return out10_79723;
}
// P14 105601
Value f13494(Value L3_81371, Value col_81372, double al_81373, Value c2_81360, double k_81365) { 
(void)({ const double t183999 = al_81373; set(c2_81360, NM(45), Value(t183999), SITE(120862)); t183999; });
(void)({ const Value t184000 = col_81372; set(c2_81360, NM(25), t184000, SITE(120863)); t184000; });
(void)({ const Value t184001 = c2_81360; invoke(t184001, NM(159), SITE(120864), nullptr, uint32_t(0)); });
for (Walk t184002(L3_81371); t184002.next();) { Value o_81374 = t184002.now();
{
(void)({ const Value t184003 = o_81374; ({ const Value t184004[] = {Value(function(w13495, "", 2, {c2_81360, Value(k_81365)}, 2))}; invoke(t184003, NM(21), SITE(120865), t184004, uint32_t(1)); }); });
(void)({ const Value t184005 = c2_81360; invoke(t184005, NM(164), SITE(120866), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t184006 = c2_81360; invoke(t184006, NM(161), SITE(120867), nullptr, uint32_t(0)); });
(void)({ const double t184007 = 1.0; set(c2_81360, NM(45), Value(t184007), SITE(120868)); t184007; });
return undefined;
}
// function 105698
Value w13507(const Call& c) { (void)c;     Value a2_81485 = c[0]; Value b_81486 = c[1]; 
return Value(({ const double t184211 = ({ Value t184209 = element(b_81486, 0.0); (num(t184209) - num(element(a2_81485, 0.0))); }); truthy(t184211) ? t184211 : ({ Value t184210 = element(b_81486, 1.0); (num(t184210) - num(element(a2_81485, 1.0))); }); }));
}
// across2 105895
Value f13543(Value s2_81645, Value a2_81646, Value b_81647, Value y02_81648, Value y12_81649, Value col_81650, Value k_81651, Value y2_81652, Value y3_81653, Value F6_81611, Value L3_81602, Value pt_81613, Value cache2_81610, Value sc_81601, Value out10_81603) { if (missing(y2_81652)) y2_81652 = y02_81648; if (missing(y3_81653)) y3_81653 = y12_81649; 
Value f3_81654 = f13538(s2_81645, cache2_81610, sc_81601, out10_81603);
(void)({ const Value t184462 = L3_81602; ({ Arr* t184463 = array(7); t184463->push(f13539(f3_81654, a2_81646, y02_81648, out10_81603)); t184463->push(f13539(f3_81654, b_81647, y2_81652, out10_81603)); t184463->push(f13539(f3_81654, b_81647, y3_81653, out10_81603)); t184463->push(f13539(f3_81654, a2_81646, y12_81649, out10_81603)); t184463->push(col_81650); t184463->push(k_81651); spread(t184463, (equal(k_81651, Value(18.0)) ? Value(array()) : listed({listed({a2_81646, y02_81648}), listed({b_81647, y2_81652}), listed({b_81647, y3_81653}), listed({a2_81646, y12_81649})}))); const Value t184463r = invoke(t184462, NM(1625), SITE(121260), t184463->a, uint32_t(t184463->n)); keep(t184463); t184463r; }); });
return undefined;
}
Value w13543(const Call& c) { (void)c; const Value F6_81611 = c.fn->held_()[0]; const Value L3_81602 = c.fn->held_()[1]; const Value pt_81613 = c.fn->held_()[2]; const Value cache2_81610 = c.fn->held_()[3]; const Value sc_81601 = c.fn->held_()[4]; const Value out10_81603 = c.fn->held_()[5]; return Value(f13543(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], F6_81611, L3_81602, pt_81613, cache2_81610, sc_81601, out10_81603)); }
// pipe6 106005
Value f13580(double u_81773, double r_81774, Value q2_81775, Value l_81732, Value F6_81723, Value L3_81722, Value fine_81727, Value pt_81724, Value A3_81734) { Globals& G = *now_; 
{ double i_81776 = 0.0;
for (; ({ double t184658 = (i_81776 + 1.0); less(Value(t184658), lengthOf(l_81732, SITE(121361)), 0); }); (i_81776 = (i_81776 + 1.0))) {
{
Value f3_81777 = ({ const Value t184659[] = {element(l_81732, i_81776)}; call(F6_81723, undefined, t184659, uint32_t(1)); }); Value g_81778 = ({ const Value t184660[] = {element(l_81732, (i_81776 + 1.0))}; call(F6_81723, undefined, t184660, uint32_t(1)); }); double e_81779 = ((u_81773 < 0.5) ? (r_81774 / 11.0) : ((-r_81774) / 11.0));
for (Walk t184661(listed({listed({Value((u_81773 - e_81779)), Value(0.08), Value((u_81773 - e_81779)), Value((0.08 + r_81774)), Value(0.7)}), listed({Value((u_81773 - e_81779)), Value((0.08 + r_81774)), Value((u_81773 + e_81779)), Value((0.08 + r_81774)), Value(1.0)}), listed({Value((u_81773 + e_81779)), Value((0.08 + r_81774)), Value((u_81773 + e_81779)), Value(0.08), Value(0.55)})})); t184661.next();) { const Value t184662 = listOf(t184661.now()); Value u0_81780 = element(t184662, 0.0); Value d0_81781 = element(t184662, 1.0); Value u1_81782 = element(t184662, 2.0); Value d1_81783 = element(t184662, 3.0); Value h4_81784 = element(t184662, 4.0);
{
Value x_81785 = ({ const Value t184663[] = {f13561(f3_81777, q2_81775, fine_81727), h4_81784}; call(G.dim7_3381, undefined, t184663, uint32_t(2)); }); Value y_81786 = ({ const Value t184664[] = {f13561(g_81778, q2_81775, fine_81727), h4_81784}; call(G.dim7_3381, undefined, t184664, uint32_t(2)); }); Value A4_81787 = f13562(f3_81777, u0_81780, d0_81781, pt_81724, A3_81734); Value B12_81788 = f13562(g_81778, u0_81780, d0_81781, pt_81724, A3_81734); Value C5_81789 = f13562(g_81778, u1_81782, d1_81783, pt_81724, A3_81734); Value D9_81790 = f13562(f3_81777, u1_81782, d1_81783, pt_81724, A3_81734);
(void)({ const Value t184665 = L3_81722; ({ const Value t184666[] = {A4_81787, x_81785, Value(18.0)}; invoke(t184665, NM(448), SITE(121362), t184666, uint32_t(3)); }); });
(void)({ const Value t184667 = L3_81722; ({ const Value t184668[] = {B12_81788, y_81786, Value(18.0)}; invoke(t184667, NM(448), SITE(121363), t184668, uint32_t(3)); }); });
(void)({ const Value t184669 = L3_81722; ({ const Value t184670[] = {C5_81789, y_81786, Value(18.0)}; invoke(t184669, NM(448), SITE(121364), t184670, uint32_t(3)); }); });
(void)({ const Value t184671 = L3_81722; ({ const Value t184672[] = {A4_81787, x_81785, Value(18.0)}; invoke(t184671, NM(448), SITE(121365), t184672, uint32_t(3)); }); });
(void)({ const Value t184673 = L3_81722; ({ const Value t184674[] = {C5_81789, y_81786, Value(18.0)}; invoke(t184673, NM(448), SITE(121366), t184674, uint32_t(3)); }); });
(void)({ const Value t184675 = L3_81722; ({ const Value t184676[] = {D9_81790, x_81785, Value(18.0)}; invoke(t184675, NM(448), SITE(121367), t184676, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// left 106576
bool f13733(Value t0_82626, Value budget_82625) { 
return less(Value((num(({ const Value t185795 = global(NM(1028), SITE(122005)); invoke(t185795, NM(939), SITE(122006), nullptr, uint32_t(0)); })) - num(t0_82626))), budget_82625, 0);
}
// measure 106743
Value w13753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_82694 = c[0]; 
Value W8_82695 = get(d_82694, NM(4), SITE(122214)); double H6_82696 = ({ Value t185955 = get(d_82694, NM(624), SITE(122215)); (num(t185955) - num(get(d_82694, NM(1054), SITE(122216)))); }); double q2_82697 = Jmin(4.0, (110.0 / Jmax(num(W8_82695), H6_82696))); Value c2_82698 = get(get(self, NM(1302), SITE(122217)), NM(128), SITE(122218)); double w_82699 = Jmax(2.0, std::ceil((num(W8_82695) * q2_82697))); double h4_82700 = Jmax(2.0, std::ceil((H6_82696 * q2_82697)));
(void)({ const double t185956 = w_82699; set(get(c2_82698, NM(1497), SITE(122219)), NM(27), Value(t185956), SITE(122220)); t185956; });
(void)({ const double t185957 = h4_82700; set(get(c2_82698, NM(1497), SITE(122221)), NM(40), Value(t185957), SITE(122222)); t185957; });
(void)({ const Value t185958 = c2_82698; ({ const Value t185959[] = {Value(q2_82697), Value(0.0), Value(0.0), Value((-q2_82697)), Value((w_82699 / 2.0)), Value((h4_82700 + (num(get(d_82694, NM(1054), SITE(122223))) * q2_82697)))}; invoke(t185958, NM(1039), SITE(122224), t185959, uint32_t(6)); }); });
{ try {
(void)({ const Value t185961 = d_82694; ({ const Value t185962[] = {({ const Value t185963[] = {c2_82698, Value(0.0), Value((1.0 / q2_82697))}; construct(G.Brush_2690, t185963, uint32_t(3)); })}; invoke(t185961, NM(267), SITE(122225), t185962, uint32_t(1)); }); });
}
 catch (Thrown& t185960) { (void)t185960; Value e_82711 = t185960.v;
(void)({ const Value t185964 = global(NM(2280), SITE(122226)); ({ const Value t185965[] = {TX(8778), get(d_82694, NM(193), SITE(122227)), get(e_82711, NM(2597), SITE(122228))}; invoke(t185964, NM(36), SITE(122229), t185965, uint32_t(3)); }); });
return undefined;
} }
Value p_82701 = ({ const Value t185966[] = {get(get(({ const Value t185967 = c2_82698; ({ const Value t185968[] = {Value(0.0), Value(0.0), Value(w_82699), Value(h4_82700)}; invoke(t185967, NM(1040), SITE(122230), t185968, uint32_t(4)); }); }), NM(629), SITE(122231)), NM(1661), SITE(122232))}; construct(global(NM(1662), SITE(122233)), t185966, uint32_t(1)); });
double x02_82702 = w_82699; double x12_82703 = (-1.0); double y02_82704 = h4_82700; double y12_82705 = (-1.0);
Value rows3_82706 = Value(array());
{ double y_82712 = 0.0;
for (; (y_82712 < h4_82700); (y_82712 = (y_82712 + 1.0))) {
{
double a2_82713 = w_82699; double b_82714 = (-1.0); double n3_82715 = 0.0;
{ double x_82716 = 0.0; double i_82717 = (y_82712 * w_82699);
for (; (x_82716 < w_82699); (x_82716 = (x_82716 + 1.0)), (i_82717 = (i_82717 + 1.0))) {
{
double v_82718 = double(u32(num(element(p_82701, i_82717))) >> (u32(24.0) & 31));
if ((v_82718 > 20.0)) {
{
if (({ double t185971 = x_82716; (t185971 < x02_82702); })) {
(void)(x02_82702 = x_82716);
}
if (({ double t185972 = x_82716; (t185972 > x12_82703); })) {
(void)(x12_82703 = x_82716);
}
if (({ double t185973 = y_82712; (t185973 < y02_82704); })) {
(void)(y02_82704 = y_82712);
}
if (({ double t185974 = y_82712; (t185974 > y12_82705); })) {
(void)(y12_82705 = y_82712);
}
}
}
if ((v_82718 > 150.0)) {
{
if (({ double t185975 = x_82716; (t185975 < a2_82713); })) {
(void)(a2_82713 = x_82716);
}
if (({ double t185976 = x_82716; (t185976 > b_82714); })) {
(void)(b_82714 = x_82716);
}
(n3_82715 = (n3_82715 + 1.0));
}
}
}
} }
(void)({ const Value t185977 = rows3_82706; ({ const Value t185978[] = {listed({Value(a2_82713), Value(b_82714), Value(n3_82715)})}; invoke(t185977, NM(2), SITE(122234), t185978, uint32_t(1)); }); });
}
} }
if ((x12_82703 < 0.0)) {
return undefined;
}

if (truthy(({ const Value t185979 = G.GLOWS_3393; ({ const Value t185980[] = {get(d_82694, NM(193), SITE(122235))}; invoke(t185979, NM(210), SITE(122236), t185980, uint32_t(1)); }); }))) {
{
double m3_82721 = (5.0 * q2_82697);
(void)(x02_82702 = Jmax(1.0, (x02_82702 - m3_82721)));
(void)(x12_82703 = Jmin((w_82699 - 2.0), (x12_82703 + m3_82721)));
(void)(y02_82704 = Jmax(1.0, (y02_82704 - m3_82721)));
}
}
(void)({ const Value t185985 = listed({Value(({ double t185981 = ((-num(W8_82695)) / 2.0); Jmax(t185981, f13754(Value((x02_82702 - 1.0)), w_82699, q2_82697)); })), Value(({ Value t185982 = get(d_82694, NM(1054), SITE(122237)); Jmax(num(t185982), num(f13755((y12_82705 + 2.0), h4_82700, q2_82697, d_82694))); })), Value(({ double t185983 = (num(W8_82695) / 2.0); Jmin(t185983, f13754(Value((x12_82703 + 2.0)), w_82699, q2_82697)); })), Value(({ Value t185984 = get(d_82694, NM(624), SITE(122238)); Jmin(num(t185984), num(f13755((y02_82704 - 1.0), h4_82700, q2_82697, d_82694))); }))}); set(d_82694, NM(82), t185985, SITE(122239)); t185985; });
if (!truthy(({ const Value t185986 = G.BOX4_3392; ({ const Value t185987[] = {get(d_82694, NM(56), SITE(122240))}; invoke(t185986, NM(57), SITE(122241), t185987, uint32_t(1)); }); }))) {
return undefined;
}
Value l_82709 = Value(array());
Value cur_82710 = null;
{ double y_82722 = (h4_82700 - 1.0);
for (; (y_82722 >= 0.0); (y_82722 = (y_82722 - 1.0))) {
{
const Value t185989 = listOf(element(rows3_82706, y_82722)); Value a2_82723 = element(t185989, 0.0); Value b_82724 = element(t185989, 1.0); Value n3_82725 = element(t185989, 2.0);
if ((((((num(b_82724) - num(a2_82723)) < ((2.0 / q2_82697) * q2_82697)) && less(b_82724, a2_82723, 0)) || ((((num(b_82724) - num(a2_82723)) + 1.0) / q2_82697) < 3.0)) || less(n3_82725, Value(((num(b_82724) - num(a2_82723)) * 0.55)), 0))) {
{
(void)(cur_82710 = null);
continue;
}
}
double L3_82726 = f13754(a2_82723, w_82699, q2_82697); double R3_82727 = f13754(add(b_82724, Value(1.0)), w_82699, q2_82697);
if (truthy(({ const Value t185991 = ({ const Value t185990 = cur_82710; !truthy(t185990) ? t185990 : Value((std::fabs((L3_82726 - num(element(cur_82710, 2.0)))) < (1.1 + (1.0 / q2_82697)))); }); !truthy(t185991) ? t185991 : Value((std::fabs((R3_82727 - num(element(cur_82710, 3.0)))) < (1.1 + (1.0 / q2_82697)))); }))) {
(void)({ Value t185993 = cur_82710; ({ const Value t185992 = f13755(y_82722, h4_82700, q2_82697, d_82694); put(t185993, Value(1.0), t185992); t185992; }); });
} else {
(void)({ const Value t185994 = l_82709; ({ const Value t185995[] = {(cur_82710 = listed({f13755((y_82722 + 1.0), h4_82700, q2_82697, d_82694), f13755(y_82722, h4_82700, q2_82697, d_82694), Value(L3_82726), Value(R3_82727)}))}; invoke(t185994, NM(2), SITE(122242), t185995, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t186000 = ({ const Value t185998 = ({ const Value t185996 = l_82709; ({ const Value t185997[] = {Value(function(w13756, "", 1, {}, 2))}; invoke(t185996, NM(52), SITE(122243), t185997, uint32_t(1)); }); }); ({ const Value t185999[] = {Value(0.0), Value(14.0)}; invoke(t185998, NM(211), SITE(122244), t185999, uint32_t(2)); }); }); set(d_82694, NM(1801), t186000, SITE(122245)); t186000; });
return undefined;
}
// function 106873
Value w13762(const Call& c) { (void)c;     Value e_82768 = c[0]; 
return Value(({ Value t186127 = get(get(e_82768, NM(217), SITE(122371)), NM(7), SITE(122372)); !equal(t186127, ({ 0.0; undefined; })); }));
}
// travel 108662
Value w13878(const Call& c) { Globals& G = *now_; (void)c;     Value c2_83139 = c[0]; Value u_83140 = c[1]; 
if (less(u_83140, get(c2_83139, NM(830), SITE(122754)), 0)) {
{
double s2_83141 = std::sin((((num(u_83140) / num(get(c2_83139, NM(830), SITE(122755)))) * M_PI) / 2.0));
(void)({ const double t186618 = (num(get(c2_83139, NM(270), SITE(122756))) * s2_83141); set(c2_83139, NM(237), Value(t186618), SITE(122757)); t186618; });
(void)({ const double t186619 = (num(get(c2_83139, NM(1828), SITE(122758))) * s2_83141); set(c2_83139, NM(181), Value(t186619), SITE(122759)); t186619; });
(void)({ const double t186620 = (num(get(c2_83139, NM(2700), SITE(122760))) * s2_83141); set(c2_83139, NM(236), Value(t186620), SITE(122761)); t186620; });
}
} else {
{
double w_83142 = (num(u_83140) - num(get(c2_83139, NM(830), SITE(122762)))); double tb_83143 = std::sqrt(({ double t186621 = (2.0 * num(get(c2_83139, NM(533), SITE(122763)))); (t186621 / (0.55 * G.G11_3460)); })); double q2_83144 = Jmin(w_83142, tb_83143);
(void)({ const double t186622 = (num(get(c2_83139, NM(1828), SITE(122764))) * 0.93); set(c2_83139, NM(181), Value(t186622), SITE(122765)); t186622; });
(void)({ const Value t186624 = ({ const Value t186623[] = {get(c2_83139, NM(2700), SITE(122766)), get(c2_83139, NM(914), SITE(122767)), Value((1.0 - std::exp(((-w_83142) * 5.0))))}; call(G.mix9_3462, undefined, t186623, uint32_t(3)); }); set(c2_83139, NM(236), t186624, SITE(122768)); t186624; });
(void)({ const double t186626 = ({ Value t186625 = get(c2_83139, NM(270), SITE(122769)); (num(t186625) - ((0.55 * G.G11_3460) * ((tb_83143 * q2_83144) - ((q2_83144 * q2_83144) / 2.0)))); }); set(c2_83139, NM(237), Value(t186626), SITE(122770)); t186626; });
}
}
return c2_83139;
}
// function 110712
Value w13993(const Call& c) { (void)c;     Value a2_83674 = c[0]; Value b_83675 = c[1]; 
return Value(({ Value t188189 = get(a2_83674, NM(77), SITE(124038)); (num(t188189) - num(get(b_83675, NM(77), SITE(124039)))); }));
}
// function 110874
Value w14014(const Call& c) { (void)c;     Value v_83798 = c[0]; 
return Value((num(v_83798) * 0.94));
}
// function 110939
Value w14041(const Call& c) { (void)c;   const Value X2_83854 = c.fn->held_()[0]; const Value r_83855 = c.fn->held_()[1];  Value q2_83859 = c[0]; 
return Value(({ double t188344 = std::fabs((num(X2_83854) - num(get(q2_83859, NM(77), SITE(124227))))); less(Value(t188344), add(Value(60.0), r_83855), 0); }));
}
// function 111208
Value w14095(const Call& c) { (void)c;   const Value d_84130 = c.fn->held_()[0]; const Value s2_84129 = c.fn->held_()[1];  Value g_84132 = c[0]; 
return Value((less(d_84130, Value(0.0), 0) ? (({ Value t188945 = get(g_84132, NM(96), SITE(124697)); less(t188945, Value((num(s2_84129) - 32.0)), 1); }) && less(get(g_84132, NM(95), SITE(124698)), s2_84129, 0)) : (({ Value t188946 = get(g_84132, NM(95), SITE(124699)); less(t188946, add(s2_84129, Value(32.0)), 0); }) && less(get(g_84132, NM(96), SITE(124700)), s2_84129, 1))));
}
// css5 112937
Value w14293(const Call& c) { (void)c;     Value c2_85365 = c[0]; 
return glue({TX(2404), ({ const Value t191545 = ({ const Value t191543 = c2_85365; ({ const Value t191544[] = {Value(function(w14294, "", 1, {}, 2))}; invoke(t191543, NM(16), SITE(127437), t191544, uint32_t(1)); }); }); ({ const Value t191546[] = {TX(1)}; invoke(t191545, NM(17), SITE(127438), t191546, uint32_t(1)); }); }), TX(21)});
}
// norm2 113849
Value w14298(const Call& c) { (void)c;     Value v_85372 = c[0]; 
double g_85373 = num(({ const Value t191561 = ({ const Value t191559 = global(NM(14), SITE(127444)); ({ Arr* t191560 = array(1); spread(t191560, v_85372); const Value t191560r = invoke(t191559, NM(1724), SITE(127445), t191560->a, uint32_t(t191560->n)); keep(t191560); t191560r; }); }); truthy(t191561) ? t191561 : Value(1.0); }));
return ({ const Value t191562 = v_85372; ({ const Value t191563[] = {Value(function(w14299, "", 1, {Value(g_85373)}, 2))}; invoke(t191562, NM(16), SITE(127446), t191563, uint32_t(1)); }); });
}
// lid 115331
Value w14415(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85721 = c[0]; 
(void)({ const Value t193027 = P14_85721; ({ const Value t193028[] = {({ const Value t193029[] = {Value((-86.0)), Value(84.0), Value(86.0), Value(91.0)}; call(G.bx_3625, undefined, t193029, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t193027, NM(181), SITE(127864), t193028, uint32_t(3)); }); });
(void)({ const Value t193030 = P14_85721; ({ const Value t193031[] = {({ const Value t193032[] = {Value((-86.0)), Value(92.5), Value(86.0), Value(95.0)}; call(G.bx_3625, undefined, t193032, uint32_t(4)); }), listed({Value(52.0), Value(60.0), Value(66.0)}), Value(0.8)}; invoke(t193030, NM(181), SITE(127865), t193031, uint32_t(3)); }); });
return undefined;
}
// first 115410
Value w14423(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85731 = c[0]; 
(void)({ const Value t193088 = P14_85731; ({ const Value t193089[] = {({ const Value t193090[] = {Value((-22.0)), Value(270.0), Value(22.0), Value(276.0), Value(2.0)}; call(G.bx_3625, undefined, t193090, uint32_t(5)); }), TX(2549)}; invoke(t193088, NM(181), SITE(127877), t193089, uint32_t(2)); }); });
(void)({ const Value t193091 = P14_85731; ({ const Value t193092[] = {({ const Value t193093[] = {listed({Value(0.0), Value(270.0), Value(0.0)}), listed({Value(14.0), Value(300.0), Value(2.0)}), listed({Value((-14.0)), Value(300.0), Value(2.0)})}; call(G.pp_3624, undefined, t193093, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t193091, NM(181), SITE(127878), t193092, uint32_t(2)); }); });
for (Walk t193094(listed({Value((-7.0)), Value(0.0), Value(7.0)})); t193094.next();) { Value x_85732 = t193094.now();
(void)({ const Value t193095 = P14_85731; ({ const Value t193096[] = {glue({TX(1643), x_85732, TX(8924), ({ const Value t193097[] = {Value((num(x_85732) * 0.3))}; call(G.N4_3622, undefined, t193097, uint32_t(1)); }), TX(8925)}), Value(0.5), listed({Value(120.0), Value(78.0), Value(36.0)}), Value(0.7)}; invoke(t193095, NM(183), SITE(127879), t193096, uint32_t(4)); }); });
}
(void)({ const Value t193098 = P14_85731; ({ const Value t193099[] = {TX(8926), listed({Value(244.0), Value(236.0), Value(220.0)})}; invoke(t193098, NM(181), SITE(127880), t193099, uint32_t(2)); }); });
(void)({ const Value t193100 = P14_85731; ({ const Value t193101[] = {TX(8926), Value(300.0), Value(322.0), listed({listed({Value(0.0), listed({Value(216.0), Value(106.0), Value(134.0)}), Value(0.75)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t193100, NM(236), SITE(127881), t193101, uint32_t(4)); }); });
return undefined;
}
// function 115475
Value w14429(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85740 = c.fn->held_()[0];   
return ({ const Value t193178 = P14_85740; ({ const Value t193179[] = {({ const Value t193180[] = {Value((-84.0)), Value(112.0), Value(84.0), Value(118.0)}; call(G.bx_3625, undefined, t193180, uint32_t(4)); }), TX(1424), Value(0.5)}; invoke(t193178, NM(181), SITE(127904), t193179, uint32_t(3)); }); });
}
// back 115812
Value w14460(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85806 = c[0]; 
(void)({ const Value t193626[] = {P14_85806, ({ const Value t193627[] = {G.TROL_3694}; call(G.shell2_3630, undefined, t193627, uint32_t(1)); }), Value(function(w14461, "", 0, {P14_85806}, 2))}; call(G.inside9_3632, undefined, t193626, uint32_t(3)); });
for (Walk t193628(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t193628.next();) { Value x_85807 = t193628.now();
(void)({ const Value t193629[] = {P14_85806, ({ const Value t193630[] = {Value((num(x_85807) - 32.0)), Value(146.0), add(x_85807, Value(32.0)), Value(248.0), Value(10.0)}; call(G.bx_3625, undefined, t193630, uint32_t(5)); }), Value(146.0), Value(248.0), Value(2.6)}; call(G.one6_3668, undefined, t193629, uint32_t(5)); });
}
for (Walk t193631(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t193631.next();) { Value x_85808 = t193631.now();
(void)({ const Value t193632 = P14_85806; ({ const Value t193633[] = {({ const Value t193634[] = {Value((num(x_85808) - 34.6)), Value(143.4), add(x_85808, Value(34.6)), Value(250.6), Value(11.0)}; call(G.bx_3625, undefined, t193634, uint32_t(5)); }), Value(1.6), TX(2562), Value(0.8)}; invoke(t193632, NM(183), SITE(128034), t193633, uint32_t(4)); }); });
}
(void)({ const Value t193635[] = {P14_85806, ({ const Value t193636[] = {Value((-106.0)), Value(146.0), Value(106.0), Value(248.0)}; call(G.bx_3625, undefined, t193636, uint32_t(4)); }), Value(function(w14462, "", 0, {P14_85806}, 2))}; call(G.inside9_3632, undefined, t193635, uint32_t(3)); });
for (Walk t193637(listed({Value((-95.0)), Value((-57.0)), Value((-19.0)), Value(19.0), Value(57.0), Value(95.0)})); t193637.next();) { Value x_85810 = t193637.now();
(void)({ const Value t193638 = P14_85806; ({ const Value t193639[] = {({ const Value t193640[] = {Value((num(x_85810) - 16.0)), Value(52.0), add(x_85810, Value(16.0)), Value(90.0), Value(2.0)}; call(G.bx_3625, undefined, t193640, uint32_t(5)); }), Value(0.9), TX(2562), Value(0.6)}; invoke(t193638, NM(183), SITE(128035), t193639, uint32_t(4)); }); });
}
(void)f4562(P14_85806, TX(46), Value(100.0), 122.0, 6.4, TX(1423), undefined);
(void)f4562(P14_85806, TX(1857), Value(84.0), 122.0, 5.0, TX(1423), undefined);
(void)({ const Value t193641 = P14_85806; ({ const Value t193642[] = {TX(2524), ({ const Value t193643[] = {Value(70.0), Value(122.0), Value(4.0)}; call(G.ov_3626, undefined, t193643, uint32_t(3)); })}; invoke(t193641, NM(257), SITE(128036), t193642, uint32_t(2)); }); });
(void)({ const Value t193644 = P14_85806; ({ const Value t193645[] = {Value(0.0), Value(122.0), Value(30.5), Value(15.0)}; invoke(t193644, NM(573), SITE(128037), t193645, uint32_t(4)); }); });
(void)({ const Value t193646 = P14_85806; ({ const Value t193647[] = {({ const Value t193648[] = {Value((-114.0)), Value(40.0), Value(114.0), Value(50.0), Value(2.0)}; call(G.bx_3625, undefined, t193648, uint32_t(5)); }), TX(2510)}; invoke(t193646, NM(181), SITE(128038), t193647, uint32_t(2)); }); });
(void)({ const Value t193649 = P14_85806; ({ const Value t193650[] = {TX(1421), ({ const Value t193651[] = {Value((-14.0)), Value(254.0), Value(14.0), Value(257.0), Value(1.0)}; call(G.bx_3625, undefined, t193651, uint32_t(5)); })}; invoke(t193649, NM(257), SITE(128039), t193650, uint32_t(2)); }); });
return undefined;
}
// back 116307
Value w14500(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85889 = c[0]; 
(void)f4596(P14_85889, 1.0);
(void)({ const Value t194088[] = {P14_85889, Value(100.0), Value(125.0)}; call(G.deck3_3709, undefined, t194088, uint32_t(3)); });
for (Walk t194089(listed({Value(58.0)})); t194089.next();) { Value x_85890 = t194089.now();
{
Value r_85891 = ({ const Value t194090[] = {listed({Value((num(x_85890) - 34.0)), Value(118.0), Value(1.0)}), listed({add(x_85890, Value(34.0)), Value(118.0), Value(1.0)}), listed({add(x_85890, Value(30.0)), Value(196.0), Value(1.0)}), listed({Value((num(x_85890) - 30.0)), Value(196.0), Value(1.0)})}; call(G.pp_3624, undefined, t194090, uint32_t(4)); });
(void)({ const Value t194091 = P14_85889; ({ const Value t194092[] = {r_85891, Value(5.0), TX(2510), Value(1.0)}; invoke(t194091, NM(1804), SITE(128159), t194092, uint32_t(4)); }); });
{ double y_85892 = 128.0;
for (; (y_85892 < 194.0); (void)(y_85892 = (y_85892 + 11.0))) {
(void)({ const Value t194094 = P14_85889; ({ const Value t194095[] = {glue({TX(1643), Value((num(x_85890) - 31.0)), TX(1), Value(y_85892), TX(2502), add(x_85890, Value(31.0)), TX(1), Value(y_85892)}), Value(3.4), TX(2510), Value(1.0)}; invoke(t194094, NM(1804), SITE(128160), t194095, uint32_t(4)); }); });
} }
(void)({ const Value t194096 = P14_85889; ({ const Value t194097[] = {r_85891, Value(0.8), TX(2532), Value(0.5)}; invoke(t194096, NM(1804), SITE(128161), t194097, uint32_t(4)); }); });
}
}
(void)({ const Value t194098 = P14_85889; ({ const Value t194099[] = {({ const Value t194100[] = {Value(110.0), Value(130.0), Value(124.0), Value(178.0)}; call(G.bx_3625, undefined, t194100, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t194098, NM(96), SITE(128162), t194099, uint32_t(2)); }); });
{ double i_85893 = 0.0;
for (; (i_85893 < 4.0); (i_85893 = (i_85893 + 1.0))) {
(void)({ const Value t194102 = P14_85889; ({ const Value t194103[] = {({ const Value t194104[] = {listed({Value(110.0), Value((130.0 + (i_85893 * 13.0)))}), listed({Value(124.0), Value((137.0 + (i_85893 * 13.0)))}), listed({Value(124.0), Value((143.0 + (i_85893 * 13.0)))}), listed({Value(110.0), Value((136.0 + (i_85893 * 13.0)))})}; call(G.pp_3624, undefined, t194104, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t194102, NM(96), SITE(128163), t194103, uint32_t(2)); }); });
} }
(void)f4587(P14_85889, 104.0, made(SHAPE(2058), {Value(0.0)}));
return undefined;
}
// lid 116767
Value w14528(const Call& c) { (void)c;     Value P14_85962 = c[0]; 
for (Walk t194458(listed({listed({Value(128.0), Value(196.0)}), listed({Value(188.0), Value(252.0)}), listed({Value(240.0), Value(296.0)})})); t194458.next();) { const Value t194459 = listOf(t194458.now()); Value a2_85963 = element(t194459, 0.0); Value b_85964 = element(t194459, 1.0);
{
(void)({ const Value t194460 = P14_85962; ({ const Value t194461[] = {glue({TX(9001), add(a2_85963, Value(9.0)), TX(9002), Value((num(a2_85963) - 6.0)), TX(9003), add(a2_85963, Value(20.0)), TX(9004), add(b_85964, Value(3.0))}), Value(6.0), TX(2562), Value(0.85)}; invoke(t194460, NM(183), SITE(128274), t194461, uint32_t(4)); }); });
(void)({ const Value t194462 = P14_85962; ({ const Value t194463[] = {glue({TX(9001), add(a2_85963, Value(6.0)), TX(9002), Value((num(a2_85963) - 9.0)), TX(9003), add(a2_85963, Value(17.0)), TX(9004), b_85964}), Value(1.0), TX(1424), Value(0.3)}; invoke(t194462, NM(183), SITE(128275), t194463, uint32_t(4)); }); });
}
}
return undefined;
}
// nose 117045
Value w14548(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86023 = c[0]; 
(void)({ const Value t194736 = P14_86023; ({ const Value t194737[] = {({ const Value t194738[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov_3626, undefined, t194738, uint32_t(4)); }), Value(0.8), TX(2505), Value(0.5)}; invoke(t194736, NM(183), SITE(128366), t194737, uint32_t(4)); }); });
(void)({ const Value t194739 = P14_86023; ({ const Value t194740[] = {({ const Value t194741[] = {Value(30.0), Value(84.0), Value(46.0), Value(126.0)}; call(G.bx_3625, undefined, t194741, uint32_t(4)); }), TX(2510)}; invoke(t194739, NM(96), SITE(128367), t194740, uint32_t(2)); }); });
return undefined;
}
// face 117372
Value w14579(const Call& c) { (void)c;     Value P14_86089 = c[0]; 
(void)({ const Value t195130 = P14_86089; ({ const Value t195131[] = {TX(9039), TX(2562), Value(0.92)}; invoke(t195130, NM(181), SITE(128487), t195131, uint32_t(3)); }); });
(void)({ const Value t195132 = P14_86089; ({ const Value t195133[] = {TX(9040), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t195132, NM(181), SITE(128488), t195133, uint32_t(3)); }); });
return undefined;
}
// front 117699
Value w14601(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86173 = c[0]; 
Value c2_86174 = ({ const Value t195583[] = {Value(26.0), Value(48.0), Value(48.0), Value(84.0), Value(4.0)}; call(G.bx_3625, undefined, t195583, uint32_t(5)); });
(void)({ const Value t195584 = P14_86173; ({ const Value t195585[] = {c2_86174, TX(1446)}; invoke(t195584, NM(96), SITE(128643), t195585, uint32_t(2)); }); });
(void)({ const Value t195586 = P14_86173; ({ const Value t195587[] = {c2_86174, Value(48.0), Value(84.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(1.0), TX(1424), Value(0.15)})})}; invoke(t195586, NM(1805), SITE(128644), t195587, uint32_t(4)); }); });
(void)({ const Value t195588[] = {P14_86173, listed({Value(21.0), Value(137.0)}), listed({Value(37.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_3727}; call(G.arm_3730, undefined, t195588, uint32_t(5)); });
(void)({ const Value t195589[] = {P14_86173, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(70.0)}), listed({Value(25.0), Value(40.0)}), G.LEA_3727}; call(G.leg_3729, undefined, t195589, uint32_t(5)); });
(void)({ const Value t195590[] = {P14_86173, Value(86.0), Value(143.0), Value(17.0), Value(24.0), G.LEA_3727}; call(G.trunk2_3731, undefined, t195590, uint32_t(6)); });
(void)({ const Value t195591 = P14_86173; ({ const Value t195592[] = {TX(9067), Value(0.8), TX(1424), Value(0.7)}; invoke(t195591, NM(183), SITE(128645), t195592, uint32_t(4)); }); });
(void)({ const Value t195593 = P14_86173; ({ const Value t195594[] = {({ const Value t195595[] = {Value(26.0), Value(48.0), Value(11.0), Value(8.0)}; call(G.ov_3626, undefined, t195595, uint32_t(4)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t195593, NM(96), SITE(128646), t195594, uint32_t(2)); }); });
(void)({ const Value t195596 = P14_86173; ({ const Value t195597[] = {({ const Value t195598[] = {Value(26.0), Value(48.0), Value(8.0), Value(5.6)}; call(G.ov_3626, undefined, t195598, uint32_t(4)); }), Value(1.0), TX(1424), Value(0.7)}; invoke(t195596, NM(1804), SITE(128647), t195597, uint32_t(4)); }); });
(void)({ const Value t195599[] = {P14_86173, Value(33.0), Value(13.0)}; call(G.tyre_3726, undefined, t195599, uint32_t(3)); });
(void)({ const Value t195600 = P14_86173; ({ const Value t195601[] = {TX(9068), Value(4.8), TX(2531), Value(1.0)}; invoke(t195600, NM(1804), SITE(128648), t195601, uint32_t(4)); }); });
(void)({ const Value t195602 = P14_86173; ({ const Value t195603[] = {TX(9069), Value(1.2), TX(1424), Value(0.4)}; invoke(t195602, NM(1804), SITE(128649), t195603, uint32_t(4)); }); });
(void)({ const Value t195604 = P14_86173; ({ const Value t195605[] = {({ const Value t195606[] = {Value(6.9), Value(20.0), Value(8.1), Value(46.0), Value(0.5)}; call(G.bx_3625, undefined, t195606, uint32_t(5)); }), TX(2549)}; invoke(t195604, NM(96), SITE(128650), t195605, uint32_t(2)); }); });
(void)({ const Value t195607 = P14_86173; ({ const Value t195608[] = {({ const Value t195609[] = {Value(11.0), Value(21.0), Value(14.4), Value(29.0), Value(1.0)}; call(G.bx_3625, undefined, t195609, uint32_t(5)); }), TX(2510)}; invoke(t195607, NM(96), SITE(128651), t195608, uint32_t(2)); }); });
(void)({ const Value t195610 = P14_86173; ({ const Value t195611[] = {TX(9070), TX(1446)}; invoke(t195610, NM(181), SITE(128652), t195611, uint32_t(2)); }); });
(void)({ const Value t195612[] = {P14_86173, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_3735, undefined, t195612, uint32_t(4)); });
Value f3_86175 = ({ const Value t195613[] = {listed({Value((-13.0)), Value(78.0), Value(5.0)}), listed({Value(13.0), Value(78.0), Value(5.0)}), listed({Value(31.0), Value(96.0), Value(8.0)}), listed({Value(25.0), Value(116.0), Value(8.0)}), listed({Value((-25.0)), Value(116.0), Value(8.0)}), listed({Value((-31.0)), Value(96.0), Value(8.0)})}; call(G.pp_3624, undefined, t195613, uint32_t(6)); });
(void)({ const Value t195614 = P14_86173; ({ const Value t195615[] = {f3_86175, TX(1446)}; invoke(t195614, NM(181), SITE(128653), t195615, uint32_t(2)); }); });
(void)({ const Value t195616 = P14_86173; ({ const Value t195617[] = {f3_86175, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_3633, Value(0.4)}), listed({Value(0.5), G.SH_3633, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t195616, NM(236), SITE(128654), t195617, uint32_t(4)); }); });
(void)({ const Value t195618 = P14_86173; ({ const Value t195619[] = {f3_86175, Value(0.6), TX(2505), Value(0.7)}; invoke(t195618, NM(183), SITE(128655), t195619, uint32_t(4)); }); });
(void)({ const Value t195620 = P14_86173; ({ const Value t195621[] = {({ const Value t195622[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t195622, uint32_t(7)); }), G.SKY3_3635, Value(0.55)}; invoke(t195620, NM(181), SITE(128656), t195621, uint32_t(3)); }); });
(void)({ const Value t195623 = P14_86173; ({ const Value t195624[] = {({ const Value t195625[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t195625, uint32_t(7)); }), Value(112.0), Value(145.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t195623, NM(236), SITE(128657), t195624, uint32_t(4)); }); });
(void)({ const Value t195626 = P14_86173; ({ const Value t195627[] = {({ const Value t195628[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t195628, uint32_t(7)); }), Value(0.8), TX(2510), Value(0.9)}; invoke(t195626, NM(183), SITE(128658), t195627, uint32_t(4)); }); });
(void)({ const Value t195629 = P14_86173; ({ const Value t195630[] = {({ const Value t195631[] = {Value(0.0), Value(98.0), Value(14.0), Value(9.0)}; call(G.ov_3626, undefined, t195631, uint32_t(4)); }), TX(1424)}; invoke(t195629, NM(181), SITE(128659), t195630, uint32_t(2)); }); });
(void)({ const Value t195632 = P14_86173; ({ const Value t195633[] = {TX(180), ({ const Value t195634[] = {listed({Value(1.4), Value(91.0), Value(2.0)}), listed({Value(11.0), Value(94.0), Value(3.0)}), listed({Value(12.0), Value(102.0), Value(4.0)}), listed({Value(1.4), Value(104.0), Value(2.0)})}; call(G.pp_3624, undefined, t195634, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t195632, NM(257), SITE(128660), t195633, uint32_t(3)); }); });
(void)({ const Value t195635 = P14_86173; ({ const Value t195636[] = {TX(1857), ({ const Value t195637[] = {listed({Value(19.0), Value(96.0), Value(2.0)}), listed({Value(28.0), Value(98.0), Value(3.0)}), listed({Value(26.0), Value(105.0), Value(3.0)}), listed({Value(19.0), Value(103.0), Value(2.0)})}; call(G.pp_3624, undefined, t195637, uint32_t(4)); })}; invoke(t195635, NM(257), SITE(128661), t195636, uint32_t(2)); }); });
Value g_86176 = ({ const Value t195638[] = {Value(32.0), Value(100.0), Value(47.0), Value(118.0), Value(4.0)}; call(G.bx_3625, undefined, t195638, uint32_t(5)); });
(void)({ const Value t195639 = P14_86173; ({ const Value t195640[] = {g_86176, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t195639, NM(96), SITE(128662), t195640, uint32_t(2)); }); });
(void)({ const Value t195641 = P14_86173; ({ const Value t195642[] = {g_86176, Value(100.0), Value(118.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t195641, NM(1805), SITE(128663), t195642, uint32_t(4)); }); });
(void)({ const Value t195643[] = {P14_86173, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(1.0)}; call(G.lid2_3732, undefined, t195643, uint32_t(4)); });
return undefined;
}
// first 118465
Value w14652(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86306 = c[0]; Value back5_86307 = c[1]; 
(void)({ const Value t196493[] = {P14_86306, Value(91.0), Value(41.0), Value(23.0)}; call(G.wire2_3740, undefined, t196493, uint32_t(4)); });
(void)({ const Value t196494 = P14_86306; ({ const Value t196495[] = {TX(9129), listed({Value(196.0), Value(146.0), Value(62.0)})}; invoke(t196494, NM(96), SITE(128944), t196495, uint32_t(2)); }); });
(void)({ const Value t196496 = P14_86306; ({ const Value t196497[] = {TX(9130), Value(4.0), TX(2549), Value(1.0)}; invoke(t196496, NM(1804), SITE(128945), t196497, uint32_t(4)); }); });
(void)({ const Value t196498 = P14_86306; ({ const Value t196499[] = {TX(9131), Value(2.6), TX(2549), Value(1.0)}; invoke(t196498, NM(183), SITE(128946), t196499, uint32_t(4)); }); });
Value e_86308 = ({ const Value t196500[] = {Value((-50.0)), Value(214.0), Value(33.0), Value(31.0)}; call(G.ov_3626, undefined, t196500, uint32_t(4)); });
(void)f14653(P14_86306, e_86308, back5_86307);
(void)({ const Value t196501 = P14_86306; ({ const Value t196502[] = {TX(9132), Value(1.6), TX(2549), Value(1.0)}; invoke(t196501, NM(183), SITE(128947), t196502, uint32_t(4)); }); });
(void)({ const Value t196503 = P14_86306; ({ const Value t196504[] = {({ const Value t196505[] = {Value(50.0), Value(194.0), Value(58.0), Value(202.0), Value(1.0)}; call(G.bx_3625, undefined, t196505, uint32_t(5)); }), TX(1575)}; invoke(t196503, NM(181), SITE(128948), t196504, uint32_t(2)); }); });
if (!truthy(back5_86307)) {
{
for (Walk t196506(listed({Value((-34.0)), Value(34.0)})); t196506.next();) { Value x_86312 = t196506.now();
(void)f4611(P14_86306, x_86312, 168.0, 1.0, 1.0, undefined);
}
(void)({ const Value t196507 = P14_86306; ({ const Value t196508[] = {({ const Value t196509[] = {Value(18.0), Value(72.0), Value(30.0), Value(108.0), Value(5.0)}; call(G.bx_3625, undefined, t196509, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t196507, NM(96), SITE(128949), t196508, uint32_t(2)); }); });
(void)({ const Value t196510 = P14_86306; ({ const Value t196511[] = {({ const Value t196512[] = {Value(38.0), Value(72.0), Value(50.0), Value(108.0), Value(5.0)}; call(G.bx_3625, undefined, t196512, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t196510, NM(96), SITE(128950), t196511, uint32_t(2)); }); });
(void)({ const Value t196513 = P14_86306; ({ const Value t196514[] = {({ const Value t196515[] = {Value((-14.0)), Value(72.0), Value(14.0), Value(104.0), Value(3.0)}; call(G.bx_3625, undefined, t196515, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t196513, NM(181), SITE(128951), t196514, uint32_t(2)); }); });
(void)({ const Value t196516 = P14_86306; ({ const Value t196517[] = {({ const Value t196518[] = {Value((-11.0)), Value(92.0), Value(11.0), Value(101.0), Value(1.0)}; call(G.bx_3625, undefined, t196518, uint32_t(5)); }), listed({Value(30.0), Value(60.0), Value(66.0)})}; invoke(t196516, NM(181), SITE(128952), t196517, uint32_t(2)); }); });
}
}
return undefined;
}
// function 118706
Value w14675(const Call& c) { (void)c;   const Value P14_86354 = c.fn->held_()[0];   
return f4601(P14_86354, 134.0, 144.0, 70.0);
}
// q2 119903
Value f14738(Value t_86648, Value k_86646) { Globals& G = *now_; 
return ({ const Value t199091[] = {({ const Value t199096 = ({ const Value t199094 = ({ const Value t199092 = t_86648; ({ const Value t199093[] = {TX(197)}; invoke(t199092, NM(20), SITE(129804), t199093, uint32_t(1)); }); }); ({ const Value t199095[] = {Value(function(w14739, "", 1, {k_86646}, 2))}; invoke(t199094, NM(16), SITE(129805), t199095, uint32_t(1)); }); }); ({ const Value t199097[] = {TX(197)}; invoke(t199096, NM(17), SITE(129806), t199097, uint32_t(1)); }); })}; call(G.s_3754, undefined, t199091, uint32_t(1)); });
}
// q2 120314
Value f14750(double r_86734, double w_86735, double c2_86730, double t_86731) { Globals& G = *now_; 
return glue({({ const Value t199947[] = {Value(((c2_86730 * r_86734) - (t_86731 * w_86735)))}; call(G.n2_3752, undefined, t199947, uint32_t(1)); }), TX(1), ({ const Value t199948[] = {Value(((t_86731 * r_86734) + (c2_86730 * w_86735)))}; call(G.n2_3752, undefined, t199948, uint32_t(1)); }), TX(1396)});
}
// rear 120813
Value w14764(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86867 = c[0]; 
Value B12_86868 = ({ const Value t200849[] = {G.S42_3771, TX(9949)}; call(G.hull4_3756, undefined, t200849, uint32_t(2)); });
(void)({ const Value t200850 = P14_86867; ({ const Value t200851[] = {Value(81.6), Value(37.6), Value(31.5)}; invoke(t200850, NM(539), SITE(130435), t200851, uint32_t(3)); }); });
(void)({ const Value t200852 = P14_86867; ({ const Value t200853[] = {({ const Value t200854[] = {TX(9950)}; call(G.m_3755, undefined, t200854, uint32_t(1)); }), TX(1424)}; invoke(t200852, NM(181), SITE(130436), t200853, uint32_t(2)); }); });
(void)({ const Value t200855 = P14_86867; ({ const Value t200856[] = {B12_86868}; invoke(t200855, NM(181), SITE(130437), t200856, uint32_t(1)); }); });
(void)({ const Value t200857[] = {P14_86867, B12_86868, Value(197.0), Value(127.6), Value(30.0), Value(66.0)}; call(G.round10_3759, undefined, t200857, uint32_t(6)); });
(void)({ const Value t200858 = P14_86867; ({ const Value t200859[] = {({ const Value t200860[] = {TX(9951)}; call(G.s_3754, undefined, t200860, uint32_t(1)); }), Value(97.0), Value(124.0), listed({listed({Value(0.0), TX(1355), Value(0.02)}), listed({Value(0.6), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t200858, NM(1805), SITE(130438), t200859, uint32_t(4)); }); });
Value G16_86869 = ({ const Value t200861[] = {TX(9952)}; call(G.m_3755, undefined, t200861, uint32_t(1)); });
(void)({ const Value t200862 = P14_86867; ({ const Value t200863[] = {G16_86869, TX(1424)}; invoke(t200862, NM(181), SITE(130439), t200863, uint32_t(2)); }); });
(void)({ const Value t200864 = P14_86867; ({ const Value t200865[] = {({ const Value t200866[] = {TX(9953)}; call(G.m_3755, undefined, t200866, uint32_t(1)); }), Value(99.0), Value(123.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t200864, NM(236), SITE(130440), t200865, uint32_t(4)); }); });
(void)({ const Value t200867 = P14_86867; ({ const Value t200868[] = {TX(1421), ({ const Value t200869[] = {TX(9954)}; call(G.m_3755, undefined, t200869, uint32_t(1)); }), TX(8813)}; invoke(t200867, NM(257), SITE(130441), t200868, uint32_t(3)); }); });
(void)({ const Value t200870 = P14_86867; ({ const Value t200871[] = {({ const Value t200872[] = {TX(9955)}; call(G.s_3754, undefined, t200872, uint32_t(1)); }), Value(68.0), Value(97.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.18)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t200870, NM(1805), SITE(130442), t200871, uint32_t(4)); }); });
Value H6_86870 = ({ const Value t200873[] = {TX(9956)}; call(G.s_3754, undefined, t200873, uint32_t(1)); });
(void)({ const Value t200874 = P14_86867; ({ const Value t200875[] = {H6_86870}; invoke(t200874, NM(96), SITE(130443), t200875, uint32_t(1)); }); });
(void)({ const Value t200876 = P14_86867; ({ const Value t200877[] = {H6_86870, Value(73.0), Value(92.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.4), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.95)})})}; invoke(t200876, NM(1805), SITE(130444), t200877, uint32_t(4)); }); });
(void)({ const Value t200878 = P14_86867; ({ const Value t200879[] = {H6_86870, Value(0.35), TX(2505), Value(0.4)}; invoke(t200878, NM(1804), SITE(130445), t200879, uint32_t(4)); }); });
Value L3_86871 = ({ const Value t200880[] = {TX(9957)}; call(G.m_3755, undefined, t200880, uint32_t(1)); });
(void)({ const Value t200881 = P14_86867; ({ const Value t200882[] = {L3_86871}; invoke(t200881, NM(181), SITE(130446), t200882, uint32_t(1)); }); });
(void)({ const Value t200883 = P14_86867; ({ const Value t200884[] = {L3_86871, Value(84.0), Value(98.8), listed({listed({Value(0.0), TX(1766), Value(0.85)}), listed({Value(0.45), TX(1416), Value(0.55)}), listed({Value(0.72), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t200883, NM(236), SITE(130447), t200884, uint32_t(4)); }); });
(void)({ const Value t200885 = P14_86867; ({ const Value t200886[] = {({ const Value t200887[] = {TX(9958)}; call(G.s_3754, undefined, t200887, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t200885, NM(183), SITE(130448), t200886, uint32_t(4)); }); });
(void)({ const Value t200888 = P14_86867; ({ const Value t200889[] = {TX(9959), Value(0.4), TX(2505), Value(0.8)}; invoke(t200888, NM(1804), SITE(130449), t200889, uint32_t(4)); }); });
(void)({ const Value t200890 = P14_86867; ({ const Value t200891[] = {({ const Value t200892[] = {TX(9960)}; call(G.s_3754, undefined, t200892, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t200890, NM(183), SITE(130450), t200891, uint32_t(4)); }); });
for (Walk t200893(listed({listed({Value(73.6), Value(80.6), TX(1857)}), listed({Value(58.4), Value(81.8), TX(2524)})})); t200893.next();) { const Value t200894 = listOf(t200893.now()); Value x_86878 = element(t200894, 0.0); Value y_86879 = element(t200894, 1.0); Value k_86880 = element(t200894, 2.0);
{
(void)({ const Value t200895 = P14_86867; ({ const Value t200896[] = {({ const Value t200897[] = {x_86878, y_86879, Value(7.0)}; call(G.ring3_3757, undefined, t200897, uint32_t(3)); }), TX(1424)}; invoke(t200895, NM(96), SITE(130451), t200896, uint32_t(2)); }); });
(void)({ const Value t200898 = P14_86867; ({ const Value t200899[] = {TX(46), ({ const Value t200900[] = {x_86878, y_86879, Value(6.3)}; call(G.ring3_3757, undefined, t200900, uint32_t(3)); }), listed({Value(112.0), Value(18.0), Value(20.0)})}; invoke(t200898, NM(257), SITE(130452), t200899, uint32_t(3)); }); });
(void)({ const Value t200901 = P14_86867; ({ const Value t200902[] = {({ const Value t200903[] = {x_86878, y_86879, Value(3.7)}; call(G.ring3_3757, undefined, t200903, uint32_t(3)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t200901, NM(96), SITE(130453), t200902, uint32_t(2)); }); });
(void)({ const Value t200904 = P14_86867; ({ const Value t200905[] = {k_86880, ({ const Value t200906[] = {x_86878, y_86879, Value(2.6)}; call(G.ring3_3757, undefined, t200906, uint32_t(3)); }), listed({Value(98.0), Value(106.0), Value(112.0)})}; invoke(t200904, NM(257), SITE(130454), t200905, uint32_t(3)); }); });
(void)({ const Value t200907 = P14_86867; ({ const Value t200908[] = {({ const Value t200909[] = {x_86878, y_86879, Value(3.5)}; call(G.ring3_3757, undefined, t200909, uint32_t(3)); }), Value((num(y_86879) - 3.5)), add(y_86879, Value(3.5)), listed({listed({Value(0.0), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t200907, NM(1805), SITE(130455), t200908, uint32_t(4)); }); });
(void)({ const Value t200910 = P14_86867; ({ const Value t200911[] = {({ const Value t200912[] = {x_86878, y_86879, Value(2.6)}; call(G.ring3_3757, undefined, t200912, uint32_t(3)); }), Value(0.35), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.8)}; invoke(t200910, NM(1804), SITE(130456), t200911, uint32_t(4)); }); });
}
}
(void)({ const Value t200913 = P14_86867; ({ const Value t200914[] = {({ const Value t200915[] = {TX(9961)}; call(G.m_3755, undefined, t200915, uint32_t(1)); }), Value(73.0), Value(88.6), listed({listed({Value(0.0), TX(1355), Value(0.16)}), listed({Value(0.45), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t200913, NM(236), SITE(130457), t200914, uint32_t(4)); }); });
Value U2_86872 = ({ const Value t200916[] = {TX(9962)}; call(G.m_3755, undefined, t200916, uint32_t(1)); });
(void)({ const Value t200917 = P14_86867; ({ const Value t200918[] = {U2_86872, Value(45.0), Value(73.2), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(0.55), TX(1416), Value(0.16)}), listed({Value(0.86), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.34)})})}; invoke(t200917, NM(236), SITE(130458), t200918, uint32_t(4)); }); });
(void)({ const Value t200919 = P14_86867; ({ const Value t200920[] = {({ const Value t200921[] = {TX(9963)}; call(G.s_3754, undefined, t200921, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t200919, NM(1804), SITE(130459), t200920, uint32_t(4)); }); });
(void)({ const Value t200922 = P14_86867; ({ const Value t200923[] = {({ const Value t200924[] = {TX(9964)}; call(G.s_3754, undefined, t200924, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.75)}; invoke(t200922, NM(1804), SITE(130460), t200923, uint32_t(4)); }); });
Value K_86873 = ({ const Value t200925[] = {TX(9965)}; call(G.s_3754, undefined, t200925, uint32_t(1)); });
(void)({ const Value t200926 = P14_86867; ({ const Value t200927[] = {K_86873, Value(53.0), Value(71.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.7), TX(1416), Value(0.34)}), listed({Value(1.0), TX(1766), Value(0.7)})})}; invoke(t200926, NM(1805), SITE(130461), t200927, uint32_t(4)); }); });
(void)({ const Value t200928 = P14_86867; ({ const Value t200929[] = {({ const Value t200930[] = {TX(9966)}; call(G.s_3754, undefined, t200930, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.4)}; invoke(t200928, NM(183), SITE(130462), t200929, uint32_t(4)); }); });
(void)({ const Value t200931 = P14_86867; ({ const Value t200932[] = {({ const Value t200933[] = {TX(9967)}; call(G.s_3754, undefined, t200933, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.3)}; invoke(t200931, NM(1804), SITE(130463), t200932, uint32_t(4)); }); });
(void)({ const Value t200934 = P14_86867; ({ const Value t200935[] = {({ const Value t200936[] = {Value(13.0), Value(70.0), Value(2.4), Value(0.8), Value(0.2)}; call(G.box5_3758, undefined, t200936, uint32_t(5)); }), TX(1596), Value(0.7)}; invoke(t200934, NM(96), SITE(130464), t200935, uint32_t(3)); }); });
(void)({ const Value t200937 = P14_86867; ({ const Value t200938[] = {({ const Value t200939[] = {Value(0.0), Value(70.0), Value(1.6)}; call(G.ring3_3757, undefined, t200939, uint32_t(3)); }), TX(1424)}; invoke(t200937, NM(181), SITE(130465), t200938, uint32_t(2)); }); });
(void)({ const Value t200940 = P14_86867; ({ const Value t200941[] = {Value(0.0), Value(61.6), Value(52.0), Value(11.0)}; invoke(t200940, NM(573), SITE(130466), t200941, uint32_t(4)); }); });
for (Walk t200942(listed({Value(43.0), Value(70.0)})); t200942.next();) { Value x_86881 = t200942.now();
(void)({ const Value t200943 = P14_86867; ({ const Value t200944[] = {({ const Value t200945[] = {x_86881, Value((less(x_86881, Value(50.0), 0) ? 60.0 : 57.6)), Value(0.9)}; call(G.ring3_3757, undefined, t200945, uint32_t(3)); }), Value(0.25), TX(2505), Value(0.7)}; invoke(t200943, NM(1804), SITE(130467), t200944, uint32_t(4)); }); });
}
(void)({ const Value t200946 = P14_86867; ({ const Value t200947[] = {({ const Value t200948[] = {TX(9968)}; call(G.m_3755, undefined, t200948, uint32_t(1)); }), TX(1424)}; invoke(t200946, NM(181), SITE(130468), t200947, uint32_t(2)); }); });
Value D9_86874 = ({ const Value t200949[] = {TX(9969)}; call(G.m_3755, undefined, t200949, uint32_t(1)); });
(void)({ const Value t200950 = P14_86867; ({ const Value t200951[] = {D9_86874, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t200950, NM(181), SITE(130469), t200951, uint32_t(2)); }); });
(void)({ const Value t200952 = P14_86867; ({ const Value t200953[] = {D9_86874, Value(20.0), Value(44.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.8), TX(1424), Value(0.25)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.45)})})}; invoke(t200952, NM(236), SITE(130470), t200953, uint32_t(4)); }); });
Value J4_86875 = ({ const Value t200954[] = {TX(9970)}; call(G.m_3755, undefined, t200954, uint32_t(1)); });
(void)({ const Value t200955 = P14_86867; ({ const Value t200956[] = {J4_86875}; invoke(t200955, NM(181), SITE(130471), t200956, uint32_t(1)); }); });
(void)({ const Value t200957 = P14_86867; ({ const Value t200958[] = {J4_86875, Value(33.0), Value(43.6), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.7), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t200957, NM(236), SITE(130472), t200958, uint32_t(4)); }); });
(void)({ const Value t200959 = P14_86867; ({ const Value t200960[] = {J4_86875, Value(0.3), TX(2505), Value(0.6)}; invoke(t200959, NM(183), SITE(130473), t200960, uint32_t(4)); }); });
(void)({ const Value t200961 = P14_86867; ({ const Value t200962[] = {({ const Value t200963[] = {TX(9971)}; call(G.s_3754, undefined, t200963, uint32_t(1)); })}; invoke(t200961, NM(96), SITE(130474), t200962, uint32_t(1)); }); });
(void)({ const Value t200964 = P14_86867; ({ const Value t200965[] = {({ const Value t200966[] = {TX(9971)}; call(G.s_3754, undefined, t200966, uint32_t(1)); }), Value(21.0), Value(41.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(1.0), TX(1416), Value(0.35)})})}; invoke(t200964, NM(1805), SITE(130475), t200965, uint32_t(4)); }); });
(void)({ const Value t200967 = P14_86867; ({ const Value t200968[] = {({ const Value t200969[] = {TX(9971)}; call(G.s_3754, undefined, t200969, uint32_t(1)); }), Value(0.25), TX(2505), Value(0.6)}; invoke(t200967, NM(1804), SITE(130476), t200968, uint32_t(4)); }); });
(void)({ const Value t200970 = P14_86867; ({ const Value t200971[] = {({ const Value t200972[] = {TX(9972)}; call(G.s_3754, undefined, t200972, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t200970, NM(96), SITE(130477), t200971, uint32_t(2)); }); });
Value E2_86876 = ({ const Value t200973[] = {TX(9973)}; call(G.s_3754, undefined, t200973, uint32_t(1)); });
(void)({ const Value t200974 = P14_86867; ({ const Value t200975[] = {E2_86876, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t200974, NM(96), SITE(130478), t200975, uint32_t(2)); }); });
(void)({ const Value t200976 = P14_86867; ({ const Value t200977[] = {E2_86876, Value(21.0), Value(51.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.4), TX(1424), Value(0.1)}), listed({Value(0.86), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.3)})})}; invoke(t200976, NM(1805), SITE(130479), t200977, uint32_t(4)); }); });
(void)({ const Value t200978 = P14_86867; ({ const Value t200979[] = {E2_86876, Value(0.4), TX(1424), Value(0.7)}; invoke(t200978, NM(1804), SITE(130480), t200979, uint32_t(4)); }); });
(void)({ const Value t200980 = P14_86867; ({ const Value t200981[] = {({ const Value t200982[] = {TX(9974)}; call(G.s_3754, undefined, t200982, uint32_t(1)); }), listed({Value(142.0), Value(24.0), Value(26.0)})}; invoke(t200980, NM(96), SITE(130481), t200981, uint32_t(2)); }); });
Value O2_86877 = ({ const Value t200983[] = {TX(9975)}; call(G.s_3754, undefined, t200983, uint32_t(1)); });
(void)({ const Value t200984 = P14_86867; ({ const Value t200985[] = {O2_86877, TX(1424)}; invoke(t200984, NM(96), SITE(130482), t200985, uint32_t(2)); }); });
{ double y_86882 = 29.2; double q2_86883 = 0.0;
for (; (y_86882 < 41.6); (void)(y_86882 = (y_86882 + 0.95)), (q2_86883 = (q2_86883 + 1.0))) {
{ double x_86884 = (54.6 + (Jmod(q2_86883, 2.0) * 0.6));
for (; (x_86884 < 80.0); (void)(x_86884 = (x_86884 + 1.2))) {
if ((({ double t200988 = x_86884; (t200988 > (54.0 + (Jmax(0.0, (35.0 - y_86882)) * 0.85))); }) && ({ double t200989 = x_86884; (t200989 < (79.6 - (Jmax(0.0, (34.0 - y_86882)) * 1.1))); }))) {
(void)({ const Value t200990 = P14_86867; ({ const Value t200991[] = {({ const Value t200992[] = {Value(x_86884), Value(y_86882), Value(0.3)}; call(G.ring3_3757, undefined, t200992, uint32_t(3)); }), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t200990, NM(96), SITE(130483), t200991, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t200993 = P14_86867; ({ const Value t200994[] = {O2_86877, Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t200993, NM(1804), SITE(130484), t200994, uint32_t(4)); }); });
for (Walk t200995(listed({Value(73.8), Value(61.8)})); t200995.next();) { Value x_86885 = t200995.now();
{
(void)({ const Value t200996 = P14_86867; ({ const Value t200997[] = {x_86885, Value(35.4), Value(5.3)}; invoke(t200996, NM(743), SITE(130485), t200997, uint32_t(3)); }); });
(void)({ const Value t200998 = P14_86867; ({ const Value t200999[] = {({ const Value t201000[] = {x_86885, Value(35.4), Value(5.0)}; call(G.ring3_3757, undefined, t201000, uint32_t(3)); }), Value(0.4), TX(1423), Value(0.9)}; invoke(t200998, NM(1804), SITE(130486), t200999, uint32_t(4)); }); });
(void)({ const Value t201001 = P14_86867; ({ const Value t201002[] = {({ const Value t201003[] = {x_86885, Value(35.4), Value(4.2)}; call(G.ring3_3757, undefined, t201003, uint32_t(3)); }), Value(31.0), Value(39.6), listed({listed({Value(0.0), listed({Value(92.0), Value(90.0), Value(86.0)}), Value(0.7)}), listed({Value(0.5), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t201001, NM(1805), SITE(130487), t201002, uint32_t(4)); }); });
}
}
(void)({ const Value t201004 = P14_86867; ({ const Value t201005[] = {({ const Value t201006[] = {TX(9976)}; call(G.s_3754, undefined, t201006, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t201004, NM(1804), SITE(130488), t201005, uint32_t(4)); }); });
return undefined;
}
// secOf 121116
Value w14787(const Call& c) { Globals& G = *now_; (void)c;     Value s2_86989 = c[0]; Value t201476 = c[1]; if (t201476.undef()) t201476 = Value(1.0); Value from3_86990 = t201476; 
Value a2_86991 = ({ const Value t201477[] = {s2_86989}; call(G.list2_3776, undefined, t201477, uint32_t(1)); }); Value out10_86992 = Value(array());
{ Value i_86993 = from3_86990;
for (; ({ Value t201479 = i_86993; less(t201479, lengthOf(a2_86991, SITE(130640)), 0); }); (i_86993 = Value((num(i_86993) + 1.0)))) {
{
Value p_86994 = element(a2_86991, i_86993); Value q2_86995 = element(a2_86991, add(i_86993, Value(1.0)));
(void)({ const Value t201480 = out10_86992; ({ const Value t201481[] = {listed({element(p_86994, 0.0), element(p_86994, 1.0)})}; invoke(t201480, NM(2), SITE(130641), t201481, uint32_t(1)); }); });
if (!truthy(q2_86995)) {
break;
}
Value u_86996 = ({ const Value t201482 = element(a2_86991, (num(i_86993) - 1.0)); truthy(t201482) ? t201482 : p_86994; }); Value v_86997 = ({ const Value t201483 = element(a2_86991, add(i_86993, Value(2.0))); truthy(t201483) ? t201483 : listed({Value((-num(element(p_86994, 0.0)))), element(p_86994, 1.0)}); }); double l_86999 = f14788(p_86994, q2_86995); Value A3_87001 = f14789(u_86996, p_86994, q2_86995, element(p_86994, 2.0), q2_86995, p_86994, l_86999); Value B12_87002 = f14789(p_86994, q2_86995, v_86997, element(q2_86995, 2.0), q2_86995, p_86994, l_86999);
if (!truthy(({ const Value t201484 = element(p_86994, 2.0); !truthy(t201484) ? t201484 : element(q2_86995, 2.0); }))) {
for (Walk t201485(listed({Value(0.33), Value(0.67)})); t201485.next();) { Value k_87009 = t201485.now();
{
double k2_87010 = (num(k_87009) * num(k_87009)); double k3_87011 = (k2_87010 * num(k_87009));
(void)({ const Value t201486 = out10_86992; ({ const Value t201487[] = {listed({({ const Value t201488[] = {Value(f14790(0.0, k3_87011, k2_87010, p_86994, k_87009, A3_87001, q2_86995, B12_87002))}; call(G.R_3775, undefined, t201488, uint32_t(1)); }), ({ const Value t201489[] = {Value(f14790(1.0, k3_87011, k2_87010, p_86994, k_87009, A3_87001, q2_86995, B12_87002))}; call(G.R_3775, undefined, t201489, uint32_t(1)); })})}; invoke(t201486, NM(2), SITE(130642), t201487, uint32_t(1)); }); });
}
}
}
}
} }
return out10_86992;
}
// draw 122159
Value w14837(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87276 = c[0]; 
Value c2_87277 = listed({Value(70.0), Value(75.0), Value(80.0)}); Value e_87278 = listed({Value(52.0), Value(56.0), Value(60.0)});
(void)({ const Value t203678[] = {P14_87276, Value(4.0)}; call(G.stalks_3793, undefined, t203678, uint32_t(2)); });
for (Walk t203679(listed({Value((-1.0)), Value(1.0)})); t203679.next();) { Value k_87281 = t203679.now();
{
(void)({ const Value t203680[] = {P14_87276, listed({listed({Value((num(k_87281) * 5.0)), Value((-1.2))}), listed({Value((num(k_87281) * 15.6)), Value((-7.4))})}), Value(9.6), Value(7.4), c2_87277}; call(G.spoke2_3791, undefined, t203680, uint32_t(5)); });
(void)({ const Value t203681[] = {P14_87276, listed({listed({Value((num(k_87281) * 9.4)), Value((-3.6))}), listed({Value((num(k_87281) * 14.6)), Value((-6.8))})}), Value(7.0), Value(6.0), e_87278}; call(G.spoke2_3791, undefined, t203681, uint32_t(5)); });
}
}
(void)({ const Value t203682[] = {P14_87276, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(9.6), Value(7.4), c2_87277}; call(G.spoke2_3791, undefined, t203682, uint32_t(5)); });
(void)({ const Value t203683[] = {P14_87276, listed({listed({Value(0.0), Value((-9.8))}), listed({Value(0.0), Value((-15.6))})}), Value(7.4), Value(6.4), e_87278}; call(G.spoke2_3791, undefined, t203683, uint32_t(5)); });
(void)({ const Value t203684[] = {P14_87276, Value(18.6), Value(3.2), c2_87277}; call(G.rim2_3790, undefined, t203684, uint32_t(4)); });
Value h4_87279 = ({ const Value t203685[] = {TX(10473)}; call(G.shut_3781, undefined, t203685, uint32_t(1)); });
(void)({ const Value t203686 = P14_87276; ({ const Value t203687[] = {h4_87279, Value((-9.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(56.0), Value(60.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t203686, NM(236), SITE(131378), t203687, uint32_t(4)); }); });
(void)({ const Value t203688 = P14_87276; ({ const Value t203689[] = {h4_87279, Value(0.4), TX(1424), Value(0.7)}; invoke(t203688, NM(183), SITE(131379), t203689, uint32_t(4)); }); });
Value q2_87280 = ({ const Value t203690[] = {Value((-5.2)), Value((-3.4)), Value(10.4), Value(5.2), Value(1.2)}; call(G.box6_3784, undefined, t203690, uint32_t(5)); });
(void)({ const Value t203691 = P14_87276; ({ const Value t203692[] = {q2_87280, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t203691, NM(181), SITE(131380), t203692, uint32_t(2)); }); });
(void)({ const Value t203693 = P14_87276; ({ const Value t203694[] = {q2_87280, Value(0.4), listed({Value(168.0), Value(40.0), Value(34.0)}), Value(0.8)}; invoke(t203693, NM(183), SITE(131381), t203694, uint32_t(4)); }); });
return undefined;
}
// dash 122572
Value w14854(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87333 = c[0]; 
(void)({ const Value t204566 = P14_87333; ({ const Value t204567[] = {({ const Value t204568[] = {Value(22.0), Value(21.0), Value(18.0), Value(7.0), Value(2.0)}; call(G.box6_3784, undefined, t204568, uint32_t(5)); }), TX(1424)}; invoke(t204566, NM(181), SITE(131666), t204567, uint32_t(2)); }); });
(void)({ const Value t204569 = P14_87333; ({ const Value t204570[] = {({ const Value t204571[] = {Value(23.2), Value(22.2), Value(15.6), Value(4.6), Value(1.2)}; call(G.box6_3784, undefined, t204571, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t204569, NM(236), SITE(131667), t204570, uint32_t(4)); }); });
(void)({ const Value t204572 = P14_87333; ({ const Value t204573[] = {({ const Value t204574[] = {Value(29.8), Value(27.0), Value(2.4), Value(22.0)}; call(G.box6_3784, undefined, t204574, uint32_t(4)); }), TX(1424)}; invoke(t204572, NM(181), SITE(131668), t204573, uint32_t(2)); }); });
(void)({ const Value t204575 = P14_87333; ({ const Value t204576[] = {({ const Value t204577[] = {TX(10660)}; call(G.shut_3781, undefined, t204577, uint32_t(1)); }), Value((-60.0)), Value((-23.6)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(0.8), listed({Value(58.0), Value(61.0), Value(64.0)})}), listed({Value(1.0), listed({Value(72.0), Value(76.0), Value(79.0)})})})}; invoke(t204575, NM(236), SITE(131669), t204576, uint32_t(4)); }); });
(void)({ const Value t204578 = P14_87333; ({ const Value t204579[] = {({ const Value t204580[] = {TX(10661)}; call(G.shut_3781, undefined, t204580, uint32_t(1)); }), Value((-29.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t204578, NM(236), SITE(131670), t204579, uint32_t(4)); }); });
(void)({ const Value t204581 = P14_87333; ({ const Value t204582[] = {({ const Value t204583[] = {TX(10662)}; call(G.shut_3781, undefined, t204583, uint32_t(1)); }), Value((-62.0)), Value((-42.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(46.0), Value(36.0)})}), listed({Value(0.7), listed({Value(44.0), Value(35.0), Value(28.0)})}), listed({Value(1.0), listed({Value(20.0), Value(18.0), Value(17.0)})})})}; invoke(t204581, NM(236), SITE(131671), t204582, uint32_t(4)); }); });
(void)({ const Value t204584 = P14_87333; ({ const Value t204585[] = {({ const Value t204586[] = {TX(10663)}; call(G.shut_3781, undefined, t204586, uint32_t(1)); }), Value((-54.0)), Value((-49.0)), listed({listed({Value(0.0), listed({Value(76.0), Value(60.0), Value(46.0)})}), listed({Value(1.0), listed({Value(116.0), Value(94.0), Value(72.0)})})})}; invoke(t204584, NM(236), SITE(131672), t204585, uint32_t(4)); }); });
(void)({ const Value t204587 = P14_87333; ({ const Value t204588[] = {({ const Value t204589[] = {TX(10664)}; call(G.shut_3781, undefined, t204589, uint32_t(1)); }), Value((-37.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t204587, NM(236), SITE(131673), t204588, uint32_t(4)); }); });
(void)({ const Value t204590 = P14_87333; ({ const Value t204591[] = {({ const Value t204592[] = {TX(10665)}; call(G.run4_3782, undefined, t204592, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.5)}; invoke(t204590, NM(183), SITE(131674), t204591, uint32_t(4)); }); });
(void)({ const Value t204593 = P14_87333; ({ const Value t204594[] = {({ const Value t204595[] = {TX(10666)}; call(G.shut_3781, undefined, t204595, uint32_t(1)); }), Value((-42.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(0.7), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t204593, NM(236), SITE(131675), t204594, uint32_t(4)); }); });
(void)({ const Value t204596 = P14_87333; ({ const Value t204597[] = {({ const Value t204598[] = {Value((-22.6)), Value((-31.6)), Value(1.7)}; call(G.ov2_3783, undefined, t204598, uint32_t(3)); }), TX(1424)}; invoke(t204596, NM(181), SITE(131676), t204597, uint32_t(2)); }); });
(void)({ const Value t204599 = P14_87333; ({ const Value t204600[] = {({ const Value t204601[] = {Value((-22.6)), Value((-31.6)), Value(1.2)}; call(G.ov2_3783, undefined, t204601, uint32_t(3)); }), TX(1426)}; invoke(t204599, NM(181), SITE(131677), t204600, uint32_t(2)); }); });
for (Walk t204602(listed({Value((-28.4)), Value((-34.4))})); t204602.next();) { Value x_87334 = t204602.now();
{
(void)({ const Value t204603 = P14_87333; ({ const Value t204604[] = {({ const Value t204605[] = {x_87334, Value((-32.0)), Value(2.0)}; call(G.ov2_3783, undefined, t204605, uint32_t(3)); }), TX(1424)}; invoke(t204603, NM(181), SITE(131678), t204604, uint32_t(2)); }); });
(void)({ const Value t204606 = P14_87333; ({ const Value t204607[] = {({ const Value t204608[] = {x_87334, Value((-32.0)), Value(1.5)}; call(G.ov2_3783, undefined, t204608, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t204606, NM(181), SITE(131679), t204607, uint32_t(2)); }); });
}
}
(void)({ const Value t204609 = P14_87333; ({ const Value t204610[] = {({ const Value t204611[] = {Value(22.6), Value((-31.6)), Value(1.7)}; call(G.ov2_3783, undefined, t204611, uint32_t(3)); }), TX(1424)}; invoke(t204609, NM(181), SITE(131680), t204610, uint32_t(2)); }); });
(void)({ const Value t204612 = P14_87333; ({ const Value t204613[] = {({ const Value t204614[] = {Value(22.6), Value((-31.6)), Value(1.2)}; call(G.ov2_3783, undefined, t204614, uint32_t(3)); }), listed({Value(44.0), Value(96.0), Value(60.0)})}; invoke(t204612, NM(181), SITE(131681), t204613, uint32_t(2)); }); });
for (Walk t204615(listed({Value((-54.0)), Value((-44.0))})); t204615.next();) { Value x_87335 = t204615.now();
{
(void)({ const Value t204616 = P14_87333; ({ const Value t204617[] = {({ const Value t204618[] = {x_87335, Value((-32.6)), Value(3.9)}; call(G.ov2_3783, undefined, t204618, uint32_t(3)); }), TX(2531)}; invoke(t204616, NM(181), SITE(131682), t204617, uint32_t(2)); }); });
(void)({ const Value t204619 = P14_87333; ({ const Value t204620[] = {({ const Value t204621[] = {x_87335, Value((-32.6)), Value(3.9)}; call(G.ov2_3783, undefined, t204621, uint32_t(3)); }), Value((-36.6)), Value((-28.6)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.35)})})}; invoke(t204619, NM(236), SITE(131683), t204620, uint32_t(4)); }); });
(void)({ const Value t204622 = P14_87333; ({ const Value t204623[] = {({ const Value t204624[] = {x_87335, Value((-32.6)), Value(3.9)}; call(G.ov2_3783, undefined, t204624, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t204622, NM(183), SITE(131684), t204623, uint32_t(4)); }); });
(void)({ const Value t204625 = P14_87333; ({ const Value t204626[] = {({ const Value t204627[] = {x_87335, Value((-32.6)), Value(2.2)}; call(G.ov2_3783, undefined, t204627, uint32_t(3)); }), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t204625, NM(183), SITE(131685), t204626, uint32_t(4)); }); });
}
}
(void)({ const Value t204628 = P14_87333; ({ const Value t204629[] = {({ const Value t204630[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box6_3784, undefined, t204630, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t204628, NM(181), SITE(131686), t204629, uint32_t(2)); }); });
(void)({ const Value t204631 = P14_87333; ({ const Value t204632[] = {({ const Value t204633[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box6_3784, undefined, t204633, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.5)}; invoke(t204631, NM(183), SITE(131687), t204632, uint32_t(4)); }); });
for (Walk t204634(listed({Value(47.0), Value(61.0)})); t204634.next();) { Value x_87336 = t204634.now();
(void)({ const Value t204635 = P14_87333; ({ const Value t204636[] = {({ const Value t204637[] = {x_87336, Value((-40.0)), Value(1.5)}; call(G.ov2_3783, undefined, t204637, uint32_t(3)); }), TX(2549), Value(0.7)}; invoke(t204635, NM(181), SITE(131688), t204636, uint32_t(3)); }); });
}
(void)({ const Value t204638 = P14_87333; ({ const Value t204639[] = {({ const Value t204640[] = {Value(50.0), Value((-41.2)), Value(8.0), Value(2.4)}; call(G.box6_3784, undefined, t204640, uint32_t(4)); }), listed({Value(52.0), Value(66.0), Value(58.0)}), Value(0.8)}; invoke(t204638, NM(181), SITE(131689), t204639, uint32_t(3)); }); });
return undefined;
}
// draw 122602
Value w14855(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87337 = c[0]; 
Value c2_87338 = listed({Value(36.0), Value(39.0), Value(41.0)});
(void)({ const Value t204641[] = {P14_87337, Value(7.0), Value(26.0)}; call(G.stalks_3793, undefined, t204641, uint32_t(3)); });
(void)({ const Value t204642 = P14_87337; ({ const Value t204643[] = {({ const Value t204644[] = {TX(10667)}; call(G.half2_3779, undefined, t204644, uint32_t(1)); }), Value((-7.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t204642, NM(236), SITE(131690), t204643, uint32_t(4)); }); });
(void)({ const Value t204645 = P14_87337; ({ const Value t204646[] = {({ const Value t204647[] = {TX(10668)}; call(G.arch2_3780, undefined, t204647, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t204645, NM(183), SITE(131691), t204646, uint32_t(4)); }); });
(void)({ const Value t204648 = P14_87337; ({ const Value t204649[] = {({ const Value t204650[] = {TX(10669)}; call(G.arch2_3780, undefined, t204650, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t204648, NM(183), SITE(131692), t204649, uint32_t(4)); }); });
for (Walk t204651(listed({Value((-1.0)), Value(1.0)})); t204651.next();) { Value k_87339 = t204651.now();
{
Value d_87340 = ({ const Value t204652[] = {glue({Value((3.0 * num(k_87339))), TX(10670), Value((9.0 * num(k_87339))), TX(10670), Value((15.4 * num(k_87339))), TX(10671), Value((12.6 * num(k_87339))), TX(10672), Value((7.0 * num(k_87339))), TX(10673)})}; call(G.shut_3781, undefined, t204652, uint32_t(1)); });
(void)({ const Value t204653 = P14_87337; ({ const Value t204654[] = {d_87340, c2_87338}; invoke(t204653, NM(181), SITE(131693), t204654, uint32_t(2)); }); });
(void)({ const Value t204655 = P14_87337; ({ const Value t204656[] = {d_87340, Value((-15.0)), Value((-6.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.06)})})}; invoke(t204655, NM(236), SITE(131694), t204656, uint32_t(4)); }); });
(void)({ const Value t204657 = P14_87337; ({ const Value t204658[] = {d_87340, Value(0.3), TX(1424), Value(0.5)}; invoke(t204657, NM(183), SITE(131695), t204658, uint32_t(4)); }); });
}
}
(void)({ const Value t204659[] = {P14_87337, Value(19.4), Value(2.3), c2_87338}; call(G.rim2_3790, undefined, t204659, uint32_t(4)); });
(void)({ const Value t204660 = P14_87337; ({ const Value t204661[] = {({ const Value t204662[] = {Value(0.0), Value((-0.8)), Value(3.2)}; call(G.ov2_3783, undefined, t204662, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t204660, NM(183), SITE(131696), t204661, uint32_t(4)); }); });
return undefined;
}
// front 124585
Value w14935(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87776 = c[0]; 
Value D9_87777 = ({ const Value t208070[] = {G.F22_3853}; call(G.sym_3830, undefined, t208070, uint32_t(1)); }); Value R3_87778 = ({ const Value t208071[] = {TX(11344)}; call(G.sym_3830, undefined, t208071, uint32_t(1)); });
(void)({ const Value t208072 = P14_87776; ({ const Value t208073[] = {Value(69.6), Value(32.5), Value(17.5)}; invoke(t208072, NM(539), SITE(132957), t208073, uint32_t(3)); }); });
(void)({ const Value t208074[] = {P14_87776, Value(123.0), Value(14.0), Value(36.0)}; call(G.under7_3836, undefined, t208074, uint32_t(4)); });
(void)({ const Value t208075 = P14_87776; ({ const Value t208076[] = {D9_87777}; invoke(t208075, NM(181), SITE(132958), t208076, uint32_t(1)); }); });
(void)({ const Value t208077[] = {P14_87776, D9_87777, Value(86.0), Value(34.0), Value(182.0)}; call(G.round11_3834, undefined, t208077, uint32_t(5)); });
(void)({ const Value t208078[] = {P14_87776, D9_87777, Value(88.0), Value(104.0), Value(126.0), TX(1355), Value(0.2)}; call(G.band4_3835, undefined, t208078, uint32_t(7)); });
(void)({ const Value t208079 = P14_87776; ({ const Value t208080[] = {R3_87778, TX(2562)}; invoke(t208079, NM(181), SITE(132959), t208080, uint32_t(2)); }); });
(void)({ const Value t208081 = P14_87776; ({ const Value t208082[] = {R3_87778, Value(178.0), Value(195.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t208081, NM(236), SITE(132960), t208082, uint32_t(4)); }); });
(void)({ const Value t208083 = P14_87776; ({ const Value t208084[] = {TX(11345), Value(0.8), TX(2505), Value(0.6)}; invoke(t208083, NM(183), SITE(132961), t208084, uint32_t(4)); }); });
Value W8_87779 = TX(11346);
(void)({ const Value t208085[] = {P14_87776, W8_87779, TX(11347), Value(133.0), Value(175.0), listed({listed({Value(36.0), Value(146.0), Value(40.0), Value(16.0)})})}; call(G.pane6_3837, undefined, t208085, uint32_t(6)); });
(void)({ const Value t208086 = P14_87776; ({ const Value t208087[] = {W8_87779, Value(0.6), TX(2549), Value(0.7)}; invoke(t208086, NM(183), SITE(132962), t208087, uint32_t(4)); }); });
(void)({ const Value t208088 = P14_87776; ({ const Value t208089[] = {W8_87779, Value(0.25), TX(2505), Value(0.4)}; invoke(t208088, NM(183), SITE(132963), t208089, uint32_t(4)); }); });
(void)({ const Value t208090 = P14_87776; ({ const Value t208091[] = {({ const Value t208092[] = {Value(0.0), Value(167.6), Value(18.0), Value(5.6), Value(1.6)}; call(G.box7_3833, undefined, t208092, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t208090, NM(181), SITE(132964), t208091, uint32_t(3)); }); });
(void)({ const Value t208093 = P14_87776; ({ const Value t208094[] = {TX(11348), Value(0.9), TX(2549), Value(0.95)}; invoke(t208093, NM(183), SITE(132965), t208094, uint32_t(4)); }); });
(void)({ const Value t208095 = P14_87776; ({ const Value t208096[] = {TX(11349), Value(0.9), TX(2549), Value(0.95)}; invoke(t208095, NM(183), SITE(132966), t208096, uint32_t(4)); }); });
for (Walk t208097(listed({Value(11.0), Value(57.0)})); t208097.next();) { Value x_87783 = t208097.now();
(void)({ const Value t208098 = P14_87776; ({ const Value t208099[] = {({ const Value t208100[] = {x_87783, Value(131.6), Value(1.3)}; call(G.ell_3832, undefined, t208100, uint32_t(3)); }), TX(2549)}; invoke(t208098, NM(181), SITE(132967), t208099, uint32_t(2)); }); });
}
(void)({ const Value t208101 = P14_87776; ({ const Value t208102[] = {TX(11350), Value(0.45), TX(2505), Value(0.45)}; invoke(t208101, NM(1804), SITE(132968), t208102, uint32_t(4)); }); });
(void)({ const Value t208103 = P14_87776; ({ const Value t208104[] = {TX(11351), Value(118.0), Value(128.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t208103, NM(236), SITE(132969), t208104, uint32_t(4)); }); });
(void)({ const Value t208105 = P14_87776; ({ const Value t208106[] = {TX(11352), Value(0.45), TX(1416), Value(0.6)}; invoke(t208105, NM(183), SITE(132970), t208106, uint32_t(4)); }); });
(void)({ const Value t208107 = P14_87776; ({ const Value t208108[] = {TX(11353), Value(0.4), TX(1416), Value(0.55)}; invoke(t208107, NM(183), SITE(132971), t208108, uint32_t(4)); }); });
Value G16_87780 = TX(11354);
(void)({ const Value t208109 = P14_87776; ({ const Value t208110[] = {G16_87780}; invoke(t208109, NM(181), SITE(132972), t208110, uint32_t(1)); }); });
(void)({ const Value t208111 = P14_87776; ({ const Value t208112[] = {G16_87780, Value(110.0), Value(125.0), listed({listed({Value(0.0), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t208111, NM(236), SITE(132973), t208112, uint32_t(4)); }); });
(void)({ const Value t208113 = P14_87776; ({ const Value t208114[] = {G16_87780, Value(0.8), TX(2549), Value(0.8)}; invoke(t208113, NM(183), SITE(132974), t208114, uint32_t(4)); }); });
(void)({ const Value t208115 = P14_87776; ({ const Value t208116[] = {G16_87780, Value(0.3), TX(2505), Value(0.5)}; invoke(t208115, NM(183), SITE(132975), t208116, uint32_t(4)); }); });
{ double x_87784 = 6.0;
for (; (x_87784 < 58.0); (void)(x_87784 = (x_87784 + 2.3))) {
(void)({ const Value t208118 = P14_87776; ({ const Value t208119[] = {glue({TX(1643), Value(x_87784), TX(11355), Value(x_87784), TX(8959)}), Value(1.2), TX(1424), Value(1.0)}; invoke(t208118, NM(1804), SITE(132976), t208119, uint32_t(4)); }); });
} }
(void)({ const Value t208120 = P14_87776; ({ const Value t208121[] = {({ const Value t208122[] = {Value(0.0), Value(92.4), Value(15.6)}; call(G.ell_3832, undefined, t208122, uint32_t(3)); }), TX(1416), Value(0.35)}; invoke(t208120, NM(181), SITE(132977), t208121, uint32_t(3)); }); });
(void)({ const Value t208123 = P14_87776; ({ const Value t208124[] = {({ const Value t208125[] = {Value(0.0), Value(92.8), Value(15.2)}; call(G.ell_3832, undefined, t208125, uint32_t(3)); })}; invoke(t208123, NM(181), SITE(132978), t208124, uint32_t(1)); }); });
(void)({ const Value t208126 = P14_87776; ({ const Value t208127[] = {({ const Value t208128[] = {Value(0.0), Value(92.8), Value(14.6)}; call(G.ell_3832, undefined, t208128, uint32_t(3)); }), Value(1.6), TX(2549), Value(0.95)}; invoke(t208126, NM(183), SITE(132979), t208127, uint32_t(4)); }); });
(void)({ const Value t208129 = P14_87776; ({ const Value t208130[] = {({ const Value t208131[] = {Value(0.0), Value(92.8), Value(15.6)}; call(G.ell_3832, undefined, t208131, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.5)}; invoke(t208129, NM(183), SITE(132980), t208130, uint32_t(4)); }); });
(void)({ const Value t208132 = P14_87776; ({ const Value t208133[] = {({ const Value t208134[] = {Value(62.4), Value(83.4), Value(12.0), Value(12.4)}; call(G.ell_3832, undefined, t208134, uint32_t(4)); }), TX(1416), Value(0.5)}; invoke(t208132, NM(96), SITE(132981), t208133, uint32_t(3)); }); });
(void)({ const Value t208135 = P14_87776; ({ const Value t208136[] = {({ const Value t208137[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_3832, undefined, t208137, uint32_t(3)); }), TX(1423)}; invoke(t208135, NM(96), SITE(132982), t208136, uint32_t(2)); }); });
(void)({ const Value t208138 = P14_87776; ({ const Value t208139[] = {({ const Value t208140[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_3832, undefined, t208140, uint32_t(3)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t208138, NM(1804), SITE(132983), t208139, uint32_t(4)); }); });
(void)({ const Value t208141 = P14_87776; ({ const Value t208142[] = {({ const Value t208143[] = {Value(62.4), Value(84.0), Value(9.4)}; call(G.ell_3832, undefined, t208143, uint32_t(3)); }), TX(2532)}; invoke(t208141, NM(96), SITE(132984), t208142, uint32_t(2)); }); });
(void)({ const Value t208144 = P14_87776; ({ const Value t208145[] = {TX(180), ({ const Value t208146[] = {Value(62.4), Value(84.0), Value(9.0)}; call(G.ell_3832, undefined, t208146, uint32_t(3)); }), listed({Value(204.0), Value(211.0), Value(212.0)})}; invoke(t208144, NM(257), SITE(132985), t208145, uint32_t(3)); }); });
{ double x_87785 = 55.6;
for (; (x_87785 < 70.0); (void)(x_87785 = (x_87785 + 1.9))) {
(void)({ const Value t208148 = P14_87776; ({ const Value t208149[] = {glue({TX(1643), Value(x_87785), TX(1), Value((84.0 - std::sqrt((79.0 - Jpow((x_87785 - 62.4), 2.0))))), TX(2502), Value(x_87785), TX(1), Value((84.0 + std::sqrt((79.0 - Jpow((x_87785 - 62.4), 2.0)))))}), Value(0.25), TX(2532), Value(0.6)}; invoke(t208148, NM(1804), SITE(132986), t208149, uint32_t(4)); }); });
} }
Value V3_87781 = ({ const Value t208150[] = {Value(63.0), Value(59.4), Value(23.0), Value(7.6), Value(1.2)}; call(G.box7_3833, undefined, t208150, uint32_t(5)); });
(void)({ const Value t208151 = P14_87776; ({ const Value t208152[] = {V3_87781, TX(2549)}; invoke(t208151, NM(96), SITE(132987), t208152, uint32_t(2)); }); });
(void)({ const Value t208153 = P14_87776; ({ const Value t208154[] = {V3_87781, Value(0.35), TX(2505), Value(0.7)}; invoke(t208153, NM(1804), SITE(132988), t208154, uint32_t(4)); }); });
(void)({ const Value t208155 = P14_87776; ({ const Value t208156[] = {TX(1857), ({ const Value t208157[] = {Value(63.0), Value(59.4), Value(20.0), Value(5.4), Value(0.8)}; call(G.box7_3833, undefined, t208157, uint32_t(5)); }), TX(1426)}; invoke(t208155, NM(257), SITE(132989), t208156, uint32_t(3)); }); });
{ double x_87786 = 55.0;
for (; (x_87786 < 72.0); (void)(x_87786 = (x_87786 + 2.0))) {
(void)({ const Value t208159 = P14_87776; ({ const Value t208160[] = {glue({TX(1643), Value(x_87786), TX(11356)}), Value(0.25), TX(2505), Value(0.25)}; invoke(t208159, NM(1804), SITE(132990), t208160, uint32_t(4)); }); });
} }
Value K_87782 = ({ const Value t208161[] = {TX(11357)}; call(G.sym_3830, undefined, t208161, uint32_t(1)); });
(void)({ const Value t208162 = P14_87776; ({ const Value t208163[] = {K_87782, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t208162, NM(181), SITE(132991), t208163, uint32_t(2)); }); });
(void)({ const Value t208164 = P14_87776; ({ const Value t208165[] = {K_87782, Value(33.0), Value(52.0), listed({listed({Value(0.0), TX(2505), Value(0.6)}), listed({Value(0.25), TX(2505), Value(0.22)}), listed({Value(0.5), TX(1575), Value(0.1)}), listed({Value(0.68), TX(1575), Value(0.5)}), listed({Value(0.82), TX(2505), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t208164, NM(236), SITE(132992), t208165, uint32_t(4)); }); });
(void)({ const Value t208166 = P14_87776; ({ const Value t208167[] = {K_87782, Value(0.4), TX(2505), Value(0.7)}; invoke(t208166, NM(183), SITE(132993), t208167, uint32_t(4)); }); });
(void)({ const Value t208168 = P14_87776; ({ const Value t208169[] = {TX(11358), Value(0.4), TX(2505), Value(0.6)}; invoke(t208168, NM(1804), SITE(132994), t208169, uint32_t(4)); }); });
(void)({ const Value t208170 = P14_87776; ({ const Value t208171[] = {({ const Value t208172[] = {Value(0.0), Value(40.4), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_3833, undefined, t208172, uint32_t(5)); }), TX(1424)}; invoke(t208170, NM(181), SITE(132995), t208171, uint32_t(2)); }); });
(void)({ const Value t208173 = P14_87776; ({ const Value t208174[] = {Value(0.0), Value(40.4), Value(52.0), Value(11.0)}; invoke(t208173, NM(573), SITE(132996), t208174, uint32_t(4)); }); });
return undefined;
}
// arc 125140
Value w14976(const Call& c) { (void)c;     Value x_88007 = c[0]; Value y_88008 = c[1]; Value r_88009 = c[2]; Value R3_88010 = c[3]; Value a2_88011 = c[4]; Value b_88012 = c[5]; 
double n3_88014 = Jmax(2.0, std::ceil((std::fabs((num(b_88012) - num(a2_88011))) / 8.0))); Value o_88015 = Value(array());
{ double i_88018 = 0.0;
for (; (i_88018 <= n3_88014); (i_88018 = (i_88018 + 1.0))) {
(void)({ const Value t209050 = o_88015; ({ const Value t209051[] = {f14977(R3_88010, add(a2_88011, Value((({ double t209052 = (num(b_88012) - num(a2_88011)); (t209052 * i_88018); }) / n3_88014))), x_88007, y_88008)}; invoke(t209050, NM(2), SITE(133350), t209051, uint32_t(1)); }); });
} }
{ double i_88019 = n3_88014;
for (; (i_88019 >= 0.0); (i_88019 = (i_88019 - 1.0))) {
(void)({ const Value t209054 = o_88015; ({ const Value t209055[] = {f14977(r_88009, add(a2_88011, Value((({ double t209056 = (num(b_88012) - num(a2_88011)); (t209056 * i_88019); }) / n3_88014))), x_88007, y_88008)}; invoke(t209054, NM(2), SITE(133351), t209055, uint32_t(1)); }); });
} }
return add(add(TX(1643), ({ const Value t209057 = o_88015; ({ const Value t209058[] = {TX(2502)}; invoke(t209057, NM(17), SITE(133352), t209058, uint32_t(1)); }); })), TX(2503));
}
// dash 125372
Value w14985(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88049 = c[0]; 
(void)({ const Value t209461[] = {P14_88049, TX(11620), Value((-28.0)), Value((-15.4))}; call(G.lid3_3876, undefined, t209461, uint32_t(4)); });
(void)({ const Value t209462 = P14_88049; ({ const Value t209463[] = {TX(11621), TX(1424)}; invoke(t209462, NM(181), SITE(133507), t209463, uint32_t(2)); }); });
(void)({ const Value t209464 = P14_88049; ({ const Value t209465[] = {TX(11622), Value((-39.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(22.0), Value(24.0), Value(26.0)})})})}; invoke(t209464, NM(236), SITE(133508), t209465, uint32_t(4)); }); });
(void)({ const Value t209466 = P14_88049; ({ const Value t209467[] = {TX(11623), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t209466, NM(181), SITE(133509), t209467, uint32_t(2)); }); });
(void)({ const Value t209468 = P14_88049; ({ const Value t209469[] = {({ const Value t209470[] = {Value(28.4), Value((-29.4)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_3864, undefined, t209470, uint32_t(5)); }), listed({Value(128.0), Value(24.0), Value(22.0)})}; invoke(t209468, NM(181), SITE(133510), t209469, uint32_t(2)); }); });
(void)({ const Value t209471 = P14_88049; ({ const Value t209472[] = {({ const Value t209473[] = {Value(28.4), Value((-33.0)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_3864, undefined, t209473, uint32_t(5)); }), TX(1424)}; invoke(t209471, NM(181), SITE(133511), t209472, uint32_t(2)); }); });
(void)({ const Value t209474 = P14_88049; ({ const Value t209475[] = {({ const Value t209476[] = {Value(34.0), Value((-28.6)), Value(7.4), Value(2.0), Value(0.3)}; call(G.rr_3864, undefined, t209476, uint32_t(5)); }), listed({Value(66.0), Value(18.0), Value(18.0)})}; invoke(t209474, NM(181), SITE(133512), t209475, uint32_t(2)); }); });
{ double i_88050 = 0.0;
for (; (i_88050 < 9.0); (i_88050 = (i_88050 + 1.0))) {
(void)({ const Value t209478 = P14_88049; ({ const Value t209479[] = {({ const Value t209480[] = {Value((34.0 + (Jmod(i_88050, 3.0) * 2.6))), Value(((-31.2) - (double(i32((i_88050 / 3.0)) | i32(0.0)) * 1.9))), Value(2.0), Value(1.3), Value(0.2)}; call(G.rr_3864, undefined, t209480, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t209478, NM(181), SITE(133513), t209479, uint32_t(2)); }); });
} }
(void)({ const Value t209481[] = {P14_88049, Value(44.4), Value((-35.4)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent5_3873, undefined, t209481, uint32_t(7)); });
(void)({ const Value t209482[] = {P14_88049, Value(57.0), Value((-35.6)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent5_3873, undefined, t209482, uint32_t(7)); });
(void)({ const Value t209483 = P14_88049; ({ const Value t209484[] = {TX(11624), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t209483, NM(181), SITE(133514), t209484, uint32_t(2)); }); });
(void)({ const Value t209485 = P14_88049; ({ const Value t209486[] = {TX(11625), Value(0.5), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)}; invoke(t209485, NM(183), SITE(133515), t209486, uint32_t(4)); }); });
(void)({ const Value t209487 = P14_88049; ({ const Value t209488[] = {({ const Value t209489[] = {Value(36.0), Value((-50.0)), Value(22.0), Value(6.4), Value(0.6)}; call(G.rr_3864, undefined, t209489, uint32_t(5)); }), TX(1424)}; invoke(t209487, NM(181), SITE(133516), t209488, uint32_t(2)); }); });
for (Walk t209490(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0)})); t209490.next();) { Value x_88051 = t209490.now();
(void)({ const Value t209491 = P14_88049; ({ const Value t209492[] = {({ const Value t209493[] = {x_88051, Value((-45.6)), Value(2.2), Value(0.9), Value(0.2)}; call(G.rr_3864, undefined, t209493, uint32_t(5)); }), listed({Value(120.0), Value(92.0), Value(40.0)})}; invoke(t209491, NM(181), SITE(133517), t209492, uint32_t(2)); }); });
}
(void)({ const Value t209494[] = {P14_88049, Value((-52.0)), Value((-35.0)), Value(16.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_3873, undefined, t209494, uint32_t(7)); });
(void)({ const Value t209495 = P14_88049; ({ const Value t209496[] = {TX(11626), Value(0.5), TX(1424), Value(0.8)}; invoke(t209495, NM(183), SITE(133518), t209496, uint32_t(4)); }); });
(void)({ const Value t209497[] = {P14_88049, Value((-46.0)), Value((-43.6)), Value(2.6)}; call(G.knob_3874, undefined, t209497, uint32_t(4)); });
(void)({ const Value t209498 = P14_88049; ({ const Value t209499[] = {TX(11627), Value(0.5), TX(1424), Value(0.8)}; invoke(t209498, NM(183), SITE(133519), t209499, uint32_t(4)); }); });
(void)({ const Value t209500[] = {P14_88049, Value(71.4), Value((-39.4)), Value(8.6), Value(5.6), Value(4.0), Value(1.0)}; call(G.vent5_3873, undefined, t209500, uint32_t(7)); });
(void)({ const Value t209501 = P14_88049; ({ const Value t209502[] = {TX(11628), Value(0.5), TX(1424), Value(0.7)}; invoke(t209501, NM(183), SITE(133520), t209502, uint32_t(4)); }); });
(void)({ const Value t209503[] = {P14_88049, Value(36.0), Value(17.6), Value(26.0), Value(6.8)}; call(G.mirror8_3877, undefined, t209503, uint32_t(5)); });
return undefined;
}
// draw 128430
Value w15094(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88839 = c[0]; 
for (Walk t214719(listed({Value((-1.0)), Value(1.0)})); t214719.next();) { Value s2_88842 = t214719.now();
{
Value d_88843 = glue({TX(1643), Value((num(s2_88842) * 9.6)), TX(12660), Value((num(s2_88842) * 13.4)), TX(12661), Value((num(s2_88842) * 14.4)), TX(12662), Value((num(s2_88842) * 11.6)), TX(12663)});
(void)({ const Value t214720 = P14_88839; ({ const Value t214721[] = {d_88843, listed({Value(186.0), Value(189.0), Value(188.0)})}; invoke(t214720, NM(181), SITE(135564), t214721, uint32_t(2)); }); });
(void)({ const Value t214722 = P14_88839; ({ const Value t214723[] = {d_88843, Value(0.3), TX(2505), Value(0.8)}; invoke(t214722, NM(183), SITE(135565), t214723, uint32_t(4)); }); });
}
}
Value R3_88840 = TX(12664);
(void)({ const Value t214724 = P14_88839; ({ const Value t214725[] = {R3_88840, Value(2.8), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0)}; invoke(t214724, NM(183), SITE(135566), t214725, uint32_t(4)); }); });
{
Value c2_88844 = get(P14_88839, NM(128), SITE(135567));
(void)({ const Value t214726 = c2_88844; invoke(t214726, NM(31), SITE(135568), nullptr, uint32_t(0)); });
(void)({ Value t214728; t214728 = ({ const Value t214729 = c2_88844; const Value t214730 = get(t214729, NM(1124), SITE(135569)); if (t214730.none()) goto L214727; ({ const Value t214731[] = {listed({Value(0.55), Value(0.55)})}; call(t214730, t214729, t214731, uint32_t(1)); }); }); L214727: t214728; });
(void)({ const Value t214732 = P14_88839; ({ const Value t214733[] = {R3_88840, Value(2.2), listed({Value(82.0), Value(86.0), Value(88.0)}), Value(0.5)}; invoke(t214732, NM(183), SITE(135570), t214733, uint32_t(4)); }); });
(void)({ const Value t214734 = c2_88844; invoke(t214734, NM(38), SITE(135571), nullptr, uint32_t(0)); });
}
(void)({ const Value t214735 = P14_88839; ({ const Value t214736[] = {TX(12665), Value(0.5), TX(1575), Value(0.5)}; invoke(t214735, NM(183), SITE(135572), t214736, uint32_t(4)); }); });
for (Walk t214737(listed({Value((-1.0)), Value(1.0)})); t214737.next();) { Value s2_88845 = t214737.now();
{
Value G16_88847 = glue({TX(1643), f15095(listed({listed({Value(11.0), Value(11.0)})}), s2_88845), TX(2526), f15095(listed({listed({Value(14.4), Value(9.4)}), listed({Value(18.2), Value(4.0)}), listed({Value(18.5), Value(0.0)})}), s2_88845), TX(2526), f15095(listed({listed({Value(18.4), Value((-4.0))}), listed({Value(17.4), Value((-7.0))}), listed({Value(16.0), Value((-8.4))})}), s2_88845), TX(2502), f15095(listed({listed({Value(12.6), Value((-7.4))})}), s2_88845), TX(2526), f15095(listed({listed({Value(11.0), Value((-7.6))}), listed({Value(9.0), Value((-8.4))}), listed({Value(8.0), Value((-7.6))})}), s2_88845), TX(2526), f15095(listed({listed({Value(8.4), Value((-4.6))}), listed({Value(11.4), Value((-4.0))}), listed({Value(13.4), Value(0.0)})}), s2_88845), TX(2526), f15095(listed({listed({Value(14.0), Value(3.0)}), listed({Value(11.0), Value(6.0)}), listed({Value(9.4), Value(8.6)})}), s2_88845), TX(2503)});
(void)({ const Value t214738 = P14_88839; ({ const Value t214739[] = {G16_88847, listed({Value(142.0), Value(24.0), Value(32.0)})}; invoke(t214738, NM(181), SITE(135573), t214739, uint32_t(2)); }); });
(void)({ const Value t214740 = P14_88839; ({ const Value t214741[] = {G16_88847, Value(({ double t214742 = (num(s2_88845) * 8.0); Jmin(t214742, (num(s2_88845) * 18.5)); })), Value(({ double t214743 = (num(s2_88845) * 8.0); Jmax(t214743, (num(s2_88845) * 18.5)); })), (less(s2_88845, Value(0.0), 1) ? listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1575), Value(0.08)}), listed({Value(1.0), TX(1424), Value(0.4)})}) : listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.4), TX(1575), Value(0.08)}), listed({Value(1.0), TX(1424), Value(0.3)})}))}; invoke(t214740, NM(1803), SITE(135574), t214741, uint32_t(4)); }); });
(void)({ const Value t214744 = P14_88839; ({ const Value t214745[] = {G16_88847, Value(0.3), TX(1424), Value(0.7)}; invoke(t214744, NM(183), SITE(135575), t214745, uint32_t(4)); }); });
}
}
Value F6_88841 = TX(12666);
(void)({ const Value t214746 = P14_88839; ({ const Value t214747[] = {F6_88841, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(96.0), Value(93.0), Value(88.0)})}), listed({Value(0.5), listed({Value(178.0), Value(174.0), Value(166.0)})}), listed({Value(1.0), listed({Value(136.0), Value(133.0), Value(127.0)})})})}; invoke(t214746, NM(236), SITE(135576), t214747, uint32_t(4)); }); });
(void)({ const Value t214748 = P14_88839; ({ const Value t214749[] = {F6_88841, Value(0.3), TX(2505), Value(0.7)}; invoke(t214748, NM(183), SITE(135577), t214749, uint32_t(4)); }); });
(void)({ const Value t214750 = P14_88839; ({ const Value t214751[] = {({ const Value t214752[] = {Value(0.0), Value((-13.4)), Value(3.4), Value(1.0), Value(0.2)}; call(G.box7_3833, undefined, t214752, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(58.0)})}; invoke(t214750, NM(181), SITE(135578), t214751, uint32_t(2)); }); });
(void)({ const Value t214753 = P14_88839; ({ const Value t214754[] = {({ const Value t214755[] = {Value(0.0), Value((-2.0)), Value(6.9)}; call(G.ell_3832, undefined, t214755, uint32_t(3)); }), TX(1424)}; invoke(t214753, NM(181), SITE(135579), t214754, uint32_t(2)); }); });
(void)({ const Value t214756 = P14_88839; ({ const Value t214757[] = {({ const Value t214758[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_3832, undefined, t214758, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t214756, NM(181), SITE(135580), t214757, uint32_t(2)); }); });
(void)({ const Value t214759 = P14_88839; ({ const Value t214760[] = {({ const Value t214761[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_3832, undefined, t214761, uint32_t(3)); }), Value((-9.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.45)})})}; invoke(t214759, NM(236), SITE(135581), t214760, uint32_t(4)); }); });
(void)({ const Value t214762 = P14_88839; ({ const Value t214763[] = {({ const Value t214764[] = {Value(0.0), Value((-2.0)), Value(2.6), Value(1.8)}; call(G.ell_3832, undefined, t214764, uint32_t(4)); }), TX(1423)}; invoke(t214762, NM(181), SITE(135582), t214763, uint32_t(2)); }); });
(void)({ const Value t214765 = P14_88839; ({ const Value t214766[] = {({ const Value t214767[] = {Value(0.0), Value((-2.0)), Value(2.1), Value(1.35)}; call(G.ell_3832, undefined, t214767, uint32_t(4)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t214765, NM(181), SITE(135583), t214766, uint32_t(2)); }); });
for (Walk t214768(listed({Value((-8.9)), Value(8.9)})); t214768.next();) { Value x_88851 = t214768.now();
{
(void)({ const Value t214769 = P14_88839; ({ const Value t214770[] = {({ const Value t214771[] = {x_88851, Value(0.9), Value(1.45)}; call(G.ell_3832, undefined, t214771, uint32_t(3)); }), TX(1424)}; invoke(t214769, NM(181), SITE(135584), t214770, uint32_t(2)); }); });
(void)({ const Value t214772 = P14_88839; ({ const Value t214773[] = {({ const Value t214774[] = {x_88851, Value(0.9), Value(1.45)}; call(G.ell_3832, undefined, t214774, uint32_t(3)); }), Value(0.25), TX(2549), Value(0.7)}; invoke(t214772, NM(183), SITE(135585), t214773, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 130702
Value w15215(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89555 = c[0]; Value L3_89556 = c[1]; Value X_89557 = c[2]; 
(void)({ const Value t219062[] = {P14_89555, L3_89556, X_89557, made(SHAPE(2101), {Value(0.86), Value(0.78), Value(8.0), Value(13.0), Value(5.0), Value(0.7), Value(0.46), Value(0.2), Value(14.0)})}; call(G.plain9_3965, undefined, t219062, uint32_t(4)); });
return undefined;
}
// function 131176
Value w15304(const Call& c) { Globals& G = *now_; (void)c;   const double y_89928 = num(c.fn->held_()[0]);  const Value t219783 = listOf(c[0]); Value u_89959 = element(t219783, 0.0); 
return ({ const Value t219784[] = {Value(14.0), Value((y_89928 + 74.0)), Value((y_89928 + 95.0)), Value(f15300(u_89959)), Value(0.35)}; call(G.rounded_3980, undefined, t219784, uint32_t(5)); });
}
// function 132040
Value w15399(const Call& c) { (void)c;   const Value k_90275 = c.fn->held_()[0];  Value v_90276 = c[0]; 
return Value(Jmin(255.0, (num(v_90276) * num(k_90275))));
}
// spot6 132379
Value w15442(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_90562 = c.fn->held_()[0]; const Value e_90565 = c.fn->held_()[1];  Value s1_90571 = c[0]; Value o_90572 = c[1]; Value h4_90573 = c[2]; Value r_90574 = c[3]; Value c2_90575 = c[4]; Value a2_90576 = c[5]; 
Value p_90577 = ({ const Value t221317 = self; ({ const Value t221318[] = {s1_90571, o_90572, h4_90573}; invoke(t221317, NM(53), SITE(138606), t221318, uint32_t(3)); }); });
(void)({ const Value t221319 = A3_90562; ({ const Value t221320[] = {listed({({ Value t221321 = element(p_90577, 0.0); add(t221321, element(e_90565, 0.0)); }), ({ Value t221322 = element(p_90577, 1.0); add(t221322, element(e_90565, 1.0)); }), ({ Value t221323 = element(p_90577, 2.0); add(t221323, element(e_90565, 2.0)); })}), r_90574, listed({Value((num(element(c2_90575, 0.0)) / 255.0)), Value((num(element(c2_90575, 1.0)) / 255.0)), Value((num(element(c2_90575, 2.0)) / 255.0))}), a2_90576}; invoke(t221319, NM(826), SITE(138607), t221320, uint32_t(4)); }); });
return undefined;
}
// door 135552
Value w15722(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92245 = c[0]; 
(void)({ const Value t226018 = D9_92245; ({ const Value t226019[] = {TX(13515), Value(0.45), TX(1424), Value(0.6)}; invoke(t226018, NM(183), SITE(142423), t226019, uint32_t(4)); }); });
(void)({ const Value t226020 = D9_92245; ({ const Value t226021[] = {({ const Value t226022 = D9_92245; ({ const Value t226023[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t226022, NM(15), SITE(142424), t226023, uint32_t(3)); }); }), TX(1424)}; invoke(t226020, NM(181), SITE(142425), t226021, uint32_t(2)); }); });
(void)({ const Value t226024 = D9_92245; ({ const Value t226025[] = {({ const Value t226026 = D9_92245; ({ const Value t226027[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t226026, NM(15), SITE(142426), t226027, uint32_t(3)); }); }), Value(0.3), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.6)}; invoke(t226024, NM(47), SITE(142427), t226025, uint32_t(4)); }); });
(void)({ const Value t226028[] = {D9_92245, Value(8.0), Value(8.4), listed({Value(90.0), Value(94.0), Value(96.0)})}; call(G.opener_4132, undefined, t226028, uint32_t(4)); });
Value I2_92246 = TX(13536);
(void)({ const Value t226029 = D9_92245; ({ const Value t226030[] = {I2_92246, listed({Value(86.0), Value(90.0), Value(96.0)})}; invoke(t226029, NM(181), SITE(142428), t226030, uint32_t(2)); }); });
(void)({ const Value t226031 = D9_92245; ({ const Value t226032[] = {I2_92246, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.12)})})}; invoke(t226031, NM(236), SITE(142429), t226032, uint32_t(2)); }); });
(void)({ const Value t226033 = D9_92245; ({ const Value t226034[] = {I2_92246, Value(0.4), TX(1424), Value(0.7)}; invoke(t226033, NM(47), SITE(142430), t226034, uint32_t(4)); }); });
(void)({ const Value t226035 = D9_92245; ({ const Value t226036[] = {TX(13537), listed({Value(48.0), Value(50.0), Value(51.0)}), Value(1.0), Value(5.0)}; invoke(t226035, NM(181), SITE(142431), t226036, uint32_t(4)); }); });
(void)({ const Value t226037 = D9_92245; ({ const Value t226038[] = {TX(13538), Value(0.6), listed({Value(128.0), Value(130.0), Value(131.0)}), Value(0.5), Value(5.0)}; invoke(t226037, NM(183), SITE(142432), t226038, uint32_t(5)); }); });
(void)({ const Value t226039 = D9_92245; ({ const Value t226040[] = {({ const Value t226041 = D9_92245; ({ const Value t226042[] = {Value(28.0), Value(21.0), Value(40.0), Value(23.4), Value(1.0)}; invoke(t226041, NM(82), SITE(142433), t226042, uint32_t(5)); }); }), TX(1424), Value(0.85), Value(5.4)}; invoke(t226039, NM(181), SITE(142434), t226040, uint32_t(4)); }); });
(void)({ const Value t226043[] = {D9_92245, Value(8.0), Value(34.0), Value(6.4), listed({Value(34.0), Value(35.0), Value(36.0)})}; call(G.speaker2_4131, undefined, t226043, uint32_t(5)); });
return undefined;
}
// out10 136735
Value f15817(Value v_92557, Value L3_92536) { 
return ({ const Value t227509 = L3_92536; ({ const Value t227510[] = {v_92557}; invoke(t227509, NM(267), SITE(143205), t227510, uint32_t(1)); }); });
}
Value w15817(const Call& c) { (void)c; const Value L3_92536 = c.fn->held_()[0]; return Value(f15817(c[0], L3_92536)); }
// draw 136831
Value w15823(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Cab_92524 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_92591 = c[0]; Value box10_92592 = c[1]; Box* q2_92593 = box(c[2]); 
Value E2_92594 = ({ Value t227574 = G.ENDS_3968; element(t227574, get(q2_92593->v, NM(930), SITE(143269))); }); Value C5_92595 = ({ Value t227576; t227576 = ({ const Value t227577 = E2_92594; if (t227577.none()) goto L227575; get(t227577, NM(1450), SITE(143270)); }); L227575: t227576; });
if (!truthy(C5_92595)) {
return Value(false);
}
Value D9_92596 = ({ const Value t227578[] = {get(q2_92593->v, NM(930), SITE(143271)), C5_92595}; call(G.chief_192, undefined, t227578, uint32_t(2)); });
(void)({ const double t227579 = 0.0; set(self, NM(1117), Value(t227579), SITE(143272)); t227579; });
{
Value up6_92634 = ({ double t227599 = ({ Value t227591 = ({ const Value t227580 = get(C5_92595, NM(635), SITE(143273)); truthy(t227580) ? t227580 : Value(0.0); }); Value t227592 = (truthy(({ const Value t227586[] = {box10_92592}; call(G.upright2_4153, undefined, t227586, uint32_t(1)); })) ? Value(0.0) : ({ const Value t227585 = ({ Value t227582; t227582 = ({ const Value t227584 = ({ Value t227583 = G.LIFT_4164; element(t227583, get(q2_92593->v, NM(930), SITE(143274))); }); if (t227584.none()) goto L227581; element(t227584, (truthy(get(q2_92593->v, NM(1326), SITE(143275))) ? 0.0 : 1.0)); }); L227581: t227582; }); truthy(t227585) ? t227585 : Value(0.0); })); Jmax(Jmax(num(t227591), num(t227592)), ((({ Value t227590 = get(q2_92593->v, NM(450), SITE(143280)); !equal(t227590, ({ 0.0; undefined; })); }) && !truthy(get(E2_92594, NM(637), SITE(143281)))) ? Jmin(8.0, ({ Value t227589 = ({ double t227588 = ({ Value t227587 = get(q2_92593->v, NM(607), SITE(143276)); (num(t227587) - num(get(box10_92592, NM(8), SITE(143277)))); }); add(Value(t227588), get(q2_92593->v, NM(450), SITE(143278))); }); (num(t227589) / num(get(q2_92593->v, NM(135), SITE(143279)))); })) : 0.0)); }); add(Value(t227599), (truthy(({ const Value t227598[] = {box10_92592}; call(G.upright2_4153, undefined, t227598, uint32_t(1)); })) ? Value(0.0) : ({ const Value t227597 = ({ Value t227594; t227594 = ({ const Value t227596 = ({ Value t227595 = G.MORE_4165; element(t227595, get(q2_92593->v, NM(930), SITE(143282))); }); if (t227596.none()) goto L227593; element(t227596, (truthy(get(q2_92593->v, NM(1326), SITE(143283))) ? 0.0 : 1.0)); }); L227593: t227594; }); truthy(t227597) ? t227597 : Value(0.0); }))); });
if (less(up6_92634, Value(0.0), 1)) {
{
double u_92635 = ({ double t227600 = (Jround((num(up6_92634) * 4.0)) / 4.0); (t227600 * num(get(q2_92593->v, NM(135), SITE(143284)))); });
if (({ Value t227601 = get(C5_92595, NM(2659), SITE(143285)); !equal(t227601, ({ 0.0; undefined; })); })) {
(void)({ const double t227603 = Jmax(0.0, ({ double t227602 = (u_92635 / num(get(q2_92593->v, NM(135), SITE(143286)))); (t227602 - num(get(C5_92595, NM(2659), SITE(143287)))); })); set(self, NM(1117), Value(t227603), SITE(143288)); t227603; });
}
(void)(q2_92593->v = ({ Obj* t227604 = object(3); copyInto(t227604, q2_92593->v); t227604->put(NM(607), Value((num(get(q2_92593->v, NM(607), SITE(143289))) - u_92635))); t227604->put(NM(168), ({ const Value t227607 = get(q2_92593->v, NM(168), SITE(143290)); !truthy(t227607) ? t227607 : ({ const Value t227605 = get(q2_92593->v, NM(168), SITE(143291)); ({ const Value t227606[] = {Value(function(w15824, "", 1, {Value(u_92635)}, 2))}; invoke(t227605, NM(16), SITE(143292), t227606, uint32_t(1)); }); }); })); Value{t227604}; }));
}
}
}
(void)({ const Value t227608 = get(q2_92593->v, NM(607), SITE(143293)); set(self, NM(607), t227608, SITE(143294)); t227608; });
double mid5_92597 = ({ double t227611 = (num(get(box10_92592, NM(4), SITE(143295))) / 2.0); (t227611 - ({ Value t227610 = ({ const Value t227609[] = {get(q2_92593->v, NM(930), SITE(143296)), box10_92592, get(q2_92593->v, NM(135), SITE(143297))}; call(G.aside4_4154, undefined, t227609, uint32_t(3)); }); (num(t227610) * num(get(q2_92593->v, NM(135), SITE(143298)))); })); }); Value d_92598 = get(q2_92593->v, NM(2591), SITE(143299)); double W8_92599 = Jround((num(get(box10_92592, NM(4), SITE(143300))) * num(d_92598))); Value at14_92600 = (truthy(get(q2_92593->v, NM(168), SITE(143303))) ? element(get(q2_92593->v, NM(168), SITE(143301)), 1.0) : get(q2_92593->v, NM(607), SITE(143302))); Value tall2_92601 = (truthy(get(q2_92593->v, NM(168), SITE(143308))) ? Value(({ Value t227613 = ({ Value t227612 = get(box10_92592, NM(182), SITE(143304)); add(t227612, element(get(q2_92593->v, NM(168), SITE(143305)), 1.0)); }); (num(t227613) - num(element(get(q2_92593->v, NM(168), SITE(143306)), 0.0))); })) : get(box10_92592, NM(182), SITE(143307))); double H6_92602 = Jround((num(tall2_92601) * num(d_92598))); double k_92603 = (num(get(q2_92593->v, NM(135), SITE(143309))) * num(d_92598)); double hy2_92604 = (num(at14_92600) * num(d_92598)); Value l_92605 = ({ const Value t227614 = get(q2_92593->v, NM(271), SITE(143310)); ({ const Value t227615[] = {listed({Value(200.0), Value(200.0), Value(200.0)})}; invoke(t227614, NM(267), SITE(143311), t227615, uint32_t(1)); }); }); Value now4_92606 = ({ const Value t227616 = global(NM(1028), SITE(143312)); invoke(t227616, NM(939), SITE(143313), nullptr, uint32_t(0)); }); double glow3_92607 = ({ Value t227620 = ({ const Value t227617 = get(q2_92593->v, NM(258), SITE(143314)); truthy(t227617) ? t227617 : Value(0.0); }); (num(t227620) * num(({ const Value t227618[] = {Value((num(({ const Value t227619 = get(get(q2_92593->v, NM(271), SITE(143315)), NM(203), SITE(143316)); truthy(t227619) ? t227619 : Value(0.0); })) * 1.5))}; call(G.clamp14_4148, undefined, t227618, uint32_t(1)); }))); }); double burn2_92608 = (truthy(get(q2_92593->v, NM(258), SITE(143317))) ? 1.0 : 0.0); double glow22_92609 = (truthy(({ const Value t227621 = get(q2_92593->v, NM(258), SITE(143318)); truthy(t227621) ? t227621 : get(get(G.SEEN_138, NM(257), SITE(143319)), NM(1372), SITE(143320)); })) ? 0.85 : 0.0); Value O2_92610 = get(self, NM(2129), SITE(143321));
(void)({ const Value t227622 = O2_92610; ({ const Value t227623[] = {get(q2_92593->v, NM(930), SITE(143322)), get(q2_92593->v, NM(2210), SITE(143323)), ({ const Value t227624 = get(q2_92593->v, NM(1845), SITE(143324)); truthy(t227624) ? t227624 : Value(1.0); }), C5_92595}; invoke(t227622, NM(179), SITE(143325), t227623, uint32_t(4)); }); });
Value tight2_92611 = ({ const Value t227627 = ({ const Value t227626 = get(q2_92593->v, NM(1326), SITE(143326)); !truthy(t227626) ? t227626 : Value(!truthy(({ const Value t227625[] = {box10_92592}; call(G.upright2_4153, undefined, t227625, uint32_t(1)); }))); }); !truthy(t227627) ? t227627 : Value(!truthy(get(E2_92594, NM(637), SITE(143327)))); }); Value hid_92612 = (truthy(tight2_92611) ? Value(function(w15825, "", 1, {Value(reinterpret_cast<uint64_t>(q2_92593), 0), box10_92592, C5_92595, Value(mid5_92597)}, 2)) : null); Value base10_92613 = ({ const Value t227634 = listed({tight2_92611, get(self, NM(1117), SITE(143328)), get(q2_92593->v, NM(930), SITE(143329)), get(q2_92593->v, NM(929), SITE(143330)), Value(W8_92599), Value(H6_92602), Value(Jround(hy2_92604)), ({ const Value t227628 = Value(k_92603); ({ const Value t227629[] = {Value(2.0)}; invoke(t227628, NM(174), SITE(143331), t227629, uint32_t(1)); }); }), get(get(q2_92593->v, NM(267), SITE(143332)), NM(128), SITE(143333)), ({ const Value t227631 = ({ const Value t227630 = get(get(q2_92593->v, NM(267), SITE(143334)), NM(13), SITE(143335)); truthy(t227630) ? t227630 : get(get(q2_92593->v, NM(267), SITE(143336)), NM(497), SITE(143337)); }); truthy(t227631) ? t227631 : TX(2); }), get(O2_92610, NM(193), SITE(143338)), ({ const Value t227632 = O2_92610; ({ const Value t227633[] = {get(q2_92593->v, NM(122), SITE(143339)), Value(0.0)}; invoke(t227632, NM(757), SITE(143340), t227633, uint32_t(2)); }); })}); invoke(t227634, NM(17), SITE(143341), nullptr, uint32_t(0)); }); Value key7_92614 = add(base10_92613, Value(Jround((glow3_92607 * 8.0)))); Value key22_92615 = ({ Value t227639 = add(add(add(base10_92613, TX(488)), Value(glow22_92609)), TX(488)); add(t227639, ({ const Value t227638 = ({ Value t227636; t227636 = ({ const Value t227637 = get(q2_92593->v, NM(3395), SITE(143342)); if (t227637.none()) goto L227635; get(t227637, NM(2110), SITE(143343)); }); L227635: t227636; }); truthy(t227638) ? t227638 : Value(0.0); })); }); bool far7_92616 = (!truthy(get(self, NM(183), SITE(143344))) || (({ double t227644 = ({ double t227642 = std::fabs(({ Value t227640 = element(l_92605, 0.0); (num(t227640) - num(element(get(self, NM(183), SITE(143345)), 0.0))); })); (t227642 + std::fabs(({ Value t227641 = element(l_92605, 1.0); (num(t227641) - num(element(get(self, NM(183), SITE(143346)), 1.0))); }))); }); (t227644 + std::fabs(({ Value t227643 = element(l_92605, 2.0); (num(t227643) - num(element(get(self, NM(183), SITE(143347)), 2.0))); }))); }) > 5.0)); Value other2_92617 = ({ const Value t227648 = get(q2_92593->v, NM(542), SITE(143348)); !truthy(t227648) ? t227648 : ({ const bool t227647 = !truthy(get(self, NM(3393), SITE(143349))); t227647 ? Value(t227647) : ({ const bool t227646 = ((((num(now4_92606) - num(get(self, NM(53), SITE(143350)))) > 1500.0) && less(get(self, NM(984), SITE(143351)), Value(1.0), 3)) && !less(get(q2_92593->v, NM(1290), SITE(143352)), Value(0.004), 1)); !t227646 ? Value(t227646) : ({ const Value t227645[] = {get(q2_92593->v, NM(542), SITE(143353)), get(self, NM(3393), SITE(143354))}; call(G.unlike_4167, undefined, t227645, uint32_t(2)); }); }); }); });
if (truthy(({ const bool t227651 = (!equal(get(self, NM(1318), SITE(143355)), Value(burn2_92608)) && equal(get(self, NM(88), SITE(143356)), base10_92613)); !t227651 ? Value(t227651) : ({ const bool t227650 = !equal(key7_92614, get(self, NM(1200), SITE(143357))); t227650 ? Value(t227650) : ({ const Value t227649 = get(self, NM(3392), SITE(143358)); !truthy(t227649) ? t227649 : Value(!equal(key22_92615, get(self, NM(3392), SITE(143359)))); }); }); }))) {
{
(void)({ const Value t227652 = self; ({ const Value t227653[] = {get(self, NM(385), SITE(143360)), get(self, NM(533), SITE(143361)), get(self, NM(3389), SITE(143362)), ({ const Value t227654[] = {({ const Value t227655 = get(q2_92593->v, NM(1290), SITE(143363)); truthy(t227655) ? t227655 : Value(0.0); })}; call(G.clamp14_4148, undefined, t227654, uint32_t(1)); })}; invoke(t227652, NM(638), SITE(143364), t227653, uint32_t(4)); }); });
(void)({ const Value t227656 = self; ({ const Value t227657[] = {get(self, NM(3391), SITE(143365)), get(self, NM(206), SITE(143366)), get(self, NM(3390), SITE(143367)), ({ const Value t227658[] = {({ const Value t227659 = get(q2_92593->v, NM(1290), SITE(143368)); truthy(t227659) ? t227659 : Value(0.0); })}; call(G.clamp14_4148, undefined, t227658, uint32_t(1)); })}; invoke(t227656, NM(638), SITE(143369), t227657, uint32_t(4)); }); });
(void)({ const double t227660 = 0.0; set(self, NM(984), Value(t227660), SITE(143370)); t227660; });
(void)({ const Value t227662 = ({ const Value t227661 = O2_92610; invoke(t227661, NM(3396), SITE(143371), nullptr, uint32_t(0)); }); set(self, NM(3397), t227662, SITE(143372)); t227662; });
}
}
(void)({ const double t227663 = burn2_92608; set(self, NM(1318), Value(t227663), SITE(143373)); t227663; });
(void)({ const Value t227664 = base10_92613; set(self, NM(88), t227664, SITE(143374)); t227664; });
double fresh4_92618 = 0.0;
if (truthy(({ const Value t227666 = ({ const bool t227665 = !equal(key7_92614, get(self, NM(1200), SITE(143375))); t227665 ? Value(t227665) : other2_92617; }); truthy(t227666) ? t227666 : Value((far7_92616 && ((num(now4_92606) - num(get(self, NM(53), SITE(143376)))) > 90.0))); }))) {
{
(void)({ const Value t227667 = key7_92614; set(self, NM(1200), t227667, SITE(143377)); t227667; });
(void)({ const Value t227668 = get(q2_92593->v, NM(542), SITE(143378)); set(self, NM(3393), t227668, SITE(143379)); t227668; });
(void)({ const Value t227669 = l_92605; set(self, NM(183), t227669, SITE(143380)); t227669; });
(void)({ const Value t227670 = now4_92606; set(self, NM(53), t227670, SITE(143381)); t227670; });
(void)(fresh4_92618 = 1.0);
(void)({ const Value t227671 = self; ({ const Value t227672[] = {Value(W8_92599), Value(H6_92602), Value(k_92603), Value(hy2_92604), get(q2_92593->v, NM(930), SITE(143382)), get(q2_92593->v, NM(267), SITE(143383)), get(q2_92593->v, NM(271), SITE(143384)), made(SHAPE(2180), {get(q2_92593->v, NM(929), SITE(143385)), Value(glow3_92607), Value(double((({ Value t227673 = get(get(q2_92593->v, NM(122), SITE(143386)), NM(1394), SITE(143387)); equal(t227673, ({ 0.0; undefined; })); }) || less(get(get(q2_92593->v, NM(122), SITE(143388)), NM(1394), SITE(143389)), Value(0.0), 1)))), get(q2_92593->v, NM(135), SITE(143390)), hid_92612}), Value((mid5_92597 * num(d_92598)))}; invoke(t227671, NM(3398), SITE(143391), t227672, uint32_t(9)); }); });
(void)({ const Value t227675 = ({ const Value t227674 = O2_92610; invoke(t227674, NM(3396), SITE(143392), nullptr, uint32_t(0)); }); set(self, NM(3399), t227675, SITE(143393)); t227675; });
}
}
Value under__92619 = (truthy(get(q2_92593->v, NM(2605), SITE(143395))) ? ({ const Value t227676[] = {({ const Value t227677 = get(q2_92593->v, NM(1290), SITE(143394)); truthy(t227677) ? t227677 : Value(0.0); })}; call(G.clamp14_4148, undefined, t227676, uint32_t(1)); }) : Value(0.0));
if (truthy(({ const Value t227680 = ({ const Value t227678 = get(q2_92593->v, NM(2605), SITE(143396)); !truthy(t227678) ? t227678 : Value(!equal(get(self, NM(3392), SITE(143397)), key22_92615)); }); !truthy(t227680) ? t227680 : Value(!truthy(({ const double t227679 = fresh4_92618; !truthy(t227679) ? Value(t227679) : Value(less(get(self, NM(984), SITE(143398)), Value(1.0), 0)); }))); }))) {
{
(void)({ const Value t227681 = key22_92615; set(self, NM(3392), t227681, SITE(143399)); t227681; });
(void)({ const Value t227682 = self; ({ const Value t227683[] = {Value(W8_92599), Value(H6_92602), Value(k_92603), Value(hy2_92604), get(q2_92593->v, NM(930), SITE(143400)), get(q2_92593->v, NM(267), SITE(143401)), get(q2_92593->v, NM(3395), SITE(143402)), made(SHAPE(2180), {get(q2_92593->v, NM(929), SITE(143403)), Value(glow22_92609), Value(double((({ Value t227684 = get(get(q2_92593->v, NM(122), SITE(143404)), NM(1394), SITE(143405)); equal(t227684, ({ 0.0; undefined; })); }) || less(get(get(q2_92593->v, NM(122), SITE(143406)), NM(1394), SITE(143407)), Value(0.0), 1)))), get(q2_92593->v, NM(135), SITE(143408)), hid_92612}), Value((mid5_92597 * num(d_92598))), get(self, NM(3389), SITE(143409)), get(self, NM(3390), SITE(143410)), ({ const Value t227685 = get(q2_92593->v, NM(542), SITE(143411)); !truthy(t227685) ? t227685 : G.UNDER2_4166; })}; invoke(t227682, NM(3398), SITE(143412), t227683, uint32_t(12)); }); });
(void)({ const Value t227687 = ({ const Value t227686 = O2_92610; invoke(t227686, NM(3396), SITE(143413), nullptr, uint32_t(0)); }); set(self, NM(3400), t227687, SITE(143414)); t227687; });
}
} else {
if (truthy(({ const bool t227688 = !truthy(get(q2_92593->v, NM(2605), SITE(143415))); !t227688 ? Value(t227688) : get(self, NM(3392), SITE(143416)); }))) {
{
(void)({ const Value t227689 = TX(2); set(self, NM(3392), t227689, SITE(143417)); t227689; });
(void)({ Value t227696 = get(self, NM(3389), SITE(143424)); ({ const double t227695 = ({ Value t227694 = get(self, NM(3389), SITE(143422)); ({ const double t227693 = ({ Value t227692 = get(self, NM(3390), SITE(143420)); ({ const double t227691 = ({ const double t227690 = 1.0; set(get(self, NM(3390), SITE(143418)), NM(40), Value(t227690), SITE(143419)); t227690; }); set(t227692, NM(27), Value(t227691), SITE(143421)); t227691; }); }); set(t227694, NM(40), Value(t227693), SITE(143423)); t227693; }); }); set(t227696, NM(27), Value(t227695), SITE(143425)); t227695; }); });
}
}
}
bool two7_92620 = (less(under__92619, Value(0.004), 1) && equal(get(self, NM(3392), SITE(143426)), key22_92615)); bool ready7_92621 = (!less(under__92619, Value(0.004), 1) || two7_92620);
if ((less(get(self, NM(984), SITE(143427)), Value(1.0), 0) && ready7_92621)) {
{
(void)({ const double t227698 = Jmin(1.0, num(({ Value t227697 = get(self, NM(984), SITE(143428)); add(t227697, Value((Jmax(num(get(q2_92593->v, NM(2414), SITE(143429))), 0.004) / 0.3))); }))); set(self, NM(984), Value(t227698), SITE(143430)); t227698; });
if (less(get(self, NM(984), SITE(143431)), Value(1.0), 3)) {
(void)({ Value t227705 = get(self, NM(385), SITE(143438)); ({ const double t227704 = ({ Value t227703 = get(self, NM(385), SITE(143436)); ({ const double t227702 = ({ Value t227701 = get(self, NM(3391), SITE(143434)); ({ const double t227700 = ({ const double t227699 = 1.0; set(get(self, NM(3391), SITE(143432)), NM(40), Value(t227699), SITE(143433)); t227699; }); set(t227701, NM(27), Value(t227700), SITE(143435)); t227700; }); }); set(t227703, NM(40), Value(t227702), SITE(143437)); t227702; }); }); set(t227705, NM(27), Value(t227704), SITE(143439)); t227704; }); });
}
}
}
Value f__92622 = get(self, NM(984), SITE(143440)); Value all6_92623 = ({ const Value t227706 = get(q2_92593->v, NM(609), SITE(143441)); !t227706.none() ? t227706 : Value(1.0); });
if (truthy(get(self, NM(3399), SITE(143442)))) {
{
(void)({ const Value t227707 = O2_92610; ({ const Value t227708[] = {get(self, NM(3399), SITE(143443)), (two7_92620 ? get(self, NM(3400), SITE(143444)) : null), under__92619}; invoke(t227707, NM(291), SITE(143445), t227708, uint32_t(3)); }); });
if (truthy(({ const bool t227709 = less(f__92622, Value(1.0), 0); !t227709 ? Value(t227709) : get(self, NM(3397), SITE(143446)); }))) {
(void)({ const Value t227710 = O2_92610; ({ const Value t227711[] = {get(self, NM(3397), SITE(143447)), ({ const Value t227712 = O2_92610; invoke(t227712, NM(3396), SITE(143448), nullptr, uint32_t(0)); }), f__92622}; invoke(t227710, NM(291), SITE(143449), t227711, uint32_t(3)); }); });
}
}
}
Value K_92624 = get(self, NM(1998), SITE(143450));
(void)({ const Value t227713 = get(D9_92596, NM(1954), SITE(143451)); set(K_92624, NM(637), t227713, SITE(143452)); t227713; });
if (({ Value t227718 = get(self, NM(56), SITE(143453)); !equal(t227718, ({ Value t227717 = add(get(q2_92593->v, NM(930), SITE(143454)), TX(488)); add(t227717, ({ Value t227715; t227715 = ({ const Value t227716 = get(q2_92593->v, NM(2210), SITE(143455)); if (t227716.none()) goto L227714; get(t227716, NM(1844), SITE(143456)); }); L227714: t227715; })); })); })) {
{
(void)({ const Value t227723 = ({ Value t227722 = add(get(q2_92593->v, NM(930), SITE(143457)), TX(488)); add(t227722, ({ Value t227720; t227720 = ({ const Value t227721 = get(q2_92593->v, NM(2210), SITE(143458)); if (t227721.none()) goto L227719; get(t227721, NM(1844), SITE(143459)); }); L227719: t227720; })); }); set(self, NM(56), t227723, SITE(143460)); t227723; });
(void)({ const Value t227724 = K_92624; ({ const Value t227725[] = {get(q2_92593->v, NM(2210), SITE(143461)), ({ const Value t227726 = get(q2_92593->v, NM(1845), SITE(143462)); truthy(t227726) ? t227726 : Value(1.0); })}; invoke(t227724, NM(2314), SITE(143463), t227725, uint32_t(2)); }); });
}
}
double wide4_92625 = ({ double t227727 = (num(get(D9_92596, NM(126), SITE(143464))) * 2.0); (t227727 * num(get(q2_92593->v, NM(135), SITE(143465)))); }); double over21_92626 = (equal(get(K_92624, NM(15), SITE(143466)), Value(false)) ? 1.35 : 1.0);
(void)({ const Value t227728 = K_92624; ({ const Value t227729[] = {Value(Jmin(520.0, ((wide4_92625 * over21_92626) * Jmin(3.0, (num(d_92598) * 1.25)))))}; invoke(t227728, NM(177), SITE(143467), t227729, uint32_t(1)); }); });
(void)({ const Value t227730 = get(G.SEEN_138, NM(565), SITE(143468)); set(K_92624, NM(565), t227730, SITE(143469)); t227730; });
(void)({ const Value t227731 = get(G.SEEN_138, NM(107), SITE(143470)); set(K_92624, NM(107), t227731, SITE(143471)); t227731; });
(void)({ const Value t227732 = null; set(K_92624, NM(576), t227732, SITE(143472)); t227732; });
(void)({ const Value t227733 = K_92624; ({ const Value t227734[] = {get(q2_92593->v, NM(122), SITE(143473)), G.SEEN_138, get(q2_92593->v, NM(2414), SITE(143474))}; invoke(t227733, NM(307), SITE(143475), t227734, uint32_t(3)); }); });
(void)({ const Value t227735 = x_92591; invoke(t227735, NM(31), SITE(143476), nullptr, uint32_t(0)); });
(void)({ const Value t227737 = ({ const Value t227736 = get(q2_92593->v, NM(609), SITE(143477)); !t227736.none() ? t227736 : Value(1.0); }); set(x_92591, NM(45), t227737, SITE(143478)); t227737; });
(void)({ const bool t227738 = true; set(x_92591, NM(1155), Value(t227738), SITE(143479)); t227738; });
(void)({ const Value t227739 = x_92591; invoke(t227739, NM(159), SITE(143480), nullptr, uint32_t(0)); });
(void)({ const Value t227740 = x_92591; ({ const Value t227741[] = {get(box10_92592, NM(7), SITE(143481)), get(box10_92592, NM(8), SITE(143482)), get(box10_92592, NM(4), SITE(143483)), get(box10_92592, NM(182), SITE(143484))}; invoke(t227740, NM(214), SITE(143485), t227741, uint32_t(4)); }); });
(void)({ const Value t227742 = x_92591; invoke(t227742, NM(290), SITE(143486), nullptr, uint32_t(0)); });

(void)({ Value t227744 = get(self, NM(533), SITE(143487)); Value t227745 = get(self, NM(3389), SITE(143488)); Value t227746 = get(self, NM(385), SITE(143489)); Value t227747 = get(box10_92592, NM(7), SITE(143490)); double t227748 = (num(({ Value t227743 = get(box10_92592, NM(8), SITE(143491)); add(t227743, get(q2_92593->v, NM(607), SITE(143492))); })) - num(at14_92600)); f15826(t227744, t227745, t227746, t227747, t227748, get(box10_92592, NM(4), SITE(143493)), tall2_92601, f__92622, x_92591, all6_92623, two7_92620, under__92619); });
if (truthy(({ const Value t227756 = ({ const Value t227755 = ({ Value t227750; t227750 = ({ const Value t227751 = get(q2_92593->v, NM(542), SITE(143494)); if (t227751.none()) goto L227749; get(t227751, NM(790), SITE(143495)); }); L227749: t227750; }); !truthy(t227755) ? t227755 : ({ Value t227753; t227753 = ({ const Value t227754 = get(self, NM(2288), SITE(143496)); if (t227754.none()) goto L227752; lengthOf(t227754, SITE(143497)); }); L227752: t227753; }); }); !truthy(t227756) ? t227756 : Value(equal(all6_92623, Value(1.0))); }))) {
{
double t_92645 = (truthy(get(C5_92595, NM(3394), SITE(143498))) ? (-1.0) : 1.0);
(void)({ const Value t227757 = x_92591; invoke(t227757, NM(31), SITE(143499), nullptr, uint32_t(0)); });
(void)({ const Value t227758 = x_92591; ({ const Value t227759[] = {add(get(box10_92592, NM(7), SITE(143500)), Value(mid5_92597)), ({ Value t227760 = get(box10_92592, NM(8), SITE(143501)); add(t227760, get(q2_92593->v, NM(607), SITE(143502))); })}; invoke(t227758, NM(180), SITE(143503), t227759, uint32_t(2)); }); });
(void)({ const Value t227761 = x_92591; ({ const Value t227762[] = {Value((num(get(q2_92593->v, NM(135), SITE(143504))) * t_92645)), Value((-num(get(q2_92593->v, NM(135), SITE(143505)))))}; invoke(t227761, NM(155), SITE(143506), t227762, uint32_t(2)); }); });
(void)({ const Value t227763 = x_92591; ({ const Value t227764[] = {Value(0.0), Value((-num(get(self, NM(1117), SITE(143507)))))}; invoke(t227763, NM(180), SITE(143508), t227764, uint32_t(2)); }); });
(void)({ Value t227767 = ({ const Value t227765 = get(self, NM(2288), SITE(143509)); ({ const Value t227766[] = {Value(function(w15827, "", 1, {}, 2))}; invoke(t227765, NM(52), SITE(143510), t227766, uint32_t(1)); }); }); Value t227768 = get(get(q2_92593->v, NM(542), SITE(143511)), NM(790), SITE(143512)); f4675(x_92591, t227767, t227768, (less(get(q2_92593->v, NM(1290), SITE(143514)), Value(0.5), 1) ? G.UNDER2_4166 : get(q2_92593->v, NM(542), SITE(143513))), t_92645); });
(void)({ const Value t227769 = x_92591; invoke(t227769, NM(38), SITE(143515), nullptr, uint32_t(0)); });
}
}
if (truthy(get(C5_92595, NM(2111), SITE(143516)))) {
{
(void)({ const Value t227770 = x_92591; invoke(t227770, NM(31), SITE(143517), nullptr, uint32_t(0)); });
(void)({ const Value t227771 = x_92591; ({ const Value t227772[] = {add(get(box10_92592, NM(7), SITE(143518)), Value(mid5_92597)), ({ Value t227773 = get(box10_92592, NM(8), SITE(143519)); add(t227773, get(q2_92593->v, NM(607), SITE(143520))); })}; invoke(t227771, NM(180), SITE(143521), t227772, uint32_t(2)); }); });
(void)({ const Value t227774 = x_92591; ({ const Value t227775[] = {get(q2_92593->v, NM(135), SITE(143522)), get(q2_92593->v, NM(135), SITE(143523))}; invoke(t227774, NM(155), SITE(143524), t227775, uint32_t(2)); }); });
(void)({ Value t227776 = get(C5_92595, NM(2111), SITE(143525)); Value t227777 = get(q2_92593->v, NM(122), SITE(143526)); bool t227778 = less(get(K_92624, NM(608), SITE(143527)), Value(0.3), 1); f4623(x_92591, t227776, t227777, t227778, get(q2_92593->v, NM(258), SITE(143528))); });
(void)({ const Value t227779 = x_92591; invoke(t227779, NM(38), SITE(143529), nullptr, uint32_t(0)); });
}
}
Value own8_92628 = made(SHAPE(2181), {get(q2_92593->v, NM(102), SITE(143530)), get(q2_92593->v, NM(135), SITE(143531)), Value(k_92603), hid_92612});
(void)({ const Value t227780 = x_92591; invoke(t227780, NM(31), SITE(143532), nullptr, uint32_t(0)); });
(void)({ const Value t227781 = x_92591; ({ const Value t227782[] = {add(get(box10_92592, NM(7), SITE(143533)), Value(mid5_92597)), ({ Value t227783 = get(box10_92592, NM(8), SITE(143534)); add(t227783, get(q2_92593->v, NM(607), SITE(143535))); })}; invoke(t227781, NM(180), SITE(143536), t227782, uint32_t(2)); }); });
(void)({ const Value t227784 = x_92591; ({ const Value t227785[] = {get(q2_92593->v, NM(135), SITE(143537)), get(q2_92593->v, NM(135), SITE(143538))}; invoke(t227784, NM(155), SITE(143539), t227785, uint32_t(2)); }); });
(void)({ const Value t227786 = O2_92610; ({ const Value t227787[] = {x_92591, get(q2_92593->v, NM(122), SITE(143540)), get(q2_92593->v, NM(2414), SITE(143541)), own8_92628}; invoke(t227786, NM(790), SITE(143542), t227787, uint32_t(4)); }); });
(void)({ const Value t227788 = x_92591; invoke(t227788, NM(38), SITE(143543), nullptr, uint32_t(0)); });
Value cx_92629 = ({ Value t227790 = add(get(box10_92592, NM(7), SITE(143544)), Value(mid5_92597)); add(t227790, Value(({ Value t227789 = get(D9_92596, NM(7), SITE(143545)); (num(t227789) * num(get(q2_92593->v, NM(135), SITE(143546)))); }))); }); double cy_92630 = ({ Value t227793 = ({ Value t227791 = get(box10_92592, NM(8), SITE(143547)); add(t227791, get(q2_92593->v, NM(607), SITE(143548))); }); (num(t227793) - ({ Value t227792 = get(D9_92596, NM(8), SITE(143549)); (num(t227792) * num(get(q2_92593->v, NM(135), SITE(143550)))); })); }); double r_92631 = (wide4_92625 / 2.0);
(void)({ const Value t227800 = ({ Arr* t227794 = array(2); spread(t227794, (equal(get(q2_92593->v, NM(930), SITE(143552)), Value(13.0)) ? ({ const Value t227795 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t227796[] = {Value(function(w15828, "", 1, {cx_92629, Value(reinterpret_cast<uint64_t>(q2_92593), 0), Value(cy_92630)}, 2))}; invoke(t227795, NM(16), SITE(143551), t227796, uint32_t(1)); }); }) : listed({listed({cx_92629, Value(cy_92630), Value(r_92631)})}))); spread(t227794, ({ const Value t227798 = ({ const Value t227797[] = {get(q2_92593->v, NM(930), SITE(143553))}; call(G.large_183, undefined, t227797, uint32_t(1)); }); ({ const Value t227799[] = {Value(function(w15829, "", 1, {cx_92629, D9_92596, Value(reinterpret_cast<uint64_t>(q2_92593), 0), Value(cy_92630)}, 2))}; invoke(t227798, NM(16), SITE(143554), t227799, uint32_t(1)); }); })); Value{t227794}; }); set(self, NM(801), t227800, SITE(143555)); t227800; });
(void)({ const Value t227806 = ({ const Value t227804 = (truthy(({ const Value t227803[] = {box10_92592}; call(G.upright2_4153, undefined, t227803, uint32_t(1)); })) ? Value(array()) : ({ const Value t227802 = ({ Value t227801 = G.KNOBS_4168; element(t227801, get(q2_92593->v, NM(930), SITE(143556))); }); truthy(t227802) ? t227802 : Value(array()); })); ({ const Value t227805[] = {Value(function(w15830, "", 1, {cx_92629, D9_92596, Value(reinterpret_cast<uint64_t>(q2_92593), 0), Value(cy_92630)}, 2))}; invoke(t227804, NM(16), SITE(143557), t227805, uint32_t(1)); }); }); set(self, NM(3401), t227806, SITE(143558)); t227806; });
(void)({ const Value t227810 = ({ const Value t227808 = ({ const Value t227807[] = {get(q2_92593->v, NM(930), SITE(143559)), C5_92595}; call(G.small_187, undefined, t227807, uint32_t(2)); }); ({ const Value t227809[] = {Value(function(w15831, "", 1, {box10_92592, Value(mid5_92597), Value(reinterpret_cast<uint64_t>(q2_92593), 0)}, 2))}; invoke(t227808, NM(16), SITE(143560), t227809, uint32_t(1)); }); }); set(self, NM(3402), t227810, SITE(143561)); t227810; });
{
Value f3_92657 = ({ const Value t227811[] = {get(q2_92593->v, NM(930), SITE(143562)), C5_92595}; call(G.tank_189, undefined, t227811, uint32_t(2)); });
(void)({ const bool t227815 = ((!!truthy(f3_92657) && ((mid5_92597 + ({ Value t227812 = element(f3_92657, 0.0); (num(t227812) * num(get(q2_92593->v, NM(135), SITE(143563)))); })) > (-2.0))) && ({ double t227814 = (mid5_92597 + ({ Value t227813 = element(f3_92657, 1.0); (num(t227813) * num(get(q2_92593->v, NM(135), SITE(143564)))); })); less(Value(t227814), add(get(box10_92592, NM(4), SITE(143565)), Value(2.0)), 0); })); set(self, NM(441), Value(t227815), SITE(143566)); t227815; });
}
if (!truthy(get(D9_92596, NM(539), SITE(143567)))) {
(void)({ const Value t227816 = self; ({ const Value t227817[] = {x_92591, K_92624, cx_92629, Value(cy_92630), Value(r_92631), Value(over21_92626)}; invoke(t227816, NM(2053), SITE(143568), t227817, uint32_t(6)); }); });
}
if (truthy(({ const bool t227818 = equal(get(q2_92593->v, NM(930), SITE(143569)), Value(1.0)); !t227818 ? Value(t227818) : get(D9_92596, NM(126), SITE(143570)); }))) {
{
double s2_92658 = (r_92631 / 77.2);
(void)({ const Value t227819 = x_92591; invoke(t227819, NM(31), SITE(143571), nullptr, uint32_t(0)); });
(void)({ const Value t227820 = x_92591; ({ const Value t227821[] = {cx_92629, Value((cy_92630 + (20.0 * s2_92658)))}; invoke(t227820, NM(180), SITE(143572), t227821, uint32_t(2)); }); });
(void)({ const Value t227822 = x_92591; ({ const Value t227823[] = {Value(s2_92658), Value(s2_92658)}; invoke(t227822, NM(155), SITE(143573), t227823, uint32_t(2)); }); });
Value p_92659 = ({ const Value t227824[] = {x_92591, Value(s2_92658)}; construct(G.Pen_107, t227824, uint32_t(2)); });
(void)({ const Value t227828 = ({ const Value t227827 = get(G.SEEN_138, NM(257), SITE(143574)); !truthy(t227827) ? t227827 : Value(less(({ const Value t227825 = global(NM(14), SITE(143575)); ({ Arr* t227826 = array(1); spread(t227826, get(get(G.SEEN_138, NM(257), SITE(143576)), NM(490), SITE(143577))); const Value t227826r = invoke(t227825, NM(288), SITE(143578), t227826->a, uint32_t(t227826->n)); keep(t227826); t227826r; }); }), Value(0.5), 0)); }); set(p_92659, NM(326), t227828, SITE(143579)); t227828; });
(void)({ const Value t227829 = p_92659; ({ const Value t227830[] = {listed({Value(50.0), Value((-64.0)), Value(64.0), Value((-80.0)), Value(82.0), Value((-70.0)), Value(74.0), Value((-52.0))}), Value(3.0), ({ const Value t227831 = p_92659; ({ const Value t227832[] = {Value(68.0), Value((-66.0)), Value(12.0)}; invoke(t227831, NM(1698), SITE(143580), t227832, uint32_t(3)); }); }), TX(5160)}; invoke(t227829, NM(278), SITE(143581), t227830, uint32_t(4)); }); });
(void)({ const Value t227833 = p_92659; ({ const Value t227834[] = {Value(82.0), Value((-70.0)), Value(12.0), TX(5817), get(K_92624, NM(242), SITE(143582)), TX(5499)}; invoke(t227833, NM(257), SITE(143583), t227834, uint32_t(6)); }); });
(void)({ const Value t227835 = x_92591; invoke(t227835, NM(38), SITE(143584), nullptr, uint32_t(0)); });
}
}
if (equal(get(q2_92593->v, NM(930), SITE(143585)), Value(12.0))) {
{
(void)({ const Value t227836 = x_92591; invoke(t227836, NM(31), SITE(143586), nullptr, uint32_t(0)); });
(void)({ const Value t227837 = x_92591; ({ const Value t227838[] = {cx_92629, Value(cy_92630)}; invoke(t227837, NM(180), SITE(143587), t227838, uint32_t(2)); }); });
double s2_92660 = (r_92631 / 100.0); Value p_92661 = ({ const Value t227839[] = {x_92591, Value(s2_92660)}; construct(G.Pen_107, t227839, uint32_t(2)); }); Value t_92662 = ({ const Value t227840 = get(q2_92593->v, NM(122), SITE(143588)); truthy(t227840) ? t227840 : Value(object()); }); bool go4_92663 = !!truthy(get(t_92662, NM(1394), SITE(143589))); bool all7_92664 = less(get(K_92624, NM(608), SITE(143590)), Value(0.0), 1);
(void)({ const Value t227841 = x_92591; ({ const Value t227842[] = {Value(s2_92660), Value(s2_92660)}; invoke(t227841, NM(155), SITE(143591), t227842, uint32_t(2)); }); });
(void)({ const Value t227846 = ({ const Value t227845 = get(G.SEEN_138, NM(257), SITE(143592)); !truthy(t227845) ? t227845 : Value(less(({ const Value t227843 = global(NM(14), SITE(143593)); ({ Arr* t227844 = array(1); spread(t227844, get(get(G.SEEN_138, NM(257), SITE(143594)), NM(490), SITE(143595))); const Value t227844r = invoke(t227843, NM(288), SITE(143596), t227844->a, uint32_t(t227844->n)); keep(t227844); t227844r; }); }), Value(0.5), 0)); }); set(p_92661, NM(326), t227846, SITE(143597)); t227846; });
bool oil3_92665 = (go4_92663 && less(({ const Value t227847 = get(t_92662, NM(2480), SITE(143598)); truthy(t227847) ? t227847 : Value(0.0); }), Value(0.7), 0)); bool dry6_92666 = (go4_92663 && !!truthy(get(t_92662, NM(2521), SITE(143599))));
for (Walk t227848(listed({listed({Value((-89.0)), Value((-64.0)), TX(5981), Value(oil3_92665)}), listed({Value(105.0), Value(38.0), TX(5198), Value(dry6_92666)}), listed({Value(89.0), Value((-64.0)), TX(5982), Value((go4_92663 && !truthy(get(t_92662, NM(35), SITE(143600)))))})})); t227848.next();) { const Value t227849 = listOf(t227848.now()); Value X_92667 = element(t227849, 0.0); Value Y_92668 = element(t227849, 1.0); Value c2_92669 = element(t227849, 2.0); Value on13_92670 = element(t227849, 3.0);
if (truthy(({ const Value t227850 = on13_92670; truthy(t227850) ? t227850 : Value((go4_92663 && all7_92664)); }))) {
(void)({ const Value t227851 = p_92661; ({ const Value t227852[] = {Value((({ double t227853 = (num(X_92667) * 10.0); (t227853 * num(get(q2_92593->v, NM(135), SITE(143601)))); }) / r_92631)), Value((({ double t227854 = (num(Y_92668) * 10.0); (t227854 * num(get(q2_92593->v, NM(135), SITE(143602)))); }) / r_92631)), Value(((90.0 * num(get(q2_92593->v, NM(135), SITE(143603)))) / r_92631)), c2_92669, ({ const bool t227855 = (go4_92663 && all7_92664); t227855 ? Value(t227855) : on13_92670; }), TX(4107)}; invoke(t227851, NM(257), SITE(143604), t227852, uint32_t(6)); }); });
}
}
(void)({ const Value t227856 = x_92591; invoke(t227856, NM(38), SITE(143605), nullptr, uint32_t(0)); });
}
}
if (truthy(get(K_92624, NM(576), SITE(143606)))) {
(void)({ const Value t227857 = get(get(G.Tach_146, NM(3403), SITE(143607)), NM(72), SITE(143608)); ({ Arr* t227858 = array(4); t227858->push(K_92624); t227858->push(x_92591); t227858->push(made(SHAPE(2182), {cx_92629, Value(0.0), Value((52.0 + (r_92631 * 0.8))), Value((r_92631 * 1.6)), Value(((cy_92630 - r_92631) - 15.0))})); spread(t227858, get(K_92624, NM(576), SITE(143609))); const Value t227858r = invoke(t227857, NM(226), SITE(143610), t227858->a, uint32_t(t227858->n)); keep(t227858); t227858r; }); });
}
Value w_92632 = get(C5_92595, NM(539), SITE(143611)); double R3_92633 = (num(get(self, NM(90), SITE(143612))) / num(d_92598));
(void)({ const Value t227859 = x_92591; invoke(t227859, NM(31), SITE(143613), nullptr, uint32_t(0)); });
(void)({ const Value t227860 = x_92591; ({ const Value t227861[] = {({ Value t227863 = add(get(box10_92592, NM(7), SITE(143614)), Value(mid5_92597)); add(t227863, Value(({ Value t227862 = get(w_92632, NM(7), SITE(143615)); (num(t227862) * num(get(q2_92593->v, NM(135), SITE(143616)))); }))); }), Value(({ Value t227868 = ({ Value t227864 = get(box10_92592, NM(8), SITE(143617)); add(t227864, get(q2_92593->v, NM(607), SITE(143618))); }); (num(t227868) - ({ Value t227867 = ({ const Value t227865 = _Cab_92524->v; ({ const Value t227866[] = {get(q2_92593->v, NM(930), SITE(143619))}; invoke(t227865, NM(3384), SITE(143620), t227866, uint32_t(1)); }); }); (num(t227867) * num(get(q2_92593->v, NM(135), SITE(143621)))); })); }))}; invoke(t227860, NM(180), SITE(143622), t227861, uint32_t(2)); }); });
(void)({ const Value t227869 = x_92591; ({ const Value t227870[] = {Value(1.0), ({ const Value t227871 = get(w_92632, NM(3010), SITE(143623)); truthy(t227871) ? t227871 : Value(1.0); })}; invoke(t227869, NM(155), SITE(143624), t227870, uint32_t(2)); }); });
(void)({ const Value t227872 = x_92591; ({ const Value t227873[] = {(truthy(get(E2_92594, NM(637), SITE(143627))) ? ({ const Value t227874[] = {Value((num(get(q2_92593->v, NM(363), SITE(143625))) * 0.12)), Value((-0.12)), Value(0.12)}; call(G.clamp14_4148, undefined, t227874, uint32_t(3)); }) : get(q2_92593->v, NM(363), SITE(143626)))}; invoke(t227872, NM(556), SITE(143628), t227873, uint32_t(1)); }); });
(void)({ Value t227875 = get(self, NM(206), SITE(143629)); Value t227876 = get(self, NM(3390), SITE(143630)); f15826(t227875, t227876, get(self, NM(3391), SITE(143631)), Value((-R3_92633)), (-R3_92633), Value((2.0 * R3_92633)), Value((2.0 * R3_92633)), f__92622, x_92591, all6_92623, two7_92620, under__92619); });
if (truthy(({ const Value t227885 = ({ const Value t227880 = ({ Value t227878; t227878 = ({ const Value t227879 = get(q2_92593->v, NM(542), SITE(143632)); if (t227879.none()) goto L227877; get(t227879, NM(790), SITE(143633)); }); L227877: t227878; }); !truthy(t227880) ? t227880 : Value(equal(all6_92623, Value(1.0))); }); !truthy(t227885) ? t227885 : ({ Value t227882; t227882 = ({ const Value t227883 = get(self, NM(2288), SITE(143634)); if (t227883.none()) goto L227881; ({ const Value t227884[] = {Value(function(w15832, "", 1, {}, 2))}; invoke(t227883, NM(55), SITE(143635), t227884, uint32_t(1)); }); }); L227881: t227882; }); }))) {
{
(void)({ const Value t227886 = x_92591; invoke(t227886, NM(31), SITE(143636), nullptr, uint32_t(0)); });
(void)({ const Value t227887 = x_92591; ({ const Value t227888[] = {get(q2_92593->v, NM(135), SITE(143637)), Value((-num(get(q2_92593->v, NM(135), SITE(143638)))))}; invoke(t227887, NM(155), SITE(143639), t227888, uint32_t(2)); }); });
(void)({ Value t227891 = ({ const Value t227889 = get(self, NM(2288), SITE(143640)); ({ const Value t227890[] = {Value(function(w15833, "", 1, {}, 2))}; invoke(t227889, NM(52), SITE(143641), t227890, uint32_t(1)); }); }); Value t227892 = get(get(q2_92593->v, NM(542), SITE(143642)), NM(790), SITE(143643)); f4675(x_92591, t227891, t227892, (less(get(q2_92593->v, NM(1290), SITE(143645)), Value(0.5), 1) ? G.UNDER2_4166 : get(q2_92593->v, NM(542), SITE(143644))), MISSING); });
(void)({ const Value t227893 = x_92591; invoke(t227893, NM(38), SITE(143646), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t227894 = get(O2_92610, NM(171), SITE(143647)); ({ const Value t227895[] = {Value(function(w15834, "", 1, {}, 2))}; invoke(t227894, NM(55), SITE(143648), t227895, uint32_t(1)); }); }))) {
{
(void)({ const Value t227896 = x_92591; ({ const Value t227897[] = {get(q2_92593->v, NM(135), SITE(143649)), get(q2_92593->v, NM(135), SITE(143650))}; invoke(t227896, NM(155), SITE(143651), t227897, uint32_t(2)); }); });
(void)({ const Value t227898 = O2_92610; ({ const Value t227899[] = {x_92591, get(q2_92593->v, NM(122), SITE(143652)), Value(0.0), ({ Obj* t227900 = object(2); copyInto(t227900, own8_92628); t227900->put(NM(295), Value(1.0)); Value{t227900}; })}; invoke(t227898, NM(790), SITE(143653), t227899, uint32_t(4)); }); });
}
}
(void)({ const Value t227901 = x_92591; invoke(t227901, NM(38), SITE(143654), nullptr, uint32_t(0)); });
if (truthy(get(D9_92596, NM(539), SITE(143655)))) {
(void)({ const Value t227902 = self; ({ const Value t227903[] = {x_92591, K_92624, cx_92629, Value(cy_92630), Value(r_92631), Value(over21_92626)}; invoke(t227902, NM(2053), SITE(143656), t227903, uint32_t(6)); }); });
}
(void)({ const Value t227904 = x_92591; invoke(t227904, NM(38), SITE(143657), nullptr, uint32_t(0)); });
return Value(true);
}
// lay3 136903
Value f15826(Value a2_92638, Value b_92639, Value o_92640, Value X_92641, double Y_92642, Value w2_92643, Value h4_92644, Value f__92622, Value x_92591, Value all6_92623, bool two7_92620, Value under__92619) { 
if (less(f__92622, Value(1.0), 0)) {
{
(void)({ const Value t227915 = x_92591; ({ const Value t227916[] = {o_92640, X_92641, Value(Y_92642), w2_92643, h4_92644}; invoke(t227915, NM(46), SITE(143673), t227916, uint32_t(5)); }); });
(void)({ const double t227917 = (num(all6_92623) * num(f__92622)); set(x_92591, NM(45), Value(t227917), SITE(143674)); t227917; });
}
}
if (less(f__92622, Value(0.0), 1)) {
(void)({ const Value t227918 = x_92591; ({ const Value t227919[] = {a2_92638, X_92641, Value(Y_92642), w2_92643, h4_92644}; invoke(t227918, NM(46), SITE(143675), t227919, uint32_t(5)); }); });
}
if ((two7_92620 && less(f__92622, Value(0.0), 1))) {
{
(void)({ const double t227920 = ((num(all6_92623) * num(under__92619)) * num(f__92622)); set(x_92591, NM(45), Value(t227920), SITE(143676)); t227920; });
(void)({ const Value t227921 = x_92591; ({ const Value t227922[] = {b_92639, X_92641, Value(Y_92642), w2_92643, h4_92644}; invoke(t227921, NM(46), SITE(143677), t227922, uint32_t(5)); }); });
}
}
(void)({ const Value t227923 = all6_92623; set(x_92591, NM(45), t227923, SITE(143678)); t227923; });
return undefined;
}
// ease9 137499
Value w15873(const Call& c) { (void)c;     Value x_92879 = c[0]; 
return Value((less(x_92879, Value(0.0), 2) ? 0.0 : (less(x_92879, Value(1.0), 3) ? 1.0 : ({ double t228301 = (num(x_92879) * num(x_92879)); (t228301 * (3.0 - (2.0 * num(x_92879)))); }))));
}
// function 137572
Value w15877(const Call& c) { (void)c;     Value p_92898 = c[0]; 
return ({ const Value t228332 = ({ const Value t228330 = p_92898; ({ const Value t228331[] = {TX(1)}; invoke(t228330, NM(20), SITE(143998), t228331, uint32_t(1)); }); }); ({ const Value t228333[] = {Value(function(w15878, "", 1, {}, 2))}; invoke(t228332, NM(16), SITE(143999), t228333, uint32_t(1)); }); });
}
// phone 137737
Value w15905(const Call& c) { Globals& G = *now_; (void)c;     Value o_92968 = c[0]; Value u_92969 = c[1]; 
return ({ const Value t228476[] = {o_92968, Value(G.STAND2_4225), Value((1.0 + (std::sin((num(u_92969) * 0.9)) * 1.2))), Value(6.0), ((Jmod(num(u_92969), 3.4) > 2.0) ? TX(2743) : TX(762)), TX(6826)}; call(G.pose2_4241, undefined, t228476, uint32_t(6)); });
}
// mix14 140171
Value w16061(const Call& c) { (void)c;     Value a2_93988 = c[0]; Value b_93989 = c[1]; Value f3_93990 = c[2]; 
return add(a2_93988, Value(((num(b_93989) - num(a2_93988)) * num(f3_93990))));
}
// rider 140751
Value w16102(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94423 = c[0]; Value q2_94424 = c[1]; Value lit6_94425 = c[2]; 
Value a2_94426 = ({ Value t232811; t232811 = ({ const Value t232812 = get(self, NM(509), SITE(147670)); if (t232812.none()) goto L232810; get(t232812, NM(1658), SITE(147671)); }); L232810: t232811; });
if (((!truthy(a2_94426) || !equal(get(get(self, NM(128), SITE(147672)), NM(56), SITE(147673)), TX(1226))) || !truthy(get(get(self, NM(509), SITE(147674)), NM(1981), SITE(147675))))) {
return undefined;
}
double m3_94427 = 88.0; double W8_94428 = 192.0; double H6_94429 = 224.0; Value h4_94430 = get(({ const Value t232813 = get(A3_94423, NM(1432), SITE(147676)); ({ const Value t232814[] = {({ Value t232815 = get(q2_94424, NM(53), SITE(147677)); add(t232815, get(a2_94426, NM(7), SITE(147678))); }), Value(object())}; invoke(t232813, NM(53), SITE(147679), t232814, uint32_t(2)); }); }), NM(95), SITE(147680)); double turn5_94431 = ({ Value t232816 = add(Value(((-M_PI) / 2.0)), h4_94430); (num(t232816) - num(get(A3_94423, NM(602), SITE(147681)))); });
(void)({ const Value t232817 = self; ({ const Value t232818[] = {A3_94423, TX(672), Value(W8_94428), Value(H6_94429), Value(m3_94427), Value(function(w16103, "", 1, {a2_94426, Value(turn5_94431), Value(W8_94428), Value(H6_94429), Value(m3_94427)}, 2)), ({ const Value t232819 = self; ({ const Value t232820[] = {A3_94423, q2_94424, Value(({ Value t232822 = get(a2_94426, NM(7), SITE(147682)); Jmin(num(t232822), num(({ const Value t232821 = self; invoke(t232821, NM(944), SITE(147683), nullptr, uint32_t(0)); }))); })), Value((num(get(get(self, NM(221), SITE(147684)), NM(84), SITE(147685))) * 0.5)), Value(((-10.0) / m3_94427))}; invoke(t232819, NM(53), SITE(147686), t232820, uint32_t(5)); }); }), ({ const Value t232823 = lit6_94425; ({ const Value t232824[] = {Value(function(w16104, "", 1, {}, 2))}; invoke(t232823, NM(16), SITE(147687), t232824, uint32_t(1)); }); })}; invoke(t232817, NM(1728), SITE(147688), t232818, uint32_t(8)); }); });
return undefined;
}
// bulbs 141673
Value w16186(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94817 = c[0]; Value high4_94818 = c[1]; Value w_94819 = c[2]; Value h4_94820 = c[3]; 
Value v_94821 = ({ Value t234206; t234206 = ({ const Value t234207 = get(get(A3_94817, NM(312), SITE(149128)), NM(3273), SITE(149129)); if (t234207.none()) goto L234205; get(t234207, NM(322), SITE(149130)); }); L234205: t234206; }); Value m3_94822 = get(get(A3_94817, NM(4), SITE(149131)), NM(92), SITE(149132));
if ((!truthy(v_94821) || !truthy(m3_94822))) {
return null;
}
double a2_94823 = 1000000000.0; double b_94824 = (-1000000000.0);
for (Walk t234208(listed({Value(0.86), Value(2.74)})); t234208.next();) { Value u_94825 = t234208.now();
{
Value p_94826 = ({ const Value t234209 = get(A3_94817, NM(1432), SITE(149133)); ({ const Value t234210[] = {add(get(m3_94822, NM(77), SITE(149134)), Value(11.0)), Value((-1.85)), u_94825}; invoke(t234209, NM(826), SITE(149135), t234210, uint32_t(3)); }); }); double x_94827 = ({ Value t234211 = element(p_94826, 0.0); (num(t234211) - num(element(get(A3_94817, NM(805), SITE(149136)), 0.0))); }); double y_94828 = ({ Value t234212 = element(p_94826, 1.0); (num(t234212) - num(element(get(A3_94817, NM(805), SITE(149137)), 1.0))); }); double z_94829 = ({ Value t234213 = element(p_94826, 2.0); (num(t234213) - num(element(get(A3_94817, NM(805), SITE(149138)), 2.0))); }); Value k_94830 = ({ double t234216 = ({ double t234215 = ({ double t234214 = (num(element(v_94821, 3.0)) * x_94827); (t234214 + (num(element(v_94821, 7.0)) * y_94828)); }); (t234215 + (num(element(v_94821, 11.0)) * z_94829)); }); add(Value(t234216), element(v_94821, 15.0)); });
if (less(k_94830, Value(1.0), 0)) {
return null;
}
Value q2_94831 = add(high4_94818, Value(({ double t234220 = ((1.0 - (num(({ double t234219 = ({ double t234218 = ({ double t234217 = (num(element(v_94821, 1.0)) * x_94827); (t234217 + (num(element(v_94821, 5.0)) * y_94828)); }); (t234218 + (num(element(v_94821, 9.0)) * z_94829)); }); add(Value(t234219), element(v_94821, 13.0)); })) / num(k_94830))) / 2.0); (t234220 * (num(h4_94820) - num(high4_94818))); })));
(void)(a2_94823 = Jmin(a2_94823, num(q2_94831)));
(void)(b_94824 = Jmax(b_94824, num(q2_94831)));
}
}
return listed({Value(a2_94823), Value(b_94824)});
}
// inPlay 141868
Value w16195(const Call& c) { (void)c;     Value cars6_94867 = c[0]; 
return ({ const Value t234308 = ({ Arr* t234307 = array(1); spread(t234307, cars6_94867); Value{t234307}; }); ({ const Value t234309[] = {Value(function(w16196, "", 1, {}, 2))}; invoke(t234308, NM(52), SITE(149221), t234309, uint32_t(1)); }); });
}
// function 141869
Value w16200(const Call& c) { (void)c;     Value c2_94872 = c[0]; 
return Value(equal(get(get(c2_94872, NM(1169), SITE(149230)), NM(3537), SITE(149231)), Value(6.0)));
}
// function 142072
Value w16242(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value app_94927 = c.fn->held_()[0];  Value e_94928 = c[0]; 
Value b_94929 = ({ const Value t234491 = get(e_94928, NM(3548), SITE(149379)); ({ const Value t234492[] = {TX(13837)}; invoke(t234491, NM(3549), SITE(149380), t234492, uint32_t(1)); }); });
if (truthy(({ Value t234494; t234494 = get(({ const Value t234495 = b_94929; if (t234495.none()) goto L234493; get(t234495, NM(2363), SITE(149381)); }), NM(67), SITE(149382)); L234493: t234494; }))) {
{
(void)({ const Value t234496 = get(app_94927, NM(1518), SITE(149383)); ({ const Value t234497[] = {TX(13838), get(get(b_94929, NM(2363), SITE(149384)), NM(67), SITE(149385))}; invoke(t234496, NM(179), SITE(149386), t234497, uint32_t(2)); }); });
(void)({ const Value t234498 = self; ({ const Value t234499[] = {get(self, NM(110), SITE(149387))}; invoke(t234498, NM(371), SITE(149388), t234499, uint32_t(1)); }); });
}
} else {
if (truthy(b_94929)) {
{
(void)({ const Value t234500 = app_94927; ({ const Value t234501[] = {Value(num(get(get(b_94929, NM(2363), SITE(149389)), NM(110), SITE(149390))))}; invoke(t234500, NM(919), SITE(149391), t234501, uint32_t(1)); }); });
(void)({ const Value t234502 = self; ({ const Value t234503[] = {Value(num(get(get(b_94929, NM(2363), SITE(149392)), NM(110), SITE(149393))))}; invoke(t234502, NM(371), SITE(149394), t234503, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 142248
Value w16271(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_94985 = c.fn->held_()[0];  Value inp_95014 = c[0]; 
Value k_95015 = get(get(inp_95014, NM(2363), SITE(149688)), NM(135), SITE(149689)); double g_95016 = ((equal(element(k_95015, 0.0), TX(1356)) && less(lengthOf(k_95015, SITE(149691)), Value(4.0), 0)) ? num(({ const Value t234781 = k_95015; ({ const Value t234782[] = {Value(1.0)}; invoke(t234781, NM(211), SITE(149690), t234782, uint32_t(1)); }); })) : (-1.0));
(void)({ const Value t234784 = ((g_95016 >= 0.0) ? ({ const Value t234783 = element(get(t_94985, NM(2312), SITE(149692)), g_95016); !t234783.none() ? t234783 : Value(1.0); }) : element(t_94985, k_95015)); set(inp_95014, NM(495), t234784, SITE(149693)); t234784; });
(void)({ const Value t234785 = Value(function(w16272, "", 0, {Value(g_95016), inp_95014, t_94985, k_95015, self}, 2)); set(inp_95014, NM(3564), t234785, SITE(149694)); t234785; });
return undefined;
}
// constructor 142644
Value w16308(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_95119 = c[0]; Value t235051 = c[1]; if (t235051.undef()) t235051 = Value(object()); const Value t235052 = t235051; needObject(t235052); Value t235053 = get(t235052, NM(1270), SITE(149990)); if (t235053.undef()) t235053 = get(global(NM(14), SITE(149991)), NM(1270), SITE(149992)); Value random_95120 = t235053; Value t235054 = get(t235052, NM(1912), SITE(149993)); if (t235054.undef()) t235054 = null; Value log_95121 = t235054; 
(void)({ const Value t235055 = host4_95119; set(self, NM(182), t235055, SITE(149994)); t235055; });
(void)({ const Value t235056 = random_95120; set(self, NM(1269), t235056, SITE(149995)); t235056; });
(void)({ const Value t235057 = log_95121; set(self, NM(1912), t235057, SITE(149996)); t235057; });
(void)({ const Value t235058 = Value(array()); set(self, NM(3577), t235058, SITE(149997)); t235058; });
(void)({ const Value t235059 = Value(object()); set(self, NM(1505), t235059, SITE(149998)); t235059; });
(void)({ const Value t235060 = construct(global(NM(396), SITE(149999)), nullptr, uint32_t(0)); set(self, NM(2955), t235060, SITE(150000)); t235060; });
(void)({ const Value t235061 = Value(object()); set(self, NM(552), t235061, SITE(150001)); t235061; });
(void)({ const double t235062 = 0.7; set(self, NM(2329), Value(t235062), SITE(150002)); t235062; });
(void)({ const double t235063 = 0.6; set(self, NM(3578), Value(t235063), SITE(150003)); t235063; });
(void)({ const double t235064 = 0.5; set(self, NM(1041), Value(t235064), SITE(150004)); t235064; });
(void)({ const Value t235065 = TX(3235); set(self, NM(1019), t235065, SITE(150005)); t235065; });
(void)({ const double t235066 = 0.0; set(self, NM(3579), Value(t235066), SITE(150006)); t235066; });
(void)({ const double t235067 = 0.0; set(self, NM(930), Value(t235067), SITE(150007)); t235067; });
(void)({ const double t235068 = 402.0; set(self, NM(1703), Value(t235068), SITE(150008)); t235068; });
(void)({ const double t235069 = 0.0; set(self, NM(726), Value(t235069), SITE(150009)); t235069; });
(void)({ const double t235070 = 0.0; set(self, NM(122), Value(t235070), SITE(150010)); t235070; });
(void)({ const double t235071 = 0.0; set(self, NM(336), Value(t235071), SITE(150011)); t235071; });
(void)({ const Value t235072 = Value(object()); set(self, NM(2876), t235072, SITE(150012)); t235072; });
(void)({ const Value t235073 = Value(object()); set(self, NM(458), t235073, SITE(150013)); t235073; });
(void)({ const Value t235074 = Value(object()); set(self, NM(3580), t235074, SITE(150014)); t235074; });
(void)({ const Value t235075 = Value(array()); set(self, NM(3581), t235075, SITE(150015)); t235075; });
(void)({ const Value t235076 = Value(object()); set(self, NM(538), t235076, SITE(150016)); t235076; });
(void)({ const Value t235077 = Value(object()); set(self, NM(2038), t235077, SITE(150017)); t235077; });
(void)({ const Value t235078 = Value(object()); set(self, NM(490), t235078, SITE(150018)); t235078; });
(void)({ const Value t235079 = Value(array()); set(self, NM(1358), t235079, SITE(150019)); t235079; });
(void)({ const Value t235080 = Value(array()); set(self, NM(445), t235080, SITE(150020)); t235080; });
(void)({ const double t235081 = 0.2; set(self, NM(3582), Value(t235081), SITE(150021)); t235081; });
(void)({ const double t235082 = 0.0; set(self, NM(3583), Value(t235082), SITE(150022)); t235082; });
(void)({ const double t235083 = 0.0; set(self, NM(2137), Value(t235083), SITE(150023)); t235083; });
(void)({ const double t235084 = 0.0; set(self, NM(3584), Value(t235084), SITE(150024)); t235084; });
(void)({ const Value t235085 = made(SHAPE(2263), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((-9.0)), Value((-999.0))}); set(self, NM(2757), t235085, SITE(150025)); t235085; });
(void)({ const Value t235086 = self; invoke(t235086, NM(1273), SITE(150026), nullptr, uint32_t(0)); });
(void)({ const double t235087 = 6.0; set(self, NM(3589), Value(t235087), SITE(150027)); t235087; });
return self;
}
// again 142889
Value w16321(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t235301 = self; invoke(t235301, NM(1273), SITE(150205), nullptr, uint32_t(0)); });
(void)({ const double t235302 = 0.0; set(self, NM(2137), Value(t235302), SITE(150206)); t235302; });
(void)({ const double t235303 = 0.0; set(self, NM(3583), Value(t235303), SITE(150207)); t235303; });
(void)({ const Value t235306 = ({ const Value t235304 = get(self, NM(445), SITE(150208)); ({ const Value t235305[] = {Value(function(w16322, "", 1, {}, 2))}; invoke(t235304, NM(52), SITE(150209), t235305, uint32_t(1)); }); }); set(self, NM(445), t235306, SITE(150210)); t235306; });
double one8_95145 = 0.0;
for (Walk t235307(({ Arr* t235308 = array(1); spread(t235308, get(self, NM(1358), SITE(150211))); Value{t235308}; })); t235307.next();) { Value v_95147 = t235307.now();
if ((({ Value t235309 = get(v_95147, NM(504), SITE(150212)); (num(t235309) - num(get(self, NM(122), SITE(150213)))); }) > 2.5)) {
(void)({ const Value t235310 = self; ({ const Value t235311[] = {v_95147, Value((truthy(({ const double t235312 = one8_95145; one8_95145 = (t235312 + 1.0); t235312; })) ? 0.9 : 2.5))}; invoke(t235310, NM(913), SITE(150214), t235311, uint32_t(2)); }); });
}
}
return undefined;
}
// may 143294
Value w16358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_95269 = c[0]; Value t235932 = c[1]; if (t235932.undef()) t235932 = Value(0.0); Value pri_95270 = t235932; 
Value k_95271 = element(G.KIND12_4372, g_95269);
return ({ const Value t235938 = ({ const Value t235935 = ({ const Value t235933 = k_95271; !truthy(t235933) ? t235933 : element(get(self, NM(1505), SITE(150773)), g_95269); }); !truthy(t235935) ? t235935 : Value(({ Value t235934 = get(self, NM(1041), SITE(150774)); less(t235934, element(k_95271, 2.0), 3); })); }); !truthy(t235938) ? t235938 : Value((less(pri_95270, Value(1.0), 1) || ({ Value t235937 = get(self, NM(122), SITE(150775)); less(t235937, ({ const Value t235936 = element(get(self, NM(458), SITE(150776)), g_95269); !t235936.none() ? t235936 : Value((-1.0)); }), 3); }))); });
}
// function 143746
Value w16481(const Call& c) { (void)c;     Value e_95519 = c[0]; 
return Value((({ double t237100 = ({ Value t237097 = ({ const Value t237093 = e_95519; ({ const Value t237094[] = {TX(199)}; invoke(t237093, NM(53), SITE(151700), t237094, uint32_t(1)); }); }); (num(t237097) * num(({ const Value t237095 = e_95519; ({ const Value t237096[] = {Value((-1.0)), Value(4.0)}; invoke(t237095, NM(377), SITE(151701), t237096, uint32_t(2)); }); }))); }); (t237100 * num(({ const Value t237098 = e_95519; ({ const Value t237099[] = {Value(100.0), Value(222.0), Value(8.0)}; invoke(t237098, NM(395), SITE(151702), t237099, uint32_t(3)); }); }))); }) * 0.7));
}
// function 143838
Value w16566(const Call& c) { Globals& G = *now_; (void)c;     Value e_95604 = c[0]; 
return Value((({ Value t237732 = ({ const Value t237728[] = {e_95604, TX(156), TX(117), TX(118), TX(6579)}; call(G.at12_4388, undefined, t237728, uint32_t(5)); }); (num(t237732) * num(({ Value t237731 = ({ Value t237729 = get(e_95604, NM(263), SITE(151981)); add(t237729, get(e_95604, NM(3664), SITE(151982))); }); add(t237731, Value(({ double t237730 = (0.3 * num(get(e_95604, NM(326), SITE(151983)))); (t237730 * ((less(get(e_95604, NM(102), SITE(151984)), Value(5.0), 1) && less(get(e_95604, NM(102), SITE(151985)), Value(24.0), 0)) ? 1.0 : 0.0)); }))); }))); }) * 0.7));
}
// function 143994
Value w16662(const Call& c) { (void)c;     Value e_95708 = c[0]; 
return Value((({ double t238220 = ({ double t238217 = ({ Value t238214 = ({ const Value t238212 = e_95708; ({ const Value t238213[] = {TX(1854)}; invoke(t238212, NM(53), SITE(152218), t238213, uint32_t(1)); }); }); (num(t238214) * double((less(get(e_95708, NM(182), SITE(152219)), Value(1000.0), 1) && less(get(e_95708, NM(182), SITE(152220)), Value(2100.0), 0)))); }); (t238217 * num(({ const Value t238215 = e_95708; ({ const Value t238216[] = {Value(0.0), Value(5.0)}; invoke(t238215, NM(377), SITE(152221), t238216, uint32_t(2)); }); }))); }); (t238220 * num(add(Value(0.4), ({ const Value t238218 = e_95708; ({ const Value t238219[] = {Value(210.0), Value(310.0)}; invoke(t238218, NM(395), SITE(152222), t238219, uint32_t(2)); }); })))); }) * 0.8));
}
// function 144094
Value w16755(const Call& c) { (void)c;     Value e_95801 = c[0]; 
return Value((({ Value t238857 = ({ Value t238855 = ({ const Value t238851 = e_95801; ({ const Value t238852[] = {TX(199)}; invoke(t238851, NM(53), SITE(152580), t238852, uint32_t(1)); }); }); add(t238855, Value((0.8 * num(({ const Value t238853 = e_95801; ({ const Value t238854[] = {TX(14000)}; invoke(t238853, NM(53), SITE(152581), t238854, uint32_t(1)); }); }))))); }); (num(t238857) * num(({ Value t238856 = get(e_95801, NM(263), SITE(152582)); add(t238856, Value((0.4 * num(get(e_95801, NM(3664), SITE(152583)))))); }))); }) * 0.5));
}
// pump 145049
Value w16895(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_96271 = c[0]; Value filling_96272 = c[1]; Value litres_96273 = c[2]; 
Value f3_96274 = get(self, NM(3709), SITE(154265)); bool still12_96275 = less(get(self, NM(1829), SITE(154266)), Value(3.0), 0); bool moon3_96276 = equal(get(self, NM(78), SITE(154267)), TX(1577)); bool old3_96277 = (equal(get(self, NM(78), SITE(154268)), TX(34)) || equal(get(self, NM(78), SITE(154269)), TX(33))); Value on13_96278 = ({ const Value t240741 = filling_96272; truthy(t240741) ? t240741 : Value(equal(state4_96271, TX(657))); }); Value C5_96279 = Value(function(w16896, "C5", 2, {self}, 2));
bool lane3_96280 = (equal(state4_96271, TX(26)) || equal(state4_96271, TX(2748)));
if ((((((old3_96277 && lane3_96280) && !equal(get(self, NM(1200), SITE(154270)), TX(26))) && less(get(self, NM(1829), SITE(154271)), Value(1.0), 1)) && less(get(self, NM(197), SITE(154272)), Value(0.55), 1)) && ({ Value t240743 = get(self, NM(122), SITE(154273)); less(t240743, ({ const Value t240742 = get(get(self, NM(458), SITE(154274)), NM(698), SITE(154275)); !t240742.none() ? t240742 : Value((-1.0)); }), 1); }))) {
{
(void)({ Value t240745 = get(self, NM(458), SITE(154277)); ({ const Value t240744 = add(get(self, NM(122), SITE(154276)), Value(20.0)); set(t240745, NM(698), t240744, SITE(154278)); t240744; }); });
(void)({ const Value t240746 = self; ({ const Value t240747[] = {TX(680), Value(0.1), Value((-13.0)), made(SHAPE(2278), {Value(0.2), Value(0.2)})}; invoke(t240746, NM(3622), SITE(154279), t240747, uint32_t(4)); }); });
(void)({ const Value t240748 = TX(26); set(self, NM(1200), t240748, SITE(154280)); t240748; });
}
} else {
if (!lane3_96280) {
(void)({ const Value t240749 = state4_96271; set(self, NM(1200), t240749, SITE(154281)); t240749; });
}
}
if (truthy(({ const bool t240750 = !truthy(f3_96274); !t240750 ? Value(t240750) : on13_96278; }))) {
{
(void)({ const Value t240751 = made(SHAPE(2328), {Value(still12_96275), Value(false), Value(0.0), Value(0.0), get(self, NM(122), SITE(154282))}); set(self, NM(3709), t240751, SITE(154283)); t240751; });
if (moon3_96276) {
(void)({ const Value t240752[] = {TX(1130), Value(0.2), Value((-14.0))}; call(C5_96279, undefined, t240752, uint32_t(3)); });
}
if (still12_96275) {
{
(void)({ const Value t240753[] = {TX(468), Value(0.05), Value((-11.0))}; call(C5_96279, undefined, t240753, uint32_t(3)); });
(void)({ const Value t240754[] = {TX(120), Value(0.6), Value((-9.0))}; call(C5_96279, undefined, t240754, uint32_t(3)); });
(void)({ const Value t240755[] = {TX(14109), Value(1.65), Value((-8.0))}; call(C5_96279, undefined, t240755, uint32_t(3)); });
}
}
return undefined;
}
}
if (!truthy(f3_96274)) {
return undefined;
}
if (truthy(({ const Value t240756 = filling_96272; !truthy(t240756) ? t240756 : Value(!truthy(get(f3_96274, NM(101), SITE(154284)))); }))) {
{
(void)({ const bool t240757 = true; set(f3_96274, NM(101), Value(t240757), SITE(154285)); t240757; });
if (!truthy(get(f3_96274, NM(2135), SITE(154286)))) {
(void)({ const Value t240758[] = {TX(14110), Value(0.0), Value((-10.0))}; call(C5_96279, undefined, t240758, uint32_t(3)); });
}
(void)({ const bool t240759 = true; set(f3_96274, NM(2135), Value(t240759), SITE(154287)); t240759; });
(void)({ const Value t240760 = get(self, NM(122), SITE(154288)); set(f3_96274, NM(2796), t240760, SITE(154289)); t240760; });
}
}
if (truthy(({ const Value t240762 = ({ const Value t240761 = filling_96272; !truthy(t240761) ? t240761 : Value(less(litres_96273, Value(0.0), 1)); }); !truthy(t240762) ? t240762 : Value(less(litres_96273, Value(5.0), 0)); }))) {
{
(void)({ const Value t240763 = f3_96274; const Value t240765 = get(t240763, NM(2101), SITE(154290)); const Value t240766 = add(t240765, litres_96273); set(t240763, NM(2101), t240766, SITE(154291)); t240766; });
(void)({ const Value t240767 = f3_96274; const Value t240769 = get(t240767, NM(785), SITE(154292)); const Value t240770 = add(t240769, litres_96273); set(t240767, NM(785), t240770, SITE(154293)); t240770; });
if (truthy(({ const Value t240773 = ({ const bool t240771 = old3_96277; !t240771 ? Value(t240771) : get(f3_96274, NM(523), SITE(154294)); }); !truthy(t240773) ? t240773 : Value(({ Value t240772 = get(f3_96274, NM(785), SITE(154295)); less(t240772, Value(G.GALLON_4422), 3); })); }))) {
{
(void)({ const Value t240774 = f3_96274; const Value t240776 = get(t240774, NM(785), SITE(154296)); const double t240777 = (num(t240776) - G.GALLON_4422); set(t240774, NM(785), Value(t240777), SITE(154297)); t240777; });
(void)({ const Value t240778[] = {TX(14111), Value(0.0), Value((-17.0)), made(SHAPE(2329), {Value(0.1)})}; call(C5_96279, undefined, t240778, uint32_t(4)); });
}
}
}
}
if (truthy(({ const Value t240779 = get(f3_96274, NM(101), SITE(154298)); !truthy(t240779) ? t240779 : Value(!truthy(filling_96272)); }))) {
{
(void)({ const bool t240780 = false; set(f3_96274, NM(101), Value(t240780), SITE(154299)); t240780; });
(void)({ const Value t240783 = ({ const Value t240781 = get(self, NM(445), SITE(154300)); ({ const Value t240782[] = {Value(function(w16897, "", 1, {}, 2))}; invoke(t240781, NM(52), SITE(154301), t240782, uint32_t(1)); }); }); set(self, NM(445), t240783, SITE(154302)); t240783; });
(void)({ const Value t240784[] = {TX(14112), Value(0.0), Value((-10.0))}; call(C5_96279, undefined, t240784, uint32_t(3)); });
(void)({ const Value t240785 = get(self, NM(122), SITE(154303)); set(f3_96274, NM(479), t240785, SITE(154304)); t240785; });
}
}
if (truthy(({ const bool t240786 = !still12_96275; !t240786 ? Value(t240786) : get(f3_96274, NM(523), SITE(154305)); }))) {
{
(void)({ const Value t240789 = ({ const Value t240787 = get(self, NM(445), SITE(154306)); ({ const Value t240788[] = {Value(function(w16898, "", 1, {}, 2))}; invoke(t240787, NM(52), SITE(154307), t240788, uint32_t(1)); }); }); set(self, NM(445), t240789, SITE(154308)); t240789; });
(void)({ const Value t240790 = null; set(self, NM(3709), t240790, SITE(154309)); t240790; });
return undefined;
}
}
if ((!truthy(on13_96278) && !truthy(get(f3_96274, NM(382), SITE(154310))))) {
{
(void)({ const bool t240791 = true; set(f3_96274, NM(382), Value(t240791), SITE(154311)); t240791; });
(void)({ const Value t240794 = ({ const Value t240792 = get(self, NM(445), SITE(154312)); ({ const Value t240793[] = {Value(function(w16899, "", 1, {}, 2))}; invoke(t240792, NM(52), SITE(154313), t240793, uint32_t(1)); }); }); set(self, NM(445), t240794, SITE(154314)); t240794; });
if (truthy(get(f3_96274, NM(523), SITE(154315)))) {
{
if (truthy(({ const Value t240796 = ({ const Value t240795 = get(f3_96274, NM(2135), SITE(154316)); !truthy(t240795) ? t240795 : Value(less(get(f3_96274, NM(2101), SITE(154317)), Value(1.0), 1)); }); !truthy(t240796) ? t240796 : Value(!moon3_96276); }))) {
(void)({ const Value t240797[] = {TX(14113), Value(1.0), Value((-20.0))}; call(C5_96279, undefined, t240797, uint32_t(3)); });
}
if (truthy(({ const Value t240799 = get(f3_96274, NM(2135), SITE(154318)); truthy(t240799) ? t240799 : Value((({ Value t240798 = get(self, NM(122), SITE(154319)); (num(t240798) - num(get(f3_96274, NM(100), SITE(154320)))); }) > 1.6)); }))) {
{
(void)({ const Value t240800[] = {TX(2743), Value(1.5), Value((-9.0))}; call(C5_96279, undefined, t240800, uint32_t(3)); });
(void)({ const Value t240801[] = {TX(2111), Value(2.7), Value((-9.0))}; call(C5_96279, undefined, t240801, uint32_t(3)); });
(void)({ const Value t240802[] = {TX(1405), Value(4.1), Value((-10.0))}; call(C5_96279, undefined, t240802, uint32_t(3)); });
}
}
if (moon3_96276) {
(void)({ const Value t240803[] = {TX(1130), Value(5.0), Value((-14.0))}; call(C5_96279, undefined, t240803, uint32_t(3)); });
}
}
}
(void)({ const Value t240805 = ({ Value t240804 = get(self, NM(122), SITE(154321)); add(t240804, Value((truthy(get(f3_96274, NM(523), SITE(154322))) ? 5.5 : 1.0))); }); set(f3_96274, NM(75), t240805, SITE(154323)); t240805; });
}
}
if (truthy(on13_96278)) {
(void)({ const bool t240806 = false; set(f3_96274, NM(382), Value(t240806), SITE(154324)); t240806; });
} else {
if (({ Value t240808 = get(self, NM(122), SITE(154325)); less(t240808, ({ const Value t240807 = get(f3_96274, NM(75), SITE(154326)); !t240807.none() ? t240807 : Value(0.0); }), 1); })) {
(void)({ const Value t240809 = null; set(self, NM(3709), t240809, SITE(154327)); t240809; });
}
}
return undefined;
}
// hush 145325
Value w16927(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t241134(({ Arr* t241135 = array(1); spread(t241135, get(self, NM(1358), SITE(154654))); Value{t241135}; })); t241134.next();) { Value v_96378 = t241134.now();
(void)({ const Value t241136 = self; ({ const Value t241137[] = {v_96378, Value(0.15)}; invoke(t241136, NM(913), SITE(154655), t241137, uint32_t(2)); }); });
}
(void)({ const Value t241138 = Value(array()); set(self, NM(445), t241138, SITE(154656)); t241138; });
(void)({ const Value t241139 = self; ({ const Value t241140[] = {Value(0.15)}; invoke(t241139, NM(3712), SITE(154657), t241140, uint32_t(1)); }); });
for (Keys t241141(get(self, NM(289), SITE(154658))); t241141.next();) { Value k_96379 = t241141.now();
(void)({ const Value t241142 = self; ({ const Value t241143[] = {k_96379, Value(0.15)}; invoke(t241142, NM(3725), SITE(154659), t241143, uint32_t(2)); }); });
}
(void)({ const Value t241144 = null; set(self, NM(3709), t241144, SITE(154660)); t241144; });
(void)({ const Value t241145 = null; set(self, NM(94), t241145, SITE(154661)); t241145; });
(void)({ const Value t241146 = get(self, NM(1391), SITE(154662)); invoke(t241146, NM(178), SITE(154663), nullptr, uint32_t(0)); });
(void)({ const Value t241147 = get(self, NM(3711), SITE(154664)); invoke(t241147, NM(178), SITE(154665), nullptr, uint32_t(0)); });
(void)({ const Value t241148 = null; set(self, NM(1271), t241148, SITE(154666)); t241148; });
(void)({ const double t241149 = 0.0; set(self, NM(103), Value(t241149), SITE(154667)); t241149; });
(void)({ Value t241151; t241151 = ({ const Value t241152 = self; const Value t241153 = get(t241152, NM(1912), SITE(154668)); if (t241153.none()) goto L241150; ({ const Value t241154[] = {made(SHAPE(2339), {get(self, NM(122), SITE(154669)), Value(true)})}; call(t241153, t241152, t241154, uint32_t(1)); }); }); L241150: t241151; });
return undefined;
}
// wide 145691
Value w16958(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_96520 = c[0]; Value buf2_96521 = c[1]; const Value t241669 = listOf(c[2]); Value i_96522 = element(t241669, 0.0); Value o_96523 = element(t241669, 1.0); Value dr_96524 = c[3]; 
Value c2_96525 = get(self, NM(1991), SITE(155207)); Value g_96526 = ({ const Value t241670 = c2_96525; invoke(t241670, NM(3643), SITE(155208), nullptr, uint32_t(0)); }); Value f3_96527 = ({ const Value t241671 = c2_96525; invoke(t241671, NM(3644), SITE(155209), nullptr, uint32_t(0)); }); Value f22_96528 = ({ const Value t241672 = c2_96525; invoke(t241672, NM(3644), SITE(155210), nullptr, uint32_t(0)); }); double L3_96529 = (num(o_96523) - num(i_96522)); Value S37_96530 = Value(array()); Value a2_96531 = add(i_96522, Value((num(({ const Value t241673 = self; invoke(t241673, NM(1269), SITE(155211), nullptr, uint32_t(0)); })) * L3_96529)));
(void)({ const double t241674 = 0.0; set(get(g_96526, NM(627), SITE(155212)), NM(495), Value(t241674), SITE(155213)); t241674; });
(void)({ const Value t241676 = ({ const Value t241675 = TX(13996); set(f22_96528, NM(89), t241675, SITE(155214)); t241675; }); set(f3_96527, NM(89), t241676, SITE(155215)); t241676; });
(void)({ Value t241679 = get(f3_96527, NM(1154), SITE(155218)); ({ const double t241678 = ({ const double t241677 = (-6.02); set(get(f22_96528, NM(1154), SITE(155216)), NM(495), Value(t241677), SITE(155217)); t241677; }); set(t241679, NM(495), Value(t241678), SITE(155219)); t241678; }); });
(void)({ Value t241682 = get(f3_96527, NM(3645), SITE(155222)); ({ const double t241681 = ({ const double t241680 = 16000.0; set(get(f22_96528, NM(3645), SITE(155220)), NM(495), Value(t241680), SITE(155221)); t241680; }); set(t241682, NM(495), Value(t241681), SITE(155223)); t241681; }); });
(void)({ const Value t241683 = f3_96527; ({ const Value t241684[] = {f22_96528}; invoke(t241683, NM(3635), SITE(155224), t241684, uint32_t(1)); }); });
(void)({ const Value t241685 = f22_96528; ({ const Value t241686[] = {g_96526}; invoke(t241685, NM(3635), SITE(155225), t241686, uint32_t(1)); }); });
Value n3_96532 = ({ const Value t241691 = dr_96524; !truthy(t241691) ? t241691 : ({ Value t241688; t241688 = ({ const Value t241689 = c2_96525; const Value t241690 = get(t241689, NM(3653), SITE(155226)); if (t241690.none()) goto L241687; call(t241690, t241689, nullptr, uint32_t(0)); }); L241687: t241688; }); });
if (truthy(n3_96532)) {
{
(void)({ const Value t241692 = g_96526; ({ const Value t241693[] = {n3_96532}; invoke(t241692, NM(3635), SITE(155227), t241693, uint32_t(1)); }); });
(void)({ const Value t241694 = n3_96532; ({ const Value t241695[] = {get(self, NM(2151), SITE(155228))}; invoke(t241694, NM(3635), SITE(155229), t241695, uint32_t(1)); }); });
}
} else {
(void)({ const Value t241696 = g_96526; ({ const Value t241697[] = {get(self, NM(2151), SITE(155230))}; invoke(t241696, NM(3635), SITE(155231), t241697, uint32_t(1)); }); });
}
Box* h4_96533 = box(null);
if (equal(({ Value t241699; t241699 = ({ const Value t241700 = dr_96524; if (t241700.none()) goto L241698; get(t241700, NM(135), SITE(155232)); }); L241698: t241699; }), TX(3782))) {
{
(void)(h4_96533->v = ({ const Value t241701 = c2_96525; invoke(t241701, NM(3644), SITE(155233), nullptr, uint32_t(0)); }));
(void)({ const Value t241702 = TX(14117); set(h4_96533->v, NM(89), t241702, SITE(155234)); t241702; });
(void)({ const double t241703 = 1250.0; set(get(h4_96533->v, NM(3645), SITE(155235)), NM(495), Value(t241703), SITE(155236)); t241703; });
(void)({ const double t241704 = 0.9; set(get(h4_96533->v, NM(1154), SITE(155237)), NM(495), Value(t241704), SITE(155238)); t241704; });
(void)({ const Value t241705 = h4_96533->v; ({ const Value t241706[] = {f3_96527}; invoke(t241705, NM(3635), SITE(155239), t241706, uint32_t(1)); }); });
}
}
for (Walk t241707((truthy(dr_96524) ? listed({Value(0.0)}) : listed({Value((-0.75)), Value(0.75)}))); t241707.next();) { Value side7_96534 = t241707.now();
{
Value s2_96535 = ({ const Value t241708 = c2_96525; invoke(t241708, NM(3648), SITE(155240), nullptr, uint32_t(0)); });
(void)({ const Value t241709 = buf2_96521; set(s2_96535, NM(1661), t241709, SITE(155241)); t241709; });
(void)({ const bool t241710 = true; set(s2_96535, NM(937), Value(t241710), SITE(155242)); t241710; });
(void)({ const Value t241711 = i_96522; set(s2_96535, NM(3657), t241711, SITE(155243)); t241711; });
(void)({ const Value t241712 = o_96523; set(s2_96535, NM(3658), t241712, SITE(155244)); t241712; });
(void)({ Value t241718 = get(s2_96535, NM(3649), SITE(155250)); ({ const Value t241717 = (truthy(dr_96524) ? get(dr_96524, NM(1589), SITE(155245)) : Value(({ double t241716 = (1.0 + (num(side7_96534) * 0.02)); (t241716 * num((equal(get(b_96520, NM(135), SITE(155249)), TX(817)) ? Value(1.0) : ({ const Value t241714 = b_96520; Value t241713 = get(t241714, NM(2116), SITE(155246)); if (t241713.none()) { t241713 = Value((0.94 + (0.12 * num(({ const Value t241715 = self; invoke(t241715, NM(1269), SITE(155248), nullptr, uint32_t(0)); }))))); set(t241714, NM(2116), t241713, SITE(155247)); } t241713; })))); }))); set(t241718, NM(495), t241717, SITE(155251)); t241717; }); });
if (truthy(({ const Value t241719 = dr_96524; truthy(t241719) ? t241719 : Value(!truthy(get(c2_96525, NM(3653), SITE(155252)))); }))) {
(void)({ const Value t241720 = s2_96535; ({ const Value t241721[] = {({ const Value t241722 = h4_96533->v; truthy(t241722) ? t241722 : f3_96527; })}; invoke(t241720, NM(3635), SITE(155253), t241721, uint32_t(1)); }); });
} else {
{
Value p_96536 = ({ const Value t241723 = c2_96525; invoke(t241723, NM(3653), SITE(155254), nullptr, uint32_t(0)); });
(void)({ const Value t241724 = side7_96534; set(get(p_96536, NM(741), SITE(155255)), NM(495), t241724, SITE(155256)); t241724; });
Value w_96537 = ({ const Value t241725 = c2_96525; invoke(t241725, NM(3643), SITE(155257), nullptr, uint32_t(0)); });
(void)({ const double t241726 = 0.7; set(get(w_96537, NM(627), SITE(155258)), NM(495), Value(t241726), SITE(155259)); t241726; });
(void)({ const Value t241727 = s2_96535; ({ const Value t241728[] = {p_96536}; invoke(t241727, NM(3635), SITE(155260), t241728, uint32_t(1)); }); });
(void)({ const Value t241729 = p_96536; ({ const Value t241730[] = {w_96537}; invoke(t241729, NM(3635), SITE(155261), t241730, uint32_t(1)); }); });
(void)({ const Value t241731 = w_96537; ({ const Value t241732[] = {f3_96527}; invoke(t241731, NM(3635), SITE(155262), t241732, uint32_t(1)); }); });
(void)({ const Value t241735 = ({ const Value t241734 = b_96520; Value t241733 = get(t241734, NM(1412), SITE(155263)); if (!truthy(t241733)) { t241733 = Value(array()); set(t241734, NM(1412), t241733, SITE(155264)); } t241733; }); ({ const Value t241736[] = {w_96537}; invoke(t241735, NM(2), SITE(155265), t241736, uint32_t(1)); }); });
}
}
(void)({ const Value t241737 = s2_96535; ({ const Value t241738[] = {Value(0.0), add(i_96522, Value(Jmod(({ double t241739 = (num(a2_96531) - num(i_96522)); (t241739 + (less(side7_96534, Value(0.0), 1) ? (L3_96529 * 0.47) : 0.0)); }), L3_96529)))}; invoke(t241737, NM(932), SITE(155266), t241738, uint32_t(2)); }); });
(void)({ const Value t241740 = S37_96530; ({ const Value t241741[] = {s2_96535}; invoke(t241740, NM(2), SITE(155267), t241741, uint32_t(1)); }); });
}
}
(void)({ const Value t241742 = made(SHAPE(246), {Value(function(w16959, "stop", 1, {S37_96530}, 2))}); set(b_96520, NM(845), t241742, SITE(155268)); t241742; });
(void)({ Value t241744 = element(S37_96530, 0.0); ({ const Value t241743 = Value(function(w16961, "", 0, {g_96526, f3_96527, f22_96528, n3_96532, Value(reinterpret_cast<uint64_t>(h4_96533), 0)}, 2)); set(t241744, NM(3655), t241743, SITE(155269)); t241743; }); });
(void)({ const Value t241745 = g_96526; set(b_96520, NM(627), t241745, SITE(155270)); t241745; });
(void)({ const Value t241746 = made(SHAPE(2345), {f3_96527, f22_96528, n3_96532, element(S37_96530, 0.0)}); set(b_96520, NM(3744), t241746, SITE(155271)); t241746; });
return undefined;
}
// make6 145763
Value f16968(double sec7_96586, Value f3_96587, Value c2_96565) { 
double n3_96588 = double(i32((num(get(c2_96565, NM(3745), SITE(155331))) * sec7_96586)) | i32(0.0)); double h4_96589 = double(i32((num(get(c2_96565, NM(3745), SITE(155332))) * 0.4)) | i32(0.0)); Value b_96590 = ({ const Value t241840 = c2_96565; ({ const Value t241841[] = {Value(2.0), Value(n3_96588), get(c2_96565, NM(3745), SITE(155333))}; invoke(t241840, NM(3746), SITE(155334), t241841, uint32_t(3)); }); });
{ double ch2_96592 = 0.0;
for (; (ch2_96592 < 2.0); (ch2_96592 = (ch2_96592 + 1.0))) {
{
Value x_96593 = ({ const Value t241843 = b_96590; ({ const Value t241844[] = {Value(ch2_96592)}; invoke(t241843, NM(3747), SITE(155335), t241844, uint32_t(1)); }); });
(void)({ const Value t241845[] = {x_96593, Value(n3_96588)}; call(f3_96587, undefined, t241845, uint32_t(2)); });
{ double i_96594 = 0.0;
for (; (i_96594 < h4_96589); (i_96594 = (i_96594 + 1.0))) {
{
double w_96595 = (i_96594 / h4_96589);
(void)({ double t241849 = i_96594; ({ const double t241848 = ({ double t241847 = (num(element(x_96593, i_96594)) * std::sqrt(w_96595)); (t241847 + (num(element(x_96593, ((n3_96588 - h4_96589) + i_96594))) * std::sqrt((1.0 - w_96595)))); }); put(x_96593, Value(t241849), Value(t241848)); t241848; }); });
}
} }
}
} }
Value s2_96591 = ({ const Value t241850 = c2_96565; invoke(t241850, NM(3648), SITE(155336), nullptr, uint32_t(0)); });
(void)({ const Value t241851 = b_96590; set(s2_96591, NM(1661), t241851, SITE(155337)); t241851; });
(void)({ const bool t241852 = true; set(s2_96591, NM(937), Value(t241852), SITE(155338)); t241852; });
(void)({ const double t241853 = (sec7_96586 - 0.4); set(s2_96591, NM(3658), Value(t241853), SITE(155339)); t241853; });
(void)({ const Value t241854 = s2_96591; invoke(t241854, NM(932), SITE(155340), nullptr, uint32_t(0)); });
return s2_96591;
}
// out10 145790
Value w16971(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g2_96600 = c[0]; 
return ({ ({ const Value t241861 = g2_96600; ({ const Value t241862[] = {get(self, NM(2151), SITE(155350))}; invoke(t241861, NM(3635), SITE(155351), t241862, uint32_t(1)); }); }); (g2_96600); });
}
// function 146174
Value w17014(const Call& c) { (void)c;     Value w_96745 = c[0]; 
return Value(!equal(w_96745, TX(1766)));
}
// function 146287
Value w17039(const Call& c) { (void)c;   const Value c2_96827 = c.fn->held_()[0];  Value q3_96829 = c[0]; 
return Value(({ Value t242623 = get(q3_96829, NM(64), SITE(156030)); equal(t242623, get(c2_96827, NM(64), SITE(156031))); }));
}
// function 146316
Value w17050(const Call& c) { (void)c;     Value a2_96852 = c[0]; Value b_96853 = c[1]; 
return Value(({ Value t242649 = element(b_96853, 1.0); (num(t242649) - num(element(a2_96852, 1.0))); }));
}
// grade 147934
Value w17221(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t244957 = (num(({ const Value t244951 = ({ const Value t244949 = global(NM(50), SITE(157964)); ({ const Value t244950[] = {G.GROUNDS_4349}; invoke(t244949, NM(1296), SITE(157965), t244950, uint32_t(1)); }); }); ({ const Value t244952[] = {get(self, NM(364), SITE(157966))}; invoke(t244951, NM(357), SITE(157967), t244952, uint32_t(1)); }); })) * 10000.0); (t244957 + (truthy(get(self, NM(350), SITE(157971))) ? 0.0 : ({ double t244956 = (1.0 + Jround((num(({ const Value t244953 = self; ({ const Value t244954[] = {Value(12.0)}; invoke(t244953, NM(60), SITE(157968), t244954, uint32_t(1)); }); })) * 12.0))); (t244956 + (100.0 * Jround((num(({ const Value t244955 = get(get(self, NM(120), SITE(157969)), NM(273), SITE(157970)); truthy(t244955) ? t244955 : Value(0.0); })) / 3.0)))); }))); }));
}
// step 150291
Value w17468(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value raw_98835 = c[0]; Value now4_98836 = c[1]; 
double dt_98837 = (truthy(get(self, NM(122), SITE(161747))) ? Jmin(0.2, ((num(now4_98836) - num(get(self, NM(122), SITE(161746)))) / 1000.0)) : 0.0);
(void)({ const Value t248523 = now4_98836; set(self, NM(122), t248523, SITE(161748)); t248523; });

if (equal(get(self, NM(553), SITE(161749)), null)) {
{
(void)({ const double t248524 = f17469(raw_98835); set(self, NM(553), Value(t248524), SITE(161750)); t248524; });
(void)({ const Value t248525 = raw_98835; set(self, NM(167), t248525, SITE(161751)); t248525; });
}
}
(void)({ const Value t248526 = self; const Value t248528 = get(t248526, NM(167), SITE(161752)); const Value t248529 = add(t248528, Value(((num(raw_98835) - num(get(self, NM(167), SITE(161753)))) * (1.0 - std::exp(((-dt_98837) / 0.05)))))); set(t248526, NM(167), t248529, SITE(161754)); t248529; });
double d_98839 = ({ Value t248530 = get(self, NM(167), SITE(161755)); (num(t248530) - num(get(self, NM(553), SITE(161756)))); });
(void)({ const double t248531 = d_98839; set(self, NM(2563), Value(t248531), SITE(161757)); t248531; });
if ((std::fabs(d_98839) < G.BACK5_4535)) {
{
(void)({ const double t248532 = 0.0; set(self, NM(924), Value(t248532), SITE(161758)); t248532; });
(void)({ const double t248533 = f17469(add(get(self, NM(553), SITE(161759)), Value((d_98839 * (1.0 - std::exp(((-dt_98837) / 6.0))))))); set(self, NM(553), Value(t248533), SITE(161760)); t248533; });
}
}
if ((!truthy(get(self, NM(924), SITE(161761))) && (std::fabs(d_98839) > G.OUT4_4534))) {
{
(void)({ const double t248534 = Jsign(d_98839); set(self, NM(924), Value(t248534), SITE(161762)); t248534; });
if (truthy(({ const Value t248535 = self; invoke(t248535, NM(1597), SITE(161763), nullptr, uint32_t(0)); }))) {
(void)({ const Value t248536 = self; ({ const Value t248537[] = {get(self, NM(924), SITE(161764))}; invoke(t248536, NM(2385), SITE(161765), t248537, uint32_t(1)); }); });
}
}
}
return undefined;
}
// act 151484
Value w17550(const Call& c) { (void)c;     Value x_99050 = c[0]; Value k_99051 = c[1]; 
(void)({ Value t249197 = get(x_99050, NM(181), SITE(162307)); ({ const double t249196 = (equal(k_99051, TX(14369)) ? 1.0 : 0.0); set(t249197, NM(1194), Value(t249196), SITE(162308)); t249196; }); });
return undefined;
}
// with 152146
Value w17742(const Call& c) { (void)c;      
return made(SHAPE(2450), {TX(15128)});
}
// sum3 152582
Value w17828(const Call& c) { (void)c;     Value a2_99321 = c[0]; 
return ({ const Value t249400 = a2_99321; ({ const Value t249401[] = {Value(function(w17829, "", 2, {}, 2)), Value(0.0)}; invoke(t249400, NM(498), SITE(162678), t249401, uint32_t(2)); }); });
}
// function 152954
Value w17909(const Call& c) { (void)c;     Value x_99485 = c[0]; Value y_99486 = c[1]; 
return Value((num(x_99485) - num(y_99486)));
}
// jobsNow 153143
Value w17965(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99587 = c[0]; 
Value j_99588 = (truthy(({ const Value t249873[] = {s2_99587, Value(Jmin(0.75, ({ double t249875 = (0.36 + (num(get(s2_99587, NM(64), SITE(162970))) / 400.0)); (t249875 + (0.03 * num(({ const Value t249874 = get(s2_99587, NM(2075), SITE(162971)); truthy(t249874) ? t249874 : Value(0.0); })))); })))}; call(G.hit_4606, undefined, t249873, uint32_t(2)); })) ? f5002(s2_99587, undefined) : null);
return (truthy(j_99588) ? listed({j_99588}) : Value(array()));
}
// classFor 153465
Value w17999(const Call& c) { (void)c;     Value s2_99638 = c[0]; 
Value c2_99639 = ({ const Value t249960 = element(({ const Value t249958 = ({ const Value t249956 = ({ const Value t249954 = get(s2_99638, NM(1391), SITE(163048)); ({ const Value t249955[] = {Value(function(w18000, "", 1, {}, 2))}; invoke(t249954, NM(52), SITE(163049), t249955, uint32_t(1)); }); }); ({ const Value t249957[] = {Value(function(w18001, "", 1, {}, 2))}; invoke(t249956, NM(16), SITE(163050), t249957, uint32_t(1)); }); }); ({ const Value t249959[] = {Value(function(w18002, "", 2, {}, 2))}; invoke(t249958, NM(67), SITE(163051), t249959, uint32_t(1)); }); }), 0.0); !t249960.none() ? t249960 : Value(15.0); });
return (less(c2_99639, Value(11.6), 0) ? TX(3581) : (less(c2_99639, Value(13.6), 0) ? TX(3336) : TX(15378)));
}
// ok 153528
Value w18031(const Call& c) { (void)c;      
return Value(true);
}
// evening 153654
Value w18088(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99705 = c[0]; Value t250067 = c[1]; if (t250067.undef()) t250067 = Value(1.0); Value n3_99706 = t250067; 
(void)({ const Value t250068[] = {Value(less(get(s2_99705, NM(1957), SITE(163151)), n3_99706, 3)), TX(2925)}; call(G.need2_4786, undefined, t250068, uint32_t(2)); });
(void)({ const Value t250069 = s2_99705; const Value t250071 = get(t250069, NM(1957), SITE(163152)); const double t250072 = (num(t250071) - num(n3_99706)); set(t250069, NM(1957), Value(t250072), SITE(163153)); t250072; });
(void)({ const Value t250073 = G.TALE_4866; ({ const Value t250074[] = {s2_99705}; invoke(t250073, NM(1968), SITE(163154), t250074, uint32_t(1)); }); });
return undefined;
}
// work 153811
Value w18121(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99785 = c[0]; Value id_99786 = c[1]; Value what_99787 = c[2]; Value who4_99788 = c[3]; 
(void)({ const Value t250352[] = {s2_99785}; call(G.free2_4787, undefined, t250352, uint32_t(1)); });
Value c2_99789 = ({ const Value t250353[] = {s2_99785, id_99786}; call(G.own7_4714, undefined, t250353, uint32_t(2)); });
(void)({ const Value t250354[] = {c2_99789, TX(15471)}; call(G.need2_4786, undefined, t250354, uint32_t(2)); });
Value q2_99790 = f5064(s2_99785, c2_99789, what_99787, who4_99788);
(void)({ const Value t250355[] = {Value(!truthy(get(q2_99790, NM(854), SITE(163353)))), get(q2_99790, NM(854), SITE(163354))}; call(G.need2_4786, undefined, t250355, uint32_t(2)); });
(void)({ double t250356 = (-num(get(q2_99790, NM(525), SITE(163355)))); f4979(s2_99785, Value(t250356), (equal(who4_99788, TX(2880)) ? TX(2919) : TX(2931))); });
if (equal(who4_99788, TX(2880))) {
{
(void)({ const Value t250357 = made(SHAPE(694), {what_99787, get(q2_99790, NM(1957), SITE(163356)), get(q2_99790, NM(916), SITE(163357))}); set(c2_99789, NM(1914), t250357, SITE(163358)); t250357; });
(void)({ const Value t250358 = G.A2_4790; ({ const Value t250359[] = {s2_99785, id_99786}; invoke(t250358, NM(1977), SITE(163359), t250359, uint32_t(2)); }); });
return undefined;
}
}
Value was_99791 = made(SHAPE(2476), {get(c2_99789, NM(1839), SITE(163360)), get(c2_99789, NM(1846), SITE(163361)), get(c2_99789, NM(1918), SITE(163362)), get(c2_99789, NM(1920), SITE(163363))}); Value t_99792 = f5066(s2_99785, c2_99789, what_99787, get(q2_99790, NM(916), SITE(163364)), who4_99788);
if (truthy(get(q2_99790, NM(1962), SITE(163365)))) {
{
(void)({ const Value t250360 = was_99791; set(c2_99789, NM(2083), t250360, SITE(163366)); t250360; });
(void)({ const Value t250363 = ({ Value t250362 = ({ const Value t250361[] = {s2_99785}; call(G.stamp2_4713, undefined, t250361, uint32_t(1)); }); add(t250362, get(q2_99790, NM(1962), SITE(163367))); }); set(c2_99789, NM(924), t250363, SITE(163368)); t250363; });
(void)({ const Value t250364 = listed({who4_99788, get(c2_99789, NM(924), SITE(163369))}); set(c2_99789, NM(53), t250364, SITE(163370)); t250364; });
(void)({ const Value t250366 = glue({get(element(G.HANDS_4644, who4_99788), NM(64), SITE(163371)), TX(15472), ({ const Value t250365[] = {get(c2_99789, NM(110), SITE(163372))}; call(G.the_4620, undefined, t250365, uint32_t(1)); }), TX(15473), t_99792}); set(c2_99789, NM(1878), t250366, SITE(163373)); t250366; });
(void)({ const Value t250367[] = {s2_99785, glue({({ const Value t250368[] = {get(c2_99789, NM(110), SITE(163374))}; call(G.The_4621, undefined, t250368, uint32_t(1)); }), TX(15474), get(element(G.HANDS_4644, who4_99788), NM(64), SITE(163375)), TX(2762), get(({ const Value t250369[] = {what_99787, get(c2_99789, NM(110), SITE(163376))}; call(G.jobOf_4643, undefined, t250369, uint32_t(2)); }), NM(64), SITE(163377)), TX(2680), ({ const Value t250370[] = {get(q2_99790, NM(525), SITE(163378))}; call(G.money_4599, undefined, t250370, uint32_t(1)); }), TX(2801)})}; call(G.note_4676, undefined, t250367, uint32_t(2)); });
}
} else {
(void)({ const Value t250371[] = {s2_99785, glue({get(element(G.HANDS_4644, who4_99788), NM(64), SITE(163379)), TX(15475), ({ const Value t250372[] = {get(q2_99790, NM(525), SITE(163380))}; call(G.money_4599, undefined, t250372, uint32_t(1)); }), TX(2762), t_99792})}; call(G.note_4676, undefined, t250371, uint32_t(2)); });
}
return undefined;
}
// function 154142
Value w18155(const Call& c) { (void)c;     Value l_99911 = c[0]; 
return get(l_99911, NM(2051), SITE(163872));
}
// next 154422
Value w18177(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99977 = c[0]; 
Value e_99978 = get(s2_99977, NM(2034), SITE(164029));
(void)({ const Value t251239[] = {Value(equal(({ Value t251241; t251241 = ({ const Value t251242 = e_99978; if (t251242.none()) goto L251240; get(t251242, NM(1755), SITE(164030)); }); L251240: t251241; }), TX(3333))), TX(15470)}; call(G.need2_4786, undefined, t251239, uint32_t(2)); });
(void)f5101(s2_99977);
return undefined;
}
// function 155686
Value w18307(const Call& c) { (void)c;   const Value k_100253 = c.fn->held_()[0];  Value d_100254 = c[0]; 
return Value(equal(element(d_100254, 0.0), k_100253));
}
// function 155705
Value w18333(const Call& c) { Globals& G = *now_; (void)c;     Value k2_100303 = c[0]; 
return ({ const Value t252551[] = {get(element(G.GEAR_4715, k2_100303), NM(64), SITE(165310)), listed({TX(2630), k2_100303}), made(SHAPE(2502), {get(element(G.GEAR_4715, k2_100303), NM(477), SITE(165311)), ({ const Value t252552 = get(element(G.GEAR_4715, k2_100303), NM(1957), SITE(165312)); truthy(t252552) ? t252552 : Value(0.0); }), glue({TX(15783), get(element(G.GEAR_4715, k2_100303), NM(2054), SITE(165313)), TX(2801)})})}; call(G.ch_4856, undefined, t252551, uint32_t(3)); });
}
// function 155724
Value w18346(const Call& c) { (void)c;   const Value now5_100321 = c.fn->held_()[0];  Value h4_100323 = c[0]; 
return Value(!equal(h4_100323, now5_100321));
}
// still 156208
Value w18486(const Call& c) { Globals& G = *now_; (void)c;      
return G.still6_6833;
}
// lampOf2 156719
Value w18494(const Call& c) { Globals& G = *now_; (void)c;     Value t_100629 = c[0]; Value s2_100630 = c[1]; 
return listed({({ const Value t253521 = get(s2_100630, NM(3912), SITE(166510)); !t253521.none() ? t253521 : ({ const Value t253520[] = {t_100629}; call(G.dying_4893, undefined, t253520, uint32_t(1)); }); }), ({ const Value t253522 = get(s2_100630, NM(3913), SITE(166511)); !t253522.none() ? t253522 : Value(1.0); })});
}
// function 158547
Value w18778(const Call& c) { (void)c;     Value q2_101327 = c[0]; 
return Value(!equal(get(q2_101327, NM(1900), SITE(167933)), Value(0.0)));
}
// function 159257
Value w18903(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101519 = c.fn->held_()[0]; const Value s2_101520 = c.fn->held_()[1];  Value p2_101522 = c[0]; 
(void)({ const Value t255754 = p2_101522; ({ const Value t255755[] = {Value(0.0), Value(0.02), Value(0.6), Value(0.83), ({ const Value t255756 = p2_101522; ({ const Value t255757[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), listed({Value(0.0), TX(3704)}), listed({Value(0.3), TX(16420)}), listed({Value(1.0), TX(5449)})}; invoke(t255756, NM(236), SITE(168370), t255757, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t255754, NM(126), SITE(168371), t255755, uint32_t(7)); }); });
(void)({ const Value t255758 = p2_101522; ({ const Value t255759[] = {Value(0.02), Value(0.7), Value(0.56), Value(0.13), TX(16421), TX(16422), Value(0.01)}; invoke(t255758, NM(126), SITE(168372), t255759, uint32_t(7)); }); });
(void)({ const Value t255760 = p2_101522; ({ const Value t255761[] = {Value(0.04), Value(0.73), Value(0.16), Value(0.07), TX(16423), TX(4153), Value(0.008)}; invoke(t255760, NM(126), SITE(168373), t255761, uint32_t(7)); }); });
(void)({ const Value t255762 = p2_101522; ({ const Value t255763[] = {Value(0.49), Value(0.765), Value(0.033), TX(16423)}; invoke(t255762, NM(112), SITE(168374), t255763, uint32_t(4)); }); });
(void)({ const Value t255764 = p2_101522; ({ const Value t255765[] = {listed({listed({Value(0.49), Value(0.765)}), listed({Value((0.49 + (0.024 * std::cos((num(t_101519) * (truthy(get(s2_101520, NM(1591), SITE(168375))) ? 0.2 : 0.0)))))), Value((0.765 + (0.024 * std::sin(((num(t_101519) * (truthy(get(s2_101520, NM(1591), SITE(168376))) ? 0.2 : 0.0)) + 1.0)))))})}), G.INK12_5033, Value(0.008)}; invoke(t255764, NM(183), SITE(168377), t255765, uint32_t(3)); }); });
(void)({ const Value t255766 = p2_101522; ({ const Value t255767[] = {Value(0.4), Value(0.765), Value(0.008), (truthy(get(s2_101520, NM(1591), SITE(168378))) ? TX(7128) : TX(16424)), Value(0.0)}; invoke(t255766, NM(112), SITE(168379), t255767, uint32_t(5)); }); });
(void)({ const Value t255768 = p2_101522; ({ const Value t255769[] = {Value(0.3), Value(0.38), Value(0.22), TX(1661)}; invoke(t255768, NM(112), SITE(168380), t255769, uint32_t(4)); }); });
(void)({ const Value t255770 = p2_101522; ({ const Value t255771[] = {Value(0.3), Value(0.38), Value(0.175), TX(16425)}; invoke(t255770, NM(112), SITE(168381), t255771, uint32_t(4)); }); });
(void)({ const Value t255772 = get(p2_101522, NM(7), SITE(168382)); invoke(t255772, NM(31), SITE(168383), nullptr, uint32_t(0)); });
(void)({ const Value t255773 = get(p2_101522, NM(7), SITE(168384)); invoke(t255773, NM(159), SITE(168385), nullptr, uint32_t(0)); });
(void)({ const Value t255774 = get(p2_101522, NM(7), SITE(168386)); ({ const Value t255775[] = {Value(0.3), Value(0.38), Value(0.17), Value(0.0), G.TAU73_5029}; invoke(t255774, NM(175), SITE(168387), t255775, uint32_t(5)); }); });
(void)({ const Value t255776 = get(p2_101522, NM(7), SITE(168388)); invoke(t255776, NM(290), SITE(168389), nullptr, uint32_t(0)); });
if (truthy(get(s2_101520, NM(1591), SITE(168390)))) {
(void)({ const Value t255777 = p2_101522; ({ const Value t255778[] = {Value(0.1), Value(0.2), Value(0.4), Value((0.14 + (0.012 * std::sin((num(t_101519) * 5.0))))), TX(16426), Value(0.0)}; invoke(t255777, NM(126), SITE(168391), t255778, uint32_t(6)); }); });
}
double a2_101523 = (truthy(get(s2_101520, NM(1591), SITE(168392))) ? (num(t_101519) * 5.4) : 0.6);
for (Walk t255779(listed({listed({Value(0.0), TX(3833)}), listed({Value(1.0), TX(4221)}), listed({Value(2.0), TX(4273)}), listed({Value(3.0), TX(4219)})})); t255779.next();) { const Value t255780 = listOf(t255779.now()); Value n3_101524 = element(t255780, 0.0); Value c2_101525 = element(t255780, 1.0);
(void)({ const Value t255781 = p2_101522; ({ const Value t255782[] = {Value((0.3 + (0.1 * std::cos((a2_101523 + (num(n3_101524) * 1.6)))))), Value((0.34 + (0.08 * std::sin((a2_101523 + (num(n3_101524) * 1.6)))))), Value(0.07), Value(0.045), c2_101525, Value(0.0)}; invoke(t255781, NM(216), SITE(168393), t255782, uint32_t(6)); }); });
}
if (truthy(get(s2_101520, NM(2171), SITE(168394)))) {
(void)({ const Value t255783 = p2_101522; ({ const Value t255784[] = {Value((0.3 + (0.1 * std::cos((a2_101523 + 3.0))))), Value((0.36 + (0.1 * std::sin((a2_101523 + 3.0))))), Value(function(w18904, "", 1, {}, 2)), Value(a2_101523)}; invoke(t255783, NM(431), SITE(168395), t255784, uint32_t(4)); }); });
}
(void)({ const Value t255785 = get(p2_101522, NM(7), SITE(168396)); invoke(t255785, NM(38), SITE(168397), nullptr, uint32_t(0)); });
(void)({ const Value t255786 = p2_101522; ({ const Value t255787[] = {Value(0.3), Value(0.38), Value(0.15), Value(1.9), Value(2.7), TX(1707), Value(0.016)}; invoke(t255786, NM(175), SITE(168398), t255787, uint32_t(7)); }); });
(void)({ const Value t255788 = p2_101522; ({ const Value t255789[] = {TX(16427), Value(0.3), Value(0.06), Value(0.035), TX(4123)}; invoke(t255788, NM(122), SITE(168399), t255789, uint32_t(5)); }); });
return undefined;
}
// at 160053
Value w18986(const Call& c) { (void)c;   const Value g_101737 = c.fn->held_()[0]; const Value h4_101738 = c.fn->held_()[1]; const Value t1_101741 = c.fn->held_()[2];  Value t_101742 = c[0]; 
Value m3_101743 = ({ const Value t256458 = g_101737; ({ const Value t256459[] = {t_101742}; invoke(t256458, NM(53), SITE(168854), t256459, uint32_t(1)); }); });
return made(SHAPE(2599), {({ const Value t256460 = h4_101738; ({ const Value t256461[] = {t_101742}; invoke(t256460, NM(53), SITE(168855), t256461, uint32_t(1)); }); }), listed({m3_101743}), (truthy(({ const bool t256462 = less(t_101742, t1_101741, 3); !t256462 ? Value(t256462) : m3_101743; })) ? listed({Value(function(w18987, "", 1, {m3_101743}, 2))}) : Value(array()))});
}
// function 160150
Value w19019(const Call& c) { (void)c;   const Value when_101824 = c.fn->held_()[0];  Value q2_101826 = c[0]; 
return ({ const bool t256741 = !equal(({ Value t256737; t256737 = ({ const Value t256738 = get(q2_101826, NM(425), SITE(169039)); if (t256738.none()) goto L256736; get(t256738, NM(56), SITE(169040)); }); L256736: t256737; }), TX(1285)); !t256741 ? Value(t256741) : ({ const bool t256740 = !truthy(when_101824); t256740 ? Value(t256740) : ({ const Value t256739[] = {q2_101826}; call(when_101824, undefined, t256739, uint32_t(1)); }); }); });
}
// function 160159
Value w19026(const Call& c) { (void)c;      
return Value(1.0);
}
// extras 160176
Value w19037(const Call& c) { (void)c;      
return undefined;
}
// function 160472
Value w19067(const Call& c) { Globals& G = *now_; (void)c;   const double u_101927 = num(c.fn->held_()[0]);  Value p_101929 = c[0]; 
(void)({ const Value t257067 = p_101929; ({ const Value t257068[] = {Value(0.0), Value(0.025), Value(0.04), Value(0.024), TX(16598), G.INK13_5082, Value(0.004)}; invoke(t257067, NM(216), SITE(169227), t257068, uint32_t(7)); }); });
(void)({ const Value t257069 = p_101929; ({ const Value t257070[] = {Value(0.035), Value(0.045), Value(0.014), TX(16599), G.INK13_5082, Value(0.003)}; invoke(t257069, NM(112), SITE(169228), t257070, uint32_t(6)); }); });
(void)({ const Value t257071 = p_101929; ({ const Value t257072[] = {TX(16600), Value(0.0), TX(16601), Value(0.006)}; invoke(t257071, NM(217), SITE(169229), t257072, uint32_t(4)); }); });
(void)({ const Value t257073 = p_101929; ({ const Value t257074[] = {Value(0.05), Value(0.03), Value(0.004), TX(16602), Value(0.0)}; invoke(t257073, NM(112), SITE(169230), t257074, uint32_t(5)); }); });
if (truthy(({ const Value t257075[] = {Value(u_101927), Value(3.0), Value(5.5)}; call(G.on6_5084, undefined, t257075, uint32_t(3)); }))) {
(void)({ const Value t257076 = p_101929; ({ const Value t257077[] = {Value(0.05), Value(0.03), Value(function(w19068, "", 1, {}, 2))}; invoke(t257076, NM(431), SITE(169231), t257077, uint32_t(3)); }); });
}
return undefined;
}
// close2 161294
Value w19160(const Call& c) { (void)c;     Value G16_102195 = c[0]; 
return Value(({ double t257659 = (Jmax(3.9, num(get(G16_102195, NM(58), SITE(169559)))) + 4.5); (t257659 / (({ Value t257658 = get(G16_102195, NM(58), SITE(169560)); Jmax(num(t257658), (num(get(G16_102195, NM(428), SITE(169561))) * 1.72)); }) + 1.75)); }));
}
// nuts 161494
Value w19171(const Call& c) { Globals& G = *now_; (void)c;     Value p_102235 = c[0]; Value x_102236 = c[1]; Value y_102237 = c[2]; Value t_102238 = c[3]; Value t257718 = c[4]; if (t257718.undef()) t257718 = Value(0.054); Value r_102239 = t257718; Value one8_102240 = c[5]; 
if (truthy(one8_102240)) {
{
if (less(t_102238, Value(0.8), 0)) {
(void)({ const Value t257719 = p_102235; ({ const Value t257720[] = {x_102236, y_102237, Value(0.02), TX(3758), Value(0.8)}; invoke(t257719, NM(112), SITE(169607), t257720, uint32_t(5)); }); });
}
return undefined;
}
}
{ double n3_102241 = 0.0;
for (; (n3_102241 < 5.0); (n3_102241 = (n3_102241 + 1.0))) {
if (less(t_102238, Value(({ double t257722 = (n3_102241 + 1.0); (t257722 * G.NUT_5143); })), 0)) {
{
double a2_102242 = ((({ double t257723 = n3_102241; (t257723 * num(G.TAU76_5140)); }) / 5.0) + 0.3);
(void)({ const Value t257724 = p_102235; ({ const Value t257725[] = {add(x_102236, Value((std::cos(a2_102242) * num(r_102239)))), add(y_102237, Value((std::sin(a2_102242) * num(r_102239)))), Value(0.012), TX(3758), Value(0.6)}; invoke(t257724, NM(112), SITE(169608), t257725, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// constructor 162988
Value w19362(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value station5_102723 = c[0]; Value t258887 = c[1]; if (t258887.undef()) t258887 = TX(16716); Value folder_102724 = t258887; 
(void)({ const Value t258888 = station5_102723; set(self, NM(121), t258888, SITE(170572)); t258888; });
(void)({ const Value t258889 = folder_102724; set(self, NM(3963), t258889, SITE(170573)); t258889; });
(void)({ const Value t258890 = null; set(self, NM(3964), t258890, SITE(170574)); t258890; });
(void)({ const Value t258891 = construct(global(NM(396), SITE(170575)), nullptr, uint32_t(0)); set(self, NM(3965), t258891, SITE(170576)); t258891; });
(void)({ const Value t258892 = construct(global(NM(454), SITE(170577)), nullptr, uint32_t(0)); set(self, NM(1358), t258892, SITE(170578)); t258892; });
(void)({ const Value t258893 = Value(object()); set(self, NM(1443), t258893, SITE(170579)); t258893; });
(void)({ const Value t258894 = TX(2884); set(self, NM(419), t258894, SITE(170580)); t258894; });
(void)({ const Value t258895 = Value(object()); set(self, NM(1271), t258895, SITE(170581)); t258895; });
(void)({ const Value t258896 = construct(global(NM(454), SITE(170582)), nullptr, uint32_t(0)); set(self, NM(524), t258896, SITE(170583)); t258896; });
(void)({ const Value t258897 = Value(array()); set(self, NM(2023), t258897, SITE(170584)); t258897; });
(void)({ const double t258898 = 0.0; set(self, NM(926), Value(t258898), SITE(170585)); t258898; });
(void)({ const double t258899 = 0.0; set(self, NM(1558), Value(t258899), SITE(170586)); t258899; });
(void)({ const Value t258900 = get(global(NM(14), SITE(170587)), NM(1270), SITE(170588)); set(self, NM(1269), t258900, SITE(170589)); t258900; });
(void)({ Value t258902; t258902 = ({ const Value t258903 = get(global(NM(1111), SITE(170590)), NM(5), SITE(170591)); if (t258903.none()) goto L258901; const Value t258904 = get(t258903, NM(2355), SITE(170592)); if (t258904.none()) goto L258901; ({ const Value t258905[] = {TX(6434), Value(function(w19363, "", 0, {self}, 2))}; call(t258904, t258903, t258905, uint32_t(2)); }); }); L258901: t258902; });
return self;
}
// function 163002
Value w19363(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(global(NM(5), SITE(170593)), NM(952), SITE(170594)))) {
(void)({ const Value t258906 = self; invoke(t258906, NM(3966), SITE(170595), nullptr, uint32_t(0)); });
}
return undefined;
}
// tune 163075
Value w19382(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102766 = c[0]; Value b_102767 = c[1]; 
return undefined;
Value f3_102768 = ({ const Value t259022 = b_102767; ({ const Value t259023[] = {Value(0.0)}; invoke(t259022, NM(3747), SITE(170694), t259023, uint32_t(1)); }); }); double n3_102769 = double(i32((num(get(b_102767, NM(3745), SITE(170695))) * 0.003)) | i32(0.0)); Value e_102770 = Value(array());
Box* top2_102771 = box(Value(0.0));
{ double i_102776 = 0.0;
for (; ({ double t259025 = (i_102776 + n3_102769); less(Value(t259025), lengthOf(f3_102768, SITE(170696)), 2); }); (void)(i_102776 = (i_102776 + n3_102769))) {
{
double s2_102777 = 0.0;
{ double j_102778 = i_102776;
for (; ({ double t259027 = j_102778; (t259027 < (i_102776 + n3_102769)); }); (j_102778 = (j_102778 + 1.0))) {
(void)(s2_102777 = ({ double t259029 = s2_102777; (t259029 + ({ Value t259028 = element(f3_102768, j_102778); (num(t259028) * num(element(f3_102768, j_102778))); })); }));
} }
(void)({ const Value t259030 = e_102770; ({ const Value t259031[] = {Value(s2_102777)}; invoke(t259030, NM(2), SITE(170697), t259031, uint32_t(1)); }); });
if (({ double t259032 = s2_102777; less(Value(t259032), top2_102771->v, 1); })) {
(void)(top2_102771->v = Value(s2_102777));
}
}
} }
double at14_102772 = (num(({ const Value t259033 = e_102770; ({ const Value t259034[] = {Value(function(w19383, "", 1, {Value(reinterpret_cast<uint64_t>(top2_102771), 0)}, 2))}; invoke(t259033, NM(500), SITE(170698), t259034, uint32_t(1)); }); })) * 0.003); Value d_102773 = ({ double t259037 = (at14_102772 - num(get(({ const Value t259035 = self; ({ const Value t259036[] = {k_102766}; invoke(t259035, NM(3968), SITE(170699), t259036, uint32_t(1)); }); }), NM(182), SITE(170700)))); add(Value(t259037), get(self, NM(926), SITE(170701))); });
if ((std::fabs(num(d_102773)) < 0.1)) {
(void)({ const Value t259038 = get(self, NM(2023), SITE(170702)); ({ const Value t259039[] = {d_102773}; invoke(t259038, NM(2), SITE(170703), t259039, uint32_t(1)); }); });
}
Value l_102774 = ({ const Value t259041 = ({ Arr* t259040 = array(1); spread(t259040, get(self, NM(2023), SITE(170704))); Value{t259040}; }); ({ const Value t259042[] = {Value(function(w19384, "", 2, {}, 2))}; invoke(t259041, NM(67), SITE(170705), t259042, uint32_t(1)); }); }); Value m3_102775 = ({ const Value t259043 = element(l_102774, double(i32(num(lengthOf(l_102774, SITE(170706)))) >> (u32(1.0) & 31))); truthy(t259043) ? t259043 : Value(0.0); });
(void)({ const Value t259044 = ((std::fabs(num(m3_102775)) > 0.006) ? m3_102775 : Value(0.0)); set(self, NM(926), t259044, SITE(170707)); t259044; });
}
// function 163743
Value w19476(const Call& c) { (void)c;   const Value G16_103014 = c.fn->held_()[0]; const double up6_103022 = num(c.fn->held_()[1]);  Value p2_103066 = c[0]; 
for (Walk t260340(get(G16_103014, NM(1701), SITE(171998))); t260340.next();) { Value m3_103067 = t260340.now();
(void)({ const Value t260341 = p2_103066; ({ const Value t260342[] = {m3_103067, Value(0.0), Value(function(w19477, "", 1, {Value(up6_103022), G16_103014}, 2))}; invoke(t260341, NM(431), SITE(171999), t260342, uint32_t(3)); }); });
}
return undefined;
}
// function 163744
Value w19477(const Call& c) { Globals& G = *now_; (void)c;   const double up6_103022 = num(c.fn->held_()[0]); const Value G16_103014 = c.fn->held_()[1];  Value p3_103068 = c[0]; 
(void)({ const Value t260343 = p3_103068; ({ const Value t260344[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t260343, NM(315), SITE(172000), t260344, uint32_t(3)); }); });
(void)({ const Value t260345[] = {p3_103068, add(Value(up6_103022), get(G16_103014, NM(528), SITE(172001)))}; call(G.stand2_1506, undefined, t260345, uint32_t(2)); });
return undefined;
}
// function 164416
Value w19603(const Call& c) { (void)c;   const Value d_103402 = c.fn->held_()[0];  Value c2_103403 = c[0]; 
return f5890(c2_103403, d_103402);
}
// function 165128
Value w19706(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103740 = c[0]; 
return ({ const Value t261973[] = {p2_103740, listed({listed({Value(0.0), Value(0.13), Value(0.19), TX(4068), TX(3854)}), listed({Value(0.17), Value(0.11), Value(0.15), TX(1630)}), listed({Value(0.32), Value(0.15), Value(0.22), TX(16926), TX(16927)}), listed({Value(0.52), Value(0.1), Value(0.13), TX(6999)})})}; call(G.tins_1540, undefined, t261973, uint32_t(2)); });
}
// still 165679
Value w19787(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t262771 = ({ Value t262768; t262768 = ({ const Value t262769 = get(self, NM(3526), SITE(173783)); const Value t262770 = get(t262769, NM(2368), SITE(173784)); if (t262770.none()) goto L262767; call(t262770, t262769, nullptr, uint32_t(0)); }); L262767: t262768; }); !t262771.none() ? t262771 : Value(2.0); })));
}
// chair2 169203
Value w20264(const Call& c) { (void)c;     Value p_105851 = c[0]; Value a2_105852 = c[1]; Value t267317 = c[2]; if (t267317.undef()) t267317 = Value(1.0); Value dir_105853 = t267317; Value t267318 = c[3]; if (t267318.undef()) t267318 = TX(17300); Value c2_105854 = t267318; 
(void)({ const Value t267319 = p_105851; ({ const Value t267320[] = {Value((num(a2_105852) - 0.2)), Value(0.42), Value(0.44), Value(0.05), c2_105854}; invoke(t267319, NM(126), SITE(176666), t267320, uint32_t(5)); }); });
for (Walk t267321(listed({Value((-0.18)), Value(0.2)})); t267321.next();) { Value x_105855 = t267321.now();
(void)({ const Value t267322 = p_105851; ({ const Value t267323[] = {Value((num(add(a2_105852, x_105855)) - 0.02)), Value(0.0), Value(0.04), Value(0.43), c2_105854}; invoke(t267322, NM(126), SITE(176667), t267323, uint32_t(5)); }); });
}
(void)({ const Value t267324 = p_105851; ({ const Value t267325[] = {Value(((num(a2_105852) - (num(dir_105853) * 0.22)) - 0.02)), Value(0.42), Value(0.045), Value(0.5), c2_105854}; invoke(t267324, NM(126), SITE(176668), t267325, uint32_t(5)); }); });
return undefined;
}
// function 169259
Value w20271(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105896 = c[0]; 
return ({ const Value t267449[] = {p2_105896, TX(2), Value(object())}; call(G.box4_1539, undefined, t267449, uint32_t(3)); });
}
// page 169484
Value w20312(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t267718[] = {Value(0.62), Value(0.04), Value(function(w20313, "", 3, {}, 2)), made(SHAPE(2778), {Value(function(w20317, "live", 3, {}, 2)), listed({listed({Value(0.36), Value(0.2), Value(0.34), Value(0.26), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.22)})}), listed({listed({Value(0.5), TX(693), Value((-4.0)), Value(0.5)})})})}; call(G.FLAT2_5506, undefined, t267718, uint32_t(4)); });
}
// over 169891
Value w20385(const Call& c) { (void)c;     Value p_106157 = c[0]; 
(void)({ const Value t268321 = p_106157; ({ const Value t268322[] = {Value(1.45), Value(2.6), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t268321, NM(314), SITE(177128), t268322, uint32_t(5)); }); });
(void)({ const Value t268323 = p_106157; ({ const Value t268324[] = {Value(4.4), Value(2.3), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t268323, NM(314), SITE(177129), t268324, uint32_t(5)); }); });
return undefined;
}
// function 170500
Value w20490(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106456 = c[0]; 
(void)({ const Value t269103 = p2_106456; ({ const Value t269104[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(4072), G.INK21_5463, Value(0.02)}; invoke(t269103, NM(126), SITE(177480), t269104, uint32_t(7)); }); });
(void)({ const Value t269105 = p2_106456; ({ const Value t269106[] = {Value((-0.05)), Value(0.04), Value(0.1), Value(0.12), TX(17887), G.INK21_5463, Value(0.01)}; invoke(t269105, NM(126), SITE(177481), t269106, uint32_t(7)); }); });
(void)({ const Value t269107 = p2_106456; ({ const Value t269108[] = {Value(0.0), Value(0.2), Value(0.05), Value(0.0), Value(M_PI), G.INK21_5463, Value(0.012)}; invoke(t269107, NM(175), SITE(177482), t269108, uint32_t(7)); }); });
return undefined;
}
// menu 170903
Value w20578(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106731 = c[0]; 
return ({ const Value t269781[] = {Value(0.84), Value(0.0), Value(function(w20579, "", 4, {}, 2)), made(SHAPE(2824), {listed({Value(132.0), Value(122.0), Value(118.0)}), listed({listed({Value(0.42), Value(0.28), Value(0.46), Value(0.36), listed({Value(255.0), Value(230.0), Value(172.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(693), Value((-10.0)), Value(0.5)}), listed({Value(2.0), TX(4403), Value((-12.0)), Value(0.7)})}), Value(function(w20582, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269781, uint32_t(4)); });
}
// what 171090
Value w20615(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106846 = c[0]; 
(void)({ const Value t270071 = get(p2_106846, NM(7), SITE(177927)); invoke(t270071, NM(31), SITE(177928), nullptr, uint32_t(0)); });
(void)({ const Value t270072 = get(p2_106846, NM(7), SITE(177929)); ({ const Value t270073[] = {Value(0.56), Value((-0.3))}; invoke(t270072, NM(180), SITE(177930), t270073, uint32_t(2)); }); });
(void)({ const Value t270074 = get(p2_106846, NM(7), SITE(177931)); ({ const Value t270075[] = {Value((-0.35))}; invoke(t270074, NM(556), SITE(177932), t270075, uint32_t(1)); }); });
(void)({ const Value t270076 = p2_106846; ({ const Value t270077[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), G.INK21_5463, Value(0.034)}; invoke(t270076, NM(216), SITE(177933), t270077, uint32_t(7)); }); });
(void)({ const Value t270078 = p2_106846; ({ const Value t270079[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), TX(18045), Value(0.024)}; invoke(t270078, NM(216), SITE(177934), t270079, uint32_t(7)); }); });
(void)({ const Value t270080 = get(p2_106846, NM(7), SITE(177935)); invoke(t270080, NM(38), SITE(177936), nullptr, uint32_t(0)); });
return undefined;
}
// live 171104
Value w20618(const Call& c) { Globals& G = *now_; (void)c;     Value p_106851 = c[0]; Value t_106852 = c[1]; Value q3_106853 = c[2]; 
Value s2_106854 = ({ const Value t270087 = ({ Value t270084; t270084 = ({ const Value t270086 = ({ const Value t270085 = get(q3_106853, NM(302), SITE(177937)); if (t270085.none()) goto L270083; get(t270085, NM(77), SITE(177938)); }); if (t270086.none()) goto L270083; get(t270086, NM(1983), SITE(177939)); }); L270083: t270084; }); truthy(t270087) ? t270087 : Value(object()); }); double all6_106855 = (truthy(({ const Value t270088 = get(s2_106854, NM(75), SITE(177940)); !truthy(t270088) ? t270088 : Value(!equal(get(s2_106854, NM(75), SITE(177941)), TX(2965))); })) ? 402.34 : 400.0); Value u_106856 = ({ const Value t270089[] = {q3_106853, t_106852, Value(0.1), Value(3.6)}; call(G.since_5511, undefined, t270089, uint32_t(4)); }); double v_106857 = (all6_106855 - ((1.0 - num(u_106856)) * 9.6)); double y_106858 = (num(get(q3_106853, NM(200), SITE(177942))) / 2.0);
(void)({ const Value t270090 = p_106851; ({ const Value t270091[] = {Value(0.36), Value((y_106858 - 0.3)), Value(0.24), Value(0.0), TX(17803), Value(0.028)}; invoke(t270090, NM(112), SITE(177943), t270091, uint32_t(6)); }); });
(void)({ const Value t270092 = p_106851; ({ const Value t270093[] = {Value(0.36), Value((y_106858 - 0.3)), Value(0.24), Value(0.0), TX(18047), Value(0.003)}; invoke(t270092, NM(112), SITE(177944), t270093, uint32_t(6)); }); });
{ double i_106861 = 0.0;
for (; (i_106861 < 6.0); (i_106861 = (i_106861 + 1.0))) {
{
double a3_106862 = (((-v_106857) * 4.0) + ((i_106861 * M_PI) / 3.0));
(void)({ const Value t270095 = p_106851; ({ const Value t270096[] = {listed({listed({Value(0.36), Value((y_106858 - 0.3))}), listed({Value((0.36 + (0.225 * num(({ const Value t270097[] = {Value(a3_106862)}; call(G.cos10_5467, undefined, t270097, uint32_t(1)); }))))), Value(((y_106858 - 0.3) + (0.225 * num(({ const Value t270098[] = {Value(a3_106862)}; call(G.sin11_5466, undefined, t270098, uint32_t(1)); })))))})}), TX(4163), Value(0.008)}; invoke(t270095, NM(183), SITE(177945), t270096, uint32_t(3)); }); });
}
} }
(void)({ const Value t270099 = p_106851; ({ const Value t270100[] = {listed({listed({Value(0.36), Value((y_106858 - 0.3))}), listed({Value(0.4), Value((y_106858 + 0.5))})}), TX(1636), Value(0.03)}; invoke(t270099, NM(255), SITE(177946), t270100, uint32_t(3)); }); });
(void)({ const Value t270101 = p_106851; ({ const Value t270102[] = {Value(0.2), Value((y_106858 - 0.035)), Value(0.34), Value(0.13), TX(4480), G.INK21_5463, Value(0.016), Value(0.003)}; invoke(t270101, NM(126), SITE(177947), t270102, uint32_t(8)); }); });
Value T4_106859 = ({ const Value t270105 = ({ const Value t270103 = Value(v_106857); ({ const Value t270104[] = {Value(2.0)}; invoke(t270103, NM(174), SITE(177948), t270104, uint32_t(1)); }); }); ({ const Value t270106[] = {Value(6.0), TX(10)}; invoke(t270105, NM(987), SITE(177949), t270106, uint32_t(2)); }); });
double a2_106860 = 0.222;
for (Walk t270107(T4_106859); t270107.next();) { Value c2_106863 = t270107.now();
{
if (equal(c2_106863, TX(2801))) {
{
(void)({ const Value t270108 = p_106851; ({ const Value t270109[] = {Value((a2_106860 + 0.004)), Value((y_106858 - 0.004)), Value(0.005), TX(17588), Value(0.0)}; invoke(t270108, NM(112), SITE(177950), t270109, uint32_t(5)); }); });
(void)(a2_106860 = (a2_106860 + 0.014));
continue;
}
}
(void)({ const Value t270110 = p_106851; ({ const Value t270111[] = {Value(a2_106860), Value((y_106858 - 0.015)), Value(0.05), Value(0.09), ({ const Value t270112 = p_106851; ({ const Value t270113[] = {Value(0.0), Value((y_106858 - 0.015)), Value(0.0), Value((y_106858 + 0.075)), listed({Value(0.0), TX(16198)}), listed({Value(0.5), TX(16313)}), listed({Value(1.0), TX(16198)})}; invoke(t270112, NM(236), SITE(177951), t270113, uint32_t(7)); }); }), G.INK21_5463, Value(0.003), Value(0.002)}; invoke(t270110, NM(126), SITE(177952), t270111, uint32_t(8)); }); });
(void)({ const Value t270114 = p_106851; ({ const Value t270115[] = {c2_106863, Value((a2_106860 + 0.025)), Value((y_106858 + 0.004)), Value(0.076), ((a2_106860 > 0.4) ? TX(17648) : TX(5340))}; invoke(t270114, NM(122), SITE(177953), t270115, uint32_t(5)); }); });
(void)(a2_106860 = (a2_106860 + 0.055));
}
}
(void)f5991(p_106851, TX(4680), Value(0.64), Value((y_106858 + 0.19)), Value(0.3), 0.95, ({ Obj* t270116 = object(2); copyInto(t270116, get(G.CUFF_5515, NM(4021), SITE(177954))); t270116->put(NM(114), Value((-1.0))); Value{t270116}; }));
return undefined;
}
// function 171352
Value w20662(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value E2_106990 = c.fn->held_()[0]; const Value t_106992 = c.fn->held_()[1];  Value p2_106997 = c[0]; 
return ({ const Value t270452 = E2_106990; ({ const Value t270453[] = {p2_106997, t_106992, self}; invoke(t270452, NM(479), SITE(178223), t270453, uint32_t(3)); }); });
}
// function 171551
Value w20686(const Call& c) { (void)c;   const Value k_107049 = c.fn->held_()[0];  Value c3_107051 = c[0]; 
return Value(equal(get(c3_107051, NM(135), SITE(178557)), k_107049));
}
// num4 171599
Value w20695(const Call& c) { (void)c;     Value x_107060 = c[0]; 
return Value(num(({ const Value t270801 = x_107060; ({ const Value t270802[] = {regex(TX(1), "g"), TX(2)}; invoke(t270801, NM(1536), SITE(178614), t270802, uint32_t(2)); }); })));
}
// save 171747
Value w20726(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t270975 = get(get(self, NM(3526), SITE(178777)), NM(1518), SITE(178778)); ({ const Value t270976[] = {TX(4802), get(self, NM(77), SITE(178779))}; invoke(t270975, NM(179), SITE(178780), t270976, uint32_t(2)); }); });
return undefined;
}
// function 172243
Value w20848(const Call& c) { (void)c;     Value q2_107379 = c[0]; 
return element(q2_107379, 0.0);
}
// function 172256
Value w20857(const Call& c) { (void)c;     Value l_107396 = c[0]; Value k_107397 = c[1]; 
return glue({TX(2700), add(k_107397, Value(1.0)), TX(2701), (equal(get(l_107396, NM(1019), SITE(180023)), TX(3338)) ? TX(15820) : TX(18328)), (truthy(get(l_107396, NM(2053), SITE(180026))) ? glue({TX(18329), ({ const Value t272120 = get(l_107396, NM(2053), SITE(180024)); ({ const Value t272121[] = {Value(2.0)}; invoke(t272120, NM(174), SITE(180025), t272121, uint32_t(1)); }); })}) : TX(2)), (less(get(l_107396, NM(1470), SITE(180027)), Value(0.0), 0) ? TX(18330) : TX(2)), TX(2701), (looseEqual(get(l_107396, NM(2051), SITE(180030)), null) ? TX(3421) : ({ const Value t272122 = get(l_107396, NM(2051), SITE(180028)); ({ const Value t272123[] = {Value(3.0)}; invoke(t272122, NM(174), SITE(180029), t272123, uint32_t(1)); }); })), TX(2702)});
}
// function 172278
Value w20878(const Call& c) { (void)c;     Value g_107438 = c[0]; 
return Value(equal(get(g_107438, NM(1938), SITE(180168)), TX(15895)));
}
// pro 173404
Value w20997(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_5651, undefined, nullptr, uint32_t(0)), Value(2.0)) && !truthy(get(get(G.S36_5579, NM(930), SITE(181062)), NM(927), SITE(181063)))));
}
// function 174144
Value w21142(const Call& c) { (void)c;     Value q2_107765 = c[0]; 
return Value(equal(element(q2_107765, 0.0), TX(14867)));
}
// function 174172
Value w21162(const Call& c) { (void)c;     Value q2_107797 = c[0]; 
return (truthy(({ const Value t273960 = q2_107797; ({ const Value t273961[] = {TX(4886)}; invoke(t273960, NM(354), SITE(181832), t273961, uint32_t(1)); }); })) ? TX(18746) : element(({ const Value t273958 = q2_107797; ({ const Value t273959[] = {regex(TX(18747), "")}; invoke(t273958, NM(20), SITE(181831), t273959, uint32_t(1)); }); }), 0.0));
}
// function 174192
Value w21175(const Call& c) { Globals& G = *now_; (void)c;     const Value t274057 = listOf(c[0]); Value k_107816 = element(t274057, 0.0); Value n3_107817 = element(t274057, 1.0); 
return glue({TX(18858), k_107816, TX(4840), (equal(G.asking_5792, k_107816) ? TX(2415) : TX(2)), TX(13853), n3_107817, TX(17042), (equal(G.asking_5792, k_107816) ? TX(18859) : ({ const Value t274060 = ({ const Value t274058 = G.pad2_5848; ({ const Value t274059[] = {element(get(G.pad2_5848, NM(16), SITE(181911)), k_107816)}; invoke(t274058, NM(64), SITE(181912), t274059, uint32_t(1)); }); }); truthy(t274060) ? t274060 : TX(18705); })), TX(18240)});
}
// function 174380
Value w21222(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sureD_5818 = Value(0.0));
if (equal(G.sheet9_5774, TX(4414))) {
(void)f6059(G.sheet9_5774, Value(true));
}
return undefined;
}
// function 174480
Value w21224(const Call& c) { (void)c;   const Value v_107857 = c.fn->held_()[0];  Value x_107874 = c[0]; 
return Value(!equal(x_107874, v_107857));
}
// function 175732
Value w21374(const Call& c) { Globals& G = *now_; (void)c;     Value e_107995 = c[0]; 
if (truthy(({ const Value t274909 = get(e_107995, NM(4077), SITE(182696)); !truthy(t274909) ? t274909 : get(G.S36_5579, NM(2337), SITE(182697)); }))) {
(void)({ const Value t274910 = G.host3_5560; ({ const Value t274911[] = {Value(false)}; invoke(t274910, NM(1444), SITE(182698), t274911, uint32_t(1)); }); });
}
return undefined;
}
void endOf20() {}
extern const Place PLACES20[] = {{(const void*)f6, "draw.js:147 quick"},
{(const void*)f77, "shadows.js:28 h4"},
{(const void*)w219, "germanydom.js:16 function"},
{(const void*)w281, "germanyland.js:114 r"},
{(const void*)f362, "road.js:19 has9"},
{(const void*)f410, "road.js:172 end0"},
{(const void*)f440, "road.js:210 profile2"}, {(const void*)w440, "road.js:210 profile2"},
{(const void*)f506, "roadsolid.js:26 f3"},
{(const void*)w697, "fauna.js:278 function"},
{(const void*)g915, "stationlocal.js:60 function"}, {(const void*)w915, "stationlocal.js:60 function"},
{(const void*)f989, "stationlocal.js:109 h4"},
{(const void*)g994, "stationlocal.js:110 function"}, {(const void*)w994, "stationlocal.js:110 function"},
{(const void*)g1145, "stationwild.js:32 function"}, {(const void*)w1145, "stationwild.js:32 function"},
{(const void*)w1290, "stationrest.js:63 function"},
{(const void*)g1420, "stationmoon.js:25 function"}, {(const void*)w1420, "stationmoon.js:25 function"},
{(const void*)f1492, "stationlife.js:242 leash"},
{(const void*)f1553, "carvents.js:45 ink"},
{(const void*)f1590, "carart.js:1233 opened"},
{(const void*)w1591, "carart.js:1234 function"},
{(const void*)f1646, "carart.js:1364 wash4"},
{(const void*)f1648, "carart.js:1367 coatOf2"},
{(const void*)f1684, "carart.js:1443 metal_"},
{(const void*)w1689, "carart.js:1468 function"},
{(const void*)f1748, "weather.js:202 liveAt"},
{(const void*)f1905, "roadpaint.js:81 in2"},
{(const void*)f1993, "roadview.js:324 glowOver"},
{(const void*)w2027, "roadview.js:377 function"},
{(const void*)f2103, "roadview.js:513 dim22"},
{(const void*)w2113, "roadview.js:531 function"},
{(const void*)f2128, "roadview.js:588 tall2"},
{(const void*)f2178, "roadview.js:678 veh"}, {(const void*)w2178, "roadview.js:678 veh"},
{(const void*)w2196, "roadview.js:706 function"},
{(const void*)w2287, "roadview.js:282 function"},
{(const void*)f2343, "roadview.js:795 alone"},
{(const void*)w2362, "alpsvillage.js:34 function"},
{(const void*)w2529, "nevadaland.js:169 function"},
{(const void*)f2602, "africahouses.js:31 l"},
{(const void*)w2750, "asiaview.js:155 function"},
{(const void*)f2794, "asiaplaces.js:59 open11"},
{(const void*)w2800, "asiaplaces.js:71 function"},
{(const void*)f2804, "asiaplaces.js:78 either3"},
{(const void*)w2818, "asiaplaces.js:117 function"},
{(const void*)w2918, "floridaview.js:305 function"},
{(const void*)w2941, "floridaview.js:346 function"},
{(const void*)w3111, "mooncity.js:111 function"},
{(const void*)f3121, "mooncity.js:117 tram"},
{(const void*)w3215, "mooncity.js:231 function"},
{(const void*)w3344, "dreamview.js:58 r"},
{(const void*)f3392, "japankit.js:156 till2"},
{(const void*)w3426, "japantokyo.js:51 function"},
{(const void*)w3510, "japantokyo.js:197 function"},
{(const void*)w3530, "japantokyo.js:226 function"},
{(const void*)f3690, "steam.js:5 vapour"},
{(const void*)f3722, "portal.js:40 back5"},
{(const void*)w3860, "sites.js:348 function"},
{(const void*)f3864, "sites.js:360 find"},
{(const void*)w3967, "form3.js:139 function"},
{(const void*)w4082, "houses.js:28 sheet"},
{(const void*)f4088, "houses.js:34 deep4"},
{(const void*)w4131, "storypeople.js:13 function"},
{(const void*)w4164, "meet.js:10 wires"},
{(const void*)f4203, "meet.js:91 wall2"}, {(const void*)w4203, "meet.js:91 wall2"},
{(const void*)f4391, "solid.js:34 Y"},
{(const void*)w4424, "solid.js:61 function"},
{(const void*)w4570, "traffic.js:52 function"},
{(const void*)w4685, "sides.js:10 function"},
{(const void*)w4722, "crash.js:131 function"},
{(const void*)f4738, "carbook.js:18 row7"},
{(const void*)f4947, "story.js:578 put6"},
{(const void*)w5085, "career.js:696 function"},
{(const void*)w5091, "career.js:716 function"},
{(const void*)f5117, "career.js:756 callAfter"},
{(const void*)f5153, "career.js:871 seasonEnd"},
{(const void*)f5166, "career.js:896 without3"},
{(const void*)w5187, "career.js:923 function"},
{(const void*)w5195, "career.js:926 function"},
{(const void*)f5323, "shopunder.js:15 down3"},
{(const void*)w5393, "shopollie.js:73 function"},
{(const void*)w5471, "shopdrive.js:48 function"},
{(const void*)f5482, "shophome.js:41 still10"}, {(const void*)w5482, "shophome.js:41 still10"},
{(const void*)w5485, "shophome.js:48 function"},
{(const void*)w5523, "shophome.js:64 function"},
{(const void*)f5539, "shophome.js:107 extras3"}, {(const void*)w5539, "shophome.js:107 extras3"},
{(const void*)w5571, "shopshed.js:123 function"},
{(const void*)w5641, "shopshed.js:219 function"},
{(const void*)f5741, "shoppaint.js:32 sheet10"}, {(const void*)w5741, "shoppaint.js:32 sheet10"},
{(const void*)w5742, "shoppaint.js:32 function"},
{(const void*)w6007, "main.js:19 function"},
{(const void*)w6213, "draw.js:198 function"},
{(const void*)w6282, "dials2.js:57 function"},
{(const void*)w6311, "dials2.js:145 function"},
{(const void*)w6344, "dials2.js:230 live"},
{(const void*)w6552, "dials.js:192 block"},
{(const void*)w6640, "dials.js:392 back"},
{(const void*)w6766, "clocks.js:22 v"},
{(const void*)f6783, "clocks.js:61 a2"},
{(const void*)w6797, "clocks.js:135 on"},
{(const void*)w6877, "clocks.js:320 live"},
{(const void*)w7002, "motion.js:106 fields"},
{(const void*)w7025, "built.js:30 begins"},
{(const void*)w7052, "sightnames.js:48 function"},
{(const void*)w7088, "form.js:37 beginPath"},
{(const void*)w7107, "form.js:45 save"},
{(const void*)w7134, "water.js:85 view"},
{(const void*)w7167, "germanyview.js:82 wake"},
{(const void*)w7196, "germanyview.js:131 dykesheep"},
{(const void*)w7448, "germanysights.js:108 tablefort"},
{(const void*)w7492, "germanyland.js:17 sandstone"},
{(const void*)w7547, "germanyland.js:139 function"},
{(const void*)w7659, "germanylittles.js:122 bordertower"},
{(const void*)w7705, "roadcars.js:8 box2"},
{(const void*)f7746, "roadhorn.js:36 now4"},
{(const void*)f7786, "roadfast.js:49 put6"},
{(const void*)w7814, "roadfast.js:81 drop3"},
{(const void*)w7830, "roadclose.js:44 roomy"},
{(const void*)w7906, "roadroom.js:66 function"},
{(const void*)w7947, "roadhand.js:92 way"},
{(const void*)w7972, "traffic.js:17 constructor"},
{(const void*)w7980, "traffic.js:25 function"},
{(const void*)w8064, "figure.js:39 sit"},
{(const void*)w8179, "fauna.js:113 spell"},
{(const void*)w8202, "wildkin.js:137 monkey"},
{(const void*)w8263, "roadside.js:87 function"},
{(const void*)w8285, "roadyard.js:49 need"},
{(const void*)w8408, "restplace.js:15 paintOf"},
{(const void*)g8424, "stationlocal.js:10 function"}, {(const void*)w8424, "stationlocal.js:10 function"},
{(const void*)w8465, "stationrest.js:32 function"},
{(const void*)f8647, "stationlife.js:114 shut3"},
{(const void*)w8648, "stationlife.js:122 near3"},
{(const void*)w8669, "stationlife.js:150 function"},
{(const void*)w8791, "stationlife.js:262 sign"},
{(const void*)w8800, "stationlife.js:263 handcart"},
{(const void*)w8854, "roadherd.js:20 reach"},
{(const void*)w9042, "shopthings.js:1 chain"},
{(const void*)w9256, "skylight.js:14 DOM7"},
{(const void*)w9260, "clouds.js:85 function"},
{(const void*)w9363, "wild.js:72 gnome"},
{(const void*)w9375, "wild.js:85 function"},
{(const void*)w9466, "weatherview.js:130 front"},
{(const void*)w9502, "shopthings.js:34 t"},
{(const void*)w9576, "shopthings.js:134 function"},
{(const void*)w9749, "roadview.js:85 stage"},
{(const void*)w9818, "alpssights.js:35 lakeferry"},
{(const void*)w9823, "alpssights.js:42 function"},
{(const void*)w9839, "alpssights.js:65 function"},
{(const void*)w9933, "alpsland.js:17 function"},
{(const void*)w9934, "alpsland.js:18 single"},
{(const void*)w9964, "alpsland.js:69 middle"},
{(const void*)w10003, "alpslittles.js:6 table4"},
{(const void*)w10196, "nevadaview.js:268 coyote"},
{(const void*)w10324, "nevadaregions.js:6 fall"},
{(const void*)w10357, "nevadathird.js:4 dusk3"},
{(const void*)w10366, "lap.js:9 sail"},
{(const void*)w10372, "nevadasights.js:6 kit3"},
{(const void*)w10419, "nevadasights.js:55 balanced"},
{(const void*)w10495, "nevadasights.js:146 function"},
{(const void*)w10554, "nevadalittles.js:50 ropeteam"},
{(const void*)w10631, "nevadalittles.js:141 haultruck"},
{(const void*)w10635, "nevadalittles.js:146 drillrig"},
{(const void*)w10665, "nevadalittles.js:186 rvbreak"},
{(const void*)w10674, "nevadacity.js:8 cars3"},
{(const void*)w10678, "nevadacity.js:11 function"},
{(const void*)w10726, "nevadacity.js:114 function"},
{(const void*)w10728, "nevadacity.js:121 rafts"},
{(const void*)w10907, "africalittles.js:75 pumpkids"},
{(const void*)w10922, "africalittles.js:89 bigfive"},
{(const void*)w11018, "africaview.js:82 green"},
{(const void*)w11076, "africamarket.js:15 function"},
{(const void*)w11278, "asiaview.js:356 basketwomen"},
{(const void*)w11303, "asiaview.js:427 S7"},
{(const void*)w11330, "asiaplaces.js:157 caverock"},
{(const void*)w11360, "asiaplaces.js:189 glasshouses"},
{(const void*)w11441, "africaplaces.js:120 capefarm"},
{(const void*)w11547, "africa.js:9 dryDay2"},
{(const void*)w11576, "africa.js:70 species"},
{(const void*)w11597, "africa.js:142 species"},
{(const void*)w11636, "asiabazaar.js:28 function"},
{(const void*)w11663, "asiabazaar.js:58 function"},
{(const void*)w11712, "asia.js:71 species"},
{(const void*)w11717, "asia.js:96 species"},
{(const void*)w11744, "floridaview.js:25 mangrove"},
{(const void*)f11786, "floridaview.js:155 q2"},
{(const void*)w11809, "floridaview.js:185 function"},
{(const void*)w11832, "floridaview.js:213 waterslides"},
{(const void*)w11865, "floridaview.js:249 pinkbird"},
{(const void*)w11880, "floridaview.js:266 turtlelog"},
{(const void*)w12048, "floridaplaces.js:238 bigwheel"},
{(const void*)w12134, "floridacity.js:57 ok"},
{(const void*)w12246, "moonstamp.js:10 constructor"},
{(const void*)w12258, "moonstamp.js:29 green"},
{(const void*)w12423, "mooncity.js:85 css32"},
{(const void*)w12427, "mooncity.js:89 FOUNTAIN"},
{(const void*)w12435, "mooncity.js:127 still5"},
{(const void*)w12509, "moonlockview.js:118 PX"},
{(const void*)w12659, "dreamview.js:192 function"},
{(const void*)w12739, "japankit.js:98 ajisai"},
{(const void*)w12766, "japantokyo.js:7 mod2"},
{(const void*)w12880, "japanplaces.js:49 teafactory"},
{(const void*)w12881, "japanplaces.js:50 mikan"},
{(const void*)w12904, "japanplaces.js:74 function"},
{(const void*)w12930, "japanroad.js:6 solid2"},
{(const void*)w12957, "japanlittles.js:40 towers"},
{(const void*)w12969, "japanlittles.js:59 function"},
{(const void*)w12991, "japanlittles.js:80 pilgrims"},
{(const void*)w12996, "japanlittles.js:84 salarymen"},
{(const void*)w13024, "japanlittles.js:110 drummers"},
{(const void*)w13064, "japanlittles.js:152 trafficlight"},
{(const void*)w13076, "japancars.js:37 function"},
{(const void*)w13155, "stamps.js:8 leftHand"},
{(const void*)w13216, "rails.js:11 near"},
{(const void*)f13494, "close.js:19 P14"},
{(const void*)w13507, "close.js:38 function"},
{(const void*)f13543, "moon.js:50 across2"}, {(const void*)w13543, "moon.js:50 across2"},
{(const void*)f13580, "moon.js:78 pipe6"},
{(const void*)f13733, "moon.js:173 left"},
{(const void*)w13753, "moon.js:205 measure"},
{(const void*)w13762, "moon.js:221 function"},
{(const void*)w13878, "loose.js:28 travel"},
{(const void*)w13993, "scene.js:103 function"},
{(const void*)w14014, "scene.js:116 function"},
{(const void*)w14041, "scene.js:130 function"},
{(const void*)w14095, "scene.js:179 function"},
{(const void*)w14293, "solid.js:4 css5"},
{(const void*)w14298, "solid.js:154 norm2"},
{(const void*)w14415, "traffic.js:248 lid"},
{(const void*)w14423, "traffic.js:257 first"},
{(const void*)w14429, "traffic.js:263 function"},
{(const void*)w14460, "traffic.js:294 back"},
{(const void*)w14500, "traffic.js:371 back"},
{(const void*)w14528, "traffic.js:430 lid"},
{(const void*)w14548, "traffic.js:467 nose"},
{(const void*)w14579, "traffic.js:509 face"},
{(const void*)w14601, "traffic.js:553 front"},
{(const void*)w14652, "traffic.js:642 first"},
{(const void*)w14675, "traffic.js:663 function"},
{(const void*)f14738, "eight.js:378 q2"},
{(const void*)f14750, "eight.js:509 q2"},
{(const void*)w14764, "v12.js:15 rear"},
{(const void*)w14787, "young.js:16 secOf"},
{(const void*)w14837, "young.js:373 draw"},
{(const void*)w14854, "young.js:525 dash"},
{(const void*)w14855, "young.js:533 draw"},
{(const void*)w14935, "street.js:392 front"},
{(const void*)w14976, "icons.js:40 arc"},
{(const void*)w14985, "icons.js:158 dash"},
{(const void*)w15094, "cars3.js:456 draw"},
{(const void*)w15215, "hoods.js:75 draw"},
{(const void*)w15304, "out.js:65 function"},
{(const void*)w15399, "moonview.js:5 function"},
{(const void*)w15442, "moonview.js:95 spot6"},
{(const void*)w15722, "street.js:53 door"},
{(const void*)f15817, "cab.js:46 out10"}, {(const void*)w15817, "cab.js:46 out10"},
{(const void*)w15823, "cab.js:60 draw"},
{(const void*)f15826, "cab.js:70 lay3"},
{(const void*)w15873, "scene.js:15 ease9"},
{(const void*)w15877, "scene.js:87 function"},
{(const void*)w15905, "scene.js:139 phone"},
{(const void*)w16061, "crash.js:9 mix14"},
{(const void*)w16102, "crash.js:122 rider"},
{(const void*)w16186, "strip.js:95 bulbs"},
{(const void*)w16195, "order.js:3 inPlay"},
{(const void*)w16200, "order.js:4 function"},
{(const void*)w16242, "garage.js:20 function"},
{(const void*)w16271, "garage.js:64 function"},
{(const void*)w16308, "crowd.js:32 constructor"},
{(const void*)w16321, "crowd.js:99 again"},
{(const void*)w16358, "crowd.js:228 may"},
{(const void*)w16481, "surroundlife.js:78 function"},
{(const void*)w16566, "surroundlife.js:168 function"},
{(const void*)w16662, "surround.js:58 function"},
{(const void*)w16755, "surround.js:156 function"},
{(const void*)w16895, "station.js:92 pump"},
{(const void*)w16927, "station.js:148 hush"},
{(const void*)w16958, "station.js:210 wide"},
{(const void*)f16968, "station.js:225 make6"},
{(const void*)w16971, "station.js:226 out10"},
{(const void*)w17014, "announcer.js:31 function"},
{(const void*)w17039, "announcer.js:64 function"},
{(const void*)w17050, "announcer.js:70 function"},
{(const void*)w17221, "venue.js:66 grade"},
{(const void*)w17468, "tilt.js:17 step"},
{(const void*)w17550, "story.js:39 act"},
{(const void*)w17742, "story.js:376 with"},
{(const void*)w17828, "career.js:14 sum3"},
{(const void*)w17909, "career.js:240 function"},
{(const void*)w17965, "career.js:348 jobsNow"},
{(const void*)w17999, "career.js:464 classFor"},
{(const void*)w18031, "career.js:492 ok"},
{(const void*)w18088, "career.js:545 evening"},
{(const void*)w18121, "career.js:565 work"},
{(const void*)w18155, "career.js:599 function"},
{(const void*)w18177, "career.js:632 next"},
{(const void*)w18307, "career.js:1001 function"},
{(const void*)w18333, "career.js:1009 function"},
{(const void*)w18346, "career.js:1018 function"},
{(const void*)w18486, "shoprudy.js:1 still"},
{(const void*)w18494, "shoprudy.js:59 lampOf2"},
{(const void*)w18778, "shopollie.js:181 function"},
{(const void*)w18903, "shophome.js:25 function"},
{(const void*)w18986, "shophome.js:131 at"},
{(const void*)w19019, "shophome.js:144 function"},
{(const void*)w19026, "shophome.js:146 function"},
{(const void*)w19037, "shopshed.js:5 extras"},
{(const void*)w19067, "shopshed.js:58 function"},
{(const void*)w19160, "shoppaint.js:6 close2"},
{(const void*)w19171, "shopacts.js:10 nuts"},
{(const void*)w19362, "shopsound.js:20 constructor"},
{(const void*)w19363, "shopsound.js:20 function"},
{(const void*)w19382, "shopsound.js:36 tune"},
{(const void*)w19476, "shop.js:92 function"},
{(const void*)w19477, "shop.js:92 function"},
{(const void*)w19603, "shopdeal.js:104 function"},
{(const void*)w19706, "firstplaces.js:68 function"},
{(const void*)w19787, "firstevening.js:42 still"},
{(const void*)w20264, "storyart.js:41 chair2"},
{(const void*)w20271, "storyart.js:55 function"},
{(const void*)w20312, "storyart.js:90 page"},
{(const void*)w20385, "storyart.js:121 over"},
{(const void*)w20490, "storyart.js:180 function"},
{(const void*)w20578, "storyart.js:211 menu"},
{(const void*)w20615, "storyart.js:223 what"},
{(const void*)w20618, "storyart.js:225 live"},
{(const void*)w20662, "storyart.js:267 function"},
{(const void*)w20686, "storyview.js:62 function"},
{(const void*)w20695, "careerview.js:11 num4"},
{(const void*)w20726, "careerview.js:78 save"},
{(const void*)w20848, "careerview.js:237 function"},
{(const void*)w20857, "careerview.js:243 function"},
{(const void*)w20878, "careerview.js:255 function"},
{(const void*)w20997, "main.js:247 pro"},
{(const void*)w21142, "main.js:366 function"},
{(const void*)w21162, "main.js:380 function"},
{(const void*)w21175, "main.js:394 function"},
{(const void*)w21222, "main.js:429 function"},
{(const void*)w21224, "main.js:437 function"},
{(const void*)w21374, "main.js:664 function"},
{(const void*)endOf20, nullptr}};
extern const size_t PLACED20 = sizeof PLACES20 / sizeof(Place);
