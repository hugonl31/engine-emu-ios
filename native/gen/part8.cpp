#include "game.hpp"
// lightAt 8626
Value f23(Value i_7168, Value t_7169, Value land_7170) { 
Value C5_7171 = get(i_7168, NM(69), SITE(146)); double u_7172 = Jmod(num(add(Value(Jmod((num(t_7169) - num(get(i_7168, NM(70), SITE(147)))), num(C5_7171))), C5_7171)), num(C5_7171)); double g_7173 = (num(C5_7171) * num(get(i_7168, NM(71), SITE(148)))); double both_7174 = (truthy(({ const Value t232 = ({ Value t223; t223 = ({ const Value t225 = ({ const Value t224 = land_7170; if (t224.none()) goto L222; get(t224, NM(72), SITE(149)); }); if (t225.none()) goto L222; get(t225, NM(73), SITE(150)); }); L222: t223; }); !t232.none() ? t232 : Value((equal(({ Value t227; t227 = ({ const Value t228 = land_7170; if (t228.none()) goto L226; get(t228, NM(49), SITE(151)); }); L226: t227; }), TX(35)) || equal(({ Value t230; t230 = ({ const Value t231 = land_7170; if (t231.none()) goto L229; get(t231, NM(49), SITE(152)); }); L229: t230; }), TX(42)))); })) ? 1.0 : 0.0);
return ((u_7172 < g_7173) ? listed({TX(43), Value((g_7173 - u_7172))}) : ((u_7172 < (g_7173 + 3.0)) ? listed({TX(44), Value(((g_7173 + 3.0) - u_7172))}) : ((u_7172 < (num(C5_7171) - both_7174)) ? listed({TX(45), Value(((num(C5_7171) - both_7174) - u_7172))}) : listed({TX(46), Value((num(C5_7171) - u_7172))}))));
}
// put6 9190
Value f27(Value every_7194, double from3_7195, Value sides3_7196, Value what_7197, double a2_7188, Value t_7187, double len2_7192, double b_7189, Value l_7191) { 
if (!truthy(every_7194)) {
return undefined;
}
{ double n3_7198 = Jmax(0.0, std::floor((((a2_7188 - num(get(t_7187, NM(77), SITE(172)))) - from3_7195) / num(every_7194))));
for (; ((from3_7195 + (n3_7198 * num(every_7194))) < (len2_7192 - 14.0)); (n3_7198 = (n3_7198 + 1.0))) {
{
Value X_7199 = ({ Value t265 = add(get(t_7187, NM(77), SITE(173)), Value(from3_7195)); add(t265, Value((n3_7198 * num(every_7194)))); });
if (less(X_7199, Value(b_7189), 3)) {
break;
}
if ((less(X_7199, Value(a2_7188), 0) || less(X_7199, add(get(t_7187, NM(77), SITE(174)), Value(14.0)), 0))) {
continue;
}
for (Walk t266(sides3_7196); t266.next();) { Value side7_7200 = t266.now();
if (!truthy(({ const Value t267 = l_7191; ({ const Value t268[] = {Value(function(w28, "", 1, {side7_7200, X_7199}, 2))}; invoke(t267, NM(55), SITE(175), t268, uint32_t(1)); }); }))) {
(void)({ const Value t269 = l_7191; ({ const Value t270[] = {made(SHAPE(2), {X_7199, side7_7200, what_7197})}; invoke(t269, NM(2), SITE(176), t270, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// box 10451
Value w133(const Call& c) { (void)c;   Box* P14_7939 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_7950 = c[0]; Value b_7951 = c[1]; Value w_7952 = c[2]; Value h4_7953 = c[3]; Value q2_7954 = c[4]; Value t1203 = c[5]; if (t1203.undef()) t1203 = Value(true); Value s2_7955 = t1203; 
(void)({ const Value t1204 = P14_7939->v; ({ const Value t1205[] = {listed({listed({a2_7950, b_7951}), listed({add(a2_7950, w_7952), b_7951}), listed({add(a2_7950, w_7952), add(b_7951, h4_7953)}), listed({a2_7950, add(b_7951, h4_7953)})}), q2_7954, s2_7955}; invoke(t1204, NM(245), SITE(806), t1205, uint32_t(3)); }); });
return undefined;
}
// path4 11517
Value f183(Value c2_8408, Value P14_8430) { 
(void)({ const Value t2238 = c2_8408; invoke(t2238, NM(159), SITE(1497), nullptr, uint32_t(0)); });
(void)({ const Value t2239 = P14_8430; ({ const Value t2240[] = {Value(function(w184, "", 2, {c2_8408}, 2))}; invoke(t2239, NM(21), SITE(1498), t2240, uint32_t(1)); }); });
{ Value i_8469 = lengthOf(P14_8430, SITE(1499));
for (; truthy(({ const double t2242 = num(i_8469); i_8469 = Value((t2242 - 1.0)); t2242; })); ) {
(void)({ const Value t2243 = c2_8408; ({ const Value t2244[] = {element(element(P14_8430, i_8469), 0.0), element(element(P14_8430, i_8469), 1.0)}; invoke(t2243, NM(165), SITE(1500), t2244, uint32_t(2)); }); });
} }
(void)({ const Value t2245 = c2_8408; invoke(t2245, NM(164), SITE(1501), nullptr, uint32_t(0)); });
return undefined;
}
// Y 13390
double f240(double b_8933, Value y_8910, Value m3_8911) { 
return (num(y_8910) - (b_8933 * num(m3_8911)));
}
// place9 19252
bool f321(Value x2_9662, Value len2_9663, double gap3_9664, Value L3_9498, Value taken_9537) { 
double a2_9665 = ((num(x2_9662) - (num(len2_9663) / 2.0)) - gap3_9664); Value b_9666 = add(add(x2_9662, Value((num(len2_9663) / 2.0))), Value(gap3_9664));
if (truthy(({ const bool t4858 = ((a2_9665 < 150.0) || less(b_9666, Value((num(L3_9498) - 150.0)), 1)); t4858 ? Value(t4858) : ({ const Value t4856 = taken_9537; ({ const Value t4857[] = {Value(function(w322, "", 1, {Value(a2_9665), b_9666}, 2))}; invoke(t4856, NM(55), SITE(3027), t4857, uint32_t(1)); }); }); }))) {
return false;
}
(void)({ const Value t4859 = taken_9537; ({ const Value t4860[] = {listed({Value(a2_9665), b_9666})}; invoke(t4859, NM(2), SITE(3028), t4860, uint32_t(1)); }); });
return true;
}
// function 19065
Value w388(const Call& c) { (void)c;   Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_9875 = c[0]; 
return f362(c2_9875, TX(175), REG_9429);
}
// seek 19449
Value f406(Value l_9908, double x_9909) { 
double a2_9910 = 0.0;
while ((({ double t5151 = (a2_9910 + 1.0); less(Value(t5151), lengthOf(l_9908, SITE(3256)), 0); }) && less(get(element(l_9908, (a2_9910 + 1.0)), NM(7), SITE(3257)), Value(x_9909), 2))) {
(a2_9910 = (a2_9910 + 1.0));
}
return element(l_9908, a2_9910);
}
// function 19557
Value w426(const Call& c) { (void)c;     Value R3_9998 = c[0]; 
return Value((truthy(get(R3_9998, NM(478), SITE(3383))) ? 1.0 : 0.0));
}
// officer 20730
Value f494(Value c2_10498, Value X_10499, Value win3_10500, double w_10501, Value line8_10502, Value tone3_10503, Value look7_10504, Value time_10505) { Globals& G = *now_; 
Value vest_10506 = ((equal(look7_10504, TX(282)) || equal(look7_10504, TX(285))) ? TX(300) : TX(301)); double nod_10507 = (0.02 * std::sin((num(time_10505) * 1.3))); double top2_10508 = 1.46;
(void)({ const Value t6382 = line8_10502; set(c2_10498, NM(158), t6382, SITE(4271)); t6382; });
(void)({ const double t6383 = w_10501; set(c2_10498, NM(162), Value(t6383), SITE(4272)); t6383; });

(void)f495(listed({listed({add(X_10499, Value(0.12)), Value((-0.06))}), listed({add(X_10499, Value(0.1)), Value(0.42)}), listed({add(X_10499, Value(0.06)), Value(0.84)})}), 0.13, TX(302), c2_10498, line8_10502, w_10501, tone3_10503);
(void)f495(listed({listed({Value((num(X_10499) - 0.1)), Value((-0.06))}), listed({Value((num(X_10499) - 0.06)), Value(0.42)}), listed({X_10499, Value(0.84)})}), 0.13, TX(302), c2_10498, line8_10502, w_10501, tone3_10503);
(void)({ const Value t6384 = c2_10498; invoke(t6384, NM(159), SITE(4273), nullptr, uint32_t(0)); });
(void)({ const Value t6385 = c2_10498; ({ const Value t6386[] = {Value((num(X_10499) - 0.13)), Value(0.82)}; invoke(t6385, NM(166), SITE(4274), t6386, uint32_t(2)); }); });
(void)({ const Value t6387 = c2_10498; ({ const Value t6388[] = {add(X_10499, Value(0.16)), Value(0.82)}; invoke(t6387, NM(165), SITE(4275), t6388, uint32_t(2)); }); });
(void)({ const Value t6389 = c2_10498; ({ const Value t6390[] = {add(X_10499, Value(0.08)), Value(top2_10508)}; invoke(t6389, NM(165), SITE(4276), t6390, uint32_t(2)); }); });
(void)({ const Value t6391 = c2_10498; ({ const Value t6392[] = {Value((num(X_10499) - 0.16)), Value((top2_10508 - 0.02))}; invoke(t6391, NM(165), SITE(4277), t6392, uint32_t(2)); }); });
(void)({ const Value t6393 = c2_10498; invoke(t6393, NM(164), SITE(4278), nullptr, uint32_t(0)); });
(void)({ const Value t6395 = ({ const Value t6394[] = {vest_10506}; call(tone3_10503, undefined, t6394, uint32_t(1)); }); set(c2_10498, NM(25), t6395, SITE(4279)); t6395; });
(void)({ const Value t6396 = c2_10498; invoke(t6396, NM(161), SITE(4280), nullptr, uint32_t(0)); });
(void)({ const Value t6397 = line8_10502; set(c2_10498, NM(158), t6397, SITE(4281)); t6397; });
(void)({ const double t6398 = w_10501; set(c2_10498, NM(162), Value(t6398), SITE(4282)); t6398; });
(void)({ const Value t6399 = c2_10498; invoke(t6399, NM(163), SITE(4283), nullptr, uint32_t(0)); });
if (equal(vest_10506, TX(301))) {
{
(void)({ const Value t6401 = ({ const Value t6400[] = {TX(298)}; call(tone3_10503, undefined, t6400, uint32_t(1)); }); set(c2_10498, NM(25), t6401, SITE(4284)); t6401; });
(void)({ const Value t6402 = c2_10498; ({ const Value t6403[] = {Value((num(X_10499) - 0.14)), Value(1.06), Value(0.28), Value(0.05)}; invoke(t6402, NM(44), SITE(4285), t6403, uint32_t(4)); }); });
}
}
(void)f495(listed({listed({Value((num(X_10499) - 0.04)), Value((top2_10508 - 0.09))}), listed({Value((num(X_10499) - 0.2)), Value(1.14)}), listed({Value((num(X_10499) - 0.4)), Value((1.18 + nod_10507))})}), 0.08, vest_10506, c2_10498, line8_10502, w_10501, tone3_10503);
(void)({ const Value t6405 = ({ const Value t6404[] = {TX(298)}; call(tone3_10503, undefined, t6404, uint32_t(1)); }); set(c2_10498, NM(25), t6405, SITE(4286)); t6405; });
(void)({ const Value t6406 = c2_10498; ({ const Value t6407[] = {Value((num(X_10499) - 0.5)), Value((1.17 + nod_10507)), Value(0.15), Value(0.1)}; invoke(t6406, NM(44), SITE(4287), t6407, uint32_t(4)); }); });
double hx7_10510 = (num(X_10499) - 0.12); double hy2_10511 = ((top2_10508 + 0.15) + nod_10507);
(void)({ const Value t6408 = c2_10498; invoke(t6408, NM(159), SITE(4288), nullptr, uint32_t(0)); });
(void)({ const Value t6409 = c2_10498; ({ const Value t6410[] = {Value(hx7_10510), Value(hy2_10511), Value(0.115), Value(0.0), Value(G.TAU13_712)}; invoke(t6409, NM(175), SITE(4289), t6410, uint32_t(5)); }); });
(void)({ const Value t6412 = ({ const Value t6411[] = {TX(303)}; call(tone3_10503, undefined, t6411, uint32_t(1)); }); set(c2_10498, NM(25), t6412, SITE(4290)); t6412; });
(void)({ const Value t6413 = c2_10498; invoke(t6413, NM(161), SITE(4291), nullptr, uint32_t(0)); });
(void)({ const double t6414 = (w_10501 * 0.8); set(c2_10498, NM(162), Value(t6414), SITE(4292)); t6414; });
(void)({ const Value t6415 = c2_10498; invoke(t6415, NM(163), SITE(4293), nullptr, uint32_t(0)); });
(void)({ const Value t6416 = c2_10498; invoke(t6416, NM(159), SITE(4294), nullptr, uint32_t(0)); });
if (equal(look7_10504, TX(282))) {
{
(void)({ const Value t6417 = c2_10498; ({ const Value t6418[] = {Value((hx7_10510 - 0.24)), Value((hy2_10511 + 0.05)), Value(0.46), Value(0.035)}; invoke(t6417, NM(214), SITE(4295), t6418, uint32_t(4)); }); });
(void)({ const Value t6419 = c2_10498; ({ const Value t6420[] = {Value((hx7_10510 + 0.1)), Value((hy2_10511 + 0.08))}; invoke(t6419, NM(166), SITE(4296), t6420, uint32_t(2)); }); });
(void)({ const Value t6421 = c2_10498; ({ const Value t6422[] = {Value((hx7_10510 + 0.07)), Value((hy2_10511 + 0.2))}; invoke(t6421, NM(165), SITE(4297), t6422, uint32_t(2)); }); });
(void)({ const Value t6423 = c2_10498; ({ const Value t6424[] = {Value((hx7_10510 - 0.1)), Value((hy2_10511 + 0.2))}; invoke(t6423, NM(165), SITE(4298), t6424, uint32_t(2)); }); });
(void)({ const Value t6425 = c2_10498; ({ const Value t6426[] = {Value((hx7_10510 - 0.12)), Value((hy2_10511 + 0.08))}; invoke(t6425, NM(165), SITE(4299), t6426, uint32_t(2)); }); });
(void)({ const Value t6427 = c2_10498; invoke(t6427, NM(164), SITE(4300), nullptr, uint32_t(0)); });
(void)({ const Value t6429 = ({ const Value t6428[] = {TX(304)}; call(tone3_10503, undefined, t6428, uint32_t(1)); }); set(c2_10498, NM(25), t6429, SITE(4301)); t6429; });
}
} else {
{
(void)({ const Value t6430 = c2_10498; ({ const Value t6431[] = {Value((hx7_10510 - 0.19)), Value((hy2_10511 + 0.04))}; invoke(t6430, NM(166), SITE(4302), t6431, uint32_t(2)); }); });
(void)({ const Value t6432 = c2_10498; ({ const Value t6433[] = {Value((hx7_10510 + 0.12)), Value((hy2_10511 + 0.05))}; invoke(t6432, NM(165), SITE(4303), t6433, uint32_t(2)); }); });
(void)({ const Value t6434 = c2_10498; ({ const Value t6435[] = {Value((hx7_10510 + 0.14)), Value((hy2_10511 + 0.15))}; invoke(t6434, NM(165), SITE(4304), t6435, uint32_t(2)); }); });
(void)({ const Value t6436 = c2_10498; ({ const Value t6437[] = {Value((hx7_10510 - 0.13)), Value((hy2_10511 + 0.17))}; invoke(t6436, NM(165), SITE(4305), t6437, uint32_t(2)); }); });
(void)({ const Value t6438 = c2_10498; invoke(t6438, NM(164), SITE(4306), nullptr, uint32_t(0)); });
(void)({ const Value t6440 = ({ const Value t6439[] = {(equal(look7_10504, TX(274)) ? TX(283) : TX(305))}; call(tone3_10503, undefined, t6439, uint32_t(1)); }); set(c2_10498, NM(25), t6440, SITE(4307)); t6440; });
}
}
(void)({ const Value t6441 = c2_10498; invoke(t6441, NM(161), SITE(4308), nullptr, uint32_t(0)); });
(void)({ const Value t6442 = c2_10498; invoke(t6442, NM(163), SITE(4309), nullptr, uint32_t(0)); });
(void)({ win3_10500; undefined; });
return undefined;
}
// follow 22149
Value f502(Value T4_10559, Value o_10560, Value dt_10561) { Globals& G = *now_; 
Value p_10562 = ({ const Value t6561[] = {o_10560}; call(G.partsOf_789, undefined, t6561, uint32_t(1)); }); double y_10563 = (-(num(({ const Value t6562 = get(T4_10559, NM(4), SITE(4398)); ({ const Value t6563[] = {get(o_10560, NM(77), SITE(4399)), get(o_10560, NM(53), SITE(4400)), get(o_10560, NM(114), SITE(4401))}; invoke(t6562, NM(108), SITE(4402), t6563, uint32_t(3)); }); })) - 30.0));
(void)({ Value t6572 = ({ const Value t6565 = o_10560; Value t6564 = get(t6565, NM(608), SITE(4403)); if (!truthy(t6564)) { t6564 = Value(object()); set(t6565, NM(608), t6564, SITE(4404)); } t6564; }); Value t6573 = get(o_10560, NM(77), SITE(4405)); Value t6574 = get(o_10560, NM(114), SITE(4406)); double t6575 = (0.28 * num((truthy(p_10562) ? get(element(p_10562, 0.0), NM(58), SITE(4407)) : get(o_10560, NM(58), SITE(4408))))); Value t6576 = ({ const Value t6566 = G.TWO_787; ({ const Value t6567[] = {get(o_10560, NM(135), SITE(4409))}; invoke(t6566, NM(57), SITE(4410), t6567, uint32_t(1)); }); }); f501(t6572, t6573, Value(y_10563), t6574, t6575, dt_10561, 0.0, Value(0.0), t6576, ({ const Value t6571 = ({ Value t6569; t6569 = ({ const Value t6570 = p_10562; if (t6570.none()) goto L6568; element(t6570, 1.0); }); L6568: t6569; }); truthy(t6571) ? t6571 : null; })); });
return get(o_10560, NM(608), SITE(4411));
}
// broom 25722
Value w584(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3]; const Value line8_10984 = c.fn->held_()[4]; const Value c2_10980 = c.fn->held_()[5]; const Value w_10981 = c.fn->held_()[6];   
(void)({ Value t7887 = listed({listed({Value((num(x_10991) - 0.06)), add(y_10992, Value(0.5))}), listed({add(x_10991, Value(0.16)), Value(0.06)})}); f556(t7887, 0.03, ({ const Value t7886[] = {TX(368)}; call(tint4_10983, undefined, t7886, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ const Value t7888[] = {listed({listed({add(x_10991, Value(0.1)), Value(0.12)}), listed({add(x_10991, Value(0.2)), Value(0.12)}), listed({add(x_10991, Value(0.3)), Value(0.0)}), listed({add(x_10991, Value(0.06)), Value(0.0)})}), ({ const Value t7889[] = {TX(369)}; call(tint4_10983, undefined, t7889, uint32_t(1)); })}; call(area5_10986, undefined, t7888, uint32_t(2)); });
return undefined;
}
// ball 25783
Value w602(const Call& c) { (void)c;   const Value disc_10987 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value o_10989 = c.fn->held_()[4];   
return ({ const Value t7953[] = {add(x_10991, Value(0.06)), add(y_10992, Value(0.02)), Value(0.11), ({ const Value t7954[] = {({ const Value t7955 = get(o_10989, NM(149), SITE(5344)); truthy(t7955) ? t7955 : TX(384); })}; call(tint4_10983, undefined, t7954, uint32_t(1)); })}; call(disc_10987, undefined, t7953, uint32_t(4)); });
}
// rod 25809
Value w608(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
(void)({ Value t7982 = listed({listed({Value((num(x_10991) - 0.3)), Value((num(y_10992) - 0.3))}), listed({add(x_10991, Value(0.5)), add(y_10992, Value(1.2))})}); f556(t7982, 0.018, ({ const Value t7981[] = {TX(392)}; call(tint4_10983, undefined, t7981, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// kit 27909
Value f705(Value c2_11611_p, Value x_11612, Value y_11613, Value m0_11614, Value o_11615) { Globals& G = *now_; Box* c2_11611 = box(c2_11611_p); 
double m3_11616 = (num(m0_11614) * num(({ const Value t10512 = get(o_11615, NM(135), SITE(6779)); truthy(t10512) ? t10512 : Value(1.0); }))); Value id_11617 = ({ const Value t10513[] = {o_11615}; call(G.seedOf_908, undefined, t10513, uint32_t(1)); }); Value T4_11618 = ({ const Value t10515 = get(o_11615, NM(123), SITE(6780)); !t10515.none() ? t10515 : Value((num(({ const Value t10514 = get(o_11615, NM(754), SITE(6781)); truthy(t10514) ? t10514 : Value(0.0); })) / 1.4)); }); Value base10_11619 = get(o_11615, NM(161), SITE(6782)); Value paint4_11620 = ({ const Value t10517 = ({ const Value t10516 = get(o_11615, NM(267), SITE(6783)); truthy(t10516) ? t10516 : get(o_11615, NM(291), SITE(6784)); }); truthy(t10517) ? t10517 : Value(function(w706, "", 1, {base10_11619}, 2)); }); Value al_11621 = get(c2_11611->v, NM(45), SITE(6785)); double lw_11622 = (num(({ const Value t10518 = get(o_11615, NM(4), SITE(6786)); truthy(t10518) ? t10518 : Value(0.8); })) / m3_11616); bool near13_11623 = (m3_11616 > 38.0); bool fine_11624 = (m3_11616 > 13.0); double edge5_11625 = (0.72 * num(({ const Value t10519[] = {Value(1.0), Value(((m3_11616 - 11.0) / 9.0))}; call(G.min4_923, undefined, t10519, uint32_t(2)); }))); bool close3_11626 = (m3_11616 > 75.0); Value calm2_11627 = ({ const Value t10522 = ({ const Value t10520 = get(o_11615, NM(760), SITE(6787)); truthy(t10520) ? t10520 : Value(!fine_11624); }); truthy(t10522) ? t10522 : Value(({ Value t10521 = get(o_11615, NM(111), SITE(6788)); !equal(t10521, ({ 0.0; undefined; })); })); });
(void)({ const Value t10523 = c2_11611->v; invoke(t10523, NM(31), SITE(6789), nullptr, uint32_t(0)); });
(void)({ const Value t10524 = c2_11611->v; ({ const Value t10525[] = {x_11612, y_11613}; invoke(t10524, NM(180), SITE(6790), t10525, uint32_t(2)); }); });
if (truthy(get(o_11615, NM(169), SITE(6791)))) {
(void)({ const Value t10526 = c2_11611->v; ({ const Value t10527[] = {Value((-num(get(o_11615, NM(169), SITE(6792)))))}; invoke(t10526, NM(556), SITE(6793), t10527, uint32_t(1)); }); });
}
(void)({ const Value t10528 = c2_11611->v; ({ const Value t10529[] = {Value((num(({ const Value t10530 = get(o_11615, NM(114), SITE(6794)); truthy(t10530) ? t10530 : Value(1.0); })) * m3_11616)), Value((-m3_11616))}; invoke(t10528, NM(155), SITE(6795), t10529, uint32_t(2)); }); });
(void)({ Value t10533 = c2_11611->v; ({ const Value t10532 = ({ const Value t10531 = TX(82); set(c2_11611->v, NM(157), t10531, SITE(6796)); t10531; }); set(t10533, NM(156), t10532, SITE(6797)); t10532; }); });
return made(SHAPE(88), {Value(function(w707, "on", 1, {Value(reinterpret_cast<uint64_t>(c2_11611), 0)}, 0)), Value(edge5_11625), Value(m3_11616), id_11617, T4_11618, base10_11619, paint4_11620, al_11621, Value(lw_11622), Value(near13_11623), Value(fine_11624), Value(close3_11626), calm2_11627, ({ const Value t10534[] = {base10_11619, TX(456), Value(0.34)}; call(G.blend3_882, undefined, t10534, uint32_t(3)); }), ({ const Value t10535[] = {base10_11619, TX(445), Value(0.7)}; call(G.blend3_882, undefined, t10535, uint32_t(3)); }), ({ const Value t10536[] = {base10_11619, TX(446), Value(0.5)}; call(G.blend3_882, undefined, t10536, uint32_t(3)); }), ({ const Value t10537 = get(o_11615, NM(48), SITE(6798)); truthy(t10537) ? t10537 : TX(565); }), Value(less(({ const Value t10538 = get(o_11615, NM(135), SITE(6799)); truthy(t10538) ? t10538 : Value(1.0); }), Value(0.75), 0)), Value((near13_11623 && (Jmod(({ double t10539 = (num(T4_11618) * 0.29); (t10539 + (num(id_11617) * 0.173)); }), 1.0) < 0.034))), ({ const Value t10540[] = {({ const Value t10541 = get(o_11615, NM(761), SITE(6800)); truthy(t10541) ? t10541 : Value(0.0); })}; call(G.clamp4_222, undefined, t10540, uint32_t(1)); }), Value(function(w708, "ring", 0, {Value(fine_11624), al_11621, Value(edge5_11625), Value(reinterpret_cast<uint64_t>(c2_11611), 0), o_11615, Value(lw_11622)}, 0)), Value(function(w709, "fill", 1, {Value(reinterpret_cast<uint64_t>(c2_11611), 0)}, 0)), Value(function(w710, "draw", 2, {Value(reinterpret_cast<uint64_t>(c2_11611), 0), Value(m3_11616)}, 0)), Value(function(w711, "veil", 1, {Value(fine_11624), Value(reinterpret_cast<uint64_t>(c2_11611), 0)}, 0)), Value(function(w712, "eye", 4, {Value(m3_11616), Value(reinterpret_cast<uint64_t>(c2_11611), 0), Value(close3_11626)}, 0))});
}
// function 30261
Value w821(const Call& c) { Globals& G = *now_; (void)c;   const Value world_12475 = c.fn->held_()[0]; const Value i_12466 = c.fn->held_()[1]; const Value K_12465 = c.fn->held_()[2]; const Value T4_12480 = c.fn->held_()[3]; const Value box10_12477 = c.fn->held_()[4]; const Value hush2_12469 = c.fn->held_()[5];  Value B12_12481 = c[0]; 
Value R3_12482 = ({ const Value t12888[] = {world_12475, i_12466}; call(G.roomOf_1066, undefined, t12888, uint32_t(2)); });
if (!truthy(R3_12482)) {
return undefined;
}
Value go4_12483 = Value(function(w822, "go4", 0, {K_12465, B12_12481, T4_12480, R3_12482, i_12466, box10_12477}, 2));
if (!truthy(hush2_12469)) {
{
(void)f822(K_12465, B12_12481, T4_12480, R3_12482, i_12466, box10_12477);
return undefined;
}
}
for (Walk t12889(get(R3_12482, NM(269), SITE(8257))); t12889.next();) { const Value t12890 = listOf(t12889.now()); Value x_12484 = element(t12890, 0.0); Value w_12485 = element(t12890, 2.0);
for (Walk t12891(listed({Value(0.2), Value(0.6)})); t12891.next();) { Value u_12486 = t12891.now();
(void)({ const Value t12892 = B12_12481; ({ const Value t12893[] = {add(x_12484, Value((num(w_12485) * num(u_12486)))), Value(0.95), Value(1.1), Value(1.2), ({ const Value t12894 = T4_12480; ({ const Value t12895[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t12894, NM(633), SITE(8258), t12895, uint32_t(1)); }); }), Value(false)}; invoke(t12892, NM(214), SITE(8259), t12893, uint32_t(6)); }); });
}
}
(void)({ const Value t12896[] = {go4_12483}; call(hush2_12469, undefined, t12896, uint32_t(1)); });
return undefined;
}
// far7 30888
Value f841(Value X_12598, Value i_12571) { Globals& G = *now_; 
double d_12599 = std::fabs((num(X_12598) - num(get(i_12571, NM(77), SITE(8507)))));
return ({ const Value t13209[] = {Value(G.KERB2_1093), Value(Jmin(28.1, num(({ Value t13212 = ({ const Value t13210[] = {Value(d_12599)}; call(G.laneZ2_1092, undefined, t13210, uint32_t(1)); }); add(t13212, ({ const Value t13211[] = {Value(d_12599)}; call(G.inner_1006, undefined, t13211, uint32_t(1)); })); })))), ({ const Value t13213[] = {Value(d_12599), Value(44.0), Value(78.0)}; call(G.ease_225, undefined, t13213, uint32_t(3)); })}; call(G.mix3_223, undefined, t13209, uint32_t(3)); });
}
Value w841(const Call& c) { (void)c; const Value i_12571 = c.fn->held_()[0]; return Value(f841(c[0], i_12571)); }
// function 31005
Value w866(const Call& c) { (void)c;   const Value look7_12638 = c.fn->held_()[0]; const Value P14_12639 = c.fn->held_()[1]; const Value r_12640 = c.fn->held_()[2];  Value K2_12687 = c[0]; Value B12_12688 = c[1]; 
return f890(K2_12687, B12_12688, look7_12638, P14_12639, r_12640);
}
// function 31010
Value w868(const Call& c) { (void)c;   const Value K_12626 = c.fn->held_()[0]; const Value P14_12639 = c.fn->held_()[1]; const Value r_12640 = c.fn->held_()[2];  Value B12_12690 = c[0]; 
return f892(K_12626, B12_12690, P14_12639, r_12640);
}
// function 31138
Value w885(const Call& c) { (void)c;   const Value a2_12784 = c.fn->held_()[0]; const Value b_12785 = c.fn->held_()[1];  Value y_12789 = c[0]; 
return listed({listed({a2_12784, y_12789}), listed({b_12785, y_12789})});
}
// function 31163
Value w887(const Call& c) { (void)c;     Value v_12803 = c[0]; 
return Value((num(v_12803) * 0.7));
}
// function 31711
Value w944(const Call& c) { (void)c;     Value S37_12960 = c[0]; 
return ({ Obj* t14516 = object(5); copyInto(t14516, ({ const Value t14517 = S37_12960; ({ const Value t14518[] = {TX(672)}; invoke(t14517, NM(909), SITE(9223), t14518, uint32_t(1)); }); })); t14516->put(NM(143), Value(2.0)); t14516->put(NM(144), TX(964)); t14516->put(NM(141), Value(1.0)); t14516->put(NM(653), TX(317)); Value{t14516}; });
}
// function 32411
static Sleeper g1065(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_13204 = c.fn->held_()[0]; const Value v_13201 = c.fn->held_()[1]; Box* i_13203 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S37_13200 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t16037 = a2_13204; ({ const Value t16038[] = {Value(({ double t16039 = (num(get(v_13201, NM(7), SITE(10287))) - 2.6); (t16039 + (num(i_13203->v) * 1.05)); })), Value((num(get(v_13201, NM(84), SITE(10288))) - 0.1))}; invoke(t16037, NM(918), SITE(10289), t16038, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16040 = a2_13204; ({ const Value t16041[] = {({ const Value t16042 = S37_13200; ({ const Value t16043[] = {TX(730), TX(1054), TX(59), TX(58)}; invoke(t16042, NM(919), SITE(10290), t16043, uint32_t(4)); }); }), ({ const Value t16044 = S37_13200; ({ const Value t16045[] = {Value(6.0), Value(10.0)}; invoke(t16044, NM(115), SITE(10291), t16045, uint32_t(2)); }); }), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t16040, NM(922), SITE(10292), t16041, uint32_t(3)); }); })});
if ((Jmod(num(i_13203->v), 3.0) == 1.0)) {
(void)(co_await Each{({ const Value t16046 = a2_13204; ({ const Value t16047[] = {({ const Value t16048 = S37_13200; ({ const Value t16049[] = {Value(6.0), Value(10.0)}; invoke(t16048, NM(115), SITE(10293), t16049, uint32_t(2)); }); })}; invoke(t16046, NM(360), SITE(10294), t16047, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t16050[] = {S37_13200, a2_13204, ({ const Value t16051 = S37_13200; ({ const Value t16052[] = {Value(4.0), Value(9.0)}; invoke(t16051, NM(115), SITE(10295), t16052, uint32_t(2)); }); })}; call(G.idle_6078, undefined, t16050, uint32_t(3)); })});
co_return undefined;
}
Value w1065(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1065(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32695
Value w1107(const Call& c) { (void)c;     Value a2_13299 = c[0]; 
return ({ const Value t16695 = a2_13299; ({ const Value t16696[] = {TX(973), Value(6.0)}; invoke(t16695, NM(922), SITE(10682), t16696, uint32_t(2)); }); });
}
// function 33108
Value w1163(const Call& c) { (void)c;   const Value n3_13415 = c.fn->held_()[0]; const Value l_13416 = c.fn->held_()[1];  Value a2_13432 = c[0]; 
(void)({ const double t17725 = 0.0; set(a2_13432, NM(458), Value(t17725), SITE(11397)); t17725; });
(void)({ const Value t17726 = ((equal(n3_13415, Value(1.0)) || !equal(a2_13432, element(l_13416, 0.0))) ? TX(1142) : TX(1138)); set(a2_13432, NM(57), t17726, SITE(11398)); t17726; });
return undefined;
}
// function 33736
static Sleeper g1222(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13547 = c.fn->held_()[0]; const Value i_13559 = c.fn->held_()[1]; const Value m3_13558 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t18896 = S37_13547; ({ const Value t18897[] = {Value((num(i_13559) * 0.15))}; invoke(t18896, NM(856), SITE(12242), t18897, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18898 = m3_13558; ({ const Value t18899[] = {add(element(get(S37_13547, NM(322), SITE(12243)), 1.0), Value(3.0)), get(m3_13558, NM(108), SITE(12244)), made(SHAPE(181), {Value(4.4)})}; invoke(t18898, NM(918), SITE(12245), t18899, uint32_t(3)); }); })});
(void)({ const bool t18900 = true; set(m3_13558, NM(928), Value(t18900), SITE(12246)); t18900; });
co_return undefined;
}
Value w1222(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1222(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33767
Value w1226(const Call& c) { (void)c;   const Value l_13562 = c.fn->held_()[0];   
return ({ const Value t18946 = l_13562; ({ const Value t18947[] = {Value(function(w1227, "", 1, {}, 2))}; invoke(t18946, NM(304), SITE(12274), t18947, uint32_t(1)); }); });
}
// function 33831
static Sleeper g1237(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13585 = c[0]; 
Value l_13586 = ({ const Value t19092[] = {S37_13585, TX(672), Value(3.0)}; call(G.group2_1112, undefined, t19092, uint32_t(3)); }); Value f3_13587 = ({ const Value t19093 = S37_13585; ({ const Value t19094[] = {TX(51), get(S37_13585, NM(7), SITE(12372)), get(S37_13585, NM(108), SITE(12373))}; invoke(t19093, NM(927), SITE(12374), t19094, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19095 = S37_13585; ({ Arr* t19096 = array(1); spread(t19096, ({ const Value t19097 = l_13586; ({ const Value t19098[] = {Value(function(w1238, "", 2, {S37_13585}, 2))}; invoke(t19097, NM(16), SITE(12375), t19098, uint32_t(1)); }); })); const Value t19096r = invoke(t19095, NM(270), SITE(12376), t19096->a, uint32_t(t19096->n)); keep(t19096); t19096r; }); })});
(void)(co_await Each{({ const Value t19099 = S37_13585; ({ Arr* t19100 = array(1); spread(t19100, ({ const Value t19101 = l_13586; ({ const Value t19102[] = {Value(function(w1239, "", 1, {}, 2))}; invoke(t19101, NM(16), SITE(12377), t19102, uint32_t(1)); }); })); const Value t19100r = invoke(t19099, NM(270), SITE(12378), t19100->a, uint32_t(t19100->n)); keep(t19100); t19100r; }); })});
double t_13588 = 0.0;
(void)({ const Value t19103 = S37_13585; ({ const Value t19104[] = {TX(1130), Value((-12.0)), f3_13587}; invoke(t19103, NM(902), SITE(12379), t19104, uint32_t(3)); }); });
while ((t_13588 < 1.0)) {
{
(void)(t_13588 = ({ double t19105 = t_13588; (t19105 + (num((co_await Rest{undefined})) / 6.0)); }));
(void)({ const double t19107 = ({ double t19106 = (11.0 * t_13588); (t19106 * t_13588); }); set(f3_13587, NM(635), Value(t19107), SITE(12380)); t19107; });
(void)({ const Value t19108 = l_13586; ({ const Value t19109[] = {Value(function(w1240, "", 1, {}, 2))}; invoke(t19108, NM(21), SITE(12381), t19109, uint32_t(1)); }); });
}
}
(void)({ const bool t19110 = true; set(f3_13587, NM(928), Value(t19110), SITE(12382)); t19110; });
(void)(co_await Each{({ const Value t19111 = S37_13585; ({ const Value t19112[] = {({ const Value t19113 = element(l_13586, 0.0); ({ const Value t19114[] = {TX(926), Value(2.0)}; invoke(t19113, NM(922), SITE(12383), t19114, uint32_t(2)); }); }), ({ const Value t19115 = element(l_13586, 1.0); ({ const Value t19116[] = {TX(792), Value(2.0)}; invoke(t19115, NM(922), SITE(12384), t19116, uint32_t(2)); }); }), ({ const Value t19117 = element(l_13586, 2.0); ({ const Value t19118[] = {TX(731), Value(2.0)}; invoke(t19117, NM(922), SITE(12385), t19118, uint32_t(2)); }); })}; invoke(t19111, NM(270), SITE(12386), t19112, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19119 = S37_13585; ({ Arr* t19120 = array(1); spread(t19120, ({ const Value t19121 = l_13586; ({ const Value t19122[] = {Value(function(w1241, "", 1, {}, 2))}; invoke(t19121, NM(16), SITE(12387), t19122, uint32_t(1)); }); })); const Value t19120r = invoke(t19119, NM(270), SITE(12388), t19120->a, uint32_t(t19120->n)); keep(t19120); t19120r; }); })});
co_return undefined;
}
Value w1237(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1237(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34154
static Sleeper g1273(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13687 = c[0]; 
Value l_13688 = listed({({ const Value t19665 = S37_13687; ({ const Value t19666[] = {({ const Value t19667 = S37_13687; ({ const Value t19668[] = {TX(672), TX(39), TX(886)}; invoke(t19667, NM(919), SITE(12702), t19668, uint32_t(3)); }); }), ({ const Value t19669 = S37_13687; ({ const Value t19670[] = {TX(12), TX(9)}; invoke(t19669, NM(919), SITE(12703), t19670, uint32_t(2)); }); })}; invoke(t19665, NM(920), SITE(12704), t19666, uint32_t(2)); }); }), ({ const Value t19671 = S37_13687; ({ const Value t19672[] = {({ const Value t19673 = S37_13687; ({ const Value t19674[] = {TX(886), TX(671), TX(718)}; invoke(t19673, NM(919), SITE(12705), t19674, uint32_t(3)); }); }), TX(12)}; invoke(t19671, NM(920), SITE(12706), t19672, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19675 = S37_13687; ({ const Value t19676[] = {({ const Value t19677 = element(l_13688, 0.0); ({ const Value t19678[] = {Value((num(get(S37_13687, NM(7), SITE(12707))) - 0.4)), get(S37_13687, NM(108), SITE(12708))}; invoke(t19677, NM(918), SITE(12709), t19678, uint32_t(2)); }); }), ({ const Value t19679 = element(l_13688, 1.0); ({ const Value t19680[] = {add(get(S37_13687, NM(7), SITE(12710)), Value(0.5)), get(S37_13687, NM(108), SITE(12711))}; invoke(t19679, NM(918), SITE(12712), t19680, uint32_t(2)); }); })}; invoke(t19675, NM(270), SITE(12713), t19676, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19681 = S37_13687; ({ const Value t19682[] = {({ const Value t19683 = element(l_13688, 0.0); ({ const Value t19684[] = {TX(470), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t19683, NM(922), SITE(12714), t19684, uint32_t(3)); }); }), ({ const Value t19685 = element(l_13688, 1.0); ({ const Value t19686[] = {TX(762), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t19685, NM(922), SITE(12715), t19686, uint32_t(3)); }); })}; invoke(t19681, NM(270), SITE(12716), t19682, uint32_t(2)); }); })});
(void)({ const Value t19687 = S37_13687; ({ const Value t19688[] = {TX(1212), Value((-26.0)), element(l_13688, 1.0), Value(1.0)}; invoke(t19687, NM(902), SITE(12717), t19688, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19689 = S37_13687; ({ const Value t19690[] = {({ const Value t19691 = element(l_13688, 0.0); ({ const Value t19692[] = {TX(730), Value(3.4)}; invoke(t19691, NM(922), SITE(12718), t19692, uint32_t(2)); }); }), ({ const Value t19693 = element(l_13688, 1.0); ({ const Value t19694[] = {TX(620), Value(4.0), made(SHAPE(104), {TX(624)})}; invoke(t19693, NM(922), SITE(12719), t19694, uint32_t(3)); }); })}; invoke(t19689, NM(270), SITE(12720), t19690, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19695[] = {S37_13687, element(l_13688, 0.0), element(l_13688, 1.0), ({ const Value t19696 = S37_13687; ({ const Value t19697[] = {Value(8.0), Value(20.0)}; invoke(t19696, NM(115), SITE(12721), t19697, uint32_t(2)); }); })}; call(G.chat_6079, undefined, t19695, uint32_t(4)); })});
(void)(co_await Each{({ const Value t19698 = S37_13687; ({ Arr* t19699 = array(1); spread(t19699, ({ const Value t19700 = l_13688; ({ const Value t19701[] = {Value(function(w1274, "", 1, {}, 2))}; invoke(t19700, NM(16), SITE(12722), t19701, uint32_t(1)); }); })); const Value t19699r = invoke(t19698, NM(270), SITE(12723), t19699->a, uint32_t(t19699->n)); keep(t19699); t19699r; }); })});
co_return undefined;
}
Value w1273(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1273(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34881
static Sleeper g1354(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13939 = c[0]; 
Value l_13940 = ({ const Value t21297[] = {S37_13939, listed({TX(944), TX(721)}), Value(3.0)}; call(G.group3_1123, undefined, t21297, uint32_t(3)); });
(void)(co_await Each{({ const Value t21298 = S37_13939; ({ Arr* t21299 = array(1); spread(t21299, ({ const Value t21300 = l_13940; ({ const Value t21301[] = {Value(function(w1355, "", 2, {S37_13939}, 2))}; invoke(t21300, NM(16), SITE(13753), t21301, uint32_t(1)); }); })); const Value t21299r = invoke(t21298, NM(270), SITE(13754), t21299->a, uint32_t(t21299->n)); keep(t21299); t21299r; }); })});
{ double r_13944 = 0.0;
for (; (r_13944 < 4.0); (r_13944 = (r_13944 + 1.0))) {
{
Value at14_13945 = ({ Value t21305 = get(S37_13939, NM(7), SITE(13755)); add(t21305, ({ const Value t21303 = S37_13939; ({ const Value t21304[] = {Value((-2.2)), Value(2.2)}; invoke(t21303, NM(115), SITE(13756), t21304, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t21306 = S37_13939; ({ Arr* t21307 = array(1); spread(t21307, ({ const Value t21308 = l_13940; ({ const Value t21309[] = {Value(function(w1356, "", 2, {S37_13939, at14_13945}, 2))}; invoke(t21308, NM(16), SITE(13757), t21309, uint32_t(1)); }); })); const Value t21307r = invoke(t21306, NM(270), SITE(13758), t21307->a, uint32_t(t21307->n)); keep(t21307); t21307r; }); })});
if (truthy(({ const Value t21310 = S37_13939; ({ const Value t21311[] = {Value(0.5)}; invoke(t21310, NM(221), SITE(13759), t21311, uint32_t(1)); }); }))) {
(void)({ const Value t21312 = S37_13939; ({ const Value t21313[] = {TX(958), Value((-21.0)), element(l_13940, Jmod(r_13944, 3.0))}; invoke(t21312, NM(902), SITE(13760), t21313, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t21314 = S37_13939; ({ const Value t21315[] = {({ const Value t21316 = element(l_13940, Jmod(r_13944, 3.0)); ({ const Value t21317[] = {TX(791), Value(1.4)}; invoke(t21316, NM(922), SITE(13761), t21317, uint32_t(2)); }); }), ({ const Value t21318 = element(l_13940, Jmod((r_13944 + 1.0), 3.0)); ({ const Value t21319[] = {TX(731), Value(1.4)}; invoke(t21318, NM(922), SITE(13762), t21319, uint32_t(2)); }); })}; invoke(t21314, NM(270), SITE(13763), t21315, uint32_t(2)); }); })});
}
} }
Value m3_13941 = ({ const Value t21320 = S37_13939; ({ const Value t21321[] = {TX(886), TX(12)}; invoke(t21320, NM(920), SITE(13764), t21321, uint32_t(2)); }); });
(void)({ const Value t21322 = ({ 0.0; undefined; }); set(m3_13941, NM(57), t21322, SITE(13765)); t21322; });
(void)(co_await Each{({ const Value t21323 = m3_13941; ({ const Value t21324[] = {Value((num(get(S37_13939, NM(7), SITE(13766))) - 4.0)), get(S37_13939, NM(108), SITE(13767)), G.slow2_1121}; invoke(t21323, NM(918), SITE(13768), t21324, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21325 = m3_13941; ({ const Value t21326[] = {TX(959), Value(1.8)}; invoke(t21325, NM(922), SITE(13769), t21326, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21327 = S37_13939; ({ Arr* t21328 = array(2); t21328->push(({ const Value t21329 = m3_13941; ({ const Value t21330[] = {Value((-1.0)), G.slow2_1121}; invoke(t21329, NM(924), SITE(13770), t21330, uint32_t(2)); }); })); spread(t21328, ({ const Value t21331 = l_13940; ({ const Value t21332[] = {Value(function(w1357, "", 1, {}, 2))}; invoke(t21331, NM(16), SITE(13771), t21332, uint32_t(1)); }); })); const Value t21328r = invoke(t21327, NM(270), SITE(13772), t21328->a, uint32_t(t21328->n)); keep(t21328); t21328r; }); })});
co_return undefined;
}
Value w1354(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1354(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36488
static Sleeper g1410(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_14145 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t22513 = a2_14145; ({ const Value t22514[] = {TX(959), Value(2.0), made(SHAPE(183), {Value(1.0)})}; invoke(t22513, NM(922), SITE(14541), t22514, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22515 = a2_14145; ({ const Value t22516[] = {Value((-1.0)), G.slow3_1137}; invoke(t22515, NM(924), SITE(14542), t22516, uint32_t(2)); }); })});
co_return undefined;
}
Value w1410(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1410(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36569
static Sleeper g1427(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14173 = c[0]; 
Value a2_14174 = ({ const Value t22701 = S37_14173; ({ const Value t22702[] = {TX(907), TX(12)}; invoke(t22701, NM(920), SITE(14665), t22702, uint32_t(2)); }); }); Value b_14175 = ({ const Value t22703 = S37_14173; ({ const Value t22704[] = {TX(1113), add(get(S37_14173, NM(7), SITE(14666)), Value(0.5)), get(S37_14173, NM(108), SITE(14667)), made(SHAPE(189), {({ const Value t22705 = S37_14173; ({ const Value t22706[] = {TX(1325), TX(837), TX(1326)}; invoke(t22705, NM(919), SITE(14668), t22706, uint32_t(3)); }); })})}; invoke(t22703, NM(927), SITE(14669), t22704, uint32_t(4)); }); }); Value k_14176 = ({ const Value t22707 = S37_14173; ({ const Value t22708[] = {TX(982), Value((num(get(S37_14173, NM(7), SITE(14670))) - 0.5)), add(get(S37_14173, NM(108), SITE(14671)), Value(0.03))}; invoke(t22707, NM(927), SITE(14672), t22708, uint32_t(3)); }); });
(void)({ const Value t22709 = TX(1327); set(a2_14174, NM(654), t22709, SITE(14673)); t22709; });
(void)(co_await Each{({ const Value t22710 = a2_14174; ({ const Value t22711[] = {get(S37_14173, NM(7), SITE(14674)), get(S37_14173, NM(108), SITE(14675))}; invoke(t22710, NM(918), SITE(14676), t22711, uint32_t(2)); }); })});
(void)({ const double t22712 = 1.0; set(a2_14174, NM(114), Value(t22712), SITE(14677)); t22712; });
(void)(co_await Each{({ const Value t22713 = a2_14174; ({ const Value t22714[] = {TX(346), ({ const Value t22715 = S37_14173; ({ const Value t22716[] = {Value(4.0), Value(7.0)}; invoke(t22715, NM(115), SITE(14678), t22716, uint32_t(2)); }); })}; invoke(t22713, NM(922), SITE(14679), t22714, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22717 = a2_14174; ({ const Value t22718[] = {TX(789), ({ const Value t22719 = S37_14173; ({ const Value t22720[] = {Value(5.0), Value(9.0)}; invoke(t22719, NM(115), SITE(14680), t22720, uint32_t(2)); }); })}; invoke(t22717, NM(922), SITE(14681), t22718, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22721 = a2_14174; ({ const Value t22722[] = {TX(180), ({ const Value t22723 = S37_14173; ({ const Value t22724[] = {Value(3.0), Value(6.0)}; invoke(t22723, NM(115), SITE(14682), t22724, uint32_t(2)); }); })}; invoke(t22721, NM(922), SITE(14683), t22722, uint32_t(2)); }); })});
if (truthy(({ const Value t22725 = S37_14173; ({ const Value t22726[] = {Value(0.6)}; invoke(t22725, NM(221), SITE(14684), t22726, uint32_t(1)); }); }))) {
{
Value c2_14177 = ({ const Value t22727 = S37_14173; ({ const Value t22728[] = {TX(944), TX(9)}; invoke(t22727, NM(920), SITE(14685), t22728, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22729 = c2_14177; ({ const Value t22730[] = {add(get(S37_14173, NM(7), SITE(14686)), Value(1.3)), get(S37_14173, NM(108), SITE(14687))}; invoke(t22729, NM(918), SITE(14688), t22730, uint32_t(2)); }); })});
(void)({ const double t22731 = (-1.0); set(c2_14177, NM(114), Value(t22731), SITE(14689)); t22731; });
(void)(co_await Each{({ const Value t22732 = S37_14173; ({ const Value t22733[] = {({ const Value t22734 = c2_14177; ({ const Value t22735[] = {TX(470), Value(2.0)}; invoke(t22734, NM(922), SITE(14690), t22735, uint32_t(2)); }); }), ({ const Value t22736 = a2_14174; ({ const Value t22737[] = {TX(58), Value(3.0)}; invoke(t22736, NM(922), SITE(14691), t22737, uint32_t(2)); }); })}; invoke(t22732, NM(270), SITE(14692), t22733, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22738 = S37_14173; ({ const Value t22739[] = {({ const Value t22740 = c2_14177; ({ const Value t22741[] = {TX(180), Value(4.0)}; invoke(t22740, NM(922), SITE(14693), t22741, uint32_t(2)); }); }), ({ const Value t22742 = a2_14174; ({ const Value t22743[] = {TX(762), Value(4.0)}; invoke(t22742, NM(922), SITE(14694), t22743, uint32_t(2)); }); })}; invoke(t22738, NM(270), SITE(14695), t22739, uint32_t(2)); }); })});
(void)({ const Value t22744 = S37_14173; ({ const Value t22745[] = {({ const Value t22746 = c2_14177; ({ const Value t22747[] = {Value(1.0)}; invoke(t22746, NM(924), SITE(14696), t22747, uint32_t(1)); }); })}; invoke(t22744, NM(317), SITE(14697), t22745, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t22748 = a2_14174; ({ const Value t22749[] = {TX(682), Value(2.0)}; invoke(t22748, NM(922), SITE(14698), t22749, uint32_t(2)); }); })});
(void)({ const bool t22750 = true; set(k_14176, NM(928), Value(t22750), SITE(14699)); t22750; });
(void)({ const double t22751 = 1.0; set(b_14175, NM(935), Value(t22751), SITE(14700)); t22751; });
(void)({ const bool t22752 = true; set(b_14175, NM(928), Value(t22752), SITE(14701)); t22752; });
(void)(co_await Each{({ const Value t22753 = a2_14174; ({ const Value t22754[] = {Value((-1.0))}; invoke(t22753, NM(924), SITE(14702), t22754, uint32_t(1)); }); })});
co_return undefined;
}
Value w1427(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1427(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// plate5 40984
Value f1541(Value q2_14879, double W8_14837, double H6_14838, double s2_14833, double x02_14835, Value high4_14836) { 
Value c2_14880 = ({ const Value t24683 = global(NM(5), SITE(16190)); ({ const Value t24684[] = {TX(18)}; invoke(t24683, NM(39), SITE(16191), t24684, uint32_t(1)); }); });
(void)({ const double t24685 = W8_14837; set(c2_14880, NM(27), Value(t24685), SITE(16192)); t24685; });
(void)({ const double t24686 = H6_14838; set(c2_14880, NM(40), Value(t24686), SITE(16193)); t24686; });
Value x_14881 = ({ const Value t24687 = c2_14880; ({ const Value t24688[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t24687, NM(41), SITE(16194), t24688, uint32_t(2)); }); });
if (!truthy(q2_14879)) {
return ({ const Value t24689[] = {Value(((W8_14837 * H6_14838) * 4.0))}; construct(global(NM(1038), SITE(16195)), t24689, uint32_t(1)); });
}
(void)({ const Value t24690 = x_14881; ({ const Value t24691[] = {Value(s2_14833), Value(0.0), Value(0.0), Value((-s2_14833)), Value(((-x02_14835) * s2_14833)), Value((num(high4_14836) * s2_14833))}; invoke(t24690, NM(1039), SITE(16196), t24691, uint32_t(6)); }); });
(void)({ const Value t24692 = TX(1357); set(x_14881, NM(25), t24692, SITE(16197)); t24692; });
(void)({ const Value t24693 = x_14881; ({ const Value t24694[] = {q2_14879}; invoke(t24693, NM(161), SITE(16198), t24694, uint32_t(1)); }); });
return get(({ const Value t24695 = x_14881; ({ const Value t24696[] = {Value(0.0), Value(0.0), Value(W8_14837), Value(H6_14838)}; invoke(t24695, NM(1040), SITE(16199), t24696, uint32_t(4)); }); }), NM(629), SITE(16200));
}
// function 44384
Value w1592(const Call& c) { (void)c;     Value t_15362 = c[0]; 
return ({ const Value t25561 = t_15362; invoke(t25561, NM(1056), SITE(16762), nullptr, uint32_t(0)); });
}
// limb3 44613
Value f1608(Value s2_15474) { Globals& G = *now_; 
Value P14_15475 = ({ const Value t25718 = ({ const Value t25716 = s2_15474; ({ const Value t25717[] = {TX(197)}; invoke(t25716, NM(20), SITE(16835), t25717, uint32_t(1)); }); }); ({ const Value t25719[] = {G.num3_1295}; invoke(t25718, NM(16), SITE(16836), t25719, uint32_t(1)); }); }); Value n3_15476 = lengthOf(P14_15475, SITE(16837)); Value q2_15477 = Value(array()); Value p_15479 = construct(global(NM(369), SITE(16838)), nullptr, uint32_t(0));
{ double i_15484 = 0.0;
for (; ({ double t25721 = i_15484; (t25721 < (num(n3_15476) - 1.0)); }); (i_15484 = (i_15484 + 1.0))) {
{ double k_15485 = 0.0;
for (; (k_15485 < 8.0); (k_15485 = (k_15485 + 1.0))) {
{
double t_15486 = (k_15485 / 8.0); Value a2_15487 = f1609((i_15484 - 1.0), P14_15475, n3_15476); Value b_15488 = f1609(i_15484, P14_15475, n3_15476); Value c2_15489 = f1609((i_15484 + 1.0), P14_15475, n3_15476); Value d_15490 = f1609((i_15484 + 2.0), P14_15475, n3_15476);
(void)({ const Value t25723 = q2_15477; ({ const Value t25724[] = {({ const Value t25725 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t25726[] = {Value(function(w1610, "", 1, {b_15488, c2_15489, a2_15487, Value(t_15486), d_15490}, 2))}; invoke(t25725, NM(16), SITE(16839), t25726, uint32_t(1)); }); })}; invoke(t25723, NM(2), SITE(16840), t25724, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t25727 = q2_15477; ({ const Value t25728[] = {element(P14_15475, (num(n3_15476) - 1.0))}; invoke(t25727, NM(2), SITE(16841), t25728, uint32_t(1)); }); });
double e_15481 = (num(lengthOf(q2_15477, SITE(16842))) - 1.0); double H6_15482 = (M_PI / 2.0);
(void)({ const Value t25729 = q2_15477; ({ const Value t25730[] = {Value(function(w1612, "", 2, {p_15479, Value(H6_15482), q2_15477}, 2))}; invoke(t25729, NM(21), SITE(16843), t25730, uint32_t(1)); }); });
(void)({ const Value t25731 = p_15479; ({ const Value t25732[] = {element(element(q2_15477, e_15481), 0.0), element(element(q2_15477, e_15481), 1.0), element(element(q2_15477, e_15481), 2.0), Value((f1611(Value(e_15481), q2_15477) + H6_15482)), Value((f1611(Value(e_15481), q2_15477) - H6_15482)), Value(true)}; invoke(t25731, NM(175), SITE(16844), t25732, uint32_t(6)); }); });
{ double i_15499 = e_15481;
for (; (i_15499 >= 0.0); (i_15499 = (i_15499 - 1.0))) {
{
const Value t25734 = listOf(element(q2_15477, i_15499)); Value x_15500 = element(t25734, 0.0); Value y_15501 = element(t25734, 1.0); Value r_15502 = element(t25734, 2.0);
(void)({ const Value t25735 = p_15479; ({ const Value t25736[] = {add(x_15500, Value((num(r_15502) * std::cos((f1611(Value(i_15499), q2_15477) - H6_15482))))), add(y_15501, Value((num(r_15502) * std::sin((f1611(Value(i_15499), q2_15477) - H6_15482)))))}; invoke(t25735, NM(165), SITE(16845), t25736, uint32_t(2)); }); });
}
} }
(void)({ const Value t25737 = p_15479; ({ const Value t25738[] = {element(element(q2_15477, 0.0), 0.0), element(element(q2_15477, 0.0), 1.0), element(element(q2_15477, 0.0), 2.0), Value((f1611(Value(0.0), q2_15477) - H6_15482)), Value((f1611(Value(0.0), q2_15477) + H6_15482)), Value(true)}; invoke(t25737, NM(175), SITE(16846), t25738, uint32_t(6)); }); });
(void)({ const Value t25739 = p_15479; invoke(t25739, NM(164), SITE(16847), nullptr, uint32_t(0)); });
return p_15479;
}
// function 44921
Value w1649(const Call& c) { (void)c;   const Value p_15571 = c.fn->held_()[0]; const Value tone3_15581 = c.fn->held_()[1]; const Value ctx_15563 = c.fn->held_()[2];  Value c2_15686 = c[0]; Value n3_15687 = c[1]; 
return ({ const Value t26388 = element(p_15571, add(TX(173), n3_15687)); !truthy(t26388) ? t26388 : ({ ({ const Value t26384 = ({ const Value t26383[] = {c2_15686}; call(tone3_15581, undefined, t26383, uint32_t(1)); }); set(ctx_15563, NM(158), t26384, SITE(17421)); t26384; }); ({ const double t26385 = 1.5; set(ctx_15563, NM(162), Value(t26385), SITE(17422)); t26385; }); (({ const Value t26386 = ctx_15563; ({ const Value t26387[] = {element(p_15571, add(TX(173), n3_15687))}; invoke(t26386, NM(163), SITE(17423), t26387, uint32_t(1)); }); })); }); });
}
// liveAt 49097
Value f1748(Value place9_16920, Value done2_16921, Value get_16922, Value now4_16923) { Globals& G = *now_; if (missing(now4_16923)) now4_16923 = ({ const Value t29055 = global(NM(511), SITE(19003)); invoke(t29055, NM(939), SITE(19004), nullptr, uint32_t(0)); }); 
Value q2_16924 = ({ const Value t29056 = G.asked2_1466; ({ const Value t29057[] = {get(place9_16920, NM(64), SITE(19005))}; invoke(t29056, NM(176), SITE(19006), t29057, uint32_t(1)); }); });
if ((!truthy(q2_16924) || ({ double t29058 = (num(now4_16923) - num(get(q2_16924, NM(53), SITE(19007)))); (t29058 >= G.EVERY4_1454); }))) {
(void)({ const Value t29059 = G.asked2_1466; ({ const Value t29060[] = {get(place9_16920, NM(64), SITE(19008)), (q2_16924 = made(SHAPE(326), {now4_16923, ({ const Value t29061[] = {place9_16920, get_16922}; call(G.fetchLive_6146, undefined, t29061, uint32_t(2)); })}))}; invoke(t29059, NM(179), SITE(19009), t29060, uint32_t(2)); }); });
}
(void)({ const Value t29062 = get(q2_16924, NM(1218), SITE(19010)); ({ const Value t29063[] = {done2_16921}; invoke(t29062, NM(1219), SITE(19011), t29063, uint32_t(1)); }); });
return undefined;
}
// function 52355
Value w1801(const Call& c) { (void)c;   const Value c2_17132 = c.fn->held_()[0];  Value p_17191 = c[0]; Value i_17192 = c[1]; 
return ({ const Value t29931 = c2_17132; const Value t29932 = element(t29931, (truthy(i_17192) ? TX(102) : TX(103))); ({ const Value t29933[] = {element(p_17191, 0.0), element(p_17191, 1.0)}; call(t29932, t29931, t29933, uint32_t(2)); }); });
}
// done2 53259
Value f1911(Box* l_17877, Value z0_17873, Value Q2_17733, Value c2_17721, Value PX_17722, Value X02_17735, Value dX_17737, Value PY_17723, Value P14_17738, double a2_17875, Value z1_17874, double b_17876) { 
if (less(lengthOf(l_17877->v, SITE(20050)), Value(1.0), 1)) {
{
(void)({ const Value t30822 = l_17877->v; ({ const Value t30823[] = {Value(function(w1912, "", 2, {z0_17873, Q2_17733, c2_17721, PX_17722, X02_17735, dX_17737, PY_17723, P14_17738, Value(a2_17875)}, 2))}; invoke(t30822, NM(21), SITE(20051), t30823, uint32_t(1)); }); });
for (Walk t30824(({ const Value t30825 = l_17877->v; invoke(t30825, NM(201), SITE(20052), nullptr, uint32_t(0)); })); t30824.next();) { Value i_17882 = t30824.now();
{
Value z_17883 = ({ const Value t30826[] = {element(Q2_17733, i_17882)}; call(z1_17874, undefined, t30826, uint32_t(1)); });
(void)({ const Value t30827 = c2_17721; ({ const Value t30828[] = {({ const Value t30829[] = {add(X02_17735, Value((num(i_17882) * num(dX_17737)))), z_17883}; call(PX_17722, undefined, t30829, uint32_t(2)); }), ({ const Value t30830[] = {add(element(P14_17738, i_17882), Value(b_17876)), z_17883}; call(PY_17723, undefined, t30830, uint32_t(2)); })}; invoke(t30827, NM(165), SITE(20053), t30828, uint32_t(2)); }); });
}
}
(void)({ const Value t30831 = c2_17721; invoke(t30831, NM(164), SITE(20054), nullptr, uint32_t(0)); });
}
}
(void)(l_17877->v = Value(array()));
return undefined;
}
// mist 54220
Value f1961(Value K_18401, double n3_18402, Value z_18403, double a2_18404, Value Y_18405, double n__18406) { Globals& G = *now_; 
if ((!truthy(({ const Value t31852 = G.ROWS3_1689; ({ const Value t31853[] = {Value(n3_18402)}; invoke(t31852, NM(57), SITE(20446), t31853, uint32_t(1)); }); })) || (a2_18404 < 0.02))) {
return undefined;
}
const Value t31854 = K_18401; needObject(t31854); Value c2_18407 = get(t31854, NM(128), SITE(20447)); Value box10_18408 = get(t31854, NM(82), SITE(20448)); Value right_18409 = get(t31854, NM(300), SITE(20449)); Value s2_18410 = get(t31854, NM(77), SITE(20450)); Value f3_18411 = get(t31854, NM(181), SITE(20451)); Value dz_18412 = get(t31854, NM(285), SITE(20452)); Value world_18413 = get(t31854, NM(119), SITE(20453)); Value L3_18414 = get(t31854, NM(171), SITE(20454)); Value css12_18415 = get(t31854, NM(233), SITE(20455)); Value mixc16_18416 = get(t31854, NM(234), SITE(20456)); double m3_18417 = (num(f3_18411) / num(add(z_18403, dz_18412))); double w_18418 = (num(right_18409) - num(get(box10_18408, NM(7), SITE(20457))));
double y02_18419 = 0.0; double lo_18420 = 0.0;
{ double i_18426 = 0.0;
for (; (i_18426 < n__18406); (i_18426 = (i_18426 + 1.0))) {
(void)(y02_18419 = ({ double t31856 = y02_18419; (t31856 + (num(element(Y_18405, i_18426)) / n__18406)); }));
} }
{ double i_18427 = 0.0;
for (; (i_18427 < n__18406); (i_18427 = (i_18427 + 1.0))) {
(void)(lo_18420 = ({ double t31859 = lo_18420; (t31859 + ((Jmax(0.0, ({ Value t31858 = element(Y_18405, i_18427); (num(t31858) - y02_18419); })) * 2.0) / n__18406)); }));
} }
(void)(y02_18419 = ({ double t31860 = y02_18419; (t31860 + lo_18420); }));
double N8_18421 = 16.0; double top2_18422 = (y02_18419 - (23.0 * (0.5 + (0.5 * m3_18417)))); double low9_18423 = (y02_18419 + 30.0); Value col_18424 = ({ const Value t31861[] = {({ const Value t31862[] = {get(L3_18414, NM(274), SITE(20458)), get(L3_18414, NM(337), SITE(20459)), Value((0.55 * (1.0 - num(({ const Value t31863[] = {get(L3_18414, NM(324), SITE(20460)), Value((-2.0)), Value(5.0)}; call(G.ease_225, undefined, t31863, uint32_t(3)); })))))}; call(mixc16_18416, undefined, t31862, uint32_t(3)); }), listed({Value(214.0), Value(222.0), Value(232.0)}), Value((0.1 + (0.16 * num(get(L3_18414, NM(263), SITE(20461))))))}; call(mixc16_18416, undefined, t31861, uint32_t(3)); }); Value g_18425 = ({ const Value t31864 = c2_18407; ({ const Value t31865[] = {Value(0.0), Value(top2_18422), Value(0.0), Value(low9_18423)}; invoke(t31864, NM(265), SITE(20462), t31865, uint32_t(4)); }); });
for (Walk t31866(listed({listed({Value(0.0), Value(0.25)}), listed({Value(0.3), Value(0.8)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.68), Value(0.72)}), listed({Value(0.84), Value(0.28)}), listed({Value(1.0), Value(0.0)})})); t31866.next();) { const Value t31867 = listOf(t31866.now()); Value u_18428 = element(t31867, 0.0); Value q2_18429 = element(t31867, 1.0);
(void)({ const Value t31868 = g_18425; ({ const Value t31869[] = {u_18428, ({ const Value t31870[] = {col_18424, Value((((0.5 * num(q2_18429)) * a2_18404) * ((n3_18402 == 4.0) ? 1.0 : ((n3_18402 == 6.0) ? 0.8 : 0.5))))}; call(css12_18415, undefined, t31870, uint32_t(2)); })}; invoke(t31868, NM(43), SITE(20463), t31869, uint32_t(2)); }); });
}
(void)({ const Value t31871 = g_18425; set(c2_18407, NM(25), t31871, SITE(20464)); t31871; });
for (Walk t31872(listed({Value(16.0), Value(10.0), Value(5.0)})); t31872.next();) { Value up6_18430 = t31872.now();
{
(void)({ const Value t31873 = c2_18407; invoke(t31873, NM(159), SITE(20465), nullptr, uint32_t(0)); });
{ double i_18432 = 0.0;
for (; (i_18432 <= N8_18421); (i_18432 = (i_18432 + 1.0))) {
{
Value X_18433 = add(s2_18410, Value(((((i_18432 / N8_18421) - 0.3) * w_18418) / m3_18417)));
(void)({ const Value t31875 = c2_18407; ({ const Value t31876[] = {({ Value t31877 = get(box10_18408, NM(7), SITE(20466)); add(t31877, Value(((w_18418 * i_18432) / N8_18421))); }), Value(({ double t31880 = y02_18419; (t31880 - ({ double t31879 = (num(up6_18430) * (0.5 + (0.5 * m3_18417))); (t31879 * (0.75 + (0.7 * num(({ const Value t31878[] = {get(world_18413, NM(106), SITE(20467)), Value((889.0 + n3_18402)), Value((num(X_18433) / (260.0 + (num(z_18403) * 0.4))))}; call(G.noise_227, undefined, t31878, uint32_t(3)); }))))); })); }))}; invoke(t31875, NM(165), SITE(20468), t31876, uint32_t(2)); }); });
}
} }
double y12_18431 = low9_18423;
(void)({ const Value t31881 = c2_18407; ({ const Value t31882[] = {right_18409, Value(y12_18431)}; invoke(t31881, NM(165), SITE(20469), t31882, uint32_t(2)); }); });
(void)({ const Value t31883 = c2_18407; ({ const Value t31884[] = {get(box10_18408, NM(7), SITE(20470)), Value(y12_18431)}; invoke(t31883, NM(165), SITE(20471), t31884, uint32_t(2)); }); });
(void)({ const Value t31885 = c2_18407; invoke(t31885, NM(161), SITE(20472), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// deg 55279
double f1976(Value Y2_18842, Box* yh_18606, Box* f3_18594) { Globals& G = *now_; 
return ({ double t33530 = std::atan(((num(yh_18606->v) - num(Y2_18842)) / num(f3_18594->v))); (t33530 / G.RAD7_1692); });
}
Value w1976(const Call& c) { (void)c; Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f1976(c[0], yh_18606, f3_18594)); }
// sea 55419
bool f1987(Box* w_18578, Box* f3_18594, Value seaAt_18685, Box* s2_18596, Value world_18575, Box* L3_18630, Box* here3_18601, Box* c2_18573, Box* yh_18606, Box* bot_18607, Value box10_18574, Box* sunEl_18613, Box* right_18608, Box* k_18593, Box* pale2_18667, Box* view10_18611, Value st4_18576, Box* sky2_18612, Box* PX_18609, Box* PY_18610, Box* dz_18586, Box* time_18588, Box* WX_18631, Box* H0_18603, Box* carX_18604) { 
double wide4_18961 = (((num(w_18578->v) * 0.5) * 2400.0) / num(f3_18594->v)); Value own__18962 = seaAt_18685; Value mid5_18964 = ({ const Value t33696[] = {s2_18596->v}; call(own__18962, undefined, t33696, uint32_t(1)); }); Value R3_18965 = f1988(1.0, own__18962, s2_18596, wide4_18961); Value Q2_18966 = f1988((-1.0), own__18962, s2_18596, wide4_18961);
if (((!truthy(mid5_18964) && equal(R3_18965, null)) && equal(Q2_18966, null))) {
return false;
}
return f1989(world_18575, s2_18596, L3_18630, here3_18601, c2_18573, yh_18606, bot_18607, box10_18574, w_18578, sunEl_18613, right_18608, k_18593, pale2_18667, view10_18611, f3_18594, st4_18576, sky2_18612, PX_18609, PY_18610, dz_18586, time_18588, WX_18631, H0_18603, carX_18604);
}
// put6 56535
Value f2049(Value pick7_19461, Value col_19462, double al_19463, double from3_19464, Box* c2_18573, Value l_19432, Value name_19433, Box* WX_18631, Value line_2_19442, Value move__19441) { Globals& G = *now_; if (missing(from3_19464)) from3_19464 = 0.0; 
if ((al_19463 < 0.02)) {
return undefined;
}
bool any2_19465 = false;
(void)({ const Value t35023 = c2_18573->v; invoke(t35023, NM(159), SITE(22545), nullptr, uint32_t(0)); });
{ double i_19466 = 0.0;
for (; ({ double t35025 = i_19466; less(Value(t35025), lengthOf(l_19432, SITE(22546)), 0); }); (void)(i_19466 = (i_19466 + 5.0))) {
{
Value T5_19467 = element(l_19432, (i_19466 + 3.0));
if (less(T5_19467, Value((28.0 + from3_19464)), 0)) {
continue;
}
Value w2_19468 = ({ const Value t35026[] = {name_19433, element(l_19432, i_19466)}; call(G.workOf_378, undefined, t35026, uint32_t(2)); });
if (!truthy(w2_19468)) {
return undefined;
}
if (truthy(WX_18631->v)) {
(void)(G.BEND_1741 = ({ const Value t35027 = WX_18631->v; ({ const Value t35028[] = {element(l_19432, (i_19466 + 1.0)), element(l_19432, (i_19466 + 4.0)), name_19433}; invoke(t35027, NM(438), SITE(22547), t35028, uint32_t(3)); }); }));
}
for (Walk t35029(({ const Value t35030[] = {w2_19468}; call(pick7_19461, undefined, t35030, uint32_t(1)); })); t35029.next();) { Value q2_19469 = t35029.now();
{
Value X_19470 = element(l_19432, (i_19466 + 1.0)); Value Y2_19471 = element(l_19432, (i_19466 + 2.0));
(void)(any2_19465 = true);
if (equal(get(c2_18573->v, NM(312), SITE(22548)), Value(true))) {
{
(void)({ const Value t35031 = c2_18573->v; ({ const Value t35032[] = {q2_19469, X_19470, Y2_19471, T5_19467, Value(1.0), G.BEND_1741}; invoke(t35031, NM(1342), SITE(22549), t35032, uint32_t(6)); }); });
continue;
}
}
{ double e_19472 = 0.0;
for (; ({ double t35034 = e_19472; less(Value(t35034), lengthOf(q2_19469, SITE(22550)), 0); }); (e_19472 = (e_19472 + 1.0))) {
{
Value y_19473 = element(element(q2_19469, e_19472), 1.0); Value x_19474 = add(X_19470, Value((num(({ Value t35035 = element(element(q2_19469, e_19472), 0.0); add(t35035, Value(((num(G.BEND_1741) * num(y_19473)) * num(y_19473)))); })) * num(T5_19467))));
if (truthy(e_19472)) { (void)({ const Value t35036 = line_2_19442; ({ const Value t35037[] = {c2_18573->v, x_19474, Value((num(Y2_19471) - (num(y_19473) * num(T5_19467))))}; invoke(t35036, NM(226), SITE(22551), t35037, uint32_t(3)); }); });
 } else { (void)({ const Value t35038 = move__19441; ({ const Value t35039[] = {c2_18573->v, x_19474, Value((num(Y2_19471) - (num(y_19473) * num(T5_19467))))}; invoke(t35038, NM(226), SITE(22552), t35039, uint32_t(3)); }); });
 }
}
} }
(void)(any2_19465 = true);
}
}
}
} }
if (any2_19465) {
{
(void)({ Value t35043 = c2_18573->v; ({ const Value t35042 = ({ const Value t35040[] = {col_19462, ({ const Value t35041[] = {Value(al_19463)}; call(G.clamp4_222, undefined, t35041, uint32_t(1)); })}; call(G.css2_1628, undefined, t35040, uint32_t(2)); }); set(t35043, NM(25), t35042, SITE(22553)); t35042; }); });
(void)({ const Value t35044[] = {Value(function(w2050, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2))}; call(G.plain_440, undefined, t35044, uint32_t(1)); });
}
}
return undefined;
}
// low9 58890
Value f2209(Value X_20669, Value A4_20654, Value B13_20655, Value world_18575) { Globals& G = *now_; 
return ({ const Value t38482[] = {Value(({ double t38485 = ({ double t38483 = (num(X_20669) - num(A4_20654)); Jmin(t38483, (num(B13_20655) - num(X_20669))); }); (t38485 + (1.6 * num(({ const Value t38484[] = {get(world_18575, NM(106), SITE(24565)), Value(745.0), Value((num(X_20669) * 0.9))}; call(G.noise_227, undefined, t38484, uint32_t(3)); })))); })), Value(0.4), Value(9.0)}; call(G.ease_225, undefined, t38482, uint32_t(3)); });
}
// nearAt 55502
Value f2260(Value X_20870, Value world_18575) { Globals& G = *now_; 
return ({ const Value t38763[] = {({ const Value t38764 = world_18575; ({ const Value t38765[] = {X_20870}; invoke(t38764, NM(116), SITE(24708), t38765, uint32_t(1)); }); })}; call(G.nearOf_239, undefined, t38763, uint32_t(1)); });
}
// function 57619
Value w2305(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_18706 = num(c.fn->held_()[2]); const Value A3_18712 = c.fn->held_()[3]; Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_18575 = c.fn->held_()[5]; Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P14_18710 = c.fn->held_()[8]; const Value V3_18711 = c.fn->held_()[9]; Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_21059 = c[0]; Value k2_21060 = c[1]; 
return ({ const Value t38906 = c2_18573->v; const Value t38907 = element(t38906, (truthy(k2_21060) ? TX(102) : TX(103))); ({ Arr* t38908 = array(1); spread(t38908, f2302(i_21059, X02_18707, dX_18706, A3_18712, seaNow_18697, world_18575, PX_18609, PY_18610, P14_18710, V3_18711, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603)); const Value t38908r = call(t38907, t38906, t38908->a, uint32_t(t38908->n)); keep(t38908); t38908r; }); });
}
// function 58138
Value w2316(const Call& c) { (void)c;   const Value X_21124 = c.fn->held_()[0];  Value i_21125 = c[0]; 
return Value(((equal(get(i_21125, NM(56), SITE(24822)), TX(52)) && less(X_21124, get(i_21125, NM(77), SITE(24823)), 1)) && less(X_21124, get(i_21125, NM(75), SITE(24824)), 0)));
}
// ok2 62530
bool f2419(double X_21746, Value K_21709) { 
return less(({ const Value t40239 = get(K_21709, NM(119), SITE(25795)); ({ const Value t40240[] = {Value(X_21746), Value(function(w2420, "", 1, {}, 2))}; invoke(t40239, NM(302), SITE(25796), t40240, uint32_t(2)); }); }), Value(0.5), 1);
}
// function 64076
Value w2471(const Call& c) { (void)c;   const Value c2_22089 = c.fn->held_()[0]; const Value x02_22084 = c.fn->held_()[1]; const Value SP_22086 = c.fn->held_()[2]; const Value Y_22087 = c.fn->held_()[3]; const Value K_22081 = c.fn->held_()[4]; const Value css12_22090 = c.fn->held_()[5]; const Value L3_22091 = c.fn->held_()[6]; const Value z_22088 = c.fn->held_()[7]; const double wet__22092 = num(c.fn->held_()[8]);  Value a2_22095 = c[0]; Value b_22096 = c[1]; 
(void)({ const Value t40958 = c2_22089; invoke(t40958, NM(159), SITE(26201), nullptr, uint32_t(0)); });
{ Value i_22097 = a2_22095;
for (; less(i_22097, b_22096, 2); (i_22097 = Value((num(i_22097) + 1.0)))) {
(void)({ const Value t40960 = c2_22089; ({ const Value t40961[] = {add(x02_22084, Value((num(i_22097) * num(SP_22086)))), element(Y_22087, i_22097)}; invoke(t40960, NM(165), SITE(26202), t40961, uint32_t(2)); }); });
} }
(void)({ const Value t40962 = c2_22089; ({ const Value t40963[] = {add(x02_22084, Value((num(b_22096) * num(SP_22086)))), get(K_22081, NM(294), SITE(26203))}; invoke(t40962, NM(165), SITE(26204), t40963, uint32_t(2)); }); });
(void)({ const Value t40964 = c2_22089; ({ const Value t40965[] = {add(x02_22084, Value((num(a2_22095) * num(SP_22086)))), get(K_22081, NM(294), SITE(26205))}; invoke(t40964, NM(165), SITE(26206), t40965, uint32_t(2)); }); });
(void)({ const Value t40966 = c2_22089; invoke(t40966, NM(164), SITE(26207), nullptr, uint32_t(0)); });
(void)({ const Value t40970 = ({ const Value t40967[] = {({ const Value t40968 = K_22081; ({ const Value t40969[] = {get(L3_22091, NM(274), SITE(26208)), get(L3_22091, NM(13), SITE(26209)), Value((less(z_22088, Value(400.0), 1) ? 0.15 : 0.4))}; invoke(t40968, NM(234), SITE(26210), t40969, uint32_t(3)); }); }), Value((0.55 * wet__22092))}; call(css12_22090, undefined, t40967, uint32_t(2)); }); set(c2_22089, NM(25), t40970, SITE(26211)); t40970; });
(void)({ const Value t40971 = c2_22089; invoke(t40971, NM(161), SITE(26212), nullptr, uint32_t(0)); });
return undefined;
}
// great 64435
Value f2500(Value K_22340, Value zr_22341) { Globals& G = *now_; 
if (truthy(get(K_22340, NM(388), SITE(26436)))) {
return undefined;
}
for (Walk t41379(get(K_22340, NM(197), SITE(26437))); t41379.next();) { Value t_22342 = t41379.now();
if ((equal(get(t_22342, NM(56), SITE(26438)), TX(52)) && !truthy(get(t_22342, NM(94), SITE(26439))))) {
for (Walk t41380(({ const Value t41381[] = {K_22340, t_22342}; call(G.greats_1983, undefined, t41381, uint32_t(2)); })); t41380.next();) { Value q2_22343 = t41380.now();
{
if ((equal(zr_22341, Value(480.0)) ? less(get(q2_22343, NM(108), SITE(26440)), Value(260.0), 0) : less(get(q2_22343, NM(108), SITE(26441)), Value(260.0), 3))) {
continue;
}
double m3_22344 = ({ Value t41383 = get(K_22340, NM(181), SITE(26442)); (num(t41383) / num(({ Value t41382 = get(q2_22343, NM(108), SITE(26443)); add(t41382, get(K_22340, NM(285), SITE(26444))); }))); }); Value X_22345 = ({ const Value t41384 = K_22340; ({ const Value t41385[] = {get(q2_22343, NM(77), SITE(26445)), get(q2_22343, NM(108), SITE(26446))}; invoke(t41384, NM(296), SITE(26447), t41385, uint32_t(2)); }); }); double wide4_22346 = (num(add(({ Value t41386 = G.HALF2_1981; element(t41386, get(q2_22343, NM(85), SITE(26448))); }), Value(20.0))) * m3_22344);
if ((less(X_22345, Value((num(get(get(K_22340, NM(82), SITE(26449)), NM(7), SITE(26450))) - wide4_22346)), 0) || less(X_22345, add(get(K_22340, NM(300), SITE(26451)), Value(wide4_22346)), 1))) {
continue;
}
(void)({ const Value t41387 = get(get(get(K_22340, NM(119), SITE(26452)), NM(78), SITE(26453)), NM(1361), SITE(26454)); const Value t41388 = element(t41387, get(q2_22343, NM(85), SITE(26455))); ({ const Value t41389[] = {K_22340, q2_22343, made(SHAPE(33), {X_22345, add(({ const Value t41390 = K_22340; ({ const Value t41391[] = {({ const Value t41392 = get(K_22340, NM(78), SITE(26456)); ({ const Value t41393[] = {get(q2_22343, NM(77), SITE(26457)), get(q2_22343, NM(108), SITE(26458))}; invoke(t41392, NM(53), SITE(26459), t41393, uint32_t(2)); }); }), get(q2_22343, NM(108), SITE(26460))}; invoke(t41390, NM(297), SITE(26461), t41391, uint32_t(2)); }); }), Value(1.0)), Value(m3_22344), ({ const Value t41394[] = {K_22340, get(q2_22343, NM(108), SITE(26462))}; call(G.near23_1823, undefined, t41394, uint32_t(2)); }), ({ const Value t41395 = K_22340; ({ const Value t41396[] = {({ const Value t41397 = K_22340; ({ const Value t41398[] = {get(K_22340, NM(48), SITE(26463)), get(get(K_22340, NM(171), SITE(26464)), NM(274), SITE(26465)), ({ const Value t41399 = K_22340; ({ const Value t41400[] = {get(q2_22343, NM(108), SITE(26466))}; invoke(t41399, NM(292), SITE(26467), t41400, uint32_t(1)); }); })}; invoke(t41397, NM(234), SITE(26468), t41398, uint32_t(3)); }); }), Value(0.7)}; invoke(t41395, NM(233), SITE(26469), t41396, uint32_t(2)); }); }), Value(function(w2501, "r", 1, {q2_22343}, 2))})}; call(t41388, t41387, t41389, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 64631
Value w2525(const Call& c) { (void)c;     Value __22470 = c[0]; Value e_22471 = c[1]; 
return listed({listed({Value((num(e_22471) * 1.05)), Value(3.1)}), listed({Value((num(e_22471) * 1.05)), Value(4.0)})});
}
// Q2 70834
Value f2621(Value a2_23129, Value K_23119, Value X_23120, Value z_23121) { Globals& G = *now_; 
return ({ const Value t43199[] = {K_23119, add(X_23120, a2_23129), z_23121}; call(G.spot_2155, undefined, t43199, uint32_t(3)); });
}
Value w2621(const Call& c) { (void)c; const Value K_23119 = c.fn->held_()[0]; const Value X_23120 = c.fn->held_()[1]; const Value z_23121 = c.fn->held_()[2]; return Value(f2621(c[0], K_23119, X_23120, z_23121)); }
// y 71754
Value f2648(double k_23283, Value V3_23280, double M7_23277) { 
return element(V3_23280, (k_23283 + (2.0 * M7_23277)));
}
// part 71807
Value f2651(double a2_23316, double b_23317, Value N8_23262, Value T_2_23300) { Globals& G = *now_; 
return (((b_23317 < 0.0) || less(Value(b_23317), N8_23262, 3)) ? Value(0.0) : ({ const Value t43709[] = {Value(({ double t43712 = (num(f2649(a2_23316, T_2_23300)) - 0.84); (t43712 / ({ const double t43711 = ({ Value t43710 = f2649(a2_23316, T_2_23300); (num(t43710) - num(f2649(b_23317, T_2_23300))); }); truthy(t43711) ? t43711 : 1.0; })); }))}; call(G.clamp4_222, undefined, t43709, uint32_t(1)); }));
}
// function 71850
Value w2656(const Call& c) { (void)c;   const Value c2_23333 = c.fn->held_()[0]; const Value x_23352 = c.fn->held_()[1]; const double m3_23353 = num(c.fn->held_()[2]); const Value PY_23345 = c.fn->held_()[3]; const Value base10_23354 = c.fn->held_()[4]; const double z_23348 = num(c.fn->held_()[5]);  const Value t43793 = listOf(c[0]); Value a2_23363 = element(t43793, 0.0); Value h4_23364 = element(t43793, 1.0); Value i_23365 = c[1]; 
return ({ const Value t43794 = c2_23333; const Value t43795 = element(t43794, (truthy(i_23365) ? TX(102) : TX(103))); ({ const Value t43796[] = {add(x_23352, Value(((num(a2_23363) * 1000.0) * m3_23353))), ({ const Value t43797[] = {add(base10_23354, Value(((num(h4_23364) - 1000.0) * 1.12))), Value(z_23348)}; call(PY_23345, undefined, t43797, uint32_t(2)); })}; call(t43795, t43794, t43796, uint32_t(2)); }); });
}
// top2 76001
double f2826(Value X_24857, Value PY_24835, Value world_24833, double z_24839, double m3_24840) { Globals& G = *now_; 
return ({ Value t46986 = ({ const Value t46983[] = {({ const Value t46984 = world_24833; ({ const Value t46985[] = {X_24857}; invoke(t46984, NM(40), SITE(29771), t46985, uint32_t(1)); }); }), Value(z_24839)}; call(PY_24835, undefined, t46983, uint32_t(2)); }); (num(t46986) - (G.DECK_2334 * m3_24840)); });
}
// X 77659
Value w2877(const Call& c) { (void)c;   const Value P14_25292 = c.fn->held_()[0]; const Value w_25298 = c.fn->held_()[1];  Value a2_25302 = c[0]; 
return ({ const Value t47821 = P14_25292; ({ const Value t47822[] = {add(a2_25302, Value((num(w_25298) / 2.0)))}; invoke(t47821, NM(83), SITE(30196), t47822, uint32_t(1)); }); });
}
// ok2 83922
bool f2952(double X_26024, Value K_26002) { Globals& G = *now_; 
return less(({ const Value t49206[] = {K_26002, Value(X_26024), TX(2061)}; call(G.share4_2573, undefined, t49206, uint32_t(3)); }), Value(0.6), 1);
}
// lining 90260
Value f3191(Value K_27728, Value t_27729) { Globals& G = *now_; 
const Value t53452 = K_27728; needObject(t53452); Value c2_27730 = get(t53452, NM(128), SITE(33557)); Value PX_27731 = get(t53452, NM(296), SITE(33558)); Value PY_27732 = get(t53452, NM(297), SITE(33559)); Value world_27733 = get(t53452, NM(119), SITE(33560)); Value X02_27734 = get(t53452, NM(117), SITE(33561)); Value X12_27735 = get(t53452, NM(118), SITE(33562)); Value L3_27736 = get(t53452, NM(171), SITE(33563)); double a2_27737 = Jmax(num(add(get(t_27729, NM(77), SITE(33564)), Value(1.0))), num(X02_27734)); double b_27738 = Jmin((num(get(t_27729, NM(75), SITE(33565))) - 1.0), num(X12_27735));
if ((b_27738 <= a2_27737)) {
return undefined;
}
double z_27739 = 37.0; Value tone3_27740 = ({ Value t53454 = listed({listed({Value(240.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(220.0), Value(224.0)}), listed({Value(170.0), Value(214.0), Value(226.0)})}); element(t53454, ({ const Value t53453 = get(t_27729, NM(1086), SITE(33566)); truthy(t53453) ? t53453 : Value(0.0); })); });
(void)({ const Value t53455 = c2_27730; invoke(t53455, NM(159), SITE(33567), nullptr, uint32_t(0)); });
{ double X_27749 = (std::floor((a2_27737 / 6.0)) * 6.0);
for (; (X_27749 <= b_27738); (void)(X_27749 = (X_27749 + 6.0))) {
{
if ((((X_27749 < a2_27737) || !f3193(X_27749, t_27729)) || !f3193((X_27749 + 6.0), t_27729))) {
continue;
}
Value xa_27750 = ({ const Value t53457[] = {Value(X_27749), Value(z_27739)}; call(PX_27731, undefined, t53457, uint32_t(2)); }); Value xb_27751 = ({ const Value t53458[] = {Value((X_27749 + 6.0)), Value(z_27739)}; call(PX_27731, undefined, t53458, uint32_t(2)); }); Value y02_27752 = ({ const Value t53459[] = {add(f3192(X_27749, world_27733), Value(6.1)), Value(z_27739)}; call(PY_27732, undefined, t53459, uint32_t(2)); }); Value y12_27753 = ({ const Value t53460[] = {f3192(X_27749, world_27733), Value(z_27739)}; call(PY_27732, undefined, t53460, uint32_t(2)); });
(void)({ const Value t53461 = c2_27730; ({ const Value t53462[] = {xa_27750, y02_27752, Value(((num(xb_27751) - num(xa_27750)) + 0.6)), Value((num(y12_27753) - num(y02_27752)))}; invoke(t53461, NM(214), SITE(33568), t53462, uint32_t(4)); }); });
}
} }
(void)({ const Value t53463 = f3195(listed({Value(70.0), Value(72.0), Value(78.0)}), K_27728); set(c2_27730, NM(25), t53463, SITE(33569)); t53463; });
(void)({ const Value t53464 = c2_27730; invoke(t53464, NM(161), SITE(33570), nullptr, uint32_t(0)); });
(void)({ const Value t53465 = c2_27730; invoke(t53465, NM(159), SITE(33571), nullptr, uint32_t(0)); });
for (Walk t53466(listed({Value(1.1), Value(4.6), Value(5.1)})); t53466.next();) { Value h4_27754 = t53466.now();
{ double X_27755 = (std::floor((a2_27737 / 6.0)) * 6.0);
for (; (X_27755 <= b_27738); (void)(X_27755 = (X_27755 + 6.0))) {
if ((((X_27755 >= a2_27737) && f3193(X_27755, t_27729)) && f3193((X_27755 + 6.0), t_27729))) {
{
(void)({ const Value t53468 = c2_27730; ({ const Value t53469[] = {({ const Value t53470[] = {Value(X_27755), Value(z_27739)}; call(PX_27731, undefined, t53470, uint32_t(2)); }), ({ const Value t53471[] = {add(f3192(X_27755, world_27733), h4_27754), Value(z_27739)}; call(PY_27732, undefined, t53471, uint32_t(2)); })}; invoke(t53468, NM(166), SITE(33572), t53469, uint32_t(2)); }); });
(void)({ const Value t53472 = c2_27730; ({ const Value t53473[] = {add(({ const Value t53474[] = {Value((X_27755 + 6.0)), Value(z_27739)}; call(PX_27731, undefined, t53474, uint32_t(2)); }), Value(0.5)), ({ const Value t53475[] = {add(f3192((X_27755 + 6.0), world_27733), h4_27754), Value(z_27739)}; call(PY_27732, undefined, t53475, uint32_t(2)); })}; invoke(t53472, NM(165), SITE(33573), t53473, uint32_t(2)); }); });
}
}
} }
}
(void)({ const Value t53476 = f3195(listed({Value(140.0), Value(142.0), Value(144.0)}), K_27728); set(c2_27730, NM(158), t53476, SITE(33574)); t53476; });
(void)({ const double t53477 = 1.2; set(c2_27730, NM(162), Value(t53477), SITE(33575)); t53477; });
(void)({ const Value t53478 = c2_27730; invoke(t53478, NM(163), SITE(33576), nullptr, uint32_t(0)); });
double calm2_27744 = (1.0 - (0.85 * num(({ const Value t53479[] = {Value((num(get(K_27728, NM(370), SITE(33577))) / 1.2))}; call(G.clamp4_222, undefined, t53479, uint32_t(1)); }))));
if ((calm2_27744 > 0.1)) {
{
(void)({ const Value t53480 = c2_27730; invoke(t53480, NM(159), SITE(33578), nullptr, uint32_t(0)); });
{ double X_27756 = (std::ceil((a2_27737 / 12.0)) * 12.0);
for (; (X_27756 < b_27738); (void)(X_27756 = (X_27756 + 12.0))) {
{
if (!f3193(X_27756, t_27729)) {
continue;
}
(void)({ const Value t53482 = c2_27730; ({ const Value t53483[] = {({ const Value t53484[] = {Value(X_27756), Value(28.6)}; call(PX_27731, undefined, t53484, uint32_t(2)); }), ({ const Value t53485[] = {add(f3192(X_27756, world_27733), Value(6.2)), Value(28.6)}; call(PY_27732, undefined, t53485, uint32_t(2)); })}; invoke(t53482, NM(166), SITE(33579), t53483, uint32_t(2)); }); });
(void)({ const Value t53486 = c2_27730; ({ const Value t53487[] = {({ const Value t53488[] = {Value(X_27756), Value(z_27739)}; call(PX_27731, undefined, t53488, uint32_t(2)); }), ({ const Value t53489[] = {add(f3192(X_27756, world_27733), Value(6.1)), Value(z_27739)}; call(PY_27732, undefined, t53489, uint32_t(2)); })}; invoke(t53486, NM(165), SITE(33580), t53487, uint32_t(2)); }); });
(void)({ const Value t53490 = c2_27730; ({ const Value t53491[] = {({ const Value t53492[] = {Value(X_27756), Value(z_27739)}; call(PX_27731, undefined, t53492, uint32_t(2)); }), ({ const Value t53493[] = {f3192(X_27756, world_27733), Value(z_27739)}; call(PY_27732, undefined, t53493, uint32_t(2)); })}; invoke(t53490, NM(165), SITE(33581), t53491, uint32_t(2)); }); });
}
} }
(void)({ const Value t53496 = ({ const Value t53494 = K_27728; ({ const Value t53495[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value((0.8 * calm2_27744))}; invoke(t53494, NM(233), SITE(33582), t53495, uint32_t(2)); }); }); set(c2_27730, NM(158), t53496, SITE(33583)); t53496; });
(void)({ const double t53497 = 2.6; set(c2_27730, NM(162), Value(t53497), SITE(33584)); t53497; });
(void)({ const Value t53498 = c2_27730; invoke(t53498, NM(163), SITE(33585), nullptr, uint32_t(0)); });
(void)({ const Value t53501 = ({ const Value t53499 = K_27728; ({ const Value t53500[] = {tone3_27740, Value((0.22 * calm2_27744))}; invoke(t53499, NM(233), SITE(33586), t53500, uint32_t(2)); }); }); set(c2_27730, NM(158), t53501, SITE(33587)); t53501; });
(void)({ const double t53502 = 0.8; set(c2_27730, NM(162), Value(t53502), SITE(33588)); t53502; });
(void)({ const Value t53503 = c2_27730; invoke(t53503, NM(163), SITE(33589), nullptr, uint32_t(0)); });
}
}
{ double X_27757 = (std::ceil((a2_27737 / 96.0)) * 96.0);
for (; (X_27757 < b_27738); (void)(X_27757 = (X_27757 + 96.0))) {
{
if ((!f3193((X_27757 - 4.0), t_27729) || !f3193((X_27757 + 4.0), t_27729))) {
continue;
}
double m3_27758 = ({ Value t53505 = get(K_27728, NM(181), SITE(33590)); (num(t53505) / num(add(Value(z_27739), get(K_27728, NM(285), SITE(33591))))); }); Value Q2_27759 = ({ const Value t53506[] = {K_27728, ({ const Value t53507[] = {Value(X_27757), Value(z_27739)}; call(PX_27731, undefined, t53507, uint32_t(2)); }), ({ const Value t53508[] = {f3192(X_27757, world_27733), Value(z_27739)}; call(PY_27732, undefined, t53508, uint32_t(2)); }), Value(m3_27758), ({ const Value t53509 = K_27728; ({ const Value t53510[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.8)}; invoke(t53509, NM(233), SITE(33592), t53510, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t53506, uint32_t(5)); });
(void)({ const Value t53511 = Q2_27759; ({ const Value t53512[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t53513 = K_27728; ({ const Value t53514[] = {listed({Value(22.0), Value(40.0), Value(34.0)})}; invoke(t53513, NM(233), SITE(33593), t53514, uint32_t(1)); }); })}; invoke(t53511, NM(82), SITE(33594), t53512, uint32_t(5)); }); });
(void)({ const Value t53515 = Q2_27759; ({ const Value t53516[] = {Value((-0.8)), Value(2.7), Value(1.6), Value(0.5), ({ const Value t53517 = K_27728; ({ const Value t53518[] = {listed({Value(70.0), Value(226.0), Value(150.0)}), Value(0.95)}; invoke(t53517, NM(233), SITE(33595), t53518, uint32_t(2)); }); })}; invoke(t53515, NM(82), SITE(33596), t53516, uint32_t(5)); }); });
(void)({ const Value t53519[] = {K_27728, ({ const Value t53520 = Q2_27759; ({ const Value t53521[] = {Value(0.0)}; invoke(t53520, NM(83), SITE(33597), t53521, uint32_t(1)); }); }), ({ const Value t53522 = Q2_27759; ({ const Value t53523[] = {Value(2.4)}; invoke(t53522, NM(241), SITE(33598), t53523, uint32_t(1)); }); }), Value((3.4 * m3_27758)), listed({Value(80.0), Value(226.0), Value(150.0)}), Value(0.3)}; call(G.glow2_2242, undefined, t53519, uint32_t(6)); });
(void)({ const Value t53524 = Q2_27759; ({ const Value t53525[] = {({ const Value t53527 = Value((({ double t53526 = X_27757; (t53526 - num(get(t_27729, NM(77), SITE(33599)))); }) / 1000.0)); ({ const Value t53528[] = {Value(1.0)}; invoke(t53527, NM(174), SITE(33600), t53528, uint32_t(1)); }); }), Value(3.0), Value(2.4), Value(1.0), ({ const Value t53529 = K_27728; ({ const Value t53530[] = {listed({Value(220.0), Value(224.0), Value(220.0)}), Value(0.75)}; invoke(t53529, NM(233), SITE(33601), t53530, uint32_t(2)); }); })}; invoke(t53524, NM(37), SITE(33602), t53525, uint32_t(5)); }); });
}
} }
(void)({ L3_27736; undefined; });
return undefined;
}
// G16 90263
Value f3192(double X_27745, Value world_27733) { 
return ({ const Value t53531 = world_27733; ({ const Value t53532[] = {Value(X_27745)}; invoke(t53531, NM(40), SITE(33603), t53532, uint32_t(1)); }); });
}
// front6 90393
bool f3201(Value p_27825, Value K_27796, double Zc_27807, Value G16_27806) { 
return (({ double t53797 = ({ double t53794 = ({ Value t53792 = element(p_27825, 3.0); (num(t53792) * ({ Value t53791 = get(K_27796, NM(77), SITE(33789)); (num(t53791) - num(element(p_27825, 0.0))); })); }); (t53794 + ({ Value t53793 = element(p_27825, 4.0); (num(t53793) * (Zc_27807 - num(element(p_27825, 1.0)))); })); }); (t53797 + ({ Value t53796 = element(p_27825, 5.0); (num(t53796) * ({ double t53795 = (num(get(K_27796, NM(613), SITE(33790))) - num(G16_27806)); (t53795 - num(element(p_27825, 2.0))); })); })); }) > 0.0);
}
// function 90396
Value w3205(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_27829 = c.fn->held_()[0]; const double u_27830 = num(c.fn->held_()[1]);  Value v_27832 = c[0]; Value i_27833 = c[1]; 
return ({ const Value t53806[] = {v_27832, element(q2_27829, i_27833), Value(u_27830)}; call(G.mix3_223, undefined, t53806, uint32_t(3)); });
}
// function 91393
Value w3273(const Call& c) { Globals& G = *now_; (void)c;   Box* i_28370 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B12_28372 = c[0]; 
return ({ const Value t54731[] = {B12_28372, Value(12.0), Value(3.2), Value(Jmod((Jmod(num(i_28370->v), 6.0) + 6.0), 6.0))}; call(G.ROOF2_2833, undefined, t54731, uint32_t(4)); });
}
// function 92713
Value w3324(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28715 = c.fn->held_()[0];  Value v_28727 = c[0]; 
return ({ const Value t55645 = K_28715; ({ const Value t55646[] = {({ const Value t55647 = K_28715; ({ const Value t55648[] = {({ const Value t55649[] = {v_28727}; call(G.hx6_2907, undefined, t55649, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.25)}; invoke(t55647, NM(234), SITE(34922), t55648, uint32_t(3)); }); })}; invoke(t55645, NM(233), SITE(34923), t55646, uint32_t(1)); }); });
}
// function 93368
Value w3361(const Call& c) { (void)c;   const Value c2_29010 = c.fn->held_()[0];  Value p_29027 = c[0]; Value e_29028 = c[1]; 
return ({ const Value t56215 = c2_29010; const Value t56216 = element(t56215, (truthy(e_29028) ? TX(102) : TX(103))); ({ const Value t56217[] = {element(p_29027, 0.0), element(p_29027, 1.0)}; call(t56216, t56215, t56217, uint32_t(2)); }); });
}
// r 94978
Value f3426(Value e_29552, Value sd_29500, Value z_29519, Box* i_29523) { Globals& G = *now_; 
return ({ const Value t57220[] = {sd_29500, add(add(Value(4300.0), z_29519), e_29552), i_29523->v}; call(G.hash_226, undefined, t57220, uint32_t(3)); });
}
Value w3426(const Call& c) { (void)c; const Value sd_29500 = c.fn->held_()[0]; const Value z_29519 = c.fn->held_()[1]; Box* i_29523 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3426(c[0], sd_29500, z_29519, i_29523)); }
// parking 95580
Value f3492(Value K_29983, Value P14_29984, double a2_29985, double w_29986, double s2_29987, Value X_29988) { Globals& G = *now_; 
Value f3_29989 = ({ const Value t58417[] = {K_29983}; call(G.near6_2238, undefined, t58417, uint32_t(1)); });
(void)({ const Value t58418 = P14_29984; ({ const Value t58419[] = {Value(a2_29985), Value(0.0), Value(w_29986), Value(0.06), ({ const Value t58420[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_29989, undefined, t58420, uint32_t(1)); }), Value(false)}; invoke(t58418, NM(82), SITE(36472), t58419, uint32_t(6)); }); });
(void)({ const Value t58421 = P14_29984; ({ const Value t58422[] = {listed({listed({listed({Value(a2_29985), Value(0.0)}), listed({Value(a2_29985), Value(1.6)}), listed({Value((a2_29985 + w_29986)), Value(1.6)}), listed({Value((a2_29985 + w_29986)), Value(0.0)})}), listed({listed({Value(a2_29985), Value(0.8)}), listed({Value((a2_29985 + w_29986)), Value(0.8)})})}), ({ const Value t58423[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_29989, undefined, t58423, uint32_t(1)); }), Value(1.0)}; invoke(t58421, NM(246), SITE(36473), t58422, uint32_t(3)); }); });
double n3_29990 = Jmax(1.0, double(i32((w_29986 / 4.6)) | i32(0.0)));
{ double e_29991 = 0.0;
for (; (e_29991 < n3_29990); (e_29991 = (e_29991 + 1.0))) {
if (less(({ const Value t58425[] = {Value(s2_29987), Value(e_29991), Value(5.0)}; call(G.hash_226, undefined, t58425, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t58426 = K_29983; ({ const Value t58427[] = {made(SHAPE(476), {({ Value t58429 = listed({TX(2252), TX(2253), TX(2255), TX(1959), TX(2256)}); element(t58429, double(i32((num(({ const Value t58428[] = {Value(s2_29987), Value(e_29991)}; call(G.hash_226, undefined, t58428, uint32_t(2)); })) * 5.0)) | i32(0.0))); }), Value((s2_29987 + e_29991)), ({ Value t58430 = add(X_29988, Value(a2_29985)); add(t58430, Value((((e_29991 + 0.5) * w_29986) / n3_29990))); }), Value((less(({ const Value t58431[] = {Value(s2_29987), Value(e_29991), Value(2.0)}; call(G.hash_226, undefined, t58431, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), ({ Value t58433 = get(get(get(get(K_29983, NM(119), SITE(36474)), NM(78), SITE(36475)), NM(586), SITE(36476)), NM(267), SITE(36477)); element(t58433, double(i32((num(({ const Value t58432[] = {Value(s2_29987), Value(e_29991), Value(3.0)}; call(G.hash_226, undefined, t58432, uint32_t(3)); })) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_3018 - 0.3)), Value(function(w3493, "", 1, {K_29983}, 2))}; invoke(t58426, NM(1476), SITE(36478), t58427, uint32_t(3)); }); });
}
} }
(void)({ const Value t58434 = P14_29984; ({ const Value t58435[] = {listed({listed({listed({Value((a2_29985 + 0.6)), Value(0.0)}), listed({Value((a2_29985 + 0.6)), Value(5.4)})})}), ({ const Value t58436[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_29989, undefined, t58436, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(P14_29984, NM(235), SITE(36479))))))}; invoke(t58434, NM(246), SITE(36480), t58435, uint32_t(3)); }); });
(void)({ const Value t58437[] = {K_29983, P14_29984, Value((a2_29985 - 0.3)), Value(3.6), Value(1.8), Value(1.9), TX(1440), listed({Value(36.0), Value(96.0), Value(200.0)}), made(SHAPE(528), {Value(1.0)})}; call(G.plate3_2971, undefined, t58437, uint32_t(9)); });
(void)({ const Value t58438[] = {K_29983, P14_29984, Value((a2_29985 - 0.3)), Value(2.8), Value(1.8), Value(0.7), TX(2257), listed({Value(30.0), Value(40.0), Value(36.0)}), made(SHAPE(529), {Value(1.0), listed({Value(90.0), Value(240.0), Value(130.0)})})}; call(G.plate3_2971, undefined, t58438, uint32_t(9)); });
(void)f3454(K_29983, P14_29984, Value(((a2_29985 + w_29986) - 1.6)), Value(s2_29987), MISSING);
return undefined;
}
// at14 101847
Value w3717(const Call& c) { (void)c;   const Value P14_31749 = c.fn->held_()[0]; const Value out10_31741 = c.fn->held_()[1]; const Value C5_31747 = c.fn->held_()[2]; const Value sc_31739 = c.fn->held_()[3]; const Value m3_31743 = c.fn->held_()[4]; const Value dir_31744 = c.fn->held_()[5];  Value o_31776 = c[0]; Value y_31777 = c[1]; Value t62675 = c[2]; if (t62675.undef()) t62675 = Value((-0.45)); Value e_31778 = t62675; 
Value p_31779 = f3716(e_31778, C5_31747, sc_31739, m3_31743, dir_31744, out10_31741);
return listed({({ Value t62676 = get(p_31779, NM(7), SITE(38558)); add(t62676, Value((num(get(p_31779, NM(128), SITE(38559))) * num(o_31776)))); }), add(Value(({ Value t62677 = get(P14_31749, NM(200), SITE(38560)); (num(t62677) - num(get(out10_31741, NM(8), SITE(38561)))); })), y_31777), ({ Value t62678 = get(p_31779, NM(108), SITE(38562)); add(t62678, Value((num(get(p_31779, NM(115), SITE(38563))) * num(o_31776)))); })});
}
// f3 101937
Value f3731(double t2_31884, Value yy_31885, Value hh_31886, Value a2_31865, Value b_31866, Value side7_31851, Value out10_31741) { 
return ({ Value t62787 = f3728(a2_31865, Value(Jmin(num(yy_31885), num(hh_31886))), MISSING, side7_31851, out10_31741); f3729(t62787, f3728(b_31866, Value(Jmin(num(yy_31885), num(hh_31886))), MISSING, side7_31851, out10_31741), t2_31884); });
}
// function 102409
Value w3789(const Call& c) { (void)c;   const Value X_32408 = c.fn->held_()[0]; const Value z_32407 = c.fn->held_()[1]; const Value side7_32404 = c.fn->held_()[2]; const Value sc_32377 = c.fn->held_()[3]; const Value out10_32379 = c.fn->held_()[4];  Value e_32414 = c[0]; 
return f3788(add(X_32408, e_32414), z_32407, side7_32404, sc_32377, out10_32379);
}
// function 107170
Value w3935(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_33459 = c.fn->held_()[0];  Value q3_33461 = c[0]; 
return Value((((!equal(q3_33461, s2_33459) && equal(get(q3_33461, NM(1714), SITE(40077)), TX(61))) && less(get(q3_33461, NM(224), SITE(40078)), Value(0.3), 0)) && ({ Value t65393 = ({ const Value t65391[] = {get(q3_33461, NM(222), SITE(40079)), get(q3_33461, NM(223), SITE(40080)), get(s2_33459, NM(222), SITE(40081)), get(s2_33459, NM(223), SITE(40082))}; call(G.cross3_3413, undefined, t65391, uint32_t(4)); }); less(t65393, Value((0.9 * ({ Value t65392 = get(q3_33461, NM(4), SITE(40083)); Jmax(num(t65392), num(get(s2_33459, NM(4), SITE(40084)))); }))), 1); })));
}
// function 109067
Value w4144(const Call& c) { (void)c;     Value a2_34672 = c[0]; Value b_34673 = c[1]; 
return Value(({ Value t67469 = get(b_34673, NM(217), SITE(41831)); (num(t67469) - num(get(a2_34672, NM(217), SITE(41832)))); }));
}
// horizon 110193
Value f4271(Value sc_35465, Value w_35466, Value s2_35467) { Globals& G = *now_; 
Value id_35468 = get(get(w_35466, NM(78), SITE(42707)), NM(49), SITE(42708)); Value rows3_35469 = element(G.ROWS8_3554, id_35468); Value marks5_35470 = element(G.MARKS3_3556, id_35468); Value out10_35471 = Value(array());
if (truthy(({ const Value t68899 = get(w_35466, NM(92), SITE(42709)); truthy(t68899) ? t68899 : Value((!truthy(rows3_35469) && !truthy(marks5_35470))); }))) {
return out10_35471;
}
{ Value X_35472 = Value((num(s2_35467) - 1500.0)); double n3_35473 = 0.0;
for (; (({ Value t68901 = X_35472; less(t68901, add(s2_35467, Value(14000.0)), 0); }) && (n3_35473 < 40.0)); (n3_35473 = (n3_35473 + 1.0))) {
{
Value c2_35474 = ({ const Value t68902 = w_35466; ({ const Value t68903[] = {X_35472}; invoke(t68902, NM(87), SITE(42710), t68903, uint32_t(1)); }); });
(void)(X_35472 = add(get(c2_35474, NM(75), SITE(42711)), Value(0.5)));
Value l_35475 = ({ const Value t68905 = c2_35474; Value t68904 = get(t68905, NM(1780), SITE(42712)); if (!truthy(t68904)) { t68904 = ({ Arr* t68906 = array(2); spread(t68906, ({ const Value t68912 = ({ const Value t68911 = ({ Value t68908; t68908 = ({ const Value t68909 = marks5_35470; if (t68909.none()) goto L68907; ({ const Value t68910[] = {c2_35474}; call(t68909, undefined, t68910, uint32_t(1)); }); }); L68907: t68908; }); truthy(t68911) ? t68911 : Value(array()); }); ({ const Value t68913[] = {Value(function(w4272, "", 1, {}, 2))}; invoke(t68912, NM(16), SITE(42714), t68913, uint32_t(1)); }); })); spread(t68906, ({ const Value t68919 = ({ const Value t68918 = ({ Value t68915; t68915 = ({ const Value t68916 = rows3_35469; if (t68916.none()) goto L68914; ({ const Value t68917[] = {get(c2_35474, NM(90), SITE(42715))}; call(t68916, undefined, t68917, uint32_t(1)); }); }); L68914: t68915; }); truthy(t68918) ? t68918 : Value(array()); }); ({ const Value t68920[] = {Value(function(w4273, "", 1, {c2_35474, id_35468}, 2))}; invoke(t68919, NM(472), SITE(42716), t68920, uint32_t(1)); }); })); Value{t68906}; }); set(t68905, NM(1780), t68904, SITE(42713)); } t68904; });
for (Walk t68921(l_35475); t68921.next();) { Value g_35490 = t68921.now();
{
(void)({ const bool t68922 = true; set(g_35490, NM(337), Value(t68922), SITE(42717)); t68922; });
(void)({ const Value t68923 = TX(2492); set(g_35490, NM(85), t68923, SITE(42718)); t68923; });
(void)({ const Value t68925 = ({ Value t68924 = add(add(TX(2492), get(g_35490, NM(108), SITE(42719))), TX(115)); add(t68924, Value(Jround(num(get(g_35490, NM(77), SITE(42720)))))); }); set(g_35490, NM(193), t68925, SITE(42721)); t68925; });
if ((({ Value t68927 = ({ Value t68926 = get(g_35490, NM(77), SITE(42722)); add(t68926, Value((num(element(get(g_35490, NM(177), SITE(42723)), 0.0)) / 2.0))); }); less(t68927, Value((num(s2_35467) - 60.0)), 1); }) && ({ double t68928 = (num(get(g_35490, NM(77), SITE(42724))) - num(s2_35467)); (t68928 < ((num(get(g_35490, NM(108), SITE(42725))) * 3.0) + 2500.0)); }))) {
(void)({ const Value t68929 = out10_35471; ({ const Value t68930[] = {g_35490}; invoke(t68929, NM(2), SITE(42726), t68930, uint32_t(1)); }); });
}
}
}
}
} }
return out10_35471;
}
// function 112983
Value w4374(const Call& c) { (void)c;      
return Value(0.0);
}
// function 113259
Value w4414(const Call& c) { (void)c;   const double n3_36250 = num(c.fn->held_()[0]); Box* a2_36251 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_36270 = c[0]; Value i_36271 = c[1]; 
double r_36272 = Jmin(Jmin(9.0, num(i_36271)), (n3_36250 - num(i_36271)));
double s2_36273 = 0.0; double g_36274 = 0.0;
{ double e_36275 = (-r_36272);
for (; (e_36275 <= r_36272); (e_36275 = (e_36275 + 1.0))) {
{
double q2_36276 = ((r_36272 + 1.0) - std::fabs(e_36275));
(void)(s2_36273 = ({ double t70627 = s2_36273; (t70627 + (q2_36276 * num(({ Value t70626 = a2_36251->v; element(t70626, add(i_36271, Value(e_36275))); })))); }));
(void)(g_36274 = (g_36274 + q2_36276));
}
} }
return Value(({ double t70628 = s2_36273; (t70628 / g_36274); }));
}
// pipe6 113378
bool f4438(double z_36430, double y_36431, Value pz_36360, Value py2_36361) { 
return (less(Value(z_36430), pz_36360, 0) && less(Value(y_36431), py2_36361, 0));
}
// first3 113489
Value f4471(double s2_36546, Value Y_36532, Value len2_36112, Value back0_36354, Value base10_36346, Value O2_36342, Box* topH_36146, Value E2_36100, Box* hem_36351, Value roof4_36347, Value bay4_36348) { 
Value l_36547 = ({ const Value t70914 = Y_36532; ({ const Value t70915[] = {Value(function(w4472, "", 0, {}, 2))}; invoke(t70914, NM(16), SITE(43828), t70915, uint32_t(1)); }); }); double m4_36548 = std::ceil(((num(len2_36112) - num(back0_36354)) * 2.0));
Value left_36549 = lengthOf(l_36547, SITE(43829));
{ double i_36550 = 0.0;
for (; truthy(({ const bool t70917 = (i_36550 < m4_36548); !t70917 ? Value(t70917) : left_36549; })); (i_36550 = (i_36550 + 1.0))) {
{
Value z_36551 = add(back0_36354, Value((((s2_36546 > 0.0) ? i_36550 : ((m4_36548 - 1.0) - i_36550)) / 2.0))); const Value t70918 = listOf(f4432(z_36551, O2_36342, len2_36112, topH_36146, base10_36346, E2_36100, hem_36351, roof4_36347, bay4_36348)); Value t_36552 = element(t70918, 0.0); Value b_36553 = element(t70918, 1.0);
{ double j_36554 = Jmax(0.0, std::ceil(((num(b_36553) - 1.0) - num(base10_36346))));
for (; (({ double t70920 = j_36554; less(Value(t70920), lengthOf(l_36547, SITE(43830)), 0); }) && less(element(Y_36532, j_36554), t_36552, 2)); (j_36554 = (j_36554 + 1.0))) {
if (equal(element(l_36547, j_36554), null)) {
{
(void)({ double t70924 = j_36554; ({ const Value t70923 = ({ const Value t70921 = O2_36342; ({ const Value t70922[] = {element(Y_36532, j_36554), z_36551, Value(s2_36546)}; invoke(t70921, NM(981), SITE(43831), t70922, uint32_t(3)); }); }); put(l_36547, Value(t70924), t70923); t70923; }); });
(left_36549 = Value((num(left_36549) - 1.0)));
}
}
} }
}
} }
return l_36547;
}
// back5 113740
Value f4519(Value p_36898, double tw_36116, double kE_36118, double S37_36106, double sideY_36115, double th2_36117, double TT_36108) { 
return ({ Value t71084 = element(p_36898, 0.0); f4421(t71084, element(p_36898, 1.0), Value(0.0), tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108); });
}
Value w4519(const Call& c) { (void)c; const double tw_36116 = num(c.fn->held_()[0]); const double kE_36118 = num(c.fn->held_()[1]); const double S37_36106 = num(c.fn->held_()[2]); const double sideY_36115 = num(c.fn->held_()[3]); const double th2_36117 = num(c.fn->held_()[4]); const double TT_36108 = num(c.fn->held_()[5]); return Value(f4519(c[0], tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108)); }
// m4 113781
Value f4529(Value p_36972, Value s2_36967) { 
return listed({Value((num(s2_36967) * num(element(p_36972, 0.0)))), element(p_36972, 1.0), element(p_36972, 2.0)});
}
Value w4529(const Call& c) { (void)c; const Value s2_36967 = c.fn->held_()[0]; return Value(f4529(c[0], s2_36967)); }
// at14 113969
Value f4560(double u_37104, double v_37105, Value a2_37087, Value b_37088, Value d_37090, Value c2_37089) { Globals& G = *now_; 
return listed({({ const Value t71225[] = {({ const Value t71226[] = {element(a2_37087, 0.0), element(b_37088, 0.0), Value(u_37104)}; call(G.I_3626, undefined, t71226, uint32_t(3)); }), ({ const Value t71227[] = {element(d_37090, 0.0), element(c2_37089, 0.0), Value(u_37104)}; call(G.I_3626, undefined, t71227, uint32_t(3)); }), Value(v_37105)}; call(G.I_3626, undefined, t71225, uint32_t(3)); }), ({ const Value t71228[] = {({ const Value t71229[] = {element(a2_37087, 1.0), element(b_37088, 1.0), Value(u_37104)}; call(G.I_3626, undefined, t71229, uint32_t(3)); }), ({ const Value t71230[] = {element(d_37090, 1.0), element(c2_37089, 1.0), Value(u_37104)}; call(G.I_3626, undefined, t71230, uint32_t(3)); }), Value(v_37105)}; call(G.I_3626, undefined, t71228, uint32_t(3)); })});
}
// rack 116403
Value f4599(Value P14_37263, double back5_37264) { Globals& G = *now_; 
(void)({ const Value t71805[] = {P14_37263, ({ const Value t71806[] = {Value((-125.0)), Value(100.0), Value(125.0), Value(400.0)}; call(G.bx_3628, undefined, t71806, uint32_t(4)); }), Value(function(w4600, "", 0, {P14_37263}, 2))}; call(G.inside9_3635, undefined, t71805, uint32_t(3)); });
Value B12_37265 = (truthy(back5_37264) ? listed({listed({Value(138.0), Value(42.0), Value(38.0)}), listed({Value(58.0), Value(88.0), Value(132.0)})}) : listed({listed({Value(176.0), Value(182.0), Value(184.0)}), listed({Value(184.0), Value(138.0), Value(52.0)})}));
(void)f4591(P14_37263, (truthy(back5_37264) ? TX(2255) : TX(2057)), 0.0, 112.0, 1.0, element(B12_37265, 0.0), !truthy(back5_37264));
(void)({ const Value t71807[] = {P14_37263, Value(262.0), Value(122.0), TX(1446)}; call(G.deck3_3712, undefined, t71807, uint32_t(4)); });
(void)f4591(P14_37263, (truthy(back5_37264) ? TX(1959) : TX(2255)), 0.0, 270.0, 0.84, element(B12_37265, 1.0), !truthy(back5_37264));
(void)({ const Value t71808[] = {P14_37263, Value(104.0), Value(124.0), TX(1446)}; call(G.deck3_3712, undefined, t71808, uint32_t(4)); });
for (Walk t71809(listed({listed({Value(106.0), Value(396.0)})})); t71809.next();) { const Value t71810 = listOf(t71809.now()); Value y02_37266 = element(t71810, 0.0); Value y12_37267 = element(t71810, 1.0);
{
Value p_37268 = ({ const Value t71811[] = {Value(112.0), y02_37266, Value(125.0), y12_37267, Value(2.0)}; call(G.bx_3628, undefined, t71811, uint32_t(5)); });
(void)({ const Value t71812 = P14_37263; ({ const Value t71813[] = {p_37268, TX(1446)}; invoke(t71812, NM(96), SITE(44220), t71813, uint32_t(2)); }); });
(void)({ const Value t71814 = P14_37263; ({ const Value t71815[] = {p_37268, y02_37266, y12_37267, listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.5), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t71814, NM(1806), SITE(44221), t71815, uint32_t(4)); }); });
(void)({ const Value t71816 = P14_37263; ({ const Value t71817[] = {p_37268, Value(0.6), TX(2505), Value(0.7)}; invoke(t71816, NM(1805), SITE(44222), t71817, uint32_t(4)); }); });
{ double y_37269 = 128.0;
for (; (y_37269 < 390.0); (void)(y_37269 = (y_37269 + 18.0))) {
(void)({ const Value t71819 = P14_37263; ({ const Value t71820[] = {({ const Value t71821[] = {Value(118.4), Value(y_37269), Value(3.2)}; call(G.ov_3629, undefined, t71821, uint32_t(3)); }), TX(1424), Value(0.8)}; invoke(t71819, NM(96), SITE(44223), t71820, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t71822 = P14_37263; ({ const Value t71823[] = {TX(2540), Value(4.0), TX(2531), Value(1.0)}; invoke(t71822, NM(1805), SITE(44224), t71823, uint32_t(4)); }); });
if (truthy(back5_37264)) {
for (Walk t71824(listed({Value(58.0)})); t71824.next();) { Value x_37270 = t71824.now();
{
Value r_37271 = ({ const Value t71825[] = {Value((num(x_37270) - 20.0)), Value(92.0), add(x_37270, Value(20.0)), Value(118.0), Value(1.0)}; call(G.bx_3628, undefined, t71825, uint32_t(5)); });
(void)({ const Value t71826 = P14_37263; ({ const Value t71827[] = {r_37271, TX(2532)}; invoke(t71826, NM(96), SITE(44225), t71827, uint32_t(2)); }); });
{ double q2_37272 = (-14.0);
for (; (q2_37272 < 18.0); (void)(q2_37272 = (q2_37272 + 8.0))) {
(void)({ const Value t71829 = P14_37263; ({ const Value t71830[] = {glue({TX(1643), add(x_37270, Value(q2_37272)), TX(2541), add(x_37270, Value(q2_37272)), TX(2542)}), Value(2.0), TX(1424), Value(0.7)}; invoke(t71829, NM(1805), SITE(44226), t71830, uint32_t(4)); }); });
} }
}
}
}
return undefined;
}
// rowsOf 131803
Value f4637(Value o_37523, Value room8_37524) { if (missing(room8_37524)) room8_37524 = Value(Jmin(364.0, (num(global(NM(9), SITE(44552))) - 76.0))); 


for (Walk t72503(listed({Value(14.0), Value(6.0)})); t72503.next();) { Value pad3_37541 = t72503.now();
{
Value c2_37542 = ({ Value t72504 = lengthOf(o_37523, SITE(44553)); f4642(t72504, f4640(o_37523, pad3_37541, room8_37524)); });
if (truthy(c2_37542)) {
return f4638(o_37523, c2_37542, Value(function(w4643, "", 0, {}, 2)));
}
}
}
Value top2_37528 = ({ const Value t72505 = o_37523; ({ const Value t72506[] = {Value(function(w4644, "", 1, {}, 2))}; invoke(t72505, NM(52), SITE(44554), t72506, uint32_t(1)); }); }); Value rest5_37529 = ({ const Value t72507 = o_37523; ({ const Value t72508[] = {Value(function(w4645, "", 1, {}, 2))}; invoke(t72507, NM(52), SITE(44555), t72508, uint32_t(1)); }); });
if (truthy(({ const Value t72509 = lengthOf(top2_37528, SITE(44556)); !truthy(t72509) ? t72509 : lengthOf(rest5_37529, SITE(44557)); }))) {
for (Walk t72510(listed({Value(14.0), Value(6.0)})); t72510.next();) { Value pad3_37545 = t72510.now();
{
Value c2_37546 = ({ Value t72511 = lengthOf(rest5_37529, SITE(44558)); f4642(t72511, f4640(rest5_37529, pad3_37545, room8_37524)); });
if (truthy(({ const Value t72512 = c2_37546; !truthy(t72512) ? t72512 : Value(less(c2_37546, lengthOf(top2_37528, SITE(44559)), 1)); }))) {
return ({ Value t72514 = ({ Arr* t72513 = array(2); spread(t72513, top2_37528); spread(t72513, rest5_37529); Value{t72513}; }); double t72515 = (num(c2_37546) * num(lengthOf(top2_37528, SITE(44560)))); f4638(t72514, Value(t72515), Value(function(w4646, "", 1, {top2_37528, c2_37546}, 2))); });
}
}
}
}
return ({ double t72516 = f4640(o_37523, Value(14.0), room8_37524); f4638(o_37523, Value(t72516), Value(function(w4647, "", 0, {}, 2))); });
}
// function 136576
Value w4688(const Call& c) { (void)c;   const double s2_37807 = num(c.fn->held_()[0]);  const Value t73061 = listOf(c[0]); Value u_37816 = element(t73061, 0.0); Value v_37817 = element(t73061, 1.0); 
return listed({Value(((-num(u_37816)) * s2_37807)), v_37817});
}
// face4 140825
Value f4723(Value l_38145, double v_38146, Value x_38115, Value P14_38130, Value light4_38121, Value c2_38129) { Globals& G = *now_; 
(void)({ const Value t73741 = x_38115; invoke(t73741, NM(159), SITE(45374), nullptr, uint32_t(0)); });
(void)({ const Value t73742 = l_38145; ({ const Value t73743[] = {Value(function(w4724, "", 2, {x_38115, P14_38130}, 2))}; invoke(t73742, NM(21), SITE(45375), t73743, uint32_t(1)); }); });
(void)({ const Value t73744 = x_38115; invoke(t73744, NM(164), SITE(45376), nullptr, uint32_t(0)); });
(void)({ const Value t73746 = ({ const Value t73745[] = {f4720(v_38146, light4_38121, c2_38129)}; call(G.css8_4293, undefined, t73745, uint32_t(1)); }); set(x_38115, NM(25), t73746, SITE(45377)); t73746; });
(void)({ const Value t73747 = x_38115; invoke(t73747, NM(161), SITE(45378), nullptr, uint32_t(0)); });
(void)({ const Value t73749 = ({ const Value t73748[] = {f4720(v_38146, light4_38121, c2_38129)}; call(G.css8_4293, undefined, t73748, uint32_t(1)); }); set(x_38115, NM(158), t73749, SITE(45379)); t73749; });
(void)({ const double t73750 = 1.0; set(x_38115, NM(162), Value(t73750), SITE(45380)); t73750; });
(void)({ const Value t73751 = x_38115; invoke(t73751, NM(163), SITE(45381), nullptr, uint32_t(0)); });
return undefined;
}
// function 152764
Value w4975(const Call& c) { (void)c;     Value y_39144 = c[0]; 
return get(y_39144, NM(638), SITE(47300));
}
// function 152897
Value w4979(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_39159 = c.fn->held_()[0]; Box* n3_39156 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value f3_39154 = c.fn->held_()[2]; const Value l_39155 = c.fn->held_()[3]; const Value s2_39153 = c.fn->held_()[4];  Value __39160 = c[0]; Value k_39161 = c[1]; 
Value w_39162 = get(element(G.CLASSES_4651, c2_39159), NM(909), SITE(47326)); double m3_39163 = ({ const double t75922 = num(n3_39156->v); n3_39156->v = Value((t75922 + 1.0)); t75922; });
return made(SHAPE(755), {glue({element(f3_39154, Jmod(m3_39163, 30.0)), TX(197), element(l_39155, Jmod((m3_39163 + (11.0 * std::floor((m3_39163 / 30.0)))), 30.0))}), ({ Value t75923 = element(G.LOCALCARS_4673, c2_39159); element(t75923, Jmod(num(k_39161), num(lengthOf(element(G.LOCALCARS_4673, c2_39159), SITE(47327))))); }), ({ const Value t75924[] = {Value(({ Value t75926 = get(w_39162, NM(1471), SITE(47328)); (num(t75926) * num(({ const Value t75925[] = {s2_39153, Value(0.6), Value(1.5)}; call(G.between5_4610, undefined, t75925, uint32_t(3)); }))); }))}; call(G.r3_4602, undefined, t75924, uint32_t(1)); }), ({ const Value t75927[] = {Value(({ Value t75929 = get(w_39162, NM(2046), SITE(47329)); (num(t75929) * num(({ const Value t75928[] = {s2_39153, Value(0.8), Value(1.3)}; call(G.between5_4610, undefined, t75928, uint32_t(3)); }))); }))}; call(G.r3_4602, undefined, t75927, uint32_t(1)); }), ({ const Value t75930[] = {Value(({ Value t75932 = get(w_39162, NM(196), SITE(47330)); (num(t75932) * num(({ const Value t75931[] = {s2_39153, Value(0.75), Value(1.4)}; call(G.between5_4610, undefined, t75931, uint32_t(3)); }))); }))}; call(G.r3_4602, undefined, t75930, uint32_t(1)); }), ({ const Value t75933[] = {({ const Value t75934[] = {s2_39153, Value(0.99), Value(1.04)}; call(G.between5_4610, undefined, t75934, uint32_t(3)); })}; call(G.r3_4602, undefined, t75933, uint32_t(1)); }), Value(0.01)});
}
// function 153669
Value w5069(const Call& c) { (void)c;   const Value what_39491 = c.fn->held_()[0];  Value x_39501 = c[0]; 
return Value(equal(get(x_39501, NM(181), SITE(48273)), what_39491));
}
// function 155613
Value w5191(const Call& c) { (void)c;   const Value day17_39919 = c.fn->held_()[0];  Value r_39923 = c[0]; 
return Value(equal(get(get(r_39923, NM(554), SITE(50262)), NM(263), SITE(50263)), day17_39919));
}
// function 155646
Value w5211(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39947 = c.fn->held_()[0];  Value c2_39951 = c[0]; 
return ({ const Value t79061[] = {s2_39947, c2_39951}; call(G.ready6_4716, undefined, t79061, uint32_t(2)); });
}
// function 156676
Value w5263(const Call& c) { (void)c;     Value p2_40191 = c[0]; 
return ({ const Value t79615 = p2_40191; ({ const Value t79616[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.03), TX(3835)}; invoke(t79615, NM(126), SITE(50694), t79616, uint32_t(5)); }); });
}
// function 156712
Value w5281(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40132 = c.fn->held_()[0];  Value p3_40209 = c[0]; 
return ({ const Value t79667[] = {p3_40209, ({ Obj* t79668 = object(3); t79668->put(NM(2178), Value(1.0)); t79668->put(NM(128), TX(3856)); copyInto(t79668, get(s2_40132, NM(2171), SITE(50719))); Value{t79668}; })}; call(G.mug_1532, undefined, t79667, uint32_t(2)); });
}
// put6 157696
Value f5360(Value id_40521, double x_40522, double y_40523, Value on13_40524, Value more7_40525, Value W8_40518) { Globals& G = *now_; 
const Value t80269 = listOf(({ const Value t80268 = ({ const Value t80267 = ({ Value t80260; t80260 = ({ const Value t80261 = more7_40525; if (t80261.none()) goto L80259; get(t80261, NM(177), SITE(51114)); }); L80259: t80260; }); truthy(t80267) ? t80267 : ({ Value t80266 = G.SIZE5_4950; element(t80266, ({ const Value t80265 = ({ Value t80263; t80263 = ({ const Value t80264 = more7_40525; if (t80264.none()) goto L80262; get(t80264, NM(2168), SITE(51115)); }); L80262: t80263; }); truthy(t80265) ? t80265 : id_40521; })); }); }); truthy(t80268) ? t80268 : listed({Value(0.3), Value(0.3)}); })); Value w_40526 = element(t80269, 0.0); Value h5_40527 = element(t80269, 1.0);
(void)({ const Value t80270 = W8_40518; ({ const Value t80271[] = {({ Obj* t80272 = object(7); t80272->put(NM(49), id_40521); t80272->put(NM(7), Value(x_40522)); t80272->put(NM(8), Value(y_40523)); t80272->put(NM(4), w_40526); t80272->put(NM(182), h5_40527); t80272->put(NM(101), on13_40524); copyInto(t80272, more7_40525); Value{t80272}; })}; invoke(t80270, NM(2), SITE(51116), t80271, uint32_t(1)); }); });
return undefined;
}
// function 158009
Value w5380(const Call& c) { (void)c;   const Value p2_40602 = c.fn->held_()[0];  const Value t80481 = listOf(c[0]); Value a2_40603 = element(t80481, 0.0); Value w2_40604 = element(t80481, 1.0); Value h5_40605 = element(t80481, 2.0); Value q3_40606 = element(t80481, 3.0); Value n3_40607 = c[1]; 
(void)({ const Value t80482 = p2_40602; ({ const Value t80483[] = {a2_40603, Value(0.0), w2_40604, h5_40605, TX(4009), TX(4010), Value(0.02)}; invoke(t80482, NM(126), SITE(51229), t80483, uint32_t(7)); }); });
(void)({ const Value t80484 = p2_40602; ({ const Value t80485[] = {add(a2_40603, Value(0.008)), Value(0.006), Value((num(w2_40604) - 0.016)), Value((num(h5_40605) * (0.35 + (0.1 * Jmod((num(n3_40607) * 3.0), 5.0))))), element(listed({TX(4011), TX(3838), TX(3747), TX(4012), TX(4013), TX(4011), TX(4014)}), n3_40607), Value(0.0)}; invoke(t80484, NM(126), SITE(51230), t80485, uint32_t(6)); }); });
(void)({ const Value t80486 = p2_40602; ({ const Value t80487[] = {Value((num(a2_40603) - 0.004)), Value((num(h5_40605) - 0.015)), add(w2_40604, Value(0.008)), Value(0.022), ({ Value t80488 = listed({TX(1628), TX(1636), TX(1630)}); element(t80488, Jmod(num(n3_40607), 3.0)); })}; invoke(t80486, NM(126), SITE(51231), t80487, uint32_t(5)); }); });
(void)({ const Value t80489 = p2_40602; ({ const Value t80490[] = {add(a2_40603, Value(0.012)), Value((num(h5_40605) * 0.3)), Value((num(w2_40604) - 0.024)), Value(0.042), TX(3998), Value(0.0)}; invoke(t80489, NM(126), SITE(51232), t80490, uint32_t(6)); }); });
(void)({ const Value t80491 = p2_40602; ({ const Value t80492[] = {q3_40606, add(a2_40603, Value((num(w2_40604) / 2.0))), Value(((num(h5_40605) * 0.3) + 0.01)), Value(0.026), TX(4000)}; invoke(t80491, NM(122), SITE(51233), t80492, uint32_t(5)); }); });
return undefined;
}
// function 159750
Value w5522(const Call& c) { (void)c;     Value p3_41059 = c[0]; 
(void)({ const Value t81970 = p3_41059; ({ const Value t81971[] = {Value((-0.018)), Value(0.16), Value(0.036), Value(0.13), TX(4072), Value(1.0), Value(0.012)}; invoke(t81970, NM(126), SITE(51995), t81971, uint32_t(7)); }); });
(void)({ const Value t81972 = p3_41059; ({ const Value t81973[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.0), Value(0.0)})}), TX(1697), Value(0.012)}; invoke(t81972, NM(183), SITE(51996), t81973, uint32_t(3)); }); });
return undefined;
}
// function 159790
Value w5529(const Call& c) { (void)c;   const Value e_41068 = c.fn->held_()[0];  Value p3_41073 = c[0]; 
return f1767(p3_41073, e_41068, made(SHAPE(882), {Value(0.0), Value(1.0)}));
}
// at 160826
Value w5577(const Call& c) { Globals& G = *now_; (void)c;   const Value r_41215 = c.fn->held_()[0]; const Value y_41216 = c.fn->held_()[1]; const Value X_41214 = c.fn->held_()[2];  Value t_41218 = c[0]; 
Value u_41219 = ({ const Value t82415[] = {t_41218, Value(3.0), Value(4.2)}; call(G.S19_5088, undefined, t82415, uint32_t(3)); }); Value M7_41220 = listed({({ const Value t82416 = r_41215; ({ const Value t82417[] = {t_41218}; invoke(t82416, NM(53), SITE(52226), t82417, uint32_t(1)); }); }), ({ const Value t82418 = y_41216; ({ const Value t82419[] = {t_41218}; invoke(t82418, NM(53), SITE(52227), t82419, uint32_t(1)); }); })});
if (truthy(({ const Value t82420[] = {t_41218, Value(3.0), Value(4.2)}; call(G.on6_5089, undefined, t82420, uint32_t(3)); }))) {
(void)({ Value t82423 = element(M7_41220, 0.0); Value t82424 = ({ const Value t82421[] = {add(X_41214, Value(0.75)), add(X_41214, Value(1.0)), u_41219}; call(G.mix25_5083, undefined, t82421, uint32_t(3)); }); Value t82425 = ({ const Value t82422[] = {Value(1.0), Value(0.95), u_41219}; call(G.mix25_5083, undefined, t82422, uint32_t(3)); }); f5323(t82423, t82424, t82425, made(SHAPE(856), {Value(1.0)})); });
}
if (truthy(({ const Value t82426[] = {t_41218, Value(4.2), Value(10.6)}; call(G.on6_5089, undefined, t82426, uint32_t(3)); }))) {
(void)({ Value t82427 = element(M7_41220, 0.0); Value t82428 = add(X_41214, Value(1.02)); f5323(t82427, t82428, Value(0.95), made(SHAPE(856), {Value(1.0)})); });
}
if (truthy(({ const Value t82429[] = {t_41218, Value(10.7), Value(12.4)}; call(G.on6_5089, undefined, t82429, uint32_t(3)); }))) {
{
(void)({ const Value t82430 = TX(1016); set(element(M7_41220, 1.0), NM(113), t82430, SITE(52228)); t82430; });
(void)({ Value t82432 = element(M7_41220, 1.0); ({ const double t82431 = (num(t_41218) - 10.7); set(t82432, NM(122), Value(t82431), SITE(52229)); t82431; }); });
}
} else {
if (less(t_41218, Value(12.4), 1)) {
(void)({ const Value t82433 = TX(988); set(element(M7_41220, 1.0), NM(113), t82433, SITE(52230)); t82433; });
}
}
return made(SHAPE(886), {Value(1.0), M7_41220, listed({Value(function(w5578, "", 1, {X_41214}, 2))}), listed({Value(function(w5580, "", 1, {t_41218, X_41214, u_41219}, 2))})});
}
// x 161045
double f5626(Value t_41364) { Globals& G = *now_; 
return ((-9.0) * ({ double t82742 = (1.0 - (num(({ const Value t82740[] = {Value(Jmin(1.0, (num(t_41364) / 4.0)))}; call(G.ease17_5085, undefined, t82740, uint32_t(1)); })) * 0.2)); (t82742 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t82741[] = {Value((num(t_41364) / 4.0))}; call(G.clamp38_5084, undefined, t82741, uint32_t(1)); }))), 2.0)))); }));
}
// sink 161045
Value f5627(Value t_41365, double dead2_41360) { Globals& G = *now_; 
return ({ const Value t82743[] = {Value((-0.05)), Value(G.CHIN_5109), Value(Jpow(num(({ const Value t82744[] = {Value((((num(t_41365) - dead2_41360) + 0.2) / 1.1))}; call(G.clamp38_5084, undefined, t82744, uint32_t(1)); })), 2.0))}; call(G.mix25_5083, undefined, t82743, uint32_t(3)); });
}
// fx 161244
Value w5704(const Call& c) { (void)c;   const double hit2_41561 = num(c.fn->held_()[0]); const Value t_41569 = c.fn->held_()[1];  Value x__41582 = c[0]; Value V3_41583 = c[1]; 
{ double n3_41584 = 0.0;
for (; (n3_41584 < 10.0); (n3_41584 = (n3_41584 + 1.0))) {
{
double s2_41585 = ((n3_41584 / 10.0) * hit2_41561); double u_41586 = ((num(t_41569) - s2_41585) / 1.7);
if (((u_41586 > 0.0) && (u_41586 < 1.0))) {
(void)({ Value t83100 = ({ const Value t83097 = V3_41583; ({ const Value t83098[] = {Value((f5695(Value(s2_41585), hit2_41561) + 0.2))}; invoke(t83097, NM(83), SITE(52694), t83098, uint32_t(1)); }); }); double t83101 = ({ Value t83099 = get(V3_41583, NM(8), SITE(52695)); (num(t83099) - ((0.15 + (u_41586 * 0.6)) * num(get(V3_41583, NM(135), SITE(52696))))); }); double t83102 = ((0.2 + (u_41586 * 0.5)) * num(get(V3_41583, NM(135), SITE(52697)))); Value t83103 = listed({Value(206.0), Value(184.0), Value(138.0)}); f66(x__41582, t83100, Value(t83101), t83102, t83103, Value((0.55 * (1.0 - u_41586))), Value(n3_41584)); });
}
}
} }
return undefined;
}
// function 161274
Value w5712(const Call& c) { (void)c;   const bool second2_41599 = truthy(c.fn->held_()[0]); const Value lx2_41603 = c.fn->held_()[1]; const Value t_41598 = c.fn->held_()[2]; const Value up6_41604 = c.fn->held_()[3]; const double s2_41600 = num(c.fn->held_()[4]); const Value P14_41588 = c.fn->held_()[5]; const Value wheels2_41602 = c.fn->held_()[6];  Value p_41614 = c[0]; 
if (second2_41599) {
(void)({ const Value t83128 = p_41614; ({ const Value t83129[] = {lx2_41603, Value(0.0), Value(function(w5713, "", 1, {t_41598, up6_41604, Value(s2_41600)}, 2))}; invoke(t83128, NM(431), SITE(52718), t83129, uint32_t(3)); }); });
}
(void)({ const Value t83130 = p_41614; ({ const Value t83131[] = {Value((num(get(P14_41588, NM(128), SITE(52719))) - 2.0)), Value(0.1), Value(function(w5714, "", 1, {}, 2))}; invoke(t83130, NM(431), SITE(52720), t83131, uint32_t(3)); }); });
for (Walk t83132(wheels2_41602); t83132.next();) { const Value t83133 = listOf(t83132.now()); Value x_41617 = element(t83133, 0.0); Value n3_41618 = element(t83133, 1.0);
(void)({ const Value t83134 = p_41614; ({ const Value t83135[] = {x_41617, Value(0.28), Value(function(w5715, "", 1, {}, 2)), Value(((-num(x_41617)) / 0.28))}; invoke(t83134, NM(431), SITE(52721), t83135, uint32_t(4)); }); });
}
{ Value a2_41620 = get(P14_41588, NM(12), SITE(52722));
for (; ({ Value t83137 = a2_41620; less(t83137, get(P14_41588, NM(300), SITE(52723)), 0); }); (void)(a2_41620 = add(a2_41620, Value(0.11)))) {
(void)({ const Value t83138 = p_41614; ({ const Value t83139[] = {listed({listed({a2_41620, Value((-0.06))}), listed({({ Value t83140 = a2_41620; add(t83140, Value((0.03 * std::sin((num(a2_41620) * 40.0))))); }), Value((0.1 + (0.08 * std::fabs(std::sin((num(a2_41620) * 17.0))))))})}), TX(4438), Value(0.014)}; invoke(t83138, NM(183), SITE(52724), t83139, uint32_t(3)); }); });
} }
return undefined;
}
// at 161466
Value w5751(const Call& c) { Globals& G = *now_; (void)c;   const double B12_41756 = num(c.fn->held_()[0]); const Value way3_41757 = c.fn->held_()[1]; const Value base10_41759 = c.fn->held_()[2]; const double A3_41755 = num(c.fn->held_()[3]); const Value from3_41751 = c.fn->held_()[4]; const Value scene3_41764 = c.fn->held_()[5]; const Value host4_41763 = c.fn->held_()[6]; const Value G16_41753 = c.fn->held_()[7]; const Value col_41754 = c.fn->held_()[8]; const Value lx2_41762 = c.fn->held_()[9];  Value t_41773 = c[0]; 
if (less(t_41773, Value(B12_41756), 0)) {
{
Value q2_41780 = ({ Obj* t83414 = object(2); copyInto(t83414, ({ const Value t83415 = way3_41757; ({ const Value t83416[] = {t_41773}; invoke(t83415, NM(53), SITE(52923), t83416, uint32_t(1)); }); })); t83414->put(NM(122), t_41773); Value{t83414}; }); Value m4_41781 = f5738(TX(1077), q2_41780, t_41773, 0.0, base10_41759); Value go4_41782 = ({ const Value t83419 = ({ const Value t83417[] = {t_41773, Value(0.14), Value((A3_41755 - 0.02))}; call(G.on7_5134, undefined, t83417, uint32_t(3)); }); truthy(t83419) ? t83419 : ({ const Value t83418[] = {t_41773, Value((A3_41755 + 0.06)), Value((B12_41756 - 0.06))}; call(G.on7_5134, undefined, t83418, uint32_t(3)); }); });
return made(SHAPE(958), {made(SHAPE(945), {made(SHAPE(946), {from3_41751, get(q2_41780, NM(838), SITE(52924)), made(SHAPE(959), {Value(2.0)})})}), scene3_41764, listed({host4_41763, m4_41781}), listed({({ const Value t83420[] = {m4_41781, Value((num(get(G16_41753, NM(534), SITE(52925))) - 2.4)), Value(1.1), TX(3975)}; call(G.hose_5141, undefined, t83420, uint32_t(4)); })}), (truthy(go4_41782) ? ({ const Value t83421[] = {q2_41780, col_41754, Value(true)}; call(G.mist4_5140, undefined, t83421, uint32_t(3)); }) : null)});
}
}
double u_41774 = (num(t_41773) - B12_41756); Value r_41775 = ({ const Value t83422[] = {Value(u_41774), Value(0.1), Value(0.85)}; call(G.S20_5133, undefined, t83422, uint32_t(3)); }); Value hot3_41776 = ({ const Value t83423[] = {Value(u_41774), Value(0.95), Value(1.35)}; call(G.S20_5133, undefined, t83423, uint32_t(3)); }); Value X_41777 = ({ const Value t83424[] = {add(lx2_41762, Value(0.5)), lx2_41762, r_41775}; call(G.mix26_5130, undefined, t83424, uint32_t(3)); }); double py2_41778 = (truthy(get(G16_41753, NM(1133), SITE(52928))) ? ((num(get(G16_41753, NM(428), SITE(52926))) * 0.95) + 0.42) : Jmax(num(add(get(G16_41753, NM(2181), SITE(52927)), Value(0.55))), 1.35)); Value m3_41779 = ({ Value t83426 = listed({listed({Value(0.0), add(lx2_41762, Value(1.06)), TX(927)}), listed({Value(0.9), add(lx2_41762, Value(0.56)), TX(927)}), listed({Value(1.05), add(lx2_41762, Value(0.56)), TX(762)})}); f5322(Value(u_41774), TX(1077), t83426, ({ Obj* t83425 = object(3); copyInto(t83425, base10_41759); t83425->put(NM(114), Value((-1.0))); t83425->put(NM(57), null); Value{t83425}; })); });
if ((u_41774 < 1.0)) {
{
(void)({ const double t83427 = (-1.0); set(m3_41779, NM(114), Value(t83427), SITE(52929)); t83427; });
(void)({ Value t83428 = add(X_41777, Value(0.06)); f5323(m3_41779, t83428, Value(1.05), made(SHAPE(856), {Value(1.0)})); });
(void)({ const Value t83429 = ((u_41774 < 0.85) ? Value((num(get(m3_41779, NM(7), SITE(52930))) / (-0.42))) : ({ 0.0; undefined; })); set(m3_41779, NM(111), t83429, SITE(52931)); t83429; });
if (({ Value t83430 = get(m3_41779, NM(111), SITE(52932)); !equal(t83430, ({ 0.0; undefined; })); })) {
(void)({ const double t83431 = 1.0; set(m3_41779, NM(638), Value(t83431), SITE(52933)); t83431; });
}
}
}
return made(SHAPE(958), {made(SHAPE(945), {made(SHAPE(946), {from3_41751, null, made(SHAPE(959), {Value(2.0)})})}), scene3_41764, listed({host4_41763, m3_41779}), listed({Value(function(w5752, "", 1, {X_41777, Value(py2_41778), hot3_41776, G16_41753}, 2))}), (less(hot3_41776, Value(0.02), 1) ? Value(function(w5753, "", 3, {X_41777, Value(py2_41778), hot3_41776}, 2)) : null)});
}
// planOf2 167122
Value f5982(Value raced2_42730, Value cups2_42731) { Globals& G = *now_; 
Value P14_42732 = made(SHAPE(1033), {Value(array()), listed({listed({Value(0.0), TX(2880)})}), Value(array()), listed({listed({Value(2.4), TX(4629), Value((-9.0)), Value(0.3), Value(0.85)})}), Value(0.0)}); Value H6_42733 = get(P14_42732, NM(552), SITE(54100));
Box* t_42734 = box(Value(0.55));
(void)({ const Value t85157 = H6_42733; ({ const Value t85158[] = {({ Arr* t85159 = array(3); t85159->push(Value(0.1)); spread(t85159, G.OFF4_5401); t85159->push(TX(4630)); Value{t85159}; })}; invoke(t85157, NM(2), SITE(54101), t85158, uint32_t(1)); }); });
{ double n3_42735 = ({ double t85161 = G.WEEKS2_5403; (t85161 - G.LEFT3_5404); });
for (; ({ double t85162 = n3_42735; (t85162 < G.WEEKS2_5403); }); (n3_42735 = (n3_42735 + 1.0))) {
{
const Value t85164 = listOf(({ const Value t85163[] = {Value(n3_42735)}; call(G.cell2_5407, undefined, t85163, uint32_t(1)); })); Value x_42736 = element(t85164, 0.0); Value y_42737 = element(t85164, 1.0); Value W8_42738 = element(t85164, 2.0); Value h4_42739 = element(t85164, 3.0); double a2_42740 = (num(W8_42738) * 0.3); double b_42741 = (num(h4_42739) * 0.28);
(void)({ const Value t85165 = H6_42733; ({ const Value t85166[] = {listed({t_42734->v, Value((num(x_42736) - a2_42740)), add(y_42737, Value(b_42741)), TX(4630)}), listed({add(t_42734->v, Value(0.15)), add(x_42736, Value(a2_42740)), Value((num(y_42737) - b_42741)), TX(4630)}), listed({add(t_42734->v, Value(0.24)), add(x_42736, Value(a2_42740)), add(y_42737, Value(b_42741)), TX(4630)}), listed({add(t_42734->v, Value(0.39)), Value((num(x_42736) - a2_42740)), Value((num(y_42737) - b_42741)), TX(4630)})}; invoke(t85165, NM(2), SITE(54102), t85166, uint32_t(4)); }); });
(void)({ const Value t85167 = get(P14_42732, NM(467), SITE(54103)); ({ const Value t85168[] = {listed({t_42734->v, Value(n3_42735)})}; invoke(t85167, NM(2), SITE(54104), t85168, uint32_t(1)); }); });
(void)({ const Value t85169 = get(P14_42732, NM(2116), SITE(54105)); ({ const Value t85170[] = {listed({t_42734->v, TX(4520), Value(4.0), Value(0.75), Value(0.0), add(t_42734->v, Value(0.16))}), listed({add(t_42734->v, Value(0.24)), TX(4520), Value(3.0), Value(0.75), Value(0.0), add(t_42734->v, Value(0.4))})}; invoke(t85169, NM(2), SITE(54106), t85170, uint32_t(2)); }); });
(void)(t_42734->v = ({ Value t85171 = t_42734->v; add(t85171, Value(G.STEP12_5405)); }));
}
} }
(void)(t_42734->v = add(t_42734->v, Value(0.05)));
(void)({ const Value t85172 = H6_42733; ({ const Value t85173[] = {({ Arr* t85174 = array(3); t85174->push(t_42734->v); spread(t85174, G.OFF4_5401); t85174->push(Value(0.0)); Value{t85174}; })}; invoke(t85172, NM(2), SITE(54107), t85173, uint32_t(1)); }); });
if (truthy(raced2_42730)) {
{
(void)({ const Value t85175 = H6_42733; ({ const Value t85176[] = {({ Arr* t85177 = array(3); t85177->push(add(t_42734->v, Value(0.05))); spread(t85177, G.OFF4_5401); t85177->push(TX(4631)); Value{t85177}; }), listed({add(t_42734->v, Value(0.7)), add(element(G.NAIL_5400, 0.0), Value(0.004)), add(element(G.NAIL_5400, 1.0), Value(0.016)), Value(0.0)}), listed({add(t_42734->v, Value(1.0)), add(element(G.NAIL_5400, 0.0), Value(0.05)), add(element(G.NAIL_5400, 1.0), Value(0.05)), Value(0.0)}), ({ Arr* t85178 = array(3); t85178->push(add(t_42734->v, Value(1.4))); spread(t85178, G.OFF4_5401); t85178->push(Value(0.0)); Value{t85178}; })}; invoke(t85175, NM(2), SITE(54108), t85176, uint32_t(4)); }); });
(void)({ const Value t85179 = add(t_42734->v, Value(0.7)); set(P14_42732, NM(2285), t85179, SITE(54109)); t85179; });
(void)({ const Value t85180 = get(P14_42732, NM(2116), SITE(54110)); ({ const Value t85181[] = {listed({get(P14_42732, NM(2285), SITE(54111)), TX(693), Value(2.0), Value(0.9)}), listed({add(get(P14_42732, NM(2285), SITE(54112)), Value(0.05)), TX(4408), Value((-5.0)), Value(0.9)})}; invoke(t85180, NM(2), SITE(54113), t85181, uint32_t(2)); }); });
(void)(t_42734->v = add(t_42734->v, Value(1.4)));
}
}
if (truthy(cups2_42731)) {
{
(void)({ const Value t85182 = H6_42733; ({ const Value t85183[] = {({ Arr* t85184 = array(3); t85184->push(add(t_42734->v, Value(0.1))); spread(t85184, G.OFF4_5401); t85184->push(TX(623)); Value{t85184}; }), listed({add(t_42734->v, Value(1.1)), add(element(G.CUP_5402, 0.0), Value(0.04)), add(element(G.CUP_5402, 1.0), Value(0.012)), TX(623)}), listed({add(t_42734->v, Value(1.3)), add(element(G.CUP_5402, 0.0), Value(0.04)), element(G.CUP_5402, 1.0), Value(0.0)}), listed({add(t_42734->v, Value(1.55)), add(element(G.CUP_5402, 0.0), Value(0.1)), add(element(G.CUP_5402, 1.0), Value(0.08)), Value(0.0)}), ({ Arr* t85185 = array(3); t85185->push(add(t_42734->v, Value(2.1))); spread(t85185, G.OFF4_5401); t85185->push(Value(0.0)); Value{t85185}; })}; invoke(t85182, NM(2), SITE(54114), t85183, uint32_t(5)); }); });
(void)({ const Value t85186 = add(t_42734->v, Value(1.3)); set(P14_42732, NM(179), t85186, SITE(54115)); t85186; });
(void)({ const Value t85187 = get(P14_42732, NM(2116), SITE(54116)); ({ const Value t85188[] = {listed({get(P14_42732, NM(179), SITE(54117)), TX(4403), Value((-2.0)), Value(0.4)})}; invoke(t85187, NM(2), SITE(54118), t85188, uint32_t(1)); }); });
(void)(t_42734->v = add(t_42734->v, Value(2.1)));
(void)({ const Value t85189 = t_42734->v; set(P14_42732, NM(1206), t85189, SITE(54119)); t85189; });
(void)({ const Value t85190 = G.FIRE_5409; ({ const Value t85191[] = {Value(function(w5983, "", 2, {P14_42732, Value(reinterpret_cast<uint64_t>(t_42734), 0)}, 2))}; invoke(t85190, NM(21), SITE(54120), t85191, uint32_t(1)); }); });
(void)({ const Value t85192 = get(P14_42732, NM(2116), SITE(54121)); ({ const Value t85193[] = {listed({add(t_42734->v, Value(0.7)), TX(791), Value((-3.0)), Value(0.3), Value(0.85)})}; invoke(t85192, NM(2), SITE(54122), t85193, uint32_t(1)); }); });
(void)(t_42734->v = add(t_42734->v, Value(5.6)));
}
} else {
{
(void)({ const Value t85194 = get(P14_42732, NM(2116), SITE(54123)); ({ const Value t85195[] = {listed({add(t_42734->v, Value(0.9)), TX(4379), Value(0.0), Value(0.15), Value(0.85)})}; invoke(t85194, NM(2), SITE(54124), t85195, uint32_t(1)); }); });
(void)(t_42734->v = add(t_42734->v, Value(2.2)));
}
}
(void)({ const double t85196 = Jmax(num(t_42734->v), 8.4); set(P14_42732, NM(75), Value(t85196), SITE(54125)); t85196; });
return P14_42732;
}
// endTrial 172795
Value f6029(Value stop2_42913) { Globals& G = *now_; 
if (!truthy(G.trial_5613)) {
return undefined;
}
(void)({ const Value t85744[] = {G.trial_5613}; call(global(NM(2335), SITE(54660)), undefined, t85744, uint32_t(1)); });
(void)(G.trial_5613 = Value(0.0));
(void)({ const Value t85745 = G.host3_5565; ({ const Value t85746[] = {TX(1144), made(SHAPE(61), {Value(false)})}; invoke(t85745, NM(2318), SITE(54661), t85746, uint32_t(2)); }); });
(void)({ const Value t85747 = G.host3_5565; ({ const Value t85748[] = {TX(4748), made(SHAPE(1058), {Value(0.0), Value(0.0), Value(0.0)})}; invoke(t85747, NM(2318), SITE(54662), t85748, uint32_t(2)); }); });
if (truthy(stop2_42913)) {
(void)({ const Value t85749 = G.host3_5565; ({ const Value t85750[] = {TX(2669), made(SHAPE(61), {Value(false)})}; invoke(t85749, NM(2318), SITE(54663), t85750, uint32_t(2)); }); });
}
return undefined;
}
// restage 173212
Value f6044() { Globals& G = *now_; 
if (truthy(get(G.S36_5584, NM(1784), SITE(54904)))) {
{
if (truthy(({ Value t85984; t85984 = ({ const Value t85985 = get(G.S36_5584, NM(336), SITE(54905)); if (t85985.none()) goto L85983; get(t85985, NM(329), SITE(54906)); }); L85983: t85984; }))) {
(void)f6068(TX(4802), undefined);
}
return undefined;
}
}
(void)({ Value t85988 = G.S36_5584; ({ const double t85987 = ({ const double t85986 = 0.0; set(G.S36_5584, NM(1866), Value(t85986), SITE(54907)); t85986; }); set(t85988, NM(535), Value(t85987), SITE(54908)); t85987; }); });
(void)call(G.pedals_5632, undefined, nullptr, uint32_t(0));
Value t_42986 = get(G.host3_5565, NM(939), SITE(54909)); bool dead2_42987 = less(get(t_42986, NM(1840), SITE(54910)), Value(0.0), 2);
(void)({ const Value t85989 = G.host3_5565; ({ const Value t85990[] = {TX(4803)}; invoke(t85989, NM(2318), SITE(54911), t85990, uint32_t(1)); }); });
if ((less(get(get(G.S36_5584, NM(2327), SITE(54912)), NM(2328), SITE(54913)), Value(2.0), 0) && (((less(get(t_42986, NM(1840), SITE(54914)), Value(100.0), 0) || less(get(t_42986, NM(1847), SITE(54915)), Value(100.0), 0)) || less(get(t_42986, NM(1696), SITE(54916)), Value(100.0), 0)) || less(get(t_42986, NM(1921), SITE(54917)), Value(0.0), 1)))) {
{
(void)f6024();
if ((equal(get(get(G.S36_5584, NM(2327), SITE(54918)), NM(2328), SITE(54919)), Value(0.0)) && dead2_42987)) {
(void)({ const Value t85991 = G.host3_5565; ({ const Value t85992[] = {TX(3177), made(SHAPE(1053), {Value(false)})}; invoke(t85991, NM(2318), SITE(54920), t85992, uint32_t(2)); }); });
}
}
}
if ((((equal(get(get(G.S36_5584, NM(2327), SITE(54921)), NM(2328), SITE(54922)), Value(0.0)) && !dead2_42987) && equal(get(t_42986, NM(1756), SITE(54923)), Value(5.0))) && !less(get(t_42986, NM(1394), SITE(54924)), Value(0.0), 1))) {
(void)({ const Value t85993 = G.host3_5565; ({ const Value t85994[] = {TX(3177), made(SHAPE(1053), {Value(false)})}; invoke(t85993, NM(2318), SITE(54925), t85994, uint32_t(2)); }); });
}
(void)f6033();
if (({ ({ Value t85997 = G.S36_5584; ({ const Value t85996 = add(({ const Value t85995 = get(G.S36_5584, NM(1450), SITE(54926)); truthy(t85995) ? t85995 : Value(0.0); }), Value(1.0)); set(t85997, NM(1450), t85996, SITE(54927)); t85996; }); }); ((Jmod(num(get(G.S36_5584, NM(1450), SITE(54928))), 3.0) == 1.0)); })) {
{
if ((!looseEqual(({ Value t85999; t85999 = ({ const Value t86000 = get(G.S36_5584, NM(2342), SITE(54929)); if (t86000.none()) goto L85998; get(t86000, NM(110), SITE(54930)); }); L85998: t85999; }), null) && ({ Value t86001 = get(get(G.S36_5584, NM(2342), SITE(54931)), NM(110), SITE(54932)); !equal(t86001, get(G.S36_5584, NM(110), SITE(54933))); }))) {
{
(void)({ const Value t86002 = G.pa_5566; ({ const Value t86003[] = {Value(1.0), Value(0.4), TX(26), add(TX(2525), ({ const Value t86004[] = {get(G.S36_5584, NM(110), SITE(54934))}; call(G.engineOf_90, undefined, t86004, uint32_t(1)); }))}; invoke(t86002, NM(967), SITE(54935), t86003, uint32_t(4)); }); });
(void)({ const Value t86005 = G.pa_5566; ({ const Value t86006[] = {Value(1.0), Value(0.3), TX(4804), add(TX(2525), ({ const Value t86007[] = {get(get(G.S36_5584, NM(2342), SITE(54936)), NM(110), SITE(54937))}; call(G.engineOf_90, undefined, t86007, uint32_t(1)); }))}; invoke(t86005, NM(967), SITE(54938), t86006, uint32_t(4)); }); });
}
} else {
if (truthy(({ const double t86010 = Jmod(num(get(G.S36_5584, NM(1450), SITE(54939))), 2.0); !truthy(t86010) ? Value(t86010) : ({ const Value t86008 = G.pa_5566; ({ const Value t86009[] = {add(TX(4805), get(G.S36_5584, NM(110), SITE(54940)))}; invoke(t86008, NM(57), SITE(54941), t86009, uint32_t(1)); }); }); }))) {
(void)({ const Value t86011 = G.pa_5566; ({ const Value t86012[] = {Value(1.0), Value(0.4), add(TX(4805), get(G.S36_5584, NM(110), SITE(54942)))}; invoke(t86011, NM(967), SITE(54943), t86012, uint32_t(3)); }); });
} else {
(void)({ const Value t86013 = G.pa_5566; ({ const Value t86014[] = {Value(1.0), Value(0.4), TX(26), add(TX(2525), ({ const Value t86015[] = {get(G.S36_5584, NM(110), SITE(54944))}; call(G.engineOf_90, undefined, t86015, uint32_t(1)); }))}; invoke(t86013, NM(967), SITE(54945), t86014, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
Value w6044(const Call& c) { (void)c;  return Value(f6044()); }
// Clocks 21
Value w6109(const Call& c) { Globals& G = *now_; (void)c;      
return G.Clocks_195;
}
// end 363
Value w6149(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value F6_43267 = get(G.CHIP_43, NM(283), SITE(56816));
if (equal(({ Value t87709; t87709 = ({ const Value t87710 = F6_43267; if (t87710.none()) goto L87708; get(t87710, NM(2192), SITE(56817)); }); L87708: t87709; }), self)) {
(void)({ const Value t87711 = F6_43267; invoke(t87711, NM(75), SITE(56818), nullptr, uint32_t(0)); });
}
return undefined;
}
// back 1166
Value w6271(const Call& c) { (void)c;   const Value DIN3_43711 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value TOP13_43720 = c.fn->held_()[2]; const Value bodyOf3_43710 = c.fn->held_()[3]; const Value figured_43728 = c.fn->held_()[4]; const Value LEAN0_43718 = c.fn->held_()[5];  Value p_43817 = c[0]; Value S37_43818 = c[1]; Value D9_43819 = c[2]; 
Value x_43820 = get(p_43817, NM(7), SITE(57726));
(void)({ const Value t88714 = p_43817; ({ const Value t88715[] = {row({-150.0, -72.0, -128.0, -100.0, 128.0, -100.0, 150.0, -72.0, 150.0, 88.0, 138.0, 99.0, -138.0, 99.0, -150.0, 88.0}), Value(12.0), TX(5163), TX(218), Value(1.4)}; invoke(t88714, NM(278), SITE(57727), t88715, uint32_t(5)); }); });
(void)({ const Value t88716 = p_43817; ({ const Value t88717[] = {Value((-143.0)), Value((-90.0)), Value(286.0), Value(182.0), Value(9.0), ({ const Value t88718 = p_43817; ({ const Value t88719[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(92.0), TX(5164), TX(5165), TX(5166), TX(5167)}; invoke(t88718, NM(1062), SITE(57728), t88719, uint32_t(8)); }); })}; invoke(t88716, NM(82), SITE(57729), t88717, uint32_t(6)); }); });
(void)({ const Value t88720 = x_43820; invoke(t88720, NM(31), SITE(57730), nullptr, uint32_t(0)); });
(void)({ const Value t88721 = x_43820; invoke(t88721, NM(290), SITE(57731), nullptr, uint32_t(0)); });
{ double i_43821 = 0.0;
for (; (i_43821 < 90.0); (i_43821 = (i_43821 + 1.0))) {
(void)({ const Value t88723 = p_43817; ({ const Value t88724[] = {(truthy(Jmod(i_43821, 3.0)) ? TX(2424) : TX(1478)), Value(0.7), Value((-143.0)), Value(((-90.0) + (i_43821 * 2.05))), Value(143.0), Value(((-90.0) + (i_43821 * 2.05)))}; invoke(t88723, NM(48), SITE(57732), t88724, uint32_t(6)); }); });
} }
(void)({ const Value t88725 = x_43820; invoke(t88725, NM(38), SITE(57733), nullptr, uint32_t(0)); });
for (Walk t88726(listed({Value((-69.0)), Value(69.0)})); t88726.next();) { Value m3_43822 = t88726.now();
{
(void)({ const Value t88727 = p_43817; ({ const Value t88728[] = {m3_43822, Value(27.0), Value(68.0), TX(5168)}; invoke(t88727, NM(231), SITE(57734), t88728, uint32_t(4)); }); });
(void)({ const Value t88729 = p_43817; ({ const Value t88730[] = {m3_43822, Value(27.0), Value(66.8), Value(2.6), ({ const Value t88731 = p_43817; ({ const Value t88732[] = {m3_43822, Value(27.0), Value(67.0)}; invoke(t88731, NM(1047), SITE(57735), t88732, uint32_t(3)); }); })}; invoke(t88729, NM(47), SITE(57736), t88730, uint32_t(5)); }); });
(void)({ const Value t88733 = p_43817; ({ const Value t88734[] = {m3_43822, Value(27.0), Value(63.5), TX(1691), TX(4548)}; invoke(t88733, NM(683), SITE(57737), t88734, uint32_t(5)); }); });
}
}
(void)({ const Value t88735 = p_43817; ({ const Value t88736[] = {S37_43818, Value(61.0), made(SHAPE(1111), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5169), TX(5169), TX(5170)}), TX(5171)})}; invoke(t88735, NM(2509), SITE(57738), t88736, uint32_t(3)); }); });
(void)({ const Value t88737 = p_43817; ({ const Value t88738[] = {S37_43818, get(S37_43818, NM(1097), SITE(57739)), get(S37_43818, NM(288), SITE(57740)), Value(61.6), Value(2.4), TX(5171)}; invoke(t88737, NM(901), SITE(57741), t88738, uint32_t(6)); }); });
(void)({ const Value t88739 = p_43817; ({ const Value t88740[] = {S37_43818, Value(42.0), Value(12.5), TX(5169), made(SHAPE(1112), {DIN3_43711, TX(5172)})}; invoke(t88739, NM(2510), SITE(57742), t88740, uint32_t(5)); }); });
(void)({ const Value t88741 = p_43817; ({ const Value t88742[] = {TX(5173), Value((-69.0)), Value(46.0), Value(8.0), TX(5174)}; invoke(t88741, NM(596), SITE(57743), t88742, uint32_t(5)); }); });
(void)({ const Value t88743 = p_43817; ({ const Value t88744[] = {add(TX(5175), get(S37_43818, NM(2511), SITE(57744))), Value((-69.0)), Value(12.0), Value(7.0), TX(5174)}; invoke(t88743, NM(596), SITE(57745), t88744, uint32_t(5)); }); });
(void)f6269(p_43817, 69.0, 27.0, 65.0, f6258(D9_43819, TOP13_43720, bodyOf3_43710), undefined, figured_43728, LEAN0_43718, U2_43709);
(void)({ const Value t88745 = p_43817; ({ const Value t88746[] = {get(U2_43709, NM(115), SITE(57746)), Value(69.0), Value(46.0), Value(8.0), TX(5174)}; invoke(t88745, NM(596), SITE(57747), t88746, uint32_t(5)); }); });
for (Walk t88747(({ const Value t88749 = listed({TX(5131), TX(3837), TX(5132)}); invoke(t88749, NM(51), SITE(57748), nullptr, uint32_t(0)); })); t88747.next();) { const Value t88748 = listOf(t88747.now()); Value i_43823 = element(t88748, 0.0); Value n3_43824 = element(t88748, 1.0);
{
double X_43825 = ((num(i_43823) - 1.0) * 60.0);
(void)({ const Value t88750 = p_43817; ({ const Value t88751[] = {Value(X_43825), Value((-65.0)), Value(22.0), TX(5168)}; invoke(t88750, NM(231), SITE(57749), t88751, uint32_t(4)); }); });
(void)({ const Value t88752 = p_43817; ({ const Value t88753[] = {Value(X_43825), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1113), {Value(4.0), n3_43824, TX(5176), Value(1.4), TX(5169), Value(7.4), Value(0.5), (truthy(i_43823) ? TX(5171) : null)})}; invoke(t88752, NM(1133), SITE(57750), t88753, uint32_t(6)); }); });
}
}
return undefined;
}
// max 1210
Value w6274(const Call& c) { (void)c;     Value r_43833 = c[0]; 
return Value(((std::ceil(((num(r_43833) * 1.12) / 1000.0)) * 1000.0) + 1000.0));
}
// function 1400
Value w6291(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_43907 = c.fn->held_()[0];  Value n3_43912 = c[0]; Value i_43913 = c[1]; 
return ({ const Value t89093 = p_43907; ({ Arr* t89094 = array(5); spread(t89094, element(get(self, NM(200), SITE(57947)), i_43913)); t89094->push(Value(18.6)); t89094->push(Value((-125.0))); t89094->push(Value(125.0)); t89094->push(made(SHAPE(1113), {Value(4.0), n3_43912, TX(1710), Value(1.6), TX(5287), Value(7.2), Value(0.56), ((equal(i_43913, Value(0.0)) || equal(i_43913, Value(3.0))) ? TX(5286) : null)})); const Value t89094r = invoke(t89093, NM(1133), SITE(57948), t89094->a, uint32_t(t89094->n)); keep(t89094); t89094r; }); });
}
// max 1582
Value w6302(const Call& c) { (void)c;      
return Value(14000.0);
}
// back 1756
Value w6312(const Call& c) { (void)c; Value self = c.self;  const Value TALL9_43713 = c.fn->held_()[0]; const Value TAU87_43708 = c.fn->held_()[1]; const Value U2_43709 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4]; const Value figured_43728 = c.fn->held_()[5]; const Value LEAN0_43718 = c.fn->held_()[6];  Value p_44074 = c[0]; Value S37_44075 = c[1]; Value D9_44076 = c[2]; 
Value x_44077 = get(p_44074, NM(7), SITE(58232)); Value W8_44078 = TX(5412);
(void)({ const Value t89597 = p_44074; ({ const Value t89598[] = {Value((-184.0)), Value((-92.0)), Value(368.0), Value(184.0), Value(9.0), TX(5413), TX(218), Value(1.4)}; invoke(t89597, NM(82), SITE(58233), t89598, uint32_t(8)); }); });
(void)({ const Value t89599 = p_44074; ({ const Value t89600[] = {Value((-179.0)), Value((-87.0)), Value(358.0), Value(174.0), Value(6.0), ({ const Value t89601 = p_44074; ({ const Value t89602[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(87.0), TX(5414), TX(5415), TX(5416)}; invoke(t89601, NM(1062), SITE(58234), t89602, uint32_t(7)); }); }), TX(5417), Value(1.6)}; invoke(t89599, NM(82), SITE(58235), t89600, uint32_t(8)); }); });
(void)({ const Value t89603 = x_44077; invoke(t89603, NM(31), SITE(58236), nullptr, uint32_t(0)); });
(void)({ const Value t89604 = x_44077; invoke(t89604, NM(290), SITE(58237), nullptr, uint32_t(0)); });
if (!truthy(get(p_44074, NM(204), SITE(58238)))) {
{ double i_44079 = 0.0;
for (; (i_44079 < 88.0); (i_44079 = (i_44079 + 1.0))) {
{
double y_44080 = ((-86.0) + (i_44079 * 2.0));
(void)({ const Value t89606 = x_44077; invoke(t89606, NM(159), SITE(58239), nullptr, uint32_t(0)); });
(void)({ const Value t89607 = x_44077; ({ const Value t89608[] = {Value((-180.0)), Value(y_44080)}; invoke(t89607, NM(166), SITE(58240), t89608, uint32_t(2)); }); });
(void)({ const Value t89609 = x_44077; ({ const Value t89610[] = {Value((-70.0)), Value((y_44080 + (std::sin((i_44079 * 1.7)) * 3.0))), Value(50.0), Value((y_44080 - (std::cos((i_44079 * 2.3)) * 3.0))), Value(180.0), Value((y_44080 + (std::sin(i_44079) * 1.5)))}; invoke(t89609, NM(213), SITE(58241), t89610, uint32_t(6)); }); });
(void)({ const double t89611 = 0.8; set(x_44077, NM(162), Value(t89611), SITE(58242)); t89611; });
(void)({ const Value t89612 = (truthy(Jmod(i_44079, 3.0)) ? TX(5418) : TX(5419)); set(x_44077, NM(158), t89612, SITE(58243)); t89612; });
(void)({ const Value t89613 = x_44077; invoke(t89613, NM(163), SITE(58244), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t89614 = x_44077; invoke(t89614, NM(38), SITE(58245), nullptr, uint32_t(0)); });
for (Walk t89615(listed({listed({Value((-110.0)), Value(72.0)}), listed({Value(27.0), Value(62.0)})})); t89615.next();) { const Value t89616 = listOf(t89615.now()); Value m3_44081 = element(t89616, 0.0); Value r_44082 = element(t89616, 1.0);
{
double y_44083 = (less(m3_44081, Value(0.0), 0) ? 2.0 : 2.0);
(void)({ const Value t89617 = p_44074; ({ const Value t89618[] = {m3_44081, Value(y_44083), r_44082, TX(5168)}; invoke(t89617, NM(231), SITE(58246), t89618, uint32_t(4)); }); });
(void)({ const Value t89619 = p_44074; ({ const Value t89620[] = {m3_44081, Value(y_44083), Value((num(r_44082) - 1.4)), Value(2.6), ({ const Value t89621 = p_44074; ({ const Value t89622[] = {m3_44081, Value(y_44083), r_44082}; invoke(t89621, NM(1047), SITE(58247), t89622, uint32_t(3)); }); })}; invoke(t89619, NM(47), SITE(58248), t89620, uint32_t(5)); }); });
(void)({ const Value t89623 = p_44074; ({ const Value t89624[] = {m3_44081, Value(y_44083), Value((num(r_44082) - 4.0)), TX(5420), TX(5168)}; invoke(t89623, NM(683), SITE(58249), t89624, uint32_t(5)); }); });
}
}
(void)({ const Value t89625 = p_44074; ({ const Value t89626[] = {S37_44075, Value(64.0), made(SHAPE(1111), {listed({Value(10.0), Value(6.0), Value(4.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({W8_44078, W8_44078, TX(5170)}), TX(5171)})}; invoke(t89625, NM(2509), SITE(58250), t89626, uint32_t(3)); }); });
(void)({ const Value t89627 = p_44074; ({ const Value t89628[] = {S37_44075, get(S37_44075, NM(1097), SITE(58251)), get(S37_44075, NM(288), SITE(58252)), Value(64.6), Value(2.4), TX(5171)}; invoke(t89627, NM(901), SITE(58253), t89628, uint32_t(6)); }); });
(void)({ const Value t89629 = p_44074; ({ const Value t89630[] = {S37_44075, Value(46.6), Value(10.6), W8_44078, made(SHAPE(1112), {TALL9_43713, TX(5172)})}; invoke(t89629, NM(2510), SITE(58254), t89630, uint32_t(5)); }); });
(void)({ const Value t89631 = p_44074; ({ const Value t89632[] = {add(TX(5421), get(S37_44075, NM(2511), SITE(58255))), Value((-110.0)), Value(57.0), Value(7.0), TX(5174), made(SHAPE(1115), {Value(52.0)})}; invoke(t89631, NM(596), SITE(58256), t89632, uint32_t(6)); }); });
(void)({ const Value t89633 = p_44074; ({ const Value t89634[] = {Value((-110.0)), Value(2.0), Value(34.0), TX(5413)}; invoke(t89633, NM(231), SITE(58257), t89634, uint32_t(4)); }); });
(void)({ const Value t89635 = p_44074; ({ const Value t89636[] = {Value((-110.0)), Value(2.0), Value(33.0), Value(1.2), W8_44078}; invoke(t89635, NM(47), SITE(58258), t89636, uint32_t(5)); }); });
{ double i_44084 = 0.0;
for (; (i_44084 < 60.0); (i_44084 = (i_44084 + 1.0))) {
{
double a2_44085 = ((i_44084 * num(TAU87_43708)) / 60.0); double c2_44086 = std::cos(a2_44085); double s2_44087 = std::sin(a2_44085); bool h4_44088 = (Jmod(i_44084, 5.0) == 0.0);
(void)({ const Value t89638 = p_44074; ({ const Value t89639[] = {W8_44078, Value((h4_44088 ? 1.6 : 0.8)), Value(((-110.0) + (c2_44086 * 32.0))), Value((2.0 + (s2_44087 * 32.0))), Value(((-110.0) + (c2_44086 * (h4_44088 ? 26.5 : 29.0)))), Value((2.0 + (s2_44087 * (h4_44088 ? 26.5 : 29.0))))}; invoke(t89638, NM(48), SITE(58259), t89639, uint32_t(6)); }); });
}
} }
(void)f6269(p_44074, 26.0, 2.0, 60.0, f6258(D9_44076, TOP13_43720, bodyOf3_43710), undefined, figured_43728, LEAN0_43718, U2_43709);
(void)({ const Value t89640 = p_44074; ({ const Value t89641[] = {get(U2_43709, NM(115), SITE(58260)), Value(26.0), Value((-16.0)), Value(7.4), TX(5174)}; invoke(t89640, NM(596), SITE(58261), t89641, uint32_t(5)); }); });
for (Walk t89642(get(self, NM(1154), SITE(58262))); t89642.next();) { const Value t89643 = listOf(t89642.now()); Value X_44089 = element(t89643, 0.0); Value y_44090 = element(t89643, 1.0); Value n3_44091 = element(t89643, 2.0);
{
(void)({ const Value t89644 = p_44074; ({ const Value t89645[] = {X_44089, y_44090, Value(21.5), TX(5168)}; invoke(t89644, NM(231), SITE(58263), t89645, uint32_t(4)); }); });
(void)({ const Value t89646 = p_44074; ({ const Value t89647[] = {X_44089, y_44090, Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1113), {Value(4.0), n3_44091, TX(5422), Value(1.6), W8_44078, Value(7.2), Value(0.5), (equal(n3_44091, TX(5132)) ? TX(5171) : null)})}; invoke(t89646, NM(1133), SITE(58264), t89647, uint32_t(6)); }); });
}
}
return undefined;
}
// live 1909
Value w6323(const Call& c) { (void)c; Value self = c.self;  const Value water5_43703 = c.fn->held_()[0]; const Value oilP2_43701 = c.fn->held_()[1]; const Value fuel2_43704 = c.fn->held_()[2]; const Value TAU87_43708 = c.fn->held_()[3]; const Value clk2_43698 = c.fn->held_()[4]; const Value SOFT8_43716 = c.fn->held_()[5]; const Value TOP13_43720 = c.fn->held_()[6]; const Value bodyOf3_43710 = c.fn->held_()[7]; const Value clamp52_43700 = c.fn->held_()[8]; const Value U2_43709 = c.fn->held_()[9];  Value p_44156 = c[0]; Value S37_44157 = c[1]; Value D9_44158 = c[2]; Value v_44159 = c[3]; 
Value t_44160 = get(v_44159, NM(122), SITE(58356)); Value N8_44161 = TX(5459); Value d_44162 = construct(global(NM(511), SITE(58357)), nullptr, uint32_t(0));
(void)({ const Value t89806 = listed({({ const Value t89803[] = {t_44160}; call(water5_43703, undefined, t89803, uint32_t(1)); }), ({ const Value t89804[] = {t_44160}; call(oilP2_43701, undefined, t89804, uint32_t(1)); }), ({ const Value t89805[] = {t_44160, D9_44158}; call(fuel2_43704, undefined, t89805, uint32_t(2)); }), Value((truthy(get(t_44160, NM(2322), SITE(58359))) ? 0.56 : (truthy(get(v_44159, NM(101), SITE(58358))) ? 0.36 : 0.5)))}); ({ const Value t89807[] = {Value(function(w6324, "", 2, {p_44156, N8_44161, self}, 2))}; invoke(t89806, NM(21), SITE(58360), t89807, uint32_t(1)); }); });
double h4_44163 = ({ double t89810 = Jmod(num(({ const Value t89808 = d_44162; invoke(t89808, NM(1267), SITE(58361), nullptr, uint32_t(0)); })), 12.0); (t89810 + (num(({ const Value t89809 = d_44162; invoke(t89809, NM(1268), SITE(58362), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_44164 = ({ const Value t89811 = d_44162; invoke(t89811, NM(1268), SITE(58363), nullptr, uint32_t(0)); });
(void)({ const Value t89812 = p_44156; ({ const Value t89813[] = {Value(70.0), Value(6.0), Value((((h4_44163 / 12.0) * num(TAU87_43708)) - (M_PI / 2.0))), TX(5178), Value(8.4), Value(2.0), N8_44161, Value(0.0)}; invoke(t89812, NM(552), SITE(58364), t89813, uint32_t(8)); }); });
(void)({ const Value t89814 = p_44156; ({ const Value t89815[] = {Value(70.0), Value(6.0), Value((((num(m3_44164) / 60.0) * num(TAU87_43708)) - (M_PI / 2.0))), TX(5178), Value(12.6), Value(1.6), N8_44161, Value(0.0)}; invoke(t89814, NM(552), SITE(58365), t89815, uint32_t(8)); }); });
(void)f6257(p_44156, get(v_44159, NM(899), SITE(58366)), Value((-70.0)), Value(9.0), 10.0, 3.0, undefined, undefined, SOFT8_43716);
(void)({ Value t89818 = get(v_44159, NM(35), SITE(58367)); f6257(p_44156, t89818, Value((-70.0)), Value((-11.6)), 9.0, 1.0, ({ const Value t89816 = v_44159; ({ const Value t89817[] = {TX(5156), TX(5177)}; invoke(t89816, NM(239), SITE(58368), t89817, uint32_t(2)); }); }), undefined, SOFT8_43716); });
for (Walk t89819(listed({listed({Value((-70.0)), ({ const Value t89821[] = {Value(((-130.0) + (260.0 * num(f6262(v_44159, f6258(D9_44158, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t89821, uint32_t(1)); })}), listed({Value(70.0), ({ const Value t89822 = p_44156; ({ const Value t89823[] = {S37_44157, get(v_44159, NM(0), SITE(58369))}; invoke(t89822, NM(1385), SITE(58370), t89823, uint32_t(2)); }); })})})); t89819.next();) { const Value t89820 = listOf(t89819.now()); Value X_44167 = element(t89820, 0.0); Value w_44168 = element(t89820, 1.0);
{
(void)({ const Value t89824 = p_44156; ({ const Value t89825[] = {X_44167, Value((-30.0)), w_44168, TX(5253), Value(54.0), Value(3.4), N8_44161, Value(10.0)}; invoke(t89824, NM(552), SITE(58371), t89825, uint32_t(8)); }); });
(void)({ const Value t89826 = p_44156; ({ const Value t89827[] = {X_44167, Value((-30.0)), Value(7.4), TX(5460)}; invoke(t89826, NM(231), SITE(58372), t89827, uint32_t(4)); }); });
(void)({ const Value t89828 = p_44156; ({ const Value t89829[] = {X_44167, Value((-30.0)), Value(3.0), TX(5461)}; invoke(t89828, NM(231), SITE(58373), t89829, uint32_t(4)); }); });
}
}
return undefined;
}
// heat 3846
Value w6451(const Call& c) { (void)c;     Value p_45026 = c[0]; Value x_45027 = c[1]; Value y_45028 = c[2]; Value h4_45029 = c[3]; Value c2_45030 = c[4]; Value w_45031 = c[5]; 
double q2_45032 = (num(h4_45029) / 2.0);
(void)({ const Value t91853 = p_45026; ({ const Value t91854[] = {c2_45030, w_45031, x_45027, Value((num(y_45028) - q2_45032)), x_45027, add(y_45028, Value((q2_45032 * 0.3)))}; invoke(t91853, NM(48), SITE(59544), t91854, uint32_t(6)); }); });
(void)({ const Value t91855 = p_45026; ({ const Value t91856[] = {c2_45030, w_45031, x_45027, Value((num(y_45028) - (q2_45032 * 0.8))), add(x_45027, Value((q2_45032 * 0.5))), Value((num(y_45028) - (q2_45032 * 0.8)))}; invoke(t91855, NM(48), SITE(59545), t91856, uint32_t(6)); }); });
(void)({ const Value t91857 = p_45026; ({ const Value t91858[] = {c2_45030, w_45031, x_45027, Value((num(y_45028) - (q2_45032 * 0.3))), add(x_45027, Value((q2_45032 * 0.5))), Value((num(y_45028) - (q2_45032 * 0.3)))}; invoke(t91857, NM(48), SITE(59546), t91858, uint32_t(6)); }); });
(void)({ const Value t91859 = p_45026; ({ const Value t91860[] = {x_45027, add(y_45028, Value((q2_45032 * 0.35))), Value((q2_45032 * 0.26)), c2_45030}; invoke(t91859, NM(231), SITE(59547), t91860, uint32_t(4)); }); });
for (Walk t91861(listed({Value((-1.0)), Value(1.0)})); t91861.next();) { Value m3_45033 = t91861.now();
(void)({ const Value t91862 = p_45026; ({ const Value t91863[] = {c2_45030, w_45031, add(x_45027, Value(((num(m3_45033) * q2_45032) * 0.45))), add(y_45028, Value((q2_45032 * 0.55))), add(x_45027, Value(((num(m3_45033) * q2_45032) * 0.75))), add(y_45028, Value((q2_45032 * 0.4))), add(x_45027, Value((num(m3_45033) * q2_45032))), add(y_45028, Value((q2_45032 * 0.55)))}; invoke(t91862, NM(48), SITE(59548), t91863, uint32_t(8)); }); });
}
(void)({ const Value t91864 = p_45026; ({ const Value t91865[] = {c2_45030, w_45031, Value((num(x_45027) - q2_45032)), add(y_45028, Value(q2_45032)), Value((num(x_45027) - (q2_45032 * 0.5))), add(y_45028, Value((q2_45032 * 0.82))), x_45027, add(y_45028, Value(q2_45032)), add(x_45027, Value((q2_45032 * 0.5))), add(y_45028, Value((q2_45032 * 0.82))), add(x_45027, Value(q2_45032)), add(y_45028, Value(q2_45032))}; invoke(t91864, NM(48), SITE(59549), t91865, uint32_t(12)); }); });
return undefined;
}
// A 4320
Value w6498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_45362 = c[0]; Value v_45363 = c[1]; 
(void)(v_45363 = ({ const Value t92414[] = {v_45363, Value(((-num(get(S37_45362, NM(288), SITE(59919)))) * 0.012)), Value((num(get(S37_45362, NM(288), SITE(59920))) * 1.012))}; call(G.clamp2_98, undefined, t92414, uint32_t(3)); }));
if (truthy(get(S37_45362, NM(438), SITE(59921)))) {
{
Value b_45364 = get(S37_45362, NM(438), SITE(59922));
{ double i_45365 = 1.0;
for (; ({ double t92416 = i_45365; less(Value(t92416), lengthOf(b_45364, SITE(59923)), 0); }); (i_45365 = (i_45365 + 1.0))) {
if ((({ Value t92417 = v_45363; less(t92417, element(element(b_45364, i_45365), 0.0), 2); }) || ({ double t92418 = i_45365; (t92418 == (num(lengthOf(b_45364, SITE(59924))) - 1.0)); }))) {
return ({ const Value t92419[] = {({ Value t92425 = element(element(b_45364, (i_45365 - 1.0)), 1.0); add(t92425, Value(({ double t92424 = ({ double t92422 = ({ Value t92420 = element(element(b_45364, i_45365), 1.0); (num(t92420) - num(element(element(b_45364, (i_45365 - 1.0)), 1.0))); }); (t92422 * ({ Value t92421 = v_45363; (num(t92421) - num(element(element(b_45364, (i_45365 - 1.0)), 0.0))); })); }); (t92424 / ({ Value t92423 = element(element(b_45364, i_45365), 0.0); (num(t92423) - num(element(element(b_45364, (i_45365 - 1.0)), 0.0))); })); }))); })}; call(G.clk_99, undefined, t92419, uint32_t(1)); });
}
} }
}
}
return ({ const Value t92426[] = {({ Value t92430 = get(S37_45362, NM(2505), SITE(59925)); add(t92430, Value(({ double t92429 = ({ double t92428 = ({ Value t92427 = get(S37_45362, NM(2506), SITE(59926)); (num(t92427) - num(get(S37_45362, NM(2505), SITE(59927)))); }); (t92428 * num(v_45363)); }); (t92429 / num(get(S37_45362, NM(288), SITE(59928)))); }))); })}; call(G.clk_99, undefined, t92426, uint32_t(1)); });
}
// small 4382
Value w6506(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45429 = c[0]; Value py2_45430 = c[1]; Value r_45431 = c[2]; Value a0_45432 = c[3]; Value a1_45433 = c[4]; Value t92539 = c[5]; if (t92539.undef()) t92539 = Value(object()); Value o_45434 = t92539; 
Value n3_45435 = ({ const Value t92540 = get(o_45434, NM(115), SITE(60018)); truthy(t92540) ? t92540 : Value(4.0); });
(void)({ const Value t92541 = self; ({ const Value t92542[] = {px3_45429, py2_45430, r_45431, ({ const Value t92543 = get(o_45434, NM(206), SITE(60019)); truthy(t92543) ? t92543 : TX(5159); })}; invoke(t92541, NM(231), SITE(60020), t92542, uint32_t(4)); }); });
(void)({ const Value t92544 = self; ({ Arr* t92545 = array(4); t92545->push(px3_45429); t92545->push(py2_45430); t92545->push(Value((num(r_45431) - num(({ const Value t92546 = get(o_45434, NM(2512), SITE(60021)); truthy(t92546) ? t92546 : Value(1.6); }))))); spread(t92545, ({ const Value t92547 = get(o_45434, NM(644), SITE(60022)); truthy(t92547) ? t92547 : listed({TX(5180), TX(5168)}); })); const Value t92545r = invoke(t92544, NM(683), SITE(60023), t92545->a, uint32_t(t92545->n)); keep(t92545); t92545r; }); });
{ double i_45436 = 0.0;
for (; less(Value(i_45436), n3_45435, 2); (i_45436 = (i_45436 + 1.0))) {
{
Value a2_45437 = ({ const Value t92549[] = {({ const Value t92550[] = {a0_45432, a1_45433, Value((i_45436 / num(n3_45435)))}; call(G.mix_100, undefined, t92550, uint32_t(3)); })}; call(G.clk_99, undefined, t92549, uint32_t(1)); }); double c2_45438 = std::cos(num(a2_45437)); double s2_45439 = std::sin(num(a2_45437)); double R3_45440 = ({ double t92552 = (num(r_45431) - num(({ const Value t92551 = get(o_45434, NM(2512), SITE(60024)); truthy(t92551) ? t92551 : Value(1.6); }))); (t92552 - (num(r_45431) * 0.07)); });
(void)({ const Value t92553 = self; ({ const Value t92554[] = {(truthy(({ const Value t92558 = get(o_45434, NM(1275), SITE(60027)); !truthy(t92558) ? t92558 : Value(({ double t92557 = i_45436; (t92557 >= (num(n3_45435) - num(({ const Value t92556 = get(o_45434, NM(2535), SITE(60028)); !t92556.none() ? t92556 : Value(1.0); })))); })); })) ? get(o_45434, NM(1275), SITE(60025)) : ({ const Value t92555 = get(o_45434, NM(239), SITE(60026)); truthy(t92555) ? t92555 : TX(5780); })), Value((truthy(Jmod(i_45436, 2.0)) ? (num(r_45431) * 0.035) : (num(r_45431) * 0.06))), add(px3_45429, Value((c2_45438 * R3_45440))), add(py2_45430, Value((s2_45439 * R3_45440))), add(px3_45429, Value(((c2_45438 * R3_45440) * 0.8))), add(py2_45430, Value(((s2_45439 * R3_45440) * 0.8)))}; invoke(t92553, NM(48), SITE(60029), t92554, uint32_t(6)); }); });
}
} }
if (truthy(get(o_45434, NM(64), SITE(60030)))) {
(void)({ const Value t92559 = self; ({ const Value t92560[] = {get(o_45434, NM(64), SITE(60031)), px3_45429, add(py2_45430, Value((num(r_45431) * num(({ const Value t92561 = get(o_45434, NM(1053), SITE(60032)); truthy(t92561) ? t92561 : Value(0.52); }))))), ({ const Value t92562 = get(o_45434, NM(2513), SITE(60033)); truthy(t92562) ? t92562 : Value((num(r_45431) * 0.34)); }), ({ const Value t92564 = ({ const Value t92563 = get(o_45434, NM(1517), SITE(60034)); truthy(t92563) ? t92563 : get(o_45434, NM(239), SITE(60035)); }); truthy(t92564) ? t92564 : TX(5164); }), made(SHAPE(108), {Value(6.6)})}; invoke(t92559, NM(596), SITE(60036), t92560, uint32_t(6)); }); });
}
return undefined;
}
// function 6384
Value w6712(const Call& c) { (void)c;   const Value v_46377 = c.fn->held_()[0]; const Value S37_46375 = c.fn->held_()[1];  Value f3_46379 = c[0]; 
return (truthy(({ const Value t95536 = v_46377; ({ const Value t95537[] = {f3_46379}; invoke(t95536, NM(204), SITE(61938), t95537, uint32_t(1)); }); })) ? (less(f3_46379, get(S37_46375, NM(1097), SITE(61937)), 3) ? TX(5497) : TX(6305)) : Value(0.0));
}
// S 6945
Value w6774(const Call& c) { (void)c;     Value k_46683 = c[0]; Value x_46684 = c[1]; Value y_46685 = c[2]; Value r_46686 = c[3]; Value o_46687 = c[4]; 
return ({ Obj* t96240 = object(5); t96240->put(NM(135), k_46683); t96240->put(NM(7), x_46684); t96240->put(NM(8), y_46685); t96240->put(NM(126), r_46686); copyInto(t96240, o_46687); Value{t96240}; });
}
// X 7129
double f6791(double i_46781, double n3_46775) { 
return ((-13.2) + ((i_46781 / n3_46775) * 26.4));
}
// parts2 8329
Value w6939(const Call& c) { Globals& G = *now_; (void)c;     Value A3_47382 = c[0]; Value s2_47383 = c[1]; Value key7_47384 = c[2]; 
if (!truthy(A3_47382)) {
return G.START_210;
}
Value M7_47385 = get(A3_47382, NM(1668), SITE(64336)); Value sky2_47386 = get(M7_47385, NM(321), SITE(64337)); double land_47387 = ({ double t97958 = (0.67 * num(({ const Value t97956[] = {get(M7_47385, NM(197), SITE(64338)), Value((num(s2_47383) - 30.0)), add(s2_47383, Value(700.0)), Value(100.0)}; call(G.span_214, undefined, t97956, uint32_t(4)); }))); (t97958 + (0.33 * num(({ const Value t97957[] = {get(M7_47385, NM(621), SITE(64339)), Value((num(s2_47383) - 30.0)), add(s2_47383, Value(700.0)), Value(200.0)}; call(G.span_214, undefined, t97957, uint32_t(4)); })))); }); bool up6_47388 = less(get(M7_47385, NM(2617), SITE(64340)), Value(0.0), 1);
Value v_47389 = listed({Value((equal(get(M7_47385, NM(2637), SITE(64341)), null) ? 0.0 : 1.0)), Value((up6_47388 ? land_47387 : 0.0)), (up6_47388 ? ({ const Value t97959[] = {get(M7_47385, NM(197), SITE(64342)), Value((num(s2_47383) - 30.0)), add(s2_47383, Value(260.0)), Value(100.0), G.built_215}; call(G.span_214, undefined, t97959, uint32_t(5)); }) : Value(0.0)), Value((!truthy(sky2_47386) ? 0.0 : (truthy(element(get(sky2_47386, NM(135), SITE(64344)), 0.0)) ? 1.0 : (0.96 * num(({ const Value t97960 = get(sky2_47386, NM(2638), SITE(64343)); truthy(t97960) ? t97960 : Value(0.0); })))))), Value((truthy(({ Value t97962; t97962 = ({ const Value t97965 = ({ const Value t97963 = get(M7_47385, NM(1391), SITE(64345)); ({ const Value t97964[] = {key7_47384}; invoke(t97963, NM(176), SITE(64346), t97964, uint32_t(1)); }); }); if (t97965.none()) goto L97961; get(t97965, NM(531), SITE(64347)); }); L97961: t97962; })) ? 1.0 : 0.0))});
if (truthy(get(get(A3_47382, NM(4), SITE(64348)), NM(92), SITE(64349)))) {
return ({ const Value t97966 = G.WORDS_209; ({ const Value t97967[] = {Value(function(w6940, "", 2, {v_47389}, 2))}; invoke(t97966, NM(16), SITE(64350), t97967, uint32_t(1)); }); });
}
return ({ const Value t97968 = G.WORDS_209; ({ const Value t97969[] = {Value(function(w6941, "", 2, {v_47389}, 2))}; invoke(t97968, NM(16), SITE(64351), t97969, uint32_t(1)); }); });
}
// say 8350
Value w6944(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value words2_47396 = c[0]; 
(void)({ const Value t97981 = self; invoke(t97981, NM(854), SITE(64361), nullptr, uint32_t(0)); });
(void)({ const Value t97982 = words2_47396; set(self, NM(2639), t97982, SITE(64362)); t97982; });
(void)({ const double t97983 = 6.0; set(self, NM(12), Value(t97983), SITE(64363)); t97983; });
return undefined;
}
// clamp4 8443
Value w6957(const Call& c) { (void)c;     Value x_47452 = c[0]; Value t98150 = c[1]; if (t98150.undef()) t98150 = Value(0.0); Value a2_47453 = t98150; Value t98151 = c[2]; if (t98151.undef()) t98151 = Value(1.0); Value b_47454 = t98151; 
return (less(x_47452, a2_47453, 0) ? a2_47453 : (less(x_47452, b_47454, 1) ? b_47454 : x_47452));
}
// resetTransform 11056
Value w7111(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = false);
(void)({ const Value t99443 = get(G.P2_406, NM(2655), SITE(65461)); ({ const Value t99444[] = {self}; invoke(t99443, NM(226), SITE(65462), t99444, uint32_t(1)); }); });
return undefined;
}
// r 11251
Value f7125(double n3_48294, Value sd_48287, Value i_48284, Value t_48285) { Globals& G = *now_; 
return ({ const Value t99531[] = {sd_48287, Value((2600.0 + n3_48294)), i_48284, t_48285}; call(G.hash_226, undefined, t99531, uint32_t(4)); });
}
// level 11265
Value w7126(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_48302 = c[0]; Value low9_48303 = c[1]; 
double lo_48304 = 1000000000.0; double hi_48305 = (-1000000000.0);
{ double q2_48310 = (-6.0);
for (; (q2_48310 <= 6.0); (q2_48310 = (q2_48310 + 1.0))) {
{
Value h4_48311 = ({ const Value t99533 = get(self, NM(4), SITE(65553)); ({ const Value t99534[] = {({ Value t99536 = get(b_48302, NM(77), SITE(65554)); add(t99536, Value(({ double t99535 = (q2_48310 / 6.0); (t99535 * num(get(b_48302, NM(345), SITE(65555)))); }))); })}; invoke(t99533, NM(40), SITE(65556), t99534, uint32_t(1)); }); });
(void)(lo_48304 = Jmin(lo_48304, num(h4_48311)));
(void)(hi_48305 = Jmax(hi_48305, num(h4_48311)));
}
} }
Value X3_48306 = ({ const Value t99537 = listed({Value((-0.45)), Value(0.0), Value(0.45)}); ({ const Value t99538[] = {Value(function(w7127, "", 1, {b_48302}, 2))}; invoke(t99537, NM(16), SITE(65557), t99538, uint32_t(1)); }); }); double edge5_48307 = num(({ const Value t99539 = global(NM(14), SITE(65558)); ({ Arr* t99540 = array(1); spread(t99540, ({ const Value t99541 = X3_48306; ({ const Value t99542[] = {Value(function(w7128, "", 1, {self}, 2))}; invoke(t99541, NM(16), SITE(65559), t99542, uint32_t(1)); }); })); const Value t99540r = invoke(t99539, NM(288), SITE(65560), t99540->a, uint32_t(t99540->n)); keep(t99540); t99540r; }); })); Value most_48308 = ({ const Value t99543[] = {get(b_48302, NM(197), SITE(65561)), Value(edge5_48307)}; call(G.sill_445, undefined, t99543, uint32_t(2)); }); Value here3_48309 = ({ const Value t99544 = get(self, NM(4), SITE(65562)); ({ const Value t99545[] = {get(b_48302, NM(77), SITE(65563))}; invoke(t99544, NM(40), SITE(65564), t99545, uint32_t(1)); }); });
if (equal(get(b_48302, NM(56), SITE(65565)), TX(2085))) {
{
if (((lo_48304 < 24.0) || (hi_48305 > 420.0))) {
return null;
}
(void)({ const double t99546 = 0.0; set(b_48302, NM(171), Value(t99546), SITE(65566)); t99546; });
}
} else {
{
(void)({ const double t99548 = ({ double t99547 = (num(here3_48309) - (num(low9_48303) * num(most_48308))); Jmin(t99547, (lo_48304 - 1.6)); }); set(b_48302, NM(171), Value(t99548), SITE(65567)); t99548; });
if (((({ double t99549 = (num(here3_48309) - num(get(b_48302, NM(171), SITE(65568)))); (t99549 > (num(most_48308) * 1.05)); }) || ({ double t99551 = ({ double t99550 = hi_48305; (t99550 - num(get(b_48302, NM(171), SITE(65569)))); }); (t99551 > (num(most_48308) * 1.5)); })) || less(get(b_48302, NM(171), SITE(65570)), Value(0.4), 0))) {
return null;
}
}
}
(void)({ const double t99553 = std::sqrt(({ Value t99552 = get(b_48302, NM(197), SITE(65571)); (num(t99552) * num(get(b_48302, NM(337), SITE(65572)))); })); set(b_48302, NM(553), Value(t99553), SITE(65573)); t99553; });
(void)({ const double t99555 = (std::log(({ Value t99554 = get(b_48302, NM(337), SITE(65574)); (num(t99554) / num(get(b_48302, NM(197), SITE(65575)))); })) / 2.0); set(b_48302, NM(90), Value(t99555), SITE(65576)); t99555; });
return b_48302;
}
// blackfarm 11839
Value w7164(const Call& c) { Globals& G = *now_; (void)c;     Value K_48536 = c[0]; Value i_48537 = c[1]; Value T4_48538 = c[2]; 
const Value t100118 = T4_48538; needObject(t100118); Value r_48539 = get(t100118, NM(126), SITE(65986)); double m3_48540 = (num(get(T4_48538, NM(235), SITE(65987))) * 1.05); double dir_48541 = (less(({ const Value t100119[] = {Value(1.0)}; call(r_48539, undefined, t100119, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_48542 = ({ const Value t100120[] = {K_48536, get(T4_48538, NM(83), SITE(65988)), add(get(T4_48538, NM(8), SITE(65989)), Value(1.0)), Value(m3_48540), get(T4_48538, NM(48), SITE(65990)), Value(dir_48541)}; call(G.pen_465, undefined, t100120, uint32_t(6)); }); Value wood4_48543 = ({ const Value t100121 = T4_48538; ({ const Value t100122[] = {({ Value t100124 = listed({listed({Value(88.0), Value(62.0), Value(46.0)}), listed({Value(74.0), Value(56.0), Value(46.0)}), listed({Value(102.0), Value(74.0), Value(54.0)})}); element(t100124, double(i32((num(({ const Value t100123[] = {Value(2.0)}; call(r_48539, undefined, t100123, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t100121, NM(240), SITE(65991), t100122, uint32_t(1)); }); }); Value roof4_48544 = (less(get(K_48536, NM(332), SITE(65994)), Value(0.4), 1) ? ({ const Value t100125 = T4_48538; ({ const Value t100126[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t100125, NM(240), SITE(65992), t100126, uint32_t(1)); }); }) : ({ const Value t100127 = T4_48538; ({ const Value t100128[] = {({ Value t100130 = listed({listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(92.0), Value(82.0), Value(78.0)}), listed({Value(128.0), Value(82.0), Value(64.0)})}); element(t100130, double(i32((num(({ const Value t100129[] = {Value(3.0)}; call(r_48539, undefined, t100129, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t100127, NM(240), SITE(65993), t100128, uint32_t(1)); }); })); double w_48545 = 24.0; Value white2_48546 = ({ const Value t100131 = T4_48538; ({ const Value t100132[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; invoke(t100131, NM(240), SITE(65995), t100132, uint32_t(1)); }); });
(void)({ const double t100133 = ((m3_48540 > 2.5) ? 1.0 : 0.8); set(get(K_48536, NM(128), SITE(65996)), NM(162), Value(t100133), SITE(65997)); t100133; });
(void)({ const Value t100134 = P14_48542; ({ const Value t100135[] = {Value(0.0), Value((-0.5)), Value(w_48545), Value(2.8), white2_48546}; invoke(t100134, NM(82), SITE(65998), t100135, uint32_t(5)); }); });
(void)({ const Value t100136 = P14_48542; ({ const Value t100137[] = {Value(0.0), Value(2.3), Value(w_48545), Value(5.4), wood4_48543}; invoke(t100136, NM(82), SITE(65999), t100137, uint32_t(5)); }); });
if ((m3_48540 > 1.4)) {
{
{ double f3_48547 = 0.0;
for (; (f3_48547 < 2.0); (f3_48547 = (f3_48547 + 1.0))) {
{ double e_48548 = 0.0;
for (; (e_48548 < 4.0); (e_48548 = (e_48548 + 1.0))) {
{ double q2_48549 = 0.0;
for (; (q2_48549 < 2.0); (q2_48549 = (q2_48549 + 1.0))) {
(void)({ const Value t100141 = P14_48542; ({ const Value t100142[] = {Value(({ double t100143 = (1.5 + (e_48548 * 3.1)); (t100143 + (q2_48549 * 1.05)); })), Value((3.0 + (f3_48547 * 2.6))), Value(0.85), Value(1.0), ({ const Value t100144[] = {K_48536, ({ const Value t100145[] = {get(i_48537, NM(106), SITE(66000)), Value(f3_48547), Value(e_48548)}; call(G.hash_226, undefined, t100145, uint32_t(3)); })}; call(G.pane_466, undefined, t100144, uint32_t(2)); }), Value((m3_48540 > 3.0))}; invoke(t100141, NM(82), SITE(66001), t100142, uint32_t(6)); }); });
} }
} }
} }
(void)({ const Value t100146 = P14_48542; ({ const Value t100147[] = {Value((-0.4)), Value(4.9), Value(14.6), Value(0.8), ({ const Value t100148 = T4_48538; ({ const Value t100149[] = {listed({Value(70.0), Value(48.0), Value(36.0)})}; invoke(t100148, NM(240), SITE(66002), t100149, uint32_t(1)); }); })}; invoke(t100146, NM(82), SITE(66003), t100147, uint32_t(5)); }); });
if ((less(get(K_48536, NM(332), SITE(66004)), Value(0.3), 0) && less(get(get(K_48536, NM(171), SITE(66005)), NM(263), SITE(66006)), Value(0.1), 1))) {
(void)({ const Value t100150 = P14_48542; ({ const Value t100151[] = {Value((-0.3)), Value(5.7), Value(14.4), Value(0.3), ({ const Value t100152 = T4_48538; ({ const Value t100153[] = {listed({Value(190.0), Value(58.0), Value(58.0)})}; invoke(t100152, NM(240), SITE(66007), t100153, uint32_t(1)); }); }), Value(false)}; invoke(t100150, NM(82), SITE(66008), t100151, uint32_t(6)); }); });
}
{ double e_48550 = 0.0;
for (; (e_48550 < 4.0); (e_48550 = (e_48550 + 1.0))) {
(void)({ const Value t100155 = P14_48542; ({ const Value t100156[] = {Value((1.8 + (e_48550 * 3.1))), Value(0.7), Value(1.0), Value(0.9), ({ const Value t100157[] = {K_48536, ({ const Value t100158[] = {get(i_48537, NM(106), SITE(66009)), Value(7.0), Value(e_48550)}; call(G.hash_226, undefined, t100158, uint32_t(3)); })}; call(G.pane_466, undefined, t100157, uint32_t(2)); }), Value(false)}; invoke(t100155, NM(82), SITE(66010), t100156, uint32_t(6)); }); });
} }
(void)({ const Value t100159 = P14_48542; ({ const Value t100160[] = {Value(17.0), Value((-0.3)), Value(2.6), Value(2.5), ({ const Value t100161 = T4_48538; ({ const Value t100162[] = {listed({Value(64.0), Value(46.0), Value(38.0)})}; invoke(t100161, NM(240), SITE(66011), t100162, uint32_t(1)); }); })}; invoke(t100159, NM(82), SITE(66012), t100160, uint32_t(5)); }); });
}
}
(void)({ const Value t100163 = P14_48542; ({ const Value t100164[] = {listed({listed({Value((-3.0)), Value(5.9)}), listed({Value((-1.6)), Value(8.6)}), listed({Value(4.0), Value(13.6)}), listed({Value((w_48545 - 4.0)), Value(13.6)}), listed({Value((w_48545 + 1.2)), Value(8.6)}), listed({Value((w_48545 + 3.0)), Value(3.4)}), listed({Value((w_48545 - 1.0)), Value(4.6)}), listed({Value(15.4), Value(7.0)}), listed({Value((-0.4)), Value(7.4)})}), roof4_48544}; invoke(t100163, NM(245), SITE(66013), t100164, uint32_t(2)); }); });
if ((m3_48540 > 1.6)) {
(void)({ const Value t100165 = P14_48542; ({ const Value t100166[] = {listed({listed({listed({Value((-2.2)), Value(7.5)}), listed({Value((w_48545 + 1.6)), Value(6.9)})}), listed({listed({Value((-0.4)), Value(9.7)}), listed({Value((w_48545 + 0.3)), Value(9.4)})}), listed({listed({Value(1.7), Value(11.6)}), listed({Value((w_48545 - 1.8)), Value(11.6)})})}), ({ const Value t100167 = K_48536; ({ const Value t100168[] = {({ const Value t100169 = K_48536; ({ const Value t100170[] = {get(get(K_48536, NM(171), SITE(66014)), NM(78), SITE(66015)), G.BLACK4_463, Value(0.4)}; invoke(t100169, NM(234), SITE(66016), t100170, uint32_t(3)); }); }), Value(0.28)}; invoke(t100167, NM(233), SITE(66017), t100168, uint32_t(2)); }); }), Value(0.6)}; invoke(t100165, NM(246), SITE(66018), t100166, uint32_t(3)); }); });
}
(void)({ const Value t100171 = P14_48542; ({ const Value t100172[] = {Value(8.0), Value(13.4), Value(1.1), Value(1.9), ({ const Value t100173 = T4_48538; ({ const Value t100174[] = {listed({Value(168.0), Value(158.0), Value(146.0)})}; invoke(t100173, NM(240), SITE(66019), t100174, uint32_t(1)); }); })}; invoke(t100171, NM(82), SITE(66020), t100172, uint32_t(5)); }); });
if (less(({ const Value t100175[] = {Value(5.0)}; call(r_48539, undefined, t100175, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t100176 = P14_48542; ({ const Value t100177[] = {Value((w_48545 + 6.0)), Value((-0.3)), Value(5.0), Value(3.2), wood4_48543}; invoke(t100176, NM(82), SITE(66021), t100177, uint32_t(5)); }); });
(void)({ const Value t100178 = P14_48542; ({ const Value t100179[] = {listed({listed({Value((w_48545 + 5.0)), Value(2.8)}), listed({Value((w_48545 + 8.5)), Value(5.4)}), listed({Value((w_48545 + 12.0)), Value(2.8)})}), roof4_48544}; invoke(t100178, NM(245), SITE(66022), t100179, uint32_t(2)); }); });
}
}
if (less(({ const Value t100180[] = {Value(6.0)}; call(r_48539, undefined, t100180, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_48551 = 0.0;
for (; (e_48551 < 3.0); (e_48551 = (e_48551 + 1.0))) {
(void)({ const Value t100182 = get(K_48536, NM(128), SITE(66023)); ({ const Value t100183[] = {({ const Value t100184 = P14_48542; ({ const Value t100185[] = {Value(((-7.0) + (e_48551 * 1.5)))}; invoke(t100184, NM(83), SITE(66024), t100185, uint32_t(1)); }); }), ({ const Value t100186 = P14_48542; ({ const Value t100187[] = {Value(1.1)}; invoke(t100186, NM(241), SITE(66025), t100187, uint32_t(1)); }); }), Value((m3_48540 * 1.3)), Value((m3_48540 * 1.1))}; invoke(t100182, NM(44), SITE(66026), t100183, uint32_t(4)); }); });
} }
}
return undefined;
}
// dykewalk 12249
Value w7200(const Call& c) { (void)c;     Value K_48779 = c[0]; Value q2_48780 = c[1]; Value T4_48781 = c[2]; 
if ((less(get(get(K_48779, NM(171), SITE(66392)), NM(352), SITE(66393)), Value((-4.0)), 1) && less(get(get(K_48779, NM(120), SITE(66394)), NM(103), SITE(66395)), Value(0.4), 0))) {
(void)({ const Value t100689 = K_48779; ({ const Value t100690[] = {q2_48780, Value(90.0), Value(1.3), ({ const Value t100691 = K_48779; ({ const Value t100692[] = {get(q2_48780, NM(110), SITE(66396))}; invoke(t100691, NM(353), SITE(66397), t100692, uint32_t(1)); }); }), (less(({ const Value t100693 = T4_48781; ({ const Value t100694[] = {Value(2.0)}; invoke(t100693, NM(126), SITE(66398), t100694, uint32_t(1)); }); }), Value(0.5), 0) ? TX(513) : null), (less(({ const Value t100697 = T4_48781; ({ const Value t100698[] = {Value(3.0)}; invoke(t100697, NM(126), SITE(66401), t100698, uint32_t(1)); }); }), Value(0.6), 0) ? ({ const Value t100695 = K_48779; ({ const Value t100696[] = {add(get(q2_48780, NM(110), SITE(66399)), Value(5.0))}; invoke(t100695, NM(353), SITE(66400), t100696, uint32_t(1)); }); }) : null)}; invoke(t100689, NM(1478), SITE(66402), t100690, uint32_t(6)); }); });
}
return undefined;
}
// function 12852
Value w7265(const Call& c) { Globals& G = *now_; (void)c;   const Value K_49076 = c.fn->held_()[0]; const Value i_49077 = c.fn->held_()[1];  Value z_49078 = c[0]; 
(void)({ const Value t101451[] = {K_49076, add(get(i_49077, NM(77), SITE(66821)), Value(40.0)), z_49078, TX(946), TX(6477)}; call(G.cab_529, undefined, t101451, uint32_t(5)); });
for (Walk t101452(listed({Value(0.0), Value(1.0)})); t101452.next();) { Value e_49079 = t101452.now();
{
Value P14_49080 = f126(K_49076, made(SHAPE(33), {({ const Value t101453 = K_49076; ({ const Value t101454[] = {Value(({ double t101455 = (num(get(i_49077, NM(77), SITE(66822))) - 40.0); (t101455 + (num(e_49079) * 26.0)); })), z_49078}; invoke(t101453, NM(296), SITE(66823), t101454, uint32_t(2)); }); }), add(({ const Value t101456 = K_49076; ({ const Value t101457[] = {({ const Value t101458 = get(K_49076, NM(78), SITE(66824)); ({ const Value t101459[] = {Value(({ double t101460 = (num(get(i_49077, NM(77), SITE(66825))) - 40.0); (t101460 + (num(e_49079) * 26.0)); })), z_49078}; invoke(t101458, NM(53), SITE(66826), t101459, uint32_t(2)); }); }), z_49078}; invoke(t101456, NM(297), SITE(66827), t101457, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t101461 = get(K_49076, NM(181), SITE(66828)); (num(t101461) / num(add(z_49078, get(K_49076, NM(285), SITE(66829))))); })), ({ const Value t101462[] = {K_49076, z_49078}; call(G.matAt_513, undefined, t101462, uint32_t(2)); }), ({ const Value t101463 = K_49076; ({ const Value t101464[] = {get(K_49076, NM(48), SITE(66830)), Value(0.5)}; invoke(t101463, NM(233), SITE(66831), t101464, uint32_t(2)); }); }), Value(function(w7266, "r", 1, {i_49077, e_49079}, 2))}), undefined);
(void)({ const Value t101465 = P14_49080; ({ const Value t101466[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(1.1), listed({Value(186.0), Value(50.0), Value(46.0)})}; invoke(t101465, NM(82), SITE(66832), t101466, uint32_t(5)); }); });
(void)({ const Value t101467 = P14_49080; ({ const Value t101468[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t101469 = K_49076; ({ const Value t101470[] = {({ const Value t101471 = K_49076; ({ const Value t101472[] = {({ const Value t101473 = get(K_49076, NM(171), SITE(66833)); ({ const Value t101474[] = {listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t101473, NM(267), SITE(66834), t101474, uint32_t(1)); }); }), G.WARM4_394, Value((0.8 * num(({ const Value t101475 = get(K_49076, NM(171), SITE(66835)); ({ const Value t101476[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t101475, NM(101), SITE(66836), t101476, uint32_t(4)); }); }))))}; invoke(t101471, NM(234), SITE(66837), t101472, uint32_t(3)); }); })}; invoke(t101469, NM(233), SITE(66838), t101470, uint32_t(1)); }); })}; invoke(t101467, NM(82), SITE(66839), t101468, uint32_t(5)); }); });
(void)({ const Value t101477 = P14_49080; ({ const Value t101478[] = {listed({listed({Value((-2.7)), Value(2.3)}), listed({Value((-2.4)), Value(3.0)}), listed({Value(2.4), Value(3.0)}), listed({Value(2.7), Value(2.3)})}), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t101477, NM(245), SITE(66840), t101478, uint32_t(2)); }); });
(void)({ const Value t101479 = P14_49080; ({ const Value t101480[] = {(truthy(e_49079) ? TX(6478) : TX(6479)), Value(0.0), Value(0.28), Value(0.95)}; invoke(t101479, NM(37), SITE(66841), t101480, uint32_t(4)); }); });
}
}
return undefined;
}
// function 12890
Value w7273(const Call& c) { (void)c;   const Value c2_49099 = c.fn->held_()[0];  Value v_49127 = c[0]; Value e_49128 = c[1]; 
return ({ const Value t101638 = c2_49099; const Value t101639 = element(t101638, (truthy(e_49128) ? TX(102) : TX(103))); ({ const Value t101640[] = {element(v_49127, 0.0), element(v_49127, 1.0)}; call(t101639, t101638, t101640, uint32_t(2)); }); });
}
// woodpile 14212
Value w7359(const Call& c) { Globals& G = *now_; (void)c;     Value K_49717 = c[0]; Value q2_49718 = c[1]; Value T4_49719 = c[2]; 
const Value t103125 = K_49717; needObject(t103125); Value c2_49720 = get(t103125, NM(128), SITE(67978)); const Value t103126 = T4_49719; needObject(t103126); Value x_49721 = get(t103126, NM(7), SITE(67979)); Value y_49722 = get(t103126, NM(8), SITE(67980)); Value m3_49723 = get(t103126, NM(235), SITE(67981)); Value fill_49724 = get(t103126, NM(161), SITE(67982)); Value ink_49725 = get(t103126, NM(239), SITE(67983)); double w_49726 = (3.0 + (2.4 * num(({ const Value t103127 = T4_49719; ({ const Value t103128[] = {Value(1.0)}; invoke(t103127, NM(126), SITE(67984), t103128, uint32_t(1)); }); }))));
(void)({ const Value t103129 = T4_49719; ({ const Value t103130[] = {x_49721, y_49722, Value((w_49726 * 0.55))}; invoke(t103129, NM(315), SITE(67985), t103130, uint32_t(3)); }); });
(void)({ const Value t103132 = ({ const Value t103131[] = {listed({Value(120.0), Value(86.0), Value(58.0)})}; call(fill_49724, undefined, t103131, uint32_t(1)); }); set(c2_49720, NM(25), t103132, SITE(67986)); t103132; });
(void)({ const Value t103133 = c2_49720; invoke(t103133, NM(159), SITE(67987), nullptr, uint32_t(0)); });
(void)({ const Value t103134 = c2_49720; ({ const Value t103135[] = {Value((num(x_49721) - ((w_49726 / 2.0) * num(m3_49723)))), y_49722}; invoke(t103134, NM(166), SITE(67988), t103135, uint32_t(2)); }); });
(void)({ const Value t103136 = c2_49720; ({ const Value t103137[] = {Value((num(x_49721) - ((w_49726 / 2.0) * num(m3_49723)))), Value((num(y_49722) - (1.52 * num(m3_49723))))}; invoke(t103136, NM(165), SITE(67989), t103137, uint32_t(2)); }); });
(void)({ const Value t103138 = c2_49720; ({ const Value t103139[] = {add(x_49721, Value(((w_49726 / 2.0) * num(m3_49723)))), Value((num(y_49722) - (1.7 * num(m3_49723))))}; invoke(t103138, NM(165), SITE(67990), t103139, uint32_t(2)); }); });
(void)({ const Value t103140 = c2_49720; ({ const Value t103141[] = {add(x_49721, Value(((w_49726 / 2.0) * num(m3_49723)))), y_49722}; invoke(t103140, NM(165), SITE(67991), t103141, uint32_t(2)); }); });
(void)({ const Value t103142 = c2_49720; invoke(t103142, NM(161), SITE(67992), nullptr, uint32_t(0)); });
(void)({ const Value t103144 = ({ const Value t103143[] = {listed({Value(184.0), Value(146.0), Value(100.0)})}; call(fill_49724, undefined, t103143, uint32_t(1)); }); set(c2_49720, NM(25), t103144, SITE(67993)); t103144; });
(void)({ const Value t103145 = ink_49725; set(c2_49720, NM(158), t103145, SITE(67994)); t103145; });
(void)({ const double t103146 = 0.5; set(c2_49720, NM(162), Value(t103146), SITE(67995)); t103146; });
{ double b_49727 = 0.0;
for (; (b_49727 < 5.0); (b_49727 = (b_49727 + 1.0))) {
{ double e_49728 = 0.0;
for (; (e_49728 < ((w_49726 / 0.3) - 1.35)); (e_49728 = (e_49728 + 1.0))) {
{
(void)({ const Value t103149 = c2_49720; invoke(t103149, NM(159), SITE(67996), nullptr, uint32_t(0)); });
(void)({ const Value t103150 = c2_49720; ({ const Value t103151[] = {add(x_49721, Value((({ double t103152 = ((((-w_49726) / 2.0) + 0.17) + (e_49728 * 0.3)); (t103152 + (double(i32(b_49727) & i32(1.0)) * 0.12)); }) * num(m3_49723)))), Value((num(y_49722) - ((0.16 + (b_49727 * 0.28)) * num(m3_49723)))), Value((0.13 * num(m3_49723))), Value(0.0), Value(G.TAU11_539)}; invoke(t103150, NM(175), SITE(67997), t103151, uint32_t(5)); }); });
(void)({ const Value t103153 = c2_49720; invoke(t103153, NM(161), SITE(67998), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t103155 = ({ const Value t103154[] = {(less(get(K_49717, NM(332), SITE(67999)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(74.0), Value(60.0)}))}; call(fill_49724, undefined, t103154, uint32_t(1)); }); set(c2_49720, NM(25), t103155, SITE(68000)); t103155; });
(void)({ const Value t103156 = c2_49720; invoke(t103156, NM(159), SITE(68001), nullptr, uint32_t(0)); });
(void)({ const Value t103157 = c2_49720; ({ const Value t103158[] = {Value((num(x_49721) - (((w_49726 / 2.0) + 0.3) * num(m3_49723)))), Value((num(y_49722) - (1.5 * num(m3_49723))))}; invoke(t103157, NM(166), SITE(68002), t103158, uint32_t(2)); }); });
(void)({ const Value t103159 = c2_49720; ({ const Value t103160[] = {add(x_49721, Value((((w_49726 / 2.0) + 0.3) * num(m3_49723)))), Value((num(y_49722) - (1.7 * num(m3_49723))))}; invoke(t103159, NM(165), SITE(68003), t103160, uint32_t(2)); }); });
(void)({ const Value t103161 = c2_49720; ({ const Value t103162[] = {add(x_49721, Value((((w_49726 / 2.0) + 0.3) * num(m3_49723)))), Value((num(y_49722) - (1.86 * num(m3_49723))))}; invoke(t103161, NM(165), SITE(68004), t103162, uint32_t(2)); }); });
(void)({ const Value t103163 = c2_49720; ({ const Value t103164[] = {Value((num(x_49721) - (((w_49726 / 2.0) + 0.3) * num(m3_49723)))), Value((num(y_49722) - (1.68 * num(m3_49723))))}; invoke(t103163, NM(165), SITE(68005), t103164, uint32_t(2)); }); });
(void)({ const Value t103165 = c2_49720; invoke(t103165, NM(164), SITE(68006), nullptr, uint32_t(0)); });
(void)({ const Value t103166 = c2_49720; invoke(t103166, NM(161), SITE(68007), nullptr, uint32_t(0)); });
(void)({ const double t103167 = 0.8; set(c2_49720, NM(162), Value(t103167), SITE(68008)); t103167; });
(void)({ const Value t103168 = c2_49720; invoke(t103168, NM(163), SITE(68009), nullptr, uint32_t(0)); });
return undefined;
}
// stadel 14276
Value w7361(const Call& c) { Globals& G = *now_; (void)c;     Value K_49741 = c[0]; Value q2_49742 = c[1]; Value T4_49743 = c[2]; 
Value w_49744 = ({ const Value t103212[] = {K_49741, get(T4_49743, NM(7), SITE(68048)), get(T4_49743, NM(8), SITE(68049)), get(T4_49743, NM(235), SITE(68050)), get(q2_49742, NM(110), SITE(68051)), Value(function(w7362, "", 1, {T4_49743}, 2))}; call(G.hut_551, undefined, t103212, uint32_t(6)); });
(void)({ const Value t103213 = T4_49743; ({ const Value t103214[] = {({ Value t103216 = get(T4_49743, NM(7), SITE(68052)); add(t103216, Value(({ double t103215 = (num(w_49744) / 2.0); (t103215 * num(get(T4_49743, NM(235), SITE(68053)))); }))); }), get(T4_49743, NM(8), SITE(68054)), Value((num(w_49744) * 0.55))}; invoke(t103213, NM(315), SITE(68055), t103214, uint32_t(3)); }); });
return undefined;
}
// drydock 15479
Value w7421(const Call& c) { Globals& G = *now_; (void)c;     Value K_50258 = c[0]; Value i_50259 = c[1]; Value T4_50260 = c[2]; 
Value R3_50261 = ({ const Value t104949[] = {K_50258}; call(G.river2_571, undefined, t104949, uint32_t(1)); }); Value y_50262 = (truthy(R3_50261) ? ({ const Value t104950 = K_50258; ({ const Value t104951[] = {get(R3_50261, NM(422), SITE(69308)), get(i_50259, NM(108), SITE(69309))}; invoke(t104950, NM(297), SITE(69310), t104951, uint32_t(2)); }); }) : get(T4_50260, NM(8), SITE(69311))); Value P14_50263 = ({ Value t104955 = ({ Obj* t104952 = object(2); copyInto(t104952, T4_50260); t104952->put(NM(8), y_50262); Value{t104952}; }); f126(K_50258, t104955, made(SHAPE(183), {Value((less(({ const Value t104953 = T4_50260; ({ const Value t104954[] = {Value(1.0)}; invoke(t104953, NM(126), SITE(69312), t104954, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value hu_50264 = ({ Value t104958 = listed({listed({Value(54.0), Value(76.0), Value(104.0)}), listed({Value(150.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(74.0), Value(78.0)})}); element(t104958, double(i32((num(({ const Value t104956 = T4_50260; ({ const Value t104957[] = {Value(2.0)}; invoke(t104956, NM(126), SITE(69313), t104957, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t104959 = P14_50263; ({ const Value t104960[] = {Value((-104.0)), Value((-1.0)), Value(208.0), Value(7.0), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t104959, NM(82), SITE(69314), t104960, uint32_t(5)); }); });
for (Walk t104961(listed({Value((-44.0)), Value(34.0)})); t104961.next();) { Value a2_50265 = t104961.now();
(void)({ const Value t104962 = P14_50263; ({ const Value t104963[] = {listed({listed({Value((num(a2_50265) - 2.4)), Value(11.0)}), listed({Value((num(a2_50265) - 2.4)), Value(35.0)})}), listed({listed({add(a2_50265, Value(2.4)), Value(11.0)}), listed({add(a2_50265, Value(2.4)), Value(35.0)})}), Value(5.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t104962, NM(256), SITE(69315), t104963, uint32_t(5)); }); });
}
(void)({ const Value t104964 = P14_50263; ({ const Value t104965[] = {listed({listed({Value((-84.0)), Value(9.0)}), listed({Value((-86.0)), Value(27.0)}), listed({Value(78.0), Value(27.6)}), listed({Value(92.0), Value(34.0)}), listed({Value(82.0), Value(9.0)})}), hu_50264}; invoke(t104964, NM(245), SITE(69316), t104965, uint32_t(2)); }); });
(void)({ const Value t104966 = P14_50263; ({ const Value t104967[] = {listed({listed({Value((-84.0)), Value(7.0)}), listed({Value((-84.6)), Value(13.0)}), listed({Value(80.0), Value(13.0)}), listed({Value(82.0), Value(7.0)})}), listed({Value(150.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t104966, NM(245), SITE(69317), t104967, uint32_t(3)); }); });
(void)({ const Value t104968 = P14_50263; ({ const Value t104969[] = {Value((-76.0)), Value(27.0), Value(22.0), Value(17.0), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t104968, NM(82), SITE(69318), t104969, uint32_t(5)); }); });
(void)({ const Value t104970 = P14_50263; ({ const Value t104971[] = {Value((-74.0)), Value(30.0), Value(5.0), Value(4.0), Value(4.0), Value(3.6), Value(2.0), Value(1.5), get(i_50259, NM(106), SITE(69319))}; invoke(t104970, NM(254), SITE(69320), t104971, uint32_t(9)); }); });
(void)({ const Value t104972 = P14_50263; ({ const Value t104973[] = {Value((-50.0)), Value(27.0), Value(100.0), Value(3.0), listed({Value(130.0), Value(128.0), Value(122.0)})}; invoke(t104972, NM(82), SITE(69321), t104973, uint32_t(5)); }); });
for (Walk t104974(listed({listed({Value((-104.0)), Value(14.0)}), listed({Value(90.0), Value(14.0)})})); t104974.next();) { const Value t104975 = listOf(t104974.now()); Value a2_50266 = element(t104975, 0.0); Value w_50267 = element(t104975, 1.0);
{
(void)({ const Value t104976 = P14_50263; ({ const Value t104977[] = {a2_50266, Value(5.0), w_50267, Value(30.0), listed({Value(96.0), Value(106.0), Value(110.0)})}; invoke(t104976, NM(82), SITE(69322), t104977, uint32_t(5)); }); });
(void)({ const Value t104978 = P14_50263; ({ const Value t104979[] = {add(a2_50266, Value(3.0)), Value(10.0), Value(2.0), Value(5.0), Value(6.0), Value(5.0), Value(2.0), Value(1.4), add(get(i_50259, NM(106), SITE(69323)), a2_50266)}; invoke(t104978, NM(254), SITE(69324), t104979, uint32_t(9)); }); });
}
}
for (Walk t104980(listed({listed({Value((-44.0)), Value(1.0), Value(56.0)}), listed({Value(34.0), Value(1.0), Value(44.0)})})); t104980.next();) { const Value t104981 = listOf(t104980.now()); Value a2_50268 = element(t104981, 0.0); Value d_50269 = element(t104981, 1.0); Value hook_50270 = element(t104981, 2.0);
{
(void)({ const Value t104982 = P14_50263; ({ const Value t104983[] = {listed({listed({Value((num(a2_50268) - 2.4)), Value(35.0)}), listed({Value((num(a2_50268) - 1.4)), Value(78.0)})}), listed({listed({add(a2_50268, Value(2.4)), Value(35.0)}), listed({add(a2_50268, Value(1.4)), Value(78.0)})}), Value(7.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t104982, NM(256), SITE(69325), t104983, uint32_t(5)); }); });
(void)({ const Value t104984 = P14_50263; ({ const Value t104985[] = {listed({listed({listed({Value((num(a2_50268) - (14.0 * num(d_50269)))), Value(72.0)}), listed({a2_50268, Value(78.0)}), listed({add(a2_50268, Value((52.0 * num(d_50269)))), Value(90.0)})}), listed({listed({Value((num(a2_50268) - (14.0 * num(d_50269)))), Value(72.0)}), listed({a2_50268, Value(90.0)}), listed({add(a2_50268, Value((52.0 * num(d_50269)))), Value(90.0)})}), listed({listed({a2_50268, Value(78.0)}), listed({a2_50268, Value(90.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.0, (0.8 * num(get(T4_50260, NM(235), SITE(69326))))))}; invoke(t104984, NM(246), SITE(69327), t104985, uint32_t(3)); }); });
(void)({ const Value t104986 = P14_50263; ({ const Value t104987[] = {listed({listed({listed({add(a2_50268, Value((48.0 * num(d_50269)))), Value(90.0)}), listed({add(a2_50268, Value((48.0 * num(d_50269)))), hook_50270})})}), get(P14_50263, NM(239), SITE(69328)), Value(0.7)}; invoke(t104986, NM(246), SITE(69329), t104987, uint32_t(3)); }); });
(void)({ const Value t104988 = P14_50263; ({ const Value t104989[] = {add(a2_50268, Value((47.2 * num(d_50269)))), Value((num(hook_50270) - 2.0)), Value(1.6), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t104988, NM(82), SITE(69330), t104989, uint32_t(6)); }); });
(void)({ const Value t104990 = P14_50263; ({ const Value t104991[] = {a2_50268, Value(91.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t104990, NM(257), SITE(69331), t104991, uint32_t(4)); }); });
}
}
(void)({ const Value t104992 = P14_50263; ({ const Value t104993[] = {Value((-104.0)), Value(5.0), Value(208.0), Value(1.4), listed({Value(70.0), Value(78.0), Value(82.0)})}; invoke(t104992, NM(82), SITE(69332), t104993, uint32_t(5)); }); });
(void)({ const Value t104994 = P14_50263; ({ const Value t104995[] = {Value((-92.0)), Value(5.0), Value(184.0), Value(22.0), null, Value(false)}; invoke(t104994, NM(82), SITE(69333), t104995, uint32_t(6)); }); });
if ((less(get(get(K_50258, NM(171), SITE(69334)), NM(203), SITE(69335)), Value(0.3), 1) && (std::sin((num(get(K_50258, NM(123), SITE(69336))) * 17.0)) > 0.55))) {
(void)({ const Value t104996 = P14_50263; ({ const Value t104997[] = {Value((40.0 + (20.0 * std::sin((num(get(K_50258, NM(123), SITE(69337))) * 0.05))))), Value(18.0), Value(2.4), listed({Value(190.0), Value(220.0), Value(255.0)}), Value(1.0)}; invoke(t104996, NM(257), SITE(69338), t104997, uint32_t(5)); }); });
}
(void)({ const Value t104998[] = {K_50258, P14_50263, Value((-104.0)), Value(104.0), Value(4.0)}; call(G.mirror_405, undefined, t104998, uint32_t(5)); });
return undefined;
}
// slab 16710
Value w7513(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51023 = c[0]; Value r_51024 = c[1]; Value s2_51025 = c[2]; 
{ double e_51026 = 0.0;
for (; ({ double t107217 = e_51026; (t107217 < (1.0 + double(i32((num(({ const Value t107216[] = {Value(2.0)}; call(r_51024, undefined, t107216, uint32_t(1)); })) * 2.4)) | i32(0.0)))); }); (e_51026 = (e_51026 + 1.0))) {
{
double a2_51027 = ((-22.0) + (e_51026 * 24.0)); double f3_51028 = (6.0 + double(i32((num(({ const Value t107218[] = {s2_51025, Value(e_51026)}; call(G.hash_226, undefined, t107218, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_51029 = (16.0 + (5.0 * num(({ const Value t107219[] = {s2_51025, Value(e_51026), Value(1.0)}; call(G.hash_226, undefined, t107219, uint32_t(3)); }))));
(void)({ const Value t107220 = P14_51023; ({ const Value t107221[] = {Value(a2_51027), Value((-1.0)), Value(w_51029), Value(((f3_51028 * 2.9) + 2.0)), ({ Value t107223 = listed({listed({Value(206.0), Value(200.0), Value(186.0)}), listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(200.0), Value(180.0), Value(158.0)}), listed({Value(178.0), Value(190.0), Value(194.0)})}); element(t107223, double(i32((num(({ const Value t107222[] = {s2_51025, Value(e_51026), Value(2.0)}; call(G.hash_226, undefined, t107222, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t107220, NM(82), SITE(70652), t107221, uint32_t(5)); }); });
(void)({ const Value t107224 = P14_51023; ({ const Value t107225[] = {Value((a2_51027 + 1.2)), Value(1.0), Value(Jmax(4.0, double(i32((w_51029 / 3.4)) | i32(0.0)))), Value(f3_51028), Value(3.3), Value(2.9), Value(1.8), Value(1.5), add(s2_51025, Value((e_51026 * 3.0)))}; invoke(t107224, NM(254), SITE(70653), t107225, uint32_t(9)); }); });
(void)({ const Value t107226 = P14_51023; ({ const Value t107227[] = {Value((a2_51027 + (w_51029 * 0.4))), Value(((f3_51028 * 2.9) + 1.0)), Value(4.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t107226, NM(82), SITE(70654), t107227, uint32_t(5)); }); });
}
} }
return undefined;
}
// species 17338
Value w7579(const Call& c) { (void)c;     Value r_51297 = c[0]; 
return (less(r_51297, Value(0.75), 0) ? listed({TX(82), Value(7.0), Value(13.0)}) : listed({TX(88), Value(1.5), Value(3.0)}));
}
// function 18638
Value w7675(const Call& c) { (void)c;   const Value h4_51828 = c.fn->held_()[0];  Value s2_51829 = c[0]; 
Value m3_51830 = listed({listed({listed({Value((-0.018)), Value(0.0)}), listed({Value((-0.01)), Value(0.8)}), listed({Value(0.01), Value(0.8)}), listed({Value(0.018), Value(0.0)})})}); double n3_51831 = (4.0 + double(i32((num(({ const Value t109141[] = {s2_51829, Value(1.0)}; call(h4_51828, undefined, t109141, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_51832 = 0.0;
for (; (i_51832 < n3_51831); (i_51832 = (i_51832 + 1.0))) {
{
double y_51833 = (0.56 + ((0.38 * i_51832) / (n3_51831 - 1.0))); double w_51834 = ({ double t109144 = (0.25 - ((0.15 * i_51832) / n3_51831)); (t109144 * (0.75 + (0.5 * num(({ const Value t109143[] = {s2_51829, Value(i_51832), Value(2.0)}; call(h4_51828, undefined, t109143, uint32_t(3)); }))))); }); double x_51835 = ({ double t109146 = ((num(({ const Value t109145[] = {s2_51829, Value(i_51832), Value(3.0)}; call(h4_51828, undefined, t109145, uint32_t(3)); })) - 0.5) * 0.2); (t109146 * (1.0 - (i_51832 / n3_51831))); }); Value l_51836 = Value(array());
{ double e_51837 = 0.0;
for (; (e_51837 < 14.0); (e_51837 = (e_51837 + 1.0))) {
{
double a2_51838 = (((e_51837 / 14.0) * M_PI) * 2.0); double r_51839 = (0.82 + (0.3 * num(({ const Value t109148[] = {s2_51829, Value(({ double t109149 = (i_51832 * 20.0); (t109149 + e_51837); }))}; call(h4_51828, undefined, t109148, uint32_t(2)); }))));
(void)({ const Value t109150 = l_51836; ({ const Value t109151[] = {listed({Value((x_51835 + ((std::cos(a2_51838) * w_51834) * r_51839))), Value((y_51833 + (((std::sin(a2_51838) * 0.09) * r_51839) * ((std::sin(a2_51838) < 0.0) ? 0.55 : 1.0))))})}; invoke(t109150, NM(2), SITE(71859), t109151, uint32_t(1)); }); });
}
} }
(void)({ const Value t109152 = m3_51830; ({ const Value t109153[] = {l_51836}; invoke(t109152, NM(2), SITE(71860), t109153, uint32_t(1)); }); });
}
} }
return ({ const Value t109154 = global(NM(50), SITE(71861)); ({ const Value t109155[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(485), {m3_51830})}; invoke(t109154, NM(427), SITE(71862), t109155, uint32_t(2)); }); });
}
// cop 21236
Value w7772(const Call& c) { (void)c;     Value T4_52104 = c[0]; 
return made(SHAPE(1315), {element(element(get(get(T4_52104, NM(2703), SITE(72359)), NM(1391), SITE(72360)), 0.0), 0.0), get(get(T4_52104, NM(2703), SITE(72361)), NM(91), SITE(72362)), get(get(T4_52104, NM(2703), SITE(72363)), NM(72), SITE(72364)), Value(true), ({ const Value t109729 = ({ Value t109728 = made(SHAPE(1316), {TX(6659), TX(6660), TX(284), TX(6661), TX(6661), TX(6662), TX(6661)}); element(t109728, get(get(T4_52104, NM(2703), SITE(72365)), NM(91), SITE(72366))); }); truthy(t109729) ? t109729 : TX(6663); })});
}
// function 21345
Value w7788(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value k0_52152 = c.fn->held_()[0]; const Value e_52151 = c.fn->held_()[1]; const Value S37_52150 = c.fn->held_()[2]; const Value name_52154 = c.fn->held_()[3]; Box* over21_52158 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* free4_52159 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double cap4_52153 = num(c.fn->held_()[6]); const double wild3_52160 = num(c.fn->held_()[7]); const Value moto2_52157 = c.fn->held_()[8]; const bool law_52155 = truthy(c.fn->held_()[9]);  Value o2_52167 = c[0]; 
(void)({ const Value t109905 = self; ({ const Value t109906[] = {o2_52167, k0_52152, e_52151, S37_52150}; invoke(t109905, NM(1443), SITE(72525), t109906, uint32_t(4)); }); });
(void)({ const Value t109907 = name_52154; set(o2_52167, NM(1194), t109907, SITE(72526)); t109907; });
(void)({ const Value t109908 = over21_52158->v; set(o2_52167, NM(479), t109908, SITE(72527)); t109908; });
(void)({ const Value t109909 = free4_52159->v; set(o2_52167, NM(470), t109909, SITE(72528)); t109909; });
(void)({ const double t109910 = cap4_52153; set(o2_52167, NM(596), Value(t109910), SITE(72529)); t109910; });
(void)({ const double t109911 = wild3_52160; set(o2_52167, NM(1041), Value(t109911), SITE(72530)); t109911; });
(void)({ const bool t109912 = (!truthy(moto2_52157) && !law_52155); set(o2_52167, NM(2721), Value(t109912), SITE(72531)); t109912; });
return undefined;
}
// shiver 25037
Value w8146(const Call& c) { Globals& G = *now_; (void)c;     Value t_53864 = c[0]; 
return made(SHAPE(1400), {listed({Value((0.18 + (0.012 * num(({ const Value t114775[] = {Value((num(t_53864) * 40.0))}; call(G.sin2_846, undefined, t114775, uint32_t(1)); }))))), Value((-0.18))}), listed({Value((0.2 + (0.012 * num(({ const Value t114776[] = {Value((num(t_53864) * 37.0))}; call(G.sin2_846, undefined, t114776, uint32_t(1)); }))))), Value((-0.24))}), Value((0.01 * num(({ const Value t114777[] = {Value((num(t_53864) * 43.0))}; call(G.sin2_846, undefined, t114777, uint32_t(1)); })))), Value((0.025 * num(({ const Value t114778[] = {({ const Value t114779[] = {Value((num(t_53864) * 5.0))}; call(G.sin2_846, undefined, t114779, uint32_t(1)); })}; call(G.abs_848, undefined, t114778, uint32_t(1)); })))), Value(0.14)});
}
// open 29255
Value w8261(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54320 = c[0]; Value side7_54321 = c[1]; 
for (Walk t115566(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t115566.next();) { Value d_54322 = t115566.now();
if (truthy(({ const Value t115567 = self; ({ const Value t115568[] = {Value(std::floor(({ Value t115569 = add(X_54320, d_54322); (num(t115569) / G.STEP3_975); }))), side7_54321}; invoke(t115567, NM(101), SITE(78153), t115568, uint32_t(2)); }); }))) {
return Value(false);
}
}
return Value((!truthy(({ const Value t115570 = self; ({ const Value t115571[] = {X_54320, side7_54321, Value(10.0)}; invoke(t115570, NM(382), SITE(78154), t115571, uint32_t(3)); }); })) || equal(({ const Value t115572 = self; ({ const Value t115573[] = {X_54320, side7_54321, Value(10.0)}; invoke(t115572, NM(382), SITE(78155), t115573, uint32_t(3)); }); }), TX(52))));
}
// function 30576
Value w8390(const Call& c) { (void)c;     Value q2_54727 = c[0]; 
return Value(equal(Value(kindOf(element(q2_54727, 0.0))), TX(100)));
}
// mix32 30955
Value w8416(const Call& c) { (void)c;     Value a2_54849 = c[0]; Value b_54850 = c[1]; Value u_54851 = c[2]; 
return ({ const Value t117359 = a2_54849; ({ const Value t117360[] = {Value(function(w8417, "", 2, {b_54850, u_54851}, 2))}; invoke(t117359, NM(16), SITE(79736), t117360, uint32_t(1)); }); });
}
// P8 35020
Value w8480(const Call& c) { Globals& G = *now_; (void)c;     Value id_55042 = c[0]; Value r_55043 = c[1]; Value o_55044 = c[2]; Value play_55045 = c[3]; 
return ({ const Value t118135 = G.PLAYS_1125; ({ const Value t118136[] = {({ Obj* t118137 = object(4); t118137->put(NM(49), id_55042); t118137->put(NM(126), r_55043); copyInto(t118137, o_55044); t118137->put(NM(890), play_55045); Value{t118137}; })}; invoke(t118135, NM(2), SITE(80303), t118136, uint32_t(1)); }); });
}
// function 36113
static Sleeper g8553(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55256 = c[0]; 
Value a2_55257 = ({ const Value t119700 = S37_55256; ({ const Value t119701[] = {TX(684)}; invoke(t119700, NM(920), SITE(81415), t119701, uint32_t(1)); }); }); Value b_55258 = ({ const Value t119702 = S37_55256; ({ const Value t119703[] = {TX(684)}; invoke(t119702, NM(920), SITE(81416), t119703, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119704 = S37_55256; ({ const Value t119705[] = {({ const Value t119706 = a2_55257; ({ const Value t119707[] = {Value((num(get(S37_55256, NM(7), SITE(81417))) - 0.5)), get(S37_55256, NM(108), SITE(81418))}; invoke(t119706, NM(918), SITE(81419), t119707, uint32_t(2)); }); }), ({ const Value t119708 = b_55258; ({ const Value t119709[] = {add(get(S37_55256, NM(7), SITE(81420)), Value(0.5)), get(S37_55256, NM(108), SITE(81421))}; invoke(t119708, NM(918), SITE(81422), t119709, uint32_t(2)); }); })}; invoke(t119704, NM(270), SITE(81423), t119705, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119710 = S37_55256; ({ const Value t119711[] = {({ const Value t119712 = a2_55257; ({ const Value t119713[] = {TX(790), Value(2.0), made(SHAPE(183), {Value(1.0)})}; invoke(t119712, NM(922), SITE(81424), t119713, uint32_t(3)); }); }), ({ const Value t119714 = b_55258; ({ const Value t119715[] = {TX(792), Value(2.0)}; invoke(t119714, NM(922), SITE(81425), t119715, uint32_t(2)); }); })}; invoke(t119710, NM(270), SITE(81426), t119711, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119716[] = {S37_55256, a2_55257, b_55258, ({ const Value t119717 = S37_55256; ({ const Value t119718[] = {Value(14.0), Value(30.0)}; invoke(t119717, NM(115), SITE(81427), t119718, uint32_t(2)); }); })}; call(G.chat_6079, undefined, t119716, uint32_t(4)); })});
(void)(co_await Each{({ const Value t119719 = S37_55256; ({ const Value t119720[] = {({ const Value t119721 = a2_55257; ({ const Value t119722[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t119721, NM(924), SITE(81428), t119722, uint32_t(2)); }); }), ({ const Value t119723 = b_55258; ({ const Value t119724[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t119723, NM(924), SITE(81429), t119724, uint32_t(2)); }); })}; invoke(t119719, NM(270), SITE(81430), t119720, uint32_t(2)); }); })});
co_return undefined;
}
Value w8553(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8553(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// toner 38067
Value w8744(const Call& c) { (void)c;     Value K_55887 = c[0]; Value t121891 = c[1]; if (t121891.undef()) t121891 = Value(0.0); Value k_55888 = t121891; 
return (truthy(get(K_55887, NM(872), SITE(83305))) ? Value(function(w8745, "", 1, {K_55887}, 2)) : Value(function(w8746, "", 1, {K_55887, k_55888}, 2)));
}
// function 38650
Value w8830(const Call& c) { (void)c;     Value q2_56489 = c[0]; Value r_56490 = c[1]; 
return add(q2_56489, element(r_56490, 1.0));
}
// function 41311
Value w8903(const Call& c) { Globals& G = *now_; (void)c;     const Value t123804 = listOf(c[0]); Value n3_56838 = element(t123804, 0.0); Value c2_56839 = element(t123804, 1.0); Value rim4_56840 = element(t123804, 2.0); Value brake_56841 = element(t123804, 3.0); Value more7_56842 = element(t123804, 4.0); 
return ({ Obj* t123805 = object(5); t123805->put(NM(115), n3_56838); t123805->put(NM(128), c2_56839); t123805->put(NM(206), ({ const Value t123806 = rim4_56840; truthy(t123806) ? t123806 : G.GREY2_1253; })); t123805->put(NM(535), ({ const Value t123807 = brake_56841; truthy(t123807) ? t123807 : TX(6847); })); copyInto(t123805, more7_56842); Value{t123805}; });
}
// function 44143
Value w8947(const Call& c) { (void)c;   const Value q2_57044 = c.fn->held_()[0];  Value b_57051 = c[0]; Value i_57052 = c[1]; 
return Value(({ const double t124251 = Jpow(({ double t124250 = ({ Value t124248 = get(b_57051, NM(7), SITE(84841)); (num(t124248) - num(get(element(q2_57044, i_57052), NM(7), SITE(84842)))); }); Jhypot(t124250, ({ Value t124249 = get(b_57051, NM(8), SITE(84843)); (num(t124249) - num(get(element(q2_57044, i_57052), NM(8), SITE(84844)))); })); }), 0.7); truthy(t124251) ? t124251 : 0.000001; }));
}
// lowOf 44775
Value w8990(const Call& c) { Globals& G = *now_; (void)c;     Value i_57186 = c[0]; 
return ({ const Value t124488 = G.LOW3_1323; const Value t124489 = i_57186; Value t124487 = element(t124488, t124489); if (t124487.none()) { t124487 = ({ const Value t124490 = global(NM(14), SITE(85002)); ({ Arr* t124491 = array(1); spread(t124491, ({ const Value t124500 = ({ const Value t124498 = ({ const Value t124496 = ({ const Value t124494 = ({ const Value t124492 = Value(array()); ({ const Value t124493[] = {get(element(G.D3_1293, i_57186), NM(924), SITE(85003))}; invoke(t124492, NM(386), SITE(85004), t124493, uint32_t(1)); }); }); ({ const Value t124495[] = {TX(197)}; invoke(t124494, NM(17), SITE(85005), t124495, uint32_t(1)); }); }); ({ const Value t124497[] = {regex(TX(1475), "")}; invoke(t124496, NM(20), SITE(85006), t124497, uint32_t(1)); }); }); ({ const Value t124499[] = {Value(function(w8991, "", 1, {}, 2))}; invoke(t124498, NM(52), SITE(85007), t124499, uint32_t(1)); }); }); ({ const Value t124501[] = {Value(function(w8992, "", 1, {}, 2))}; invoke(t124500, NM(16), SITE(85008), t124501, uint32_t(1)); }); })); const Value t124491r = invoke(t124490, NM(287), SITE(85009), t124491->a, uint32_t(t124491->n)); keep(t124491); t124491r; }); }); put(t124488, t124489, t124487); } t124487; });
}
// tins 46202
Value w9086(const Call& c) { Globals& G = *now_; (void)c;      
return G.tins_1543;
}
// far7 46413
double f9142(Value X_57441, Value w_57397) { Globals& G = *now_; 
return ({ Value t125033 = ({ const Value t125030[] = {({ const Value t125031 = w_57397; ({ const Value t125032[] = {X_57441}; invoke(t125031, NM(116), SITE(85326), t125032, uint32_t(1)); }); })}; call(G.farOf_240, undefined, t125030, uint32_t(1)); }); (num(t125033) - G.OURS_230); });
}
Value w9142(const Call& c) { (void)c; const Value w_57397 = c.fn->held_()[0]; return Value(f9142(c[0], w_57397)); }
// function 46670
Value w9190(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* j_57710 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
Value l_57711 = ({ const Value t125519 = ({ const Value t125517 = ({ const Value t125515 = ({ const Value t125513 = self; ({ const Value t125514[] = {j_57710->v}; invoke(t125513, NM(1012), SITE(85443), t125514, uint32_t(1)); }); }); ({ const Value t125516[] = {Value(function(w9191, "", 1, {}, 2))}; invoke(t125515, NM(52), SITE(85444), t125516, uint32_t(1)); }); }); ({ const Value t125518[] = {Value(function(w9192, "", 1, {}, 2))}; invoke(t125517, NM(16), SITE(85445), t125518, uint32_t(1)); }); }); ({ const Value t125520[] = {Value(function(w9193, "", 2, {}, 2))}; invoke(t125519, NM(67), SITE(85446), t125520, uint32_t(1)); }); }); Value keep4_57712 = Value(array());
for (Walk t125521(l_57711); t125521.next();) { Value s3_57717 = t125521.now();
if ((!truthy(lengthOf(keep4_57712, SITE(85447))) || ((num(s3_57717) - num(({ const Value t125522 = keep4_57712; ({ const Value t125523[] = {Value((-1.0))}; invoke(t125522, NM(53), SITE(85448), t125523, uint32_t(1)); }); }))) > 70.0))) {
(void)({ const Value t125524 = keep4_57712; ({ const Value t125525[] = {s3_57717}; invoke(t125524, NM(2), SITE(85449), t125525, uint32_t(1)); }); });
}
}
return keep4_57712;
}
// fb 46757
Value w9203(const Call& c) { Globals& G = *now_; (void)c;     Value x_57770 = c[0]; Value y_57771 = c[1]; 
return ({ const Value t125563[] = {G.F3_1370, x_57770, y_57771}; call(G.read2_1377, undefined, t125563, uint32_t(3)); });
}
// within2 46912
Value w9210(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57809 = c[0]; Value x_57810 = c[1]; Value wa_57811 = c[2]; 
double m3_57812 = ({ double t125619 = (num(W8_57809) * 0.5); Jmin(t125619, (({ double t125618 = (num(wa_57811) * 1.12); (t125618 + (num(W8_57809) * 0.035)); }) + 0.05)); });
return ({ const Value t125620[] = {x_57810, Value(m3_57812), Value((num(W8_57809) - m3_57812))}; call(G.clamp4_222, undefined, t125620, uint32_t(3)); });
}
// function 47281
Value w9248(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_58233 = c.fn->held_()[0]; const Value s1_58234 = c.fn->held_()[1]; const Value ph_58232 = c.fn->held_()[2];  Value U2_58235 = c[0]; Value Z6_58236 = c[1]; Value lod_58237 = c[2]; 
Value m3_58238 = ({ const Value t126171[] = {add(Value((num(U2_58235) * 0.034)), s0_58233), ({ Value t126172 = add(Value((num(Z6_58236) * 0.05)), s1_58234); add(t126172, Value((num(ph_58232) * 0.004))); })}; call(G.fb_1378, undefined, t126171, uint32_t(2)); }); Value n3_58239 = ({ const Value t126173[] = {({ Value t126174 = add(Value((num(U2_58235) * 0.1)), s1_58234); add(t126174, Value((0.1 * num(m3_58238)))); }), Value((num(Z6_58236) * 0.15))}; call(G.fb_1378, undefined, t126173, uint32_t(2)); }); Value f3_58240 = ({ const Value t126175[] = {Value(({ double t126176 = (num(U2_58235) * 0.27); (t126176 + (0.1 * num(n3_58239))); })), add(Value((num(Z6_58236) * 0.4)), s0_58233)}; call(G.fb_1378, undefined, t126175, uint32_t(2)); });
(void)(G.A_1380 = ({ const Value t126177[] = {Value((0.95 + (0.25 * num(m3_58238))))}; call(G.clamp4_222, undefined, t126177, uint32_t(1)); }));
(void)(G.H2_1381 = Value(0.0));
(void)(G.O_1382 = ({ const Value t126178[] = {Value(({ double t126180 = (0.52 + (0.75 * num(m3_58238))); (t126180 + (({ double t126179 = (0.42 * num(n3_58239)); (t126179 + (0.26 * num(f3_58240))); }) * num(lod_58237))); }))}; call(G.clamp4_222, undefined, t126178, uint32_t(1)); }));
return undefined;
}
// name 48713
Value w9315(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_58562 = get(self, NM(1271), SITE(86250)); Value n3_58563 = get(self, NM(939), SITE(86251)); Value names6_58564 = made(SHAPE(1548), {TX(6932), TX(6952), TX(6953), TX(6944)});
if (truthy(({ const Value t126997 = ({ const Value t126996 = o_58562; !truthy(t126996) ? t126996 : Value(less(get(o_58562, NM(103), SITE(86252)), Value(0.05), 1)); }); !truthy(t126997) ? t126997 : Value(((equal(n3_58563, TX(6943)) || equal(n3_58563, TX(6942))) || equal(n3_58563, TX(6944)))); }))) {
return (less(get(o_58562, NM(889), SITE(86253)), Value(0.5), 1) ? (equal(n3_58563, TX(6944)) ? TX(6954) : TX(6949)) : n3_58563);
}
return ({ const Value t126998 = element(names6_58564, n3_58563); truthy(t126998) ? t126998 : n3_58563; });
}
// function 51299
Value w9522(const Call& c) { (void)c;   const Value s2_60167 = c.fn->held_()[0];  Value p2_60176 = c[0]; 
(void)({ const Value t130937 = p2_60176; ({ const Value t130938[] = {TX(6988), ({ const Value t130939 = get(s2_60167, NM(535), SITE(89509)); truthy(t130939) ? t130939 : TX(6847); })}; invoke(t130937, NM(217), SITE(89510), t130938, uint32_t(2)); }); });
(void)({ const Value t130940 = p2_60176; ({ const Value t130941[] = {listed({listed({Value((-0.02)), Value((-0.045))}), listed({Value((-0.02)), Value(0.045)})}), TX(1649), Value(0.01)}; invoke(t130940, NM(183), SITE(89511), t130941, uint32_t(3)); }); });
return undefined;
}
// function 51864
Value w9588(const Call& c) { (void)c;   const Value p_60395 = c.fn->held_()[0];  const Value t131705 = listOf(c[0]); Value a2_60396 = element(t131705, 0.0); Value r_60397 = element(t131705, 1.0); 
(void)({ const Value t131706 = p_60395; ({ const Value t131707[] = {a2_60396, Value((-num(r_60397))), Value(0.028), Value((num(r_60397) * 2.0)), TX(4044)}; invoke(t131706, NM(126), SITE(89920), t131707, uint32_t(5)); }); });
(void)({ const Value t131708 = p_60395; ({ const Value t131709[] = {listed({listed({add(a2_60396, Value(0.009)), Value((-num(r_60397)))}), listed({add(a2_60396, Value(0.009)), r_60397})}), TX(1636), Value(0.004)}; invoke(t131708, NM(183), SITE(89921), t131709, uint32_t(3)); }); });
(void)({ const Value t131710 = p_60395; ({ const Value t131711[] = {listed({listed({add(a2_60396, Value(0.019)), Value((-num(r_60397)))}), listed({add(a2_60396, Value(0.019)), r_60397})}), TX(1636), Value(0.004)}; invoke(t131710, NM(183), SITE(89922), t131711, uint32_t(3)); }); });
return undefined;
}
// hump 52052
Value w9607(const Call& c) { (void)c;     Value p_60427 = c[0]; Value G16_60428 = c[1]; Value t131769 = c[2]; if (t131769.undef()) t131769 = Value(0.0); Value pitch_60429 = t131769; Value t131770 = c[3]; if (t131770.undef()) t131770 = Value(0.0); Value j_60430 = t131770; Value t131771 = c[4]; if (t131771.undef()) t131771 = Value(object()); Value o_60431 = t131771; 
if (truthy(get(o_60431, NM(276), SITE(89947)))) {
return undefined;
}
const Value t131772 = listOf(listed({Value(1.66), Value(0.963)})); Value hx7_60432 = element(t131772, 0.0); Value hy2_60433 = element(t131772, 1.0); double a2_60434 = (((num(({ const Value t131773 = get(o_60431, NM(1279), SITE(89948)); truthy(t131773) ? t131773 : Value(0.0); })) * 47.0) * M_PI) / 180.0);
(void)({ const Value t131774 = p_60427; ({ const Value t131775[] = {Value(0.0), get(G16_60428, NM(126), SITE(89949)), Value(function(w9610, "", 1, {G16_60428, p_60427, hx7_60432, hy2_60433, Value(a2_60434)}, 2)), pitch_60429}; invoke(t131774, NM(431), SITE(89950), t131775, uint32_t(4)); }); });
return undefined;
}
// dice4 52718
Value w9657(const Call& c) { (void)c;     Box* seed2_60578 = box(c[0]); 
return Value(function(w9658, "", 0, {Value(reinterpret_cast<uint64_t>(seed2_60578), 0)}, 2));
}
// clamp10 52724
Value w9659(const Call& c) { (void)c;     Value x_60579 = c[0]; Value t132084 = c[1]; if (t132084.undef()) t132084 = Value(0.0); Value a2_60580 = t132084; Value t132085 = c[2]; if (t132085.undef()) t132085 = Value(1.0); Value b_60581 = t132085; 
return (less(x_60579, a2_60580, 0) ? a2_60580 : (less(x_60579, b_60581, 1) ? b_60581 : x_60579));
}
// boulder 54730
Value w9767(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61213 = c[0]; 
Value l_61214 = Value(array()); Value c2_61215 = Value(array());
{ double i_61216 = 0.0;
for (; (i_61216 <= 7.0); (i_61216 = (i_61216 + 1.0))) {
{
double a2_61217 = (M_PI * (1.0 - (i_61216 / 7.0))); double r_61218 = (0.84 + (0.22 * num(({ const Value t133328[] = {s2_61213, Value(i_61216)}; call(G.hash_226, undefined, t133328, uint32_t(2)); })))); Value p_61219 = listed({Value(((std::cos(a2_61217) * r_61218) * (1.0 + (0.3 * num(({ const Value t133329[] = {s2_61213, Value(20.0)}; call(G.hash_226, undefined, t133329, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_61217), 0.72) * r_61218) * (0.7 + (0.2 * num(({ const Value t133330[] = {s2_61213, Value(21.0)}; call(G.hash_226, undefined, t133330, uint32_t(2)); })))))))});
(void)({ const Value t133331 = l_61214; ({ const Value t133332[] = {p_61219}; invoke(t133331, NM(2), SITE(91001), t133332, uint32_t(1)); }); });
if (((i_61216 > 1.0) && (i_61216 < 7.0))) {
(void)({ const Value t133333 = c2_61215; ({ const Value t133334[] = {p_61219}; invoke(t133333, NM(2), SITE(91002), t133334, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t133340 = listed({({ Arr* t133335 = array(2); spread(t133335, c2_61215); spread(t133335, ({ const Value t133338 = ({ const Value t133337 = ({ const Value t133336 = c2_61215; invoke(t133336, NM(211), SITE(91003), nullptr, uint32_t(0)); }); invoke(t133337, NM(201), SITE(91004), nullptr, uint32_t(0)); }); ({ const Value t133339[] = {Value(function(w9768, "", 2, {s2_61213}, 2))}; invoke(t133338, NM(16), SITE(91005), t133339, uint32_t(1)); }); })); Value{t133335}; })}); set(l_61214, NM(243), t133340, SITE(91006)); t133340; });
return l_61214;
}
// joshua 54784
Value w9775(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61257 = c[0]; 
Value m3_61258 = Value(array());
(void)f9776(0.0, 0.0, ((num(({ const Value t133381[] = {s2_61257, Value(1.0)}; call(G.hash_226, undefined, t133381, uint32_t(2)); })) - 0.5) * 0.14), 0.4, 0.045, 2.0, m3_61258, s2_61257);
return ({ const Value t133382 = global(NM(50), SITE(91017)); ({ const Value t133383[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(485), {m3_61258})}; invoke(t133382, NM(427), SITE(91018), t133383, uint32_t(2)); }); });
}
// arm3 54785
Value f9776(double x_61260, double y_61261, double a2_61262, double len2_61263, double w_61264, double deep4_61265, Value m3_61258, Value s2_61257) { Globals& G = *now_; 
double x12_61266 = (x_61260 + (std::sin(a2_61262) * len2_61263)); double y12_61267 = (y_61261 + (std::cos(a2_61262) * len2_61263)); double u_61268 = (std::cos(a2_61262) * w_61264); double v_61269 = ((-std::sin(a2_61262)) * w_61264);
(void)({ const Value t133384 = m3_61258; ({ const Value t133385[] = {listed({listed({Value((x_61260 - u_61268)), Value((y_61261 - v_61269))}), listed({Value((x12_61266 - (u_61268 * 0.8))), Value((y12_61267 - (v_61269 * 0.8)))}), listed({Value((x12_61266 + (u_61268 * 0.8))), Value((y12_61267 + (v_61269 * 0.8)))}), listed({Value((x_61260 + u_61268)), Value((y_61261 + v_61269))})})}; invoke(t133384, NM(2), SITE(91019), t133385, uint32_t(1)); }); });
if (!truthy(deep4_61265)) {
{
(void)({ const Value t133386 = m3_61258; ({ const Value t133387[] = {({ const Value t133388[] = {Value(x12_61266), Value((y12_61267 + 0.03)), Value(0.1), add(s2_61257, lengthOf(m3_61258, SITE(91020)))}; call(G.spiky_1723, undefined, t133388, uint32_t(4)); })}; invoke(t133386, NM(2), SITE(91021), t133387, uint32_t(1)); }); });
return undefined;
}
}
double n3_61270 = (2.0 + (less(({ const Value t133389[] = {s2_61257, add(Value(40.0), lengthOf(m3_61258, SITE(91022)))}; call(G.hash_226, undefined, t133389, uint32_t(2)); }), Value(0.45), 0) ? 1.0 : 0.0));
{ double i_61271 = 0.0;
for (; (i_61271 < n3_61270); (i_61271 = (i_61271 + 1.0))) {
(void)({ double t133394 = ((a2_61262 * 0.4) + ({ double t133392 = (i_61271 - ((n3_61270 - 1.0) / 2.0)); (t133392 * (0.75 + (0.4 * num(({ const Value t133391[] = {s2_61257, add(Value(50.0), lengthOf(m3_61258, SITE(91023)))}; call(G.hash_226, undefined, t133391, uint32_t(2)); }))))); })); f9776(x12_61266, (y12_61267 - 0.02), t133394, (len2_61263 * (0.55 + (0.25 * num(({ const Value t133393[] = {s2_61257, add(Value(60.0), lengthOf(m3_61258, SITE(91024)))}; call(G.hash_226, undefined, t133393, uint32_t(2)); }))))), (w_61264 * 0.75), (deep4_61265 - 1.0), m3_61258, s2_61257); });
} }
return undefined;
}
// penstock 59789
Value w9848(const Call& c) { Globals& G = *now_; (void)c;     Value K_61756 = c[0]; Value i_61757 = c[1]; Value T4_61758 = c[2]; 
Value g_61759 = ({ const Value t134640 = K_61756; ({ const Value t134641[] = {Value(0.45), get(T4_61758, NM(235), SITE(91717))}; invoke(t134640, NM(30), SITE(91718), t134641, uint32_t(2)); }); }); Value P14_61760 = f126(K_61756, T4_61758, made(SHAPE(1274), {g_61759, Value((less(({ const Value t134642 = T4_61758; ({ const Value t134643[] = {Value(1.0)}; invoke(t134642, NM(126), SITE(91719), t134643, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
Value ups_61761 = listed({listed({Value(10.0), Value(14.0)}), listed({Value(34.0), Value(41.0)}), listed({Value(60.0), Value(88.0)}), listed({Value(108.0), Value(148.0)}), listed({Value(168.0), Value(176.0)}), listed({Value(236.0), Value(184.0)}), listed({Value(300.0), Value(166.0)}), listed({Value(380.0), Value(186.0)}), listed({Value(450.0), Value(160.0)}), listed({Value(540.0), Value(128.0)}), listed({Value(640.0), Value(66.0)}), listed({Value(760.0), Value((-20.0))}), listed({Value(840.0), Value((-120.0))})}); Value hill2_61762 = listed({listed({Value((-330.0)), Value((-120.0))}), listed({Value((-190.0)), Value((-20.0))}), listed({Value((-60.0)), Value(4.0)})}); Value R3_61763 = ({ const Value t134646 = get(({ Value t134644 = get(K_61756, NM(372), SITE(91720)); element(t134644, get(K_61756, NM(373), SITE(91721))); }), NM(2880), SITE(91722)); truthy(t134646) ? t134646 : get(({ Value t134645 = get(K_61756, NM(372), SITE(91723)); element(t134645, get(K_61756, NM(375), SITE(91724))); }), NM(2880), SITE(91725)); });
(void)({ const Value t134647 = ups_61761; ({ const Value t134648[] = {Value(function(w9849, "", 2, {hill2_61762, i_61757, ups_61761}, 2))}; invoke(t134647, NM(21), SITE(91726), t134648, uint32_t(1)); }); });
(void)({ const Value t134649 = P14_61760; ({ const Value t134650[] = {hill2_61762, ({ const Value t134651[] = {K_61756, get(i_61757, NM(108), SITE(91727)), (truthy(R3_61763) ? listed({Value(122.0), Value(118.0), Value(112.0)}) : listed({Value(86.0), Value(102.0), Value(70.0)})), Value(0.94)}; call(G.land__553, undefined, t134651, uint32_t(4)); })}; invoke(t134649, NM(245), SITE(91728), t134650, uint32_t(2)); }); });
(void)({ const Value t134652 = P14_61760; ({ const Value t134653[] = {listed({listed({Value(236.0), Value(182.0)}), listed({Value(300.0), Value(164.0)}), listed({Value(330.0), Value(172.0)}), listed({Value(300.0), Value(90.0)}), listed({Value(340.0), Value(20.0)}), listed({Value(330.0), Value((-80.0))}), listed({Value(230.0), Value((-80.0))}), listed({Value(262.0), Value(40.0)})}), Value(0.1)}; invoke(t134652, NM(250), SITE(91729), t134653, uint32_t(2)); }); });
(void)({ const Value t134654 = P14_61760; ({ const Value t134655[] = {listed({listed({Value(450.0), Value(158.0)}), listed({Value(540.0), Value(126.0)}), listed({Value(640.0), Value(64.0)}), listed({Value(760.0), Value((-22.0))}), listed({Value(800.0), Value((-80.0))}), listed({Value(560.0), Value((-80.0))}), listed({Value(500.0), Value(60.0)})}), Value(0.13)}; invoke(t134654, NM(250), SITE(91730), t134655, uint32_t(2)); }); });
if (!truthy(R3_61763)) {
{ double e_61769 = 0.0;
for (; (e_61769 < 26.0); (e_61769 = (e_61769 + 1.0))) {
{
Value u_61770 = ({ const Value t134657[] = {get(i_61757, NM(106), SITE(91731)), Value((80.0 + e_61769))}; call(G.hash_226, undefined, t134657, uint32_t(2)); }); double a2_61771 = (40.0 + (620.0 * num(u_61770))); double b_61772 = (((((a2_61771 < 236.0) ? ((a2_61771 - 10.0) * 0.6) : ((a2_61771 > 450.0) ? (150.0 - ((a2_61771 - 450.0) * 0.7)) : 130.0)) * num(({ const Value t134658[] = {get(i_61757, NM(106), SITE(91732)), Value((110.0 + e_61769))}; call(G.hash_226, undefined, t134658, uint32_t(2)); }))) * 0.8) - 10.0);
if (((a2_61771 > (130.0 - (b_61772 * 0.2))) || (b_61772 < ((a2_61771 * 0.55) - 14.0)))) {
(void)({ const Value t134659 = P14_61760; ({ const Value t134660[] = {Value(a2_61771), Value(b_61772), Value((15.0 + (7.0 * num(({ const Value t134661[] = {get(i_61757, NM(106), SITE(91733)), Value((140.0 + e_61769))}; call(G.hash_226, undefined, t134661, uint32_t(2)); }))))), TX(105), Value(e_61769)}; invoke(t134659, NM(261), SITE(91734), t134660, uint32_t(5)); }); });
}
}
} }
}
for (Walk t134662(listed({Value(0.0), Value(7.0)})); t134662.next();) { Value d_61773 = t134662.now();
{
(void)({ const Value t134663 = P14_61760; ({ const Value t134664[] = {listed({listed({listed({d_61773, Value(8.0)}), listed({add(Value(34.0), d_61773), Value(44.0)}), listed({add(Value(60.0), d_61773), Value(92.0)}), listed({add(Value(106.0), d_61773), Value(150.0)})})}), listed({Value(150.0), Value(154.0), Value(152.0)}), Value(Jmax(1.3, (3.2 * num(get(P14_61760, NM(235), SITE(91735))))))}; invoke(t134663, NM(246), SITE(91736), t134664, uint32_t(3)); }); });
(void)({ const Value t134665 = P14_61760; ({ const Value t134666[] = {listed({listed({listed({Value((num(d_61773) - 1.0)), Value(8.0)}), listed({add(Value(33.0), d_61773), Value(44.0)}), listed({add(Value(59.0), d_61773), Value(92.0)}), listed({add(Value(105.0), d_61773), Value(150.0)})})}), listed({Value(206.0), Value(210.0), Value(206.0)}), Value(0.8)}; invoke(t134665, NM(246), SITE(91737), t134666, uint32_t(3)); }); });
}
}
for (Walk t134667(listed({listed({Value(36.0), Value(43.0)}), listed({Value(62.0), Value(91.0)})})); t134667.next();) { const Value t134668 = listOf(t134667.now()); Value a2_61774 = element(t134668, 0.0); Value b_61775 = element(t134668, 1.0);
(void)({ const Value t134669 = P14_61760; ({ const Value t134670[] = {Value((num(a2_61774) - 3.0)), Value((num(b_61775) - 3.0)), Value(14.0), Value(7.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t134669, NM(82), SITE(91738), t134670, uint32_t(5)); }); });
}
(void)({ const Value t134671 = P14_61760; ({ const Value t134672[] = {Value(103.0), Value(148.0), Value(14.0), Value(10.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t134671, NM(82), SITE(91739), t134672, uint32_t(5)); }); });
(void)({ const Value t134673 = P14_61760; ({ const Value t134674[] = {Value((-44.0)), Value((-1.0)), Value(62.0), Value(15.0), Value(5.0), listed({Value(166.0), Value(154.0), Value(138.0)}), listed({Value(116.0), Value(104.0), Value(96.0)}), Value(0.0)}; invoke(t134673, NM(151), SITE(91740), t134674, uint32_t(8)); }); });
(void)({ const Value t134675 = P14_61760; ({ const Value t134676[] = {Value((-40.0)), Value(3.0), Value(9.0), Value(1.0), Value(6.2), Value(0.0), Value(2.6), Value(8.4), get(i_61757, NM(106), SITE(91741)), made(SHAPE(424), {Value(1.0), Value(0.7)})}; invoke(t134675, NM(254), SITE(91742), t134676, uint32_t(10)); }); });
(void)({ const Value t134677 = P14_61760; ({ const Value t134678[] = {Value((-58.0)), Value((-1.0)), Value(13.0), Value(21.0), listed({Value(166.0), Value(154.0), Value(138.0)})}; invoke(t134677, NM(82), SITE(91743), t134678, uint32_t(5)); }); });
(void)({ const Value t134679 = P14_61760; ({ const Value t134680[] = {listed({listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)})}), listed({listed({Value((-74.0)), Value(13.0)}), listed({Value((-66.0)), Value(13.0)})}), listed({listed({Value((-80.0)), Value(0.0)}), listed({Value((-80.0)), Value(16.0)})}), listed({listed({Value((-84.0)), Value(13.0)}), listed({Value((-76.0)), Value(13.0)})})}), get(P14_61760, NM(239), SITE(91744)), Value(1.0)}; invoke(t134679, NM(246), SITE(91745), t134680, uint32_t(3)); }); });
return undefined;
}
// skijump 59923
Value w9857(const Call& c) { Globals& G = *now_; (void)c;     Value K_61842 = c[0]; Value i_61843 = c[1]; Value T4_61844 = c[2]; 
Value g_61845 = ({ const Value t134890 = K_61842; ({ const Value t134891[] = {Value(0.5), get(T4_61844, NM(235), SITE(91846))}; invoke(t134890, NM(30), SITE(91847), t134891, uint32_t(2)); }); }); Value P14_61846 = f126(K_61842, T4_61844, made(SHAPE(1274), {g_61845, Value((less(({ const Value t134892 = T4_61844; ({ const Value t134893[] = {Value(1.0)}; invoke(t134892, NM(126), SITE(91848), t134893, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value slope__61847 = ({ const Value t134894 = K_61842; ({ const Value t134895[] = {(less(get(K_61842, NM(332), SITE(91856)), Value(0.3), 1) ? ({ const Value t134896 = K_61842; ({ const Value t134897[] = {get(get(K_61842, NM(171), SITE(91849)), NM(78), SITE(91850)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K_61842, NM(171), SITE(91851)), NM(263), SITE(91852))))))}; invoke(t134896, NM(234), SITE(91853), t134897, uint32_t(3)); }); }) : ({ const Value t134898 = get(K_61842, NM(171), SITE(91854)); ({ const Value t134899[] = {listed({Value(120.0), Value(139.0), Value(92.0)})}; invoke(t134898, NM(267), SITE(91855), t134899, uint32_t(1)); }); }))}; invoke(t134894, NM(233), SITE(91857), t134895, uint32_t(1)); }); });
(void)({ const Value t134900 = P14_61846; ({ const Value t134901[] = {listed({listed({Value((-60.0)), Value((-8.0))}), listed({Value(0.0), Value(4.0)}), listed({Value(70.0), Value(48.0)}), listed({Value(104.0), Value(74.0)}), listed({Value(128.0), Value(76.0)}), listed({Value(150.0), Value(62.0)}), listed({Value(188.0), Value(30.0)}), listed({Value(216.0), Value(10.0)}), listed({Value(250.0), Value((-8.0))})}), ({ const Value t134902[] = {K_61842, get(i_61843, NM(108), SITE(91858)), listed({Value(74.0), Value(96.0), Value(66.0)})}; call(G.land__553, undefined, t134902, uint32_t(3)); })}; invoke(t134900, NM(245), SITE(91859), t134901, uint32_t(2)); }); });
(void)({ const Value t134903 = P14_61846; ({ const Value t134904[] = {listed({listed({Value(70.0), Value(46.0)}), listed({Value(71.0), Value(58.0)}), listed({Value(84.0), Value(70.0)}), listed({Value(96.0), Value(82.0)}), listed({Value(96.0), Value(66.0)})}), listed({Value(164.0), Value(164.0), Value(158.0)})}; invoke(t134903, NM(245), SITE(91860), t134904, uint32_t(2)); }); });
(void)({ const Value t134905 = P14_61846; ({ const Value t134906[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value(6.0), Value(8.0)}), listed({Value(68.0), Value(49.0)}), listed({Value(74.0), Value(47.0)}), listed({Value(10.0), Value(3.0)}), listed({Value((-34.0)), Value((-7.0))})}), slope__61847}; invoke(t134905, NM(245), SITE(91861), t134906, uint32_t(2)); }); });
(void)({ const Value t134907 = P14_61846; ({ const Value t134908[] = {Value(120.0), Value(74.0), Value(8.0), Value(46.0), listed({Value(190.0), Value(190.0), Value(186.0)})}; invoke(t134907, NM(82), SITE(91862), t134908, uint32_t(5)); }); });
(void)({ const Value t134909 = P14_61846; ({ const Value t134910[] = {listed({listed({Value(112.0), Value(118.0)}), listed({Value(112.0), Value(126.0)}), listed({Value(134.0), Value(128.0)}), listed({Value(136.0), Value(118.0)})}), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t134909, NM(245), SITE(91863), t134910, uint32_t(2)); }); });
(void)({ const Value t134911 = P14_61846; ({ const Value t134912[] = {Value(114.0), Value(120.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(3.0), Value(3.6), get(i_61843, NM(106), SITE(91864)), made(SHAPE(424), {Value(1.0), Value(0.9)})}; invoke(t134911, NM(254), SITE(91865), t134912, uint32_t(10)); }); });
(void)({ const Value t134913 = P14_61846; ({ const Value t134914[] = {listed({listed({Value(74.0), Value(56.0)}), listed({Value(120.0), Value(108.0)}), listed({Value(122.0), Value(116.0)}), listed({Value(116.0), Value(116.0)}), listed({Value(72.0), Value(60.0)})}), listed({Value(176.0), Value(180.0), Value(180.0)})}; invoke(t134913, NM(245), SITE(91866), t134914, uint32_t(2)); }); });
(void)({ const Value t134915 = P14_61846; ({ const Value t134916[] = {listed({listed({listed({Value(108.0), Value(74.0)}), listed({Value(108.0), Value(95.0)})}), listed({listed({Value(103.0), Value(72.0)}), listed({Value(103.0), Value(89.0)})})}), listed({Value(170.0), Value(172.0), Value(172.0)}), Value(Jmax(1.0, (1.4 * num(get(P14_61846, NM(235), SITE(91867))))))}; invoke(t134915, NM(246), SITE(91868), t134916, uint32_t(3)); }); });
(void)({ const Value t134917 = P14_61846; ({ const Value t134918[] = {Value(124.0), Value(129.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t134917, NM(257), SITE(91869), t134918, uint32_t(4)); }); });
(void)({ const Value t134919 = P14_61846; ({ const Value t134920[] = {Value(120.0), Value(122.0), Value(30.0), G.WARM4_394, Value(0.3)}; invoke(t134919, NM(259), SITE(91870), t134920, uint32_t(5)); }); });
if ((less(get(K_61842, NM(332), SITE(91871)), Value(0.4), 1) && less(get(get(K_61842, NM(171), SITE(91872)), NM(352), SITE(91873)), Value((-6.0)), 1))) {
{
double u_61848 = Jmod(num(({ double t134923 = (num(get(K_61842, NM(123), SITE(91874))) / 9.0); add(Value(t134923), ({ const Value t134921 = T4_61844; ({ const Value t134922[] = {Value(6.0)}; invoke(t134921, NM(126), SITE(91875), t134922, uint32_t(1)); }); })); })), 1.0); Value v_61849 = ({ const Value t134924[] = {Value((u_61848 / 0.5))}; call(G.clamp4_222, undefined, t134924, uint32_t(1)); });
if ((u_61848 < 0.5)) {
{
Value a2_61850 = ({ const Value t134925[] = {Value(118.0), Value(20.0), v_61849}; call(G.mix3_223, undefined, t134925, uint32_t(3)); }); Value b_61851 = (less(v_61849, Value(0.45), 0) ? ({ const Value t134926[] = {Value(112.0), Value(60.0), Value((num(v_61849) / 0.45))}; call(G.mix3_223, undefined, t134926, uint32_t(3)); }) : ({ const Value t134927[] = {Value(60.0), Value(14.0), Value(Jpow(((num(v_61849) - 0.45) / 0.55), 1.4))}; call(G.mix3_223, undefined, t134927, uint32_t(3)); }));
(void)({ const Value t134928 = P14_61846; ({ const Value t134929[] = {a2_61850, b_61851, Value(1.8), Value(0.9), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(false)}; invoke(t134928, NM(82), SITE(91876), t134929, uint32_t(6)); }); });
(void)({ const Value t134930 = P14_61846; ({ const Value t134931[] = {listed({listed({listed({Value((num(a2_61850) - 2.6)), Value((num(b_61851) - 0.2))}), listed({add(a2_61850, Value(2.0)), add(b_61851, Value(0.7))})})}), get(P14_61846, NM(239), SITE(91877)), Value(1.0)}; invoke(t134930, NM(246), SITE(91878), t134931, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// h4 60137
Value f9881(Value q2_61990, Value T4_61985, Value p_61986) { Globals& G = *now_; 
return ({ const Value t135286[] = {({ double t135287 = (num(get(T4_61985, NM(236), SITE(92151))) * 7.0); add(Value(t135287), get(p_61986, NM(110), SITE(92152))); }), Value(double(i32(num(get(T4_61985, NM(108), SITE(92153)))) | i32(0.0))), q2_61990}; call(G.hash_226, undefined, t135286, uint32_t(3)); });
}
Value w9881(const Call& c) { (void)c; const Value T4_61985 = c.fn->held_()[0]; const Value p_61986 = c.fn->held_()[1]; return Value(f9881(c[0], T4_61985, p_61986)); }
// has 60641
Value w9954(const Call& c) { (void)c;     Value R3_62336 = c[0]; 
return get(R3_62336, NM(1824), SITE(92651));
}
// function 61907
Value w10077(const Call& c) { (void)c;   const Value h4_62808 = c.fn->held_()[0]; const Value s2_62810 = c.fn->held_()[1];  Value e_62815 = c[0]; 
double u_62816 = ({ double t137021 = (0.3 + (0.15 * num(e_62815))); (t137021 + (0.05 * num(({ const Value t137020[] = {s2_62810, add(Value(20.0), e_62815)}; call(h4_62808, undefined, t137020, uint32_t(2)); })))); }); double w_62817 = (0.03 + (0.085 * std::sin((M_PI * (0.18 + (0.8 * u_62816)))))); double d_62818 = (less(({ const Value t137022[] = {s2_62810, add(Value(30.0), e_62815)}; call(h4_62808, undefined, t137022, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
return listed({listed({Value(((-w_62817) * d_62818)), Value((u_62816 - 0.04))}), listed({Value((((-w_62817) * 0.7) * d_62818)), Value((u_62816 + 0.03))}), listed({Value(((w_62817 * 0.5) * d_62818)), Value((u_62816 + 0.045))}), listed({Value(((w_62817 * 0.1) * d_62818)), Value(u_62816)})});
}
// diner 62719
Value w10146(const Call& c) { Globals& G = *now_; (void)c;     Value K_63111 = c[0]; Value i_63112 = c[1]; Value T4_63113 = c[2]; 
const Value t137611 = T4_63113; needObject(t137611); Value r_63114 = get(t137611, NM(126), SITE(93541)); Value P14_63115 = ({ const Value t137612[] = {K_63111, get(T4_63113, NM(83), SITE(93542)), add(get(T4_63113, NM(8), SITE(93543)), Value(1.0)), get(T4_63113, NM(235), SITE(93544)), get(T4_63113, NM(48), SITE(93545))}; call(G.pen4_1892, undefined, t137612, uint32_t(5)); }); Value mat5_63116 = ({ const Value t137613[] = {K_63111}; call(G.near5_1890, undefined, t137613, uint32_t(1)); }); Value steel_63117 = ({ const Value t137614[] = {listed({Value(188.0), Value(196.0), Value(200.0)})}; call(mat5_63116, undefined, t137614, uint32_t(1)); }); Value red_63118 = ({ const Value t137615[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_63116, undefined, t137615, uint32_t(1)); }); const Value t137616 = K_63111; needObject(t137616); Value c2_63119 = get(t137616, NM(128), SITE(93546)); Value L3_63120 = get(t137616, NM(171), SITE(93547));
(void)({ const double t137617 = 0.9; set(c2_63119, NM(162), Value(t137617), SITE(93548)); t137617; });
(void)({ const Value t137618 = P14_63115; ({ const Value t137619[] = {Value((-9.5)), Value(0.0), Value(19.0), Value(0.7), ({ const Value t137620[] = {listed({Value(120.0), Value(70.0), Value(58.0)})}; call(mat5_63116, undefined, t137620, uint32_t(1)); })}; invoke(t137618, NM(82), SITE(93549), t137619, uint32_t(5)); }); });
(void)({ const Value t137621 = P14_63115; ({ const Value t137622[] = {listed({listed({Value((-9.6)), Value(0.7)}), listed({Value((-9.8)), Value(1.2)}), listed({Value((-9.8)), Value(3.2)}), listed({Value((-9.2)), Value(3.8)}), listed({Value(9.2), Value(3.8)}), listed({Value(9.8), Value(3.2)}), listed({Value(9.8), Value(1.2)}), listed({Value(9.6), Value(0.7)})}), steel_63117}; invoke(t137621, NM(245), SITE(93550), t137622, uint32_t(2)); }); });
for (Walk t137623(listed({Value(0.95), Value(3.15)})); t137623.next();) { Value b_63123 = t137623.now();
(void)({ const Value t137624 = P14_63115; ({ const Value t137625[] = {Value((-9.8)), b_63123, Value(19.6), Value(0.16), red_63118, Value(false)}; invoke(t137624, NM(82), SITE(93551), t137625, uint32_t(6)); }); });
}
if (less(get(T4_63113, NM(235), SITE(93552)), Value(3.0), 1)) {
(void)({ const Value t137626 = P14_63115; ({ const Value t137627[] = {({ const Value t137628 = listed({Value(1.16), Value(1.3), Value(1.44)}); ({ const Value t137629[] = {Value(function(w10147, "", 1, {}, 2))}; invoke(t137628, NM(16), SITE(93553), t137629, uint32_t(1)); }); }), ({ const Value t137630 = K_63111; ({ const Value t137631[] = {G.BLACK8_1887, Value(0.22)}; invoke(t137630, NM(233), SITE(93554), t137631, uint32_t(2)); }); }), Value(0.7)}; invoke(t137626, NM(246), SITE(93555), t137627, uint32_t(3)); }); });
}
Value gl_63121 = ({ const Value t137632 = K_63111; ({ const Value t137633[] = {({ const Value t137634 = K_63111; ({ const Value t137635[] = {({ const Value t137636 = L3_63120; ({ const Value t137637[] = {listed({Value(96.0), Value(116.0), Value(124.0)})}; invoke(t137636, NM(267), SITE(93556), t137637, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(164.0)}), Value((0.9 * num(get(L3_63120, NM(203), SITE(93557)))))}; invoke(t137634, NM(234), SITE(93558), t137635, uint32_t(3)); }); })}; invoke(t137632, NM(233), SITE(93559), t137633, uint32_t(1)); }); });
{ double e_63125 = 0.0;
for (; (e_63125 < 8.0); (e_63125 = (e_63125 + 1.0))) {
if (!(e_63125 == 4.0)) {
{
(void)({ const Value t137639 = P14_63115; ({ const Value t137640[] = {Value(((-9.2) + (e_63125 * 2.32))), Value(1.65), Value(2.05), Value(1.3), gl_63121}; invoke(t137639, NM(82), SITE(93560), t137640, uint32_t(5)); }); });
if (less(({ const Value t137641[] = {Value((20.0 + e_63125))}; call(r_63114, undefined, t137641, uint32_t(1)); }), Value(0.62), 0)) {
{
(void)({ const Value t137644 = ({ const Value t137642 = K_63111; ({ const Value t137643[] = {G.BLACK8_1887, Value(0.55)}; invoke(t137642, NM(233), SITE(93561), t137643, uint32_t(2)); }); }); set(c2_63119, NM(25), t137644, SITE(93562)); t137644; });
(void)({ const Value t137645 = P14_63115; ({ const Value t137646[] = {Value(((-8.2) + (e_63125 * 2.32))), Value(2.32), Value(0.17), get(c2_63119, NM(25), SITE(93563))}; invoke(t137645, NM(231), SITE(93564), t137646, uint32_t(4)); }); });
(void)({ const Value t137647 = P14_63115; ({ const Value t137648[] = {Value(((-8.44) + (e_63125 * 2.32))), Value(1.67), Value(0.5), Value(0.52), get(c2_63119, NM(25), SITE(93565)), Value(false)}; invoke(t137647, NM(82), SITE(93566), t137648, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t137649 = P14_63115; ({ const Value t137650[] = {Value(0.2), Value(0.5), Value(1.5), Value(2.5), red_63118}; invoke(t137649, NM(82), SITE(93567), t137650, uint32_t(5)); }); });
(void)({ const Value t137651 = P14_63115; ({ const Value t137652[] = {Value(0.45), Value(1.5), Value(1.0), Value(1.2), gl_63121}; invoke(t137651, NM(82), SITE(93568), t137652, uint32_t(5)); }); });
(void)({ const Value t137653 = P14_63115; ({ const Value t137654[] = {Value((-0.2)), Value(0.0), Value(2.3), Value(0.28), ({ const Value t137655[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(mat5_63116, undefined, t137655, uint32_t(1)); })}; invoke(t137653, NM(82), SITE(93569), t137654, uint32_t(5)); }); });
Value on13_63122 = ({ const Value t137656[] = {K_63111, get(i_63112, NM(106), SITE(93570))}; call(G.flick_1896, undefined, t137656, uint32_t(2)); });
(void)({ const Value t137657 = P14_63115; ({ const Value t137658[] = {listed({listed({listed({Value((-3.4)), Value(3.8)}), listed({Value((-3.4)), Value(4.6)})}), listed({listed({Value(3.4), Value(3.8)}), listed({Value(3.4), Value(4.6)})})})}; invoke(t137657, NM(246), SITE(93571), t137658, uint32_t(1)); }); });
(void)({ const Value t137659[] = {K_63111, ({ const Value t137660 = P14_63115; ({ const Value t137661[] = {Value(0.0)}; invoke(t137660, NM(83), SITE(93572), t137661, uint32_t(1)); }); }), ({ const Value t137662 = P14_63115; ({ const Value t137663[] = {Value(5.6)}; invoke(t137662, NM(241), SITE(93573), t137663, uint32_t(1)); }); }), Value((9.0 * num(get(T4_63113, NM(235), SITE(93574))))), get(G.NEON2_1889, NM(1097), SITE(93575)), Value(((0.36 * num(get(L3_63120, NM(203), SITE(93576)))) * num(on13_63122)))}; call(G.glow_1893, undefined, t137659, uint32_t(6)); });
(void)({ const Value t137664 = P14_63115; ({ const Value t137665[] = {listed({listed({Value((-4.8)), Value(4.5)}), listed({Value((-5.3)), Value(5.6)}), listed({Value((-4.8)), Value(6.7)}), listed({Value(4.8), Value(6.7)}), listed({Value(5.3), Value(5.6)}), listed({Value(4.8), Value(4.5)})}), ({ const Value t137666[] = {listed({Value(40.0), Value(46.0), Value(54.0)})}; call(mat5_63116, undefined, t137666, uint32_t(1)); })}; invoke(t137664, NM(245), SITE(93577), t137665, uint32_t(2)); }); });
(void)({ const Value t137667[] = {K_63111, P14_63115, TX(7412), Value(0.0), Value(4.95), Value(1.75), get(G.NEON2_1889, NM(1097), SITE(93578)), on13_63122}; call(G.neonText_1895, undefined, t137667, uint32_t(8)); });
(void)({ const Value t137668[] = {K_63111, P14_63115, listed({listed({listed({Value((-4.6)), Value(4.7)}), listed({Value((-5.0)), Value(5.6)}), listed({Value((-4.6)), Value(6.5)}), listed({Value(4.6), Value(6.5)}), listed({Value(5.0), Value(5.6)}), listed({Value(4.6), Value(4.7)}), listed({Value((-4.6)), Value(4.7)})})}), get(G.NEON2_1889, NM(1538), SITE(93579)), Value(1.0)}; call(G.tube3_1894, undefined, t137668, uint32_t(5)); });
(void)({ const Value t137669[] = {K_63111, P14_63115, (less(({ const Value t137670[] = {Value(3.0)}; call(r_63114, undefined, t137670, uint32_t(1)); }), Value(0.5), 0) ? TX(7413) : TX(7414)), Value(12.6), Value(3.4), Value(1.5), get(G.NEON2_1889, NM(896), SITE(93580))}; call(G.neonText_1895, undefined, t137669, uint32_t(7)); });
(void)({ const Value t137671 = P14_63115; ({ const Value t137672[] = {listed({listed({listed({Value(12.6), Value(0.0)}), listed({Value(12.6), Value(3.2)})})})}; invoke(t137671, NM(246), SITE(93581), t137672, uint32_t(1)); }); });
if (less(get(L3_63120, NM(203), SITE(93582)), Value(0.01), 1)) {
{
(void)({ const Value t137675 = ({ const Value t137673 = K_63111; ({ const Value t137674[] = {G.WARM9_1886, Value((0.12 * num(get(L3_63120, NM(203), SITE(93583)))))}; invoke(t137673, NM(233), SITE(93584), t137674, uint32_t(2)); }); }); set(c2_63119, NM(25), t137675, SITE(93585)); t137675; });
(void)({ const Value t137676 = c2_63119; ({ const Value t137677[] = {({ const Value t137678 = P14_63115; ({ const Value t137679[] = {Value((-10.0))}; invoke(t137678, NM(83), SITE(93586), t137679, uint32_t(1)); }); }), ({ const Value t137680 = P14_63115; ({ const Value t137681[] = {Value(0.0)}; invoke(t137680, NM(241), SITE(93587), t137681, uint32_t(1)); }); }), Value((20.0 * num(get(T4_63113, NM(235), SITE(93588))))), Value((1.6 * num(get(T4_63113, NM(235), SITE(93589)))))}; invoke(t137676, NM(44), SITE(93590), t137677, uint32_t(4)); }); });
}
}
(void)({ const Value t137682[] = {K_63111, i_63112, Value((num(get(i_63112, NM(108), SITE(93591))) - 5.0)), ({ const Value t137683 = listed({listed({Value((-13.0)), TX(1284), TX(7415), Value(1.0)}), listed({Value(15.5), TX(1288), TX(7416), Value((-1.0))}), listed({Value(17.6), TX(1288), TX(7417), Value((-1.0))})}); ({ const Value t137684[] = {Value(function(w10148, "", 2, {r_63114}, 2))}; invoke(t137683, NM(52), SITE(93592), t137684, uint32_t(1)); }); })}; call(G.cars_1923, undefined, t137682, uint32_t(4)); });
(void)({ const Value t137685[] = {K_63111, Value((1.0 - num(({ const Value t137686[] = {K_63111, ({ const Value t137687[] = {Value(62.0)}; call(r_63114, undefined, t137687, uint32_t(1)); }), Value((-3.0)), Value((-9.0))}; call(G.night__1924, undefined, t137686, uint32_t(4)); })))), Value(function(w10149, "", 0, {K_63111, i_63112}, 2))}; call(G.shown_1925, undefined, t137685, uint32_t(3)); });
return undefined;
}
// function 63123
Value w10169(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63320 = c.fn->held_()[0]; const Value i_63321 = c.fn->held_()[1];   
return ({ const Value t138530[] = {K_63320, i_63321, Value(3.0), Value((num(get(i_63321, NM(108), SITE(94082))) - 3.0)), Value(Jmod(num(get(i_63321, NM(106), SITE(94083))), 71.0)), made(SHAPE(1294), {TX(61), TX(624), Value((-1.0))})}; call(G.people2_1926, undefined, t138530, uint32_t(6)); });
}
// function 63150
Value w10175(const Call& c) { (void)c;   const Value a2_63355 = c.fn->held_()[0]; const Value k_63356 = c.fn->held_()[1];  Value b_63357 = c[0]; 
return listed({listed({Value((num(a2_63355) - (3.3 * num(k_63356)))), Value((num(b_63357) * num(k_63356)))}), listed({add(a2_63355, Value((3.3 * num(k_63356)))), Value((num(b_63357) * num(k_63356)))})});
}
// adobe 65927
Value w10410(const Call& c) { Globals& G = *now_; (void)c;     Value K_64405 = c[0]; Value i_64406 = c[1]; Value T4_64407 = c[2]; 
Value P14_64408 = ({ const Value t140832[] = {K_64405, T4_64407, made(SHAPE(183), {Value((less(({ const Value t140833 = T4_64407; ({ const Value t140834[] = {Value(1.0)}; invoke(t140833, NM(126), SITE(95522), t140834, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t140832, uint32_t(3)); }); Value q2_64409 = ({ Value t140835 = listed({listed({Value(206.0), Value(160.0), Value(120.0)}), listed({Value(190.0), Value(142.0), Value(104.0)}), listed({Value(216.0), Value(180.0), Value(142.0)})}); element(t140835, Jmod(num(get(i_64406, NM(106), SITE(95523))), 3.0)); });
for (Walk t140836(listed({listed({Value((-3.0)), Value(0.0), Value(13.0), Value(6.2)}), listed({Value((-13.0)), Value(0.0), Value(11.0), Value(3.6)}), listed({Value(9.0), Value(0.0), Value(12.0), Value(3.8)})})); t140836.next();) { const Value t140837 = listOf(t140836.now()); Value a2_64410 = element(t140837, 0.0); Value b_64411 = element(t140837, 1.0); Value w_64412 = element(t140837, 2.0); Value h4_64413 = element(t140837, 3.0);
{
(void)({ const Value t140838 = P14_64408; ({ const Value t140839[] = {listed({listed({Value((num(a2_64410) - 0.25)), Value((num(b_64411) - 0.3))}), listed({a2_64410, Value((num(add(b_64411, h4_64413)) - 0.3))}), listed({add(a2_64410, Value(0.5)), add(b_64411, h4_64413)}), listed({Value((num(add(a2_64410, w_64412)) - 0.5)), add(b_64411, h4_64413)}), listed({add(a2_64410, w_64412), Value((num(add(b_64411, h4_64413)) - 0.3))}), listed({add(add(a2_64410, w_64412), Value(0.25)), Value((num(b_64411) - 0.3))})}), q2_64409}; invoke(t140838, NM(245), SITE(95524), t140839, uint32_t(2)); }); });
(void)({ const Value t140840 = P14_64408; ({ const Value t140841[] = {({ const Value t140842 = global(NM(154), SITE(95525)); ({ const Value t140843[] = {made(SHAPE(11), {Value(Jround((num(w_64412) / 1.6)))}), Value(function(w10411, "", 2, {a2_64410, b_64411, h4_64413}, 2))}; invoke(t140842, NM(100), SITE(95526), t140843, uint32_t(2)); }); }), listed({Value(104.0), Value(74.0), Value(54.0)}), Value(Jmax(1.4, (0.24 * num(get(P14_64408, NM(235), SITE(95527))))))}; invoke(t140840, NM(246), SITE(95528), t140841, uint32_t(3)); }); });
}
}
(void)({ const Value t140844 = P14_64408; ({ const Value t140845[] = {Value((-1.6)), Value(0.0), Value(1.3), Value(2.3), listed({Value(58.0), Value(120.0), Value(140.0)})}; invoke(t140844, NM(82), SITE(95529), t140845, uint32_t(5)); }); });
(void)({ const Value t140846 = P14_64408; ({ const Value t140847[] = {Value(1.4), Value(1.0), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(1.5), get(i_64406, NM(106), SITE(95530)), made(SHAPE(30), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t140846, NM(254), SITE(95531), t140847, uint32_t(10)); }); });
(void)({ const Value t140848 = P14_64408; ({ const Value t140849[] = {Value((-1.0)), Value(4.0), Value(3.0), Value(1.0), Value(4.0), Value(0.0), Value(1.1), Value(1.1), add(get(i_64406, NM(106), SITE(95532)), Value(1.0)), made(SHAPE(30), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t140848, NM(254), SITE(95533), t140849, uint32_t(10)); }); });
(void)({ const Value t140850 = P14_64408; ({ const Value t140851[] = {Value((-10.6)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.3), Value(1.3), add(get(i_64406, NM(106), SITE(95534)), Value(2.0)), made(SHAPE(30), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t140850, NM(254), SITE(95535), t140851, uint32_t(10)); }); });
(void)({ const Value t140852 = P14_64408; ({ const Value t140853[] = {Value(12.0), Value(1.1), Value(2.0), Value(1.0), Value(4.4), Value(0.0), Value(1.3), Value(1.3), add(get(i_64406, NM(106), SITE(95536)), Value(3.0)), made(SHAPE(30), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t140852, NM(254), SITE(95537), t140853, uint32_t(10)); }); });
(void)({ const Value t140854 = P14_64408; ({ const Value t140855[] = {listed({listed({listed({Value((-7.0)), Value(3.2)}), listed({Value((-7.0)), Value(7.0)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.6)}; invoke(t140854, NM(246), SITE(95538), t140855, uint32_t(3)); }); });
(void)({ const Value t140856 = P14_64408; ({ const Value t140857[] = {({ Arr* t140858 = array(3); t140858->push(listed({listed({Value((-6.2)), Value(3.6)}), listed({Value((-6.2)), Value(6.8)})})); t140858->push(listed({listed({Value((-5.4)), Value(3.6)}), listed({Value((-5.4)), Value(6.8)})})); spread(t140858, ({ const Value t140859 = listed({Value(4.3), Value(5.0), Value(5.7), Value(6.4)}); ({ const Value t140860[] = {Value(function(w10412, "", 1, {}, 2))}; invoke(t140859, NM(16), SITE(95539), t140860, uint32_t(1)); }); })); Value{t140858}; }), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.0)}; invoke(t140856, NM(246), SITE(95540), t140857, uint32_t(3)); }); });
(void)({ const Value t140861 = P14_64408; ({ const Value t140862[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.2), Value(1.2)}), listed({Value(25.4), Value(2.0)}), listed({Value(26.6), Value(1.2)}), listed({Value(26.8), Value(0.0)})}), q2_64409}; invoke(t140861, NM(245), SITE(95541), t140862, uint32_t(2)); }); });
(void)({ const Value t140863 = P14_64408; ({ const Value t140864[] = {Value(25.4), Value(0.6), Value(0.45), listed({Value(48.0), Value(38.0), Value(34.0)}), Value(false)}; invoke(t140863, NM(231), SITE(95542), t140864, uint32_t(5)); }); });
{ double e_64417 = 0.0;
for (; (e_64417 < 6.0); (e_64417 = (e_64417 + 1.0))) {
(void)({ const Value t140866 = P14_64408; ({ const Value t140867[] = {Value(0.7), Value((2.2 - (e_64417 * 0.2))), Value(0.13), listed({Value(176.0), Value(48.0), Value(40.0)}), Value(false)}; invoke(t140866, NM(231), SITE(95543), t140867, uint32_t(5)); }); });
} }
(void)({ const Value t140868[] = {K_64405, i_64406, Value((num(get(i_64406, NM(108), SITE(95544))) - 1.0)), listed({listed({Value((-20.0)), TX(1284), ({ Value t140869 = G.PAINT_2052; element(t140869, Jmod(num(get(i_64406, NM(106), SITE(95545))), 7.0)); })})})}; call(G.cars2_2049, undefined, t140868, uint32_t(4)); });
(void)({ const Value t140870[] = {K_64405, i_64406, Value((num(get(i_64406, NM(108), SITE(95546))) - 1.0)), listed({listed({Value((num(get(P14_64408, NM(114), SITE(95547))) * 21.0)), made(SHAPE(4), {TX(625), Value(1.0)})})})}; call(G.people3_2048, undefined, t140870, uint32_t(4)); });
return undefined;
}
// y 66211
double f10436(double a2_64591) { 
return ((22.0 + (13.0 * std::sin((a2_64591 * 0.09)))) + (6.0 * std::sin((a2_64591 * 0.21))));
}
// function 66333
Value w10446(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64645 = c.fn->held_()[0]; const Value T4_64647 = c.fn->held_()[1]; const Value i_64646 = c.fn->held_()[2];   
Value P14_64648 = ({ const Value t141570[] = {K_64645, T4_64647}; call(G.kit3_2042, undefined, t141570, uint32_t(2)); });
(void)({ const Value t141571 = P14_64648; ({ const Value t141572[] = {listed({listed({Value((-36.0)), Value((-2.0))}), listed({Value((-36.0)), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value(30.0), Value(8.0)}), listed({Value(38.0), Value(6.0)}), listed({Value(38.0), Value((-2.0))})}), listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t141571, NM(245), SITE(95987), t141572, uint32_t(2)); }); });
(void)({ const Value t141573 = P14_64648; ({ const Value t141574[] = {listed({listed({Value((-37.0)), Value(6.0)}), listed({Value((-4.0)), Value(16.4)}), listed({Value(39.0), Value(6.8)}), listed({Value(39.0), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value((-37.0)), Value(5.0)})}), ({ const Value t141575 = P14_64648; ({ const Value t141576[] = {listed({Value(146.0), Value(132.0), Value(122.0)})}; invoke(t141575, NM(249), SITE(95988), t141576, uint32_t(1)); }); })}; invoke(t141573, NM(245), SITE(95989), t141574, uint32_t(2)); }); });
(void)({ const Value t141577 = P14_64648; ({ const Value t141578[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-10.0)), Value(11.0)}), listed({Value((-4.0)), Value(13.4)}), listed({Value(4.0), Value(11.6)}), listed({Value(4.0), Value((-1.0))})}), ({ const Value t141579 = K_64645; ({ const Value t141580[] = {({ const Value t141581 = K_64645; ({ const Value t141582[] = {({ const Value t141583 = get(K_64645, NM(171), SITE(95990)); ({ const Value t141584[] = {listed({Value(96.0), Value(128.0), Value(144.0)})}; invoke(t141583, NM(267), SITE(95991), t141584, uint32_t(1)); }); }), G.WARM4_394, Value((0.6 * num(({ const Value t141585 = get(K_64645, NM(171), SITE(95992)); ({ const Value t141586[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.0)}; invoke(t141585, NM(101), SITE(95993), t141586, uint32_t(4)); }); }))))}; invoke(t141581, NM(234), SITE(95994), t141582, uint32_t(3)); }); })}; invoke(t141579, NM(233), SITE(95995), t141580, uint32_t(1)); }); })}; invoke(t141577, NM(245), SITE(95996), t141578, uint32_t(2)); }); });
(void)({ const Value t141587 = P14_64648; ({ const Value t141588[] = {({ const Value t141589 = listed({Value((-7.0)), Value((-4.0)), Value((-1.0)), Value(1.6)}); ({ const Value t141590[] = {Value(function(w10447, "", 1, {}, 2))}; invoke(t141589, NM(16), SITE(95997), t141590, uint32_t(1)); }); }), listed({Value(222.0), Value(214.0), Value(200.0)}), Value(1.0)}; invoke(t141587, NM(246), SITE(95998), t141588, uint32_t(3)); }); });
(void)({ const Value t141591 = P14_64648; ({ const Value t141592[] = {listed({listed({Value(20.0), Value((-1.0))}), listed({Value(21.0), Value(27.0)}), listed({Value(22.0), Value(27.0)}), listed({Value(23.0), Value((-1.0))})}), listed({Value(226.0), Value(220.0), Value(208.0)})}; invoke(t141591, NM(245), SITE(95999), t141592, uint32_t(2)); }); });
(void)({ const Value t141593 = P14_64648; ({ const Value t141594[] = {listed({listed({listed({Value(21.5), Value(27.0)}), listed({Value(21.5), Value(33.0)})}), listed({listed({Value(19.9), Value(31.0)}), listed({Value(23.1), Value(31.0)})})}), listed({Value(226.0), Value(220.0), Value(208.0)}), Value(1.8)}; invoke(t141593, NM(246), SITE(96000), t141594, uint32_t(3)); }); });
(void)({ const Value t141595 = P14_64648; ({ const Value t141596[] = {Value((-32.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.2), Value(0.0), Value(2.0), Value(2.4), get(i_64646, NM(106), SITE(96001))}; invoke(t141595, NM(254), SITE(96002), t141596, uint32_t(9)); }); });
for (Walk t141597(listed({Value((-40.0)), Value(10.0), Value(14.0), Value(30.0), Value(42.0)})); t141597.next();) { Value a2_64650 = t141597.now();
(void)({ const Value t141598[] = {P14_64648, a2_64650, Value((-1.0)), Value(8.0), Value(double(i32(num(a2_64650)) & i32(15.0)))}; call(G.palm_1773, undefined, t141598, uint32_t(5)); });
}
return undefined;
}
// stargazers 67357
Value w10556(const Call& c) { Globals& G = *now_; (void)c;     Value K_65302 = c[0]; Value q2_65303 = c[1]; Value T4_65304 = c[2]; 
Value P14_65305 = f126(K_65302, T4_65304, undefined);
if ((less(get(get(K_65302, NM(120), SITE(97120)), NM(103), SITE(97121)), Value(0.1), 1) || less(get(get(K_65302, NM(171), SITE(97122)), NM(352), SITE(97123)), Value((-6.0)), 1))) {
return undefined;
}
for (Walk t143365(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))})})); t143365.next();) { const Value t143366 = listOf(t143365.now()); Value a2_65306 = element(t143366, 0.0); Value d_65307 = element(t143366, 1.0);
{
(void)({ const Value t143367 = P14_65305; ({ const Value t143368[] = {listed({listed({listed({Value((num(a2_65306) - 0.5)), Value(0.0)}), listed({a2_65306, Value(1.1)}), listed({add(a2_65306, Value(0.5)), Value(0.0)})}), listed({listed({a2_65306, Value(1.1)}), listed({a2_65306, Value(0.1)})})}), get(P14_65305, NM(239), SITE(97124)), Value(1.0)}; invoke(t143367, NM(246), SITE(97125), t143368, uint32_t(3)); }); });
(void)({ const Value t143369 = P14_65305; ({ const Value t143370[] = {Value((num(a2_65306) - (0.5 * num(d_65307)))), Value(0.95), add(a2_65306, Value((0.7 * num(d_65307)))), Value(1.75), Value(0.24), listed({Value(200.0), Value(204.0), Value(206.0)})}; invoke(t143369, NM(247), SITE(97126), t143370, uint32_t(6)); }); });
(void)({ const Value t143371[] = {K_65302, q2_65303, Value((num(a2_65306) - (1.1 * num(d_65307)))), made(SHAPE(1656), {d_65307, TX(625), Value(3.0)}), Value((less(a2_65306, Value(0.0), 1) ? 2.0 : 0.0))}; call(G.one4_2068, undefined, t143371, uint32_t(5)); });
}
}
(void)({ const Value t143372 = P14_65305; ({ const Value t143373[] = {Value(0.0), Value(0.5), Value(2.4), listed({Value(255.0), Value(60.0), Value(46.0)}), Value(0.8)}; invoke(t143372, NM(257), SITE(97127), t143373, uint32_t(5)); }); });
(void)({ const Value t143374[] = {K_65302, q2_65303, Value(0.4), made(SHAPE(1641), {TX(866), Value(1.0), Value(3.0)}), Value(4.0)}; call(G.one4_2068, undefined, t143374, uint32_t(5)); });
(void)({ const Value t143375[] = {K_65302, q2_65303, Value(7.6), TX(2058), Value(4.8), ({ Value t143376 = G.PAINT2_2072; element(t143376, Jmod(std::fabs(num(get(q2_65303, NM(110), SITE(97128)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2073, undefined, t143375, uint32_t(7)); });
return undefined;
}
// function 68869
Value w10715(const Call& c) { (void)c;     Value __66251 = c[0]; Value e_66252 = c[1]; 
return listed({listed({Value(((-32.0) + (num(e_66252) * 4.0))), Value(0.0)}), listed({Value(((-32.0) + (num(e_66252) * 4.0))), Value(1.9)})});
}
// function 69733
Value w10760(const Call& c) { (void)c;   const Value f3_66448 = c.fn->held_()[0];  Value __66449 = c[0]; Value i_66450 = c[1]; 
return ({ const Value t146262[] = {add(i_66450, Value(1.0))}; call(f3_66448, undefined, t146262, uint32_t(1)); });
}
// goats 70171
Value w10832(const Call& c) { (void)c;     Value c2_66753 = c[0]; Value a2_66754 = c[1]; Value b_66755 = c[2]; Value y_66756 = c[3]; 
{ double i_66757 = 0.0;
for (; (i_66757 < 4.0); (i_66757 = (i_66757 + 1.0))) {
{
Value x_66758 = ({ Value t146659 = add(a2_66754, Value(0.25)); add(t146659, Value((({ double t146658 = ((num(b_66755) - num(a2_66754)) - 0.5); (t146658 * i_66757); }) / 3.0))); }); double d_66759 = (truthy(double(i32(i_66757) & i32(1.0))) ? (-1.0) : 1.0); Value h4_66760 = ({ Value t146660 = add(y_66756, Value(0.3)); add(t146660, Value((0.06 * Jmod(i_66757, 3.0)))); });
(void)({ const Value t146661 = c2_66753; ({ const Value t146662[] = {Value((num(x_66758) - (0.2 * d_66759))), y_66756}; invoke(t146661, NM(166), SITE(99005), t146662, uint32_t(2)); }); });
(void)({ const Value t146663 = c2_66753; ({ const Value t146664[] = {Value((num(x_66758) - (0.2 * d_66759))), Value((num(h4_66760) - 0.06))}; invoke(t146663, NM(165), SITE(99006), t146664, uint32_t(2)); }); });
(void)({ const Value t146665 = c2_66753; ({ const Value t146666[] = {add(x_66758, Value((0.1 * d_66759))), h4_66760}; invoke(t146665, NM(165), SITE(99007), t146666, uint32_t(2)); }); });
(void)({ const Value t146667 = c2_66753; ({ const Value t146668[] = {add(x_66758, Value((0.16 * d_66759))), add(h4_66760, Value(0.22))}; invoke(t146667, NM(165), SITE(99008), t146668, uint32_t(2)); }); });
(void)({ const Value t146669 = c2_66753; ({ const Value t146670[] = {add(x_66758, Value((0.1 * d_66759))), add(h4_66760, Value(0.42))}; invoke(t146669, NM(165), SITE(99009), t146670, uint32_t(2)); }); });
(void)({ const Value t146671 = c2_66753; ({ const Value t146672[] = {add(x_66758, Value((0.2 * d_66759))), add(h4_66760, Value(0.26))}; invoke(t146671, NM(165), SITE(99010), t146672, uint32_t(2)); }); });
(void)({ const Value t146673 = c2_66753; ({ const Value t146674[] = {add(x_66758, Value((0.38 * d_66759))), add(h4_66760, Value(0.14))}; invoke(t146673, NM(165), SITE(99011), t146674, uint32_t(2)); }); });
(void)({ const Value t146675 = c2_66753; ({ const Value t146676[] = {add(x_66758, Value((0.36 * d_66759))), add(h4_66760, Value(0.06))}; invoke(t146675, NM(165), SITE(99012), t146676, uint32_t(2)); }); });
(void)({ const Value t146677 = c2_66753; ({ const Value t146678[] = {add(x_66758, Value((0.24 * d_66759))), add(h4_66760, Value(0.06))}; invoke(t146677, NM(165), SITE(99013), t146678, uint32_t(2)); }); });
(void)({ const Value t146679 = c2_66753; ({ const Value t146680[] = {add(x_66758, Value((0.2 * d_66759))), y_66756}; invoke(t146679, NM(165), SITE(99014), t146680, uint32_t(2)); }); });
(void)({ const Value t146681 = c2_66753; invoke(t146681, NM(164), SITE(99015), nullptr, uint32_t(0)); });
}
} }
return Value(true);
}
// SKIRT 70856
Value w10939(const Call& c) { Globals& G = *now_; (void)c;     Value K_67265 = c[0]; 
return ({ const Value t147940 = K_67265; ({ const Value t147941[] = {G.BLACK9_2151, Value(0.22)}; invoke(t147940, NM(233), SITE(99795), t147941, uint32_t(2)); }); });
}
// ferry 71242
Value w10990(const Call& c) { Globals& G = *now_; (void)c;     Value K_67542 = c[0]; Value i_67543 = c[1]; Value T4_67544 = c[2]; 
if (!truthy(({ const Value t148795[] = {K_67542, i_67543, Value((-230.0)), Value(230.0)}; call(G.wide2_2182, undefined, t148795, uint32_t(4)); }))) {
return undefined;
}
double t_67545 = Jmod(num(({ double t148798 = (num(get(K_67542, NM(123), SITE(100404))) / 130.0); add(Value(t148798), ({ const Value t148796 = T4_67544; ({ const Value t148797[] = {Value(1.0)}; invoke(t148796, NM(126), SITE(100405), t148797, uint32_t(1)); }); })); })), 2.0); Value u_67546 = ({ const Value t148799[] = {Value(((t_67545 < 1.0) ? t_67545 : (2.0 - t_67545))), Value(0.06), Value(0.94)}; call(G.ease_225, undefined, t148799, uint32_t(3)); }); double a2_67547 = ((num(u_67546) - 0.5) * 380.0); Value y_67548 = ({ const Value t148800 = K_67542; ({ const Value t148801[] = {Value(G.RIVER2_2190), get(i_67543, NM(108), SITE(100406))}; invoke(t148800, NM(297), SITE(100407), t148801, uint32_t(2)); }); }); Value P14_67549 = ({ const Value t148802[] = {K_67542, ({ const Value t148803 = K_67542; ({ const Value t148804[] = {add(get(i_67543, NM(77), SITE(100408)), Value(a2_67547)), get(i_67543, NM(108), SITE(100409))}; invoke(t148803, NM(296), SITE(100410), t148804, uint32_t(2)); }); }), y_67548, get(T4_67544, NM(235), SITE(100411)), get(T4_67544, NM(48), SITE(100412))}; call(G.pen4_1892, undefined, t148802, uint32_t(5)); });
(void)({ const Value t148805[] = {K_67542, ({ const Value t148806 = P14_67549; ({ const Value t148807[] = {Value(0.0)}; invoke(t148806, NM(83), SITE(100413), t148807, uint32_t(1)); }); }), add(y_67548, Value(2.0)), Value((10.0 * num(get(T4_67544, NM(235), SITE(100414))))), Value(3.0)}; call(G.ripple_2188, undefined, t148805, uint32_t(5)); });
(void)({ const Value t148808 = P14_67549; ({ const Value t148809[] = {listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-12.4)), Value(1.8)}), listed({Value(12.4), Value(1.8)}), listed({Value(10.0), Value(0.9)}), listed({Value(9.4), Value((-0.1))}), listed({Value((-9.4)), Value((-0.1))})}), ({ const Value t148810 = T4_67544; ({ const Value t148811[] = {listed({Value(78.0), Value(104.0), Value(122.0)})}; invoke(t148810, NM(240), SITE(100415), t148811, uint32_t(1)); }); })}; invoke(t148808, NM(245), SITE(100416), t148809, uint32_t(2)); }); });
for (Walk t148812(listed({listed({TX(1051), Value((-4.6)), TX(7746)}), listed({TX(1287), Value(2.2), TX(7975)})})); t148812.next();) { const Value t148813 = listOf(t148812.now()); Value k_67550 = element(t148813, 0.0); Value x_67551 = element(t148813, 1.0); Value c2_67552 = element(t148813, 2.0);
(void)({ const Value t148814 = K_67542; ({ const Value t148815[] = {made(SHAPE(1750), {k_67550, add(add(get(i_67543, NM(77), SITE(100417)), Value(a2_67547)), x_67551), Value(1.0), Value(0.0), Value(5.0), c2_67552, Value(0.0), Value(1.0), Value(true), (equal(k_67550, TX(1051)) ? TX(7979) : TX(7976))}), get(i_67543, NM(108), SITE(100418)), Value(function(w10991, "", 0, {}, 2))}; invoke(t148814, NM(1476), SITE(100419), t148815, uint32_t(3)); }); });
}
(void)({ const Value t148816 = P14_67549; ({ const Value t148817[] = {Value(6.4), Value(0.9), Value(2.6), Value(4.4), ({ const Value t148818 = T4_67544; ({ const Value t148819[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t148818, NM(240), SITE(100420), t148819, uint32_t(1)); }); })}; invoke(t148816, NM(82), SITE(100421), t148817, uint32_t(5)); }); });
(void)({ const Value t148820 = P14_67549; ({ const Value t148821[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t148822 = T4_67544; ({ const Value t148823[] = {listed({Value(70.0), Value(92.0), Value(104.0)})}; invoke(t148822, NM(240), SITE(100422), t148823, uint32_t(1)); }); })}; invoke(t148820, NM(82), SITE(100423), t148821, uint32_t(5)); }); });
(void)({ const Value t148824 = P14_67549; ({ const Value t148825[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t148826 = K_67542; ({ const Value t148827[] = {G.WARM10_2150, Value((0.85 * num(({ const Value t148828[] = {K_67542, get(i_67543, NM(106), SITE(100424))}; call(G.lamp4_2145, undefined, t148828, uint32_t(2)); }))))}; invoke(t148826, NM(233), SITE(100425), t148827, uint32_t(2)); }); }), Value(false)}; invoke(t148824, NM(82), SITE(100426), t148825, uint32_t(6)); }); });
(void)({ const Value t148829 = P14_67549; ({ const Value t148830[] = {listed({listed({listed({Value((-10.0)), Value(1.9)}), listed({Value(6.4), Value(1.9)})}), listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-10.0)), Value(1.9)})}), listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.9)})})}), get(T4_67544, NM(48), SITE(100427)), Value(0.9)}; invoke(t148829, NM(246), SITE(100428), t148830, uint32_t(3)); }); });
return undefined;
}
// up6 72120
Value f11047(Value X_67886, Value z_67887, Value go4_67888, Value c2_67876, Value K_67870, Value i_67871) { 
(void)({ const Value t149886 = c2_67876; invoke(t149886, NM(31), SITE(101146), nullptr, uint32_t(0)); });
(void)({ const Value t149887 = c2_67876; ({ const Value t149888[] = {Value(0.0), Value(f11046(X_67886, z_67887, K_67870, i_67871))}; invoke(t149887, NM(180), SITE(101147), t149888, uint32_t(2)); }); });
(void)call(go4_67888, undefined, nullptr, uint32_t(0));
(void)({ const Value t149889 = c2_67876; invoke(t149889, NM(38), SITE(101148), nullptr, uint32_t(0)); });
return undefined;
}
// function 72585
Value w11117(const Call& c) { (void)c;   const Value S37_68088 = c.fn->held_()[0];   
{ double e_68092 = 0.0;
for (; (e_68092 < 3.0); (e_68092 = (e_68092 + 1.0))) {
(void)({ double t150485 = ((-1.1) + (e_68092 * 1.0)); Value t150486 = ((e_68092 == 1.0) ? listed({Value(238.0), Value(196.0), Value(84.0)}) : listed({Value(234.0), Value(138.0), Value(44.0)})); f2674(S37_68088, t150485, 0.94, 0.98, 0.46, t150486, 5.0, (e_68092 * 11.0)); });
} }
(void)({ const Value t150487 = S37_68088; ({ const Value t150488[] = {Value(2.6), made(SHAPE(1767), {Value(0.0), Value((-1.0))})}; invoke(t150487, NM(125), SITE(101485), t150488, uint32_t(2)); }); });
return undefined;
}
// function 73080
Value w11178(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_68390 = c.fn->held_()[0];  Value s2_68391 = c[0]; 
Value g_68392 = ({ const Value t151091[] = {s2_68391}; call(f3_68390, undefined, t151091, uint32_t(1)); });
(void)(G.FINE2_2253 = 0.0);
(void)({ const Value t151093 = ({ const Value t151092[] = {s2_68391}; call(f3_68390, undefined, t151092, uint32_t(1)); }); set(g_68392, NM(553), t151093, SITE(101796)); t151093; });
(void)(G.FINE2_2253 = 1.0);
return g_68392;
}
// dragonfruit 74324
Value w11236(const Call& c) { Globals& G = *now_; (void)c;     Value K_68851 = c[0]; Value i_68852 = c[1]; Value T4_68853 = c[2]; 
const Value t152516 = K_68851; needObject(t152516); Value c2_68854 = get(t152516, NM(128), SITE(102732)); Value css12_68855 = get(t152516, NM(233), SITE(102733)); Value L3_68856 = get(t152516, NM(171), SITE(102734)); Value P14_68857 = ({ const Value t152517[] = {K_68851, get(T4_68853, NM(83), SITE(102735)), add(get(T4_68853, NM(8), SITE(102736)), Value(1.0)), get(T4_68853, NM(235), SITE(102737)), get(T4_68853, NM(48), SITE(102738))}; call(G.pen5_2241, undefined, t152517, uint32_t(5)); }); Value col_68858 = ({ const Value t152518 = T4_68853; ({ const Value t152519[] = {listed({Value(102.0), Value(123.0), Value(77.0)})}; invoke(t152518, NM(240), SITE(102739), t152519, uint32_t(1)); }); });
(void)({ const double t152520 = 0.8; set(c2_68854, NM(162), Value(t152520), SITE(102740)); t152520; });
{ double j_68859 = (-9.0);
for (; (j_68859 <= 9.0); (j_68859 = (j_68859 + 1.0))) {
{
double a2_68860 = (j_68859 * 3.1);
(void)({ const Value t152522 = P14_68857; ({ const Value t152523[] = {listed({listed({listed({Value(a2_68860), Value(0.0)}), listed({Value(a2_68860), Value(1.3)})})}), ({ const Value t152524 = T4_68853; ({ const Value t152525[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t152524, NM(240), SITE(102741), t152525, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T4_68853, NM(235), SITE(102742))))))}; invoke(t152522, NM(246), SITE(102743), t152523, uint32_t(3)); }); });
(void)({ const Value t152526 = P14_68857; ({ const Value t152527[] = {listed({listed({Value((a2_68860 - 0.2)), Value(1.5)}), listed({Value((a2_68860 - 1.2)), Value(2.0), Value((a2_68860 - 1.1)), Value(0.5)}), listed({Value((a2_68860 - 0.7)), Value(1.4), Value(a2_68860), Value(1.7)}), listed({Value((a2_68860 + 0.7)), Value(1.4), Value((a2_68860 + 1.1)), Value(0.5)}), listed({Value((a2_68860 + 1.2)), Value(2.0), Value((a2_68860 + 0.2)), Value(1.5)}), listed({Value(a2_68860), Value(1.9)})}), col_68858}; invoke(t152526, NM(481), SITE(102744), t152527, uint32_t(2)); }); });
if (less(({ const Value t152528[] = {get(i_68852, NM(106), SITE(102745)), Value((j_68859 + 20.0))}; call(G.hash_226, undefined, t152528, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t152529 = P14_68857; ({ const Value t152530[] = {Value((a2_68860 + 0.7)), Value(1.0), Value(0.15), ({ const Value t152531 = T4_68853; ({ const Value t152532[] = {listed({Value(206.0), Value(62.0), Value(92.0)})}; invoke(t152531, NM(240), SITE(102746), t152532, uint32_t(1)); }); }), Value(false)}; invoke(t152529, NM(231), SITE(102747), t152530, uint32_t(5)); }); });
}
}
} }
if (less(get(L3_68856, NM(203), SITE(102748)), Value(0.01), 1)) {
{
(void)({ const Value t152533 = c2_68854; invoke(t152533, NM(31), SITE(102749), nullptr, uint32_t(0)); });
(void)({ const Value t152534 = c2_68854; ({ const Value t152535[] = {get(T4_68853, NM(83), SITE(102750)), ({ const Value t152536 = P14_68857; ({ const Value t152537[] = {Value(1.6)}; invoke(t152536, NM(241), SITE(102751), t152537, uint32_t(1)); }); })}; invoke(t152534, NM(180), SITE(102752), t152535, uint32_t(2)); }); });
(void)({ const Value t152538 = c2_68854; ({ const Value t152539[] = {Value(1.0), Value(0.12)}; invoke(t152538, NM(155), SITE(102753), t152539, uint32_t(2)); }); });
(void)({ const Value t152540[] = {K_68851, Value(0.0), Value(0.0), Value((34.0 * num(get(T4_68853, NM(235), SITE(102754))))), listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.6 * num(get(L3_68856, NM(203), SITE(102755)))))}; call(G.glow2_2242, undefined, t152540, uint32_t(6)); });
(void)({ const Value t152541 = c2_68854; invoke(t152541, NM(38), SITE(102756), nullptr, uint32_t(0)); });
Value l_68861 = Value(array());
for (Walk t152542(listed({listed({Value(0.0), Value(9.0)}), listed({Value(26.0), Value(14.0)}), listed({Value(58.0), Value(20.0)})})); t152542.next();) { const Value t152543 = listOf(t152542.now()); Value dz__68862 = element(t152543, 0.0); Value n3_68863 = element(t152543, 1.0);
{
Value z_68864 = add(get(i_68852, NM(108), SITE(102757)), dz__68862); double m3_68865 = ({ Value t152544 = get(K_68851, NM(181), SITE(102758)); (num(t152544) / num(add(z_68864, get(K_68851, NM(285), SITE(102759))))); }); double y_68866 = (num(({ const Value t152545 = K_68851; ({ const Value t152546[] = {Value(1.5), z_68864}; invoke(t152545, NM(297), SITE(102760), t152546, uint32_t(2)); }); })) - (2.0 * m3_68865));
{ double j_68867 = (-num(n3_68863));
for (; less(Value(j_68867), n3_68863, 2); (j_68867 = (j_68867 + 1.0))) {
(void)({ const Value t152548 = l_68861; ({ const Value t152549[] = {listed({({ const Value t152550 = K_68851; ({ const Value t152551[] = {({ Value t152552 = get(i_68852, NM(77), SITE(102761)); add(t152552, Value((j_68867 * 3.1))); }), z_68864}; invoke(t152550, NM(296), SITE(102762), t152551, uint32_t(2)); }); }), Value(y_68866)})}; invoke(t152548, NM(2), SITE(102763), t152549, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t152554 = ({ const Value t152553[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), get(L3_68856, NM(203), SITE(102764))}; call(css12_68855, undefined, t152553, uint32_t(2)); }); set(c2_68854, NM(25), t152554, SITE(102765)); t152554; });
for (Walk t152555(l_68861); t152555.next();) { const Value t152556 = listOf(t152555.now()); Value x_68868 = element(t152556, 0.0); Value y_68869 = element(t152556, 1.0);
(void)({ const Value t152557 = c2_68854; ({ const Value t152558[] = {Value((num(x_68868) - 0.7)), Value((num(y_68869) - 0.7)), Value(1.5), Value(1.5)}; invoke(t152557, NM(44), SITE(102766), t152558, uint32_t(4)); }); });
}
}
}
return undefined;
}
// planters 74724
Value w11269(const Call& c) { Globals& G = *now_; (void)c;     Value K_69155 = c[0]; Value q2_69156 = c[1]; Value T4_69157 = c[2]; 
Value k_69158 = element(f2702(({ const Value t153413[] = {K_69155}; call(G.dayOf_2239, undefined, t153413, uint32_t(1)); }), undefined), 0.0); bool gold_69159 = (equal(k_69158, TX(1983)) || equal(k_69158, TX(1984))); double n3_69160 = (4.0 + double(i32((num(({ const Value t153414 = T4_69157; ({ const Value t153415[] = {Value(1.0)}; invoke(t153414, NM(126), SITE(103322), t153415, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_69161 = 0.0;
for (; (j_69161 < n3_69160); (j_69161 = (j_69161 + 1.0))) {
{
Value X_69162 = ({ Value t153420 = ({ Value t153417 = get(q2_69156, NM(77), SITE(103323)); add(t153417, Value(((j_69161 - (n3_69160 / 2.0)) * 2.4))); }); add(t153420, Value((0.5 * num(({ const Value t153418 = T4_69157; ({ const Value t153419[] = {Value((3.0 + j_69161))}; invoke(t153418, NM(126), SITE(103324), t153419, uint32_t(1)); }); }))))); }); bool up6_69163 = (std::sin(({ double t153421 = (num(get(K_69155, NM(123), SITE(103325))) * 0.21); (t153421 + (j_69161 * 1.9)); })) > 0.82);
(void)({ const Value t153422[] = {K_69155, X_69162, ({ Value t153423 = get(q2_69156, NM(108), SITE(103326)); add(t153423, Value(double(i32(j_69161) & i32(1.0)))); }), Value(({ double t153424 = (num(get(q2_69156, NM(110), SITE(103327))) * 3.0); (t153424 + j_69161); })), made(SHAPE(1648), {(up6_69163 ? TX(61) : TX(625)), Value((truthy(Jmod(j_69161, 3.0)) ? 1.0 : (-1.0))), Value(0.97)})}; call(G.farmer_2285, undefined, t153422, uint32_t(5)); });
const Value t153426 = listOf(({ const Value t153425[] = {K_69155, add(X_69162, Value(0.9)), get(q2_69156, NM(108), SITE(103328))}; call(G.foot4_2283, undefined, t153425, uint32_t(3)); })); Value x_69164 = element(t153426, 0.0); Value y_69165 = element(t153426, 1.0); Value m3_69166 = element(t153426, 2.0); Value P14_69167 = ({ const Value t153427[] = {K_69155, x_69164, y_69165, m3_69166, get(T4_69157, NM(239), SITE(103329))}; call(G.pen5_2241, undefined, t153427, uint32_t(5)); });
if ((less(m3_69166, Value(3.0), 1) && (Jmod(j_69161, 2.0) == 0.0))) {
(void)({ const Value t153428 = P14_69167; ({ const Value t153429[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value((-0.04)), Value(0.3)}), listed({Value((-0.24)), Value(0.56)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.24), Value(0.56)}), listed({Value(0.06), Value(0.3)}), listed({Value(0.16), Value(0.0)})}), ({ const Value t153430 = T4_69157; ({ const Value t153431[] = {(gold_69159 ? listed({Value(208.0), Value(172.0), Value(84.0)}) : listed({Value(133.0), Value(158.0), Value(93.0)}))}; invoke(t153430, NM(161), SITE(103330), t153431, uint32_t(1)); }); })}; invoke(t153428, NM(245), SITE(103331), t153429, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// region 75426
Value w11313(const Call& c) { (void)c;     Value K_69472 = c[0]; Value X_69473 = c[1]; 
return get(({ const Value t154308 = get(K_69472, NM(119), SITE(104001)); ({ const Value t154309[] = {X_69473}; invoke(t154308, NM(87), SITE(104002), t154309, uint32_t(1)); }); }), NM(90), SITE(104003));
}
// function 76441
Value w11363(const Call& c) { (void)c;     Value __69840 = c[0]; Value e_69841 = c[1]; 
return listed({listed({Value(((-26.0) + (num(e_69841) * 4.3))), Value(13.4)}), listed({Value(((-24.4) + (num(e_69841) * 4.05))), Value(16.4)})});
}
// palmmill 76597
Value w11379(const Call& c) { Globals& G = *now_; (void)c;     Value K_69956 = c[0]; Value i_69957 = c[1]; Value T4_69958 = c[2]; 
Value P14_69959 = ({ const Value t155711[] = {K_69956, T4_69958, Value((less(({ const Value t155712 = T4_69958; ({ const Value t155713[] = {Value(1.0)}; invoke(t155712, NM(126), SITE(104788), t155713, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.P0_2312, undefined, t155711, uint32_t(3)); }); const Value t155714 = K_69956; needObject(t155714); Value c2_69960 = get(t155714, NM(128), SITE(104789)); Value L3_69961 = get(t155714, NM(171), SITE(104790)); Value time_69962 = get(t155714, NM(123), SITE(104791)); const Value t155715 = T4_69958; needObject(t155715); Value r_69963 = get(t155715, NM(126), SITE(104792)); Value tin_69964 = ({ const Value t155716 = T4_69958; ({ const Value t155717[] = {listed({Value(166.0), Value(172.0), Value(170.0)})}; invoke(t155716, NM(240), SITE(104793), t155717, uint32_t(1)); }); }); Value blue2_69965 = ({ const Value t155718 = T4_69958; ({ const Value t155719[] = {listed({Value(92.0), Value(126.0), Value(150.0)})}; invoke(t155718, NM(240), SITE(104794), t155719, uint32_t(1)); }); });
(void)({ const Value t155720 = P14_69959; ({ const Value t155721[] = {Value((-26.0)), Value(0.0), Value(24.0), Value(11.0), tin_69964}; invoke(t155720, NM(82), SITE(104795), t155721, uint32_t(5)); }); });
(void)({ const Value t155722 = P14_69959; ({ const Value t155723[] = {listed({listed({Value((-27.0)), Value(10.8)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-1.0)), Value(10.8)})}), blue2_69965}; invoke(t155722, NM(245), SITE(104796), t155723, uint32_t(2)); }); });
(void)({ const Value t155724 = P14_69959; ({ const Value t155725[] = {({ const Value t155726 = global(NM(154), SITE(104797)); ({ const Value t155727[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w11380, "", 2, {}, 2))}; invoke(t155726, NM(100), SITE(104798), t155727, uint32_t(2)); }); }), ({ const Value t155728[] = {K_69956, Value(0.13)}; call(G.shade5_2313, undefined, t155728, uint32_t(2)); }), Value(0.6)}; invoke(t155724, NM(246), SITE(104799), t155725, uint32_t(3)); }); });
(void)({ const Value t155729 = P14_69959; ({ const Value t155730[] = {Value((-22.0)), Value(0.0), Value(7.0), Value(6.0), ({ const Value t155731[] = {K_69956, Value(0.55)}; call(G.shade5_2313, undefined, t155731, uint32_t(2)); })}; invoke(t155729, NM(82), SITE(104800), t155730, uint32_t(5)); }); });
(void)({ const Value t155732 = P14_69959; ({ const Value t155733[] = {Value((-1.0)), Value(0.0), Value(14.0), Value(8.0), tin_69964}; invoke(t155732, NM(82), SITE(104801), t155733, uint32_t(5)); }); });
(void)({ const Value t155734 = P14_69959; ({ const Value t155735[] = {listed({listed({Value((-1.0)), Value(8.0)}), listed({Value((-1.0)), Value(10.4)}), listed({Value(13.0), Value(8.0)})}), blue2_69965}; invoke(t155734, NM(245), SITE(104802), t155735, uint32_t(2)); }); });
{ double e_69968 = 0.0;
for (; (e_69968 < 3.0); (e_69968 = (e_69968 + 1.0))) {
{
double a2_69969 = (17.0 + (e_69968 * 7.0));
(void)({ const Value t155737 = P14_69959; ({ const Value t155738[] = {Value(a2_69969), Value(0.0), Value(5.8), Value(8.4), ({ const Value t155739 = T4_69958; ({ const Value t155740[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t155739, NM(240), SITE(104803), t155740, uint32_t(1)); }); })}; invoke(t155737, NM(82), SITE(104804), t155738, uint32_t(5)); }); });
(void)({ const Value t155741 = P14_69959; ({ const Value t155742[] = {listed({listed({Value(a2_69969), Value(8.4)}), listed({Value((a2_69969 + 0.4)), Value(9.7), Value((a2_69969 + 2.9)), Value(9.8)}), listed({Value((a2_69969 + 5.4)), Value(9.7), Value((a2_69969 + 5.8)), Value(8.4)})}), ({ const Value t155743 = T4_69958; ({ const Value t155744[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t155743, NM(240), SITE(104805), t155744, uint32_t(1)); }); })}; invoke(t155741, NM(481), SITE(104806), t155742, uint32_t(2)); }); });
(void)({ const Value t155745 = P14_69959; ({ const Value t155746[] = {listed({listed({listed({Value((a2_69969 + 1.0)), Value(0.0)}), listed({Value((a2_69969 + 1.0)), Value(8.4)})}), listed({listed({Value((a2_69969 + 1.6)), Value(0.0)}), listed({Value((a2_69969 + 1.6)), Value(8.4)})})}), ({ const Value t155747[] = {K_69956, Value(0.25)}; call(G.shade5_2313, undefined, t155747, uint32_t(2)); }), Value(0.7)}; invoke(t155745, NM(246), SITE(104807), t155746, uint32_t(3)); }); });
}
} }
for (Walk t155748(listed({listed({Value(2.0), Value(24.0)}), listed({Value(7.0), Value(19.0)})})); t155748.next();) { const Value t155749 = listOf(t155748.now()); Value a2_69970 = element(t155749, 0.0); Value h4_69971 = element(t155749, 1.0);
{
(void)({ const Value t155750 = P14_69959; ({ const Value t155751[] = {a2_69970, Value(8.0), Value(1.4), Value((num(h4_69971) - 8.0)), ({ const Value t155752 = T4_69958; ({ const Value t155753[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t155752, NM(240), SITE(104808), t155753, uint32_t(1)); }); })}; invoke(t155750, NM(82), SITE(104809), t155751, uint32_t(5)); }); });
{ double e_69972 = 0.0;
for (; (e_69972 < 8.0); (e_69972 = (e_69972 + 1.0))) {
{
Value u_69973 = f58(time_69962, 0.07, e_69972, Value(8.0), a2_69970);
(void)({ Value t155764 = ({ const Value t155755 = P14_69959; ({ const Value t155756[] = {({ Value t155757 = add(a2_69970, Value(0.7)); add(t155757, Value(((16.0 * num(u_69973)) * num(u_69973)))); })}; invoke(t155755, NM(83), SITE(104810), t155756, uint32_t(1)); }); }); Value t155765 = ({ const Value t155758 = P14_69959; ({ const Value t155759[] = {({ Value t155760 = add(h4_69971, Value(0.6)); add(t155760, Value((13.0 * num(u_69973)))); })}; invoke(t155758, NM(241), SITE(104811), t155759, uint32_t(1)); }); }); double t155766 = ({ double t155761 = (1.0 + (4.4 * num(u_69973))); (t155761 * num(get(T4_69958, NM(235), SITE(104812)))); }); Value t155767 = ({ const Value t155762 = K_69956; ({ const Value t155763[] = {get(L3_69961, NM(274), SITE(104813)), (less(a2_69970, Value(5.0), 0) ? listed({Value(120.0), Value(116.0), Value(112.0)}) : G.WHITE13_2308), Value(0.4)}; invoke(t155762, NM(234), SITE(104814), t155763, uint32_t(3)); }); }); double t155768 = (0.5 * (1.0 - num(u_69973))); f66(c2_69960, t155764, t155765, t155766, t155767, Value(t155768), Value(e_69972)); });
}
} }
}
}
(void)({ const Value t155769 = P14_69959; ({ const Value t155770[] = {listed({listed({Value((-43.0)), Value(0.0)}), listed({Value((-40.0)), Value(1.6)}), listed({Value((-37.0)), Value(2.9)}), listed({Value((-34.0)), Value(3.5)}), listed({Value((-31.0)), Value(2.6)}), listed({Value((-28.6)), Value(1.2)}), listed({Value((-27.6)), Value(0.0)})}), ({ const Value t155771 = T4_69958; ({ const Value t155772[] = {listed({Value(150.0), Value(66.0), Value(44.0)})}; invoke(t155771, NM(240), SITE(104815), t155772, uint32_t(1)); }); }), Value(false)}; invoke(t155769, NM(245), SITE(104816), t155770, uint32_t(3)); }); });
{ double e_69974 = 0.0;
for (; (e_69974 < 26.0); (e_69974 = (e_69974 + 1.0))) {
(void)({ const Value t155774 = P14_69959; ({ const Value t155775[] = {Value(((-42.0) + (e_69974 * 0.55))), Value(({ double t155778 = (0.4 + ({ double t155776 = (Jmod(e_69974, 3.0) * 1.05); (t155776 * std::sin((((e_69974 + 0.5) / 26.0) * M_PI))); })); (t155778 + (0.3 * num(({ const Value t155777[] = {Value((20.0 + e_69974))}; call(r_69963, undefined, t155777, uint32_t(1)); })))); })), Value(0.55), ({ const Value t155779 = T4_69958; ({ const Value t155780[] = {({ Value t155781 = listed({listed({Value(176.0), Value(82.0), Value(48.0)}), listed({Value(128.0), Value(52.0), Value(42.0)}), listed({Value(204.0), Value(112.0), Value(56.0)})}); element(t155781, Jmod(e_69974, 3.0)); })}; invoke(t155779, NM(240), SITE(104817), t155780, uint32_t(1)); }); }), Value(less(get(T4_69958, NM(235), SITE(104818)), Value(3.0), 1))}; invoke(t155774, NM(231), SITE(104819), t155775, uint32_t(5)); }); });
} }
(void)({ const Value t155782 = K_69956; ({ const Value t155783[] = {made(SHAPE(1772), {TX(1997), get(i_69957, NM(106), SITE(104820)), ({ Value t155784 = get(i_69957, NM(77), SITE(104821)); add(t155784, Value((num(get(P14_69959, NM(114), SITE(104822))) * (-50.0)))); }), get(P14_69959, NM(114), SITE(104823)), Value(0.0), Value(8.3), TX(8053), TX(8054), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_69957, NM(108), SITE(104824))) - 2.0)), Value(function(w11381, "", 1, {K_69956, i_69957}, 2))}; invoke(t155782, NM(1476), SITE(104825), t155783, uint32_t(3)); }); });
if (less(get(L3_69961, NM(203), SITE(104826)), Value(0.01), 1)) {
(void)({ const Value t155785[] = {K_69956, P14_69959, listed({listed({Value((-24.0)), Value(9.0)}), listed({Value((-4.0)), Value(9.0)}), listed({Value(12.0), Value(7.4)}), listed({Value(30.0), Value(8.0)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(4.4)}; call(G.lampRow_2292, undefined, t155785, uint32_t(6)); });
}
return undefined;
}
// shadow2 77201
Value w11426(const Call& c) { Globals& G = *now_; (void)c;     Value K_70376 = c[0]; Value P14_70377 = c[1]; Value l_70378 = c[2]; Value t156915 = c[3]; if (t156915.undef()) t156915 = Value(0.13); Value a2_70379 = t156915; 
if (less(get(get(K_70376, NM(171), SITE(105559)), NM(262), SITE(105560)), Value(0.05), 1)) {
(void)({ const Value t156916 = P14_70377; ({ const Value t156917[] = {({ const Value t156918 = l_70378; ({ const Value t156919[] = {Value(function(w11427, "", 1, {K_70376, P14_70377}, 2))}; invoke(t156918, NM(16), SITE(105561), t156919, uint32_t(1)); }); }), ({ const Value t156920[] = {K_70376, Value((num(a2_70379) * num(get(get(K_70376, NM(171), SITE(105562)), NM(262), SITE(105563)))))}; call(G.shade6_2352, undefined, t156920, uint32_t(2)); }), Value(false)}; invoke(t156916, NM(245), SITE(105564), t156917, uint32_t(3)); }); });
}
return undefined;
}
// hills2 78689
Value w11563(const Call& c) { Globals& G = *now_; (void)c;     Value X_71266 = c[0]; Value z_71267 = c[1]; Value base10_71268 = c[2]; Value k_71269 = c[3]; Value sd_71270 = c[4]; 
Value n3_71271 = ({ const Value t159336[] = {sd_71270, k_71269, X_71266, z_71267}; call(G.roll2_2393, undefined, t159336, uint32_t(4)); }); double off3_71272 = Jmax(0.0, (num(z_71267) - 45.0));
return Value((num(({ Value t159343 = ({ Value t159340 = add(base10_71268, Value(((num(({ const Value t159337[] = {Value(off3_71272), Value(10.0), Value(220.0)}; call(G.ease_225, undefined, t159337, uint32_t(3)); })) * 7.0) * num(n3_71271)))); add(t159340, Value(({ Value t159339 = ({ const Value t159338[] = {z_71267, Value(120.0), Value(1800.0)}; call(G.ease_225, undefined, t159338, uint32_t(3)); }); (num(t159339) * (16.0 + (74.0 * num(add(n3_71271, Value(0.2)))))); }))); }); add(t159343, Value(({ Value t159342 = ({ const Value t159341[] = {z_71267, Value(1500.0), Value(15000.0)}; call(G.ease_225, undefined, t159341, uint32_t(3)); }); (num(t159342) * (120.0 + (330.0 * num(n3_71271)))); }))); })) - 1.2));
}
// function 78840
Value w11577(const Call& c) { (void)c;     Value q2_71319 = c[0]; 
return Value(!equal(element(q2_71319, 0.0), TX(8124)));
}
// delta 80490
Value w11702(const Call& c) { Globals& G = *now_; (void)c;     Value X_71692 = c[0]; Value z_71693 = c[1]; Value base10_71694 = c[2]; Value k_71695 = c[3]; Value sd_71696 = c[4]; Value w_71697 = c[5]; 
Value q2_71698 = ({ const Value t160267[] = {sd_71696, add(Value(1440.0), k_71695), Value((num(X_71692) / ((num(z_71693) * 0.22) + 90.0)))}; call(G.noise_227, undefined, t160267, uint32_t(3)); }); double up6_71699 = Jmax(0.0, (num(base10_71694) - 9.5)); double W8_71700 = (G.WATER2_2448 + up6_71699);
if (((up6_71699 > 1.0) && less(z_71693, Value(60.0), 1))) {
return Value(({ double t160268 = (num(base10_71694) - 2.0); (t160268 + (0.4 * num(q2_71698))); }));
}
if (less(z_71693, Value(60.0), 0)) {
return Value(({ double t160269 = Jmax((W8_71700 + 1.9), (num(base10_71694) - 1.6)); (t160269 + (0.3 * num(q2_71698))); }));
}
if (less(z_71693, Value(80.0), 0)) {
return Value(((W8_71700 + 1.7) + (0.4 * num(q2_71698))));
}
if (less(z_71693, Value(120.0), 0)) {
return Value((W8_71700 + (less(({ const Value t160270[] = {sd_71696, Value(1450.0), Value((num(X_71692) / 500.0))}; call(G.noise_227, undefined, t160270, uint32_t(3)); }), Value(0.2), 1) ? (1.0 + (0.5 * num(q2_71698))) : (-3.0))));
}
if (less(z_71693, Value(200.0), 0)) {
return Value((W8_71700 - 4.0));
}
if (less(z_71693, Value(300.0), 0)) {
return Value((less(({ const Value t160271[] = {w_71697, X_71692}; call(G.far2_477, undefined, t160271, uint32_t(2)); }), Value(262.0), 0) ? ((W8_71700 + 1.4) + (0.6 * num(q2_71698))) : (W8_71700 - 4.0)));
}
return Value(({ double t160273 = ((W8_71700 + 2.0) + (num(q2_71698) * 0.8)); (t160273 + ({ double t160272 = (Jmax(0.0, (num(z_71693) - 6000.0)) * 0.0014); (t160272 * num(add(Value(1.0), q2_71698))); })); }));
}
// function 81303
Value w11733(const Call& c) { (void)c;     Value p_71743 = c[0]; 
return ({ const Value t160321 = Value(((Jround((num(p_71743) * 250.0)) * 50.0) / 1000.0)); ({ const Value t160322[] = {Value(3.0)}; invoke(t160321, NM(174), SITE(107478), t160322, uint32_t(1)); }); });
}
// function 85074
Value w12030(const Call& c) { (void)c;     Value x_73729 = c[0]; 
return listed({x_73729, Value((f12022(x_73729) + 6.0))});
}
// peanuts 85829
Value w12106(const Call& c) { Globals& G = *now_; (void)c;     Value K_74270 = c[0]; Value q2_74271 = c[1]; Value T4_74272 = c[2]; 
Value P14_74273 = ({ const Value t167875[] = {K_74270, T4_74272}; call(G.S0_2585, undefined, t167875, uint32_t(2)); }); Value f3_74274 = get(T4_74272, NM(161), SITE(111842));
(void)({ const Value t167876 = T4_74272; ({ const Value t167877[] = {get(T4_74272, NM(7), SITE(111843)), get(T4_74272, NM(8), SITE(111844)), Value(2.0)}; invoke(t167876, NM(315), SITE(111845), t167877, uint32_t(3)); }); });
(void)({ const Value t167878 = P14_74273; ({ const Value t167879[] = {listed({listed({Value((-1.8)), Value(2.3)}), listed({Value((-1.5)), Value(2.8)}), listed({Value(1.7), Value(2.8)}), listed({Value(2.0), Value(2.3)})}), ({ const Value t167880[] = {listed({Value(104.0), Value(127.0), Value(89.0)})}; call(f3_74274, undefined, t167880, uint32_t(1)); })}; invoke(t167878, NM(245), SITE(111846), t167879, uint32_t(2)); }); });
(void)({ const Value t167881 = P14_74273; ({ const Value t167882[] = {listed({listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)})}), listed({listed({Value(1.8), Value(0.0)}), listed({Value(1.8), Value(2.4)})})}), ({ const Value t167883[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(f3_74274, undefined, t167883, uint32_t(1)); }), Value(1.2)}; invoke(t167881, NM(246), SITE(111847), t167882, uint32_t(3)); }); });
(void)({ const Value t167884 = P14_74273; ({ const Value t167885[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value((-0.7)), Value(1.0), Value((-0.4)), Value(1.05)}), listed({Value(0.4), Value(1.05)}), listed({Value(0.7), Value(1.0), Value(0.5), Value(0.5)}), listed({Value(0.0), Value(0.3), Value((-0.5)), Value(0.5)})}), ({ const Value t167886[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_74274, undefined, t167886, uint32_t(1)); })}; invoke(t167884, NM(481), SITE(111848), t167885, uint32_t(2)); }); });
(void)({ const Value t167887 = P14_74273; ({ const Value t167888[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.5)), Value(0.0)})}), listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}), ({ const Value t167889[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_74274, undefined, t167889, uint32_t(1)); }), Value(1.4)}; invoke(t167887, NM(246), SITE(111849), t167888, uint32_t(3)); }); });
{ double e_74275 = 0.0;
for (; (e_74275 < 4.0); (e_74275 = (e_74275 + 1.0))) {
{
Value u_74276 = ({ Value t167891 = get(K_74270, NM(123), SITE(111850)); f58(t167891, 0.3, e_74275, Value(4.0), undefined); });
(void)({ Value t167900 = get(K_74270, NM(128), SITE(111851)); Value t167901 = ({ const Value t167892 = P14_74273; ({ const Value t167893[] = {Value((0.2 * std::sin(({ double t167894 = (e_74275 * 3.0); (t167894 + (num(u_74276) * 3.0)); }))))}; invoke(t167892, NM(83), SITE(111852), t167893, uint32_t(1)); }); }); Value t167902 = ({ const Value t167895 = P14_74273; ({ const Value t167896[] = {Value((1.15 + (num(u_74276) * 1.4)))}; invoke(t167895, NM(241), SITE(111853), t167896, uint32_t(1)); }); }); double t167903 = ({ double t167897 = (0.16 + (0.4 * num(u_74276))); (t167897 * num(get(T4_74272, NM(235), SITE(111854)))); }); Value t167904 = ({ const Value t167898 = K_74270; ({ const Value t167899[] = {get(get(K_74270, NM(171), SITE(111855)), NM(274), SITE(111856)), G.WHITE16_2535, Value(((0.6 * num(get(get(K_74270, NM(171), SITE(111857)), NM(263), SITE(111858)))) + 0.2))}; invoke(t167898, NM(234), SITE(111859), t167899, uint32_t(3)); }); }); double t167905 = (0.4 * (1.0 - num(u_74276))); f66(t167900, t167901, t167902, t167903, t167904, Value(t167905), Value(e_74275)); });
}
} }
(void)({ const Value t167906 = K_74270; ({ const Value t167907[] = {add(get(q2_74271, NM(77), SITE(111860)), Value(1.1)), get(q2_74271, NM(108), SITE(111861)), ({ Obj* t167908 = object(3); copyInto(t167908, ({ const Value t167909 = K_74270; ({ const Value t167910[] = {get(q2_74271, NM(110), SITE(111862))}; invoke(t167909, NM(353), SITE(111863), t167910, uint32_t(1)); }); })); t167908->put(NM(113), TX(625)); t167908->put(NM(114), Value((-1.0))); Value{t167908}; })}; invoke(t167906, NM(125), SITE(111864), t167907, uint32_t(3)); }); });
(void)({ const Value t167911 = P14_74273; ({ const Value t167912[] = {Value((-4.4)), Value(0.0), Value(2.0), Value(1.5), ({ const Value t167913[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_74274, undefined, t167913, uint32_t(1)); })}; invoke(t167911, NM(82), SITE(111865), t167912, uint32_t(5)); }); });
(void)({ const Value t167914 = P14_74273; ({ const Value t167915[] = {TX(8375), Value((-3.4)), Value(0.92), Value(0.4), ({ const Value t167916[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_74274, undefined, t167916, uint32_t(1)); })}; invoke(t167914, NM(37), SITE(111866), t167915, uint32_t(5)); }); });
(void)({ const Value t167917 = P14_74273; ({ const Value t167918[] = {TX(8376), Value((-3.4)), Value(0.4), Value(0.4), ({ const Value t167919[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_74274, undefined, t167919, uint32_t(1)); })}; invoke(t167917, NM(37), SITE(111867), t167918, uint32_t(5)); }); });
return undefined;
}
// isCity 85947
Value w12115(const Call& c) { (void)c;     Value K_74309 = c[0]; Value X_74310 = c[1]; 
return Value(equal(get(({ const Value t167965 = get(K_74309, NM(119), SITE(111887)); ({ const Value t167966[] = {X_74310, Value(12.0)}; invoke(t167965, NM(53), SITE(111888), t167966, uint32_t(2)); }); }), NM(376), SITE(111889)), TX(54)));
}
// function 87446
Value w12228(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74593 = c[0]; Value k_74594 = c[1]; 
return add(q2_74593, get(element(G.HALL_2660, k_74594), NM(60), SITE(112237)));
}
// feels 87518
Value w12245(const Call& c) { Globals& G = *now_; (void)c;     Value w_74652 = c[0]; Value s2_74653 = c[1]; Value hour_74654 = c[2]; 
double h4_74655 = Jmod((Jmod(num(hour_74654), 24.0) + 24.0), 24.0); double day17_74656 = (Jpow(Jmax(0.0, std::sin((((h4_74655 - 6.2) / 11.6) * M_PI))), 0.35) * (((h4_74655 > 6.2) && (h4_74655 < 17.8)) ? 1.0 : 0.0)); Value cool_74657 = ({ const Value t168537[] = {Value((((h4_74655 > 12.0) ? (h4_74655 - 17.8) : (h4_74655 + 6.2)) / 12.0))}; call(G.clamp4_222, undefined, t168537, uint32_t(1)); }); const Value t168540 = listOf(({ const Value t168538 = w_74652; ({ const Value t168539[] = {s2_74653}; invoke(t168538, NM(400), SITE(112316), t168539, uint32_t(1)); }); })); Value a2_74659 = element(t168540, 0.0); Value b_74660 = element(t168540, 1.0); Value t_74661 = element(t168540, 2.0); Value dome3_74662 = get(({ const Value t168541[] = {w_74652, s2_74653}; call(G.chapter_2664, undefined, t168541, uint32_t(2)); }), NM(844), SITE(112317)); Value L3_74663 = ({ Value t168543; t168543 = ({ const Value t168544 = dome3_74662; if (t168544.none()) goto L168542; get(t168544, NM(3040), SITE(112318)); }); L168542: t168543; }); double air_74664 = ({ Value t168557 = ({ const Value t168545[] = {w_74652, s2_74653}; call(G.depthAt_2674, undefined, t168545, uint32_t(2)); }); Jmax(num(t168557), (truthy(L3_74663) ? ({ Value t168556 = ({ const Value t168546[] = {s2_74653, element(get(element(L3_74663, 0.0), NM(1585), SITE(112319)), 0.0), Value((num(({ const Value t168547 = get(element(L3_74663, 0.0), NM(1585), SITE(112320)); ({ const Value t168548[] = {Value((-1.0))}; invoke(t168547, NM(53), SITE(112321), t168548, uint32_t(1)); }); })) - 30.0))}; call(G.ease_225, undefined, t168546, uint32_t(3)); }); (num(t168556) * (1.0 - num(({ const Value t168549[] = {s2_74653, add(element(get(({ const Value t168550 = L3_74663; ({ const Value t168551[] = {Value((-1.0))}; invoke(t168550, NM(53), SITE(112322), t168551, uint32_t(1)); }); }), NM(1585), SITE(112323)), 0.0), Value(30.0)), ({ const Value t168554 = get(({ const Value t168552 = L3_74663; ({ const Value t168553[] = {Value((-1.0))}; invoke(t168552, NM(53), SITE(112324), t168553, uint32_t(1)); }); }), NM(1585), SITE(112325)); ({ const Value t168555[] = {Value((-1.0))}; invoke(t168554, NM(53), SITE(112326), t168555, uint32_t(1)); }); })}; call(G.ease_225, undefined, t168549, uint32_t(3)); })))); }) : 0.0)); });
return Value(Jround(num(({ const Value t168558[] = {({ const Value t168559[] = {f12246(a2_74659, cool_74657, day17_74656), f12246(b_74660, cool_74657, day17_74656), t_74661}; call(G.mix3_223, undefined, t168559, uint32_t(3)); }), Value(21.0), Value(air_74664)}; call(G.mix3_223, undefined, t168558, uint32_t(3)); }))));
}
// ball3 88456
Value w12357(const Call& c) { (void)c;     Value E2_75267 = c[0]; Value x_75268 = c[1]; Value y_75269 = c[2]; Value t169784 = c[3]; if (t169784.undef()) t169784 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value q2_75270 = t169784; Value t169785 = c[4]; if (t169785.undef()) t169785 = Value(0.11); Value R3_75271 = t169785; 
return ({ const Value t169786 = get(E2_75267, NM(633), SITE(112873)); ({ const Value t169787[] = {x_75268, y_75269, R3_75271, ({ const Value t169788 = E2_75267; ({ const Value t169789[] = {q2_75270}; invoke(t169788, NM(173), SITE(112874), t169789, uint32_t(1)); }); }), Value(true)}; invoke(t169786, NM(231), SITE(112875), t169787, uint32_t(5)); }); });
}
// hx5 88876
Value w12399(const Call& c) { (void)c;     Value s2_75425 = c[0]; 
return ({ const Value t170216 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t170217[] = {Value(function(w12400, "", 1, {s2_75425}, 2))}; invoke(t170216, NM(16), SITE(113188), t170217, uint32_t(1)); }); });
}
// observatory 93241
Value w12630(const Call& c) { Globals& G = *now_; (void)c;     Value K_76461 = c[0]; Value i_76462 = c[1]; Value T4_76463 = c[2]; 
Value P14_76464 = ({ const Value t172879[] = {K_76461, i_76462, T4_76463}; call(G.begin2_2900, undefined, t172879, uint32_t(3)); }); Value mat5_76465 = ({ const Value t172880[] = {K_76461, T4_76463}; call(G.matOf_2917, undefined, t172880, uint32_t(2)); }); const Value t172881 = K_76461; needObject(t172881); Value L3_76466 = get(t172881, NM(171), SITE(114773)); Value c2_76467 = get(t172881, NM(128), SITE(114774)); double a2_76468 = (0.75 + (0.15 * std::sin(num(({ double t172882 = (num(get(K_76461, NM(123), SITE(114775))) * 0.02); add(Value(t172882), get(i_76462, NM(106), SITE(114776))); })))));
(void)({ const Value t172883 = P14_76464; ({ const Value t172884[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(9.0), ({ const Value t172885[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_76465, undefined, t172885, uint32_t(1)); })}; invoke(t172883, NM(82), SITE(114777), t172884, uint32_t(5)); }); });
(void)({ const Value t172886 = P14_76464; ({ const Value t172887[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(24.0), Value(0.0), Value(24.0)}), listed({Value(12.0), Value(24.0), Value(12.0), Value(13.0)}), listed({Value(12.0), Value(9.0)})}), ({ const Value t172888[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_76465, undefined, t172888, uint32_t(1)); })}; invoke(t172886, NM(481), SITE(114778), t172887, uint32_t(2)); }); });
(void)({ const Value t172889 = P14_76464; ({ const Value t172890[] = {listed({listed({Value(1.5), Value(9.6)}), listed({Value(2.4), Value(23.0)}), listed({Value(7.0), Value(21.4)}), listed({Value(7.4), Value(9.6)})}), ({ const Value t172891[] = {listed({Value(42.0), Value(46.0), Value(54.0)})}; call(mat5_76465, undefined, t172891, uint32_t(1)); })}; invoke(t172889, NM(245), SITE(114779), t172890, uint32_t(2)); }); });
double u_76469 = std::cos(a2_76468); double v_76470 = std::sin(a2_76468);
(void)({ const Value t172892 = P14_76464; ({ const Value t172893[] = {listed({f12631((-2.0), (-1.4), u_76469, v_76470), f12631(13.0, (-1.4), u_76469, v_76470), f12631(13.0, 1.4, u_76469, v_76470), f12631((-2.0), 1.4, u_76469, v_76470)}), ({ const Value t172894[] = {listed({Value(176.0), Value(182.0), Value(190.0)})}; call(mat5_76465, undefined, t172894, uint32_t(1)); })}; invoke(t172892, NM(245), SITE(114780), t172893, uint32_t(2)); }); });
(void)({ const Value t172895 = P14_76464; ({ const Value t172896[] = {Value(16.0), Value(0.0), Value(16.0), Value(5.0), ({ const Value t172897[] = {listed({Value(182.0), Value(182.0), Value(176.0)})}; call(mat5_76465, undefined, t172897, uint32_t(1)); })}; invoke(t172895, NM(82), SITE(114781), t172896, uint32_t(5)); }); });
{ double e_76474 = 0.0;
for (; (e_76474 < 5.0); (e_76474 = (e_76474 + 1.0))) {
{
(void)({ const Value t172901 = ({ const Value t172899[] = {K_76461, ({ const Value t172900[] = {get(i_76462, NM(106), SITE(114782)), Value(e_76474)}; call(G.hash_226, undefined, t172900, uint32_t(2)); }), listed({Value(255.0), Value(120.0), Value(90.0)})}; call(G.pane3_2240, undefined, t172899, uint32_t(3)); }); set(c2_76467, NM(25), t172901, SITE(114783)); t172901; });
(void)({ const Value t172902 = c2_76467; ({ const Value t172903[] = {({ const Value t172904 = P14_76464; ({ const Value t172905[] = {Value(((-13.0) + (e_76474 * 5.4)))}; invoke(t172904, NM(83), SITE(114784), t172905, uint32_t(1)); }); }), ({ const Value t172906 = P14_76464; ({ const Value t172907[] = {Value(6.4)}; invoke(t172906, NM(241), SITE(114785), t172907, uint32_t(1)); }); }), Value((2.0 * num(get(P14_76464, NM(235), SITE(114786))))), Value((2.0 * num(get(P14_76464, NM(235), SITE(114787)))))}; invoke(t172902, NM(44), SITE(114788), t172903, uint32_t(4)); }); });
}
} }
(void)({ const Value t172908 = P14_76464; ({ const Value t172909[] = {listed({listed({listed({Value((-11.6)), Value(14.0)}), listed({Value(11.6), Value(14.0)})}), listed({listed({Value((-9.6)), Value(19.0)}), listed({Value(1.8), Value(19.0)})})}), null, Value(0.7)}; invoke(t172908, NM(246), SITE(114789), t172909, uint32_t(3)); }); });
(void)({ Value t172912 = ({ const Value t172910[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_76465, undefined, t172910, uint32_t(1)); }); f3353(K_76461, P14_76464, 40.0, Value(9.0), Value(5.0), Value(1.1), t172912, ({ const Value t172911[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_76465, undefined, t172911, uint32_t(1)); })); });
(void)({ L3_76466; undefined; });
return undefined;
}
// go4 94235
Value f12743(double x_77068, double y_77069, double a2_77070, Value len2_77071, double w_77072, double n3_77073, Value m3_77065, Value rise_77063, Value wide4_77061, Value s2_77064) { Globals& G = *now_; 
double x12_77074 = (x_77068 + (std::sin(a2_77070) * num(len2_77071))); double y12_77075 = Jmin(1.0, (y_77069 + (std::cos(a2_77070) * num(len2_77071))));
(void)({ const Value t174081 = m3_77065; ({ const Value t174082[] = {({ const Value t174083[] = {Value(x_77068), Value(y_77069), Value(x12_77074), Value(y12_77075), Value(w_77072), Value((w_77072 * 0.6))}; call(G.stick3_2252, undefined, t174083, uint32_t(6)); })}; invoke(t174081, NM(2), SITE(115429), t174082, uint32_t(1)); }); });
if (truthy(n3_77073)) {
{ double i_77076 = 0.0;
for (; (i_77076 < ((n3_77073 > 2.0) ? 3.0 : 2.0)); (i_77076 = (i_77076 + 1.0))) {
(void)({ double t174089 = ({ double t174087 = (a2_77070 * num(rise_77063)); (t174087 + ({ double t174086 = ((i_77076 - ((n3_77073 > 2.0) ? 1.0 : 0.5)) * num(wide4_77061)); (t174086 * (0.8 + (0.5 * num(({ const Value t174085[] = {s2_77064, Value(((n3_77073 * 7.0) + i_77076)), lengthOf(m3_77065, SITE(115430))}; call(G.hash_226, undefined, t174085, uint32_t(3)); }))))); })); }); f12743(x12_77074, y12_77075, t174089, Value((num(len2_77071) * (0.64 + (0.14 * num(({ const Value t174088[] = {s2_77064, Value(i_77076), lengthOf(m3_77065, SITE(115431))}; call(G.hash_226, undefined, t174088, uint32_t(3)); })))))), (w_77072 * 0.56), (n3_77073 - 1.0), m3_77065, rise_77063, wide4_77061, s2_77064); });
} }
}
return undefined;
}
// function 96256
Value w12833(const Call& c) { Globals& G = *now_; (void)c;   const Value l_77518 = c.fn->held_()[0]; const Value K_77517 = c.fn->held_()[1];  Value X_77519 = c[0]; 
return ({ const Value t174776 = l_77518; ({ const Value t174777[] = {({ Value t174779; t174779 = ({ const Value t174781 = ({ const Value t174780[] = {K_77517, X_77519}; call(G.lookAt2_3022, undefined, t174780, uint32_t(2)); }); if (t174781.none()) goto L174778; get(t174781, NM(91), SITE(115741)); }); L174778: t174779; })}; invoke(t174776, NM(277), SITE(115742), t174777, uint32_t(1)); }); });
}
// function 98577
Value w12998(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78692 = c.fn->held_()[0]; const Value q2_78693 = c.fn->held_()[1]; const Value T4_78694 = c.fn->held_()[2];  Value X_78695 = c[0]; Value j_78696 = c[1]; Value dir_78697 = c[2]; Value u_78698 = c[3]; 
(void)({ Value t178097 = get(q2_78693, NM(108), SITE(117504)); Value t178098 = add(get(q2_78693, NM(110), SITE(117505)), j_78696); f3636(K_78692, X_78695, t178097, t178098, made(SHAPE(1917), {listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(1.0), dir_78697, add(({ const Value t178096[] = {u_78698}; call(G.step3_3116, undefined, t178096, uint32_t(1)); }), j_78696), made(SHAPE(104), {TX(934)})})); });
Value P14_78699 = ({ const Value t178099[] = {K_78692, ({ const Value t178100 = K_78692; ({ const Value t178101[] = {X_78695, get(q2_78693, NM(108), SITE(117506))}; invoke(t178100, NM(296), SITE(117507), t178101, uint32_t(2)); }); }), ({ const Value t178102 = K_78692; ({ const Value t178103[] = {({ const Value t178104 = get(K_78692, NM(119), SITE(117508)); ({ const Value t178105[] = {X_78695}; invoke(t178104, NM(40), SITE(117509), t178105, uint32_t(1)); }); }), get(q2_78693, NM(108), SITE(117510))}; invoke(t178102, NM(297), SITE(117511), t178103, uint32_t(2)); }); }), get(T4_78694, NM(235), SITE(117512)), get(T4_78694, NM(239), SITE(117513)), dir_78697}; call(G.pen6_2956, undefined, t178099, uint32_t(6)); });
(void)({ const Value t178106 = P14_78699; ({ const Value t178107[] = {listed({listed({Value((-0.34)), Value(1.64)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.36), Value(1.64)})}), ({ const Value t178109 = ({ const Value t178108[] = {K_78692}; call(G.near6_2238, undefined, t178108, uint32_t(1)); }); ({ const Value t178110[] = {listed({Value(214.0), Value(188.0), Value(126.0)})}; call(t178109, undefined, t178110, uint32_t(1)); }); })}; invoke(t178106, NM(245), SITE(117514), t178107, uint32_t(2)); }); });
(void)({ const Value t178111 = P14_78699; ({ const Value t178112[] = {Value((-0.05)), Value(1.02), Value(0.16), Value(0.26), ({ const Value t178114 = ({ const Value t178113[] = {K_78692}; call(G.near6_2238, undefined, t178113, uint32_t(1)); }); ({ const Value t178115[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(t178114, undefined, t178115, uint32_t(1)); }); }), Value(false)}; invoke(t178111, NM(82), SITE(117515), t178112, uint32_t(6)); }); });
return undefined;
}
// tetrapods 98962
Value w13041(const Call& c) { Globals& G = *now_; (void)c;     Value K_78982 = c[0]; Value q2_78983 = c[1]; Value T4_78984 = c[2]; 
if (less(({ const Value t178976 = get(K_78982, NM(78), SITE(118043)); ({ const Value t178977[] = {get(q2_78983, NM(77), SITE(118044)), Value(92.0)}; invoke(t178976, NM(53), SITE(118045), t178977, uint32_t(2)); }); }), Value(0.6), 1)) {
return undefined;
}
Value P14_78985 = ({ const Value t178978[] = {K_78982, T4_78984}; call(G.at7_3111, undefined, t178978, uint32_t(2)); }); Value f3_78986 = ({ const Value t178979[] = {K_78982}; call(G.near6_2238, undefined, t178979, uint32_t(1)); });
{ double e_78987 = 0.0;
for (; (e_78987 < 13.0); (e_78987 = (e_78987 + 1.0))) {
(void)({ const Value t178981[] = {P14_78985, Value(((-8.0) + (e_78987 * 1.35))), Value((0.3 + (0.7 * double(i32(e_78987) & i32(1.0))))), ({ const Value t178982[] = {({ const Value t178983[] = {listed({Value(172.0), Value(170.0), Value(160.0)}), listed({Value(140.0), Value(138.0), Value(130.0)}), ({ const Value t178984[] = {get(q2_78983, NM(110), SITE(118046)), Value(e_78987)}; call(G.hash_226, undefined, t178984, uint32_t(2)); })}; call(G.rgb7_2960, undefined, t178983, uint32_t(3)); })}; call(f3_78986, undefined, t178982, uint32_t(1)); }), Value(1.1)}; call(G.tetra_3093, undefined, t178981, uint32_t(5)); });
} }
return undefined;
}
// logs 99056
Value w13053(const Call& c) { Globals& G = *now_; (void)c;     Value K_79053 = c[0]; Value q2_79054 = c[1]; Value T4_79055 = c[2]; 
Value P14_79056 = ({ const Value t179178[] = {K_79053, T4_79055}; call(G.at7_3111, undefined, t179178, uint32_t(2)); }); Value f3_79057 = ({ const Value t179179[] = {K_79053}; call(G.near6_2238, undefined, t179179, uint32_t(1)); });
(void)({ const Value t179180 = T4_79055; ({ const Value t179181[] = {get(T4_79055, NM(7), SITE(118135)), get(T4_79055, NM(8), SITE(118136)), Value(2.4)}; invoke(t179180, NM(315), SITE(118137), t179181, uint32_t(3)); }); });
{ double y_79058 = 0.0;
for (; (y_79058 < 3.0); (y_79058 = (y_79058 + 1.0))) {
{ double e_79059 = 0.0;
for (; ({ double t179184 = e_79059; (t179184 < (5.0 - y_79058)); }); (e_79059 = (e_79059 + 1.0))) {
(void)({ const Value t179185 = P14_79056; ({ const Value t179186[] = {Value(({ double t179187 = ((-1.8) + (e_79059 * 0.82)); (t179187 + (y_79058 * 0.41)); })), Value((0.4 + (y_79058 * 0.7))), Value(0.4), ({ const Value t179188[] = {({ const Value t179189[] = {listed({Value(200.0), Value(158.0), Value(110.0)}), listed({Value(168.0), Value(124.0), Value(82.0)}), ({ const Value t179190[] = {get(q2_79054, NM(110), SITE(118138)), Value(e_79059), Value(y_79058)}; call(G.hash_226, undefined, t179190, uint32_t(3)); })}; call(G.rgb7_2960, undefined, t179189, uint32_t(3)); })}; call(f3_79057, undefined, t179188, uint32_t(1)); })}; invoke(t179185, NM(231), SITE(118139), t179186, uint32_t(4)); }); });
} }
} }
(void)({ const Value t179191 = P14_79056; ({ const Value t179192[] = {listed({listed({listed({Value((-2.5)), Value(0.0)}), listed({Value((-2.4)), Value(1.6)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.0), Value(1.6)})})}), ({ const Value t179193[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_79057, undefined, t179193, uint32_t(1)); }), Value(1.8)}; invoke(t179191, NM(246), SITE(118140), t179192, uint32_t(3)); }); });
return undefined;
}
// function 100567
Value w13174(const Call& c) { (void)c; const Value self = c.fn->held_()[13];  const Value at14_79522 = c.fn->held_()[0]; const Value c3_79582 = c.fn->held_()[1]; const Value k2_79588 = c.fn->held_()[2]; const Value k22_79589 = c.fn->held_()[3]; const Value ox2_79586 = c.fn->held_()[4]; const Value oy2_79587 = c.fn->held_()[5]; const Value see3_79590 = c.fn->held_()[6]; Box* leaf4_79533 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* hue3_79532 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_79531 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value draw4_79523 = c.fn->held_()[10]; const Value m4_79585 = c.fn->held_()[11]; Box* notes_79530 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value K_79593 = c[0]; 
(void)({ const Value t180185 = self; ({ const Value t180186[] = {Value(false)}; invoke(t180185, NM(290), SITE(118712), t180186, uint32_t(1)); }); });
(void)({ const bool t180187 = (less(get(get(K_79593, NM(171), SITE(118713)), NM(203), SITE(118714)), Value(0.1), 1) || equal(get(get(get(K_79593, NM(119), SITE(118715)), NM(78), SITE(118716)), NM(49), SITE(118717)), TX(55))); set(self, NM(326), Value(t180187), SITE(118718)); t180187; });
Value x_79594 = ({ const Value t180188 = K_79593; ({ const Value t180189[] = {get(at14_79522, NM(77), SITE(118719)), get(at14_79522, NM(108), SITE(118720))}; invoke(t180188, NM(296), SITE(118721), t180189, uint32_t(2)); }); }); Value y_79595 = ({ const Value t180190 = K_79593; ({ const Value t180191[] = {get(at14_79522, NM(200), SITE(118722)), get(at14_79522, NM(108), SITE(118723))}; invoke(t180190, NM(297), SITE(118724), t180191, uint32_t(2)); }); });
(void)({ const Value t180192 = c3_79582; ({ const Value t180193[] = {k2_79588, Value(0.0), Value(0.0), k22_79589, Value(((num(ox2_79586) - num(x_79594)) * num(k2_79588))), Value(((num(oy2_79587) - num(y_79595)) * num(k22_79589)))}; invoke(t180192, NM(1039), SITE(118725), t180193, uint32_t(6)); }); });
(void)({ const Value t180194 = c3_79582; invoke(t180194, NM(159), SITE(118726), nullptr, uint32_t(0)); });
if (truthy(see3_79590)) {
{
(void)(leaf4_79533->v = ({ const Value t180195 = get(K_79593, NM(171), SITE(118727)); ({ const Value t180196[] = {listed({Value(104.0), Value(124.0), Value(72.0)})}; invoke(t180195, NM(267), SITE(118728), t180196, uint32_t(1)); }); }));
(void)(hue3_79532->v = Value(function(w13175, "hue3", 1, {K_79593, at14_79522}, 2)));
(void)(tone3_79531->v = made(SHAPE(1932), {Value(less(get(get(K_79593, NM(171), SITE(118729)), NM(203), SITE(118730)), Value(0.3), 1)), ({ const Value t180197[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(hue3_79532->v, undefined, t180197, uint32_t(1)); }), ({ const Value t180198[] = {listed({Value(128.0), Value(126.0), Value(120.0)})}; call(hue3_79532->v, undefined, t180198, uint32_t(1)); }), ({ const Value t180199[] = {listed({Value(122.0), Value(118.0), Value(110.0)})}; call(hue3_79532->v, undefined, t180199, uint32_t(1)); }), ({ const Value t180200[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(hue3_79532->v, undefined, t180200, uint32_t(1)); }), listed({({ const Value t180201[] = {listed({Value(92.0), Value(96.0), Value(98.0)})}; call(hue3_79532->v, undefined, t180201, uint32_t(1)); }), ({ const Value t180202[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(hue3_79532->v, undefined, t180202, uint32_t(1)); })}), ({ const Value t180204 = get(K_79593, NM(364), SITE(118731)); truthy(t180204) ? t180204 : ({ const Value t180203[] = {listed({Value(104.0), Value(122.0), Value(74.0)})}; call(hue3_79532->v, undefined, t180203, uint32_t(1)); }); }), (less(get(K_79593, NM(332), SITE(118737)), Value(0.4), 1) ? ({ const Value t180205 = K_79593; ({ const Value t180206[] = {get(get(K_79593, NM(171), SITE(118732)), NM(78), SITE(118733)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K_79593, NM(171), SITE(118734)), NM(263), SITE(118735))))))}; invoke(t180205, NM(234), SITE(118736), t180206, uint32_t(3)); }); }) : null)}));
if (truthy(get(at14_79522, NM(1877), SITE(118738)))) {
(void)({ const Value t180207[] = {K_79593}; call(draw4_79523, undefined, t180207, uint32_t(1)); });
} else {
(void)(notes_79530->v = ({ Value t180208 = Value(function(w13176, "", 0, {draw4_79523, K_79593}, 2)); Value t180209 = Value(function(w13177, "", 1, {k2_79588, ox2_79586, m4_79585}, 2)); f103(t180208, t180209, Value(function(w13178, "", 1, {oy2_79587, k22_79589, m4_79585}, 2)), c3_79582); }));
}
}
} else {
(void)({ const Value t180210[] = {K_79593}; call(draw4_79523, undefined, t180210, uint32_t(1)); });
}
return Value(1.0);
}
// see3 105598
Value f13499(Value q2_81397, Box* see3_81392, Box* W8_81391) { 
if (truthy(get(q2_81397, NM(208), SITE(120896)))) {
return ({ const Value t184052 = get(q2_81397, NM(208), SITE(120897)); ({ const Value t184053[] = {see3_81392->v}; invoke(t184052, NM(21), SITE(120898), t184053, uint32_t(1)); }); });
}
for (Walk t184054(q2_81397); t184054.next();) { Value p_81398 = t184054.now();
(void)(W8_81391->v = Value(({ Value t184055 = W8_81391->v; double t184056 = (std::fabs(num(element(p_81398, 0.0))) * 2.2); Jmax(Jmax(num(t184055), t184056), (num(element(p_81398, 1.0)) * 1.02)); })));
}
return undefined;
}
Value w13499(const Call& c) { (void)c; Box* see3_81392 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* W8_81391 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f13499(c[0], see3_81392, W8_81391)); }
// function 105671
Value w13510(const Call& c) { (void)c;   const Value s2_81459 = c.fn->held_()[0];  Value q2_81476 = c[0]; 
return Value((less(s2_81459, add(get(q2_81476, NM(77), SITE(121035)), Value(40.0)), 1) && less(s2_81459, Value((num(get(q2_81476, NM(75), SITE(121036))) - 40.0)), 0)));
}
// function 106010
Value w13580(const Call& c) { (void)c;   const Value fine_81755 = c.fn->held_()[0];  Value f3_81795 = c[0]; 
return f13567(f3_81795, listed({Value(84.0), Value(78.0), Value(52.0)}), fine_81755);
}
// function 106087
Value w13596(const Call& c) { (void)c;   const Value lats_81872 = c.fn->held_()[0]; const Value R3_81881 = c.fn->held_()[1]; const Value l_81870 = c.fn->held_()[2]; const Value h4_81854 = c.fn->held_()[3]; const Value side7_81880 = c.fn->held_()[4]; const Value base10_81868 = c.fn->held_()[5];  Value s2_81885 = c[0]; Value i_81886 = c[1]; 
return ({ const Value t184985 = lats_81872; ({ const Value t184986[] = {Value(function(w13597, "", 2, {R3_81881, i_81886, lats_81872, l_81870, h4_81854, s2_81885, side7_81880, base10_81868}, 2))}; invoke(t184985, NM(16), SITE(121489), t184986, uint32_t(1)); }); });
}
// function 106455
Value w13690(const Call& c) { (void)c;   const Value o_82420 = c.fn->held_()[0]; const Value e_82424 = c.fn->held_()[1];  Value f3_82426 = c[0]; 
return add(({ const Value t185593[] = {f3_82426}; call(o_82420, undefined, t185593, uint32_t(1)); }), e_82424);
}
// one8 106847
Value f13766(Value c3_82777, double n4_82778, Value d_82771) { Globals& G = *now_; 
(void)({ Value t186133 = get(c3_82777, NM(1498), SITE(122360)); ({ const Value t186132 = get(d_82771, NM(770), SITE(122359)); set(t186133, NM(27), t186132, SITE(122361)); t186132; }); });
(void)({ Value t186135 = get(c3_82777, NM(1498), SITE(122363)); ({ const Value t186134 = get(d_82771, NM(200), SITE(122362)); set(t186135, NM(40), t186134, SITE(122364)); t186134; }); });
(void)({ const Value t186136 = c3_82777; ({ const Value t186137[] = {get(d_82771, NM(554), SITE(122365)), Value(0.0), Value(0.0), Value((-num(get(d_82771, NM(554), SITE(122366))))), Value(({ double t186138 = (-num(element(get(d_82771, NM(82), SITE(122367)), 0.0))); (t186138 * num(get(d_82771, NM(554), SITE(122368)))); })), Value(({ Value t186139 = element(get(d_82771, NM(82), SITE(122369)), 3.0); (num(t186139) * num(get(d_82771, NM(554), SITE(122370)))); }))}; invoke(t186136, NM(1039), SITE(122371), t186137, uint32_t(6)); }); });
{ try {
(void)({ const Value t186141 = d_82771; ({ const Value t186142[] = {({ const Value t186143[] = {c3_82777, Value(n4_82778), Value((1.0 / num(get(d_82771, NM(554), SITE(122372)))))}; construct(G.Brush_2693, t186143, uint32_t(3)); })}; invoke(t186141, NM(267), SITE(122373), t186142, uint32_t(1)); }); });
}
 catch (Thrown& t186140) { (void)t186140; 
} }
return undefined;
}
// zOf 110545
Value w13960(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83471 = c[0]; Value lat2_83472 = c[1]; 
return Value((less(lat2_83472, Value(0.0), 0) ? (30.0 - num(({ const Value t187550[] = {p_83471, lat2_83472}; call(G.bow2_3193, undefined, t187550, uint32_t(2)); }))) : ({ Value t187552 = add(Value(35.6), ({ const Value t187551[] = {p_83471, lat2_83472}; call(G.bow2_3193, undefined, t187551, uint32_t(2)); })); (num(t187552) - num(get(p_83471, NM(1666), SITE(123434)))); })));
}
// linesOf 110605
Value w13969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_83518 = c[0]; 
Value L3_83519 = ({ const Value t187629 = self; Value t187628 = get(t187629, NM(3180), SITE(123509)); if (t187628.none()) { t187628 = construct(global(NM(396), SITE(123511)), nullptr, uint32_t(0)); set(t187629, NM(3180), t187628, SITE(123510)); } t187628; });
Value q2_83520 = ({ const Value t187630 = L3_83519; ({ const Value t187631[] = {k_83518}; invoke(t187630, NM(176), SITE(123512), t187631, uint32_t(1)); }); });
if (truthy(q2_83520)) {
return q2_83520;
}
if (less(get(L3_83519, NM(177), SITE(123513)), Value(160.0), 1)) {
(void)({ const Value t187632 = L3_83519; invoke(t187632, NM(178), SITE(123514), nullptr, uint32_t(0)); });
}
double S03_83521 = (num(k_83518) * G.PIECE_3563); Value l_83522 = Value(array());
{ double i_83524 = 0.0;
for (; (i_83524 <= 10.0); (i_83524 = (i_83524 + 1.0))) {
(void)({ const Value t187634 = l_83522; ({ const Value t187635[] = {Value((S03_83521 + (i_83524 * 10.0)))}; invoke(t187634, NM(2), SITE(123515), t187635, uint32_t(1)); }); });
} }
for (Walk t187636(({ const Value t187637 = self; ({ const Value t187638[] = {Value(S03_83521), Value(G.PIECE_3563), Value(true)}; invoke(t187637, NM(1012), SITE(123516), t187638, uint32_t(3)); }); })); t187636.next();) { Value s2_83525 = t187636.now();
if ((less(s2_83525, Value((S03_83521 + 0.005)), 1) && less(s2_83525, Value(((S03_83521 + G.PIECE_3563) - 0.005)), 0))) {
(void)({ const Value t187639 = l_83522; ({ const Value t187640[] = {s2_83525}; invoke(t187639, NM(2), SITE(123517), t187640, uint32_t(1)); }); });
}
}
(void)({ const Value t187641 = l_83522; ({ const Value t187642[] = {Value(function(w13970, "", 2, {}, 2))}; invoke(t187641, NM(67), SITE(123518), t187642, uint32_t(1)); }); });
{ double i_83528 = (num(lengthOf(l_83522, SITE(123519))) - 2.0);
for (; (i_83528 > 0.0); (i_83528 = (i_83528 - 1.0))) {
if ((({ Value t187644 = element(l_83522, (i_83528 + 1.0)); (num(t187644) - num(element(l_83522, i_83528))); }) < 0.000001)) {
(void)({ const Value t187645 = l_83522; ({ const Value t187646[] = {Value(i_83528), Value(1.0)}; invoke(t187645, NM(318), SITE(123520), t187646, uint32_t(2)); }); });
}
} }
Value out10_83523 = made(SHAPE(2000), {({ const Value t187647 = get(self, NM(4), SITE(123521)); ({ const Value t187648[] = {Value((S03_83521 - 700.0)), Value(((S03_83521 + G.PIECE_3563) + 700.0))}; invoke(t187647, NM(74), SITE(123522), t187648, uint32_t(2)); }); }), Value(0.0), Value(0.0), Value(0.0)});
(void)({ const Value t187649 = L3_83519; ({ const Value t187650[] = {k_83518, (q2_83520 = ({ const Value t187651 = l_83522; ({ const Value t187652[] = {Value(function(w13971, "", 1, {out10_83523}, 2))}; invoke(t187651, NM(16), SITE(123523), t187652, uint32_t(1)); }); }))}; invoke(t187649, NM(179), SITE(123524), t187650, uint32_t(2)); }); });
return q2_83520;
}
// stopAt 110721
Value f13996(Value s2_83701, Value stops2_83675) { 
return ({ const Value t188235 = stops2_83675; ({ const Value t188236[] = {Value(function(w13997, "", 1, {s2_83701}, 2))}; invoke(t188235, NM(355), SITE(124067), t188236, uint32_t(1)); }); });
}
// function 110866
Value w14015(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_83768 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_83815 = c[0]; Value i2_83816 = c[1]; 
return ({ const Value t188359[] = {v_83815, element(q2_83768->v, i2_83816), Value(0.2)}; call(G.mix3_223, undefined, t188359, uint32_t(3)); });
}
// function 111038
Value w14064(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value S37_83953 = c.fn->held_()[0]; const Value p_83952 = c.fn->held_()[1]; const Value at14_83944 = c.fn->held_()[2]; const Value b_83949 = c.fn->held_()[3]; const Value S03_83946 = c.fn->held_()[4];  Value u_83955 = c[0]; 
Value z_83956 = ({ const Value t188504[] = {element(S37_83953, 0.0), element(S37_83953, 1.0), u_83955}; call(G.mix3_223, undefined, t188504, uint32_t(3)); }); Value g_83957 = ({ const Value t188505 = self; ({ const Value t188506[] = {p_83952, Value((-1.0)), Value((num(z_83956) - 30.0)), get(p_83952, NM(77), SITE(124393))}; invoke(t188505, NM(1166), SITE(124394), t188506, uint32_t(4)); }); });
return made(SHAPE(2009), {({ const Value t188507[] = {p_83952, Value((30.0 - num(z_83956))), Value(({ Value t188508 = get(b_83949, NM(171), SITE(124395)); Jmax(num(t188508), num(add(g_83957, Value(0.14)))); }))}; call(at14_83944, undefined, t188507, uint32_t(3)); }), g_83957, z_83956, Value(({ double t188509 = (num(get(p_83952, NM(77), SITE(124396))) - num(S03_83946)); (t188509 + Jmod(num(S03_83946), 4000.0)); }))});
}
// function 111146
Value w14084(const Call& c) { (void)c;   Box* X_84096 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_84099 = c[0]; 
return Value((({ Value t188829 = X_84096->v; less(t188829, Value((num(get(i_84099, NM(77), SITE(124597))) - 5.0)), 1); }) && ({ Value t188830 = X_84096->v; less(t188830, add(get(i_84099, NM(75), SITE(124598)), Value(5.0)), 0); })));
}
// function 111582
Value w14165(const Call& c) { (void)c;   const Value i_84525 = c.fn->held_()[0];  Value K_84574 = c[0]; 
return f3919(K_84574, i_84525, get(i_84525, NM(1777), SITE(125830)));
}
// function 111629
Value w14173(const Call& c) { (void)c;   const Value st4_84534 = c.fn->held_()[0];  Value K_84590 = c[0]; 
return ({ const Value t189981 = get(get(st4_84534, NM(4), SITE(125851)), NM(78), SITE(125852)); ({ const Value t189982[] = {K_84590}; invoke(t189981, NM(542), SITE(125853), t189982, uint32_t(1)); }); });
}
// place 112069
Value w14227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_85061 = c[0]; 
Value g_85062 = ({ const Value t190618 = get(self, NM(3096), SITE(126502)); ({ const Value t190619[] = {i_85061, Value(4.6)}; invoke(t190618, NM(1493), SITE(126503), t190619, uint32_t(2)); }); }); Value d_85063 = ({ Value t190620 = G.OVER_3586; element(t190620, get(g_85062, NM(85), SITE(126504))); });
if (equal(d_85063, ({ 0.0; undefined; }))) {
return g_85062;
}
Value w_85064 = get(get(self, NM(121), SITE(126505)), NM(4), SITE(126506)); const Value t190623 = listOf(({ const Value t190621 = w_85064; ({ const Value t190622[] = {get(g_85062, NM(77), SITE(126507))}; invoke(t190621, NM(400), SITE(126508), t190622, uint32_t(1)); }); })); Value a2_85065 = element(t190623, 0.0); Value b_85066 = element(t190623, 1.0); Value R3_85067 = get(get(w_85064, NM(78), SITE(126509)), NM(392), SITE(126510));
if (!truthy(({ const Value t190624 = get(element(R3_85067, a2_85065), NM(421), SITE(126511)); truthy(t190624) ? t190624 : get(element(R3_85067, b_85066), NM(421), SITE(126512)); }))) {
return g_85062;
}
Value B12_85068 = ({ const Value t190625[] = {w_85064, get(g_85062, NM(77), SITE(126513))}; call(G.far2_477, undefined, t190625, uint32_t(2)); }); Value r_85069 = ({ const Value t190626[] = {get(g_85062, NM(106), SITE(126514)), Value(6.0), Value(0.0)}; call(G.hash_226, undefined, t190626, uint32_t(3)); }); Value z_85070 = (equal(get(g_85062, NM(85), SITE(126517)), TX(7264)) ? Value(Jmin(470.0, (num(B12_85068) * (0.5 + (0.14 * num(r_85069)))))) : (equal(get(g_85062, NM(85), SITE(126516)), TX(7284)) ? ({ const Value t190627[] = {Value((150.0 + (230.0 * num(r_85069)))), Value(150.0), Value(Jmax(150.0, (num(B12_85068) - 60.0)))}; call(G.clamp4_222, undefined, t190627, uint32_t(3)); }) : (equal(get(g_85062, NM(85), SITE(126515)), TX(7267)) ? Value(Jmax(300.0, num(add(B12_85068, Value(26.0))))) : add(B12_85068, d_85063))));
return (truthy(({ const bool t190630 = less(z_85070, Value(128.0), 0); t190630 ? Value(t190630) : ({ const Value t190629 = d_85063; !truthy(t190629) ? t190629 : Value(less(z_85070, Value(210.0), 0)); }); })) ? g_85062 : ({ Obj* t190628 = object(3); copyInto(t190628, g_85062); t190628->put(NM(108), z_85070); t190628->put(NM(1623), Value(1.0)); Value{t190628}; }));
}
// sheet5 112949
Value w14298(const Call& c) { (void)c;     Value w_85396 = c[0]; Value h4_85397 = c[1]; 
Value k_85398 = ({ const Value t191600 = global(NM(5), SITE(127474)); ({ const Value t191601[] = {TX(18)}; invoke(t191600, NM(39), SITE(127475), t191601, uint32_t(1)); }); });
(void)({ const Value t191602 = w_85396; set(k_85398, NM(27), t191602, SITE(127476)); t191602; });
(void)({ const Value t191603 = h4_85397; set(k_85398, NM(40), t191603, SITE(127477)); t191603; });
return ({ const Value t191604 = k_85398; ({ const Value t191605[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t191604, NM(41), SITE(127478), t191605, uint32_t(2)); }); });
}
// one6 114670
Value w14379(const Call& c) { (void)c;     Value P14_85632 = c[0]; Value d_85633 = c[1]; Value y02_85634 = c[2]; Value y12_85635 = c[3]; Value t192308 = c[4]; if (t192308.undef()) t192308 = Value(1.4); Value f3_85636 = t192308; 
return f4553(P14_85632, d_85633, y02_85634, y12_85635, f3_85636);
}
// deck3 116178
Value w14491(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85895 = c[0]; Value y_85896 = c[1]; Value t193989 = c[2]; if (t193989.undef()) t193989 = Value(120.0); Value w_85897 = t193989; Value t193990 = c[3]; if (t193990.undef()) t193990 = TX(2510); Value col_85898 = t193990; 
Value d_85899 = ({ const Value t193991[] = {Value((-num(w_85897))), y_85896, w_85897, add(y_85896, Value(13.0)), Value(1.5)}; call(G.bx_3628, undefined, t193991, uint32_t(5)); });
(void)({ const Value t193992 = P14_85895; ({ const Value t193993[] = {d_85899, col_85898}; invoke(t193992, NM(181), SITE(128150), t193993, uint32_t(2)); }); });
(void)({ const Value t193994 = P14_85895; ({ const Value t193995[] = {d_85899, y_85896, add(y_85896, Value(13.0)), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.7), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193994, NM(236), SITE(128151), t193995, uint32_t(4)); }); });
return undefined;
}
// function 118306
Value w14644(const Call& c) { (void)c;   const Value P14_86300 = c.fn->held_()[0];   
return f4554(P14_86300, Value(0.0), Value(122.0), Value(0.66), 0.5);
}
// lid 118539
Value w14662(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86353 = c[0]; 
(void)f4618(P14_86353);
(void)({ const Value t196635 = P14_86353; ({ const Value t196636[] = {({ const Value t196637[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx_3628, undefined, t196637, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196635, NM(181), SITE(129012), t196636, uint32_t(3)); }); });
return undefined;
}
// function 118610
Value w14671(const Call& c) { (void)c;   const Value P14_86363 = c.fn->held_()[0];   
return f4603(P14_86363, 48.0, 60.0, 82.0);
}
// dash 120079
Value w14749(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86712 = c[0]; 
(void)({ const Value t199439 = P14_86712; ({ const Value t199440[] = {({ const Value t199441[] = {TX(9700)}; call(G.s_3757, undefined, t199441, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t199439, NM(181), SITE(129950), t199440, uint32_t(2)); }); });
(void)({ const Value t199442 = P14_86712; ({ const Value t199443[] = {({ const Value t199444[] = {TX(9701)}; call(G.s_3757, undefined, t199444, uint32_t(1)); }), Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t199442, NM(236), SITE(129951), t199443, uint32_t(4)); }); });
Value H6_86713 = ({ const Value t199445[] = {TX(9702)}; call(G.s_3757, undefined, t199445, uint32_t(1)); });
(void)({ const Value t199446 = P14_86712; ({ const Value t199447[] = {H6_86713, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t199446, NM(181), SITE(129952), t199447, uint32_t(2)); }); });
(void)({ const Value t199448 = P14_86712; ({ const Value t199449[] = {H6_86713, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(94.0), Value(100.0), Value(105.0)}), Value(0.9)})})}; invoke(t199448, NM(236), SITE(129953), t199449, uint32_t(4)); }); });
Value I2_86714 = ({ const Value t199450[] = {TX(9703)}; call(G.s_3757, undefined, t199450, uint32_t(1)); });
(void)({ const Value t199451 = P14_86712; ({ const Value t199452[] = {I2_86714, listed({Value(21.0), Value(23.0), Value(25.0)})}; invoke(t199451, NM(181), SITE(129954), t199452, uint32_t(2)); }); });
(void)({ const Value t199453 = P14_86712; ({ const Value t199454[] = {I2_86714, Value(0.4), TX(1424), Value(0.8)}; invoke(t199453, NM(183), SITE(129955), t199454, uint32_t(4)); }); });
(void)({ const Value t199455 = P14_86712; ({ const Value t199456[] = {({ const Value t199457[] = {TX(9704)}; call(G.s_3757, undefined, t199457, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t199455, NM(181), SITE(129956), t199456, uint32_t(3)); }); });
(void)({ const Value t199458 = P14_86712; ({ const Value t199459[] = {({ const Value t199460[] = {TX(9705)}; call(G.s_3757, undefined, t199460, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t199458, NM(181), SITE(129957), t199459, uint32_t(3)); }); });
(void)({ const Value t199461 = P14_86712; ({ const Value t199462[] = {({ const Value t199463[] = {TX(9706)}; call(G.s_3757, undefined, t199463, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t199461, NM(181), SITE(129958), t199462, uint32_t(2)); }); });
(void)({ const Value t199464 = P14_86712; ({ const Value t199465[] = {({ const Value t199466[] = {TX(9707)}; call(G.s_3757, undefined, t199466, uint32_t(1)); }), TX(1424)}; invoke(t199464, NM(181), SITE(129959), t199465, uint32_t(2)); }); });
{ double i_86715 = 0.0;
for (; (i_86715 < 5.0); (i_86715 = (i_86715 + 1.0))) {
(void)({ const Value t199468 = P14_86712; ({ const Value t199469[] = {({ const Value t199470[] = {Value(((-46.6) + (i_86715 * 1.5))), Value(((-23.4) + (i_86715 * 0.27))), Value(0.9), Value(1.1), Value(0.1)}; call(G.box5_3761, undefined, t199470, uint32_t(5)); }), listed({Value(170.0), Value(180.0), Value(60.0)}), Value(0.8)}; invoke(t199468, NM(181), SITE(129960), t199469, uint32_t(3)); }); });
} }
(void)({ const Value t199471 = P14_86712; ({ const Value t199472[] = {({ const Value t199473[] = {TX(9708)}; call(G.s_3757, undefined, t199473, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t199471, NM(181), SITE(129961), t199472, uint32_t(2)); }); });
(void)({ const Value t199474 = P14_86712; ({ const Value t199475[] = {({ const Value t199476[] = {TX(9709)}; call(G.s_3757, undefined, t199476, uint32_t(1)); }), TX(1424)}; invoke(t199474, NM(181), SITE(129962), t199475, uint32_t(2)); }); });
(void)({ const Value t199477 = P14_86712; ({ const Value t199478[] = {({ const Value t199479[] = {TX(9710)}; call(G.s_3757, undefined, t199479, uint32_t(1)); }), TX(1424)}; invoke(t199477, NM(181), SITE(129963), t199478, uint32_t(2)); }); });
for (Walk t199480(listed({listed({Value((-60.6)), Value((-38.0)), Value(0.3)}), listed({Value(58.0), Value((-39.0)), Value(0.3)})})); t199480.next();) { const Value t199481 = listOf(t199480.now()); Value x_86716 = element(t199481, 0.0); Value y_86717 = element(t199481, 1.0); Value q2_86718 = element(t199481, 2.0);
{
(void)({ const Value t199482 = P14_86712; ({ const Value t199483[] = {({ const Value t199484[] = {x_86716, y_86717, Value(7.1)}; call(G.ring3_3760, undefined, t199484, uint32_t(3)); }), TX(1424)}; invoke(t199482, NM(181), SITE(129964), t199483, uint32_t(2)); }); });
(void)({ const Value t199485 = P14_86712; ({ const Value t199486[] = {({ const Value t199487[] = {x_86716, y_86717, Value(6.8)}; call(G.ring3_3760, undefined, t199487, uint32_t(3)); }), Value(0.7), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.95)}; invoke(t199485, NM(183), SITE(129965), t199486, uint32_t(4)); }); });
(void)({ const Value t199488 = P14_86712; ({ const Value t199489[] = {({ const Value t199490[] = {x_86716, y_86717, Value(4.1)}; call(G.ring3_3760, undefined, t199490, uint32_t(3)); }), Value(0.35), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t199488, NM(183), SITE(129966), t199489, uint32_t(4)); }); });
{ double i_86719 = 0.0;
for (; (i_86719 < 3.0); (i_86719 = (i_86719 + 1.0))) {
{
Value v_86720 = add(q2_86718, Value((i_86719 * 2.094)));
(void)({ const Value t199492 = P14_86712; ({ const Value t199493[] = {glue({TX(1643), x_86716, TX(1), y_86717, TX(2502), add(x_86716, Value((std::cos(num(v_86720)) * 6.4))), TX(1), add(y_86717, Value((std::sin(num(v_86720)) * 6.4)))}), Value(1.1), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(1.0)}; invoke(t199492, NM(183), SITE(129967), t199493, uint32_t(4)); }); });
}
} }
(void)({ const Value t199494 = P14_86712; ({ const Value t199495[] = {({ const Value t199496[] = {x_86716, y_86717, Value(1.7)}; call(G.ring3_3760, undefined, t199496, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t199494, NM(181), SITE(129968), t199495, uint32_t(2)); }); });
}
}
{ double i_86721 = 0.0;
for (; (i_86721 < 4.0); (i_86721 = (i_86721 + 1.0))) {
(void)({ const Value t199498 = P14_86712; ({ const Value t199499[] = {({ const Value t199500[] = {Value(((-61.6) + (i_86721 * 4.5))), Value((-49.4)), Value(4.0), Value(2.8), Value(0.4)}; call(G.box5_3761, undefined, t199500, uint32_t(5)); }), TX(1424)}; invoke(t199498, NM(181), SITE(129969), t199499, uint32_t(2)); }); });
} }
(void)({ const Value t199501 = P14_86712; ({ const Value t199502[] = {({ const Value t199503[] = {Value((-54.8)), Value((-49.4)), Value(18.8), Value(3.6), Value(0.5)}; call(G.box5_3761, undefined, t199503, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t199501, NM(183), SITE(129970), t199502, uint32_t(4)); }); });
for (Walk t199504(listed({listed({Value((-69.0)), Value((-49.4))}), listed({Value((-70.0)), Value((-58.0))})})); t199504.next();) { const Value t199505 = listOf(t199504.now()); Value x_86722 = element(t199505, 0.0); Value y_86723 = element(t199505, 1.0);
{
(void)({ const Value t199506 = P14_86712; ({ const Value t199507[] = {({ const Value t199508[] = {x_86722, y_86723, Value(4.0)}; call(G.ring3_3760, undefined, t199508, uint32_t(3)); }), TX(1424)}; invoke(t199506, NM(181), SITE(129971), t199507, uint32_t(2)); }); });
(void)({ const Value t199509 = P14_86712; ({ const Value t199510[] = {({ const Value t199511[] = {x_86722, y_86723, Value(3.7)}; call(G.ring3_3760, undefined, t199511, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.9)}; invoke(t199509, NM(183), SITE(129972), t199510, uint32_t(4)); }); });
}
}
(void)({ const Value t199512 = P14_86712; ({ const Value t199513[] = {({ const Value t199514[] = {Value((-52.0)), Value((-57.0)), Value(30.0), Value(7.0), Value(0.6)}; call(G.box5_3761, undefined, t199514, uint32_t(5)); }), TX(1424)}; invoke(t199512, NM(181), SITE(129973), t199513, uint32_t(2)); }); });
(void)({ const Value t199515 = P14_86712; ({ const Value t199516[] = {({ const Value t199517[] = {Value(44.0), Value((-43.0)), Value(1.6)}; call(G.ring3_3760, undefined, t199517, uint32_t(3)); }), TX(1424)}; invoke(t199515, NM(181), SITE(129974), t199516, uint32_t(2)); }); });
(void)({ const Value t199518 = P14_86712; ({ const Value t199519[] = {({ const Value t199520[] = {Value(46.0), Value((-53.0)), Value(4.0)}; call(G.ring3_3760, undefined, t199520, uint32_t(3)); }), TX(1424)}; invoke(t199518, NM(181), SITE(129975), t199519, uint32_t(2)); }); });
(void)({ const Value t199521 = P14_86712; ({ const Value t199522[] = {({ const Value t199523[] = {Value(46.0), Value((-53.0)), Value(3.7)}; call(G.ring3_3760, undefined, t199523, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.8)}; invoke(t199521, NM(183), SITE(129976), t199522, uint32_t(4)); }); });
(void)({ const Value t199524 = P14_86712; ({ const Value t199525[] = {({ const Value t199526[] = {TX(9711)}; call(G.s_3757, undefined, t199526, uint32_t(1)); }), TX(1424)}; invoke(t199524, NM(181), SITE(129977), t199525, uint32_t(2)); }); });
{ double q2_86724 = 0.0;
for (; (q2_86724 < 4.0); (q2_86724 = (q2_86724 + 1.0))) {
(void)({ const Value t199528 = P14_86712; ({ const Value t199529[] = {glue({TX(1643), Value(((-78.6) - (q2_86724 * 0.5))), TX(1), Value(((-30.4) - (q2_86724 * 1.9))), TX(2502), Value(((-83.8) - (q2_86724 * 0.1))), TX(1), Value(((-30.9) - (q2_86724 * 1.9)))}), Value(0.35), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t199528, NM(183), SITE(129978), t199529, uint32_t(4)); }); });
} }
(void)({ const Value t199530 = P14_86712; ({ const Value t199531[] = {({ const Value t199532[] = {TX(9712)}; call(G.s_3757, undefined, t199532, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.8)}; invoke(t199530, NM(183), SITE(129979), t199531, uint32_t(4)); }); });
(void)({ const Value t199533 = P14_86712; ({ const Value t199534[] = {({ const Value t199535[] = {TX(9713)}; call(G.s_3757, undefined, t199535, uint32_t(1)); }), Value(0.25), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.4)}; invoke(t199533, NM(183), SITE(129980), t199534, uint32_t(4)); }); });
(void)({ const Value t199536 = P14_86712; ({ const Value t199537[] = {({ const Value t199538[] = {TX(9714)}; call(G.s_3757, undefined, t199538, uint32_t(1)); }), TX(1424)}; invoke(t199536, NM(181), SITE(129981), t199537, uint32_t(2)); }); });
(void)({ const Value t199539 = P14_86712; ({ const Value t199540[] = {({ const Value t199541[] = {TX(9715)}; call(G.s_3757, undefined, t199541, uint32_t(1)); }), TX(1424)}; invoke(t199539, NM(181), SITE(129982), t199540, uint32_t(2)); }); });
(void)({ const Value t199542 = P14_86712; ({ const Value t199543[] = {({ const Value t199544[] = {TX(9716)}; call(G.s_3757, undefined, t199544, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t199542, NM(181), SITE(129983), t199543, uint32_t(2)); }); });
return undefined;
}
// rear 121540
Value w14824(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87212 = c[0]; 
(void)({ const Value t202306 = P14_87212; ({ const Value t202307[] = {({ const Value t202308[] = {Value((-60.0)), Value(16.0), Value(120.0), Value(14.0)}; call(G.box6_3787, undefined, t202308, uint32_t(4)); }), TX(1424)}; invoke(t202306, NM(181), SITE(130946), t202307, uint32_t(2)); }); });
(void)({ const Value t202309 = P14_87212; ({ const Value t202310[] = {Value(75.2), Value(29.3), Value(20.5)}; invoke(t202309, NM(539), SITE(130947), t202310, uint32_t(3)); }); });
(void)({ const Value t202311 = P14_87212; ({ const Value t202312[] = {({ const Value t202313[] = {Value((-30.0)), Value(17.0), Value(52.0), Value(7.0), Value(2.0)}; call(G.box6_3787, undefined, t202313, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t202311, NM(181), SITE(130948), t202312, uint32_t(2)); }); });
(void)({ const Value t202314[] = {P14_87212, ({ const Value t202315[] = {G.E53r_3813}; call(G.half2_3782, undefined, t202315, uint32_t(1)); }), Value(177.0), Value(24.0), Value(131.7), Value(84.0)}; call(G.paint2_3789, undefined, t202314, uint32_t(6)); });
(void)({ const Value t202316 = P14_87212; ({ const Value t202317[] = {({ const Value t202318[] = {TX(10177)}; call(G.shut_3784, undefined, t202318, uint32_t(1)); }), TX(1424), Value(0.6)}; invoke(t202316, NM(96), SITE(130949), t202317, uint32_t(3)); }); });
(void)({ const Value t202319 = P14_87212; ({ const Value t202320[] = {({ const Value t202321[] = {TX(10178)}; call(G.run4_3785, undefined, t202321, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t202319, NM(1805), SITE(130950), t202320, uint32_t(4)); }); });
(void)({ const Value t202322[] = {P14_87212, ({ const Value t202323[] = {TX(10179)}; call(G.half2_3782, undefined, t202323, uint32_t(1)); }), ({ const Value t202324[] = {TX(10180)}; call(G.half2_3782, undefined, t202324, uint32_t(1)); }), Value(93.0), Value(122.0)}; call(G.pane5_3791, undefined, t202322, uint32_t(5)); });
(void)({ const Value t202325 = P14_87212; ({ const Value t202326[] = {({ const Value t202327[] = {TX(10181)}; call(G.half2_3782, undefined, t202327, uint32_t(1)); }), Value(118.0), Value(123.6), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.7)})})}; invoke(t202325, NM(236), SITE(130951), t202326, uint32_t(4)); }); });
(void)({ const Value t202328 = P14_87212; ({ const Value t202329[] = {({ const Value t202330[] = {TX(10182)}; call(G.shut_3784, undefined, t202330, uint32_t(1)); }), TX(1424), Value(0.9)}; invoke(t202328, NM(181), SITE(130952), t202329, uint32_t(3)); }); });
(void)({ const Value t202331 = P14_87212; ({ const Value t202332[] = {TX(10183), Value(1.2), TX(1424)}; invoke(t202331, NM(183), SITE(130953), t202332, uint32_t(3)); }); });
(void)({ const Value t202333 = P14_87212; ({ const Value t202334[] = {({ const Value t202335[] = {Value(20.8), Value(91.0), Value(2.5), Value(2.1)}; call(G.ov2_3786, undefined, t202335, uint32_t(4)); }), TX(1424)}; invoke(t202333, NM(181), SITE(130954), t202334, uint32_t(2)); }); });
(void)({ const Value t202336 = P14_87212; ({ const Value t202337[] = {({ const Value t202338[] = {TX(10184)}; call(G.half2_3782, undefined, t202338, uint32_t(1)); }), TX(2549)}; invoke(t202336, NM(181), SITE(130955), t202337, uint32_t(2)); }); });
(void)({ const Value t202339 = P14_87212; ({ const Value t202340[] = {({ const Value t202341[] = {TX(10185)}; call(G.half2_3782, undefined, t202341, uint32_t(1)); }), listed({Value(40.0), Value(66.0), Value(120.0)})}; invoke(t202339, NM(181), SITE(130956), t202340, uint32_t(2)); }); });
(void)({ const Value t202342 = P14_87212; ({ const Value t202343[] = {({ const Value t202344[] = {TX(10186)}; call(G.shut_3784, undefined, t202344, uint32_t(1)); }), TX(1416)}; invoke(t202342, NM(96), SITE(130957), t202343, uint32_t(2)); }); });
(void)({ const Value t202345 = P14_87212; ({ const Value t202346[] = {({ const Value t202347[] = {TX(10187)}; call(G.shut_3784, undefined, t202347, uint32_t(1)); }), TX(1424), Value(0.4)}; invoke(t202345, NM(96), SITE(130958), t202346, uint32_t(3)); }); });
(void)({ const Value t202348 = P14_87212; ({ const Value t202349[] = {({ const Value t202350[] = {TX(10188)}; call(G.half2_3782, undefined, t202350, uint32_t(1)); }), TX(1424), Value(0.75)}; invoke(t202348, NM(181), SITE(130959), t202349, uint32_t(3)); }); });
Value W8_87213 = ({ const Value t202351[] = {TX(10189)}; call(G.half2_3782, undefined, t202351, uint32_t(1)); });
(void)({ const Value t202352 = P14_87212; ({ const Value t202353[] = {W8_87213}; invoke(t202352, NM(181), SITE(130960), t202353, uint32_t(1)); }); });
(void)({ const Value t202354 = P14_87212; ({ const Value t202355[] = {W8_87213, Value(122.6), Value(133.6), listed({listed({Value(0.0), TX(1416), Value(0.45)}), listed({Value(0.45), TX(1416), Value(0.1)}), listed({Value(0.8), TX(1355), Value(0.25)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t202354, NM(236), SITE(130961), t202355, uint32_t(4)); }); });
(void)({ const Value t202356 = P14_87212; ({ const Value t202357[] = {W8_87213, Value(0.4), TX(2505), Value(0.7)}; invoke(t202356, NM(183), SITE(130962), t202357, uint32_t(4)); }); });
(void)({ const Value t202358 = P14_87212; ({ const Value t202359[] = {({ const Value t202360[] = {TX(10190)}; call(G.half2_3782, undefined, t202360, uint32_t(1)); }), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(1416), Value(0.26)}), listed({Value(0.7), TX(1416), Value(0.04)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t202358, NM(236), SITE(130963), t202359, uint32_t(4)); }); });
(void)({ const Value t202361 = P14_87212; ({ const Value t202362[] = {({ const Value t202363[] = {TX(10191)}; call(G.half2_3782, undefined, t202363, uint32_t(1)); }), Value(81.4), Value(86.0), listed({listed({Value(0.0), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t202361, NM(236), SITE(130964), t202362, uint32_t(4)); }); });
(void)({ const Value t202364 = P14_87212; ({ const Value t202365[] = {({ const Value t202366[] = {TX(10192)}; call(G.arch2_3783, undefined, t202366, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t202364, NM(183), SITE(130965), t202365, uint32_t(4)); }); });
Value H6_87214 = ({ const Value t202367[] = {Value((-36.6)), Value(64.2), Value(73.2), Value(15.4), Value(1.4)}; call(G.box6_3787, undefined, t202367, uint32_t(5)); });
(void)({ const Value t202368 = P14_87212; ({ const Value t202369[] = {H6_87214}; invoke(t202368, NM(181), SITE(130966), t202369, uint32_t(1)); }); });
(void)({ const Value t202370 = P14_87212; ({ const Value t202371[] = {H6_87214, Value(64.0), Value(80.0), listed({listed({Value(0.0), TX(1355), Value(0.4)}), listed({Value(0.25), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.5)})})}; invoke(t202370, NM(236), SITE(130967), t202371, uint32_t(4)); }); });
(void)({ const Value t202372 = P14_87212; ({ const Value t202373[] = {H6_87214, Value(0.4), TX(2505), Value(0.6)}; invoke(t202372, NM(183), SITE(130968), t202373, uint32_t(4)); }); });
(void)({ const Value t202374 = P14_87212; ({ const Value t202375[] = {({ const Value t202376[] = {Value((-35.2)), Value(65.6), Value(70.4), Value(12.6), Value(0.8)}; call(G.box6_3787, undefined, t202376, uint32_t(5)); }), TX(1766), Value(0.55)}; invoke(t202374, NM(181), SITE(130969), t202375, uint32_t(3)); }); });
(void)({ const Value t202377 = P14_87212; ({ const Value t202378[] = {TX(2524), ({ const Value t202379[] = {Value(29.6), Value(65.8), Value(5.0), Value(12.2), Value(0.5)}; call(G.box6_3787, undefined, t202379, uint32_t(5)); }), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t202377, NM(257), SITE(130970), t202378, uint32_t(3)); }); });
for (Walk t202380(listed({Value(68.0), Value(70.4), Value(72.8), Value(75.2)})); t202380.next();) { Value y_87216 = t202380.now();
(void)({ const Value t202381 = P14_87212; ({ const Value t202382[] = {glue({TX(10193), y_87216, TX(10194)}), Value(0.25), TX(1424), Value(0.3)}; invoke(t202381, NM(1805), SITE(130971), t202382, uint32_t(4)); }); });
}
(void)({ const Value t202383 = P14_87212; ({ const Value t202384[] = {Value(0.0), Value(71.8), Value(52.0), Value(11.0)}; invoke(t202383, NM(573), SITE(130972), t202384, uint32_t(4)); }); });
(void)({ const Value t202385 = P14_87212; ({ const Value t202386[] = {({ const Value t202387[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box6_3787, undefined, t202387, uint32_t(5)); }), TX(1424)}; invoke(t202385, NM(181), SITE(130973), t202386, uint32_t(2)); }); });
(void)({ const Value t202388 = P14_87212; ({ const Value t202389[] = {({ const Value t202390[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box6_3787, undefined, t202390, uint32_t(5)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t202388, NM(183), SITE(130974), t202389, uint32_t(4)); }); });
(void)({ const Value t202391 = P14_87212; ({ const Value t202392[] = {({ const Value t202393[] = {Value((-5.4)), Value(58.6), Value(8.0), Value(2.9), Value(0.5)}; call(G.box6_3787, undefined, t202393, uint32_t(5)); }), listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t202391, NM(181), SITE(130975), t202392, uint32_t(2)); }); });
(void)({ const Value t202394 = P14_87212; ({ const Value t202395[] = {({ const Value t202396[] = {Value(4.8), Value(60.0), Value(1.0)}; call(G.ov2_3786, undefined, t202396, uint32_t(3)); }), TX(2549)}; invoke(t202394, NM(181), SITE(130976), t202395, uint32_t(2)); }); });
(void)({ const Value t202397 = P14_87212; ({ const Value t202398[] = {({ const Value t202399[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box6_3787, undefined, t202399, uint32_t(5)); }), listed({Value(30.0), Value(58.0), Value(130.0)})}; invoke(t202397, NM(181), SITE(130977), t202398, uint32_t(2)); }); });
(void)({ const Value t202400 = P14_87212; ({ const Value t202401[] = {({ const Value t202402[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box6_3787, undefined, t202402, uint32_t(5)); }), Value(0.3), TX(2549), Value(0.7)}; invoke(t202400, NM(183), SITE(130978), t202401, uint32_t(4)); }); });
(void)({ const Value t202403 = P14_87212; ({ const Value t202404[] = {({ const Value t202405[] = {TX(10195)}; call(G.shut_3784, undefined, t202405, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t202403, NM(96), SITE(130979), t202404, uint32_t(3)); }); });
(void)({ const Value t202406 = P14_87212; ({ const Value t202407[] = {TX(160), ({ const Value t202408[] = {TX(10196)}; call(G.shut_3784, undefined, t202408, uint32_t(1)); }), listed({Value(142.0), Value(22.0), Value(24.0)})}; invoke(t202406, NM(257), SITE(130980), t202407, uint32_t(3)); }); });
(void)({ const Value t202409 = P14_87212; ({ const Value t202410[] = {TX(1857), ({ const Value t202411[] = {TX(10197)}; call(G.shut_3784, undefined, t202411, uint32_t(1)); }), listed({Value(212.0), Value(96.0), Value(30.0)})}; invoke(t202409, NM(257), SITE(130981), t202410, uint32_t(3)); }); });
(void)({ const Value t202412 = P14_87212; ({ const Value t202413[] = {TX(46), ({ const Value t202414[] = {TX(10198)}; call(G.shut_3784, undefined, t202414, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(26.0)})}; invoke(t202412, NM(257), SITE(130982), t202413, uint32_t(3)); }); });
for (Walk t202415(listed({Value(58.0), Value(60.2), Value(62.4), Value(68.0), Value(70.2), Value(72.4), Value(77.4)})); t202415.next();) { Value y_87217 = t202415.now();
(void)({ const Value t202416 = P14_87212; ({ const Value t202417[] = {glue({TX(2536), y_87217, TX(10199)}), Value(0.22), TX(1424), Value(0.32)}; invoke(t202416, NM(1805), SITE(130983), t202417, uint32_t(4)); }); });
}
(void)({ const Value t202418 = P14_87212; ({ const Value t202419[] = {({ const Value t202420[] = {TX(10200)}; call(G.shut_3784, undefined, t202420, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t202418, NM(1806), SITE(130984), t202419, uint32_t(4)); }); });
Value B12_87215 = ({ const Value t202421[] = {TX(10201)}; call(G.half2_3782, undefined, t202421, uint32_t(1)); });
(void)({ const Value t202422 = P14_87212; ({ const Value t202423[] = {B12_87215}; invoke(t202422, NM(181), SITE(130985), t202423, uint32_t(1)); }); });
(void)({ const Value t202424 = P14_87212; ({ const Value t202425[] = {B12_87215, Value(23.4), Value(55.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.53), TX(1416), Value(0.55)}), listed({Value(0.55), TX(1416), Value(0.16)}), listed({Value(0.88), TX(1355), Value(0.06)}), listed({Value(0.9), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t202424, NM(236), SITE(130986), t202425, uint32_t(4)); }); });
(void)({ const Value t202426 = P14_87212; ({ const Value t202427[] = {({ const Value t202428[] = {TX(10202)}; call(G.arch2_3783, undefined, t202428, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.95)}; invoke(t202426, NM(183), SITE(130987), t202427, uint32_t(4)); }); });
(void)({ const Value t202429 = P14_87212; ({ const Value t202430[] = {({ const Value t202431[] = {TX(10203)}; call(G.arch2_3783, undefined, t202431, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t202429, NM(183), SITE(130988), t202430, uint32_t(4)); }); });
(void)({ const Value t202432 = P14_87212; ({ const Value t202433[] = {({ const Value t202434[] = {TX(10204)}; call(G.run4_3785, undefined, t202434, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t202432, NM(1805), SITE(130989), t202433, uint32_t(4)); }); });
(void)({ const Value t202435 = P14_87212; ({ const Value t202436[] = {({ const Value t202437[] = {TX(10205)}; call(G.half2_3782, undefined, t202437, uint32_t(1)); }), TX(1424)}; invoke(t202435, NM(181), SITE(130990), t202436, uint32_t(2)); }); });
(void)({ const Value t202438 = P14_87212; ({ const Value t202439[] = {TX(10206), Value(1.2), TX(1416)}; invoke(t202438, NM(183), SITE(130991), t202439, uint32_t(3)); }); });
(void)({ const Value t202440 = P14_87212; ({ const Value t202441[] = {({ const Value t202442[] = {TX(10207)}; call(G.shut_3784, undefined, t202442, uint32_t(1)); }), TX(1424)}; invoke(t202440, NM(181), SITE(130992), t202441, uint32_t(2)); }); });
(void)({ const Value t202443 = P14_87212; ({ const Value t202444[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3), Value(false)}; invoke(t202443, NM(743), SITE(130993), t202444, uint32_t(5)); }); });
(void)({ const Value t202445 = P14_87212; ({ const Value t202446[] = {({ const Value t202447[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3)}; call(G.ov2_3786, undefined, t202447, uint32_t(4)); }), Value(0.5), TX(2549), Value(0.9)}; invoke(t202445, NM(183), SITE(130994), t202446, uint32_t(4)); }); });
(void)({ const Value t202448 = P14_87212; ({ const Value t202449[] = {({ const Value t202450[] = {TX(10208)}; call(G.run4_3785, undefined, t202450, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t202448, NM(1805), SITE(130995), t202449, uint32_t(4)); }); });
(void)({ const Value t202451 = P14_87212; ({ const Value t202452[] = {({ const Value t202453[] = {TX(10209)}; call(G.shut_3784, undefined, t202453, uint32_t(1)); }), Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t202451, NM(1806), SITE(130996), t202452, uint32_t(4)); }); });
(void)({ const Value t202454 = P14_87212; ({ const Value t202455[] = {({ const Value t202456[] = {TX(10210)}; call(G.run4_3785, undefined, t202456, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t202454, NM(1805), SITE(130997), t202455, uint32_t(4)); }); });
return undefined;
}
// bars3 123541
Value w14902(const Call& c) { (void)c;     Value P14_87599 = c[0]; Value y02_87600 = c[1]; Value y12_87601 = c[2]; Value n3_87602 = c[3]; Value x_87603 = c[4]; Value t206400 = c[5]; if (t206400.undef()) t206400 = TX(2510); Value col_87604 = t206400; Value t206401 = c[6]; if (t206401.undef()) t206401 = Value(0.8); Value w_87605 = t206401; Value t206402 = c[7]; if (t206402.undef()) t206402 = Value(0.9); Value a2_87606 = t206402; 
{ double i_87607 = 0.0;
for (; less(Value(i_87607), n3_87602, 0); (i_87607 = (i_87607 + 1.0))) {
{
Value y_87608 = add(y02_87600, Value(({ double t206405 = ({ double t206404 = (num(y12_87601) - num(y02_87600)); (t206404 * i_87607); }); (t206405 / (num(n3_87602) - 1.0)); })));
(void)({ const Value t206406 = P14_87599; ({ const Value t206407[] = {glue({TX(1643), Value((-num(x_87603))), TX(1), y_87608, TX(2502), x_87603, TX(1), y_87608}), w_87605, col_87604, a2_87606}; invoke(t206406, NM(183), SITE(132301), t206407, uint32_t(4)); }); });
}
} }
return undefined;
}
// wood2 126876
Value w15046(const Call& c) { (void)c;     Value P14_88406 = c[0]; Value d_88407 = c[1]; Value x02_88408 = c[2]; Value x12_88409 = c[3]; Value y02_88410 = c[4]; Value y12_88411 = c[5]; 
(void)({ const Value t212033 = P14_88406; ({ const Value t212034[] = {d_88407, y02_88410, y12_88411, listed({listed({Value(0.0), listed({Value(62.0), Value(33.0), Value(19.0)})}), listed({Value(0.55), listed({Value(98.0), Value(55.0), Value(31.0)})}), listed({Value(1.0), listed({Value(84.0), Value(46.0), Value(26.0)})})})}; invoke(t212033, NM(236), SITE(134527), t212034, uint32_t(4)); }); });
Value c2_88412 = get(P14_88406, NM(128), SITE(134528));
(void)({ const Value t212035 = c2_88412; invoke(t212035, NM(31), SITE(134529), nullptr, uint32_t(0)); });
(void)({ const Value t212036 = c2_88412; ({ const Value t212037[] = {({ const Value t212038[] = {d_88407}; construct(global(NM(369), SITE(134530)), t212038, uint32_t(1)); })}; invoke(t212036, NM(290), SITE(134531), t212037, uint32_t(1)); }); });
{ Value y_88413 = add(y02_88410, Value(0.5)); double i_88414 = 0.0;
for (; less(y_88413, y12_88411, 0); (void)(y_88413 = add(y_88413, Value(0.72))), (i_88414 = (i_88414 + 1.0))) {
(void)({ const Value t212040 = P14_88406; ({ const Value t212041[] = {glue({TX(1643), x02_88408, TX(1), y_88413, TX(2526), add(x02_88408, Value(((num(x12_88409) - num(x02_88408)) * 0.3))), TX(1), ({ Value t212042 = y_88413; add(t212042, Value((std::sin((i_88414 * 1.7)) * 0.7))); }), TX(197), add(x02_88408, Value(((num(x12_88409) - num(x02_88408)) * 0.7))), TX(1), Value(({ Value t212043 = y_88413; (num(t212043) - (std::cos((i_88414 * 2.3)) * 0.7)); })), TX(197), x12_88409, TX(1), ({ Value t212044 = y_88413; add(t212044, Value((std::sin(i_88414) * 0.3))); })}), Value(0.22), (truthy(Jmod(i_88414, 3.0)) ? listed({Value(48.0), Value(25.0), Value(14.0)}) : listed({Value(128.0), Value(78.0), Value(46.0)})), Value(0.4)}; invoke(t212040, NM(183), SITE(134532), t212041, uint32_t(4)); }); });
} }
(void)({ const Value t212045 = c2_88412; invoke(t212045, NM(38), SITE(134533), nullptr, uint32_t(0)); });
return undefined;
}
// front 129870
Value w15159(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89179 = c[0]; 
Value T4_89180 = ({ const Value t217602[] = {P14_89179}; call(G.top_3939, undefined, t217602, uint32_t(1)); }); Value S37_89181 = get(get(P14_89179, NM(112), SITE(136576)), NM(1056), SITE(136577));
(void)({ const Value t217603 = P14_89179; ({ const Value t217604[] = {Value(80.0), Value(30.0), Value(31.8)}; invoke(t217603, NM(539), SITE(136578), t217604, uint32_t(3)); }); });
if (!truthy(get(get(P14_89179, NM(112), SITE(136579)), NM(978), SITE(136580)))) {
{
(void)({ const Value t217605 = P14_89179; ({ const Value t217606[] = {TX(13178), T4_89180}; invoke(t217605, NM(96), SITE(136581), t217606, uint32_t(2)); }); });
Value W8_89189 = TX(13179);
(void)({ const Value t217607 = P14_89179; ({ const Value t217608[] = {W8_89189, TX(1446)}; invoke(t217607, NM(181), SITE(136582), t217608, uint32_t(2)); }); });
(void)({ const Value t217609 = P14_89179; ({ const Value t217610[] = {W8_89189, Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t217609, NM(236), SITE(136583), t217610, uint32_t(4)); }); });
}
}
Value H6_89182 = ({ const Value t217611[] = {TX(13180)}; call(G.half2_3782, undefined, t217611, uint32_t(1)); });
(void)({ const Value t217612 = P14_89179; ({ const Value t217613[] = {H6_89182, T4_89180}; invoke(t217612, NM(181), SITE(136584), t217613, uint32_t(2)); }); });
(void)({ const Value t217614 = P14_89179; ({ const Value t217615[] = {H6_89182, Value(60.0), Value(79.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.16)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t217614, NM(236), SITE(136585), t217615, uint32_t(4)); }); });
(void)({ const Value t217616 = P14_89179; ({ const Value t217617[] = {({ const Value t217618[] = {TX(13181)}; call(G.shut_3784, undefined, t217618, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t217616, NM(96), SITE(136586), t217617, uint32_t(2)); }); });
for (Walk t217619(listed({Value(66.0), Value(72.0), Value(78.0)})); t217619.next();) { Value x_89190 = t217619.now();
(void)({ const Value t217620 = P14_89179; ({ const Value t217621[] = {glue({TX(1643), x_89190, TX(13182)}), Value(0.4), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.7)}; invoke(t217620, NM(1805), SITE(136587), t217621, uint32_t(4)); }); });
}
Value B12_89183 = ({ const Value t217622[] = {TX(13183)}; call(G.half2_3782, undefined, t217622, uint32_t(1)); });
(void)({ const Value t217623 = P14_89179; ({ const Value t217624[] = {B12_89183, T4_89180}; invoke(t217623, NM(181), SITE(136588), t217624, uint32_t(2)); }); });
(void)({ const Value t217625 = P14_89179; ({ const Value t217626[] = {B12_89183, Value(7.0), Value(101.0), listed({listed({Value(0.0), TX(1424), Value(0.34)}), listed({Value(0.16), TX(1424), Value(0.1)}), listed({Value(0.4), TX(1424), Value(0.02)}), listed({Value(0.62), TX(1575), Value(0.12)}), listed({Value(0.66), TX(1424), Value(0.12)}), listed({Value(0.8), TX(1424), Value(0.03)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t217625, NM(236), SITE(136589), t217626, uint32_t(4)); }); });
(void)({ const Value t217627 = P14_89179; ({ const Value t217628[] = {B12_89183, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.07), TX(1424), Value(0.05)}), listed({Value(0.2), TX(1575), Value(0.05)}), listed({Value(0.36), TX(1424), Value(0.07)}), listed({Value(0.5), TX(1575), Value(0.05)}), listed({Value(0.64), TX(1424), Value(0.07)}), listed({Value(0.8), TX(1575), Value(0.05)}), listed({Value(0.93), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t217627, NM(1804), SITE(136590), t217628, uint32_t(4)); }); });
Value F6_89184 = ({ const Value t217629[] = {TX(13184)}; call(G.half2_3782, undefined, t217629, uint32_t(1)); }); Value g_89185 = ({ const Value t217630[] = {TX(13185)}; call(G.half2_3782, undefined, t217630, uint32_t(1)); });
(void)({ const Value t217631[] = {P14_89179, F6_89184, g_89185, Value(64.0), Value(94.0)}; call(G.pane5_3791, undefined, t217631, uint32_t(5)); });
(void)({ const Value t217632 = P14_89179; ({ const Value t217633[] = {({ const Value t217634[] = {TX(13186)}; call(G.shut_3784, undefined, t217634, uint32_t(1)); }), Value(68.0), Value(90.0), listed({listed({Value(0.0), TX(1575), Value(0.03)}), listed({Value(1.0), TX(1575), Value(0.13)})})}; invoke(t217632, NM(236), SITE(136591), t217633, uint32_t(4)); }); });
(void)({ const Value t217635 = P14_89179; ({ const Value t217636[] = {({ const Value t217637[] = {TX(13187)}; call(G.run4_3785, undefined, t217637, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t217635, NM(183), SITE(136592), t217636, uint32_t(4)); }); });
(void)({ const Value t217638 = P14_89179; ({ const Value t217639[] = {({ const Value t217640[] = {TX(13188)}; call(G.run4_3785, undefined, t217640, uint32_t(1)); }), Value(0.3), TX(2532), Value(0.5)}; invoke(t217638, NM(183), SITE(136593), t217639, uint32_t(4)); }); });
(void)({ const Value t217641 = P14_89179; ({ const Value t217642[] = {({ const Value t217643[] = {TX(13189)}; call(G.half2_3782, undefined, t217643, uint32_t(1)); }), T4_89180}; invoke(t217641, NM(181), SITE(136594), t217642, uint32_t(2)); }); });
(void)({ const Value t217644 = P14_89179; ({ const Value t217645[] = {({ const Value t217646[] = {TX(13189)}; call(G.half2_3782, undefined, t217646, uint32_t(1)); }), Value(93.0), Value(100.0), listed({listed({Value(0.0), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t217644, NM(236), SITE(136595), t217645, uint32_t(4)); }); });
(void)({ const Value t217647 = P14_89179; ({ const Value t217648[] = {({ const Value t217649[] = {TX(13190)}; call(G.shut_3784, undefined, t217649, uint32_t(1)); }), TX(1424), Value(0.82)}; invoke(t217647, NM(96), SITE(136596), t217648, uint32_t(3)); }); });
for (Walk t217650(listed({Value(1.0), Value((-1.0))})); t217650.next();) { Value s2_89191 = t217650.now();
{
(void)({ const Value t217651 = P14_89179; ({ const Value t217652[] = {({ const Value t217653[] = {glue({Value((num(s2_89191) * 58.0)), TX(13191), Value((num(s2_89191) * 66.0)), TX(13192), Value((num(s2_89191) * 60.0)), TX(13193), Value((num(s2_89191) * 58.0)), TX(13194), Value((num(s2_89191) * 50.0)), TX(13194), Value((num(s2_89191) * 50.0)), TX(13195)})}; call(G.shut_3784, undefined, t217653, uint32_t(1)); }), Value(24.0), Value(66.0), listed({listed({Value(0.0), TX(1424), Value(0.02)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.2)})})}; invoke(t217651, NM(236), SITE(136597), t217652, uint32_t(4)); }); });
}
}
(void)({ const Value t217654 = P14_89179; ({ const Value t217655[] = {({ const Value t217656[] = {TX(13196)}; call(G.run4_3785, undefined, t217656, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.4)}; invoke(t217654, NM(183), SITE(136598), t217655, uint32_t(4)); }); });
Value C5_89186 = ({ const Value t217657[] = {TX(13197)}; call(G.shut_3784, undefined, t217657, uint32_t(1)); });
(void)({ const Value t217658 = P14_89179; ({ const Value t217659[] = {C5_89186, TX(1446)}; invoke(t217658, NM(96), SITE(136599), t217659, uint32_t(2)); }); });
(void)({ const Value t217660 = P14_89179; ({ const Value t217661[] = {C5_89186, Value(7.0), Value(60.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.4), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t217660, NM(1806), SITE(136600), t217661, uint32_t(4)); }); });
if (truthy(S37_89181)) {
{
(void)({ const Value t217662 = P14_89179; ({ const Value t217663[] = {({ const Value t217664[] = {TX(13198)}; call(G.run4_3785, undefined, t217664, uint32_t(1)); }), Value(1.2), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t217662, NM(1805), SITE(136601), t217663, uint32_t(3)); }); });
(void)({ const Value t217665 = P14_89179; ({ const Value t217666[] = {({ const Value t217667[] = {TX(13199)}; call(G.run4_3785, undefined, t217667, uint32_t(1)); }), Value(1.1), listed({Value(190.0), Value(154.0), Value(78.0)})}; invoke(t217665, NM(1805), SITE(136602), t217666, uint32_t(3)); }); });
(void)({ const Value t217668 = P14_89179; ({ const Value t217669[] = {({ const Value t217670[] = {TX(13200)}; call(G.run4_3785, undefined, t217670, uint32_t(1)); }), Value(1.0), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t217668, NM(1805), SITE(136603), t217669, uint32_t(3)); }); });
}
}
Value K_89187 = ({ const Value t217671[] = {TX(13201)}; call(G.shut_3784, undefined, t217671, uint32_t(1)); });
(void)({ const Value t217672 = P14_89179; ({ const Value t217673[] = {K_89187, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t217672, NM(96), SITE(136604), t217673, uint32_t(2)); }); });
(void)({ const Value t217674 = P14_89179; ({ const Value t217675[] = {K_89187, Value(0.5), TX(2505), Value(0.7)}; invoke(t217674, NM(1805), SITE(136605), t217675, uint32_t(4)); }); });
(void)({ const Value t217676 = P14_89179; ({ const Value t217677[] = {K_89187, Value(11.0), Value(19.4), listed({listed({Value(0.0), TX(1575), Value(0.12)}), listed({Value(0.5), TX(1575), Value(0.0)})})}; invoke(t217676, NM(1806), SITE(136606), t217677, uint32_t(4)); }); });
Value L3_89188 = ({ const Value t217678[] = {TX(13202)}; call(G.shut_3784, undefined, t217678, uint32_t(1)); });
(void)({ const Value t217679 = P14_89179; ({ const Value t217680[] = {L3_89188, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t217679, NM(96), SITE(136607), t217680, uint32_t(2)); }); });
(void)({ const Value t217681 = P14_89179; ({ const Value t217682[] = {L3_89188, Value(26.0), Value(52.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t217681, NM(1806), SITE(136608), t217682, uint32_t(4)); }); });
for (Walk t217683(listed({Value(71.8), Value(87.0)})); t217683.next();) { Value x_89192 = t217683.now();
{
(void)({ const Value t217684 = P14_89179; ({ const Value t217685[] = {({ const Value t217686[] = {x_89192, Value(39.0), Value(7.0)}; call(G.ov2_3786, undefined, t217686, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t217684, NM(96), SITE(136609), t217685, uint32_t(2)); }); });
(void)({ const Value t217687 = P14_89179; ({ const Value t217688[] = {({ const Value t217689[] = {x_89192, Value(39.0), Value(6.4)}; call(G.ov2_3786, undefined, t217689, uint32_t(3)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t217687, NM(96), SITE(136610), t217688, uint32_t(2)); }); });
(void)({ const Value t217690 = P14_89179; ({ const Value t217691[] = {TX(180), ({ const Value t217692[] = {x_89192, Value(39.0), Value(5.9)}; call(G.ov2_3786, undefined, t217692, uint32_t(3)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t217690, NM(257), SITE(136611), t217691, uint32_t(3)); }); });
(void)({ const Value t217693 = P14_89179; ({ const Value t217694[] = {({ const Value t217695[] = {x_89192, Value(39.0), Value(5.9)}; call(G.ov2_3786, undefined, t217695, uint32_t(3)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t217693, NM(1806), SITE(136612), t217694, uint32_t(4)); }); });
(void)({ const Value t217696 = P14_89179; ({ const Value t217697[] = {glue({TX(1643), Value((num(x_89192) - 3.0)), TX(13203), x_89192, TX(13204), add(x_89192, Value(3.0)), TX(13205)}), Value(0.25), TX(2532), Value(0.5)}; invoke(t217696, NM(1805), SITE(136613), t217697, uint32_t(4)); }); });
}
}
(void)({ const Value t217698 = P14_89179; ({ const Value t217699[] = {TX(1857), ({ const Value t217700[] = {Value(76.0), Value(28.0), Value(7.0), Value(2.4), Value(0.6)}; call(G.box6_3787, undefined, t217700, uint32_t(5)); }), listed({Value(200.0), Value(122.0), Value(40.0)})}; invoke(t217698, NM(257), SITE(136614), t217699, uint32_t(3)); }); });
(void)({ const Value t217701 = P14_89179; ({ const Value t217702[] = {({ const Value t217703[] = {TX(13206)}; call(G.shut_3784, undefined, t217703, uint32_t(1)); }), Value(42.0), Value(50.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t217701, NM(1806), SITE(136615), t217702, uint32_t(4)); }); });
(void)({ const Value t217704 = P14_89179; ({ const Value t217705[] = {L3_89188, Value(0.5), TX(1424), Value(0.85)}; invoke(t217704, NM(1805), SITE(136616), t217705, uint32_t(4)); }); });
(void)({ const Value t217706 = P14_89179; ({ const Value t217707[] = {({ const Value t217708[] = {TX(13207)}; call(G.half2_3782, undefined, t217708, uint32_t(1)); }), T4_89180}; invoke(t217706, NM(181), SITE(136617), t217707, uint32_t(2)); }); });
(void)({ const Value t217709 = P14_89179; ({ const Value t217710[] = {({ const Value t217711[] = {TX(13208)}; call(G.half2_3782, undefined, t217711, uint32_t(1)); }), Value(7.0), Value(16.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t217709, NM(236), SITE(136618), t217710, uint32_t(4)); }); });
(void)({ const Value t217712 = P14_89179; ({ const Value t217713[] = {({ const Value t217714[] = {TX(13209)}; call(G.half2_3782, undefined, t217714, uint32_t(1)); }), TX(1424)}; invoke(t217712, NM(181), SITE(136619), t217713, uint32_t(2)); }); });
(void)({ const Value t217715 = P14_89179; ({ const Value t217716[] = {({ const Value t217717[] = {Value((-34.0)), Value(21.0), Value(2.2), Value(1.6)}; call(G.ov2_3786, undefined, t217717, uint32_t(4)); }), listed({Value(168.0), Value(28.0), Value(26.0)})}; invoke(t217715, NM(181), SITE(136620), t217716, uint32_t(2)); }); });
(void)({ const Value t217718 = P14_89179; ({ const Value t217719[] = {({ const Value t217720[] = {Value((-34.0)), Value(21.0), Value(1.1), Value(0.8)}; call(G.ov2_3786, undefined, t217720, uint32_t(4)); }), TX(1424)}; invoke(t217718, NM(181), SITE(136621), t217719, uint32_t(2)); }); });
return undefined;
}
// bonnet 129934
Value w15160(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89193 = c[0]; 
Value T4_89194 = ({ const Value t217721[] = {P14_89193}; call(G.top_3939, undefined, t217721, uint32_t(1)); }); Value N8_89195 = ({ const Value t217722[] = {TX(13210)}; call(G.shut_3784, undefined, t217722, uint32_t(1)); });
(void)({ const Value t217723 = P14_89193; ({ const Value t217724[] = {N8_89195, T4_89194}; invoke(t217723, NM(181), SITE(136622), t217724, uint32_t(2)); }); });
(void)({ const Value t217725 = P14_89193; ({ const Value t217726[] = {N8_89195, Value((-24.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(0.5), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t217725, NM(236), SITE(136623), t217726, uint32_t(4)); }); });
(void)({ const Value t217727 = P14_89193; ({ const Value t217728[] = {({ const Value t217729[] = {TX(13211)}; call(G.run4_3785, undefined, t217729, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.5)}; invoke(t217727, NM(183), SITE(136624), t217728, uint32_t(4)); }); });
for (Walk t217730(listed({Value((-86.0)), Value(26.0)})); t217730.next();) { Value x_89196 = t217730.now();
(void)({ const Value t217731 = P14_89193; ({ const Value t217732[] = {({ const Value t217733[] = {glue({Value((num(x_89196) - 14.0)), TX(13212), Value((num(x_89196) - 8.0)), TX(13213), x_89196, TX(13214), add(x_89196, Value(8.0)), TX(13215), add(x_89196, Value(12.0)), TX(13216)})}; call(G.shut_3784, undefined, t217733, uint32_t(1)); }), Value((-24.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t217731, NM(236), SITE(136625), t217732, uint32_t(4)); }); });
}
for (Walk t217734(listed({Value((-46.0)), Value((-20.0))})); t217734.next();) { Value s2_89197 = t217734.now();
(void)({ const Value t217735 = P14_89193; ({ const Value t217736[] = {({ const Value t217737[] = {glue({s2_89197, TX(13217), add(s2_89197, Value(1.0)), TX(13218), add(s2_89197, Value(8.0)), TX(13219), add(s2_89197, Value(9.0)), TX(13220)})}; call(G.shut_3784, undefined, t217737, uint32_t(1)); }), TX(1424), Value(0.7)}; invoke(t217735, NM(181), SITE(136626), t217736, uint32_t(3)); }); });
}
(void)({ const Value t217738 = P14_89193; ({ const Value t217739[] = {TX(13221), Value(1.0), TX(1424), Value(1.0)}; invoke(t217738, NM(183), SITE(136627), t217739, uint32_t(4)); }); });
(void)({ const Value t217740 = P14_89193; ({ const Value t217741[] = {TX(13222), Value(0.3), TX(2532), Value(0.5)}; invoke(t217740, NM(183), SITE(136628), t217741, uint32_t(4)); }); });
return undefined;
}
// function 130444
Value w15183(const Call& c) { (void)c;     Value q2_89380 = c[0]; 
return element(q2_89380, 1.0);
}
// draw 130559
Value w15200(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89478 = c[0]; Value L3_89479 = c[1]; Value X_89480 = c[2]; 
const Value t218870 = listOf(({ const Value t218869[] = {P14_89478, L3_89479, X_89480, made(SHAPE(2086), {Value(0.84), Value(0.7), Value(13.0), Value(20.0), Value(9.0)})}; call(G.gap2_3956, undefined, t218869, uint32_t(4)); })); Value x_89481 = element(t218870, 0.0); Value y_89482 = element(t218870, 1.0);
(void)({ const Value t218871[] = {P14_89478, ({ const Value t218872[] = {Value((num(x_89481) * 0.62)), Value(0.0), Value((num(x_89481) * 0.34)), Value((num(y_89482) - 6.0)), Value(8.0)}; call(G.between4_3967, undefined, t218872, uint32_t(5)); }), Value(0.0), y_89482, Value(0.08)}; call(G.raise_3959, undefined, t218871, uint32_t(5)); });
(void)({ const Value t218873[] = {P14_89478, ({ const Value t218874[] = {Value((num(x_89481) * 0.62)), Value(0.0), Value((num(x_89481) * 0.34)), Value((num(y_89482) - 6.0)), Value(8.0)}; call(G.two5_3965, undefined, t218874, uint32_t(5)); }), Value(0.26), Value(1.6)}; call(G.fold_3958, undefined, t218873, uint32_t(4)); });
(void)({ const Value t218875[] = {P14_89478, Value((num(x_89481) * 0.4)), Value(12.0)}; call(G.jets_3964, undefined, t218875, uint32_t(3)); });
return undefined;
}
// draw 130794
Value w15229(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89637 = c[0]; Value L3_89638 = c[1]; Value X_89639 = c[2]; 

(void)({ const Value t219234[] = {P14_89637, glue({TX(1643), ({ const Value t219235[] = {Value((num(({ const Value t219236[] = {Value(2.0)}; call(X_89639, undefined, t219236, uint32_t(1)); })) * 0.78))}; call(G.N5_3952, undefined, t219235, uint32_t(1)); }), TX(13366), ({ const Value t219237[] = {Value((num(({ const Value t219238[] = {Value(9.0)}; call(X_89639, undefined, t219238, uint32_t(1)); })) * 0.66))}; call(G.N5_3952, undefined, t219237, uint32_t(1)); }), TX(1), ({ const Value t219239[] = {Value((num(L3_89638) * 0.3))}; call(G.N5_3952, undefined, t219239, uint32_t(1)); }), TX(197), ({ const Value t219240[] = {Value((num(({ const Value t219241[] = {Value((num(L3_89638) * 0.6))}; call(X_89639, undefined, t219241, uint32_t(1)); })) * 0.56))}; call(G.N5_3952, undefined, t219240, uint32_t(1)); }), TX(1), ({ const Value t219242[] = {Value((num(L3_89638) * 0.5))}; call(G.N5_3952, undefined, t219242, uint32_t(1)); }), TX(12129), ({ const Value t219243[] = {Value((num(L3_89638) - 26.0))}; call(G.N5_3952, undefined, t219243, uint32_t(1)); })}), Value(0.34), Value(1.5)}; call(G.fold_3958, undefined, t219234, uint32_t(4)); });
(void)({ const Value t219244[] = {P14_89637, Value((num(({ const Value t219245[] = {Value(8.0)}; call(X_89639, undefined, t219245, uint32_t(1)); })) * 0.9)), Value(66.0), Value(0.0), add(L3_89638, Value(20.0)), Value(6.0), Value(26.0), made(SHAPE(2082), {Value(4.0)})}; call(G.wing2_3954, undefined, t219244, uint32_t(8)); });
(void)({ const Value t219246[] = {P14_89637, Value((num(({ const Value t219247[] = {Value(2.0)}; call(X_89639, undefined, t219247, uint32_t(1)); })) * 0.66)), Value(40.0), Value(0.0), Value((num(L3_89638) - 20.0)), Value((-1.2)), Value(10.0), made(SHAPE(2082), {Value((-6.0))})}; call(G.swell_3953, undefined, t219246, uint32_t(8)); });
(void)({ const Value t219248 = P14_89637; ({ const Value t219249[] = {glue({TX(1643), ({ const Value t219250[] = {Value((num(({ const Value t219251[] = {Value(2.0)}; call(X_89639, undefined, t219251, uint32_t(1)); })) * 0.62))}; call(G.N5_3952, undefined, t219250, uint32_t(1)); }), TX(13366), ({ const Value t219252[] = {Value((num(({ const Value t219253[] = {Value(9.0)}; call(X_89639, undefined, t219253, uint32_t(1)); })) * 0.6))}; call(G.N5_3952, undefined, t219252, uint32_t(1)); }), TX(1), ({ const Value t219254[] = {Value((num(L3_89638) * 0.3))}; call(G.N5_3952, undefined, t219254, uint32_t(1)); }), TX(12755), ({ const Value t219255[] = {Value((num(L3_89638) * 0.5))}; call(G.N5_3952, undefined, t219255, uint32_t(1)); }), TX(13367), ({ const Value t219256[] = {Value((num(L3_89638) - 24.0))}; call(G.N5_3952, undefined, t219256, uint32_t(1)); }), TX(13368), ({ const Value t219257[] = {Value((num(L3_89638) - 14.0))}; call(G.N5_3952, undefined, t219257, uint32_t(1)); }), TX(2557), ({ const Value t219258[] = {Value((num(L3_89638) - 12.0))}; call(G.N5_3952, undefined, t219258, uint32_t(1)); })}), Value(0.7), TX(1424), Value(0.7)}; invoke(t219248, NM(1805), SITE(137051), t219249, uint32_t(4)); }); });
(void)({ const Value t219259[] = {P14_89637, Value(4.0), Value(7.0), Value(0.0), Value((num(L3_89638) - 30.0)), Value(1.5), Value(4.0), made(SHAPE(2097), {Value(10.0)})}; call(G.swell_3953, undefined, t219259, uint32_t(8)); });
(void)({ const Value t219260[] = {P14_89637, f15232(listed({listed({Value(4.6), Value(46.0)}), listed({Value(16.0), Value(48.0)}), listed({Value(27.0), Value(55.0)}), listed({Value(36.0), Value(65.0)}), listed({Value(41.0), Value(74.0)}), listed({Value(41.0), Value(84.0)}), listed({Value(30.0), Value(78.0)}), listed({Value(18.0), Value(73.0)}), listed({Value(5.4), Value(71.0)})}), X_89639, L3_89638), made(SHAPE(2107), {Value(2.0), Value(0.25)})}; call(G.hole3_3960, undefined, t219260, uint32_t(3)); });
{ double k_89652 = 1.0;
for (; (k_89652 < 5.0); (k_89652 = (k_89652 + 1.0))) {
{
double e_89653 = (k_89652 * 4.9); Value a2_89654 = glue({TX(12678), ({ const Value t219262[] = {Value(((num(L3_89638) - 47.0) - e_89653))}; call(G.N5_3952, undefined, t219262, uint32_t(1)); }), TX(13369), ({ const Value t219263[] = {Value(((num(L3_89638) - 50.0) - e_89653))}; call(G.N5_3952, undefined, t219263, uint32_t(1)); }), TX(197), ({ const Value t219264[] = {Value((34.0 + (k_89652 * 1.4)))}; call(G.N5_3952, undefined, t219264, uint32_t(1)); }), TX(1), ({ const Value t219265[] = {Value(((num(L3_89638) - 61.0) - (e_89653 * 0.9)))}; call(G.N5_3952, undefined, t219265, uint32_t(1)); })});
(void)({ const Value t219266 = P14_89637; ({ const Value t219267[] = {a2_89654, Value(1.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t219266, NM(1805), SITE(137052), t219267, uint32_t(4)); }); });
(void)({ const Value t219268 = P14_89637; ({ const Value t219269[] = {a2_89654, Value(0.4), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t219268, NM(1805), SITE(137053), t219269, uint32_t(4)); }); });
}
} }
(void)({ const Value t219270[] = {P14_89637, f15232(listed({listed({Value(42.4), Value(72.0)}), listed({Value(47.0), Value(70.0)}), listed({Value(52.0), Value(84.0)}), listed({Value(51.0), Value(96.0)}), listed({Value(46.0), Value(88.0)})}), X_89639, L3_89638), made(SHAPE(2108), {Value(1.2)})}; call(G.hole3_3960, undefined, t219270, uint32_t(3)); });
(void)({ Value t219271 = f15230(listed({listed({Value(49.0), Value(24.0)}), listed({Value(51.0), Value(21.6)}), listed({Value(58.0), Value(23.0)}), listed({Value(70.0), Value(36.0)}), listed({Value(77.0), Value(51.0)}), listed({Value(76.0), Value(58.0)}), listed({Value(69.0), Value(60.0)}), listed({Value(60.0), Value(53.0)}), listed({Value(52.0), Value(38.0)})}), X_89639, L3_89638); f15234(t219271, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P14_89637); });
(void)({ Value t219272 = f15230(listed({listed({Value(51.0), Value(25.0)}), listed({Value(57.0), Value(25.0)}), listed({Value(68.0), Value(37.0)}), listed({Value(74.4), Value(51.0)}), listed({Value(73.4), Value(56.0)}), listed({Value(69.0), Value(57.0)}), listed({Value(61.4), Value(51.0)}), listed({Value(54.0), Value(38.0)})}), X_89639, L3_89638); f15234(t219272, listed({Value(128.0), Value(137.0), Value(143.0)}), Value(0.9), P14_89637); });
(void)({ Value t219275 = glue({TX(1643), ({ const Value t219273[] = {Value((58.0 + 4.0))}; call(G.N5_3952, undefined, t219273, uint32_t(1)); }), TX(1), ({ const Value t219274[] = {Value((num(L3_89638) - 33.0))}; call(G.N5_3952, undefined, t219274, uint32_t(1)); }), TX(13370)}); f15234(t219275, listed({Value(24.0), Value(27.0), Value(29.0)}), undefined, P14_89637); });
(void)({ Value t219276 = f15230(listed({listed({Value(58.0), Value(28.0)}), listed({Value(61.4), Value(30.0)}), listed({Value(62.0), Value(34.0)}), listed({Value(59.0), Value(35.4)}), listed({Value(56.0), Value(32.0)})}), X_89639, L3_89638); f15234(t219276, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P14_89637); });
(void)({ Value t219277 = f15230(listed({listed({Value(63.0), Value(38.0)}), listed({Value(67.0), Value(40.6)}), listed({Value(68.4), Value(46.0)}), listed({Value(65.0), Value(47.0)}), listed({Value(61.4), Value(42.0)})}), X_89639, L3_89638); f15234(t219277, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P14_89637); });
(void)({ Value t219278 = f15230(listed({listed({Value(37.0), Value(12.0)}), listed({Value(42.0), Value(12.6)}), listed({Value(48.0), Value(19.0)}), listed({Value(47.4), Value(29.0)}), listed({Value(44.4), Value(31.0)}), listed({Value(39.6), Value(23.0)})}), X_89639, L3_89638); f15234(t219278, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P14_89637); });
(void)({ Value t219279 = f15230(listed({listed({Value(38.6), Value(14.0)}), listed({Value(41.6), Value(14.4)}), listed({Value(46.4), Value(20.0)}), listed({Value(45.8), Value(27.4)}), listed({Value(44.6), Value(28.6)}), listed({Value(41.0), Value(22.0)})}), X_89639, L3_89638); f15234(t219279, listed({Value(188.0), Value(196.0), Value(201.0)}), undefined, P14_89637); });
return undefined;
}
// get 131559
Value w15348(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_90103 = c[0]; 
return ({ const Value t220179 = get(self, NM(112), SITE(137663)); ({ const Value t220180[] = {id_90103}; invoke(t220179, NM(176), SITE(137664), t220180, uint32_t(1)); }); });
}
// stopWay 131865
Value w15374(const Call& c) { (void)c;     Value d_90179 = c[0]; Value chute2_90180 = c[1]; Value t220491 = c[2]; if (t220491.undef()) t220491 = Value(1.0); Value more7_90181 = t220491; Value t220492 = c[3]; if (t220492.undef()) t220492 = Value(1.0); Value hold4_90182 = t220492; 
double v0_90183 = (num(get(d_90179, NM(1862), SITE(137955))) / 3.6); double way3_90184 = (Jmax(5.0, (less(more7_90181, Value(1.03), 1) ? ({ double t220493 = ((num(get(d_90179, NM(1863), SITE(137956))) * num(more7_90181)) - (0.45 * v0_90183)); (t220493 * (0.8 + (0.2 * num(more7_90181)))); }) : (({ double t220494 = (num(get(d_90179, NM(1863), SITE(137957))) - 10.0); (t220494 - ((truthy(chute2_90180) ? 1.2 : 0.4) * v0_90183)); }) / 1.2))) / Jmin(1.0, num(hold4_90182)));
return Value(function(w15375, "", 1, {Value(way3_90184), chute2_90180, Value(v0_90183)}, 2));
}
// sheet 131895
Value w15387(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value size2_90200 = c[0]; 
Value i_90201 = ({ const Value t220520 = get(self, NM(470), SITE(137976)); ({ const Value t220521[] = {Value(function(w15388, "", 1, {size2_90200}, 2))}; invoke(t220520, NM(500), SITE(137977), t220521, uint32_t(1)); }); });
return (less(i_90201, Value(0.0), 0) ? ({ const Value t220522 = get(self, NM(312), SITE(137978)); ({ const Value t220523[] = {size2_90200, size2_90200}; invoke(t220522, NM(1321), SITE(137979), t220523, uint32_t(2)); }); }) : element(({ const Value t220524 = get(self, NM(470), SITE(137980)); ({ const Value t220525[] = {i_90201, Value(1.0)}; invoke(t220524, NM(318), SITE(137981), t220525, uint32_t(2)); }); }), 0.0));
}
// tunnel 132202
Value w15427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90440 = c[0]; 
Value w_90441 = get(self, NM(4), SITE(138372));
for (Walk t220979(listed({s2_90440, add(s2_90440, Value(700.0)), add(s2_90440, Value(1800.0)), add(s2_90440, Value(3200.0))})); t220979.next();) { Value q2_90442 = t220979.now();
{
Value t_90443 = get(({ const Value t220980 = w_90441; ({ const Value t220981[] = {q2_90442}; invoke(t220980, NM(87), SITE(138373), t220981, uint32_t(1)); }); }), NM(1290), SITE(138374));
if (truthy(({ const Value t220985 = ({ const Value t220983 = t_90443; !truthy(t220983) ? t220983 : Value(({ Value t220982 = get(t_90443, NM(75), SITE(138375)); less(t220982, Value((num(s2_90440) - 60.0)), 1); })); }); !truthy(t220985) ? t220985 : Value(({ Value t220984 = get(t_90443, NM(77), SITE(138376)); less(t220984, add(s2_90440, Value(6400.0)), 0); })); }))) {
return t_90443;
}
}
}
return null;
}
// on13 132714
Value w15470(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value s2_90784 = c.fn->held_()[0]; const Value st4_90783 = c.fn->held_()[1]; const Value len2_90789 = c.fn->held_()[2]; const Value v_90787 = c.fn->held_()[3];  Value x_90791 = c[0]; Value o_90792 = c[1]; 
double e_90793 = (num(x_90791) - num(s2_90784)); double g_90794 = (less(get(st4_90783, NM(167), SITE(139033)), Value(0.0), 0) ? (-e_90793) : e_90793);
(void)({ const double t221840 = ({ double t221839 = ({ Value t221832 = ({ const Value t221824 = get(st4_90783, NM(854), SITE(139034)); truthy(t221824) ? t221824 : Value(0.0); }); (num(t221832) * ((({ Value t221830 = ({ const Value t221829[] = {Value(e_90793)}; call(G.abs11_4038, undefined, t221829, uint32_t(1)); }); less(t221830, Value((num(len2_90789) / 2.0)), 0); }) || less(({ const Value t221831 = get(st4_90783, NM(854), SITE(139039)); truthy(t221831) ? t221831 : Value(0.0); }), Value(5.0), 0)) ? 1.0 : ({ Value t221828 = ({ const Value t221825[] = {Value((num(x_90791) - num(get(get(self, NM(53), SITE(139035)), NM(77), SITE(139036))))), Value(14.1)}; call(G.lat_1007, undefined, t221825, uint32_t(2)); }); (num(t221828) / num(({ const Value t221826[] = {Value(1.0), ({ const Value t221827[] = {Value((num(s2_90784) - num(get(get(self, NM(53), SITE(139037)), NM(77), SITE(139038))))), Value(14.1)}; call(G.lat_1007, undefined, t221827, uint32_t(2)); })}; call(G.max11_4041, undefined, t221826, uint32_t(2)); }))); }))); }); (t221839 + ((({ Value t221837 = ({ const Value t221836[] = {Value(e_90793)}; call(G.abs11_4038, undefined, t221836, uint32_t(1)); }); less(t221837, Value((num(len2_90789) / 2.0)), 0); }) || less(({ const Value t221838 = get(st4_90783, NM(854), SITE(139044)); truthy(t221838) ? t221838 : Value(0.0); }), Value(5.0), 3)) ? 0.0 : ({ Value t221835 = ({ const Value t221833[] = {Value((num(x_90791) - num(get(get(self, NM(53), SITE(139040)), NM(77), SITE(139041))))), Value(14.1)}; call(G.lat_1007, undefined, t221833, uint32_t(2)); }); (num(t221835) - num(({ const Value t221834[] = {Value((num(s2_90784) - num(get(get(self, NM(53), SITE(139042)), NM(77), SITE(139043))))), Value(14.1)}; call(G.lat_1007, undefined, t221834, uint32_t(2)); }))); }))); }); set(self, NM(519), Value(t221840), SITE(139045)); t221840; });
return Value((((g_90794 > (((-num(len2_90789)) / 2.0) - 0.4)) && (g_90794 < ({ double t221841 = ((num(len2_90789) / 2.0) + 1.2); (t221841 + (num(v_90787) * 2.5)); }))) && less(({ const Value t221842[] = {Value((num(o_90792) - num(get(self, NM(519), SITE(139046)))))}; call(G.abs11_4038, undefined, t221842, uint32_t(1)); }), Value(1.4), 0)));
}
// mod3 133399
Value w15518(const Call& c) { (void)c;     Value a2_91136 = c[0]; Value b_91137 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_91136), num(b_91137))), b_91137)), num(b_91137)));
}
// at14 133657
double f15543(Value v_91304, Value R3_91296) { 
return (num(get(R3_91296, NM(77), SITE(140299))) - num(v_91304));
}
// of3 134006
Value f15565(Value R3_91383, Value K_91367) { 
Value g2_91384 = ({ Value t223392; t223392 = ({ const Value t223393 = R3_91383; if (t223393.none()) goto L223391; get(t223393, NM(364), SITE(140449)); }); L223391: t223392; });
return ({ const Value t223395 = (equal(Value(kindOf(g2_91384)), TX(111)) ? ({ const Value t223394[] = {get(K_91367, NM(333), SITE(140450))}; call(g2_91384, undefined, t223394, uint32_t(1)); }) : g2_91384); truthy(t223395) ? t223395 : listed({Value(120.0), Value(124.0), Value(108.0)}); });
}
// function 134021
Value w15571(const Call& c) { (void)c;   const Value L3_91397 = c.fn->held_()[0];  Value v_91403 = c[0]; Value i_91404 = c[1]; 
return Value(({ double t223429 = (0.6 * num(v_91403)); (t223429 + (0.4 * num(element(get(L3_91397, NM(314), SITE(140479)), i_91404)))); }));
}
// O2 134242
Value f15586(Value q2_91574, Value ex_91517, Value ey_91518, Value ez_91519) { 
return listed({Value((num(get(q2_91574, NM(7), SITE(141229))) - num(ex_91517))), Value((num(get(q2_91574, NM(8), SITE(141230))) - num(ey_91518))), Value((num(get(q2_91574, NM(108), SITE(141231))) - num(ez_91519)))});
}
Value w15586(const Call& c) { (void)c; const Value ex_91517 = c.fn->held_()[0]; const Value ey_91518 = c.fn->held_()[1]; const Value ez_91519 = c.fn->held_()[2]; return Value(f15586(c[0], ex_91517, ey_91518, ez_91519)); }
// function 134319
Value w15595(const Call& c) { (void)c;   const Value s2_91493 = c.fn->held_()[0];  Value q2_91598 = c[0]; 
return ({ const Value t224275 = ({ const Value t224273 = get(q2_91598, NM(444), SITE(141243)); !truthy(t224273) ? t224273 : get(q2_91598, NM(122), SITE(141244)); }); !truthy(t224275) ? t224275 : Value(({ Value t224274 = get(q2_91598, NM(83), SITE(141245)); less(t224274, Value((num(s2_91493) - 20.0)), 1); })); });
}
// door 135629
Value w15734(const Call& c) { (void)c;     Value D9_92298 = c[0]; 
Value I2_92299 = TX(13544);
(void)({ const Value t226165 = D9_92298; ({ const Value t226166[] = {I2_92299, listed({Value(104.0), Value(109.0), Value(113.0)})}; invoke(t226165, NM(181), SITE(142501), t226166, uint32_t(2)); }); });
(void)({ const Value t226167 = D9_92298; ({ const Value t226168[] = {I2_92299, listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t226167, NM(236), SITE(142502), t226168, uint32_t(2)); }); });
(void)({ const Value t226169 = D9_92298; ({ const Value t226170[] = {I2_92299, Value(0.45), TX(1424), Value(0.8)}; invoke(t226169, NM(47), SITE(142503), t226170, uint32_t(4)); }); });
(void)({ const Value t226171 = D9_92298; ({ const Value t226172[] = {TX(13545), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t226171, NM(181), SITE(142504), t226172, uint32_t(2)); }); });
for (Walk t226173(listed({listed({Value(6.0), Value(13.0)}), listed({Value(9.4), Value(15.2)})})); t226173.next();) { const Value t226174 = listOf(t226173.now()); Value b_92300 = element(t226174, 0.0); Value h4_92301 = element(t226174, 1.0);
{
(void)({ const Value t226175 = D9_92298; ({ const Value t226176[] = {({ const Value t226177 = D9_92298; ({ const Value t226178[] = {b_92300, h4_92301, add(b_92300, Value(2.6)), add(h4_92301, Value(3.0)), Value(0.5)}; invoke(t226177, NM(82), SITE(142505), t226178, uint32_t(5)); }); }), TX(1424)}; invoke(t226175, NM(181), SITE(142506), t226176, uint32_t(2)); }); });
(void)({ const Value t226179 = D9_92298; ({ const Value t226180[] = {({ const Value t226181 = D9_92298; ({ const Value t226182[] = {b_92300, h4_92301, add(b_92300, Value(2.6)), add(h4_92301, Value(3.0)), Value(0.5)}; invoke(t226181, NM(82), SITE(142507), t226182, uint32_t(5)); }); }), Value(0.25), TX(2532), Value(0.6)}; invoke(t226179, NM(47), SITE(142508), t226180, uint32_t(4)); }); });
}
}
(void)({ const Value t226183 = D9_92298; ({ const Value t226184[] = {({ const Value t226185 = D9_92298; ({ const Value t226186[] = {Value(6.0), Value(22.0), Value(17.0), Value(28.0), Value(2.8)}; invoke(t226185, NM(82), SITE(142509), t226186, uint32_t(5)); }); }), TX(2549)}; invoke(t226183, NM(181), SITE(142510), t226184, uint32_t(2)); }); });
(void)({ const Value t226187 = D9_92298; ({ const Value t226188[] = {({ const Value t226189 = D9_92298; ({ const Value t226190[] = {Value(7.0), Value(23.0), Value(16.0), Value(27.0), Value(2.0)}; invoke(t226189, NM(82), SITE(142511), t226190, uint32_t(5)); }); }), TX(1424)}; invoke(t226187, NM(181), SITE(142512), t226188, uint32_t(2)); }); });
(void)({ const Value t226191 = D9_92298; ({ const Value t226192[] = {({ const Value t226193 = D9_92298; ({ const Value t226194[] = {Value(9.6), Value(23.4), Value(14.8), Value(25.6), Value(0.8)}; invoke(t226193, NM(82), SITE(142513), t226194, uint32_t(5)); }); }), TX(1423), Value(0.85), Value(1.0)}; invoke(t226191, NM(181), SITE(142514), t226192, uint32_t(4)); }); });
(void)({ const Value t226195 = D9_92298; ({ const Value t226196[] = {TX(13546), Value(0.7), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7), Value(3.0)}; invoke(t226195, NM(183), SITE(142515), t226196, uint32_t(5)); }); });
(void)({ const Value t226197 = D9_92298; ({ const Value t226198[] = {TX(13547), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t226197, NM(181), SITE(142516), t226198, uint32_t(4)); }); });
return undefined;
}
// function 136957
Value w15835(const Call& c) { (void)c;   const Value cx_92663 = c.fn->held_()[0]; const Value D9_92630 = c.fn->held_()[1]; Box* q2_92627 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_92664 = num(c.fn->held_()[3]);  const Value t227987 = listOf(c[0]); Value X_92682 = element(t227987, 0.0); Value Y_92683 = element(t227987, 1.0); Value R4_92684 = element(t227987, 2.0); 
return listed({add(cx_92663, Value(({ double t227988 = (num(X_92682) - num(get(D9_92630, NM(7), SITE(143724)))); (t227988 * num(get(q2_92627->v, NM(135), SITE(143725)))); }))), Value((cy_92664 - ({ double t227989 = (num(Y_92683) - num(get(D9_92630, NM(8), SITE(143726)))); (t227989 * num(get(q2_92627->v, NM(135), SITE(143727)))); }))), Value((num(R4_92684) * num(get(q2_92627->v, NM(135), SITE(143728)))))});
}
// act 138342
Value w15943(const Call& c) { (void)c;     Value n3_93124 = c[0]; Value d_93125 = c[1]; 
return made(SHAPE(2191), {TX(13723), n3_93124, d_93125});
}
// front 140114
Value w16061(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93970 = c[0]; Value v_93971 = c[1]; 
if ((!truthy(get(self, NM(422), SITE(146710))) || !truthy(get(self, NM(3159), SITE(146711))))) {
return undefined;
}
Value k_93972 = get(v_93971, NM(135), SITE(146712)); Value y_93973 = get(v_93971, NM(8), SITE(146713)); Value K_93974 = get(self, NM(988), SITE(146714));
(void)({ const Value t231732 = x_93970; invoke(t231732, NM(31), SITE(146715), nullptr, uint32_t(0)); });
(void)({ const Value t231733 = TX(82); set(x_93970, NM(156), t231733, SITE(146716)); t231733; });
if (less(get(self, NM(1206), SITE(146717)), Value(0.02), 1)) {
(void)({ const Value t231734 = self; ({ const Value t231735[] = {x_93970, v_93971}; invoke(t231734, NM(3487), SITE(146718), t231735, uint32_t(2)); }); });
}
(void)({ const Value t231736 = self; ({ const Value t231737[] = {x_93970, v_93971, Value(1.0)}; invoke(t231736, NM(2952), SITE(146719), t231737, uint32_t(3)); }); });
{ double i_93975 = 0.0;
for (; ({ double t231739 = i_93975; less(Value(t231739), lengthOf(get(self, NM(129), SITE(146720)), SITE(146721)), 0); }); (i_93975 = (i_93975 + 1.0))) {
if (truthy(({ const Value t231744 = get(({ Value t231740 = get(self, NM(129), SITE(146722)); element(t231740, i_93975); }), NM(2469), SITE(146723)); !truthy(t231744) ? t231744 : ({ const Value t231741 = self; ({ const Value t231742[] = {({ Value t231743 = get(self, NM(129), SITE(146724)); element(t231743, i_93975); })}; invoke(t231741, NM(3488), SITE(146725), t231742, uint32_t(1)); }); }); }))) {
(void)({ const Value t231745 = self; ({ const Value t231746[] = {x_93970, v_93971, ({ Value t231747 = get(self, NM(129), SITE(146726)); element(t231747, i_93975); })}; invoke(t231745, NM(852), SITE(146727), t231746, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t231748 = less(get(self, NM(3429), SITE(146728)), Value(0.02), 1); !t231748 ? Value(t231748) : get(self, NM(851), SITE(146729)); }))) {
(void)({ const Value t231749 = self; ({ const Value t231750[] = {x_93970, ({ const Value t231751 = v_93971; ({ const Value t231752[] = {get(self, NM(222), SITE(146730))}; invoke(t231751, NM(83), SITE(146731), t231752, uint32_t(1)); }); }), y_93973, k_93972}; invoke(t231749, NM(3489), SITE(146732), t231750, uint32_t(4)); }); });
}
{ double i_93976 = 0.0;
for (; ({ double t231754 = i_93976; less(Value(t231754), lengthOf(get(self, NM(129), SITE(146733)), SITE(146734)), 0); }); (i_93976 = (i_93976 + 1.0))) {
if (truthy(({ const Value t231759 = get(({ Value t231755 = get(self, NM(129), SITE(146735)); element(t231755, i_93976); }), NM(2469), SITE(146736)); !truthy(t231759) ? t231759 : Value(!truthy(({ const Value t231756 = self; ({ const Value t231757[] = {({ Value t231758 = get(self, NM(129), SITE(146737)); element(t231758, i_93976); })}; invoke(t231756, NM(3488), SITE(146738), t231757, uint32_t(1)); }); }))); }))) {
(void)({ const Value t231760 = self; ({ const Value t231761[] = {x_93970, v_93971, ({ Value t231762 = get(self, NM(129), SITE(146739)); element(t231762, i_93976); })}; invoke(t231760, NM(852), SITE(146740), t231761, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t231763 = get(self, NM(2241), SITE(146741)); !truthy(t231763) ? t231763 : get(self, NM(1406), SITE(146742)); }))) {
{
const Value t231764 = listOf(get(self, NM(1406), SITE(146743))); Value a2_93977 = element(t231764, 0.0); Value b_93978 = element(t231764, 1.0); Value c2_93979 = element(t231764, 2.0); Value d_93980 = element(t231764, 3.0); Value X_93981 = ({ const Value t231765 = v_93971; ({ const Value t231766[] = {a2_93977}; invoke(t231765, NM(83), SITE(146744), t231766, uint32_t(1)); }); }); double Y_93982 = (num(y_93973) - (num(b_93978) * num(k_93972))); Value U2_93983 = ({ const Value t231767 = v_93971; ({ const Value t231768[] = {c2_93979}; invoke(t231767, NM(83), SITE(146745), t231768, uint32_t(1)); }); }); double W8_93984 = (num(y_93973) - (num(d_93980) * num(k_93972))); double w_93985 = (0.2 * num(k_93972)); Value G16_93986 = ({ const Value t231769 = x_93970; ({ const Value t231770[] = {X_93981, Value(Y_93982), U2_93983, Value(W8_93984)}; invoke(t231769, NM(265), SITE(146746), t231770, uint32_t(4)); }); });
(void)({ const Value t231771 = G16_93986; ({ const Value t231772[] = {Value(0.0), TX(13763)}; invoke(t231771, NM(43), SITE(146747), t231772, uint32_t(2)); }); });
(void)({ const Value t231773 = G16_93986; ({ const Value t231774[] = {Value(1.0), TX(13764)}; invoke(t231773, NM(43), SITE(146748), t231774, uint32_t(2)); }); });
(void)({ const Value t231775 = G16_93986; set(x_93970, NM(25), t231775, SITE(146749)); t231775; });
(void)({ const Value t231776 = x_93970; invoke(t231776, NM(159), SITE(146750), nullptr, uint32_t(0)); });
(void)({ const Value t231777 = x_93970; ({ const Value t231778[] = {X_93981, Value((Y_93982 - (0.02 * num(k_93972))))}; invoke(t231777, NM(166), SITE(146751), t231778, uint32_t(2)); }); });
(void)({ const Value t231779 = x_93970; ({ const Value t231780[] = {U2_93983, Value((W8_93984 - w_93985))}; invoke(t231779, NM(165), SITE(146752), t231780, uint32_t(2)); }); });
(void)({ const Value t231781 = x_93970; ({ const Value t231782[] = {U2_93983, Value((W8_93984 + w_93985))}; invoke(t231781, NM(165), SITE(146753), t231782, uint32_t(2)); }); });
(void)({ const Value t231783 = x_93970; ({ const Value t231784[] = {X_93981, Value((Y_93982 + (0.02 * num(k_93972))))}; invoke(t231783, NM(165), SITE(146754), t231784, uint32_t(2)); }); });
(void)({ const Value t231785 = x_93970; invoke(t231785, NM(164), SITE(146755), nullptr, uint32_t(0)); });
(void)({ const Value t231786 = x_93970; invoke(t231786, NM(161), SITE(146756), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t231787 = self; ({ const Value t231788[] = {x_93970, v_93971}; invoke(t231787, NM(199), SITE(146757), t231788, uint32_t(2)); }); });
(void)({ const Value t231789 = self; ({ const Value t231790[] = {x_93970, v_93971}; invoke(t231789, NM(3349), SITE(146758), t231790, uint32_t(2)); }); });
(void)({ const Value t231791 = x_93970; invoke(t231791, NM(38), SITE(146759), nullptr, uint32_t(0)); });
return undefined;
}
// css8 140813
Value w16112(const Call& c) { (void)c;     Value c2_94488 = c[0]; Value t232923 = c[1]; if (t232923.undef()) t232923 = Value(1.0); Value a2_94489 = t232923; 
return glue({TX(85), ({ const Value t232924 = c2_94488; ({ const Value t232925[] = {Value(function(w16113, "", 1, {}, 2))}; invoke(t232924, NM(16), SITE(147757), t232925, uint32_t(1)); }); }), TX(1), a2_94489, TX(21)});
}
// function 142241
Value w16263(const Call& c) { (void)c;   Box* id_94989 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* last4_94994 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* vx_94993 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value end_95006 = c.fn->held_()[3];  Value e_95028 = c[0]; 
if (({ Value t234691 = get(e_95028, NM(2358), SITE(149562)); !equal(t234691, id_94989->v); })) {
return undefined;
}
if ((({ Value t234692 = get(e_95028, NM(2447), SITE(149563)); (num(t234692) - num(last4_94994->v)); }) > 90.0)) {
(void)(vx_94993->v = Value(0.0));
}
(void)({ const Value t234693[] = {Value(true)}; call(end_95006, undefined, t234693, uint32_t(1)); });
return undefined;
}
// paved2 142446
Value w16298(const Call& c) { (void)c;     Value t235084 = c[0]; if (t235084.undef()) t235084 = Value(object()); Value o_95123 = t235084; 
return ({ Obj* t235085 = object(9); t235085->put(NM(1290), Value(0.0)); t235085->put(NM(293), Value(0.0)); t235085->put(NM(3576), Value((-1.0))); t235085->put(NM(1860), Value(1000000000.0)); t235085->put(NM(642), Value(1.0)); t235085->put(NM(1859), Value(0.0)); t235085->put(NM(419), Value(1.0)); t235085->put(NM(193), TX(2)); copyInto(t235085, o_95123); Value{t235085}; });
}
// verdict 142971
Value w16332(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t235434 = c[0]; needObject(t235434); Value t235435 = get(t235434, NM(2056), SITE(150299)); if (t235435.undef()) t235435 = null; Value margin_95204 = t235435; Value t235436 = get(t235434, NM(2350), SITE(150300)); if (t235436.undef()) t235436 = Value(false); Value record_95205 = t235436; Value t235437 = get(t235434, NM(2007), SITE(150301)); if (t235437.undef()) t235437 = null; Value best2_95206 = t235437; Value t235438 = get(t235434, NM(2052), SITE(150302)); if (t235438.undef()) t235438 = get(get(self, NM(939), SITE(150303)), NM(2052), SITE(150304)); Value et_95207 = t235438; Value t235439 = get(t235434, NM(1754), SITE(150305)); if (t235439.undef()) t235439 = Value(false); Value foul_95208 = t235439; 
Value n3_95209 = get(self, NM(939), SITE(150306)); Value p_95210 = get(self, NM(2758), SITE(150307)); Value L3_95211 = get(self, NM(3595), SITE(150308)); Value W8_95212 = get(self, NM(1041), SITE(150309)); Value I2_95213 = get(self, NM(3579), SITE(150310));
if (truthy(get(n3_95209, NM(3611), SITE(150311)))) {
return undefined;
}
(void)({ const bool t235440 = true; set(n3_95209, NM(3611), Value(t235440), SITE(150312)); t235440; });
(void)({ const double t235441 = 0.0; set(p_95210, NM(1551), Value(t235441), SITE(150313)); t235441; });
(void)({ const double t235442 = 0.0; set(self, NM(3584), Value(t235442), SITE(150314)); t235442; });
if (truthy(foul_95208)) {
{
(void)({ const Value t235443 = self; ({ const Value t235444[] = {Value(0.5), Value(1.0), listed({TX(13979), TX(13980), TX(974)}), made(SHAPE(2265), {Value(0.2)})}; invoke(t235443, NM(3597), SITE(150315), t235444, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const double t235445 = 0.0; set(p_95210, NM(3586), Value(t235445), SITE(150316)); t235445; });
(void)({ const double t235446 = 0.0; set(p_95210, NM(3588), Value(t235446), SITE(150317)); t235446; });
bool close3_95214 = (!looseEqual(margin_95204, null) && (std::fabs(num(margin_95204)) < 0.12)); bool won_95215 = (!looseEqual(margin_95204, null) && less(margin_95204, Value(0.0), 1));
if (!looseEqual(margin_95204, null)) {
(void)({ const Value t235447 = (won_95215 ? add(get(p_95210, NM(2038), SITE(150318)), Value(1.0)) : Value(0.0)); set(p_95210, NM(2038), t235447, SITE(150319)); t235447; });
}
Value big3_95216 = ({ const Value t235448[] = {Value(({ double t235453 = ({ double t235452 = ({ double t235449 = (((truthy(record_95205) ? 0.55 : 0.0) + (close3_95214 ? 0.4 : 0.0)) + (won_95215 ? 0.25 : 0.0)); (t235449 + (num(L3_95211) * 0.3)); }); (t235452 + (truthy(({ const Value t235451 = ({ const Value t235450 = best2_95206; !truthy(t235450) ? t235450 : et_95207; }); !truthy(t235451) ? t235451 : Value(less(et_95207, Value((num(best2_95206) * 1.01)), 0)); })) ? 0.15 : 0.0)); }); (t235453 + (num(get(n3_95209, NM(1389), SITE(150320))) * 0.1)); }))}; call(G.lim2_4383, undefined, t235448, uint32_t(1)); });
if (truthy(get(n3_95209, NM(1206), SITE(150321)))) {
return undefined;
}
if (truthy(get(n3_95209, NM(954), SITE(150322)))) {
{
(void)({ const Value t235454 = self; ({ const Value t235455[] = {Value(0.6), Value(2.0), TX(974), made(SHAPE(2270), {Value(0.3), Value(1.5)})}; invoke(t235454, NM(3597), SITE(150323), t235455, uint32_t(4)); }); });
return undefined;
}
}
if (truthy(get(n3_95209, NM(1413), SITE(150324)))) {
{
bool kept16_95217 = false;
for (Walk t235456(({ Arr* t235457 = array(1); spread(t235457, get(self, NM(1358), SITE(150325))); Value{t235457}; })); t235456.next();) { Value v_95218 = t235456.now();
if (equal(get(v_95218, NM(2093), SITE(150326)), TX(791))) {
{
(void)({ const Value t235458 = self; ({ const Value t235459[] = {v_95218, Value((kept16_95217 ? 0.5 : 0.95))}; invoke(t235458, NM(913), SITE(150327), t235459, uint32_t(2)); }); });
(void)(kept16_95217 = true);
}
}
}
}
} else {
(void)({ const Value t235460 = self; ({ const Value t235461[] = {Value(1.0), Value(0.6), Value(1.6)}; invoke(t235460, NM(2103), SITE(150328), t235461, uint32_t(3)); }); });
}
if (truthy(({ const Value t235462 = get(n3_95209, NM(1931), SITE(150329)); !truthy(t235462) ? t235462 : Value(!truthy(record_95205)); }))) {
{
(void)({ const Value t235463 = self; ({ const Value t235464[] = {Value(2.0), listed({TX(974), TX(791)}), made(SHAPE(2265), {Value(0.5)})}; invoke(t235463, NM(2768), SITE(150330), t235464, uint32_t(3)); }); });
return undefined;
}
}
if (less(big3_95216, Value(0.75), 1)) {
{
(void)({ const double t235465 = 1.0; set(self, NM(3583), Value(t235465), SITE(150331)); t235465; });
(void)({ const Value t235466 = self; ({ const Value t235467[] = {Value(2.0), TX(791), made(SHAPE(2271), {big3_95216, Value((truthy(get(n3_95209, NM(1413), SITE(150332))) ? 0.0 : 1.0))})}; invoke(t235466, NM(2768), SITE(150333), t235467, uint32_t(3)); }); });
(void)({ const Value t235468 = self; ({ const Value t235469[] = {Value(0.75), Value(2.0), listed({TX(791), TX(974)}), made(SHAPE(2270), {big3_95216, Value((1.6 + (num(({ const Value t235470 = self; invoke(t235470, NM(1269), SITE(150334), nullptr, uint32_t(0)); })) * 1.6)))})}; invoke(t235468, NM(3597), SITE(150335), t235469, uint32_t(4)); }); });
(void)({ const Value t235471 = self; ({ const Value t235472[] = {Value(0.7), Value(2.0), TX(13986), made(SHAPE(2267), {Value((2.6 + (1.6 * num(({ const Value t235473 = self; invoke(t235473, NM(1269), SITE(150336), nullptr, uint32_t(0)); })))))})}; invoke(t235471, NM(3597), SITE(150337), t235472, uint32_t(4)); }); });
(void)({ const Value t235474 = self; ({ const Value t235475[] = {Value((truthy(({ const Value t235476 = record_95205; truthy(t235476) ? t235476 : Value(close3_95214); })) ? 0.9 : 0.3)), Value(2.0), TX(13976), made(SHAPE(2267), {Value((7.0 + (2.5 * num(({ const Value t235477 = self; invoke(t235477, NM(1269), SITE(150338), nullptr, uint32_t(0)); })))))})}; invoke(t235474, NM(3597), SITE(150339), t235475, uint32_t(4)); }); });
(void)({ const Value t235478 = self; ({ const Value t235479[] = {Value((0.3 + (num(W8_95212) * 0.6))), Value(2.0), listed({TX(315), TX(1220), TX(13974), TX(13987)}), made(SHAPE(2267), {add(Value(1.2), ({ const Value t235480 = self; invoke(t235480, NM(1269), SITE(150340), nullptr, uint32_t(0)); }))})}; invoke(t235478, NM(3597), SITE(150341), t235479, uint32_t(4)); }); });
if (truthy(record_95205)) {
{
(void)({ const Value t235481 = self; ({ const Value t235482[] = {Value((num(W8_95212) * 0.8)), Value(2.0), listed({TX(315), TX(13987), TX(1220)}), made(SHAPE(2267), {Value((3.6 + (num(({ const Value t235483 = self; invoke(t235483, NM(1269), SITE(150342), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t235481, NM(3597), SITE(150343), t235482, uint32_t(4)); }); });
if ((({ Value t235484 = get(self, NM(336), SITE(150344)); (num(t235484) - num(get(p_95210, NM(3589), SITE(150345)))); }) > 4.0)) {
{
(void)({ const Value t235485 = get(self, NM(336), SITE(150346)); set(p_95210, NM(3589), t235485, SITE(150347)); t235485; });
(void)({ const Value t235486 = self; ({ const Value t235487[] = {Value((num(W8_95212) * 0.5)), Value(2.0), TX(13985), made(SHAPE(2269), {Value(7.0), Value(0.7)})}; invoke(t235486, NM(3597), SITE(150348), t235487, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(big3_95216, Value(0.35), 1)) {
{
(void)({ const double t235488 = Jmax(num(get(self, NM(3583), SITE(150349))), 0.75); set(self, NM(3583), Value(t235488), SITE(150350)); t235488; });
(void)({ const Value t235489 = self; ({ const Value t235490[] = {Value(2.0), ((close3_95214 && !won_95215) ? listed({TX(791), TX(13975)}) : listed({TX(791), TX(791), TX(974)})), made(SHAPE(2265), {big3_95216})}; invoke(t235489, NM(2768), SITE(150351), t235490, uint32_t(3)); }); });
(void)({ const Value t235491 = self; ({ const Value t235492[] = {Value(0.4), Value(2.0), TX(974), made(SHAPE(2270), {Value((num(big3_95216) * 0.8)), Value(2.4)})}; invoke(t235491, NM(3597), SITE(150352), t235492, uint32_t(4)); }); });
if ((won_95215 || looseEqual(margin_95204, null))) {
(void)({ const Value t235493 = self; ({ const Value t235494[] = {Value(0.2), Value(2.0), TX(13986), made(SHAPE(2267), {Value((2.6 + (1.6 * num(({ const Value t235495 = self; invoke(t235495, NM(1269), SITE(150353), nullptr, uint32_t(0)); })))))})}; invoke(t235493, NM(3597), SITE(150354), t235494, uint32_t(4)); }); });
} else {
(void)({ const Value t235496 = self; ({ const Value t235497[] = {Value((close3_95214 ? 0.4 : 0.15)), Value(2.0), TX(13983), made(SHAPE(2267), {Value((2.6 + (1.4 * num(({ const Value t235498 = self; invoke(t235498, NM(1269), SITE(150355), nullptr, uint32_t(0)); })))))})}; invoke(t235496, NM(3597), SITE(150356), t235497, uint32_t(4)); }); });
}
(void)({ const Value t235499 = self; ({ const Value t235500[] = {Value((num(W8_95212) * 0.4)), Value(2.0), listed({TX(1220), TX(13974), TX(315)}), made(SHAPE(2267), {Value((1.0 + (num(({ const Value t235501 = self; invoke(t235501, NM(1269), SITE(150357), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t235499, NM(3597), SITE(150358), t235500, uint32_t(4)); }); });
}
} else {
if (truthy(({ const Value t235502 = get(self, NM(3600), SITE(150359)); !truthy(t235502) ? t235502 : Value(less(I2_95213, Value(0.2), 1)); }))) {
{
(void)({ const Value t235503 = self; ({ const Value t235504[] = {Value(2.0), listed({TX(731), TX(791), TX(974)}), made(SHAPE(2265), {Value(0.4)})}; invoke(t235503, NM(2768), SITE(150360), t235504, uint32_t(3)); }); });
(void)({ const Value t235505 = self; ({ const Value t235506[] = {Value(0.4), Value(2.0), TX(974), made(SHAPE(2270), {Value(0.2), Value(2.0)})}; invoke(t235505, NM(3597), SITE(150361), t235506, uint32_t(4)); }); });
}
} else {
if ((!looseEqual(margin_95204, null) && less(margin_95204, Value((-0.8)), 0))) {
{
(void)({ const Value t235507 = self; ({ const Value t235508[] = {Value(0.6), Value(1.0), listed({TX(974), TX(13980), TX(974)}), made(SHAPE(2265), {Value(0.15)})}; invoke(t235507, NM(3597), SITE(150362), t235508, uint32_t(4)); }); });
(void)({ const Value t235509 = self; ({ const Value t235510[] = {Value(0.12), Value(1.0), TX(13983), made(SHAPE(2267), {Value(1.2)})}; invoke(t235509, NM(3597), SITE(150363), t235510, uint32_t(4)); }); });
}
} else {
if (won_95215) {
(void)({ const Value t235511 = self; ({ const Value t235512[] = {Value(2.0), listed({TX(974), TX(974), TX(791)}), made(SHAPE(2265), {Value(0.2)})}; invoke(t235511, NM(2768), SITE(150364), t235512, uint32_t(3)); }); });
} else {
(void)({ const Value t235513 = self; ({ const Value t235514[] = {Value(0.7), Value(1.0), listed({TX(974), TX(974), TX(791)}), made(SHAPE(2265), {Value(0.2)})}; invoke(t235513, NM(3597), SITE(150365), t235514, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// function 143076
Value w16339(const Call& c) { (void)c;     Value p_95225 = c[0]; 
return Value(!equal(get(p_95225, NM(3610), SITE(150438)), Value(2.0)));
}
// function 143348
Value w16368(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_95324 = c.fn->held_()[0]; const Value has9_95330 = c.fn->held_()[1];  Value c3_95336 = c[0]; 
return Value(({ double t236067 = std::exp(({ double t236064 = ((-std::fabs((num(get(c3_95336, NM(177), SITE(150868))) - num(want_95324)))) * 1.5); (t236064 - (Jpow(({ Value t236063 = get(c3_95336, NM(1041), SITE(150869)); (num(t236063) - (num(get(self, NM(1041), SITE(150870))) * 0.9)); }), 2.0) * 3.0)); })); (t236067 * (truthy(({ const Value t236065 = has9_95330; ({ const Value t236066[] = {get(c3_95336, NM(49), SITE(150871))}; invoke(t236065, NM(57), SITE(150872), t236066, uint32_t(1)); }); })) ? 6.0 : 1.0)); }));
}
// function 143764
Value w16461(const Call& c) { Globals& G = *now_; (void)c;     Value e_95543 = c[0]; 
return Value(({ double t236991 = ({ Value t236988 = ({ const Value t236985[] = {e_95543, TX(1907), TX(1908), TX(14011)}; call(G.at12_4391, undefined, t236985, uint32_t(4)); }); (num(t236988) * num(({ const Value t236986 = e_95543; ({ const Value t236987[] = {Value((-1.0)), Value(4.0)}; invoke(t236986, NM(377), SITE(151662), t236987, uint32_t(2)); }); }))); }); (t236991 * (0.5 + (0.5 * num(({ const Value t236989 = e_95543; ({ const Value t236990[] = {Value(20.0), Value(190.0)}; invoke(t236989, NM(395), SITE(151663), t236990, uint32_t(2)); }); }))))); }));
}
// function 143909
Value w16595(const Call& c) { (void)c;     Value e_95677 = c[0]; 
return Value((equal(get(e_95677, NM(419), SITE(152119)), TX(1784)) ? 0.8 : (equal(get(e_95677, NM(419), SITE(152118)), TX(2107)) ? 0.2 : 0.0)));
}
// function 144028
Value w16656(const Call& c) { (void)c;     Value e_95746 = c[0]; 
return Value((({ double t238220 = ({ Value t238217 = ({ const Value t238213 = e_95746; ({ const Value t238214[] = {TX(52), TX(14001)}; invoke(t238213, NM(53), SITE(152232), t238214, uint32_t(2)); }); }); (num(t238217) * num(({ const Value t238215 = e_95746; ({ const Value t238216[] = {Value(0.0), Value(5.0)}; invoke(t238215, NM(377), SITE(152233), t238216, uint32_t(2)); }); }))); }); (t238220 * num(({ const Value t238218 = e_95746; ({ const Value t238219[] = {Value(122.0), Value(214.0), Value(6.0)}; invoke(t238218, NM(395), SITE(152234), t238219, uint32_t(3)); }); }))); }) * 1.2));
}
// function 144130
Value w16751(const Call& c) { (void)c;     Value e_95841 = c[0]; 
return Value((({ Value t238871 = ({ const Value t238867 = e_95841; ({ const Value t238868[] = {TX(199), TX(14018)}; invoke(t238867, NM(53), SITE(152598), t238868, uint32_t(2)); }); }); (num(t238871) * num(({ const Value t238869 = e_95841; ({ const Value t238870[] = {Value(1.0), Value(6.0)}; invoke(t238869, NM(377), SITE(152599), t238870, uint32_t(2)); }); }))); }) * 0.8));
}
// function 144151
Value w16788(const Call& c) { (void)c;     Value e_95878 = c[0]; 
return Value((equal(get(e_95878, NM(419), SITE(152748)), TX(181)) ? 1.0 : (equal(get(e_95878, NM(419), SITE(152747)), TX(156)) ? 0.5 : 0.0)));
}
// function 144401
Value w16819(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_95980 = c.fn->held_()[0];  Value i_95993 = c[0]; 
return Value(({ double t239645 = ({ double t239644 = ({ Value t239643 = get(i_95993, NM(77), SITE(153191)); (num(t239643) - num(get(self, NM(1755), SITE(153192)))); }); Jhypot(t239644, num(get(i_95993, NM(108), SITE(153193)))); }); (t239645 < (num(b_95980) * 1.6)); }));
}
// function 144735
Value w16860(const Call& c) { (void)c;     Value a2_96163 = c[0]; Value b_96164 = c[1]; 
return Value(({ Value t240262 = get(b_96164, NM(3692), SITE(153788)); (num(t240262) - num(get(a2_96163, NM(3692), SITE(153789)))); }));
}
// C5 145097
Value w16903(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_96332 = c[0]; Value w_96333 = c[1]; Value t240900 = c[2]; if (t240900.undef()) t240900 = Value((-9.0)); Value d_96334 = t240900; Value t240901 = c[3]; if (t240901.undef()) t240901 = Value(object()); Value o_96335 = t240901; 
return ({ const Value t240902 = self; ({ const Value t240903[] = {k_96332, w_96333, d_96334, ({ Obj* t240904 = object(3); t240904->put(NM(2093), TX(204)); t240904->put(NM(741), Value((-0.15))); copyInto(t240904, o_96335); Value{t240904}; })}; invoke(t240902, NM(3623), SITE(154386), t240903, uint32_t(4)); }); });
}
// function 145250
Value w16920(const Call& c) { (void)c;   const Value late3_96367 = c.fn->held_()[0];  Value k2_96383 = c[0]; 
return Value(!equal(k2_96383, element(late3_96367, 0.0)));
}
// function 146405
Value w17069(const Call& c) { (void)c;   const Value ago_96921 = c.fn->held_()[0]; const Value old3_96922 = c.fn->held_()[1]; const Value past_96919 = c.fn->held_()[2]; const double rare4_96920 = num(c.fn->held_()[3]);  Value c2_96942 = c[0]; 
return Value(less(Value(f17067(c2_96942, past_96919, rare4_96920)), old3_96922, 3));
}
// idle 146521
Value w17108(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value groups_97029 = restArgs(c, 0); 
if (truthy(({ const Value t243106 = ({ const bool t243099 = (!truthy(get(self, NM(1879), SITE(156369))) || !truthy(get(get(self, NM(179), SITE(156370)), NM(2286), SITE(156371)))); t243099 ? Value(t243099) : ({ const Value t243098 = self; invoke(t243098, NM(923), SITE(156372), nullptr, uint32_t(0)); }); }); truthy(t243106) ? t243106 : Value(({ double t243105 = ({ Value t243101 = ({ const Value t243100 = global(NM(1028), SITE(156373)); invoke(t243100, NM(939), SITE(156374), nullptr, uint32_t(0)); }); (num(t243101) - num(get(self, NM(2103), SITE(156375)))); }); (t243105 < ({ double t243104 = (num(({ Value t243102 = G.IDLE2_4455; element(t243102, get(get(self, NM(179), SITE(156376)), NM(2286), SITE(156377))); })) * 1000.0); (t243104 * (0.7 + (num(({ const Value t243103 = self; invoke(t243103, NM(1269), SITE(156378), nullptr, uint32_t(0)); })) * 0.6))); })); })); }))) {
return undefined;
}
if (truthy(({ const Value t243111 = ({ const Value t243107 = groups_97029; ({ const Value t243108[] = {TX(60)}; invoke(t243107, NM(277), SITE(156379), t243108, uint32_t(1)); }); }); !truthy(t243111) ? t243111 : ({ const Value t243109 = self; ({ const Value t243110[] = {TX(60), Value(0.3)}; invoke(t243109, NM(3762), SITE(156380), t243110, uint32_t(2)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t243116 = ({ Value t243113; t243113 = get(({ const Value t243114 = get(self, NM(633), SITE(156381)); if (t243114.none()) goto L243112; get(t243114, NM(2206), SITE(156382)); }), NM(2068), SITE(156383)); L243112: t243113; }); !truthy(t243116) ? t243116 : Value(less(({ const Value t243115 = self; invoke(t243115, NM(1269), SITE(156384), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
{
Value c2_97031 = ({ const Value t243117 = self; ({ const Value t243118[] = {TX(14136)}; invoke(t243117, NM(3262), SITE(156385), t243118, uint32_t(1)); }); });
if (truthy(c2_97031)) {
{
(void)({ const Value t243119 = self; ({ const Value t243120[] = {listed({c2_97031}), Value(false), get(get(self, NM(633), SITE(156386)), NM(49), SITE(156387))}; invoke(t243119, NM(890), SITE(156388), t243120, uint32_t(3)); }); });
return undefined;
}
}
}
}
Value g_97030 = ({ const Value t243121 = groups_97029; ({ const Value t243122[] = {Value(function(w17109, "", 1, {self}, 2))}; invoke(t243121, NM(52), SITE(156389), t243122, uint32_t(1)); }); });
if (truthy(lengthOf(g_97030, SITE(156390)))) {
{
Value n3_97033 = ({ const Value t243123 = g_97030; ({ const Value t243124[] = {Value(function(w17110, "", 1, {self}, 2))}; invoke(t243123, NM(16), SITE(156391), t243124, uint32_t(1)); }); });
double r_97034 = ({ Value t243128 = ({ const Value t243125 = self; invoke(t243125, NM(1269), SITE(156392), nullptr, uint32_t(0)); }); (num(t243128) * num(({ const Value t243126 = n3_97033; ({ const Value t243127[] = {Value(function(w17113, "", 2, {}, 2)), Value(0.0)}; invoke(t243126, NM(498), SITE(156393), t243127, uint32_t(2)); }); }))); }); double j_97035 = 0.0;
while ((({ double t243129 = j_97035; (t243129 < (num(lengthOf(g_97030, SITE(156394))) - 1.0)); }) && ((r_97034 = ({ double t243130 = r_97034; (t243130 - num(element(n3_97033, j_97035))); })) > 0.0))) {
(j_97035 = (j_97035 + 1.0));
}
Value k_97036 = element(g_97030, j_97035); Value who4_97037 = ({ const Value t243131 = self; ({ const Value t243132[] = {k_97036}; invoke(t243131, NM(3761), SITE(156395), t243132, uint32_t(1)); }); }); Value c2_97038 = ({ const Value t243133 = self; ({ const Value t243134[] = {who4_97037, k_97036}; invoke(t243133, NM(919), SITE(156396), t243134, uint32_t(2)); }); });
if (truthy(c2_97038)) {
(void)({ const Value t243135 = self; ({ const Value t243136[] = {listed({c2_97038}), Value(false), who4_97037}; invoke(t243135, NM(890), SITE(156397), t243136, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t243138 = ({ const Value t243137 = global(NM(1028), SITE(156398)); invoke(t243137, NM(939), SITE(156399), nullptr, uint32_t(0)); }); set(self, NM(2103), t243138, SITE(156400)); t243138; });
}
return undefined;
}
// blower 147508
Value w17182(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97436 = c[0]; 
const Value t244335 = get(self, NM(167), SITE(157431)); needObject(t244335); Value k_97437 = get(t244335, NM(135), SITE(157432)); Value X_97438 = get(t244335, NM(83), SITE(157433)); Value g_97439 = get(get(self, NM(167), SITE(157434)), NM(8), SITE(157435)); Value A3_97440 = ({ Value t244336 = G.ART_1315; element(t244336, get(self, NM(110), SITE(157436))); });
if (equal(get(get(self, NM(1989), SITE(157437)), NM(56), SITE(157438)), TX(8796))) {
return undefined;
}
Value l_97441 = ({ Value t244338 = ({ const Value t244337[] = {get(A3_97440, NM(532), SITE(157439))}; call(X_97438, undefined, t244337, uint32_t(1)); }); add(t244338, Value((0.84 * num(k_97437)))); }); double y_97442 = (num(g_97439) - (0.66 * num(k_97437))); double R3_97443 = (0.47 * num(k_97437)); double D9_97444 = (0.42 * num(k_97437)); Value b_97445 = ({ const Value t244339[] = {Value((num(get(self, NM(490), SITE(157440))) * 1.5))}; call(G.clamp22_4466, undefined, t244339, uint32_t(1)); });
(void)({ Value t244340 = add(l_97441, Value((D9_97444 * 0.5))); double t244341 = (0.42 * num(k_97437)); double t244342 = Jmax(2.0, (0.06 * num(k_97437))); f1760(x_97436, t244340, g_97439, Value(t244341), Value(t244342), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ const Value t244343 = G.DARK11_4473; set(x_97436, NM(158), t244343, SITE(157441)); t244343; });
(void)({ const double t244344 = Jmax(1.4, (0.05 * num(k_97437))); set(x_97436, NM(162), Value(t244344), SITE(157442)); t244344; });
(void)({ const Value t244345 = x_97436; invoke(t244345, NM(159), SITE(157443), nullptr, uint32_t(0)); });
(void)({ const Value t244346 = x_97436; ({ const Value t244347[] = {add(l_97441, Value((D9_97444 * 0.55))), Value(y_97442)}; invoke(t244346, NM(166), SITE(157444), t244347, uint32_t(2)); }); });
(void)({ const Value t244348 = x_97436; ({ const Value t244349[] = {add(l_97441, Value((0.02 * num(k_97437)))), Value((num(g_97439) - (0.07 * num(k_97437))))}; invoke(t244348, NM(165), SITE(157445), t244349, uint32_t(2)); }); });
(void)({ const Value t244350 = x_97436; ({ const Value t244351[] = {add(l_97441, Value((D9_97444 * 0.55))), Value(y_97442)}; invoke(t244350, NM(166), SITE(157446), t244351, uint32_t(2)); }); });
(void)({ const Value t244352 = x_97436; ({ const Value t244353[] = {add(l_97441, Value((D9_97444 * 1.05))), Value((num(g_97439) - (0.07 * num(k_97437))))}; invoke(t244352, NM(165), SITE(157447), t244353, uint32_t(2)); }); });
(void)({ const Value t244354 = x_97436; invoke(t244354, NM(163), SITE(157448), nullptr, uint32_t(0)); });
(void)({ const Value t244355 = G.INK7_4469; set(x_97436, NM(25), t244355, SITE(157449)); t244355; });
for (Walk t244356(listed({add(l_97441, Value((0.02 * num(k_97437)))), add(l_97441, Value((D9_97444 * 1.05)))})); t244356.next();) { Value q2_97448 = t244356.now();
{
(void)({ const Value t244357 = x_97436; invoke(t244357, NM(159), SITE(157450), nullptr, uint32_t(0)); });
(void)({ const Value t244358 = x_97436; ({ const Value t244359[] = {q2_97448, Value((num(g_97439) - (0.06 * num(k_97437)))), Value((0.055 * num(k_97437))), Value(0.0), Value(G.TAU65_4467)}; invoke(t244358, NM(175), SITE(157451), t244359, uint32_t(5)); }); });
(void)({ const Value t244360 = x_97436; invoke(t244360, NM(161), SITE(157452), nullptr, uint32_t(0)); });
}
}
Value G16_97446 = ({ const Value t244361 = x_97436; ({ const Value t244362[] = {Value(0.0), Value((y_97442 - R3_97443)), Value(0.0), Value((y_97442 + R3_97443))}; invoke(t244361, NM(265), SITE(157453), t244362, uint32_t(4)); }); });
(void)({ const Value t244363 = G16_97446; ({ const Value t244364[] = {Value(0.0), TX(14184)}; invoke(t244363, NM(43), SITE(157454), t244364, uint32_t(2)); }); });
(void)({ const Value t244365 = G16_97446; ({ const Value t244366[] = {Value(0.3), TX(14185)}; invoke(t244365, NM(43), SITE(157455), t244366, uint32_t(2)); }); });
(void)({ const Value t244367 = G16_97446; ({ const Value t244368[] = {Value(1.0), TX(14186)}; invoke(t244367, NM(43), SITE(157456), t244368, uint32_t(2)); }); });
(void)({ const Value t244369 = G16_97446; set(x_97436, NM(25), t244369, SITE(157457)); t244369; });
(void)({ const Value t244370 = G.INK7_4469; set(x_97436, NM(158), t244370, SITE(157458)); t244370; });
(void)({ const double t244371 = 1.0; set(x_97436, NM(162), Value(t244371), SITE(157459)); t244371; });
(void)({ const Value t244372 = x_97436; invoke(t244372, NM(159), SITE(157460), nullptr, uint32_t(0)); });
(void)({ const Value t244373 = x_97436; ({ const Value t244374[] = {l_97441, Value((y_97442 - R3_97443))}; invoke(t244373, NM(166), SITE(157461), t244374, uint32_t(2)); }); });
(void)({ const Value t244375 = x_97436; ({ const Value t244376[] = {add(l_97441, Value(D9_97444)), Value((y_97442 - (R3_97443 * 0.94)))}; invoke(t244375, NM(165), SITE(157462), t244376, uint32_t(2)); }); });
(void)({ const Value t244377 = x_97436; ({ const Value t244378[] = {add(l_97441, Value(D9_97444)), Value(y_97442), Value((0.1 * num(k_97437))), Value((R3_97443 * 0.94)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t244377, NM(160), SITE(157463), t244378, uint32_t(7)); }); });
(void)({ const Value t244379 = x_97436; ({ const Value t244380[] = {l_97441, Value((y_97442 + R3_97443))}; invoke(t244379, NM(165), SITE(157464), t244380, uint32_t(2)); }); });
(void)({ const Value t244381 = x_97436; invoke(t244381, NM(164), SITE(157465), nullptr, uint32_t(0)); });
(void)({ const Value t244382 = x_97436; invoke(t244382, NM(161), SITE(157466), nullptr, uint32_t(0)); });
(void)({ const Value t244383 = x_97436; invoke(t244383, NM(163), SITE(157467), nullptr, uint32_t(0)); });
(void)({ const Value t244384 = TX(1484); set(x_97436, NM(25), t244384, SITE(157468)); t244384; });
(void)({ const Value t244385 = x_97436; ({ const Value t244386[] = {add(l_97441, Value((D9_97444 * 0.42))), Value((y_97442 - (R3_97443 * 0.97))), Value(Jmax(1.5, (0.05 * num(k_97437)))), Value((R3_97443 * 1.94))}; invoke(t244385, NM(44), SITE(157469), t244386, uint32_t(4)); }); });
(void)({ const Value t244387 = x_97436; invoke(t244387, NM(159), SITE(157470), nullptr, uint32_t(0)); });
(void)({ const Value t244388 = x_97436; ({ const Value t244389[] = {l_97441, Value(y_97442), Value((0.13 * num(k_97437))), Value(R3_97443), Value(0.0), Value(0.0), Value(G.TAU65_4467)}; invoke(t244388, NM(160), SITE(157471), t244389, uint32_t(7)); }); });
(void)({ const Value t244390 = TX(5851); set(x_97436, NM(25), t244390, SITE(157472)); t244390; });
(void)({ const Value t244391 = x_97436; invoke(t244391, NM(161), SITE(157473), nullptr, uint32_t(0)); });
(void)({ const Value t244392 = x_97436; invoke(t244392, NM(163), SITE(157474), nullptr, uint32_t(0)); });
(void)({ const Value t244393 = x_97436; invoke(t244393, NM(31), SITE(157475), nullptr, uint32_t(0)); });
(void)({ const Value t244394 = x_97436; invoke(t244394, NM(159), SITE(157476), nullptr, uint32_t(0)); });
(void)({ const Value t244395 = x_97436; ({ const Value t244396[] = {l_97441, Value(y_97442), Value((0.125 * num(k_97437))), Value((R3_97443 * 0.96)), Value(0.0), Value(0.0), Value(G.TAU65_4467)}; invoke(t244395, NM(160), SITE(157477), t244396, uint32_t(7)); }); });
(void)({ const Value t244397 = x_97436; invoke(t244397, NM(290), SITE(157478), nullptr, uint32_t(0)); });
Value whole3_97447 = ({ const Value t244398[] = {Value(((num(get(self, NM(490), SITE(157479))) - 0.1) / 0.34))}; call(G.clamp22_4466, undefined, t244398, uint32_t(1)); });
(void)({ const Value t244399 = glue({TX(14187), Value((1.0 - num(whole3_97447))), TX(21)}); set(x_97436, NM(158), t244399, SITE(157480)); t244399; });
(void)({ const double t244400 = Jmax(2.0, (0.09 * num(k_97437))); set(x_97436, NM(162), Value(t244400), SITE(157481)); t244400; });
(void)({ const Value t244401 = x_97436; invoke(t244401, NM(159), SITE(157482), nullptr, uint32_t(0)); });
if (less(whole3_97447, Value(1.0), 0)) {
{ double n3_97449 = 0.0;
for (; (n3_97449 < 5.0); (n3_97449 = (n3_97449 + 1.0))) {
{
Value u_97450 = ({ Value t244404 = get(self, NM(2156), SITE(157483)); add(t244404, Value((({ double t244403 = n3_97449; (t244403 * G.TAU65_4467); }) / 5.0))); });
(void)({ const Value t244405 = x_97436; ({ const Value t244406[] = {l_97441, Value(y_97442)}; invoke(t244405, NM(166), SITE(157484), t244406, uint32_t(2)); }); });
(void)({ const Value t244407 = x_97436; ({ const Value t244408[] = {add(l_97441, Value(((std::cos(num(u_97450)) * 0.12) * num(k_97437)))), Value((y_97442 + ((std::sin(num(u_97450)) * R3_97443) * 0.9)))}; invoke(t244407, NM(165), SITE(157485), t244408, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t244409 = x_97436; invoke(t244409, NM(163), SITE(157486), nullptr, uint32_t(0)); });
if (truthy(whole3_97447)) {
{
(void)({ const Value t244410 = glue({TX(14187), Value((0.3 * num(whole3_97447))), TX(21)}); set(x_97436, NM(25), t244410, SITE(157487)); t244410; });
(void)({ const Value t244411 = x_97436; ({ const Value t244412[] = {Value((num(l_97441) - R3_97443)), Value((y_97442 - R3_97443)), Value((2.0 * R3_97443)), Value((2.0 * R3_97443))}; invoke(t244411, NM(44), SITE(157488), t244412, uint32_t(4)); }); });
}
}
(void)({ const Value t244413 = x_97436; invoke(t244413, NM(38), SITE(157489), nullptr, uint32_t(0)); });
(void)({ const Value t244414 = TX(14188); set(x_97436, NM(158), t244414, SITE(157490)); t244414; });
(void)({ const double t244415 = 0.7; set(x_97436, NM(162), Value(t244415), SITE(157491)); t244415; });
(void)({ const Value t244416 = x_97436; invoke(t244416, NM(159), SITE(157492), nullptr, uint32_t(0)); });
for (Walk t244417(listed({Value(0.4), Value(0.72), Value(1.0)})); t244417.next();) { Value q2_97451 = t244417.now();
{
(void)({ const Value t244418 = x_97436; ({ const Value t244419[] = {add(l_97441, Value(((0.13 * num(k_97437)) * num(q2_97451)))), Value(y_97442)}; invoke(t244418, NM(166), SITE(157493), t244419, uint32_t(2)); }); });
(void)({ const Value t244420 = x_97436; ({ const Value t244421[] = {l_97441, Value(y_97442), Value(((0.13 * num(k_97437)) * num(q2_97451))), Value((R3_97443 * num(q2_97451))), Value(0.0), Value(0.0), Value(G.TAU65_4467)}; invoke(t244420, NM(160), SITE(157494), t244421, uint32_t(7)); }); });
}
}
(void)({ const Value t244422 = x_97436; invoke(t244422, NM(163), SITE(157495), nullptr, uint32_t(0)); });
(void)({ const Value t244423 = TX(14189); set(x_97436, NM(158), t244423, SITE(157496)); t244423; });
(void)({ const double t244424 = Jmax(1.1, (0.028 * num(k_97437))); set(x_97436, NM(162), Value(t244424), SITE(157497)); t244424; });
for (Walk t244425(listed({listed({Value((-0.45)), Value(0.34)}), listed({Value(0.12), Value(0.28)})})); t244425.next();) { const Value t244426 = listOf(t244425.now()); Value q2_97452 = element(t244426, 0.0); Value L3_97453 = element(t244426, 1.0);
{
double y02_97454 = (y_97442 + (num(q2_97452) * R3_97443)); double T4_97455 = ({ Value t244427 = get(self, NM(3764), SITE(157498)); (num(t244427) * (less(q2_97452, Value(0.0), 0) ? 1.0 : 1.19)); });
(void)({ const Value t244428 = x_97436; invoke(t244428, NM(159), SITE(157499), nullptr, uint32_t(0)); });
(void)({ const Value t244429 = x_97436; ({ const Value t244430[] = {Value((num(l_97441) - (0.1 * num(k_97437)))), Value(y02_97454)}; invoke(t244429, NM(166), SITE(157500), t244430, uint32_t(2)); }); });
{ double n3_97456 = 1.0;
for (; (n3_97456 <= 5.0); (n3_97456 = (n3_97456 + 1.0))) {
{
double f3_97457 = (n3_97456 / 5.0); Value flow2_97458 = ({ const Value t244432[] = {Value((num(b_97445) * 2.4))}; call(G.clamp22_4466, undefined, t244432, uint32_t(1)); });
(void)({ const Value t244433 = x_97436; ({ const Value t244434[] = {Value(({ double t244435 = (num(l_97441) - (0.1 * num(k_97437))); (t244435 - (((num(L3_97453) * num(k_97437)) * f3_97457) * num(flow2_97458))); })), Value(({ double t244438 = (y02_97454 + ({ double t244436 = ((num(L3_97453) * num(k_97437)) * f3_97457); (t244436 * (1.0 - num(flow2_97458))); })); (t244438 + ((((({ double t244437 = std::sin(((T4_97455 - (f3_97457 * 5.0)) + (num(q2_97452) * 4.0))); (t244437 + (0.55 * std::sin(num(add(Value(((T4_97455 * 1.73) - (f3_97457 * 8.0))), q2_97452))))); }) * 0.028) * num(k_97437)) * f3_97457) * num(flow2_97458))); }))}; invoke(t244433, NM(165), SITE(157501), t244434, uint32_t(2)); }); });
}
} }
(void)({ const Value t244439 = x_97436; invoke(t244439, NM(163), SITE(157502), nullptr, uint32_t(0)); });
}
}
if (less(b_97445, Value(0.05), 1)) {
{
(void)({ const Value t244440 = TX(82); set(x_97436, NM(157), t244440, SITE(157503)); t244440; });
Value hair_97459 = listed({Value(array()), Value(array()), Value(array())});
(void)({ Value t244441 = get(self, NM(928), SITE(157504)); f61(t244441, 30.0, 1.15, 611.0, Value(function(w17183, "", 3, {b_97445, l_97441, k_97437, Value(y_97442), Value(R3_97443), hair_97459}, 2))); });
(void)({ const Value t244442 = hair_97459; ({ const Value t244443[] = {Value(function(w17184, "", 2, {b_97445, x_97436, k_97437}, 2))}; invoke(t244442, NM(21), SITE(157505), t244443, uint32_t(1)); }); });
(void)({ const Value t244444 = TX(666); set(x_97436, NM(157), t244444, SITE(157506)); t244444; });
}
}
return undefined;
}
// function 148192
Value w17255(const Call& c) { Globals& G = *now_; (void)c;   const Value X_97757 = c.fn->held_()[0]; const Value y_97745 = c.fn->held_()[1]; const double m3_97756 = num(c.fn->held_()[2]); const Value c2_97748 = c.fn->held_()[3]; const Value box10_97749 = c.fn->held_()[4]; const Value s2_97753 = c.fn->held_()[5];  const Value t245536 = listOf(c[0]); Value u_97838 = element(t245536, 0.0); Value v_97839 = element(t245536, 1.0); Value i_97840 = c[1]; 
Value a2_97841 = f17244(({ Value t245538 = ({ Value t245537 = get(G.TOWER3_3327, NM(83), SITE(158447)); add(t245537, get(G.TOWER3_3327, NM(101), SITE(158448))); }); add(t245538, Value((num(u_97838) * num(get(G.TOWER3_3327, NM(126), SITE(158449)))))); }), box10_97749, s2_97753, m3_97756); double b_97842 = (num(y_97745) - (num(({ Value t245539 = get(G.TOWER3_3327, NM(8), SITE(158450)); add(t245539, Value((num(v_97839) * num(get(G.TOWER3_3327, NM(126), SITE(158451)))))); })) * m3_97756));
if (truthy(i_97840)) { (void)({ const Value t245540 = c2_97748; ({ const Value t245541[] = {a2_97841, Value(b_97842)}; invoke(t245540, NM(165), SITE(158452), t245541, uint32_t(2)); }); });
 } else { (void)({ const Value t245542 = c2_97748; ({ const Value t245543[] = {a2_97841, Value(b_97842)}; invoke(t245542, NM(166), SITE(158453), t245543, uint32_t(2)); }); });
 }
return undefined;
}
// flat10 148520
Value w17302(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_98141 = c[0]; 
return ({ const Value t246142[] = {({ const Value t246143 = self; ({ const Value t246144[] = {q2_98141}; invoke(t246143, NM(3778), SITE(158964), t246144, uint32_t(1)); }); })}; call(G.css2_1628, undefined, t246142, uint32_t(1)); });
}
// paint 149987
Value w17435(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98703 = c[0]; 
Box* wedge2_98737 = box();
Box* pour_98743 = box();
Box* fuel2_98744 = box();
Box* level2_98746 = box();
if (truthy(({ const bool t248056 = !truthy(({ const Value t248051 = get(self, NM(1701), SITE(161174)); !truthy(t248051) ? t248051 : get(self, NM(1475), SITE(161175)); })); !t248056 ? Value(t248056) : ({ const Value t248052 = get(get(self, NM(77), SITE(161176)), NM(480), SITE(161177)); ({ const Value t248053[] = {({ const Value t248054 = G.TICK_206; invoke(t248054, NM(53), SITE(161178), nullptr, uint32_t(0)); }), ({ const Value t248055 = get(t_98703, NM(1402), SITE(161179)); !t248055.none() ? t248055 : Value((num(get(t_98703, NM(1830), SITE(161180))) / 3.6)); })}; invoke(t248052, NM(397), SITE(161181), t248053, uint32_t(2)); }); }); }))) {
(void)({ const Value t248057 = get(self, NM(77), SITE(161182)); invoke(t248057, NM(2461), SITE(161183), nullptr, uint32_t(0)); });
}
Value x_98704 = ({ const Value t248058 = get(self, NM(77), SITE(161184)); invoke(t248058, NM(1188), SITE(161185), nullptr, uint32_t(0)); });
if ((!truthy(x_98704) || !truthy(get(self, NM(119), SITE(161186))))) {
return undefined;
}
const Value t248059 = get(self, NM(77), SITE(161187)); needObject(t248059); Value w_98705 = get(t248059, NM(4), SITE(161188)); Value h4_98706 = get(t248059, NM(182), SITE(161189)); Value i_98707 = ({ const Value t248060 = get(self, NM(3527), SITE(161190)); invoke(t248060, NM(930), SITE(161191), nullptr, uint32_t(0)); }); Value g_98708 = ({ const Value t248061 = get(self, NM(3527), SITE(161192)); invoke(t248061, NM(3810), SITE(161193), nullptr, uint32_t(0)); }); bool mph_98709 = less(get(G.U_21, NM(135), SITE(161194)), Value(1.0), 0);
(void)({ g_98708; undefined; });
(void)({ const Value t248062 = self; ({ const Value t248063[] = {i_98707}; invoke(t248062, NM(866), SITE(161195), t248063, uint32_t(1)); }); });
(void)({ const Value t248065 = ({ const Value t248064 = get(t_98703, NM(1402), SITE(161196)); !t248064.none() ? t248064 : Value((num(get(t_98703, NM(1830), SITE(161197))) / 3.6)); }); set(self, NM(899), t248065, SITE(161198)); t248065; });
Value f3_98710 = ({ const Value t248066 = self; invoke(t248066, NM(268), SITE(161199), nullptr, uint32_t(0)); }); Value much2_98711 = get(G.HUD_63, NM(218), SITE(161200)); Value two7_98712 = ({ const bool t248069 = (less(h4_98706, Value(170.0), 1) && ({ Value t248067 = get(t_98703, NM(3830), SITE(161201)); !equal(t248067, ({ 0.0; undefined; })); })); !t248069 ? Value(t248069) : ({ const bool t248068 = !truthy(much2_98711); t248068 ? Value(t248068) : get(f3_98710, NM(299), SITE(161202)); }); }); double info_98713 = (truthy(two7_98712) ? 38.0 : (less(much2_98711, Value(1.0), 1) ? 0.0 : 20.0)); double prof_98714 = (truthy(({ const Value t248073 = ({ const Value t248072 = ({ const Value t248071 = ({ const Value t248070 = get(get(self, NM(179), SITE(161203)), NM(398), SITE(161204)); !truthy(t248070) ? t248070 : Value(less(much2_98711, Value(2.0), 0)); }); !truthy(t248071) ? t248071 : Value(less(h4_98706, Value(190.0), 1)); }); !truthy(t248072) ? t248072 : Value(!truthy(get(f3_98710, NM(299), SITE(161205)))); }); !truthy(t248073) ? t248073 : Value(less(global(NM(10), SITE(161206)), Value(680.0), 1)); })) ? 62.0 : 0.0); double H6_98715 = (num(h4_98706) - prof_98714); double foot8_98716 = (truthy(get(f3_98710, NM(299), SITE(161207))) ? (H6_98715 * 0.33) : 0.0);
{
Value wide4_98763 = ({ const Value t248076 = ({ const Value t248075 = ({ const Value t248074 = get(f3_98710, NM(299), SITE(161208)); !truthy(t248074) ? t248074 : Value(!truthy(get(f3_98710, NM(1972), SITE(161209)))); }); !truthy(t248075) ? t248075 : Value(!truthy(get(f3_98710, NM(371), SITE(161210)))); }); !truthy(t248076) ? t248076 : get(f3_98710, NM(3829), SITE(161211)); }); double room8_98764 = (truthy(wide4_98763) ? ({ double t248082 = (num(get(get(f3_98710, NM(3829), SITE(161212)), NM(27), SITE(161213))) - 2.0); Jmin(t248082, ({ double t248081 = Jround((num(w_98705) * (truthy(({ const Value t248079 = G.SLIM_4532; ({ const Value t248080[] = {i_98707}; invoke(t248079, NM(277), SITE(161215), t248080, uint32_t(1)); }); })) ? 0.48 : (truthy(({ const Value t248077 = G.PLATE_4533; ({ const Value t248078[] = {i_98707}; invoke(t248077, NM(277), SITE(161214), t248078, uint32_t(1)); }); })) ? 0.423 : (equal(i_98707, Value(15.0)) ? 0.396 : 0.406))))); (t248081 - Jround(num(get(get(f3_98710, NM(3829), SITE(161216)), NM(12), SITE(161217))))); })); }) : 0.0);
(void)({ Value t248084 = G.HUD_63; ({ const double t248083 = (((room8_98764 >= 186.0) && less(get(G.HUD_63, NM(2471), SITE(161218)), Value(3.0), 1)) ? room8_98764 : 0.0); set(t248084, NM(2470), Value(t248083), SITE(161219)); t248083; }); });
Value B12_98765 = get(get(global(NM(5), SITE(161220)), NM(6), SITE(161221)), NM(18), SITE(161222)); bool on13_98766 = less(call(G.eights_70, undefined, nullptr, uint32_t(0)), Value(0.0), 1);
if (!equal(({ const Value t248085 = B12_98765; ({ const Value t248086[] = {TX(46)}; invoke(t248085, NM(2345), SITE(161223), t248086, uint32_t(1)); }); }), Value(on13_98766))) {
(void)({ const Value t248087 = B12_98765; ({ const Value t248088[] = {TX(46), Value(on13_98766)}; invoke(t248087, NM(19), SITE(161224), t248088, uint32_t(2)); }); });
}
}
Value st4_98717 = made(SHAPE(2432), {get(self, NM(1701), SITE(161225)), ({ const Value t248089 = get(self, NM(3816), SITE(161226)); truthy(t248089) ? t248089 : Value(0.0); }), (truthy(get(self, NM(1701), SITE(161227))) ? Value(900.0) : ({ 0.0; undefined; })), Value((({ Value t248090 = get(t_98703, NM(1394), SITE(161228)); equal(t248090, ({ 0.0; undefined; })); }) || less(get(t_98703, NM(1394), SITE(161229)), Value(0.0), 1))), get(self, NM(1755), SITE(161230)), ({ const Value t248091 = get(t_98703, NM(1402), SITE(161231)); !t248091.none() ? t248091 : Value((num(get(t_98703, NM(1830), SITE(161232))) / 3.6)); }), lengthOf(element(G.ART_1315, i_98707), SITE(161233)), i_98707, get(self, NM(53), SITE(161234)), get(get(self, NM(883), SITE(161235)), NM(854), SITE(161236)), get(get(self, NM(883), SITE(161237)), NM(1288), SITE(161238)), get(get(self, NM(883), SITE(161239)), NM(606), SITE(161240)), get(get(get(self, NM(883), SITE(161241)), NM(2233), SITE(161242)), NM(602), SITE(161243)), get(self, NM(3831), SITE(161244)), (truthy(get(f3_98710, NM(299), SITE(161251))) ? Value(({ Value t248092 = get(f3_98710, NM(450), SITE(161245)); (num(t248092) - (0.12 * num(get(self, NM(833), SITE(161246))))); })) : (less(much2_98711, Value(2.0), 1) ? Value(0.64) : ((H6_98715 > 200.0) ? Value((({ double t248094 = ((H6_98715 - info_98713) - ({ double t248093 = (num(element(listed({Value(0.06), Value(0.11), Value(0.17)}), much2_98711)) * H6_98715); Jmax(t248093, (14.0 + (74.0 * num(get(self, NM(833), SITE(161247)))))); })); Jmin(t248094, ((less(get(f3_98710, NM(479), SITE(161249)), Value(200.0), 1) && !truthy(get(self, NM(1701), SITE(161250)))) ? (num(get(f3_98710, NM(479), SITE(161248))) - 24.0) : H6_98715)); }) / H6_98715)) : ({ 0.0; undefined; })))), Value((9.0 * num(get(self, NM(833), SITE(161252))))), Value(({ double t248098 = (truthy(get(f3_98710, NM(1972), SITE(161253))) ? 1.16 : 1.0); (t248098 * (1.0 + ({ Value t248097 = get(self, NM(833), SITE(161254)); (num(t248097) * num(({ const Value t248096 = ({ Value t248095 = listed({Value(0.22), Value(0.75), Value((-0.12))}); element(t248095, get(self, NM(1096), SITE(161255))); }); !t248096.none() ? t248096 : Value(0.0); }))); }))); })), get(self, NM(91), SITE(161256)), Value(function(w17436, "laid", 4, {self}, 2)), Value(Jmin(1.0, ({ Value t248102 = ({ const Value t248099 = get(t_98703, NM(0), SITE(161257)); truthy(t248099) ? t248099 : Value(0.0); }); (num(t248102) / num(({ const Value t248101 = get(({ const Value t248100 = get(self, NM(3527), SITE(161258)); invoke(t248100, NM(2211), SITE(161259), nullptr, uint32_t(0)); }), NM(1845), SITE(161260)); truthy(t248101) ? t248101 : Value(7000.0); }))); }))), get(self, NM(2406), SITE(161261)), get(self, NM(441), SITE(161262)), ({ const Value t248104 = self; Value t248103 = get(t248104, NM(1395), SITE(161263)); if (t248103.none()) { t248103 = ({ const Value t248105 = self; invoke(t248105, NM(1431), SITE(161265), nullptr, uint32_t(0)); }); set(t248104, NM(1395), t248103, SITE(161264)); } t248103; }), get(self, NM(1339), SITE(161266)), ({ const Value t248106 = get(self, NM(3811), SITE(161267)); !truthy(t248106) ? t248106 : Value((std::fabs(num(get(t_98703, NM(1830), SITE(161268)))) > 1.0)); }), ({ const Value t248108 = get(self, NM(258), SITE(161269)); !truthy(t248108) ? t248108 : made(SHAPE(2244), {(truthy(({ const Value t248107 = get(get(self, NM(258), SITE(161272)), NM(1372), SITE(161273)); !truthy(t248107) ? t248107 : Value(less(get(t_98703, NM(1394), SITE(161274)), Value(0.0), 1)); })) ? ({ 0.0; undefined; }) : get(get(self, NM(258), SITE(161270)), NM(450), SITE(161271))), get(get(self, NM(258), SITE(161275)), NM(428), SITE(161276)), get(get(self, NM(258), SITE(161277)), NM(535), SITE(161278)), Value((less(get(t_98703, NM(1394), SITE(161279)), Value(0.0), 1) && less(get(t_98703, NM(35), SITE(161280)), Value(0.0), 0)))}); }), get(self, NM(102), SITE(161281)), get(self, NM(123), SITE(161282)), (mph_98709 ? TX(659) : ({ 0.0; undefined; })), ({ const Value t248110 = ({ Value t248109 = G.SHARE3_4524; element(t248109, get(get(self, NM(179), SITE(161283)), NM(586), SITE(161284))); }); !t248110.none() ? t248110 : Value(0.85); }), get(g_98708, NM(422), SITE(161285)), Value(function(w17437, "car", 6, {i_98707, w_98705, Value(H6_98715), self}, 2))}); Value box10_98718 = made(SHAPE(1927), {Value(0.0), Value(0.0), w_98705, Value(H6_98715)}); Value flat10_98719 = Value(function(w17439, "flat10", 0, {x_98704, box10_98718, st4_98717, self}, 2)); Value r_98720 = (truthy(({ const Value t248120 = get(self, NM(1701), SITE(161303)); !truthy(t248120) ? t248120 : get(self, NM(1475), SITE(161304)); })) ? ({ const Value t248111 = get(self, NM(1475), SITE(161286)); ({ const Value t248112[] = {x_98704, box10_98718, st4_98717, made(SHAPE(2433), {get(g_98708, NM(726), SITE(161287)), t_98703, ({ double t248113 = (((equal(much2_98711, Value(2.0)) && !truthy(get(f3_98710, NM(299), SITE(161288)))) ? 20.0 : info_98713) + 4.0); add(Value(t248113), (equal(get(g_98708, NM(726), SITE(161289)), Value(2.0)) ? call(G.stoop_62, undefined, nullptr, uint32_t(0)) : Value(0.0))); }), Value((less(much2_98711, Value(2.0), 1) && !truthy(get(f3_98710, NM(299), SITE(161290))))), ({ Value t248115; t248115 = ({ const Value t248116 = get(self, NM(3527), SITE(161291)); const Value t248117 = get(t248116, NM(2211), SITE(161292)); if (t248117.none()) goto L248114; call(t248117, t248116, nullptr, uint32_t(0)); }); L248114: t248115; }), (((!truthy(get(f3_98710, NM(299), SITE(161295))) && less(much2_98711, Value(3.0), 0)) && less(get(element(G.ART_1315, i_98707), NM(40), SITE(161296)), Value(1.9), 1)) ? Value(({ double t248118 = (less(get(element(G.ART_1315, i_98707), NM(40), SITE(161293)), Value(3.0), 1) ? 0.58 : 0.48); (t248118 * (less(global(NM(10), SITE(161294)), Value(680.0), 1) ? (1.0 - ((62.0 - prof_98714) / H6_98715)) : 1.0)); })) : ({ 0.0; undefined; })), Value((((!truthy(get(f3_98710, NM(299), SITE(161297))) && less(much2_98711, Value(3.0), 0)) && less(get(element(G.ART_1315, i_98707), NM(40), SITE(161298)), Value(3.0), 1)) ? (num(w_98705) * 0.46) : 0.0)), get(f3_98710, NM(299), SITE(161299)), get(f3_98710, NM(1972), SITE(161300)), Value(function(w17440, "floor", 0, {f3_98710}, 2)), Value((truthy(({ const Value t248119 = self; invoke(t248119, NM(259), SITE(161301), nullptr, uint32_t(0)); })) ? 1.0 : 0.0))}), flat10_98719}; invoke(t248111, NM(307), SITE(161302), t248112, uint32_t(5)); }); }) : call(flat10_98719, undefined, nullptr, uint32_t(0)));
{
Value c2_98783 = ({ const Value t248122 = self; Value t248121 = get(t248122, NM(847), SITE(161305)); if (!truthy(t248121)) { t248121 = construct(G.Cover_221, nullptr, uint32_t(0)); set(t248122, NM(847), t248121, SITE(161306)); } t248121; });
if (less(({ const Value t248123 = c2_98783; ({ const Value t248124[] = {({ const Value t248126 = ({ const Value t248125 = get(self, NM(1701), SITE(161307)); !truthy(t248125) ? t248125 : Value(!truthy(get(self, NM(3521), SITE(161308)))); }); !truthy(t248126) ? t248126 : Value(!truthy(get(self, NM(924), SITE(161309)))); }), get(self, NM(1475), SITE(161310)), ({ const Value t248127 = get(t_98703, NM(1402), SITE(161311)); !t248127.none() ? t248127 : Value((num(get(t_98703, NM(1830), SITE(161312))) / 3.6)); }), ({ const Value t248128 = get(self, NM(3821), SITE(161313)); truthy(t248128) ? t248128 : Value(0.0); })}; invoke(t248123, NM(397), SITE(161314), t248124, uint32_t(4)); }); }), Value(0.0), 1)) {
{
Value C5_98784 = ({ const Value t248129 = get(self, NM(119), SITE(161315)); ({ const Value t248130[] = {get(self, NM(1755), SITE(161316))}; invoke(t248129, NM(87), SITE(161317), t248130, uint32_t(1)); }); }); Value q2_98785 = ({ const Value t248135 = ({ const Value t248133 = ({ const Value t248131 = listed({get(get(C5_98784, NM(90), SITE(161318)), NM(364), SITE(161319)), get(get(C5_98784, NM(90), SITE(161320)), NM(1347), SITE(161321))}); ({ const Value t248132[] = {Value(function(w17441, "", 1, {self}, 2))}; invoke(t248131, NM(16), SITE(161322), t248132, uint32_t(1)); }); }); ({ const Value t248134[] = {Value(function(w17442, "", 1, {}, 2))}; invoke(t248133, NM(355), SITE(161323), t248134, uint32_t(1)); }); }); truthy(t248135) ? t248135 : listed({Value(104.0), Value(112.0), Value(80.0)}); }); Value pick7_98786 = ({ Value t248137; t248137 = ({ const Value t248139 = ({ Value t248138 = G.GO3_4527; element(t248138, get(get(self, NM(179), SITE(161324)), NM(78), SITE(161325))); }); if (t248139.none()) goto L248136; ({ const Value t248140[] = {Value(function(w17443, "", 1, {C5_98784}, 2))}; invoke(t248139, NM(355), SITE(161326), t248140, uint32_t(1)); }); }); L248136: t248137; });
(void)({ const double t248141 = (truthy(get(f3_98710, NM(299), SITE(161327))) ? (H6_98715 * 0.42) : (((Jmin(112.0, (H6_98715 * 0.3)) + H6_98715) - info_98713) / 2.0)); set(c2_98783, NM(553), Value(t248141), SITE(161328)); t248141; });
(void)({ const Value t248142 = c2_98783; ({ const Value t248143[] = {x_98704, box10_98718, get(r_98720, NM(271), SITE(161329)), ({ Value t248145; t248145 = ({ const Value t248146 = get(r_98720, NM(271), SITE(161330)); if (t248146.none()) goto L248144; const Value t248147 = get(t248146, NM(267), SITE(161331)); if (t248147.none()) goto L248144; ({ const Value t248148[] = {q2_98785}; call(t248147, t248146, t248148, uint32_t(1)); }); }); L248144: t248145; }), ({ const Value t248152 = ({ Value t248150; t248150 = ({ const Value t248151 = get(self, NM(1475), SITE(161332)); if (t248151.none()) goto L248149; get(t248151, NM(274), SITE(161333)); }); L248149: t248150; }); !t248152.none() ? t248152 : Value((truthy(get(f3_98710, NM(299), SITE(161334))) ? 0.3 : 0.5)); }), ({ const Value t248161 = ({ const Value t248160 = (truthy(({ const Value t248159 = ({ const Value t248157 = get(self, NM(3798), SITE(161336)); !truthy(t248157) ? t248157 : Value(({ Value t248156 = element(get(self, NM(3798), SITE(161337)), 2.0); equal(t248156, get(get(self, NM(179), SITE(161338)), NM(78), SITE(161339))); })); }); !truthy(t248159) ? t248159 : Value((std::fabs(({ Value t248158 = element(get(self, NM(3798), SITE(161340)), 0.0); (num(t248158) - num(get(self, NM(1755), SITE(161341)))); })) < 60.0)); })) ? element(get(self, NM(3798), SITE(161335)), 1.0) : ({ Value t248154; t248154 = ({ const Value t248155 = pick7_98786; if (t248155.none()) goto L248153; element(t248155, 1.0); }); L248153: t248154; })); truthy(t248160) ? t248160 : get(get(C5_98784, NM(90), SITE(161342)), NM(64), SITE(161343)); }); truthy(t248161) ? t248161 : TX(2); }), Value(Jmod(num(get(C5_98784, NM(98), SITE(161344))), 9973.0)), get(c2_98783, NM(553), SITE(161345))}; invoke(t248142, NM(307), SITE(161346), t248143, uint32_t(8)); }); });
}
}
}
(void)({ const Value t248162 = get(r_98720, NM(155), SITE(161347)); set(self, NM(3801), t248162, SITE(161348)); t248162; });
(void)({ const bool t248164 = ({ Value t248163 = get(r_98720, NM(1405), SITE(161349)); less(t248163, Value((truthy(get(self, NM(203), SITE(161350))) ? 0.12 : 0.3)), 1); }); set(self, NM(203), Value(t248164), SITE(161351)); t248164; });
(void)({ const Value t248165 = get(r_98720, NM(1405), SITE(161352)); set(self, NM(1405), t248165, SITE(161353)); t248165; });
(void)({ const Value t248167 = (truthy(get(r_98720, NM(271), SITE(161357))) ? ({ const Value t248166[] = {get(r_98720, NM(271), SITE(161354)), get(self, NM(119), SITE(161355)), get(self, NM(1755), SITE(161356))}; call(G.within_292, undefined, t248166, uint32_t(3)); }) : null); set(self, NM(490), t248167, SITE(161358)); t248167; });
(void)({ const Value t248168 = get(r_98720, NM(239), SITE(161359)); set(self, NM(239), t248168, SITE(161360)); t248168; });
(void)({ const Value t248169 = get(r_98720, NM(284), SITE(161361)); set(self, NM(284), t248169, SITE(161362)); t248169; });
(void)({ const Value t248170 = get(r_98720, NM(204), SITE(161363)); set(self, NM(204), t248170, SITE(161364)); t248170; });
(void)({ const Value t248173 = ({ const Value t248172 = self; Value t248171 = get(t248172, NM(1973), SITE(161365)); if (!truthy(t248171)) { t248171 = construct(G.RoadFeel_4522, nullptr, uint32_t(0)); set(t248172, NM(1973), t248171, SITE(161366)); } t248171; }); ({ const Value t248174[] = {made(SHAPE(2434), {get(self, NM(119), SITE(161367)), get(r_98720, NM(120), SITE(161368)), get(self, NM(1755), SITE(161369)), ({ const Value t248175 = get(t_98703, NM(1402), SITE(161370)); !t248175.none() ? t248175 : Value((num(get(t_98703, NM(1830), SITE(161371))) / 3.6)); }), Value(({ Value t248179 = get(({ const Value t248176 = get(element(G.ART_1315, i_98707), NM(583), SITE(161372)); ({ const Value t248177[] = {Value((-1.0))}; invoke(t248176, NM(53), SITE(161373), t248177, uint32_t(1)); }); }), NM(7), SITE(161374)); (num(t248179) - (num(({ Value t248178 = get(element(G.ART_1315, i_98707), NM(532), SITE(161375)); add(t248178, get(element(G.ART_1315, i_98707), NM(534), SITE(161376))); })) / 2.0)); })), get(self, NM(3821), SITE(161377)), get(({ const Value t248180[] = {get(self, NM(119), SITE(161378))}; call(G.liveOf_1740, undefined, t248180, uint32_t(1)); }), NM(586), SITE(161379)), get(r_98720, NM(332), SITE(161380)), get(get(r_98720, NM(120), SITE(161381)), NM(488), SITE(161382)), Value((less(get(get(self, NM(883), SITE(161383)), NM(854), SITE(161384)), Value(0.4), 1) || !!truthy(get(self, NM(924), SITE(161385))))), (truthy(get(self, NM(924), SITE(161387))) ? null : get(self, NM(883), SITE(161386)))}), Value(function(w17444, "", 2, {self}, 2))}; invoke(t248173, NM(397), SITE(161388), t248174, uint32_t(2)); }); });
{
Value A3_98792 = get(self, NM(490), SITE(161389)); double l2_98793 = (truthy(A3_98792) ? (num(({ Value t248182 = ({ Value t248181 = element(A3_98792, 0.0); add(t248181, element(A3_98792, 1.0)); }); add(t248182, element(A3_98792, 2.0)); })) / 3.0) : 0.0); double p_98794 = (l2_98793 * ({ Value t248193 = ({ const Value t248183 = get(r_98720, NM(332), SITE(161390)); truthy(t248183) ? t248183 : Value(0.0); }); Value t248194 = ({ const Value t248187 = ({ Value t248185; t248185 = ({ const Value t248186 = get(r_98720, NM(271), SITE(161391)); if (t248186.none()) goto L248184; get(t248186, NM(1147), SITE(161392)); }); L248184: t248185; }); truthy(t248187) ? t248187 : Value(0.0); }); Value t248195 = ({ const Value t248188 = get(get(r_98720, NM(120), SITE(161393)), NM(189), SITE(161394)); truthy(t248188) ? t248188 : Value(0.0); }); Jmax(Jmax(Jmax(Jmax(num(t248193), num(t248194)), num(t248195)), (truthy(({ Value t248190; t248190 = ({ const Value t248192 = ({ const Value t248191 = get(get(get(self, NM(119), SITE(161395)), NM(78), SITE(161396)), NM(392), SITE(161397)); if (t248191.none()) goto L248189; element(t248191, get(get(r_98720, NM(120), SITE(161398)), NM(376), SITE(161399))); }); if (t248192.none()) goto L248189; get(t248192, NM(478), SITE(161400)); }); L248189: t248190; })) ? 0.7 : 0.0)), 0.3); }));
(void)({ const Value t248196 = G.EYE_75; const Value t248198 = get(t248196, NM(32), SITE(161401)); const Value t248199 = add(t248198, Value((({ Value t248201 = ({ const Value t248200[] = {Value(((p_98794 - 0.3) / 0.2))}; call(G.clamp26_4535, undefined, t248200, uint32_t(1)); }); (num(t248201) - num(get(G.EYE_75, NM(32), SITE(161402)))); }) * 0.06))); set(t248196, NM(32), t248199, SITE(161403)); t248199; });
(void)({ const double t248202 = p_98794; set(self, NM(1055), Value(t248202), SITE(161404)); t248202; });
Value B12_98795 = get(get(global(NM(5), SITE(161405)), NM(6), SITE(161406)), NM(18), SITE(161407)); Value on13_98796 = ({ const Value t248203 = B12_98795; ({ const Value t248204[] = {TX(1428)}; invoke(t248203, NM(2345), SITE(161408), t248204, uint32_t(1)); }); });
if ((truthy(on13_98796) ? less(get(G.EYE_75, NM(32), SITE(161409)), Value(0.35), 0) : less(get(G.EYE_75, NM(32), SITE(161410)), Value(0.65), 1))) {
(void)({ const Value t248205 = B12_98795; ({ const Value t248206[] = {TX(1428), Value(!truthy(on13_98796))}; invoke(t248205, NM(19), SITE(161411), t248206, uint32_t(2)); }); });
}
}
(void)({ const Value t248208 = ({ const Value t248207 = get(get(r_98720, NM(120), SITE(161412)), NM(488), SITE(161413)); truthy(t248207) ? t248207 : Value(0.0); }); set(self, NM(3808), t248208, SITE(161414)); t248208; });
(void)({ const Value t248210 = ({ const Value t248209 = get(r_98720, NM(332), SITE(161415)); truthy(t248209) ? t248209 : Value(0.0); }); set(self, NM(3809), t248210, SITE(161416)); t248210; });
(void)({ const Value t248211 = get(get(r_98720, NM(120), SITE(161417)), NM(65), SITE(161418)); set(self, NM(65), t248211, SITE(161419)); t248211; });
(void)({ const bool t248212 = !!truthy(get(get(r_98720, NM(120), SITE(161420)), NM(485), SITE(161421))); set(self, NM(293), Value(t248212), SITE(161422)); t248212; });
(void)({ const bool t248213 = !!truthy(get(get(r_98720, NM(120), SITE(161423)), NM(453), SITE(161424))); set(self, NM(453), Value(t248213), SITE(161425)); t248213; });
Value o_98721 = ({ const Value t248214 = get(self, NM(119), SITE(161426)); ({ const Value t248215[] = {get(self, NM(1755), SITE(161427)), get(self, NM(102), SITE(161428))}; invoke(t248214, NM(53), SITE(161429), t248215, uint32_t(2)); }); }); double hh_98722 = std::floor(Jmod(num(get(self, NM(102), SITE(161430))), 24.0)); double mm_98723 = std::floor((Jmod(num(get(self, NM(102), SITE(161431))), 1.0) * 60.0)); double y_98724 = (((H6_98715 - info_98713) - (truthy(get(f3_98710, NM(299), SITE(161433))) ? (num(get(f3_98710, NM(3532), SITE(161432))) - info_98713) : 0.0)) + 12.0); Value up6_98725 = ({ const Value t248216 = self; ({ const Value t248217[] = {Value((num(get(o_98721, NM(391), SITE(161434))) * 100.0))}; invoke(t248216, NM(418), SITE(161435), t248217, uint32_t(1)); }); });
(void)({ const Value t248218 = TX(12); set(x_98704, NM(28), t248218, SITE(161436)); t248218; });
{

{
double go4_98804 = (truthy(get(self, NM(178), SITE(161437))) ? 0.3 : 1.0);
(void)({ const Value t248221 = (({ Value t248220 = get(self, NM(836), SITE(161440)); equal(t248220, ({ 0.0; undefined; })); }) ? Value(go4_98804) : ({ Value t248219 = get(self, NM(836), SITE(161438)); add(t248219, Value(((go4_98804 - num(get(self, NM(836), SITE(161439)))) * 0.08))); })); set(self, NM(836), t248221, SITE(161441)); t248221; });
}
if (truthy(get(f3_98710, NM(13), SITE(161442)))) {
(void)({ double t248223 = ({ Value t248222 = add(get(f3_98710, NM(13), SITE(161443)), Value(34.0)); (num(t248222) * (0.35 + (0.3 * num(get(self, NM(836), SITE(161444)))))); }); f17446(0.0, t248223, (0.5 * num(get(self, NM(836), SITE(161445)))), Value(0.0), x_98704, w_98705); });
}
if (truthy(({ const Value t248226 = ({ const Value t248225 = ({ const double t248224 = foot8_98716; !truthy(t248224) ? Value(t248224) : Value(less(much2_98711, Value(3.0), 0)); }); !truthy(t248225) ? t248225 : get(self, NM(1701), SITE(161446)); }); !truthy(t248226) ? t248226 : Value(equal(get(g_98708, NM(726), SITE(161447)), Value(1.0))); }))) {
{
double s2_98805 = ((H6_98715 - num(get(f3_98710, NM(3532), SITE(161448)))) - 14.0);
(void)f17446((s2_98805 - 40.0), s2_98805, 0.0, Value(0.56), x_98704, w_98705);
(void)f17446(s2_98805, H6_98715, 0.56, Value(0.82), x_98704, w_98705);
}
} else {
if (truthy(foot8_98716)) {
(void)f17446((H6_98715 - foot8_98716), H6_98715, 0.0, element(listed({Value(0.78), Value(0.6), Value(0.5), Value((truthy(get(self, NM(178), SITE(161449))) ? 0.0 : 0.5))}), much2_98711), x_98704, w_98705);
} else {
if (truthy(info_98713)) {
{
double a2_98806 = (truthy(({ const Value t248227 = get(self, NM(1701), SITE(161450)); !truthy(t248227) ? t248227 : Value(equal(get(g_98708, NM(726), SITE(161451)), Value(1.0))); })) ? 0.86 : 0.62);
(void)f17446(((H6_98715 - info_98713) - 22.0), (H6_98715 - info_98713), 0.0, Value(a2_98806), x_98704, w_98705);
(void)({ const Value t248228 = glue({TX(20), Value(a2_98806), TX(21)}); set(x_98704, NM(25), t248228, SITE(161452)); t248228; });
(void)({ const Value t248229 = x_98704; ({ const Value t248230[] = {Value(0.0), Value((H6_98715 - info_98713)), w_98705, Value(info_98713)}; invoke(t248229, NM(44), SITE(161453), t248230, uint32_t(4)); }); });
}
}
}
}
{
Value L3_98807 = ({ const Value t248231 = self; ({ const Value t248232[] = {f3_98710, w_98705, Value(y_98724), Value(H6_98715)}; invoke(t248231, NM(450), SITE(161454), t248232, uint32_t(4)); }); }); Value a2_98808 = (truthy(({ const Value t248235 = ({ const Value t248234 = get(f3_98710, NM(299), SITE(161456)); !truthy(t248234) ? t248234 : get(get(self, NM(179), SITE(161457)), NM(398), SITE(161458)); }); !truthy(t248235) ? t248235 : Value(less(much2_98711, Value(2.0), 0)); })) ? (truthy(L3_98807) ? Value(1.0) : ({ const Value t248233[] = {Value(((1.0 - num(get(self, NM(836), SITE(161455)))) / 0.7))}; call(G.clamp26_4535, undefined, t248233, uint32_t(1)); })) : Value(0.0));
(void)({ const Value t248236 = L3_98807; set(self, NM(190), t248236, SITE(161459)); t248236; });
if (truthy(({ const Value t248243 = ({ const Value t248242 = ({ const Value t248239 = ({ const Value t248238 = ({ const Value t248237 = get(f3_98710, NM(299), SITE(161460)); !truthy(t248237) ? t248237 : Value(!truthy(much2_98711)); }); !truthy(t248238) ? t248238 : get(self, NM(1701), SITE(161461)); }); !truthy(t248239) ? t248239 : get(self, NM(1475), SITE(161462)); }); !truthy(t248242) ? t248242 : ({ const Value t248240 = get(get(global(NM(5), SITE(161463)), NM(6), SITE(161464)), NM(18), SITE(161465)); ({ const Value t248241[] = {TX(4824)}; invoke(t248240, NM(2345), SITE(161466), t248241, uint32_t(1)); }); }); }); !truthy(t248243) ? t248243 : get(f3_98710, NM(3829), SITE(161467)); }))) {
{
Value m4_98809 = get(f3_98710, NM(3829), SITE(161468));
(void)({ double t248245 = (num(get(m4_98809, NM(12), SITE(161469))) - 12.0); double t248246 = ({ Value t248244 = get(m4_98809, NM(1870), SITE(161470)); (num(t248244) - (truthy(get(f3_98710, NM(371), SITE(161471))) ? 80.0 : 114.0)); }); Value t248247 = add(get(m4_98809, NM(300), SITE(161472)), Value(12.0)); f7(x_98704, t248245, t248246, t248247, add(get(m4_98809, NM(1870), SITE(161473)), Value(6.0)), MISSING); });
}
}
if (less(a2_98808, Value(0.02), 1)) {
{
(void)({ const Value t248248 = x_98704; invoke(t248248, NM(31), SITE(161474), nullptr, uint32_t(0)); });
(void)({ const Value t248249 = a2_98808; set(x_98704, NM(45), t248249, SITE(161475)); t248249; });
if (truthy(({ const Value t248252 = L3_98807; !truthy(t248252) ? t248252 : ({ const Value t248250 = get(get(global(NM(5), SITE(161476)), NM(6), SITE(161477)), NM(18), SITE(161478)); ({ const Value t248251[] = {TX(4824)}; invoke(t248250, NM(2345), SITE(161479), t248251, uint32_t(1)); }); }); }))) {
(void)({ double t248255 = (num(get(L3_98807, NM(7), SITE(161480))) - 12.0); double t248256 = (num(get(L3_98807, NM(8), SITE(161481))) - 4.0); Value t248257 = add(({ Value t248253 = get(L3_98807, NM(7), SITE(161482)); add(t248253, get(L3_98807, NM(4), SITE(161483))); }), Value(12.0)); f7(x_98704, t248255, t248256, t248257, add(({ Value t248254 = get(L3_98807, NM(8), SITE(161484)); add(t248254, get(L3_98807, NM(182), SITE(161485))); }), Value(4.0)), MISSING); });
}
(void)({ Value t248260 = ({ const Value t248258 = L3_98807; truthy(t248258) ? t248258 : made(SHAPE(1927), {Value((num(w_98705) * 0.22)), Value(1.0), Value((num(w_98705) * 0.56)), Value(48.0)}); }); Value t248261 = get(self, NM(119), SITE(161486)); f2335(x_98704, t248260, t248261, made(SHAPE(2435), {get(self, NM(1755), SITE(161487)), get(self, NM(102), SITE(161488)), Value(((mph_98709 ? 10.0 : 8.0) * (truthy(({ const Value t248259 = L3_98807; !truthy(t248259) ? t248259 : Value(less(get(L3_98807, NM(4), SITE(161490)), Value(300.0), 0)); })) ? (less(get(L3_98807, NM(4), SITE(161489)), Value(160.0), 0) ? 0.5 : 0.75) : 1.0))), (mph_98709 ? TX(659) : ({ 0.0; undefined; })), Value(1.0)})); });
(void)({ const Value t248262 = x_98704; invoke(t248262, NM(38), SITE(161491), nullptr, uint32_t(0)); });
}
}
}
}
if (less(much2_98711, Value(2.0), 0)) {
(void)({ const Value t248263 = self; ({ const Value t248264[] = {x_98704, (truthy(get(f3_98710, NM(299), SITE(161494))) ? Value(((2.0 * num(get(get(self, NM(826), SITE(161492)), NM(7), SITE(161493)))) + 40.0)) : w_98705), Value((truthy(get(f3_98710, NM(299), SITE(161497))) ? (num(get(get(self, NM(826), SITE(161495)), NM(8), SITE(161496))) - 12.0) : (y_98724 - 44.0)))}; invoke(t248263, NM(3832), SITE(161498), t248264, uint32_t(3)); }); });
}
Value soft9_98727 = (truthy(get(f3_98710, NM(299), SITE(161500))) ? call(G.pastel_76, undefined, nullptr, uint32_t(0)) : get(G.C_30, NM(857), SITE(161499)));
(void)({ const Value t248266 = ({ const Value t248265[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t248265, uint32_t(2)); }); set(x_98704, NM(24), t248266, SITE(161501)); t248266; });
(void)({ const Value t248267 = TX(12); set(x_98704, NM(28), t248267, SITE(161502)); t248267; });
Value l_98728 = get(f3_98710, NM(183), SITE(161503)); double e_98729 = (num(w_98705) - num(get(f3_98710, NM(126), SITE(161504)))); double m3_98730 = (e_98729 - num(l_98728));
Value inside12_98731 = ({ const bool t248270 = !!truthy(get(self, NM(1475), SITE(161505))); !t248270 ? Value(t248270) : ({ const Value t248268 = get(get(global(NM(5), SITE(161506)), NM(6), SITE(161507)), NM(18), SITE(161508)); ({ const Value t248269[] = {TX(4824)}; invoke(t248268, NM(2345), SITE(161509), t248269, uint32_t(1)); }); }); });
Value trip3_98732 = (({ Value t248274 = get(self, NM(1463), SITE(161514)); less(t248274, get(self, NM(2574), SITE(161515)), 1); }) ? glue({({ const Value t248272 = Value(f17445(Value(({ Value t248271 = get(self, NM(1463), SITE(161510)); (num(t248271) - num(get(self, NM(2574), SITE(161511)))); })), mph_98709)); ({ const Value t248273[] = {Value(1.0)}; invoke(t248272, NM(174), SITE(161512), t248273, uint32_t(1)); }); }), TX(197), (mph_98709 ? TX(14284) : TX(2729)), TX(2442)}) : (truthy(get(self, NM(1463), SITE(161513))) ? TX(3160) : TX(2))); Value TRIP0_98733 = TX(14285);
Value lay3_98734 = Value(function(w17447, "lay3", 2, {l_98728, x_98704, Value(e_98729), Value(reinterpret_cast<uint64_t>(wedge2_98737), 0), inside12_98731, soft9_98727, Value(reinterpret_cast<uint64_t>(pour_98743), 0), Value(reinterpret_cast<uint64_t>(fuel2_98744), 0), Value(reinterpret_cast<uint64_t>(level2_98746), 0), self}, 2));

Value peak3_98736 = Value(function(w17455, "peak3", 2, {x_98704, soft9_98727}, 2));
if ((std::fabs(num(up6_98725)) > 0.4)) {
(void)({ const bool t248275 = less(up6_98725, Value(0.0), 0); set(self, NM(1159), Value(t248275), SITE(161516)); t248275; });
}
wedge2_98737->v = Value(function(w17456, "wedge2", 2, {x_98704, soft9_98727, self}, 2));
bool narrow2_98738 = (m3_98730 < 380.0);
if (narrow2_98738) {
(void)({ const Value t248277 = ({ const Value t248276[] = {Value(12.5), Value(500.0)}; call(G.F_31, undefined, t248276, uint32_t(2)); }); set(x_98704, NM(24), t248277, SITE(161517)); t248277; });
}
Value ft_98739 = (mph_98709 ? TX(14286) : TX(1393)); Value len2_98740 = (mph_98709 ? TX(14284) : TX(2729)); Value limit_98741 = (truthy(get(o_98721, NM(468), SITE(161520))) ? glue({TX(14287), (mph_98709 ? Value((Jround(((num(get(o_98721, NM(468), SITE(161518))) / 1.609) / 5.0)) * 5.0)) : get(o_98721, NM(468), SITE(161519)))}) : TX(14288)); Value dry6_98742 = (truthy(({ const Value t248279 = ({ const Value t248278 = get(t_98703, NM(2522), SITE(161522)); truthy(t248278) ? t248278 : Value(less(get(t_98703, NM(2388), SITE(161523)), Value(30.0), 0)); }); !truthy(t248279) ? t248279 : Value(less(get(t_98703, NM(2388), SITE(161524)), Value(0.0), 3)); })) ? glue({TX(14289), Value(Jround(f17445(Value((num(get(t_98703, NM(2388), SITE(161521))) * 1000.0)), mph_98709))), TX(197), len2_98740}) : TX(2));
pour_98743->v = Value((less(get(self, NM(1170), SITE(161525)), Value(0.0), 1) && less(get(t_98703, NM(2378), SITE(161526)), Value(0.0), 1))); fuel2_98744->v = glue({TX(14290), ({ const Value t248280 = G.U_21; ({ const Value t248281[] = {TX(4988), get(t_98703, NM(2378), SITE(161527)), Value(1.0)}; invoke(t248280, NM(77), SITE(161528), t248281, uint32_t(3)); }); })}); Value FUEL0_98745 = glue({TX(14290), ({ const Value t248282 = G.U_21; ({ const Value t248283[] = {TX(4988), Value(88.8), Value(1.0)}; invoke(t248282, NM(77), SITE(161529), t248283, uint32_t(3)); }); })}); level2_98746->v = Value(function(w17457, "level2", 2, {x_98704, FUEL0_98745, t_98703, self}, 2));
Value L0_98748 = (truthy(({ const Value t248291 = ({ const Value t248290 = get(f3_98710, NM(299), SITE(161534)); !truthy(t248290) ? t248290 : ({ const Value t248288 = get(get(global(NM(5), SITE(161535)), NM(6), SITE(161536)), NM(18), SITE(161537)); ({ const Value t248289[] = {TX(4824)}; invoke(t248288, NM(2345), SITE(161538), t248289, uint32_t(1)); }); }); }); !truthy(t248291) ? t248291 : get(self, NM(1475), SITE(161539)); })) ? Value(Jmin((e_98729 - 104.0), num(({ const Value t248284 = get(self, NM(1475), SITE(161530)); ({ const Value t248285[] = {({ Value t248286 = add(l_98728, Value(G.BIG_57)); add(t248286, Value((truthy(get(f3_98710, NM(371), SITE(161531))) ? 10.0 : 16.0))); }), Value((y_98724 - 11.0)), Value(e_98729), Value((y_98724 + 20.0))}; invoke(t248284, NM(470), SITE(161532), t248285, uint32_t(4)); }); })))) : ({ Value t248287 = add(l_98728, Value(G.BIG_57)); add(t248287, Value((truthy(get(f3_98710, NM(371), SITE(161533))) ? 10.0 : 16.0))); }));
Value seen2_98749 = ({ const Value t248299 = ({ const Value t248294 = get(f3_98710, NM(299), SITE(161540)); !truthy(t248294) ? t248294 : ({ const Value t248292 = get(get(global(NM(5), SITE(161541)), NM(6), SITE(161542)), NM(18), SITE(161543)); ({ const Value t248293[] = {TX(4824)}; invoke(t248292, NM(2345), SITE(161544), t248293, uint32_t(1)); }); }); }); !truthy(t248299) ? t248299 : Value(!!truthy(({ Value t248296; t248296 = ({ const Value t248297 = get(self, NM(1475), SITE(161545)); if (t248297.none()) goto L248295; ({ const Value t248298[] = {l_98728, Value((y_98724 - 14.0)), Value((num(add(l_98728, Value(G.BIG_57))) - 4.0)), Value((y_98724 + 18.0))}; invoke(t248297, NM(1290), SITE(161546), t248298, uint32_t(4)); }); }); L248295: t248296; }))); });
Value inCab_98750 = ({ const Value t248304 = ({ const Value t248303 = ({ const Value t248300 = get(f3_98710, NM(299), SITE(161547)); !truthy(t248300) ? t248300 : Value(less(much2_98711, Value(3.0), 0)); }); !truthy(t248303) ? t248303 : ({ const Value t248301 = get(get(global(NM(5), SITE(161548)), NM(6), SITE(161549)), NM(18), SITE(161550)); ({ const Value t248302[] = {TX(4824)}; invoke(t248301, NM(2345), SITE(161551), t248302, uint32_t(1)); }); }); }); !truthy(t248304) ? t248304 : Value(!!truthy(get(self, NM(1475), SITE(161552)))); }); Value swift_98751 = (truthy(inCab_98750) ? Value(function(w17459, "", 0, {x_98704, seen2_98749, L0_98748, l_98728, Value(y_98724), Value(e_98729), t_98703, self}, 2)) : Value(function(w17460, "", 0, {f3_98710, seen2_98749, x_98704, t_98703, Value(e_98729), l_98728, Value(y_98724), self}, 2)));
Value dry0_98752 = ({ const Value t248314 = ({ const Value t248310 = ({ const Value t248305 = get(get(global(NM(5), SITE(161553)), NM(6), SITE(161554)), NM(18), SITE(161555)); ({ const Value t248306[] = {TX(4824)}; invoke(t248305, NM(2345), SITE(161556), t248306, uint32_t(1)); }); }); !truthy(t248310) ? t248310 : Value(!!truthy(({ Value t248308; t248308 = ({ const Value t248309 = get(self, NM(1475), SITE(161557)); if (t248309.none()) goto L248307; get(t248309, NM(2404), SITE(161558)); }); L248307: t248308; }))); }); !truthy(t248314) ? t248314 : Value(equal(({ Value t248312; t248312 = ({ const Value t248313 = get(get(self, NM(1475), SITE(161559)), NM(1451), SITE(161560)); if (t248313.none()) goto L248311; get(t248313, NM(441), SITE(161561)); }); L248311: t248312; }), Value(false))); });
if (less(much2_98711, Value(2.0), 1)) {
return undefined;
}
Value time_98753 = glue({Value(hh_98722), TX(115), ({ const Value t248315 = Value(toStr(Value(mm_98723))); ({ const Value t248316[] = {Value(2.0), TX(10)}; invoke(t248315, NM(987), SITE(161562), t248316, uint32_t(2)); }); })}); Value warm15_98754 = ({ const Value t248317 = G.U_21; ({ const Value t248318[] = {TX(4965), ({ const Value t248324 = ({ Value t248320; t248320 = ({ const Value t248321 = get(get(self, NM(119), SITE(161563)), NM(78), SITE(161564)); const Value t248322 = get(t248321, NM(3833), SITE(161565)); if (t248322.none()) goto L248319; ({ const Value t248323[] = {get(self, NM(119), SITE(161566)), get(self, NM(1755), SITE(161567)), get(self, NM(102), SITE(161568))}; call(t248322, t248321, t248323, uint32_t(3)); }); }); L248319: t248320; }); !t248324.none() ? t248324 : get(o_98721, NM(104), SITE(161569)); })}; invoke(t248317, NM(77), SITE(161570), t248318, uint32_t(2)); }); }); Value range3_98755 = (less(get(t_98703, NM(2388), SITE(161572)), Value(0.0), 1) ? glue({TX(14289), Value(Jround(f17445(Value((num(get(t_98703, NM(2388), SITE(161571))) * 1000.0)), mph_98709))), TX(197), len2_98740}) : TX(2)); Value RANGE0_98756 = glue({TX(14291), len2_98740}); Value high4_98757 = glue({Value(Jround((num(get(o_98721, NM(40), SITE(161573))) * (mph_98709 ? 3.2808 : 1.0)))), TX(197), ft_98739}); Value tilt2_98758 = glue({(less(up6_98725, Value(0.05), 1) ? TX(4795) : (less(up6_98725, Value((-0.05)), 0) ? TX(4796) : TX(2))), ({ const Value t248325 = Value(std::fabs(num(up6_98725))); ({ const Value t248326[] = {Value(1.0)}; invoke(t248325, NM(174), SITE(161574), t248326, uint32_t(1)); }); }), TX(1873)}); Value thirst2_98759 = ({ const Value t248330 = ({ Value t248328; t248328 = ({ const Value t248329 = get(self, NM(3805), SITE(161575)); if (t248329.none()) goto L248327; get(t248329, NM(37), SITE(161576)); }); L248327: t248328; }); truthy(t248330) ? t248330 : TX(2); }); Value THIRST0_98760 = ({ const Value t248333 = ({ const Value t248331 = G.U_21; ({ const Value t248332[] = {Value(88.8)}; invoke(t248331, NM(441), SITE(161577), t248332, uint32_t(1)); }); }); ({ const Value t248334[] = {regex(TX(14292), ""), TX(14293)}; invoke(t248333, NM(1537), SITE(161578), t248334, uint32_t(2)); }); }); Value low9_98761 = (truthy(dry6_98742) ? get(G.C_30, NM(36), SITE(161579)) : Value(0.0));
if (truthy(get(f3_98710, NM(371), SITE(161580)))) {
{
Value cab3_98846 = ({ const Value t248337 = ({ const Value t248335 = get(get(global(NM(5), SITE(161581)), NM(6), SITE(161582)), NM(18), SITE(161583)); ({ const Value t248336[] = {TX(4824)}; invoke(t248335, NM(2345), SITE(161584), t248336, uint32_t(1)); }); }); !truthy(t248337) ? t248337 : get(self, NM(1475), SITE(161585)); }); bool rest5_98847 = (std::fabs(num(({ const Value t248338 = get(t_98703, NM(1830), SITE(161586)); truthy(t248338) ? t248338 : Value(0.0); }))) < 4.0); Value q2_98848 = ({ const Value t248339 = get(self, NM(2415), SITE(161587)); truthy(t248339) ? t248339 : Value(object()); }); double fast_98849 = (mph_98709 ? 60.0 : 100.0);
(void)call(swift_98751, undefined, nullptr, uint32_t(0));
(void)({ const Value t248341 = ({ const Value t248340[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t248340, uint32_t(2)); }); set(x_98704, NM(24), t248341, SITE(161588)); t248341; });
(void)({ const Value t248342 = TX(15); set(x_98704, NM(33), t248342, SITE(161589)); t248342; });
(void)({ const double t248343 = 5.0; set(x_98704, NM(34), Value(t248343), SITE(161590)); t248343; });

Value x02_98852 = L0_98748; Value F0_98853 = listed({fuel2_98744->v, FUEL0_98745, Value(1.0)}); Value way3_98854 = ({ Arr* t248344 = array(4); t248344->push(listed({warm15_98754, TX(14294), Value(1.0)})); t248344->push(listed({high4_98757, (mph_98709 ? TX(14295) : TX(14296)), Value(3.0), Value(0.0), peak3_98736})); t248344->push(listed({tilt2_98758, TX(14297), Value(0.0), Value(0.0), wedge2_98737->v})); spread(t248344, (truthy(trip3_98732) ? Value(array()) : listed({listed({glue({TX(14298), ({ const Value t248345 = Value(f17445(get(self, NM(2574), SITE(161591)), mph_98709)); ({ const Value t248346[] = {Value(1.0)}; invoke(t248345, NM(174), SITE(161592), t248346, uint32_t(1)); }); }), TX(197), len2_98740}), glue({TX(14299), len2_98740}), Value(2.0)})}))); Value{t248344}; });
if (less(much2_98711, Value(2.0), 0)) {
(void)f17462(x02_98852, e_98729, y_98724, ({ Arr* t248347 = array(3); t248347->push((truthy(trip3_98732) ? listed({trip3_98732, TRIP0_98733, Value(0.0), get(G.C_30, NM(37), SITE(161593))}) : listed({time_98753, TX(14300), Value(2.0), get(G.C_30, NM(37), SITE(161594))}))); spread(t248347, (truthy(({ const Value t248349 = ({ const Value t248348 = much2_98711; truthy(t248348) ? t248348 : pour_98743->v; }); truthy(t248349) ? t248349 : trip3_98732; })) ? Value(array()) : listed({F0_98853}))); t248347->push(listed({limit_98741, TX(14301), Value(0.0), get(G.C_30, NM(37), SITE(161595))})); Value{t248347}; }), soft9_98727, x_98704, pour_98743, fuel2_98744, level2_98746);
}
if (less(much2_98711, Value(1.0), 1)) {
(void)f17462(x02_98852, e_98729, (y_98724 + 18.0), listed({listed({(truthy(pour_98743->v) ? fuel2_98744->v : TX(2)), FUEL0_98745, Value(1.0)}), listed({dry6_98742, RANGE0_98756, Value(0.0), get(G.C_30, NM(36), SITE(161596))})}), soft9_98727, x_98704, pour_98743, fuel2_98744, level2_98746);
} else {
(void)f17462(x02_98852, e_98729, (y_98724 + 18.0), ({ Arr* t248350 = array(3); t248350->push((truthy(({ const Value t248352 = pour_98743->v; truthy(t248352) ? t248352 : ({ const Value t248351 = dry0_98752; !truthy(t248351) ? t248351 : much2_98711; }); })) ? listed({fuel2_98744->v, FUEL0_98745, Value(0.0)}) : listed({thirst2_98759, THIRST0_98760, Value(1.0), get(G.C_30, NM(37), SITE(161597))}))); spread(t248350, (truthy(({ const bool t248357 = !rest5_98847; t248357 ? Value(t248357) : much2_98711; })) ? Value(array()) : listed({listed({(!looseEqual(get(q2_98848, NM(939), SITE(161601)), null) ? glue({TX(14302), Value(fast_98849), TX(197), ({ const Value t248353 = get(q2_98848, NM(939), SITE(161598)); ({ const Value t248354[] = {Value((less(get(q2_98848, NM(939), SITE(161599)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t248353, NM(174), SITE(161600), t248354, uint32_t(1)); }); }), TX(2683)}) : TX(2)), glue({TX(14302), Value(fast_98849), TX(14303)}), Value(3.0)}), listed({(less(get(q2_98848, NM(13), SITE(161604)), Value(1.0), 1) ? glue({TX(4926), ({ const Value t248355 = G.U_21; ({ const Value t248356[] = {get(q2_98848, NM(13), SITE(161602))}; invoke(t248355, NM(167), SITE(161603), t248356, uint32_t(1)); }); })}) : TX(2)), TX(14304), Value(4.0)})}))); t248350->push(listed({range3_98755, RANGE0_98756, Value(0.0), low9_98761})); Value{t248350}; }), soft9_98727, x_98704, pour_98743, fuel2_98744, level2_98746);
}
if (!truthy(much2_98711)) {
{
if (truthy(cab3_98846)) {
(void)({ Value t248360 = ({ const Value t248358 = get(self, NM(1475), SITE(161605)); ({ const Value t248359[] = {get(f3_98710, NM(553), SITE(161606)), Value((y_98724 + 7.0)), l_98728, Value((y_98724 + 20.0))}; invoke(t248358, NM(470), SITE(161607), t248359, uint32_t(4)); }); }); f17462(t248360, (num(l_98728) - 14.0), (y_98724 + 18.0), way3_98854, soft9_98727, x_98704, pour_98743, fuel2_98744, level2_98746); });
} else {
(void)f17462(l_98728, e_98729, (y_98724 - 18.0), way3_98854, soft9_98727, x_98704, pour_98743, fuel2_98744, level2_98746);
}
}
}
(void)({ const Value t248361 = TX(101); set(x_98704, NM(33), t248361, SITE(161608)); t248361; });
(void)({ const double t248362 = 0.0; set(x_98704, NM(34), Value(t248362), SITE(161609)); t248362; });
return undefined;
}
}
if (truthy(({ const Value t248364 = get(f3_98710, NM(299), SITE(161610)); !truthy(t248364) ? t248364 : ({ const Value t248363 = much2_98711; truthy(t248363) ? t248363 : two7_98712; }); }))) {
{
Value q0_98876 = ({ const Value t248365 = get(self, NM(2415), SITE(161611)); truthy(t248365) ? t248365 : Value(object()); }); double fast_98877 = (mph_98709 ? 60.0 : 100.0); bool rest5_98878 = (std::fabs(num(({ const Value t248366 = get(t_98703, NM(1830), SITE(161612)); truthy(t248366) ? t248366 : Value(0.0); }))) < 4.0);
(void)call(swift_98751, undefined, nullptr, uint32_t(0));
(void)({ const Value t248368 = ({ const Value t248367[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t248367, uint32_t(2)); }); set(x_98704, NM(24), t248368, SITE(161613)); t248368; });
(void)({ const Value t248369 = TX(15); set(x_98704, NM(33), t248369, SITE(161614)); t248369; });
(void)({ const double t248370 = 5.0; set(x_98704, NM(34), Value(t248370), SITE(161615)); t248370; });
Value at14_98879 = ({ const Value t248371 = self; ({ const Value t248372[] = {f3_98710}; invoke(t248371, NM(2316), SITE(161616), t248372, uint32_t(1)); }); });
if (truthy(at14_98879)) {
{
double a2_98903 = (e_98729 - 134.0); bool none2_98904 = less(much2_98711, Value(1.0), 1);
if (!none2_98904) {
(void)f17469((y_98724 - 14.0), listed({listed({(truthy(much2_98711) ? TX(2) : tilt2_98758), TX(14297), Value(1.0), Value(0.0), (truthy(much2_98711) ? Value(0.0) : wedge2_98737->v)}), listed({limit_98741, TX(14301), Value(0.0), get(G.C_30, NM(37), SITE(161617))})}), Value(a2_98903), L0_98748, e_98729, x_98704, at14_98879, soft9_98727, range3_98755, pour_98743, fuel2_98744, level2_98746);
}
(void)f17469((y_98724 + 2.0), listed({listed({(none2_98904 ? TX(2) : time_98753), TX(14300), Value(1.0), get(G.C_30, NM(37), SITE(161618))}), (truthy(pour_98743->v) ? listed({fuel2_98744->v, FUEL0_98745, Value(0.0), TX(14305)}) : listed({(none2_98904 ? TX(2) : thirst2_98759), THIRST0_98760, Value(0.0), get(G.C_30, NM(37), SITE(161619))}))}), Value(a2_98903), L0_98748, e_98729, x_98704, at14_98879, soft9_98727, range3_98755, pour_98743, fuel2_98744, level2_98746);
(void)f17469((y_98724 + 18.0), listed({listed({(truthy(much2_98711) ? TX(2) : warm15_98754), TX(14294), Value(1.0)}), listed({(none2_98904 ? dry6_98742 : range3_98755), RANGE0_98756, Value(0.0), (none2_98904 ? get(G.C_30, NM(36), SITE(161620)) : low9_98761)})}), Value(a2_98903), L0_98748, e_98729, x_98704, at14_98879, soft9_98727, range3_98755, pour_98743, fuel2_98744, level2_98746);
(void)({ const Value t248373 = TX(101); set(x_98704, NM(33), t248373, SITE(161621)); t248373; });
(void)({ const double t248374 = 0.0; set(x_98704, NM(34), Value(t248374), SITE(161622)); t248374; });
return undefined;
}
}
if (less(much2_98711, Value(2.0), 0)) {
(void)f17469(y_98724, ({ Arr* t248375 = array(4); t248375->push(listed({time_98753, TX(14300), Value(3.0), get(G.C_30, NM(37), SITE(161623))})); spread(t248375, (truthy(trip3_98732) ? listed({listed({trip3_98732, TRIP0_98733, Value(0.0), get(G.C_30, NM(37), SITE(161624))})}) : Value(array()))); spread(t248375, (truthy(much2_98711) ? Value(array()) : listed({listed({warm15_98754, TX(14294), Value(5.0)}), listed({high4_98757, (mph_98709 ? TX(14295) : TX(14296)), Value(6.0), Value(0.0), peak3_98736}), listed({tilt2_98758, TX(14297), Value(4.0), Value(0.0), wedge2_98737->v})}))); t248375->push(listed({limit_98741, TX(14301), Value(0.0), get(G.C_30, NM(37), SITE(161625))})); Value{t248375}; }), undefined, L0_98748, e_98729, x_98704, at14_98879, soft9_98727, range3_98755, pour_98743, fuel2_98744, level2_98746);
}
(void)f17469((y_98724 + 18.0), (less(much2_98711, Value(1.0), 1) ? listed({listed({(truthy(pour_98743->v) ? fuel2_98744->v : TX(2)), FUEL0_98745, Value(1.0)}), listed({dry6_98742, RANGE0_98756, Value(0.0), get(G.C_30, NM(36), SITE(161626))})}) : ({ Arr* t248376 = array(3); t248376->push((truthy(({ const Value t248378 = pour_98743->v; truthy(t248378) ? t248378 : ({ const Value t248377 = dry0_98752; !truthy(t248377) ? t248377 : much2_98711; }); })) ? listed({fuel2_98744->v, FUEL0_98745, Value(0.0)}) : listed({thirst2_98759, THIRST0_98760, Value(2.0), get(G.C_30, NM(37), SITE(161627))}))); spread(t248376, (truthy(much2_98711) ? Value(array()) : ({ Arr* t248379 = array(3); spread(t248379, (truthy(pour_98743->v) ? Value(array()) : listed({listed({fuel2_98744->v, FUEL0_98745, Value(3.0)})}))); spread(t248379, (rest5_98878 ? listed({listed({(!looseEqual(get(q0_98876, NM(939), SITE(161631)), null) ? glue({TX(14302), Value(fast_98877), TX(197), ({ const Value t248380 = get(q0_98876, NM(939), SITE(161628)); ({ const Value t248381[] = {Value((less(get(q0_98876, NM(939), SITE(161629)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t248380, NM(174), SITE(161630), t248381, uint32_t(1)); }); }), TX(2683)}) : TX(2)), glue({TX(14302), Value(fast_98877), TX(14303)}), Value(4.0)}), listed({(less(get(q0_98876, NM(13), SITE(161634)), Value(1.0), 1) ? glue({TX(4926), ({ const Value t248382 = G.U_21; ({ const Value t248383[] = {get(q0_98876, NM(13), SITE(161632))}; invoke(t248382, NM(167), SITE(161633), t248383, uint32_t(1)); }); })}) : TX(2)), TX(14304), Value(5.0)})}) : Value(array()))); spread(t248379, (truthy(trip3_98732) ? Value(array()) : listed({listed({glue({TX(14298), ({ const Value t248384 = Value(f17445(get(self, NM(2574), SITE(161635)), mph_98709)); ({ const Value t248385[] = {Value(1.0)}; invoke(t248384, NM(174), SITE(161636), t248385, uint32_t(1)); }); }), TX(197), len2_98740}), glue({TX(14299), len2_98740}), Value((rest5_98878 ? 6.0 : 4.0))})}))); Value{t248379}; }))); t248376->push(listed({range3_98755, RANGE0_98756, Value(1.0), low9_98761})); Value{t248376}; })), undefined, L0_98748, e_98729, x_98704, at14_98879, soft9_98727, range3_98755, pour_98743, fuel2_98744, level2_98746);
(void)({ const Value t248386 = TX(101); set(x_98704, NM(33), t248386, SITE(161637)); t248386; });
(void)({ const double t248387 = 0.0; set(x_98704, NM(34), Value(t248387), SITE(161638)); t248387; });
return undefined;
}
}
if (truthy(({ const bool t248390 = (!truthy(get(f3_98710, NM(299), SITE(161639))) && !truthy(get(self, NM(178), SITE(161640)))); !t248390 ? Value(t248390) : ({ const Value t248388 = get(get(global(NM(5), SITE(161641)), NM(6), SITE(161642)), NM(18), SITE(161643)); ({ const Value t248389[] = {TX(1743)}; invoke(t248388, NM(2345), SITE(161644), t248389, uint32_t(1)); }); }); }))) {
return undefined;
}
if (truthy(much2_98711)) {
{
if (equal(much2_98711, Value(2.0))) {
{
if (truthy(({ const Value t248391 = pour_98743->v; truthy(t248391) ? t248391 : dry6_98742; }))) {
{
if (truthy(get(self, NM(1701), SITE(161645)))) {
{
Value q2_98905 = ({ const Value t248392 = x_98704; ({ const Value t248393[] = {Value(0.0), Value(((num(h4_98706) - prof_98714) - 46.0)), Value(0.0), Value(((num(h4_98706) - prof_98714) - 28.0))}; invoke(t248392, NM(265), SITE(161646), t248393, uint32_t(4)); }); });
(void)({ const Value t248394 = q2_98905; ({ const Value t248395[] = {Value(0.0), TX(13785)}; invoke(t248394, NM(43), SITE(161647), t248395, uint32_t(2)); }); });
(void)({ const Value t248396 = q2_98905; ({ const Value t248397[] = {Value(1.0), TX(14306)}; invoke(t248396, NM(43), SITE(161648), t248397, uint32_t(2)); }); });
(void)({ const Value t248398 = q2_98905; set(x_98704, NM(25), t248398, SITE(161649)); t248398; });
(void)({ const Value t248399 = x_98704; ({ const Value t248400[] = {Value(0.0), Value(((num(h4_98706) - prof_98714) - 46.0)), w_98705, Value(18.0)}; invoke(t248399, NM(44), SITE(161650), t248400, uint32_t(4)); }); });
(void)({ const Value t248401 = TX(14306); set(x_98704, NM(25), t248401, SITE(161651)); t248401; });
(void)({ const Value t248402 = x_98704; ({ const Value t248403[] = {Value(0.0), Value(((num(h4_98706) - prof_98714) - 28.0)), w_98705, Value(28.0)}; invoke(t248402, NM(44), SITE(161652), t248403, uint32_t(4)); }); });
}
}
(void)({ const Value t248404 = TX(15); set(x_98704, NM(33), t248404, SITE(161653)); t248404; });
(void)({ const double t248405 = 5.0; set(x_98704, NM(34), Value(t248405), SITE(161654)); t248405; });
if (truthy(pour_98743->v)) {
(void)f17458(l_98728, ((num(h4_98706) - prof_98714) - 12.0), x_98704, fuel2_98744, level2_98746);
}
if (truthy(dry6_98742)) {
{
(void)({ const Value t248406 = get(G.C_30, NM(36), SITE(161655)); set(x_98704, NM(25), t248406, SITE(161656)); t248406; });
(void)({ const Value t248407 = TX(9); set(x_98704, NM(28), t248407, SITE(161657)); t248407; });
(void)({ const Value t248408 = x_98704; ({ const Value t248409[] = {dry6_98742, Value(e_98729), Value(((num(h4_98706) - prof_98714) - 12.0))}; invoke(t248408, NM(29), SITE(161658), t248409, uint32_t(3)); }); });
(void)({ const Value t248410 = TX(12); set(x_98704, NM(28), t248410, SITE(161659)); t248410; });
}
}
(void)({ const Value t248411 = TX(101); set(x_98704, NM(33), t248411, SITE(161660)); t248411; });
(void)({ const double t248412 = 0.0; set(x_98704, NM(34), Value(t248412), SITE(161661)); t248412; });
}
}
return undefined;
}
}
(void)({ const Value t248413[] = {Value(y_98724), listed({listed({time_98753, TX(14300), Value(1.0)}), listed({limit_98741, TX(14301), Value(1.0)}), (truthy(({ const Value t248414 = pour_98743->v; truthy(t248414) ? t248414 : dry0_98752; })) ? listed({fuel2_98744->v, FUEL0_98745}) : (truthy(trip3_98732) ? listed({trip3_98732, TRIP0_98733, Value(1.0)}) : listed({thirst2_98759, THIRST0_98760}))), listed({range3_98755, RANGE0_98756, low9_98761})})}; call(lay3_98734, undefined, t248413, uint32_t(2)); });
if (truthy(prof_98714)) {
(void)({ Value t248415 = made(SHAPE(1927), {Value(0.0), Value((num(h4_98706) - prof_98714)), w_98705, Value(prof_98714)}); Value t248416 = get(self, NM(119), SITE(161662)); f2335(x_98704, t248415, t248416, made(SHAPE(2436), {get(self, NM(1755), SITE(161663)), get(self, NM(102), SITE(161664)), Value((mph_98709 ? 16.0 : 12.0)), (mph_98709 ? TX(659) : ({ 0.0; undefined; }))})); });
}
return undefined;
}
}
Value l1_98762 = (truthy(({ const Value t248422 = ({ const Value t248421 = get(f3_98710, NM(299), SITE(161667)); !truthy(t248421) ? t248421 : ({ const Value t248419 = get(get(global(NM(5), SITE(161668)), NM(6), SITE(161669)), NM(18), SITE(161670)); ({ const Value t248420[] = {TX(4824)}; invoke(t248419, NM(2345), SITE(161671), t248420, uint32_t(1)); }); }); }); !truthy(t248422) ? t248422 : get(self, NM(1475), SITE(161672)); })) ? Value(Jmin((e_98729 - 104.0), num(({ const Value t248417 = get(self, NM(1475), SITE(161665)); ({ const Value t248418[] = {l_98728, Value((y_98724 - 11.0)), Value(e_98729), Value((y_98724 + 20.0))}; invoke(t248417, NM(470), SITE(161666), t248418, uint32_t(4)); }); })))) : l_98728);
(void)({ const Value t248423[] = {Value(y_98724), listed({listed({time_98753, TX(14300), Value(1.0)}), listed({warm15_98754, TX(14294)}), listed({high4_98757, (mph_98709 ? TX(14295) : TX(14296)), Value(0.0), peak3_98736}), listed({tilt2_98758, TX(14297), Value(0.0), wedge2_98737->v}), listed({limit_98741, TX(14301)}), (truthy(trip3_98732) ? listed({trip3_98732, TRIP0_98733, Value(1.0)}) : listed({glue({TX(14298), ({ const Value t248424 = Value(f17445(get(self, NM(2574), SITE(161673)), mph_98709)); ({ const Value t248425[] = {Value(1.0)}; invoke(t248424, NM(174), SITE(161674), t248425, uint32_t(1)); }); }), TX(197), len2_98740}), glue({TX(14299), len2_98740})}))}), l1_98762}; call(lay3_98734, undefined, t248423, uint32_t(3)); });
if (truthy(two7_98712)) {
{
Value q2_98906 = ({ const Value t248426 = get(self, NM(2415), SITE(161675)); truthy(t248426) ? t248426 : Value(object()); }); double fast_98907 = (mph_98709 ? 60.0 : 100.0);
(void)({ const Value t248427[] = {Value((y_98724 + 18.0)), listed({listed({fuel2_98744->v, FUEL0_98745}), listed({thirst2_98759, THIRST0_98760}), listed({(!looseEqual(get(q2_98906, NM(939), SITE(161679)), null) ? glue({TX(14302), Value(fast_98907), TX(197), ({ const Value t248428 = get(q2_98906, NM(939), SITE(161676)); ({ const Value t248429[] = {Value((less(get(q2_98906, NM(939), SITE(161677)), Value(99.9), 0) ? (1.0 + double((m3_98730 > 400.0))) : 0.0))}; invoke(t248428, NM(174), SITE(161678), t248429, uint32_t(1)); }); }), TX(2683)}) : TX(2)), glue({TX(14302), Value(fast_98907), TX(14307), ((m3_98730 > 400.0) ? Value(8.0) : TX(2)), TX(2683)})}), listed({(less(get(q2_98906, NM(13), SITE(161682)), Value(1.0), 1) ? glue({TX(4926), ({ const Value t248430 = G.U_21; ({ const Value t248431[] = {get(q2_98906, NM(13), SITE(161680))}; invoke(t248430, NM(167), SITE(161681), t248431, uint32_t(1)); }); })}) : TX(2)), TX(14304)}), listed({(less(get(t_98703, NM(2388), SITE(161684)), Value(0.0), 1) ? glue({TX(14289), Value(Jround(f17445(Value((num(get(t_98703, NM(2388), SITE(161683))) * 1000.0)), mph_98709))), (narrow2_98738 ? TX(2) : add(TX(197), len2_98740))}) : TX(2)), glue({TX(14308), (narrow2_98738 ? TX(2) : add(TX(197), len2_98740))}), low9_98761})}), l1_98762}; call(lay3_98734, undefined, t248427, uint32_t(3)); });
}
}
if (truthy(prof_98714)) {
(void)({ Value t248432 = made(SHAPE(1927), {Value(0.0), Value((num(h4_98706) - prof_98714)), w_98705, Value(prof_98714)}); Value t248433 = get(self, NM(119), SITE(161685)); f2335(x_98704, t248432, t248433, made(SHAPE(2436), {get(self, NM(1755), SITE(161686)), get(self, NM(102), SITE(161687)), Value((mph_98709 ? 16.0 : 12.0)), (mph_98709 ? TX(659) : ({ 0.0; undefined; }))})); });
}
return undefined;
}
// function 150180
Value w17465(const Call& c) { (void)c;   const Value x_98704 = c.fn->held_()[0];  Value s2_98865 = c[0]; Value q3_98866 = c[1]; 
return add(add(s2_98865, f17461(q3_98866, x_98704)), Value(7.0));
}
// seasonOf 151041
Value w17547(const Call& c) { Globals& G = *now_; (void)c;     Value week2_99111 = c[0]; 
Value d_99112 = ({ const Value t249370[] = {week2_99111}; call(G.yearDay_4567, undefined, t249370, uint32_t(1)); });
return (less(d_99112, Value(316.0), 3) ? TX(4062) : (less(d_99112, Value(152.0), 0) ? TX(4063) : (less(d_99112, Value(244.0), 0) ? TX(4064) : TX(4060))));
}
// ask 151706
Value w17605(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(120), TX(14532), TX(14533)}), listed({TX(14534), TX(14535), TX(14536)})})});
}
// log 151927
Value w17674(const Call& c) { (void)c;      
return TX(14833);
}
// act 151984
Value w17697(const Call& c) { (void)c;     Value x_99247 = c[0]; Value k_99248 = c[1]; 
if (equal(k_99248, TX(14870))) {
(void)({ Value t249453 = get(x_99247, NM(181), SITE(162576)); ({ const double t249452 = ({ Value t249451 = get(x_99247, NM(181), SITE(162574)); ({ const double t249450 = ({ const double t249449 = 1.0; set(get(x_99247, NM(181), SITE(162572)), NM(2002), Value(t249449), SITE(162573)); t249449; }); set(t249451, NM(3866), Value(t249450), SITE(162575)); t249450; }); }); set(t249453, NM(2001), Value(t249452), SITE(162577)); t249452; }); });
}
return undefined;
}
// then 152060
Value w17719(const Call& c) { (void)c;     Value x_99266 = c[0]; Value k_99267 = c[1]; 
return (equal(k_99267, TX(2964)) ? listed({listed({TX(2885), TX(14988), TX(2382)})}) : (equal(k_99267, TX(2963)) ? listed({listed({TX(2451), TX(14989), TX(2057)}), listed({TX(14551), TX(14990), TX(14991)})}) : (equal(k_99267, TX(2397)) ? listed({listed({TX(2451), TX(14992), TX(180)}), listed({TX(14551), TX(14993), TX(14994)})}) : listed({listed({TX(2451), TX(14995), TX(14399)}), listed({TX(2), TX(14996)})}))));
}
// kindOf6 152777
Value w17862(const Call& c) { Globals& G = *now_; (void)c;     Value i_99449 = c[0]; 
return ({ const Value t249639 = ({ Value t249637; t249637 = ({ const Value t249638 = element(G.CARS4_4615, i_99449); if (t249638.none()) goto L249636; get(t249638, NM(56), SITE(162851)); }); L249636: t249637; }); truthy(t249639) ? t249639 : TX(2525); });
}
// shortK 153028
Value w17914(const Call& c) { Globals& G = *now_; (void)c;     Value i_99542 = c[0]; 
return Value((truthy(element(G.T3_4620, i_99542)) ? (1.0 - ({ double t249807 = ({ double t249806 = G.SHORT4_4706; (t249806 / (num(element(get(element(G.T3_4620, i_99542), NM(1862), SITE(162968)), 2.0)) / 3.6)); }); (t249807 / num(element(get(element(G.T3_4620, i_99542), NM(1861), SITE(162969)), 2.0))); })) : 1.0));
}
// rounds 153530
Value w18006(const Call& c) { (void)c;     Value s2_99703 = c[0]; Value t250122 = c[1]; if (t250122.undef()) t250122 = Value(8.0); Value n3_99704 = t250122; 
return made(SHAPE(2468), {TX(3175), n3_99704, glue({TX(15373), n3_99704, TX(15374)})});
}
// title 153616
Value w18075(const Call& c) { (void)c;      
return TX(15419);
}
// function 153617
Value w18083(const Call& c) { (void)c;     Value x_99764 = c[0]; 
return Value(!truthy(get(x_99764, NM(1877), SITE(163284))));
}
// sponsor 154165
Value w18161(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99969 = c[0]; Value k_99970 = c[1]; 
(void)({ const Value t250969[] = {s2_99969}; call(G.free2_4792, undefined, t250969, uint32_t(1)); });
Value o_99971 = ({ Value t250970 = get(s2_99969, NM(1927), SITE(163797)); element(t250970, num(k_99970)); });
(void)({ const Value t250971[] = {({ const Value t250972 = o_99971; !truthy(t250972) ? t250972 : Value(less(lengthOf(get(s2_99969, NM(1928), SITE(163798)), SITE(163799)), Value(2.0), 0)); }), TX(15533)}; call(G.need2_4791, undefined, t250971, uint32_t(2)); });
(void)({ const Value t250973 = get(s2_99969, NM(1928), SITE(163800)); ({ const Value t250974[] = {o_99971}; invoke(t250973, NM(2), SITE(163801), t250974, uint32_t(1)); }); });
(void)({ const Value t250975 = Value(array()); set(s2_99969, NM(1927), t250975, SITE(163802)); t250975; });
(void)f4981(s2_99969, get(o_99971, NM(635), SITE(163803)), TX(3179));
(void)({ const Value t250976[] = {s2_99969, glue({({ const Value t250977[] = {get(o_99971, NM(1506), SITE(163804))}; call(G.cap3_4678, undefined, t250977, uint32_t(1)); }), TX(15534), ({ const Value t250983 = ({ Value t250982 = made(SHAPE(2455), {TX(7440), TX(15339)}); element(t250982, ({ const Value t250978[] = {({ Value t250980; t250980 = ({ const Value t250981 = element(get(s2_99969, NM(1391), SITE(163805)), 0.0); if (t250981.none()) goto L250979; get(t250981, NM(110), SITE(163806)); }); L250979: t250980; })}; call(G.kindOf6_4628, undefined, t250978, uint32_t(1)); })); }); truthy(t250983) ? t250983 : TX(687); }), TX(15535), (truthy(({ const Value t250985 = regex(TX(15537), ""); ({ const Value t250986[] = {get(o_99971, NM(37), SITE(163809))}; invoke(t250985, NM(210), SITE(163810), t250986, uint32_t(1)); }); })) ? get(o_99971, NM(37), SITE(163807)) : add(TX(15536), ({ const Value t250984[] = {get(o_99971, NM(37), SITE(163808))}; call(G.low6_4679, undefined, t250984, uint32_t(1)); }))), TX(15538), get(o_99971, NM(871), SITE(163811)), TX(15539), ({ const Value t250987[] = {get(o_99971, NM(635), SITE(163812))}; call(G.money_4604, undefined, t250987, uint32_t(1)); }), TX(15540), ({ const Value t250988[] = {Value(({ Value t250989 = get(o_99971, NM(863), SITE(163813)); (num(t250989) - num(get(o_99971, NM(635), SITE(163814)))); }))}; call(G.money_4604, undefined, t250988, uint32_t(1)); }), TX(15541)})}; call(G.note_4681, undefined, t250976, uint32_t(2)); });
return undefined;
}
// stage 154465
Value w18188(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100044 = c[0]; Value v_100045 = c[1]; 
Value e_100046 = get(s2_100044, NM(2035), SITE(164141));
(void)({ const Value t251381[] = {({ const Value t251382 = e_100046; !truthy(t251382) ? t251382 : Value(equal(get(e_100046, NM(1756), SITE(164142)), TX(3316))); }), TX(15473)}; call(G.need2_4791, undefined, t251381, uint32_t(2)); });
if (truthy(({ const bool t251383 = !looseEqual(v_100045, null); !t251383 ? Value(t251383) : get(e_100046, NM(2053), SITE(164143)); }))) {
(void)({ const Value t251384 = G.A2_4795; ({ const Value t251385[] = {s2_100044, v_100045}; invoke(t251384, NM(2054), SITE(164144), t251385, uint32_t(2)); }); });
}
(void)({ const Value t251386 = TX(3025); set(e_100046, NM(1019), t251386, SITE(164145)); t251386; });
(void)({ const Value t251387 = TX(512); set(e_100046, NM(1756), t251387, SITE(164146)); t251387; });
return undefined;
}
// home 154507
Value w18192(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100058 = c[0]; 
Value e_100059 = get(s2_100058, NM(2035), SITE(164188));
(void)({ const Value t251429[] = {e_100059, TX(15636)}; call(G.need2_4791, undefined, t251429, uint32_t(2)); });
if ((equal(get(e_100059, NM(1756), SITE(164189)), TX(3316)) || equal(get(e_100059, NM(1756), SITE(164190)), TX(512)))) {
{
(void)({ const Value t251430 = get(e_100059, NM(2039), SITE(164191)); ({ const Value t251431[] = {TX(15637)}; invoke(t251430, NM(2), SITE(164192), t251431, uint32_t(1)); }); });
if (!equal(get(e_100059, NM(56), SITE(164193)), TX(3228))) {
(void)({ const bool t251432 = true; set(e_100059, NM(2147), Value(t251432), SITE(164194)); t251432; });
}
}
}
(void)f5136(s2_100058);
return undefined;
}
// function 155694
Value w18289(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100236 = c.fn->held_()[0]; const Value refs_100240 = c.fn->held_()[1];  Value x_100254 = c[0]; 
return ({ const Value t251893[] = {get(get(x_100254, NM(554), SITE(164665)), NM(64), SITE(164666)), listed({TX(3621), get(x_100254, NM(135), SITE(164667))}), made(SHAPE(2493), {({ const Value t251895 = glue({get(get(x_100254, NM(554), SITE(164668)), NM(37), SITE(164669)), TX(197), ({ const Value t251894[] = {get(x_100254, NM(554), SITE(164670)), s2_100236}; call(G.paid_4866, undefined, t251894, uint32_t(2)); })}); invoke(t251895, NM(1056), SITE(164671), nullptr, uint32_t(0)); }), Value(Jmod(num(({ const Value t251896 = global(NM(14), SITE(164672)); ({ Arr* t251897 = array(1); spread(t251897, ({ Arr* t251898 = array(2); spread(t251898, ({ const Value t251903 = ({ const Value t251901 = ({ const Value t251899 = refs_100240; ({ const Value t251900[] = {Value(function(w18290, "", 1, {s2_100236, x_100254}, 2))}; invoke(t251899, NM(16), SITE(164673), t251900, uint32_t(1)); }); }); ({ const Value t251902[] = {Value(function(w18291, "", 1, {}, 2))}; invoke(t251901, NM(52), SITE(164674), t251902, uint32_t(1)); }); }); ({ const Value t251904[] = {Value(function(w18292, "", 1, {}, 2))}; invoke(t251903, NM(16), SITE(164675), t251904, uint32_t(1)); }); })); t251898->push(Value((truthy(get(get(x_100254, NM(554), SITE(164676)), NM(910), SITE(164677))) ? 0.0 : 1000000000.0))); Value{t251898}; })); const Value t251897r = invoke(t251896, NM(287), SITE(164678), t251897->a, uint32_t(t251897->n)); keep(t251897); t251897r; }); })), 1000000000.0))})}; call(G.go_4862, undefined, t251893, uint32_t(3)); });
}
// function 155779
Value w18342(const Call& c) { (void)c;     Value c3_100365 = c[0]; 
return Value(less(get(c3_100365, NM(1840), SITE(165208)), Value(20.0), 1));
}
// startWord 155924
Value w18437(const Call& c) { (void)c;     Value rt_100527 = c[0]; Value pro2_100528 = c[1]; 
Value s2_100529 = ({ const Value t253144 = Value(std::fabs(num(rt_100527))); ({ const Value t253145[] = {Value(2.0)}; invoke(t253144, NM(174), SITE(165923), t253145, uint32_t(1)); }); }); Value when_100530 = (truthy(pro2_100528) ? TX(16146) : TX(16147));
return (less(rt_100527, Value((-0.25)), 0) ? glue({s2_100529, TX(16148), when_100530, TX(2801)}) : (less(rt_100527, Value((-0.05)), 0) ? glue({s2_100529, TX(16149)}) : (less(rt_100527, Value(0.0), 0) ? TX(16150) : (less(rt_100527, Value(0.06), 0) ? TX(16151) : (less(rt_100527, Value(0.2), 0) ? TX(2) : (less(rt_100527, Value(0.4), 0) ? glue({TX(16152), when_100530, TX(16153)}) : (less(rt_100527, Value(1.2), 0) ? glue({TX(16154), s2_100529, TX(16155), when_100530, TX(2801)}) : glue({s2_100529, TX(16156), when_100530, TX(2801)}))))))));
}
// function 157446
Value w18614(const Call& c) { (void)c;   const Value k_100998 = c.fn->held_()[0]; const Value dB_100999 = c.fn->held_()[1]; const Value at14_101000 = c.fn->held_()[2];  Value t_101001 = c[0]; 
return listed({t_101001, k_100998, dB_100999, at14_101000});
}
// DECK 157496
Value w18626(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DECK3_4958);
}
// function 157540
Value w18662(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101035 = c[0]; 
(void)({ const Value t254480 = p2_101035; ({ const Value t254481[] = {Value(0.5), Value(0.62), Value(0.5)}; invoke(t254480, NM(315), SITE(167443), t254481, uint32_t(3)); }); });
(void)({ const Value t254482[] = {p2_101035}; call(G.creeper_1511, undefined, t254482, uint32_t(1)); });
return undefined;
}
// run8 157694
Value w18676(const Call& c) { (void)c;     Value G16_101063 = c[0]; 
return Value(({ double t254512 = (truthy(({ const Value t254507 = get(G16_101063, NM(2169), SITE(167456)); !truthy(t254507) ? t254507 : get(G16_101063, NM(555), SITE(167457)); })) ? (({ double t254506 = ({ Value t254505 = get(G16_101063, NM(128), SITE(167453)); (num(t254505) - num(get(G16_101063, NM(1916), SITE(167454)))); }); (t254506 + (num(get(G16_101063, NM(770), SITE(167455))) / 2.0)); }) + 0.1) : 0.0); double t254513 = ({ Value t254509 = ({ Value t254508 = get(get(G16_101063, NM(359), SITE(167458)), NM(7), SITE(167459)); add(t254508, Value((num(get(get(G16_101063, NM(359), SITE(167460)), NM(126), SITE(167461))) * 0.6))); }); (num(t254509) - num(get(G16_101063, NM(128), SITE(167462)))); }); Jmax(Jmax(Jmax(1.95, t254512), t254513), ({ double t254511 = ({ Value t254510 = get(G16_101063, NM(128), SITE(167463)); (num(t254510) - num(get(get(G16_101063, NM(533), SITE(167464)), NM(7), SITE(167465)))); }); (t254511 + (num(get(get(G16_101063, NM(533), SITE(167466)), NM(126), SITE(167467))) * 0.6)); })); }));
}
// function 157852
Value w18690(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101112 = c.fn->held_()[0]; const Value f3_101114 = c.fn->held_()[1]; const Value d_101115 = c.fn->held_()[2]; const double ear_101117 = num(c.fn->held_()[3]);  Value p2_101118 = c[0]; 
return ({ const Value t254753[] = {p2_101118, t_101112, f3_101114, d_101115, Value(1.0), Value(ear_101117)}; call(G.face3_4978, undefined, t254753, uint32_t(6)); });
}
// OWNED 158722
Value w18831(const Call& c) { Globals& G = *now_; (void)c;      
return G.OWNED_5051;
}
// function 159158
Value w18883(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101507 = c[0]; 
if (!truthy(get(get(c2_101507, NM(77), SITE(168323)), NM(2238), SITE(168324)))) {
return undefined;
}
{ Box* n3_101508 = box(Value(0.0));
for (bool t255729 = false;; t255729 = true) { if (t255729) { n3_101508 = box(n3_101508->v); (n3_101508->v = Value((num(n3_101508->v) + 1.0)));
 } if (!less(n3_101508->v, Value(3.0), 0)) break;
{
Value u_101509 = ({ const Value t255730[] = {Value(({ double t255731 = (num(get(get(c2_101507, NM(77), SITE(168325)), NM(2238), SITE(168326))) * 1.6); (t255731 - (num(n3_101508->v) * 0.3)); }))}; call(G.clamp36_5015, undefined, t255730, uint32_t(1)); }); double a2_101510 = ({ double t255732 = (num(element(get(get(c2_101507, NM(633), SITE(168327)), NM(444), SITE(168328)), 0.0)) - 0.42); (t255732 - (num(n3_101508->v) * 0.42)); });
if (less(u_101509, Value(0.0), 1)) {
(void)({ const Value t255733 = get(c2_101507, NM(221), SITE(168329)); ({ const Value t255734[] = {({ const Value t255735 = c2_101507; ({ const Value t255736[] = {Value(a2_101510)}; invoke(t255735, NM(83), SITE(168330), t255736, uint32_t(1)); }); }), Value(({ Value t255740 = get(get(c2_101507, NM(2206), SITE(168331)), NM(88), SITE(168332)); (num(t255740) - ({ double t255739 = ({ double t255738 = (0.62 + (0.3 * num(u_101509))); (t255738 + (0.012 * std::sin(({ double t255737 = (num(get(c2_101507, NM(122), SITE(168333))) * 2.3); (t255737 + (num(n3_101508->v) * 2.0)); })))); }); (t255739 * num(get(get(c2_101507, NM(2206), SITE(168334)), NM(135), SITE(168335)))); })); })), Value(function(w18884, "", 1, {u_101509, Value(reinterpret_cast<uint64_t>(n3_101508), 0)}, 2))}; invoke(t255733, NM(53), SITE(168336), t255734, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// plan 160646
Value w19094(const Call& c) { (void)c;     Value i_102056 = c[0]; Value wide4_102057 = c[1]; Value G16_102058 = c[2]; 
return made(SHAPE(1568), {Value(array()), Value(object()), get(G16_102058, NM(128), SITE(169464)), Value((num(get(G16_102058, NM(128), SITE(169465))) - 2.2)), add(get(G16_102058, NM(128), SITE(169466)), Value(2.2)), Value((num(get(G16_102058, NM(128), SITE(169467))) - 2.6)), Value((num(get(G16_102058, NM(128), SITE(169468))) - 1.35))});
}
// nuts 161574
Value w19185(const Call& c) { Globals& G = *now_; (void)c;     Value p_102314 = c[0]; Value x_102315 = c[1]; Value y_102316 = c[2]; Value t_102317 = c[3]; Value t257904 = c[4]; if (t257904.undef()) t257904 = Value(0.054); Value r_102318 = t257904; Value one8_102319 = c[5]; 
if (truthy(one8_102319)) {
{
if (less(t_102317, Value(0.8), 0)) {
(void)({ const Value t257905 = p_102314; ({ const Value t257906[] = {x_102315, y_102316, Value(0.02), TX(3758), Value(0.8)}; invoke(t257905, NM(112), SITE(169764), t257906, uint32_t(5)); }); });
}
return undefined;
}
}
{ double n3_102320 = 0.0;
for (; (n3_102320 < 5.0); (n3_102320 = (n3_102320 + 1.0))) {
if (less(t_102317, Value(({ double t257908 = (n3_102320 + 1.0); (t257908 * G.NUT_5148); })), 0)) {
{
double a2_102321 = ((({ double t257909 = n3_102320; (t257909 * num(G.TAU76_5145)); }) / 5.0) + 0.3);
(void)({ const Value t257910 = p_102314; ({ const Value t257911[] = {add(x_102315, Value((std::cos(a2_102321) * num(r_102318)))), add(y_102316, Value((std::sin(a2_102321) * num(r_102318)))), Value(0.012), TX(3758), Value(0.6)}; invoke(t257910, NM(112), SITE(169765), t257911, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 162540
Value w19295(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102608 = c[0]; 
const Value t258552 = c2_102608; needObject(t258552); Value P14_102609 = get(t258552, NM(633), SITE(170277)); Value g_102610 = ({ const Value t258553[] = {get(c2_102608, NM(910), SITE(170278)), Value((num(get(P14_102609, NM(12), SITE(170279))) - 0.5))}; construct(G.Way2_4929, t258553, uint32_t(2)); }); Value h4_102611 = ({ const Value t258554[] = {TX(2886), get(P14_102609, NM(447), SITE(170280))}; construct(G.Way2_4929, t258554, uint32_t(2)); }); Value a2_102612 = get(P14_102609, NM(3958), SITE(170281));
(void)({ const Value t258557 = ({ const Value t258555 = g_102610; ({ const Value t258556[] = {a2_102612, Value(1.35)}; invoke(t258555, NM(918), SITE(170282), t258556, uint32_t(2)); }); }); ({ const Value t258558[] = {Value(1.0)}; invoke(t258557, NM(644), SITE(170283), t258558, uint32_t(1)); }); });
Value t0_102613 = get(g_102610, NM(122), SITE(170284));
(void)({ const Value t258567 = ({ const Value t258565 = ({ const Value t258563 = ({ const Value t258561 = ({ const Value t258559 = g_102610; ({ const Value t258560[] = {TX(58), Value(3.0)}; invoke(t258559, NM(922), SITE(170285), t258560, uint32_t(2)); }); }); ({ const Value t258562[] = {TX(926), Value(0.8)}; invoke(t258561, NM(922), SITE(170286), t258562, uint32_t(2)); }); }); ({ const Value t258564[] = {TX(747), Value(3.0)}; invoke(t258563, NM(922), SITE(170287), t258564, uint32_t(2)); }); }); ({ const Value t258566[] = {Value((num(get(P14_102609, NM(12), SITE(170288))) - 0.5)), Value(1.35)}; invoke(t258565, NM(918), SITE(170289), t258566, uint32_t(2)); }); }); ({ const Value t258568[] = {Value(1.0)}; invoke(t258567, NM(75), SITE(170290), t258568, uint32_t(1)); }); });
(void)({ const Value t258577 = ({ const Value t258575 = ({ const Value t258573 = ({ const Value t258571 = ({ const Value t258569 = h4_102611; ({ const Value t258570[] = {Value((num(t0_102613) - 0.3))}; invoke(t258569, NM(935), SITE(170291), t258570, uint32_t(1)); }); }); ({ const Value t258572[] = {Value((-1.0))}; invoke(t258571, NM(644), SITE(170292), t258572, uint32_t(1)); }); }); ({ const Value t258574[] = {TX(941), Value(3.0)}; invoke(t258573, NM(922), SITE(170293), t258574, uint32_t(2)); }); }); ({ const Value t258576[] = {TX(920), Value(4.2), made(SHAPE(107), {TX(4315), TX(420)})}; invoke(t258575, NM(922), SITE(170294), t258576, uint32_t(3)); }); }); invoke(t258577, NM(75), SITE(170295), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {({ const Value t258578[] = {g_102610, h4_102611}; call(G.long2_5176, undefined, t258578, uint32_t(2)); }), listed({listed({add(t0_102613, Value(0.2)), TX(3315), TX(16682)}), listed({add(t0_102613, Value(3.2)), TX(2886), TX(16707)})}), Value(array()), Value(function(w19296, "at", 1, {h4_102611, g_102610}, 2))});
}
// set 162763
Value w19350(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t258774 = c[0]; if (t258774.undef()) t258774 = Value(object()); const Value t258775 = t258774; needObject(t258775); Value level2_102719 = get(t258775, NM(422), SITE(170463)); Value volume_102720 = get(t258775, NM(2329), SITE(170464)); 
if (!looseEqual(level2_102719, null)) {
(void)({ const Value t258777 = ({ const Value t258776[] = {Value(num(level2_102719)), Value(0.0), Value(1.6)}; call(G.lim7_5186, undefined, t258776, uint32_t(3)); }); set(self, NM(422), t258777, SITE(170465)); t258777; });
}
if (!looseEqual(volume_102720, null)) {
(void)({ const Value t258779 = ({ const Value t258778[] = {Value(num(volume_102720)), Value(0.0), Value(1.6)}; call(G.lim7_5186, undefined, t258778, uint32_t(3)); }); set(self, NM(2329), t258779, SITE(170466)); t258779; });
}
if (truthy(get(self, NM(924), SITE(170467)))) {
{ try {
(void)({ const Value t258781 = get(get(self, NM(924), SITE(170468)), NM(627), SITE(170469)); ({ const Value t258782[] = {({ const Value t258783 = self; invoke(t258783, NM(627), SITE(170470), nullptr, uint32_t(0)); }), get(get(self, NM(1992), SITE(170471)), NM(3626), SITE(170472)), Value(0.05)}; invoke(t258781, NM(3628), SITE(170473), t258782, uint32_t(3)); }); });
}
 catch (Thrown& t258780) { (void)t258780; 
} }
}
if (!truthy(({ const Value t258784 = self; invoke(t258784, NM(627), SITE(170474), nullptr, uint32_t(0)); }))) {
(void)({ const Value t258785 = self; invoke(t258785, NM(944), SITE(170475), nullptr, uint32_t(0)); });
}
return undefined;
}
// begin 163225
Value w19406(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_102893 = c[0]; Value v_102894 = c[1]; 
Value lag_102895 = ({ const Value t259333 = ({ const Value t259332 = get(c2_102893, NM(3971), SITE(170941)); truthy(t259332) ? t259332 : get(c2_102893, NM(3972), SITE(170942)); }); truthy(t259333) ? t259333 : Value(0.0); }); double w_102896 = (({ Value t259335 = ({ const Value t259334 = v_102894; invoke(t259334, NM(2711), SITE(170943), nullptr, uint32_t(0)); }); (num(t259335) - num(get(get(v_102894, NM(554), SITE(170944)), NM(182), SITE(170945)))); }) - num(lag_102895)); Value g_102897 = ({ const Value t259336 = c2_102893; invoke(t259336, NM(3644), SITE(170946), nullptr, uint32_t(0)); }); Value p_102898 = ({ Value t259338; t259338 = ({ const Value t259339 = c2_102893; const Value t259340 = get(t259339, NM(3654), SITE(170947)); if (t259340.none()) goto L259337; call(t259340, t259339, nullptr, uint32_t(0)); }); L259337: t259338; }); Value s2_102899 = ({ const Value t259341 = c2_102893; invoke(t259341, NM(3649), SITE(170948), nullptr, uint32_t(0)); }); double from3_102900 = Jmax(0.0, (-w_102896)); Value a2_102901 = add(get(c2_102893, NM(3626), SITE(170949)), Value(Jmax(0.0, w_102896)));
(void)({ const Value t259344 = ({ const Value t259342 = get(self, NM(3967), SITE(170950)); ({ const Value t259343[] = {get(v_102894, NM(115), SITE(170951))}; invoke(t259342, NM(176), SITE(170952), t259343, uint32_t(1)); }); }); set(s2_102899, NM(1662), t259344, SITE(170953)); t259344; });
if (truthy(get(get(v_102894, NM(554), SITE(170954)), NM(937), SITE(170955)))) {
{
(void)({ const bool t259345 = true; set(s2_102899, NM(937), Value(t259345), SITE(170956)); t259345; });
(void)({ const Value t259346 = get(get(v_102894, NM(554), SITE(170959)), NM(937), SITE(170960)); const Value t259347 = listOf(t259346); ({ const Value t259348 = element(t259347, 0.0); set(s2_102899, NM(3658), t259348, SITE(170957)); t259348; }); ({ const Value t259349 = element(t259347, 1.0); set(s2_102899, NM(3659), t259349, SITE(170958)); t259349; }); t259346; });
}
}
if ((!truthy(get(get(v_102894, NM(554), SITE(170961)), NM(937), SITE(170962))) && less(Value(from3_102900), get(get(v_102894, NM(554), SITE(170963)), NM(77), SITE(170964)), 3))) {
{
(void)({ const bool t259350 = true; set(v_102894, NM(928), Value(t259350), SITE(170965)); t259350; });
(void)({ const Value t259351 = null; set(v_102894, NM(845), t259351, SITE(170966)); t259351; });
return undefined;
}
}
Value mid5_102902 = ({ const bool t259352 = (from3_102900 > 0.02); t259352 ? Value(t259352) : get(get(v_102894, NM(554), SITE(170967)), NM(937), SITE(170968)); });
(void)({ const Value t259353 = get(g_102897, NM(627), SITE(170969)); ({ const Value t259354[] = {(truthy(mid5_102902) ? Value(0.0) : get(v_102894, NM(474), SITE(170970))), a2_102901}; invoke(t259353, NM(3651), SITE(170971), t259354, uint32_t(2)); }); });
if (truthy(mid5_102902)) {
(void)({ const Value t259355 = get(g_102897, NM(627), SITE(170972)); ({ const Value t259356[] = {get(v_102894, NM(474), SITE(170973)), add(a2_102901, Value(0.03))}; invoke(t259355, NM(3652), SITE(170974), t259356, uint32_t(2)); }); });
}
if (truthy(get(get(v_102894, NM(112), SITE(170975)), NM(542), SITE(170976)))) {
{
Value f3_102904 = ({ const Value t259357 = c2_102893; invoke(t259357, NM(3645), SITE(170977), nullptr, uint32_t(0)); });
(void)({ const Value t259358 = TX(13997); set(f3_102904, NM(89), t259358, SITE(170978)); t259358; });
(void)({ Value t259360 = get(f3_102904, NM(3646), SITE(170981)); ({ const double t259359 = ((5200.0 * (1.0 - num(get(get(v_102894, NM(112), SITE(170979)), NM(542), SITE(170980))))) + 700.0); set(t259360, NM(495), Value(t259359), SITE(170982)); t259359; }); });
(void)({ const double t259361 = 0.5; set(get(f3_102904, NM(1154), SITE(170983)), NM(495), Value(t259361), SITE(170984)); t259361; });
(void)({ const Value t259362 = s2_102899; ({ const Value t259363[] = {f3_102904}; invoke(t259362, NM(3636), SITE(170985), t259363, uint32_t(1)); }); });
(void)({ const Value t259364 = f3_102904; ({ const Value t259365[] = {g_102897}; invoke(t259364, NM(3636), SITE(170986), t259365, uint32_t(1)); }); });
}
} else {
(void)({ const Value t259366 = s2_102899; ({ const Value t259367[] = {g_102897}; invoke(t259366, NM(3636), SITE(170987), t259367, uint32_t(1)); }); });
}
Value to_102903 = ({ const Value t259368 = self; ({ const Value t259369[] = {c2_102893}; invoke(t259368, NM(924), SITE(170988), t259369, uint32_t(1)); }); });
if (truthy(p_102898)) {
{
(void)({ Value t259371 = get(p_102898, NM(741), SITE(170990)); ({ const Value t259370 = get(v_102894, NM(53), SITE(170989)); set(t259371, NM(495), t259370, SITE(170991)); t259370; }); });
(void)({ const Value t259372 = g_102897; ({ const Value t259373[] = {p_102898}; invoke(t259372, NM(3636), SITE(170992), t259373, uint32_t(1)); }); });
}
}
(void)({ const Value t259375 = ({ const Value t259374 = p_102898; truthy(t259374) ? t259374 : g_102897; }); ({ const Value t259376[] = {get(to_102903, NM(350), SITE(170993))}; invoke(t259375, NM(3636), SITE(170994), t259376, uint32_t(1)); }); });
if (truthy(get(to_102903, NM(488), SITE(170995)))) {
(void)({ const Value t259377 = g_102897; ({ const Value t259378[] = {get(to_102903, NM(488), SITE(170996))}; invoke(t259377, NM(3636), SITE(170997), t259378, uint32_t(1)); }); });
}
(void)({ const Value t259379 = Value(function(w19407, "", 0, {v_102894, s2_102899, g_102897, p_102898}, 2)); set(s2_102899, NM(3656), t259379, SITE(170998)); t259379; });
(void)({ const Value t259380 = s2_102899; ({ const Value t259381[] = {a2_102901, Value(from3_102900)}; invoke(t259380, NM(932), SITE(170999), t259381, uint32_t(2)); }); });
(void)({ const Value t259382 = global(NM(50), SITE(171000)); ({ const Value t259383[] = {v_102894, made(SHAPE(2655), {s2_102899, g_102897, a2_102901, Value(from3_102900), c2_102893})}; invoke(t259382, NM(427), SITE(171001), t259383, uint32_t(2)); }); });
return undefined;
}
// function 163501
Value w19436(const Call& c) { (void)c;     Value p2_102972 = c[0]; 
(void)({ const Value t259723 = p2_102972; ({ const Value t259724[] = {Value((-0.012)), Value((-0.05)), Value(0.024), Value(0.1), TX(16728), Value(1.0)}; invoke(t259723, NM(126), SITE(171378), t259724, uint32_t(6)); }); });
(void)({ const Value t259725 = p2_102972; ({ const Value t259726[] = {Value((-0.028)), Value(0.04), Value(0.056), Value(0.03), TX(16728), Value(1.0)}; invoke(t259725, NM(126), SITE(171379), t259726, uint32_t(6)); }); });
return undefined;
}
// step 163515
Value w19437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_102974 = c[0]; 
if (truthy(({ const bool t259728 = !truthy(get(self, NM(419), SITE(171380))); t259728 ? Value(t259728) : ({ const Value t259727 = get(self, NM(419), SITE(171381)); !truthy(t259727) ? t259727 : Value(!truthy(get(self, NM(445), SITE(171382)))); }); }))) {
return undefined;
}
(void)(dt_102974 = Value(Jmin(0.1, num(dt_102974))));
(void)({ const Value t259729 = self; const Value t259731 = get(t259729, NM(122), SITE(171383)); const Value t259732 = add(t259731, dt_102974); set(t259729, NM(122), t259732, SITE(171384)); t259732; });
Value c2_102975 = get(self, NM(1343), SITE(171385)); Value g_102976 = (truthy(({ Value t259748; t259748 = ({ const Value t259749 = get(self, NM(336), SITE(171399)); if (t259749.none()) goto L259747; get(t259749, NM(322), SITE(171400)); }); L259747: t259748; })) ? ({ const Value t259733 = self; ({ const Value t259734[] = {get(self, NM(322), SITE(171386))}; invoke(t259733, NM(268), SITE(171387), t259734, uint32_t(1)); }); }) : ({ const Value t259746 = ({ const Value t259743 = get(self, NM(504), SITE(171388)); truthy(t259743) ? t259743 : (truthy(({ const Value t259742 = ({ Value t259740; t259740 = ({ const Value t259741 = get(self, NM(2112), SITE(171394)); if (t259741.none()) goto L259739; get(t259741, NM(322), SITE(171395)); }); L259739: t259740; }); !truthy(t259742) ? t259742 : Value(equal(get(self, NM(2367), SITE(171396)), Value(2.0))); })) ? ({ const Value t259735 = self; ({ const Value t259736[] = {({ const Value t259737 = get(self, NM(2112), SITE(171389)); ({ const Value t259738[] = {get(get(self, NM(2112), SITE(171390)), NM(122), SITE(171391))}; invoke(t259737, NM(322), SITE(171392), t259738, uint32_t(1)); }); })}; invoke(t259735, NM(268), SITE(171393), t259736, uint32_t(1)); }); }) : null); }); truthy(t259746) ? t259746 : made(SHAPE(2656), {Value(1.0), Value(({ const double t259744 = (num(get(c2_102975, NM(4), SITE(171397))) / 2.0); truthy(t259744) ? t259744 : 0.0; })), Value(({ const double t259745 = (num(get(c2_102975, NM(182), SITE(171398))) / 2.0); truthy(t259745) ? t259745 : 0.0; }))}); })); double u_102977 = (1.0 - std::exp(((-num(dt_102974)) * 7.0)));
(void)({ const Value t259750 = c2_102975; const Value t259752 = get(t259750, NM(108), SITE(171401)); const Value t259753 = add(t259752, Value((({ Value t259754 = get(g_102976, NM(108), SITE(171402)); (num(t259754) - num(get(c2_102975, NM(108), SITE(171403)))); }) * u_102977))); set(t259750, NM(108), t259753, SITE(171404)); t259753; });
(void)({ const Value t259755 = c2_102975; const Value t259757 = get(t259755, NM(7), SITE(171405)); const Value t259758 = add(t259757, Value((({ Value t259759 = get(g_102976, NM(7), SITE(171406)); (num(t259759) - num(get(c2_102975, NM(7), SITE(171407)))); }) * u_102977))); set(t259755, NM(7), t259758, SITE(171408)); t259758; });
(void)({ const Value t259760 = c2_102975; const Value t259762 = get(t259760, NM(8), SITE(171409)); const Value t259763 = add(t259762, Value((({ Value t259764 = get(g_102976, NM(8), SITE(171410)); (num(t259764) - num(get(c2_102975, NM(8), SITE(171411)))); }) * u_102977))); set(t259760, NM(8), t259763, SITE(171412)); t259763; });
if ((std::fabs(({ Value t259765 = get(c2_102975, NM(108), SITE(171413)); (num(t259765) - num(get(g_102976, NM(108), SITE(171414)))); })) < 0.004)) {
(void)({ const Value t259766 = global(NM(50), SITE(171415)); ({ const Value t259767[] = {c2_102975, made(SHAPE(2662), {get(g_102976, NM(108), SITE(171416)), get(g_102976, NM(7), SITE(171417)), get(g_102976, NM(8), SITE(171418)), Value(true)})}; invoke(t259766, NM(427), SITE(171419), t259767, uint32_t(2)); }); });
} else {
(void)({ const bool t259768 = false; set(c2_102975, NM(523), Value(t259768), SITE(171420)); t259768; });
}
if (truthy(({ const Value t259773 = get(self, NM(504), SITE(171421)); !truthy(t259773) ? t259773 : Value((({ const Value t259769 = get(self, NM(504), SITE(171422)); const Value t259771 = get(t259769, NM(77), SITE(171423)); const double t259772 = (num(t259771) - num(dt_102974)); set(t259769, NM(77), Value(t259772), SITE(171424)); t259772; }) < 0.0)); }))) {
(void)({ const Value t259774 = self; invoke(t259774, NM(533), SITE(171425), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t259780 = get(self, NM(2039), SITE(171426)); !truthy(t259780) ? t259780 : Value(({ Value t259779 = ({ const Value t259775 = get(self, NM(2039), SITE(171427)); const Value t259777 = get(t259775, NM(122), SITE(171428)); const Value t259778 = add(t259777, dt_102974); set(t259775, NM(122), t259778, SITE(171429)); t259778; }); less(t259779, get(get(self, NM(2039), SITE(171430)), NM(77), SITE(171431)), 1); })); }))) {
(void)({ const Value t259781 = null; set(self, NM(2039), t259781, SITE(171432)); t259781; });
}
Value fire4_102978 = Value(function(w19438, "fire4", 3, {self}, 2)); Value r_102979 = get(self, NM(336), SITE(171433));
(void)({ const Value t259782 = self; ({ const Value t259783[] = {dt_102974}; invoke(t259782, NM(1969), SITE(171434), t259783, uint32_t(1)); }); });
if (truthy(r_102979)) {
{
Value a2_102986 = get(r_102979, NM(853), SITE(171435));
(void)({ const Value t259784 = r_102979; const Value t259786 = get(t259784, NM(853), SITE(171436)); const Value t259787 = add(t259786, dt_102974); set(t259784, NM(853), t259787, SITE(171437)); t259787; });
if (truthy(({ const Value t259792 = ({ Value t259789; t259789 = ({ const Value t259790 = get(r_102979, NM(2191), SITE(171438)); if (t259790.none()) goto L259788; ({ const Value t259791[] = {Value(function(w19439, "", 1, {a2_102986, r_102979}, 2))}; invoke(t259790, NM(55), SITE(171439), t259791, uint32_t(1)); }); }); L259788: t259789; }); !truthy(t259792) ? t259792 : get(self, NM(445), SITE(171440)); }))) {
(void)({ const Value t259793 = global(NM(50), SITE(171441)); ({ const Value t259794[] = {c2_102975, ({ const Value t259795 = self; ({ const Value t259796[] = {get(self, NM(322), SITE(171442))}; invoke(t259795, NM(268), SITE(171443), t259796, uint32_t(1)); }); }), made(SHAPE(278), {Value(true)})}; invoke(t259793, NM(427), SITE(171444), t259794, uint32_t(3)); }); });
}
(void)({ const Value t259797[] = {r_102979, (equal(a2_102986, get(r_102979, NM(100), SITE(171445))) ? Value((num(a2_102986) - 0.01)) : a2_102986), get(r_102979, NM(853), SITE(171446))}; call(fire4_102978, undefined, t259797, uint32_t(3)); });
if (truthy(({ const Value t259800 = ({ const Value t259798 = get(r_102979, NM(932), SITE(171447)); !truthy(t259798) ? t259798 : Value(less(a2_102986, Value((num(element(get(r_102979, NM(932), SITE(171448)), 0.0)) - 0.6)), 0)); }); !truthy(t259800) ? t259800 : Value(({ Value t259799 = get(r_102979, NM(853), SITE(171449)); less(t259799, Value((num(element(get(r_102979, NM(932), SITE(171450)), 0.0)) - 0.6)), 3); })); }))) {
(void)({ Value t259802; t259802 = ({ const Value t259803 = get(r_102979, NM(112), SITE(171451)); const Value t259804 = get(t259803, NM(1840), SITE(171452)); if (t259804.none()) goto L259801; ({ const Value t259805[] = {Value(true)}; call(t259804, t259803, t259805, uint32_t(1)); }); }); L259801: t259802; });
}
if (({ Value t259806 = get(r_102979, NM(853), SITE(171453)); less(t259806, get(r_102979, NM(504), SITE(171454)), 3); })) {
(void)({ const Value t259807 = self; invoke(t259807, NM(503), SITE(171455), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (truthy(get(self, NM(2112), SITE(171456)))) {
{
Value s3_102988 = get(self, NM(2112), SITE(171457)); Value a2_102989 = get(s3_102988, NM(122), SITE(171458));
(void)({ const Value t259808 = s3_102988; const Value t259810 = get(t259808, NM(122), SITE(171459)); const Value t259811 = add(t259810, dt_102974); set(t259808, NM(122), t259811, SITE(171460)); t259811; });
(void)({ const Value t259812[] = {s3_102988, a2_102989, get(s3_102988, NM(122), SITE(171461))}; call(fire4_102978, undefined, t259812, uint32_t(3)); });
if (({ Value t259813 = get(s3_102988, NM(122), SITE(171462)); less(t259813, get(s3_102988, NM(58), SITE(171463)), 3); })) {
{
(void)({ const Value t259814 = null; set(self, NM(2112), t259814, SITE(171464)); t259814; });
(void)({ const Value t259815 = get(self, NM(122), SITE(171465)); set(self, NM(3590), t259815, SITE(171466)); t259815; });
}
}
return undefined;
}
}
Value n3_102980 = ({ Value t259817; t259817 = ({ const Value t259818 = get(self, NM(3084), SITE(171467)); if (t259818.none()) goto L259816; element(t259818, 0.0); }); L259816: t259817; });
if (truthy(({ const Value t259824 = ({ const Value t259823 = ({ const Value t259822 = n3_102980; !truthy(t259822) ? t259822 : Value(({ double t259821 = ({ Value t259820 = get(self, NM(122), SITE(171468)); (num(t259820) - num(({ const Value t259819 = get(self, NM(2103), SITE(171469)); truthy(t259819) ? t259819 : Value(0.0); }))); }); less(Value(t259821), get(n3_102980, NM(53), SITE(171470)), 1); })); }); !truthy(t259823) ? t259823 : Value(!truthy(get(self, NM(504), SITE(171471)))); }); !truthy(t259824) ? t259824 : Value(!truthy(get(self, NM(2039), SITE(171472)))); }))) {
{
(void)({ const Value t259825 = get(self, NM(3084), SITE(171473)); invoke(t259825, NM(242), SITE(171474), nullptr, uint32_t(0)); });
(void)({ const Value t259829 = ({ Obj* t259826 = object(2); copyInto(t259826, ({ const Value t259827[] = {get(n3_102980, NM(49), SITE(171475)), ({ const Value t259828 = self; invoke(t259828, NM(1992), SITE(171476), nullptr, uint32_t(0)); })}; call(G.story2_5184, undefined, t259827, uint32_t(2)); })); t259826->put(NM(122), Value(0.0)); Value{t259826}; }); set(self, NM(2112), t259829, SITE(171477)); t259829; });
if (truthy(get(get(self, NM(2112), SITE(171478)), NM(913), SITE(171479)))) {
{
(void)({ Value t259832 = get(self, NM(2626), SITE(171482)); ({ const Value t259831 = add(({ const Value t259830 = get(get(self, NM(2626), SITE(171480)), NM(3976), SITE(171481)); truthy(t259830) ? t259830 : Value(0.0); }), Value(1.0)); set(t259832, NM(3976), t259831, SITE(171483)); t259831; }); });
({ const Value t259833 = get(self, NM(1064), SITE(171484)); const Value t259835 = get(t259833, NM(2184), SITE(171485)); const double t259836 = (num(t259835) + 1.0); set(t259833, NM(2184), Value(t259836), SITE(171486)); t259836; });
(void)({ const Value t259837 = null; set(get(self, NM(3974), SITE(171487)), NM(107), t259837, SITE(171488)); t259837; });
(void)({ const Value t259838 = self; invoke(t259838, NM(31), SITE(171489), nullptr, uint32_t(0)); });
}
}
}
}
Value s2_102981 = get(self, NM(179), SITE(171490));
if (truthy(({ const Value t259841 = ({ const Value t259840 = ({ const Value t259839 = s2_102981; !truthy(t259839) ? t259839 : Value(equal(get(self, NM(419), SITE(171491)), TX(2884))); }); !truthy(t259840) ? t259840 : Value(!truthy(get(self, NM(2112), SITE(171492)))); }); !truthy(t259841) ? t259841 : Value(!truthy(get(self, NM(504), SITE(171493)))); }))) {
{
Value on13_102990 = ({ const Value t259842[] = {get(self, NM(122), SITE(171494)), s2_102981}; call(G.pumping_4901, undefined, t259842, uint32_t(2)); });
if (truthy(({ const Value t259844 = ({ const Value t259843 = on13_102990; !truthy(t259843) ? t259843 : Value(!truthy(get(self, NM(878), SITE(171495)))); }); !truthy(t259844) ? t259844 : Value(!truthy(get(self, NM(3975), SITE(171496)))); }))) {
{
(void)({ const Value t259845 = get(self, NM(122), SITE(171497)); set(self, NM(2762), t259845, SITE(171498)); t259845; });
(void)({ const double t259846 = 1.0; set(self, NM(3975), Value(t259846), SITE(171499)); t259846; });
if (!truthy(get(self, NM(2039), SITE(171500)))) {
{
Value l_102991 = ({ Value t259849 = ({ const Value t259848 = get(self, NM(2626), SITE(171503)); Value t259847 = get(t259848, NM(2039), SITE(171501)); if (!truthy(t259847)) { t259847 = Value(object()); set(t259848, NM(2039), t259847, SITE(171502)); } t259847; }); f5862(t259849, TX(2884), TX(950), get(get(self, NM(167), SITE(171504)), NM(115), SITE(171505)), undefined); });
if (truthy(l_102991)) {
(void)({ const Value t259850 = self; ({ const Value t259851[] = {TX(2884), l_102991, Value(0.9)}; invoke(t259850, NM(3940), SITE(171506), t259851, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t259852 = on13_102990; set(self, NM(878), t259852, SITE(171507)); t259852; });
}
}
return undefined;
}
// function 164148
Value w19564(const Call& c) { (void)c;   const Value step4_103337 = c.fn->held_()[0];  Value q2_103348 = c[0]; 
return Value(equal(get(q2_103348, NM(49), SITE(172688)), step4_103337));
}
// function 164383
Value w19608(const Call& c) { (void)c;   const Value G16_103460 = c.fn->held_()[0]; const Value m3_103461 = c.fn->held_()[1]; const Value t_103462 = c.fn->held_()[2];  Value p_103465 = c[0]; 
return f5883(p_103465, G16_103460, m3_103461, t_103462);
}
// base 165163
Value w19719(const Call& c) { Globals& G = *now_; (void)c;     Value p_103800 = c[0]; Value b_103801 = c[1]; 
Value R3_103802 = ({ const Value t262028[] = {Value(41.0)}; call(G.rng7_5289, undefined, t262028, uint32_t(1)); });
(void)({ const Value t262029[] = {p_103800, b_103801}; call(G.sky_5300, undefined, t262029, uint32_t(2)); });
(void)({ const Value t262030 = get(p_103800, NM(7), SITE(173395)); invoke(t262030, NM(159), SITE(173396), nullptr, uint32_t(0)); });
(void)({ const Value t262031 = get(p_103800, NM(7), SITE(173397)); ({ const Value t262032[] = {element(b_103801, 0.0), Value(0.0)}; invoke(t262031, NM(166), SITE(173398), t262032, uint32_t(2)); }); });
{ Value a2_103807 = element(b_103801, 0.0);
for (; ({ Value t262034 = a2_103807; less(t262034, add(element(b_103801, 1.0), Value(0.3)), 2); }); (void)(a2_103807 = add(a2_103807, Value(0.3)))) {
(void)({ const Value t262035 = get(p_103800, NM(7), SITE(173399)); ({ const Value t262036[] = {a2_103807, Value(({ double t262038 = ({ double t262037 = (1.9 + (0.5 * std::sin(((num(a2_103807) * 0.31) + 1.0)))); (t262037 + (0.16 * std::sin((num(a2_103807) * 1.3)))); }); (t262038 + (0.05 * num(call(R3_103802, undefined, nullptr, uint32_t(0))))); }))}; invoke(t262035, NM(165), SITE(173400), t262036, uint32_t(2)); }); });
} }
(void)({ const Value t262039 = get(p_103800, NM(7), SITE(173401)); ({ const Value t262040[] = {add(element(b_103801, 1.0), Value(0.3)), Value(0.0)}; invoke(t262039, NM(165), SITE(173402), t262040, uint32_t(2)); }); });
(void)({ const Value t262041 = get(p_103800, NM(7), SITE(173403)); invoke(t262041, NM(164), SITE(173404), nullptr, uint32_t(0)); });
(void)({ const Value t262042 = TX(16898); set(get(p_103800, NM(7), SITE(173405)), NM(25), t262042, SITE(173406)); t262042; });
(void)({ const Value t262043 = get(p_103800, NM(7), SITE(173407)); invoke(t262043, NM(161), SITE(173408), nullptr, uint32_t(0)); });
if (less(element(b_103801, 1.0), Value(9.0), 1)) {
(void)({ const Value t262044[] = {p_103800, Value(9.1), Value(0.0), Value(5.4), R3_103802}; call(G.tree4_5303, undefined, t262044, uint32_t(5)); });
}
if (less(element(b_103801, 0.0), Value((-7.5)), 0)) {
(void)({ const Value t262045[] = {p_103800, Value((-8.2)), Value(0.0), Value(6.0), R3_103802}; call(G.tree4_5303, undefined, t262045, uint32_t(5)); });
}
double A3_103803 = (-6.1); double B12_103804 = 7.3; double E2_103805 = 3.55;
(void)({ const Value t262046[] = {p_103800, Value(A3_103803), Value(G.FLOOR2_5316), Value((B12_103804 - A3_103803)), Value((E2_103805 - G.FLOOR2_5316)), Value(0.22), TX(16899), R3_103802, Value(0.3)}; call(G.planks2_5299, undefined, t262046, uint32_t(9)); });
(void)({ const Value t262047 = p_103800; ({ const Value t262048[] = {Value(A3_103803), Value(G.FLOOR2_5316), Value((B12_103804 - A3_103803)), Value(0.42), TX(16900), Value(0.0)}; invoke(t262047, NM(126), SITE(173409), t262048, uint32_t(6)); }); });
{ double a2_103808 = A3_103803;
for (; (a2_103808 < B12_103804); (void)(a2_103808 = ({ double t262049 = a2_103808; (t262049 + (0.4 + (0.2 * num(call(R3_103802, undefined, nullptr, uint32_t(0)))))); }))) {
(void)({ const Value t262051 = p_103800; ({ const Value t262052[] = {listed({listed({Value(a2_103808), Value(({ double t262053 = G.FLOOR2_5316; (t262053 + (less(call(R3_103802, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.0 : 0.2)); }))}), listed({Value(a2_103808), Value(({ double t262054 = G.FLOOR2_5316; (t262054 + (less(call(R3_103802, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.2 : 0.42)); }))})}), TX(16901), Value(0.016)}; invoke(t262051, NM(183), SITE(173410), t262052, uint32_t(3)); }); });
} }
(void)({ const Value t262055 = p_103800; ({ const Value t262056[] = {listed({listed({Value(A3_103803), Value((G.FLOOR2_5316 + 0.2))}), listed({Value(B12_103804), Value((G.FLOOR2_5316 + 0.2))})}), TX(16902), Value(0.014)}; invoke(t262055, NM(183), SITE(173411), t262056, uint32_t(3)); }); });
(void)({ const Value t262057 = p_103800; ({ const Value t262058[] = {listed({listed({Value((A3_103803 - 0.4)), Value((E2_103805 - 0.12))}), listed({Value((B12_103804 + 0.4)), Value((E2_103805 - 0.12))}), listed({Value((B12_103804 - 0.1)), Value(6.1)}), listed({Value((A3_103803 + 0.1)), Value(6.1)})}), TX(16903)}; invoke(t262057, NM(221), SITE(173412), t262058, uint32_t(2)); }); });
{ double y_103809 = E2_103805; double i_103810 = 0.0;
for (; (y_103809 < 6.05); (void)(y_103809 = (y_103809 + 0.24)), (i_103810 = (i_103810 + 1.0))) {
{
double q2_103811 = (((y_103809 - E2_103805) / 2.6) * 0.45);
(void)({ const Value t262060 = p_103800; ({ const Value t262061[] = {listed({listed({Value(((A3_103803 - 0.4) + q2_103811)), Value(y_103809)}), listed({Value(((B12_103804 + 0.4) - q2_103811)), Value(y_103809)})}), TX(16904), Value(0.02)}; invoke(t262060, NM(183), SITE(173413), t262061, uint32_t(3)); }); });
{ double a2_103812 = (((A3_103803 - 0.3) + q2_103811) + (double(i32(i_103810) & i32(1.0)) * 0.13));
for (; (a2_103812 < ((B12_103804 + 0.3) - q2_103811)); (void)(a2_103812 = (a2_103812 + 0.26))) {
if ((({ double t262063 = a2_103812; (t262063 > (num(element(b_103801, 0.0)) - 0.3)); }) && ({ double t262064 = a2_103812; less(Value(t262064), add(element(b_103801, 1.0), Value(0.3)), 0); }))) {
{
(void)({ const Value t262065 = p_103800; ({ const Value t262066[] = {listed({listed({Value(a2_103812), Value(y_103809)}), listed({Value(a2_103812), Value((y_103809 + 0.22))})}), TX(16905), Value(0.012)}; invoke(t262065, NM(183), SITE(173414), t262066, uint32_t(3)); }); });
if (less(call(R3_103802, undefined, nullptr, uint32_t(0)), Value(0.12), 0)) {
(void)({ const Value t262067 = p_103800; ({ const Value t262068[] = {Value((a2_103812 + 0.02)), Value((y_103809 + 0.02)), Value(0.22), Value(0.2), (less(call(R3_103802, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16906) : TX(16907)), Value(0.0)}; invoke(t262067, NM(126), SITE(173415), t262068, uint32_t(6)); }); });
}
}
}
} }
}
} }
(void)({ const Value t262069 = p_103800; ({ const Value t262070[] = {Value((A3_103803 - 0.45)), Value((E2_103805 - 0.2)), Value(((B12_103804 - A3_103803) + 0.9)), Value(0.1), TX(5411)}; invoke(t262069, NM(126), SITE(173416), t262070, uint32_t(5)); }); });
(void)({ const Value t262071 = p_103800; ({ const Value t262072[] = {listed({listed({Value((B12_103804 + 0.1)), Value((E2_103805 - 0.16))}), listed({Value((B12_103804 + 0.1)), Value(0.3)})}), TX(5411), Value(0.09)}; invoke(t262071, NM(255), SITE(173417), t262072, uint32_t(3)); }); });
if (less(element(b_103801, 1.0), Value(8.0), 1)) {
{
(void)({ const Value t262073 = p_103800; ({ const Value t262074[] = {Value((B12_103804 - 0.1)), Value((-0.3)), Value(0.75), Value(0.95), TX(16908), Value(1.0), Value(0.06)}; invoke(t262073, NM(126), SITE(173418), t262074, uint32_t(7)); }); });
for (Walk t262075(listed({Value(0.0), Value(0.32), Value(0.56)})); t262075.next();) { Value y_103813 = t262075.now();
(void)({ const Value t262076 = p_103800; ({ const Value t262077[] = {listed({listed({Value((B12_103804 - 0.1)), y_103813}), listed({Value((B12_103804 + 0.65)), y_103813})}), TX(16909), Value(0.03)}; invoke(t262076, NM(183), SITE(173419), t262077, uint32_t(3)); }); });
}
}
}
(void)({ const Value t262078 = p_103800; ({ const Value t262079[] = {Value(G.D0_5313), Value(G.FLOOR2_5316), Value(({ double t262080 = G.D1_5314; (t262080 - G.D0_5313); })), Value(({ double t262081 = G.DH_5315; (t262081 - G.FLOOR2_5316); })), TX(7179), Value(0.0)}; invoke(t262078, NM(126), SITE(173420), t262079, uint32_t(6)); }); });
(void)({ const Value t262082[] = {p_103800, Value(G.D0_5313), Value(0.3), Value(({ double t262083 = G.D1_5314; (t262083 - G.D0_5313); })), Value((G.DH_5315 - 0.3)), Value(0.19), TX(16910), R3_103802, Value(0.26)}; call(G.planks2_5299, undefined, t262082, uint32_t(9)); });
(void)({ const Value t262084 = p_103800; ({ const Value t262085[] = {Value(G.D0_5313), Value(G.FLOOR2_5316), Value(({ double t262086 = G.D1_5314; (t262086 - G.D0_5313); })), Value(0.48), ({ const Value t262087 = p_103800; ({ const Value t262088[] = {Value(0.0), Value(0.32), Value(0.0), Value(G.FLOOR2_5316), listed({Value(0.0), TX(16911)}), listed({Value(1.0), TX(16912)})}; invoke(t262087, NM(236), SITE(173421), t262088, uint32_t(6)); }); }), Value(0.0)}; invoke(t262084, NM(126), SITE(173422), t262085, uint32_t(6)); }); });
{ double i_103814 = 0.0;
for (; (i_103814 < 190.0); (i_103814 = (i_103814 + 1.0))) {
{
Value a2_103815 = ({ const Value t262090[] = {Value(G.D0_5313), Value(G.D1_5314), call(R3_103802, undefined, nullptr, uint32_t(0))}; call(G.mix34_5286, undefined, t262090, uint32_t(3)); }); double y_103816 = ({ double t262091 = G.FLOOR2_5316; (t262091 + (num(call(R3_103802, undefined, nullptr, uint32_t(0))) * 0.44)); }); double d_103817 = ((num(call(R3_103802, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5);
(void)({ const Value t262092 = p_103800; ({ const Value t262093[] = {listed({listed({a2_103815, Value(y_103816)}), listed({add(a2_103815, Value((0.13 * std::cos(d_103817)))), Value((y_103816 + (0.03 * std::sin((d_103817 * 5.0)))))})}), ({ Value t262094 = listed({TX(16913), TX(16914), TX(16915)}); element(t262094, double(i32((num(call(R3_103802, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.009)}; invoke(t262092, NM(183), SITE(173423), t262093, uint32_t(3)); }); });
}
} }
(void)({ const Value t262095 = p_103800; ({ const Value t262096[] = {Value(G.D0_5313), Value(1.86), Value(({ double t262097 = G.D1_5314; (t262097 - G.D0_5313); })), Value(0.13), TX(16916)}; invoke(t262095, NM(126), SITE(173424), t262096, uint32_t(5)); }); });
for (Walk t262098(listed({Value((-1.5)), Value(1.2)})); t262098.next();) { Value a2_103818 = t262098.now();
{
(void)({ const Value t262099 = p_103800; ({ const Value t262100[] = {a2_103818, Value(0.3), Value(0.15), Value(2.6), TX(16917)}; invoke(t262099, NM(126), SITE(173425), t262100, uint32_t(5)); }); });
(void)({ const Value t262101 = p_103800; ({ const Value t262102[] = {listed({listed({add(a2_103818, Value(0.15)), Value(1.9)}), listed({add(a2_103818, Value(0.6)), Value(2.6)})}), TX(16917), Value(0.1)}; invoke(t262101, NM(183), SITE(173426), t262102, uint32_t(3)); }); });
}
}
(void)({ const Value t262103 = p_103800; ({ const Value t262104[] = {Value((-2.45)), Value(1.99), Value(0.8), Value(0.05), TX(16918)}; invoke(t262103, NM(126), SITE(173427), t262104, uint32_t(5)); }); });
if (truthy(G.tins_1543)) { (void)({ const Value t262105 = p_103800; ({ const Value t262106[] = {Value((-2.4)), Value(2.04), Value(function(w19720, "", 1, {}, 2))}; invoke(t262105, NM(431), SITE(173428), t262106, uint32_t(3)); }); });
 }
(void)({ const Value t262107 = p_103800; ({ const Value t262108[] = {listed({listed({Value((-0.72)), Value(1.96)}), listed({Value((-0.72)), Value(1.25)})}), TX(16919), Value(0.035)}; invoke(t262107, NM(183), SITE(173429), t262108, uint32_t(3)); }); });
for (Walk t262109(listed({Value((-0.09)), Value((-0.03)), Value(0.03), Value(0.09)})); t262109.next();) { Value d_103820 = t262109.now();
(void)({ const Value t262110 = p_103800; ({ const Value t262111[] = {listed({listed({Value(((-0.72) + (num(d_103820) * 0.7))), Value(1.27)}), listed({add(Value((-0.72)), d_103820), Value(0.98)})}), TX(7000), Value(0.014)}; invoke(t262110, NM(183), SITE(173430), t262111, uint32_t(3)); }); });
}
(void)({ const Value t262112 = p_103800; ({ const Value t262113[] = {listed({listed({Value((-0.81)), Value(1.26)}), listed({Value((-0.63)), Value(1.26)})}), TX(7000), Value(0.022)}; invoke(t262112, NM(183), SITE(173431), t262113, uint32_t(3)); }); });
(void)({ const Value t262114 = p_103800; ({ const Value t262115[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU81_5283, TX(16920), Value(0.06)}; invoke(t262114, NM(175), SITE(173432), t262115, uint32_t(7)); }); });
(void)({ const Value t262116 = p_103800; ({ const Value t262117[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU81_5283, TX(7179), Value(0.03)}; invoke(t262116, NM(175), SITE(173433), t262117, uint32_t(7)); }); });
(void)({ const Value t262118 = p_103800; ({ const Value t262119[] = {Value(2.35), Value(2.22), Value(function(w19721, "", 1, {}, 2))}; invoke(t262118, NM(431), SITE(173434), t262119, uint32_t(3)); }); });

(void)f19722(2.72, 0.2, p_103800, R3_103802);
(void)f19722(2.82, 0.66, p_103800, R3_103802);
(void)f19722(1.95, 0.22, p_103800, R3_103802);
(void)({ const Value t262120 = p_103800; ({ const Value t262121[] = {Value((G.D0_5313 - 3.3)), Value((G.DH_5315 + 0.1)), Value((({ double t262122 = G.D1_5314; (t262122 - G.D0_5313); }) + 6.6)), Value(0.09), TX(6393)}; invoke(t262120, NM(126), SITE(173435), t262121, uint32_t(5)); }); });
for (Walk t262123(listed({listed({Value((G.D0_5313 - 3.25)), Value(3.15)}), listed({Value((G.D1_5314 + 0.1)), Value(3.15)})})); t262123.next();) { const Value t262124 = listOf(t262123.now()); Value a2_103828 = element(t262124, 0.0); Value w_103829 = element(t262124, 1.0);
{
(void)({ const Value t262125[] = {p_103800, a2_103828, Value((G.FLOOR2_5316 + 0.08)), w_103829, Value((G.DH_5315 - 0.02)), Value(0.24), TX(16921), R3_103802, Value(0.25)}; call(G.planks2_5299, undefined, t262125, uint32_t(9)); });
for (Walk t262126(listed({listed({Value(0.06), Value(0.16), Value((num(w_103829) - 0.06)), Value(1.42)}), listed({Value(0.06), Value(1.5), Value((num(w_103829) - 0.06)), Value(2.76)})})); t262126.next();) { const Value t262127 = listOf(t262126.now()); Value c2_103830 = element(t262127, 0.0); Value d_103831 = element(t262127, 1.0); Value e_103832 = element(t262127, 2.0); Value f3_103833 = element(t262127, 3.0);
(void)({ const Value t262128 = p_103800; ({ const Value t262129[] = {listed({listed({add(a2_103828, c2_103830), d_103831}), listed({add(a2_103828, e_103832), f3_103833})}), TX(16922), Value(0.11)}; invoke(t262128, NM(183), SITE(173436), t262129, uint32_t(3)); }); });
}
for (Walk t262130(listed({Value(0.02), Value(1.46), Value(2.78)})); t262130.next();) { Value y_103834 = t262130.now();
(void)({ const Value t262131 = p_103800; ({ const Value t262132[] = {a2_103828, Value((num(y_103834) - 0.05)), w_103829, Value(0.13), TX(16922), TX(16923), Value(0.0), Value(0.01)}; invoke(t262131, NM(126), SITE(173437), t262132, uint32_t(8)); }); });
}
for (Walk t262133(listed({Value(0.5), Value((num(w_103829) - 0.5))})); t262133.next();) { Value q2_103835 = t262133.now();
{
(void)({ const Value t262134 = p_103800; ({ const Value t262135[] = {Value((num(add(a2_103828, q2_103835)) - 0.03)), Value((G.DH_5315 - 0.08)), Value(0.06), Value(0.24), TX(3981)}; invoke(t262134, NM(126), SITE(173438), t262135, uint32_t(5)); }); });
(void)({ const Value t262136 = p_103800; ({ const Value t262137[] = {add(a2_103828, q2_103835), Value((G.DH_5315 + 0.16)), Value(0.07), TX(1636)}; invoke(t262136, NM(112), SITE(173439), t262137, uint32_t(4)); }); });
}
}
}
}
for (Walk t262138(listed({Value((G.D0_5313 - 0.1)), Value((G.D1_5314 - 0.04))})); t262138.next();) { Value a2_103836 = t262138.now();
(void)({ const Value t262139 = p_103800; ({ const Value t262140[] = {a2_103836, Value(G.FLOOR2_5316), Value(0.14), Value((G.DH_5315 + 0.16)), TX(16924)}; invoke(t262139, NM(126), SITE(173440), t262140, uint32_t(5)); }); });
}
(void)({ const Value t262141 = p_103800; ({ const Value t262142[] = {Value((G.D0_5313 - 0.1)), Value((G.DH_5315 - 0.02)), Value((({ double t262143 = G.D1_5314; (t262143 - G.D0_5313); }) + 0.2)), Value(0.14), TX(16924)}; invoke(t262141, NM(126), SITE(173441), t262142, uint32_t(5)); }); });
(void)({ const Value t262144[] = {p_103800, b_103801, Value(G.FLOOR2_5316), TX(16925), TX(16926), R3_103802, Value(20.0)}; call(G.wet6_5301, undefined, t262144, uint32_t(7)); });
for (Walk t262145(listed({Value((-0.62)), Value((-1.35)), Value((-2.3))})); t262145.next();) { Value y_103837 = t262145.now();
(void)({ const Value t262146 = p_103800; ({ const Value t262147[] = {({ const Value t262148 = global(NM(154), SITE(173442)); ({ const Value t262149[] = {made(SHAPE(11), {Value(24.0)}), Value(function(w19723, "", 2, {b_103801, y_103837}, 2))}; invoke(t262148, NM(100), SITE(173443), t262149, uint32_t(2)); }); }), TX(16927), Value(0.1)}; invoke(t262146, NM(183), SITE(173444), t262147, uint32_t(3)); }); });
}
(void)({ const Value t262150[] = {p_103800, listed({listed({Value((-1.3)), Value((-0.85)), Value(0.72)}), listed({Value(2.3), Value((-1.25)), Value(1.05)}), listed({Value((-5.0)), Value((-0.8)), Value(0.8)}), listed({Value(6.4), Value((-0.75)), Value(0.9)})})}; call(G.pools3_5302, undefined, t262150, uint32_t(2)); });
if (less(element(b_103801, 1.0), Value(9.0), 1)) {
{
(void)({ const Value t262151 = p_103800; ({ const Value t262152[] = {Value(8.75), Value((-0.35)), Value(function(w19724, "", 1, {}, 2))}; invoke(t262151, NM(431), SITE(173445), t262152, uint32_t(3)); }); });
}
}
if (less(element(b_103801, 0.0), Value((-7.0)), 0)) {
{
for (Walk t262153(listed({Value(0.35), Value(0.75), Value(1.1)})); t262153.next();) { Value y_103841 = t262153.now();
(void)({ const Value t262154 = p_103800; ({ const Value t262155[] = {Value((-10.6)), y_103841, Value(4.1), Value(0.08), TX(16928)}; invoke(t262154, NM(126), SITE(173446), t262155, uint32_t(5)); }); });
}
for (Walk t262156(listed({Value((-10.2)), Value((-8.6)), Value((-6.7))})); t262156.next();) { Value a2_103842 = t262156.now();
(void)({ const Value t262157 = p_103800; ({ const Value t262158[] = {a2_103842, Value((-0.2)), Value(0.12), Value(1.5), TX(16928)}; invoke(t262157, NM(126), SITE(173447), t262158, uint32_t(5)); }); });
}
}
}
return undefined;
}
// X 165264
Value w19729(const Call& c) { (void)c;   const double K_103860 = num(c.fn->held_()[0]);  Value m3_103861 = c[0]; 
return Value((num(m3_103861) * K_103860));
}
// tap 165781
Value w19803(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_104139 = c[0]; 
if (!truthy(element(get(self, NM(3993), SITE(173968)), id_104139))) {
return undefined;
}
if (!looseEqual(get(self, NM(1313), SITE(173969)), null)) {
return undefined;
}
if (equal(get(self, NM(101), SITE(173970)), id_104139)) {
{
if ((equal(id_104139, TX(3013)) && !truthy(get(self, NM(523), SITE(173971))))) {
{
(void)({ const double t262977 = 0.0; set(self, NM(1313), Value(t262977), SITE(173972)); t262977; });
(void)({ Value t262979; t262979 = ({ const Value t262980 = get(get(self, NM(3527), SITE(173973)), NM(902), SITE(173974)); if (t262980.none()) goto L262978; invoke(t262980, NM(3968), SITE(173975), nullptr, uint32_t(0)); }); L262978: t262979; });
(void)({ const double t262981 = 99.0; set(self, NM(3623), Value(t262981), SITE(173976)); t262981; });
(void)({ Value t262983; t262983 = ({ const Value t262984 = get(get(self, NM(3527), SITE(173977)), NM(902), SITE(173978)); if (t262984.none()) goto L262982; ({ const Value t262985[] = {TX(4520), Value((-7.0)), Value(0.8), Value(function(w19804, "", 0, {}, 2)), null, Value(object())}; invoke(t262984, NM(890), SITE(173979), t262985, uint32_t(6)); }); }); L262982: t262983; });
return undefined;
}
}
(void)({ const Value t262986 = self; ({ const Value t262987[] = {id_104139}; invoke(t262986, NM(2799), SITE(173980), t262987, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t262988 = self; ({ const Value t262989[] = {id_104139}; invoke(t262988, NM(1461), SITE(173981), t262989, uint32_t(1)); }); });
return undefined;
}
// engine 165955
Value w19819(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_104172 = get(self, NM(1916), SITE(174202));
if ((!truthy(e_104172) || !equal(get(self, NM(101), SITE(174203)), TX(3014)))) {
return undefined;
}
Value t_104173 = get(self, NM(122), SITE(174204)); Value go4_104174 = ({ const Value t263216 = get(get(self, NM(3527), SITE(174205)), NM(932), SITE(174206)); invoke(t263216, NM(1450), SITE(174207), nullptr, uint32_t(0)); }); Value want_104175 = ({ const bool t263225 = !truthy(go4_104174); !t263225 ? Value(t263225) : ({ const Value t263224 = ({ const Value t263217 = G.TRY2_5311; ({ const Value t263218[] = {Value(function(w19820, "", 1, {t_104173}, 2))}; invoke(t263217, NM(55), SITE(174208), t263218, uint32_t(1)); }); }); truthy(t263224) ? t263224 : Value((less(t_104173, Value(G.START4_5312), 3) && ({ ({ const Value t263220 = e_104172; Value t263219 = get(t263220, NM(2303), SITE(174209)); if (t263219.none()) { t263219 = ({ const Value t263221 = global(NM(1028), SITE(174211)); invoke(t263221, NM(939), SITE(174212), nullptr, uint32_t(0)); }); set(t263220, NM(2303), t263219, SITE(174210)); } t263219; }); ((({ Value t263223 = ({ const Value t263222 = global(NM(1028), SITE(174213)); invoke(t263222, NM(939), SITE(174214), nullptr, uint32_t(0)); }); (num(t263223) - num(get(e_104172, NM(2303), SITE(174215)))); }) < 6000.0)); }))); }); });
if (!equal(want_104175, get(e_104172, NM(101), SITE(174216)))) {
{
(void)({ const Value t263226 = want_104175; set(e_104172, NM(101), t263226, SITE(174217)); t263226; });
(void)({ const Value t263227 = get(get(self, NM(3527), SITE(174218)), NM(932), SITE(174219)); ({ const Value t263228[] = {want_104175}; invoke(t263227, NM(363), SITE(174220), t263228, uint32_t(1)); }); });
}
}
return undefined;
}
// function 166555
Value w19890(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value uu_104577 = c.fn->held_()[0]; const double u_104572 = num(c.fn->held_()[1]); const Value vv_104578 = c.fn->held_()[2]; const Value r_104576 = c.fn->held_()[3]; Box* i_104571 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_104583 = c[0]; 
return ({ const Value t264195 = p_104583; ({ const Value t264196[] = {Value((num(uu_104577) * u_104572)), Value((num(vv_104578) * u_104572)), Value(function(w19891, "", 1, {self}, 2)), Value(({ double t264198 = (num(r_104576) * u_104572); (t264198 + (((num(({ const Value t264197[] = {Value(5.0), i_104571->v}; call(G.hash_226, undefined, t264197, uint32_t(2)); })) - 0.5) * 0.9) * std::sin((u_104572 * M_PI)))); })), Value(1.0), Value((1.0 - ((0.45 * std::sin((u_104572 * M_PI))) * num(({ const Value t264199[] = {Value(6.0), i_104571->v}; call(G.hash_226, undefined, t264199, uint32_t(2)); })))))}; invoke(t264195, NM(431), SITE(175057), t264196, uint32_t(6)); }); });
}
// paper 166559
Value w19892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on13_104585 = equal(get(self, NM(101), SITE(175059)), TX(3013)); Value t_104586 = (on13_104585 ? get(self, NM(122), SITE(175060)) : Value(0.0)); Value u_104587 = (!looseEqual(get(self, NM(1313), SITE(175062)), null) ? ({ const Value t264202[] = {get(self, NM(1313), SITE(175061)), Value(0.05), Value(0.95)}; call(G.st2_5344, undefined, t264202, uint32_t(3)); }) : Value(0.0)); Value k_104588 = get(get(self, NM(171), SITE(175063)), NM(135), SITE(175064)); double w_104589 = 0.15; double h4_104590 = 0.196;
(void)({ const Value t264203 = self; ({ const Value t264204[] = {Value(2.0), Value(0.0), Value((-0.006)), Value(0.1), Value(0.125), Value(0.5)}; invoke(t264203, NM(4011), SITE(175065), t264204, uint32_t(6)); }); });
Value sheet10_104591 = Value(function(w19893, "sheet10", 4, {Value(w_104589), Value(h4_104590), self}, 2));
(void)({ const Value t264205[] = {Value(0.05), TX(17148), Value(0.0)}; call(sheet10_104591, undefined, t264205, uint32_t(3)); });
(void)({ const Value t264206[] = {Value((-0.035)), TX(17149), Value(0.002), Value(function(w19896, "", 1, {Value(w_104589), Value(h4_104590), u_104587, self}, 2))}; call(sheet10_104591, undefined, t264206, uint32_t(4)); });
double c2_104592 = std::cos((-0.035)); double s2_104593 = std::sin((-0.035)); Value q2_104594 = ({ const Value t264207 = get(self, NM(239), SITE(175066)); truthy(t264207) ? t264207 : listed({Value(0.0), Value(0.0)}); }); Value px3_104595 = add(element(q2_104594, 0.0), Value(0.004)); double py2_104596 = ((num(element(q2_104594, 1.0)) - (h4_104590 / 2.0)) + 0.03); double over21_104597 = (!looseEqual(get(self, NM(1313), SITE(175067)), null) ? 0.003 : 0.014); Value tip2_104598 = listed({Value((((num(px3_104595) * c2_104592) - (py2_104596 * s2_104593)) - 0.012)), Value(((num(px3_104595) * s2_104593) + (py2_104596 * c2_104592))), Value(over21_104597)}); Value end_104599 = listed({add(element(tip2_104598, 0.0), Value(0.055)), add(element(tip2_104598, 1.0), Value(0.03)), Value((0.115 + over21_104597))}); Value up6_104600 = (on13_104585 ? ({ const Value t264208[] = {t_104586, Value(0.15), Value(0.55)}; call(G.st2_5344, undefined, t264208, uint32_t(3)); }) : Value(0.0)); Value A3_104601 = listed({Value(0.082), Value((-0.075)), Value(0.005)}); Value B12_104602 = listed({Value(0.098), Value(0.06), Value(0.005)}); Value a2_104604 = f19898(A3_104601, tip2_104598, up6_104600); Value b_104605 = f19898(B12_104602, end_104599, up6_104600); Value P14_104606 = Value(function(w19900, "P14", 1, {self}, 2)); Value x_104607 = get(self, NM(7), SITE(175068)); const Value t264210 = listOf(({ const Value t264209[] = {a2_104604}; call(P14_104606, undefined, t264209, uint32_t(1)); })); Value x02_104608 = element(t264210, 0.0); Value y02_104609 = element(t264210, 1.0); const Value t264212 = listOf(({ const Value t264211[] = {b_104605}; call(P14_104606, undefined, t264211, uint32_t(1)); })); Value x12_104610 = element(t264212, 0.0); Value y12_104611 = element(t264212, 1.0); const Value t264214 = listOf(({ const Value t264213[] = {listed({element(a2_104604, 0.0), element(a2_104604, 1.0), Value(0.0)})}; call(P14_104606, undefined, t264213, uint32_t(1)); })); Value g0_104612 = element(t264214, 0.0); Value h0_104613 = element(t264214, 1.0); const Value t264218 = listOf(({ const Value t264215[] = {listed({({ Value t264216 = add(element(b_104605, 0.0), Value(0.012)); add(t264216, Value((0.02 * num(up6_104600)))); }), Value(({ Value t264217 = element(b_104605, 1.0); (num(t264217) - (0.02 * num(up6_104600))); })), Value(0.0)})}; call(P14_104606, undefined, t264215, uint32_t(1)); })); Value g1_104614 = element(t264218, 0.0); Value h1_104615 = element(t264218, 1.0);
(void)({ const Value t264219 = TX(82); set(x_104607, NM(157), t264219, SITE(175069)); t264219; });
(void)({ const Value t264220 = TX(17150); set(x_104607, NM(158), t264220, SITE(175070)); t264220; });
(void)({ const double t264221 = (0.009 * num(k_104588)); set(x_104607, NM(162), Value(t264221), SITE(175071)); t264221; });
(void)({ const Value t264222 = x_104607; invoke(t264222, NM(159), SITE(175072), nullptr, uint32_t(0)); });
(void)({ const Value t264223 = x_104607; ({ const Value t264224[] = {add(g0_104612, Value(1.0)), add(h0_104613, Value(1.0))}; invoke(t264223, NM(166), SITE(175073), t264224, uint32_t(2)); }); });
(void)({ const Value t264225 = x_104607; ({ const Value t264226[] = {add(g1_104614, Value(1.0)), add(h1_104615, Value(1.0))}; invoke(t264225, NM(165), SITE(175074), t264226, uint32_t(2)); }); });
(void)({ const Value t264227 = x_104607; invoke(t264227, NM(163), SITE(175075), nullptr, uint32_t(0)); });

(void)({ const Value t264228 = TX(666); set(x_104607, NM(157), t264228, SITE(175076)); t264228; });
(void)f19902(0.0, 0.12, 0.0065, G.INK17_5340, x_104607, k_104588, x02_104608, x12_104610, y02_104609, y12_104611);
(void)f19902(0.02, 0.12, 0.004, TX(3852), x_104607, k_104588, x02_104608, x12_104610, y02_104609, y12_104611);
(void)({ const Value t264229 = TX(82); set(x_104607, NM(157), t264229, SITE(175077)); t264229; });
(void)f19902(0.13, 0.97, 0.0135, G.INK17_5340, x_104607, k_104588, x02_104608, x12_104610, y02_104609, y12_104611);
(void)f19902(0.13, 0.97, 0.0105, TX(17151), x_104607, k_104588, x02_104608, x12_104610, y02_104609, y12_104611);
(void)f19902(0.16, 0.94, 0.003, TX(17152), x_104607, k_104588, x02_104608, x12_104610, y02_104609, y12_104611);
(void)({ const Value t264230 = TX(666); set(x_104607, NM(157), t264230, SITE(175078)); t264230; });
(void)f19902(0.5, 0.54, 0.0125, TX(3852), x_104607, k_104588, x02_104608, x12_104610, y02_104609, y12_104611);
(void)f19902(0.58, 0.92, 0.003, TX(3852), x_104607, k_104588, x02_104608, x12_104610, y02_104609, y12_104611);
return undefined;
}
// function 166784
Value w19925(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value till2_104679 = c.fn->held_()[0];   
return Value((num(till2_104679) - num(get(self, NM(122), SITE(175215)))));
}
// function 166850
Value w19933(const Call& c) { Globals& G = *now_; (void)c;   const Value skin3_104719 = c.fn->held_()[0]; const bool oil3_104720 = truthy(c.fn->held_()[1]); const Value cloth4_104717 = c.fn->held_()[2]; const Value cuff2_104718 = c.fn->held_()[3]; const Value a2_104716 = c.fn->held_()[4];  Value p2_104721 = c[0]; 
(void)({ const Value t264472 = p2_104721; ({ const Value t264473[] = {listed({listed({Value(0.088), Value(0.012)}), listed({Value(0.05), Value(0.026)}), listed({Value(0.012), Value(0.012)})}), skin3_104719, Value(0.017)}; invoke(t264472, NM(255), SITE(175283), t264473, uint32_t(3)); }); });
(void)({ const Value t264474 = p2_104721; ({ const Value t264475[] = {TX(17171), skin3_104719, G.INK18_5366, Value(0.0018)}; invoke(t264474, NM(217), SITE(175284), t264475, uint32_t(4)); }); });
(void)({ const Value t264476 = p2_104721; ({ const Value t264477[] = {listed({listed({Value(0.084), Value(0.022)}), listed({Value(0.04), Value(0.035)}), listed({Value((-0.004)), Value(0.006)})}), skin3_104719, Value(0.0185)}; invoke(t264476, NM(255), SITE(175285), t264477, uint32_t(3)); }); });
(void)({ const Value t264478 = p2_104721; ({ const Value t264479[] = {listed({listed({Value(0.086), Value(0.02)}), listed({Value(0.06), Value(0.028)})}), skin3_104719, Value(0.017)}; invoke(t264478, NM(183), SITE(175286), t264479, uint32_t(3)); }); });
(void)({ const Value t264480 = p2_104721; ({ const Value t264481[] = {listed({listed({Value(0.02), Value(0.021)}), listed({Value(0.027), Value(0.026)})}), TX(17172), Value(0.0014)}; invoke(t264480, NM(183), SITE(175287), t264481, uint32_t(3)); }); });
(void)({ const Value t264482 = p2_104721; ({ const Value t264483[] = {listed({listed({Value(0.08), Value((-0.014))}), listed({Value(0.034), Value((-0.022))}), listed({Value(0.001), Value((-0.004))})}), skin3_104719, Value(0.0185)}; invoke(t264482, NM(255), SITE(175288), t264483, uint32_t(3)); }); });
(void)({ const Value t264484 = p2_104721; ({ const Value t264485[] = {listed({listed({Value(0.086), Value((-0.013))}), listed({Value(0.066), Value((-0.017))})}), skin3_104719, Value(0.017)}; invoke(t264484, NM(183), SITE(175289), t264485, uint32_t(3)); }); });
(void)({ const Value t264486 = p2_104721; ({ const Value t264487[] = {Value(0.005), Value((-0.004)), Value(0.005), Value(0.004), TX(16833), Value(0.0)}; invoke(t264486, NM(216), SITE(175290), t264487, uint32_t(6)); }); });
if (oil3_104720) {
{
(void)({ const Value t264488 = p2_104721; ({ const Value t264489[] = {Value(0.09), Value(0.006), Value(0.006), TX(17173), Value(0.0)}; invoke(t264488, NM(112), SITE(175291), t264489, uint32_t(5)); }); });
(void)({ const Value t264490 = p2_104721; ({ const Value t264491[] = {Value(0.106), Value((-0.012)), Value(0.004), TX(17173), Value(0.0)}; invoke(t264490, NM(112), SITE(175292), t264491, uint32_t(5)); }); });
}
}
(void)({ const Value t264492 = p2_104721; ({ const Value t264493[] = {listed({listed({Value(0.146), Value((-0.047))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.146), Value(0.05)})}), ({ const Value t264494 = p2_104721; ({ const Value t264495[] = {Value(0.0), Value((-0.05)), Value(0.0), Value(0.06), listed({Value(0.0), TX(3768)}), listed({Value(1.0), TX(1443)})}; invoke(t264494, NM(236), SITE(175293), t264495, uint32_t(6)); }); }), Value(0.0)}; invoke(t264492, NM(221), SITE(175294), t264493, uint32_t(3)); }); });
(void)({ const Value t264496 = p2_104721; ({ const Value t264497[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.142), Value(0.049)})}), cloth4_104717, G.INK18_5366, Value(0.002)}; invoke(t264496, NM(221), SITE(175295), t264497, uint32_t(4)); }); });
(void)({ const Value t264498 = p2_104721; ({ const Value t264499[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value((-0.045))}), listed({Value(0.142), Value((-0.022))})}), TX(17174), Value(0.0)}; invoke(t264498, NM(221), SITE(175296), t264499, uint32_t(3)); }); });
for (Walk t264500(listed({listed({Value(0.2), Value(0.03)}), listed({Value(0.25), Value((-0.01))}), listed({Value(0.33), Value(0.035)})})); t264500.next();) { const Value t264501 = listOf(t264500.now()); Value u_104722 = element(t264501, 0.0); Value h4_104723 = element(t264501, 1.0);
(void)({ const Value t264502 = p2_104721; ({ const Value t264503[] = {listed({listed({u_104722, h4_104723}), listed({add(u_104722, Value(0.022)), Value((num(h4_104723) - 0.032))})}), TX(17175), Value(0.002)}; invoke(t264502, NM(183), SITE(175297), t264503, uint32_t(3)); }); });
}
(void)({ const Value t264504 = p2_104721; ({ const Value t264505[] = {Value(0.12), Value((-0.041)), Value(0.03), Value(0.086), cuff2_104718, G.INK18_5366, Value(0.005), Value(0.0018)}; invoke(t264504, NM(126), SITE(175298), t264505, uint32_t(8)); }); });
if (equal(get(a2_104716, NM(909), SITE(175299)), TX(3023))) {
(void)({ const Value t264506 = p2_104721; ({ const Value t264507[] = {Value(0.135), Value((-0.016)), Value(0.0045), TX(17176), G.INK18_5366, Value(0.001)}; invoke(t264506, NM(112), SITE(175300), t264507, uint32_t(6)); }); });
}
if ((equal(get(a2_104716, NM(909), SITE(175301)), TX(3568)) || equal(cuff2_104718, TX(3704)))) {
(void)({ const Value t264508 = p2_104721; ({ const Value t264509[] = {Value(0.135), Value((-0.018)), Value(0.004), TX(17177), Value(0.0)}; invoke(t264508, NM(112), SITE(175302), t264509, uint32_t(5)); }); });
}
return undefined;
}
// function 166982
Value w19949(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value n3_104766 = c.fn->held_()[0]; const double gap3_104767 = num(c.fn->held_()[1]); const Value p_104764 = c.fn->held_()[2]; const Value size2_104768 = c.fn->held_()[3];  const Value t264694 = listOf(c[0]); Value at14_104769 = element(t264694, 0.0); Value what_104770 = element(t264694, 1.0); Value v_104771 = element(t264694, 2.0); Value i_104772 = c[1]; 
double u_104773 = (num(get(self, NM(122), SITE(175457))) - num(at14_104769));
if ((u_104773 <= 0.0)) {
return undefined;
}
double a2_104774 = ({ double t264696 = ({ double t264695 = (G.WIDE13_5372 / 2.0); (t264695 + ((num(i_104772) - ((num(n3_104766) - 1.0) / 2.0)) * gap3_104767)); }); (t264696 - (less(n3_104766, Value(4.0), 0) ? 0.12 : 0.0)); }); Value y_104775 = ({ Value t264700 = ({ const Value t264697 = self; ({ const Value t264698[] = {Value(a2_104774)}; invoke(t264697, NM(48), SITE(175458), t264698, uint32_t(1)); }); }); add(t264700, Value((0.14 * (1.0 - num(({ const Value t264699[] = {Value(u_104773), Value(0.0), Value(0.24)}; call(G.st3_5370, undefined, t264699, uint32_t(3)); })))))); }); double sway2_104776 = (truthy(get(self, NM(523), SITE(175459))) ? 0.0 : (((0.34 * std::exp(((-3.4) * u_104773))) * std::cos((u_104773 * 8.5))) * (truthy(Jmod(num(i_104772), 2.0)) ? 1.0 : (-1.0)))); const Value t264701 = listOf(G.SLIP_5379); Value w_104777 = element(t264701, 0.0); Value h4_104778 = element(t264701, 1.0); double lean5_104779 = ((num(({ const Value t264702[] = {Value(8.0), i_104772}; call(G.hash_226, undefined, t264702, uint32_t(2)); })) - 0.5) * 0.06);
(void)({ const Value t264703 = p_104764; ({ const Value t264704[] = {Value((a2_104774 + 0.004)), Value((num(y_104775) - 0.004)), Value(function(w19950, "", 1, {w_104777, h4_104778}, 2)), Value((sway2_104776 + lean5_104779))}; invoke(t264703, NM(431), SITE(175460), t264704, uint32_t(4)); }); });
(void)({ const Value t264705 = p_104764; ({ const Value t264706[] = {Value(a2_104774), y_104775, Value(function(w19951, "", 1, {w_104777, h4_104778, i_104772, what_104770, size2_104768, v_104771, self}, 2)), Value((sway2_104776 + lean5_104779))}; invoke(t264705, NM(431), SITE(175461), t264706, uint32_t(4)); }); });
return undefined;
}
// bake 167175
Value w19976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t264918 = listOf(({ const Value t264916 = self; ({ const Value t264917[] = {Value(G.HIGH11_5394), Value(G.LOW14_5395)}; invoke(t264916, NM(2577), SITE(175608), t264917, uint32_t(2)); }); })); Value b_104853 = element(t264918, 0.0); Value l_104854 = element(t264918, 1.0); Value d_104855 = element(t264918, 2.0); Value k_104856 = get(self, NM(135), SITE(175609)); Value x_104857 = ({ const Value t264919 = b_104853; ({ const Value t264920[] = {TX(19)}; invoke(t264919, NM(41), SITE(175610), t264920, uint32_t(1)); }); }); Value p_104858 = ({ const Value t264921[] = {x_104857, k_104856}; construct(G.Pen7_5389, t264921, uint32_t(2)); }); const Value t264922 = listOf(G.PANE3_5396); Value a2_104859 = element(t264922, 0.0); Value y02_104860 = element(t264922, 1.0); Value w_104861 = element(t264922, 2.0); Value h4_104862 = element(t264922, 3.0); double f3_104863 = 0.026; double g_104864 = 0.018;
(void)({ const bool t264923 = true; set(p_104858, NM(832), Value(t264923), SITE(175611)); t264923; });
(void)({ const Value t264924 = self; ({ const Value t264925[] = {x_104857, b_104853, d_104855}; invoke(t264924, NM(341), SITE(175612), t264925, uint32_t(3)); }); });
(void)({ const Value t264926 = p_104858; ({ const Value t264927[] = {Value(0.0), get(self, NM(224), SITE(175613)), Value(function(w19977, "", 1, {a2_104859, Value(f3_104863), Value(g_104864), y02_104860, w_104861, h4_104862, self}, 2))}; invoke(t264926, NM(53), SITE(175614), t264927, uint32_t(3)); }); });
(void)({ const Value t264928 = x_104857; ({ const Value t264929[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t264928, NM(1039), SITE(175615), t264929, uint32_t(6)); }); });
(void)({ const Value t264930 = x_104857; ({ const Value t264931[] = {Value((num(a2_104859) * num(k_104856))), Value(({ Value t264932 = get(self, NM(224), SITE(175616)); (num(t264932) - (num(add(y02_104860, h4_104862)) * num(k_104856))); })), Value((num(w_104861) * num(k_104856))), Value((num(h4_104862) * num(k_104856)))}; invoke(t264930, NM(1771), SITE(175617), t264931, uint32_t(4)); }); });
Value y_104865 = ({ const Value t264933 = l_104854; ({ const Value t264934[] = {TX(19)}; invoke(t264933, NM(41), SITE(175618), t264934, uint32_t(1)); }); });
(void)({ const Value t264935 = TX(17238); set(y_104865, NM(25), t264935, SITE(175619)); t264935; });
(void)({ const Value t264936 = y_104865; ({ const Value t264937[] = {Value(0.0), Value(0.0), get(l_104854, NM(27), SITE(175620)), get(l_104854, NM(40), SITE(175621))}; invoke(t264936, NM(44), SITE(175622), t264937, uint32_t(4)); }); });
(void)({ const Value t264938 = TX(296); set(y_104865, NM(220), t264938, SITE(175623)); t264938; });
(void)({ double t264939 = (num(get(l_104854, NM(27), SITE(175624))) * 0.66); double t264940 = (num(get(l_104854, NM(40), SITE(175625))) * 0.1); double t264941 = (num(get(l_104854, NM(27), SITE(175626))) * 0.72); double t264942 = (num(get(l_104854, NM(40), SITE(175627))) * 1.1); f1760(y_104865, Value(t264939), Value(t264940), Value(t264941), Value(t264942), listed({Value(255.0), Value(214.0), Value(158.0)}), Value(0.6)); });
(void)({ double t264943 = (num(get(l_104854, NM(27), SITE(175628))) * 0.74); double t264944 = (num(get(l_104854, NM(40), SITE(175629))) * 0.4); double t264945 = (num(get(l_104854, NM(27), SITE(175630))) * 0.4); double t264946 = (num(get(l_104854, NM(40), SITE(175631))) * 0.7); f1760(y_104865, Value(t264943), Value(t264944), Value(t264945), Value(t264946), listed({Value(255.0), Value(220.0), Value(172.0)}), Value(0.22)); });
(void)({ const Value t264947 = TX(97); set(y_104865, NM(220), t264947, SITE(175632)); t264947; });
(void)({ const Value t264948 = TX(17239); set(y_104865, NM(25), t264948, SITE(175633)); t264948; });
(void)({ const Value t264949 = y_104865; ({ const Value t264950[] = {Value((num(a2_104859) * num(k_104856))), Value(({ Value t264951 = get(self, NM(224), SITE(175634)); (num(t264951) - (num(add(y02_104860, h4_104862)) * num(k_104856))); })), Value((num(w_104861) * num(k_104856))), Value((num(h4_104862) * num(k_104856)))}; invoke(t264949, NM(44), SITE(175635), t264950, uint32_t(4)); }); });
(void)({ const Value t264952 = self; invoke(t264952, NM(2925), SITE(175636), nullptr, uint32_t(0)); });
return undefined;
}
// function 167923
Value w20080(const Call& c) { Globals& G = *now_; (void)c;   Box* i_105326 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_105327 = c[0]; 
return ({ const Value t266031[] = {p3_105327, Value((0.16 + (0.022 * num(i_105326->v))))}; call(G.spanner_1530, undefined, t266031, uint32_t(2)); });
}
// function 167999
Value w20096(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105365 = c[0]; 
return ({ const Value t266098 = p3_105365; ({ const Value t266099[] = {Value((-0.02)), Value(0.0), Value(0.1), Value(0.17), TX(17373), G.INK20_5413, Value(0.004), Value(0.008)}; invoke(t266098, NM(126), SITE(176183), t266099, uint32_t(8)); }); });
}
// rail2 169192
Value w20258(const Call& c) { Globals& G = *now_; (void)c;     Value p_105838 = c[0]; Value a2_105839 = c[1]; Value b_105840 = c[2]; Value t267339 = c[3]; if (t267339.undef()) t267339 = Value(0.2); Value y_105841 = t267339; Value t267340 = c[4]; if (t267340.undef()) t267340 = Value(object()); Value o_105842 = t267340; 
Value C5_105843 = (truthy(get(o_105842, NM(385), SITE(176752))) ? listed({listed({Value(0.0), TX(4725)}), listed({Value(0.45), TX(4724)}), listed({Value(1.0), TX(4723)})}) : listed({listed({Value(0.0), TX(4719)}), listed({Value(0.45), TX(4720)}), listed({Value(1.0), TX(1625)})}));
{ Value x_105844 = add(a2_105839, Value(0.3));
for (; less(x_105844, b_105840, 0); (void)(x_105844 = add(x_105844, Value(1.5)))) {
(void)({ const Value t267342 = p_105838; ({ const Value t267343[] = {x_105844, y_105841, Value(0.09), Value(0.62), (truthy(get(o_105842, NM(385), SITE(176753))) ? TX(17555) : TX(1625))}; invoke(t267342, NM(126), SITE(176754), t267343, uint32_t(5)); }); });
} }
(void)({ const Value t267344 = p_105838; ({ const Value t267345[] = {a2_105839, add(y_105841, Value(0.34)), Value((num(b_105840) - num(a2_105839))), Value(0.3), ({ const Value t267346 = p_105838; ({ Arr* t267347 = array(5); t267347->push(Value(0.0)); t267347->push(add(y_105841, Value(0.34))); t267347->push(Value(0.0)); t267347->push(add(y_105841, Value(0.64))); spread(t267347, C5_105843); const Value t267347r = invoke(t267346, NM(236), SITE(176755), t267347->a, uint32_t(t267347->n)); keep(t267347); t267347r; }); })}; invoke(t267344, NM(126), SITE(176756), t267345, uint32_t(5)); }); });
(void)({ const Value t267348 = p_105838; ({ const Value t267349[] = {a2_105839, add(y_105841, Value(0.475)), Value((num(b_105840) - num(a2_105839))), Value(0.025), TX(17556), Value(0.0)}; invoke(t267348, NM(126), SITE(176757), t267349, uint32_t(6)); }); });
if (truthy(get(o_105842, NM(385), SITE(176758)))) {
{ double i_105845 = 0.0;
for (; ({ double t267351 = i_105845; (t267351 < ((num(b_105840) - num(a2_105839)) * 9.0)); }); (i_105845 = (i_105845 + 1.0))) {
(void)({ const Value t267352 = p_105838; ({ const Value t267353[] = {({ Value t267356 = add(a2_105839, Value(0.05)); add(t267356, Value(({ Value t267355 = ({ const Value t267354[] = {Value(i_105845), Value(3.0)}; call(G.hash_226, undefined, t267354, uint32_t(2)); }); (num(t267355) * ((num(b_105840) - num(a2_105839)) - 0.1)); }))); }), ({ Value t267358 = add(y_105841, Value(0.37)); add(t267358, Value((0.24 * num(({ const Value t267357[] = {Value(i_105845), Value(4.0)}; call(G.hash_226, undefined, t267357, uint32_t(2)); }))))); }), Value((0.03 + (0.06 * num(({ const Value t267359[] = {Value(i_105845), Value(5.0)}; call(G.hash_226, undefined, t267359, uint32_t(2)); }))))), Value((0.015 + (0.03 * num(({ const Value t267360[] = {Value(i_105845), Value(6.0)}; call(G.hash_226, undefined, t267360, uint32_t(2)); }))))), (truthy(Jmod(i_105845, 3.0)) ? TX(17557) : TX(17558)), Value(0.0)}; invoke(t267352, NM(216), SITE(176759), t267353, uint32_t(6)); }); });
} }
}
return undefined;
}
// live 169673
Value w20347(const Call& c) { (void)c;     Value p_106122 = c[0]; Value t_106123 = c[1]; Value q2_106124 = c[2]; 
(void)({ const Value t268095 = p_106122; ({ const Value t268096[] = {listed({listed({Value(1.2), Value((-0.18))}), listed({Value(6.0), Value((-0.18))})}), TX(17671), Value(0.022)}; invoke(t268095, NM(183), SITE(177117), t268096, uint32_t(3)); }); });
(void)({ const Value t268097 = p_106122; ({ const Value t268098[] = {listed({listed({Value(1.2), Value((-0.195))}), listed({Value(6.0), Value((-0.195))})}), TX(17678), Value(0.008)}; invoke(t268097, NM(183), SITE(177118), t268098, uint32_t(3)); }); });
for (Walk t268099(listed({Value(1.2), Value(3.0)})); t268099.next();) { Value a2_106125 = t268099.now();
(void)({ const Value t268100 = p_106122; ({ const Value t268101[] = {listed({listed({a2_106125, Value((-0.3))}), listed({add(a2_106125, Value(0.02)), Value((-0.06))})}), TX(4023), Value(0.02)}; invoke(t268100, NM(183), SITE(177119), t268101, uint32_t(3)); }); });
}
(void)({ const Value t268102 = q2_106124; ({ const Value t268103[] = {p_106122, t_106123, TX(2453), Value(1.05), made(SHAPE(2782), {TX(789), TX(789), Value(1.0), Value(1.0)})}; invoke(t268102, NM(1977), SITE(177120), t268103, uint32_t(5)); }); });
(void)({ const Value t268104 = q2_106124; ({ const Value t268105[] = {p_106122, t_106123, TX(14645), Value(3.6), made(SHAPE(1288), {Value((-1.0)), TX(919)})}; invoke(t268104, NM(1977), SITE(177121), t268105, uint32_t(5)); }); });
return undefined;
}
// village 170019
Value w20409(const Call& c) { (void)c;      
return made(SHAPE(1041), {Value(7.4), Value(0.6), listed({Value(246.0), Value(236.0), Value(212.0)}), listed({listed({Value(6.0), Value(3.4), Value(4.0), Value(3.0), listed({Value(255.0), Value(236.0), Value(180.0)}), Value(0.18)})}), listed({listed({Value(0.5), TX(17767), Value((-14.0)), Value(0.7), Value(0.8)}), listed({Value(1.6), TX(17768), Value((-15.0)), Value(0.1), Value(0.7)}), listed({Value(3.4), TX(17769), Value((-12.0)), Value(0.8), Value(0.4)})}), Value(function(w20410, "back", 3, {}, 2)), Value(function(w20411, "live", 3, {}, 2))});
}
// function 170481
Value w20474(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_106438 = c.fn->held_()[0]; const Value r_106440 = c.fn->held_()[1]; const Value b_106439 = c.fn->held_()[2];  Value __106442 = c[0]; Value i_106443 = c[1]; 
return listed({add(a2_106438, Value((num(r_106440) * num(({ const Value t269114[] = {Value(({ double t269115 = ((num(i_106443) * num(G.TAU86_5467)) / 6.0); (t269115 + (num(a2_106438) * 9.0)); }))}; call(G.cos10_5472, undefined, t269114, uint32_t(1)); }))))), add(b_106439, Value((num(r_106440) * num(({ const Value t269116[] = {Value(({ double t269117 = ((num(i_106443) * num(G.TAU86_5467)) / 6.0); (t269117 + (num(a2_106438) * 9.0)); }))}; call(G.sin11_5471, undefined, t269116, uint32_t(1)); })))))});
}
// slipOf 170494
Value w20478(const Call& c) { (void)c;     Value p_106455 = c[0]; Value a2_106456 = c[1]; Value b_106457 = c[2]; Value rot_106458 = c[3]; Value f3_106459 = c[4]; 
return ({ const Value t269140 = p_106455; ({ const Value t269141[] = {a2_106456, b_106457, Value(function(w20479, "", 1, {f3_106459}, 2)), rot_106458}; invoke(t269140, NM(431), SITE(177568), t269141, uint32_t(4)); }); });
}
// function 170646
Value w20516(const Call& c) { Globals& G = *now_; (void)c;   const double x_106574 = num(c.fn->held_()[0]); const double y_106572 = num(c.fn->held_()[1]);  Value p2_106575 = c[0]; 
return f5993(p2_106575, TX(470), Value(x_106574), Value((y_106572 - 0.03)), Value(0.02), 1.05, get(G.CUFF_5520, NM(2004), SITE(177691)));
}
// over 170979
Value w20591(const Call& c) { (void)c;     Value p_106807 = c[0]; Value t_106808 = c[1]; Value q3_106809 = c[2]; 
(void)({ const Value t269965 = p_106807; ({ const Value t269966[] = {Value(0.96), Value((num(get(q3_106809, NM(200), SITE(177956))) - 0.02)), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t269965, NM(314), SITE(177957), t269966, uint32_t(5)); }); });
return undefined;
}
// function 171064
Value w20602(const Call& c) { (void)c;     Value p_106849 = c[0]; Value t_106850 = c[1]; Value q3_106851 = c[2]; 
return ({ const Value t270095 = p_106849; ({ const Value t270096[] = {Value(0.9), Value((num(get(q3_106851, NM(200), SITE(178018))) * 0.4)), Value(0.5), listed({Value(255.0), Value(246.0), Value(214.0)}), Value((equal(get(q3_106851, NM(919), SITE(178019)), TX(2868)) ? 0.06 : 0.35))}; invoke(t270095, NM(314), SITE(178020), t270096, uint32_t(5)); }); });
}
// live 171252
Value w20649(const Call& c) { Globals& G = *now_; (void)c;     Value p_106985 = c[0]; Value t_106986 = c[1]; Value q3_106987 = c[2]; 
double y_106988 = ((num(get(q3_106987, NM(200), SITE(178146))) / 2.0) + 0.05); Value d_106989 = (equal(get(q3_106987, NM(919), SITE(178147)), TX(8546)) ? ({ const Value t270368[] = {({ const Value t270369[] = {q3_106987, t_106986}; call(G.now3_5517, undefined, t270369, uint32_t(2)); }), Value(0.5), Value(0.9)}; call(G.st3_5370, undefined, t270368, uint32_t(3)); }) : Value(0.0)); double s2_106990 = ({ double t270371 = (0.16 * num(({ const Value t270370[] = {Value((num(t_106986) * 1.9))}; call(G.sin11_5471, undefined, t270370, uint32_t(1)); }))); (t270371 * (truthy(get(q3_106987, NM(523), SITE(178148))) ? 0.0 : 1.0)); });
(void)f5993(p_106985, TX(4712), Value(0.14), Value((y_106988 + 0.02)), Value((-0.05)), 1.05, get(G.CUFF_5520, NM(2002), SITE(178149)));
(void)({ const Value t270372 = p_106985; ({ const Value t270373[] = {Value(0.31), Value(((y_106988 + 0.01) - (0.06 * num(d_106989)))), Value(function(w20650, "", 1, {}, 2)), Value(s2_106990)}; invoke(t270372, NM(431), SITE(178150), t270373, uint32_t(4)); }); });
(void)({ double t270375 = (0.6 - (0.08 * num(d_106989))); double t270376 = ((y_106988 - 0.19) + (0.05 * num(d_106989))); f5993(p_106985, TX(205), Value(t270375), Value(t270376), Value(0.16), 0.95, ({ Obj* t270374 = object(2); copyInto(t270374, get(G.CUFF_5520, NM(2059), SITE(178151))); t270374->put(NM(114), Value((-1.0))); Value{t270374}; })); });
return undefined;
}
// function 171507
Value w20681(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_107090 = c[0]; 
(void)({ const Value t270719 = e_107090; invoke(t270719, NM(3573), SITE(178457), nullptr, uint32_t(0)); });
Value q2_107091 = ({ const Value t270720 = get(e_107090, NM(3549), SITE(178458)); ({ const Value t270721[] = {TX(13838)}; invoke(t270720, NM(3550), SITE(178459), t270721, uint32_t(1)); }); });
if (equal(q2_107091, get(self, NM(7), SITE(178460)))) {
return ({ const Value t270722 = self; invoke(t270722, NM(833), SITE(178461), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t270724; t270724 = get(({ const Value t270725 = q2_107091; if (t270725.none()) goto L270723; get(t270725, NM(2362), SITE(178462)); }), NM(135), SITE(178463)); L270723: t270724; }))) {
return ((({ Value t270729 = ({ const Value t270728 = global(NM(1028), SITE(178467)); invoke(t270728, NM(939), SITE(178468), nullptr, uint32_t(0)); }); (num(t270729) - num(get(self, NM(1964), SITE(178469)))); }) < 350.0) ? Value(0.0) : ({ const Value t270726 = self; ({ const Value t270727[] = {get(get(q2_107091, NM(2362), SITE(178464)), NM(135), SITE(178465))}; invoke(t270726, NM(1902), SITE(178466), t270727, uint32_t(1)); }); }));
}
if (truthy(({ Value t270731; t270731 = get(({ const Value t270732 = q2_107091; if (t270732.none()) goto L270730; get(t270732, NM(2362), SITE(178470)); }), NM(270), SITE(178471)); L270730: t270731; }))) {
return ({ const Value t270733 = self; invoke(t270733, NM(270), SITE(178472), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t270735; t270735 = get(({ const Value t270736 = q2_107091; if (t270736.none()) goto L270734; get(t270736, NM(2362), SITE(178473)); }), NM(75), SITE(178474)); L270734: t270735; }))) {
return ({ const Value t270737 = self; invoke(t270737, NM(833), SITE(178475), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t270744 = ({ const bool t270741 = equal(q2_107091, get(get(self, NM(1393), SITE(178476)), NM(82), SITE(178477))); t270741 ? Value(t270741) : ({ Value t270739; t270739 = get(({ const Value t270740 = q2_107091; if (t270740.none()) goto L270738; get(t270740, NM(2362), SITE(178478)); }), NM(2112), SITE(178479)); L270738: t270739; }); }); truthy(t270744) ? t270744 : ({ const Value t270742 = get(e_107090, NM(3549), SITE(178480)); ({ const Value t270743[] = {TX(18067)}; invoke(t270742, NM(3550), SITE(178481), t270743, uint32_t(1)); }); }); }))) {
(void)({ const Value t270745 = self; invoke(t270745, NM(494), SITE(178482), nullptr, uint32_t(0)); });
}
return undefined;
}
// steps 172298
Value w20853(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_107420 = c[0]; 
Value c2_107421 = ({ const Value t272184 = ({ Value t272181; t272181 = ({ const Value t272182 = get(self, NM(3527), SITE(180041)); const Value t272183 = get(t272182, NM(4005), SITE(180042)); if (t272183.none()) goto L272180; call(t272183, t272182, nullptr, uint32_t(0)); }); L272180: t272181; }); truthy(t272184) ? t272184 : Value(object()); }); Value it_107422 = ({ const Value t272185[] = {get(get(r_107420, NM(930), SITE(180043)), NM(110), SITE(180044))}; call(G.ride4_4630, undefined, t272185, uint32_t(1)); }); bool foot8_107423 = equal(get(c2_107421, NM(82), SITE(180045)), Value(2.0)); Value keys4_107424 = get(c2_107421, NM(442), SITE(180046)); Value k_107425 = (truthy(keys4_107424) ? Value(function(w20854, "", 1, {keys4_107424}, 2)) : Value(function(w20855, "", 0, {}, 2))); bool pro2_107426 = equal(get(r_107420, NM(261), SITE(180047)), TX(3336)); bool shift_107427 = less(get(c2_107421, NM(82), SITE(180048)), Value(0.0), 1); Value live3_107428 = ({ Value t272187; t272187 = get(({ const Value t272189 = ({ Value t272188 = G.LEVELS3_4009; element(t272188, get(r_107420, NM(422), SITE(180049))); }); if (t272189.none()) goto L272186; get(t272189, NM(179), SITE(180050)); }), NM(790), SITE(180051)); L272186: t272187; }); Value l_107429 = ({ Arr* t272190 = array(6); spread(t272190, (truthy(live3_107428) ? listed({listed({TX(4574), glue({TX(18263), (equal(get(c2_107421, NM(82), SITE(180052)), Value(2.0)) ? glue({TX(18264), ({ const Value t272191[] = {TX(790)}; call(k_107425, undefined, t272191, uint32_t(1)); }), TX(18265)}) : TX(2))})})}) : Value(array()))); t272190->push(listed({TX(13990), glue({TX(18266), ({ const Value t272192[] = {TX(13990)}; call(k_107425, undefined, t272192, uint32_t(1)); }), TX(18267)})})); spread(t272190, (truthy(get(c2_107421, NM(48), SITE(180054))) ? listed({listed({TX(1797), glue({TX(18268), (foot8_107423 ? glue({TX(18269), ({ const Value t272193[] = {TX(790)}; call(k_107425, undefined, t272193, uint32_t(1)); }), TX(18270)}) : glue({TX(18271), ({ const Value t272194[] = {TX(4817)}; call(k_107425, undefined, t272194, uint32_t(1)); }), TX(18272)})), (equal(get(c2_107421, NM(1452), SITE(180053)), Value(2.0)) ? glue({TX(18273), it_107422, TX(18274)}) : glue({TX(18275), (equal(it_107422, TX(1226)) ? TX(8790) : TX(6655)), TX(2801)}))})})}) : Value(array()))); t272190->push(listed({TX(46), glue({TX(18276), ({ const Value t272195[] = {TX(4892)}; call(k_107425, undefined, t272195, uint32_t(1)); }), TX(18277), ({ const Value t272196[] = {TX(4817)}; call(k_107425, undefined, t272196, uint32_t(1)); }), TX(18278), it_107422, TX(197), (truthy(get(c2_107421, NM(48), SITE(180055))) ? TX(18279) : TX(18280)), TX(18281), (foot8_107423 ? (truthy(get(c2_107421, NM(48), SITE(180056))) ? TX(18282) : glue({TX(18283), ({ const Value t272197[] = {TX(790)}; call(k_107425, undefined, t272197, uint32_t(1)); }), TX(18284)})) : TX(2))})})); t272190->push(listed({TX(13978), glue({TX(18285), (pro2_107426 ? TX(18286) : TX(18287)), TX(18288), (foot8_107423 ? glue({TX(18289)}) : TX(2))})})); t272190->push(listed({TX(2447), glue({(shift_107427 ? glue({TX(18290), ({ const Value t272198[] = {TX(790)}; call(k_107425, undefined, t272198, uint32_t(1)); }), TX(18291), (foot8_107423 ? TX(18292) : TX(2)), TX(2762)}) : TX(2)), TX(18293), (!truthy(({ const Value t272199[] = {get(r_107420, NM(422), SITE(180057))}; call(G.stopsFor_4012, undefined, t272199, uint32_t(1)); })) ? TX(2) : glue({TX(18294), it_107422, TX(18295)})), TX(2801)})})); Value{t272190}; });
return glue({TX(18296), ({ const Value t272202 = ({ const Value t272200 = l_107429; ({ const Value t272201[] = {Value(function(w20856, "", 1, {keys4_107424, c2_107421, Value(shift_107427), self}, 2))}; invoke(t272200, NM(16), SITE(180058), t272201, uint32_t(1)); }); }); ({ const Value t272203[] = {TX(2)}; invoke(t272202, NM(17), SITE(180059), t272203, uint32_t(1)); }); }), TX(2694)});
}
// function 172328
Value w20866(const Call& c) { Globals& G = *now_; (void)c;     Value x_107465 = c[0]; 
return glue({TX(18214), ({ const Value t272282[] = {x_107465}; call(G.h3_5544, undefined, t272282, uint32_t(1)); }), TX(2649)});
}
// function 172378
Value w20903(const Call& c) { (void)c;     Value g_107536 = c[0]; 
return get(g_107536, NM(1953), SITE(180420));
}
// warmth 173117
Value w20979(const Call& c) { (void)c;     Value t_107653 = c[0]; 
return Value((({ Value t273103 = get(t_107653, NM(2396), SITE(180907)); less(t273103, ({ const Value t273102 = get(t_107653, NM(2397), SITE(180908)); !t273102.none() ? t273102 : Value(78.0); }), 0); }) ? (-1.0) : (({ Value t273101 = get(t_107653, NM(2396), SITE(180905)); less(t273101, ({ const Value t273100 = get(t_107653, NM(3475), SITE(180906)); !t273100.none() ? t273100 : Value(118.0); }), 1); }) ? 1.0 : 0.0)));
}
// dn 174077
Value f21118(Value e_107792) { Globals& G = *now_; 
if (!equal(get(G.S36_5584, NM(322), SITE(181670)), TX(2787))) {
return ({ const Value t273836 = G.host3_5565; ({ const Value t273837[] = {TX(18506)}; invoke(t273836, NM(2318), SITE(181671), t273837, uint32_t(1)); }); });
}
(void)({ Value t273839; t273839 = ({ const Value t273840 = e_107792; if (t273840.none()) goto L273838; const Value t273841 = get(t273840, NM(2357), SITE(181672)); if (t273841.none()) goto L273838; call(t273841, t273840, nullptr, uint32_t(0)); }); L273838: t273839; });
(void)f6072();
return undefined;
}
// rules 174229
Value w21150(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_107829 = ({ const Value t273965[] = {get(G.S36_5584, NM(422), SITE(181809)), call(G.ruled2_5658, undefined, nullptr, uint32_t(0))}; call(G.changed_4010, undefined, t273965, uint32_t(2)); }); Value fr_107830 = get(({ Value t273966 = G.LEVELS3_4009; element(t273966, get(G.S36_5584, NM(422), SITE(181810))); }), NM(470), SITE(181811));
return glue({TX(18590), (truthy(get(G.S36_5584, NM(1784), SITE(181812))) ? TX(6444) : TX(2)), TX(13931), ({ const Value t273967[] = {get(G.S36_5584, NM(422), SITE(181813)), call(G.ruled2_5658, undefined, nullptr, uint32_t(0))}; call(G.levelName_4011, undefined, t273967, uint32_t(2)); }), TX(2762), (truthy(lengthOf(m3_107829, SITE(181814))) ? TX(18591) : TX(18592)), TX(2649), ({ const Value t273970 = ({ const Value t273968 = G.GROUPS_4007; ({ const Value t273969[] = {Value(function(w21151, "", 1, {fr_107830, m3_107829}, 2))}; invoke(t273968, NM(16), SITE(181815), t273969, uint32_t(1)); }); }); ({ const Value t273971[] = {TX(2)}; invoke(t273970, NM(17), SITE(181816), t273971, uint32_t(1)); }); })});
}
// function 174983
Value w21333(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274898[] = {Value(false)}; call(G.horn2_5700, undefined, t274898, uint32_t(1)); });
}
void endOf8() {}
extern const Place PLACES8[] = {{(const void*)f23, "roadshape.js:79 lightAt"},
{(const void*)f27, "tunnelwall.js:21 put6"},
{(const void*)w133, "germanykit.js:11 box"},
{(const void*)f183, "waterface.js:36 path4"},
{(const void*)f240, "alpsview.js:27 Y"},
{(const void*)f321, "road.js:121 place9"},
{(const void*)w388, "road.js:43 function"},
{(const void*)f406, "road.js:165 seek"},
{(const void*)w426, "road.js:192 function"},
{(const void*)f494, "roadcars.js:165 officer"},
{(const void*)f502, "roadsolid.js:19 follow"},
{(const void*)w584, "figure.js:210 broom"},
{(const void*)w602, "figure.js:211 ball"},
{(const void*)w608, "figure.js:212 rod"},
{(const void*)f705, "wildkin.js:13 kit"},
{(const void*)w821, "roadstop.js:45 function"},
{(const void*)f841, "restplace.js:20 far7"}, {(const void*)w841, "restplace.js:20 far7"},
{(const void*)w866, "restplace.js:44 function"},
{(const void*)w868, "restplace.js:45 function"},
{(const void*)w885, "restplace.js:73 function"},
{(const void*)w887, "restplace.js:79 function"},
{(const void*)w944, "stationlocal.js:73 function"},
{(const void*)g1065, "stationlocal.js:149 function"}, {(const void*)w1065, "stationlocal.js:149 function"},
{(const void*)w1107, "stationwild.js:17 function"},
{(const void*)w1163, "stationwild.js:39 function"},
{(const void*)g1222, "stationwild.js:61 function"}, {(const void*)w1222, "stationwild.js:61 function"},
{(const void*)w1226, "stationwild.js:62 function"},
{(const void*)g1237, "stationwild.js:65 function"}, {(const void*)w1237, "stationwild.js:65 function"},
{(const void*)g1273, "stationrest.js:56 function"}, {(const void*)w1273, "stationrest.js:56 function"},
{(const void*)g1354, "stationmoonrest.js:38 function"}, {(const void*)w1354, "stationmoonrest.js:38 function"},
{(const void*)g1410, "stationmoon.js:19 function"}, {(const void*)w1410, "stationmoon.js:19 function"},
{(const void*)g1427, "stationmoon.js:26 function"}, {(const void*)w1427, "stationmoon.js:26 function"},
{(const void*)f1541, "bodylight.js:23 plate5"},
{(const void*)w1592, "carart.js:1234 function"},
{(const void*)f1608, "carart.js:1286 limb3"},
{(const void*)w1649, "carart.js:1370 function"},
{(const void*)f1748, "weather.js:204 liveAt"},
{(const void*)w1801, "roadcut.js:21 function"},
{(const void*)f1911, "roadpaint.js:82 done2"},
{(const void*)f1961, "lightview.js:9 mist"},
{(const void*)f1976, "roadview.js:214 deg"}, {(const void*)w1976, "roadview.js:214 deg"},
{(const void*)f1987, "roadview.js:241 sea"},
{(const void*)f2049, "roadview.js:426 put6"},
{(const void*)f2209, "roadview.js:742 low9"},
{(const void*)f2260, "roadview.js:258 nearAt"},
{(const void*)w2305, "roadview.js:550 function"},
{(const void*)w2316, "roadview.js:630 function"},
{(const void*)f2419, "nevadaview.js:115 ok2"},
{(const void*)w2471, "nevadaland.js:55 function"},
{(const void*)f2500, "nevadaland.js:126 great"},
{(const void*)w2525, "nevadaland.js:163 function"},
{(const void*)f2621, "africalittles.js:106 Q2"}, {(const void*)w2621, "africalittles.js:106 Q2"},
{(const void*)f2648, "africaview.js:120 y"},
{(const void*)f2651, "africaview.js:126 part"},
{(const void*)w2656, "africaview.js:134 function"},
{(const void*)f2826, "asiaplaces.js:129 top2"},
{(const void*)w2877, "africaplaces.js:113 X"},
{(const void*)f2952, "floridaplaces.js:62 ok2"},
{(const void*)f3191, "mooncity.js:199 lining"},
{(const void*)f3192, "mooncity.js:199 G16"},
{(const void*)f3201, "mooncity.js:212 front6"},
{(const void*)w3205, "mooncity.js:212 function"},
{(const void*)w3273, "moonlockview.js:67 function"},
{(const void*)w3324, "dreamview.js:18 function"},
{(const void*)w3361, "dreamview.js:131 function"},
{(const void*)f3426, "japantokyo.js:51 r"}, {(const void*)w3426, "japantokyo.js:51 r"},
{(const void*)f3492, "japantokyo.js:167 parking"},
{(const void*)w3717, "portal.js:33 at14"},
{(const void*)f3731, "portal.js:54 f3"},
{(const void*)w3789, "bridges.js:40 function"},
{(const void*)w3935, "form3.js:40 function"},
{(const void*)w4144, "storypeople.js:35 function"},
{(const void*)f4271, "skyline.js:12 horizon"},
{(const void*)w4374, "solid.js:12 function"},
{(const void*)w4414, "solid.js:50 function"},
{(const void*)f4438, "solid.js:66 pipe6"},
{(const void*)f4471, "solid.js:77 first3"},
{(const void*)f4519, "solid.js:130 back5"}, {(const void*)w4519, "solid.js:130 back5"},
{(const void*)f4529, "solid.js:137 m4"}, {(const void*)w4529, "solid.js:137 m4"},
{(const void*)f4560, "traffic.js:27 at14"},
{(const void*)f4599, "traffic.js:380 rack"},
{(const void*)f4637, "rows.js:6 rowsOf"},
{(const void*)w4688, "sides.js:10 function"},
{(const void*)f4723, "crash.js:131 face4"},
{(const void*)w4975, "career.js:75 function"},
{(const void*)w4979, "career.js:179 function"},
{(const void*)w5069, "career.js:533 function"},
{(const void*)w5191, "career.js:924 function"},
{(const void*)w5211, "career.js:941 function"},
{(const void*)w5263, "shoprudy.js:35 function"},
{(const void*)w5281, "shoprudy.js:40 function"},
{(const void*)f5360, "shopollie.js:16 put6"},
{(const void*)w5380, "shopollie.js:66 function"},
{(const void*)w5522, "shophome.js:64 function"},
{(const void*)w5529, "shophome.js:67 function"},
{(const void*)w5577, "shopshed.js:128 at"},
{(const void*)f5626, "shopshed.js:198 x"},
{(const void*)f5627, "shopshed.js:198 sink"},
{(const void*)w5704, "shopshed.js:272 fx"},
{(const void*)w5712, "shopshed.js:280 function"},
{(const void*)w5751, "shoppaint.js:44 at"},
{(const void*)f5982, "lastweek.js:14 planOf2"},
{(const void*)f6029, "main.js:98 endTrial"},
{(const void*)f6044, "main.js:193 restage"}, {(const void*)w6044, "main.js:193 restage"},
{(const void*)w6109, "clocks.js:1 Clocks"},
{(const void*)w6149, "draw.js:59 end"},
{(const void*)w6271, "dials2.js:24 back"},
{(const void*)w6274, "dials2.js:32 max"},
{(const void*)w6291, "dials2.js:71 function"},
{(const void*)w6302, "dials2.js:104 max"},
{(const void*)w6312, "dials2.js:138 back"},
{(const void*)w6323, "dials2.js:171 live"},
{(const void*)w6451, "dials.js:25 heat"},
{(const void*)w6498, "dials.js:110 A"},
{(const void*)w6506, "dials.js:124 small"},
{(const void*)w6712, "dials.js:464 function"},
{(const void*)w6774, "clocks.js:27 S"},
{(const void*)f6791, "clocks.js:92 X"},
{(const void*)w6939, "ready.js:10 parts2"},
{(const void*)w6944, "ready.js:17 say"},
{(const void*)w6957, "noise.js:2 clamp4"},
{(const void*)w7111, "form.js:44 resetTransform"},
{(const void*)f7125, "water.js:52 r"},
{(const void*)w7126, "water.js:57 level"},
{(const void*)w7164, "germanyview.js:62 blackfarm"},
{(const void*)w7200, "germanyview.js:130 dykewalk"},
{(const void*)w7265, "germanydom.js:58 function"},
{(const void*)w7273, "germanydom.js:66 function"},
{(const void*)w7359, "alpsview.js:128 woodpile"},
{(const void*)w7361, "alpsview.js:130 stadel"},
{(const void*)w7421, "germanysights.js:60 drydock"},
{(const void*)w7513, "germanyland.js:43 slab"},
{(const void*)w7579, "germanyregions.js:8 species"},
{(const void*)w7675, "europe.js:24 function"},
{(const void*)w7772, "roadfast.js:7 cop"},
{(const void*)w7788, "roadfast.js:31 function"},
{(const void*)w8146, "figure.js:116 shiver"},
{(const void*)w8261, "roadside.js:77 open"},
{(const void*)w8390, "roadstop.js:136 function"},
{(const void*)w8416, "restplace.js:30 mix32"},
{(const void*)w8480, "stationplays.js:11 P8"},
{(const void*)g8553, "stationplays.js:110 function"}, {(const void*)w8553, "stationplays.js:110 function"},
{(const void*)w8744, "stationlife.js:228 toner"},
{(const void*)w8830, "roadsky.js:42 function"},
{(const void*)w8903, "paint.js:69 function"},
{(const void*)w8947, "carart.js:1165 function"},
{(const void*)w8990, "carart.js:1333 lowOf"},
{(const void*)w9086, "shopthings.js:1 tins"},
{(const void*)f9142, "roadage.js:90 far7"}, {(const void*)w9142, "roadage.js:90 far7"},
{(const void*)w9190, "roadage.js:157 function"},
{(const void*)w9203, "cloudpaint.js:19 fb"},
{(const void*)w9210, "cloudpaint.js:72 within2"},
{(const void*)w9248, "cloudpaint.js:173 function"},
{(const void*)w9315, "weather.js:97 name"},
{(const void*)w9522, "shopthings.js:56 function"},
{(const void*)w9588, "shopthings.js:138 function"},
{(const void*)w9607, "shopwrecks.js:67 hump"},
{(const void*)w9657, "roaddust.js:6 dice4"},
{(const void*)w9659, "roaddust.js:6 clamp10"},
{(const void*)w9767, "roadview.js:105 boulder"},
{(const void*)w9775, "roadview.js:115 joshua"},
{(const void*)f9776, "roadview.js:115 arm3"},
{(const void*)w9848, "alpssights.js:71 penstock"},
{(const void*)w9857, "alpssights.js:87 skijump"},
{(const void*)f9881, "alpsvillage.js:12 h4"}, {(const void*)w9881, "alpsvillage.js:12 h4"},
{(const void*)w9954, "alpsland.js:31 has"},
{(const void*)w10077, "alps.js:65 function"},
{(const void*)w10146, "nevadaview.js:162 diner"},
{(const void*)w10169, "nevadaview.js:224 function"},
{(const void*)w10175, "nevadaview.js:229 function"},
{(const void*)w10410, "nevadasights.js:40 adobe"},
{(const void*)f10436, "nevadasights.js:68 y"},
{(const void*)w10446, "nevadasights.js:81 function"},
{(const void*)w10556, "nevadalittles.js:42 stargazers"},
{(const void*)w10715, "nevadacity.js:79 function"},
{(const void*)w10760, "africaplants.js:3 function"},
{(const void*)w10832, "africahouses.js:57 goats"},
{(const void*)w10939, "africaview.js:5 SKIRT"},
{(const void*)w10990, "africaview.js:53 ferry"},
{(const void*)f11047, "stalls.js:17 up6"},
{(const void*)w11117, "africamarket.js:41 function"},
{(const void*)w11178, "asiaview.js:52 function"},
{(const void*)w11236, "asiaview.js:285 dragonfruit"},
{(const void*)w11269, "asiaview.js:331 planters"},
{(const void*)w11313, "asiaplaces.js:9 region"},
{(const void*)w11363, "asiaplaces.js:187 function"},
{(const void*)w11379, "asiaplaces.js:201 palmmill"},
{(const void*)w11426, "africaplaces.js:8 shadow2"},
{(const void*)w11563, "africa.js:22 hills2"},
{(const void*)w11577, "africa.js:56 function"},
{(const void*)w11702, "asia.js:22 delta"},
{(const void*)w11733, "asia.js:150 function"},
{(const void*)w12030, "floridaplaces.js:209 function"},
{(const void*)w12106, "floridaplaces.js:294 peanuts"},
{(const void*)w12115, "floridacity.js:8 isCity"},
{(const void*)w12228, "moonplace.js:12 function"},
{(const void*)w12245, "moonplace.js:42 feels"},
{(const void*)w12357, "moontown.js:74 ball3"},
{(const void*)w12399, "mooncity.js:5 hx5"},
{(const void*)w12630, "dreamview.js:119 observatory"},
{(const void*)f12743, "japankit.js:96 go4"},
{(const void*)w12833, "japantowns.js:37 function"},
{(const void*)w12998, "japanlittles.js:80 function"},
{(const void*)w13041, "japanlittles.js:122 tetrapods"},
{(const void*)w13053, "japanlittles.js:134 logs"},
{(const void*)w13174, "stamps.js:24 function"},
{(const void*)f13499, "close.js:19 see3"}, {(const void*)w13499, "close.js:19 see3"},
{(const void*)w13510, "close.js:26 function"},
{(const void*)w13580, "moon.js:74 function"},
{(const void*)w13596, "moon.js:91 function"},
{(const void*)w13690, "moon.js:157 function"},
{(const void*)f13766, "moon.js:217 one8"},
{(const void*)w13960, "scene.js:47 zOf"},
{(const void*)w13969, "scene.js:61 linesOf"},
{(const void*)f13996, "scene.js:100 stopAt"},
{(const void*)w14015, "scene.js:116 function"},
{(const void*)w14064, "scene.js:142 function"},
{(const void*)w14084, "scene.js:163 function"},
{(const void*)w14165, "scene.js:250 function"},
{(const void*)w14173, "scene.js:253 function"},
{(const void*)w14227, "scene.js:342 place"},
{(const void*)w14298, "solid.js:4 sheet5"},
{(const void*)w14379, "traffic.js:149 one6"},
{(const void*)w14491, "traffic.js:351 deck3"},
{(const void*)w14644, "traffic.js:619 function"},
{(const void*)w14662, "traffic.js:648 lid"},
{(const void*)w14671, "traffic.js:654 function"},
{(const void*)w14749, "eight.js:424 dash"},
{(const void*)w14824, "young.js:144 rear"},
{(const void*)w14902, "street.js:18 bars3"},
{(const void*)w15046, "cars3.js:7 wood2"},
{(const void*)w15159, "groupc.js:36 front"},
{(const void*)w15160, "groupc.js:55 bonnet"},
{(const void*)w15183, "hoods.js:16 function"},
{(const void*)w15200, "hoods.js:44 draw"},
{(const void*)w15229, "hoods.js:87 draw"},
{(const void*)w15348, "mirror.js:11 get"},
{(const void*)w15374, "rules.js:43 stopWay"},
{(const void*)w15387, "herd.js:9 sheet"},
{(const void*)w15427, "moonview.js:52 tunnel"},
{(const void*)w15470, "yard.js:29 on13"},
{(const void*)w15518, "fall.js:5 mod3"},
{(const void*)f15543, "rear.js:36 at14"},
{(const void*)f15565, "view.js:12 of3"},
{(const void*)w15571, "view.js:18 function"},
{(const void*)f15586, "view.js:53 O2"}, {(const void*)w15586, "view.js:53 O2"},
{(const void*)w15595, "view.js:62 function"},
{(const void*)w15734, "eight.js:9 door"},
{(const void*)w15835, "cab.js:72 function"},
{(const void*)w15943, "scene.js:252 act"},
{(const void*)w16061, "scene.js:662 front"},
{(const void*)w16112, "crash.js:126 css8"},
{(const void*)w16263, "garage.js:41 function"},
{(const void*)w16298, "ground.js:6 paved2"},
{(const void*)w16332, "crowd.js:111 verdict"},
{(const void*)w16339, "crowd.js:141 function"},
{(const void*)w16368, "crowd.js:231 function"},
{(const void*)w16461, "surroundlife.js:50 function"},
{(const void*)w16595, "surroundlife.js:192 function"},
{(const void*)w16656, "surround.js:45 function"},
{(const void*)w16751, "surround.js:145 function"},
{(const void*)w16788, "surround.js:166 function"},
{(const void*)w16819, "surround.js:222 function"},
{(const void*)w16860, "surround.js:286 function"},
{(const void*)w16903, "station.js:93 C5"},
{(const void*)w16920, "station.js:127 function"},
{(const void*)w17069, "announcer.js:82 function"},
{(const void*)w17108, "announcer.js:117 idle"},
{(const void*)w17182, "stage.js:150 blower"},
{(const void*)w17255, "venue.js:109 function"},
{(const void*)w17302, "venue.js:164 flat10"},
{(const void*)w17435, "tour.js:175 paint"},
{(const void*)w17465, "tour.js:221 function"},
{(const void*)w17547, "yearday.js:3 seasonOf"},
{(const void*)w17605, "story.js:119 ask"},
{(const void*)w17674, "story.js:248 log"},
{(const void*)w17697, "story.js:279 act"},
{(const void*)w17719, "story.js:319 then"},
{(const void*)w17862, "career.js:81 kindOf6"},
{(const void*)w17914, "career.js:237 shortK"},
{(const void*)w18006, "career.js:457 rounds"},
{(const void*)w18075, "career.js:500 title"},
{(const void*)w18083, "career.js:501 function"},
{(const void*)w18161, "career.js:592 sponsor"},
{(const void*)w18188, "career.js:629 stage"},
{(const void*)w18192, "career.js:633 home"},
{(const void*)w18289, "career.js:966 function"},
{(const void*)w18342, "career.js:1007 function"},
{(const void*)w18437, "careerrun.js:11 startWord"},
{(const void*)w18614, "shopway.js:18 function"},
{(const void*)w18626, "shopollie.js:1 DECK"},
{(const void*)w18662, "shopunder.js:8 function"},
{(const void*)w18676, "shopollie.js:14 run8"},
{(const void*)w18690, "shopollie.js:42 function"},
{(const void*)w18831, "shophome.js:1 OWNED"},
{(const void*)w18883, "shopdrive.js:61 function"},
{(const void*)w19094, "shopshed.js:80 plan"},
{(const void*)w19185, "shopacts.js:10 nuts"},
{(const void*)w19295, "shoplife.js:42 function"},
{(const void*)w19350, "shopvoice.js:33 set"},
{(const void*)w19406, "shopsound.js:49 begin"},
{(const void*)w19436, "shop.js:33 function"},
{(const void*)w19437, "shop.js:35 step"},
{(const void*)w19564, "shopview.js:47 function"},
{(const void*)w19608, "shopdeal.js:60 function"},
{(const void*)w19719, "firstplaces.js:62 base"},
{(const void*)w19729, "firstplaces.js:80 X"},
{(const void*)w19803, "firstevening.js:45 tap"},
{(const void*)w19819, "firstevening.js:76 engine"},
{(const void*)w19890, "firstevening.js:182 function"},
{(const void*)w19892, "firstevening.js:185 paper"},
{(const void*)w19925, "tin.js:51 function"},
{(const void*)w19933, "tin.js:63 function"},
{(const void*)w19949, "tin.js:97 function"},
{(const void*)w19976, "lastweek.js:28 bake"},
{(const void*)w20080, "weekcard.js:101 function"},
{(const void*)w20096, "weekcard.js:112 function"},
{(const void*)w20258, "storyart.js:26 rail2"},
{(const void*)w20347, "storyart.js:95 live"},
{(const void*)w20409, "storyart.js:127 village"},
{(const void*)w20474, "storyart.js:165 function"},
{(const void*)w20478, "storyart.js:167 slipOf"},
{(const void*)w20516, "storyart.js:185 function"},
{(const void*)w20591, "storyart.js:209 over"},
{(const void*)w20602, "storyart.js:213 function"},
{(const void*)w20649, "storyart.js:230 live"},
{(const void*)w20681, "storyview.js:29 function"},
{(const void*)w20853, "careerview.js:216 steps"},
{(const void*)w20866, "careerview.js:239 function"},
{(const void*)w20903, "careerview.js:263 function"},
{(const void*)w20979, "main.js:160 warmth"},
{(const void*)f21118, "main.js:326 dn"},
{(const void*)w21150, "main.js:366 rules"},
{(const void*)w21333, "main.js:501 function"},
{(const void*)endOf8, nullptr}};
extern const size_t PLACED8 = sizeof PLACES8 / sizeof(Place);
