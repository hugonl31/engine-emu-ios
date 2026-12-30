#include "game.hpp"
// stem2 10016
bool f86(Value l_7619, Value sh3_7601, Value all6_7605, Value name_7600, Value kind3_7603) { Globals& G = *now_; 
return (equal(l_7619, get(sh3_7601, NM(209), SITE(657))) || ((((!!truthy(get(sh3_7601, NM(208), SITE(658))) && less(lengthOf(all6_7605, SITE(659)), Value(1.0), 1)) && less(element(({ const Value t913[] = {listed({l_7619})}; call(G.box_375, undefined, t913, uint32_t(1)); }), 2.0), Value(0.05), 0)) && !truthy(({ const Value t914 = regex(TX(96), ""); ({ const Value t915[] = {name_7600}; invoke(t914, NM(210), SITE(660), t915, uint32_t(1)); }); }))) && !equal(kind3_7603, TX(95))));
}
// rect 10344
Value w118(const Call& c) { (void)c; Value self = c.self;  Box* cur_7797 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7794 = c.fn->held_()[1]; Box* subs_7796 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_7795 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_7877 = c[0]; Value y_7878 = c[1]; Value w_7879 = c[2]; Value h4_7880 = c[3]; 
(void)(cur_7797->v = null);
for (Walk t1131(listed({listed({x_7877, y_7878}), listed({add(x_7877, w_7879), y_7878}), listed({add(x_7877, w_7879), add(y_7878, h4_7880)}), listed({x_7877, add(y_7878, h4_7880)})})); t1131.next();) { const Value t1132 = listOf(t1131.now()); Value e_7881 = element(t1132, 0.0); Value g_7882 = element(t1132, 1.0);
(void)f105(self, e_7881, g_7882, undefined, cur_7797, subs_7796, M7_7795);
}
(void)(cur_7797->v = null);
(void)({ const Value t1133 = get(own8_7794, NM(214), SITE(759)); ({ const Value t1134[] = {self, x_7877, y_7878, w_7879, h4_7880}; invoke(t1133, NM(226), SITE(760), t1134, uint32_t(5)); }); });
return undefined;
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
// ticket 25846
Value w618(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
return ({ double t8020 = (num(y_10992) - 0.02); f555(x_10991, Value(t8020), 0.08, 0.13, ({ const Value t8019[] = {TX(403)}; call(tint4_10983, undefined, t8019, uint32_t(1)); }), undefined, area5_10986); });
}
// function 30039
Value w793(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_12162 = c.fn->held_()[0]; const Value p_12167 = c.fn->held_()[1]; const Value css12_12164 = c.fn->held_()[2]; const Value I2_12179 = c.fn->held_()[3]; const Value T4_12157 = c.fn->held_()[4]; const Value n3_12169 = c.fn->held_()[5];   
Value V3_12304 = ({ const Value t12648[] = {add(get(G.IN_1051, NM(359), SITE(8089)), Value(0.28))}; call(box10_12162, undefined, t12648, uint32_t(1)); });
(void)({ const Value t12649 = V3_12304; ({ const Value t12650[] = {Value((num(get(p_12167, NM(830), SITE(8090))) - 0.36)), Value(0.7), Value(0.72), Value(0.05), f772(listed({Value(222.0), Value(214.0), Value(196.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12649, NM(214), SITE(8091), t12650, uint32_t(5)); }); });
(void)({ const Value t12651 = V3_12304; ({ const Value t12652[] = {Value((num(get(p_12167, NM(830), SITE(8092))) - 0.03)), Value(0.0), Value(0.06), Value(0.7), f772(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12651, NM(214), SITE(8093), t12652, uint32_t(6)); }); });
(void)({ const Value t12653 = V3_12304; ({ const Value t12654[] = {Value((num(get(p_12167, NM(830), SITE(8094))) - 0.05)), Value(0.75), Value(0.07), Value(0.12), f772(listed({Value(206.0), Value(70.0), Value(60.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12653, NM(214), SITE(8095), t12654, uint32_t(6)); }); });
return undefined;
}
// price 30348
Value f833(Value K_12536, Value i_12537, Value B12_12538, Value T4_12539, Value x_12540) { 
(void)({ const Value t13045 = B12_12538; ({ const Value t13046[] = {Value((num(x_12540) - 1.1)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t13047 = T4_12539; ({ const Value t13048[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t13047, NM(633), SITE(8366), t13048, uint32_t(1)); }); })}; invoke(t13045, NM(214), SITE(8367), t13046, uint32_t(5)); }); });
(void)({ const Value t13049 = B12_12538; ({ const Value t13050[] = {add(x_12540, Value(0.9)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t13051 = T4_12539; ({ const Value t13052[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t13051, NM(633), SITE(8368), t13052, uint32_t(1)); }); })}; invoke(t13049, NM(214), SITE(8369), t13050, uint32_t(5)); }); });
(void)({ const Value t13053 = B12_12538; ({ const Value t13054[] = {Value((num(x_12540) - 1.5)), Value(2.6), Value(3.0), Value(3.2), ({ const Value t13055 = T4_12539; ({ const Value t13056[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t13055, NM(633), SITE(8370), t13056, uint32_t(1)); }); })}; invoke(t13053, NM(214), SITE(8371), t13054, uint32_t(5)); }); });
(void)({ const Value t13057 = B12_12538; ({ const Value t13058[] = {Value((num(x_12540) - 1.5)), Value(5.2), Value(3.0), Value(0.6), ({ const Value t13059 = K_12536; ({ const Value t13060[] = {({ const Value t13061 = T4_12539; ({ const Value t13062[] = {get(T4_12539, NM(867), SITE(8372))}; invoke(t13061, NM(633), SITE(8373), t13062, uint32_t(1)); }); })}; invoke(t13059, NM(233), SITE(8374), t13060, uint32_t(1)); }); }), Value(false)}; invoke(t13057, NM(214), SITE(8375), t13058, uint32_t(6)); }); });
bool m3_12541 = equal(get(get(K_12536, NM(121), SITE(8376)), NM(865), SITE(8377)), TX(659)); Value l_12542 = listed({get(i_12537, NM(477), SITE(8378)), add(get(i_12537, NM(477), SITE(8379)), Value(0.09)), Value((num(get(i_12537, NM(477), SITE(8380))) - 0.08))});
(void)({ const Value t13063 = l_12542; ({ const Value t13064[] = {Value(function(w834, "", 2, {B12_12538, K_12536, Value(m3_12541), x_12540}, 2))}; invoke(t13063, NM(21), SITE(8381), t13064, uint32_t(1)); }); });
return undefined;
}
Value w833(const Call& c) { (void)c;  return Value(f833(c[0], c[1], c[2], c[3], c[4])); }
// restBack 30884
Value f839(Value K_12570, Value i_12571) { Globals& G = *now_; 
const Value t13123 = K_12570; needObject(t13123); Value c2_12572 = get(t13123, NM(128), SITE(8436)); Value world_12573 = get(t13123, NM(119), SITE(8437)); Value css12_12574 = get(t13123, NM(233), SITE(8438)); Value mixc16_12575 = get(t13123, NM(234), SITE(8439)); Value L3_12576 = get(t13123, NM(171), SITE(8440)); Value PX_12577 = get(t13123, NM(296), SITE(8441)); Value PY_12578 = get(t13123, NM(297), SITE(8442)); Value X02_12579 = get(t13123, NM(117), SITE(8443)); Value X12_12580 = get(t13123, NM(118), SITE(8444)); Value white2_12581 = get(t13123, NM(332), SITE(8445)); double a2_12582 = Jmax((({ Value t13124 = get(i_12571, NM(77), SITE(8446)); (num(t13124) - num(get(G.STOP_674, NM(100), SITE(8447)))); }) - 30.0), num(X02_12579)); double b_12583 = Jmin(num(add(({ Value t13125 = get(i_12571, NM(77), SITE(8448)); add(t13125, get(G.STOP_674, NM(100), SITE(8449))); }), Value(30.0))), num(X12_12580));
if ((b_12583 <= a2_12582)) {
return undefined;
}
Value XS_12584 = ({ const Value t13126 = K_12570; ({ const Value t13127[] = {Value(a2_12582), Value(b_12583), Value(3.0)}; invoke(t13126, NM(366), SITE(8450), t13127, uint32_t(3)); }); }); double n3_12585 = (num(lengthOf(XS_12584, SITE(8451))) - 1.0);
Value near13_12586 = Value(function(w840, "near13", 1, {i_12571}, 2)); Value far7_12587 = Value(function(w841, "far7", 1, {i_12571}, 2));
(void)f752(K_12570, i_12571, XS_12584);
Value tar5_12590 = ({ const Value t13128[] = {({ const Value t13129 = L3_12576; ({ const Value t13130[] = {({ const Value t13134 = ({ Value t13132; t13132 = ({ const Value t13133 = get(get(world_12573, NM(78), SITE(8452)), NM(522), SITE(8453)); if (t13133.none()) goto L13131; get(t13133, NM(364), SITE(8454)); }); L13131: t13132; }); truthy(t13134) ? t13134 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t13129, NM(267), SITE(8455), t13130, uint32_t(1)); }); }), get(L3_12576, NM(48), SITE(8456)), Value(0.08)}; call(mixc16_12575, undefined, t13128, uint32_t(3)); });
(void)({ const Value t13135 = c2_12572; invoke(t13135, NM(159), SITE(8457), nullptr, uint32_t(0)); });
(void)f843(near13_12586, undefined, n3_12585, XS_12584, c2_12572, PX_12577, PY_12578, world_12573);
(void)f843(far7_12587, Value(true), n3_12585, XS_12584, c2_12572, PX_12577, PY_12578, world_12573);
(void)({ const Value t13136 = c2_12572; invoke(t13136, NM(164), SITE(8458), nullptr, uint32_t(0)); });
(void)({ const Value t13141 = ({ const Value t13137[] = {(less(white2_12581, Value(0.3), 1) ? ({ const Value t13138[] = {tar5_12590, ({ const Value t13139 = L3_12576; ({ const Value t13140[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t13139, NM(267), SITE(8459), t13140, uint32_t(1)); }); }), Value((0.25 * num(white2_12581)))}; call(mixc16_12575, undefined, t13138, uint32_t(3)); }) : tar5_12590)}; call(css12_12574, undefined, t13137, uint32_t(1)); }); set(c2_12572, NM(25), t13141, SITE(8460)); t13141; });
(void)({ const Value t13142[] = {Value(function(w844, "", 0, {c2_12572}, 2))}; call(G.plain_440, undefined, t13142, uint32_t(1)); });
if (less(get(get(K_12570, NM(120), SITE(8461)), NM(488), SITE(8462)), Value(0.05), 1)) {
{
(void)({ const Value t13145 = ({ const Value t13143[] = {({ const Value t13144[] = {get(L3_12576, NM(274), SITE(8463)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc16_12575, undefined, t13144, uint32_t(3)); }), Value((0.24 * num(get(get(K_12570, NM(120), SITE(8464)), NM(488), SITE(8465)))))}; call(css12_12574, undefined, t13143, uint32_t(2)); }); set(c2_12572, NM(25), t13145, SITE(8466)); t13145; });
(void)({ const Value t13146 = c2_12572; invoke(t13146, NM(161), SITE(8467), nullptr, uint32_t(0)); });
}
}
Value mark_12591 = ({ const Value t13147[] = {get(L3_12576, NM(48), SITE(8468)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc16_12575, undefined, t13147, uint32_t(3)); }); Value P14_12592 = ({ const Value t13148[] = {K_12570}; call(G.paintOf_1094, undefined, t13148, uint32_t(1)); }); Value slab2_12593 = Value(function(w845, "slab2", 5, {X02_12579, X12_12580, c2_12572, css12_12574, PX_12577, PY_12578, world_12573}, 2));

(void)f847(Value(function(w848, "", 1, {near13_12586, i_12571}, 2)), 0.7, 1.4, c2_12572, n3_12585, XS_12584, css12_12574, mark_12591, PX_12577, PY_12578, world_12573);
Value own8_12595 = ({ const Value t13149[] = {world_12573, i_12571}; call(G.lookOf3_1091, undefined, t13149, uint32_t(2)); }); Value lawn_12596 = (equal(get(own8_12595, NM(887), SITE(8477)), Value(false)) ? null : (truthy(get(own8_12595, NM(887), SITE(8476))) ? ({ const Value t13150[] = {get(own8_12595, NM(887), SITE(8469))}; call(P14_12592, undefined, t13150, uint32_t(1)); }) : (truthy(get(K_12570, NM(364), SITE(8475))) ? ({ const Value t13151[] = {get(K_12570, NM(364), SITE(8470)), ({ const Value t13152 = L3_12576; ({ const Value t13153[] = {({ const Value t13154 = get(get(get(K_12570, NM(78), SITE(8471)), NM(851), SITE(8472)), NM(888), SITE(8473)); truthy(t13154) ? t13154 : listed({Value(101.0), Value(116.0), Value(77.0)}); })}; invoke(t13152, NM(267), SITE(8474), t13153, uint32_t(1)); }); }), Value((0.22 * (1.0 - Jmin(1.0, (num(white2_12581) * 1.4)))))}; call(mixc16_12575, undefined, t13151, uint32_t(3)); }) : null)));
if (truthy(lawn_12596)) {
(void)({ double t13155 = (num(get(i_12571, NM(77), SITE(8478))) - 40.0); Value t13156 = add(get(i_12571, NM(77), SITE(8479)), Value(40.0)); f845(Value(t13155), t13156, Value((G.KERB2_1093 + 0.1)), Value(27.9), lawn_12596, Value(0.85), X02_12579, X12_12580, c2_12572, css12_12574, PX_12577, PY_12578, world_12573); });
}
(void)({ double t13159 = (num(get(i_12571, NM(77), SITE(8480))) - 22.0); Value t13160 = add(get(i_12571, NM(77), SITE(8481)), Value(16.0)); double t13161 = G.KERB2_1093; double t13162 = (G.KERB2_1093 + 0.95); f845(Value(t13159), t13160, Value(t13161), Value(t13162), ({ const Value t13157[] = {({ const Value t13158[] = {listed({Value(168.0), Value(166.0), Value(160.0)}), listed({Value(200.0), Value(204.0), Value(208.0)}), Value((num(white2_12581) * 0.6))}; call(G.mix32_1095, undefined, t13158, uint32_t(3)); })}; call(P14_12592, undefined, t13157, uint32_t(1)); }), undefined, X02_12579, X12_12580, c2_12572, css12_12574, PX_12577, PY_12578, world_12573); });
(void)({ double t13167 = (num(({ Value t13163 = get(i_12571, NM(77), SITE(8482)); add(t13163, get(G.WC_1085, NM(95), SITE(8483))); })) - 0.4); Value t13168 = add(({ Value t13164 = get(i_12571, NM(77), SITE(8484)); add(t13164, get(G.WC_1085, NM(96), SITE(8485))); }), Value(0.4)); double t13169 = G.KERB2_1093; Value t13170 = add(get(G.WC_1085, NM(108), SITE(8486)), Value(0.1)); f845(Value(t13167), t13168, Value(t13169), t13170, ({ const Value t13165[] = {({ const Value t13166[] = {listed({Value(176.0), Value(174.0), Value(168.0)}), listed({Value(204.0), Value(208.0), Value(212.0)}), Value((num(white2_12581) * 0.6))}; call(G.mix32_1095, undefined, t13166, uint32_t(3)); })}; call(P14_12592, undefined, t13165, uint32_t(1)); }), undefined, X02_12579, X12_12580, c2_12572, css12_12574, PX_12577, PY_12578, world_12573); });
for (Walk t13171(G.TABLES_1082); t13171.next();) { Value x_12618 = t13171.now();
(void)({ double t13174 = (num(add(get(i_12571, NM(77), SITE(8487)), x_12618)) - 1.9); Value t13175 = add(add(get(i_12571, NM(77), SITE(8488)), x_12618), Value(1.9)); double t13176 = (G.TZ_1084 - 0.75); double t13177 = (G.TZ_1084 + 0.75); f845(Value(t13174), t13175, Value(t13176), Value(t13177), ({ const Value t13172[] = {({ const Value t13173[] = {listed({Value(150.0), Value(138.0), Value(118.0)}), listed({Value(196.0), Value(200.0), Value(204.0)}), Value((num(white2_12581) * 0.7))}; call(G.mix32_1095, undefined, t13173, uint32_t(3)); })}; call(P14_12592, undefined, t13172, uint32_t(1)); }), Value(0.8), X02_12579, X12_12580, c2_12572, css12_12574, PX_12577, PY_12578, world_12573); });
}
(void)({ double t13179 = (num(get(i_12571, NM(77), SITE(8489))) - 40.0); Value t13180 = add(get(i_12571, NM(77), SITE(8490)), Value(40.0)); double t13181 = (G.KERB2_1093 - 0.14); double t13182 = G.KERB2_1093; f845(Value(t13179), t13180, Value(t13181), Value(t13182), ({ const Value t13178[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(P14_12592, undefined, t13178, uint32_t(1)); }), undefined, X02_12579, X12_12580, c2_12572, css12_12574, PX_12577, PY_12578, world_12573); });
{ double q2_12619 = (-3.0);
for (; (q2_12619 <= 3.0); (q2_12619 = (q2_12619 + 1.0))) {
{
Value X_12620 = ({ Value t13184 = get(i_12571, NM(77), SITE(8491)); add(t13184, Value((q2_12619 * 6.6))); });
(void)({ double t13185 = (num(X_12620) - 0.06); f845(Value(t13185), add(X_12620, Value(0.06)), Value(14.5), Value(17.2), mark_12591, Value(0.5), X02_12579, X12_12580, c2_12572, css12_12574, PX_12577, PY_12578, world_12573); });
(void)({ double t13186 = (num(X_12620) - 0.06); f845(Value(t13186), add(X_12620, Value(0.06)), Value(19.8), Value(22.1), mark_12591, Value(0.4), X02_12579, X12_12580, c2_12572, css12_12574, PX_12577, PY_12578, world_12573); });
}
} }
(void)({ Value t13187 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(17.2), Value(0.8)}), listed({Value(19.8), Value(0.8)})}); f804(K_12570, i_12571, slab2_12593, mark_12591, t13187, listed({Value(12.9), Value(18.45)}), 24.0); });
if (less(get(L3_12576, NM(203), SITE(8492)), Value(0.01), 1)) {
for (Walk t13188(G.LAMPS3_1086); t13188.next();) { Value x_12621 = t13188.now();
{
const Value t13189 = listOf(f842(add(get(i_12571, NM(77), SITE(8493)), x_12621), Value(24.2), PX_12577, PY_12578, world_12573)); Value X_12622 = element(t13189, 0.0); Value Y_12623 = element(t13189, 1.0); double m3_12624 = ({ Value t13190 = get(K_12570, NM(181), SITE(8494)); (num(t13190) / num(add(Value(24.2), get(K_12570, NM(285), SITE(8495))))); }); Value g_12625 = ({ const Value t13191 = c2_12572; ({ const Value t13192[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t13191, NM(42), SITE(8496), t13192, uint32_t(6)); }); });
(void)({ const Value t13193 = g_12625; ({ const Value t13194[] = {Value(0.0), ({ const Value t13195[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.3 * num(get(L3_12576, NM(203), SITE(8497)))))}; call(css12_12574, undefined, t13195, uint32_t(2)); })}; invoke(t13193, NM(43), SITE(8498), t13194, uint32_t(2)); }); });
(void)({ const Value t13196 = g_12625; ({ const Value t13197[] = {Value(1.0), ({ const Value t13198[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css12_12574, undefined, t13198, uint32_t(2)); })}; invoke(t13196, NM(43), SITE(8499), t13197, uint32_t(2)); }); });
(void)({ const Value t13199 = c2_12572; invoke(t13199, NM(31), SITE(8500), nullptr, uint32_t(0)); });
(void)({ const Value t13200 = c2_12572; ({ const Value t13201[] = {X_12622, Y_12623}; invoke(t13200, NM(180), SITE(8501), t13201, uint32_t(2)); }); });
(void)({ const Value t13202 = c2_12572; ({ const Value t13203[] = {Value((7.5 * m3_12624)), Value((1.9 * m3_12624))}; invoke(t13202, NM(155), SITE(8502), t13203, uint32_t(2)); }); });
(void)({ const Value t13204 = g_12625; set(c2_12572, NM(25), t13204, SITE(8503)); t13204; });
(void)({ const Value t13205 = c2_12572; ({ const Value t13206[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t13205, NM(44), SITE(8504), t13206, uint32_t(4)); }); });
(void)({ const Value t13207 = c2_12572; invoke(t13207, NM(38), SITE(8505), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
Value w839(const Call& c) { (void)c;  return Value(f839(c[0], c[1])); }
// function 32003
Value w992(const Call& c) { (void)c;     Value q2_13059 = c[0]; 
return Value(({ const bool t15122 = true; set(q2_13059, NM(928), Value(t15122), SITE(9643)); t15122; }));
}
// function 32393
Value w1059(const Call& c) { (void)c;     Value S38_13194 = c[0]; 
return ({ Obj* t15993 = object(6); copyInto(t15993, ({ const Value t15994 = S38_13194; ({ const Value t15995[] = {({ const Value t15996 = S38_13194; ({ const Value t15997[] = {TX(672), TX(886), TX(39), TX(671)}; invoke(t15996, NM(919), SITE(10262), t15997, uint32_t(4)); }); })}; invoke(t15994, NM(909), SITE(10263), t15995, uint32_t(1)); }); })); t15993->put(NM(143), Value(2.0)); t15993->put(NM(144), TX(1048)); t15993->put(NM(130), TX(1049)); t15993->put(NM(131), TX(1050)); t15993->put(NM(141), Value(1.0)); Value{t15993}; });
}
// function 32399
Value w1062(const Call& c) { (void)c;     Value a2_13198 = c[0]; 
return ({ const Value t16001 = a2_13198; ({ const Value t16002[] = {TX(674), Value(5.0), made(SHAPE(104), {TX(814)})}; invoke(t16001, NM(922), SITE(10268), t16002, uint32_t(3)); }); });
}
// takeAway 32643
static Sleeper g1097(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13279 = c[0]; Value c2_13280 = c[1]; Value l_13281 = c[2]; Value v_13282 = c[3]; 
(void)(co_await Each{({ const Value t16505 = S37_13279; ({ Arr* t16506 = array(2); spread(t16506, ({ const Value t16507 = l_13281; ({ const Value t16508[] = {Value(function(w1098, "", 2, {S37_13279, v_13282}, 2))}; invoke(t16507, NM(16), SITE(10585), t16508, uint32_t(1)); }); })); t16506->push(({ const Value t16509 = Value(function(w1100, "", 0, {c2_13280, v_13282}, 0)); call(t16509, undefined, nullptr, uint32_t(0)); })); const Value t16506r = invoke(t16505, NM(270), SITE(10586), t16506->a, uint32_t(t16506->n)); keep(t16506); t16506r; }); })});
(void)({ const Value t16510 = S37_13279; ({ const Value t16511[] = {TX(1066), Value((-12.0)), v_13282}; invoke(t16510, NM(902), SITE(10587), t16511, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16512 = c2_13280; ({ const Value t16513[] = {TX(735), Value(3.5), made(SHAPE(104), {TX(59)})}; invoke(t16512, NM(922), SITE(10588), t16513, uint32_t(3)); }); })});
(void)({ const Value t16514 = S37_13279; ({ const Value t16515[] = {TX(1067), Value((-18.0)), c2_13280}; invoke(t16514, NM(902), SITE(10589), t16515, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16516 = v_13282; ({ const Value t16517[] = {c2_13280, Value(0.2)}; invoke(t16516, NM(931), SITE(10590), t16517, uint32_t(2)); }); })});
(void)({ const Value t16518 = v_13282; invoke(t16518, NM(932), SITE(10591), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16519 = S37_13279; ({ const Value t16520[] = {Value(1.4)}; invoke(t16519, NM(856), SITE(10592), t16520, uint32_t(1)); }); })});
if (!truthy(get(v_13282, NM(72), SITE(10593)))) {
(void)({ const Value t16522 = ({ const Value t16521[] = {S37_13279, TX(1062), v_13282, made(SHAPE(215), {Value(1.5)})}; call(G.ride2_1113, undefined, t16521, uint32_t(4)); }); set(v_13282, NM(72), t16522, SITE(10594)); t16522; });
}
(void)({ const Value t16523 = S37_13279; ({ const Value t16524[] = {TX(737), Value((-12.0)), v_13282}; invoke(t16523, NM(902), SITE(10595), t16524, uint32_t(3)); }); });
(void)({ const Value t16525 = v_13282; invoke(t16525, NM(933), SITE(10596), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1097(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1097(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33199
Value w1173(const Call& c) { (void)c;   Box* busy3_13414 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return get(busy3_13414->v, NM(860), SITE(11426));
}
// function 34084
Value w1261(const Call& c) { (void)c;   const Value l_13657 = c.fn->held_()[0]; const Value S37_13655 = c.fn->held_()[1];  Value a2_13661 = c[0]; Value i_13662 = c[1]; 
return ({ const Value t19498 = Value(function(w1262, "", 0, {a2_13661, i_13662, l_13657, S37_13655}, 0)); call(t19498, undefined, nullptr, uint32_t(0)); });
}
// function 34823
Value w1344(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13916 = c[0]; Value i_13917 = c[1]; 
return ({ const Value t21120 = a2_13916; ({ const Value t21121[] = {Value(({ double t21122 = G.BOARD_1088; (t21122 + (truthy(i_13917) ? 1.1 : (-0.9))); })), Value(24.7), G.slow2_1121}; invoke(t21120, NM(918), SITE(13649), t21121, uint32_t(3)); }); });
}
// function 34927
static Sleeper g1369(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13968 = c[0]; 
Value a2_13969 = ({ const Value t21433 = S37_13968; ({ const Value t21434[] = {({ const Value t21435 = S37_13968; ({ const Value t21436[] = {TX(39), TX(721), TX(886)}; invoke(t21435, NM(919), SITE(13835), t21436, uint32_t(3)); }); }), TX(12)}; invoke(t21433, NM(920), SITE(13836), t21434, uint32_t(2)); }); });
(void)({ const Value t21437 = TX(982); set(a2_13969, NM(57), t21437, SITE(13837)); t21437; });
(void)(co_await Each{({ const Value t21438 = a2_13969; ({ const Value t21439[] = {Value((num(get(S37_13968, NM(7), SITE(13838))) - 1.4)), get(S37_13968, NM(108), SITE(13839)), G.slow2_1121}; invoke(t21438, NM(918), SITE(13840), t21439, uint32_t(3)); }); })});
{ double i_13971 = 0.0;
for (; (i_13971 < 3.0); (i_13971 = (i_13971 + 1.0))) {
{
(void)(co_await Each{({ const Value t21441 = a2_13969; ({ const Value t21442[] = {TX(789), ({ const Value t21443 = S37_13968; ({ const Value t21444[] = {Value(3.0), Value(5.0)}; invoke(t21443, NM(115), SITE(13841), t21444, uint32_t(2)); }); })}; invoke(t21441, NM(922), SITE(13842), t21442, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21445 = a2_13969; ({ const Value t21446[] = {TX(682), Value(2.4)}; invoke(t21445, NM(922), SITE(13843), t21446, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21447 = a2_13969; ({ const Value t21448[] = {({ Value t21451 = get(a2_13969, NM(7), SITE(13844)); add(t21451, ({ const Value t21449 = S37_13968; ({ const Value t21450[] = {Value(0.7), Value(1.2)}; invoke(t21449, NM(115), SITE(13845), t21450, uint32_t(2)); }); })); }), get(S37_13968, NM(108), SITE(13846)), G.slow2_1121}; invoke(t21447, NM(918), SITE(13847), t21448, uint32_t(3)); }); })});
}
} }
Value b_13970 = ({ const Value t21452 = S37_13968; ({ const Value t21453[] = {TX(944), TX(9)}; invoke(t21452, NM(920), SITE(13848), t21453, uint32_t(2)); }); });
(void)({ const Value t21454 = ({ 0.0; undefined; }); set(b_13970, NM(57), t21454, SITE(13849)); t21454; });
(void)(co_await Each{({ const Value t21455 = b_13970; ({ const Value t21456[] = {add(get(a2_13969, NM(7), SITE(13850)), Value(1.1)), get(S37_13968, NM(108), SITE(13851)), G.slow2_1121}; invoke(t21455, NM(918), SITE(13852), t21456, uint32_t(3)); }); })});
(void)({ const double t21457 = (-1.0); set(b_13970, NM(114), Value(t21457), SITE(13853)); t21457; });
(void)({ const double t21458 = 1.0; set(a2_13969, NM(114), Value(t21458), SITE(13854)); t21458; });
(void)(co_await Each{({ const Value t21459 = S37_13968; ({ const Value t21460[] = {({ const Value t21461 = a2_13969; ({ const Value t21462[] = {TX(919), Value(4.0)}; invoke(t21461, NM(922), SITE(13855), t21462, uint32_t(2)); }); }), ({ const Value t21463 = b_13970; ({ const Value t21464[] = {TX(180), Value(4.0)}; invoke(t21463, NM(922), SITE(13856), t21464, uint32_t(2)); }); })}; invoke(t21459, NM(270), SITE(13857), t21460, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21465 = b_13970; ({ const Value t21466[] = {TX(791), Value(1.6)}; invoke(t21465, NM(922), SITE(13858), t21466, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21467 = S37_13968; ({ const Value t21468[] = {({ const Value t21469 = a2_13969; ({ const Value t21470[] = {Value(1.0), G.slow2_1121}; invoke(t21469, NM(924), SITE(13859), t21470, uint32_t(2)); }); }), ({ const Value t21471 = b_13970; ({ const Value t21472[] = {Value(1.0), G.slow2_1121}; invoke(t21471, NM(924), SITE(13860), t21472, uint32_t(2)); }); })}; invoke(t21467, NM(270), SITE(13861), t21468, uint32_t(2)); }); })});
co_return undefined;
}
Value w1369(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1369(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44313
Value w1583(const Call& c) { Globals& G = *now_; (void)c;     Value t_15284 = c[0]; 
const Value t25389 = listOf(({ const Value t25388[] = {t_15284}; call(G.num3_1295, undefined, t25388, uint32_t(1)); })); Value at14_15285 = element(t25389, 0.0); Value wi_15286 = element(t25389, 1.0); Value wo2_15287 = element(t25389, 2.0); Value t25390 = element(t25389, 3.0); if (t25390.undef()) t25390 = Value(0.0); Value lean5_15288 = t25390; Value t25391 = element(t25389, 4.0); if (t25391.undef()) t25391 = Value(0.0); Value lin2_15289 = t25391; Value t25392 = element(t25389, 5.0); if (t25392.undef()) t25392 = Value(0.0); Value rk_15290 = t25392; Value t25393 = element(t25389, 6.0); if (t25393.undef()) t25393 = Value(0.0); Value mid5_15291 = t25393; Value t25394 = element(t25389, 7.0); if (t25394.undef()) t25394 = Value(0.0); Value wk_15292 = t25394;
return made(SHAPE(300), {at14_15285, wi_15286, wo2_15287, lean5_15288, lin2_15289, rk_15290, mid5_15291, wk_15292});
}
// function 44667
Value w1621(const Call& c) { (void)c;     Value e_15531 = c[0]; 
return element(e_15531, 1.0);
}
// body3 45222
Value f1663(Value o_15568, Value ctx_15563, Value lean5_15620, Value a2_15569, Value d_15570) { 
if (truthy(get(o_15568, NM(1117), SITE(17667)))) {
(void)({ const Value t26654 = ctx_15563; ({ const Value t26655[] = {Value(0.0), Value(((-num(get(o_15568, NM(1117), SITE(17668)))) * 100.0))}; invoke(t26654, NM(180), SITE(17669), t26655, uint32_t(2)); }); });
}
if (truthy(lean5_15620)) {
{
double c2_15763 = (truthy(get(a2_15569, NM(769), SITE(17671))) ? 0.0 : (num(get(d_15570, NM(1118), SITE(17670))) / 2.0)); double h4_15764 = (num(get(element(get(a2_15569, NM(583), SITE(17672)), 0.0), NM(126), SITE(17673))) * 100.0);
(void)({ const Value t26656 = ctx_15563; ({ const Value t26657[] = {Value(c2_15763), Value(h4_15764)}; invoke(t26656, NM(180), SITE(17674), t26657, uint32_t(2)); }); });
(void)({ const Value t26658 = ctx_15563; ({ const Value t26659[] = {lean5_15620}; invoke(t26658, NM(556), SITE(17675), t26659, uint32_t(1)); }); });
(void)({ const Value t26660 = ctx_15563; ({ const Value t26661[] = {Value((-c2_15763)), Value((-h4_15764))}; invoke(t26660, NM(180), SITE(17676), t26661, uint32_t(2)); }); });
}
}
return undefined;
}
// function 53346
Value w1924(const Call& c) { (void)c;   const Value c2_17917 = c.fn->held_()[0]; const Value PX_17918 = c.fn->held_()[1]; const double X_17926 = num(c.fn->held_()[2]); const double z_17927 = num(c.fn->held_()[3]); const Value PY_17919 = c.fn->held_()[4]; const Value H6_17923 = c.fn->held_()[5];  const Value t30873 = listOf(c[0]); Value a2_17929 = element(t30873, 0.0); Value b_17930 = element(t30873, 1.0); Value k_17931 = c[1]; 
return ({ const Value t30874 = c2_17917; const Value t30875 = element(t30874, (truthy(k_17931) ? TX(102) : TX(103))); ({ const Value t30876[] = {({ const Value t30877[] = {add(Value(X_17926), a2_17929), add(Value(z_17927), b_17930)}; call(PX_17918, undefined, t30877, uint32_t(2)); }), ({ const Value t30878[] = {({ const Value t30879[] = {add(Value(X_17926), a2_17929)}; call(H6_17923, undefined, t30879, uint32_t(1)); }), add(Value(z_17927), b_17930)}; call(PY_17919, undefined, t30878, uint32_t(2)); })}; call(t30875, t30874, t30876, uint32_t(2)); }); });
}
// lights 53380
Value f1927(Value K_17954, Value time_17955) { Globals& G = *now_; 
Value out10_17956 = Value(array()); const Value t30939 = K_17954; needObject(t30939); Value c2_17957 = get(t30939, NM(128), SITE(20137)); Value PX_17958 = get(t30939, NM(296), SITE(20138)); Value PY_17959 = get(t30939, NM(297), SITE(20139)); Value world_17960 = get(t30939, NM(119), SITE(20140)); Value css12_17961 = get(t30939, NM(233), SITE(20141)); Value mixc16_17962 = get(t30939, NM(234), SITE(20142)); Value L3_17963 = get(t30939, NM(171), SITE(20143)); Value near13_17964 = get(t30939, NM(197), SITE(20144)); Value f3_17965 = get(t30939, NM(181), SITE(20145)); Value dz_17966 = get(t30939, NM(285), SITE(20146)); Value BLACK22_17967 = get(t30939, NM(1024), SITE(20147)); Value box10_17968 = get(t30939, NM(82), SITE(20148)); Value right_17969 = get(t30939, NM(300), SITE(20149)); Value smear_17970 = get(t30939, NM(370), SITE(20150)); Value kind3_17971 = ({ const Value t30945 = ({ const Value t30944 = ({ Value t30941; t30941 = ({ const Value t30942 = get(get(world_17960, NM(78), SITE(20151)), NM(72), SITE(20152)); if (t30942.none()) goto L30940; get(t30942, NM(56), SITE(20153)); }); L30940: t30941; }); truthy(t30944) ? t30944 : ({ Value t30943 = made(SHAPE(339), {TX(1755), TX(1755), TX(162), TX(1755)}); element(t30943, get(get(world_17960, NM(78), SITE(20154)), NM(49), SITE(20155))); }); }); truthy(t30945) ? t30945 : TX(1333); });
for (Walk t30946(near13_17964); t30946.next();) { Value i_17972 = t30946.now();
{
if (!equal(get(i_17972, NM(56), SITE(20156)), TX(196))) {
continue;
}
Value q2_17973 = ({ const Value t30947 = world_17960; ({ const Value t30948[] = {get(i_17972, NM(77), SITE(20157))}; invoke(t30947, NM(116), SITE(20158), t30948, uint32_t(1)); }); }); Value zf_17974 = add(({ const Value t30949[] = {q2_17973}; call(G.farOf_240, undefined, t30949, uint32_t(1)); }), Value(0.9)); double zn_17975 = (num(({ const Value t30950[] = {q2_17973}; call(G.nearOf_239, undefined, t30950, uint32_t(1)); })) - 0.7);
if ((({ Value t30952 = ({ const Value t30951[] = {add(get(i_17972, NM(77), SITE(20159)), Value(14.0)), zf_17974}; call(PX_17958, undefined, t30951, uint32_t(2)); }); less(t30952, Value((num(get(box10_17968, NM(7), SITE(20160))) - 60.0)), 0); }) || ({ Value t30954 = ({ const Value t30953[] = {Value((num(get(i_17972, NM(77), SITE(20161))) - 14.0)), zf_17974}; call(PX_17958, undefined, t30953, uint32_t(2)); }); less(t30954, add(right_17969, Value(60.0)), 1); }))) {
continue;
}
const Value t30955 = listOf(f23(i_17972, time_17955, get(world_17960, NM(78), SITE(20162)))); Value now4_17976 = element(t30955, 0.0);

if (equal(kind3_17971, TX(1333))) {
{
(void)f1929(zf_17974, Value((num(get(i_17972, NM(77), SITE(20163))) - 9.0)), 3.0, 0.0, out10_17956, f3_17965, dz_17966, PX_17958, PY_17959, world_17960, mixc16_17962, L3_17963, kind3_17971, smear_17970, css12_17961, c2_17957, BLACK22_17967, now4_17976);
(void)f1929(Value(zn_17975), Value((num(get(i_17972, NM(77), SITE(20164))) - 9.4)), 3.0, 0.0, out10_17956, f3_17965, dz_17966, PX_17958, PY_17959, world_17960, mixc16_17962, L3_17963, kind3_17971, smear_17970, css12_17961, c2_17957, BLACK22_17967, now4_17976);
}
} else {
{
(void)f1929(zf_17974, add(get(i_17972, NM(77), SITE(20165)), Value(9.0)), 5.2, (-2.4), out10_17956, f3_17965, dz_17966, PX_17958, PY_17959, world_17960, mixc16_17962, L3_17963, kind3_17971, smear_17970, css12_17961, c2_17957, BLACK22_17967, now4_17976);
(void)f1929(Value(zn_17975), Value((num(get(i_17972, NM(77), SITE(20166))) - 10.0)), 3.0, 0.0, out10_17956, f3_17965, dz_17966, PX_17958, PY_17959, world_17960, mixc16_17962, L3_17963, kind3_17971, smear_17970, css12_17961, c2_17957, BLACK22_17967, now4_17976);
}
}
}
}
return out10_17956;
}
// h4 54916
Value f1973(double q2_18572, Value world_18563, double n3_18568) { Globals& G = *now_; 
return ({ const Value t32082[] = {get(world_18563, NM(106), SITE(20646)), Value(q2_18572), Value(n3_18568)}; call(G.hash_226, undefined, t32082, uint32_t(3)); });
}
// lo 55964
Value f2005(double X_19099, Box* land_18591, double n3_19083, Box* f3_18594, double dx2_19094) { 
return ({ Value t34068 = get(element(get(land_18591->v, NM(611), SITE(22005)), (n3_19083 + 1.0)), NM(182), SITE(22006)); element(t34068, ({ const Value t34066 = land_18591->v; ({ const Value t34067[] = {Value((n3_19083 + 1.0)), f3_18594->v, Value(Jround((X_19099 / dx2_19094)))}; invoke(t34066, NM(1380), SITE(22007), t34067, uint32_t(3)); }); })); });
}
// h5 57067
double f2077(double k2_19710, double gy_19692, Value M1_19693) { 
return (gy_19692 + ((num(element(M1_19693, 1.0)) - gy_19692) * k2_19710));
}
// high4 57910
double f2140(Value X_20113, Value up__20101, Value tip2_20103) { 
return (num(up__20101) * num((truthy(tip2_20103) ? ({ const Value t36927[] = {X_20113}; call(tip2_20103, undefined, t36927, uint32_t(1)); }) : Value(1.0))));
}
// laneTxt 58223
Value f2162(Value t_20280, Value x_20281, Value y_20282, Value col_20283, Value size2_20284, Value w2_20285, Box* c2_18573) { Globals& G = *now_; 
(void)({ Value t37367 = c2_18573->v; ({ const Value t37366 = ({ const Value t37365[] = {size2_20284, w2_20285}; call(G.F_31, undefined, t37365, uint32_t(2)); }); set(t37367, NM(24), t37366, SITE(23872)); t37366; }); });
(void)({ const Value t37368 = TX(11); set(c2_18573->v, NM(28), t37368, SITE(23873)); t37368; });
(void)({ const Value t37369 = col_20283; set(c2_18573->v, NM(25), t37369, SITE(23874)); t37369; });
(void)({ const Value t37370 = c2_18573->v; ({ const Value t37371[] = {t_20280, x_20281, y_20282}; invoke(t37370, NM(29), SITE(23875), t37371, uint32_t(3)); }); });
(void)({ const Value t37372 = TX(12); set(c2_18573->v, NM(28), t37372, SITE(23876)); t37372; });
return undefined;
}
Value w2162(const Call& c) { (void)c; Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2162(c[0], c[1], c[2], c[3], c[4], c[5], c2_18573)); }
// sun 60674
Value f2373(Value q2_21451, Value K_21426, Value dim12_21438, Value css12_21432, Value mixc16_21433, Value o_21430, Value L3_21434) { 
return (less(get(K_21426, NM(332), SITE(25381)), Value(0.3), 1) ? f2372(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_21432, mixc16_21433, K_21426, o_21430, L3_21434) : ({ const Value t39639[] = {({ const Value t39640[] = {({ const Value t39641 = K_21426; ({ const Value t39642[] = {get(o_21430, NM(108), SITE(25376)), ({ const Value t39643 = L3_21434; ({ const Value t39644[] = {q2_21451}; invoke(t39643, NM(377), SITE(25377), t39644, uint32_t(1)); }); })}; invoke(t39641, NM(284), SITE(25378), t39642, uint32_t(2)); }); }), get(L3_21434, NM(78), SITE(25379)), Value((0.2 + (0.5 * (1.0 - num(get(L3_21434, NM(263), SITE(25380)))))))}; call(mixc16_21433, undefined, t39640, uint32_t(3)); })}; call(css12_21432, undefined, t39639, uint32_t(1)); }));
}
// r 64118
Value f2475(double q2_22159, Value sd_22141, Box* g_22150, Value n3_22131) { Globals& G = *now_; 
return ({ const Value t41080[] = {sd_22141, Value((1800.0 + q2_22159)), g_22150->v, n3_22131}; call(G.hash_226, undefined, t41080, uint32_t(4)); });
}
// Y 71661
Value w2634(const Call& c) { (void)c;   const Value P14_23134 = c.fn->held_()[0]; const double H6_23163 = num(c.fn->held_()[1]);  Value b_23169 = c[0]; 
return ({ const Value t43347 = P14_23134; ({ const Value t43348[] = {add(add(b_23169, Value(H6_23163)), Value(0.4))}; invoke(t43347, NM(241), SITE(27628), t43348, uint32_t(1)); }); });
}
// tower3 73194
Value f2713(Value K_23789, Value x_23790, Value y_23791, double w_23792, Value h4_23793, Value o_23794) { Globals& G = *now_; 
const Value t44518 = K_23789; needObject(t44518); Value c2_23795 = get(t44518, NM(128), SITE(28398)); Value L3_23796 = get(t44518, NM(171), SITE(28399)); Value css12_23797 = get(t44518, NM(233), SITE(28400)); Value mixc16_23798 = get(t44518, NM(234), SITE(28401)); double air_23800 = ({ double t44522 = (num(({ const Value t44519 = K_23789; ({ const Value t44520[] = {get(o_23794, NM(108), SITE(28402))}; invoke(t44519, NM(292), SITE(28403), t44520, uint32_t(1)); }); })) * 0.82); (t44522 + (0.1 * num(({ const Value t44521[] = {get(o_23794, NM(108), SITE(28404)), Value(1500.0), Value(8000.0)}; call(G.ease_225, undefined, t44521, uint32_t(3)); })))); }); double n3_23802 = (less(h4_23793, Value(26.0), 1) ? 26.0 : 16.0); Value l_23803 = Value(array()); Value sh3_23804 = ({ const Value t44523[] = {Value(2.2), Value(5.0), f2714(1.0, MISSING, o_23794)}; call(G.mix3_223, undefined, t44523, uint32_t(3)); }); double lean5_23805 = ((num(f2714(2.0, MISSING, o_23794)) - 0.5) * 0.3); double step4_23806 = (less(f2714(3.0, MISSING, o_23794), Value(0.5), 0) ? (0.3 + (0.3 * num(f2714(4.0, MISSING, o_23794)))) : 0.0);
{ double i_23815 = 0.0;
for (; (i_23815 <= n3_23802); (i_23815 = (i_23815 + 1.0))) {
{
double a2_23816 = ((-1.0) + ((2.0 * i_23815) / n3_23802));
double v_23817 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(a2_23816), num(sh3_23804)))), 0.62);
if (truthy(({ const double t44525 = step4_23806; !truthy(t44525) ? Value(t44525) : Value(((a2_23816 * (less(f2714(5.0, MISSING, o_23794), Value(0.5), 0) ? 1.0 : (-1.0))) > 0.25)); }))) {
(void)(v_23817 = (v_23817 * (1.0 - step4_23806)));
}
(void)({ const Value t44526 = l_23803; ({ const Value t44527[] = {listed({add(x_23790, Value((((a2_23816 + ((lean5_23805 * v_23817) * 0.5)) * w_23792) / 2.0))), Value(({ double t44529 = (num(y_23791) - ({ double t44528 = (num(h4_23793) * v_23817); (t44528 * (1.0 + (0.07 * (num(f2714(10.0, i_23815, o_23794)) - 0.5)))); })); (t44529 - (truthy(double(i32(i_23815) & i32(1.0))) ? Jmin(1.8, (num(h4_23793) * 0.03)) : 0.0)); }))})}; invoke(t44526, NM(2), SITE(28405), t44527, uint32_t(1)); }); });
}
} }

(void)f2716(c2_23795, l_23803);
Value leaf4_23808 = f2715(listed({Value(74.0), Value(100.0), Value(58.0)}), mixc16_23798, L3_23796, air_23800);
(void)({ const Value t44531 = ({ const Value t44530[] = {leaf4_23808}; call(css12_23797, undefined, t44530, uint32_t(1)); }); set(c2_23795, NM(25), t44531, SITE(28406)); t44531; });
(void)({ const Value t44532 = c2_23795; invoke(t44532, NM(161), SITE(28407), nullptr, uint32_t(0)); });
if (less(h4_23793, Value(7.0), 0)) {
return undefined;
}
(void)({ const Value t44533 = c2_23795; invoke(t44533, NM(31), SITE(28408), nullptr, uint32_t(0)); });
(void)f2716(c2_23795, l_23803);
(void)({ const Value t44534 = c2_23795; invoke(t44534, NM(290), SITE(28409), nullptr, uint32_t(0)); });
(void)({ const Value t44535 = c2_23795; invoke(t44535, NM(159), SITE(28410), nullptr, uint32_t(0)); });
Value m3_23809 = ({ const Value t44536[] = {Value(Jround((w_23792 / 11.0))), Value(2.0), Value(7.0)}; call(G.clamp4_222, undefined, t44536, uint32_t(3)); });
{ double i_23820 = 0.0;
for (; less(Value(i_23820), m3_23809, 0); (i_23820 = (i_23820 + 1.0))) {
{
double a2_23821 = ((-0.86) + ((1.72 * ({ double t44538 = (i_23820 + 0.5); (t44538 + (0.5 * (num(f2714(20.0, i_23820, o_23794)) - 0.5))); })) / num(m3_23809))); double top2_23822 = ((0.8 - ((0.34 * a2_23821) * a2_23821)) - (0.22 * num(f2714(21.0, i_23820, o_23794)))); double bot_23823 = (0.1 + (0.3 * num(f2714(22.0, i_23820, o_23794)))); double b_23824 = (w_23792 * (0.045 + (0.05 * num(f2714(23.0, i_23820, o_23794))))); Value X_23825 = add(x_23790, Value((((a2_23821 + (lean5_23805 * 0.3)) * w_23792) / 2.0)));
if (less(f2714(24.0, i_23820, o_23794), Value(0.2), 0)) {
continue;
}
(void)({ const Value t44539 = c2_23795; ({ const Value t44540[] = {Value((num(X_23825) - (b_23824 * 0.7))), Value((num(y_23791) - (num(h4_23793) * top2_23822)))}; invoke(t44539, NM(166), SITE(28411), t44540, uint32_t(2)); }); });
(void)({ const Value t44541 = c2_23795; ({ const Value t44542[] = {add(X_23825, Value((b_23824 * 0.4))), Value((num(y_23791) - (num(h4_23793) * (top2_23822 + 0.06))))}; invoke(t44541, NM(165), SITE(28412), t44542, uint32_t(2)); }); });
(void)({ const Value t44543 = c2_23795; ({ const Value t44544[] = {add(X_23825, Value(b_23824)), Value((num(y_23791) - (num(h4_23793) * num(({ const Value t44545[] = {Value(top2_23822), Value(bot_23823), Value(0.35)}; call(G.mix3_223, undefined, t44545, uint32_t(3)); })))))}; invoke(t44543, NM(165), SITE(28413), t44544, uint32_t(2)); }); });
(void)({ const Value t44546 = c2_23795; ({ const Value t44547[] = {add(X_23825, Value((b_23824 * 0.7))), Value((num(y_23791) - (num(h4_23793) * num(({ const Value t44548[] = {Value(top2_23822), Value(bot_23823), Value(0.6)}; call(G.mix3_223, undefined, t44548, uint32_t(3)); })))))}; invoke(t44546, NM(165), SITE(28414), t44547, uint32_t(2)); }); });
(void)({ const Value t44549 = c2_23795; ({ const Value t44550[] = {add(X_23825, Value((b_23824 * 0.9))), Value((num(y_23791) - (num(h4_23793) * bot_23823)))}; invoke(t44549, NM(165), SITE(28415), t44550, uint32_t(2)); }); });
(void)({ const Value t44551 = c2_23795; ({ const Value t44552[] = {Value((num(X_23825) - (b_23824 * 0.5))), Value((num(y_23791) - (num(h4_23793) * (bot_23823 - 0.03))))}; invoke(t44551, NM(165), SITE(28416), t44552, uint32_t(2)); }); });
(void)({ const Value t44553 = c2_23795; ({ const Value t44554[] = {Value((num(X_23825) - (b_23824 * 1.1))), Value((num(y_23791) - (num(h4_23793) * num(({ const Value t44555[] = {Value(top2_23822), Value(bot_23823), Value(0.7)}; call(G.mix3_223, undefined, t44555, uint32_t(3)); })))))}; invoke(t44553, NM(165), SITE(28417), t44554, uint32_t(2)); }); });
(void)({ const Value t44556 = c2_23795; ({ const Value t44557[] = {Value((num(X_23825) - (b_23824 * 0.5))), Value((num(y_23791) - (num(h4_23793) * num(({ const Value t44558[] = {Value(top2_23822), Value(bot_23823), Value(0.3)}; call(G.mix3_223, undefined, t44558, uint32_t(3)); })))))}; invoke(t44556, NM(165), SITE(28418), t44557, uint32_t(2)); }); });
(void)({ const Value t44559 = c2_23795; invoke(t44559, NM(164), SITE(28419), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t44561 = ({ const Value t44560[] = {f2715(listed({Value(186.0), Value(176.0), Value(154.0)}), mixc16_23798, L3_23796, air_23800), Value(0.92)}; call(css12_23797, undefined, t44560, uint32_t(2)); }); set(c2_23795, NM(25), t44561, SITE(28420)); t44561; });
(void)({ const Value t44562 = c2_23795; invoke(t44562, NM(161), SITE(28421), nullptr, uint32_t(0)); });
if (less(h4_23793, Value(16.0), 1)) {
{
(void)({ const Value t44564 = ({ const Value t44563[] = {f2715(listed({Value(92.0), Value(88.0), Value(76.0)}), mixc16_23798, L3_23796, air_23800), Value(0.5)}; call(css12_23797, undefined, t44563, uint32_t(2)); }); set(c2_23795, NM(158), t44564, SITE(28422)); t44564; });
(void)({ const double t44565 = 0.7; set(c2_23795, NM(162), Value(t44565), SITE(28423)); t44565; });
(void)({ const Value t44566 = c2_23795; invoke(t44566, NM(163), SITE(28424), nullptr, uint32_t(0)); });
}
}
if (less(h4_23793, Value(16.0), 1)) {
{
(void)({ const Value t44567 = c2_23795; invoke(t44567, NM(159), SITE(28425), nullptr, uint32_t(0)); });
{ double i_23826 = 0.0;
for (; ({ double t44569 = i_23826; (t44569 < (num(m3_23809) * 3.0)); }); (i_23826 = (i_23826 + 1.0))) {
{
Value X_23827 = add(x_23790, Value(((((-0.9) + (1.8 * num(f2714(30.0, i_23826, o_23794)))) * w_23792) / 2.0))); double y02_23828 = (num(y_23791) - (num(h4_23793) * (0.2 + (0.55 * num(f2714(31.0, i_23826, o_23794))))));
(void)({ const Value t44570 = c2_23795; ({ const Value t44571[] = {X_23827, Value(y02_23828)}; invoke(t44570, NM(166), SITE(28426), t44571, uint32_t(2)); }); });
(void)({ const Value t44572 = c2_23795; ({ const Value t44573[] = {add(X_23827, Value(((num(f2714(32.0, i_23826, o_23794)) - 0.5) * 2.0))), Value((y02_23828 + (num(h4_23793) * (0.08 + (0.16 * num(f2714(33.0, i_23826, o_23794)))))))}; invoke(t44572, NM(165), SITE(28427), t44573, uint32_t(2)); }); });
}
} }
(void)({ const Value t44575 = ({ const Value t44574[] = {f2715(listed({Value(56.0), Value(60.0), Value(48.0)}), mixc16_23798, L3_23796, air_23800), Value(0.45)}; call(css12_23797, undefined, t44574, uint32_t(2)); }); set(c2_23795, NM(158), t44575, SITE(28428)); t44575; });
(void)({ const double t44576 = 0.8; set(c2_23795, NM(162), Value(t44576), SITE(28429)); t44576; });
(void)({ const Value t44577 = c2_23795; invoke(t44577, NM(163), SITE(28430), nullptr, uint32_t(0)); });
}
}
Value d_23810 = get(o_23794, NM(262), SITE(28431)); double hard_23811 = ({ double t44578 = (0.2 + (0.5 * num(get(L3_23796, NM(262), SITE(28432))))); (t44578 * (0.35 + (0.65 * num(get(L3_23796, NM(263), SITE(28433)))))); });
(void)({ const Value t44579 = c2_23795; invoke(t44579, NM(159), SITE(28434), nullptr, uint32_t(0)); });
(void)({ const Value t44580 = c2_23795; ({ const Value t44581[] = {Value((num(x_23790) - ((num(d_23810) * w_23792) * 0.02))), Value((num(y_23791) - (num(h4_23793) * 1.1)))}; invoke(t44580, NM(166), SITE(28435), t44581, uint32_t(2)); }); });
(void)({ const Value t44582 = c2_23795; ({ const Value t44583[] = {Value((num(x_23790) - ((num(d_23810) * w_23792) * 0.1))), Value((num(y_23791) - (num(h4_23793) * 0.6)))}; invoke(t44582, NM(165), SITE(28436), t44583, uint32_t(2)); }); });
(void)({ const Value t44584 = c2_23795; ({ const Value t44585[] = {Value((num(x_23790) - ((num(d_23810) * w_23792) * 0.04))), Value((num(y_23791) - (num(h4_23793) * 0.3)))}; invoke(t44584, NM(165), SITE(28437), t44585, uint32_t(2)); }); });
(void)({ const Value t44586 = c2_23795; ({ const Value t44587[] = {Value((num(x_23790) - ((num(d_23810) * w_23792) * 0.12))), add(y_23791, Value(2.0))}; invoke(t44586, NM(165), SITE(28438), t44587, uint32_t(2)); }); });
(void)({ const Value t44588 = c2_23795; ({ const Value t44589[] = {Value((num(x_23790) - (num(d_23810) * w_23792))), add(y_23791, Value(2.0))}; invoke(t44588, NM(165), SITE(28439), t44589, uint32_t(2)); }); });
(void)({ const Value t44590 = c2_23795; ({ const Value t44591[] = {Value((num(x_23790) - (num(d_23810) * w_23792))), Value((num(y_23791) - (num(h4_23793) * 1.1)))}; invoke(t44590, NM(165), SITE(28440), t44591, uint32_t(2)); }); });
(void)({ const Value t44592 = c2_23795; invoke(t44592, NM(164), SITE(28441), nullptr, uint32_t(0)); });
(void)({ const Value t44595 = ({ const Value t44593[] = {({ const Value t44594[] = {f2715(listed({Value(44.0), Value(60.0), Value(50.0)}), mixc16_23798, L3_23796, air_23800), get(L3_23796, NM(78), SITE(28442)), Value(0.2)}; call(mixc16_23798, undefined, t44594, uint32_t(3)); }), Value(hard_23811)}; call(css12_23797, undefined, t44593, uint32_t(2)); }); set(c2_23795, NM(25), t44595, SITE(28443)); t44595; });
(void)({ const Value t44596 = c2_23795; invoke(t44596, NM(161), SITE(28444), nullptr, uint32_t(0)); });
(void)({ const Value t44597 = c2_23795; invoke(t44597, NM(159), SITE(28445), nullptr, uint32_t(0)); });
{ double i_23829 = 0.0;
for (; (i_23829 <= 12.0); (i_23829 = (i_23829 + 1.0))) {
(void)({ const Value t44599 = c2_23795; ({ const Value t44600[] = {Value(({ double t44601 = (num(x_23790) - (w_23792 * 0.6)); (t44601 + (((w_23792 * 1.2) * i_23829) / 12.0)); })), Value((num(y_23791) - (num(h4_23793) * (0.09 + (0.07 * num(f2714(40.0, i_23829, o_23794)))))))}; invoke(t44599, NM(165), SITE(28446), t44600, uint32_t(2)); }); });
} }
(void)({ const Value t44602 = c2_23795; ({ const Value t44603[] = {add(x_23790, Value(w_23792)), add(y_23791, Value(3.0))}; invoke(t44602, NM(165), SITE(28447), t44603, uint32_t(2)); }); });
(void)({ const Value t44604 = c2_23795; ({ const Value t44605[] = {Value((num(x_23790) - w_23792)), add(y_23791, Value(3.0))}; invoke(t44604, NM(165), SITE(28448), t44605, uint32_t(2)); }); });
(void)({ const Value t44606 = c2_23795; invoke(t44606, NM(164), SITE(28449), nullptr, uint32_t(0)); });
(void)({ const Value t44608 = ({ const Value t44607[] = {f2715((truthy(get(o_23794, NM(459), SITE(28450))) ? listed({Value(58.0), Value(62.0), Value(58.0)}) : listed({Value(58.0), Value(84.0), Value(48.0)})), mixc16_23798, L3_23796, air_23800)}; call(css12_23797, undefined, t44607, uint32_t(1)); }); set(c2_23795, NM(25), t44608, SITE(28451)); t44608; });
(void)({ const Value t44609 = c2_23795; invoke(t44609, NM(161), SITE(28452), nullptr, uint32_t(0)); });
(void)({ const Value t44610 = c2_23795; invoke(t44610, NM(38), SITE(28453), nullptr, uint32_t(0)); });
(void)({ const Value t44611 = c2_23795; invoke(t44611, NM(159), SITE(28454), nullptr, uint32_t(0)); });
(void)({ const Value t44612 = l_23803; ({ const Value t44613[] = {Value(function(w2718, "", 2, {c2_23795}, 2))}; invoke(t44612, NM(21), SITE(28455), t44613, uint32_t(1)); }); });
(void)({ const Value t44616 = ({ const Value t44614[] = {({ const Value t44615[] = {get(K_23789, NM(48), SITE(28456)), get(L3_23796, NM(274), SITE(28457)), Value(air_23800)}; call(mixc16_23798, undefined, t44615, uint32_t(3)); }), Value(0.6)}; call(css12_23797, undefined, t44614, uint32_t(2)); }); set(c2_23795, NM(158), t44616, SITE(28458)); t44616; });
(void)({ const double t44617 = 0.9; set(c2_23795, NM(162), Value(t44617), SITE(28459)); t44617; });
(void)({ const Value t44618 = c2_23795; invoke(t44618, NM(163), SITE(28460), nullptr, uint32_t(0)); });
return undefined;
}
// strip5 73363
Value f2729(Value l_23929, double a2_23930, double b_23931, Value c2_23876) { 
(void)({ const Value t44799 = c2_23876; invoke(t44799, NM(159), SITE(28558), nullptr, uint32_t(0)); });
for (Walk t44800(l_23929); t44800.next();) { Value q2_23932 = t44800.now();
{
(void)({ const Value t44801 = q2_23932; ({ const Value t44802[] = {Value(function(w2730, "", 2, {c2_23876, q2_23932, Value(a2_23930)}, 2))}; invoke(t44801, NM(21), SITE(28559), t44802, uint32_t(1)); }); });
{ double i_23935 = (num(lengthOf(q2_23932, SITE(28560))) - 1.0);
for (; (i_23935 >= 0.0); (i_23935 = (i_23935 - 1.0))) {
(void)({ const Value t44804 = c2_23876; ({ const Value t44805[] = {element(element(q2_23932, i_23935), 0.0), ({ Value t44809 = element(element(q2_23932, i_23935), 1.0); add(t44809, Value(({ double t44808 = Jmin(num(element(element(q2_23932, i_23935), 3.0)), 11.0); (t44808 * (truthy(({ const double t44807 = i_23935; !truthy(t44807) ? Value(t44807) : Value(({ double t44806 = i_23935; (t44806 < (num(lengthOf(q2_23932, SITE(28561))) - 1.0)); })); })) ? b_23931 : 0.0)); }))); })}; invoke(t44804, NM(165), SITE(28562), t44805, uint32_t(2)); }); });
} }
(void)({ const Value t44810 = c2_23876; invoke(t44810, NM(164), SITE(28563), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ring6 73659
Value f2766(double k_24205, double dy_24206, double more7_24207, Value c2_24167, Value holes2_24189, Value f3_24177, Value dz_24178, Value PX_24172, Value PY_24173, double sm_24185, Value world_24171) { Globals& G = *now_; if (missing(more7_24207)) more7_24207 = 0.0; 
(void)({ const Value t45429 = c2_24167; invoke(t45429, NM(159), SITE(28957), nullptr, uint32_t(0)); });
for (Walk t45430(holes2_24189); t45430.next();) { const Value t45431 = listOf(t45430.now()); Value X_24208 = element(t45431, 0.0); Value z_24209 = element(t45431, 1.0); Value r_24210 = element(t45431, 2.0);
{
double m3_24211 = (num(f3_24177) / num(add(z_24209, dz_24178))); Value x_24212 = ({ const Value t45432[] = {X_24208, z_24209}; call(PX_24172, undefined, t45432, uint32_t(2)); }); Value y_24213 = add(({ const Value t45433[] = {f2765(X_24208, world_24171), z_24209}; call(PY_24173, undefined, t45433, uint32_t(2)); }), Value(dy_24206)); double R3_24214 = ((num(r_24210) * (1.0 + more7_24207)) * m3_24211);
(void)({ const Value t45434 = c2_24167; ({ const Value t45435[] = {add(add(x_24212, Value(R3_24214)), Value(((sm_24185 * m3_24211) * 0.5))), y_24213}; invoke(t45434, NM(166), SITE(28958), t45435, uint32_t(2)); }); });
(void)({ const Value t45436 = c2_24167; ({ const Value t45437[] = {x_24212, y_24213, Value(((R3_24214 * k_24205) + ((sm_24185 * m3_24211) * 0.5))), Value(Jmax(1.0, ((R3_24214 * k_24205) * 0.19))), Value(0.0), Value(0.0), Value(G.TAU39_2230)}; invoke(t45436, NM(160), SITE(28959), t45437, uint32_t(7)); }); });
}
}
return undefined;
}
// h4 75578
Value f2794(double X_24534, Value dx_24518, Value i0_24515, Value N8_24516, Value Y_24520) { Globals& G = *now_; 
Value u_24535 = ({ const Value t46247[] = {Value(((X_24534 / num(dx_24518)) - num(i0_24515))), Value(0.0), Value((num(N8_24516) - 1.001))}; call(G.clamp4_222, undefined, t46247, uint32_t(3)); }); double j_24536 = double(i32(num(u_24535)) | i32(0.0));
return ({ const Value t46248[] = {element(Y_24520, j_24536), element(Y_24520, (j_24536 + 1.0)), Value((num(u_24535) - j_24536))}; call(G.mix3_223, undefined, t46248, uint32_t(3)); });
}
// garage3 84079
Value f2966(double h4_26161, Value q2_26162, Value P14_26149, double w_26158, Value mat5_26151, Value K_26148, Value L3_26155, Value i_26152) { Globals& G = *now_; 
(void)({ const Value t49621 = P14_26149; ({ const Value t49622[] = {Value(0.0), Value(0.0), Value(w_26158), Value(h4_26161), ({ const Value t49623[] = {q2_26162}; call(mat5_26151, undefined, t49623, uint32_t(1)); })}; invoke(t49621, NM(82), SITE(31241), t49622, uint32_t(5)); }); });
{ double y_26163 = 4.2;
for (; (y_26163 < (h4_26161 - 1.0)); (void)(y_26163 = (y_26163 + 2.9))) {
(void)({ const Value t49625 = P14_26149; ({ const Value t49626[] = {Value(0.5), Value(y_26163), Value((w_26158 - 1.0)), Value(1.3), ({ const Value t49627 = K_26148; ({ const Value t49628[] = {({ const Value t49629 = K_26148; ({ const Value t49630[] = {({ const Value t49631 = L3_26155; ({ const Value t49632[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t49631, NM(267), SITE(31242), t49632, uint32_t(1)); }); }), listed({Value(216.0), Value(226.0), Value(236.0)}), Value((0.35 * num(get(L3_26155, NM(203), SITE(31243)))))}; invoke(t49629, NM(234), SITE(31244), t49630, uint32_t(3)); }); })}; invoke(t49627, NM(233), SITE(31245), t49628, uint32_t(1)); }); }), Value(false)}; invoke(t49625, NM(82), SITE(31246), t49626, uint32_t(6)); }); });
} }
(void)({ const Value t49633 = P14_26149; ({ const Value t49634[] = {Value(1.0), Value(0.1), Value((w_26158 - 2.0)), Value(3.0), ({ const Value t49635[] = {K_26148, Value(0.3)}; call(G.glass_2551, undefined, t49635, uint32_t(2)); })}; invoke(t49633, NM(82), SITE(31247), t49634, uint32_t(5)); }); });
(void)({ double t49638 = (num(i_26152) * 3.0); f263(K_26148, P14_26149, Value(1.0), 0.1, (w_26158 - 2.0), 3.0, Value(t49638), ({ const Value t49636 = L3_26155; ({ const Value t49637[] = {Value(0.3), Value(0.7)}; invoke(t49636, NM(269), SITE(31248), t49637, uint32_t(2)); }); })); });
(void)({ const Value t49639 = P14_26149; ({ const Value t49640[] = {Value((w_26158 * 0.4)), Value(0.0), Value((w_26158 * 0.2)), Value(3.6), ({ const Value t49641[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(mat5_26151, undefined, t49641, uint32_t(1)); })}; invoke(t49639, NM(82), SITE(31249), t49640, uint32_t(5)); }); });
return undefined;
}
// much2 87111
Value w2996(const Call& c) { (void)c;      
return Value(1.0);
}
// function 88940
Value w3044(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_26790 = c.fn->held_()[0];  Value B12_26798 = c[0]; 
return ({ const Value t51145 = G.TOWER2_2700; const Value t51146 = element(t51145, get(D9_26790, NM(56), SITE(32184))); ({ const Value t51147[] = {B12_26798, get(D9_26790, NM(4), SITE(32185)), get(D9_26790, NM(182), SITE(32186)), get(D9_26790, NM(1599), SITE(32187))}; call(t51146, t51145, t51147, uint32_t(4)); }); });
}
// r 89184
Value f3068(double i_27019, Value id_27013) { Globals& G = *now_; 
return ({ const Value t51628[] = {id_27013, Value((7300.0 + i_27019))}; call(G.hash_226, undefined, t51628, uint32_t(2)); });
}
// function 89528
Value w3111(const Call& c) { (void)c;   const Value K_27113 = c.fn->held_()[0]; const Value Q2_27114 = c.fn->held_()[1]; const Value st4_27115 = c.fn->held_()[2];   
return f3125(K_27113, Q2_27114, 40.4, get(st4_27115, NM(1614), SITE(32813)));
}
// function 89532
Value w3115(const Call& c) { (void)c;   const Value K_27113 = c.fn->held_()[0]; const Value Q2_27114 = c.fn->held_()[1];   
return f3037(K_27113, Q2_27114, 46.3);
}
// r 90076
Value f3172(double n3_27605, Value Q2_27591, Value z_27592, Box* i_27598) { Globals& G = *now_; 
return ({ const Value t53154[] = {get(Q2_27591, NM(106), SITE(33367)), Value((7650.0 + n3_27605)), z_27592, i_27598->v}; call(G.hash_226, undefined, t53154, uint32_t(4)); });
}
// function 90234
Value w3188(const Call& c) { (void)c;   const Value PX_27699 = c.fn->held_()[0]; const double TZ2_27707 = num(c.fn->held_()[1]); const Value PY_27700 = c.fn->held_()[2];  const Value t53446 = listOf(c[0]); Value X_27721 = element(t53446, 0.0); Value H6_27722 = element(t53446, 1.0); 
return listed({({ const Value t53447[] = {X_27721, Value(TZ2_27707)}; call(PX_27699, undefined, t53447, uint32_t(2)); }), ({ const Value t53448[] = {H6_27722, Value(TZ2_27707)}; call(PY_27700, undefined, t53448, uint32_t(2)); })});
}
// at14 90316
Value f3198(Value X_27775, double z_27776, Value c2_27765, Value PX_27766, Value PY_27767, Value world_27768) { 
return ({ const Value t53656 = c2_27765; ({ const Value t53657[] = {({ const Value t53658[] = {X_27775, Value(z_27776)}; call(PX_27766, undefined, t53658, uint32_t(2)); }), ({ const Value t53659[] = {add(({ const Value t53660 = world_27768; ({ const Value t53661[] = {X_27775}; invoke(t53660, NM(40), SITE(33705), t53661, uint32_t(1)); }); }), Value(((z_27776 > 28.0) ? 0.06 : 0.0))), Value(z_27776)}; call(PY_27767, undefined, t53659, uint32_t(2)); })}; invoke(t53656, NM(165), SITE(33706), t53657, uint32_t(2)); }); });
}
// under4 90453
Value f3208(Value K_27871, Value Q2_27872, Value far7_27873, Value z_27874, Value z2_27875, Value P14_27876) { Globals& G = *now_; 
{ double i_27877 = 0.0;
for (; ({ double t53808 = i_27877; less(Value(t53808), lengthOf(G.DZ_2779, SITE(33794)), 0); }); (i_27877 = (i_27877 + 1.0))) {
{
Value Z6_27878 = ({ Value t53809 = G.DZ_2779; element(t53809, i_27877); });
if (((less(Z6_27878, z_27874, 3) || less(Z6_27878, z2_27875, 0)) || less(Z6_27878, Value((num(far7_27873) - 90.0)), 1))) {
continue;
}
double u_27879 = (num(Z6_27878) / 1500.0);
(void)({ Value t53811 = add(Z6_27878, Value(24.0)); f3054(K_27871, Q2_27872, t53811, ({ const Value t53810[] = {((Jmod(i_27877, 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(i_27877, 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))}; call(P14_27876, undefined, t53810, uint32_t(1)); }), MISSING); });
if ((i_27877 == 4.0)) {
(void)f3212(K_27871, Q2_27872, add(Z6_27878, Value(30.0)));
}
if (truthy(Jmod(i_27877, 2.0))) {
(void)f3061(K_27871, Q2_27872, add(Z6_27878, Value(18.0)), 0.6);
}
if (less(Z6_27878, Value(200.0), 1)) {
(void)f3045(K_27871, Q2_27872, Z6_27878, made(SHAPE(481), {Value((40.0 + (num(Z6_27878) * 0.02))), Value((0.82 - (0.3 * double((i_27877 > 4.0))))), listed({Value(18.0), Value(((60.0 + (170.0 * u_27879)) + 40.0))}), Value(0.12)}));
} else {
(void)f3045(K_27871, Q2_27872, Z6_27878, made(SHAPE(486), {(less(Z6_27878, Value(120.0), 1) ? TX(1410) : TX(180)), Value(46.0), Value(0.6), (less(Z6_27878, Value(120.0), 1) ? listed({Value(10.0), Value(34.0)}) : listed({Value(7.0), Value(14.0)}))}));
}
(void)({ double t53812 = (num(Z6_27878) - 10.0); f3160(K_27871, Q2_27872, t53812, (less(Z6_27878, Value(500.0), 1) ? 0.3 : 0.6)); });
if ((i_27877 == 5.0)) {
(void)f3062(K_27871, Q2_27872, (num(Z6_27878) - 30.0), 17.0, undefined);
}
}
} }
return undefined;
}
// pencil_ 95296
Value f3455(Value K_29783, Value P14_29784, Value a2_29785, Value w_29786, Value s2_29787, Value X_29788, Value o_29789) { Globals& G = *now_; if (missing(o_29789)) o_29789 = Value(object()); 
const Value t57883 = K_29783; needObject(t57883); Value L3_29790 = get(t57883, NM(171), SITE(36270)); Value f3_29791 = ({ const Value t57884[] = {K_29783}; call(G.near6_2238, undefined, t57884, uint32_t(1)); }); Value neon_29793 = ({ const Value t57885 = get(o_29789, NM(577), SITE(36271)); !t57885.none() ? t57885 : Value(1.0); }); Value fl_29794 = ({ const Value t57886 = get(o_29789, NM(264), SITE(36272)); truthy(t57886) ? t57886 : Value((5.0 + double(i32((num(f3456(1.0, s2_29787)) * 6.0)) | i32(0.0)))); }); double h4_29795 = 3.25; double g_29796 = 3.7; double top2_29797 = (g_29796 + (num(fl_29794) * h4_29795)); Value ti_29798 = ({ Value t57887 = G.TILE4_3042; element(t57887, double(i32((num(f3456(2.0, s2_29787)) * 8.0)) | i32(0.0))); }); Value wall4_29799 = ({ const Value t57888[] = {ti_29798}; call(f3_29791, undefined, t57888, uint32_t(1)); }); Value kind3_29800 = f3456(3.0, s2_29787); Value on13_29801 = ({ const Value t57889[] = {K_29783}; call(G.signOn_3021, undefined, t57889, uint32_t(1)); }); bool big3_29802 = less(get(P14_29784, NM(235), SITE(36273)), Value(5.0), 1); Value Z6_29803 = ({ const Value t57890 = get(o_29789, NM(623), SITE(36274)); truthy(t57890) ? t57890 : Value(G.FZ_3018); });
(void)({ const Value t57891[] = {K_29783, P14_29784, X_29788, a2_29785, w_29786, Value(top2_29797), Z6_29803, Value(11.0), ({ const Value t57892[] = {({ const Value t57893 = ti_29798; ({ const Value t57894[] = {Value(function(w3457, "", 1, {}, 2))}; invoke(t57893, NM(16), SITE(36275), t57894, uint32_t(1)); }); })}; call(f3_29791, undefined, t57892, uint32_t(1)); })}; call(G.flank2_3026, undefined, t57891, uint32_t(9)); });
(void)({ const Value t57895 = P14_29784; ({ const Value t57896[] = {a2_29785, Value(0.0), w_29786, Value(top2_29797), wall4_29799}; invoke(t57895, NM(82), SITE(36276), t57896, uint32_t(5)); }); });
bool left_29804 = less(f3456(4.0, s2_29787), Value(0.5), 0); double SW_29805 = (truthy(neon_29793) ? (1.15 + (0.35 * num(f3456(5.0, s2_29787)))) : 0.0); Value wa_29806 = add(a2_29785, Value((left_29804 ? (SW_29805 + 0.15) : 0.3))); double ww_29807 = ((num(w_29786) - SW_29805) - 0.5);
if (less(kind3_29800, Value(0.38), 0)) {
(void)({ const Value t57897[] = {K_29783, P14_29784, wa_29806, Value(g_29796), Value(ww_29807), Value((num(fl_29794) * h4_29795)), Value(Jmax(2.0, double(i32((ww_29807 / 1.7)) | i32(0.0)))), fl_29794, s2_29787, made(SHAPE(531), {Value(0.84), Value(0.56), Value(0.75)})}; call(G.panes4_2972, undefined, t57897, uint32_t(10)); });
} else {
if (less(kind3_29800, Value(0.7), 0)) {
{
(void)({ const Value t57898[] = {K_29783, P14_29784, wa_29806, Value(g_29796), Value(ww_29807), Value((num(fl_29794) * h4_29795)), Value(Jmax(2.0, double(i32((ww_29807 / 1.4)) | i32(0.0)))), fl_29794, s2_29787, made(SHAPE(531), {Value(0.94), Value(0.44), Value(0.75)})}; call(G.panes4_2972, undefined, t57898, uint32_t(10)); });
{ double e_29811 = 0.0;
for (; less(Value(e_29811), fl_29794, 0); (e_29811 = (e_29811 + 1.0))) {
if (({ Value t57901 = ({ const Value t57900[] = {s2_29787, Value(e_29811), Value(40.0)}; call(G.hash_226, undefined, t57900, uint32_t(3)); }); less(t57901, Value((0.3 + (0.6 * num(neon_29793)))), 0); })) {
{
Value q2_29812 = ({ Value t57903 = G.BAND_2952; element(t57903, double(i32((num(({ const Value t57902[] = {s2_29787, Value(e_29811), Value(41.0)}; call(G.hash_226, undefined, t57902, uint32_t(3)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t57904[] = {K_29783, P14_29784, wa_29806, Value(((g_29796 + (e_29811 * h4_29795)) + 2.12)), Value(ww_29807), Value(0.92), ({ const Value t57905[] = {get(G.WORD_2962, NM(423), SITE(36277)), ({ const Value t57906[] = {s2_29787, Value(e_29811), Value(42.0)}; call(G.hash_226, undefined, t57906, uint32_t(3)); })}; call(G.pickOf2_3020, undefined, t57905, uint32_t(2)); }), q2_29812, made(SHAPE(532), {Value((num(on13_29801) * (0.6 + (0.4 * num(({ const Value t57907[] = {s2_29787, Value(e_29811), Value(43.0)}; call(G.hash_226, undefined, t57907, uint32_t(3)); })))))), Value(false), Value(0.0)})}; call(G.plate3_2971, undefined, t57904, uint32_t(9)); });
}
}
} }
}
} else {
if (less(kind3_29800, Value(0.86), 0)) {
{
(void)({ const Value t57908 = P14_29784; ({ const Value t57909[] = {wa_29806, Value(g_29796), Value(ww_29807), Value(((num(fl_29794) * h4_29795) - 0.4)), ({ const Value t57910 = K_29783; ({ const Value t57911[] = {({ const Value t57912 = K_29783; ({ const Value t57913[] = {({ const Value t57914 = K_29783; ({ const Value t57915[] = {({ const Value t57916 = L3_29790; ({ const Value t57917[] = {listed({Value(84.0), Value(104.0), Value(118.0)})}; invoke(t57916, NM(267), SITE(36278), t57917, uint32_t(1)); }); }), get(L3_29790, NM(274), SITE(36279)), Value(0.34)}; invoke(t57914, NM(234), SITE(36280), t57915, uint32_t(3)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.16 * num(({ const Value t57918[] = {K_29783}; call(G.eve3_2965, undefined, t57918, uint32_t(1)); }))))}; invoke(t57912, NM(234), SITE(36281), t57913, uint32_t(3)); }); })}; invoke(t57910, NM(233), SITE(36282), t57911, uint32_t(1)); }); })}; invoke(t57908, NM(82), SITE(36283), t57909, uint32_t(5)); }); });
(void)({ const Value t57919[] = {K_29783, P14_29784, wa_29806, Value(g_29796), Value(ww_29807), Value((num(fl_29794) * h4_29795)), Value(Jmax(3.0, double(i32((ww_29807 / 1.2)) | i32(0.0)))), fl_29794, s2_29787, made(SHAPE(533), {Value(0.9), Value(0.74), listed({Value(92.0), Value(112.0), Value(126.0)}), Value(0.36), Value(0.8)})}; call(G.panes4_2972, undefined, t57919, uint32_t(10)); });
}
} else {
{
(void)({ const Value t57920[] = {K_29783, P14_29784, wa_29806, Value(g_29796), Value((ww_29807 * 0.55)), Value((num(fl_29794) * h4_29795)), Value(2.0), fl_29794, s2_29787, made(SHAPE(534), {Value(0.6), Value(0.46)})}; call(G.panes4_2972, undefined, t57920, uint32_t(10)); });
Value l_29813 = Value(array());
{ double e_29814 = 0.0;
for (; less(Value(e_29814), fl_29794, 0); (e_29814 = (e_29814 + 1.0))) {
{
Value x02_29815 = add(wa_29806, Value((ww_29807 * 0.62))); Value x12_29816 = add(wa_29806, Value(ww_29807)); double y_29817 = (g_29796 + (e_29814 * h4_29795));
(void)({ const Value t57922 = l_29813; ({ const Value t57923[] = {listed({listed({(truthy(double(i32(e_29814) & i32(1.0))) ? x12_29816 : x02_29815), Value(y_29817)}), listed({(truthy(double(i32(e_29814) & i32(1.0))) ? x02_29815 : x12_29816), Value((y_29817 + h4_29795))})}), listed({listed({x02_29815, Value(y_29817)}), listed({x12_29816, Value(y_29817)})})}; invoke(t57922, NM(2), SITE(36284), t57923, uint32_t(2)); }); });
}
} }
(void)({ const Value t57924 = P14_29784; ({ const Value t57925[] = {l_29813, ({ const Value t57926[] = {({ const Value t57927 = ti_29798; ({ const Value t57928[] = {Value(function(w3458, "", 1, {}, 2))}; invoke(t57927, NM(16), SITE(36285), t57928, uint32_t(1)); }); })}; call(f3_29791, undefined, t57926, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P14_29784, NM(235), SITE(36286))))))}; invoke(t57924, NM(246), SITE(36287), t57925, uint32_t(3)); }); });
}
}
}
}
if ((big3_29802 && less(f3456(6.0, s2_29787), Value(0.6), 0))) {
{
Value l_29819 = Value(array());
{ double e_29820 = 1.0;
for (; less(Value(e_29820), fl_29794, 0); (e_29820 = (e_29820 + 1.0))) {
if (less(({ const Value t57930[] = {s2_29787, Value(e_29820), Value(50.0)}; call(G.hash_226, undefined, t57930, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t57931 = l_29819; ({ const Value t57932[] = {listed({add(wa_29806, Value((ww_29807 * 0.86))), Value(((g_29796 + (e_29820 * h4_29795)) + 0.12))})}; invoke(t57931, NM(2), SITE(36288), t57932, uint32_t(1)); }); });
}
} }
for (Walk t57933(l_29819); t57933.next();) { const Value t57934 = listOf(t57933.now()); Value x_29821 = element(t57934, 0.0); Value y_29822 = element(t57934, 1.0);
(void)({ const Value t57935 = P14_29784; ({ const Value t57936[] = {x_29821, y_29822, Value(0.8), Value(0.56), ({ const Value t57937[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_29791, undefined, t57937, uint32_t(1)); }), Value(false)}; invoke(t57935, NM(82), SITE(36289), t57936, uint32_t(6)); }); });
}
}
}
if (less(Z6_29803, Value(60.0), 0)) {
(void)({ Value t57938 = add(a2_29785, Value(0.1)); f3446(K_29783, P14_29784, t57938, (num(w_29786) - 0.2), g_29796, s2_29787, X_29788, undefined); });
}
(void)({ const Value t57939 = P14_29784; ({ const Value t57940[] = {Value((num(a2_29785) - 0.05)), Value((top2_29797 - 0.12)), add(w_29786, Value(0.1)), Value(0.5), ({ const Value t57941[] = {({ const Value t57942 = ti_29798; ({ const Value t57943[] = {Value(function(w3459, "", 1, {}, 2))}; invoke(t57942, NM(16), SITE(36290), t57943, uint32_t(1)); }); })}; call(f3_29791, undefined, t57941, uint32_t(1)); })}; invoke(t57939, NM(82), SITE(36291), t57940, uint32_t(5)); }); });
if (truthy(neon_29793)) {
{
double x_29824 = (left_29804 ? (num(a2_29785) - 0.1) : ((num(add(a2_29785, w_29786)) - SW_29805) + 0.1)); double n3_29825 = Jmin(num(fl_29794), (3.0 + double(i32((num(f3456(7.0, s2_29787)) * 7.0)) | i32(0.0)))); double hh_29826 = (((num(fl_29794) * h4_29795) / Jmax(n3_29825, 3.0)) * 0.97); bool whole3_29827 = less(f3456(8.0, s2_29787), Value(0.2), 0);
if (whole3_29827) {
{
Value q2_29828 = ({ Value t57944 = G.BAND_2952; element(t57944, double(i32((num(f3456(9.0, s2_29787)) * 8.0)) | i32(0.0))); });
(void)({ const Value t57945[] = {K_29783, P14_29784, Value(x_29824), Value((g_29796 + 0.4)), Value(SW_29805), Value(((num(fl_29794) * h4_29795) * 0.8)), ({ const Value t57946[] = {get(G.WORD_2962, NM(1001), SITE(36292)), f3456(10.0, s2_29787)}; call(G.pickOf2_3020, undefined, t57946, uint32_t(2)); }), q2_29828, made(SHAPE(535), {Value(true), on13_29801})}; call(G.plate3_2971, undefined, t57945, uint32_t(9)); });
}
} else {
{ Box* e_29829 = box(Value(0.0));
for (bool t57947 = false;; t57947 = true) { if (t57947) { e_29829 = box(e_29829->v); (e_29829->v = Value((num(e_29829->v) + 1.0)));
 } if (!less(e_29829->v, Value(Jmax(n3_29825, 3.0)), 0)) break;
{
if (less(({ const Value t57948[] = {s2_29787, e_29829->v, Value(60.0)}; call(G.hash_226, undefined, t57948, uint32_t(3)); }), Value(0.93), 1)) {
continue;
}
bool white2_29830 = less(({ const Value t57949[] = {s2_29787, e_29829->v, Value(61.0)}; call(G.hash_226, undefined, t57949, uint32_t(3)); }), Value(0.3), 0); Value q2_29831 = ({ Value t57951 = G.BAND_2952; element(t57951, double(i32((num(({ const Value t57950[] = {s2_29787, e_29829->v, Value(62.0)}; call(G.hash_226, undefined, t57950, uint32_t(3)); })) * 8.0)) | i32(0.0))); });
bool tired2_29832 = less(({ const Value t57952[] = {s2_29787, e_29829->v, Value(64.0)}; call(G.hash_226, undefined, t57952, uint32_t(3)); }), Value(0.06), 0); Value put6_29833 = Value(function(w3460, "put6", 2, {Value(x_29824), Value(g_29796), Value(reinterpret_cast<uint64_t>(e_29829), 0), Value(hh_29826), Value(SW_29805), s2_29787, Value(white2_29830), q2_29831, on13_29801, Value(tired2_29832)}, 2));
if (tired2_29832) {
(void)({ const Value t57953[] = {K_29783, P14_29784, put6_29833}; call(G.alive_1682, undefined, t57953, uint32_t(3)); });
} else {
(void)f3460(K_29783, P14_29784, x_29824, g_29796, e_29829, hh_29826, SW_29805, s2_29787, white2_29830, q2_29831, on13_29801, tired2_29832);
}
}
} }
}
(void)({ const Value t57954 = P14_29784; ({ const Value t57955[] = {listed({listed({listed({Value((x_29824 + (SW_29805 / 2.0))), Value((g_29796 + 0.1))}), listed({Value((x_29824 + (SW_29805 / 2.0))), Value((g_29796 + 0.3))})})}), get(K_29783, NM(239), SITE(36293)), Value(1.0)}; invoke(t57954, NM(246), SITE(36294), t57955, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t57958 = ({ const Value t57956 = neon_29793; !truthy(t57956) ? t57956 : Value(less(Z6_29803, Value(60.0), 0)); }); !truthy(t57958) ? t57958 : Value(less(({ const Value t57957[] = {K_29783}; call(G.eve3_2965, undefined, t57957, uint32_t(1)); }), Value(0.04), 1)); }))) {
(void)({ const Value t57959[] = {K_29783, ({ Value t57960 = add(X_29788, a2_29785); add(t57960, Value((left_29804 ? 0.5 : (num(w_29786) - 0.5)))); }), ({ Value t57962 = G.BAND_2952; element(t57962, double(i32((num(({ const Value t57961[] = {s2_29787, Value(1.0), Value(62.0)}; call(G.hash_226, undefined, t57961, uint32_t(3)); })) * 8.0)) | i32(0.0))); }), Value(0.9)}; call(G.shine2_3057, undefined, t57959, uint32_t(4)); });
}
Value u_29808 = f3456(11.0, s2_29787);
if (less(u_29808, Value(((0.42 * num(neon_29793)) + 0.1)), 0)) {
{
Value q2_29836 = ({ Value t57963 = G.BAND_2952; element(t57963, double(i32((num(f3456(12.0, s2_29787)) * 8.0)) | i32(0.0))); }); double H6_29837 = (3.4 + (2.0 * num(f3456(13.0, s2_29787))));
(void)({ const Value t57964 = P14_29784; ({ const Value t57965[] = {({ const Value t57966 = listed({Value(0.15), Value(0.38), Value(0.62), Value(0.85)}); ({ const Value t57967[] = {Value(function(w3461, "", 1, {a2_29785, w_29786, Value(top2_29797)}, 2))}; invoke(t57966, NM(16), SITE(36295), t57967, uint32_t(1)); }); }), ({ const Value t57968[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(f3_29791, undefined, t57968, uint32_t(1)); }), Value(Jmax(1.0, (0.12 * num(get(P14_29784, NM(235), SITE(36296))))))}; invoke(t57964, NM(246), SITE(36297), t57965, uint32_t(3)); }); });
(void)({ const Value t57969[] = {K_29783, P14_29784, add(a2_29785, Value(0.2)), Value((top2_29797 + 1.2)), Value((num(w_29786) - 0.4)), Value(H6_29837), ({ const Value t57970[] = {({ Arr* t57971 = array(6); spread(t57971, get(G.WORD_2962, NM(1643), SITE(36298))); t57971->push(TX(2214)); t57971->push(TX(2215)); t57971->push(TX(2243)); t57971->push(TX(2244)); t57971->push(TX(2245)); Value{t57971}; }), f3456(14.0, s2_29787)}; call(G.pickOf2_3020, undefined, t57970, uint32_t(2)); }), (less(f3456(15.0, s2_29787), Value(0.4), 0) ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_29836), made(SHAPE(529), {on13_29801, (less(f3456(15.0, s2_29787), Value(0.4), 0) ? q2_29836 : null)})}; call(G.plate3_2971, undefined, t57969, uint32_t(9)); });
if ((less(({ const Value t57972[] = {K_29783}; call(G.eve3_2965, undefined, t57972, uint32_t(1)); }), Value(0.1), 1) && less(f3456(16.0, s2_29787), Value(0.5), 0))) {
(void)({ const Value t57973[] = {K_29783, P14_29784, listed({listed({listed({add(a2_29785, Value(0.2)), Value((top2_29797 + 1.2))}), listed({Value((num(add(a2_29785, w_29786)) - 0.2)), Value((top2_29797 + 1.2))}), listed({Value((num(add(a2_29785, w_29786)) - 0.2)), Value(((top2_29797 + 1.2) + H6_29837))}), listed({add(a2_29785, Value(0.2)), Value(((top2_29797 + 1.2) + H6_29837))}), listed({add(a2_29785, Value(0.2)), Value((top2_29797 + 1.2))})})}), ({ Value t57974 = G.BAND_2952; element(t57974, double(i32((num(f3456(17.0, s2_29787)) * 8.0)) | i32(0.0))); }), Value(1.3), on13_29801}; call(G.tube4_2243, undefined, t57973, uint32_t(6)); });
}
}
} else {
if (less(u_29808, Value(0.8), 0)) {
{
(void)({ const Value t57975 = P14_29784; ({ const Value t57976[] = {add(a2_29785, Value((num(w_29786) * 0.2))), Value((top2_29797 + 0.3)), Value((num(w_29786) * 0.34)), Value(2.4), ({ const Value t57977[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_29791, undefined, t57977, uint32_t(1)); })}; invoke(t57975, NM(82), SITE(36299), t57976, uint32_t(5)); }); });
(void)({ const Value t57978 = P14_29784; ({ const Value t57979[] = {add(a2_29785, Value((num(w_29786) * 0.62))), Value((top2_29797 + 0.3)), Value((num(w_29786) * 0.24)), Value(1.1), ({ const Value t57980[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_29791, undefined, t57980, uint32_t(1)); })}; invoke(t57978, NM(82), SITE(36300), t57979, uint32_t(5)); }); });
if (big3_29802) {
(void)({ const Value t57981 = P14_29784; ({ const Value t57982[] = {listed({listed({listed({add(a2_29785, Value((num(w_29786) * 0.37))), Value((top2_29797 + 2.7))}), listed({add(a2_29785, Value((num(w_29786) * 0.37))), Value((top2_29797 + 6.0))})})}), ({ const Value t57983[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_29791, undefined, t57983, uint32_t(1)); }), Value(1.0)}; invoke(t57981, NM(246), SITE(36301), t57982, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3455(const Call& c) { (void)c;  return Value(f3455(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 95369
Value w3466(const Call& c) { (void)c;   const Value a2_29841 = c.fn->held_()[0]; const Value w_29842 = c.fn->held_()[1]; const double n3_29854 = num(c.fn->held_()[2]); const double g_29851 = num(c.fn->held_()[3]); const double top2_29852 = num(c.fn->held_()[4]);  Value __29863 = c[0]; Value k_29864 = c[1]; 
return listed({listed({({ Value t58067 = add(a2_29841, Value(0.1)); add(t58067, Value(((num(k_29864) * (num(w_29842) - 0.2)) / n3_29854))); }), Value(g_29851)}), listed({({ Value t58068 = add(a2_29841, Value(0.1)); add(t58068, Value(((num(k_29864) * (num(w_29842) - 0.2)) / n3_29854))); }), Value(top2_29852)})});
}
// function 95370
Value w3468(const Call& c) { (void)c;     Value v_29867 = c[0]; 
return Value((num(v_29867) * 0.85));
}
// r 95701
Value f3510(double n3_30119, double s2_30113) { Globals& G = *now_; 
return ({ const Value t58820[] = {Value(s2_30113), Value(n3_30119), Value(71.0)}; call(G.hash_226, undefined, t58820, uint32_t(3)); });
}
// bathhouse 96307
Value f3568(Value K_30500, Value P14_30501, double x_30502, double w_30503, Value s2_30504) { Globals& G = *now_; 
Value f3_30505 = ({ const Value t59678[] = {K_30500}; call(G.near6_2238, undefined, t59678, uint32_t(1)); }); Value wood4_30506 = ({ const Value t59679[] = {element(G.WOOD4_3061, 1.0)}; call(f3_30505, undefined, t59679, uint32_t(1)); }); Value tile_30507 = ({ const Value t59680[] = {({ Value t59682 = G.TILE5_3060; element(t59682, ({ const Value t59681[] = {s2_30504, Value(3.0)}; call(G.mod2_3019, undefined, t59681, uint32_t(2)); })); })}; call(f3_30505, undefined, t59680, uint32_t(1)); });
(void)({ const Value t59683 = P14_30501; ({ const Value t59684[] = {listed({listed({listed({Value((x_30502 + (w_30503 * 0.4))), Value(4.0)}), listed({Value((x_30502 + (w_30503 * 0.4))), Value(19.0)})})}), ({ const Value t59685[] = {listed({Value(176.0), Value(168.0), Value(156.0)})}; call(f3_30505, undefined, t59685, uint32_t(1)); }), Value(Jmax(2.0, (0.8 * num(get(P14_30501, NM(235), SITE(37102))))))}; invoke(t59683, NM(246), SITE(37103), t59684, uint32_t(3)); }); });
(void)({ const Value t59686 = P14_30501; ({ const Value t59687[] = {TX(2283), Value((x_30502 + (w_30503 * 0.4))), Value(15.0), Value(0.01), TX(2)}; invoke(t59686, NM(37), SITE(37104), t59687, uint32_t(5)); }); });
(void)({ const Value t59688 = P14_30501; ({ const Value t59689[] = {Value((x_30502 - (w_30503 / 2.0))), Value(0.0), Value(w_30503), Value(3.6), ({ const Value t59690[] = {G.PLASTER3_3062}; call(f3_30505, undefined, t59690, uint32_t(1)); })}; invoke(t59688, NM(82), SITE(37105), t59689, uint32_t(5)); }); });
(void)({ const Value t59691[] = {K_30500, P14_30501, Value((x_30502 - (w_30503 * 0.44))), Value(0.8), Value((w_30503 * 0.22)), Value(1.8), Value(3.0), s2_30504, wood4_30506}; call(G.shoji_3064, undefined, t59691, uint32_t(9)); });
(void)({ const Value t59692[] = {K_30500, P14_30501, Value((x_30502 + (w_30503 * 0.22))), Value(0.8), Value((w_30503 * 0.22)), Value(1.8), Value(3.0), add(s2_30504, Value(1.0)), wood4_30506}; call(G.shoji_3064, undefined, t59692, uint32_t(9)); });
(void)({ const Value t59693[] = {K_30500, P14_30501, Value(x_30502), Value(w_30503), Value(3.5), Value(2.8), tile_30507, made(SHAPE(538), {Value(1.0)})}; call(G.roof2_2974, undefined, t59693, uint32_t(8)); });
double y_30508 = 3.2;
(void)({ const Value t59694 = P14_30501; ({ const Value t59695[] = {Value((x_30502 - (w_30503 * 0.2))), Value(0.0), Value((w_30503 * 0.4)), Value(2.7), ({ const Value t59696 = K_30500; ({ const Value t59697[] = {({ const Value t59698 = K_30500; ({ const Value t59699[] = {({ const Value t59700 = get(K_30500, NM(171), SITE(37106)); ({ const Value t59701[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; invoke(t59700, NM(267), SITE(37107), t59701, uint32_t(1)); }); }), G.WARM22_2946, Value((0.85 * num(({ const Value t59702[] = {K_30500}; call(G.eve3_2965, undefined, t59702, uint32_t(1)); }))))}; invoke(t59698, NM(234), SITE(37108), t59699, uint32_t(3)); }); })}; invoke(t59696, NM(233), SITE(37109), t59697, uint32_t(1)); }); })}; invoke(t59694, NM(82), SITE(37110), t59695, uint32_t(5)); }); });
(void)({ const Value t59703 = P14_30501; ({ const Value t59704[] = {listed({listed({Value((x_30502 - (w_30503 * 0.3))), Value(y_30508)}), listed({Value((x_30502 - (w_30503 * 0.2))), Value(y_30508), Value((x_30502 - (w_30503 * 0.1))), Value((y_30508 + 1.0))}), listed({Value(x_30502), Value((y_30508 + 2.0)), Value((x_30502 + (w_30503 * 0.1))), Value((y_30508 + 1.0))}), listed({Value((x_30502 + (w_30503 * 0.2))), Value(y_30508), Value((x_30502 + (w_30503 * 0.3))), Value(y_30508)}), listed({Value((x_30502 + (w_30503 * 0.2))), Value((y_30508 - 0.6)), Value((x_30502 + (w_30503 * 0.1))), Value((y_30508 + 0.4))}), listed({Value(x_30502), Value((y_30508 + 1.0)), Value((x_30502 - (w_30503 * 0.1))), Value((y_30508 + 0.4))}), listed({Value((x_30502 - (w_30503 * 0.2))), Value((y_30508 - 0.6)), Value((x_30502 - (w_30503 * 0.3))), Value(y_30508)})}), tile_30507}; invoke(t59703, NM(481), SITE(37111), t59704, uint32_t(2)); }); });
(void)({ const Value t59705[] = {K_30500, P14_30501, Value((x_30502 - (w_30503 * 0.19))), Value(2.8), Value((w_30503 * 0.18)), Value(0.9), listed({Value(40.0), Value(70.0), Value(130.0)}), TX(2294)}; call(G.noren_2979, undefined, t59705, uint32_t(8)); });
(void)({ const Value t59706[] = {K_30500, P14_30501, Value((x_30502 + (w_30503 * 0.01))), Value(2.8), Value((w_30503 * 0.18)), Value(0.9), listed({Value(170.0), Value(50.0), Value(56.0)}), TX(2295)}; call(G.noren_2979, undefined, t59706, uint32_t(8)); });
(void)({ const Value t59707[] = {K_30500, P14_30501, Value((x_30502 + (w_30503 * 0.4))), Value(19.0), Value(1.4), Value(9.0), Value(0.6), s2_30504}; call(G.steam_3014, undefined, t59707, uint32_t(8)); });
return undefined;
}
// kombinat 96911
Value f3604(Value K_30874, Value i_30875, Value T4_30876) { Globals& G = *now_; 
Value P14_30877 = ({ const Value t60928[] = {K_30874, T4_30876}; call(G.at6_3072, undefined, t60928, uint32_t(2)); }); Value q2_30878 = get(T4_30876, NM(240), SITE(37686)); const Value t60929 = K_30874; needObject(t60929); Value L3_30879 = get(t60929, NM(171), SITE(37687)); double n3_30880 = 9.0; Value st4_30881 = ({ const Value t60930 = T4_30876; ({ const Value t60931[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; invoke(t60930, NM(240), SITE(37688), t60931, uint32_t(1)); }); });
(void)({ const Value t60932[] = {K_30874, P14_30877, Value(190.0), T4_30876}; call(G.quay3_3085, undefined, t60932, uint32_t(4)); });
{ double e_30884 = 0.0;
for (; (e_30884 < 7.0); (e_30884 = (e_30884 + 1.0))) {
{
double a2_30885 = ({ double t60936 = ((-150.0) + (e_30884 * 22.0)); (t60936 + (6.0 * num(({ const Value t60934 = T4_30876; ({ const Value t60935[] = {Value(e_30884)}; invoke(t60934, NM(126), SITE(37689), t60935, uint32_t(1)); }); })))); });
(void)({ const Value t60937 = P14_30877; ({ const Value t60938[] = {Value(a2_30885), Value(0.0), Value(17.0), Value((11.0 + (3.0 * num(({ const Value t60939 = T4_30876; ({ const Value t60940[] = {Value((20.0 + e_30884))}; invoke(t60939, NM(126), SITE(37690), t60940, uint32_t(1)); }); }))))), ({ const Value t60941[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(q2_30878, undefined, t60941, uint32_t(1)); })}; invoke(t60937, NM(82), SITE(37691), t60938, uint32_t(5)); }); });
}
} }
{ double e_30886 = 0.0;
for (; (e_30886 < 6.0); (e_30886 = (e_30886 + 1.0))) {
{
double a2_30887 = (14.0 + (e_30886 * 21.0)); double h4_30888 = (34.0 + (40.0 * num(({ const Value t60943 = T4_30876; ({ const Value t60944[] = {Value((40.0 + e_30886))}; invoke(t60943, NM(126), SITE(37692), t60944, uint32_t(1)); }); }))));
(void)({ const Value t60945 = P14_30877; ({ const Value t60946[] = {Value(a2_30887), Value(0.0), Value(5.0), Value(h4_30888), st4_30881}; invoke(t60945, NM(82), SITE(37693), t60946, uint32_t(5)); }); });
(void)({ const Value t60947 = P14_30877; ({ const Value t60948[] = {({ const Value t60949 = global(NM(154), SITE(37694)); ({ const Value t60950[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w3605, "", 2, {Value(a2_30887), Value(h4_30888)}, 2))}; invoke(t60949, NM(100), SITE(37695), t60950, uint32_t(2)); }); }), st4_30881, Value(1.0)}; invoke(t60947, NM(246), SITE(37696), t60948, uint32_t(3)); }); });
}
} }
Value l_30882 = Value(array());
{ double e_30891 = 0.0;
for (; (e_30891 < 14.0); (e_30891 = (e_30891 + 1.0))) {
(void)({ const Value t60952 = l_30882; ({ const Value t60953[] = {listed({listed({Value((10.0 + (e_30891 * 10.0))), Value(0.0)}), listed({Value((10.0 + (e_30891 * 10.0))), Value(16.0)})}), listed({listed({Value((10.0 + (e_30891 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t60954 = T4_30876; ({ const Value t60955[] = {Value((60.0 + e_30891))}; invoke(t60954, NM(126), SITE(37697), t60955, uint32_t(1)); }); })))))}), listed({Value((20.0 + (e_30891 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t60956 = T4_30876; ({ const Value t60957[] = {Value((60.0 + e_30891))}; invoke(t60956, NM(126), SITE(37698), t60957, uint32_t(1)); }); })))))})})}; invoke(t60952, NM(2), SITE(37699), t60953, uint32_t(2)); }); });
} }
(void)({ const Value t60958 = P14_30877; ({ const Value t60959[] = {l_30882, st4_30881, Value(1.1)}; invoke(t60958, NM(246), SITE(37700), t60959, uint32_t(3)); }); });
for (Walk t60960(listed({listed({Value((-170.0)), Value(96.0), Value(1.0)}), listed({Value(60.0), Value(120.0), Value(1.0)}), listed({Value(134.0), Value(84.0), Value(0.0)})})); t60960.next();) { const Value t60961 = listOf(t60960.now()); Value a2_30892 = element(t60961, 0.0); Value h4_30893 = element(t60961, 1.0); Value red_30894 = element(t60961, 2.0);
{
(void)({ const Value t60962 = P14_30877; ({ const Value t60963[] = {listed({listed({Value((num(a2_30892) - 3.4)), Value(0.0)}), listed({Value((num(a2_30892) - 2.0)), h4_30893}), listed({add(a2_30892, Value(2.0)), h4_30893}), listed({add(a2_30892, Value(3.4)), Value(0.0)})}), ({ const Value t60964[] = {listed({Value(226.0), Value(224.0), Value(218.0)})}; call(q2_30878, undefined, t60964, uint32_t(1)); })}; invoke(t60962, NM(245), SITE(37701), t60963, uint32_t(2)); }); });
if (truthy(red_30894)) {
{ double e_30895 = 0.0;
for (; (e_30895 < 4.0); (e_30895 = (e_30895 + 1.0))) {
(void)({ const Value t60966 = P14_30877; ({ const Value t60967[] = {Value(({ double t60968 = (num(a2_30892) - 2.8); (t60968 + (0.16 * e_30895)); })), Value((num(h4_30893) * (0.32 + (e_30895 * 0.19)))), Value((5.4 - (0.3 * e_30895))), Value((num(h4_30893) * 0.09)), ({ const Value t60969[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_30878, undefined, t60969, uint32_t(1)); }), Value(false)}; invoke(t60966, NM(82), SITE(37702), t60967, uint32_t(6)); }); });
} }
}
(void)({ const Value t60970[] = {K_30874, P14_30877, a2_30892, h4_30893, Value(5.0), Value(60.0), Value(0.8), a2_30892}; call(G.steam_3014, undefined, t60970, uint32_t(8)); });
if ((less(({ const Value t60971[] = {K_30874}; call(G.eve3_2965, undefined, t60971, uint32_t(1)); }), Value(0.2), 1) && (std::sin(num(add(Value((num(get(K_30874, NM(123), SITE(37703))) * 2.2)), a2_30892))) > 0.0))) {
(void)({ const Value t60972 = T4_30876; ({ const Value t60973[] = {({ const Value t60974 = P14_30877; ({ const Value t60975[] = {a2_30892}; invoke(t60974, NM(83), SITE(37704), t60975, uint32_t(1)); }); }), ({ const Value t60976 = P14_30877; ({ const Value t60977[] = {h4_30893}; invoke(t60976, NM(241), SITE(37705), t60977, uint32_t(1)); }); }), Value(2.0), G.RED15_2949}; invoke(t60972, NM(204), SITE(37706), t60973, uint32_t(4)); }); });
}
}
}
if (less(({ const Value t60978[] = {K_30874}; call(G.eve3_2965, undefined, t60978, uint32_t(1)); }), Value(0.05), 1)) {
{
Value pts3_30896 = Value(array());
{ double e_30897 = 0.0;
for (; (e_30897 < 90.0); (e_30897 = (e_30897 + 1.0))) {
(void)({ const Value t60980 = pts3_30896; ({ const Value t60981[] = {listed({Value(((-150.0) + (300.0 * num(({ const Value t60982 = T4_30876; ({ const Value t60983[] = {Value((100.0 + e_30897))}; invoke(t60982, NM(126), SITE(37707), t60983, uint32_t(1)); }); }))))), Value((3.0 + (60.0 * Jpow(num(({ const Value t60984 = T4_30876; ({ const Value t60985[] = {Value((200.0 + e_30897))}; invoke(t60984, NM(126), SITE(37708), t60985, uint32_t(1)); }); })), 2.4))))})}; invoke(t60980, NM(2), SITE(37709), t60981, uint32_t(1)); }); });
} }
(void)({ const Value t60986[] = {K_30874, P14_30877, pts3_30896, listed({Value(255.0), Value(206.0), Value(140.0)}), ({ const Value t60987[] = {K_30874}; call(G.eve3_2965, undefined, t60987, uint32_t(1)); }), Value(1.0)}; call(G.lampRow_2292, undefined, t60986, uint32_t(6)); });
}
}
double fl_30883 = (6.0 + (2.0 * num(({ const Value t60988[] = {Value(3.0), Value(9.0), Value((num(get(K_30874, NM(123), SITE(37710))) * 3.0))}; call(G.noise_227, undefined, t60988, uint32_t(3)); }))));
(void)({ const Value t60989 = P14_30877; ({ const Value t60990[] = {listed({listed({Value((-60.8)), Value(58.0)}), listed({Value((-62.4)), Value((58.0 + (fl_30883 * 0.6))), Value((-60.0)), Value((58.0 + fl_30883))}), listed({Value((-57.6)), Value((58.0 + (fl_30883 * 0.5))), Value((-59.2)), Value(58.0)})}), ({ const Value t60991 = K_30874; ({ const Value t60992[] = {listed({Value(255.0), Value(170.0), Value(80.0)}), Value(0.85)}; invoke(t60991, NM(233), SITE(37711), t60992, uint32_t(2)); }); })}; invoke(t60989, NM(481), SITE(37712), t60990, uint32_t(2)); }); });
(void)({ const Value t60993 = P14_30877; ({ const Value t60994[] = {listed({listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-60.0)), Value(58.0)})})}), st4_30881, Value(1.4)}; invoke(t60993, NM(246), SITE(37713), t60994, uint32_t(3)); }); });
if (less(({ const Value t60995[] = {K_30874}; call(G.eve3_2965, undefined, t60995, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t60996[] = {K_30874, ({ const Value t60997 = P14_30877; ({ const Value t60998[] = {Value((-60.0))}; invoke(t60997, NM(83), SITE(37714), t60998, uint32_t(1)); }); }), ({ const Value t60999 = P14_30877; ({ const Value t61000[] = {Value(62.0)}; invoke(t60999, NM(241), SITE(37715), t61000, uint32_t(1)); }); }), Value((30.0 * num(get(P14_30877, NM(235), SITE(37716))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(({ const Value t61001[] = {K_30874}; call(G.eve3_2965, undefined, t61001, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t60996, uint32_t(6)); });
}
return undefined;
}
Value w3604(const Call& c) { (void)c;  return Value(f3604(c[0], c[1], c[2])); }
// either3 99416
Value f3645(Value k_31196, Value A3_31193, Value B12_31194) { 
return ({ const Value t61769 = element(A3_31193, k_31196); truthy(t61769) ? t61769 : element(B12_31194, k_31196); });
}
// foot8 101094
Value f3689(Value a2_31535, double b_31536, Box* y02_31518, Value sc_31479, Value out10_31481, Value q2_31504, Value v_31516, Value side7_31495, double X_31500) { 
return f3688(a2_31535, b_31536, Value(Jmin((-0.3), (({ Value t62183 = f3687(a2_31535, Value(b_31536), sc_31479, out10_31481, q2_31504, v_31516, side7_31495, X_31500); (num(t62183) - num(y02_31518->v)); }) - 0.8))), q2_31504, v_31516, side7_31495, y02_31518, out10_31481);
}
// wall4 101973
Value f3735(Value p_31934, Value e_31935) { 
return (less(e_31935, Value(0.0), 0) ? Value(((-num(get(p_31934, NM(1665), SITE(38836)))) - 1.0)) : add(get(p_31934, NM(1666), SITE(38837)), Value(1.0)));
}
// R3 102325
Value f3773(Value p_32275, Value o_32276, Value y_32277, Value at__32263) { 
return ({ const Value t63423[] = {p_32275, o_32276, add(get(p_32275, NM(200), SITE(38924)), y_32277)}; call(at__32263, undefined, t63423, uint32_t(3)); });
}
Value w3773(const Call& c) { (void)c; const Value at__32263 = c.fn->held_()[0]; return Value(f3773(c[0], c[1], c[2], at__32263)); }
// y 102626
double f3813(double t_32567, Value a2_32559, Value b_32560) { 
return (num(({ Value t63740 = element(a2_32559, 1.0); add(t63740, Value((({ Value t63739 = element(b_32560, 1.0); (num(t63739) - num(element(a2_32559, 1.0))); }) * t_32567))); })) - (0.08 * std::sin((t_32567 * M_PI))));
}
// function 107119
Value w3930(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_33430 = c.fn->held_()[0];  Value s2_33442 = c[0]; 
return Value((((({ Value t65378 = ({ const Value t65377[] = {get(q2_33430, NM(222), SITE(40044)), get(q2_33430, NM(223), SITE(40045)), Value((num(get(s2_33442, NM(222), SITE(40046))) - 0.3)), add(get(s2_33442, NM(223), SITE(40047)), Value(0.3))}; call(G.cross3_3413, undefined, t65377, uint32_t(4)); }); less(t65378, Value((0.55 * num(get(q2_33430, NM(4), SITE(40048))))), 1); }) && ({ Value t65379 = get(q2_33430, NM(224), SITE(40049)); less(t65379, add((truthy(get(s2_33442, NM(249), SITE(40053))) ? get(get(s2_33442, NM(249), SITE(40050)), NM(225), SITE(40051)) : get(s2_33442, NM(225), SITE(40052))), Value(0.45)), 0); })) && ({ Value t65380 = get(q2_33430, NM(224), SITE(40054)); less(t65380, Value((num(get(s2_33442, NM(224), SITE(40055))) - 0.3)), 1); })) && !truthy(get(s2_33442, NM(573), SITE(40056)))));
}
// function 107371
Value w3950(const Call& c) { (void)c;     Value s2_33539 = c[0]; 
return Value(((equal(get(s2_33539, NM(1714), SITE(40420)), TX(61)) || equal(get(s2_33539, NM(1714), SITE(40421)), TX(1779))) || equal(get(s2_33539, NM(1714), SITE(40422)), TX(2111))));
}
// function 107692
Value w4005(const Call& c) { (void)c;     Value q2_33837 = c[0]; 
return Value((Jround((num(get(q2_33837, NM(224), SITE(40777))) * 2.0)) / 2.0));
}
// M7 107965
Value f4057(Value v_34127, Value card3_34051, double q2_34063, double k_34057) { 
return ({ Value t66541 = get(card3_34051, NM(222), SITE(41092)); add(t66541, Value(((num(v_34127) * q2_34063) / k_34057))); });
}
// chute 109899
Value f4226(Value A3_35194, Value st4_35195, Value lit6_35196) { if (missing(lit6_35196)) lit6_35196 = listed({Value(1.0), Value(1.0), Value(1.0)}); 
Value q2_35197 = ({ Value t68535; t68535 = ({ const Value t68536 = get(st4_35195, NM(92), SITE(42441)); if (t68536.none()) goto L68534; get(t68536, NM(1773), SITE(42442)); }); L68534: t68535; }); Value me_35198 = get(get(A3_35194, NM(979), SITE(42443)), NM(846), SITE(42444));
if (((!truthy(q2_35197) || !less(get(q2_35197, NM(524), SITE(42445)), Value(0.05), 1)) || !truthy(me_35198))) {
return undefined;
}
Value gl_35199 = get(A3_35194, NM(312), SITE(42446)); Value T4_35200 = ({ const Value t68538 = A3_35194; Value t68537 = get(t68538, NM(1656), SITE(42447)); if (!truthy(t68537)) { t68537 = ({ const Value t68539 = Value(function(w4227, "", 0, {gl_35199}, 2)); call(t68539, undefined, nullptr, uint32_t(0)); }); set(t68538, NM(1656), t68537, SITE(42448)); } t68537; }); Value f3_35201 = get(q2_35197, NM(524), SITE(42449)); double r_35202 = Jmax(0.2, (num(get(q2_35197, NM(126), SITE(42450))) * num(f3_35201))); double s2_35203 = ({ double t68542 = ({ Value t68541 = ({ Value t68540 = get(get(get(A3_35194, NM(4), SITE(42451)), NM(92), SITE(42452)), NM(77), SITE(42453)); add(t68540, get(get(st4_35195, NM(92), SITE(42454)), NM(1755), SITE(42455))); }); (num(t68541) - num(get(st4_35195, NM(58), SITE(42456)))); }); (t68542 - num(get(q2_35197, NM(217), SITE(42457)))); }); Value c2_35204 = ({ const Value t68543 = get(A3_35194, NM(1433), SITE(42458)); ({ const Value t68544[] = {Value(s2_35203), ({ Value t68545 = get(get(A3_35194, NM(979), SITE(42459)), NM(84), SITE(42460)); add(t68545, Value((std::sin(num(get(q2_35197, NM(95), SITE(42461)))) * 2.0))); }), Value(Jmax((r_35202 * 0.97), num(({ Value t68546 = add(get(q2_35197, NM(182), SITE(42462)), Value(0.25)); add(t68546, Value((0.35 * num(f3_35201)))); }))))}; invoke(t68543, NM(826), SITE(42463), t68544, uint32_t(3)); }); }); Value e_35205 = get(A3_35194, NM(805), SITE(42464)); Value X_35206 = get(A3_35194, NM(1471), SITE(42465)); Value b_35207 = Value(array());
Value k_35210 = listed({({ const Value t68547 = get(A3_35194, NM(1433), SITE(42466)); ({ const Value t68548[] = {add(Value(s2_35203), get(q2_35197, NM(217), SITE(42467))), get(get(A3_35194, NM(979), SITE(42468)), NM(84), SITE(42469)), get(q2_35197, NM(182), SITE(42470))}; invoke(t68547, NM(826), SITE(42471), t68548, uint32_t(3)); }); })});
{ double i_35226 = 0.0;
for (; (i_35226 < 6.0); (i_35226 = (i_35226 + 1.0))) {
{
double t_35227 = (((i_35226 / 6.0) * M_PI) * 2.0);
(void)f4230(f4229(Value((std::cos(t_35227) * 0.92)), Value((std::sin(t_35227) * 0.92)), c2_35204, X_35206, r_35202), X_35206, k_35210, b_35207, e_35205);
}
} }
for (Walk t68550(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t68550.next();) { const Value t68551 = listOf(t68550.now()); Value x_35228 = element(t68551, 0.0); Value y_35229 = element(t68551, 1.0);
(void)({ Value t68552 = f4229(x_35228, y_35229, c2_35204, X_35206, r_35202); double t68553 = (0.5 + (num(x_35228) * 0.463)); f4228(t68552, t68553, (0.5 - (num(y_35229) * 0.463)), b_35207, e_35205); });
}
(void)({ const Value t68554 = gl_35199; ({ const Value t68555[] = {TX(2420), made(SHAPE(621), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t68556 = lit6_35196; ({ const Value t68557[] = {Value(function(w4232, "", 1, {}, 2))}; invoke(t68556, NM(16), SITE(42472), t68557, uint32_t(1)); }); })})}; invoke(t68554, NM(599), SITE(42473), t68555, uint32_t(2)); }); });
(void)({ const Value t68558 = gl_35199; ({ const Value t68559[] = {T4_35200}; invoke(t68558, NM(919), SITE(42474), t68559, uint32_t(1)); }); });
(void)({ const Value t68560 = get(gl_35199, NM(236), SITE(42475)); ({ const Value t68561[] = {element(get(get(get(get(gl_35199, NM(221), SITE(42476)), NM(1729), SITE(42477)), NM(853), SITE(42478)), NM(53), SITE(42479)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t68560, NM(1676), SITE(42480), t68561, uint32_t(4)); }); });
(void)({ const Value t68562 = gl_35199; ({ const Value t68563[] = {TX(2420), ({ const Value t68564[] = {b_35207}; construct(global(NM(510), SITE(42481)), t68564, uint32_t(1)); }), lengthOf(b_35207, SITE(42482))}; invoke(t68562, NM(790), SITE(42483), t68563, uint32_t(3)); }); });
return undefined;
}
Value w4226(const Call& c) { (void)c;  return Value(f4226(c[0], c[1], c[2])); }
// tokyo 110032
Value f4248(Value sc_35312, Value L3_35313, Value at14_35314, Value out10_35315) { Globals& G = *now_; 
Value w_35316 = get(sc_35312, NM(4), SITE(42585)); Value S03_35317 = get(out10_35315, NM(77), SITE(42586)); Value S110_35318 = add(S03_35317, get(out10_35315, NM(58), SITE(42587))); Value V3_35319 = Value(array());
for (Walk t68698(f30(w_35316, S03_35317, S110_35318)); t68698.next();) { Value q2_35320 = t68698.now();
{
if (equal(get(q2_35320, NM(91), SITE(42588)), TX(2207))) {
(void)f4249(sc_35312, L3_35313, at14_35314, out10_35315, q2_35320, V3_35319);
} else {
if (equal(get(q2_35320, NM(91), SITE(42589)), TX(314))) {
(void)f4256(sc_35312, L3_35313, at14_35314, out10_35315, q2_35320);
} else {
if (truthy(({ const Value t68699 = listed({TX(2209), TX(1906), TX(2208)}); ({ const Value t68700[] = {get(q2_35320, NM(91), SITE(42590))}; invoke(t68699, NM(277), SITE(42591), t68700, uint32_t(1)); }); }))) {
(void)f4267(sc_35312, L3_35313, at14_35314, out10_35315, q2_35320, V3_35319);
}
}
}
}
}
(void)({ const Value t68701[] = {sc_35312, out10_35315, V3_35319}; call(G.hang_3538, undefined, t68701, uint32_t(3)); });
return undefined;
}
// W8 110244
Value f4284(double i2_35551, double j_35552, double s0_35498, Value l_35510, Value P14_35493, Value N8_35542) { 
return listed({Value((f4282(i2_35551, s0_35498, l_35510, P14_35493) * 0.9)), Value((num(f4283(i2_35551, j_35552, l_35510, N8_35542)) * 1.5))});
}
// sheetOf2 113461
Value f4462(Value q2_36517, Value sx_36518, double i_36519, double j_36520, Box* trim_36102, Value E2_36100, Value kind3_36369, double M7_36352, Value skin3_36368, Value own8_36107, double zH_36132, Value bay4_36348, Value Hd_36130, Value uH_36137, Value put6_36151, Value V3_36150, Value len2_36112, double kS_36114, double S37_36106, double sideY_36115, double TT_36108, double tw_36116, double kE_36118, double th2_36117) { 
if (truthy(({ const Value t70882 = ({ const Value t70869 = ({ const Value t70868 = trim_36102->v; !truthy(t70868) ? t70868 : get(E2_36100, NM(821), SITE(43805)); }); !truthy(t70869) ? t70869 : Value(!truthy(element(kind3_36369, i_36519))); }); !truthy(t70882) ? t70882 : Value(((j_36520 >= M7_36352) ? ({ Value t70872 = element(get(element(q2_36517, 0.0), NM(221), SITE(43806)), 2.0); less(t70872, element(({ const Value t70870 = get(E2_36100, NM(821), SITE(43807)); ({ const Value t70871[] = {Value((-1.0))}; invoke(t70870, NM(53), SITE(43808), t70871, uint32_t(1)); }); }), 0.0), 0); }) : ((({ Value t70875 = element(get(element(q2_36517, 2.0), NM(221), SITE(43809)), 2.0); less(t70875, Value((num(element(({ const Value t70873 = get(E2_36100, NM(821), SITE(43810)); ({ const Value t70874[] = {Value((-1.0))}; invoke(t70873, NM(53), SITE(43811), t70874, uint32_t(1)); }); }), 0.0)) - 20.0)), 0); }) && ({ Value t70878 = element(get(element(q2_36517, 0.0), NM(221), SITE(43812)), 1.0); less(t70878, Value((num(({ const Value t70877 = ({ const Value t70876 = get(E2_36100, NM(497), SITE(43813)); truthy(t70876) ? t70876 : get(E2_36100, NM(655), SITE(43814)); }); truthy(t70877) ? t70877 : Value(90.0); })) - 3.0)), 1); })) && ({ Value t70881 = element(get(element(q2_36517, 3.0), NM(221), SITE(43815)), 1.0); less(t70881, Value((num(({ const Value t70880 = ({ const Value t70879 = get(E2_36100, NM(497), SITE(43816)); truthy(t70879) ? t70879 : get(E2_36100, NM(655), SITE(43817)); }); truthy(t70880) ? t70880 : Value(90.0); })) - 3.0)), 1); })))); }))) {
{
const Value t70883 = listOf(f4321(q2_36517, Value(function(w4463, "", 1, {E2_36100}, 2)))); Value a3_36523 = element(t70883, 0.0); Value r4_36524 = element(t70883, 1.0);
(void)f4455(a3_36523, Value(0.0), sx_36518, Value(2.0), E2_36100, trim_36102, bay4_36348, Hd_36130, zH_36132, uH_36137, put6_36151, V3_36150, len2_36112, kS_36114, S37_36106, sideY_36115, TT_36108, tw_36116, kE_36118, th2_36117);
return f4455(r4_36524, Value(0.0), sx_36518, Value(1.0), E2_36100, trim_36102, bay4_36348, Hd_36130, zH_36132, uH_36137, put6_36151, V3_36150, len2_36112, kS_36114, S37_36106, sideY_36115, TT_36108, tw_36116, kE_36118, th2_36117);
}
}
if ((j_36520 >= M7_36352)) {
return f4455(q2_36517, element(kind3_36369, i_36519), sx_36518, undefined, E2_36100, trim_36102, bay4_36348, Hd_36130, zH_36132, uH_36137, put6_36151, V3_36150, len2_36112, kS_36114, S37_36106, sideY_36115, TT_36108, tw_36116, kE_36118, th2_36117);
}
const Value t70884 = listOf(f4321(q2_36517, Value(function(w4464, "", 1, {skin3_36368}, 2)))); Value a2_36521 = element(t70884, 0.0); Value r_36522 = element(t70884, 1.0);
(void)f4455(a2_36521, Value(1.0), sx_36518, undefined, E2_36100, trim_36102, bay4_36348, Hd_36130, zH_36132, uH_36137, put6_36151, V3_36150, len2_36112, kS_36114, S37_36106, sideY_36115, TT_36108, tw_36116, kE_36118, th2_36117);
if (!truthy(r_36522)) {
return undefined;
}
(void)({ const Value t70885 = ({ Value t70887 = r_36522; f4321(t70887, Value(function(w4465, "", 1, {skin3_36368}, 2))); }); const Value t70886 = listOf(t70885); a2_36521 = element(t70886, 0.0); r_36522 = element(t70886, 1.0); t70885; });
(void)f4455(a2_36521, Value(2.0), sx_36518, undefined, E2_36100, trim_36102, bay4_36348, Hd_36130, zH_36132, uH_36137, put6_36151, V3_36150, len2_36112, kS_36114, S37_36106, sideY_36115, TT_36108, tw_36116, kE_36118, th2_36117);
if (!truthy(r_36522)) {
return undefined;
}
if (truthy(({ const Value t70890 = ({ const Value t70889 = ({ const Value t70888 = own8_36107; !truthy(t70888) ? t70888 : get(get(E2_36100, NM(1279), SITE(43818)), NM(1803), SITE(43819)); }); !truthy(t70889) ? t70889 : Value((j_36520 >= (M7_36352 - num(get(get(E2_36100, NM(1279), SITE(43820)), NM(1803), SITE(43821)))))); }); !truthy(t70890) ? t70890 : Value(less(element(get(element(r_36522, 0.0), NM(221), SITE(43822)), 2.0), Value(zH_36132), 1)); }))) {
return f4455(r_36522, Value(0.0), sx_36518, undefined, E2_36100, trim_36102, bay4_36348, Hd_36130, zH_36132, uH_36137, put6_36151, V3_36150, len2_36112, kS_36114, S37_36106, sideY_36115, TT_36108, tw_36116, kE_36118, th2_36117);
}
(void)({ const Value t70891 = ({ Value t70893 = r_36522; f4321(t70893, Value(function(w4466, "", 1, {skin3_36368}, 2))); }); const Value t70892 = listOf(t70891); a2_36521 = element(t70892, 0.0); r_36522 = element(t70892, 1.0); t70891; });
(void)({ Value t70894 = a2_36521; f4455(t70894, element(kind3_36369, i_36519), sx_36518, undefined, E2_36100, trim_36102, bay4_36348, Hd_36130, zH_36132, uH_36137, put6_36151, V3_36150, len2_36112, kS_36114, S37_36106, sideY_36115, TT_36108, tw_36116, kE_36118, th2_36117); });
(void)f4455(r_36522, Value(3.0), sx_36518, undefined, E2_36100, trim_36102, bay4_36348, Hd_36130, zH_36132, uH_36137, put6_36151, V3_36150, len2_36112, kS_36114, S37_36106, sideY_36115, TT_36108, tw_36116, kE_36118, th2_36117);
return undefined;
}
// function 113615
Value w4501(const Call& c) { (void)c;   const Value p_36677 = c.fn->held_()[0]; const Value a2_36685 = c.fn->held_()[1]; const double kS_36114 = num(c.fn->held_()[2]); const double S37_36106 = num(c.fn->held_()[3]); const double sideY_36115 = num(c.fn->held_()[4]); const double TT_36108 = num(c.fn->held_()[5]);  Value v_36727 = c[0]; 
return (truthy(get(p_36677, NM(635), SITE(43878))) ? ({ Value t71031 = add(a2_36685, Value(3.0)); f4420(t71031, element(v_36727, 1.0), kS_36114, S37_36106, sideY_36115, TT_36108); }) : listed({Value(0.0), Value(0.0)}));
}
// m4 113781
Value f4529(Value p_36972, Value s2_36967) { 
return listed({Value((num(s2_36967) * num(element(p_36972, 0.0)))), element(p_36972, 1.0), element(p_36972, 2.0)});
}
Value w4529(const Call& c) { (void)c; const Value s2_36967 = c.fn->held_()[0]; return Value(f4529(c[0], s2_36967)); }
// of 131804
Value w4639(const Call& c) { (void)c;   const Value span7_37532 = c.fn->held_()[0];  Value i_37533 = c[0]; 
Value n3_37534 = ({ const Value t72517[] = {i_37533}; call(span7_37532, undefined, t72517, uint32_t(1)); });
return (less(n3_37534, Value(1.0), 1) ? glue({TX(2600), n3_37534}) : TX(2));
}
// cog 138272
Value f4716(Value c2_38093, Value x_38094, double y_38095, double r_38096, double a2_38097) { Globals& G = *now_; 
{ double n3_38098 = 0.0;
for (; (n3_38098 < 10.0); (n3_38098 = (n3_38098 + 1.0))) {
for (Walk t73606(listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.12), Value(1.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.48), Value(0.76)})})); t73606.next();) { const Value t73607 = listOf(t73606.now()); Value u_38099 = element(t73607, 0.0); Value q2_38100 = element(t73607, 1.0);
{
double e_38101 = (a2_38097 + (({ double t73609 = ({ double t73608 = n3_38098; (t73608 + (num(u_38099) * 1.6)); }); (t73609 * G.TAU62_4201); }) / 10.0));
(void)({ const Value t73610 = c2_38093; ({ const Value t73611[] = {add(x_38094, Value(((std::cos(e_38101) * r_38096) * num(q2_38100)))), Value((y_38095 + ((std::sin(e_38101) * r_38096) * num(q2_38100))))}; invoke(t73610, NM(165), SITE(45284), t73611, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t73612 = c2_38093; invoke(t73612, NM(164), SITE(45285), nullptr, uint32_t(0)); });
(void)({ const Value t73613 = c2_38093; ({ const Value t73614[] = {add(x_38094, Value((r_38096 * 0.3))), Value(y_38095)}; invoke(t73613, NM(166), SITE(45286), t73614, uint32_t(2)); }); });
(void)({ const Value t73615 = c2_38093; ({ const Value t73616[] = {x_38094, Value(y_38095), Value((r_38096 * 0.3)), Value(0.0), Value(G.TAU62_4201), Value(true)}; invoke(t73615, NM(175), SITE(45287), t73616, uint32_t(6)); }); });
return undefined;
}
// function 141928
Value w4752(const Call& c) { (void)c;     Value g2_38281 = c[0]; 
return lengthOf(get(g2_38281, NM(1391), SITE(45579)), SITE(45580));
}
// portrait2 142092
Value f4759(Value el2_38315, Value i_38316, Value o_38317) { Globals& G = *now_; if (missing(o_38317)) o_38317 = Value(object()); 
Value out10_38318 = element(G.OUT2_1583, i_38316);
if (truthy(({ const Value t74114 = out10_38318; !truthy(t74114) ? t74114 : Value(!truthy(call(G.ready4_1591, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t74115 = call(G.fetchOut_1587, undefined, nullptr, uint32_t(0)); ({ const Value t74116[] = {Value(function(w4760, "", 0, {el2_38315, o_38317, i_38316}, 2))}; invoke(t74115, NM(1219), SITE(45632), t74116, uint32_t(1)); }); });
}
Value r_38319 = ({ const Value t74117 = el2_38315; invoke(t74117, NM(11), SITE(45633), nullptr, uint32_t(0)); }); double d_38320 = Jmin(3.0, num(({ const Value t74118 = global(NM(1112), SITE(45634)); truthy(t74118) ? t74118 : Value(1.0); }))); Value w_38321 = get(r_38319, NM(27), SITE(45635)); Value h4_38322 = get(r_38319, NM(40), SITE(45636));
if ((!truthy(w_38321) || !truthy(h4_38322))) {
return undefined;
}
(void)({ const double t74119 = Jround((num(w_38321) * d_38320)); set(el2_38315, NM(27), Value(t74119), SITE(45637)); t74119; });
(void)({ const double t74120 = Jround((num(h4_38322) * d_38320)); set(el2_38315, NM(40), Value(t74120), SITE(45638)); t74120; });
Value x_38323 = ({ const Value t74121 = el2_38315; ({ const Value t74122[] = {TX(19)}; invoke(t74121, NM(41), SITE(45639), t74122, uint32_t(1)); }); }); Value a2_38324 = element(G.ART_1315, i_38316); Value q2_38325 = ({ Value t74128 = ({ const Value t74123 = get(a2_38324, NM(1831), SITE(45640)); !t74123.none() ? t74123 : get(a2_38324, NM(532), SITE(45641)); }); add(t74128, ({ const Value t74127 = ({ Value t74125; t74125 = ({ const Value t74126 = out10_38318; if (t74126.none()) goto L74124; element(t74126, 2.0); }); L74124: t74125; }); truthy(t74127) ? t74127 : Value(0.0); })); }); double l_38326 = ({ Value t74138 = ({ const Value t74129 = global(NM(14), SITE(45642)); ({ Arr* t74130 = array(2); t74130->push(({ const Value t74131 = get(a2_38324, NM(1855), SITE(45643)); !t74131.none() ? t74131 : get(a2_38324, NM(534), SITE(45644)); })); spread(t74130, ({ const Value t74132 = get(a2_38324, NM(1049), SITE(45645)); ({ const Value t74133[] = {Value(function(w4762, "", 1, {}, 2))}; invoke(t74132, NM(16), SITE(45646), t74133, uint32_t(1)); }); })); const Value t74130r = invoke(t74129, NM(287), SITE(45647), t74130->a, uint32_t(t74130->n)); keep(t74130); t74130r; }); }); (num(t74138) - num(({ const Value t74137 = ({ Value t74135; t74135 = ({ const Value t74136 = out10_38318; if (t74136.none()) goto L74134; element(t74136, 1.0); }); L74134: t74135; }); truthy(t74137) ? t74137 : Value(0.0); }))); }); double tall2_38327 = ({ double t74145 = ({ Value t74140 = get(a2_38324, NM(40), SITE(45648)); (num(t74140) * (({ Value t74139 = get(a2_38324, NM(13), SITE(45649)); less(t74139, get(a2_38324, NM(40), SITE(45650)), 1); }) ? 1.1 : 1.03)); }); Jmax(t74145, (truthy(get(a2_38324, NM(927), SITE(45659))) ? ({ double t74144 = ({ double t74143 = ({ Value t74141 = get(get(a2_38324, NM(927), SITE(45651)), NM(8), SITE(45652)); (num(t74141) * std::cos(num(get(a2_38324, NM(769), SITE(45653))))); }); (t74143 + ({ Value t74142 = get(get(a2_38324, NM(927), SITE(45654)), NM(7), SITE(45655)); (num(t74142) * std::sin(num(get(a2_38324, NM(769), SITE(45656))))); })); }); (t74144 + (num(get(get(a2_38324, NM(927), SITE(45657)), NM(126), SITE(45658))) * 1.02)); }) : 0.0)); }); double k_38328 = ({ Value t74150 = ({ const Value t74146 = get(o_38317, NM(135), SITE(45660)); truthy(t74146) ? t74146 : Value(1000000000.0); }); double t74151 = ({ double t74147 = (truthy(get(o_38317, NM(1034), SITE(45661))) ? (num(w_38321) * 0.95) : (num(w_38321) - 4.0)); (t74147 / (num(q2_38325) - l_38326)); }); Jmin(Jmin(num(t74150), t74151), (({ double t74149 = (num(h4_38322) - 1.5); (t74149 - num(({ const Value t74148 = get(o_38317, NM(423), SITE(45662)); truthy(t74148) ? t74148 : Value(1.5); }))); }) / tall2_38327)); });
(void)({ const Value t74152 = x_38323; ({ const Value t74153[] = {Value(d_38320), Value(d_38320)}; invoke(t74152, NM(155), SITE(45663), t74153, uint32_t(2)); }); });
double X_38329 = (((num(w_38321) - ((num(q2_38325) - l_38326) * k_38328)) / 2.0) - (l_38326 * k_38328)); double Y_38330 = (num(h4_38322) - num(({ const Value t74154 = get(o_38317, NM(423), SITE(45664)); truthy(t74154) ? t74154 : Value(1.5); }))); Value opt_38331 = made(SHAPE(680), {get(o_38317, NM(48), SITE(45665)), get(o_38317, NM(1085), SITE(45666)), Value(false), ({ const Value t74156 = get(o_38317, NM(267), SITE(45667)); truthy(t74156) ? t74156 : ({ const Value t74155[] = {i_38316}; call(G.worn_1268, undefined, t74155, uint32_t(1)); }); }), Value(!!truthy(get(o_38317, NM(1034), SITE(45668)))), Value(less(({ const Value t74157 = get(o_38317, NM(135), SITE(45669)); truthy(t74157) ? t74157 : Value(1000000000.0); }), Value(40.0), 1)), Value(less(({ const Value t74158 = get(o_38317, NM(135), SITE(45670)); truthy(t74158) ? t74158 : Value(1000000000.0); }), Value(40.0), 2))});
if (truthy(get(o_38317, NM(1034), SITE(45671)))) {
(void)f4757(x_38323, i_38316, X_38329, Y_38330, k_38328, w_38321, d_38320, opt_38331, get(o_38317, NM(423), SITE(45672)));
}
if (truthy(out10_38318)) {
(void)f1787(x_38323, i_38316, Value(X_38329), Value(Y_38330), Value(k_38328), made(SHAPE(678), {({ Value t74160; t74160 = ({ const Value t74163 = ({ const Value t74162 = get(o_38317, NM(267), SITE(45673)); truthy(t74162) ? t74162 : ({ const Value t74161[] = {i_38316}; call(G.worn_1268, undefined, t74161, uint32_t(1)); }); }); if (t74163.none()) goto L74159; get(t74163, NM(128), SITE(45674)); }); L74159: t74160; })}));
}
(void)f1633(x_38323, i_38316, Value(X_38329), Value(Y_38330), Value(k_38328), opt_38331);
return made(SHAPE(681), {x_38323, Value(k_38328), w_38321, h4_38322, a2_38324, q2_38325, Value(l_38326)});
}
// function 151417
Value w4830(const Call& c) { (void)c;   const Value s2_38709 = c.fn->held_()[0];  Value id_38731 = c[0]; 
return Value(less(get(element(get(s2_38709, NM(1951), SITE(46267)), id_38731), NM(183), SITE(46268)), Value(0.0), 1));
}
// function 151443
Value w4835(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_38734 = c.fn->held_()[0]; const Value s2_38733 = c.fn->held_()[1];  Value k2_38742 = c[0]; 
return Value(((({ Value t74873 = get(element(G.KITS_92, k2_38742), NM(6), SITE(46298)); equal(t74873, get(c2_38734, NM(110), SITE(46299))); }) && !truthy(element(f4861(s2_38733), k2_38742))) && f4862(s2_38733, k2_38742)));
}
// bodily 151070
bool f4875(Value x_38847, Box* FAULTS2_38567) { 
return equal(get(element(FAULTS2_38567->v, get(x_38847, NM(181), SITE(46596))), NM(1786), SITE(46597)), TX(1446));
}
Value w4875(const Call& c) { (void)c; Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f4875(c[0], FAULTS2_38567)); }
// rumour 151139
Value w4881(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_38603 = c.fn->held_()[0]; Box* own8_38578 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38574 = c.fn->held_()[2]; const Value evening2_38573 = c.fn->held_()[3]; Box* note2_38570 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* the2_38589 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_38859 = c[0]; Value id_38860 = c[1]; 
(void)({ const Value t75165[] = {s2_38859}; call(free4_38603, undefined, t75165, uint32_t(1)); });
Value c2_38861 = ({ const Value t75166[] = {s2_38859, id_38860}; call(own8_38578->v, undefined, t75166, uint32_t(2)); }); Value k_38862 = ({ const Value t75171 = c2_38861; !truthy(t75171) ? t75171 : ({ const Value t75169 = ({ const Value t75167 = global(NM(50), SITE(46618)); ({ const Value t75168[] = {G.KITS_92}; invoke(t75167, NM(442), SITE(46619), t75168, uint32_t(1)); }); }); ({ const Value t75170[] = {Value(function(w4882, "", 1, {c2_38861, s2_38859}, 2))}; invoke(t75169, NM(355), SITE(46620), t75170, uint32_t(1)); }); }); });
(void)({ const Value t75172[] = {k_38862, TX(2911)}; call(need3_38574, undefined, t75172, uint32_t(2)); });
(void)({ const Value t75173[] = {s2_38859}; call(evening2_38573, undefined, t75173, uint32_t(1)); });
(void)f4857(s2_38859, k_38862, MISSING);
(void)({ const Value t75174[] = {s2_38859, glue({TX(2912), ({ const Value t75175[] = {get(c2_38861, NM(110), SITE(46621))}; call(the2_38589->v, undefined, t75175, uint32_t(1)); }), TX(2762), element(get(get(element(G.KITS_92, k_38862), NM(1896), SITE(46622)), NM(360), SITE(46623)), 1.0)})}; call(note2_38570->v, undefined, t75174, uint32_t(2)); });
return undefined;
}
// function 151174
Value w4887(const Call& c) { (void)c;   Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f4_38882 = c[0]; 
return ({ const Value t75241 = listed({TX(2751), TX(2752)}); ({ const Value t75242[] = {get(element(FAULTS2_38567->v, f4_38882), NM(1786), SITE(46677))}; invoke(t75241, NM(277), SITE(46678), t75242, uint32_t(1)); }); });
}
// function 151200
Value w4892(const Call& c) { (void)c;     Value x_38892 = c[0]; 
return get(x_38892, NM(49), SITE(46711));
}
// function 151310
Value w4907(const Call& c) { Globals& G = *now_; (void)c;   Box* HANDS2_38566 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value n3_38939 = c[0]; Value x_38940 = c[1]; 
return ({ Value t75456 = add(n3_38939, get(x_38940, NM(477), SITE(46846))); add(t75456, Value(({ double t75455 = ({ Value t75454 = get(x_38940, NM(1958), SITE(46847)); (num(t75454) * G.HOURS3_4572); }); (t75455 * num(get(get(HANDS2_38566->v, NM(1979), SITE(46848)), NM(1590), SITE(46849)))); }))); });
}
// safety 151435
Value f4919(Value s2_38958, Value c2_38959, Value place9_38960, Box* needs2_38602, Box* par_38601, Value K_38564, Box* sec7_38600, Box* GEAR2_38568) { 
Value l_38961 = ({ const Value t75493[] = {s2_38958, ({ Obj* t75494 = object(4); copyInto(t75494, c2_38959); t75494->put(NM(110), place9_38960); t75494->put(NM(1696), get(c2_38959, NM(1696), SITE(46900))); t75494->put(NM(1913), Value(array())); Value{t75494}; }), ({ const Value t75495[] = {place9_38960}; call(par_38601->v, undefined, t75495, uint32_t(1)); }), ({ const Value t75496 = K_38564; ({ const Value t75497[] = {place9_38960}; invoke(t75496, NM(1862), SITE(46901), t75497, uint32_t(1)); }); })}; call(needs2_38602->v, undefined, t75493, uint32_t(4)); });
return (truthy(lengthOf(l_38961, SITE(46904))) ? glue({TX(2950), ({ const Value t75498[] = {({ const Value t75499[] = {place9_38960}; call(par_38601->v, undefined, t75499, uint32_t(1)); })}; call(sec7_38600->v, undefined, t75498, uint32_t(1)); }), TX(2951), ({ const Value t75502 = ({ const Value t75500 = l_38961; ({ const Value t75501[] = {Value(function(w4920, "", 1, {Value(reinterpret_cast<uint64_t>(GEAR2_38568), 0)}, 2))}; invoke(t75500, NM(16), SITE(46902), t75501, uint32_t(1)); }); }); ({ const Value t75503[] = {TX(2680)}; invoke(t75502, NM(17), SITE(46903), t75503, uint32_t(1)); }); }), TX(2801)}) : TX(2));
}
// ctx 152456
Value f4951(Value s2_39077, Box* n3_38984, Value D9_38983) { 
Value st4_39078 = ({ const Value t75732 = get(s2_39077, NM(1984), SITE(47145)); truthy(t75732) ? t75732 : made(SHAPE(739), {Value(object()), Value(object())}); }); Value bests_39079 = ({ const Value t75735 = ({ const Value t75733 = global(NM(50), SITE(47146)); ({ const Value t75734[] = {get(get(s2_39077, NM(1913), SITE(47147)), NM(2007), SITE(47148))}; invoke(t75733, NM(51), SITE(47149), t75734, uint32_t(1)); }); }); ({ const Value t75736[] = {Value(function(w4952, "", 1, {}, 2))}; invoke(t75735, NM(16), SITE(47150), t75736, uint32_t(1)); }); }); Value best2_39080 = element(({ const Value t75737 = bests_39079; ({ const Value t75738[] = {Value(function(w4953, "", 2, {}, 2))}; invoke(t75737, NM(67), SITE(47151), t75738, uint32_t(1)); }); }), 0.0); Value both_39081 = ({ const Value t75742 = ({ const Value t75739 = global(NM(50), SITE(47152)); ({ const Value t75740[] = {({ const Value t75741 = get(get(s2_39077, NM(1913), SITE(47153)), NM(337), SITE(47154)); truthy(t75741) ? t75741 : Value(object()); })}; invoke(t75739, NM(442), SITE(47155), t75740, uint32_t(1)); }); }); ({ const Value t75743[] = {Value(function(w4954, "", 1, {s2_39077}, 2))}; invoke(t75742, NM(355), SITE(47156), t75743, uint32_t(1)); }); });
return made(SHAPE(740), {s2_39077, get(st4_39078, NM(181), SITE(47157)), get(st4_39078, NM(1903), SITE(47158)), Value(f4950(s2_39077, D9_38983)), ({ const Value t75744 = D9_38983; ({ const Value t75745[] = {s2_39077}; invoke(t75744, NM(1342), SITE(47159), t75745, uint32_t(1)); }); }), ({ const Value t75746 = best2_39080; !truthy(t75746) ? t75746 : element(best2_39080, 1.0); }), (truthy(both_39081) ? element(get(get(s2_39077, NM(1913), SITE(47160)), NM(2007), SITE(47161)), both_39081) : Value(0.0)), (truthy(both_39081) ? element(get(get(s2_39077, NM(1913), SITE(47162)), NM(337), SITE(47163)), both_39081) : Value(0.0)), ({ const Value t75748 = get(get(st4_39078, NM(181), SITE(47164)), NM(269), SITE(47165)); !t75748.none() ? t75748 : Value((less(get(get(s2_39077, NM(1913), SITE(47166)), NM(2008), SITE(47167)), Value(4.0), 1) && (({ Value t75747 = get(get(s2_39077, NM(1913), SITE(47168)), NM(2008), SITE(47169)); (num(t75747) / Jmax(1.0, num(get(get(s2_39077, NM(1913), SITE(47170)), NM(962), SITE(47171))))); }) > 0.55))); })});
}
Value w4951(const Call& c) { (void)c; Box* n3_38984 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D9_38983 = c.fn->held_()[1]; return Value(f4951(c[0], n3_38984, D9_38983)); }
// function 152457
Value w4954(const Call& c) { (void)c;   const Value s2_39077 = c.fn->held_()[0];  Value i_39086 = c[0]; 
return ({ const Value t75752 = element(get(get(s2_39077, NM(1913), SITE(47172)), NM(2007), SITE(47173)), i_39086); !truthy(t75752) ? t75752 : Value(({ Value t75751 = element(get(get(s2_39077, NM(1913), SITE(47174)), NM(337), SITE(47175)), i_39086); less(t75751, element(get(get(s2_39077, NM(1913), SITE(47176)), NM(2007), SITE(47177)), i_39086), 1); })); });
}
// pcar 153271
Value w5019(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39290 = c.fn->held_()[0];   
return glue({({ const Value t76372[] = {({ const Value t76373[] = {get(get(get(q2_39290, NM(183), SITE(47668)), NM(930), SITE(47669)), NM(110), SITE(47670))}; call(G.a_4633, undefined, t76373, uint32_t(1)); })}; call(G.cap3_4678, undefined, t76372, uint32_t(1)); }), TX(2680), get(({ Value t76374 = G.CARS4_4615; element(t76374, get(get(get(q2_39290, NM(183), SITE(47671)), NM(930), SITE(47672)), NM(110), SITE(47673))); }), NM(395), SITE(47674)), TX(3088), ({ const Value t76375[] = {get(get(q2_39290, NM(183), SITE(47675)), NM(517), SITE(47676))}; call(G.money_4604, undefined, t76375, uint32_t(1)); }), TX(3089)});
}
// function 154670
Value w5088(const Call& c) { (void)c;     Value l_39559 = c[0]; 
return get(l_39559, NM(2052), SITE(48463));
}
// won 154881
Value f5121(Value s2_39661) { 
return ({ const bool t77672 = equal(({ Value t77667; t77667 = ({ const Value t77668 = get(s2_39661, NM(2035), SITE(48905)); if (t77668.none()) goto L77666; get(t77668, NM(1756), SITE(48906)); }); L77666: t77667; }), TX(3333)); t77672 ? Value(t77672) : ({ Value t77670; t77670 = ({ const Value t77671 = get(s2_39661, NM(2035), SITE(48907)); if (t77671.none()) goto L77669; get(t77671, NM(2123), SITE(48908)); }); L77669: t77670; }); });
}
// settleIn 154925
Value f5125(Value s2_39672, Value res_39673) { Globals& G = *now_; 
Value e_39674 = get(s2_39672, NM(2035), SITE(48980));
(void)({ const Value t77720[] = {({ const Value t77721 = e_39674; !truthy(t77721) ? t77721 : Value(equal(get(e_39674, NM(1756), SITE(48981)), TX(512))); }), TX(3337)}; call(G.need2_4791, undefined, t77720, uint32_t(2)); });
(void)({ const Value t77722 = Value(array()); set(s2_39672, NM(2047), t77722, SITE(48982)); t77722; });
(void)({ const Value t77723 = null; set(e_39674, NM(1982), t77723, SITE(48983)); t77723; });
Value car3_39675 = ({ const Value t77724[] = {s2_39672}; call(G.carOf_4815, undefined, t77724, uint32_t(1)); }); Value start3_39676 = f5114(s2_39672, car3_39675); Value notes_39677 = ({ const Value t77725 = Value(array()); set(e_39674, NM(1727), t77725, SITE(48984)); t77725; }); Value me_39678 = made(SHAPE(759), {Value(({ const double t77726 = num(get(res_39673, NM(1471), SITE(48985))); truthy(t77726) ? t77726 : 0.0; })), (looseEqual(get(res_39673, NM(2052), SITE(48987)), null) ? null : Value(num(get(res_39673, NM(2052), SITE(48986))))), get(e_39674, NM(2054), SITE(48988))});
(void)({ const double t77727 = 0.0; set(e_39674, NM(1271), Value(t77727), SITE(48989)); t77727; });
(void)({ const Value t77728 = get(e_39674, NM(1913), SITE(48990)); ({ const Value t77729[] = {({ Obj* t77730 = object(3); copyInto(t77730, me_39678); t77730->put(NM(1862), ({ const Value t77731 = get(res_39673, NM(1862), SITE(48991)); !t77731.none() ? t77731 : null; })); t77730->put(NM(1019), get(e_39674, NM(1019), SITE(48992))); Value{t77730}; })}; invoke(t77728, NM(2), SITE(48993), t77729, uint32_t(1)); }); });
({ const Value t77732 = get(s2_39672, NM(1913), SITE(48994)); const Value t77734 = get(t77732, NM(1450), SITE(48995)); const double t77735 = (num(t77734) + 1.0); set(t77732, NM(1450), Value(t77735), SITE(48996)); t77735; });
({ const Value t77736 = car3_39675; const Value t77738 = get(t77736, NM(1450), SITE(48997)); const double t77739 = (num(t77738) + 1.0); set(t77736, NM(1450), Value(t77739), SITE(48998)); t77739; });
(void)({ const Value t77740[] = {car3_39675, Value(0.005)}; call(G.learn_4737, undefined, t77740, uint32_t(2)); });
if (truthy(get(car3_39675, NM(1933), SITE(48999)))) {
({ const Value t77741 = car3_39675; const Value t77743 = get(t77741, NM(1933), SITE(49000)); const double t77744 = (num(t77743) + 1.0); set(t77741, NM(1933), Value(t77744), SITE(49001)); t77744; });
}
bool race_39679 = equal(get(e_39674, NM(1019), SITE(49002)), TX(3025));
if (race_39679) {
(void)({ const bool t77745 = (!equal(get(e_39674, NM(1919), SITE(49003)), Value(false)) && equal(get(res_39673, NM(82), SITE(49004)), Value(2.0))); set(e_39674, NM(1919), Value(t77745), SITE(49005)); t77745; });
}
Value hurt_39680 = f5126(s2_39672, e_39674, car3_39675, res_39673, start3_39676, notes_39677);
if (!looseEqual(get(me_39678, NM(2052), SITE(49006)), null)) {
{
(void)({ const Value t77746 = get(car3_39675, NM(1913), SITE(49007)); ({ const Value t77747[] = {({ Obj* t77748 = object(7); t77748->put(NM(217), get(e_39674, NM(1337), SITE(49008))); t77748->put(NM(2052), ({ const Value t77749[] = {get(me_39678, NM(2052), SITE(49009))}; call(G.r3_4602, undefined, t77749, uint32_t(1)); })); t77748->put(NM(1471), ({ const Value t77750[] = {get(me_39678, NM(1471), SITE(49010))}; call(G.r3_4602, undefined, t77750, uint32_t(1)); })); t77748->put(NM(4), ({ const Value t77751[] = {s2_39672}; call(G.stamp2_4718, undefined, t77751, uint32_t(1)); })); t77748->put(NM(115), Value((truthy(get(hurt_39680, NM(904), SITE(49011))) ? 1.0 : 0.0))); t77748->put(NM(77), get(start3_39676, NM(193), SITE(49012))); copyInto(t77748, (truthy(({ const Value t77753[] = {e_39674}; call(G.groundOf_4705, undefined, t77753, uint32_t(1)); })) ? made(SHAPE(807), {({ const Value t77752[] = {e_39674}; call(G.groundOf_4705, undefined, t77752, uint32_t(1)); })}) : Value(object()))); Value{t77748}; })}; invoke(t77746, NM(2), SITE(49013), t77747, uint32_t(1)); }); });
if (less(lengthOf(get(car3_39675, NM(1913), SITE(49014)), SITE(49015)), Value(14.0), 1)) {
(void)({ const Value t77754 = get(car3_39675, NM(1913), SITE(49016)); invoke(t77754, NM(242), SITE(49017), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t77757 = (((!truthy(get(e_39674, NM(2103), SITE(49018))) && equal(get(e_39674, NM(1337), SITE(49019)), Value(2.0))) && !truthy(get(e_39674, NM(910), SITE(49020)))) && !truthy(({ const Value t77755[] = {e_39674}; call(G.groundOf_4705, undefined, t77755, uint32_t(1)); }))); !t77757 ? Value(t77757) : ({ const Value t77756[] = {e_39674}; call(G.atHome_4708, undefined, t77756, uint32_t(1)); }); }))) {
(void)({ Value t77762 = get(s2_39672, NM(329), SITE(49024)); Value t77763 = get(car3_39675, NM(110), SITE(49025)); ({ const double t77761 = ({ Value t77760 = ({ const Value t77759 = ({ Value t77758 = get(s2_39672, NM(329), SITE(49021)); element(t77758, get(car3_39675, NM(110), SITE(49022))); }); !t77759.none() ? t77759 : Value(99.0); }); Jmin(num(t77760), num(get(me_39678, NM(2052), SITE(49023)))); }); put(t77762, t77763, Value(t77761)); t77761; }); });
}
if (equal(get(e_39674, NM(1337), SITE(49026)), Value(2.0))) {
{
Value at14_39684 = (truthy(({ const Value t77766[] = {e_39674}; call(G.atHome_4708, undefined, t77766, uint32_t(1)); })) ? get(get(s2_39672, NM(1913), SITE(49027)), NM(2007), SITE(49028)) : (!truthy(get(e_39674, NM(364), SITE(49032))) ? ({ const Value t77765 = get(s2_39672, NM(1913), SITE(49031)); Value t77764 = get(t77765, NM(337), SITE(49029)); if (!truthy(t77764)) { t77764 = Value(object()); set(t77765, NM(337), t77764, SITE(49030)); } t77764; }) : null)); Value b_39685 = ({ Value t77768; t77768 = ({ const Value t77769 = at14_39684; if (t77769.none()) goto L77767; element(t77769, get(car3_39675, NM(110), SITE(49033))); }); L77767: t77768; });
if (truthy(({ const Value t77770 = at14_39684; !truthy(t77770) ? t77770 : Value((!truthy(b_39685) || less(get(me_39678, NM(2052), SITE(49034)), b_39685, 0))); }))) {
(void)({ Value t77773 = get(car3_39675, NM(110), SITE(49036)); ({ const Value t77772 = ({ const Value t77771[] = {get(me_39678, NM(2052), SITE(49035))}; call(G.r3_4602, undefined, t77771, uint32_t(1)); }); put(at14_39684, t77773, t77772); t77772; }); });
}
(void)f5060(s2_39672, TX(3177), made(SHAPE(808), {get(car3_39675, NM(110), SITE(49037)), get(me_39678, NM(2052), SITE(49038))}));
}
}
}
}
if (truthy(({ const bool t77774 = less(get(e_39674, NM(1337), SITE(49039)), Value(0.0), 1); t77774 ? Value(t77774) : get(e_39674, NM(1324), SITE(49040)); }))) {
{
for (Walk t77775(get(car3_39675, NM(1912), SITE(49041))); t77775.next();) { Value x_39686 = t77775.now();
if (truthy(({ const Value t77785 = ({ const Value t77783 = ({ const bool t77781 = !truthy(get(x_39686, NM(1896), SITE(49042))); !t77781 ? Value(t77781) : ({ const bool t77780 = less(({ const Value t77776 = get(x_39686, NM(236), SITE(49043)); !t77776.none() ? t77776 : Value(1.0); }), Value(0.6), 3); t77780 ? Value(t77780) : ({ const bool t77779 = less(({ const Value t77777 = get(car3_39675, NM(1973), SITE(49044)); truthy(t77777) ? t77777 : Value(0.0); }), Value(20.0), 3); !t77779 ? Value(t77779) : ({ const Value t77778[] = {car3_39675, x_39686}; call(G.plain10_4746, undefined, t77778, uint32_t(2)); }); }); }); }); !truthy(t77783) ? t77783 : Value(equal(get(({ Value t77782 = G.FAULTS_4637; element(t77782, get(x_39686, NM(181), SITE(49045))); }), NM(1714), SITE(49046)), TX(2201))); }); !truthy(t77785) ? t77785 : ({ const Value t77784[] = {s2_39672, Value(0.5)}; call(G.hit_4611, undefined, t77784, uint32_t(2)); }); }))) {
{
(void)({ const bool t77786 = true; set(x_39686, NM(1896), Value(t77786), SITE(49047)); t77786; });
if (!truthy(get(hurt_39680, NM(2131), SITE(49048)))) {
(void)({ const Value t77787 = notes_39677; ({ const Value t77788[] = {get(({ const Value t77789[] = {get(x_39686, NM(181), SITE(49049)), get(car3_39675, NM(110), SITE(49050))}; call(G.faultOf_4647, undefined, t77789, uint32_t(2)); }), NM(128), SITE(49051))}; invoke(t77787, NM(2), SITE(49052), t77788, uint32_t(1)); }); });
}
}
}
}
}
}
if (!truthy(get(e_39674, NM(910), SITE(49053)))) {
(void)f5002(s2_39672, car3_39675, 1.0);
}
if (equal(get(e_39674, NM(56), SITE(49054)), TX(3228))) {
(void)({ Value t77792 = get(s2_39672, NM(1926), SITE(49055)); ({ const Value t77791 = ({ const Value t77790[] = {s2_39672}; call(G.stamp2_4718, undefined, t77790, uint32_t(1)); }); set(t77792, NM(1125), t77791, SITE(49056)); t77791; }); });
}
Value dead2_39681 = get(hurt_39680, NM(2132), SITE(49057));
if (equal(get(e_39674, NM(1019), SITE(49058)), TX(3338))) {
{
({ const Value t77793 = e_39674; const Value t77795 = get(t77793, NM(2091), SITE(49059)); const double t77796 = (num(t77795) - 1.0); set(t77793, NM(2091), Value(t77796), SITE(49060)); t77796; });
(void)({ const Value t77797 = TX(3316); set(e_39674, NM(1756), t77797, SITE(49061)); t77797; });
(void)({ const Value t77801 = (looseEqual(get(me_39678, NM(2052), SITE(49067)), null) ? TX(3339) : glue({({ const Value t77798[] = {get(me_39678, NM(2052), SITE(49062)), Value(3.0)}; call(G.sec5_4606, undefined, t77798, uint32_t(2)); }), (truthy(get(res_39673, NM(1862), SITE(49063))) ? TX(2) : TX(2)), TX(3340), (less(get(me_39678, NM(1471), SITE(49066)), Value(0.0), 0) ? add(TX(3341), ({ const Value t77799[] = {Value((-num(get(me_39678, NM(1471), SITE(49064))))), Value(3.0)}; call(G.sec5_4606, undefined, t77799, uint32_t(2)); })) : ({ const Value t77800[] = {get(me_39678, NM(1471), SITE(49065)), Value(3.0)}; call(G.sec5_4606, undefined, t77800, uint32_t(2)); })), TX(2801)})); set(e_39674, NM(2133), t77801, SITE(49068)); t77801; });
if (truthy(({ const Value t77802 = get(e_39674, NM(2053), SITE(49069)); !truthy(t77802) ? t77802 : Value(!looseEqual(get(me_39678, NM(2052), SITE(49070)), null)); }))) {
(void)({ const Value t77806 = ({ const Value t77803[] = {e_39674, ({ const Value t77804[] = {car3_39675, get(e_39674, NM(1337), SITE(49071)), ({ const Value t77805[] = {e_39674}; call(G.groundOf_4705, undefined, t77805, uint32_t(1)); })}; call(G.expected_4712, undefined, t77804, uint32_t(3)); })}; call(G.clampDial_4831, undefined, t77803, uint32_t(2)); }); set(e_39674, NM(2054), t77806, SITE(49072)); t77806; });
}
if (truthy(dead2_39681)) {
{
(void)({ const Value t77807 = get(e_39674, NM(2039), SITE(49073)); ({ const Value t77808[] = {dead2_39681}; invoke(t77807, NM(2), SITE(49074), t77808, uint32_t(1)); }); });
(void)({ const Value t77809 = TX(3342); set(e_39674, NM(1756), t77809, SITE(49075)); t77809; });
(void)({ const bool t77810 = false; set(e_39674, NM(2134), Value(t77810), SITE(49076)); t77810; });
(void)({ const bool t77811 = true; set(e_39674, NM(1931), Value(t77811), SITE(49077)); t77811; });
}
} else {
if ((equal(get(e_39674, NM(56), SITE(49078)), TX(3228)) && less(get(e_39674, NM(2091), SITE(49079)), Value(0.0), 2))) {
(void)f5136(s2_39672);
}
}
return undefined;
}
}
if (equal(get(e_39674, NM(56), SITE(49080)), TX(3226))) {
{
(void)f5135(s2_39672, e_39674, car3_39675, me_39678, dead2_39681);
return undefined;
}
}
Value o_39682 = ({ const Value t77812[] = {me_39678, get(e_39674, NM(1983), SITE(49081)), made(SHAPE(809), {get(e_39674, NM(2053), SITE(49082)), get(e_39674, NM(926), SITE(49083)), get(e_39674, NM(857), SITE(49084))})}; call(G.decide_6773, undefined, t77812, uint32_t(3)); });
if (truthy(({ const Value t77814 = ({ const Value t77813 = get(e_39674, NM(756), SITE(49085)); !truthy(t77813) ? t77813 : Value(equal(get(e_39674, NM(2100), SITE(49086)), TX(3322))); }); !truthy(t77814) ? t77814 : get(o_39682, NM(269), SITE(49087)); }))) {
{
(void)({ const bool t77815 = true; set(e_39674, NM(2135), Value(t77815), SITE(49088)); t77815; });
}
}
({ const Value t77816 = get(s2_39672, NM(1913), SITE(49089)); const Value t77818 = get(t77816, NM(962), SITE(49090)); const double t77819 = (num(t77818) + 1.0); set(t77816, NM(962), Value(t77819), SITE(49091)); t77819; });
if (less(get(me_39678, NM(1471), SITE(49092)), Value(0.0), 0)) {
({ const Value t77820 = get(s2_39672, NM(1913), SITE(49093)); const Value t77822 = get(t77820, NM(2040), SITE(49094)); const double t77823 = (num(t77822) + 1.0); set(t77820, NM(2040), Value(t77823), SITE(49095)); t77823; });
}
if ((!truthy(get(o_39682, NM(269), SITE(49096))) && (equal(get(o_39682, NM(2055), SITE(49097)), TX(3039)) || equal(get(o_39682, NM(2055), SITE(49098)), TX(3038))))) {
({ const Value t77824 = get(s2_39672, NM(1913), SITE(49099)); const Value t77826 = get(t77824, NM(2041), SITE(49100)); const double t77827 = (num(t77826) + 1.0); set(t77824, NM(2041), Value(t77827), SITE(49101)); t77827; });
}
(void)f5060(s2_39672, ((less(get(me_39678, NM(1471), SITE(49102)), Value(0.0), 0) || (!truthy(get(o_39682, NM(269), SITE(49103))) && equal(get(o_39682, NM(2055), SITE(49104)), TX(3039)))) ? TX(3178) : TX(3173)), undefined);
if (equal(get(e_39674, NM(56), SITE(49105)), TX(528))) {
{
(void)({ Value t77829 = get(s2_39672, NM(1926), SITE(49107)); ({ const Value t77828 = get(e_39674, NM(2058), SITE(49106)); set(t77829, NM(2121), t77828, SITE(49108)); t77828; }); });
(void)({ Value t77837 = get(s2_39672, NM(1926), SITE(49115)); ({ const double t77836 = ({ Value t77835 = ({ const Value t77830 = get(get(s2_39672, NM(1926), SITE(49109)), NM(2122), SITE(49110)); !t77830.none() ? t77830 : Value(0.0); }); Jmax(num(t77835), num(({ const Value t77833 = ({ const Value t77831 = global(NM(50), SITE(49111)); ({ const Value t77832[] = {G.CLASSES_4651}; invoke(t77831, NM(442), SITE(49112), t77832, uint32_t(1)); }); }); ({ const Value t77834[] = {get(e_39674, NM(2058), SITE(49113))}; invoke(t77833, NM(357), SITE(49114), t77834, uint32_t(1)); }); }))); }); set(t77837, NM(2122), Value(t77836), SITE(49116)); t77836; }); });
}
}
if (truthy(({ const Value t77838[] = {get(e_39674, NM(2100), SITE(49117))}; call(G.isRival_4722, undefined, t77838, uint32_t(1)); }))) {
(void)({ Value t77839 = get(e_39674, NM(2100), SITE(49118)); f5132(s2_39672, t77839, get(o_39682, NM(269), SITE(49119)), car3_39675, e_39674); });
}
(void)({ const Value t77840 = o_39682; set(e_39674, NM(1201), t77840, SITE(49120)); t77840; });
(void)({ const Value t77841 = get(e_39674, NM(15), SITE(49121)); set(e_39674, NM(2136), t77841, SITE(49122)); t77841; });
(void)({ const Value t77842 = f5133(s2_39672, e_39674, me_39678, o_39682); set(e_39674, NM(2133), t77842, SITE(49123)); t77842; });
(void)({ const Value t77848 = (truthy(({ const Value t77847 = ({ const Value t77846[] = {get(e_39674, NM(2100), SITE(49129))}; call(G.isRival_4722, undefined, t77846, uint32_t(1)); }); !truthy(t77847) ? t77847 : Value(!truthy(get(e_39674, NM(2108), SITE(49130)))); })) ? ({ const Value t77843 = G.TALE_4871; ({ const Value t77844[] = {s2_39672, get(e_39674, NM(2100), SITE(49124)), (truthy(get(o_39682, NM(269), SITE(49125))) ? TX(2100) : TX(3343)), ({ Value t77845 = get(s2_39672, NM(1951), SITE(49126)); element(t77845, get(e_39674, NM(2100), SITE(49127))); })}; invoke(t77843, NM(207), SITE(49128), t77844, uint32_t(4)); }); }) : TX(2)); set(e_39674, NM(2114), t77848, SITE(49131)); t77848; });
if (truthy(get(o_39682, NM(269), SITE(49132)))) {
{
({ const Value t77849 = get(s2_39672, NM(1913), SITE(49133)); const Value t77851 = get(t77849, NM(2008), SITE(49134)); const double t77852 = (num(t77851) + 1.0); set(t77849, NM(2008), Value(t77852), SITE(49135)); t77852; });
({ const Value t77853 = e_39674; const Value t77855 = get(t77853, NM(2008), SITE(49136)); const double t77856 = (num(t77855) + 1.0); set(t77853, NM(2008), Value(t77856), SITE(49137)); t77856; });
(void)({ const Value t77857 = get(e_39674, NM(820), SITE(49138)); ({ const Value t77858[] = {get(e_39674, NM(2100), SITE(49139))}; invoke(t77857, NM(2), SITE(49140), t77858, uint32_t(1)); }); });
(void)f5060(s2_39672, TX(3175), undefined);
if (truthy(({ const Value t77859[] = {get(e_39674, NM(2100), SITE(49141))}; call(G.isRival_4722, undefined, t77859, uint32_t(1)); }))) {
(void)f5060(s2_39672, TX(3176), made(SHAPE(810), {get(e_39674, NM(2100), SITE(49142))}));
}
(void)({ const Value t77860[] = {s2_39672, Value((less(get(s2_39672, NM(64), SITE(49143)), Value(50.0), 0) ? 0.7 : 0.35))}; call(G.known2_4685, undefined, t77860, uint32_t(2)); });
if (equal(get(e_39674, NM(56), SITE(49144)), TX(528))) {
(void)({ const Value t77861[] = {s2_39672, e_39674, TX(2880), Value(10.0)}; call(G.gain_4828, undefined, t77861, uint32_t(4)); });
}
}
} else {
{
(void)({ const Value t77862 = get(o_39682, NM(2055), SITE(49145)); set(e_39674, NM(1714), t77862, SITE(49146)); t77862; });
if (equal(get(e_39674, NM(56), SITE(49147)), TX(528))) {
(void)({ const Value t77863[] = {s2_39672, e_39674, get(e_39674, NM(2100), SITE(49148)), Value(10.0)}; call(G.gain_4828, undefined, t77863, uint32_t(4)); });
}
}
}
if (truthy(dead2_39681)) {
{
(void)({ const Value t77864 = get(e_39674, NM(2039), SITE(49149)); ({ const Value t77865[] = {dead2_39681}; invoke(t77864, NM(2), SITE(49150), t77865, uint32_t(1)); }); });
(void)({ const bool t77866 = true; set(e_39674, NM(1931), Value(t77866), SITE(49151)); t77866; });
}
}
bool last4_39683 = ({ Value t77867 = get(e_39674, NM(15), SITE(49152)); less(t77867, get(e_39674, NM(962), SITE(49153)), 3); });
if (truthy(({ const Value t77869 = ({ const Value t77868 = get(o_39682, NM(269), SITE(49154)); !truthy(t77868) ? t77868 : Value(!last4_39683); }); !truthy(t77869) ? t77869 : Value(!truthy(dead2_39681)); }))) {
{
(void)({ const Value t77870 = TX(3333); set(e_39674, NM(1756), t77870, SITE(49155)); t77870; });
return undefined;
}
}
if (truthy(({ const Value t77871 = get(o_39682, NM(269), SITE(49156)); !truthy(t77871) ? t77871 : Value(last4_39683); }))) {
{
(void)({ const bool t77872 = true; set(e_39674, NM(2123), Value(t77872), SITE(49157)); t77872; });
(void)({ const Value t77873 = TX(3344); set(e_39674, NM(1756), t77873, SITE(49158)); t77873; });
}
} else {
if (truthy(get(o_39682, NM(269), SITE(49159)))) {
{
(void)({ const Value t77874 = TX(3344); set(e_39674, NM(1756), t77874, SITE(49160)); t77874; });
(void)({ const Value t77875 = get(e_39674, NM(2039), SITE(49161)); ({ const Value t77876[] = {TX(3345)}; invoke(t77875, NM(2), SITE(49162), t77876, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t77877 = TX(3342); set(e_39674, NM(1756), t77877, SITE(49163)); t77877; });
(void)({ const bool t77879 = ((((!!truthy(get(e_39674, NM(2092), SITE(49164))) && equal(get(e_39674, NM(15), SITE(49165)), Value(1.0))) && !truthy(get(e_39674, NM(2120), SITE(49166)))) && !truthy(dead2_39681)) && ({ Value t77878 = get(s2_39672, NM(885), SITE(49167)); less(t77878, get(e_39674, NM(2092), SITE(49168)), 3); })); set(e_39674, NM(2134), Value(t77879), SITE(49169)); t77879; });
if (last4_39683) {
(void)({ const bool t77880 = true; set(e_39674, NM(2137), Value(t77880), SITE(49170)); t77880; });
}
}
}
}
if ((equal(get(e_39674, NM(1756), SITE(49171)), TX(3344)) || !truthy(get(e_39674, NM(2134), SITE(49172))))) {
(void)({ const bool t77881 = false; set(e_39674, NM(2134), Value(t77881), SITE(49173)); t77881; });
}
return undefined;
}
// crash 155093
Value f5129(Value s2_39714, Value e_39715, Value car3_39716, double kmh_39717, Value notes_39718, Value out10_39719) { Globals& G = *now_; 
Value c2_39720 = ({ Value t77974 = G.CARS4_4615; element(t77974, get(car3_39716, NM(110), SITE(49272))); }); Value part_39721 = ({ const Value t77975[] = {Value(Jpow((kmh_39717 / 150.0), 1.5)), Value(0.02), Value(1.0)}; call(G.clamp29_4600, undefined, t77975, uint32_t(3)); }); double v0_39722 = (truthy(c2_39720) ? f4985(car3_39716) : 0.0); Value body0_39723 = get(car3_39716, NM(6), SITE(49273)); Value cost_39724 = (truthy(c2_39720) ? ({ const Value t77976[] = {({ Value t77978 = ({ const Value t77977[] = {get(car3_39716, NM(110), SITE(49274)), Value((90.0 * num(part_39721)))}; call(G.bodyBill_4698, undefined, t77977, uint32_t(2)); }); add(t77978, Value(((num(part_39721) * num(get(c2_39720, NM(2016), SITE(49275)))) * 0.15))); })}; call(G.round52_4605, undefined, t77976, uint32_t(1)); }) : Value(0.0)); bool tot_39725 = (truthy(c2_39720) ? less(cost_39724, Value((v0_39722 * 0.75)), 1) : less(part_39721, Value(0.5), 1));
(void)({ const Value t77979[] = {s2_39714, Value((tot_39725 ? (-3.0) : (-1.0)))}; call(G.known2_4685, undefined, t77979, uint32_t(2)); });
(void)f5060(s2_39714, TX(1812), undefined);
(void)({ const bool t77980 = true; set(out10_39719, NM(1440), Value(t77980), SITE(49276)); t77980; });
(void)({ const bool t77981 = tot_39725; set(out10_39719, NM(2131), Value(t77981), SITE(49277)); t77981; });
(void)({ const double t77983 = Jmax((tot_39725 ? 5.0 : 30.0), ({ Value t77982 = get(car3_39716, NM(6), SITE(49278)); (num(t77982) - (90.0 * num(part_39721))); })); set(car3_39716, NM(6), Value(t77983), SITE(49279)); t77983; });
if ((less(part_39721, Value(0.1), 1) || tot_39725)) {
(void)({ const Value t77985 = out10_39719; Value t77984 = get(t77985, NM(2132), SITE(49280)); if (!truthy(t77984)) { t77984 = (tot_39725 ? TX(3361) : TX(3362)); set(t77985, NM(2132), t77984, SITE(49281)); } t77984; });
}
(void)({ const Value t77986 = get(e_39715, NM(2039), SITE(49282)); ({ const Value t77987[] = {(tot_39725 ? TX(3363) : TX(3364))}; invoke(t77986, NM(2), SITE(49283), t77987, uint32_t(1)); }); });
if (truthy(({ const Value t77988 = get(e_39715, NM(910), SITE(49284)); !truthy(t77988) ? t77988 : Value(!truthy(get(e_39715, NM(60), SITE(49285)))); }))) {
{
(void)({ const Value t77989 = notes_39718; ({ const Value t77990[] = {TX(3365)}; invoke(t77989, NM(2), SITE(49286), t77990, uint32_t(1)); }); });
(void)({ const Value t77991[] = {s2_39714, Value((-12.0))}; call(G.known2_4685, undefined, t77991, uint32_t(2)); });
return undefined;
}
}
if (truthy(get(car3_39716, NM(1952), SITE(49287)))) {
{
Value had_39726 = get(car3_39716, NM(2142), SITE(49288)); Value bill_39727 = f5128(s2_39714, car3_39716, cost_39724);
(void)({ const Value t77993 = e_39715; Value t77992 = get(t77993, NM(1440), SITE(49289)); if (!truthy(t77992)) { t77992 = Value(tot_39725); set(t77993, NM(1440), t77992, SITE(49290)); } t77992; });
(void)({ const Value t77994 = notes_39718; ({ const Value t77995[] = {(truthy(bill_39727) ? glue({({ const Value t77996[] = {bill_39727}; call(G.money_4604, undefined, t77996, uint32_t(1)); }), TX(3366)}) : TX(3367))}; invoke(t77994, NM(2), SITE(49291), t77995, uint32_t(1)); }); });
(void)({ const Value t77997[] = {s2_39714, glue({TX(3368), (truthy(get(e_39715, NM(60), SITE(49294))) ? glue({get(({ Value t77998 = G.RIVALS_4668; element(t77998, get(e_39715, NM(957), SITE(49292))); }), NM(115), SITE(49293)), TX(3369)}) : TX(3370)), TX(197), ({ const Value t77999[] = {get(car3_39716, NM(110), SITE(49295))}; call(G.carName_4621, undefined, t77999, uint32_t(1)); }), (truthy(had_39726) ? TX(3371) : TX(2)), TX(2706), Value(Jround(kmh_39717)), TX(3372), (truthy(bill_39727) ? glue({TX(3373), ({ const Value t78000[] = {bill_39727}; call(G.money_4604, undefined, t78000, uint32_t(1)); }), TX(2801)}) : TX(3374))}), TX(2754)}; call(G.note_4681, undefined, t77997, uint32_t(3)); });
return undefined;
}
}
if (truthy(({ const Value t78001 = get(e_39715, NM(847), SITE(49296)); !truthy(t78001) ? t78001 : Value(!truthy(get(e_39715, NM(2139), SITE(49297)))); }))) {
{
({ const Value t78002 = s2_39714; const Value t78004 = get(t78002, NM(2029), SITE(49298)); const double t78005 = (num(t78004) + 1.0); set(t78002, NM(2029), Value(t78005), SITE(49299)); t78005; });
(void)({ const double t78006 = 0.0; set(s2_39714, NM(1803), Value(t78006), SITE(49300)); t78006; });
(void)({ const double t78007 = Jmin(5.0, num(add(get(s2_39714, NM(2028), SITE(49301)), Value(1.0)))); set(s2_39714, NM(2028), Value(t78007), SITE(49302)); t78007; });
if (less(get(s2_39714, NM(2029), SITE(49303)), Value(3.0), 3)) {
{
(void)({ const Value t78009 = add(({ const Value t78008[] = {s2_39714}; call(G.stamp2_4718, undefined, t78008, uint32_t(1)); }), Value(12.0)); set(s2_39714, NM(2030), t78009, SITE(49304)); t78009; });
}
}
if (tot_39725) {
{
double v_39728 = (truthy(get(car3_39716, NM(2087), SITE(49307))) ? 0.0 : Jmax(0.0, ({ Value t78010 = get(e_39715, NM(2104), SITE(49305)); (num(t78010) - num(get(e_39715, NM(94), SITE(49306)))); })));
(void)f4981(s2_39714, Value(v_39728), TX(3318));
(void)({ const Value t78013 = ({ const Value t78011 = get(s2_39714, NM(1391), SITE(49308)); ({ const Value t78012[] = {Value(function(w5130, "", 1, {car3_39716}, 2))}; invoke(t78011, NM(52), SITE(49309), t78012, uint32_t(1)); }); }); set(s2_39714, NM(1391), t78013, SITE(49310)); t78013; });
(void)({ const bool t78015 = ({ const bool t78014 = true; set(e_39715, NM(1440), Value(t78014), SITE(49311)); t78014; }); set(e_39715, NM(928), Value(t78015), SITE(49312)); t78015; });
(void)({ const Value t78016 = notes_39718; ({ const Value t78017[] = {(truthy(get(car3_39716, NM(2087), SITE(49314))) ? add(TX(3375), (equal(get(car3_39716, NM(2087), SITE(49313)), TX(2453)) ? TX(3376) : TX(3377))) : glue({TX(3375), ({ const Value t78018[] = {Value(v_39728)}; call(G.money_4604, undefined, t78018, uint32_t(1)); }), TX(3378)}))}; invoke(t78016, NM(2), SITE(49315), t78017, uint32_t(1)); }); });
(void)({ const Value t78019[] = {s2_39714, glue({TX(3379), ({ const Value t78020[] = {get(car3_39716, NM(110), SITE(49316)), ({ const Value t78021[] = {e_39715, car3_39716}; call(G.foreign_4627, undefined, t78021, uint32_t(2)); })}; call(G.the_4625, undefined, t78020, uint32_t(2)); }), TX(2706), Value(Jround(kmh_39717)), TX(3380), ({ const Value t78022[] = {Value(v_39728)}; call(G.money_4604, undefined, t78022, uint32_t(1)); }), TX(3381), ({ const Value t78023[] = {get(car3_39716, NM(110), SITE(49317)), TX(3382), TX(3383)}; call(G.by2_4632, undefined, t78023, uint32_t(3)); }), TX(2801)}), TX(2754)}; call(G.note_4681, undefined, t78019, uint32_t(3)); });
}
} else {
{
double v_39730 = Jmax(0.0, (num(cost_39724) - num(get(e_39715, NM(94), SITE(49318)))));
(void)f4981(s2_39714, Value((-Jmin(num(cost_39724), num(get(e_39715, NM(94), SITE(49319)))))), TX(3113));
(void)({ const Value t78024 = body0_39723; set(car3_39716, NM(6), t78024, SITE(49320)); t78024; });
(void)({ const Value t78026 = add(({ const Value t78025[] = {s2_39714}; call(G.stamp2_4718, undefined, t78025, uint32_t(1)); }), Value(1.0)); set(car3_39716, NM(924), t78026, SITE(49321)); t78026; });
(void)({ const Value t78029 = glue({({ const Value t78027[] = {get(car3_39716, NM(110), SITE(49322)), ({ const Value t78028[] = {e_39715, car3_39716}; call(G.foreign_4627, undefined, t78028, uint32_t(2)); })}; call(G.The_4626, undefined, t78027, uint32_t(2)); }), TX(3384)}); set(car3_39716, NM(1879), t78029, SITE(49323)); t78029; });
(void)({ const Value t78030 = notes_39718; ({ const Value t78031[] = {glue({TX(3385), ({ const Value t78032[] = {Value(v_39730)}; call(G.money_4604, undefined, t78032, uint32_t(1)); }), TX(3386), ({ const Value t78033[] = {Value(Jmin(num(cost_39724), num(get(e_39715, NM(94), SITE(49324)))))}; call(G.money_4604, undefined, t78033, uint32_t(1)); }), TX(2801)})}; invoke(t78030, NM(2), SITE(49325), t78031, uint32_t(1)); }); });
(void)({ const Value t78034[] = {s2_39714, glue({TX(3359), Value(Jround(kmh_39717)), TX(3387), ({ const Value t78035[] = {Value(v_39730)}; call(G.money_4604, undefined, t78035, uint32_t(1)); }), TX(3388)}), TX(2754)}; call(G.note_4681, undefined, t78034, uint32_t(3)); });
}
}
}
} else {
{
Value bill_39731 = (truthy(c2_39720) ? ({ const Value t78036[] = {({ const Value t78037[] = {get(car3_39716, NM(110), SITE(49326)), Value((num(body0_39723) - num(get(car3_39716, NM(6), SITE(49327)))))}; call(G.bodyBill_4698, undefined, t78037, uint32_t(2)); })}; call(G.round52_4605, undefined, t78036, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t78038 = notes_39718; ({ const Value t78039[] = {(tot_39725 ? (truthy(get(e_39715, NM(847), SITE(49328))) ? TX(3389) : TX(3390)) : glue({(truthy(get(e_39715, NM(847), SITE(49329))) ? TX(3391) : TX(3392)), (truthy(bill_39731) ? glue({TX(3393), ({ const Value t78040[] = {bill_39731}; call(G.money_4604, undefined, t78040, uint32_t(1)); }), TX(2801)}) : TX(2))}))}; invoke(t78038, NM(2), SITE(49330), t78039, uint32_t(1)); }); });
(void)({ const Value t78041[] = {s2_39714, (tot_39725 ? glue({TX(3379), ({ const Value t78042[] = {get(car3_39716, NM(110), SITE(49331)), ({ const Value t78043[] = {e_39715, car3_39716}; call(G.foreign_4627, undefined, t78043, uint32_t(2)); })}; call(G.the_4625, undefined, t78042, uint32_t(2)); }), TX(2706), Value(Jround(kmh_39717)), TX(3372), (truthy(get(e_39715, NM(847), SITE(49332))) ? TX(3394) : TX(3395))}) : glue({TX(3359), Value(Jround(kmh_39717)), TX(3396), ({ const Value t78044[] = {get(car3_39716, NM(110), SITE(49333)), ({ const Value t78045[] = {e_39715, car3_39716}; call(G.foreign_4627, undefined, t78045, uint32_t(2)); })}; call(G.the_4625, undefined, t78044, uint32_t(2)); }), TX(2762), (truthy(get(e_39715, NM(847), SITE(49334))) ? TX(3397) : TX(3398))})), TX(2754)}; call(G.note_4681, undefined, t78041, uint32_t(3)); });
if (tot_39725) {
{
Value v_39732 = (truthy(get(car3_39716, NM(2087), SITE(49337))) ? Value(0.0) : ({ const Value t78046[] = {Value((num(get(({ Value t78047 = G.CARS4_4615; element(t78047, get(car3_39716, NM(110), SITE(49335))); }), NM(2012), SITE(49336))) * 0.12))}; call(G.round52_4605, undefined, t78046, uint32_t(1)); }));
(void)f4981(s2_39714, v_39732, TX(3247));
(void)({ const Value t78050 = ({ const Value t78048 = get(s2_39714, NM(1391), SITE(49338)); ({ const Value t78049[] = {Value(function(w5131, "", 1, {car3_39716}, 2))}; invoke(t78048, NM(52), SITE(49339), t78049, uint32_t(1)); }); }); set(s2_39714, NM(1391), t78050, SITE(49340)); t78050; });
(void)({ const bool t78052 = ({ const bool t78051 = true; set(e_39715, NM(1440), Value(t78051), SITE(49341)); t78051; }); set(e_39715, NM(928), Value(t78052), SITE(49342)); t78052; });
(void)({ const Value t78053 = notes_39718; ({ const Value t78054[] = {(truthy(get(car3_39716, NM(2087), SITE(49344))) ? (equal(get(car3_39716, NM(2087), SITE(49343)), TX(2453)) ? TX(3399) : TX(3400)) : glue({TX(3401), ({ const Value t78055[] = {v_39732}; call(G.money_4604, undefined, t78055, uint32_t(1)); }), TX(2801)}))}; invoke(t78053, NM(2), SITE(49345), t78054, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 155619
Value w5199(const Call& c) { (void)c;     Value r_39931 = c[0]; 
return Value((equal(get(get(r_39931, NM(554), SITE(50278)), NM(56), SITE(50279)), TX(3229)) && !truthy(get(r_39931, NM(854), SITE(50280)))));
}
// function 156674
Value w5262(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40190 = c[0]; 
return ({ const Value t79614[] = {p2_40190, listed({listed({Value(0.0), Value(0.1), Value(0.15), TX(1628), TX(3837)}), listed({Value(0.12), Value(0.09), Value(0.12), TX(1630), TX(2)}), listed({Value(0.23), Value(0.15), Value(0.11), TX(3838), TX(3839)}), listed({Value(0.4), Value(0.09), Value(0.17), TX(3840), TX(2)}), listed({Value(0.51), Value(0.1), Value(0.13), TX(1631), TX(3841)})})}; call(G.tins_1543, undefined, t79614, uint32_t(2)); });
}
// function 156707
Value w5276(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40204 = c[0]; 
return ({ const Value t79659[] = {p3_40204, Value(5.0)}; call(G.lying_1505, undefined, t79659, uint32_t(2)); });
}
// aim 157422
Value f5323(Value m3_40384, Value X_40385, Value Y_40386, Value o_40387) { Globals& G = *now_; if (missing(o_40387)) o_40387 = Value(object()); 
Value P14_40388 = ({ const Value t80055 = ({ const Value t80054 = ({ Value t80053 = G.POSES_861; element(t80053, get(m3_40384, NM(113), SITE(50994))); }); truthy(t80054) ? t80054 : get(G.POSES_861, NM(632), SITE(50995)); }); ({ const Value t80056[] = {({ const Value t80057 = get(m3_40384, NM(122), SITE(50996)); truthy(t80057) ? t80057 : Value(0.0); }), m3_40384}; call(t80055, undefined, t80056, uint32_t(2)); }); }); Value h4_40389 = ({ const Value t80058 = get(P14_40388, NM(182), SITE(50997)); !t80058.none() ? t80058 : Value(0.9); }); Value a2_40390 = ({ const Value t80059 = get(P14_40388, NM(639), SITE(50998)); truthy(t80059) ? t80059 : Value(0.0); }); double k_40391 = (equal(get(m3_40384, NM(909), SITE(50999)), TX(2886)) ? 0.98 : 1.0); Value sx_40392 = add(({ const Value t80060 = get(P14_40388, NM(7), SITE(51000)); truthy(t80060) ? t80060 : Value(0.0); }), Value((std::sin(num(a2_40390)) * 0.52))); Value sy_40393 = add(h4_40389, Value((std::cos(num(a2_40390)) * 0.52))); Value R3_40394 = listed({Value(((({ double t80062 = (num(X_40385) - num(get(m3_40384, NM(7), SITE(51001)))); (t80062 * num(({ const Value t80061 = get(m3_40384, NM(114), SITE(51002)); truthy(t80061) ? t80061 : Value(1.0); }))); }) / k_40391) - num(sx_40392))), Value((((num(Y_40386) - num(({ const Value t80063 = get(m3_40384, NM(8), SITE(51003)); truthy(t80063) ? t80063 : Value(0.0); }))) / k_40391) - num(sy_40393)))});
(void)({ const Value t80067 = ({ Obj* t80064 = object(3); copyInto(t80064, get(m3_40384, NM(633), SITE(51004))); t80064->put(NM(90), R3_40394); copyInto(t80064, (truthy(get(o_40387, NM(73), SITE(51006))) ? made(SHAPE(847), {listed({Value((num(element(R3_40394, 0.0)) - 0.05)), ({ Value t80066 = element(R3_40394, 1.0); add(t80066, ({ const Value t80065 = get(o_40387, NM(2188), SITE(51005)); !t80065.none() ? t80065 : Value((-0.05)); })); })})}) : Value(0.0))); Value{t80064}; }); set(m3_40384, NM(633), t80067, SITE(51007)); t80067; });
return m3_40384;
}
// at 157558
Value w5326(const Call& c) { Globals& G = *now_; (void)c;   const double y02_40406 = num(c.fn->held_()[0]); const double y12_40407 = num(c.fn->held_()[1]); const Value c2_40400 = c.fn->held_()[2]; const Value x_40408 = c.fn->held_()[3]; const double d_40405 = num(c.fn->held_()[4]); const Value X_40404 = c.fn->held_()[5]; const Value up6_40403 = c.fn->held_()[6]; const Value G16_40402 = c.fn->held_()[7]; const bool clu_40409 = truthy(c.fn->held_()[8]);  Value t_40411 = c[0]; 
double v_40412 = ({ Value t80082 = ({ const Value t80078[] = {t_40411, Value(0.85), Value(1.9)}; call(G.S16_4935, undefined, t80078, uint32_t(3)); }); (num(t80082) * ({ double t80081 = (1.0 - (0.5 * num(({ const Value t80079[] = {t_40411, Value(3.34), Value(3.66)}; call(G.S16_4935, undefined, t80079, uint32_t(3)); })))); (t80081 - (0.5 * num(({ const Value t80080[] = {t_40411, Value(3.78), Value(4.12)}; call(G.S16_4935, undefined, t80080, uint32_t(3)); })))); })); }); Value y_40413 = ({ const Value t80083[] = {Value(y02_40406), Value(y12_40407), Value(v_40412)}; call(G.mix21_4932, undefined, t80083, uint32_t(3)); }); Value show4_40414 = ({ const Value t80084[] = {t_40411, Value(1.95), Value(3.25)}; call(G.on3_4936, undefined, t80084, uint32_t(3)); }); Value m3_40415 = ({ const Value t80085[] = {t_40411, get(c2_40400, NM(909), SITE(51023)), x_40408, Value(d_40405), made(SHAPE(104), {((less(t_40411, Value(0.85), 0) || less(t_40411, Value(4.2), 1)) ? TX(3932) : ({ 0.0; undefined; }))})}; call(G.lies2_4942, undefined, t80085, uint32_t(5)); }); Value hx7_40416 = add(X_40404, Value((d_40405 * 0.2))); double hy2_40417 = 0.5;
if (truthy(show4_40414)) {
(void)({ const Value t80086[] = {m3_40415, Value((num(x_40408) - (d_40405 * 0.5))), Value((G.LIE_4937 + 0.34)), Value(1.0)}; call(G.reach5_4938, undefined, t80086, uint32_t(4)); });
} else {
if ((less(t_40411, Value(0.85), 0) || less(t_40411, Value(4.2), 1))) {
(void)({ const Value t80087[] = {m3_40415, add(X_40404, Value((d_40405 * 0.12))), Value(((y02_40406 + 0.06) + (0.03 * num(({ const Value t80088[] = {t_40411, Value((less(t_40411, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_4923, undefined, t80088, uint32_t(2)); })))))}; call(G.reach5_4938, undefined, t80087, uint32_t(3)); });
} else {
(void)({ const Value t80089[] = {m3_40415, add(X_40404, Value((d_40405 * 0.22))), Value(({ Value t80090 = add(y_40413, Value(0.2)); Jmin(num(t80090), (G.LIE_4937 + 0.42)); })), Value(1.0)}; call(G.reach5_4938, undefined, t80089, uint32_t(4)); });
}
}
return made(SHAPE(849), {made(SHAPE(247), {up6_40403}), listed({m3_40415}), listed({({ const Value t80091[] = {x_40408, Value(d_40405)}; call(G.board7_4939, undefined, t80091, uint32_t(2)); })}), listed({Value(function(w5327, "", 1, {X_40404, y_40413, Value(v_40412), Value(d_40405), G16_40402, show4_40414, x_40408, Value(clu_40409), t_40411}, 2))})});
}
// still8 157874
Value f5362(Value x_40529, Value V3_40530, Value P14_40531, Value s2_40532) { Globals& G = *now_; 
const Value t80273 = V3_40530; needObject(t80273); Value k_40533 = get(t80273, NM(135), SITE(51118)); Value X_40534 = get(t80273, NM(83), SITE(51119)); Value g_40535 = get(t80273, NM(8), SITE(51120)); Value w_40536 = get(t80273, NM(4), SITE(51121)); Value h4_40537 = get(t80273, NM(182), SITE(51122)); Value B12_40538 = get(V3_40530, NM(88), SITE(51123)); Value p_40539 = ({ const Value t80274[] = {x_40529, k_40533}; construct(G.Pen2_1496, t80274, uint32_t(2)); }); Value R3_40540 = ({ const Value t80275[] = {Value(29.0)}; call(G.rng3_4961, undefined, t80275, uint32_t(1)); }); double top2_40541 = (num(B12_40538) - (G.HIGH6_4954 * num(k_40533))); double y02_40542 = Jmax(0.0, top2_40541);
Value G16_40543 = undefined;
{ double a2_40548 = ((-0.2) * num(k_40533));
for (; less(Value(a2_40548), w_40536, 0); ) {
{
double b_40549 = ((0.11 + (num(call(R3_40540, undefined, nullptr, uint32_t(0))) * 0.07)) * num(k_40533)); Value u_40550 = call(R3_40540, undefined, nullptr, uint32_t(0));
(void)({ const Value t80277 = glue({TX(2404), Value(double(i32((88.0 + (num(u_40550) * 26.0))) | i32(0.0))), TX(1), Value(double(i32((62.0 + (num(u_40550) * 19.0))) | i32(0.0))), TX(1), Value(double(i32((40.0 + (num(u_40550) * 13.0))) | i32(0.0))), TX(21)}); set(x_40529, NM(25), t80277, SITE(51124)); t80277; });
(void)({ const Value t80278 = x_40529; ({ const Value t80279[] = {Value(a2_40548), Value(y02_40542), Value(b_40549), Value((num(B12_40538) - y02_40542))}; invoke(t80278, NM(44), SITE(51125), t80279, uint32_t(4)); }); });
(void)({ const Value t80280 = TX(3954); set(x_40529, NM(25), t80280, SITE(51126)); t80280; });
(void)({ const Value t80281 = x_40529; ({ const Value t80282[] = {Value(({ double t80283 = (a2_40548 + b_40549); (t80283 - Jmax(1.0, (0.008 * num(k_40533)))); })), Value(y02_40542), Value(Jmax(1.0, (0.008 * num(k_40533)))), Value((num(B12_40538) - y02_40542))}; invoke(t80281, NM(44), SITE(51127), t80282, uint32_t(4)); }); });
{ double n3_40551 = 0.0;
for (; (n3_40551 < 3.0); (n3_40551 = (n3_40551 + 1.0))) {
{
double q3_40552 = (y02_40542 + ({ Value t80285 = call(R3_40540, undefined, nullptr, uint32_t(0)); (num(t80285) * (num(B12_40538) - y02_40542)); }));
(void)({ const Value t80286 = TX(3955); set(x_40529, NM(25), t80286, SITE(51128)); t80286; });
(void)({ const Value t80287 = x_40529; invoke(t80287, NM(159), SITE(51129), nullptr, uint32_t(0)); });
(void)({ const Value t80288 = x_40529; ({ const Value t80289[] = {Value(({ double t80290 = a2_40548; (t80290 + (b_40549 * (0.3 + (0.4 * num(call(R3_40540, undefined, nullptr, uint32_t(0))))))); })), Value(q3_40552), Value((0.012 * num(k_40533))), Value((0.02 * num(k_40533))), Value(0.0), Value(0.0), G.TAU71_4945}; invoke(t80288, NM(160), SITE(51130), t80289, uint32_t(7)); }); });
(void)({ const Value t80291 = x_40529; invoke(t80291, NM(161), SITE(51131), nullptr, uint32_t(0)); });
}
} }
(void)(a2_40548 = (a2_40548 + b_40549));
}
} }
(void)(G16_40543 = ({ const Value t80292 = x_40529; ({ const Value t80293[] = {Value(0.0), Value(y02_40542), Value(0.0), B12_40538}; invoke(t80292, NM(265), SITE(51132), t80293, uint32_t(4)); }); }));
(void)({ const Value t80294 = G16_40543; ({ const Value t80295[] = {Value(0.0), TX(3956)}; invoke(t80294, NM(43), SITE(51133), t80295, uint32_t(2)); }); });
(void)({ const Value t80296 = G16_40543; ({ const Value t80297[] = {Value(0.4), TX(3957)}; invoke(t80296, NM(43), SITE(51134), t80297, uint32_t(2)); }); });
(void)({ const Value t80298 = G16_40543; ({ const Value t80299[] = {Value(1.0), TX(3958)}; invoke(t80298, NM(43), SITE(51135), t80299, uint32_t(2)); }); });
(void)({ const Value t80300 = G16_40543; set(x_40529, NM(25), t80300, SITE(51136)); t80300; });
(void)({ const Value t80301 = x_40529; ({ const Value t80302[] = {Value(0.0), Value(y02_40542), w_40536, Value((num(B12_40538) - y02_40542))}; invoke(t80301, NM(44), SITE(51137), t80302, uint32_t(4)); }); });
(void)({ const Value t80303 = p_40539; ({ const Value t80304[] = {Value(0.0), B12_40538, Value(function(w5363, "", 1, {w_40536, k_40533}, 2))}; invoke(t80303, NM(53), SITE(51138), t80304, uint32_t(3)); }); });
if ((top2_40541 > 0.0)) {
{
(void)({ const Value t80305 = TX(3959); set(x_40529, NM(25), t80305, SITE(51139)); t80305; });
(void)({ const Value t80306 = x_40529; ({ const Value t80307[] = {Value(0.0), Value(0.0), w_40536, Value(top2_40541)}; invoke(t80306, NM(44), SITE(51140), t80307, uint32_t(4)); }); });
(void)({ const Value t80308 = p_40539; ({ const Value t80309[] = {Value(0.0), Value(top2_40541), Value(function(w5364, "", 1, {w_40536, k_40533, Value(top2_40541), X_40534, P14_40531}, 2))}; invoke(t80308, NM(53), SITE(51141), t80309, uint32_t(3)); }); });
if ((top2_40541 > (0.55 * num(k_40533)))) {
(void)({ const Value t80310 = p_40539; ({ const Value t80311[] = {({ const Value t80312[] = {Value((num(get(P14_40531, NM(128), SITE(51142))) - 1.9))}; call(X_40534, undefined, t80312, uint32_t(1)); }), Value((top2_40541 - (0.15 * num(k_40533)))), Value(function(w5365, "", 1, {}, 2))}; invoke(t80310, NM(53), SITE(51143), t80311, uint32_t(3)); }); });
}
}
}
(void)({ const Value t80313 = p_40539; ({ const Value t80314[] = {Value(0.0), Value(top2_40541), Value(function(w5366, "", 1, {w_40536, k_40533, X_40534, P14_40531}, 2))}; invoke(t80313, NM(53), SITE(51144), t80314, uint32_t(3)); }); });
(void)({ const Value t80315 = p_40539; ({ const Value t80316[] = {Value(0.0), Value((num(g_40535) - (G.BEAM2_4959 * num(k_40533)))), Value(function(w5367, "", 1, {w_40536, k_40533, X_40534, P14_40531}, 2))}; invoke(t80315, NM(53), SITE(51145), t80316, uint32_t(3)); }); });
(void)(G16_40543 = ({ const Value t80317 = x_40529; ({ const Value t80318[] = {Value(0.0), B12_40538, Value(0.0), g_40535}; invoke(t80317, NM(265), SITE(51146), t80318, uint32_t(4)); }); }));
(void)({ const Value t80319 = G16_40543; ({ const Value t80320[] = {Value(0.0), TX(3960)}; invoke(t80319, NM(43), SITE(51147), t80320, uint32_t(2)); }); });
(void)({ const Value t80321 = G16_40543; ({ const Value t80322[] = {Value(1.0), TX(3961)}; invoke(t80321, NM(43), SITE(51148), t80322, uint32_t(2)); }); });
(void)({ const Value t80323 = G16_40543; set(x_40529, NM(25), t80323, SITE(51149)); t80323; });
(void)({ const Value t80324 = x_40529; ({ const Value t80325[] = {Value(0.0), B12_40538, w_40536, Value((num(g_40535) - num(B12_40538)))}; invoke(t80324, NM(44), SITE(51150), t80325, uint32_t(4)); }); });
{ double r_40565 = 0.0;
for (; (r_40565 < 4.0); (r_40565 = (r_40565 + 1.0))) {
{ double a2_40566 = 0.0;
for (; less(Value(a2_40566), w_40536, 0); (void)(a2_40566 = ({ double t80327 = a2_40566; (t80327 + (0.16 * num(k_40533))); }))) {
{
(void)({ const Value t80329 = glue({TX(85), (less(call(R3_40540, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(3962) : TX(3963)), TX(1), Value((0.08 + (num(call(R3_40540, undefined, nullptr, uint32_t(0))) * 0.12))), TX(21)}); set(x_40529, NM(25), t80329, SITE(51151)); t80329; });
(void)({ const Value t80330 = x_40529; ({ const Value t80331[] = {Value((({ double t80332 = a2_40566; (t80332 + (truthy(double(i32(r_40565) & i32(1.0))) ? (0.08 * num(k_40533)) : 0.0)); }) + 0.5)), add(add(B12_40538, Value((({ double t80333 = r_40565; (t80333 * (num(g_40535) - num(B12_40538))); }) / 4.0))), Value(0.5)), Value(((0.16 * num(k_40533)) - 1.0)), Value((((num(g_40535) - num(B12_40538)) / 4.0) - 1.0))}; invoke(t80330, NM(44), SITE(51152), t80331, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t80334 = TX(3964); set(x_40529, NM(25), t80334, SITE(51153)); t80334; });
for (Walk t80335(listed({listed({add(get(P14_40531, NM(128), SITE(51154)), Value(0.5)), Value(0.3)}), listed({Value((num(get(P14_40531, NM(128), SITE(51155))) - 0.9)), Value(0.18)})})); t80335.next();) { const Value t80336 = listOf(t80335.now()); Value a2_40567 = element(t80336, 0.0); Value r_40568 = element(t80336, 1.0);
{
(void)({ const Value t80337 = x_40529; invoke(t80337, NM(159), SITE(51156), nullptr, uint32_t(0)); });
(void)({ const Value t80338 = x_40529; ({ const Value t80339[] = {({ const Value t80340[] = {a2_40567}; call(X_40534, undefined, t80340, uint32_t(1)); }), Value((num(g_40535) - (0.17 * num(k_40533)))), Value((num(r_40568) * num(k_40533))), Value((0.05 * num(k_40533))), Value(0.0), Value(0.0), G.TAU71_4945}; invoke(t80338, NM(160), SITE(51157), t80339, uint32_t(7)); }); });
(void)({ const Value t80341 = x_40529; invoke(t80341, NM(161), SITE(51158), nullptr, uint32_t(0)); });
}
}
(void)(G16_40543 = ({ const Value t80342 = x_40529; ({ const Value t80343[] = {Value(0.0), g_40535, Value(0.0), h4_40537}; invoke(t80342, NM(265), SITE(51159), t80343, uint32_t(4)); }); }));
(void)({ const Value t80344 = G16_40543; ({ const Value t80345[] = {Value(0.0), TX(3965)}; invoke(t80344, NM(43), SITE(51160), t80345, uint32_t(2)); }); });
(void)({ const Value t80346 = G16_40543; ({ const Value t80347[] = {Value(1.0), TX(3966)}; invoke(t80346, NM(43), SITE(51161), t80347, uint32_t(2)); }); });
(void)({ const Value t80348 = G16_40543; set(x_40529, NM(25), t80348, SITE(51162)); t80348; });
(void)({ const Value t80349 = x_40529; ({ const Value t80350[] = {Value(0.0), g_40535, w_40536, Value((num(h4_40537) - num(g_40535)))}; invoke(t80349, NM(44), SITE(51163), t80350, uint32_t(4)); }); });
{ double n3_40569 = double(i32(((num(w_40536) * (num(h4_40537) - num(g_40535))) / 40.0)) | i32(0.0));
for (; truthy(({ const double t80352 = n3_40569; n3_40569 = (t80352 - 1.0); t80352; })); ) {
{
(void)({ const Value t80354 = ({ Value t80353 = listed({TX(3861), TX(3862), TX(3863)}); element(t80353, Jmod(n3_40569, 3.0)); }); set(x_40529, NM(25), t80354, SITE(51164)); t80354; });
double r_40570 = (0.6 + (num(call(R3_40540, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t80355 = x_40529; ({ const Value t80356[] = {Value((num(call(R3_40540, undefined, nullptr, uint32_t(0))) * num(w_40536))), ({ Value t80358 = add(g_40535, Value((0.12 * num(k_40533)))); add(t80358, Value(({ Value t80357 = call(R3_40540, undefined, nullptr, uint32_t(0)); (num(t80357) * (num(h4_40537) - num(g_40535))); }))); }), Value((r_40570 * 1.7)), Value(r_40570)}; invoke(t80355, NM(44), SITE(51165), t80356, uint32_t(4)); }); });
}
} }
{ double a2_40571 = 0.0;
for (; less(Value(a2_40571), w_40536, 0); (void)(a2_40571 = ({ double t80359 = a2_40571; (t80359 + (0.085 * num(k_40533))); }))) {
{
Value u_40572 = call(R3_40540, undefined, nullptr, uint32_t(0));
(void)({ const Value t80361 = glue({TX(2404), Value(double(i32((104.0 + (num(u_40572) * 30.0))) | i32(0.0))), TX(1), Value(double(i32((76.0 + (num(u_40572) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (num(u_40572) * 14.0))) | i32(0.0))), TX(21)}); set(x_40529, NM(25), t80361, SITE(51166)); t80361; });
(void)({ const Value t80362 = x_40529; ({ const Value t80363[] = {Value((a2_40571 + 0.5)), g_40535, Value(((0.085 * num(k_40533)) - 1.0)), Value((0.11 * num(k_40533)))}; invoke(t80362, NM(44), SITE(51167), t80363, uint32_t(4)); }); });
}
} }
(void)({ const Value t80364 = TX(3967); set(x_40529, NM(25), t80364, SITE(51168)); t80364; });
(void)({ const Value t80365 = x_40529; ({ const Value t80366[] = {Value(0.0), g_40535, w_40536, Value(1.0)}; invoke(t80365, NM(44), SITE(51169), t80366, uint32_t(4)); }); });

(void)({ Value t80367 = add(get(P14_40531, NM(126), SITE(51170)), Value(1.0)); f5368(t80367, 0.36, Value(function(w5370, "", 1, {}, 2)), 0.2, MISSING, p_40539, X_40534, g_40535, k_40533); });
(void)({ double t80368 = (num(get(P14_40531, NM(183), SITE(51171))) - 1.1); f5368(Value(t80368), 0.4, Value(function(w5372, "", 1, {}, 2)), 0.2, 1.2, p_40539, X_40534, g_40535, k_40533); });
(void)({ const Value t80369[] = {p_40539, V3_40530, P14_40531, s2_40532}; call(G.burrow_4984, undefined, t80369, uint32_t(4)); });

(void)f5374(TX(3942), Value(function(w5375, "", 1, {}, 2)), p_40539, X_40534, B12_40538, k_40533, P14_40531);
(void)f5374(TX(3943), Value(function(w5376, "", 1, {}, 2)), p_40539, X_40534, B12_40538, k_40533, P14_40531);
(void)f5374(TX(3944), Value(function(w5378, "", 1, {s2_40532}, 2)), p_40539, X_40534, B12_40538, k_40533, P14_40531);
(void)f5374(TX(3945), Value(function(w5379, "", 1, {}, 2)), p_40539, X_40534, B12_40538, k_40533, P14_40531);
(void)f5374(TX(3946), Value(function(w5381, "", 1, {s2_40532}, 2)), p_40539, X_40534, B12_40538, k_40533, P14_40531);
(void)f5374(TX(620), Value(function(w5382, "", 1, {}, 2)), p_40539, X_40534, B12_40538, k_40533, P14_40531);
(void)f5374(TX(3941), Value(function(w5384, "", 1, {}, 2)), p_40539, X_40534, B12_40538, k_40533, P14_40531);
(void)f5374(TX(3951), Value(function(w5387, "", 1, {}, 2)), p_40539, X_40534, B12_40538, k_40533, P14_40531);
Value q2_40547 = f5373(TX(3947), P14_40531);
(void)({ const Value t80370 = p_40539; ({ const Value t80371[] = {({ const Value t80372[] = {add(get(q2_40547, NM(7), SITE(51172)), Value(0.21))}; call(X_40534, undefined, t80372, uint32_t(1)); }), B12_40538, Value(function(w5390, "", 1, {}, 2))}; invoke(t80370, NM(53), SITE(51173), t80371, uint32_t(3)); }); });
(void)f5374(TX(3949), Value(function(w5391, "", 1, {s2_40532}, 2)), p_40539, X_40534, B12_40538, k_40533, P14_40531);
(void)f5374(TX(3950), Value(function(w5392, "", 1, {s2_40532}, 2)), p_40539, X_40534, B12_40538, k_40533, P14_40531);
(void)f5374(TX(3953), Value(function(w5393, "", 1, {}, 2)), p_40539, X_40534, B12_40538, k_40533, P14_40531);
(void)f5374(TX(3952), Value(function(w5394, "", 1, {s2_40532}, 2)), p_40539, X_40534, B12_40538, k_40533, P14_40531);
if (truthy(({ const Value t80373 = get(s2_40532, NM(276), SITE(51174)); !truthy(t80373) ? t80373 : f5373(TX(3949), P14_40531); }))) {
(void)({ const Value t80374 = p_40539; ({ const Value t80375[] = {({ const Value t80376[] = {add(get(f5373(TX(3949), P14_40531), NM(7), SITE(51175)), Value(1.06))}; call(X_40534, undefined, t80376, uint32_t(1)); }), Value((num(B12_40538) - (0.03 * num(k_40533)))), Value(function(w5395, "", 1, {}, 2))}; invoke(t80374, NM(53), SITE(51176), t80375, uint32_t(3)); }); });
}
if (!truthy(get(P14_40531, NM(645), SITE(51177)))) {
(void)({ const Value t80377[] = {p_40539, V3_40530, P14_40531, s2_40532}; call(G.parked_4985, undefined, t80377, uint32_t(4)); });
}
(void)({ const Value t80378[] = {p_40539, V3_40530, P14_40531, s2_40532}; call(G.cups_4983, undefined, t80378, uint32_t(4)); });
return undefined;
}
Value w5362(const Call& c) { (void)c;  return Value(f5362(c[0], c[1], c[2], c[3])); }
// function 158900
Value w5454(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0];  Value p2_40875 = c[0]; 
(void)({ const Value t81200 = p2_40875; ({ const Value t81201[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.46), ({ const Value t81202[] = {TX(4113)}; call(dim12_40819, undefined, t81202, uint32_t(1)); }), Value(1.0), Value(0.015)}; invoke(t81200, NM(126), SITE(51624), t81201, uint32_t(7)); }); });
(void)({ const Value t81203 = p2_40875; ({ const Value t81204[] = {Value(0.07), Value(0.22), Value(0.22), Value(0.14), ({ const Value t81205[] = {listed({Value(84.0), Value(96.0), Value(104.0)})}; call(dim12_40819, undefined, t81205, uint32_t(1)); })}; invoke(t81203, NM(126), SITE(51625), t81204, uint32_t(5)); }); });
(void)({ const Value t81206 = p2_40875; ({ const Value t81207[] = {TX(4114), Value(0.18), Value(0.1), Value(0.06), ({ const Value t81208[] = {TX(4115)}; call(dim12_40819, undefined, t81208, uint32_t(1)); })}; invoke(t81206, NM(122), SITE(51626), t81207, uint32_t(5)); }); });
return undefined;
}
// function 160833
Value w5578(const Call& c) { (void)c;   const Value X_41214 = c.fn->held_()[0];  Value p_41221 = c[0]; 
return ({ const Value t82434 = p_41221; ({ const Value t82435[] = {X_41214, Value(0.12), Value(function(w5579, "", 1, {}, 2))}; invoke(t82434, NM(431), SITE(52231), t82435, uint32_t(3)); }); });
}
// ditched 161251
Value f5705(Value c2_41587) { 
const Value t83104 = c2_41587; needObject(t83104); Value P14_41588 = get(t83104, NM(633), SITE(52698)); Value G16_41589 = get(t83104, NM(425), SITE(52699)); Value X_41590 = get(P14_41588, NM(7), SITE(52700)); double len2_41591 = 13.0;

return made(SHAPE(885), {Value(len2_41591), listed({Value(6.8)}), Value(function(w5707, "view", 1, {P14_41588}, 2)), listed({listed({Value(2.6), TX(2776), TX(4426)}), listed({Value(8.6), TX(3315), TX(4427)})}), listed({listed({Value(0.1), TX(4421), Value(0.0), Value(0.5), Value(len2_41591)}), listed({Value(1.0), TX(4428), Value(0.0), Value(0.8), Value(8.0)}), listed({Value(9.08), TX(4422), Value(0.0), Value(0.7), Value(10.75)}), listed({Value(9.0), TX(1860), Value(0.0), Value(0.2), Value(len2_41591)})}), Value(function(w5708, "at", 1, {P14_41588, X_41590}, 0))});
}
Value w5705(const Call& c) { (void)c;  return Value(f5705(c[0])); }
// function 161820
Value w5829(const Call& c) { (void)c;   const bool gas_42066 = truthy(c.fn->held_()[0]);  Value p2_42074 = c[0]; 
if (gas_42066) {
{
(void)({ const Value t83996 = p2_42074; ({ const Value t83997[] = {Value((-0.28)), Value((-0.07)), Value(0.5), Value(0.14), ({ const Value t83998 = p2_42074; ({ const Value t83999[] = {Value(0.0), Value((-0.07)), Value(0.0), Value(0.07), listed({Value(0.0), TX(4514)}), listed({Value(0.6), TX(1735)}), listed({Value(1.0), TX(4515)})}; invoke(t83998, NM(236), SITE(53223), t83999, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t83996, NM(126), SITE(53224), t83997, uint32_t(7)); }); });
(void)({ const Value t84000 = p2_42074; ({ const Value t84001[] = {Value(0.22), Value((-0.025)), Value(0.07), Value(0.05), TX(3838)}; invoke(t84000, NM(126), SITE(53225), t84001, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t84002 = p2_42074; ({ const Value t84003[] = {Value((-0.09)), Value((-0.05)), Value(0.18), Value(0.1), TX(1629), Value(1.0), Value(0.015)}; invoke(t84002, NM(126), SITE(53226), t84003, uint32_t(7)); }); });
(void)({ const Value t84004 = p2_42074; ({ const Value t84005[] = {Value(0.03), Value(0.005), Value(0.03), TX(335)}; invoke(t84004, NM(112), SITE(53227), t84005, uint32_t(4)); }); });
(void)({ const Value t84006 = p2_42074; ({ const Value t84007[] = {TX(4517), Value(0.0), TX(3975), Value(0.014)}; invoke(t84006, NM(217), SITE(53228), t84007, uint32_t(4)); }); });
}
}
return undefined;
}
// function 161935
Value w5853(const Call& c) { Globals& G = *now_; (void)c;   const bool old3_42171 = truthy(c.fn->held_()[0]); const Value i1_42156 = c.fn->held_()[1]; const Value i2_42157 = c.fn->held_()[2]; const Value c2_42155 = c.fn->held_()[3]; const Value G16_42158 = c.fn->held_()[4];  Value p2_42182 = c[0]; 
return f1767(p2_42182, (old3_42171 ? i1_42156 : i2_42157), made(SHAPE(882), {Value(0.0), Value(((old3_42171 && equal(get(c2_42155, NM(909), SITE(53327)), TX(2884))) && equal(i1_42156, ({ const Value t84164[] = {get(G16_42158, NM(110), SITE(53328))}; call(G.bodyOf_89, undefined, t84164, uint32_t(1)); }))))}));
}
// build8 161950
Value f5854(Value id_42183, Value c2_42184) { Globals& G = *now_; 
Value b_42185 = (truthy(get(c2_42184, NM(345), SITE(53329))) ? ({ const Value t84165[] = {f5857(id_42183, c2_42184)}; call(G.half4_5162, undefined, t84165, uint32_t(1)); }) : f5857(id_42183, c2_42184)); Value a2_42186 = (equal(get(c2_42184, NM(909), SITE(53332)), TX(2880)) ? ({ Obj* t84166 = object(2); copyInto(t84166, b_42185); t84166->put(NM(246), ({ const Value t84167 = get(b_42185, NM(246), SITE(53330)); ({ const Value t84168[] = {Value(function(w5855, "", 1, {}, 2))}; invoke(t84167, NM(52), SITE(53331), t84168, uint32_t(1)); }); })); Value{t84166}; }) : b_42185); Value q2_42187 = ({ const Value t84173 = ({ const Value t84169 = get(get(c2_42184, NM(425), SITE(53333)), NM(1133), SITE(53334)); truthy(t84169) ? t84169 : Value((equal(get(get(c2_42184, NM(425), SITE(53335)), NM(56), SITE(53336)), TX(1285)) && equal(id_42183, TX(1110)))); }); !truthy(t84173) ? t84173 : ({ Value t84171; t84171 = ({ const Value t84172 = element(G.FITS_5164, id_42183); if (t84172.none()) goto L84170; element(t84172, get(c2_42184, NM(909), SITE(53337))); }); L84170: t84171; }); });
return (truthy(q2_42187) ? ({ Obj* t84174 = object(2); copyInto(t84174, a2_42186); t84174->put(NM(246), ({ const Value t84175 = get(a2_42186, NM(246), SITE(53338)); ({ const Value t84176[] = {Value(function(w5856, "", 1, {id_42183, q2_42187}, 2))}; invoke(t84175, NM(16), SITE(53339), t84176, uint32_t(1)); }); })); Value{t84174}; }) : a2_42186);
}
// function 164642
Value w5959(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_42621 = c.fn->held_()[0]; const Value t_42631 = c.fn->held_()[1];  Value p_42638 = c[0]; 
Value x02_42640 = add(element(get(P14_42621, NM(444), SITE(53910)), 0.0), Value(0.1)); Value x12_42641 = get(P14_42621, NM(2094), SITE(53911));
for (Walk t84934(listed({listed({x02_42640, add(get(P14_42621, NM(128), SITE(53912)), Value(0.3))}), listed({add(get(P14_42621, NM(128), SITE(53913)), Value(0.3)), x12_42641})})); t84934.next();) { const Value t84935 = listOf(t84934.now()); Value f3_42643 = element(t84935, 0.0); Value g_42644 = element(t84935, 1.0);
{
Value q2_42645 = null;
{ double n3_42646 = 0.0;
for (; (n3_42646 <= 14.0); (n3_42646 = (n3_42646 + 1.0))) {
{
Value s2_42647 = listed({({ const Value t84937[] = {f3_42643, g_42644, Value((n3_42646 / 14.0))}; call(G.mix31_5255, undefined, t84937, uint32_t(3)); }), Value(f5960((n3_42646 / 14.0)))});
if (truthy(q2_42645)) {
(void)({ const Value t84938 = p_42638; ({ const Value t84939[] = {listed({q2_42645, s2_42647}), TX(210), Value(0.012)}; invoke(t84938, NM(183), SITE(53914), t84939, uint32_t(3)); }); });
}
(void)(q2_42645 = s2_42647);
if (truthy(Jmod(n3_42646, 2.0))) {
{
(void)({ const Value t84940 = p_42638; ({ const Value t84941[] = {element(s2_42647, 0.0), Value((num(element(s2_42647, 1.0)) - 0.05)), Value(0.035), ({ Value t84942 = listed({TX(4607), TX(4608), TX(4609), TX(4610)}); element(t84942, Jmod(double(i32(n3_42646) >> (u32(1.0) & 31)), 4.0)); }), Value(0.0)}; invoke(t84940, NM(112), SITE(53915), t84941, uint32_t(5)); }); });
(void)({ const Value t84943 = p_42638; ({ const Value t84944[] = {element(s2_42647, 0.0), Value((num(element(s2_42647, 1.0)) - 0.05)), Value(0.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.3 + (0.08 * std::sin(({ double t84945 = (num(t_42631) * 3.0); (t84945 + n3_42646); })))))}; invoke(t84943, NM(314), SITE(53916), t84944, uint32_t(5)); }); });
}
}
}
} }
}
}
return undefined;
}
// function 164936
Value w5978(const Call& c) { (void)c;   const Value f3_42694 = c.fn->held_()[0];  Value o_42700 = c[0]; 
return Value(({ Value t85089 = get(o_42700, NM(49), SITE(54055)); equal(t85089, get(f3_42694, NM(49), SITE(54056))); }));
}
// go2 174685
Value f6068(Value v_43053, Value sure3_43054) { Globals& G = *now_; 
if (((!truthy(sure3_43054) && !equal(v_43053, TX(2787))) && equal(get(G.S36_5584, NM(322), SITE(55314)), TX(2787)))) {
{
Value q2_43057 = ({ const Value t86368 = G.runs4_5837; invoke(t86368, NM(2159), SITE(55315), nullptr, uint32_t(0)); });
if (truthy(q2_43057)) {
{
Value e_43058 = ({ const Value t86369[] = {TX(4762)}; call(G.__5557, undefined, t86369, uint32_t(1)); });
(void)({ const Value t86370 = q2_43057; set(e_43058, NM(2351), t86370, SITE(55316)); t86370; });
(void)({ const bool t86371 = false; set(e_43058, NM(952), Value(t86371), SITE(55317)); t86371; });
(void)({ const Value t86372[] = {Value(0.0)}; call(G.setGas_5642, undefined, t86372, uint32_t(1)); });
return undefined;
}
}
}
}
if (equal(get(G.S36_5584, NM(322), SITE(55318)), TX(2787))) {
(void)({ const bool t86374 = true; set(({ const Value t86373[] = {TX(4762)}; call(G.__5557, undefined, t86373, uint32_t(1)); }), NM(952), Value(t86374), SITE(55319)); t86374; });
}
(void)f6074();
if (!equal(v_43053, TX(4802))) {
(void)({ const Value t86375 = G.career_5838; invoke(t86375, NM(933), SITE(55320), nullptr, uint32_t(0)); });
}
(void)call(G.quiet3_5198, undefined, nullptr, uint32_t(0));
(void)({ const Value t86376 = G.tale2_5556; invoke(t86376, NM(944), SITE(55321), nullptr, uint32_t(0)); });
if (truthy(({ Value t86378; t86378 = ({ const Value t86379 = get(G.S36_5584, NM(1784), SITE(55322)); if (t86379.none()) goto L86377; get(t86379, NM(1965), SITE(55323)); }); L86377: t86378; }))) {
(void)({ const Value t86380 = G.runs4_5837; invoke(t86380, NM(2103), SITE(55324), nullptr, uint32_t(0)); });
} else {
if (truthy(({ Value t86382; t86382 = ({ const Value t86383 = get(G.S36_5584, NM(1784), SITE(55325)); if (t86383.none()) goto L86381; get(t86383, NM(101), SITE(55326)); }); L86381: t86382; }))) {
(void)({ const Value t86384 = G.runs4_5837; invoke(t86384, NM(933), SITE(55327), nullptr, uint32_t(0)); });
}
}
if (((((equal(get(G.S36_5584, NM(322), SITE(55328)), TX(38)) && equal(v_43053, TX(4802))) && equal(get(G.S36_5584, NM(1019), SITE(55329)), TX(38))) && less(get(G.S36_5584, NM(1450), SITE(55330)), Value(2.0), 1)) && !truthy(get(G.S36_5584, NM(2114), SITE(55331))))) {
{
(void)({ const double t86385 = 1.0; set(G.S36_5584, NM(2114), Value(t86385), SITE(55332)); t86385; });
(void)({ const Value t86386 = G.pa_5566; ({ const Value t86387[] = {Value(0.0), Value(0.4), TX(4881)}; invoke(t86386, NM(967), SITE(55333), t86387, uint32_t(3)); }); });
}
}
if (truthy(G.sheet9_5780)) {
(void)f6061(G.sheet9_5780, undefined);
}
if ((equal(get(G.S36_5584, NM(322), SITE(55334)), TX(2787)) && !equal(v_43053, TX(2787)))) {
(void)({ const Value t86388[] = {Value(true)}; call(G.parkIt_5692, undefined, t86388, uint32_t(1)); });
}
(void)({ const Value t86389 = v_43053; set(G.S36_5584, NM(322), t86389, SITE(55335)); t86389; });
bool g_43055 = equal(v_43053, TX(192)); bool c2_43056 = equal(v_43053, TX(4802));
(void)({ const bool t86391 = (g_43055 || c2_43056); set(({ const Value t86390[] = {TX(4882)}; call(G.__5557, undefined, t86390, uint32_t(1)); }), NM(952), Value(t86391), SITE(55336)); t86391; });
(void)({ const bool t86393 = !g_43055; set(({ const Value t86392[] = {TX(4883)}; call(G.__5557, undefined, t86392, uint32_t(1)); }), NM(952), Value(t86393), SITE(55337)); t86393; });
(void)({ const bool t86395 = !c2_43056; set(({ const Value t86394[] = {TX(4884)}; call(G.__5557, undefined, t86394, uint32_t(1)); }), NM(952), Value(t86395), SITE(55338)); t86395; });
(void)({ const Value t86396[] = {Value(0.0)}; call(G.setGas_5642, undefined, t86396, uint32_t(1)); });
(void)({ const Value t86397[] = {Value(0.0)}; call(G.setBrake_5643, undefined, t86397, uint32_t(1)); });
if ((g_43055 || c2_43056)) {
(void)({ const Value t86398 = get(G.body2_5558, NM(18), SITE(55339)); ({ const Value t86399[] = {TX(4885)}; invoke(t86398, NM(2375), SITE(55340), t86399, uint32_t(1)); }); });
}
if (g_43055) {
(void)({ const Value t86400 = G.garage2_5835; ({ const Value t86401[] = {call(G.mineNow_5601, undefined, nullptr, uint32_t(0))}; invoke(t86400, NM(371), SITE(55341), t86401, uint32_t(1)); }); });
} else {
if (c2_43056) {
(void)({ const Value t86402 = G.career_5838; invoke(t86402, NM(371), SITE(55342), nullptr, uint32_t(0)); });
} else {
if (!equal(v_43053, get(G.S36_5584, NM(1019), SITE(55343)))) {
{
(void)(G.filled_5604 = Value((-1.0)));
(void)({ const Value t86403 = v_43053; set(G.S36_5584, NM(1019), t86403, SITE(55344)); t86403; });
(void)({ const bool t86404 = true; set(G.lamps2_5704, NM(1372), Value(t86404), SITE(55345)); t86404; });
(void)({ const Value t86405 = null; set(G.tour_5829, NM(2376), t86405, SITE(55346)); t86405; });
(void)f6017(undefined);
}
}
}
}
if (truthy(({ const Value t86406 = G.pa_5566; invoke(t86406, NM(1448), SITE(55347), nullptr, uint32_t(0)); }))) {
(void)({ const Value t86407 = G.pa_5566; invoke(t86407, NM(2377), SITE(55348), nullptr, uint32_t(0)); });
}
if ((g_43055 && !truthy(get(G.S36_5584, NM(2336), SITE(55349))))) {
(void)f6027();
} else {
(void)f6025();
}
(void)(G.woke_5749 = ({ const Value t86408 = global(NM(1028), SITE(55350)); invoke(t86408, NM(939), SITE(55351), nullptr, uint32_t(0)); }));
(void)({ Value t86411 = ({ const Value t86409[] = {TX(4888)}; call(G.__5557, undefined, t86409, uint32_t(1)); }); ({ const Value t86410 = (equal(v_43053, TX(2787)) ? TX(4886) : TX(4887)); set(t86411, NM(2317), t86410, SITE(55352)); t86410; }); });
if (equal(v_43053, TX(2787))) {
(void)({ const Value t86412 = G.tour_5829; invoke(t86412, NM(371), SITE(55353), nullptr, uint32_t(0)); });
}
(void)f6064();
return undefined;
}
Value w6068(const Call& c) { (void)c;  return Value(f6068(c[0], c[1])); }
// function 723
Value w6209(const Call& c) { (void)c; const Value self = c.fn->held_()[8];  const double ch2_43436 = num(c.fn->held_()[0]); const double fs_43439 = num(c.fn->held_()[1]); const Value cw_43435 = c.fn->held_()[2]; const Value row7_43434 = c.fn->held_()[3]; const Value h4_43432 = c.fn->held_()[4]; const double L3_43433 = num(c.fn->held_()[5]); const Value w_43431 = c.fn->held_()[6]; const double y02_43437 = num(c.fn->held_()[7]);  Value b_43453 = c[0]; 
return ({ const Value t88111 = get(self, NM(128), SITE(57221)); ({ const Value t88112[] = {Value(function(w6210, "", 2, {Value(ch2_43436), b_43453, Value(fs_43439), cw_43435, row7_43434, h4_43432, Value(L3_43433), w_43431, Value(y02_43437)}, 2))}; invoke(t88111, NM(21), SITE(57222), t88112, uint32_t(1)); }); });
}
// k 966
Value f6236(Value d_43617) { 
return ({ const Value t88486 = get(d_43617, NM(1), SITE(57537)); ({ const Value t88487[] = {Value(function(w6237, "", 2, {d_43617}, 2))}; invoke(t88486, NM(16), SITE(57538), t88487, uint32_t(1)); }); });
}
Value w6236(const Call& c) { (void)c;  return Value(f6236(c[0])); }
// classics 1083
Value w6256(const Call& c) { (void)c;     const Value t88630 = c[0]; needObject(t88630); Value clk2_43698 = get(t88630, NM(2480), SITE(57665)); Value mix40_43699 = get(t88630, NM(588), SITE(57666)); Value clamp52_43700 = get(t88630, NM(1482), SITE(57667)); Value oilP2_43701 = get(t88630, NM(2481), SITE(57668)); Value oilT2_43702 = get(t88630, NM(2323), SITE(57669)); Value water5_43703 = get(t88630, NM(1472), SITE(57670)); Value fuel2_43704 = get(t88630, NM(441), SITE(57671)); Value press3_43705 = get(t88630, NM(2110), SITE(57672)); Value volt2_43706 = get(t88630, NM(2482), SITE(57673)); Value num22_43707 = get(t88630, NM(2483), SITE(57674)); Value TAU87_43708 = get(t88630, NM(2484), SITE(57675)); Value U2_43709 = get(t88630, NM(859), SITE(57676)); Value bodyOf3_43710 = get(t88630, NM(1910), SITE(57677)); 
Value DIN3_43711 = made(SHAPE(1085), {Value(0.56), Value(0.13), Value(0.9)}); Value SANS3_43712 = made(SHAPE(1085), {Value(0.6), Value(0.15), Value(1.0)}); Value TALL9_43713 = made(SHAPE(1085), {Value(0.48), Value(0.16), Value(0.8)}); Value LEAN4_43714 = ({ Obj* t88631 = object(2); copyInto(t88631, SANS3_43712); t88631->put(NM(2485), Value(0.14)); Value{t88631}; }); Value ITAL_43715 = made(SHAPE(1085), {Value(0.56), Value(0.12), Value(0.95)}); Value SOFT8_43716 = made(SHAPE(1086), {Value(0.6), Value(0.13), Value(1.0), TX(82)}); Value WIDE14_43717 = made(SHAPE(1085), {Value(0.74), Value(0.13), Value(0.5)}); Value LEAN0_43718 = made(SHAPE(1087), {Value(0.52), Value(0.14), Value(0.9), Value(0.2)});

Value TOP13_43720 = made(SHAPE(1088), {Value(220.0), Value(280.0), Value(220.0), Value(260.0), Value(260.0), Value(280.0), Value(220.0), Value(240.0), Value(240.0), Value(260.0), Value(260.0), Value(260.0), Value(360.0), Value(300.0), Value(360.0), Value(320.0), Value(300.0), Value(220.0), Value(220.0), Value(260.0), Value(240.0)});

Value W0_43723 = TX(5121); double PI42_43724 = (M_PI / 4.0);

Value figured_43728 = Value(function(w6263, "figured", 6, {SANS3_43712, clk2_43698, mix40_43699, U2_43709}, 2));

return listed({made(SHAPE(1089), {Value(1.5), TX(3235), TX(5122), made(SHAPE(1090), {Value((-69.0)), Value(27.0), Value(58.0), Value((-128.0)), Value(128.0)}), Value(function(w6271, "back", 3, {DIN3_43711, U2_43709, TOP13_43720, bodyOf3_43710, figured_43728, LEAN0_43718}, 0)), Value(function(w6272, "live", 4, {fuel2_43704, oilP2_43701, water5_43703, num22_43707, clk2_43698, SOFT8_43716, TOP13_43720, bodyOf3_43710, clamp52_43700, U2_43709}, 0))}), made(SHAPE(1091), {Value(1.56), TX(3235), TX(5123), Value(function(w6274, "max", 1, {}, 2)), made(SHAPE(1092), {Value((-56.0)), Value(0.0), Value(86.0), Value((-140.0)), Value(118.0), Value(function(w6275, "bend", 1, {}, 2))}), Value(function(w6276, "back", 3, {LEAN4_43714}, 0)), Value(function(w6277, "live", 4, {clamp52_43700, press3_43705, U2_43709, oilT2_43702, oilP2_43701, water5_43703}, 0))}), made(SHAPE(1093), {Value(1.62), TX(3235), TX(5122), made(SHAPE(1090), {Value(90.0), Value((-14.0)), Value(58.0), Value((-126.0)), Value(126.0)}), TX(5124), Value(function(w6279, "back", 3, {DIN3_43711, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710, figured_43728, LEAN0_43718}, 0)), Value(function(w6280, "live", 4, {fuel2_43704, water5_43703, DIN3_43711, num22_43707, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710, clamp52_43700}, 0))}), made(SHAPE(1094), {Value(1.46), TX(3235), TX(5125), TX(5122), Value(function(w6281, "max", 1, {}, 2)), made(SHAPE(1090), {Value((-40.0)), Value(0.0), Value(84.0), Value((-140.0)), Value(128.0)}), listed({listed({Value(72.0), Value((-63.0))}), listed({Value(118.0), Value((-46.0))}), listed({Value(96.0), Value((-5.0))}), listed({Value(71.0), Value(47.0)}), listed({Value(118.0), Value(37.0)})}), Value(function(w6282, "back", 2, {ITAL_43715}, 0)), Value(function(w6284, "live", 4, {oilT2_43702, water5_43703, fuel2_43704, oilP2_43701, volt2_43706, ITAL_43715}, 0))}), made(SHAPE(1089), {Value(1.5), TX(3235), TX(5123), made(SHAPE(1090), {Value((-68.0)), Value((-12.0)), Value(62.0), Value((-132.0)), Value(118.0)}), Value(function(w6286, "back", 3, {TALL9_43713, U2_43709, TOP13_43720, bodyOf3_43710, figured_43728, LEAN0_43718}, 0)), Value(function(w6288, "live", 4, {press3_43705, oilP2_43701, water5_43703, fuel2_43704, clamp52_43700, TALL9_43713, num22_43707, clk2_43698, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1095), {Value(1.66), TX(3235), TX(5122), made(SHAPE(1090), {Value(0.0), Value((-8.0)), Value(70.0), Value((-135.0)), Value(120.0)}), listed({listed({Value((-101.0)), Value((-38.0))}), listed({Value((-101.0)), Value(12.0)}), listed({Value((-139.0)), Value((-38.0))}), listed({Value((-139.0)), Value(12.0)}), listed({Value(101.0), Value((-38.0))}), listed({Value(139.0), Value((-38.0))})}), Value(function(w6290, "back", 3, {ITAL_43715}, 0)), Value(function(w6292, "live", 4, {water5_43703, oilP2_43701, fuel2_43704, oilT2_43702, volt2_43706, num22_43707, ITAL_43715}, 0))}), made(SHAPE(1096), {Value(1.44), TX(3235), TX(5122), Value(1000.0), made(SHAPE(1090), {Value((-34.0)), Value((-14.0)), Value(66.0), Value((-118.0)), Value(118.0)}), Value(function(w6294, "back", 2, {SOFT8_43716, clk2_43698}, 0)), Value(function(w6295, "live", 4, {fuel2_43704, clk2_43698, clamp52_43700, volt2_43706, SOFT8_43716}, 0))}), made(SHAPE(1097), {Value(1.62), TX(3235), TX(5126), made(SHAPE(1090), {Value(60.0), Value((-14.0)), Value(55.0), Value((-112.0)), Value(112.0)}), listed({Value((-135.0)), Value(135.0)}), Value(function(w6296, "back", 3, {DIN3_43711, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710, figured_43728, LEAN0_43718}, 0)), Value(function(w6297, "live", 4, {fuel2_43704, water5_43703, clk2_43698, clamp52_43700, num22_43707, DIN3_43711, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1098), {Value(1.62), TX(3235), TX(5123), made(SHAPE(1090), {Value(97.0), Value((-38.0)), Value(52.0), Value((-124.0)), Value(124.0)}), listed({listed({Value((-62.0)), TX(5127)}), listed({Value(0.0), TX(5128)}), listed({Value(62.0), TX(5129)})}), Value(function(w6298, "back", 3, {SANS3_43712, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710, figured_43728, LEAN0_43718}, 0)), Value(function(w6300, "live", 4, {clk2_43698, clamp52_43700, water5_43703, fuel2_43704, oilP2_43701, oilT2_43702, volt2_43706, SANS3_43712, SOFT8_43716, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1091), {Value(1.5), TX(3235), TX(3025), Value(function(w6302, "max", 0, {}, 2)), made(SHAPE(1090), {Value(0.0), Value((-2.0)), Value(78.0), Value((-220.0)), Value(88.0)}), Value(function(w6303, "back", 3, {TAU87_43708}, 0)), Value(function(w6304, "live", 4, {U2_43709, oilT2_43702, water5_43703, fuel2_43704, clamp52_43700, num22_43707}, 0))}), made(SHAPE(1099), {Value(1.56), TX(3235), TX(5123), Value(1000.0), made(SHAPE(1090), {Value(0.0), Value((-34.0)), Value(58.0), Value((-128.0)), Value(128.0)}), TX(5130), Value(function(w6306, "back", 3, {SANS3_43712, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710, figured_43728, LEAN0_43718}, 0)), Value(function(w6307, "live", 4, {clk2_43698, clamp52_43700, fuel2_43704, water5_43703, oilP2_43701, volt2_43706, U2_43709, num22_43707, SANS3_43712, TOP13_43720, bodyOf3_43710}, 0))}), made(SHAPE(1100), {Value(1.6), TX(3235), TX(5122), Value(1000.0), made(SHAPE(1090), {Value((-89.0)), Value((-4.0)), Value(58.0), Value((-126.0)), Value(126.0)}), Value(113.0), Value(function(w6308, "back", 3, {LEAN4_43714, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710, figured_43728, LEAN0_43718}, 0)), Value(function(w6310, "live", 4, {clk2_43698, clamp52_43700, water5_43703, fuel2_43704, LEAN4_43714, SOFT8_43716, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1101), {Value(1.96), TX(3235), TX(5122), Value(function(w6311, "max", 0, {}, 2)), made(SHAPE(1090), {Value((-110.0)), Value(2.0), Value(64.0), Value((-125.0)), Value(125.0)}), listed({listed({Value(110.0), Value((-44.0)), TX(5131)}), listed({Value(154.0), Value((-44.0)), TX(5132)}), listed({Value(110.0), Value(22.0), TX(3837)}), listed({Value(154.0), Value(22.0), TX(5133)})}), Value(function(w6312, "back", 3, {TALL9_43713, TAU87_43708, U2_43709, TOP13_43720, bodyOf3_43710, figured_43728, LEAN0_43718}, 0)), Value(function(w6313, "live", 4, {fuel2_43704, water5_43703, oilP2_43701, clamp52_43700, TAU87_43708, clk2_43698, SOFT8_43716, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1102), {Value(1.9), TX(3235), TX(5123), Value(100.0), Value(function(w6315, "max", 1, {}, 2)), made(SHAPE(1090), {Value(40.0), Value((-6.0)), Value(56.0), Value((-132.0)), Value(132.0)}), listed({listed({Value(139.0), Value((-56.0)), TX(5131)}), listed({Value(139.0), Value((-6.0)), TX(5134)}), listed({Value(139.0), Value(44.0), TX(3837)})}), Value(function(w6316, "back", 3, {figured_43728, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710}, 0)), Value(function(w6319, "live", 4, {fuel2_43704, water5_43703, oilP2_43701, clk2_43698, clamp52_43700, SOFT8_43716, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1103), {Value(1.5), TX(3235), TX(5122), Value(function(w6321, "max", 0, {}, 2)), Value(100.0), made(SHAPE(1090), {Value(70.0), Value((-30.0)), Value(60.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-116.0)), Value(72.0), TX(5135)}), listed({Value((-62.0)), Value(72.0), TX(3837)}), listed({Value(62.0), Value(72.0), TX(5131)}), listed({Value(116.0), Value(72.0), TX(5136)})}), Value(function(w6322, "back", 3, {DIN3_43711, U2_43709, TAU87_43708, TOP13_43720, bodyOf3_43710, figured_43728, LEAN0_43718}, 0)), Value(function(w6323, "live", 4, {water5_43703, oilP2_43701, fuel2_43704, TAU87_43708, clk2_43698, SOFT8_43716, TOP13_43720, bodyOf3_43710, clamp52_43700, U2_43709}, 0))}), made(SHAPE(1102), {Value(1.86), TX(3235), TX(5126), Value(1000.0), Value(function(w6325, "max", 0, {}, 2)), made(SHAPE(1090), {Value((-98.0)), Value(6.0), Value(58.0), Value((-126.0)), Value(126.0)}), listed({listed({Value(125.0), Value((-30.0)), TX(5132), TX(932), TX(1891)}), listed({Value(125.0), Value(48.0), TX(5131), TX(1893), TX(1623)})}), Value(function(w6326, "back", 3, {figured_43728, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710}, 0)), Value(function(w6327, "live", 4, {water5_43703, fuel2_43704, clk2_43698, clamp52_43700, SANS3_43712, SOFT8_43716, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1102), {Value(2.0), TX(3235), TX(5126), Value(1000.0), Value(function(w6330, "max", 0, {}, 2)), made(SHAPE(1090), {Value(104.0), Value((-8.0)), Value(58.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-164.0)), Value(14.0), TX(1893), TX(1623), TX(5131)}), listed({Value((-112.0)), Value(4.0), TX(932), TX(1891), TX(5132)})}), Value(function(w6331, "back", 3, {figured_43728, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710}, 0)), Value(function(w6332, "live", 4, {fuel2_43704, water5_43703, clk2_43698, clamp52_43700, SANS3_43712, SOFT8_43716, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1104), {Value(1.46), TX(1966), listed({TX(5137), Value(9.0)}), TX(5126), Value(1000.0), made(SHAPE(1090), {Value(38.0), Value(0.0), Value(82.0), Value((-128.0)), Value(128.0)}), Value(function(w6335, "back", 3, {DIN3_43711, clk2_43698}, 0)), Value(function(w6337, "live", 4, {num22_43707, U2_43709, DIN3_43711, fuel2_43704, water5_43703, clamp52_43700, clk2_43698}, 0))}), made(SHAPE(1105), {Value(1.8), TX(3235), TX(5126), Value(1000.0), Value(function(w6339, "max", 0, {}, 2)), made(SHAPE(1090), {Value(0.0), Value((-8.0)), Value(66.0), Value((-128.0)), Value(128.0)}), listed({Value((-122.0)), Value(8.0), Value(43.0)}), listed({Value(122.0), Value(8.0), Value(43.0)}), Value(function(w6340, "back", 3, {figured_43728, U2_43709, clk2_43698}, 0)), Value(function(w6342, "live", 4, {water5_43703, fuel2_43704, oilP2_43701, clk2_43698, clamp52_43700, SANS3_43712, SOFT8_43716, U2_43709}, 0))}), made(SHAPE(1106), {Value(1.5), TX(3235), TX(3025), Value(1000.0), Value(function(w6345, "max", 0, {}, 2)), made(SHAPE(1090), {Value(0.0), Value((-2.0)), Value(86.0), Value((-140.0)), Value(140.0)}), Value(function(w6346, "back", 3, {LEAN4_43714}, 0)), Value(function(w6347, "live", 4, {water5_43703, fuel2_43704, clamp52_43700, LEAN4_43714, num22_43707, U2_43709}, 0))}), made(SHAPE(1106), {Value(1.7), TX(3235), TX(5122), Value(1000.0), Value(function(w6349, "max", 0, {}, 2)), made(SHAPE(1090), {Value((-48.0)), Value(0.0), Value(82.0), Value((-140.0)), Value(130.0)}), Value(function(w6350, "back", 3, {clk2_43698, SANS3_43712, U2_43709}, 0)), Value(function(w6351, "live", 4, {SANS3_43712, clk2_43698, clamp52_43700}, 0))}), made(SHAPE(1107), {Value(1.68), TX(3235), TX(5126), Value(1000.0), Value(function(w6352, "max", 0, {}, 2)), made(SHAPE(1090), {Value((-76.0)), Value((-12.0)), Value(64.0), Value((-134.0)), Value(134.0)}), listed({Value(78.0), Value((-12.0)), Value(62.0)}), listed({Value(0.0), Value(72.0), Value(196.0), Value(27.0)}), Value(function(w6353, "back", 3, {figured_43728, U2_43709}, 0)), Value(function(w6354, "live", 4, {fuel2_43704, clamp52_43700, water5_43703, clk2_43698, U2_43709}, 0))}), made(SHAPE(1102), {Value(1.9), TX(3235), TX(5126), Value(1000.0), Value(function(w6356, "max", 0, {}, 2)), made(SHAPE(1090), {Value((-66.0)), Value(6.0), Value(54.0), Value((-128.0)), Value(126.0)}), listed({listed({Value((-139.0)), Value(30.0)}), listed({Value(139.0), Value(30.0)}), listed({Value((-17.0)), Value((-66.0))}), listed({Value(17.0), Value((-66.0))})}), Value(function(w6357, "back", 3, {figured_43728, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710}, 0)), Value(function(w6359, "live", 4, {oilT2_43702, volt2_43706, water5_43703, fuel2_43704, clk2_43698, clamp52_43700, SANS3_43712, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1105), {Value(1.76), TX(3235), TX(5122), Value(1000.0), Value(function(w6361, "max", 0, {}, 2)), made(SHAPE(1090), {Value(0.0), Value((-4.0)), Value(70.0), Value((-162.0)), Value(118.0)}), listed({Value((-120.0)), Value(14.0), Value(46.0)}), listed({Value(126.0), Value(10.0), Value(48.0)}), Value(function(w6362, "back", 3, {SANS3_43712, figured_43728, U2_43709, clk2_43698}, 0)), Value(function(w6363, "live", 4, {clk2_43698, clamp52_43700, fuel2_43704, SOFT8_43716, U2_43709}, 0))}), made(SHAPE(1102), {Value(1.94), TX(3235), TX(5126), Value(1000.0), Value(function(w6365, "max", 1, {}, 2)), made(SHAPE(1090), {Value(58.0), Value(2.0), Value(55.0), Value((-132.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value(6.0)}), listed({Value(146.0), Value(6.0)})}), Value(function(w6366, "back", 3, {figured_43728, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710}, 0)), Value(function(w6367, "live", 4, {water5_43703, fuel2_43704, oilP2_43701, volt2_43706, clk2_43698, clamp52_43700, press3_43705, SANS3_43712, SOFT8_43716, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1108), {Value(1.82), TX(3235), TX(5122), Value(1000.0), Value(function(w6370, "max", 1, {}, 2)), made(SHAPE(1090), {Value(76.0), Value(2.0), Value(82.0), Value((-180.0)), Value(90.0)}), listed({listed({Value((-44.0)), Value((-20.0)), TX(5138), TX(5139)}), listed({Value((-44.0)), Value(12.0), TX(5140), TX(5135)}), listed({Value((-44.0)), Value(44.0), TX(5141), TX(3837)})}), Value(function(w6371, "back", 3, {U2_43709, clk2_43698, SANS3_43712}, 0)), Value(function(w6373, "live", 4, {water5_43703, clamp52_43700, clk2_43698}, 0))}), made(SHAPE(1106), {Value(1.74), TX(3235), TX(5122), Value(1000.0), Value(function(w6375, "max", 0, {}, 2)), made(SHAPE(1090), {Value((-66.0)), Value((-2.0)), Value(82.0), Value((-135.0)), Value(135.0)}), Value(function(w6376, "back", 3, {clk2_43698, SANS3_43712, U2_43709}, 0)), Value(function(w6378, "live", 4, {clk2_43698, clamp52_43700}, 0))}), made(SHAPE(1102), {Value(1.92), TX(3235), TX(5126), Value(100.0), Value(function(w6380, "max", 0, {}, 2)), made(SHAPE(1090), {Value(58.0), Value(4.0), Value(55.0), Value((-125.0)), Value(125.0)}), listed({listed({Value((-146.0)), Value((-28.0)), TX(3837), TX(4038), TX(5142), Value(26.0)}), listed({Value((-146.0)), Value(40.0), TX(5135), TX(4038), TX(5143), Value(26.0)}), listed({Value(146.0), Value((-28.0)), TX(3837), TX(10), TX(5144), Value(26.0)}), listed({Value(146.0), Value(40.0), TX(5145), TX(10), TX(4600), Value(26.0)}), listed({Value(0.0), Value(64.0), TX(2), TX(1893), TX(1623), Value(19.0)})}), Value(function(w6381, "back", 3, {figured_43728, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710}, 0)), Value(function(w6383, "live", 4, {oilT2_43702, water5_43703, oilP2_43701, clamp52_43700, press3_43705, fuel2_43704, clk2_43698, SANS3_43712, SOFT8_43716, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1102), {Value(1.98), TX(3235), TX(5126), Value(100.0), Value(function(w6386, "max", 1, {}, 2)), made(SHAPE(1090), {Value(57.0), Value(14.0), Value(53.0), Value((-118.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value((-34.0)), TX(5129), TX(5144), TX(5146), Value(25.0)}), listed({Value((-146.0)), Value(32.0), TX(3837), TX(4038), TX(5142), Value(25.0)}), listed({Value(0.0), Value((-48.0)), TX(2), TX(10), TX(5144), Value(20.0)}), listed({Value(146.0), Value((-34.0)), TX(5135), TX(4038), TX(5143), Value(25.0)}), listed({Value(146.0), Value(32.0), TX(5131), TX(1893), TX(1623), Value(25.0)})}), Value(function(w6387, "back", 3, {figured_43728, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710}, 0)), Value(function(w6389, "live", 4, {volt2_43706, oilT2_43702, oilP2_43701, water5_43703, fuel2_43704, clk2_43698, clamp52_43700, SANS3_43712, SOFT8_43716, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1101), {Value(1.98), TX(3235), TX(5126), Value(function(w6392, "max", 0, {}, 2)), made(SHAPE(1090), {Value(74.0), Value(8.0), Value(50.0), Value(90.0), Value(360.0)}), listed({listed({Value(0.0), Value((-22.0)), TX(3035), TX(1831)}), listed({Value((-25.6)), Value(51.0), TX(1622), TX(5147)}), listed({Value(0.0), Value(51.0), TX(40), TX(4600)}), listed({Value(25.6), Value(51.0), TX(5134), TX(5143)}), listed({Value(150.0), Value((-23.0)), TX(5148), TX(5144)}), listed({Value(150.0), Value(37.0), TX(5149), TX(5150)})}), Value(function(w6393, "back", 3, {clk2_43698, U2_43709}, 0)), Value(function(w6396, "live", 4, {clamp52_43700, volt2_43706, fuel2_43704, water5_43703, clk2_43698, SANS3_43712, U2_43709}, 0))}), made(SHAPE(1102), {Value(1.92), TX(3235), TX(5126), Value(1000.0), Value(function(w6398, "max", 1, {}, 2)), made(SHAPE(1090), {Value((-58.0)), Value(6.0), Value(56.0), Value((-140.0)), Value(116.0)}), listed({listed({Value((-146.0)), Value((-26.0)), TX(3837), TX(10), TX(5144)}), listed({Value((-146.0)), Value(40.0), TX(5129), TX(5144), TX(5146)}), listed({Value(146.0), Value((-26.0)), TX(5132), TX(932), TX(1891)}), listed({Value(146.0), Value(40.0), TX(5131), TX(1893), TX(1623)})}), Value(function(w6399, "back", 3, {figured_43728, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710}, 0)), Value(function(w6400, "live", 4, {oilP2_43701, volt2_43706, water5_43703, fuel2_43704, clk2_43698, clamp52_43700, SANS3_43712, SOFT8_43716, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1102), {Value(1.9), TX(3235), TX(5126), Value(1000.0), Value(function(w6403, "max", 1, {}, 2)), made(SHAPE(1090), {Value(54.0), Value(12.0), Value(52.0), Value((-112.0)), Value(112.0)}), listed({listed({Value((-104.0)), Value(64.0), Value(1.0), TX(1893), TX(1623)}), listed({Value(104.0), Value(64.0), Value((-1.0)), TX(932), TX(1891)})}), Value(function(w6404, "back", 3, {figured_43728, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710}, 0)), Value(function(w6406, "live", 4, {fuel2_43704, water5_43703, clk2_43698, clamp52_43700, SANS3_43712, SOFT8_43716, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1101), {Value(1.72), TX(3235), TX(5126), Value(function(w6409, "max", 1, {}, 2)), made(SHAPE(1090), {Value((-60.0)), Value(8.0), Value(58.0), Value((-146.0)), Value(146.0)}), listed({listed({Value((-138.0)), Value(34.0), TX(1893), TX(1623)}), listed({Value(138.0), Value(34.0), TX(932), TX(1891)}), listed({Value(0.0), Value((-52.0)), TX(10), TX(5151)})}), Value(function(w6410, "back", 3, {figured_43728, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710}, 0)), Value(function(w6412, "live", 4, {fuel2_43704, water5_43703, oilP2_43701, clk2_43698, clamp52_43700, SANS3_43712, SOFT8_43716, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1102), {Value(1.86), TX(3235), TX(5126), Value(100.0), Value(function(w6415, "max", 1, {}, 2)), made(SHAPE(1090), {Value(56.0), Value((-6.0)), Value(56.0), Value((-126.0)), Value(126.0)}), listed({listed({Value((-136.0)), Value(50.0)}), listed({Value(136.0), Value(50.0)})}), Value(function(w6416, "back", 3, {figured_43728, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710}, 0)), Value(function(w6418, "live", 4, {water5_43703, fuel2_43704, clk2_43698, clamp52_43700, SANS3_43712, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1109), {Value(1.72), TX(3235), TX(5126), Value(100.0), made(SHAPE(1090), {Value(60.0), Value((-4.0)), Value(54.0), Value((-106.0)), Value(126.0)}), listed({listed({Value((-133.0)), Value((-40.0))}), listed({Value((-133.0)), Value(28.0)}), listed({Value(133.0), Value((-40.0))}), listed({Value(133.0), Value(28.0)})}), Value(function(w6421, "back", 3, {figured_43728, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710}, 0)), Value(function(w6423, "live", 4, {oilP2_43701, fuel2_43704, oilT2_43702, water5_43703, clk2_43698, clamp52_43700, SANS3_43712, SOFT8_43716, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1102), {Value(1.9), TX(3235), TX(5123), Value(1000.0), Value(function(w6426, "max", 1, {}, 2)), made(SHAPE(1090), {Value((-67.0)), Value(6.0), Value(58.0), Value((-139.0)), Value(113.0)}), listed({listed({Value((-180.0)), Value((-38.0)), Value(1.0), TX(5152), TX(5144), TX(1622)}), listed({Value((-180.0)), Value(37.0), Value(1.0), TX(5153), TX(5154), TX(5155)}), listed({Value(180.0), Value((-38.0)), Value((-1.0)), TX(5154), TX(10), TX(3837)}), listed({Value(180.0), Value(37.0), Value((-1.0)), TX(1623), TX(1893), TX(5131)})}), Value(function(w6427, "back", 3, {figured_43728, clk2_43698, TOP13_43720, bodyOf3_43710, U2_43709}, 0)), Value(function(w6429, "live", 4, {volt2_43706, water5_43703, oilP2_43701, fuel2_43704, clk2_43698, clamp52_43700, SOFT8_43716, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1102), {Value(1.86), TX(3235), TX(5126), Value(1000.0), Value(function(w6432, "max", 1, {}, 2)), made(SHAPE(1090), {Value(62.0), Value(14.0), Value(57.0), Value((-110.0)), Value(110.0)}), listed({listed({Value((-150.0)), Value(30.0), Value(1.0), TX(1893), TX(1623), TX(5131)}), listed({Value(150.0), Value(30.0), Value((-1.0)), TX(932), TX(1891), TX(5132)})}), Value(function(w6433, "back", 3, {clk2_43698, figured_43728, U2_43709}, 0)), Value(function(w6435, "live", 4, {fuel2_43704, water5_43703, clk2_43698, clamp52_43700, SANS3_43712, SOFT8_43716, U2_43709}, 0))}), made(SHAPE(1096), {Value(1.58), TX(3235), TX(5122), Value(1000.0), made(SHAPE(1090), {Value(72.0), Value(8.0), Value(52.0), Value((-132.0)), Value(132.0)}), Value(function(w6438, "back", 3, {figured_43728, SOFT8_43716, U2_43709, Value(PI42_43724), TOP13_43720, bodyOf3_43710}, 0)), Value(function(w6439, "live", 4, {clamp52_43700, fuel2_43704, W0_43723, SOFT8_43716, clk2_43698, TOP13_43720, bodyOf3_43710, U2_43709}, 0))})});
}
// live 4853
Value w6569(const Call& c) { Globals& G = *now_; (void)c;     Value p_45695 = c[0]; Value S37_45696 = c[1]; Value D9_45697 = c[2]; Value v_45698 = c[3]; 
(void)({ const Value t93258 = p_45695; ({ const Value t93259[] = {get(v_45698, NM(35), SITE(60472)), Value((-63.0)), Value(64.0), Value(19.0), ({ const Value t93260 = v_45698; ({ const Value t93261[] = {TX(5902), TX(5903)}; invoke(t93260, NM(239), SITE(60473), t93261, uint32_t(2)); }); }), TX(5904), made(SHAPE(1115), {Value(18.0)})}; invoke(t93258, NM(2516), SITE(60474), t93259, uint32_t(7)); }); });
(void)({ const Value t93262 = p_45695; ({ const Value t93263[] = {get(v_45698, NM(899), SITE(60475)), Value((-31.0)), Value(60.5), Value(14.5), TX(5902), TX(5904), made(SHAPE(1116), {Value(3.0), Value(33.0)})}; invoke(t93262, NM(2516), SITE(60476), t93263, uint32_t(7)); }); });
(void)({ const Value t93264 = p_45695; ({ const Value t93265[] = {get(v_45698, NM(2517), SITE(60477)), Value((-31.0)), Value(72.8), Value(6.4), TX(5905), made(SHAPE(1117), {Value(1.0), Value(33.0)})}; invoke(t93264, NM(37), SITE(60478), t93265, uint32_t(6)); }); });
(void)({ const Value t93266 = p_45695; ({ const Value t93267[] = {Value((-44.0)), Value(0.0), ({ const Value t93268 = p_45695; ({ const Value t93269[] = {S37_45696, get(v_45698, NM(0), SITE(60479))}; invoke(t93268, NM(1385), SITE(60480), t93269, uint32_t(2)); }); }), TX(5178), Value(86.0), Value(5.6), TX(5906), Value(0.0)}; invoke(t93266, NM(552), SITE(60481), t93267, uint32_t(8)); }); });
(void)({ const Value t93270 = p_45695; ({ const Value t93271[] = {Value((-44.0)), Value(0.0), Value(17.0), TX(5160)}; invoke(t93270, NM(231), SITE(60482), t93271, uint32_t(4)); }); });
(void)({ const Value t93272 = p_45695; ({ const Value t93273[] = {Value((-44.0)), Value(0.0), Value(17.0), Value(1.0), TX(5907)}; invoke(t93272, NM(47), SITE(60483), t93273, uint32_t(5)); }); });
(void)({ const Value t93274 = p_45695; ({ const Value t93275[] = {Value(94.0), Value((-55.0)), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t93276[] = {get(v_45698, NM(122), SITE(60484)), D9_45697}; call(G.press_120, undefined, t93276, uint32_t(2)); }), TX(5906)}; invoke(t93274, NM(2514), SITE(60485), t93275, uint32_t(7)); }); });
(void)({ const Value t93277 = p_45695; ({ const Value t93278[] = {Value(109.0), Value(0.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t93279[] = {get(v_45698, NM(122), SITE(60486))}; call(G.water_118, undefined, t93279, uint32_t(1)); }), TX(5906)}; invoke(t93277, NM(2514), SITE(60487), t93278, uint32_t(7)); }); });
(void)({ const Value t93280 = p_45695; ({ const Value t93281[] = {Value(94.0), Value(55.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t93282[] = {get(v_45698, NM(122), SITE(60488))}; call(G.oilP_116, undefined, t93282, uint32_t(1)); }), TX(5906)}; invoke(t93280, NM(2514), SITE(60489), t93281, uint32_t(7)); }); });
return undefined;
}
// live 5233
Value w6592(const Call& c) { Globals& G = *now_; (void)c;     Value p_45836 = c[0]; Value S37_45837 = c[1]; Value D9_45838 = c[2]; Value v_45839 = c[3]; 
(void)({ const Value t93875 = p_45836; ({ const Value t93876[] = {get(v_45839, NM(35), SITE(60848)), Value((-55.0)), Value(53.5), Value(16.0), ({ const Value t93877 = v_45839; ({ const Value t93878[] = {TX(5656), TX(6021)}; invoke(t93877, NM(239), SITE(60849), t93878, uint32_t(2)); }); }), ({ Obj* t93879 = object(2); copyInto(t93879, G.SANS_128); t93879->put(NM(2461), Value(17.0)); Value{t93879}; })}; invoke(t93875, NM(2508), SITE(60850), t93876, uint32_t(6)); }); });
(void)({ const Value t93880 = p_45836; ({ const Value t93881[] = {get(v_45839, NM(899), SITE(60851)), Value((-21.0)), Value(49.8), Value(11.5), TX(5656), ({ Obj* t93882 = object(2); copyInto(t93882, G.SANS_128); t93882->put(NM(2461), Value(34.0)); Value{t93882}; })}; invoke(t93880, NM(2508), SITE(60852), t93881, uint32_t(6)); }); });
(void)({ const Value t93883 = p_45836; ({ const Value t93884[] = {get(v_45839, NM(2517), SITE(60853)), Value((-21.0)), Value(60.0), Value(6.0), TX(6019), made(SHAPE(1117), {Value(1.0), Value(34.0)})}; invoke(t93883, NM(37), SITE(60854), t93884, uint32_t(6)); }); });
(void)({ const Value t93885 = p_45836; ({ const Value t93886[] = {Value(94.0), Value((-60.0)), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t93887[] = {get(v_45839, NM(122), SITE(60855))}; call(G.oilP_116, undefined, t93887, uint32_t(1)); }), TX(5348)}; invoke(t93885, NM(2514), SITE(60856), t93886, uint32_t(7)); }); });
(void)({ const Value t93888 = p_45836; ({ const Value t93889[] = {Value(94.0), Value(0.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t93890[] = {get(v_45839, NM(122), SITE(60857))}; call(G.water_118, undefined, t93890, uint32_t(1)); }), TX(5348)}; invoke(t93888, NM(2514), SITE(60858), t93889, uint32_t(7)); }); });
(void)({ const Value t93891 = p_45836; ({ const Value t93892[] = {Value(94.0), Value(60.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t93893[] = {get(v_45839, NM(122), SITE(60859)), D9_45838}; call(G.fuel_119, undefined, t93893, uint32_t(2)); }), TX(5348)}; invoke(t93891, NM(2514), SITE(60860), t93892, uint32_t(7)); }); });
(void)({ const Value t93894 = p_45836; ({ const Value t93895[] = {Value((-36.0)), Value(0.0), ({ const Value t93896 = p_45836; ({ const Value t93897[] = {S37_45837, get(v_45839, NM(0), SITE(60861))}; invoke(t93896, NM(1385), SITE(60862), t93897, uint32_t(2)); }); }), TX(5207), Value(66.0), Value(5.4), TX(6022), Value(16.0)}; invoke(t93894, NM(552), SITE(60863), t93895, uint32_t(8)); }); });
(void)({ const Value t93898 = p_45836; ({ const Value t93899[] = {Value((-36.0)), Value(0.0), Value(12.0), TX(5684)}; invoke(t93898, NM(231), SITE(60864), t93899, uint32_t(4)); }); });
(void)({ const Value t93900 = p_45836; ({ const Value t93901[] = {Value((-36.0)), Value(0.0), Value(12.0), Value(1.0), TX(5527)}; invoke(t93900, NM(47), SITE(60865), t93901, uint32_t(5)); }); });
return undefined;
}
// back 5594
Value w6619(const Call& c) { Globals& G = *now_; (void)c;     Value p_46011 = c[0]; Value S37_46012 = c[1]; Value D9_46013 = c[2]; 
(void)({ const Value t94378 = p_46011; ({ const Value t94379[] = {Value((-143.0)), Value((-72.0)), Value(286.0), Value(144.0), Value(16.0), ({ const Value t94380 = p_46011; ({ const Value t94381[] = {Value(0.0), Value((-72.0)), Value(0.0), Value(72.0), TX(6105), TX(6106), TX(6107)}; invoke(t94380, NM(1062), SITE(61158), t94381, uint32_t(7)); }); }), TX(6108), Value(1.2)}; invoke(t94378, NM(82), SITE(61159), t94379, uint32_t(8)); }); });
(void)({ const Value t94382 = p_46011; ({ const Value t94383[] = {Value((-143.0)), Value((-57.0)), Value(286.0), Value(1.4), TX(6109)}; invoke(t94382, NM(214), SITE(61160), t94383, uint32_t(5)); }); });
(void)({ const Value t94384 = p_46011; ({ const Value t94385[] = {Value((-143.0)), Value(56.0), Value(286.0), Value(1.4), TX(6109)}; invoke(t94384, NM(214), SITE(61161), t94385, uint32_t(5)); }); });
for (Walk t94386(listed({Value((-1.0)), Value(1.0)})); t94386.next();) { Value m3_46014 = t94386.now();
{ double i_46015 = 0.0;
for (; (i_46015 < 10.0); (i_46015 = (i_46015 + 1.0))) {
{
(void)({ const Value t94388 = p_46011; ({ const Value t94389[] = {Value(((num(m3_46014) * 119.0) - 16.0)), Value(((-45.0) + (i_46015 * 9.6))), Value(32.0), Value(4.0), Value(2.0), TX(6110)}; invoke(t94388, NM(82), SITE(61162), t94389, uint32_t(6)); }); });
(void)({ const Value t94390 = p_46011; ({ const Value t94391[] = {Value(((num(m3_46014) * 119.0) - 15.0)), Value(((-41.0) + (i_46015 * 9.6))), Value(30.0), Value(1.0), TX(6111)}; invoke(t94390, NM(214), SITE(61163), t94391, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t94392 = p_46011; ({ const Value t94393[] = {Value(0.0), Value(0.0), Value(97.0), ({ const Value t94394 = p_46011; ({ const Value t94395[] = {Value(0.0), Value(0.0), Value(97.0)}; invoke(t94394, NM(1047), SITE(61164), t94395, uint32_t(3)); }); })}; invoke(t94392, NM(231), SITE(61165), t94393, uint32_t(4)); }); });
(void)({ const Value t94396 = p_46011; ({ const Value t94397[] = {Value(0.0), Value(0.0), Value(91.0), TX(6112)}; invoke(t94396, NM(231), SITE(61166), t94397, uint32_t(4)); }); });
(void)({ const Value t94398 = p_46011; ({ const Value t94399[] = {Value(0.0), Value(0.0), Value(89.0), TX(6113), TX(6114)}; invoke(t94398, NM(683), SITE(61167), t94399, uint32_t(5)); }); });
(void)({ const Value t94400 = p_46011; ({ const Value t94401[] = {S37_46012, Value(87.0), made(SHAPE(1153), {Value(2.0), Value(2.0), listed({Value(11.0), Value(0.0), Value(6.0)}), listed({Value(4.0), Value(0.0), Value(2.0)}), listed({TX(6115), Value(0.0), TX(6115)}), TX(6116)})}; invoke(t94400, NM(2509), SITE(61168), t94401, uint32_t(3)); }); });
(void)({ const Value t94402 = p_46011; ({ const Value t94403[] = {S37_46012, get(S37_46012, NM(1097), SITE(61169)), get(S37_46012, NM(288), SITE(61170)), Value(87.6), Value(2.6), TX(6116)}; invoke(t94402, NM(901), SITE(61171), t94403, uint32_t(6)); }); });
(void)({ const Value t94404 = p_46011; ({ const Value t94405[] = {S37_46012, Value(65.0), Value(15.0), TX(6115), made(SHAPE(1125), {G.THIN_125})}; invoke(t94404, NM(2510), SITE(61172), t94405, uint32_t(5)); }); });
(void)({ const Value t94406 = p_46011; ({ const Value t94407[] = {Value(0.0), Value(0.0), Value(46.0), TX(6117)}; invoke(t94406, NM(231), SITE(61173), t94407, uint32_t(4)); }); });
(void)({ const Value t94408 = p_46011; ({ const Value t94409[] = {Value(0.0), Value(0.0), Value(46.0), Value(1.4), TX(6118)}; invoke(t94408, NM(47), SITE(61174), t94409, uint32_t(5)); }); });
(void)({ const Value t94410 = p_46011; ({ const Value t94411[] = {add(TX(6119), get(S37_46012, NM(2511), SITE(61175))), Value(2.0), Value(61.0), Value(7.6), TX(6120), made(SHAPE(1155), {TX(5618), Value(500.0), Value(52.0)})}; invoke(t94410, NM(596), SITE(61176), t94411, uint32_t(6)); }); });
(void)({ const Value t94412 = p_46011; ({ const Value t94413[] = {Value((-36.0)), Value(14.0), Value(17.0), Value(19.0), Value(1.4), TX(6121), TX(6122)}; invoke(t94412, NM(269), SITE(61177), t94413, uint32_t(7)); }); });
(void)({ const Value t94414 = p_46011; ({ const Value t94415[] = {Value((-9.0)), Value(14.0), Value(41.0), Value(19.0), Value(1.4), TX(6123), TX(6122)}; invoke(t94414, NM(269), SITE(61178), t94415, uint32_t(7)); }); });
return undefined;
}
// place 6472
Value w6721(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row7_46396 = c[0]; 
const Value t95607 = get(self, NM(77), SITE(61997)); needObject(t95607); Value w_46397 = get(t95607, NM(4), SITE(61998)); double h4_46398 = ({ Value t95609 = get(get(self, NM(77), SITE(61999)), NM(182), SITE(62000)); (num(t95609) - num(({ const Value t95608 = get(self, NM(30), SITE(62001)); truthy(t95608) ? t95608 : Value(0.0); }))); }); Value D9_46399 = get(self, NM(217), SITE(62002)); Value S37_46400 = get(self, NM(601), SITE(62003)); const Value t95611 = listOf((truthy(get(self, NM(30), SITE(62004))) ? listed({Value(0.0), Value(0.0)}) : ({ const Value t95610[] = {w_46397}; call(G.berth_73, undefined, t95610, uint32_t(1)); }))); Value sl_46401 = element(t95611, 0.0); Value sr_46402 = element(t95611, 1.0); Value eight_46403 = (truthy(get(self, NM(30), SITE(62005))) ? Value(0.0) : call(G.eights_70, undefined, nullptr, uint32_t(0))); double W8_46404 = ({ double t95613 = ((num(w_46397) - num(sl_46401)) - num(sr_46402)); (t95613 - (truthy(eight_46403) ? 0.0 : (truthy(({ const Value t95612 = get(self, NM(30), SITE(62006)); truthy(t95612) ? t95612 : Value(!truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0)))); })) ? (truthy(sl_46401) ? 16.0 : 8.0) : 0.0))); }); double small11_46405 = (truthy(({ const Value t95616 = ({ const Value t95615 = sl_46401; !truthy(t95615) ? t95615 : Value(less(w_46397, Value(380.0), 0)); }); !truthy(t95616) ? t95616 : Value((h4_46398 < 220.0)); })) ? (truthy(({ const Value t95614 = get(G.EYE_75, NM(1784), SITE(62008)); !truthy(t95614) ? t95614 : Value(less(get(G.HUD_63, NM(187), SITE(62009)), Value(0.0), 1)); })) ? Jmin(80.0, (num(get(G.HUD_63, NM(187), SITE(62007))) / 2.0)) : 80.0) : 118.0); double T4_46406 = 17.0; double B12_46407 = 16.0; Value ar_46408 = get(D9_46399, NM(2503), SITE(62010)); Value bar3_46409 = ({ const Value t95617 = get(D9_46399, NM(549), SITE(62011)); !t95617.none() ? t95617 : Value((less(ar_46408, Value(1.02), 2) ? 62.0 : (num(ar_46408) * 100.0))); });
double H6_46410 = Jmin((((h4_46398 - T4_46406) - B12_46407) - 2.0), (W8_46404 / num(ar_46408)));
Value edge5_46411 = ({ const Value t95619 = ({ const Value t95618 = get(G.EYE_75, NM(1784), SITE(62012)); !truthy(t95618) ? t95618 : Value(less(get(G.HUD_63, NM(187), SITE(62013)), Value(0.0), 1)); }); !truthy(t95619) ? t95619 : Value(!truthy(get(self, NM(30), SITE(62014)))); });
if (truthy(edge5_46411)) {
(void)(H6_46410 = ({ double t95620 = H6_46410; Jmin(t95620, (num(get(G.HUD_63, NM(187), SITE(62015))) / num(ar_46408))); }));
}
double up6_46413 = 0.0;
if ((((!truthy(row7_46396) && !truthy(get(self, NM(762), SITE(62016)))) && !truthy(({ const Value t95621 = edge5_46411; !truthy(t95621) ? t95621 : Value(less(get(G.HUD_63, NM(187), SITE(62017)), Value(W8_46404), 0)); }))) && ({ double t95622 = H6_46410; (t95622 < (W8_46404 / num(ar_46408))); }))) {
{
double G16_46421 = Jmin(((h4_46398 - B12_46407) - 3.0), (W8_46404 / num(ar_46408)));
if (({ double t95623 = (((num(bar3_46409) * G16_46421) / 200.0) + 48.0); (t95623 < Jmin(((W8_46404 / 2.0) + 2.0), Jmax(((G16_46421 * num(ar_46408)) / 2.0), small11_46405))); })) {
{
(void)(up6_46413 = 1.0);
(void)(H6_46410 = G16_46421);
}
}
}
}
if (((!truthy(get(D9_46399, NM(1755), SITE(62018))) && !truthy(get(D9_46399, NM(1955), SITE(62019)))) && !truthy(get(D9_46399, NM(49), SITE(62020))))) {
{
Value i_46422 = ({ const Value t95624[] = {get(get(self, NM(930), SITE(62021)), NM(110), SITE(62022))}; call(G.bodyOf_89, undefined, t95624, uint32_t(1)); }); Value P14_46423 = element(G.PAIR_143, i_46422); Value R3_46424 = (truthy(P14_46423) ? element(P14_46423, 2.0) : Value(({ double t95626 = (num(get(S37_46400, NM(126), SITE(62023))) * 1.17); (t95626 * num(({ const Value t95625 = element(G.CLEAN_142, i_46422); truthy(t95625) ? t95625 : Value(1.0); }))); }))); Value least_46425 = ({ Value t95627 = G.LEAST_145; element(t95627, (less(global(NM(10), SITE(62024)), Value(520.0), 2) ? 0.0 : 1.0)); }); double room8_46426 = std::floor(Jmin(Jmin((((h4_46398 - T4_46406) - B12_46407) - 2.0), W8_46404), num((truthy(edge5_46411) ? get(G.HUD_63, NM(187), SITE(62025)) : Value(W8_46404))))); Value both_46427 = (less(global(NM(10), SITE(62026)), Value(520.0), 2) ? Value(120.0) : least_46425); double two7_46428 = (truthy(P14_46423) ? Jmin(room8_46426, std::floor(((W8_46404 - 6.0) / 2.0))) : 0.0); double was_46429 = (({ double t95628 = (2.0 * num(R3_46424)); (t95628 * std::floor(H6_46410)); }) / 200.0); Value small__46430 = add(least_46425, Value((less(least_46425, Value(100.0), 0) ? 4.0 : 0.0)));
if ((less(Value(was_46429), small__46430, 0) || (less(Value(two7_46428), both_46427, 3) && (two7_46428 > (was_46429 * 1.12))))) {
{
double d_46431 = Jmin(210.0, (less(Value(two7_46428), both_46427, 3) ? two7_46428 : room8_46426)); double n3_46432 = (less(Value(two7_46428), both_46427, 3) ? 2.0 : 1.0); double wide4_46433 = ((d_46431 * n3_46432) + ((n3_46432 - 1.0) * 6.0)); double half6_46434 = ({ double t95629 = (truthy(eight_46403) ? 80.0 : ((W8_46404 / 2.0) + 2.0)); Jmin(t95629, (truthy(get(self, NM(762), SITE(62027))) ? small11_46405 : Jmax((wide4_46433 / 2.0), small11_46405))); }); double cx2_46435 = f6722(half6_46434, edge5_46411, sl_46401, w_46397, sr_46402); double top3_46436 = Jmax(0.0, Jround(((((h4_46398 - d_46431) - T4_46406) - B12_46407) / 2.0))); double cy2_46437 = ((top3_46436 + T4_46406) + (d_46431 / 2.0)); Value faces3_46438 = Value(array()); Value q2_46439 = ({ const Value t95630 = P14_46423; truthy(t95630) ? t95630 : listed({get(S37_46400, NM(7), SITE(62028)), get(S37_46400, NM(8), SITE(62029)), R3_46424}); });
{ double f3_46440 = 0.0;
for (; (f3_46440 < n3_46432); (f3_46440 = (f3_46440 + 1.0))) {
{
const Value t95634 = listOf(({ const Value t95632 = q2_46439; ({ const Value t95633[] = {Value((f3_46440 * 3.0))}; invoke(t95632, NM(211), SITE(62030), t95633, uint32_t(1)); }); })); Value a2_46441 = element(t95634, 0.0); Value b_46442 = element(t95634, 1.0); Value r_46443 = element(t95634, 2.0); double k2_46444 = ((d_46431 / 2.0) / num(r_46443)); double m3_46445 = (cx2_46435 + ((n3_46432 < 2.0) ? 0.0 : (((({ bool t95636 = ({ Value t95635 = element(q2_46439, 0.0); less(t95635, element(q2_46439, 3.0), 0); }); (t95636 == (f3_46440 == 0.0)); }) ? (-1.0) : 1.0) * (d_46431 + 6.0)) / 2.0)));
(void)({ const Value t95637 = faces3_46438; ({ const Value t95638[] = {made(SHAPE(1190), {Value((m3_46445 - (num(a2_46441) * k2_46444))), Value((cy2_46437 - (num(b_46442) * k2_46444))), Value(k2_46444), Value(m3_46445), Value(cy2_46437), Value((d_46431 / 2.0))})}; invoke(t95637, NM(2), SITE(62031), t95638, uint32_t(1)); }); });
}
} }
return made(SHAPE(1191), {Value(cx2_46435), Value(cy2_46437), get(element(faces3_46438, 0.0), NM(135), SITE(62032)), faces3_46438, Value(d_46431), Value(half6_46434), Value((truthy(get(self, NM(762), SITE(62033))) ? 0.0 : top3_46436)), Value((truthy(eight_46403) ? h4_46398 : (((top3_46436 + T4_46406) + d_46431) + B12_46407))), Value(W8_46404)});
}
}
}
}
(void)(H6_46410 = std::floor(H6_46410));
double all6_46414 = ({ double t95639 = (H6_46410 + B12_46407); (t95639 + (truthy(up6_46413) ? 1.0 : T4_46406)); }); double top2_46415 = Jmax(0.0, Jround(((h4_46398 - all6_46414) / 2.0))); double k_46416 = (H6_46410 / 200.0); double half5_46417 = ({ double t95640 = (truthy(eight_46403) ? 80.0 : ((W8_46404 / 2.0) + 2.0)); Jmin(t95640, (truthy(get(self, NM(762), SITE(62034))) ? small11_46405 : Jmax(((H6_46410 * num(ar_46408)) / 2.0), small11_46405))); });
double cx_46418 = f6722(half5_46417, edge5_46411, sl_46401, w_46397, sr_46402); double cy_46419 = ({ double t95641 = (top2_46415 + (truthy(up6_46413) ? 1.0 : T4_46406)); (t95641 + (H6_46410 / 2.0)); });
return made(SHAPE(1191), {Value(cx_46418), Value(cy_46419), Value(k_46416), listed({made(SHAPE(1192), {Value(cx_46418), Value(cy_46419), Value(k_46416)})}), Value(H6_46410), Value(half5_46417), Value((truthy(get(self, NM(762), SITE(62035))) ? 0.0 : (truthy(up6_46413) ? Jmax(0.0, top2_46415) : top2_46415))), Value((truthy(eight_46403) ? h4_46398 : (({ double t95642 = (top2_46415 + (truthy(up6_46413) ? 1.0 : T4_46406)); (t95642 + H6_46410); }) + B12_46407))), Value(W8_46404)});
}
// M 6943
Value w6772(const Call& c) { (void)c;     Value x_46674 = c[0]; Value y_46675 = c[1]; Value r_46676 = c[2]; Value o_46677 = c[3]; 
return ({ Obj* t96235 = object(5); t96235->put(NM(135), TX(5103)); t96235->put(NM(7), x_46674); t96235->put(NM(8), y_46675); t96235->put(NM(126), r_46676); copyInto(t96235, o_46677); Value{t96235}; });
}
// lone 7806
Value w6873(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47158 = c[0]; Value c2_47159 = c[1]; Value ink_47160 = c[2]; 
const Value t97184 = c2_47159; needObject(t97184); Value r_47161 = get(t97184, NM(126), SITE(63548)); Value k_47162 = get(t97184, NM(135), SITE(63549)); const Value t97185 = listOf(get(c2_47159, NM(77), SITE(63550))); Value lo_47163 = element(t97185, 0.0); Value hi_47164 = element(t97185, 1.0); Value kc_47165 = get(p_47158, NM(2551), SITE(63551)); Value X_47166 = ({ Value t97186 = get(c2_47159, NM(7), SITE(63552)); add(t97186, element(get(c2_47159, NM(854), SITE(63553)), 0.0)); }); Value Y_47167 = ({ Value t97187 = get(c2_47159, NM(241), SITE(63554)); add(t97187, element(get(c2_47159, NM(854), SITE(63555)), 1.0)); }); double least_47168 = (G.LEAST2_159 / num(kc_47165)); double h4_47169 = Jmax((num(r_47161) * num(({ const Value t97188 = get(c2_47159, NM(2564), SITE(63556)); truthy(t97188) ? t97188 : Value(0.24); }))), least_47168); Value I2_47170 = get(c2_47159, NM(2507), SITE(63557));
(void)({ const Value t97189 = k_47162; set(self, NM(53), t97189, SITE(63558)); t97189; });
if ((h4_47169 > (num(r_47161) * 0.42))) {
return undefined;
}
Value lab2_47171 = get(c2_47159, NM(2570), SITE(63559));
if (!truthy(lab2_47171)) {
(void)(lab2_47171 = (equal(k_47162, TX(5070)) ? listed({listed({lo_47163, TX(4038)}), listed({Value((num(add(lo_47163, hi_47164)) / 2.0)), TX(5154)}), listed({hi_47164, TX(5142)})}) : (equal(k_47162, TX(6419)) ? listed({listed({Value(8.0), TX(5144)}), listed({Value(12.0), TX(6400)}), listed({Value(16.0), TX(5146)})}) : (equal(k_47162, TX(4902)) ? ({ const Value t97191 = ({ Arr* t97190 = array(5); t97190->push(listed({Value(std::ceil(num(lo_47163))), Value(toStr(Value(std::fabs(std::ceil(num(lo_47163))))))})); t97190->push(listed({Value(0.0), TX(10)})); t97190->push(listed({Value(1.0), TX(4600)})); spread(t97190, (less(hi_47164, Value(2.0), 3) ? listed({listed({Value(2.0), TX(5611)})}) : Value(array()))); spread(t97190, (less(hi_47164, Value(3.0), 3) ? listed({listed({Value(3.0), TX(6401)})}) : Value(array()))); Value{t97190}; }); ({ const Value t97192[] = {Value(function(w6874, "", 3, {}, 2))}; invoke(t97191, NM(52), SITE(63560), t97192, uint32_t(1)); }); }) : listed({listed({lo_47163, Value(toStr(lo_47163))}), listed({hi_47164, Value(toStr(hi_47164))})})))));
}
if (((equal(k_47162, TX(5070)) && !truthy(get(c2_47159, NM(2570), SITE(63561)))) && less(({ const Value t97193 = G.U_21; ({ const Value t97194[] = {TX(4965), Value(100.0)}; invoke(t97193, NM(302), SITE(63562), t97194, uint32_t(2)); }); }), Value(150.0), 1))) {
(void)(lab2_47171 = listed({listed({lo_47163, TX(5536)}), listed({Value((num(add(lo_47163, hi_47164)) / 2.0)), TX(6420)}), listed({hi_47164, TX(6421)})}));
}
if ((equal(k_47162, TX(5072)) && equal(({ const Value t97195 = G.U_21; ({ const Value t97196[] = {TX(5045)}; invoke(t97195, NM(64), SITE(63563), t97196, uint32_t(1)); }); }), TX(6422)))) {
(void)(lab2_47171 = ({ const Value t97197 = lab2_47171; ({ const Value t97198[] = {Value(function(w6876, "", 1, {}, 2))}; invoke(t97197, NM(16), SITE(63564), t97198, uint32_t(1)); }); }));
}
Value put6_47172 = Value(array());
for (Walk t97199(lab2_47171); t97199.next();) { const Value t97200 = listOf(t97199.now()); Value v_47179 = element(t97200, 0.0); Value s2_47180 = element(t97200, 1.0);
{
Value a2_47181 = ({ const Value t97201 = self; ({ const Value t97202[] = {c2_47159, v_47179}; invoke(t97201, NM(2563), SITE(63565), t97202, uint32_t(2)); }); }); double C5_47182 = std::cos(num(a2_47181)); double q2_47183 = std::sin(num(a2_47181)); double wd_47184 = ((num(lengthOf(s2_47180, SITE(63566))) * 0.72) * h4_47169); double R3_47185 = (({ Value t97203 = get(c2_47159, NM(2569), SITE(63567)); (num(t97203) - (num(r_47161) * 0.2)); }) - (((std::fabs(C5_47182) * wd_47184) + (std::fabs(q2_47183) * h4_47169)) / 2.0)); Value e_47186 = listed({s2_47180, add(X_47166, Value((C5_47182 * R3_47185))), add(Y_47167, Value((q2_47183 * R3_47185))), Value(wd_47184)});
if (truthy(({ const Value t97204 = put6_47172; ({ const Value t97205[] = {Value(function(w6877, "", 1, {e_47186, Value(wd_47184), Value(h4_47169)}, 2))}; invoke(t97204, NM(304), SITE(63568), t97205, uint32_t(1)); }); }))) {
(void)({ const Value t97206 = put6_47172; ({ const Value t97207[] = {e_47186}; invoke(t97206, NM(2), SITE(63569), t97207, uint32_t(1)); }); });
}
}
}
for (Walk t97208(put6_47172); t97208.next();) { const Value t97209 = listOf(t97208.now()); Value s2_47188 = element(t97209, 0.0); Value a2_47189 = element(t97209, 1.0); Value b_47190 = element(t97209, 2.0);
(void)({ const Value t97210 = self; ({ const Value t97211[] = {p_47158, s2_47188, a2_47189, b_47190, Value(h4_47169), I2_47170, ({ Obj* t97212 = object(2); copyInto(t97212, get(c2_47159, NM(121), SITE(63570))); t97212->put(NM(2485), Value(0.0)); Value{t97212}; })}; invoke(t97210, NM(1744), SITE(63571), t97211, uint32_t(7)); }); });
}
bool top2_47173 = (std::fabs(({ Value t97213 = element(get(c2_47159, NM(95), SITE(63572)), 1.0); (num(t97213) - num(element(get(c2_47159, NM(95), SITE(63573)), 0.0))); })) > 200.0);
if (truthy(({ const Value t97215 = ({ const Value t97214 = get(c2_47159, NM(1503), SITE(63574)); !truthy(t97214) ? t97214 : Value(!equal(get(c2_47159, NM(2571), SITE(63575)), Value(0.0))); }); !truthy(t97215) ? t97215 : Value(!truthy(get(c2_47159, NM(82), SITE(63576)))); }))) {
{
double hi__47191 = ({ double t97217 = (num(r_47161) * 0.42); Jmin(t97217, ({ double t97216 = (num(r_47161) * 0.3); Jmax(t97216, (7.0 / num(kc_47165))); })); }); Value m3_47192 = ({ const Value t97218[] = {Value(((num(({ Value t97219 = element(get(c2_47159, NM(95), SITE(63577)), 0.0); add(t97219, element(get(c2_47159, NM(95), SITE(63578)), 1.0)); })) / 2.0) + 180.0))}; call(G.rad_152, undefined, t97218, uint32_t(1)); }); double d_47193 = (truthy(({ const Value t97221 = ({ const bool t97220 = top2_47173; t97220 ? Value(t97220) : element(get(c2_47159, NM(854), SITE(63579)), 0.0); }); truthy(t97221) ? t97221 : element(get(c2_47159, NM(854), SITE(63580)), 1.0); })) ? 0.5 : 0.52); Value iy_47194 = add(Y_47167, Value((num(({ const Value t97226 = ({ Value t97223; t97223 = ({ const Value t97224 = get(c2_47159, NM(2571), SITE(63581)); if (t97224.none()) goto L97222; element(t97224, 1.0); }); L97222: t97223; }); !t97226.none() ? t97226 : Value(((std::sin(num(m3_47192)) * d_47193) * (truthy(({ const Value t97225 = element(get(c2_47159, NM(854), SITE(63582)), 0.0); truthy(t97225) ? t97225 : element(get(c2_47159, NM(854), SITE(63583)), 1.0); })) ? 0.4 : 1.0))); })) * num(r_47161))));
(void)({ const Value t97227 = p_47158; ({ const Value t97228[] = {get(c2_47159, NM(1503), SITE(63584)), add(X_47166, Value((num(({ const Value t97233 = ({ Value t97230; t97230 = ({ const Value t97231 = get(c2_47159, NM(2571), SITE(63585)); if (t97231.none()) goto L97229; element(t97231, 0.0); }); L97229: t97230; }); !t97233.none() ? t97233 : Value(((std::cos(num(m3_47192)) * d_47193) * (truthy(({ const Value t97232 = element(get(c2_47159, NM(854), SITE(63586)), 0.0); truthy(t97232) ? t97232 : element(get(c2_47159, NM(854), SITE(63587)), 1.0); })) ? 0.4 : 1.0))); })) * num(r_47161)))), iy_47194, Value(hi__47191), ({ const Value t97234[] = {get(c2_47159, NM(239), SITE(63588)), get(c2_47159, NM(115), SITE(63589)), Value(0.85)}; call(ink_47160, undefined, t97234, uint32_t(3)); })}; invoke(t97227, NM(1503), SITE(63590), t97228, uint32_t(5)); }); });
if (equal(k_47162, TX(6423))) {
(void)({ const Value t97235 = p_47158; ({ const Value t97236[] = {TX(1440), add(X_47166, Value((num(r_47161) * 0.34))), iy_47194, Value((hi__47191 * 0.8)), ({ const Value t97237[] = {get(c2_47159, NM(239), SITE(63591)), get(c2_47159, NM(115), SITE(63592)), Value(0.85)}; call(ink_47160, undefined, t97237, uint32_t(3)); })}; invoke(t97235, NM(2553), SITE(63593), t97236, uint32_t(5)); }); });
}
}
} else {
if (truthy(({ const Value t97240 = ({ const Value t97239 = ({ const Value t97238 = get(c2_47159, NM(1503), SITE(63594)); !truthy(t97238) ? t97238 : Value(!equal(get(c2_47159, NM(2571), SITE(63595)), Value(0.0))); }); !truthy(t97239) ? t97239 : get(c2_47159, NM(82), SITE(63596)); }); !truthy(t97240) ? t97240 : Value(less(element(get(c2_47159, NM(82), SITE(63597)), 1.0), Value(3.0), 1)); }))) {
(void)({ const Value t97241 = p_47158; ({ const Value t97242[] = {get(c2_47159, NM(1503), SITE(63598)), X_47166, ({ Value t97243 = get(c2_47159, NM(241), SITE(63599)); add(t97243, Value((num(element(get(c2_47159, NM(82), SITE(63600)), 1.0)) * 0.27))); }), Value(({ double t97244 = (num(element(get(c2_47159, NM(82), SITE(63601)), 1.0)) * 0.3); Jmax(t97244, (7.0 / num(kc_47165))); })), ({ const Value t97245[] = {get(c2_47159, NM(239), SITE(63602)), get(c2_47159, NM(115), SITE(63603)), Value(0.85)}; call(ink_47160, undefined, t97245, uint32_t(3)); })}; invoke(t97241, NM(1503), SITE(63604), t97242, uint32_t(5)); }); });
} else {
if (((equal(k_47162, TX(4902)) && !equal(get(c2_47159, NM(2571), SITE(63605)), Value(0.0))) && ({ double t97246 = ((num(r_47161) * 0.3) * num(kc_47165)); (t97246 > G.LEAST2_159); }))) {
(void)({ const Value t97247 = p_47158; ({ const Value t97248[] = {TX(5145), X_47166, add(Y_47167, Value((num(r_47161) * 0.56))), Value(Jmax((num(r_47161) * 0.2), least_47168)), ({ const Value t97249[] = {get(c2_47159, NM(239), SITE(63606)), get(c2_47159, NM(115), SITE(63607)), Value(0.85)}; call(ink_47160, undefined, t97249, uint32_t(3)); }), TX(11), Value(500.0), Value(0.85)}; invoke(t97247, NM(2553), SITE(63608), t97248, uint32_t(8)); }); });
}
}
}
return undefined;
}
// lit 7990
Value w6885(const Call& c) { (void)c;     Value t_47266 = c[0]; 
return Value((({ Value t97505 = get(t_47266, NM(1394), SITE(63889)); equal(t97505, ({ 0.0; undefined; })); }) || less(get(t_47266, NM(1394), SITE(63890)), Value(0.0), 1)));
}
// mid 7999
Value w6889(const Call& c) { Globals& G = *now_; (void)c;     Value l_47270 = c[0]; Value f3_47271 = c[1]; 
if (!truthy(lengthOf(l_47270, SITE(63897)))) {
return Value(0.0);
}
Value a2_47272 = ({ const Value t97510 = ({ const Value t97509 = l_47270; invoke(t97509, NM(211), SITE(63898), nullptr, uint32_t(0)); }); ({ const Value t97511[] = {Value(function(w6890, "", 2, {}, 2))}; invoke(t97510, NM(67), SITE(63899), t97511, uint32_t(1)); }); });
return ({ const Value t97512[] = {element(a2_47272, ({ double t97513 = (num(lengthOf(a2_47272, SITE(63900))) - 1.0); Jmin(t97513, double(i32((num(lengthOf(a2_47272, SITE(63901))) * num(f3_47271))) | i32(0.0))); }))}; call(G.r1_202, undefined, t97512, uint32_t(1)); });
}
// function 8059
Value w6902(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_47288 = c[0]; 
return ({ const Value t97620 = self; ({ const Value t97621[] = {TX(6442), Value(toStr(({ const Value t97625 = ({ Value t97623; t97623 = ({ const Value t97624 = get(e_47288, NM(2604), SITE(63997)); if (t97624.none()) goto L97622; get(t97624, NM(1492), SITE(63998)); }); L97622: t97623; }); truthy(t97625) ? t97625 : get(e_47288, NM(2604), SITE(63999)); })))}; invoke(t97620, NM(2600), SITE(64000), t97621, uint32_t(2)); }); });
}
// event 8099
Value w6911(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_47298 = c[0]; Value d_47299 = c[1]; 
if (!truthy(get(self, NM(101), SITE(64028)))) {
return undefined;
}
Value at14_47300 = undefined;
{ try {
(void)(at14_47300 = ({ Value t97660; t97660 = ({ const Value t97661 = self; const Value t97662 = get(t97661, NM(520), SITE(64029)); if (t97662.none()) goto L97659; call(t97662, t97661, nullptr, uint32_t(0)); }); L97659: t97660; }));
}
 catch (Thrown& t97658) { (void)t97658; 
} }
(void)({ const Value t97663 = self; ({ const Value t97664[] = {made(SHAPE(1206), {k_47298, at14_47300, d_47299})}; invoke(t97663, NM(2), SITE(64030), t97664, uint32_t(1)); }); });
if (((less(lengthOf(get(self, NM(611), SITE(64031)), SITE(64032)), Value(30.0), 1) || equal(k_47298, TX(6447))) || equal(k_47298, TX(2750)))) {
(void)({ const bool t97665 = true; set(self, NM(2605), Value(t97665), SITE(64033)); t97665; });
}
return undefined;
}
// constructor 8337
Value w6942(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t97969 = self; invoke(t97969, NM(854), SITE(64343), nullptr, uint32_t(0)); });
(void)({ const Value t97970 = TX(2); set(self, NM(2638), t97970, SITE(64344)); t97970; });
(void)({ const double t97971 = 0.0; set(self, NM(12), Value(t97971), SITE(64345)); t97971; });
return self;
}
// box 11653
Value w7155(const Call& c) { (void)c; Value self = c.self;    Value a2_48418 = c[0]; Value b_48419 = c[1]; Value w_48420 = c[2]; Value h4_48421 = c[3]; Value f3_48422 = c[4]; Value s2_48423 = c[5]; 
(void)({ const Value t99765 = self; ({ const Value t99766[] = {listed({listed({a2_48418, b_48419}), listed({add(a2_48418, w_48420), b_48419}), listed({add(a2_48418, w_48420), add(b_48419, h4_48421)}), listed({a2_48418, add(b_48419, h4_48421)})}), f3_48422, s2_48423}; invoke(t99765, NM(245), SITE(65753), t99766, uint32_t(3)); }); });
return undefined;
}
// cross 12271
Value w7204(const Call& c) { (void)c;     Value P14_48800 = c[0]; Value a2_48801 = c[1]; Value b_48802 = c[2]; Value t100708 = c[3]; if (t100708.undef()) t100708 = Value(2.6); Value h4_48803 = t100708; 
return ({ const Value t100709 = P14_48800; ({ const Value t100710[] = {listed({listed({listed({a2_48801, Value((num(b_48802) - 0.4))}), listed({a2_48801, add(b_48802, h4_48803)})}), listed({listed({Value((num(a2_48801) - (num(h4_48803) * 0.3))), add(b_48802, Value((num(h4_48803) * 0.64)))}), listed({add(a2_48801, Value((num(h4_48803) * 0.3))), add(b_48802, Value((num(h4_48803) * 0.64)))})})}), listed({Value(92.0), Value(88.0), Value(78.0)}), Value(Jmax(1.0, (0.22 * num(get(P14_48800, NM(235), SITE(66399))))))}; invoke(t100709, NM(246), SITE(66400), t100710, uint32_t(3)); }); });
}
// function 12283
Value w7208(const Call& c) { (void)c;   const Value u_48820 = c.fn->held_()[0]; const Value w_48818 = c.fn->held_()[1]; const Value b_48817 = c.fn->held_()[2]; const double k_48822 = num(c.fn->held_()[3]);  const Value t100733 = listOf(c[0]); Value x_48823 = element(t100733, 0.0); Value y_48824 = element(t100733, 1.0); 
return listed({Value((num(u_48820) - (num(x_48823) * num(w_48818)))), add(b_48817, Value(((num(y_48824) * k_48822) * 1.5)))});
}
// has 16832
Value w7537(const Call& c) { (void)c;     Value R3_51139 = c[0]; 
return get(R3_51139, NM(390), SITE(70801));
}
// town 17338
Value w7578(const Call& c) { (void)c;     Value more7_51295 = c[0]; 
return ({ Obj* t107736 = object(27); t107736->put(NM(422), Value(0.0)); t107736->put(NM(70), Value(3000.0)); t107736->put(NM(474), Value(6.0)); t107736->put(NM(397), listed({Value(380.0), Value(500.0)})); t107736->put(NM(475), Value(2.0)); t107736->put(NM(288), Value(3.5)); t107736->put(NM(415), Value(55.0)); t107736->put(NM(416), Value(26.0)); t107736->put(NM(126), listed({Value(460.0), Value(1700.0)})); t107736->put(NM(437), Value(0.55)); t107736->put(NM(441), Value(6.0)); t107736->put(NM(273), Value(2.6)); t107736->put(NM(412), listed({TX(52)})); t107736->put(NM(99), Value(true)); t107736->put(NM(423), Value(5.0)); t107736->put(NM(350), Value(0.0)); t107736->put(NM(449), Value(array())); t107736->put(NM(364), listed({Value(88.0), Value(96.0), Value(72.0)})); t107736->put(NM(850), listed({listed({Value(96.0), Value(108.0), Value(64.0)}), listed({Value(122.0), Value(112.0), Value(74.0)})})); t107736->put(NM(1410), Value(0.3)); t107736->put(NM(339), listed({Value(118.0), Value(110.0), Value(94.0)})); t107736->put(NM(78), listed({Value(0.014), Value(90.0)})); t107736->put(NM(219), Value(0.28)); t107736->put(NM(86), Value(0.5)); t107736->put(NM(1356), Value(0.0)); t107736->put(NM(892), Value(function(w7579, "species", 1, {}, 2))); copyInto(t107736, more7_51295); Value{t107736}; });
}
// maytree 18032
Value w7619(const Call& c) { Globals& G = *now_; (void)c;     Value K_51467 = c[0]; Value q2_51468 = c[1]; Value T4_51469 = c[2]; 
Value P14_51470 = f126(K_51467, T4_51469, undefined); double h4_51471 = 17.0;
{ double e_51472 = 0.0;
for (; (e_51472 < 17.0); (e_51472 = (e_51472 + 1.0))) {
(void)({ const Value t108112 = P14_51470; ({ const Value t108113[] = {listed({listed({listed({Value(0.0), Value(((e_51472 * h4_51471) / 17.0))}), listed({Value(0.0), Value((((e_51472 + 1.0) * h4_51471) / 17.0))})})}), (truthy(double(i32(e_51472) & i32(1.0))) ? listed({Value(70.0), Value(122.0), Value(178.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)})), Value(Jmax(2.0, (0.3 * num(get(T4_51469, NM(235), SITE(71228))))))}; invoke(t108112, NM(246), SITE(71229), t108113, uint32_t(3)); }); });
} }
for (Walk t108114(listed({listed({Value((h4_51471 - 1.4)), Value(0.9)}), listed({Value((h4_51471 - 3.4)), Value(1.3)})})); t108114.next();) { const Value t108115 = listOf(t108114.now()); Value b_51473 = element(t108115, 0.0); Value r_51474 = element(t108115, 1.0);
{
(void)({ const Value t108116 = get(P14_51470, NM(128), SITE(71230)); invoke(t108116, NM(159), SITE(71231), nullptr, uint32_t(0)); });
(void)({ const Value t108117 = get(P14_51470, NM(128), SITE(71232)); ({ const Value t108118[] = {({ const Value t108119 = P14_51470; ({ const Value t108120[] = {Value(0.0)}; invoke(t108119, NM(83), SITE(71233), t108120, uint32_t(1)); }); }), ({ const Value t108121 = P14_51470; ({ const Value t108122[] = {b_51473}; invoke(t108121, NM(241), SITE(71234), t108122, uint32_t(1)); }); }), Value((num(r_51474) * num(get(T4_51469, NM(235), SITE(71235))))), Value((0.3 * num(get(T4_51469, NM(235), SITE(71236))))), Value(0.0), Value(0.0), Value(G.TAU7_392)}; invoke(t108117, NM(160), SITE(71237), t108118, uint32_t(7)); }); });
(void)({ Value t108126 = get(P14_51470, NM(128), SITE(71239)); ({ const Value t108125 = ({ const Value t108123 = T4_51469; ({ const Value t108124[] = {listed({Value(85.0), Value(104.0), Value(65.0)})}; invoke(t108123, NM(161), SITE(71238), t108124, uint32_t(1)); }); }); set(t108126, NM(158), t108125, SITE(71240)); t108125; }); });
(void)({ Value t108128 = get(P14_51470, NM(128), SITE(71242)); ({ const double t108127 = Jmax(1.4, (0.26 * num(get(T4_51469, NM(235), SITE(71241))))); set(t108128, NM(162), Value(t108127), SITE(71243)); t108127; }); });
(void)({ const Value t108129 = get(P14_51470, NM(128), SITE(71244)); invoke(t108129, NM(163), SITE(71245), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t108130 = P14_51470; ({ const Value t108131[] = {Value(0.0), Value((h4_51471 - 0.4)), Value(2.4), TX(105), Value(1.0)}; invoke(t108130, NM(261), SITE(71246), t108131, uint32_t(5)); }); });
{ double e_51475 = 0.0;
for (; (e_51475 < 5.0); (e_51475 = (e_51475 + 1.0))) {
for (Walk t108133(listed({Value((-1.0)), Value(1.0)})); t108133.next();) { Value d_51476 = t108133.now();
{
(void)({ const Value t108134 = P14_51470; ({ const Value t108135[] = {listed({listed({listed({Value(0.0), Value((4.6 + (e_51475 * 1.7)))}), listed({Value((num(d_51476) * 1.5)), Value((4.6 + (e_51475 * 1.7)))})})}), get(P14_51470, NM(239), SITE(71247)), Value(0.8)}; invoke(t108134, NM(246), SITE(71248), t108135, uint32_t(3)); }); });
(void)({ const Value t108136 = P14_51470; ({ const Value t108137[] = {Value((less(d_51476, Value(0.0), 0) ? (-1.6) : 0.75)), Value((4.7 + (e_51475 * 1.7))), Value(0.85), Value(0.9), ({ Value t108139 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(214.0), Value(176.0), Value(74.0)}), listed({Value(90.0), Value(128.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(76.0)})}); element(t108139, Jmod(({ double t108138 = (e_51475 * 2.0); (t108138 + (less(d_51476, Value(0.0), 1) ? 1.0 : 0.0)); }), 4.0)); })}; invoke(t108136, NM(82), SITE(71249), t108137, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 18591
Value w7667(const Call& c) { Globals& G = *now_; (void)c;   const Value g_51792 = c.fn->held_()[0]; const Value late3_51789 = c.fn->held_()[1]; const Value b_51791 = c.fn->held_()[2]; const double on13_51788 = num(c.fn->held_()[3]);  Value v_51793 = c[0]; Value q2_51794 = c[1]; 
return ({ const Value t109082[] = {({ const Value t109083[] = {v_51793, element(g_51792, q2_51794), Value((0.6 * num(late3_51789)))}; call(G.mix3_223, undefined, t109083, uint32_t(3)); }), element(b_51791, q2_51794), Value(on13_51788)}; call(G.mix3_223, undefined, t109082, uint32_t(3)); });
}
// rest 21596
Value w7817(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_52307 = c[0]; Value t_52308 = c[1]; 
Value T4_52309 = get(self, NM(830), SITE(72958)); Value S37_52310 = get(self, NM(2711), SITE(72959)); Value M7_52311 = get(self, NM(611), SITE(72960)); Value here3_52313 = ({ const Value t110320[] = {get(T4_52309, NM(183), SITE(72961))}; construct(global(NM(454), SITE(72962)), t110320, uint32_t(1)); }); Value drop3_52314 = Value(function(w7819, "drop3", 1, {M7_52311, t_52308, self}, 2));
for (Walk t110321(({ const Value t110322 = M7_52311; invoke(t110322, NM(442), SITE(72963), nullptr, uint32_t(0)); })); t110321.next();) { Value o_52318 = t110321.now();
if (truthy(({ const Value t110329 = ({ const Value t110328 = ({ const bool t110325 = !truthy(({ const Value t110323 = here3_52313; ({ const Value t110324[] = {o_52318}; invoke(t110323, NM(57), SITE(72964), t110324, uint32_t(1)); }); })); t110325 ? Value(t110325) : get(o_52318, NM(523), SITE(72965)); }); truthy(t110328) ? t110328 : ({ const Value t110326 = S37_52310; ({ const Value t110327[] = {o_52318}; invoke(t110326, NM(57), SITE(72966), t110327, uint32_t(1)); }); }); }); truthy(t110329) ? t110329 : Value((f7818(o_52318, T4_52309) > 470.0)); }))) {
(void)({ const Value t110330[] = {o_52318}; call(drop3_52314, undefined, t110330, uint32_t(1)); });
}
}
Value wait_52315 = ({ const Value t110333 = ({ const Value t110331 = get(T4_52309, NM(183), SITE(72967)); ({ const Value t110332[] = {Value(function(w7820, "", 1, {S37_52310, M7_52311, T4_52309}, 2))}; invoke(t110331, NM(52), SITE(72968), t110332, uint32_t(1)); }); }); ({ const Value t110334[] = {Value(function(w7821, "", 2, {T4_52309}, 2))}; invoke(t110333, NM(67), SITE(72969), t110334, uint32_t(1)); }); });
(void)({ const Value t110337 = ({ const Value t110335 = get(self, NM(12), SITE(72970)); ({ const Value t110336[] = {Value(function(w7822, "", 1, {out10_52307, t_52308, self}, 2))}; invoke(t110335, NM(52), SITE(72971), t110336, uint32_t(1)); }); }); set(self, NM(12), t110337, SITE(72972)); t110337; });
for (Walk t110338(wait_52315); t110338.next();) { Value o_52323 = t110338.now();
{
if (!truthy(lengthOf(get(self, NM(470), SITE(72973)), SITE(72974)))) {
{
Value far7_52324 = null;
for (Walk t110339(({ const Value t110340 = M7_52311; invoke(t110340, NM(442), SITE(72975), nullptr, uint32_t(0)); })); t110339.next();) { Value q2_52325 = t110339.now();
if ((!truthy(far7_52324) || ({ double t110341 = f7818(q2_52325, T4_52309); (t110341 > f7818(far7_52324, T4_52309)); }))) {
(void)(far7_52324 = q2_52325);
}
}
if (truthy(({ const Value t110343 = far7_52324; !truthy(t110343) ? t110343 : Value(({ double t110342 = f7818(far7_52324, T4_52309); (t110342 > (f7818(o_52323, T4_52309) + 40.0)); })); }))) {
(void)({ const Value t110344[] = {far7_52324}; call(drop3_52314, undefined, t110344, uint32_t(1)); });
}
break;
}
}
(void)({ const Value t110345 = M7_52311; ({ const Value t110346[] = {o_52323, ({ const Value t110347 = get(self, NM(470), SITE(72976)); invoke(t110347, NM(242), SITE(72977), nullptr, uint32_t(0)); })}; invoke(t110345, NM(179), SITE(72978), t110346, uint32_t(2)); }); });
}
}
for (Walk t110348(M7_52311); t110348.next();) { const Value t110349 = listOf(t110348.now()); Value o_52326 = element(t110349, 0.0); Value id_52327 = element(t110349, 1.0);
{
double full_52328 = ({ Value t110350 = get(o_52326, NM(594), SITE(72979)); (num(t110350) / Jmax(5.0, num(get(o_52326, NM(167), SITE(72980))))); }); Value pull2_52329 = ({ Value t110353 = ({ const Value t110351 = get(o_52326, NM(95), SITE(72981)); truthy(t110351) ? t110351 : Value(0.0); }); add(t110353, Value((full_52328 * Jpow(({ Value t110352 = get(o_52326, NM(167), SITE(72982)); (num(t110352) / num(get(o_52326, NM(13), SITE(72983)))); }), 3.0)))); });
(void)({ const Value t110354 = out10_52307; ({ const Value t110355[] = {made(SHAPE(1324), {id_52327, ({ const Value t110356[] = {o_52326}; call(G.rush_748, undefined, t110356, uint32_t(1)); }), Value(({ Value t110357 = get(o_52326, NM(77), SITE(72984)); (num(t110357) - num(get(T4_52309, NM(77), SITE(72985)))); })), ({ const Value t110358 = get(T4_52309, NM(1333), SITE(72986)); ({ const Value t110359[] = {o_52326}; invoke(t110358, NM(84), SITE(72987), t110359, uint32_t(1)); }); }), Value(({ Value t110360 = get(o_52326, NM(167), SITE(72988)); (num(t110360) * num(get(o_52326, NM(114), SITE(72989)))); })), ({ const Value t110361[] = {Value((num(pull2_52329) / full_52328)), Value(0.04), Value(1.0)}; call(G.clamp4_222, undefined, t110361, uint32_t(3)); })})}; invoke(t110354, NM(2), SITE(72990), t110355, uint32_t(1)); }); });
}
}
return undefined;
}
// drive 24924
Value w8075(const Call& c) { Globals& G = *now_; (void)c;     Value t_53783 = c[0]; 
return made(SHAPE(1374), {Value(0.47), Value((-0.06)), listed({Value(0.42), Value(((-0.2) + (0.01 * num(({ const Value t114630[] = {Value((num(t_53783) * 5.0))}; call(G.sin2_846, undefined, t114630, uint32_t(1)); })))))}), listed({Value(0.4), Value((-0.22))}), listed({listed({Value(0.62), Value(0.08)}), listed({Value(0.56), Value(0.1)})}), Value((0.04 * num(({ const Value t114631[] = {Value((num(t_53783) * 0.8))}; call(G.sin2_846, undefined, t114631, uint32_t(1)); }))))});
}
// fall 25046
Value w8152(const Call& c) { Globals& G = *now_; (void)c;     Value t_53870 = c[0]; 
Value u_53871 = ({ const Value t114789[] = {t_53870, Value(0.0), Value(0.45)}; call(G.ease2_856, undefined, t114789, uint32_t(3)); });
return made(SHAPE(1403), {Value(((-1.35) * num(u_53871))), ({ const Value t114790[] = {Value(0.9), Value(0.16), Value((num(u_53871) * num(u_53871)))}; call(G.mix4_855, undefined, t114790, uint32_t(3)); }), listed({Value(0.4), Value(0.1)}), listed({Value((-0.3)), Value(0.2)}), listed({({ const Value t114791[] = {listed({Value(0.08), Value((-0.85))}), listed({Value(0.03), Value((-0.6))}), u_53871}; call(G.mid2_858, undefined, t114791, uint32_t(3)); }), ({ const Value t114792[] = {listed({Value((-0.07)), Value((-0.85))}), listed({Value(0.09), Value((-0.68))}), u_53871}; call(G.mid2_858, undefined, t114792, uint32_t(3)); })}), Value(1.0)});
}
// gun 25053
Value w8155(const Call& c) { Globals& G = *now_; (void)c;     Value t_53874 = c[0]; 
return made(SHAPE(1373), {Value(0.5), Value((-0.06)), Value((0.2 + (0.012 * num(({ const Value t114794[] = {Value((num(t_53874) * 60.0))}; call(G.sin2_846, undefined, t114794, uint32_t(1)); }))))), listed({Value((0.44 + (0.006 * num(({ const Value t114795[] = {Value((num(t_53874) * 70.0))}; call(G.sin2_846, undefined, t114795, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.36), Value((-0.38))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.26)});
}
// macaqueWalk 28664
Value w8211(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54112 = c[0]; Value x_54113 = c[1]; Value y_54114 = c[2]; Value m3_54115 = c[3]; Value o_54116 = c[4]; 
return f713(c2_54112, x_54113, y_54114, m3_54115, o_54116, get(G.KINDS3_938, NM(2812), SITE(77849)), 1.0);
}
// function 28713
Value w8221(const Call& c) { (void)c;   const double X_54126 = num(c.fn->held_()[0]); const double Y_54127 = num(c.fn->held_()[1]);  Value p_54131 = c[0]; 
return Value(({ double t115219 = (num(element(p_54131, 0.0)) - X_54126); Jhypot(t115219, (num(element(p_54131, 1.0)) - Y_54127)); }));
}
// pay 29688
static Sleeper g8330(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_54521 = c[0]; 
Value S37_54522 = get(a2_54521, NM(601), SITE(78521)); Value p_54523 = get(self, NM(221), SITE(78522));
if (!truthy(({ const Value t116032 = get(self, NM(554), SITE(78523)); ({ const Value t116033[] = {a2_54521}; invoke(t116032, NM(277), SITE(78524), t116033, uint32_t(1)); }); }))) {
(void)({ const Value t116034 = get(self, NM(554), SITE(78525)); ({ const Value t116035[] = {a2_54521}; invoke(t116034, NM(2), SITE(78526), t116035, uint32_t(1)); }); });
}
Value at14_54524 = Value((-1.0)); Value t_54525 = Value(0.0);
while ((less(t_54525, Value(50.0), 0) && !truthy(get(self, NM(2818), SITE(78527))))) {
{
Value n3_54527 = ({ const Value t116036 = get(self, NM(554), SITE(78528)); ({ const Value t116037[] = {a2_54521}; invoke(t116036, NM(357), SITE(78529), t116037, uint32_t(1)); }); });
if (less(n3_54527, Value(0.0), 0)) {
break;
}
if (!equal(n3_54527, at14_54524)) {
{
(void)(at14_54524 = n3_54527);
(void)(co_await Each{({ const Value t116038 = a2_54521; ({ const Value t116039[] = {Value(({ Value t116041 = get(p_54523, NM(863), SITE(78530)); (num(t116041) - ({ double t116040 = ((num(get(p_54523, NM(77), SITE(78531))) * 0.72) * num(n3_54527)); (t116040 * (less(n3_54527, Value(2.0), 1) ? 0.6 : 1.0)); })); })), Value(({ Value t116042 = get(G.IN_1051, NM(871), SITE(78532)); (num(t116042) - (0.16 * double(i32(num(n3_54527)) & i32(1.0)))); })), made(SHAPE(1420), {Value(true)})}; invoke(t116038, NM(918), SITE(78533), t116039, uint32_t(3)); }); })});
(void)({ const Value t116043 = get(p_54523, NM(77), SITE(78534)); set(a2_54521, NM(114), t116043, SITE(78535)); t116043; });
(void)({ const Value t116046 = (truthy(n3_54527) ? ({ const Value t116044 = S37_54522; ({ const Value t116045[] = {TX(60), TX(941), TX(59)}; invoke(t116044, NM(919), SITE(78536), t116045, uint32_t(3)); }); }) : TX(58)); set(a2_54521, NM(113), t116046, SITE(78537)); t116046; });
}
} else {
if (!truthy(n3_54527)) {
break;
}
}
(void)(t_54525 = ({ Value t116047 = t_54525; add(t116047, (co_await Rest{undefined})); }));
}
}
if (!truthy(get(self, NM(2818), SITE(78538)))) {
{
(void)({ const Value t116048 = a2_54521; set(self, NM(2817), t116048, SITE(78539)); t116048; });
(void)({ const Value t116049 = get(p_54523, NM(77), SITE(78540)); set(a2_54521, NM(114), t116049, SITE(78541)); t116049; });
(void)(co_await Each{({ const Value t116050 = a2_54521; ({ const Value t116051[] = {TX(58), ({ const Value t116052 = S37_54522; ({ const Value t116053[] = {Value(1.4), Value(3.0)}; invoke(t116052, NM(115), SITE(78542), t116053, uint32_t(2)); }); })}; invoke(t116050, NM(922), SITE(78543), t116051, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t116054 = a2_54521; ({ const Value t116055[] = {TX(180), ({ const Value t116056 = S37_54522; ({ const Value t116057[] = {Value(1.0), Value(2.0)}; invoke(t116056, NM(115), SITE(78544), t116057, uint32_t(2)); }); })}; invoke(t116054, NM(922), SITE(78545), t116055, uint32_t(2)); }); })});
(void)({ const Value t116058 = S37_54522; ({ const Value t116059[] = {TX(6712), Value((-28.0)), a2_54521}; invoke(t116058, NM(902), SITE(78546), t116059, uint32_t(3)); }); });
(void)({ const Value t116061 = add(({ const Value t116060 = get(self, NM(2819), SITE(78547)); truthy(t116060) ? t116060 : Value(0.0); }), Value(1.0)); set(self, NM(2819), t116061, SITE(78548)); t116061; });
(void)(co_await Each{({ const Value t116062 = a2_54521; ({ const Value t116063[] = {TX(470), ({ const Value t116064 = S37_54522; ({ const Value t116065[] = {Value(0.8), Value(1.4)}; invoke(t116064, NM(115), SITE(78549), t116065, uint32_t(2)); }); })}; invoke(t116062, NM(922), SITE(78550), t116063, uint32_t(2)); }); })});
if (truthy(({ const Value t116066 = S37_54522; ({ const Value t116067[] = {Value(0.3)}; invoke(t116066, NM(221), SITE(78551), t116067, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t116068 = a2_54521; ({ const Value t116069[] = {TX(731), Value(1.6)}; invoke(t116068, NM(922), SITE(78552), t116069, uint32_t(2)); }); })});
}
}
}
(void)({ const Value t116070 = null; set(self, NM(2817), t116070, SITE(78553)); t116070; });
(void)({ const Value t116071 = TX(61); set(a2_54521, NM(113), t116071, SITE(78554)); t116071; });
Value i_54526 = ({ const Value t116072 = get(self, NM(554), SITE(78555)); ({ const Value t116073[] = {a2_54521}; invoke(t116072, NM(357), SITE(78556), t116073, uint32_t(1)); }); });
if (less(i_54526, Value(0.0), 3)) {
(void)({ const Value t116074 = get(self, NM(554), SITE(78557)); ({ const Value t116075[] = {i_54526, Value(1.0)}; invoke(t116074, NM(318), SITE(78558), t116075, uint32_t(2)); }); });
}
co_return undefined;
}
Value w8330(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8330(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// guest 29826
static Sleeper g8343(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_54563 = c[0]; Value there2_54564 = c[1]; Value t116260 = c[2]; if (t116260.undef()) t116260 = Value(0.0); Value i_54565 = t116260; 
Value p_54566 = get(self, NM(221), SITE(78712));
Value a2_54567 = undefined;
if (truthy(there2_54564)) {
{
(void)(a2_54567 = ({ const Value t116261 = S37_54563; ({ const Value t116262[] = {({ const Value t116263 = S37_54563; ({ const Value t116264[] = {TX(684)}; invoke(t116263, NM(909), SITE(78713), t116264, uint32_t(1)); }); }), ({ Value t116265 = get(p_54566, NM(862), SITE(78714)); add(t116265, Value((truthy(double(i32(num(i_54565)) & i32(1.0))) ? (-0.6) : 0.6))); }), get(G.IN_1051, NM(359), SITE(78715))}; invoke(t116261, NM(448), SITE(78716), t116262, uint32_t(3)); }); }));
(void)({ const bool t116266 = true; set(a2_54567, NM(431), Value(t116266), SITE(78717)); t116266; });
if (equal(get(a2_54567, NM(57), SITE(78718)), TX(6714))) {
(void)({ Value t116268 = a2_54567; ({ const Value t116267 = ({ 0.0; undefined; }); set(t116268, NM(57), t116267, SITE(78719)); t116267; }); });
}
if (truthy(({ const Value t116275 = ({ const bool t116272 = !looseEqual(get(p_54566, NM(830), SITE(78720)), null); !t116272 ? Value(t116272) : ({ const bool t116271 = equal(i_54565, Value(0.0)); t116271 ? Value(t116271) : ({ const Value t116269 = S37_54563; ({ const Value t116270[] = {Value(0.35)}; invoke(t116269, NM(221), SITE(78721), t116270, uint32_t(1)); }); }); }); }); !truthy(t116275) ? t116275 : ({ const Value t116273 = get(self, NM(959), SITE(78722)); ({ const Value t116274[] = {null}; invoke(t116273, NM(277), SITE(78723), t116274, uint32_t(1)); }); }); }))) {
{
(void)({ Value t116278 = a2_54567; ({ const Value t116277 = ({ Value t116276 = get(p_54566, NM(830), SITE(78724)); add(t116276, Value((truthy(element(get(self, NM(959), SITE(78725)), 0.0)) ? 0.62 : (-0.62)))); }); set(t116278, NM(7), t116277, SITE(78726)); t116277; }); });
(void)({ Value t116280 = a2_54567; ({ const Value t116279 = add(get(G.IN_1051, NM(359), SITE(78727)), Value(0.3)); set(t116280, NM(108), t116279, SITE(78728)); t116279; }); });
(void)(co_await Each{({ const Value t116281 = self; ({ const Value t116282[] = {a2_54567, ({ const Value t116283 = S37_54563; ({ const Value t116284[] = {Value(20.0), Value(80.0)}; invoke(t116283, NM(115), SITE(78729), t116284, uint32_t(2)); }); })}; invoke(t116281, NM(769), SITE(78730), t116282, uint32_t(2)); }); })});
}
} else {
{
Value q2_54568 = ({ const Value t116285 = self; ({ const Value t116286[] = {S37_54563}; invoke(t116285, NM(826), SITE(78731), t116286, uint32_t(1)); }); });
(void)({ Value t116288 = a2_54567; ({ const Value t116287 = get(q2_54568, NM(7), SITE(78732)); set(t116288, NM(7), t116287, SITE(78733)); t116287; }); });
(void)({ Value t116290 = a2_54567; ({ const Value t116289 = get(q2_54568, NM(108), SITE(78734)); set(t116290, NM(108), t116289, SITE(78735)); t116289; }); });
(void)(co_await Each{({ const Value t116291 = a2_54567; ({ const Value t116292[] = {({ const Value t116293 = S37_54563; ({ const Value t116294[] = {TX(180), TX(988), TX(762)}; invoke(t116293, NM(919), SITE(78736), t116294, uint32_t(3)); }); }), ({ const Value t116295 = S37_54563; ({ const Value t116296[] = {Value(1.0), Value(5.0)}; invoke(t116295, NM(115), SITE(78737), t116296, uint32_t(2)); }); })}; invoke(t116291, NM(922), SITE(78738), t116292, uint32_t(2)); }); })});
}
}
}
} else {
(void)(a2_54567 = ({ const Value t116297 = S37_54563; ({ const Value t116298[] = {TX(684), ({ const Value t116299 = S37_54563; ({ const Value t116300[] = {TX(12), TX(9)}; invoke(t116299, NM(919), SITE(78739), t116300, uint32_t(2)); }); }), Value(23.7)}; invoke(t116297, NM(920), SITE(78740), t116298, uint32_t(3)); }); }));
}
if (!truthy(there2_54564)) {
{
(void)(co_await Each{({ const Value t116301 = a2_54567; ({ const Value t116302[] = {get(p_54566, NM(862), SITE(78741)), Value(24.2)}; invoke(t116301, NM(918), SITE(78742), t116302, uint32_t(2)); }); })});
(void)({ const Value t116303 = S37_54563; ({ const Value t116304[] = {TX(1136), Value((-20.0)), a2_54567}; invoke(t116303, NM(902), SITE(78743), t116304, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t116305 = self; ({ const Value t116306[] = {a2_54567, ({ const Value t116307 = S37_54563; ({ const Value t116308[] = {Value(9.0), Value(38.0)}; invoke(t116307, NM(115), SITE(78744), t116308, uint32_t(2)); }); })}; invoke(t116305, NM(2821), SITE(78745), t116306, uint32_t(2)); }); })});
if (truthy(({ const bool t116311 = !truthy(there2_54564); !t116311 ? Value(t116311) : ({ const Value t116309 = S37_54563; ({ const Value t116310[] = {Value(0.6)}; invoke(t116309, NM(221), SITE(78746), t116310, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t116312 = self; ({ const Value t116313[] = {a2_54567, ({ const Value t116314 = S37_54563; ({ const Value t116315[] = {Value(40.0), Value(150.0)}; invoke(t116314, NM(115), SITE(78747), t116315, uint32_t(2)); }); })}; invoke(t116312, NM(769), SITE(78748), t116313, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t116316 = a2_54567; ({ const Value t116317[] = {get(p_54566, NM(862), SITE(78749)), Value(24.2)}; invoke(t116316, NM(918), SITE(78750), t116317, uint32_t(2)); }); })});
(void)({ const Value t116318 = S37_54563; ({ const Value t116319[] = {TX(1136), Value((-22.0)), a2_54567}; invoke(t116318, NM(902), SITE(78751), t116319, uint32_t(3)); }); });
if (truthy(({ const Value t116320 = S37_54563; ({ const Value t116321[] = {Value(0.25)}; invoke(t116320, NM(221), SITE(78752), t116321, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t116322 = a2_54567; ({ const Value t116323[] = {({ const Value t116324 = S37_54563; ({ const Value t116325[] = {TX(674), TX(59), TX(675), TX(730)}; invoke(t116324, NM(919), SITE(78753), t116325, uint32_t(4)); }); }), ({ const Value t116326 = S37_54563; ({ const Value t116327[] = {Value(3.0), Value(9.0)}; invoke(t116326, NM(115), SITE(78754), t116327, uint32_t(2)); }); }), made(SHAPE(104), {({ const Value t116328 = S37_54563; ({ const Value t116329[] = {TX(623), TX(59), TX(676)}; invoke(t116328, NM(919), SITE(78755), t116329, uint32_t(3)); }); })})}; invoke(t116322, NM(922), SITE(78756), t116323, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t116330 = a2_54567; ({ const Value t116331[] = {Value(0.0), made(SHAPE(474), {Value(23.7)})}; invoke(t116330, NM(924), SITE(78757), t116331, uint32_t(2)); }); })});
co_return undefined;
}
Value w8343(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8343(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// P14 30278
Value f8348(Value q2_54581, Value mixc16_54578, Value L3_54579) { Globals& G = *now_; 
Value o_54582 = ({ const Value t116344[] = {({ const Value t116345 = L3_54579; ({ const Value t116346[] = {q2_54581}; invoke(t116345, NM(267), SITE(78769), t116346, uint32_t(1)); }); }), get(L3_54579, NM(78), SITE(78770)), Value(0.12)}; call(mixc16_54578, undefined, t116344, uint32_t(3)); });
return (less(get(L3_54579, NM(203), SITE(78772)), Value(0.01), 1) ? ({ const Value t116347[] = {o_54582, ({ const Value t116348[] = {q2_54581}; call(G.lampOn_1059, undefined, t116348, uint32_t(1)); }), Value((0.42 * num(get(L3_54579, NM(203), SITE(78771)))))}; call(mixc16_54578, undefined, t116347, uint32_t(3)); }) : o_54582);
}
Value w8348(const Call& c) { (void)c; const Value mixc16_54578 = c.fn->held_()[0]; const Value L3_54579 = c.fn->held_()[1]; return Value(f8348(c[0], mixc16_54578, L3_54579)); }
// glow 30282
Value w8349(const Call& c) { (void)c;   const Value css12_54577 = c.fn->held_()[0]; const Value L3_54579 = c.fn->held_()[1];  Value t116349 = c[0]; if (t116349.undef()) t116349 = Value(1.0); Value al_54583 = t116349; 
return ({ const Value t116350[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L3_54579, NM(203), SITE(78773))))) * num(al_54583)))}; call(css12_54577, undefined, t116350, uint32_t(2)); });
}
// function 30880
Value w8415(const Call& c) { Globals& G = *now_; (void)c;   const Value K_54845 = c.fn->held_()[0];  Value q2_54846 = c[0]; 
Value o_54847 = ({ const Value t117349 = K_54845; ({ const Value t117350[] = {({ const Value t117351 = get(K_54845, NM(171), SITE(79717)); ({ const Value t117352[] = {q2_54846}; invoke(t117351, NM(267), SITE(79718), t117352, uint32_t(1)); }); }), get(get(K_54845, NM(171), SITE(79719)), NM(78), SITE(79720)), Value(0.12)}; invoke(t117349, NM(234), SITE(79721), t117350, uint32_t(3)); }); });
return (less(get(get(K_54845, NM(171), SITE(79725)), NM(203), SITE(79726)), Value(0.01), 1) ? ({ const Value t117353 = K_54845; ({ const Value t117354[] = {o_54847, ({ const Value t117355[] = {q2_54846}; call(G.lampOn_1059, undefined, t117355, uint32_t(1)); }), Value((0.3 * num(get(get(K_54845, NM(171), SITE(79722)), NM(203), SITE(79723)))))}; invoke(t117353, NM(234), SITE(79724), t117354, uint32_t(3)); }); }) : o_54847);
}
// function 35739
static Sleeper g8513(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55148 = c[0]; 
Value a2_55149 = ({ const Value t118904 = S37_55148; ({ const Value t118905[] = {TX(944), TX(12)}; invoke(t118904, NM(920), SITE(80861), t118905, uint32_t(2)); }); }); Value b_55150 = ({ const Value t118906 = S37_55148; ({ const Value t118907[] = {TX(721), TX(12)}; invoke(t118906, NM(920), SITE(80862), t118907, uint32_t(2)); }); });
(void)({ const Value t118908 = b_55150; const Value t118910 = get(t118908, NM(7), SITE(80863)); const double t118911 = (num(t118910) - 1.0); set(t118908, NM(7), Value(t118911), SITE(80864)); t118911; });
Value m3_55151 = ({ const Value t118912 = S37_55148; ({ const Value t118913[] = {({ const Value t118914 = S37_55148; ({ const Value t118915[] = {TX(886), TX(672), TX(671)}; invoke(t118914, NM(919), SITE(80865), t118915, uint32_t(3)); }); }), TX(12)}; invoke(t118912, NM(920), SITE(80866), t118913, uint32_t(2)); }); });
(void)({ const Value t118916 = m3_55151; const Value t118918 = get(t118916, NM(7), SITE(80867)); const double t118919 = (num(t118918) - 2.4); set(t118916, NM(7), Value(t118919), SITE(80868)); t118919; });
(void)({ const Value t118920 = S37_55148; ({ const Value t118921[] = {({ const Value t118922 = m3_55151; ({ const Value t118923[] = {Value((num(get(S37_55148, NM(7), SITE(80869))) - 2.0)), get(S37_55148, NM(108), SITE(80870))}; invoke(t118922, NM(918), SITE(80871), t118923, uint32_t(2)); }); })}; invoke(t118920, NM(317), SITE(80872), t118921, uint32_t(1)); }); });
{ double i_55152 = 0.0;
for (; (i_55152 < 6.0); (i_55152 = (i_55152 + 1.0))) {
{
Value x_55153 = ({ Value t118927 = get(S37_55148, NM(7), SITE(80873)); add(t118927, ({ const Value t118925 = S37_55148; ({ const Value t118926[] = {Value((-3.0)), Value(3.0)}; invoke(t118925, NM(115), SITE(80874), t118926, uint32_t(2)); }); })); });
if (truthy(({ const Value t118928 = S37_55148; ({ const Value t118929[] = {Value(0.35)}; invoke(t118928, NM(221), SITE(80875), t118929, uint32_t(1)); }); }))) {
(void)({ const Value t118930 = S37_55148; ({ const Value t118931[] = {TX(958), Value((-18.0)), a2_55149}; invoke(t118930, NM(902), SITE(80876), t118931, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t118932 = S37_55148; ({ const Value t118933[] = {({ const Value t118934 = a2_55149; ({ const Value t118935[] = {x_55153, get(S37_55148, NM(108), SITE(80877)), made(SHAPE(191), {Value(true)})}; invoke(t118934, NM(918), SITE(80878), t118935, uint32_t(3)); }); }), ({ const Value t118936 = b_55150; ({ const Value t118937[] = {add(x_55153, Value((truthy(double(i32(i_55152) & i32(1.0))) ? 0.8 : (-0.8)))), get(S37_55148, NM(108), SITE(80879)), made(SHAPE(191), {Value(true)})}; invoke(t118936, NM(918), SITE(80880), t118937, uint32_t(3)); }); })}; invoke(t118932, NM(270), SITE(80881), t118933, uint32_t(2)); }); })});
if (truthy(({ const Value t118938 = S37_55148; ({ const Value t118939[] = {Value(0.12)}; invoke(t118938, NM(221), SITE(80882), t118939, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t118940 = a2_55149; ({ const Value t118941[] = {TX(1005), Value(1.6)}; invoke(t118940, NM(922), SITE(80883), t118941, uint32_t(2)); }); })});
(void)({ const Value t118942 = S37_55148; ({ const Value t118943[] = {TX(1222), Value((-18.0)), a2_55149}; invoke(t118942, NM(902), SITE(80884), t118943, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118944 = S37_55148; ({ const Value t118945[] = {({ const Value t118946 = m3_55151; ({ const Value t118947[] = {Value((num(get(a2_55149, NM(7), SITE(80885))) - 0.5)), get(S37_55148, NM(108), SITE(80886)), made(SHAPE(191), {Value(true)})}; invoke(t118946, NM(918), SITE(80887), t118947, uint32_t(3)); }); }), ({ const Value t118948 = a2_55149; ({ const Value t118949[] = {TX(1117), Value(2.0)}; invoke(t118948, NM(922), SITE(80888), t118949, uint32_t(2)); }); })}; invoke(t118944, NM(270), SITE(80889), t118945, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118950 = S37_55148; ({ const Value t118951[] = {({ const Value t118952 = m3_55151; ({ const Value t118953[] = {TX(1116), Value(4.0)}; invoke(t118952, NM(922), SITE(80890), t118953, uint32_t(2)); }); }), ({ const Value t118954 = a2_55149; ({ const Value t118955[] = {TX(1117), Value(3.5)}; invoke(t118954, NM(922), SITE(80891), t118955, uint32_t(2)); }); })}; invoke(t118950, NM(270), SITE(80892), t118951, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const Value t118956 = m3_55151; ({ const Value t118957[] = {a2_55149}; invoke(t118956, NM(91), SITE(80893), t118957, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118958 = m3_55151; ({ const Value t118959[] = {TX(959), Value(2.0)}; invoke(t118958, NM(922), SITE(80894), t118959, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118960 = S37_55148; ({ const Value t118961[] = {({ const Value t118962 = m3_55151; ({ const Value t118963[] = {Value(1.0)}; invoke(t118962, NM(924), SITE(80895), t118963, uint32_t(1)); }); }), ({ const Value t118964 = a2_55149; ({ const Value t118965[] = {Value(1.0)}; invoke(t118964, NM(924), SITE(80896), t118965, uint32_t(1)); }); }), ({ const Value t118966 = b_55150; ({ const Value t118967[] = {Value(1.0)}; invoke(t118966, NM(924), SITE(80897), t118967, uint32_t(1)); }); })}; invoke(t118960, NM(270), SITE(80898), t118961, uint32_t(3)); }); })});
co_return undefined;
}
Value w8513(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8513(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35852
static Sleeper g8522(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55171 = c[0]; 
Value a2_55172 = ({ const Value t119148 = S37_55171; ({ const Value t119149[] = {TX(684)}; invoke(t119148, NM(920), SITE(81024), t119149, uint32_t(1)); }); }); Value n3_55173 = ({ const Value t119150 = S37_55171; ({ const Value t119151[] = {Value(1.0), Value(2.0), Value(3.0), Value(5.0)}; invoke(t119150, NM(919), SITE(81025), t119151, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t119152 = a2_55172; ({ const Value t119153[] = {get(S37_55171, NM(7), SITE(81026)), get(S37_55171, NM(108), SITE(81027))}; invoke(t119152, NM(918), SITE(81028), t119153, uint32_t(2)); }); })});
{ double i_55174 = 0.0;
for (; less(Value(i_55174), n3_55173, 0); (i_55174 = (i_55174 + 1.0))) {
{
(void)({ const Value t119155 = S37_55171; ({ const Value t119156[] = {TX(1016), Value((-14.0)), a2_55172, Value(1.0)}; invoke(t119155, NM(902), SITE(81029), t119156, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t119157 = a2_55172; ({ const Value t119158[] = {TX(1016), Value(2.0)}; invoke(t119157, NM(922), SITE(81030), t119158, uint32_t(2)); }); })});
}
} }
if (less(n3_55173, Value(3.0), 1)) {
(void)(co_await Each{({ const Value t119159 = a2_55172; ({ const Value t119160[] = {TX(926), Value(1.6)}; invoke(t119159, NM(922), SITE(81031), t119160, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t119161 = a2_55172; ({ const Value t119162[] = {TX(692), Value(1.4), made(SHAPE(107), {TX(781), TX(80)})}; invoke(t119161, NM(922), SITE(81032), t119162, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119163 = a2_55172; invoke(t119163, NM(924), SITE(81033), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8522(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8522(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stop 35912
Value w8527(const Call& c) { (void)c;      
return Value(false);
}
// function 36159
static Sleeper g8558(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55271 = c[0]; 
Value a2_55272 = ({ const Value t119796 = S37_55271; ({ const Value t119797[] = {TX(987), ({ const Value t119798 = S37_55271; ({ const Value t119799[] = {TX(12), TX(9)}; invoke(t119798, NM(919), SITE(81472), t119799, uint32_t(2)); }); })}; invoke(t119796, NM(920), SITE(81473), t119797, uint32_t(2)); }); });
(void)({ const Value t119800 = TX(510); set(a2_55272, NM(57), t119800, SITE(81474)); t119800; });
(void)(co_await Each{({ const Value t119801 = a2_55272; ({ const Value t119802[] = {Value((num(get(S37_55271, NM(7), SITE(81475))) - 1.0)), get(S37_55271, NM(108), SITE(81476))}; invoke(t119801, NM(918), SITE(81477), t119802, uint32_t(2)); }); })});
Value t_55273 = ({ const Value t119803 = S37_55271; ({ const Value t119804[] = {TX(6746), add(get(S37_55271, NM(7), SITE(81478)), Value(0.4)), get(S37_55271, NM(108), SITE(81479))}; invoke(t119803, NM(927), SITE(81480), t119804, uint32_t(3)); }); });
(void)({ const Value t119805 = ({ 0.0; undefined; }); set(a2_55272, NM(57), t119805, SITE(81481)); t119805; });
{ double i_55274 = 0.0;
for (; (i_55274 < 4.0); (i_55274 = (i_55274 + 1.0))) {
{
(void)(co_await Each{({ const Value t119807 = a2_55272; ({ const Value t119808[] = {TX(1115), ({ const Value t119809 = S37_55271; ({ const Value t119810[] = {Value(4.0), Value(7.0)}; invoke(t119809, NM(115), SITE(81482), t119810, uint32_t(2)); }); }), made(SHAPE(210), {TX(1126), Value(1.0)})}; invoke(t119807, NM(922), SITE(81483), t119808, uint32_t(3)); }); })});
(void)({ const Value t119811 = S37_55271; ({ const Value t119812[] = {({ const Value t119813 = S37_55271; ({ const Value t119814[] = {TX(3938), TX(2101), TX(2865), TX(1210)}; invoke(t119813, NM(919), SITE(81484), t119814, uint32_t(4)); }); }), Value((-20.0)), a2_55272}; invoke(t119811, NM(902), SITE(81485), t119812, uint32_t(3)); }); });
if (truthy(({ const Value t119815 = S37_55271; ({ const Value t119816[] = {Value(0.3)}; invoke(t119815, NM(221), SITE(81486), t119816, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t119817 = a2_55272; ({ const Value t119818[] = {TX(682), Value(2.5)}; invoke(t119817, NM(922), SITE(81487), t119818, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t119819 = a2_55272; ({ const Value t119820[] = {TX(788), Value(1.4)}; invoke(t119819, NM(922), SITE(81488), t119820, uint32_t(2)); }); })});
(void)({ const bool t119821 = true; set(t_55273, NM(928), Value(t119821), SITE(81489)); t119821; });
(void)({ const Value t119822 = TX(6746); set(a2_55272, NM(57), t119822, SITE(81490)); t119822; });
(void)({ const Value t119823 = TX(919); set(a2_55272, NM(458), t119823, SITE(81491)); t119823; });
(void)(co_await Each{({ const Value t119824 = a2_55272; invoke(t119824, NM(924), SITE(81492), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8558(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8558(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36320
static Sleeper g8575(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55315 = c[0]; 
Value a2_55316 = ({ const Value t120137 = S37_55315; ({ const Value t120138[] = {TX(684), ({ const Value t120139 = S37_55315; ({ const Value t120140[] = {TX(12), TX(9)}; invoke(t120139, NM(919), SITE(81712), t120140, uint32_t(2)); }); })}; invoke(t120137, NM(920), SITE(81713), t120138, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t120141 = a2_55316; ({ const Value t120142[] = {Value((num(get(get(S37_55315, NM(929), SITE(81714)), NM(861), SITE(81715))) - 1.4)), get(G.Z_1127, NM(341), SITE(81716)), made(SHAPE(191), {Value(true)})}; invoke(t120141, NM(918), SITE(81717), t120142, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t120143 = a2_55316; ({ const Value t120144[] = {TX(708), ({ const Value t120145 = S37_55315; ({ const Value t120146[] = {Value(2.0), Value(5.0)}; invoke(t120145, NM(115), SITE(81718), t120146, uint32_t(2)); }); })}; invoke(t120143, NM(922), SITE(81719), t120144, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120147 = a2_55316; ({ const Value t120148[] = {({ const Value t120149 = S37_55315; ({ const Value t120150[] = {Value(18.0), Value(40.0)}; invoke(t120149, NM(115), SITE(81720), t120150, uint32_t(2)); }); }), made(SHAPE(1437), {Value(true), Value(true)})}; invoke(t120147, NM(360), SITE(81721), t120148, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120151 = a2_55316; ({ const Value t120152[] = {TX(730), Value(3.0)}; invoke(t120151, NM(922), SITE(81722), t120152, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120153 = a2_55316; ({ const Value t120154[] = {TX(60), Value(1.0)}; invoke(t120153, NM(922), SITE(81723), t120154, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120155 = a2_55316; ({ const Value t120156[] = {Value(0.0), made(SHAPE(181), {Value(1.0)})}; invoke(t120155, NM(924), SITE(81724), t120156, uint32_t(2)); }); })});
co_return undefined;
}
Value w8575(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8575(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// fly 37239
static Sleeper g8604(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_55436 = c[0]; Value up6_55437 = c[1]; Value t120485 = c[2]; if (t120485.undef()) t120485 = Value(object()); Value o_55438 = t120485; 
Value q2_55439 = ({ Value t120486 = G.FOWL_917; element(t120486, get(self, NM(946), SITE(82027))); });
if (!truthy(q2_55439)) {
co_return undefined;
}
Value x02_55440 = get(self, NM(7), SITE(82028)); Value u0_55441 = ({ const Value t120487 = get(self, NM(635), SITE(82029)); truthy(t120487) ? t120487 : Value(0.0); }); Value z0_55442 = get(self, NM(108), SITE(82030)); Value z1_55443 = ({ const Value t120488 = get(o_55438, NM(108), SITE(82031)); !t120488.none() ? t120488 : z0_55442; }); bool sits_55444 = (!less(get(self, NM(581), SITE(82032)), Value(0.5), 1) && !truthy(get(o_55438, NM(490), SITE(82033)))); Value d_55445 = ({ const Value t120489[] = {Value((num(x_55436) - num(x02_55440))), Value(((num(up6_55437) - num(u0_55441)) * 0.8))}; call(G.hypot5_1165, undefined, t120489, uint32_t(2)); }); Value v_55446 = ({ const Value t120490 = get(o_55438, NM(899), SITE(82034)); truthy(t120490) ? t120490 : Value((3.4 + (2.2 * Jpow(num(get(q2_55439, NM(168), SITE(82035))), 0.5)))); }); bool land_55447 = !equal(get(o_55438, NM(78), SITE(82036)), Value(false)); Value sail2_55448 = ({ const bool t120491 = less(get(q2_55439, NM(168), SITE(82037)), Value(1.1), 1); t120491 ? Value(t120491) : get(q2_55439, NM(828), SITE(82038)); });
(void)({ const bool t120492 = true; set(self, NM(2835), Value(t120492), SITE(82039)); t120492; });
(void)({ const Value t120493 = self; invoke(t120493, NM(523), SITE(82040), nullptr, uint32_t(0)); });
(void)({ const double t120494 = 0.0; set(self, NM(761), Value(t120494), SITE(82041)); t120494; });
if (less(({ const Value t120495[] = {Value((num(x_55436) - num(x02_55440)))}; call(G.abs7_1164, undefined, t120495, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const double t120496 = (less(x_55436, x02_55440, 0) ? (-1.0) : 1.0); set(self, NM(114), Value(t120496), SITE(82042)); t120496; });
}
(void)({ const Value t120498 = self; Value t120497 = get(t120498, NM(820), SITE(82043)); if (t120497.none()) { t120497 = get(self, NM(49), SITE(82045)); set(t120498, NM(820), t120497, SITE(82044)); } t120497; });
Value flap_55449 = Value(function(w8605, "flap", 1, {q2_55439, self}, 2));
if (sits_55444) {
{ Value t2_55453 = Value(0.0);
for (; less(t2_55453, Value(0.24), 0); ) {
{
(void)(t2_55453 = ({ Value t120500 = t2_55453; add(t120500, (co_await Rest{undefined})); }));
(void)({ const Value t120502 = ({ const Value t120501[] = {Value((num(t2_55453) / 0.2))}; call(G.clamp6_1168, undefined, t120501, uint32_t(1)); }); set(self, NM(634), t120502, SITE(82046)); t120502; });
(void)({ const double t120504 = (0.55 * num(({ const Value t120503[] = {Value((num(t2_55453) / 0.24))}; call(G.clamp6_1168, undefined, t120503, uint32_t(1)); }))); set(self, NM(581), Value(t120504), SITE(82047)); t120504; });
(void)({ const double t120505 = 0.5; set(self, NM(474), Value(t120505), SITE(82048)); t120505; });
(void)({ const double t120506 = 1.2; set(self, NM(820), Value(t120506), SITE(82049)); t120506; });
}
} }
} else {
(void)({ const double t120507 = 1.0; set(self, NM(581), Value(t120507), SITE(82050)); t120507; });
}
double T4_55450 = (((num(d_55445) / num(v_55446)) + (sits_55444 ? 0.45 : 0.0)) + (land_55447 ? 0.55 : 0.0));
Value t_55451 = Value(0.0);
while (less(t_55451, Value(T4_55450), 0)) {
{
Value dt_55454 = (co_await Rest{undefined});
(void)(t_55451 = ({ const Value t120508[] = {Value(T4_55450), add(t_55451, dt_55454)}; call(G.min8_1162, undefined, t120508, uint32_t(2)); }));
double u_55455 = (num(t_55451) / T4_55450); double s2_55456 = ((sits_55444 && land_55447) ? ((u_55455 * u_55455) * (3.0 - (2.0 * u_55455))) : (sits_55444 ? Jpow(u_55455, 1.6) : (land_55447 ? (1.0 - Jpow((1.0 - u_55455), 1.7)) : u_55455))); double rest5_55457 = (T4_55450 - num(t_55451)); Value brake_55458 = (land_55447 ? ({ const Value t120509[] = {Value(((0.75 - rest5_55457) / 0.55))}; call(G.clamp6_1168, undefined, t120509, uint32_t(1)); }) : Value(0.0)); Value start3_55459 = (sits_55444 ? ({ const Value t120510[] = {Value((1.1 - num(t_55451)))}; call(G.clamp6_1168, undefined, t120510, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t120511 = add(x02_55440, Value(((num(x_55436) - num(x02_55440)) * s2_55456))); set(self, NM(7), t120511, SITE(82051)); t120511; });
(void)({ const Value t120512 = add(z0_55442, Value(((num(z1_55443) - num(z0_55442)) * s2_55456))); set(self, NM(108), t120512, SITE(82052)); t120512; });
double rise_55460 = ((land_55447 && less(up6_55437, u0_55441, 2)) ? (1.0 - Jpow((1.0 - s2_55456), 1.5)) : (land_55447 ? Jpow(s2_55456, 0.8) : Jpow(s2_55456, (less(up6_55437, u0_55441, 1) ? 1.15 : 1.0))));
(void)({ const Value t120516 = ({ const Value t120513[] = {Value((land_55447 ? 0.0 : 0.1)), ({ Value t120515 = add(u0_55441, Value(((num(up6_55437) - num(u0_55441)) * rise_55460))); add(t120515, Value((land_55447 ? ({ double t120514 = (0.44 * num(brake_55458)); (t120514 * (1.0 - num(brake_55458))); }) : 0.0))); })}; call(G.max8_1163, undefined, t120513, uint32_t(2)); }); set(self, NM(635), t120516, SITE(82053)); t120516; });
(void)({ const Value t120520 = ({ const Value t120517[] = {Value(1.0), ({ Value t120519 = ({ const Value t120518 = get(self, NM(581), SITE(82054)); truthy(t120518) ? t120518 : Value(0.0); }); add(t120519, Value((num(dt_55454) / 0.2))); })}; call(G.min8_1162, undefined, t120517, uint32_t(2)); }); set(self, NM(581), t120520, SITE(82055)); t120520; });
(void)({ const Value t120524 = ({ const Value t120521[] = {Value(0.0), Value(({ Value t120523 = ({ const Value t120522 = get(self, NM(634), SITE(82056)); truthy(t120522) ? t120522 : Value(0.0); }); (num(t120523) - (num(dt_55454) / 0.15)); }))}; call(G.max8_1163, undefined, t120521, uint32_t(2)); }); set(self, NM(634), t120524, SITE(82057)); t120524; });
(void)({ const double t120525 = (less(up6_55437, u0_55441, 1) ? (0.3 + (0.7 * num(start3_55459))) : (num(start3_55459) * 0.6)); set(self, NM(815), Value(t120525), SITE(82058)); t120525; });
(void)({ const double t120527 = ({ double t120526 = (num(brake_55458) * num(brake_55458)); (t120526 * (3.0 - (2.0 * num(brake_55458)))); }); set(self, NM(814), Value(t120527), SITE(82059)); t120527; });
double want_55461 = (less(start3_55459, Value(0.1), 1) ? 1.0 : (less(brake_55458, Value(0.05), 1) ? 0.6 : (less(up6_55437, add(u0_55441, Value(1.0)), 1) ? 0.85 : (truthy(sail2_55448) ? (({ double t120529 = std::sin(num(({ double t120528 = (num(t_55451) * 1.5); add(Value(t120528), get(self, NM(49), SITE(82060))); }))); (t120529 > (less(up6_55437, Value((num(u0_55441) - 1.0)), 0) ? 0.35 : (-0.1))); }) ? 0.55 : 0.05) : 0.8))));
(void)({ const Value t120535 = ({ Value t120534 = ({ const Value t120530 = get(self, NM(474), SITE(82061)); !t120530.none() ? t120530 : Value(want_55461); }); add(t120534, Value(({ double t120533 = (want_55461 - num(({ const Value t120531 = get(self, NM(474), SITE(82062)); !t120531.none() ? t120531 : Value(want_55461); }))); (t120533 * num(({ const Value t120532[] = {Value(1.0), Value((num(dt_55454) * 7.0))}; call(G.min8_1162, undefined, t120532, uint32_t(2)); }))); }))); }); set(self, NM(474), t120535, SITE(82063)); t120535; });
(void)({ const Value t120538 = (less(brake_55458, Value(0.02), 1) ? Value((1.0 - (2.0 * num(({ const Value t120536[] = {Value((num(brake_55458) * 1.6))}; call(G.clamp6_1168, undefined, t120536, uint32_t(1)); }))))) : (sits_55444 ? ({ const Value t120537[] = {Value((num(t_55451) / 0.5))}; call(G.clamp6_1168, undefined, t120537, uint32_t(1)); }) : Value(1.0))); set(self, NM(131), t120538, SITE(82064)); t120538; });
(void)({ const Value t120539[] = {dt_55454}; call(flap_55449, undefined, t120539, uint32_t(1)); });
}
}
if (!land_55447) {
{
(void)({ const Value t120540 = x_55436; set(self, NM(7), t120540, SITE(82065)); t120540; });
(void)({ const Value t120541 = up6_55437; set(self, NM(635), t120541, SITE(82066)); t120541; });
co_return undefined;
}
}
(void)({ const Value t120542 = up6_55437; set(self, NM(635), t120542, SITE(82067)); t120542; });
(void)({ const double t120543 = 0.0; set(self, NM(131), Value(t120543), SITE(82068)); t120543; });
(void)({ const double t120544 = 0.0; set(self, NM(815), Value(t120544), SITE(82069)); t120544; });
{ Value t2_55462 = Value(0.0);
for (; less(t2_55462, Value(0.62), 0); ) {
{
Value dt_55463 = (co_await Rest{undefined});
(void)(t2_55462 = add(t2_55462, dt_55463));
(void)({ const Value t120548 = ({ const Value t120546[] = {Value(0.0), Value(({ Value t120547 = get(self, NM(814), SITE(82070)); (num(t120547) - (num(dt_55463) / 0.16)); }))}; call(G.max8_1163, undefined, t120546, uint32_t(2)); }); set(self, NM(814), t120548, SITE(82071)); t120548; });
(void)({ const double t120551 = (0.7 * std::sin(({ Value t120550 = G.PI8_1166; (num(t120550) * num(({ const Value t120549[] = {Value((num(t2_55462) / 0.4))}; call(G.clamp6_1168, undefined, t120549, uint32_t(1)); }))); }))); set(self, NM(634), Value(t120551), SITE(82072)); t120551; });
(void)({ const double t120553 = (1.0 - num(({ const Value t120552[] = {Value(((num(t2_55462) - 0.16) / 0.44))}; call(G.clamp6_1168, undefined, t120552, uint32_t(1)); }))); set(self, NM(581), Value(t120553), SITE(82073)); t120553; });
(void)({ const double t120554 = 0.25; set(self, NM(474), Value(t120554), SITE(82074)); t120554; });
(void)({ const double t120555 = 1.4; set(self, NM(820), Value(t120555), SITE(82075)); t120555; });
}
} }
(void)({ const double t120558 = ({ const double t120557 = ({ const double t120556 = 0.0; set(self, NM(814), Value(t120556), SITE(82076)); t120556; }); set(self, NM(634), Value(t120557), SITE(82077)); t120557; }); set(self, NM(581), Value(t120558), SITE(82078)); t120558; });
(void)({ const Value t120559 = ({ 0.0; undefined; }); set(self, NM(131), t120559, SITE(82079)); t120559; });
(void)({ const bool t120560 = false; set(self, NM(2835), Value(t120560), SITE(82080)); t120560; });
co_return undefined;
}
Value w8604(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8604(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// who 37338
Value w8615(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t120595 = c[0]; if (t120595.undef()) t120595 = TX(684); Value kind3_55471 = t120595; Value t120596 = c[1]; if (t120596.undef()) t120596 = Value(object()); Value o_55472 = t120596; 
Value N8_55473 = get(self, NM(939), SITE(82115)); Value P14_55474 = ({ Obj* t120597 = object(2); copyInto(t120597, G.CLOTH2_1171); copyInto(t120597, get(get(get(get(self, NM(873), SITE(82116)), NM(4), SITE(82117)), NM(78), SITE(82118)), NM(129), SITE(82119))); Value{t120597}; }); Value L3_55475 = get(N8_55473, NM(78), SITE(82120)); Value q2_55476 = Value(function(w8616, "q2", 1, {self}, 2)); bool warm15_55477 = less(get(N8_55473, NM(104), SITE(82121)), Value(21.0), 1); bool cold3_55478 = less(get(N8_55473, NM(104), SITE(82122)), Value(8.0), 0);
if (equal(kind3_55471, TX(684))) {
(void)(kind3_55471 = ({ const Value t120598 = self; ({ const Value t120599[] = {TX(672), TX(672), TX(886), TX(886), TX(39), TX(671), TX(718)}; invoke(t120598, NM(919), SITE(82123), t120599, uint32_t(7)); }); }));
}
Value she_55479 = ({ const Value t120603 = ({ const Value t120602 = ({ const Value t120600 = regex(TX(6751), ""); ({ const Value t120601[] = {kind3_55471}; invoke(t120600, NM(210), SITE(82124), t120601, uint32_t(1)); }); }); !truthy(t120602) ? t120602 : Value(!equal(kind3_55471, TX(679))); }); !truthy(t120603) ? t120603 : Value(!equal(kind3_55471, TX(759))); }); Value old3_55480 = ({ const Value t120604 = kind3_55471; ({ const Value t120605[] = {TX(39)}; invoke(t120604, NM(354), SITE(82125), t120605, uint32_t(1)); }); }); bool kid3_55481 = ((equal(kind3_55471, TX(944)) || equal(kind3_55471, TX(721))) || equal(kind3_55471, TX(1121)));
Value a2_55482 = made(SHAPE(1442), {({ const Value t120606[] = {(truthy(({ const bool t120611 = kid3_55481; t120611 ? Value(t120611) : ({ const bool t120610 = equal(L3_55475, TX(33)); !t120610 ? Value(t120610) : ({ const Value t120608 = self; ({ const Value t120609[] = {Value(0.5)}; invoke(t120608, NM(221), SITE(82128), t120609, uint32_t(1)); }); }); }); })) ? G.BRIGHT2_1172 : ({ const Value t120607 = get(P14_55474, NM(137), SITE(82126)); truthy(t120607) ? t120607 : get(G.CLOTH2_1171, NM(137), SITE(82127)); }))}; call(q2_55476, undefined, t120606, uint32_t(1)); }), ({ const Value t120612[] = {({ const Value t120613 = get(P14_55474, NM(131), SITE(82129)); truthy(t120613) ? t120613 : get(G.CLOTH2_1171, NM(131), SITE(82130)); })}; call(q2_55476, undefined, t120612, uint32_t(1)); }), (truthy(old3_55480) ? ({ const Value t120614 = self; ({ const Value t120615[] = {TX(63), TX(6752), TX(6753)}; invoke(t120614, NM(919), SITE(82131), t120615, uint32_t(3)); }); }) : ({ const Value t120616[] = {({ const Value t120617 = get(P14_55474, NM(132), SITE(82132)); truthy(t120617) ? t120617 : get(G.CLOTH2_1171, NM(132), SITE(82133)); })}; call(q2_55476, undefined, t120616, uint32_t(1)); })), ({ const Value t120618[] = {({ const Value t120619 = get(P14_55474, NM(133), SITE(82134)); truthy(t120619) ? t120619 : get(G.CLOTH2_1171, NM(133), SITE(82135)); })}; call(q2_55476, undefined, t120618, uint32_t(1)); }), ({ const Value t120620 = self; ({ const Value t120621[] = {TX(64), TX(65), TX(66)}; invoke(t120620, NM(919), SITE(82136), t120621, uint32_t(3)); }); })});
if ((warm15_55477 && !truthy(old3_55480))) {
{
(void)({ const double t120622 = 1.0; set(a2_55482, NM(140), Value(t120622), SITE(82137)); t120622; });
if (truthy(({ const Value t120623 = self; ({ const Value t120624[] = {Value((equal(L3_55475, TX(33)) ? 0.75 : ((equal(L3_55475, TX(35)) || equal(L3_55475, TX(42))) ? 0.45 : 0.3)))}; invoke(t120623, NM(221), SITE(82138), t120624, uint32_t(1)); }); }))) {
(void)({ const double t120625 = 1.0; set(a2_55482, NM(141), Value(t120625), SITE(82139)); t120625; });
}
}
}
if (cold3_55478) {
{
if (truthy(({ const Value t120626 = self; ({ const Value t120627[] = {Value(0.6)}; invoke(t120626, NM(221), SITE(82140), t120627, uint32_t(1)); }); }))) {
{
(void)({ const double t120628 = 3.0; set(a2_55482, NM(143), Value(t120628), SITE(82141)); t120628; });
(void)({ const Value t120630 = ({ const Value t120629[] = {G.BRIGHT2_1172}; call(q2_55476, undefined, t120629, uint32_t(1)); }); set(a2_55482, NM(144), t120630, SITE(82142)); t120630; });
}
}
(void)({ const double t120631 = 0.25; set(a2_55482, NM(142), Value(t120631), SITE(82143)); t120631; });
}
}
if (truthy(she_55479)) {
{
(void)({ const double t120634 = 1.0; put(a2_55482, ({ const Value t120632 = self; ({ const Value t120633[] = {TX(67), TX(160), TX(69), TX(67)}; invoke(t120632, NM(919), SITE(82144), t120633, uint32_t(4)); }); }), Value(t120634)); t120634; });
if (truthy(({ const Value t120635 = self; ({ const Value t120636[] = {Value((equal(L3_55475, TX(53)) ? 0.7 : 0.35))}; invoke(t120635, NM(221), SITE(82145), t120636, uint32_t(1)); }); }))) {
{
(void)({ const Value t120639 = ({ const Value t120637 = self; ({ const Value t120638[] = {Value(0.55), Value(1.05)}; invoke(t120637, NM(115), SITE(82146), t120638, uint32_t(2)); }); }); set(a2_55482, NM(138), t120639, SITE(82147)); t120639; });
(void)({ const double t120640 = 0.0; set(a2_55482, NM(141), Value(t120640), SITE(82148)); t120640; });
(void)({ const Value t120643 = ({ const Value t120641[] = {((equal(L3_55475, TX(53)) || warm15_55477) ? G.BRIGHT2_1172 : ({ const Value t120642 = get(P14_55474, NM(131), SITE(82149)); truthy(t120642) ? t120642 : get(G.CLOTH2_1171, NM(131), SITE(82150)); }))}; call(q2_55476, undefined, t120641, uint32_t(1)); }); set(a2_55482, NM(131), t120643, SITE(82151)); t120643; });
}
}
}
} else {
{
if (truthy(({ const Value t120647 = ({ const Value t120646 = ({ const Value t120644 = self; ({ const Value t120645[] = {Value(0.22)}; invoke(t120644, NM(221), SITE(82152), t120645, uint32_t(1)); }); }); !truthy(t120646) ? t120646 : Value(!kid3_55481); }); !truthy(t120647) ? t120647 : Value(!equal(kind3_55471, TX(718))); }))) {
(void)({ const double t120648 = 1.0; set(a2_55482, NM(139), Value(t120648), SITE(82153)); t120648; });
}
if (truthy(({ const Value t120651 = ({ const Value t120649 = self; ({ const Value t120650[] = {Value((truthy(old3_55480) ? 0.5 : 0.12))}; invoke(t120649, NM(221), SITE(82154), t120650, uint32_t(1)); }); }); !truthy(t120651) ? t120651 : Value(!kid3_55481); }))) {
(void)({ const double t120652 = 1.0; set(a2_55482, NM(666), Value(t120652), SITE(82155)); t120652; });
}
if (truthy(({ const Value t120655 = ({ const Value t120653 = self; ({ const Value t120654[] = {Value(0.18)}; invoke(t120653, NM(221), SITE(82156), t120654, uint32_t(1)); }); }); !truthy(t120655) ? t120655 : Value(!kid3_55481); }))) {
(void)({ const Value t120658 = ({ const Value t120656 = self; ({ const Value t120657[] = {Value(0.4), Value(1.0)}; invoke(t120656, NM(115), SITE(82157), t120657, uint32_t(2)); }); }); set(a2_55482, NM(142), t120658, SITE(82158)); t120658; });
}
}
}
if (kid3_55481) {
(void)({ const Value t120661 = (equal(kind3_55471, TX(1121)) ? Value(0.5) : ({ const Value t120659 = self; ({ const Value t120660[] = {Value(0.6), Value(0.76)}; invoke(t120659, NM(115), SITE(82159), t120660, uint32_t(2)); }); })); set(a2_55482, NM(135), t120661, SITE(82160)); t120661; });
} else {
if (equal(kind3_55471, TX(718))) {
(void)({ const double t120662 = 0.93; set(a2_55482, NM(135), Value(t120662), SITE(82161)); t120662; });
} else {
(void)({ const double t120666 = ({ double t120665 = (truthy(she_55479) ? 0.94 : 1.0); (t120665 * num(({ const Value t120663 = self; ({ const Value t120664[] = {Value(0.96), Value(1.05)}; invoke(t120663, NM(115), SITE(82162), t120664, uint32_t(2)); }); }))); }); set(a2_55482, NM(135), Value(t120666), SITE(82163)); t120666; });
}
}
if (truthy(old3_55480)) {
{
(void)({ const double t120667 = 0.8; set(a2_55482, NM(948), Value(t120667), SITE(82164)); t120667; });
if (truthy(({ const Value t120668 = self; ({ const Value t120669[] = {Value(0.35)}; invoke(t120668, NM(221), SITE(82165), t120669, uint32_t(1)); }); }))) {
(void)({ const Value t120670 = TX(6714); set(a2_55482, NM(57), t120670, SITE(82166)); t120670; });
}
}
}
if (truthy(({ const bool t120673 = !truthy(get(a2_55482, NM(143), SITE(82167))); !t120673 ? Value(t120673) : ({ const Value t120671 = self; ({ const Value t120672[] = {Value((warm15_55477 ? 0.3 : 0.14))}; invoke(t120671, NM(221), SITE(82168), t120672, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t120683 = (truthy(({ const bool t120682 = equal(L3_55475, TX(34)); !t120682 ? Value(t120682) : ({ const Value t120680 = self; ({ const Value t120681[] = {Value(0.5)}; invoke(t120680, NM(221), SITE(82171), t120681, uint32_t(1)); }); }); })) ? Value(5.0) : (truthy(({ const bool t120679 = equal(L3_55475, TX(70)); !t120679 ? Value(t120679) : ({ const Value t120677 = self; ({ const Value t120678[] = {Value(0.5)}; invoke(t120677, NM(221), SITE(82170), t120678, uint32_t(1)); }); }); })) ? Value(6.0) : (truthy(({ const bool t120676 = equal(L3_55475, TX(53)); !t120676 ? Value(t120676) : she_55479; })) ? Value(8.0) : ({ const Value t120674 = self; ({ const Value t120675[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t120674, NM(919), SITE(82169), t120675, uint32_t(3)); }); })))); set(a2_55482, NM(143), t120683, SITE(82172)); t120683; });
(void)({ const Value t120687 = (equal(get(a2_55482, NM(143), SITE(82175)), Value(6.0)) ? TX(71) : (equal(get(a2_55482, NM(143), SITE(82174)), Value(5.0)) ? ({ const Value t120684 = self; ({ const Value t120685[] = {TX(1017), TX(6754), TX(431)}; invoke(t120684, NM(919), SITE(82173), t120685, uint32_t(3)); }); }) : ({ const Value t120686[] = {G.BRIGHT2_1172}; call(q2_55476, undefined, t120686, uint32_t(1)); }))); set(a2_55482, NM(144), t120687, SITE(82176)); t120687; });
}
}
if (truthy(({ const bool t120690 = (less(get(N8_55473, NM(104), SITE(82177)), Value(17.0), 1) && !truthy(get(N8_55473, NM(203), SITE(82178)))); !t120690 ? Value(t120690) : ({ const Value t120688 = self; ({ const Value t120689[] = {Value(((equal(L3_55475, TX(33)) || equal(L3_55475, TX(34))) ? 0.4 : 0.12))}; invoke(t120688, NM(221), SITE(82179), t120689, uint32_t(1)); }); }); }))) {
(void)({ const double t120691 = 1.0; set(a2_55482, NM(667), Value(t120691), SITE(82180)); t120691; });
}
Value J4_55483 = ({ Value t120712 = made(SHAPE(1443), {made(SHAPE(1444), {TX(1330), Value(4.0), TX(2190), Value(1.0), ({ const Value t120692 = self; ({ const Value t120693[] = {Value(0.0), Value(0.5)}; invoke(t120692, NM(919), SITE(82181), t120693, uint32_t(2)); }); })}), made(SHAPE(1445), {TX(6755), Value(1.0), TX(6756), (truthy(({ const Value t120694 = self; ({ const Value t120695[] = {Value(0.4)}; invoke(t120694, NM(221), SITE(82182), t120695, uint32_t(1)); }); })) ? TX(1228) : Value(0.0)), Value(1.0)}), made(SHAPE(1446), {TX(80), TX(80), Value(8.0), TX(6757)}), made(SHAPE(1447), {TX(74), TX(74), Value(1.0), TX(6758), Value(1.02)}), made(SHAPE(1448), {({ const Value t120696 = self; ({ const Value t120697[] = {Value(0.5), Value(1.0)}; invoke(t120696, NM(115), SITE(82183), t120697, uint32_t(2)); }); }), Value(1.0), (truthy(({ const Value t120698 = self; ({ const Value t120699[] = {Value(0.4)}; invoke(t120698, NM(221), SITE(82184), t120699, uint32_t(1)); }); })) ? TX(6759) : Value(0.0)), Value((truthy(({ const Value t120700 = self; ({ const Value t120701[] = {Value(0.6)}; invoke(t120700, NM(221), SITE(82185), t120701, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(1.04), Value(0.0)}), made(SHAPE(1449), {TX(565), TX(6760), ({ const Value t120702 = self; ({ const Value t120703[] = {Value(0.0), Value(1.0), Value(2.0)}; invoke(t120702, NM(919), SITE(82186), t120703, uint32_t(3)); }); }), ({ const Value t120704 = self; ({ const Value t120705[] = {Value(0.0), Value(0.6)}; invoke(t120704, NM(919), SITE(82187), t120705, uint32_t(2)); }); }), Value(1.0), Value(0.0), Value(0.0), Value((truthy(({ const Value t120706 = self; ({ const Value t120707[] = {Value(0.3)}; invoke(t120706, NM(221), SITE(82188), t120707, uint32_t(1)); }); })) ? 1.0 : 0.0))}), made(SHAPE(1450), {TX(2413), TX(2413), TX(711), Value(0.0), Value(0.0), TX(5182)}), made(SHAPE(1451), {Value(5.0), ({ const Value t120708 = self; ({ const Value t120709[] = {TX(1017), TX(6754)}; invoke(t120708, NM(919), SITE(82189), t120709, uint32_t(2)); }); }), TX(84), TX(6736), TX(409), Value(0.0), Value(1.03)}), made(SHAPE(1452), {Value(1.0), TX(1143), TX(6761), Value(0.0), Value(0.0), Value(0.0), ({ const Value t120710 = self; ({ const Value t120711[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t120710, NM(919), SITE(82190), t120711, uint32_t(3)); }); })})}); element(t120712, kind3_55471); });
return ({ Obj* t120713 = object(5); t120713->put(NM(56), kind3_55471); t120713->put(NM(136), she_55479); copyInto(t120713, a2_55482); copyInto(t120713, J4_55483); copyInto(t120713, o_55472); Value{t120713}; });
}
// function 37742
Value w8669(const Call& c) { Globals& G = *now_; (void)c;   const Value x_55639 = c.fn->held_()[0];  Value a2_55643 = c[0]; Value b_55644 = c[1]; 
return Value(({ Value t121276 = ({ const Value t121274[] = {Value((num(get(a2_55643, NM(7), SITE(82728))) - num(x_55639)))}; call(G.abs7_1164, undefined, t121274, uint32_t(1)); }); (num(t121276) - num(({ const Value t121275[] = {Value((num(get(b_55644, NM(7), SITE(82729))) - num(x_55639)))}; call(G.abs7_1164, undefined, t121275, uint32_t(1)); }))); }));
}
// function 39034
Value w8847(const Call& c) { (void)c;     const Value t123322 = listOf(c[0]); Value x_56587 = element(t123322, 0.0); Value y_56588 = element(t123322, 1.0); Value a2_56589 = element(t123322, 2.0); Value b_56590 = element(t123322, 3.0); Value t123323 = element(t123322, 4.0); if (t123323.undef()) t123323 = Value(0.0); Value k_56591 = t123323; 
return glue({TX(1643), x_56587, TX(197), y_56588, TX(1525), add(Value((num(add(x_56587, a2_56589)) / 2.0)), k_56591), TX(197), Value((num(add(y_56588, b_56590)) / 2.0)), TX(197), a2_56589, TX(197), b_56590});
}
// run3 40903
Value w8897(const Call& c) { (void)c;     Value P14_56810 = c[0]; 
return Value(function(w8898, "", 1, {P14_56810}, 2));
}
// function 44789
Value w9005(const Call& c) { (void)c;   const Value h4_57203 = c.fn->held_()[0];  Value n3_57204 = c[0]; 
return ({ const Value t124571[] = {({ const Value t124572 = h4_57203; ({ const Value t124573[] = {n3_57204, add(n3_57204, Value(2.0))}; invoke(t124572, NM(211), SITE(85040), t124573, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(85039)), undefined, t124571, uint32_t(2)); });
}
// hung 46132
Value w9021(const Call& c) { Globals& G = *now_; (void)c;      
return G.hung_1572;
}
// clutch 46166
Value w9050(const Call& c) { Globals& G = *now_; (void)c;      
return G.clutch_1518;
}
// function 46296
Value w9105(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_57292 = c.fn->held_()[0];   
Value l_57293 = ({ const Value t124705 = get(self, NM(4), SITE(85115)); ({ const Value t124706[] = {Value(((num(k_57292) * 1000.0) - 260.0)), Value(((num(k_57292) * 1000.0) + 1260.0))}; invoke(t124705, NM(74), SITE(85116), t124706, uint32_t(2)); }); });
return made(SHAPE(1505), {f9106(Value(function(w9107, "", 1, {}, 2)), l_57293), f9106(Value(function(w9108, "", 1, {}, 2)), l_57293), f9106(Value(function(w9109, "", 1, {}, 2)), l_57293), f9106(Value(function(w9110, "", 1, {}, 2)), l_57293), f9106(Value(function(w9111, "", 1, {}, 2)), l_57293)});
}
// function 46298
Value w9107(const Call& c) { (void)c;     Value i_57296 = c[0]; 
return Value(equal(get(i_57296, NM(56), SITE(85118)), TX(47)));
}
// function 46363
Value w9128(const Call& c) { Globals& G = *now_; (void)c;   const Value w_57345 = c.fn->held_()[0];  Value X_57371 = c[0]; 
return Value((({ Value t124878 = ({ const Value t124875[] = {({ const Value t124876 = w_57345; ({ const Value t124877[] = {X_57371}; invoke(t124876, NM(116), SITE(85225), t124877, uint32_t(1)); }); })}; call(G.base_236, undefined, t124875, uint32_t(1)); }); (num(t124878) - G.OURS_230); }) - 2.4));
}
// bite 46592
Value w9173(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_57620 = c[0]; Value l_57621 = c[1]; Value d_57622 = c[2]; Value side7_57623 = c[3]; Value near13_57624 = c[4]; Value far7_57625 = c[5]; Value j_57626 = c[6]; Value u_57627 = c[7]; Value put6_57628 = c[8]; 
if (truthy(({ const bool t125337 = less(side7_57623, Value(0.0), 1); !t125337 ? Value(t125337) : ({ const Value t125335 = get(({ const Value t125333 = self; ({ const Value t125334[] = {Value(((num(j_57626) * G.CELL7_1340) + 1.0))}; invoke(t125333, NM(1361), SITE(85381), t125334, uint32_t(1)); }); }), NM(944), SITE(85382)); ({ const Value t125336[] = {Value(function(w9174, "", 1, {X_57620, l_57621}, 2))}; invoke(t125335, NM(55), SITE(85383), t125336, uint32_t(1)); }); }); }))) {
return undefined;
}
Value n3_57629 = ({ const Value t125338[] = {Value(5.0), ({ const Value t125339[] = {Value((num(l_57621) / 0.5))}; call(G.round5_1345, undefined, t125339, uint32_t(1)); })}; call(G.max9_1347, undefined, t125338, uint32_t(2)); }); Value out10_57630 = Value(array()); Value back5_57631 = Value(array()); Value id_57632 = ({ const Value t125340[] = {Value((num(u_57627) * 9999.0))}; call(G.floor4_1344, undefined, t125340, uint32_t(1)); });
{ double i_57634 = 0.0;
for (; less(Value(i_57634), n3_57629, 2); (i_57634 = (i_57634 + 1.0))) {
{
Value s2_57635 = add(X_57620, Value(((num(l_57621) * i_57634) / num(n3_57629)))); Value e_57636 = (less(side7_57623, Value(0.0), 1) ? Value((num(({ const Value t125342[] = {s2_57635}; call(near13_57624, undefined, t125342, uint32_t(1)); })) - 0.02)) : add(({ const Value t125343[] = {s2_57635}; call(far7_57625, undefined, t125343, uint32_t(1)); }), Value(0.02))); double k_57637 = ({ double t125350 = (Jpow(num(({ const Value t125344[] = {Value(((M_PI * i_57634) / num(n3_57629)))}; call(G.sin8_1349, undefined, t125344, uint32_t(1)); })), 0.6) * num(d_57622)); (t125350 * ({ double t125349 = (0.5 + (0.35 * num(({ const Value t125345 = self; ({ const Value t125346[] = {Value(206.0), add(id_57632, j_57626), Value(i_57634)}; invoke(t125345, NM(182), SITE(85384), t125346, uint32_t(3)); }); })))); (t125349 + (0.6 * num(({ const Value t125347 = self; ({ const Value t125348[] = {Value(206.0), add(id_57632, j_57626), Value(double(i32(i_57634) >> (u32(2.0) & 31)))}; invoke(t125347, NM(182), SITE(85385), t125348, uint32_t(3)); }); })))); })); });
(void)({ const Value t125351 = out10_57630; ({ const Value t125352[] = {listed({s2_57635, e_57636})}; invoke(t125351, NM(2), SITE(85386), t125352, uint32_t(1)); }); });
if (truthy(({ const double t125353 = i_57634; !truthy(t125353) ? Value(t125353) : Value(less(Value(i_57634), n3_57629, 0)); }))) {
(void)({ const Value t125354 = back5_57631; ({ const Value t125355[] = {listed({s2_57635, add(e_57636, Value((num(side7_57623) * k_57637)))})}; invoke(t125354, NM(974), SITE(85387), t125355, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t125356[] = {({ Arr* t125357 = array(2); spread(t125357, out10_57630); spread(t125357, back5_57631); Value{t125357}; })}; call(put6_57628, undefined, t125356, uint32_t(1)); });
return undefined;
}
// con 47198
Value w9233(const Call& c) { Globals& G = *now_; (void)c;     Value W8_58105 = c[0]; Value seed2_58106 = c[1]; Value ph_58107 = c[2]; 
Value r_58108 = ({ const Value t126041[] = {seed2_58106, Value(22.0)}; call(G.dice3_1384, undefined, t126041, uint32_t(2)); }); Value a2_58109 = ({ const Value t126042[] = {Value((-0.13)), Value(0.13)}; call(r_58108, undefined, t126042, uint32_t(2)); }); Value w_58110 = ({ const Value t126043[] = {Value(0.05), Value(0.13)}; call(r_58108, undefined, t126043, uint32_t(2)); }); Value s2_58111 = ({ const Value t126044[] = {Value(0.0), Value(9.0)}; call(r_58108, undefined, t126044, uint32_t(2)); }); Value old3_58112 = ({ const Value t126045[] = {Value(0.3), Value(1.0)}; call(r_58108, undefined, t126045, uint32_t(2)); });
return Value(function(w9234, "", 2, {W8_58105, a2_58109, s2_58111, w_58110, ph_58107, old3_58112}, 2));
}
// mam 47260
Value w9245(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58202 = c[0]; Value ph_58203 = c[1]; Value r_58204 = c[2]; 
Value a2_58205 = ({ const Value t126139[] = {Value((-0.8)), Value(0.8)}; call(r_58204, undefined, t126139, uint32_t(2)); }); double ca_58206 = std::cos(num(a2_58205)); double sa_58207 = std::sin(num(a2_58205)); Value k_58208 = ({ const Value t126140[] = {Value(1.15), Value(1.6)}; call(r_58204, undefined, t126140, uint32_t(2)); }); Value s0_58209 = ({ const Value t126141[] = {s2_58202, Value(7.0)}; call(G.hash_226, undefined, t126141, uint32_t(2)); }); Value s1_58210 = ({ const Value t126142[] = {s2_58202, Value(8.0)}; call(G.hash_226, undefined, t126142, uint32_t(2)); });
return Value(function(w9246, "", 3, {s0_58209, s1_58210, ph_58203, Value(ca_58206), Value(sa_58207), k_58208, s2_58202}, 2));
}
// floor 48818
Value w9318(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_58588 = c[0]; 
double G16_58589 = 1000.0; double u_58590 = (num(s2_58588) / G16_58589); double i_58591 = std::floor(u_58590); Value low9_58592 = Value(function(w9319, "low9", 1, {Value(G16_58589), self}, 2));
return ({ const Value t127212[] = {({ const Value t127213[] = {Value(i_58591)}; call(low9_58592, undefined, t127213, uint32_t(1)); }), ({ const Value t127214[] = {Value((i_58591 + 1.0))}; call(low9_58592, undefined, t127214, uint32_t(1)); }), ({ const Value t127215[] = {Value((u_58590 - i_58591)), Value(0.0), Value(1.0)}; call(G.ease_225, undefined, t127215, uint32_t(3)); })}; call(G.mix3_223, undefined, t127212, uint32_t(3)); });
}
// P14 49248
Value w9354(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_58766 = c.fn->held_()[0]; const Value e_58767 = c.fn->held_()[1];  Value col_58777 = c[0]; 
return ({ const Value t127886 = self; ({ const Value t127887[] = {K_58766, get(e_58767, NM(108), SITE(87075)), col_58777}; invoke(t127886, NM(267), SITE(87076), t127887, uint32_t(3)); }); });
}
// hitch 49978
Value w9407(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59048 = c[0]; Value out10_59049 = c[1]; 
const Value t128932 = K_59048; needObject(t128932); Value here3_59050 = get(t128932, NM(120), SITE(87854));
if (truthy(({ const bool t128933 = !less(get(here3_59050, NM(2895), SITE(87855)), Value(1.4), 1); t128933 ? Value(t128933) : get(K_59048, NM(414), SITE(87856)); }))) {
return undefined;
}
double G16_59051 = 5200.0; Value S37_59052 = get(get(self, NM(4), SITE(87857)), NM(106), SITE(87858));
{ Box* i_59053 = box(Value(std::floor(((num(get(K_59048, NM(117), SITE(87859))) - 5.0) / G16_59051))));
for (bool t128934 = false;; t128934 = true) { if (t128934) { i_59053 = box(i_59053->v); (i_59053->v = Value((num(i_59053->v) + 1.0)));
 } if (!({ Value t128935 = i_59053->v; less(t128935, Value(std::floor((num(add(get(K_59048, NM(118), SITE(87860)), Value(5.0))) / G16_59051))), 2); })) break;
{
double X_59054 = (num(({ Value t128937 = add(i_59053->v, Value(0.2)); add(t128937, Value((0.6 * num(({ const Value t128936[] = {S37_59052, Value(1340.0), i_59053->v}; call(G.hash_226, undefined, t128936, uint32_t(3)); }))))); })) * G16_59051);
if (((((X_59054 < (num(get(K_59048, NM(117), SITE(87861))) - 3.0)) || less(Value(X_59054), add(get(K_59048, NM(118), SITE(87862)), Value(3.0)), 1)) || less(({ const Value t128938[] = {S37_59052, Value(1341.0), i_59053->v}; call(G.hash_226, undefined, t128938, uint32_t(3)); }), Value(0.75), 1)) || !truthy(({ const Value t128939 = K_59048; ({ const Value t128940[] = {Value(X_59054), Value(40.0)}; invoke(t128939, NM(305), SITE(87863), t128940, uint32_t(2)); }); })))) {
continue;
}
Value z_59055 = add(get(K_59048, NM(1473), SITE(87864)), Value(1.6));
(void)({ const Value t128941 = out10_59049; ({ const Value t128942[] = {listed({z_59055, Value(function(w9408, "", 0, {K_59048, z_59055, here3_59050, Value(X_59054), S37_59052, Value(reinterpret_cast<uint64_t>(i_59053), 0), self}, 2))})}; invoke(t128941, NM(2), SITE(87865), t128942, uint32_t(1)); }); });
}
} }
return undefined;
}
// frac2 50139
Value w9423(const Call& c) { (void)c;     Value x_59171 = c[0]; 
return Value((num(x_59171) - std::floor(num(x_59171))));
}
// r 51115
Value w9496(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60046 = c[0]; Value b_60047 = c[1]; Value w_60048 = c[2]; Value h4_60049 = c[3]; Value f3_60050 = c[4]; Value t130719 = c[5]; if (t130719.undef()) t130719 = Value(1.0); Value s2_60051 = t130719; Value t130720 = c[6]; if (t130720.undef()) t130720 = Value(0.0); Value r_60052 = t130720; Value lw_60053 = c[7]; 
Value x_60054 = get(self, NM(7), SITE(89353));
(void)({ const Value t130721 = x_60054; invoke(t130721, NM(159), SITE(89354), nullptr, uint32_t(0)); });
if (truthy(r_60052)) {
(void)({ const Value t130722 = x_60054; ({ const Value t130723[] = {a2_60046, b_60047, w_60048, h4_60049, r_60052}; invoke(t130722, NM(1508), SITE(89355), t130723, uint32_t(5)); }); });
} else {
(void)({ const Value t130724 = x_60054; ({ const Value t130725[] = {a2_60046, b_60047, w_60048, h4_60049}; invoke(t130724, NM(214), SITE(89356), t130725, uint32_t(4)); }); });
}
if (truthy(f3_60050)) {
{
(void)({ const Value t130726 = f3_60050; set(x_60054, NM(25), t130726, SITE(89357)); t130726; });
(void)({ const Value t130727 = x_60054; invoke(t130727, NM(161), SITE(89358), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t130728 = self; ({ const Value t130729[] = {s2_60051, lw_60053}; invoke(t130728, NM(239), SITE(89359), t130729, uint32_t(2)); }); });
return undefined;
}
// compressor 51513
Value w9537(const Call& c) { (void)c;     Value p_60231 = c[0]; Value t131109 = c[1]; if (t131109.undef()) t131109 = Value(object()); Value s2_60232 = t131109; 
double j_60233 = (truthy(get(s2_60232, NM(101), SITE(89584))) ? (std::sin((num(get(s2_60232, NM(122), SITE(89583))) * 118.0)) * 0.004) : 0.0);
(void)({ const Value t131110 = p_60231; ({ const Value t131111[] = {Value(0.5), Value(0.55), Value(0.5)}; invoke(t131110, NM(315), SITE(89585), t131111, uint32_t(3)); }); });
(void)({ const Value t131112 = p_60231; ({ const Value t131113[] = {Value(0.86), Value(0.09), Value(0.085), TX(210)}; invoke(t131112, NM(112), SITE(89586), t131113, uint32_t(4)); }); });
(void)({ const Value t131114 = p_60231; ({ const Value t131115[] = {Value(0.1), Value(0.0), Value(0.05), Value(0.13), TX(5572)}; invoke(t131114, NM(126), SITE(89587), t131115, uint32_t(5)); }); });
(void)({ const Value t131116 = p_60231; ({ const Value t131117[] = {Value(0.0), Value(j_60233), Value(function(w9538, "", 1, {s2_60232}, 2))}; invoke(t131116, NM(431), SITE(89588), t131117, uint32_t(3)); }); });
return undefined;
}
// function 52189
Value w9633(const Call& c) { Globals& G = *now_; (void)c;     Value p2_60517 = c[0]; 
return ({ const Value t131936[] = {p2_60517, Value(0.04)}; call(G.spud_1570, undefined, t131936, uint32_t(2)); });
}
// cloud 52859
Value w9668(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_60675 = c[0]; 
const Value t132304 = K_60675; needObject(t132304); Value L3_60676 = get(t132304, NM(171), SITE(90284)); Value mixc16_60677 = get(t132304, NM(234), SITE(90285)); Value world_60678 = get(t132304, NM(119), SITE(90286)); Value S37_60679 = get(world_60678, NM(1746), SITE(90287)); Value t_60680 = get(S37_60679, NM(291), SITE(90288)); bool salt_60681 = equal(get(S37_60679, NM(483), SITE(90289)), TX(2410)); Value c2_60682 = ({ const Value t132305[] = {({ const Value t132306 = L3_60676; ({ const Value t132307[] = {(salt_60681 ? listed({Value(255.0), Value(253.0), Value(246.0)}) : ({ const Value t132308 = t_60680; ({ const Value t132309[] = {Value(function(w9669, "", 2, {}, 2))}; invoke(t132308, NM(16), SITE(90290), t132309, uint32_t(1)); }); }))}; invoke(t132306, NM(267), SITE(90291), t132307, uint32_t(1)); }); }), get(L3_60676, NM(274), SITE(90292)), Value((salt_60681 ? 0.06 : 0.08))}; call(mixc16_60677, undefined, t132305, uint32_t(3)); });
return ({ const Value t132310[] = {c2_60682, ({ const Value t132311 = t_60680; ({ const Value t132312[] = {Value(function(w9670, "", 1, {}, 2))}; invoke(t132311, NM(16), SITE(90293), t132312, uint32_t(1)); }); }), Value((0.8 * num(get(L3_60676, NM(203), SITE(90294)))))}; call(mixc16_60677, undefined, t132310, uint32_t(3)); });
}
// function 53610
Value w9706(const Call& c) { (void)c;     Value v_60890 = c[0]; 
return Value(std::exp((-Jpow((num(v_60890) / 62.0), 1.9))));
}
// borgo 59420
Value w9821(const Call& c) { Globals& G = *now_; (void)c;     Value K_61531 = c[0]; Value i_61532 = c[1]; Value T4_61533 = c[2]; 
Value A3_61534 = (truthy(({ const Value t133940[] = {K_61531}; call(G.river3_1763, undefined, t133940, uint32_t(1)); })) ? ({ const Value t133939[] = {K_61531, i_61532, T4_61533, Value(12.0)}; call(G.across_1769, undefined, t133939, uint32_t(4)); }) : made(SHAPE(1581), {T4_61533}));
if (!truthy(A3_61534)) {
return undefined;
}
Value P14_61535 = ({ const Value t133941[] = {K_61531, get(A3_61534, NM(830), SITE(91292)), made(SHAPE(183), {Value((less(({ const Value t133942 = T4_61533; ({ const Value t133943[] = {Value(1.0)}; invoke(t133942, NM(126), SITE(91293), t133943, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1774, undefined, t133941, uint32_t(3)); }); double n3_61536 = (11.0 + double(i32((num(({ const Value t133944 = T4_61533; ({ const Value t133945[] = {Value(2.0)}; invoke(t133944, NM(126), SITE(91294), t133945, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double q2_61537 = 3.0;
for (; (q2_61537 >= 0.0); (q2_61537 = (q2_61537 - 1.0))) {
{
double k_61538 = (n3_61536 - (q2_61537 * 2.0));
{ double e_61539 = 0.0;
for (; (e_61539 < k_61538); (e_61539 = (e_61539 + 1.0))) {
{
double a2_61540 = ({ double t133951 = ((e_61539 - (k_61538 / 2.0)) * 11.4); (t133951 + (5.0 * num(({ const Value t133948 = T4_61533; ({ const Value t133949[] = {Value(({ double t133950 = (q2_61537 * 20.0); (t133950 + e_61539); }))}; invoke(t133948, NM(126), SITE(91295), t133949, uint32_t(1)); }); })))); }); double b_61541 = ({ double t133954 = (q2_61537 * 8.5); (t133954 + (2.5 * num(({ const Value t133952 = T4_61533; ({ const Value t133953[] = {Value((40.0 + e_61539)), Value(q2_61537)}; invoke(t133952, NM(126), SITE(91296), t133953, uint32_t(2)); }); })))); });
if (less(({ const Value t133955 = T4_61533; ({ const Value t133956[] = {Value((60.0 + e_61539)), Value(q2_61537)}; invoke(t133955, NM(126), SITE(91297), t133956, uint32_t(2)); }); }), Value(0.1), 0)) {
{
(void)({ const Value t133957[] = {P14_61535, Value((a2_61540 + 4.0)), Value(b_61541), Value(13.0), Value(double(i32(e_61539) & i32(3.0)))}; call(G.cypress_1772, undefined, t133957, uint32_t(5)); });
continue;
}
}
(void)({ const Value t133958[] = {P14_61535, Value(a2_61540), Value((b_61541 - (5.0 * double((q2_61537 > 0.0))))), Value((8.0 + (4.0 * num(({ const Value t133959 = T4_61533; ({ const Value t133960[] = {Value((80.0 + e_61539)), Value(q2_61537)}; invoke(t133959, NM(126), SITE(91298), t133960, uint32_t(2)); }); }))))), Value(({ double t133963 = (2.0 + double(i32((num(({ const Value t133961 = T4_61533; ({ const Value t133962[] = {Value((90.0 + e_61539)), Value(q2_61537)}; invoke(t133961, NM(126), SITE(91299), t133962, uint32_t(2)); }); })) * 2.6)) | i32(0.0))); (t133963 + ((q2_61537 > 0.0) ? 1.0 : 0.0)); })), ({ Value t133965 = ({ Value t133964 = get(i_61532, NM(106), SITE(91300)); add(t133964, Value((e_61539 * 7.0))); }); add(t133965, Value((q2_61537 * 41.0))); }), made(SHAPE(1582), {Value(((q2_61537 == 0.0) && less(get(T4_61533, NM(235), SITE(91301)), Value(0.8), 1)))})}; call(G.casa_1775, undefined, t133958, uint32_t(7)); });
}
} }
if ((q2_61537 == 2.0)) {
(void)({ const Value t133966[] = {P14_61535, Value((6.0 + (20.0 * (num(({ const Value t133967 = T4_61533; ({ const Value t133968[] = {Value(4.0)}; invoke(t133967, NM(126), SITE(91302), t133968, uint32_t(1)); }); })) - 0.5)))), Value(9.0), Value(36.0), Value(6.0), get(i_61532, NM(106), SITE(91303)), Value(double(i32((num(({ const Value t133969 = T4_61533; ({ const Value t133970[] = {Value(5.0)}; invoke(t133969, NM(126), SITE(91304), t133970, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))}; call(G.bell3_1776, undefined, t133966, uint32_t(7)); });
}
}
} }
(void)({ const Value t133971 = P14_61535; ({ const Value t133972[] = {Value(((-n3_61536) * 6.0)), Value((-1.6)), Value((n3_61536 * 12.4)), Value(2.0), G.STONE2_1766}; invoke(t133971, NM(82), SITE(91305), t133972, uint32_t(5)); }); });
{ double e_61542 = 0.0;
for (; truthy(({ const bool t133974 = (e_61542 < 7.0); !t133974 ? Value(t133974) : get(A3_61534, NM(90), SITE(91306)); })); (e_61542 = (e_61542 + 1.0))) {
{
double a2_61543 = (((-n3_61536) * 5.6) + ((e_61542 * n3_61536) * 1.8));
(void)({ const Value t133975 = P14_61535; ({ const Value t133976[] = {listed({listed({Value(a2_61543), Value((-1.5))}), listed({Value((a2_61543 + 0.6)), Value((-2.6))}), listed({Value((a2_61543 + 5.0)), Value((-2.6))}), listed({Value((a2_61543 + 6.0)), Value((-1.4))})}), ({ Value t133977 = listed({listed({Value(196.0), Value(190.0), Value(178.0)}), listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(168.0), Value(66.0), Value(54.0)})}); element(t133977, Jmod(e_61542, 3.0)); }), Value(false)}; invoke(t133975, NM(245), SITE(91307), t133976, uint32_t(3)); }); });
}
} }
if (truthy(get(A3_61534, NM(90), SITE(91308)))) {
(void)({ const Value t133978[] = {K_61531, P14_61535, Value(((-n3_61536) * 6.0)), Value((n3_61536 * 6.0)), Value(12.0), Value((-2.6))}; call(G.mirror_405, undefined, t133978, uint32_t(6)); });
}
return undefined;
}
// oldfort 59704
Value w9841(const Call& c) { Globals& G = *now_; (void)c;     Value K_61690 = c[0]; Value i_61691 = c[1]; Value T4_61692 = c[2]; 
Value P14_61693 = f126(K_61690, T4_61692, made(SHAPE(1274), {({ const Value t134445 = K_61690; ({ const Value t134446[] = {Value(0.7), get(T4_61692, NM(235), SITE(91600))}; invoke(t134445, NM(30), SITE(91601), t134446, uint32_t(2)); }); }), Value((less(({ const Value t134447 = T4_61692; ({ const Value t134448[] = {Value(1.0)}; invoke(t134447, NM(126), SITE(91602), t134448, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_61694 = listed({Value(150.0), Value(146.0), Value(136.0)});
(void)({ const Value t134449 = P14_61693; ({ const Value t134450[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)}), listed({Value(50.0), Value((-6.0))})}), s2_61694}; invoke(t134449, NM(245), SITE(91603), t134450, uint32_t(2)); }); });
if (less(get(K_61690, NM(332), SITE(91604)), Value(0.3), 1)) {
(void)({ const Value t134451[] = {K_61690, P14_61693, listed({listed({Value((-46.0)), Value(4.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)})}), Value(function(w9842, "", 1, {T4_61692}, 2))}; call(G.cap_554, undefined, t134451, uint32_t(4)); });
}
(void)({ const Value t134452 = P14_61693; ({ const Value t134453[] = {Value((-38.0)), Value(3.0), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(3.0), Value(2.0), get(i_61691, NM(106), SITE(91605)), made(SHAPE(1279), {Value(1.0), Value(0.0), listed({Value(46.0), Value(44.0), Value(42.0)})})}; invoke(t134452, NM(254), SITE(91606), t134453, uint32_t(10)); }); });
for (Walk t134454(listed({Value((-34.0)), Value((-8.0)), Value(26.0)})); t134454.next();) { Value a2_61696 = t134454.now();
(void)({ const Value t134455 = P14_61693; ({ const Value t134456[] = {listed({listed({Value((num(a2_61696) - 4.0)), Value(11.0)}), listed({Value((num(a2_61696) - 3.0)), Value(14.0)}), listed({a2_61696, Value(15.0)}), listed({add(a2_61696, Value(3.0)), Value(14.0)}), listed({add(a2_61696, Value(4.0)), Value(11.0)})}), listed({Value(120.0), Value(88.0), Value(72.0)})}; invoke(t134455, NM(245), SITE(91607), t134456, uint32_t(2)); }); });
}
(void)({ const Value t134457 = P14_61693; ({ const Value t134458[] = {listed({listed({listed({Value((-44.0)), Value(5.0)}), listed({Value((-20.0)), Value(6.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(30.0), Value(6.0)})}), listed({listed({Value(6.0), Value(8.0)}), listed({Value(10.0), Value((-2.0))})})}), get(P14_61693, NM(239), SITE(91608)), Value(0.8)}; invoke(t134457, NM(246), SITE(91609), t134458, uint32_t(3)); }); });
(void)({ const Value t134459 = P14_61693; ({ const Value t134460[] = {listed({listed({listed({Value(12.0), Value(9.0)}), listed({Value(12.0), Value(17.0)})}), listed({listed({Value(10.2), Value(14.8)}), listed({Value(13.8), Value(14.8)})})}), listed({Value(110.0), Value(90.0), Value(72.0)}), Value(1.4)}; invoke(t134459, NM(246), SITE(91610), t134460, uint32_t(3)); }); });
return undefined;
}
// function 60597
Value w9950(const Call& c) { (void)c;     Value R3_62299 = c[0]; 
return Value((truthy(get(R3_62299, NM(2879), SITE(92639))) ? 1.0 : 0.0));
}
// tube3 62126
Value w10105(const Call& c) { Globals& G = *now_; (void)c;     Value K_62920 = c[0]; Value P14_62921 = c[1]; Value l_62922 = c[2]; Value col_62923 = c[3]; Value t137280 = c[4]; if (t137280.undef()) t137280 = Value(1.3); Value w_62924 = t137280; Value t137281 = c[5]; if (t137281.undef()) t137281 = Value(1.0); Value on13_62925 = t137281; 
double n3_62926 = (num(get(get(K_62920, NM(171), SITE(93384)), NM(203), SITE(93385))) * num(on13_62925)); Value b_62927 = ({ const Value t137282[] = {Value(n3_62926), Value(0.02), Value(0.4)}; call(G.ease_225, undefined, t137282, uint32_t(3)); });
if ((n3_62926 > 0.02)) {
(void)({ const Value t137283 = P14_62921; ({ const Value t137284[] = {l_62922, ({ const Value t137285 = K_62920; ({ const Value t137286[] = {col_62923, Value((0.26 * n3_62926))}; invoke(t137285, NM(233), SITE(93386), t137286, uint32_t(2)); }); }), Value((num(w_62924) * 3.4))}; invoke(t137283, NM(246), SITE(93387), t137284, uint32_t(3)); }); });
}
(void)({ const Value t137287 = P14_62921; ({ const Value t137288[] = {l_62922, ({ const Value t137289 = K_62920; ({ const Value t137290[] = {({ const Value t137291 = K_62920; ({ const Value t137292[] = {({ const Value t137293 = K_62920; ({ const Value t137294[] = {({ const Value t137295 = get(K_62920, NM(171), SITE(93388)); ({ const Value t137296[] = {col_62923}; invoke(t137295, NM(267), SITE(93389), t137296, uint32_t(1)); }); }), get(get(K_62920, NM(171), SITE(93390)), NM(78), SITE(93391)), Value(0.28)}; invoke(t137293, NM(234), SITE(93392), t137294, uint32_t(3)); }); }), ({ const Value t137297 = K_62920; ({ const Value t137298[] = {col_62923, G.WHITE9_1885, Value(0.35)}; invoke(t137297, NM(234), SITE(93393), t137298, uint32_t(3)); }); }), b_62927}; invoke(t137291, NM(234), SITE(93394), t137292, uint32_t(3)); }); }), Value((1.0 - ((num(b_62927) * 0.65) * (1.0 - n3_62926))))}; invoke(t137289, NM(233), SITE(93395), t137290, uint32_t(2)); }); }), w_62924}; invoke(t137287, NM(246), SITE(93396), t137288, uint32_t(3)); }); });
return undefined;
}
// pad3 62200
Value f10118(double x_62996, double y_62997, double a2_62998, double r_62999, double deep4_63000, Value m3_62994, Value s2_62993) { Globals& G = *now_; 
Value l_63001 = Value(array()); double cx_63002 = (x_62996 + (std::sin(a2_62998) * r_62999)); double cy_63003 = (y_62997 + (std::cos(a2_62998) * r_62999));
{ double e_63004 = 0.0;
for (; (e_63004 < 8.0); (e_63004 = (e_63004 + 1.0))) {
{
double t_63005 = ({ double t137395 = (e_63004 / 8.0); (t137395 * G.TAU34_1884); });
(void)({ const Value t137396 = l_63001; ({ const Value t137397[] = {listed({Value(((cx_63002 + (((std::cos(t_63005) * r_62999) * 0.72) * std::cos(a2_62998))) + ((std::sin(t_63005) * r_62999) * std::sin(a2_62998)))), Value(Jmax(0.0, ((cy_63003 - (((std::cos(t_63005) * r_62999) * 0.72) * std::sin(a2_62998))) + ((std::sin(t_63005) * r_62999) * std::cos(a2_62998)))))})}; invoke(t137396, NM(2), SITE(93438), t137397, uint32_t(1)); }); });
}
} }
(void)({ const Value t137398 = m3_62994; ({ const Value t137399[] = {l_63001}; invoke(t137398, NM(2), SITE(93439), t137399, uint32_t(1)); }); });
if (truthy(deep4_63000)) {
{
for (Walk t137400(listed({Value((-1.0)), Value(1.0)})); t137400.next();) { Value d_63006 = t137400.now();
if (less(({ const Value t137401[] = {s2_62993, lengthOf(m3_62994, SITE(93440))}; call(G.hash_226, undefined, t137401, uint32_t(2)); }), Value(0.82), 0)) {
(void)f10118((x_62996 + ((std::sin(a2_62998) * r_62999) * 1.8)), (y_62997 + ((std::cos(a2_62998) * r_62999) * 1.8)), (a2_62998 + (num(d_63006) * (0.45 + (0.4 * num(({ const Value t137402[] = {s2_62993, lengthOf(m3_62994, SITE(93441)), Value(2.0)}; call(G.hash_226, undefined, t137402, uint32_t(3)); })))))), (r_62999 * 0.82), (deep4_63000 - 1.0), m3_62994, s2_62993);
}
}
}
}
return undefined;
}
// yucca 62214
Value w10119(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63008 = c[0]; 
Value m3_63009 = Value(array());
{ double i_63010 = 0.0;
for (; (i_63010 < 13.0); (i_63010 = (i_63010 + 1.0))) {
{
double a2_63011 = ((-1.35) + ((2.7 * i_63010) / 12.0)); double L3_63012 = (0.5 + (0.16 * num(({ const Value t137404[] = {s2_63008, Value(i_63010)}; call(G.hash_226, undefined, t137404, uint32_t(2)); }))));
(void)({ const Value t137405 = m3_63009; ({ const Value t137406[] = {listed({listed({Value((-0.02)), Value(0.06)}), listed({Value((std::sin(a2_63011) * L3_63012)), Value((0.06 + (std::cos(a2_63011) * L3_63012)))}), listed({Value(0.02), Value(0.06)})})}; invoke(t137405, NM(2), SITE(93442), t137406, uint32_t(1)); }); });
}
} }
if (less(({ const Value t137407[] = {s2_63008, Value(40.0)}; call(G.hash_226, undefined, t137407, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t137408 = m3_63009; ({ const Value t137409[] = {({ const Value t137410[] = {Value(0.0), Value(0.3), Value(0.02), Value(0.9), Value(0.012), Value(0.008)}; call(G.stick_1900, undefined, t137410, uint32_t(6)); })}; invoke(t137408, NM(2), SITE(93443), t137409, uint32_t(1)); }); });
(void)({ const Value t137411 = m3_63009; ({ const Value t137412[] = {listed({listed({Value((-0.05)), Value(0.66)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.68)}), listed({Value(0.02), Value(0.6)})})}; invoke(t137411, NM(2), SITE(93444), t137412, uint32_t(1)); }); });
}
}
return ({ const Value t137413[] = {m3_63009}; call(G.many_1898, undefined, t137413, uint32_t(1)); });
}
// function 63046
Value w10164(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63267 = c.fn->held_()[0]; const Value i_63268 = c.fn->held_()[1];   
return ({ const Value t138347[] = {K_63267, i_63268, Value((-7.8)), Value((num(get(i_63268, NM(108), SITE(93962))) - 1.0)), Value((31.0 + Jmod(num(get(i_63268, NM(106), SITE(93963))), 60.0))), made(SHAPE(1290), {TX(866), TX(1976)})}; call(G.people2_1926, undefined, t138347, uint32_t(6)); });
}
// longhorns 63330
Value w10199(const Call& c) { (void)c;     Value K_63489 = c[0]; Value q2_63490 = c[1]; Value T4_63491 = c[2]; 
(void)({ const Value t139047 = K_63489; ({ const Value t139048[] = {q2_63490, TX(1155), made(SHAPE(1233), {Value(double(i32((3.0 + (num(({ const Value t139049 = T4_63491; ({ const Value t139050[] = {Value(1.0)}; invoke(t139049, NM(126), SITE(94468), t139050, uint32_t(1)); }); })) * 6.0))) | i32(0.0))), Value(20.0), listed({listed({TX(7457), TX(7458)}), listed({TX(7459), TX(7460)}), listed({TX(7461), TX(7462)}), listed({TX(7463), TX(7464)})})})}; invoke(t139047, NM(1447), SITE(94469), t139048, uint32_t(3)); }); });
return undefined;
}
// dry 64733
Value w10327(const Call& c) { Globals& G = *now_; (void)c;     Value e_64072 = c[0]; 
return ({ const Value t140241 = ({ const Value t140240[] = {e_64072}; call(G.day4_2000, undefined, t140240, uint32_t(1)); }); !truthy(t140241) ? t140241 : Value(less(get(get(e_64072, NM(120), SITE(95203)), NM(103), SITE(95204)), Value(0.1), 0)); });
}
// snowy5 64735
Value w10329(const Call& c) { Globals& G = *now_; (void)c;     Value e_64074 = c[0]; 
return ({ const bool t140245 = less(get(e_64074, NM(332), SITE(95207)), Value(0.4), 1); !t140245 ? Value(t140245) : ({ const Value t140244[] = {e_64074}; call(G.day4_2000, undefined, t140244, uint32_t(1)); }); });
}
// sail 65679
Value w10372(const Call& c) { Globals& G = *now_; (void)c;     Value K_64180 = c[0]; Value t_64181 = c[1]; Value v_64182 = c[2]; Value half5_64183 = c[3]; Value R3_64184 = c[4]; Value t140372 = c[5]; if (t140372.undef()) t140372 = Value(0.0); Value x_64185 = t140372; 
return (truthy(({ Value t140375; t140375 = ({ const Value t140376 = get(K_64180, NM(121), SITE(95267)); if (t140376.none()) goto L140374; get(t140376, NM(1342), SITE(95268)); }); L140374: t140375; })) ? listed({x_64185, Value(0.0), Value(1.0)}) : ({ const Value t140373[] = {t_64181, v_64182, half5_64183, R3_64184}; call(G.lap_2036, undefined, t140373, uint32_t(4)); }));
}
// beds 65750
Value w10387(const Call& c) { Globals& G = *now_; (void)c;     Value K_64259 = c[0]; Value P14_64260 = c[1]; Value l_64261 = c[2]; Value q2_64262 = c[3]; Value t140485 = c[4]; if (t140485.undef()) t140485 = Value(6.0); Value n3_64263 = t140485; Value t140486 = c[5]; if (t140486.undef()) t140486 = Value(0.3); Value al_64264 = t140486; 
(void)({ const Value t140487 = P14_64260; ({ const Value t140488[] = {l_64261, ({ const Value t140489 = K_64259; ({ const Value t140490[] = {q2_64262, Value(0.3)}; invoke(t140489, NM(281), SITE(95346), t140490, uint32_t(2)); }); })}; invoke(t140487, NM(245), SITE(95347), t140488, uint32_t(2)); }); });
Value xs_64265 = ({ const Value t140491 = l_64261; ({ const Value t140492[] = {Value(function(w10388, "", 1, {}, 2))}; invoke(t140491, NM(16), SITE(95348), t140492, uint32_t(1)); }); }); Value ys_64266 = ({ const Value t140493 = l_64261; ({ const Value t140494[] = {Value(function(w10389, "", 1, {}, 2))}; invoke(t140493, NM(16), SITE(95349), t140494, uint32_t(1)); }); }); double a2_64267 = num(({ const Value t140495 = global(NM(14), SITE(95350)); ({ Arr* t140496 = array(1); spread(t140496, xs_64265); const Value t140496r = invoke(t140495, NM(287), SITE(95351), t140496->a, uint32_t(t140496->n)); keep(t140496); t140496r; }); })); double b_64268 = num(({ const Value t140497 = global(NM(14), SITE(95352)); ({ Arr* t140498 = array(1); spread(t140498, xs_64265); const Value t140498r = invoke(t140497, NM(288), SITE(95353), t140498->a, uint32_t(t140498->n)); keep(t140498); t140498r; }); })); double y02_64269 = num(({ const Value t140499 = global(NM(14), SITE(95354)); ({ Arr* t140500 = array(1); spread(t140500, ys_64266); const Value t140500r = invoke(t140499, NM(287), SITE(95355), t140500->a, uint32_t(t140500->n)); keep(t140500); t140500r; }); })); double y12_64270 = num(({ const Value t140501 = global(NM(14), SITE(95356)); ({ Arr* t140502 = array(1); spread(t140502, ys_64266); const Value t140502r = invoke(t140501, NM(288), SITE(95357), t140502->a, uint32_t(t140502->n)); keep(t140502); t140502r; }); })); Value c2_64271 = get(K_64259, NM(128), SITE(95358));
(void)({ const Value t140503 = c2_64271; invoke(t140503, NM(31), SITE(95359), nullptr, uint32_t(0)); });
(void)({ const Value t140504 = P14_64260; ({ const Value t140505[] = {l_64261}; invoke(t140504, NM(244), SITE(95360), t140505, uint32_t(1)); }); });
(void)({ const Value t140506 = c2_64271; invoke(t140506, NM(290), SITE(95361), nullptr, uint32_t(0)); });
{ double e_64274 = 0.0;
for (; less(Value(e_64274), n3_64263, 0); (e_64274 = (e_64274 + 1.0))) {
{
double u_64275 = (({ double t140509 = e_64274; (t140509 + (0.5 * num(({ const Value t140508[] = {n3_64263, Value(e_64274)}; call(G.hash_226, undefined, t140508, uint32_t(2)); })))); }) / num(n3_64263)); Value y_64276 = ({ const Value t140510[] = {Value(y02_64269), Value(y12_64270), Value(u_64275)}; call(G.mix3_223, undefined, t140510, uint32_t(3)); }); double h4_64277 = ({ double t140512 = ((y12_64270 - y02_64269) / num(n3_64263)); (t140512 * (0.24 + (0.3 * num(({ const Value t140511[] = {Value(e_64274), n3_64263}; call(G.hash_226, undefined, t140511, uint32_t(2)); }))))); }); Value p_64278 = Value(array());
{ double k_64279 = 0.0;
for (; (k_64279 <= 8.0); (k_64279 = (k_64279 + 1.0))) {
(void)({ const Value t140514 = p_64278; ({ const Value t140515[] = {listed({({ const Value t140516[] = {Value(a2_64267), Value(b_64268), Value((k_64279 / 8.0))}; call(G.mix3_223, undefined, t140516, uint32_t(3)); }), ({ Value t140518 = add(y_64276, Value(h4_64277)); add(t140518, Value((((y12_64270 - y02_64269) * 0.012) * (num(({ const Value t140517[] = {Value(e_64274), Value(k_64279)}; call(G.hash_226, undefined, t140517, uint32_t(2)); })) - 0.5)))); })})}; invoke(t140514, NM(2), SITE(95362), t140515, uint32_t(1)); }); });
} }
{ double k_64280 = 8.0;
for (; (k_64280 >= 0.0); (k_64280 = (k_64280 - 1.0))) {
(void)({ const Value t140520 = p_64278; ({ const Value t140521[] = {listed({({ const Value t140522[] = {Value(a2_64267), Value(b_64268), Value((k_64280 / 8.0))}; call(G.mix3_223, undefined, t140522, uint32_t(3)); }), add(y_64276, Value((((y12_64270 - y02_64269) * 0.012) * (num(({ const Value t140523[] = {Value(e_64274), Value(k_64280), Value(1.0)}; call(G.hash_226, undefined, t140523, uint32_t(3)); })) - 0.5))))})}; invoke(t140520, NM(2), SITE(95363), t140521, uint32_t(1)); }); });
} }
(void)({ const Value t140524 = P14_64260; ({ const Value t140525[] = {p_64278}; invoke(t140524, NM(244), SITE(95364), t140525, uint32_t(1)); }); });
(void)({ const Value t140530 = ({ const Value t140526 = K_64259; ({ const Value t140527[] = {({ const Value t140528 = get(K_64259, NM(171), SITE(95365)); ({ const Value t140529[] = {(truthy(double(i32(e_64274) & i32(1.0))) ? listed({Value(232.0), Value(190.0), Value(156.0)}) : listed({Value(132.0), Value(66.0), Value(52.0)}))}; invoke(t140528, NM(267), SITE(95366), t140529, uint32_t(1)); }); }), Value((num(al_64264) * (0.3 + (0.7 * num(get(get(K_64259, NM(171), SITE(95367)), NM(263), SITE(95368)))))))}; invoke(t140526, NM(233), SITE(95369), t140527, uint32_t(2)); }); }); set(c2_64271, NM(25), t140530, SITE(95370)); t140530; });
(void)({ const Value t140531 = c2_64271; invoke(t140531, NM(161), SITE(95371), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t140532 = c2_64271; invoke(t140532, NM(38), SITE(95372), nullptr, uint32_t(0)); });
return undefined;
}
// function 66021
Value w10420(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_64461 = c.fn->held_()[0];  Value __64464 = c[0]; Value e_64465 = c[1]; 
return listed({Value(({ double t141033 = ((-26.0) + (num(e_64465) * 5.2)); (t141033 + (2.4 * num(({ const Value t141032[] = {s2_64461, e_64465}; call(G.hash_226, undefined, t141032, uint32_t(2)); })))); })), Value((9.0 + ({ double t141035 = (13.0 * num(({ const Value t141034[] = {s2_64461, e_64465, Value(1.0)}; call(G.hash_226, undefined, t141034, uint32_t(3)); }))); (t141035 * (1.0 - (std::fabs((num(e_64465) - 5.0)) / 9.0))); }))), Value((2.4 + (1.5 * num(({ const Value t141036[] = {s2_64461, e_64465, Value(2.0)}; call(G.hash_226, undefined, t141036, uint32_t(3)); }))))), e_64465});
}
// function 67041
Value w10510(const Call& c) { (void)c;     Value a2_65073 = c[0]; 
return listed({listed({a2_65073, Value(0.0)}), listed({a2_65073, Value(8.4)})});
}
// snowy6 67201
Value w10529(const Call& c) { (void)c;     Value K_65158 = c[0]; 
return Value(less(get(K_65158, NM(332), SITE(96892)), Value(0.4), 1));
}
// showgirls 67571
Value w10580(const Call& c) { Globals& G = *now_; (void)c;     Value K_65439 = c[0]; Value q2_65440 = c[1]; Value T4_65441 = c[2]; 
if (less(get(get(K_65439, NM(120), SITE(97292)), NM(103), SITE(97293)), Value(0.3), 1)) {
return undefined;
}
Value P14_65442 = f126(K_65439, T4_65441, undefined); Value c2_65443 = ({ Value t143660 = listed({listed({Value(214.0), Value(60.0), Value(110.0)}), listed({Value(80.0), Value(150.0), Value(190.0)}), listed({Value(236.0), Value(190.0), Value(70.0)})}); element(t143660, Jmod(std::fabs(num(get(q2_65440, NM(110), SITE(97294)))), 3.0)); }); double sw_65444 = (0.1 * std::sin((num(get(K_65439, NM(123), SITE(97295))) * 2.0)));
for (Walk t143661(listed({Value((-1.0)), Value(1.0)})); t143661.next();) { Value a2_65445 = t143661.now();
{
{ double e_65446 = 0.0;
for (; (e_65446 < 7.0); (e_65446 = (e_65446 + 1.0))) {
{
double u_65447 = ((-1.3) + ((e_65446 * 2.6) / 6.0));
(void)({ const Value t143663 = P14_65442; ({ const Value t143664[] = {listed({listed({listed({a2_65445, Value(1.4)}), listed({add(a2_65445, Value((std::sin(u_65447) * 0.62))), Value((1.45 + (std::cos(u_65447) * 0.72)))}), listed({add(a2_65445, Value((std::sin(u_65447) * (0.95 + (sw_65444 * 0.3))))), Value((1.35 + (std::cos(u_65447) * 1.1)))})})}), c2_65443, Value(Jmax(2.0, (0.22 * num(get(T4_65441, NM(235), SITE(97296))))))}; invoke(t143663, NM(246), SITE(97297), t143664, uint32_t(3)); }); });
}
} }
(void)({ const Value t143665 = K_65439; ({ const Value t143666[] = {add(get(q2_65440, NM(77), SITE(97298)), a2_65445), get(q2_65440, NM(108), SITE(97299)), ({ Obj* t143667 = object(5); copyInto(t143667, ({ const Value t143668 = K_65439; ({ const Value t143669[] = {add(get(q2_65440, NM(110), SITE(97300)), a2_65445)}; invoke(t143668, NM(353), SITE(97301), t143669, uint32_t(1)); }); })); t143667->put(NM(130), ({ const Value t143670 = K_65439; ({ const Value t143671[] = {c2_65443}; invoke(t143670, NM(233), SITE(97302), t143671, uint32_t(1)); }); })); t143667->put(NM(131), TX(7809)); t143667->put(NM(113), ((std::sin(num(add(Value((num(get(K_65439, NM(123), SITE(97303))) * 0.6)), a2_65445))) > 0.3) ? TX(959) : TX(61))); t143667->put(NM(114), Value((-num(a2_65445)))); Value{t143667}; })}; invoke(t143665, NM(125), SITE(97304), t143666, uint32_t(3)); }); });
(void)({ const Value t143672 = P14_65442; ({ const Value t143673[] = {listed({listed({listed({a2_65445, Value(1.86)}), listed({Value((num(a2_65445) - 0.1)), Value(2.4)})}), listed({listed({a2_65445, Value(1.86)}), listed({add(a2_65445, Value(0.12)), Value(2.42)})}), listed({listed({a2_65445, Value(1.86)}), listed({add(a2_65445, Value(0.02)), Value(2.5)})})}), c2_65443, Value(Jmax(1.6, (0.1 * num(get(T4_65441, NM(235), SITE(97305))))))}; invoke(t143672, NM(246), SITE(97306), t143673, uint32_t(3)); }); });
}
}
(void)({ const Value t143674[] = {K_65439, q2_65440, Value(4.0), made(SHAPE(210), {TX(624), Value((-1.0))}), Value(3.0)}; call(G.one4_2068, undefined, t143674, uint32_t(5)); });
(void)({ const Value t143675[] = {K_65439, q2_65440, Value(0.0), made(SHAPE(1288), {Value(1.0), TX(959)}), Value(4.0)}; call(G.one4_2068, undefined, t143675, uint32_t(5)); });
return undefined;
}
// function 67985
Value w10625(const Call& c) { (void)c;   const Value P14_65681 = c.fn->held_()[0]; const double h4_65682 = num(c.fn->held_()[1]); const Value T4_65678 = c.fn->held_()[2]; const double up6_65683 = num(c.fn->held_()[3]);   
(void)({ const Value t144286 = P14_65681; ({ const Value t144287[] = {listed({listed({listed({Value((-0.12)), Value((0.07 + h4_65682))}), listed({Value((-0.2)), Value((0.15 + h4_65682))}), listed({Value((-0.19)), Value((0.27 + h4_65682))})})}), listed({Value(132.0), Value(88.0), Value(56.0)}), Value(Jmax(1.4, (0.06 * num(get(T4_65678, NM(235), SITE(97669))))))}; invoke(t144286, NM(246), SITE(97670), t144287, uint32_t(3)); }); });
(void)({ const Value t144288 = P14_65681; ({ const Value t144289[] = {listed({listed({Value((-0.14)), Value((0.01 + h4_65682))}), listed({Value((-0.15)), Value((0.09 + h4_65682))}), listed({Value((-0.06)), Value((0.15 + h4_65682))}), listed({Value(0.05), Value(((0.15 + h4_65682) + up6_65683))}), listed({Value(0.1), Value((0.1 + h4_65682))}), listed({Value(0.09), Value((0.01 + h4_65682))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t144288, NM(245), SITE(97671), t144289, uint32_t(2)); }); });
(void)({ const Value t144290 = P14_65681; ({ const Value t144291[] = {listed({listed({Value(0.03), Value(((0.12 + h4_65682) + up6_65683))}), listed({Value(0.05), Value(((0.2 + h4_65682) + up6_65683))}), listed({Value(0.11), Value(((0.2 + h4_65682) + up6_65683))}), listed({Value(0.18), Value(((0.13 + h4_65682) + up6_65683))}), listed({Value(0.1), Value(((0.09 + h4_65682) + up6_65683))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t144290, NM(245), SITE(97672), t144291, uint32_t(2)); }); });
(void)({ const Value t144292 = P14_65681; ({ const Value t144293[] = {listed({listed({listed({Value((-0.11)), Value((0.1 + h4_65682))}), listed({Value(0.04), Value(((0.13 + h4_65682) + up6_65683))})})}), listed({Value(226.0), Value(206.0), Value(170.0)}), Value(0.9)}; invoke(t144292, NM(246), SITE(97673), t144293, uint32_t(3)); }); });
return undefined;
}
// w 68668
Value f10698(double y_66134) { Globals& G = *now_; 
return ((y_66134 < 57.0) ? ({ const Value t145474[] = {Value(31.0), Value(17.0), Value(Jpow((y_66134 / 57.0), 0.8))}; call(G.mix3_223, undefined, t145474, uint32_t(3)); }) : ((y_66134 < ((115.0 / 2.0) + 1.0)) ? Value(16.0) : ({ const Value t145475[] = {Value(9.4), Value(1.6), Value(Jpow(num(({ const Value t145476[] = {Value(y_66134), Value(58.0), Value(150.0)}; call(G.ease_225, undefined, t145476, uint32_t(3)); })), 0.7))}; call(G.mix3_223, undefined, t145475, uint32_t(3)); })));
}
// function 69728
Value w10757(const Call& c) { (void)c;      
return Value(0.0);
}
// zebras 70291
Value w10848(const Call& c) { Globals& G = *now_; (void)c;     Value K_66838 = c[0]; Value q2_66839 = c[1]; Value T4_66840 = c[2]; 
(void)f2609(K_66838, q2_66839, T4_66840, TX(1345), ({ const Value t146762[] = {T4_66840, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_2162, undefined, t146762, uint32_t(4)); }), 24.0, undefined);
return undefined;
}
// behind4 72664
Value w11126(const Call& c) { Globals& G = *now_; (void)c;     Value K_68118 = c[0]; 
return f2680(K_68118, made(SHAPE(1768), {Value(47.0), Value(5.6), Value(0.9), Value((-13.0)), Value(function(w11127, "kinds", 1, {}, 2)), G.draw2_2221}));
}
// liondance 75031
Value w11293(const Call& c) { Globals& G = *now_; (void)c;     Value K_69388 = c[0]; Value q2_69389 = c[1]; Value T4_69390 = c[2]; 
Value P14_69391 = ({ const Value t154030[] = {K_69388, get(T4_69390, NM(7), SITE(103801)), get(T4_69390, NM(8), SITE(103802)), get(T4_69390, NM(235), SITE(103803)), get(T4_69390, NM(239), SITE(103804))}; call(G.pen5_2241, undefined, t154030, uint32_t(5)); }); Value f3_69392 = get(T4_69390, NM(161), SITE(103805)); Value t_69393 = get(K_69388, NM(123), SITE(103806)); double hop2_69394 = (std::fabs(std::sin((num(t_69393) * 2.4))) * 0.3); Value red_69395 = ({ const Value t154031[] = {listed({Value(206.0), Value(58.0), Value(46.0)})}; call(f3_69392, undefined, t154031, uint32_t(1)); }); Value gold_69396 = ({ const Value t154032[] = {listed({Value(232.0), Value(182.0), Value(70.0)})}; call(f3_69392, undefined, t154032, uint32_t(1)); });
for (Walk t154033(listed({Value((-1.2)), Value((-0.95)), Value(0.55), Value(0.8)})); t154033.next();) { Value a2_69398 = t154033.now();
(void)({ const Value t154034 = P14_69391; ({ const Value t154035[] = {listed({listed({listed({a2_69398, Value(0.85)}), listed({add(a2_69398, Value((0.12 * std::sin(({ double t154036 = (num(t_69393) * 7.0); (t154036 + (num(a2_69398) * 5.0)); }))))), Value(0.0)})})}), gold_69396, Value(Jmax(2.0, (0.16 * num(get(T4_69390, NM(235), SITE(103807))))))}; invoke(t154034, NM(246), SITE(103808), t154035, uint32_t(3)); }); });
}
(void)({ const Value t154037 = P14_69391; ({ const Value t154038[] = {listed({listed({Value((-1.6)), Value(0.8)}), listed({Value((-1.7)), Value(1.6), Value((-0.6)), Value((1.6 + (hop2_69394 * 0.3)))}), listed({Value(0.4), Value((1.7 + hop2_69394)), Value(0.9), Value((1.5 + hop2_69394))}), listed({Value(0.9), Value((0.8 + hop2_69394))}), listed({Value((-0.4)), Value(0.65), Value((-1.6)), Value(0.8)})}), red_69395}; invoke(t154037, NM(481), SITE(103809), t154038, uint32_t(2)); }); });
(void)({ const Value t154039 = P14_69391; ({ const Value t154040[] = {({ const Value t154041 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t154042[] = {Value(function(w11294, "", 1, {Value(hop2_69394)}, 2))}; invoke(t154041, NM(16), SITE(103810), t154042, uint32_t(1)); }); }), gold_69396, Value(1.4)}; invoke(t154039, NM(246), SITE(103811), t154040, uint32_t(3)); }); });
Value h4_69397 = ({ const Value t154043[] = {K_69388, ({ const Value t154044 = P14_69391; ({ const Value t154045[] = {Value(1.15)}; invoke(t154044, NM(83), SITE(103812), t154045, uint32_t(1)); }); }), ({ const Value t154046 = P14_69391; ({ const Value t154047[] = {Value((1.3 + hop2_69394))}; invoke(t154046, NM(241), SITE(103813), t154047, uint32_t(1)); }); }), get(T4_69390, NM(235), SITE(103814)), get(T4_69390, NM(239), SITE(103815))}; call(G.pen5_2241, undefined, t154043, uint32_t(5)); });
(void)({ const Value t154048 = h4_69397; ({ const Value t154049[] = {Value(0.0), Value(0.15), Value(0.52), red_69395, Value(true)}; invoke(t154048, NM(231), SITE(103816), t154049, uint32_t(5)); }); });
(void)({ const Value t154050 = h4_69397; ({ const Value t154051[] = {Value(0.2), Value(0.3), Value(0.15), ({ const Value t154052[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_69392, undefined, t154052, uint32_t(1)); }), Value(true)}; invoke(t154050, NM(231), SITE(103817), t154051, uint32_t(5)); }); });
(void)({ const Value t154053 = h4_69397; ({ const Value t154054[] = {Value(0.24), Value(0.3), Value(0.06), ({ const Value t154055[] = {listed({Value(20.0), Value(20.0), Value(20.0)})}; call(f3_69392, undefined, t154055, uint32_t(1)); })}; invoke(t154053, NM(231), SITE(103818), t154054, uint32_t(4)); }); });
(void)({ const Value t154056 = h4_69397; ({ const Value t154057[] = {listed({listed({Value(0.1), Value((-0.1))}), listed({Value(0.62), Value(((-0.02) + (0.1 * std::sin((num(t_69393) * 9.0)))))}), listed({Value(0.62), Value((-0.3))}), listed({Value(0.1), Value((-0.32))})}), gold_69396}; invoke(t154056, NM(245), SITE(103819), t154057, uint32_t(2)); }); });
(void)({ const Value t154058 = h4_69397; ({ const Value t154059[] = {listed({listed({listed({Value((-0.1)), Value(0.6)}), listed({Value((-0.2)), Value(1.0)}), listed({Value(0.0), Value(0.66)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.2), Value(0.6)})})}), gold_69396, Value(1.6)}; invoke(t154058, NM(246), SITE(103820), t154059, uint32_t(3)); }); });
(void)({ const Value t154060 = K_69388; ({ const Value t154061[] = {add(get(q2_69389, NM(77), SITE(103821)), Value(3.4)), get(q2_69389, NM(108), SITE(103822)), ({ Obj* t154062 = object(3); copyInto(t154062, ({ const Value t154063 = K_69388; ({ const Value t154064[] = {get(q2_69389, NM(110), SITE(103823))}; invoke(t154063, NM(353), SITE(103824), t154064, uint32_t(1)); }); })); t154062->put(NM(113), TX(625)); t154062->put(NM(114), Value(1.0)); Value{t154062}; })}; invoke(t154060, NM(125), SITE(103825), t154061, uint32_t(3)); }); });
(void)({ const Value t154065 = P14_69391; ({ const Value t154066[] = {Value(3.9), Value(0.3), Value(0.7), Value(0.5), red_69395}; invoke(t154065, NM(82), SITE(103826), t154066, uint32_t(5)); }); });
{ double e_69400 = 0.0;
for (; (e_69400 < 6.0); (e_69400 = (e_69400 + 1.0))) {
(void)({ const Value t154068 = K_69388; ({ const Value t154069[] = {Value(({ double t154070 = (num(get(q2_69389, NM(77), SITE(103827))) - 3.0); (t154070 - (e_69400 * 0.7)); })), add(get(q2_69389, NM(108), SITE(103828)), Value(0.3)), ({ Obj* t154071 = object(4); copyInto(t154071, ({ const Value t154072 = K_69388; ({ const Value t154073[] = {({ Value t154074 = get(q2_69389, NM(110), SITE(103829)); add(t154074, Value(e_69400)); })}; invoke(t154072, NM(353), SITE(103830), t154073, uint32_t(1)); }); })); t154071->put(NM(135), Value(((Jmod(e_69400, 3.0) == 2.0) ? 0.64 : 1.0))); t154071->put(NM(114), Value(1.0)); t154071->put(NM(113), (truthy(double(i32(e_69400) & i32(1.0))) ? TX(959) : TX(61))); Value{t154071}; })}; invoke(t154068, NM(125), SITE(103831), t154069, uint32_t(3)); }); });
} }
return undefined;
}
// P0 75417
Value w11310(const Call& c) { Globals& G = *now_; (void)c;     Value K_69462 = c[0]; Value T4_69463 = c[1]; Value t154293 = c[2]; if (t154293.undef()) t154293 = Value(1.0); Value dir_69464 = t154293; Value t154294 = c[3]; if (t154294.undef()) t154294 = Value(1.0); Value up6_69465 = t154294; 
(void)({ const double t154295 = 0.9; set(get(K_69462, NM(128), SITE(103975)), NM(162), Value(t154295), SITE(103976)); t154295; });
return ({ const Value t154296[] = {K_69462, get(T4_69463, NM(83), SITE(103977)), add(get(T4_69463, NM(8), SITE(103978)), up6_69465), get(T4_69463, NM(235), SITE(103979)), get(T4_69463, NM(48), SITE(103980)), dir_69464}; call(G.pen5_2241, undefined, t154296, uint32_t(6)); });
}
// function 76355
Value w11355(const Call& c) { (void)c;   const Value d_69771 = c.fn->held_()[0];  const Value t155177 = listOf(c[0]); Value a2_69773 = element(t155177, 0.0); Value b_69774 = element(t155177, 1.0); 
return listed({Value((num(a2_69773) * num(d_69771))), b_69774});
}
// seaglow 77104
Value w11418(const Call& c) { Globals& G = *now_; (void)c;     Value K_70325 = c[0]; Value q2_70326 = c[1]; Value T4_70327 = c[2]; 
const Value t156829 = K_70325; needObject(t156829); Value c2_70328 = get(t156829, NM(128), SITE(105482)); Value css12_70329 = get(t156829, NM(233), SITE(105483)); Value L3_70330 = get(t156829, NM(171), SITE(105484)); Value time_70331 = get(t156829, NM(123), SITE(105485));
{ double j_70332 = 0.0;
for (; (j_70332 < 60.0); (j_70332 = (j_70332 + 1.0))) {
{
double z_70333 = (104.0 + (60.0 * Jpow(num(({ const Value t156831[] = {get(q2_70326, NM(110), SITE(105486)), Value(j_70332)}; call(G.hash_226, undefined, t156831, uint32_t(2)); })), 2.0))); Value X_70334 = ({ Value t156833 = get(q2_70326, NM(77), SITE(105487)); add(t156833, Value(((num(({ const Value t156832[] = {get(q2_70326, NM(110), SITE(105488)), Value(j_70332), Value(1.0)}; call(G.hash_226, undefined, t156832, uint32_t(3)); })) - 0.5) * 130.0))); }); double p_70335 = Jpow(Jmax(0.0, std::sin(({ double t156835 = ((num(time_70331) * 1.1) + (z_70333 * 0.3)); (t156835 + (2.0 * num(({ const Value t156834[] = {get(q2_70326, NM(110), SITE(105489)), Value(j_70332), Value(2.0)}; call(G.hash_226, undefined, t156834, uint32_t(3)); })))); }))), 3.0); Value x_70336 = ({ const Value t156836 = K_70325; ({ const Value t156837[] = {X_70334, Value(z_70333)}; invoke(t156836, NM(296), SITE(105490), t156837, uint32_t(2)); }); }); Value y_70337 = ({ const Value t156838 = K_70325; ({ const Value t156839[] = {Value(0.0), Value(z_70333)}; invoke(t156838, NM(297), SITE(105491), t156839, uint32_t(2)); }); });
if (((((p_70335 < 0.05) || less(x_70336, get(get(K_70325, NM(82), SITE(105492)), NM(7), SITE(105493)), 0)) || less(x_70336, get(K_70325, NM(300), SITE(105494)), 1)) || less(({ const Value t156840 = get(K_70325, NM(78), SITE(105495)); ({ const Value t156841[] = {X_70334, Value(104.0)}; invoke(t156840, NM(53), SITE(105496), t156841, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
(void)({ const Value t156843 = ({ const Value t156842[] = {listed({Value(90.0), Value(200.0), Value(255.0)}), Value(((0.8 * p_70335) * num(get(L3_70330, NM(203), SITE(105497)))))}; call(css12_70329, undefined, t156842, uint32_t(2)); }); set(c2_70328, NM(25), t156843, SITE(105498)); t156843; });
(void)({ const Value t156844 = c2_70328; ({ const Value t156845[] = {Value(((num(x_70336) - 2.0) - (3.0 * p_70335))), y_70337, Value((4.0 + (7.0 * p_70335))), Value(1.1)}; invoke(t156844, NM(44), SITE(105499), t156845, uint32_t(4)); }); });
}
} }
(void)({ T4_70327; undefined; });
return undefined;
}
// dhowyard 78165
Value w11494(const Call& c) { Globals& G = *now_; (void)c;     Value K_70846 = c[0]; Value i_70847 = c[1]; Value T4_70848 = c[2]; 
Value P14_70849 = ({ const Value t158216[] = {K_70846, T4_70848, ({ const Value t158217[] = {T4_70848}; call(G.flip_2353, undefined, t158217, uint32_t(1)); }), Value(2.0)}; call(G.P02_2350, undefined, t158216, uint32_t(4)); }); Value wood4_70850 = ({ const Value t158218 = T4_70848; ({ const Value t158219[] = {listed({Value(150.0), Value(110.0), Value(78.0)})}; invoke(t158218, NM(240), SITE(106245), t158219, uint32_t(1)); }); }); Value rib_70851 = ({ const Value t158220 = T4_70848; ({ const Value t158221[] = {listed({Value(186.0), Value(146.0), Value(104.0)})}; invoke(t158220, NM(240), SITE(106246), t158221, uint32_t(1)); }); });
(void)({ const Value t158222 = P14_70849; ({ const Value t158223[] = {listed({listed({Value((-9.0)), Value(4.6)}), listed({Value((-8.4)), Value(1.4), Value((-6.0)), Value(0.7)}), listed({Value(5.0), Value(0.7)}), listed({Value(8.4), Value(1.6), Value(11.0), Value(4.8)}), listed({Value(6.0), Value(3.3), Value(0.0), Value(3.0)}), listed({Value((-5.0)), Value(3.2), Value((-9.0)), Value(4.6)})}), wood4_70850}; invoke(t158222, NM(481), SITE(106247), t158223, uint32_t(2)); }); });
(void)({ const Value t158224 = P14_70849; ({ const Value t158225[] = {({ const Value t158226 = global(NM(154), SITE(106248)); ({ const Value t158227[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w11495, "", 2, {}, 2))}; invoke(t158226, NM(100), SITE(106249), t158227, uint32_t(2)); }); }), rib_70851, Value(Jmax(1.2, (0.2 * num(get(T4_70848, NM(235), SITE(106250))))))}; invoke(t158224, NM(246), SITE(106251), t158225, uint32_t(3)); }); });
(void)({ const Value t158228 = P14_70849; ({ const Value t158229[] = {listed({listed({listed({Value((-8.4)), Value(2.6)}), listed({Value(9.0), Value(2.6)})}), listed({listed({Value((-7.6)), Value(1.6)}), listed({Value(7.6), Value(1.6)})})}), ({ const Value t158230[] = {K_70846, Value(0.24)}; call(G.shade6_2352, undefined, t158230, uint32_t(2)); }), Value(0.8)}; invoke(t158228, NM(246), SITE(106252), t158229, uint32_t(3)); }); });
(void)({ const Value t158231 = P14_70849; ({ const Value t158232[] = {listed({listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.2)})}), listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-0.4)), Value(1.4)})}), listed({listed({Value(8.6), Value(0.0)}), listed({Value(6.8), Value(2.2)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.2), Value(1.2)})})}), ({ const Value t158233 = T4_70848; ({ const Value t158234[] = {listed({Value(120.0), Value(96.0), Value(74.0)})}; invoke(t158233, NM(240), SITE(106253), t158234, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T4_70848, NM(235), SITE(106254))))))}; invoke(t158231, NM(246), SITE(106255), t158232, uint32_t(3)); }); });
(void)({ const Value t158235[] = {K_70846, ({ const Value t158236[] = {K_70846, get(i_70847, NM(106), SITE(106256))}; call(G.day10_2144, undefined, t158236, uint32_t(2)); }), Value(function(w11496, "", 0, {K_70846, i_70847}, 2))}; call(G.show_2146, undefined, t158235, uint32_t(3)); });
(void)({ Value t158237 = add(get(i_70847, NM(77), SITE(106257)), Value(17.0)); Value t158238 = add(get(i_70847, NM(108), SITE(106258)), Value(1.0)); f2608(K_70846, TX(2048), t158237, t158238, Value(11.0), Value(2.0), get(T4_70848, NM(240), SITE(106259)), undefined, undefined); });
(void)({ double t158239 = (num(get(i_70847, NM(77), SITE(106260))) - 15.0); Value t158240 = add(get(i_70847, NM(108), SITE(106261)), Value(1.0)); f2608(K_70846, TX(2048), Value(t158239), t158240, Value(9.0), Value(4.0), get(T4_70848, NM(240), SITE(106262)), undefined, undefined); });
(void)({ const Value t158241 = P14_70849; ({ const Value t158242[] = {listed({listed({listed({Value(12.0), Value(0.3)}), listed({Value(18.0), Value(0.3)})}), listed({listed({Value(12.4), Value(0.6)}), listed({Value(17.4), Value(0.6)})})}), rib_70851, Value(Jmax(1.4, (0.3 * num(get(T4_70848, NM(235), SITE(106263))))))}; invoke(t158241, NM(246), SITE(106264), t158242, uint32_t(3)); }); });
return undefined;
}
// bootdancers 78620
Value w11544(const Call& c) { Globals& G = *now_; (void)c;     Value K_71175 = c[0]; Value q2_71176 = c[1]; Value T4_71177 = c[2]; 
double w_71178 = (num(get(K_71175, NM(123), SITE(106899))) * 5.0);
{ double j_71179 = 0.0;
for (; (j_71179 < 5.0); (j_71179 = (j_71179 + 1.0))) {
{
Value X_71180 = ({ Value t159203 = get(q2_71176, NM(77), SITE(106900)); add(t159203, Value(((j_71179 - 2.0) * 1.3))); }); double up6_71181 = (Jmax(0.0, std::sin((w_71178 + ((truthy(double(i32(j_71179) & i32(1.0))) ? M_PI : 0.0) * 0.0)))) * 0.12); const Value t159205 = listOf(({ const Value t159204[] = {K_71175, X_71180, get(q2_71176, NM(108), SITE(106901))}; call(G.foot4_2283, undefined, t159204, uint32_t(3)); })); Value x_71182 = element(t159205, 0.0); Value y_71183 = element(t159205, 1.0); Value m3_71184 = element(t159205, 2.0); const Value t159206 = K_71175; needObject(t159206); Value c2_71185 = get(t159206, NM(128), SITE(106902));
(void)({ const Value t159207 = c2_71185; invoke(t159207, NM(31), SITE(106903), nullptr, uint32_t(0)); });
(void)({ const Value t159208 = c2_71185; ({ const Value t159209[] = {Value(0.0), Value(((-up6_71181) * num(m3_71184)))}; invoke(t159208, NM(180), SITE(106904), t159209, uint32_t(2)); }); });
(void)({ const Value t159210 = K_71175; ({ const Value t159211[] = {X_71180, get(q2_71176, NM(108), SITE(106905)), ({ Obj* t159212 = object(4); copyInto(t159212, ({ const Value t159213 = K_71175; ({ const Value t159214[] = {({ Value t159215 = get(q2_71176, NM(110), SITE(106906)); add(t159215, Value(j_71179)); })}; invoke(t159213, NM(353), SITE(106907), t159214, uint32_t(1)); }); })); t159212->put(NM(130), ({ Value t159216 = listed({TX(8114), TX(8115)}); element(t159216, double(i32(num(get(q2_71176, NM(110), SITE(106908)))) & i32(1.0))); })); t159212->put(NM(113), ((std::sin((w_71178 * 0.5)) > 0.0) ? TX(625) : TX(959))); t159212->put(NM(114), Value(((std::sin((w_71178 * 0.125)) > 0.0) ? 1.0 : (-1.0)))); Value{t159212}; })}; invoke(t159210, NM(125), SITE(106909), t159211, uint32_t(3)); }); });
Value P14_71186 = ({ const Value t159217[] = {K_71175, x_71182, y_71183, m3_71184, get(T4_71177, NM(239), SITE(106910))}; call(G.pen5_2241, undefined, t159217, uint32_t(5)); });
(void)({ const Value t159218 = P14_71186; ({ const Value t159219[] = {Value((-0.17)), Value(0.0), Value(0.14), Value(0.4), ({ const Value t159220 = T4_71177; ({ const Value t159221[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t159220, NM(161), SITE(106911), t159221, uint32_t(1)); }); })}; invoke(t159218, NM(82), SITE(106912), t159219, uint32_t(5)); }); });
(void)({ const Value t159222 = P14_71186; ({ const Value t159223[] = {Value(0.04), Value(0.0), Value(0.14), Value(0.4), ({ const Value t159224 = T4_71177; ({ const Value t159225[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t159224, NM(161), SITE(106913), t159225, uint32_t(1)); }); })}; invoke(t159222, NM(82), SITE(106914), t159223, uint32_t(5)); }); });
(void)({ const Value t159226 = c2_71185; invoke(t159226, NM(38), SITE(106915), nullptr, uint32_t(0)); });
}
} }
{ double j_71187 = 0.0;
for (; (j_71187 < 4.0); (j_71187 = (j_71187 + 1.0))) {
(void)({ const Value t159228 = K_71175; ({ const Value t159229[] = {({ Value t159231 = get(q2_71176, NM(77), SITE(106916)); add(t159231, Value(({ double t159230 = (truthy(double(i32(j_71187) & i32(1.0))) ? 1.0 : (-1.0)); (t159230 * (4.4 + (j_71187 * 0.5))); }))); }), get(q2_71176, NM(108), SITE(106917)), ({ Obj* t159232 = object(3); copyInto(t159232, ({ const Value t159233 = K_71175; ({ const Value t159234[] = {({ Value t159235 = add(get(q2_71176, NM(110), SITE(106918)), Value(9.0)); add(t159235, Value(j_71187)); })}; invoke(t159233, NM(353), SITE(106919), t159234, uint32_t(1)); }); })); t159232->put(NM(114), Value((truthy(double(i32(j_71187) & i32(1.0))) ? (-1.0) : 1.0))); t159232->put(NM(57), ((j_71187 == 2.0) ? TX(624) : ({ 0.0; undefined; }))); Value{t159232}; })}; invoke(t159228, NM(125), SITE(106920), t159229, uint32_t(3)); }); });
} }
return undefined;
}
// rgb6 78647
Value w11547(const Call& c) { (void)c;     Value a2_71195 = c[0]; Value b_71196 = c[1]; Value t_71197 = c[2]; 
return ({ const Value t159254 = a2_71195; ({ const Value t159255[] = {Value(function(w11548, "", 2, {b_71196, t_71197}, 2))}; invoke(t159254, NM(16), SITE(106928), t159255, uint32_t(1)); }); });
}
// species 78883
Value w11579(const Call& c) { (void)c;     Value r_71320 = c[0]; 
return (less(r_71320, Value(0.22), 0) ? listed({TX(1972), Value(5.0), Value(11.0)}) : (less(r_71320, Value(0.4), 0) ? listed({TX(2037), Value(2.0), Value(4.6)}) : (less(r_71320, Value(0.92), 0) ? listed({TX(1742), Value(0.5), Value(1.2)}) : listed({TX(1810), Value(0.7), Value(1.6)}))));
}
// ridge5 80455
Value w11693(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71634 = c[0]; Value k_71635 = c[1]; Value X_71636 = c[2]; Value a2_71637 = c[3]; 
return Value((1.08 - Jhypot(num(({ const Value t160206[] = {sd_71634, k_71635, Value((num(X_71636) / num(a2_71637)))}; call(G.noise_227, undefined, t160206, uint32_t(3)); })), 0.16)));
}
// function 81283
Value w11728(const Call& c) { Globals& G = *now_; (void)c;     Value K0_71728 = c[0]; 
Value K_71729 = ({ const Value t160284[] = {K0_71728}; call(G.onPavement_2207, undefined, t160284, uint32_t(1)); }); Value t_71730 = ({ const Value t160285 = get(K_71729, NM(197), SITE(107426)); ({ const Value t160286[] = {Value(function(w11729, "", 1, {K_71729}, 2))}; invoke(t160285, NM(355), SITE(107427), t160286, uint32_t(1)); }); }); Value look7_71731 = ({ const Value t160291 = t_71730; !truthy(t160291) ? t160291 : get(({ Value t160290 = get(K_71729, NM(372), SITE(107428)); element(t160290, get(({ const Value t160287 = get(K_71729, NM(119), SITE(107429)); ({ const Value t160288[] = {Value((num(({ Value t160289 = get(t_71730, NM(77), SITE(107430)); add(t160289, get(t_71730, NM(75), SITE(107431))); })) / 2.0))}; invoke(t160287, NM(87), SITE(107432), t160288, uint32_t(1)); }); }), NM(89), SITE(107433))); }), NM(91), SITE(107434)); });
if ((equal(look7_71731, TX(1981)) || equal(look7_71731, TX(8135)))) {
(void)({ const Value t160292[] = {K_71729, look7_71731}; call(G.fronts10_2434, undefined, t160292, uint32_t(2)); });
} else {
(void)({ const Value t160293 = G.more4_2340; ({ const Value t160294[] = {K_71729}; invoke(t160293, NM(1367), SITE(107435), t160294, uint32_t(1)); }); });
}
return undefined;
}
// cruiser 81963
Value w11783(const Call& c) { Globals& G = *now_; (void)c;     Value K_71975 = c[0]; Value i_71976 = c[1]; Value T4_71977 = c[2]; 
const Value t160763 = T4_71977; needObject(t160763); Value r_71978 = get(t160763, NM(126), SITE(107700)); const Value t160767 = listOf(({ const Value t160764[] = {({ Value t160766 = get(K_71975, NM(123), SITE(107701)); add(t160766, Value((num(({ const Value t160765[] = {Value(2.0)}; call(r_71978, undefined, t160765, uint32_t(1)); })) * 1200.0))); }), Value(7.0), Value(1400.0), Value(300.0)}; call(G.lap_2036, undefined, t160764, uint32_t(4)); })); Value u_71979 = element(t160767, 0.0); Value off3_71980 = element(t160767, 1.0); Value h4_71981 = element(t160767, 2.0); Value z_71982 = add(get(i_71976, NM(108), SITE(107702)), off3_71980); double m3_71983 = Jmax(({ Value t160768 = get(K_71975, NM(181), SITE(107703)); (num(t160768) / num(add(z_71982, get(K_71975, NM(285), SITE(107704))))); }), 0.05); Value P14_71984 = ({ const Value t160769[] = {K_71975, ({ const Value t160770 = K_71975; ({ const Value t160771[] = {add(get(i_71976, NM(77), SITE(107705)), u_71979), z_71982}; invoke(t160770, NM(296), SITE(107706), t160771, uint32_t(2)); }); }), add(({ const Value t160772 = K_71975; ({ const Value t160773[] = {Value(0.0), z_71982}; invoke(t160772, NM(297), SITE(107707), t160773, uint32_t(2)); }); }), Value(0.5)), Value((m3_71983 * 1.25)), get(T4_71977, NM(48), SITE(107708)), ({ const Value t160774[] = {h4_71981, Value(0.14)}; call(G.broad_2038, undefined, t160774, uint32_t(2)); })}; call(G.pen5_2241, undefined, t160769, uint32_t(6)); }); const Value t160775 = K_71975; needObject(t160775); Value c2_71985 = get(t160775, NM(128), SITE(107709)); Value q2_71986 = ({ const Value t160776 = T4_71977; ({ const Value t160777[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; invoke(t160776, NM(240), SITE(107710), t160777, uint32_t(1)); }); });
if ((({ double t160783 = ({ Value t160782 = ({ const Value t160778 = P14_71984; ({ const Value t160779[] = {Value(170.0)}; invoke(t160778, NM(83), SITE(107711), t160779, uint32_t(1)); }); }); Jmax(num(t160782), num(({ const Value t160780 = P14_71984; ({ const Value t160781[] = {Value((-170.0))}; invoke(t160780, NM(83), SITE(107712), t160781, uint32_t(1)); }); }))); }); less(Value(t160783), get(get(K_71975, NM(82), SITE(107713)), NM(7), SITE(107714)), 0); }) || ({ double t160789 = ({ Value t160788 = ({ const Value t160784 = P14_71984; ({ const Value t160785[] = {Value(170.0)}; invoke(t160784, NM(83), SITE(107715), t160785, uint32_t(1)); }); }); Jmin(num(t160788), num(({ const Value t160786 = P14_71984; ({ const Value t160787[] = {Value((-170.0))}; invoke(t160786, NM(83), SITE(107716), t160787, uint32_t(1)); }); }))); }); less(Value(t160789), get(K_71975, NM(300), SITE(107717)), 1); }))) {
return undefined;
}
(void)({ const double t160790 = 0.8; set(c2_71985, NM(162), Value(t160790), SITE(107718)); t160790; });
(void)({ const Value t160791 = P14_71984; ({ const Value t160792[] = {listed({listed({Value((-150.0)), Value(0.0)}), listed({Value((-152.0)), Value(14.0)}), listed({Value(120.0), Value(14.0)}), listed({Value(168.0), Value(17.0)}), listed({Value(146.0), Value(0.0)})}), q2_71986}; invoke(t160791, NM(481), SITE(107719), t160792, uint32_t(2)); }); });
(void)({ const Value t160793 = P14_71984; ({ const Value t160794[] = {listed({listed({Value((-146.0)), Value(14.0)}), listed({Value((-140.0)), Value(40.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(84.0), Value(32.0)}), listed({Value(96.0), Value(32.0)}), listed({Value(108.0), Value(22.0)}), listed({Value(124.0), Value(14.0)})}), q2_71986}; invoke(t160793, NM(245), SITE(107720), t160794, uint32_t(2)); }); });
(void)({ const Value t160795 = P14_71984; ({ const Value t160796[] = {Value((-120.0)), Value(40.0), Value(130.0), Value(6.0), q2_71986}; invoke(t160795, NM(82), SITE(107721), t160796, uint32_t(5)); }); });
(void)({ const Value t160797 = P14_71984; ({ const Value t160798[] = {listed({listed({Value((-70.0)), Value(46.0)}), listed({Value((-64.0)), Value(60.0)}), listed({Value((-44.0)), Value(60.0)}), listed({Value((-40.0)), Value(46.0)})}), ({ const Value t160799 = T4_71977; ({ const Value t160800[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t160799, NM(240), SITE(107722), t160800, uint32_t(1)); }); })}; invoke(t160797, NM(245), SITE(107723), t160798, uint32_t(2)); }); });
(void)({ const Value t160801 = P14_71984; ({ const Value t160802[] = {Value(20.0), Value(40.0), Value(14.0), Value(4.0), q2_71986}; invoke(t160801, NM(82), SITE(107724), t160802, uint32_t(5)); }); });
(void)({ const Value t160803 = P14_71984; ({ const Value t160804[] = {({ const Value t160805 = listed({Value(18.0), Value(23.0), Value(28.0), Value(33.0)}); ({ const Value t160806[] = {Value(function(w11784, "", 1, {}, 2))}; invoke(t160805, NM(16), SITE(107725), t160806, uint32_t(1)); }); }), ({ const Value t160807 = K_71975; ({ const Value t160808[] = {get(K_71975, NM(48), SITE(107726)), Value(0.45)}; invoke(t160807, NM(233), SITE(107727), t160808, uint32_t(2)); }); }), Value(0.7)}; invoke(t160803, NM(246), SITE(107728), t160804, uint32_t(3)); }); });
(void)({ const Value t160809 = P14_71984; ({ const Value t160810[] = {Value((-148.0)), Value(3.0), Value(270.0), Value(1.6), ({ const Value t160811 = T4_71977; ({ const Value t160812[] = {listed({Value(58.0), Value(108.0), Value(146.0)})}; invoke(t160811, NM(240), SITE(107729), t160812, uint32_t(1)); }); }), Value(false)}; invoke(t160809, NM(82), SITE(107730), t160810, uint32_t(6)); }); });
if (less(get(get(K_71975, NM(171), SITE(107731)), NM(203), SITE(107732)), Value(0.01), 1)) {
{ double y_71988 = 0.0;
for (; (y_71988 < 6.0); (y_71988 = (y_71988 + 1.0))) {
{ double x_71989 = 0.0;
for (; (x_71989 < 34.0); (x_71989 = (x_71989 + 1.0))) {
{
double on13_71990 = ({ Value t160819 = ({ const Value t160815 = get(K_71975, NM(171), SITE(107733)); ({ const Value t160816[] = {({ const Value t160817[] = {get(i_71976, NM(106), SITE(107734)), Value(x_71989), Value(y_71988)}; call(G.hash_226, undefined, t160817, uint32_t(3)); }), Value(0.05), Value(0.5), Value(0.1)}; invoke(t160815, NM(101), SITE(107735), t160816, uint32_t(4)); }); }); (num(t160819) * (less(({ const Value t160818[] = {Value(x_71989), Value(y_71988), get(i_71976, NM(106), SITE(107736))}; call(G.hash_226, undefined, t160818, uint32_t(3)); }), Value(0.8), 0) ? 1.0 : 0.0)); });
if ((on13_71990 > 0.02)) {
{
(void)({ const Value t160822 = ({ const Value t160820 = K_71975; ({ const Value t160821[] = {G.WARM15_2469, Value((0.9 * on13_71990))}; invoke(t160820, NM(233), SITE(107737), t160821, uint32_t(2)); }); }); set(c2_71985, NM(25), t160822, SITE(107738)); t160822; });
(void)({ const Value t160823 = c2_71985; ({ const Value t160824[] = {({ const Value t160825 = P14_71984; ({ const Value t160826[] = {Value(((-136.0) + (x_71989 * 6.6)))}; invoke(t160825, NM(83), SITE(107739), t160826, uint32_t(1)); }); }), ({ const Value t160827 = P14_71984; ({ const Value t160828[] = {Value((17.0 + (y_71988 * 4.6)))}; invoke(t160827, NM(241), SITE(107740), t160828, uint32_t(1)); }); }), Value(1.1), Value(1.0)}; invoke(t160823, NM(44), SITE(107741), t160824, uint32_t(4)); }); });
}
}
}
} }
} }
}
if (less(get(get(K_71975, NM(171), SITE(107742)), NM(203), SITE(107743)), Value(0.2), 1)) {
(void)({ const Value t160829[] = {K_71975, ({ const Value t160830 = P14_71984; ({ const Value t160831[] = {Value(0.0)}; invoke(t160830, NM(83), SITE(107744), t160831, uint32_t(1)); }); }), ({ const Value t160832 = P14_71984; ({ const Value t160833[] = {Value(24.0)}; invoke(t160832, NM(241), SITE(107745), t160833, uint32_t(1)); }); }), Value((150.0 * m3_71983)), G.WARM15_2469, Value((0.22 * num(get(get(K_71975, NM(171), SITE(107746)), NM(203), SITE(107747)))))}; call(G.glow2_2242, undefined, t160829, uint32_t(6)); });
}
(void)({ const double t160834 = 1.0; set(c2_71985, NM(45), Value(t160834), SITE(107748)); t160834; });
return undefined;
}
// seaplane 82307
Value w11812(const Call& c) { Globals& G = *now_; (void)c;     Value K_72248 = c[0]; Value i_72249 = c[1]; Value T4_72250 = c[2]; 
const Value t161633 = K_72248; needObject(t161633); Value c2_72251 = get(t161633, NM(128), SITE(108205)); Value time_72252 = get(t161633, NM(123), SITE(108206)); double t_72253 = (Jmod(num(add(time_72252, Value(Jmod(num(get(i_72249, NM(106), SITE(108207))), 124.0)))), 124.0) - 34.0); double a2_72254 = ({ double t161638 = ({ double t161636 = (1.0 - num(({ const Value t161634[] = {get(get(K_72248, NM(171), SITE(108208)), NM(203), SITE(108209)), Value(0.3), Value(0.7)}; call(G.ease_225, undefined, t161634, uint32_t(3)); }))); (t161636 * num(({ const Value t161635[] = {Value(t_72253), Value((-34.0)), Value((-30.0))}; call(G.ease_225, undefined, t161635, uint32_t(3)); }))); }); (t161638 * (1.0 - num(({ const Value t161637[] = {Value(t_72253), Value(80.0), Value(84.0)}; call(G.ease_225, undefined, t161637, uint32_t(3)); })))); });
if ((a2_72254 < 0.02)) {
return undefined;
}
double X_72255 = ((t_72253 < 24.0) ? ((-620.0) + (26.0 * t_72253)) : ((4.0 + ((1.0 - std::exp(((-(t_72253 - 24.0)) / 7.0))) * 90.0)) + ((t_72253 > 48.0) ? (Jpow((t_72253 - 48.0), 2.0) * 1.5) : 0.0))); double h4_72256 = ((t_72253 < 20.0) ? (Jpow((20.0 - t_72253), 1.35) * 0.55) : ((t_72253 > 56.0) ? (Jpow((t_72253 - 56.0), 1.6) * 0.9) : 0.0)); Value z_72257 = get(i_72249, NM(108), SITE(108210)); double m3_72258 = ({ Value t161639 = get(K_72248, NM(181), SITE(108211)); (num(t161639) / num(add(z_72257, get(K_72248, NM(285), SITE(108212))))); }); Value P14_72259 = ({ const Value t161640[] = {K_72248, ({ const Value t161641 = K_72248; ({ const Value t161642[] = {add(get(i_72249, NM(77), SITE(108213)), Value(X_72255)), z_72257}; invoke(t161641, NM(296), SITE(108214), t161642, uint32_t(2)); }); }), ({ const Value t161643 = K_72248; ({ const Value t161644[] = {Value(h4_72256), z_72257}; invoke(t161643, NM(297), SITE(108215), t161644, uint32_t(2)); }); }), Value((m3_72258 * 1.3)), get(T4_72250, NM(48), SITE(108216))}; call(G.pen5_2241, undefined, t161640, uint32_t(5)); });
(void)({ const Value t161645 = c2_72251; invoke(t161645, NM(31), SITE(108217), nullptr, uint32_t(0)); });
(void)({ const double t161646 = a2_72254; set(c2_72251, NM(45), Value(t161646), SITE(108218)); t161646; });
(void)({ const double t161647 = 0.9; set(c2_72251, NM(162), Value(t161647), SITE(108219)); t161647; });
if (((h4_72256 < 0.3) && ((t_72253 < 34.0) || (t_72253 > 50.0)))) {
(void)({ const Value t161648 = P14_72259; ({ const Value t161649[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-5.0)), Value(1.6)}), listed({Value((-16.0)), Value(0.3)}), listed({Value((-16.0)), Value((-0.2))})}), ({ const Value t161650 = K_72248; ({ const Value t161651[] = {G.WHITE15_2468, Value(0.6)}; invoke(t161650, NM(233), SITE(108220), t161651, uint32_t(2)); }); }), Value(false)}; invoke(t161648, NM(245), SITE(108221), t161649, uint32_t(3)); }); });
}
(void)({ const Value t161652 = P14_72259; ({ const Value t161653[] = {listed({listed({Value((-4.6)), Value(0.5)}), listed({Value((-4.8)), Value(0.1)}), listed({Value(2.6), Value(0.0)}), listed({Value(3.6), Value(0.8)}), listed({Value(2.6), Value(0.7)})}), ({ const Value t161654 = T4_72250; ({ const Value t161655[] = {listed({Value(228.0), Value(222.0), Value(206.0)})}; invoke(t161654, NM(240), SITE(108222), t161655, uint32_t(1)); }); })}; invoke(t161652, NM(481), SITE(108223), t161653, uint32_t(2)); }); });
(void)({ const Value t161656 = P14_72259; ({ const Value t161657[] = {listed({listed({listed({Value((-2.0)), Value(0.6)}), listed({Value((-1.6)), Value(1.9)})}), listed({listed({Value(1.4), Value(0.7)}), listed({Value(1.0), Value(1.9)})})}), ({ const Value t161658 = K_72248; ({ const Value t161659[] = {get(K_72248, NM(48), SITE(108224)), Value(0.8)}; invoke(t161658, NM(233), SITE(108225), t161659, uint32_t(2)); }); })}; invoke(t161656, NM(246), SITE(108226), t161657, uint32_t(2)); }); });
(void)({ const Value t161660 = P14_72259; ({ const Value t161661[] = {listed({listed({Value((-5.4)), Value(2.5)}), listed({Value((-6.0)), Value(4.2)}), listed({Value((-5.2)), Value(4.2)}), listed({Value((-4.2)), Value(2.9)}), listed({Value((-1.4)), Value(3.3)}), listed({Value(1.6), Value(3.3)}), listed({Value(3.0), Value(2.7), Value(3.6), Value(2.2)}), listed({Value(1.0), Value(1.7), Value((-5.4)), Value(2.5)})}), ({ const Value t161662 = T4_72250; ({ const Value t161663[] = {listed({Value(220.0), Value(176.0), Value(76.0)})}; invoke(t161662, NM(240), SITE(108227), t161663, uint32_t(1)); }); })}; invoke(t161660, NM(481), SITE(108228), t161661, uint32_t(2)); }); });
(void)({ const Value t161664 = P14_72259; ({ const Value t161665[] = {listed({listed({Value((-1.6)), Value(3.3)}), listed({Value(1.8), Value(3.6)}), listed({Value(1.9), Value(3.35)}), listed({Value((-1.6)), Value(3.1)})}), ({ const Value t161666 = T4_72250; ({ const Value t161667[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t161666, NM(240), SITE(108229), t161667, uint32_t(1)); }); })}; invoke(t161664, NM(245), SITE(108230), t161665, uint32_t(2)); }); });
(void)({ const Value t161668 = P14_72259; ({ const Value t161669[] = {listed({listed({Value((-0.4)), Value(2.5)}), listed({Value((-0.3)), Value(3.1)}), listed({Value(1.4), Value(3.1)}), listed({Value(2.0), Value(2.5)})}), ({ const Value t161670 = K_72248; ({ const Value t161671[] = {({ const Value t161672 = K_72248; ({ const Value t161673[] = {({ const Value t161674 = get(K_72248, NM(171), SITE(108231)); ({ const Value t161675[] = {listed({Value(64.0), Value(88.0), Value(98.0)})}; invoke(t161674, NM(267), SITE(108232), t161675, uint32_t(1)); }); }), get(get(K_72248, NM(171), SITE(108233)), NM(78), SITE(108234)), Value(0.2)}; invoke(t161672, NM(234), SITE(108235), t161673, uint32_t(3)); }); })}; invoke(t161670, NM(233), SITE(108236), t161671, uint32_t(1)); }); }), Value(false)}; invoke(t161668, NM(245), SITE(108237), t161669, uint32_t(3)); }); });
(void)({ const Value t161676 = P14_72259; ({ const Value t161677[] = {listed({listed({listed({Value(3.7), Value(1.3)}), listed({Value(3.7), Value(3.3)})})}), ({ const Value t161678 = K_72248; ({ const Value t161679[] = {get(K_72248, NM(48), SITE(108238)), Value(0.5)}; invoke(t161678, NM(233), SITE(108239), t161679, uint32_t(2)); }); }), Value(1.0)}; invoke(t161676, NM(246), SITE(108240), t161677, uint32_t(3)); }); });
(void)({ const Value t161680 = c2_72251; invoke(t161680, NM(38), SITE(108241), nullptr, uint32_t(0)); });
return undefined;
}
// function 84500
Value w11970(const Call& c) { (void)c;   const double W8_73316 = num(c.fn->held_()[0]);  Value __73321 = c[0]; Value e_73322 = c[1]; 
double x_73323 = (((-W8_73316) + 8.0) + ((num(e_73322) * ((W8_73316 * 2.0) - 16.0)) / 22.0));
return listed({listed({Value(x_73323), Value(2.0)}), listed({Value((x_73323 * 1.02)), Value((26.0 - (Jpow((x_73323 / W8_73316), 2.0) * 7.0)))})});
}
// function 85710
Value w12093(const Call& c) { (void)c;     Value __74186 = c[0]; Value e_74187 = c[1]; 
return listed({Value(((-2.2) + (num(e_74187) * 0.2))), Value((truthy(double(i32(num(e_74187)) & i32(1.0))) ? 2.26 : 2.42))});
}
// chapter 87481
Value w12234(const Call& c) { (void)c;     Value w_74619 = c[0]; Value s2_74620 = c[1]; 
Value c2_74621 = ({ const Value t168493 = w_74619; ({ const Value t168494[] = {s2_74620}; invoke(t168493, NM(87), SITE(112279), t168494, uint32_t(1)); }); });
return c2_74621;
}
// windows 87652
Value w12263(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_74733 = c[0]; Value x12_74734 = c[1]; Value y02_74735 = c[2]; Value y12_74736 = c[3]; Value dx_74737 = c[4]; Value dy_74738 = c[5]; Value fw_74739 = c[6]; Value fh_74740 = c[7]; Value sd_74741 = c[8]; Value t168698 = c[9]; if (t168698.undef()) t168698 = Value(0.62); Value share6_74742 = t168698; Value t168699 = c[10]; if (t168699.undef()) t168699 = G.WARM18_2683; Value tint4_74743 = t168699; 
const Value t168700 = self; needObject(t168700); Value c2_74744 = get(t168700, NM(128), SITE(112417)); Value px3_74745 = get(t168700, NM(1819), SITE(112418)); double nx_74746 = Jmax(1.0, std::floor(((num(x12_74734) - num(x02_74733)) / num(dx_74737)))); double ny_74747 = Jmax(1.0, std::floor(((num(y12_74736) - num(y02_74735)) / num(dy_74738)))); double gx_74748 = ((num(x12_74734) - num(x02_74733)) / nx_74746); double gy_74749 = ((num(y12_74736) - num(y02_74735)) / ny_74747); double w_74750 = ({ double t168701 = (gx_74748 * num(fw_74739)); Jmax(t168701, (0.9 * num(px3_74745))); }); double h4_74751 = ({ double t168702 = (gy_74749 * num(fh_74740)); Jmax(t168702, (0.8 * num(px3_74745))); }); Value sets2_74752 = listed({Value(array()), Value(array()), Value(array())});
(void)({ h4_74751; undefined; });
{ double j_74753 = 0.0;
for (; (j_74753 < ny_74747); (j_74753 = (j_74753 + 1.0))) {
{
Value floor9_74754 = ({ const Value t168704[] = {sd_74741, Value(31.0), Value(j_74753)}; call(G.hash_226, undefined, t168704, uint32_t(3)); });
{ double i_74755 = 0.0;
for (; (i_74755 < nx_74746); (i_74755 = (i_74755 + 1.0))) {
{
Value r_74756 = ({ const Value t168706[] = {sd_74741, Value(i_74755), Value(j_74753)}; call(G.hash_226, undefined, t168706, uint32_t(3)); }); bool lit6_74757 = less(r_74756, Value((num(share6_74742) * (less(floor9_74754, Value(0.16), 0) ? 0.2 : (less(floor9_74754, Value(0.84), 1) ? 1.45 : 1.0)))), 0);
(void)({ const Value t168708 = element(sets2_74752, (lit6_74757 ? (less(({ const Value t168707[] = {sd_74741, Value((i_74755 + 90.0)), Value(j_74753)}; call(G.hash_226, undefined, t168707, uint32_t(3)); }), Value(0.24), 0) ? 1.0 : 0.0) : 2.0)); ({ const Value t168709[] = {Value(i_74755), Value(j_74753)}; invoke(t168708, NM(2), SITE(112419), t168709, uint32_t(2)); }); });
}
} }
}
} }
{ double k_74758 = 0.0;
for (; (k_74758 < 3.0); (k_74758 = (k_74758 + 1.0))) {
{
Value l_74759 = element(sets2_74752, k_74758);
if (!truthy(lengthOf(l_74759, SITE(112420)))) {
continue;
}
(void)({ const Value t168711 = c2_74744; invoke(t168711, NM(159), SITE(112421), nullptr, uint32_t(0)); });
{ double e_74760 = 0.0;
for (; ({ double t168713 = e_74760; less(Value(t168713), lengthOf(l_74759, SITE(112422)), 0); }); (void)(e_74760 = (e_74760 + 2.0))) {
(void)({ const Value t168714 = c2_74744; ({ const Value t168715[] = {Value((num(add(x02_74733, Value((num(add(element(l_74759, e_74760), Value(0.5))) * gx_74748)))) - (w_74750 / 2.0))), Value((num(add(y02_74735, Value((num(add(element(l_74759, (e_74760 + 1.0)), Value(0.5))) * gy_74749)))) - (h4_74751 / 2.0))), Value(w_74750), Value(h4_74751)}; invoke(t168714, NM(214), SITE(112423), t168715, uint32_t(4)); }); });
} }
(void)({ const Value t168719 = ((k_74758 == 2.0) ? ({ const Value t168716[] = {(truthy(get(self, NM(115), SITE(112424))) ? listed({Value(16.0), Value(22.0), Value(32.0)}) : listed({Value(58.0), Value(76.0), Value(90.0)})), Value(0.9)}; call(G.css3_2681, undefined, t168716, uint32_t(2)); }) : ({ const Value t168717 = self; ({ const Value t168718[] = {(truthy(k_74758) ? G.COOL2_2684 : tint4_74743), Value((truthy(get(self, NM(115), SITE(112425))) ? 0.92 : 0.9)), Value(0.34)}; invoke(t168717, NM(101), SITE(112426), t168718, uint32_t(3)); }); })); set(c2_74744, NM(25), t168719, SITE(112427)); t168719; });
(void)({ const Value t168720 = c2_74744; invoke(t168720, NM(161), SITE(112428), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 88052
Value w12308(const Call& c) { (void)c;   const Value k_75011 = c.fn->held_()[0];  Value v_75012 = c[0]; 
return Value(((num(v_75012) * num(k_75011)) + 14.0));
}
// sport 88226
Value w12324(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75138 = c[0]; Value w_75139 = c[1]; Value h4_75140 = c[2]; Value sd_75141 = c[3]; Value n3_75142 = c[4]; 
double t_75143 = Jmod((Jmod(num(n3_75142), 5.0) + 5.0), 5.0); double H6_75144 = Jmin(num(h4_75140), 10.0); Value st4_75145 = ({ Value t169454 = G.STONE3_2690; element(t169454, Jmod(num(sd_75141), 5.0)); }); double u_75146 = Jmod((Jmod(std::floor((num(n3_75142) / 5.0)), 3.0) + 3.0), 3.0); Value col_75147 = element(listed({listed({Value(62.0), Value(128.0), Value(160.0)}), listed({Value(198.0), Value(96.0), Value(62.0)}), listed({Value(96.0), Value(142.0), Value(84.0)}), listed({Value(206.0), Value(160.0), Value(70.0)}), listed({Value(130.0), Value(96.0), Value(150.0)})}), Jmod((t_75143 + (u_75146 * (truthy(t_75143) ? 2.0 : 0.0))), 5.0));
(void)({ const Value t169455 = B12_75138; ({ const Value t169456[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H6_75144), st4_75145}; invoke(t169455, NM(82), SITE(112722), t169456, uint32_t(5)); }); });
(void)({ const Value t169457 = B12_75138; ({ const Value t169458[] = {listed({listed({Value((-7.2)), Value(H6_75144)}), listed({Value((-7.2)), Value((H6_75144 + 0.8))}), listed({Value(0.0), Value((H6_75144 + 2.0)), Value(7.2), Value((H6_75144 + 0.8))}), listed({Value(7.2), Value(H6_75144)})}), col_75147}; invoke(t169457, NM(245), SITE(112723), t169458, uint32_t(2)); }); });
(void)({ const Value t169459 = B12_75138; ({ const Value t169460[] = {Value((-6.6)), Value(0.8), Value(13.2), Value((H6_75144 - 2.2)), ({ const Value t169461 = B12_75138; ({ const Value t169462[] = {listed({Value(214.0), Value(236.0), Value(240.0)}), Value(0.95), Value(0.6)}; invoke(t169461, NM(101), SITE(112724), t169462, uint32_t(3)); }); }), Value(0.7)}; invoke(t169459, NM(82), SITE(112725), t169460, uint32_t(6)); }); });
Value F6_75148 = (truthy(get(B12_75138, NM(115), SITE(112726))) ? ({ const Value t169463[] = {listed({Value(70.0), Value(60.0), Value(56.0)})}; call(G.css4_2708, undefined, t169463, uint32_t(1)); }) : listed({Value(92.0), Value(84.0), Value(78.0)}));
if ((t_75143 == 0.0)) {
{
(void)({ const Value t169464 = B12_75138; ({ const Value t169465[] = {Value((-6.6)), Value(0.8), Value(13.2), Value(1.1), ({ const Value t169466[] = {B12_75138, listed({Value(80.0), Value(176.0), Value(204.0)}), Value(0.8)}; call(G.dim_2709, undefined, t169466, uint32_t(3)); }), Value(0.4)}; invoke(t169464, NM(82), SITE(112727), t169465, uint32_t(6)); }); });
for (Walk t169467(listed({Value((-5.0)), Value((-1.4)), Value(2.6)})); t169467.next();) { Value x_75153 = t169467.now();
{
(void)({ const Value t169468 = B12_75138; ({ const Value t169469[] = {x_75153, Value(2.0), Value(0.15), F6_75148}; invoke(t169468, NM(231), SITE(112728), t169469, uint32_t(4)); }); });
(void)({ const Value t169470 = B12_75138; ({ const Value t169471[] = {listed({listed({Value((num(x_75153) - 0.2)), Value(1.95)}), listed({Value((num(x_75153) - 0.7)), Value(2.3)})}), F6_75148, Value(0.1)}; invoke(t169470, NM(48), SITE(112729), t169471, uint32_t(3)); }); });
}
}
(void)({ const Value t169472 = B12_75138; ({ const Value t169473[] = {listed({listed({Value(5.4), Value(0.8)}), listed({Value(5.4), Value(4.6)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.14)}; invoke(t169472, NM(48), SITE(112730), t169473, uint32_t(3)); }); });
(void)({ const Value t169474 = B12_75138; ({ const Value t169475[] = {Value(3.9), Value(4.6), Value(1.8), Value(0.14), G.WHITE17_2703}; invoke(t169474, NM(82), SITE(112731), t169475, uint32_t(5)); }); });
(void)f12325(Value(4.4), Value(4.75), 1.0, B12_75138, F6_75148);
}
} else {
if ((t_75143 == 1.0)) {
{
{ double i_75154 = 0.0;
for (; (i_75154 < 40.0); (i_75154 = (i_75154 + 1.0))) {
(void)({ const Value t169477 = B12_75138; ({ const Value t169478[] = {Value(((-6.2) + (12.4 * num(({ const Value t169479[] = {sd_75141, Value(i_75154)}; call(G.hash_226, undefined, t169479, uint32_t(2)); }))))), Value((1.0 + ((H6_75144 - 3.0) * num(({ const Value t169480[] = {sd_75141, Value(i_75154), Value(2.0)}; call(G.hash_226, undefined, t169480, uint32_t(3)); }))))), Value(0.12), ({ Value t169481 = listed({listed({Value(224.0), Value(92.0), Value(70.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(110.0)}), listed({Value(90.0), Value(130.0), Value(190.0)})}); element(t169481, double(i32(i_75154) & i32(3.0))); })}; invoke(t169477, NM(231), SITE(112732), t169478, uint32_t(4)); }); });
} }
for (Walk t169482(listed({listed({Value((-4.0)), Value(3.0)}), listed({Value(0.5), Value(1.4)}), listed({Value(3.6), Value(4.6)})})); t169482.next();) { const Value t169483 = listOf(t169482.now()); Value x_75155 = element(t169483, 0.0); Value y_75156 = element(t169483, 1.0);
{
(void)f12325(x_75155, y_75156, 1.0, B12_75138, F6_75148);
(void)({ const Value t169484 = B12_75138; ({ const Value t169485[] = {listed({listed({x_75155, add(y_75156, Value(1.2))}), listed({add(x_75155, Value(0.1)), Value((H6_75144 - 1.5))})}), listed({Value(230.0), Value(220.0), Value(90.0)}), Value(0.04)}; invoke(t169484, NM(48), SITE(112733), t169485, uint32_t(3)); }); });
}
}
}
} else {
if ((t_75143 == 2.0)) {
{
for (Walk t169486(listed({Value((-5.6)), Value(4.0)})); t169486.next();) { Value x_75157 = t169486.now();
{
(void)({ const Value t169487 = B12_75138; ({ const Value t169488[] = {listed({listed({x_75157, Value(0.8)}), listed({x_75157, Value(4.4)})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.1)}; invoke(t169487, NM(48), SITE(112734), t169488, uint32_t(3)); }); });
(void)({ const Value t169489 = B12_75138; ({ const Value t169490[] = {add(x_75157, Value(0.2)), Value(4.0), Value(1.1), Value(0.8), G.WHITE17_2703, Value(0.5)}; invoke(t169489, NM(82), SITE(112735), t169490, uint32_t(6)); }); });
}
}
(void)f12325(Value((-2.8)), Value(2.6), 1.0, B12_75138, F6_75148);
(void)f12325(Value((-0.4)), Value(0.8), MISSING, B12_75138, F6_75148);
(void)f12325(Value(2.0), Value(1.4), 1.0, B12_75138, F6_75148);
(void)({ const Value t169491 = B12_75138; ({ const Value t169492[] = {Value((-2.0)), Value(5.0), Value(0.15), listed({Value(224.0), Value(122.0), Value(52.0)})}; invoke(t169491, NM(231), SITE(112736), t169492, uint32_t(4)); }); });
}
} else {
if ((t_75143 == 3.0)) {
{
for (Walk t169493(listed({Value((-5.0)), Value((-2.4)), Value(0.4), Value(3.0)})); t169493.next();) { Value x_75158 = t169493.now();
{
(void)f12325(x_75158, Value(0.8), 1.0, B12_75138, F6_75148);
(void)({ const Value t169494 = B12_75138; ({ const Value t169495[] = {listed({listed({Value((num(x_75158) - 0.5)), Value(0.85)}), listed({add(x_75158, Value(0.9)), Value(1.0)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.16)}; invoke(t169494, NM(48), SITE(112737), t169495, uint32_t(3)); }); });
(void)({ const Value t169496 = B12_75138; ({ const Value t169497[] = {listed({listed({add(x_75158, Value(0.9)), Value(1.0)}), listed({add(x_75158, Value(0.8)), Value(2.2)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.08)}; invoke(t169496, NM(48), SITE(112738), t169497, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t169498 = B12_75138; ({ const Value t169499[] = {listed({listed({Value((-6.4)), Value(2.6)}), listed({Value(6.4), Value(2.6)})}), listed({Value(230.0), Value(230.0), Value(226.0)}), Value(0.06)}; invoke(t169498, NM(48), SITE(112739), t169499, uint32_t(3)); }); });
for (Walk t169500(listed({Value((-3.0)), Value(3.2)})); t169500.next();) { Value x_75159 = t169500.now();
(void)f12325(x_75159, Value(0.8), 1.0, B12_75138, F6_75148);
}
(void)({ const Value t169501 = B12_75138; ({ const Value t169502[] = {listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(1.9)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.1)}; invoke(t169501, NM(48), SITE(112740), t169502, uint32_t(3)); }); });
}
}
}
}
}
{ double x_75160 = (-6.6);
for (; (x_75160 < 6.8); (void)(x_75160 = (x_75160 + 2.2))) {
(void)({ const Value t169504 = B12_75138; ({ const Value t169505[] = {listed({listed({Value(x_75160), Value(0.8)}), listed({Value(x_75160), Value((H6_75144 - 1.4))})}), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.1)}; invoke(t169504, NM(48), SITE(112741), t169505, uint32_t(3)); }); });
} }
(void)({ const Value t169506 = B12_75138; ({ const Value t169507[] = {Value((-3.4)), Value((H6_75144 - 1.25)), Value(6.8), Value(1.0), (truthy(get(B12_75138, NM(115), SITE(112743))) ? ({ const Value t169508[] = {({ const Value t169509 = col_75147; ({ const Value t169510[] = {Value(function(w12326, "", 1, {}, 2))}; invoke(t169509, NM(16), SITE(112742), t169510, uint32_t(1)); }); })}; call(G.css4_2708, undefined, t169508, uint32_t(1)); }) : col_75147), Value(0.4)}; invoke(t169506, NM(82), SITE(112744), t169507, uint32_t(6)); }); });
(void)({ const Value t169511 = B12_75138; ({ const Value t169512[] = {element(element(G.HALLS_2719, u_75146), t_75143), Value(0.0), Value((H6_75144 - 1.05)), Value(0.66), G.WHITE17_2703}; invoke(t169511, NM(37), SITE(112745), t169512, uint32_t(5)); }); });
(void)({ const Value t169513[] = {B12_75138, Value(5.3), Value(1.3), Value(2.3), col_75147}; call(G.door2_2711, undefined, t169513, uint32_t(5)); });
return undefined;
}
// statue 88390
Value w12346(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75217 = c[0]; 
(void)({ const Value t169687 = B12_75217; ({ const Value t169688[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.4), element(G.STONE3_2690, 2.0)}; invoke(t169687, NM(82), SITE(112815), t169688, uint32_t(5)); }); });
(void)({ const Value t169689 = B12_75217; ({ const Value t169690[] = {Value((-1.1)), Value(0.4), Value(2.2), Value(1.5), element(G.STONE3_2690, 1.0)}; invoke(t169689, NM(82), SITE(112816), t169690, uint32_t(5)); }); });
(void)({ const Value t169691 = B12_75217; ({ const Value t169692[] = {listed({listed({Value((-0.6)), Value(1.9)}), listed({Value((-0.7)), Value(2.1)}), listed({Value((-0.2)), Value(2.9)}), listed({Value(0.5), Value(3.6)}), listed({Value(0.8), Value(3.4)}), listed({Value(0.4), Value(2.6)}), listed({Value(0.7), Value(2.1)}), listed({Value(0.6), Value(1.9)})}), listed({Value(128.0), Value(142.0), Value(122.0)})}; invoke(t169691, NM(245), SITE(112817), t169692, uint32_t(2)); }); });
(void)({ const Value t169693 = B12_75217; ({ const Value t169694[] = {TX(8477), Value(0.0), Value(1.05), Value(0.24), listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t169693, NM(37), SITE(112818), t169694, uint32_t(5)); }); });
return undefined;
}
// sun 88705
Value w12387(const Call& c) { (void)c;     Value E2_75390 = c[0]; 
(void)({ const Value t170132 = E2_75390; ({ const Value t170133[] = {TX(1046), Value(0.0), Value(0.2), Value(4.4), Value(3.7), Value(Jmod(std::fabs(num(get(E2_75390, NM(110), SITE(113127)))), 3.0))}; invoke(t170132, NM(448), SITE(113128), t170133, uint32_t(6)); }); });
if ((!truthy(get(E2_75390, NM(263), SITE(113129))) || less(get(E2_75390, NM(923), SITE(113130)), Value(0.3), 0))) {
return undefined;
}
for (Walk t170134(listed({listed({Value(1.0), Value((-1.6))}), listed({Value(2.0), Value(0.7)})})); t170134.next();) { const Value t170135 = listOf(t170134.now()); Value k_75391 = element(t170135, 0.0); Value x_75392 = element(t170135, 1.0);
{
(void)({ const Value t170136 = get(E2_75390, NM(633), SITE(113131)); ({ const Value t170137[] = {Value((num(x_75392) - 0.5)), Value(0.0), Value(1.5), Value(0.05), ({ const Value t170138 = E2_75390; ({ const Value t170139[] = {({ Value t170140 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(240.0), Value(150.0), Value(120.0)}), listed({Value(130.0), Value(180.0), Value(200.0)})}); element(t170140, ((Jmod(num(add(k_75391, get(E2_75390, NM(110), SITE(113133)))), 3.0) < 0.0) ? 0.0 : Jmod(num(add(k_75391, get(E2_75390, NM(110), SITE(113132)))), 3.0))); })}; invoke(t170138, NM(173), SITE(113134), t170139, uint32_t(1)); }); }), Value(false)}; invoke(t170136, NM(82), SITE(113135), t170137, uint32_t(6)); }); });
(void)({ const Value t170141 = E2_75390; ({ const Value t170142[] = {k_75391, x_75392, made(SHAPE(1862), {(truthy(double(i32(num(k_75391)) & i32(1.0))) ? TX(942) : TX(925)), Value(1.0), Value(1.0), Value(1.0), ({ Value t170143 = listed({TX(2131), TX(8500), TX(6790)}); element(t170143, Jmod(std::fabs(num(get(E2_75390, NM(110), SITE(113136)))), 3.0)); }), ({ Value t170144 = listed({TX(2131), TX(8500), TX(6790)}); element(t170144, Jmod(std::fabs(num(add(get(E2_75390, NM(110), SITE(113137)), Value(1.0)))), 3.0)); }), Value(0.0), Value(0.0), Value(0.0), Value((truthy(double(i32(num(k_75391)) & i32(1.0))) ? 2.0 : 0.0))})}; invoke(t170141, NM(909), SITE(113138), t170142, uint32_t(3)); }); });
}
}
return undefined;
}
// spot3 89672
Value w12452(const Call& c) { Globals& G = *now_; (void)c;     Value K_75563 = c[0]; Value Q2_75564 = c[1]; Value U2_75565 = c[2]; Value X_75566 = c[3]; Value z_75567 = c[4]; 
double m3_75568 = ({ Value t170434 = get(K_75563, NM(181), SITE(113352)); (num(t170434) / num(add(z_75567, get(K_75563, NM(285), SITE(113353))))); });
return listed({({ const Value t170435[] = {K_75563, ({ const Value t170436 = K_75563; ({ const Value t170437[] = {X_75566, z_75567}; invoke(t170436, NM(296), SITE(113354), t170437, uint32_t(2)); }); }), ({ const Value t170438 = K_75563; ({ const Value t170439[] = {add(({ const Value t170440 = Q2_75564; ({ const Value t170441[] = {X_75566}; invoke(t170440, NM(364), SITE(113355), t170441, uint32_t(1)); }); }), Value(0.3)), z_75567}; invoke(t170438, NM(297), SITE(113356), t170439, uint32_t(2)); }); }), Value(m3_75568), ({ const Value t170442 = K_75563; ({ const Value t170443[] = {get(K_75563, NM(48), SITE(113357)), Value(0.7)}; invoke(t170442, NM(233), SITE(113358), t170443, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t170435, uint32_t(5)); }), Value(m3_75568), Value(function(w12453, "", 1, {K_75563, U2_75565}, 2))});
}
// shade7 94086
Value w12722(const Call& c) { Globals& G = *now_; (void)c;     Value K_76905 = c[0]; Value t173799 = c[1]; if (t173799.undef()) t173799 = Value(0.3); Value a2_76906 = t173799; 
return ({ const Value t173800 = K_76905; ({ const Value t173801[] = {G.BLACK20_2948, a2_76906}; invoke(t173800, NM(233), SITE(115303), t173801, uint32_t(2)); }); });
}
// take 94245
Value w12744(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77076 = c[0]; 
Value m3_77077 = Value(array());
{ double i_77079 = 0.0;
for (; (i_77079 < 7.0); (i_77079 = (i_77079 + 1.0))) {
{
double u_77080 = (((i_77079 / 6.0) * 2.0) - 1.0); double L3_77081 = (0.8 + (0.2 * num(({ const Value t174088[] = {s2_77076, Value(i_77079), Value(2.0)}; call(G.hash_226, undefined, t174088, uint32_t(3)); })))); double a2_77082 = ((u_77080 * 0.1) + (0.05 * (num(({ const Value t174089[] = {s2_77076, Value(i_77079)}; call(G.hash_226, undefined, t174089, uint32_t(2)); })) - 0.5))); double x12_77083 = ((u_77080 * 0.13) + ((std::sin(a2_77082) * L3_77081) * 0.7)); double y12_77084 = (L3_77081 * 0.82); double x2_77085 = (x12_77083 + ((u_77080 >= 0.0) ? 0.1 : (-0.1))); double y2_77086 = L3_77081;
(void)({ const Value t174090 = m3_77077; ({ const Value t174091[] = {({ const Value t174092[] = {Value((u_77080 * 0.13)), Value(0.0), Value(x12_77083), Value(y12_77084), Value(0.007), Value(0.005)}; call(G.stick3_2252, undefined, t174092, uint32_t(6)); }), ({ const Value t174093[] = {Value(x12_77083), Value(y12_77084), Value(x2_77085), Value((y2_77086 - 0.02)), Value(0.005), Value(0.002)}; call(G.stick3_2252, undefined, t174093, uint32_t(6)); })}; invoke(t174090, NM(2), SITE(115423), t174091, uint32_t(2)); }); });
{ double e_77087 = 0.0;
for (; (e_77087 < 6.0); (e_77087 = (e_77087 + 1.0))) {
{
double v_77088 = (0.42 + (0.11 * e_77087));
(void)({ const Value t174095 = m3_77077; ({ const Value t174096[] = {({ const Value t174097[] = {Value(({ double t174099 = ({ double t174098 = (num(s2_77076) * 9.0); (t174098 + (i_77079 * 7.0)); }); (t174099 + e_77087); })), ({ Value t174102 = ({ const Value t174100[] = {Value((u_77080 * 0.13)), Value(x12_77083), Value(v_77088)}; call(G.mix3_223, undefined, t174100, uint32_t(3)); }); add(t174102, Value((0.09 * (num(({ const Value t174101[] = {s2_77076, Value(i_77079), Value((e_77087 + 9.0))}; call(G.hash_226, undefined, t174101, uint32_t(3)); })) - 0.5)))); }), Value(((y12_77084 * v_77088) + 0.05)), Value(0.062), Value(0.036), Value(7.0), Value(0.4)}; call(G.blob2_2255, undefined, t174097, uint32_t(7)); })}; invoke(t174095, NM(2), SITE(115424), t174096, uint32_t(1)); }); });
}
} }
(void)({ const Value t174103 = m3_77077; ({ const Value t174104[] = {({ const Value t174105[] = {Value(({ double t174106 = (num(s2_77076) * 7.0); (t174106 + i_77079); })), Value(x2_77085), Value((y2_77086 - 0.05)), Value(0.07), Value(0.042), Value(8.0), Value(0.4)}; call(G.blob2_2255, undefined, t174105, uint32_t(7)); })}; invoke(t174103, NM(2), SITE(115425), t174104, uint32_t(1)); }); });
}
} }
Value g_77078 = ({ const Value t174107[] = {m3_77077}; call(G.many3_2251, undefined, t174107, uint32_t(1)); });
(void)({ const double t174108 = 16.0; set(g_77078, NM(1420), Value(t174108), SITE(115426)); t174108; });
(void)({ const Value t174109 = listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.28)), Value(0.84)}), listed({Value((-0.14)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.96)}), listed({Value(0.27), Value(0.82)}), listed({Value(0.2), Value(0.5)}), listed({Value(0.13), Value(0.0)})}); set(g_77078, NM(337), t174109, SITE(115427)); t174109; });
return g_77078;
}
// seasonHue 94768
Value w12767(const Call& c) { Globals& G = *now_; (void)c;     Value K_77193 = c[0]; 
Value d_77194 = ({ const Value t174324[] = {K_77193}; call(G.dayOf2_2953, undefined, t174324, uint32_t(1)); }); Value r_77195 = ({ const Value t174325 = G.WHEN_2958; ({ const Value t174326[] = {d_77194}; invoke(t174325, NM(621), SITE(115515), t174326, uint32_t(1)); }); }); double b_77196 = ({ Value t174329 = ({ const Value t174327 = G.WHEN_2958; ({ const Value t174328[] = {d_77194}; invoke(t174327, NM(276), SITE(115516), t174328, uint32_t(1)); }); }); (num(t174329) * (1.0 - num(r_77195))); }); Value s2_77197 = ({ const Value t174330 = G.WHEN_2958; ({ const Value t174331[] = {Value((num(d_77194) - 5.0))}; invoke(t174330, NM(3057), SITE(115517), t174331, uint32_t(1)); }); });
return listed({({ const Value t174332[] = {({ const Value t174333[] = {({ const Value t174334[] = {listed({Value(74.0), Value(110.0), Value(54.0)}), listed({Value(176.0), Value(108.0), Value(48.0)}), r_77195}; call(G.rgb7_2960, undefined, t174334, uint32_t(3)); }), listed({Value(112.0), Value(98.0), Value(82.0)}), Value((b_77196 * 0.85))}; call(G.rgb7_2960, undefined, t174333, uint32_t(3)); }), listed({Value(226.0), Value(200.0), Value(202.0)}), Value((num(s2_77197) * 0.5))}; call(G.rgb7_2960, undefined, t174332, uint32_t(3)); }), ({ const Value t174335[] = {({ const Value t174336[] = {listed({Value(92.0), Value(126.0), Value(60.0)}), listed({Value(158.0), Value(72.0), Value(44.0)}), r_77195}; call(G.rgb7_2960, undefined, t174336, uint32_t(3)); }), listed({Value(122.0), Value(110.0), Value(90.0)}), Value((b_77196 * 0.8))}; call(G.rgb7_2960, undefined, t174335, uint32_t(3)); })});
}
// nightly 94937
Value w12790(const Call& c) { Globals& G = *now_; (void)c;     Value K_77336 = c[0]; Value x_77337 = c[1]; Value y_77338 = c[2]; Value w_77339 = c[3]; Value h4_77340 = c[4]; Value cw_77341 = c[5]; Value ch2_77342 = c[6]; Value seed2_77343 = c[7]; Value t174551 = c[8]; if (t174551.undef()) t174551 = Value(1.0); Value al_77344 = t174551; 
double n3_77345 = (num(({ const Value t174552[] = {K_77336}; call(G.eve3_2965, undefined, t174552, uint32_t(1)); })) * num(al_77344));
if ((((n3_77345 < 0.03) || less(w_77339, Value(1.0), 0)) || less(h4_77340, Value(1.0), 0))) {
return undefined;
}
double u_77346 = ((double(i32((num(({ const Value t174553[] = {seed2_77343, Value(71.0)}; call(G.hash_226, undefined, t174553, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double v_77347 = ((double(i32((num(({ const Value t174554[] = {seed2_77343, Value(72.0)}; call(G.hash_226, undefined, t174554, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double want_77350 = (num(cw_77341) * 2.2); double px3_77351 = ((want_77350 > 10.0) ? 14.0 : ((want_77350 > 5.0) ? 7.0 : 4.0)); Value t_77352 = ({ const Value t174555[] = {K_77336, Value(px3_77351), Value(f12792(({ double t174557 = (0.45 * num(({ const Value t174556[] = {K_77336}; call(G.eve3_2965, undefined, t174556, uint32_t(1)); }))); Jmax(t174557, num(f12791(u_77346, 0.75, K_77336))); }))), Value(f12792((num(f12791(v_77347, 0.35, K_77336)) * 0.95))), Value(((u_77346 < 0.5) ? f12792((num(f12791(v_77347, 0.55, K_77336)) * 0.8)) : 0.0))}; call(G.nightTex_3033, undefined, t174555, uint32_t(5)); });
if (!truthy(t_77352)) {
return undefined;
}
const Value t174558 = K_77336; needObject(t174558); Value c2_77353 = get(t174558, NM(128), SITE(115641)); double sx_77354 = (num(cw_77341) / px3_77351); double sy_77355 = (num(ch2_77342) / px3_77351); double ox_77356 = (num(({ const Value t174559[] = {Value((num(seed2_77343) * 5.0)), Value(16.0)}; call(G.mod2_3019, undefined, t174559, uint32_t(2)); })) * px3_77351); double oy_77357 = (num(({ const Value t174560[] = {Value((num(seed2_77343) * 11.0)), Value(32.0)}; call(G.mod2_3019, undefined, t174560, uint32_t(2)); })) * px3_77351);
(void)({ const Value t174561 = c2_77353; invoke(t174561, NM(31), SITE(115642), nullptr, uint32_t(0)); });
(void)({ const Value t174562 = c2_77353; const Value t174564 = get(t174562, NM(45), SITE(115643)); const double t174565 = (num(t174564) * n3_77345); set(t174562, NM(45), Value(t174565), SITE(115644)); t174565; });
(void)({ const Value t174566 = c2_77353; ({ const Value t174567[] = {x_77337, y_77338}; invoke(t174566, NM(180), SITE(115645), t174567, uint32_t(2)); }); });
(void)({ const Value t174568 = c2_77353; ({ const Value t174569[] = {Value(sx_77354), Value(sy_77355)}; invoke(t174568, NM(155), SITE(115646), t174569, uint32_t(2)); }); });
(void)({ const Value t174570 = c2_77353; ({ const Value t174571[] = {Value((-ox_77356)), Value((-oy_77357))}; invoke(t174570, NM(180), SITE(115647), t174571, uint32_t(2)); }); });
(void)({ const Value t174572 = t_77352; set(c2_77353, NM(25), t174572, SITE(115648)); t174572; });
(void)({ const Value t174573 = c2_77353; ({ const Value t174574[] = {Value(ox_77356), Value(oy_77357), Value((num(w_77339) / sx_77354)), Value((num(h4_77340) / sy_77355))}; invoke(t174573, NM(44), SITE(115649), t174574, uint32_t(4)); }); });
(void)({ const Value t174575 = c2_77353; invoke(t174575, NM(38), SITE(115650), nullptr, uint32_t(0)); });
return undefined;
}
// shoji 96027
Value w12824(const Call& c) { Globals& G = *now_; (void)c;     Value K_77445 = c[0]; Value P14_77446 = c[1]; Value a2_77447 = c[2]; Value b_77448 = c[3]; Value w_77449 = c[4]; Value h4_77450 = c[5]; Value n3_77451 = c[6]; Value s2_77452 = c[7]; Value wood4_77453 = c[8]; 
Value on13_77454 = ({ const Value t174659[] = {K_77445, ({ const Value t174660[] = {s2_77452, Value(3.0)}; call(G.hash_226, undefined, t174660, uint32_t(2)); }), Value(0.35)}; call(G.windows2_2966, undefined, t174659, uint32_t(3)); });
(void)({ const Value t174661 = P14_77446; ({ const Value t174662[] = {a2_77447, b_77448, w_77449, h4_77450, ({ const Value t174663 = K_77445; ({ const Value t174664[] = {({ const Value t174665 = K_77445; ({ const Value t174666[] = {({ const Value t174667 = get(K_77445, NM(171), SITE(115677)); ({ const Value t174668[] = {listed({Value(226.0), Value(220.0), Value(202.0)})}; invoke(t174667, NM(267), SITE(115678), t174668, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(148.0)}), Value((0.92 * num(on13_77454)))}; invoke(t174665, NM(234), SITE(115679), t174666, uint32_t(3)); }); })}; invoke(t174663, NM(233), SITE(115680), t174664, uint32_t(1)); }); })}; invoke(t174661, NM(82), SITE(115681), t174662, uint32_t(5)); }); });
if (less(get(P14_77446, NM(235), SITE(115682)), Value(2.4), 0)) {
return undefined;
}
Value l_77455 = Value(array());
{ double e_77456 = 0.0;
for (; less(Value(e_77456), n3_77451, 2); (e_77456 = (e_77456 + 1.0))) {
(void)({ const Value t174670 = l_77455; ({ const Value t174671[] = {listed({listed({add(a2_77447, Value(((num(w_77449) * e_77456) / num(n3_77451)))), b_77448}), listed({add(a2_77447, Value(((num(w_77449) * e_77456) / num(n3_77451)))), add(b_77448, h4_77450)})})}; invoke(t174670, NM(2), SITE(115683), t174671, uint32_t(1)); }); });
} }
{ double e_77457 = 1.0;
for (; (e_77457 < 3.0); (e_77457 = (e_77457 + 1.0))) {
(void)({ const Value t174673 = l_77455; ({ const Value t174674[] = {listed({listed({a2_77447, add(b_77448, Value(((num(h4_77450) * e_77457) / 3.0)))}), listed({add(a2_77447, w_77449), add(b_77448, Value(((num(h4_77450) * e_77457) / 3.0)))})})}; invoke(t174673, NM(2), SITE(115684), t174674, uint32_t(1)); }); });
} }
(void)({ const Value t174675 = P14_77446; ({ const Value t174676[] = {l_77455, wood4_77453, Value(Jmax(0.7, (0.06 * num(get(P14_77446, NM(235), SITE(115685))))))}; invoke(t174675, NM(246), SITE(115686), t174676, uint32_t(3)); }); });
if (less(on13_77454, Value(0.1), 1)) {
(void)({ const Value t174677[] = {K_77445, P14_77446, a2_77447, b_77448, w_77449, h4_77450, G.WARM22_2946, Value((0.22 * num(on13_77454)))}; call(G.halo4_2970, undefined, t174677, uint32_t(8)); });
}
return undefined;
}
// function 97790
Value w12921(const Call& c) { (void)c;     Value __78194 = c[0]; Value e_78195 = c[1]; 
return listed({Value(((-13.0) + ((num(e_78195) * 13.0) / 6.0))), Value(f12920(Value(((-13.0) + ((num(e_78195) * 13.0) / 6.0)))))});
}
// deckAt2 97983
Value w12937(const Call& c) { (void)c;     Value K_78326 = c[0]; Value X_78327 = c[1]; 
return ({ const Value t177092 = ({ const Value t177089 = ({ Value t177082; t177082 = ({ const Value t177086 = ({ Value t177085 = get(get(get(K_78326, NM(119), SITE(116917)), NM(78), SITE(116918)), NM(392), SITE(116919)); element(t177085, get(({ const Value t177083 = get(K_78326, NM(119), SITE(116920)); ({ const Value t177084[] = {X_78327}; invoke(t177083, NM(53), SITE(116921), t177084, uint32_t(1)); }); }), NM(376), SITE(116922))); }); if (t177086.none()) goto L177081; get(t177086, NM(1145), SITE(116923)); }); L177081: t177082; }); !truthy(t177089) ? t177089 : ({ const Value t177087 = K_78326; ({ const Value t177088[] = {X_78327, Value(30.0)}; invoke(t177087, NM(305), SITE(116924), t177088, uint32_t(2)); }); }); }); !truthy(t177092) ? t177092 : Value(!less(({ const Value t177090 = get(K_78326, NM(119), SITE(116925)); ({ const Value t177091[] = {X_78327}; invoke(t177090, NM(401), SITE(116926), t177091, uint32_t(1)); }); }), Value(1.2), 1)); });
}
// back 100392
Value w13149(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_79439 = c[0]; 
while (less(get(self, NM(235), SITE(118509)), m3_79439, 1)) {
{
if (less(({ Value t179944 = get(self, NM(112), SITE(118510)); add(t179944, get(self, NM(235), SITE(118511))); }), Value(1.0), 0)) {
(void)({ const Value t179945 = self; ({ const Value t179946[] = {Value((G.BLOCK2_3189 * 4.0)), Value(0.0)}; invoke(t179945, NM(419), SITE(118512), t179946, uint32_t(2)); }); });
}
Value i_79440 = ({ Value t179947 = get(self, NM(112), SITE(118513)); add(t179947, get(self, NM(235), SITE(118514))); }); Value s2_79441 = ({ Value t179949 = get(self, NM(98), SITE(118515)); add(t179949, Value(({ Value t179948 = get(self, NM(235), SITE(118516)); (num(t179948) * G.STEP9_3188); }))); }); Value a1_79442 = element(get(self, NM(1385), SITE(118517)), i_79440); Value want_79443 = ({ const Value t179950 = self; ({ const Value t179951[] = {Value((num(s2_79441) - G.STEP9_3188))}; invoke(t179950, NM(3081), SITE(118518), t179951, uint32_t(1)); }); }); Value was_79444 = ({ const Value t179952 = self; ({ const Value t179953[] = {s2_79441}; invoke(t179952, NM(3081), SITE(118519), t179953, uint32_t(1)); }); }); Value k1_79445 = (less(get(self, NM(235), SITE(118521)), Value(0.0), 0) ? ({ Value t179954 = get(self, NM(988), SITE(118520)); element(t179954, add(i_79440, Value(1.0))); }) : Value(0.0)); Value k_79446 = ({ const Value t179955[] = {Value(({ double t179958 = ({ double t179956 = (num(was_79444) - num(want_79443)); (t179956 / G.STEP9_3188); }); (t179958 - num(({ const Value t179957[] = {Value(((num(want_79443) - num(a1_79442)) * 0.0012)), Value((-0.0008)), Value(0.0008)}; call(G.clamp4_222, undefined, t179957, uint32_t(3)); }))); })), Value((-G.BEND2_3190)), Value(G.BEND2_3190)}; call(G.clamp4_222, undefined, t179955, uint32_t(3)); }); Value k0_79447 = (less(get(self, NM(235), SITE(118522)), Value(0.0), 0) ? add(k1_79445, ({ const Value t179959[] = {Value((num(k_79446) - num(k1_79445))), Value(((-0.000022) * G.STEP9_3188)), Value((0.000022 * G.STEP9_3188))}; call(G.clamp4_222, undefined, t179959, uint32_t(3)); })) : Value(0.0)); double a2_79448 = (num(a1_79442) - (num(k0_79447) * G.STEP9_3188));
(void)({ const Value t179960 = k0_79447; put(get(self, NM(988), SITE(118523)), i_79440, t179960); t179960; });
(void)({ Value t179962 = get(self, NM(1385), SITE(118524)); ({ const double t179961 = a2_79448; put(t179962, Value((num(i_79440) - 1.0)), Value(t179961)); t179961; }); });
(void)({ Value t179966 = get(self, NM(83), SITE(118526)); double t179967 = (num(i_79440) - 1.0); ({ const double t179965 = ({ Value t179964 = element(get(self, NM(83), SITE(118525)), i_79440); (num(t179964) - ({ double t179963 = std::sin((num(add(Value(a2_79448), a1_79442)) / 2.0)); (t179963 * G.STEP9_3188); })); }); put(t179966, Value(t179967), Value(t179965)); t179965; }); });
(void)({ Value t179971 = get(self, NM(623), SITE(118528)); double t179972 = (num(i_79440) - 1.0); ({ const Value t179970 = ({ Value t179969 = element(get(self, NM(623), SITE(118527)), i_79440); add(t179969, Value(({ double t179968 = std::cos((num(add(Value(a2_79448), a1_79442)) / 2.0)); (t179968 * G.STEP9_3188); }))); }); put(t179971, Value(t179972), t179970); t179970; }); });
({ const Value t179973 = self; const Value t179975 = get(t179973, NM(235), SITE(118529)); const double t179976 = (num(t179975) - 1.0); set(t179973, NM(235), Value(t179976), SITE(118530)); t179976; });
}
}
return undefined;
}
// bow2 100475
Value w13157(const Call& c) { (void)c;     Value p_79488 = c[0]; Value o_79489 = c[1]; 
Value k_79490 = (less(o_79489, Value(0.0), 0) ? get(p_79488, NM(3082), SITE(118593)) : get(p_79488, NM(1412), SITE(118594))); double d_79491 = std::fabs(num(o_79489));
if ((!less(k_79490, Value(0.00002), 1) || (d_79491 < 60.0))) {
return o_79489;
}
double R3_79492 = ((0.9 / num(k_79490)) - 60.0);
return Value((Jsign(num(o_79489)) * (60.0 + (R3_79492 * std::tanh(((d_79491 - 60.0) / R3_79492))))));
}
// atanh 100481
Value w13158(const Call& c) { (void)c;     Value x_79493 = c[0]; 
return Value((0.5 * std::log(({ Value t180054 = add(Value(1.0), x_79493); (num(t180054) / (1.0 - num(x_79493))); }))));
}
// function 100873
Value w13200(const Call& c) { (void)c; Value self = c.self;    Value n3_79691 = c[0]; Value s2_79692 = c[1]; 
Value Z6_79693 = row({30000.0, 15000.0, 7500.0, 3600.0, 1800.0, 900.0, 480.0, 260.0, 150.0, 95.0, 68.0, 53.0}); Value id_79694 = ({ Value t180392 = add(n3_79691, TX(197)); add(t180392, Value(Jround((num(s2_79692) / 100.0)))); });
if (({ Value t180393 = get(self, NM(3093), SITE(118900)); !equal(t180393, Value(Jround((num(s2_79692) / 100.0)))); })) {
{
(void)({ const double t180394 = Jround((num(s2_79692) / 100.0)); set(self, NM(3093), Value(t180394), SITE(118901)); t180394; });
(void)({ const Value t180395 = Value(object()); set(self, NM(3094), t180395, SITE(118902)); t180395; });
(void)({ const Value t180396 = self; ({ const Value t180397[] = {get(self, NM(91), SITE(118903)), Value(600.0), Value(300.0), made(SHAPE(1937), {s2_79692, Value(3.0), Value(1.0)}), Value(function(w13201, "", 1, {Z6_79693, self}, 2))}; invoke(t180396, NM(2010), SITE(118904), t180397, uint32_t(5)); }); });
}
}
(void)({ id_79694; undefined; });
return element(get(self, NM(3094), SITE(118905)), n3_79691);
}
// D9 101490
Value f13242(Value q2_79863, Value dx_79859, double n3_79861, Value dz_79860) { 
return listed({({ Value t180726 = element(q2_79863, 0.0); add(t180726, Value(((num(dx_79859) / n3_79861) * 2.6))); }), element(q2_79863, 1.0), ({ Value t180727 = element(q2_79863, 2.0); add(t180727, Value(((num(dz_79860) / n3_79861) * 2.6))); })});
}
// side 102805
Value w13298(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80173 = c[0]; Value d0_80174 = c[1]; Value d1_80175 = c[2]; Value y02_80176 = c[3]; Value y12_80177 = c[4]; Value c2_80178 = c[5]; Value t181014 = c[6]; if (t181014.undef()) t181014 = y12_80177; Value y2_80179 = t181014; 
(void)({ const Value t181015 = self; ({ const Value t181016[] = {listed({listed({X_80173, y02_80176, d0_80174}), listed({X_80173, y02_80176, d1_80175}), listed({X_80173, y2_80179, d1_80175}), listed({X_80173, y12_80177, d0_80174})}), c2_80178}; invoke(t181015, NM(644), SITE(119328), t181016, uint32_t(2)); }); });
return undefined;
}
// each4 103572
Value f13376(Value A3_80789, Value B12_80790, double w_80791, Value fn_80792, Value a2_80778, Value b_80779, Value g_80780, Value S37_80783) { 
{ double i_80793 = Jmax(0.0, std::ceil((((num(a2_80778) - num(A3_80789)) / w_80791) - 0.000001)));
for (; (less(add(A3_80789, Value((i_80793 * w_80791))), Value((Jmin(num(b_80779), num(B12_80790)) - 0.000001)), 0) && less(add(add(A3_80789, Value((i_80793 * w_80791))), Value((w_80791 * 0.7))), B12_80790, 0)); (i_80793 = (i_80793 + 1.0))) {
{
Value X_80794 = add(A3_80789, Value((i_80793 * w_80791)));
if (truthy(({ const Value t182245 = ({ const Value t182244 = g_80780; !truthy(t182244) ? t182244 : Value(({ Value t182243 = add(X_80794, Value(w_80791)); less(t182243, add(element(g_80780, 0.0), Value(0.2)), 1); })); }); !truthy(t182245) ? t182245 : Value(less(X_80794, Value((num(element(g_80780, 1.0)) - 0.2)), 0)); }))) {
continue;
}
(void)({ const Value t182246[] = {X_80794, Value(i_80793), Value(function(w13377, "", 0, {X_80794, S37_80783}, 2))}; call(fn_80792, undefined, t182246, uint32_t(3)); });
}
} }
return undefined;
}
// tyres 103600
Value w13383(const Call& c) { (void)c;   const Value lime_80781 = c.fn->held_()[0]; const Value K_80777 = c.fn->held_()[1]; const Value a2_80778 = c.fn->held_()[2]; const Value b_80779 = c.fn->held_()[3]; const Value g_80780 = c.fn->held_()[4]; const Value S37_80783 = c.fn->held_()[5];  Value A3_80829 = c[0]; Value B12_80830 = c[1]; 
return f13376(A3_80829, B12_80830, 0.74, Value(function(w13384, "", 3, {lime_80781, K_80777}, 2)), a2_80778, b_80779, g_80780, S37_80783);
}
// function 104385
Value w13445(const Call& c) { Globals& G = *now_; (void)c;   const Value end_81165 = c.fn->held_()[0]; const Value K_81157 = c.fn->held_()[1]; const Value wallc_81161 = c.fn->held_()[2]; const Value ZONES_81163 = c.fn->held_()[3];  Value x_81168 = c[0]; Value i_81169 = c[1]; 
if (less(x_81168, end_81165, 1)) {
return undefined;
}
for (Walk t183592(listed({listed({Value(0.62), Value(0.5)}), listed({Value(6.6), Value(0.5)}), listed({Value(12.4), Value(0.5)})})); t183592.next();) { const Value t183593 = listOf(t183592.now()); Value d_81170 = element(t183593, 0.0); Value w_81171 = element(t183593, 1.0);
{
(void)({ const Value t183594 = K_81157; ({ const Value t183595[] = {x_81168, d_81170}; invoke(t183594, NM(53), SITE(120565), t183595, uint32_t(2)); }); });
(void)({ const Value t183596 = K_81157; ({ const Value t183597[] = {Value((num(x_81168) - (num(w_81171) / 2.0))), add(x_81168, Value((num(w_81171) / 2.0))), d_81170, add(d_81170, w_81171), Value(0.0), get(get(K_81157, NM(1746), SITE(120566)), NM(249), SITE(120567)), wallc_81161}; invoke(t183596, NM(82), SITE(120568), t183597, uint32_t(7)); }); });
if (less(d_81170, Value(7.0), 0)) {
{
(void)({ const Value t183598 = K_81157; ({ const Value t183599[] = {Value(((num(x_81168) - (num(w_81171) / 2.0)) - 0.01)), add(add(x_81168, Value((num(w_81171) / 2.0))), Value(0.01)), Value(0.12), Value(1.25), Value((num(d_81170) - 0.012)), f13444(x_81168, ZONES_81163)}; invoke(t183598, NM(341), SITE(120569), t183599, uint32_t(6)); }); });
(void)({ const Value t183600 = K_81157; ({ const Value t183601[] = {Value(((num(x_81168) - (num(w_81171) / 2.0)) - 0.012)), d_81170, add(d_81170, w_81171), Value(0.12), Value(1.25), ({ const Value t183602[] = {f13444(x_81168, ZONES_81163), Value(0.9)}; call(G.dim6_3307, undefined, t183602, uint32_t(2)); })}; invoke(t183600, NM(84), SITE(120570), t183601, uint32_t(6)); }); });
}
}
if (less(d_81170, Value(1.0), 0)) {
{
Value t_81172 = ({ const Value t183603 = Value(toStr(Value(Jmod((Jmod(num(i_81169), 100.0) + 100.0), 100.0)))); ({ const Value t183604[] = {Value(2.0), TX(10)}; invoke(t183603, NM(987), SITE(120571), t183604, uint32_t(2)); }); });
(void)({ const Value t183605 = K_81157; ({ const Value t183606[] = {t_81172, x_81168, Value(1.42), Value((num(d_81170) - 0.015)), Value(0.34), get(G.C2_3308, NM(332), SITE(120572))}; invoke(t183605, NM(1744), SITE(120573), t183606, uint32_t(6)); }); });
(void)({ const Value t183607 = K_81157; ({ const Value t183608[] = {t_81172, Value(((num(x_81168) - (num(w_81171) / 2.0)) - 0.015)), Value(2.15), add(d_81170, Value((num(w_81171) / 2.0))), Value(0.4), get(G.C2_3308, NM(332), SITE(120574)), made(SHAPE(1959), {Value(1.0)})}; invoke(t183607, NM(1744), SITE(120575), t183608, uint32_t(7)); }); });
if ((less(x_81168, Value((-10.0)), 1) && less(x_81168, add(get(K_81157, NM(283), SITE(120576)), Value(60.0)), 0))) {
{
{ double j_81173 = 0.0;
for (; (j_81173 < 4.0); (j_81173 = (j_81173 + 1.0))) {
{
(void)({ const Value t183610 = K_81157; ({ const Value t183611[] = {Value((num(x_81168) - 0.62)), Value((({ double t183612 = (num(x_81168) - 0.02); (t183612 - (num(w_81171) / 2.0)); }) + 0.3)), Value((num(d_81170) - 0.1)), add(d_81170, Value(0.62)), Value((j_81173 * 0.22)), Value(((j_81173 * 0.22) + 0.2)), (truthy(double(i32(j_81173) & i32(1.0))) ? ({ const Value t183613[] = {get(G.C2_3308, NM(750), SITE(120577)), Value(1.35)}; call(G.dim6_3307, undefined, t183613, uint32_t(2)); }) : ({ const Value t183614[] = {get(G.C2_3308, NM(332), SITE(120578)), Value(0.82)}; call(G.dim6_3307, undefined, t183614, uint32_t(2)); }))}; invoke(t183610, NM(82), SITE(120579), t183611, uint32_t(7)); }); });
}
} }
}
}
}
}
}
}
return undefined;
}
// nevada 105464
Value w13476(const Call& c) { (void)c;     Value R3_81328 = c[0]; 
return (truthy(get(R3_81328, NM(577), SITE(120757))) ? listed({listed({Value(95.0), Value(98.0), Value(100.0), Value(18.0)}), listed({Value(150.0), Value(140.0), Value(100.0), Value(34.0)}), listed({Value(260.0), Value(250.0), Value(200.0), Value(120.0)}), listed({Value(480.0), Value(440.0), Value(200.0), Value(175.0)})}) : (less(get(R3_81328, NM(1540), SITE(120756)), Value(480.0), 2) ? listed({listed({Value(480.0), Value(430.0), Value(184.0), Value(110.0)})}) : null));
}
// backsOf 105474
Value w13483(const Call& c) { Globals& G = *now_; (void)c;     Value land_81335 = c[0]; Value R3_81336 = c[1]; 
return ({ const Value t183883 = ({ Value t183879; t183879 = ({ const Value t183880 = G.LANDS3_3369; const Value t183881 = element(t183880, get(land_81335, NM(49), SITE(120773))); if (t183881.none()) goto L183878; ({ const Value t183882[] = {R3_81336}; call(t183881, t183880, t183882, uint32_t(1)); }); }); L183878: t183879; }); truthy(t183883) ? t183883 : Value(array()); });
}
// grass 105530
Value w13489(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_81355 = c[0]; Value pick7_81356 = c[1]; 
return ({ const Value t183942 = self; ({ const Value t183943[] = {add(TX(669), kind3_81355), pick7_81356, Value(function(w13490, "", 2, {kind3_81355, self}, 2)), Value(1.7)}; invoke(t183942, NM(1602), SITE(120819), t183943, uint32_t(4)); }); });
}
// function 105671
Value w13510(const Call& c) { (void)c;   const Value s2_81458 = c.fn->held_()[0];  Value q2_81475 = c[0]; 
return Value((less(s2_81458, add(get(q2_81475, NM(77), SITE(121026)), Value(40.0)), 1) && less(s2_81458, Value((num(get(q2_81475, NM(75), SITE(121027))) - 40.0)), 0)));
}
// dir 105722
Value w13514(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_81522 = c[0]; Value s2_81523 = c[1]; 
double k_81524 = Jround((num(s2_81523) / 10.0));
if (!equal(get(self, NM(3130), SITE(121045)), Value(k_81524))) {
{
(void)({ const double t184267 = k_81524; set(self, NM(3130), Value(t184267), SITE(121046)); t184267; });
Value a2_81525 = get(({ const Value t184268 = get(sc_81522, NM(122), SITE(121047)); ({ const Value t184269[] = {Value((k_81524 * 10.0)), Value(object())}; invoke(t184268, NM(53), SITE(121048), t184269, uint32_t(2)); }); }), NM(95), SITE(121049));
(void)({ const Value t184270 = listed({Value(std::cos(num(a2_81525))), Value(std::sin(num(a2_81525)))}); set(self, NM(2738), t184270, SITE(121050)); t184270; });
}
}
return get(self, NM(2738), SITE(121051));
}
// function 106087
Value w13594(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value lats_81871 = c.fn->held_()[0]; const Value h4_81853 = c.fn->held_()[1]; const Value F6_81858 = c.fn->held_()[2]; const Value side7_81879 = c.fn->held_()[3];  Value s2_81882 = c[0]; 
return ({ const Value t184976 = lats_81871; ({ const Value t184977[] = {Value(function(w13595, "", 1, {h4_81853, F6_81858, s2_81882, side7_81879, self}, 2))}; invoke(t184976, NM(16), SITE(121478), t184977, uint32_t(1)); }); });
}
// function 106353
Value w13658(const Call& c) { (void)c;   const Value side7_82266 = c.fn->held_()[0]; const Value stopNear_82261 = c.fn->held_()[1]; const Value q2_82278 = c.fn->held_()[2];  Value a2_82279 = c[0]; Value b_82280 = c[1]; 
return (truthy(({ const Value t185372 = ({ const bool t185371 = less(side7_82266, Value(0.0), 1); !t185371 ? Value(t185371) : ({ const Value t185370 = ({ const Value t185368[] = {get(a2_82279, NM(77), SITE(121668))}; call(stopNear_82261, undefined, t185368, uint32_t(1)); }); truthy(t185370) ? t185370 : ({ const Value t185369[] = {get(b_82280, NM(77), SITE(121669))}; call(stopNear_82261, undefined, t185369, uint32_t(1)); }); }); }); !truthy(t185372) ? t185372 : Value(false); })) ? null : q2_82278);
}
// hull3 107475
Value w13817(const Call& c) { Globals& G = *now_; (void)c;     Value q2_83034 = c[0]; 
Value p_83035 = ({ const Value t186449[] = {get(q2_83034, NM(221), SITE(122606))}; call(G.ccw_3420, undefined, t186449, uint32_t(1)); });
return (truthy(({ const Value t186450[] = {p_83035}; call(G.convex_3421, undefined, t186450, uint32_t(1)); })) ? p_83035 : listed({listed({get(q2_83034, NM(222), SITE(122607)), get(q2_83034, NM(224), SITE(122608))}), listed({get(q2_83034, NM(223), SITE(122609)), get(q2_83034, NM(224), SITE(122610))}), listed({get(q2_83034, NM(223), SITE(122611)), get(q2_83034, NM(225), SITE(122612))}), listed({get(q2_83034, NM(222), SITE(122613)), get(q2_83034, NM(225), SITE(122614))})}));
}
// florida 110176
Value w13922(const Call& c) { (void)c;     Value R3_83362 = c[0]; 
return (truthy(get(R3_83362, NM(1570), SITE(123154))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// quad 110405
Value w13941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83406 = c[0]; Value b_83407 = c[1]; Value c2_83408 = c[2]; Value d_83409 = c[3]; Value col_83410 = c[4]; Value t187336 = c[5]; if (t187336.undef()) t187336 = Value(3.0); Value k_83411 = t187336; Value t187337 = c[6]; if (t187337.undef()) t187337 = G.Z22_3589; Value wa_83412 = t187337; Value t187338 = c[7]; if (t187338.undef()) t187338 = G.Z22_3589; Value wb_83413 = t187338; Value t187339 = c[8]; if (t187339.undef()) t187339 = G.Z22_3589; Value wc2_83414 = t187339; Value t187340 = c[9]; if (t187340.undef()) t187340 = G.Z22_3589; Value wd_83415 = t187340; Value t187341 = c[10]; if (t187341.undef()) t187341 = col_83410; Value c22_83416 = t187341; 
(void)({ const Value t187342 = self; ({ Arr* t187343 = array(4); t187343->push(a2_83406); t187343->push(col_83410); t187343->push(k_83411); spread(t187343, wa_83412); const Value t187343r = invoke(t187342, NM(448), SITE(123236), t187343->a, uint32_t(t187343->n)); keep(t187343); t187343r; }); });
(void)({ const Value t187344 = self; ({ Arr* t187345 = array(4); t187345->push(b_83407); t187345->push(col_83410); t187345->push(k_83411); spread(t187345, wb_83413); const Value t187345r = invoke(t187344, NM(448), SITE(123237), t187345->a, uint32_t(t187345->n)); keep(t187345); t187345r; }); });
(void)({ const Value t187346 = self; ({ Arr* t187347 = array(4); t187347->push(c2_83408); t187347->push(c22_83416); t187347->push(k_83411); spread(t187347, wc2_83414); const Value t187347r = invoke(t187346, NM(448), SITE(123238), t187347->a, uint32_t(t187347->n)); keep(t187347); t187347r; }); });
(void)({ const Value t187348 = self; ({ Arr* t187349 = array(4); t187349->push(a2_83406); t187349->push(col_83410); t187349->push(k_83411); spread(t187349, wa_83412); const Value t187349r = invoke(t187348, NM(448), SITE(123239), t187349->a, uint32_t(t187349->n)); keep(t187349); t187349r; }); });
(void)({ const Value t187350 = self; ({ Arr* t187351 = array(4); t187351->push(c2_83408); t187351->push(c22_83416); t187351->push(k_83411); spread(t187351, wc2_83414); const Value t187351r = invoke(t187350, NM(448), SITE(123240), t187351->a, uint32_t(t187351->n)); keep(t187351); t187351r; }); });
(void)({ const Value t187352 = self; ({ Arr* t187353 = array(4); t187353->push(d_83409); t187353->push(c22_83416); t187353->push(k_83411); spread(t187353, wd_83415); const Value t187353r = invoke(t187352, NM(448), SITE(123241), t187353->a, uint32_t(t187353->n)); keep(t187353); t187353r; }); });
return undefined;
}
// line8 110722
Value w13998(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value T4_83658 = c.fn->held_()[0]; const Value w_83657 = c.fn->held_()[1]; const Value ox_83661 = c.fn->held_()[2]; const Value oy_83662 = c.fn->held_()[3]; const Value oz_83663 = c.fn->held_()[4]; const Value stops2_83674 = c.fn->held_()[5]; const Value tun_83671 = c.fn->held_()[6];  Value s2_83702 = c[0]; 
Value p_83703 = ({ const Value t188235 = T4_83658; ({ const Value t188236[] = {s2_83702, Value(object())}; invoke(t188235, NM(53), SITE(124061), t188236, uint32_t(2)); }); }); Value q2_83704 = ({ const Value t188237 = w_83657; ({ const Value t188238[] = {s2_83702}; invoke(t188237, NM(116), SITE(124062), t188238, uint32_t(1)); }); });
return ({ Obj* t188239 = object(13); t188239->put(NM(77), s2_83702); copyInto(t188239, ({ const Value t188240 = T4_83658; ({ const Value t188241[] = {s2_83702, Value(object())}; invoke(t188240, NM(981), SITE(124063), t188241, uint32_t(2)); }); })); t188239->put(NM(7), Value((num(get(p_83703, NM(7), SITE(124064))) - num(ox_83661)))); t188239->put(NM(8), Value((num(get(p_83703, NM(8), SITE(124065))) - num(oy_83662)))); t188239->put(NM(108), Value((num(get(p_83703, NM(108), SITE(124066))) - num(oz_83663)))); t188239->put(NM(128), Value(std::cos(num(get(p_83703, NM(95), SITE(124067)))))); t188239->put(NM(115), Value(std::sin(num(get(p_83703, NM(95), SITE(124068)))))); t188239->put(NM(200), get(p_83703, NM(8), SITE(124069))); t188239->put(NM(554), q2_83704); t188239->put(NM(1665), Value((num(({ const Value t188242[] = {q2_83704}; call(G.farOf_240, undefined, t188242, uint32_t(1)); })) - 30.0))); t188239->put(NM(1666), ({ double t188247 = (30.0 - num(({ const Value t188243[] = {q2_83704}; call(G.nearOf_239, undefined, t188243, uint32_t(1)); }))); add(Value(t188247), (truthy(f13996(s2_83702, stops2_83674)) ? ({ const Value t188244 = self; ({ const Value t188245[] = {f13996(s2_83702, stops2_83674), s2_83702, Value((30.0 - num(({ const Value t188246[] = {q2_83704}; call(G.nearOf_239, undefined, t188246, uint32_t(1)); }))))}; invoke(t188244, NM(1415), SITE(124070), t188245, uint32_t(3)); }); }) : Value(0.0))); })); t188239->put(NM(1678), Value((30.0 - num(({ const Value t188248[] = {q2_83704}; call(G.nearOf_239, undefined, t188248, uint32_t(1)); }))))); t188239->put(NM(1781), f13992(s2_83702, tun_83671)); Value{t188239}; });
}
// function 111668
Value w14176(const Call& c) { (void)c;   const Value i_84524 = c.fn->held_()[0]; const bool sight_84552 = truthy(c.fn->held_()[1]); const Value q2_84547 = c.fn->held_()[2]; const Value ground5_84550 = c.fn->held_()[3]; const Value Q2_84551 = c.fn->held_()[4];  Value K_84617 = c[0]; 
if (!truthy(get(i_84524, NM(637), SITE(125851)))) {
{
if (sight_84552) { (void)({ const Value t189982 = K_84617; ({ const Value t189983[] = {q2_84547}; invoke(t189982, NM(936), SITE(125852), t189983, uint32_t(1)); }); });
 } else { if (truthy(get(i_84524, NM(3195), SITE(125853)))) { (void)({ const Value t189984 = K_84617; ({ const Value t189985[] = {q2_84547}; invoke(t189984, NM(1477), SITE(125854), t189985, uint32_t(1)); }); });
 } else { (void)({ const Value t189986 = K_84617; ({ const Value t189987[] = {q2_84547}; invoke(t189986, NM(1365), SITE(125855), t189987, uint32_t(1)); }); });
 }
 }
return undefined;
}
}
(void)({ const Value t189988 = ground5_84550; set(get(K_84617, NM(78), SITE(125856)), NM(422), t189988, SITE(125857)); t189988; });
{ Finally fin_189989([&] {
(void)({ Value t189991 = get(K_84617, NM(78), SITE(125858)); ({ const Value t189990 = ({ 0.0; undefined; }); set(t189991, NM(422), t189990, SITE(125859)); t189990; }); });
});
{
if (sight_84552) { (void)({ const Value t189992 = K_84617; ({ const Value t189993[] = {q2_84547}; invoke(t189992, NM(936), SITE(125860), t189993, uint32_t(1)); }); });
 } else { if (truthy(get(i_84524, NM(3195), SITE(125861)))) { (void)({ const Value t189994 = K_84617; ({ const Value t189995[] = {Q2_84551}; invoke(t189994, NM(1477), SITE(125862), t189995, uint32_t(1)); }); });
 } else { (void)({ const Value t189996 = K_84617; ({ const Value t189997[] = {Q2_84551}; invoke(t189996, NM(1365), SITE(125863), t189997, uint32_t(1)); }); });
 }
 }
}
}
return undefined;
}
// function 112956
Value w14302(const Call& c) { (void)c;   const Value s2_85400 = c.fn->held_()[0];  Value i_85401 = c[0]; 
return ({ const Value t191609[] = {({ const Value t191610 = s2_85400; ({ const Value t191611[] = {i_85401, add(i_85401, Value(2.0))}; invoke(t191610, NM(211), SITE(127474), t191611, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(127473)), undefined, t191609, uint32_t(2)); });
}
// lid 115589
Value w14442(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85796 = c[0]; 
for (Walk t193348(listed({Value(98.0), Value(128.0), Value(158.0)})); t193348.next();) { Value y_85797 = t193348.now();
{
(void)({ const Value t193349 = P14_85796; ({ const Value t193350[] = {({ const Value t193351[] = {Value((-122.0)), y_85797, Value(122.0), add(y_85797, Value(5.0))}; call(G.bx_3628, undefined, t193351, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193349, NM(181), SITE(127971), t193350, uint32_t(2)); }); });
}
}
return undefined;
}
// face 115777
Value w14458(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85829 = c[0]; 
(void)({ const Value t193620 = P14_85829; ({ const Value t193621[] = {({ const Value t193622[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx_3628, undefined, t193622, uint32_t(4)); }), TX(2562), Value(0.85)}; invoke(t193620, NM(181), SITE(128049), t193621, uint32_t(3)); }); });
return undefined;
}
// keip 115871
Value w14471(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85847 = c[0]; Value y_85848 = c[1]; Value t193766 = c[2]; if (t193766.undef()) t193766 = Value(0.0); Value x_85849 = t193766; 
return ({ const Value t193767[] = {P14_85847, y_85848, TX(2529), x_85849, G.KEI_3647}; call(G.plate4_6677, undefined, t193767, uint32_t(5)); });
}
// back 118253
Value w14638(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86291 = c[0]; 
Value d_86292 = ({ const Value t196343[] = {Value((-66.0)), Value(60.0), Value(66.0), Value(206.0), Value(5.0)}; call(G.bx_3628, undefined, t196343, uint32_t(5)); });
(void)({ const Value t196344 = P14_86291; ({ const Value t196345[] = {d_86292, listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t196344, NM(181), SITE(128918), t196345, uint32_t(2)); }); });
(void)({ const Value t196346 = P14_86291; ({ const Value t196347[] = {({ const Value t196348[] = {Value((-66.0)), Value(108.0), Value(66.0), Value(122.0)}; call(G.bx_3628, undefined, t196348, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196346, NM(181), SITE(128919), t196347, uint32_t(3)); }); });
{ double y_86293 = 74.0;
for (; (y_86293 < 204.0); (void)(y_86293 = (y_86293 + 14.0))) {
{
(void)({ const Value t196350 = P14_86291; ({ const Value t196351[] = {glue({TX(9123), Value(y_86293), TX(9124), Value(y_86293)}), Value(0.9), TX(1424), Value(0.3)}; invoke(t196350, NM(183), SITE(128920), t196351, uint32_t(4)); }); });
(void)({ const Value t196352 = P14_86291; ({ const Value t196353[] = {glue({TX(9123), Value((y_86293 - 1.2)), TX(9124), Value((y_86293 - 1.2))}), Value(0.7), TX(1575), Value(0.4)}; invoke(t196352, NM(183), SITE(128921), t196353, uint32_t(4)); }); });
}
} }
(void)({ const Value t196354 = P14_86291; ({ const Value t196355[] = {d_86292, Value(60.0), Value(206.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), TX(1424), Value(0.0)})})}; invoke(t196354, NM(236), SITE(128922), t196355, uint32_t(4)); }); });
(void)({ const Value t196356 = P14_86291; ({ const Value t196357[] = {d_86292, Value(1.2), TX(2510), Value(0.8)}; invoke(t196356, NM(183), SITE(128923), t196357, uint32_t(4)); }); });
(void)({ const Value t196358 = P14_86291; ({ const Value t196359[] = {({ const Value t196360[] = {Value((-12.0)), Value(68.0), Value(12.0), Value(72.0), Value(1.4)}; call(G.bx_3628, undefined, t196360, uint32_t(5)); }), TX(2510)}; invoke(t196358, NM(181), SITE(128924), t196359, uint32_t(2)); }); });
(void)({ const Value t196361[] = {P14_86291, TX(46), ({ const Value t196362[] = {Value(75.0), Value(72.0), Value(84.0), Value(104.0), Value(3.0)}; call(G.bx_3628, undefined, t196362, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196361, uint32_t(3)); });
(void)({ const Value t196363[] = {P14_86291, TX(1857), ({ const Value t196364[] = {Value(75.0), Value(62.0), Value(84.0), Value(69.0), Value(2.0)}; call(G.bx_3628, undefined, t196364, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196363, uint32_t(3)); });
(void)({ const Value t196365 = P14_86291; ({ const Value t196366[] = {TX(1421), ({ const Value t196367[] = {Value((-16.0)), Value(218.0), Value(16.0), Value(221.0), Value(1.2)}; call(G.bx_3628, undefined, t196367, uint32_t(5)); })}; invoke(t196365, NM(257), SITE(128925), t196366, uint32_t(2)); }); });
(void)({ const Value t196368[] = {P14_86291, Value(36.0), Value(54.0), TX(2532), Value(86.0), Value(80.0)}; call(G.bump2_6676, undefined, t196368, uint32_t(6)); });
(void)({ const Value t196369 = P14_86291; ({ const Value t196370[] = {TX(2524), ({ const Value t196371[] = {Value(60.0), Value(42.0), Value(74.0), Value(47.0), Value(1.6)}; call(G.bx_3628, undefined, t196371, uint32_t(5)); })}; invoke(t196369, NM(257), SITE(128926), t196370, uint32_t(2)); }); });
return undefined;
}
// nose 118316
Value w14645(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86301 = c[0]; 
(void)({ Value t196420 = listed({Value(100.0), Value(64.0), Value(142.0), Value(38.0), Value(14.0), Value((-3.0)), Value(2.0)}); f4585(P14_86301, t196420, TX(12), made(SHAPE(2074), {Value(120.0), Value(0.01), Value(0.0), Value(0.8), Value(0.0), Value(2.4)})); });
(void)({ const Value t196421 = P14_86301; ({ const Value t196422[] = {({ const Value t196423[] = {listed({Value(20.0), Value(64.0), Value(4.0)}), listed({Value(86.0), Value(74.0), Value(8.0)}), listed({Value(84.0), Value(86.0), Value(6.0)}), listed({Value(40.0), Value(90.0), Value(8.0)})}; call(G.pp_3627, undefined, t196423, uint32_t(4)); }), Value(64.0), Value(90.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t196421, NM(1806), SITE(128939), t196422, uint32_t(4)); }); });
(void)({ const Value t196424[] = {P14_86301, TX(180), ({ const Value t196425[] = {listed({Value(50.0), Value(70.0), Value(2.0)}), listed({Value(88.0), Value(76.0), Value(3.0)}), listed({Value(86.0), Value(82.0), Value(3.0)}), listed({Value(52.0), Value(77.0), Value(2.0)})}; call(G.pp_3627, undefined, t196425, uint32_t(4)); })}; call(G.strip2_3745, undefined, t196424, uint32_t(3)); });
(void)({ const Value t196426[] = {P14_86301, TX(1857), ({ const Value t196427[] = {Value(88.0), Value(82.6), Value(94.0), Value(86.0), Value(1.4)}; call(G.bx_3628, undefined, t196427, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196426, uint32_t(3)); });
(void)({ const Value t196428 = P14_86301; ({ const Value t196429[] = {({ const Value t196430[] = {Value((-14.0)), Value(80.0), Value(14.0), Value(84.0), Value(2.0)}; call(G.bx_3628, undefined, t196430, uint32_t(5)); }), TX(2562)}; invoke(t196428, NM(181), SITE(128940), t196429, uint32_t(2)); }); });
return undefined;
}
// draw 119651
Value w14736(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86595 = c[0]; 
Value R3_86596 = ({ const Value t198527[] = {TX(9508)}; call(G.m_3758, undefined, t198527, uint32_t(1)); });
(void)({ const Value t198528 = P14_86595; ({ const Value t198529[] = {R3_86596, Value(3.3), listed({Value(31.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t198528, NM(183), SITE(129632), t198529, uint32_t(4)); }); });
(void)({ const Value t198530 = P14_86595; ({ const Value t198531[] = {R3_86596, Value(0.5), listed({Value(86.0), Value(90.0), Value(94.0)}), Value(0.5)}; invoke(t198530, NM(183), SITE(129633), t198531, uint32_t(4)); }); });
(void)({ const Value t198532 = P14_86595; ({ const Value t198533[] = {({ const Value t198534[] = {TX(9509)}; call(G.s_3757, undefined, t198534, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t198532, NM(1805), SITE(129634), t198533, uint32_t(4)); }); });
(void)({ const Value t198535 = P14_86595; ({ const Value t198536[] = {({ const Value t198537[] = {TX(9510)}; call(G.s_3757, undefined, t198537, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t198535, NM(96), SITE(129635), t198536, uint32_t(2)); }); });
(void)({ const Value t198538 = P14_86595; ({ const Value t198539[] = {({ const Value t198540[] = {TX(9511)}; call(G.s_3757, undefined, t198540, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t198538, NM(96), SITE(129636), t198539, uint32_t(2)); }); });
(void)({ const Value t198541 = P14_86595; ({ const Value t198542[] = {({ const Value t198543[] = {TX(9511)}; call(G.s_3757, undefined, t198543, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6)}; invoke(t198541, NM(1805), SITE(129637), t198542, uint32_t(4)); }); });
(void)({ const Value t198544 = P14_86595; ({ const Value t198545[] = {TX(9512), Value(0.3), TX(1424), Value(0.8)}; invoke(t198544, NM(1805), SITE(129638), t198545, uint32_t(4)); }); });
(void)({ const Value t198546 = P14_86595; ({ const Value t198547[] = {({ const Value t198548[] = {TX(9513)}; call(G.s_3757, undefined, t198548, uint32_t(1)); }), TX(1424)}; invoke(t198546, NM(96), SITE(129639), t198547, uint32_t(2)); }); });
(void)({ const Value t198549 = P14_86595; ({ const Value t198550[] = {({ const Value t198551[] = {TX(9514)}; call(G.s_3757, undefined, t198551, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t198549, NM(181), SITE(129640), t198550, uint32_t(2)); }); });
(void)({ const Value t198552 = P14_86595; ({ const Value t198553[] = {({ const Value t198554[] = {Value(0.0), Value((-14.4)), Value(5.6), Value(3.8), Value(0.7)}; call(G.box5_3761, undefined, t198554, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t198552, NM(181), SITE(129641), t198553, uint32_t(2)); }); });
(void)({ const Value t198555 = P14_86595; ({ const Value t198556[] = {({ const Value t198557[] = {Value(0.0), Value((-15.0)), Value(4.6), Value(1.7), Value(0.4)}; call(G.box5_3761, undefined, t198557, uint32_t(5)); }), TX(45)}; invoke(t198555, NM(181), SITE(129642), t198556, uint32_t(2)); }); });
Value H6_86597 = ({ const Value t198558[] = {TX(9515)}; call(G.m_3758, undefined, t198558, uint32_t(1)); });
(void)({ const Value t198559 = P14_86595; ({ const Value t198560[] = {H6_86597, listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t198559, NM(181), SITE(129643), t198560, uint32_t(2)); }); });
(void)({ const Value t198561 = P14_86595; ({ const Value t198562[] = {H6_86597, Value((-10.0)), Value(8.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.45)})})}; invoke(t198561, NM(236), SITE(129644), t198562, uint32_t(4)); }); });
(void)({ const Value t198563 = P14_86595; ({ const Value t198564[] = {H6_86597, Value(0.35), TX(1424), Value(0.8)}; invoke(t198563, NM(183), SITE(129645), t198564, uint32_t(4)); }); });
Value I2_86598 = ({ const Value t198565[] = {TX(9516)}; call(G.m_3758, undefined, t198565, uint32_t(1)); });
(void)({ const Value t198566 = P14_86595; ({ const Value t198567[] = {I2_86598, Value(0.35), TX(1424), Value(0.75)}; invoke(t198566, NM(183), SITE(129646), t198567, uint32_t(4)); }); });
return undefined;
}
// list2 121100
Value w14779(const Call& c) { (void)c;     Value s2_86973 = c[0]; 
return ({ const Value t201468 = ({ const Value t201466 = ({ const Value t201465 = s2_86973; invoke(t201465, NM(1056), SITE(130658), nullptr, uint32_t(0)); }); ({ const Value t201467[] = {regex(TX(1388), "")}; invoke(t201466, NM(20), SITE(130659), t201467, uint32_t(1)); }); }); ({ const Value t201469[] = {Value(function(w14780, "", 1, {}, 2))}; invoke(t201468, NM(16), SITE(130660), t201469, uint32_t(1)); }); });
}
// paint2 121148
Value w14797(const Call& c) { (void)c;     Value P14_87047 = c[0]; Value d_87048 = c[1]; Value w_87049 = c[2]; Value y02_87050 = c[3]; Value y12_87051 = c[4]; Value belt2_87052 = c[5]; 
(void)({ const Value t201566 = P14_87047; ({ const Value t201567[] = {d_87048}; invoke(t201566, NM(181), SITE(130676), t201567, uint32_t(1)); }); });
(void)({ const Value t201568 = P14_87047; ({ const Value t201569[] = {d_87048, y02_87050, y12_87051, listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.22), TX(1766), Value(0.25)}), listed({Value((({ double t201570 = (num(belt2_87052) - num(y02_87050)); (t201570 / (num(y12_87051) - num(y02_87050))); }) * 0.8)), TX(1446), Value(0.0)}), listed({Value(({ double t201571 = (num(belt2_87052) - num(y02_87050)); (t201571 / (num(y12_87051) - num(y02_87050))); })), TX(1355), Value(0.32)}), listed({Value(Jmin(0.99, (({ double t201572 = (num(belt2_87052) - num(y02_87050)); (t201572 / (num(y12_87051) - num(y02_87050))); }) + 0.12))), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t201568, NM(236), SITE(130677), t201569, uint32_t(4)); }); });
(void)({ const Value t201573 = P14_87047; ({ const Value t201574[] = {d_87048, Value(((-num(w_87049)) / 2.0)), Value((num(w_87049) / 2.0)), listed({listed({Value(0.0), TX(1766), Value(0.62)}), listed({Value(0.1), TX(1766), Value(0.16)}), listed({Value(0.2), TX(1766), Value(0.0)}), listed({Value(0.8), TX(1766), Value(0.0)}), listed({Value(0.9), TX(1766), Value(0.16)}), listed({Value(1.0), TX(1766), Value(0.62)})})}; invoke(t201573, NM(1804), SITE(130678), t201574, uint32_t(4)); }); });
return undefined;
}
// LIT4 121188
Value w14806(const Call& c) { (void)c;     Value P14_87098 = c[0]; 
return Value((equal(get(get(P14_87098, NM(112), SITE(130698)), NM(204), SITE(130699)), TX(8817)) || less(({ Value t201643; t201643 = ({ const Value t201644 = get(get(P14_87098, NM(112), SITE(130700)), NM(204), SITE(130701)); if (t201644.none()) goto L201642; get(t201644, NM(450), SITE(130702)); }); L201642: t201643; }), Value(0.25), 1)));
}
// dash 122151
Value w14842(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87305 = c[0]; 
(void)({ const Value t203681 = P14_87305; ({ const Value t203682[] = {({ const Value t203683[] = {Value(24.0), Value(23.0), Value(23.0), Value(7.4), Value(2.0)}; call(G.box6_3787, undefined, t203683, uint32_t(5)); }), TX(1424)}; invoke(t203681, NM(181), SITE(131393), t203682, uint32_t(2)); }); });
(void)({ const Value t203684 = P14_87305; ({ const Value t203685[] = {({ const Value t203686[] = {Value(25.2), Value(24.2), Value(20.6), Value(5.0), Value(1.2)}; call(G.box6_3787, undefined, t203686, uint32_t(5)); }), Value(24.0), Value(29.4), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t203684, NM(236), SITE(131394), t203685, uint32_t(4)); }); });
(void)({ const Value t203687 = P14_87305; ({ const Value t203688[] = {({ const Value t203689[] = {Value(34.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_3787, undefined, t203689, uint32_t(4)); }), TX(1424)}; invoke(t203687, NM(181), SITE(131395), t203688, uint32_t(2)); }); });
Value d_87306 = ({ const Value t203690[] = {TX(10465)}; call(G.shut_3784, undefined, t203690, uint32_t(1)); });
(void)({ const Value t203691 = P14_87305; ({ const Value t203692[] = {d_87306, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t203691, NM(181), SITE(131396), t203692, uint32_t(2)); }); });
(void)({ const Value t203693 = P14_87305; ({ const Value t203694[] = {d_87306, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(72.0), Value(77.0), Value(81.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9)})})}; invoke(t203693, NM(236), SITE(131397), t203694, uint32_t(4)); }); });
(void)({ const Value t203695 = P14_87305; ({ const Value t203696[] = {({ const Value t203697[] = {TX(10466)}; call(G.shut_3784, undefined, t203697, uint32_t(1)); }), Value((-32.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(26.0), Value(28.0), Value(30.0)})})})}; invoke(t203695, NM(236), SITE(131398), t203696, uint32_t(4)); }); });
(void)({ const Value t203698 = P14_87305; ({ const Value t203699[] = {({ const Value t203700[] = {TX(10467)}; call(G.run4_3785, undefined, t203700, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t203698, NM(183), SITE(131399), t203699, uint32_t(4)); }); });
(void)({ const Value t203701 = P14_87305; ({ const Value t203702[] = {({ const Value t203703[] = {TX(10468)}; call(G.run4_3785, undefined, t203703, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t203701, NM(183), SITE(131400), t203702, uint32_t(4)); }); });
(void)({ const Value t203704 = P14_87305; ({ const Value t203705[] = {({ const Value t203706[] = {TX(10469)}; call(G.shut_3784, undefined, t203706, uint32_t(1)); }), Value((-44.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(0.8), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t203704, NM(236), SITE(131401), t203705, uint32_t(4)); }); });
(void)({ const Value t203707 = P14_87305; ({ const Value t203708[] = {({ const Value t203709[] = {TX(10470)}; call(G.shut_3784, undefined, t203709, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t203707, NM(181), SITE(131402), t203708, uint32_t(2)); }); });
(void)({ const Value t203710 = P14_87305; ({ const Value t203711[] = {({ const Value t203712[] = {TX(10471)}; call(G.run4_3785, undefined, t203712, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t203710, NM(183), SITE(131403), t203711, uint32_t(4)); }); });
(void)({ const Value t203713 = P14_87305; ({ const Value t203714[] = {({ const Value t203715[] = {TX(10472)}; call(G.shut_3784, undefined, t203715, uint32_t(1)); }), Value((-56.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(56.0), Value(60.0), Value(64.0)})})})}; invoke(t203713, NM(236), SITE(131404), t203714, uint32_t(4)); }); });
(void)({ const Value t203716[] = {P14_87305, Value(34.0), Value((-31.4)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent3_3795, undefined, t203716, uint32_t(7)); });
(void)({ const Value t203717[] = {P14_87305, Value(46.0), Value((-31.8)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent3_3795, undefined, t203717, uint32_t(7)); });
for (Walk t203718(listed({Value(39.0), Value(51.4)})); t203718.next();) { Value x_87307 = t203718.now();
{
(void)({ const Value t203719 = P14_87305; ({ const Value t203720[] = {({ const Value t203721[] = {x_87307, Value((-37.2)), Value(3.6)}; call(G.ov2_3786, undefined, t203721, uint32_t(3)); }), TX(1424)}; invoke(t203719, NM(181), SITE(131405), t203720, uint32_t(2)); }); });
(void)({ const Value t203722 = P14_87305; ({ const Value t203723[] = {({ const Value t203724[] = {x_87307, Value((-37.2)), Value(3.6)}; call(G.ov2_3786, undefined, t203724, uint32_t(3)); }), Value(0.4), TX(2532), Value(0.7)}; invoke(t203722, NM(183), SITE(131406), t203723, uint32_t(4)); }); });
(void)({ const Value t203725 = P14_87305; ({ const Value t203726[] = {glue({TX(1643), Value((num(x_87307) - 2.0)), TX(10473)}), Value(1.3), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(1.0)}; invoke(t203725, NM(183), SITE(131407), t203726, uint32_t(4)); }); });
}
}
(void)({ const Value t203727 = P14_87305; ({ const Value t203728[] = {({ const Value t203729[] = {Value(34.0), Value((-46.4)), Value(22.8), Value(4.4), Value(0.5)}; call(G.box6_3787, undefined, t203729, uint32_t(5)); }), TX(1424)}; invoke(t203727, NM(181), SITE(131408), t203728, uint32_t(2)); }); });
for (Walk t203730(listed({Value(37.0), Value(42.4), Value(47.8), Value(53.2)})); t203730.next();) { Value x_87308 = t203730.now();
(void)({ const Value t203731 = P14_87305; ({ const Value t203732[] = {({ const Value t203733[] = {x_87308, Value((-44.2)), Value(1.5)}; call(G.ov2_3786, undefined, t203733, uint32_t(3)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t203731, NM(181), SITE(131409), t203732, uint32_t(2)); }); });
}
(void)({ const Value t203734 = P14_87305; ({ const Value t203735[] = {({ const Value t203736[] = {Value(34.0), Value((-54.0)), Value(22.8), Value(6.0), Value(0.5)}; call(G.box6_3787, undefined, t203736, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t203734, NM(181), SITE(131410), t203735, uint32_t(2)); }); });
(void)({ const Value t203737[] = {P14_87305, Value((-45.0)), Value((-33.0)), Value(11.0), Value(8.0), Value(5.0), Value(4.0)}; call(G.vent3_3795, undefined, t203737, uint32_t(7)); });
return undefined;
}
// mesh3 126478
Value f15028(double q2_88303, double x02_88304, double x12_88305, double y02_88306, double y12_88307, double w_88308, double h4_88309, Value c3_88310, double a2_88311, Value P14_88293) { 
Value p_88312 = TX(2);
double n3_88313 = (w_88308 / 2.0);
{ double i_88314 = 0.0; Box* x_88315 = box(Value(x02_88304));
for (bool t211495 = false;; t211495 = true) { if (t211495) { x_88315 = box(x_88315->v); (void)(x_88315->v = add(x_88315->v, Value((n3_88313 * 1.5))));
(i_88314 = (i_88314 + 1.0));
 } if (!less(x_88315->v, Value(x12_88305), 0)) break;
{ Box* y_88316 = box(Value((y02_88306 + (truthy(Jmod(i_88314, 2.0)) ? (h4_88309 / 2.0) : 0.0))));
for (bool t211496 = false;; t211496 = true) { if (t211496) { y_88316 = box(y_88316->v); (void)(y_88316->v = add(y_88316->v, Value(h4_88309)));
 } if (!less(y_88316->v, Value(y12_88307), 0)) break;
{
Value v_88317 = ({ const Value t211497 = listed({listed({Value(n3_88313), Value(0.0)}), listed({Value((n3_88313 / 2.0)), Value((h4_88309 / 2.0))}), listed({Value(((-n3_88313) / 2.0)), Value((h4_88309 / 2.0))}), listed({Value((-n3_88313)), Value(0.0)}), listed({Value(((-n3_88313) / 2.0)), Value(((-h4_88309) / 2.0))})}); ({ const Value t211498[] = {Value(function(w15029, "", 1, {Value(reinterpret_cast<uint64_t>(x_88315), 0), Value(reinterpret_cast<uint64_t>(y_88316), 0)}, 2))}; invoke(t211497, NM(16), SITE(134305), t211498, uint32_t(1)); }); });
(void)(p_88312 = ({ Value t211501 = p_88312; add(t211501, add(add(TX(1643), ({ const Value t211499 = v_88317; ({ const Value t211500[] = {TX(2502)}; invoke(t211499, NM(17), SITE(134306), t211500, uint32_t(1)); }); })), TX(197))); }));
}
} }
} }
(void)({ const Value t211502 = P14_88293; ({ const Value t211503[] = {p_88312, Value(q2_88303), c3_88310, Value(a2_88311)}; invoke(t211502, NM(1805), SITE(134307), t211503, uint32_t(4)); }); });
return undefined;
}
// scales 126920
Value w15052(const Call& c) { (void)c;     Value P14_88446 = c[0]; Value d_88447 = c[1]; Value x02_88448 = c[2]; Value x12_88449 = c[3]; Value y02_88450 = c[4]; Value y12_88451 = c[5]; Value w_88452 = c[6]; Value h4_88453 = c[7]; Value col_88454 = c[8]; Value t212074 = c[9]; if (t212074.undef()) t212074 = Value(0.8); Value a2_88455 = t212074; 
Value c2_88456 = get(P14_88446, NM(128), SITE(134533));
(void)({ const Value t212075 = c2_88456; invoke(t212075, NM(31), SITE(134534), nullptr, uint32_t(0)); });
(void)({ const Value t212076 = c2_88456; ({ const Value t212077[] = {({ const Value t212078[] = {d_88447}; construct(global(NM(369), SITE(134535)), t212078, uint32_t(1)); })}; invoke(t212076, NM(290), SITE(134536), t212077, uint32_t(1)); }); });
{ Value y_88457 = y02_88450; double i_88458 = 0.0;
for (; less(y_88457, y12_88451, 0); (void)(y_88457 = add(y_88457, h4_88453)), (i_88458 = (i_88458 + 1.0))) {
{ Value x_88459 = Value((num(x02_88448) - ((Jmod(i_88458, 2.0) * num(w_88452)) / 2.0)));
for (; less(x_88459, x12_88449, 0); (void)(x_88459 = add(x_88459, w_88452))) {
(void)({ const Value t212081 = P14_88446; ({ const Value t212082[] = {glue({TX(1643), x_88459, TX(1), ({ Value t212083 = y_88457; add(t212083, Value((num(h4_88453) * 0.5))); }), TX(8818), ({ Value t212084 = x_88459; add(t212084, Value((num(w_88452) * 0.5))); }), TX(1), Value(({ Value t212085 = y_88457; (num(t212085) - (num(h4_88453) * 0.55)); })), TX(197), add(x_88459, w_88452), TX(1), ({ Value t212086 = y_88457; add(t212086, Value((num(h4_88453) * 0.5))); })}), Value(0.55), col_88454, a2_88455}; invoke(t212081, NM(183), SITE(134537), t212082, uint32_t(4)); }); });
} }
} }
(void)({ const Value t212087 = c2_88456; invoke(t212087, NM(38), SITE(134538), nullptr, uint32_t(0)); });
return undefined;
}
// X 127850
Value f15082(double y_88699, double f3_88700) { 
Value o_88701 = listed({listed({Value(69.0), Value(78.6)}), listed({Value(82.0), Value(78.2)}), listed({Value(94.0), Value(76.2)}), listed({Value(108.0), Value(72.4)}), listed({Value(120.0), Value(68.4)}), listed({Value(136.4), Value(61.6)})}); Value i_88702 = listed({listed({Value(69.0), Value(66.8)}), listed({Value(95.0), Value(65.8)}), listed({Value(118.0), Value(62.6)}), listed({Value(136.4), Value(59.6)})});
Value t_88703 = (truthy(f3_88700) ? o_88701 : i_88702);
double k_88704 = 0.0;
while ((({ double t213779 = k_88704; (t213779 < (num(lengthOf(t_88703, SITE(135209))) - 2.0)); }) && less(Value(y_88699), element(element(t_88703, (k_88704 + 1.0)), 0.0), 1))) {
(k_88704 = (k_88704 + 1.0));
}
const Value t213780 = listOf(listed({element(t_88703, k_88704), element(t_88703, (k_88704 + 1.0))})); Value a2_88705 = element(t213780, 0.0); Value b_88706 = element(t213780, 1.0);
return ({ Value t213785 = element(a2_88705, 1.0); add(t213785, Value(({ double t213784 = ({ double t213782 = ({ Value t213781 = element(b_88706, 1.0); (num(t213781) - num(element(a2_88705, 1.0))); }); (t213782 * (y_88699 - num(element(a2_88705, 0.0)))); }); (t213784 / ({ Value t213783 = element(b_88706, 0.0); (num(t213783) - num(element(a2_88705, 0.0))); })); }))); });
}
// fold 130435
Value w15179(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89357 = c[0]; Value d_89358 = c[1]; Value t218620 = c[2]; if (t218620.undef()) t218620 = Value(0.34); Value a2_89359 = t218620; Value t218621 = c[3]; if (t218621.undef()) t218621 = Value(1.1); Value w_89360 = t218621; 
return (truthy(get(get(P14_89357, NM(112), SITE(136937)), NM(381), SITE(136938))) ? ({ const Value t218622 = P14_89357; ({ const Value t218623[] = {d_89358, Value((num(w_89360) * 0.34)), (truthy(({ const Value t218624[] = {P14_89357}; call(G.pale_3957, undefined, t218624, uint32_t(1)); })) ? TX(1424) : TX(1575)), Value((num(a2_89359) * (truthy(({ const Value t218625[] = {P14_89357}; call(G.pale_3957, undefined, t218625, uint32_t(1)); })) ? 0.3 : 0.42)))}; invoke(t218622, NM(1805), SITE(136934), t218623, uint32_t(4)); }); }) : (truthy(({ const Value t218630[] = {P14_89357}; call(G.pale_3957, undefined, t218630, uint32_t(1)); })) ? ({ const Value t218626 = P14_89357; ({ const Value t218627[] = {d_89358, Value((num(w_89360) * 0.9)), TX(1424), Value((num(a2_89359) * 0.62))}; invoke(t218626, NM(1805), SITE(136935), t218627, uint32_t(4)); }); }) : ({ const Value t218628 = P14_89357; ({ const Value t218629[] = {d_89358, w_89360, TX(1575), Value((num(a2_89359) * 0.8))}; invoke(t218628, NM(1805), SITE(136936), t218629, uint32_t(4)); }); })));
}
// two5 130495
Value w15191(const Call& c) { Globals& G = *now_; (void)c;     Value x02_89428 = c[0]; Value y02_89429 = c[1]; Value x12_89430 = c[2]; Value y12_89431 = c[3]; Value t218756 = c[4]; if (t218756.undef()) t218756 = Value(0.0); Value b_89432 = t218756; 
return glue({TX(1643), ({ const Value t218757[] = {x02_89428}; call(G.N5_3952, undefined, t218757, uint32_t(1)); }), TX(1), ({ const Value t218758[] = {y02_89429}; call(G.N5_3952, undefined, t218758, uint32_t(1)); }), TX(8818), ({ const Value t218759[] = {add(Value((num(add(x02_89428, x12_89430)) / 2.0)), b_89432)}; call(G.N5_3952, undefined, t218759, uint32_t(1)); }), TX(1), ({ const Value t218760[] = {Value((num(add(y02_89429, y12_89431)) / 2.0))}; call(G.N5_3952, undefined, t218760, uint32_t(1)); }), TX(197), ({ const Value t218761[] = {x12_89430}; call(G.N5_3952, undefined, t218761, uint32_t(1)); }), TX(1), ({ const Value t218762[] = {y12_89431}; call(G.N5_3952, undefined, t218762, uint32_t(1)); })});
}
// draw 130526
Value w15196(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89457 = c[0]; Value L3_89458 = c[1]; Value X_89459 = c[2]; 
const Value t218811 = listOf(({ const Value t218810[] = {P14_89457, L3_89458, X_89459, made(SHAPE(2086), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(6.0)})}; call(G.gap2_3956, undefined, t218810, uint32_t(4)); })); Value x_89460 = element(t218811, 0.0); Value y_89461 = element(t218811, 1.0);
(void)({ const Value t218812[] = {P14_89457, ({ const Value t218813[] = {Value((num(x_89460) * 0.74)), Value(0.0), Value((num(x_89460) * 0.3)), y_89461}; call(G.between4_3967, undefined, t218813, uint32_t(4)); }), Value(0.0), y_89461, Value(0.1)}; call(G.raise_3959, undefined, t218812, uint32_t(5)); });
(void)({ const Value t218814[] = {P14_89457, ({ const Value t218815[] = {Value((num(x_89460) * 0.74)), Value(0.0), Value((num(x_89460) * 0.3)), y_89461}; call(G.two5_3965, undefined, t218815, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_3958, undefined, t218814, uint32_t(4)); });
(void)({ const Value t218816[] = {P14_89457, ({ const Value t218817[] = {Value((num(x_89460) * 1.34)), Value(0.0), Value((num(x_89460) * 1.22)), Value((num(y_89461) - 8.0)), Value(3.0)}; call(G.two5_3965, undefined, t218817, uint32_t(5)); }), Value(0.4), Value(1.4)}; call(G.fold_3958, undefined, t218816, uint32_t(4)); });
(void)({ const Value t218818[] = {P14_89457, Value((num(x_89460) * 1.62)), Value((num(x_89460) * 1.6)), Value(0.0), add(L3_89458, Value(20.0)), Value(2.6), Value(28.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3954, undefined, t218818, uint32_t(8)); });
(void)({ const Value t218819 = P14_89457; ({ const Value t218820[] = {glue({TX(1643), ({ const Value t218821[] = {Value((num(x_89460) * 0.3))}; call(G.N5_3952, undefined, t218821, uint32_t(1)); }), TX(1), ({ const Value t218822[] = {add(y_89461, Value(11.0))}; call(G.N5_3952, undefined, t218822, uint32_t(1)); }), TX(2502), ({ const Value t218823[] = {Value((num(x_89460) * 0.92))}; call(G.N5_3952, undefined, t218823, uint32_t(1)); }), TX(1), ({ const Value t218824[] = {add(y_89461, Value(5.0))}; call(G.N5_3952, undefined, t218824, uint32_t(1)); }), TX(2502), ({ const Value t218825[] = {Value((num(x_89460) * 0.86))}; call(G.N5_3952, undefined, t218825, uint32_t(1)); }), TX(1), ({ const Value t218826[] = {add(y_89461, Value(9.0))}; call(G.N5_3952, undefined, t218826, uint32_t(1)); }), TX(2502), ({ const Value t218827[] = {Value((num(x_89460) * 0.34))}; call(G.N5_3952, undefined, t218827, uint32_t(1)); }), TX(1), ({ const Value t218828[] = {add(y_89461, Value(15.0))}; call(G.N5_3952, undefined, t218828, uint32_t(1)); }), TX(2503)}), TX(1424), Value(0.9)}; invoke(t218819, NM(96), SITE(136996), t218820, uint32_t(3)); }); });
return undefined;
}
// draw 130866
Value w15241(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89689 = c[0]; Value L3_89690 = c[1]; Value X_89691 = c[2]; 
Value q2_89692 = ({ const Value t219360[] = {Value((num(L3_89690) * 0.5))}; call(X_89691, undefined, t219360, uint32_t(1)); }); Value T4_89693 = get(get(P14_89689, NM(112), SITE(137056)), NM(1056), SITE(137057));
(void)({ const Value t219361 = P14_89689; ({ const Value t219362[] = {glue({TX(1643), ({ const Value t219363[] = {Value(((-num(q2_89692)) * 0.62))}; call(G.N5_3952, undefined, t219363, uint32_t(1)); }), TX(1), ({ const Value t219364[] = {Value((num(L3_89690) * 0.1))}; call(G.N5_3952, undefined, t219364, uint32_t(1)); }), TX(8818), ({ const Value t219365[] = {Value(((-num(q2_89692)) * 0.58))}; call(G.N5_3952, undefined, t219365, uint32_t(1)); }), TX(1), ({ const Value t219366[] = {Value((num(L3_89690) * 0.62))}; call(G.N5_3952, undefined, t219366, uint32_t(1)); }), TX(197), ({ const Value t219367[] = {Value(((-num(q2_89692)) * 0.52))}; call(G.N5_3952, undefined, t219367, uint32_t(1)); }), TX(1), ({ const Value t219368[] = {Value((num(L3_89690) * 0.9))}; call(G.N5_3952, undefined, t219368, uint32_t(1)); }), TX(13372), ({ const Value t219369[] = {Value((num(q2_89692) * 0.62))}; call(G.N5_3952, undefined, t219369, uint32_t(1)); }), TX(1), ({ const Value t219370[] = {Value((num(L3_89690) * 0.1))}; call(G.N5_3952, undefined, t219370, uint32_t(1)); }), TX(8818), ({ const Value t219371[] = {Value((num(q2_89692) * 0.58))}; call(G.N5_3952, undefined, t219371, uint32_t(1)); }), TX(1), ({ const Value t219372[] = {Value((num(L3_89690) * 0.62))}; call(G.N5_3952, undefined, t219372, uint32_t(1)); }), TX(197), ({ const Value t219373[] = {Value((num(q2_89692) * 0.52))}; call(G.N5_3952, undefined, t219373, uint32_t(1)); }), TX(1), ({ const Value t219374[] = {Value((num(L3_89690) * 0.9))}; call(G.N5_3952, undefined, t219374, uint32_t(1)); })}), Value(0.5), TX(1424), Value(0.5)}; invoke(t219361, NM(183), SITE(137058), t219362, uint32_t(4)); }); });
for (Walk t219375(listed({Value((-1.0)), Value(1.0)})); t219375.next();) { Value s2_89694 = t219375.now();
(void)({ const Value t219376 = P14_89689; ({ const Value t219377[] = {({ const Value t219378[] = {Value((less(s2_89694, Value(0.0), 1) ? (num(q2_89692) * 0.62) : ((-num(q2_89692)) * 0.98))), Value(0.0), Value((less(s2_89694, Value(0.0), 1) ? (num(q2_89692) * 0.98) : ((-num(q2_89692)) * 0.62))), Value((num(L3_89690) * 0.84)), Value(8.0)}; call(G.box8_3962, undefined, t219378, uint32_t(5)); }), Value(0.0), Value((num(L3_89690) * 0.84)), listed({listed({Value(0.0), TX(1575), Value(0.06)}), listed({Value(0.5), TX(1575), Value(0.22)}), listed({Value(1.0), TX(1575), Value(0.04)})})}; invoke(t219376, NM(236), SITE(137059), t219377, uint32_t(4)); }); });
}
if (truthy(T4_89693)) {
for (Walk t219379(listed({listed({Value(0.945), listed({Value(184.0), Value(53.0), Value(43.0)})}), listed({Value(0.965), listed({Value(190.0), Value(154.0), Value(78.0)})})})); t219379.next();) { const Value t219380 = listOf(t219379.now()); Value a2_89695 = element(t219380, 0.0); Value c2_89696 = element(t219380, 1.0);
(void)({ const Value t219381 = P14_89689; ({ const Value t219382[] = {glue({TX(1643), ({ const Value t219383[] = {Value((num(q2_89692) * num(a2_89695)))}; call(G.N5_3952, undefined, t219383, uint32_t(1)); }), TX(8819), ({ const Value t219384[] = {Value(((num(q2_89692) * num(a2_89695)) * 0.95))}; call(G.N5_3952, undefined, t219384, uint32_t(1)); }), TX(1), ({ const Value t219385[] = {Value((num(L3_89690) * 0.9))}; call(G.N5_3952, undefined, t219385, uint32_t(1)); })}), Value(1.4), c2_89696, Value(1.0)}; invoke(t219381, NM(1805), SITE(137060), t219382, uint32_t(4)); }); });
}
}
(void)({ const Value t219386 = P14_89689; ({ const Value t219387[] = {glue({TX(1643), ({ const Value t219388[] = {Value((num(q2_89692) * 0.66))}; call(G.N5_3952, undefined, t219388, uint32_t(1)); }), TX(1), ({ const Value t219389[] = {Value((num(L3_89690) * 0.86))}; call(G.N5_3952, undefined, t219389, uint32_t(1)); }), TX(2502), ({ const Value t219390[] = {Value((num(q2_89692) * 0.94))}; call(G.N5_3952, undefined, t219390, uint32_t(1)); }), TX(1), ({ const Value t219391[] = {Value((num(L3_89690) * 0.84))}; call(G.N5_3952, undefined, t219391, uint32_t(1)); })}), Value((truthy(get(get(P14_89689, NM(112), SITE(137061)), NM(381), SITE(137062))) ? 2.4 : 0.8)), TX(1424), Value(0.8)}; invoke(t219386, NM(1805), SITE(137063), t219387, uint32_t(4)); }); });
for (Walk t219392(listed({Value(0.26), Value(0.56)})); t219392.next();) { Value x_89697 = t219392.now();
(void)({ const Value t219393 = P14_89689; ({ const Value t219394[] = {({ const Value t219395[] = {Value(((num(q2_89692) * num(x_89697)) - 1.4)), Value(((num(L3_89690) * 0.8) - 1.4)), Value(((num(q2_89692) * num(x_89697)) + 1.4)), Value(((num(L3_89690) * 0.8) + 1.4)), Value(1.3)}; call(G.box8_3962, undefined, t219395, uint32_t(5)); }), TX(1423)}; invoke(t219393, NM(96), SITE(137064), t219394, uint32_t(2)); }); });
}
return undefined;
}
// function 131110
Value w15288(const Call& c) { (void)c;   const Value s2_89877 = c.fn->held_()[0];  Value v_89879 = c[0]; 
return Value((num(v_89879) * num(s2_89877)));
}
// levelName 131863
Value w15372(const Call& c) { Globals& G = *now_; (void)c;     Value level2_90175 = c[0]; Value r_90176 = c[1]; 
return ({ Value t220487 = get(element(G.LEVELS3_4009, level2_90175), NM(64), SITE(137944)); add(t220487, (truthy(lengthOf(({ const Value t220486[] = {level2_90175, r_90176}; call(G.changed_4010, undefined, t220486, uint32_t(2)); }), SITE(137945))) ? TX(13397) : TX(2))); });
}
// pt 132102
Value f15415(double u_90396, Value y_90397, Value v_90398, Value C5_90375, Value U2_90373, Value V3_90374) { 
return listed({({ Value t220911 = ({ Value t220910 = element(C5_90375, 0.0); add(t220910, Value((num(element(U2_90373, 0.0)) * u_90396))); }); add(t220911, Value((num(element(V3_90374, 0.0)) * num(v_90398)))); }), add(({ Value t220912 = element(C5_90375, 1.0); add(t220912, Value((num(element(U2_90373, 1.0)) * u_90396))); }), y_90397), ({ Value t220914 = ({ Value t220913 = element(C5_90375, 2.0); add(t220913, Value((num(element(U2_90373, 2.0)) * u_90396))); }); add(t220914, Value((num(element(V3_90374, 2.0)) * num(v_90398)))); })});
}
// one8 132240
Value f15431(Value q2_90465, Value i_90466, Box* was_90463, Value gl_90461, Value O2_90460) { 
if (({ Value t221038 = was_90463->v; !equal(t221038, get(i_90466, NM(122), SITE(138415))); })) {
(void)({ const Value t221039 = gl_90461; ({ const Value t221040[] = {(was_90463->v = get(i_90466, NM(122), SITE(138416)))}; invoke(t221039, NM(919), SITE(138417), t221040, uint32_t(1)); }); });
}
(void)({ const Value t221041 = gl_90461; ({ const Value t221042[] = {TX(2491), ({ const Value t221043[] = {q2_90465}; call(O2_90460, undefined, t221043, uint32_t(1)); })}; invoke(t221041, NM(179), SITE(138418), t221042, uint32_t(2)); }); });
(void)({ const Value t221044 = gl_90461; ({ const Value t221045[] = {get(i_90466, NM(235), SITE(138419))}; invoke(t221044, NM(307), SITE(138420), t221045, uint32_t(1)); }); });
return undefined;
}
// pillar 135013
Value w15687(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_92100 = get(self, NM(554), SITE(142065)); Value P14_92101 = get(self, NM(633), SITE(142066)); const Value t225332 = listOf(get(q2_92100, NM(188), SITE(142067))); Value uf_92102 = element(t225332, 0.0); Value vf_92103 = element(t225332, 1.0); const Value t225334 = listOf(({ const Value t225333 = get(q2_92100, NM(299), SITE(142068)); truthy(t225333) ? t225333 : listed({Value(9.0), Value(12.0)}); })); Value wf_92104 = element(t225334, 0.0); Value col_92105 = ({ const Value t225335 = get(q2_92100, NM(3377), SITE(142069)); truthy(t225335) ? t225335 : TX(1424); }); double H6_92106 = (num(element(get(q2_92100, NM(13), SITE(142070)), 1.0)) - num(vf_92103)); Value fr_92107 = get(q2_92100, NM(268), SITE(142071)); Value base10_92108 = Value(function(w15688, "base10", 1, {uf_92102, self}, 2)); double grow3_92109 = (equal(get(q2_92100, NM(847), SITE(142072)), Value(0.0)) ? 0.0 : 1.7);
Value side7_92110 = Value(function(w15689, "side7", 1, {Value(H6_92106), base10_92108, vf_92103, self}, 2));
Value sh3_92111 = Value(function(w15691, "sh3", 2, {self}, 2)); Value ln_92112 = Value(function(w15694, "ln", 1, {self}, 2));
if (truthy(fr_92107)) {
{
(void)({ const Value t225336 = P14_92101; ({ const Value t225337[] = {({ const Value t225338[] = {({ const Value t225339[] = {Value(1.0), Value((-0.6))}; call(side7_92110, undefined, t225339, uint32_t(2)); }), ({ const Value t225340[] = {Value(1.0), element(fr_92107, 0.0)}; call(side7_92110, undefined, t225340, uint32_t(2)); })}; call(sh3_92111, undefined, t225338, uint32_t(2)); }), element(fr_92107, 1.0)}; invoke(t225336, NM(181), SITE(142073), t225337, uint32_t(2)); }); });
(void)({ const Value t225341 = P14_92101; ({ const Value t225342[] = {({ const Value t225343[] = {({ const Value t225344[] = {Value(1.0), element(fr_92107, 0.0)}; call(side7_92110, undefined, t225344, uint32_t(2)); })}; call(ln_92112, undefined, t225343, uint32_t(1)); }), Value(0.7), TX(1424), Value(0.95)}; invoke(t225341, NM(183), SITE(142074), t225342, uint32_t(4)); }); });
}
}
Value body3_92113 = ({ const Value t225345[] = {({ const Value t225346[] = {Value(0.0), Value(0.0), Value(grow3_92109)}; call(side7_92110, undefined, t225346, uint32_t(3)); }), ({ const Value t225347[] = {Value(1.0)}; call(side7_92110, undefined, t225347, uint32_t(1)); })}; call(sh3_92111, undefined, t225345, uint32_t(2)); });
(void)({ const Value t225348 = P14_92101; ({ const Value t225349[] = {body3_92113, col_92105}; invoke(t225348, NM(181), SITE(142075), t225349, uint32_t(2)); }); });
(void)({ const Value t225350 = P14_92101; ({ const Value t225351[] = {({ const Value t225352[] = {({ const Value t225353[] = {Value(0.5)}; call(side7_92110, undefined, t225353, uint32_t(1)); }), ({ const Value t225354[] = {Value(1.0)}; call(side7_92110, undefined, t225354, uint32_t(1)); })}; call(sh3_92111, undefined, t225352, uint32_t(2)); }), listed({Value(200.0), Value(206.0), Value(210.0)}), Value(0.07)}; invoke(t225350, NM(181), SITE(142076), t225351, uint32_t(3)); }); });
Value c2_92114 = get(P14_92101, NM(128), SITE(142077));
(void)({ const Value t225355 = c2_92114; invoke(t225355, NM(31), SITE(142078), nullptr, uint32_t(0)); });
(void)({ const Value t225356 = c2_92114; ({ const Value t225357[] = {({ const Value t225358[] = {body3_92113}; construct(global(NM(369), SITE(142079)), t225358, uint32_t(1)); })}; invoke(t225356, NM(290), SITE(142080), t225357, uint32_t(1)); }); });
if (!equal(get(q2_92100, NM(847), SITE(142081)), Value(0.0))) {
{
Value n3_92132 = add(vf_92103, Value(3.6)); double m3_92133 = (num(vf_92103) - 3.0);
(void)({ const Value t225359 = P14_92101; ({ const Value t225360[] = {body3_92113, Value(m3_92133), add(n3_92132, Value(4.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t225359, NM(236), SITE(142082), t225360, uint32_t(4)); }); });
(void)({ const Value t225361 = P14_92101; ({ const Value t225362[] = {glue({TX(1643), Value(({ double t225363 = (num(uf_92102) - 6.0); (t225363 * num(get(self, NM(77), SITE(142083)))); })), TX(1), n3_92132, TX(2502), Value(({ Value t225364 = add(add(uf_92102, wf_92104), Value(6.0)); (num(t225364) * num(get(self, NM(77), SITE(142084)))); })), TX(1), Value((num(n3_92132) - 0.5))}), Value(0.35), TX(1424), Value(0.7)}; invoke(t225361, NM(183), SITE(142085), t225362, uint32_t(4)); }); });
}
}
(void)({ const Value t225365 = P14_92101; ({ const Value t225366[] = {({ const Value t225367[] = {({ const Value t225368[] = {Value(1.0)}; call(side7_92110, undefined, t225368, uint32_t(1)); })}; call(ln_92112, undefined, t225367, uint32_t(1)); }), Value((truthy(fr_92107) ? 1.0 : 1.8)), TX(1424), Value(0.95)}; invoke(t225365, NM(183), SITE(142086), t225366, uint32_t(4)); }); });
if (!truthy(fr_92107)) {
(void)({ const Value t225369 = P14_92101; ({ const Value t225370[] = {({ const Value t225371[] = {({ const Value t225372[] = {Value(1.0), Value((-1.3))}; call(side7_92110, undefined, t225372, uint32_t(2)); })}; call(ln_92112, undefined, t225371, uint32_t(1)); }), Value(0.3), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.3)}; invoke(t225369, NM(183), SITE(142087), t225370, uint32_t(4)); }); });
}
(void)({ const Value t225373 = c2_92114; invoke(t225373, NM(38), SITE(142088), nullptr, uint32_t(0)); });
(void)({ const Value t225374 = P14_92101; ({ const Value t225375[] = {({ const Value t225376[] = {({ const Value t225377[] = {Value(0.0), Value(0.0), Value(grow3_92109)}; call(side7_92110, undefined, t225377, uint32_t(3)); })}; call(ln_92112, undefined, t225376, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.85)}; invoke(t225374, NM(183), SITE(142089), t225375, uint32_t(4)); }); });
(void)({ const Value t225378 = P14_92101; ({ const Value t225379[] = {({ const Value t225380[] = {listed({element(({ const Value t225381[] = {Value(0.0), Value(0.0), Value(grow3_92109)}; call(side7_92110, undefined, t225381, uint32_t(3)); }), 0.0), element(({ const Value t225382[] = {Value(1.0)}; call(side7_92110, undefined, t225382, uint32_t(1)); }), 0.0)})}; call(ln_92112, undefined, t225380, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.85)}; invoke(t225378, NM(183), SITE(142090), t225379, uint32_t(4)); }); });
return undefined;
}
// door 135790
Value w15742(const Call& c) { (void)c;     Value D9_92315 = c[0]; 
(void)({ const Value t226346 = D9_92315; ({ const Value t226347[] = {({ const Value t226348 = D9_92315; ({ const Value t226349[] = {Value(0.0), Value(60.0)}; invoke(t226348, NM(1169), SITE(142582), t226349, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.74)}), listed({Value(0.6), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.06)})})}; invoke(t226346, NM(236), SITE(142583), t226347, uint32_t(2)); }); });
(void)({ const Value t226350 = D9_92315; ({ const Value t226351[] = {TX(13581), Value(0.4), TX(1424), Value(0.7)}; invoke(t226350, NM(183), SITE(142584), t226351, uint32_t(4)); }); });
(void)({ const Value t226352 = D9_92315; ({ const Value t226353[] = {TX(13582), Value(0.4), TX(1424), Value(0.7)}; invoke(t226352, NM(183), SITE(142585), t226353, uint32_t(4)); }); });
(void)({ const Value t226354 = D9_92315; ({ const Value t226355[] = {TX(13583), Value(0.25), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.4)}; invoke(t226354, NM(183), SITE(142586), t226355, uint32_t(4)); }); });
{ double b_92316 = 2.0;
for (; (b_92316 < 60.0); (void)(b_92316 = (b_92316 + 5.0))) {
(void)({ const Value t226357 = D9_92315; ({ const Value t226358[] = {({ const Value t226359 = D9_92315; ({ const Value t226360[] = {Value(b_92316), Value(1.5), Value(0.5)}; invoke(t226359, NM(15), SITE(142587), t226360, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t226357, NM(181), SITE(142588), t226358, uint32_t(2)); }); });
} }
{ double h4_92317 = 6.0;
for (; (h4_92317 < 44.0); (void)(h4_92317 = (h4_92317 + 5.0))) {
{
(void)({ const Value t226362 = D9_92315; ({ const Value t226363[] = {({ const Value t226364 = D9_92315; ({ const Value t226365[] = {Value(22.4), Value(h4_92317), Value(0.5)}; invoke(t226364, NM(15), SITE(142589), t226365, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t226362, NM(181), SITE(142590), t226363, uint32_t(2)); }); });
(void)({ const Value t226366 = D9_92315; ({ const Value t226367[] = {({ const Value t226368 = D9_92315; ({ const Value t226369[] = {Value(2.0), Value(h4_92317), Value(0.5)}; invoke(t226368, NM(15), SITE(142591), t226369, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t226366, NM(181), SITE(142592), t226367, uint32_t(2)); }); });
}
} }
(void)({ const Value t226370 = D9_92315; ({ const Value t226371[] = {({ const Value t226372 = D9_92315; ({ const Value t226373[] = {Value(9.0), Value(6.4), Value(18.0), Value(10.0), Value(1.0)}; invoke(t226372, NM(82), SITE(142593), t226373, uint32_t(5)); }); }), TX(1424)}; invoke(t226370, NM(181), SITE(142594), t226371, uint32_t(2)); }); });
(void)({ const Value t226374 = D9_92315; ({ const Value t226375[] = {TX(13584), Value(1.1), TX(45), Value(0.9), Value(2.0)}; invoke(t226374, NM(183), SITE(142595), t226375, uint32_t(5)); }); });
return undefined;
}
// door 135827
Value w15748(const Call& c) { (void)c;     Value D9_92335 = c[0]; Value P14_92336 = c[1]; 
const Value t226423 = D9_92335; needObject(t226423); Value O2_92337 = get(t226423, NM(3375), SITE(142620));
Value B12_92338 = ({ const Value t226424 = D9_92335; ({ const Value t226425[] = {TX(13585)}; invoke(t226424, NM(221), SITE(142621), t226425, uint32_t(1)); }); });
(void)({ const Value t226426 = O2_92337; ({ const Value t226427[] = {B12_92338, TX(1446)}; invoke(t226426, NM(181), SITE(142622), t226427, uint32_t(2)); }); });
(void)({ const Value t226428 = O2_92337; ({ const Value t226429[] = {B12_92338, Value((-26.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.55)})})}; invoke(t226428, NM(236), SITE(142623), t226429, uint32_t(4)); }); });
(void)({ const Value t226430 = O2_92337; ({ const Value t226431[] = {B12_92338, Value(0.3), TX(1424), Value(0.7)}; invoke(t226430, NM(183), SITE(142624), t226431, uint32_t(4)); }); });
(void)({ const Value t226432 = D9_92335; ({ const Value t226433[] = {made(SHAPE(2176), {listed({Value(64.6), Value((-11.8))}), listed({Value(16.0), Value(8.0)}), TX(1060), TX(1446), Value(0.84), TX(1446)})}; invoke(t226432, NM(1098), SITE(142625), t226433, uint32_t(1)); }); });
(void)({ const Value t226434 = P14_92336; ({ const Value t226435[] = {({ const Value t226436 = D9_92335; ({ const Value t226437[] = {TX(13586), Value(false)}; invoke(t226436, NM(221), SITE(142626), t226437, uint32_t(2)); }); }), Value(0.4), TX(1424), Value(0.5)}; invoke(t226434, NM(183), SITE(142627), t226435, uint32_t(4)); }); });
(void)({ const Value t226438 = P14_92336; ({ const Value t226439[] = {({ const Value t226440 = D9_92335; ({ const Value t226441[] = {TX(13587), Value(false)}; invoke(t226440, NM(221), SITE(142628), t226441, uint32_t(2)); }); }), Value(0.35), TX(1424), Value(0.45)}; invoke(t226438, NM(183), SITE(142629), t226439, uint32_t(4)); }); });
for (Walk t226442(listed({listed({Value(72.4), Value((-30.0))}), listed({Value(75.0), Value((-35.4))}), listed({Value(84.0), Value((-37.6))})})); t226442.next();) { const Value t226443 = listOf(t226442.now()); Value u_92340 = element(t226443, 0.0); Value v_92341 = element(t226443, 1.0);
(void)({ const Value t226444 = P14_92336; ({ const Value t226445[] = {({ const Value t226446 = D9_92335; ({ const Value t226447[] = {({ const Value t226450 = ({ const Value t226448 = D9_92335; ({ const Value t226449[] = {Value(0.0), Value(0.0), Value(0.55)}; invoke(t226448, NM(15), SITE(142630), t226449, uint32_t(3)); }); }); ({ const Value t226451[] = {Value(function(w15749, "", 1, {u_92340, v_92341}, 2))}; invoke(t226450, NM(16), SITE(142631), t226451, uint32_t(1)); }); })}; invoke(t226446, NM(221), SITE(142632), t226447, uint32_t(1)); }); }), TX(2549), Value(0.8)}; invoke(t226444, NM(181), SITE(142633), t226445, uint32_t(3)); }); });
}
Value C5_92339 = ({ const Value t226452 = D9_92335; ({ const Value t226453[] = {TX(13588)}; invoke(t226452, NM(221), SITE(142634), t226453, uint32_t(1)); }); });
(void)({ const Value t226454 = P14_92336; ({ const Value t226455[] = {C5_92339, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t226454, NM(181), SITE(142635), t226455, uint32_t(2)); }); });
(void)({ const Value t226456 = P14_92336; ({ const Value t226457[] = {C5_92339, Value((-64.0)), Value((-29.0)), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.5), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(143.0)}), Value(0.45)})})}; invoke(t226456, NM(236), SITE(142636), t226457, uint32_t(4)); }); });
(void)({ const Value t226458 = P14_92336; ({ const Value t226459[] = {C5_92339, Value(0.4), TX(1424), Value(0.8)}; invoke(t226458, NM(183), SITE(142637), t226459, uint32_t(4)); }); });
(void)({ const Value t226460 = P14_92336; ({ const Value t226461[] = {({ const Value t226462 = D9_92335; ({ const Value t226463[] = {TX(13589), Value(false)}; invoke(t226462, NM(221), SITE(142638), t226463, uint32_t(2)); }); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t226460, NM(183), SITE(142639), t226461, uint32_t(4)); }); });
(void)({ const Value t226464 = P14_92336; ({ const Value t226465[] = {({ const Value t226466 = D9_92335; ({ const Value t226467[] = {TX(13590), Value(false)}; invoke(t226466, NM(221), SITE(142640), t226467, uint32_t(2)); }); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t226464, NM(183), SITE(142641), t226465, uint32_t(4)); }); });
return undefined;
}
// door 135972
Value w15759(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92377 = c[0]; 
(void)({ const Value t226626 = D9_92377; ({ const Value t226627[] = {({ const Value t226628 = D9_92377; ({ const Value t226629[] = {Value(0.0), Value(60.0)}; invoke(t226628, NM(1169), SITE(142715), t226629, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.55), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.08)})})}; invoke(t226626, NM(236), SITE(142716), t226627, uint32_t(2)); }); });
(void)({ const Value t226630 = D9_92377; ({ const Value t226631[] = {TX(13457), Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t226630, NM(183), SITE(142717), t226631, uint32_t(4)); }); });
Value I2_92378 = TX(13608);
(void)({ const Value t226632 = D9_92377; ({ const Value t226633[] = {I2_92378, listed({Value(120.0), Value(22.0), Value(19.0)})}; invoke(t226632, NM(181), SITE(142718), t226633, uint32_t(2)); }); });
(void)({ const Value t226634 = D9_92377; ({ const Value t226635[] = {I2_92378, listed({listed({Value(0.0), TX(1424), Value(0.62)}), listed({Value(0.7), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t226634, NM(236), SITE(142719), t226635, uint32_t(2)); }); });
(void)({ const Value t226636 = D9_92377; ({ const Value t226637[] = {I2_92378, Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t226636, NM(47), SITE(142720), t226637, uint32_t(4)); }); });
(void)({ const Value t226638 = D9_92377; ({ const Value t226639[] = {({ const Value t226640 = D9_92377; ({ const Value t226641[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t226640, NM(82), SITE(142721), t226641, uint32_t(5)); }); }), TX(1424)}; invoke(t226638, NM(181), SITE(142722), t226639, uint32_t(2)); }); });
(void)({ const Value t226642 = D9_92377; ({ const Value t226643[] = {({ const Value t226644 = D9_92377; ({ const Value t226645[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t226644, NM(82), SITE(142723), t226645, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t226642, NM(47), SITE(142724), t226643, uint32_t(4)); }); });
(void)({ const Value t226646 = D9_92377; ({ const Value t226647[] = {({ const Value t226648 = D9_92377; ({ const Value t226649[] = {Value(10.0), Value(9.8), Value(17.6), Value(12.2), Value(0.8)}; invoke(t226648, NM(82), SITE(142725), t226649, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(1.0)}; invoke(t226646, NM(181), SITE(142726), t226647, uint32_t(4)); }); });
for (Walk t226650(listed({Value(22.0), Value(24.4)})); t226650.next();) { Value h4_92379 = t226650.now();
(void)({ const Value t226651 = D9_92377; ({ const Value t226652[] = {listed({listed({Value(22.0), h4_92379}), listed({Value(60.0), h4_92379})}), Value(0.45), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.8)}; invoke(t226651, NM(183), SITE(142727), t226652, uint32_t(4)); }); });
}
(void)({ const Value t226653[] = {D9_92377, Value(13.0), Value(26.0), Value(0.8), Value((-7.4)), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.crank3_4141, undefined, t226653, uint32_t(6)); });
return undefined;
}
// worn 136682
Value w15807(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 137024
Value w15846(const Call& c) { Globals& G = *now_; (void)c;     Value v_92720 = c[0]; 
return ({ const Value t228005[] = {Value(Jround(num(v_92720))), Value(0.0), Value(255.0)}; call(G.clamp15_4173, undefined, t228005, uint32_t(3)); });
}
// r 138362
double f15949(Box* q2_93140) { 
(void)(q2_93140->v = Value((std::sin(((num(q2_93140->v) * 91.7) + 3.1)) * 4375.5)));
return num((q2_93140->v = Value(({ Value t228913 = q2_93140->v; (num(t228913) - std::floor(num(q2_93140->v))); }))));
}
// getUp 138668
Value w15973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_93258 = c[0]; 
return listed({({ const Value t229373[] = {Value(0.0), Value(0.0), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_4224), Value(34.0)}), listed({Value(0.44), Value(G.AN_4224), Value(6.0)}), TX(13722), TX(13722), Value(180.0)}; call(G.key3_4250, undefined, t229373, uint32_t(10)); }), ({ const Value t229374[] = {Value((0.45 / num(w_93258))), Value(0.0), Value(0.22), Value(24.0), Value(14.0), listed({Value(0.4), Value(G.AN_4224), Value(0.0)}), listed({Value(0.3), Value(G.AN_4224), Value(0.0)}), TX(13718), TX(13722), Value(180.0)}; call(G.key3_4250, undefined, t229374, uint32_t(10)); }), ({ const Value t229375[] = {Value((1.0 / num(w_93258))), Value((-0.22)), Value(0.44), Value(40.0), Value(10.0), listed({Value(0.18), Value(G.AN_4224), Value(0.0)}), listed({Value((-0.2)), Value(0.1), Value((-50.0))}), TX(13718), TX(13718), Value(180.0)}; call(G.key3_4250, undefined, t229375, uint32_t(10)); }), ({ const Value t229376[] = {Value((1.6 / num(w_93258))), Value((-0.36)), Value(0.72), Value(26.0), Value(8.0), listed({Value(0.04), Value(G.AN_4224), Value(0.0)}), listed({Value((-0.05)), Value(0.09), Value((-25.0))}), TX(13718), TX(13719), Value(180.0)}; call(G.key3_4250, undefined, t229376, uint32_t(10)); }), ({ const Value t229377[] = {Value((2.1 / num(w_93258))), Value((-0.4)), Value(G.STAND2_4228), Value(2.0), Value(6.0), listed({Value(0.0), Value(G.AN_4224), Value(0.0)}), listed({Value(0.0), Value(G.AN_4224), Value(0.0)}), TX(2111), TX(2111), Value(180.0)}; call(G.key3_4250, undefined, t229377, uint32_t(10)); })});
}
// start 140333
Value w16080(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_94078 = c[0]; 
Value C5_94079 = get(self, NM(128), SITE(146990)); Value L3_94080 = ({ const Value t232051 = ({ const Value t232050 = construct(G.Loose_3486, nullptr, uint32_t(0)); set(self, NM(509), t232050, SITE(146991)); t232050; }); set(self, NM(94), t232051, SITE(146992)); t232051; });
(void)({ const Value t232052 = self; invoke(t232052, NM(178), SITE(146993), nullptr, uint32_t(0)); });
(void)({ const Value t232054 = ({ const Value t232053 = L3_94080; set(self, NM(509), t232053, SITE(146994)); t232053; }); set(self, NM(94), t232054, SITE(146995)); t232054; });
(void)({ const Value t232055 = global(NM(50), SITE(146996)); ({ const Value t232056[] = {L3_94080, made(SHAPE(2214), {made(SHAPE(2215), {get(C5_94079, NM(182), SITE(146997)), Value(({ Value t232057 = get(C5_94079, NM(359), SITE(146998)); (num(t232057) - num(get(C5_94079, NM(555), SITE(146999)))); })), Value(0.0), get(C5_94079, NM(126), SITE(147000)), Value(({ double t232058 = (num(get(C5_94079, NM(58), SITE(147001))) / 2.0); (t232058 - num(get(C5_94079, NM(555), SITE(147002)))); })), Value(({ double t232059 = ((-num(get(C5_94079, NM(58), SITE(147003)))) / 2.0); (t232059 - num(get(C5_94079, NM(555), SITE(147004)))); }))}), get(C5_94079, NM(56), SITE(147005)), Value((num(get(C5_94079, NM(58), SITE(147006))) / 2.0)), Value((-0.4))})}; invoke(t232055, NM(427), SITE(147007), t232056, uint32_t(2)); }); });
(void)({ const Value t232060 = get(q2_94078, NM(56), SITE(147008)); set(self, NM(56), t232060, SITE(147009)); t232060; });
(void)({ const double t232061 = 0.0; set(self, NM(122), Value(t232061), SITE(147010)); t232061; });
(void)({ const Value t232063 = ({ Obj* t232062 = object(4); t232062->put(NM(12), Value(1000000000.0)); t232062->put(NM(300), Value(1000000000.0)); t232062->put(NM(398), Value(1000000000.0)); copyInto(t232062, q2_94078); Value{t232062}; }); set(self, NM(554), t232063, SITE(147011)); t232063; });
Value n3_94081 = ({ const Value t232064 = get(q2_94078, NM(106), SITE(147012)); !t232064.none() ? t232064 : Value(1.0); });
(void)({ const Value t232067 = ({ const Value t232065 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t232066[] = {Value(function(w16081, "", 1, {n3_94081}, 2))}; invoke(t232065, NM(16), SITE(147013), t232066, uint32_t(1)); }); }); set(self, NM(106), t232067, SITE(147014)); t232067; });
if ((std::fabs(num(element(get(self, NM(106), SITE(147015)), 0.0))) < 0.25)) {
(void)({ Value t232069 = get(self, NM(106), SITE(147017)); ({ const double t232068 = (less(element(get(self, NM(106), SITE(147016)), 0.0), Value(0.0), 0) ? (-0.25) : 0.25); put(t232069, Value(0.0), Value(t232068)); t232068; }); });
}
double v_94082 = (num(get(q2_94078, NM(1830), SITE(147018))) / 3.6);
(void)({ const Value t232071 = ({ const Value t232070[] = {Value((num(get(q2_94078, NM(1830), SITE(147019))) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp19_4282, undefined, t232070, uint32_t(3)); }); set(self, NM(1307), t232071, SITE(147020)); t232071; });
(void)({ const Value t232072 = made(SHAPE(2216), {Value(0.0), Value(0.0), Value(0.0), Value(v_94082), Value(0.0), Value(0.0), Value((equal(get(q2_94078, NM(56), SITE(147021)), TX(13769)) ? 0.55 : 0.0)), Value((equal(get(q2_94078, NM(56), SITE(147022)), TX(13769)) ? 1.5 : 0.0)), Value(0.0)}); set(self, NM(235), t232072, SITE(147023)); t232072; });
Value m3_94083 = get(self, NM(235), SITE(147024)); double way3_94084 = (less(element(get(self, NM(106), SITE(147025)), 0.0), Value(0.0), 1) ? 1.0 : (-1.0));
if (equal(get(q2_94078, NM(56), SITE(147026)), TX(2633))) {
{
(void)({ const Value t232074 = ({ const Value t232073[] = {get(q2_94078, NM(1830), SITE(147027)), get(C5_94079, NM(56), SITE(147028))}; call(G.blow_3481, undefined, t232073, uint32_t(2)); }); set(self, NM(1080), t232074, SITE(147029)); t232074; });
}
}
if (equal(get(q2_94078, NM(56), SITE(147030)), TX(4985))) {
{
(void)({ const double t232076 = (way3_94084 * num(({ const Value t232075[] = {Value((1.1 + (v_94082 * 0.055))), Value(1.2), Value(3.4)}; call(G.clamp19_4282, undefined, t232075, uint32_t(3)); }))); set(m3_94083, NM(4), Value(t232076), SITE(147031)); t232076; });
(void)({ const double t232077 = ((way3_94084 * v_94082) * 0.05); set(m3_94083, NM(3492), Value(t232077), SITE(147032)); t232077; });
}
}
if (equal(get(q2_94078, NM(56), SITE(147033)), TX(1078))) {
{
double s2_94086 = (({ Value t232078 = get(q2_94078, NM(12), SITE(147034)); less(t232078, get(q2_94078, NM(300), SITE(147035)), 0); }) ? (-1.0) : 1.0);
(void)({ const double t232079 = (s2_94086 * 0.1); set(m3_94083, NM(95), Value(t232079), SITE(147036)); t232079; });
(void)({ const double t232080 = ((s2_94086 * v_94082) * 0.1); set(m3_94083, NM(3492), Value(t232080), SITE(147037)); t232080; });
}
}
if (equal(get(q2_94078, NM(56), SITE(147038)), TX(1110))) {
{ double i_94087 = 0.0;
for (; (i_94087 < 16.0); (i_94087 = (i_94087 + 1.0))) {
(void)({ const Value t232082 = L3_94080; ({ const Value t232083[] = {Value(3.0), ({ Value t232085 = get(C5_94079, NM(1916), SITE(147039)); add(t232085, Value(((num(({ const Value t232084[] = {Value(i_94087)}; call(G.rand_4288, undefined, t232084, uint32_t(1)); })) - 0.5) * 0.8))); }), Value((num(get(C5_94079, NM(182), SITE(147040))) * 0.5)), Value(((v_94082 + (num(({ const Value t232086[] = {Value((i_94087 + 50.0))}; call(G.rand_4288, undefined, t232086, uint32_t(1)); })) * 4.0)) - 2.0)), Value((0.5 + (2.0 * num(({ const Value t232087[] = {Value((i_94087 + 90.0))}; call(G.rand_4288, undefined, t232087, uint32_t(1)); }))))), add(Value(1.4), ({ const Value t232088[] = {Value((i_94087 + 20.0))}; call(G.rand_4288, undefined, t232088, uint32_t(1)); })), Value(1.2)}; invoke(t232082, NM(795), SITE(147041), t232083, uint32_t(7)); }); });
} }
}
if (equal(get(q2_94078, NM(56), SITE(147042)), TX(1110))) {
{
(void)({ const Value t232089 = L3_94080; ({ const Value t232090[] = {get(G.BIT_3475, NM(715), SITE(147043)), get(C5_94079, NM(1916), SITE(147044)), Value(0.4), Value((v_94082 * 0.9)), Value(2.5), Value(0.2), Value(0.05)}; invoke(t232089, NM(3159), SITE(147045), t232090, uint32_t(7)); }); });
{ double i_94088 = 0.0;
for (; (i_94088 < 6.0); (i_94088 = (i_94088 + 1.0))) {
(void)({ const Value t232092 = L3_94080; ({ const Value t232093[] = {get(G.BIT_3475, NM(3160), SITE(147046)), get(C5_94079, NM(1916), SITE(147047)), Value(0.4), Value((v_94082 * (0.6 + (0.4 * num(({ const Value t232094[] = {Value(i_94088)}; call(G.rand_4288, undefined, t232094, uint32_t(1)); })))))), Value(((4.0 * num(({ const Value t232095[] = {Value((i_94088 + 9.0))}; call(G.rand_4288, undefined, t232095, uint32_t(1)); }))) - 1.0)), Value(0.05), Value(0.03)}; invoke(t232092, NM(3159), SITE(147048), t232093, uint32_t(7)); }); });
} }
}
}
if (equal(get(q2_94078, NM(56), SITE(147049)), TX(6746))) {
{ double i_94089 = 0.0;
for (; (i_94089 < 9.0); (i_94089 = (i_94089 + 1.0))) {
(void)({ const Value t232097 = L3_94080; ({ const Value t232098[] = {get(G.BIT_3475, NM(1169), SITE(147050)), get(C5_94079, NM(555), SITE(147051)), Value(0.3), Value((v_94082 * (0.4 + (0.5 * num(({ const Value t232099[] = {Value(i_94089)}; call(G.rand_4288, undefined, t232099, uint32_t(1)); })))))), Value((1.0 + (4.0 * num(({ const Value t232100[] = {Value((i_94089 + 5.0))}; call(G.rand_4288, undefined, t232100, uint32_t(1)); }))))), Value((0.1 + (0.4 * Jpow(num(({ const Value t232101[] = {Value((i_94089 + 7.0))}; call(G.rand_4288, undefined, t232101, uint32_t(1)); })), 2.0)))), Value(0.05)}; invoke(t232097, NM(3159), SITE(147052), t232098, uint32_t(7)); }); });
} }
}
return undefined;
}
// constructor 140955
Value w16118(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_94495 = c[0]; 
(void)({ const Value t232933 = tour2_94495; set(self, NM(122), t232933, SITE(147754)); t232933; });
(void)({ const Value t232934 = null; set(self, NM(1385), t232934, SITE(147755)); t232934; });
(void)({ const double t232935 = 0.0; set(self, NM(135), Value(t232935), SITE(147756)); t232935; });
(void)({ const Value t232937 = ({ const Value t232936[] = {Value(2.0), Value(1.2)}; construct(G.Pace_38, t232936, uint32_t(2)); }); set(self, NM(480), t232937, SITE(147757)); t232937; });
(void)({ const double t232938 = 0.0; set(self, NM(1271), Value(t232938), SITE(147758)); t232938; });
(void)({ const double t232939 = 0.0; set(self, NM(1559), Value(t232939), SITE(147759)); t232939; });
(void)({ const Value t232940 = construct(G.Cab_4172, nullptr, uint32_t(0)); set(self, NM(1451), t232940, SITE(147760)); t232940; });
(void)({ const Value t232941 = construct(G.Glass2_4184, nullptr, uint32_t(0)); set(self, NM(266), t232941, SITE(147761)); t232941; });
(void)({ const double t232942 = 0.0; set(self, NM(380), Value(t232942), SITE(147762)); t232942; });
return self;
}
// bulbs 141720
Value w16193(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94867 = c[0]; Value high4_94868 = c[1]; Value w_94869 = c[2]; Value h4_94870 = c[3]; 
Value v_94871 = ({ Value t234293; t234293 = ({ const Value t234294 = get(get(A3_94867, NM(312), SITE(149177)), NM(3273), SITE(149178)); if (t234294.none()) goto L234292; get(t234294, NM(322), SITE(149179)); }); L234292: t234293; }); Value m3_94872 = get(get(A3_94867, NM(4), SITE(149180)), NM(92), SITE(149181));
if ((!truthy(v_94871) || !truthy(m3_94872))) {
return null;
}
double a2_94873 = 1000000000.0; double b_94874 = (-1000000000.0);
for (Walk t234295(listed({Value(0.86), Value(2.74)})); t234295.next();) { Value u_94875 = t234295.now();
{
Value p_94876 = ({ const Value t234296 = get(A3_94867, NM(1433), SITE(149182)); ({ const Value t234297[] = {add(get(m3_94872, NM(77), SITE(149183)), Value(11.0)), Value((-1.85)), u_94875}; invoke(t234296, NM(826), SITE(149184), t234297, uint32_t(3)); }); }); double x_94877 = ({ Value t234298 = element(p_94876, 0.0); (num(t234298) - num(element(get(A3_94867, NM(805), SITE(149185)), 0.0))); }); double y_94878 = ({ Value t234299 = element(p_94876, 1.0); (num(t234299) - num(element(get(A3_94867, NM(805), SITE(149186)), 1.0))); }); double z_94879 = ({ Value t234300 = element(p_94876, 2.0); (num(t234300) - num(element(get(A3_94867, NM(805), SITE(149187)), 2.0))); }); Value k_94880 = ({ double t234303 = ({ double t234302 = ({ double t234301 = (num(element(v_94871, 3.0)) * x_94877); (t234301 + (num(element(v_94871, 7.0)) * y_94878)); }); (t234302 + (num(element(v_94871, 11.0)) * z_94879)); }); add(Value(t234303), element(v_94871, 15.0)); });
if (less(k_94880, Value(1.0), 0)) {
return null;
}
Value q2_94881 = add(high4_94868, Value(({ double t234307 = ((1.0 - (num(({ double t234306 = ({ double t234305 = ({ double t234304 = (num(element(v_94871, 1.0)) * x_94877); (t234304 + (num(element(v_94871, 5.0)) * y_94878)); }); (t234305 + (num(element(v_94871, 9.0)) * z_94879)); }); add(Value(t234306), element(v_94871, 13.0)); })) / num(k_94880))) / 2.0); (t234307 * (num(h4_94870) - num(high4_94868))); })));
(void)(a2_94873 = Jmin(a2_94873, num(q2_94881)));
(void)(b_94874 = Jmax(b_94874, num(q2_94881)));
}
}
return listed({Value(a2_94873), Value(b_94874)});
}
// function 141916
Value w16208(const Call& c) { (void)c;     Value c2_94923 = c[0]; 
return Value(equal(get(get(c2_94923, NM(1169), SITE(149281)), NM(3537), SITE(149282)), Value(8.0)));
}
// function 142261
Value w16270(const Call& c) { Globals& G = *now_; (void)c;   const Value i_95029 = c.fn->held_()[0];  Value b2_95046 = c[0]; 
return ({ Value t234848 = get(b2_95046, NM(3545), SITE(149721)); double t234849 = num(get(get(b2_95046, NM(2362), SITE(149722)), NM(110), SITE(149723))); f4759(t234848, Value(t234849), made(SHAPE(686), {Value(17.0), (equal(Value(num(get(get(b2_95046, NM(2362), SITE(149725)), NM(110), SITE(149726)))), i_95029) ? get(G.C_30, NM(37), SITE(149724)) : TX(13806))})); });
}
// here 142769
Value w16322(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t235220 = ({ const Value t235219 = ({ const Value t235218 = self; invoke(t235218, NM(3592), SITE(150122), nullptr, uint32_t(0)); }); !truthy(t235219) ? t235219 : Value(equal(get(self, NM(1019), SITE(150123)), TX(38))); }); !truthy(t235220) ? t235220 : Value(less(get(self, NM(3579), SITE(150124)), Value(0.0), 1)); });
}
// function 142786
Value w16326(const Call& c) { (void)c;   const Value stay_95191 = c.fn->held_()[0];  const Value t235380 = listOf(c[0]); Value k2_95194 = element(t235380, 0.0); 
return ({ const Value t235381 = stay_95191; ({ const Value t235382[] = {k2_95194}; invoke(t235381, NM(57), SITE(150247), t235382, uint32_t(1)); }); });
}
// function 143074
Value w16337(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_95222 = c[0]; 
return ({ const Value t235573 = get(v_95222, NM(208), SITE(150425)); !truthy(t235573) ? t235573 : Value((({ Value t235572 = get(self, NM(122), SITE(150426)); (num(t235572) - num(get(v_95222, NM(100), SITE(150427)))); }) < 1.6)); });
}
// function 143436
Value w16387(const Call& c) { (void)c;     const Value t236253 = listOf(c[0]); Value id_95386 = element(t236253, 0.0); Value group6_95387 = element(t236253, 1.0); Value size2_95388 = element(t236253, 2.0); Value wild3_95389 = element(t236253, 3.0); Value len2_95390 = element(t236253, 4.0); Value kB_95391 = element(t236253, 5.0); Value loop2_95392 = element(t236253, 6.0); Value who4_95393 = element(t236253, 7.0); Value say5_95394 = element(t236253, 8.0); 
return made(SHAPE(2283), {id_95386, group6_95387, size2_95388, wild3_95389, len2_95390, kB_95391, loop2_95392, who4_95393, say5_95394});
}
// function 143778
Value w16473(const Call& c) { Globals& G = *now_; (void)c;     Value e_95554 = c[0]; 
return Value(({ double t237087 = ({ double t237085 = ({ Value t237082 = ({ const Value t237078 = e_95554; ({ const Value t237079[] = {TX(14018)}; invoke(t237078, NM(53), SITE(151701), t237079, uint32_t(1)); }); }); (num(t237082) * num(({ Value t237081 = ({ Value t237080 = get(e_95554, NM(326), SITE(151702)); add(t237080, Value((0.7 * num(get(e_95554, NM(3664), SITE(151703)))))); }); add(t237081, Value((0.15 * num(get(e_95554, NM(263), SITE(151704)))))); }))); }); (t237085 * num(({ const Value t237083 = e_95554; ({ const Value t237084[] = {Value(62.0), Value(270.0)}; invoke(t237083, NM(395), SITE(151705), t237084, uint32_t(2)); }); }))); }); (t237087 * num(({ const Value t237086[] = {get(e_95554, NM(104), SITE(151706)), Value(16.0), Value(21.0)}; call(G.up3_4389, undefined, t237086, uint32_t(3)); }))); }));
}
// function 143918
Value w16605(const Call& c) { Globals& G = *now_; (void)c;     Value e_95686 = c[0]; 
return Value(({ double t238016 = ({ double t238014 = ({ double t238011 = ({ Value t238006 = ({ const Value t238003[] = {e_95686, TX(6577), TX(6573)}; call(G.at12_4391, undefined, t238003, uint32_t(3)); }); (num(t238006) * num(({ const Value t238004 = e_95686; ({ const Value t238005[] = {Value(98.0), Value(132.0), Value(6.0)}; invoke(t238004, NM(395), SITE(152133), t238005, uint32_t(3)); }); }))); }); (t238011 + ({ Value t238010 = ({ const Value t238007[] = {e_95686, TX(14005)}; call(G.at12_4391, undefined, t238007, uint32_t(2)); }); (num(t238010) * num(({ const Value t238008 = e_95686; ({ const Value t238009[] = {Value(218.0), Value(255.0), Value(6.0)}; invoke(t238008, NM(395), SITE(152134), t238009, uint32_t(3)); }); }))); })); }); (t238014 * num(({ const Value t238012 = e_95686; ({ const Value t238013[] = {Value(18.0), Value(28.0)}; invoke(t238012, NM(377), SITE(152135), t238013, uint32_t(2)); }); }))); }); (t238016 * num(({ const Value t238015[] = {get(e_95686, NM(104), SITE(152136)), Value(13.0), Value(17.0)}; call(G.up3_4389, undefined, t238015, uint32_t(3)); }))); }));
}
// eve5 143930
Value w16617(const Call& c) { (void)c;     Value e_95700 = c[0]; 
return Value(({ Value t238080 = ({ Value t238079 = get(e_95700, NM(3664), SITE(152170)); add(t238079, get(e_95700, NM(326), SITE(152171))); }); (num(t238080) * double((less(get(e_95700, NM(102), SITE(152172)), Value(4.0), 1) || less(get(e_95700, NM(102), SITE(152173)), Value(1.0), 0)))); }));
}
// function 144021
Value w16649(const Call& c) { (void)c;     Value e_95738 = c[0]; 
return Value((({ double t238155 = ({ Value t238152 = ({ const Value t238148 = e_95738; ({ const Value t238149[] = {TX(1854), TX(1799), TX(52), TX(14001)}; invoke(t238148, NM(53), SITE(152194), t238149, uint32_t(4)); }); }); (num(t238152) * num(({ const Value t238150 = e_95738; ({ const Value t238151[] = {Value((-3.0)), Value(2.0)}; invoke(t238150, NM(377), SITE(152195), t238151, uint32_t(2)); }); }))); }); (t238155 * num(({ const Value t238153 = e_95738; ({ const Value t238154[] = {Value(55.0), Value(250.0)}; invoke(t238153, NM(395), SITE(152196), t238154, uint32_t(2)); }); }))); }) * 0.8));
}
// function 144106
Value w16730(const Call& c) { (void)c;     Value e_95819 = c[0]; 
return Value((({ Value t238714 = ({ const Value t238710 = e_95819; ({ const Value t238711[] = {TX(3334), TX(182), TX(52), TX(8154)}; invoke(t238710, NM(53), SITE(152502), t238711, uint32_t(4)); }); }); (num(t238714) * num(({ Value t238713 = ({ Value t238712 = get(e_95819, NM(3663), SITE(152503)); add(t238712, get(e_95819, NM(3664), SITE(152504))); }); add(t238713, Value((0.25 * num(get(e_95819, NM(263), SITE(152505)))))); }))); }) * 0.35));
}
// function 144118
Value w16740(const Call& c) { (void)c;     Value e_95829 = c[0]; 
return Value(({ double t238788 = ({ double t238787 = ({ Value t238784 = ({ const Value t238780 = e_95829; ({ const Value t238781[] = {Value(182.0), Value(252.0), Value(8.0)}; invoke(t238780, NM(395), SITE(152539), t238781, uint32_t(3)); }); }); (num(t238784) * ({ double t238783 = ({ double t238782 = (num(get(e_95829, NM(3664), SITE(152540))) * 1.8); (t238782 + (num(get(e_95829, NM(3663), SITE(152541))) * 1.4)); }); (t238783 + (0.25 * num(get(e_95829, NM(103), SITE(152542))))); })); }); (t238787 * num(({ const Value t238785 = e_95829; ({ const Value t238786[] = {TX(1854), TX(57)}; invoke(t238785, NM(53), SITE(152543), t238786, uint32_t(2)); }); }))); }); (t238788 * double(less(get(e_95829, NM(104), SITE(152544)), Value(17.0), 1))); }));
}
// function 144139
Value w16760(const Call& c) { (void)c;     Value e_95849 = c[0]; 
return Value((({ double t238926 = ({ Value t238923 = ({ const Value t238920 = e_95849; ({ const Value t238921[] = {TX(14018)}; invoke(t238920, NM(53), SITE(152616), t238921, uint32_t(1)); }); }); (num(t238923) * num(({ Value t238922 = get(e_95849, NM(3663), SITE(152617)); add(t238922, Value((0.3 * num(get(e_95849, NM(326), SITE(152618)))))); }))); }); (t238926 * num(({ const Value t238924 = e_95849; ({ const Value t238925[] = {Value(90.0), Value(170.0)}; invoke(t238924, NM(395), SITE(152619), t238925, uint32_t(2)); }); }))); }) * 0.6));
}
// function 144144
Value w16763(const Call& c) { (void)c;     Value e_95852 = c[0]; 
return Value(({ double t238953 = ({ double t238952 = ({ Value t238949 = ({ const Value t238945 = e_95852; ({ const Value t238946[] = {Value(75.0), Value(195.0)}; invoke(t238945, NM(395), SITE(152633), t238946, uint32_t(2)); }); }); (num(t238949) * num(({ const Value t238947 = e_95852; ({ const Value t238948[] = {Value((-3.0)), Value(3.0)}; invoke(t238947, NM(377), SITE(152634), t238948, uint32_t(2)); }); }))); }); (t238952 * num(({ const Value t238950 = e_95852; ({ const Value t238951[] = {TX(1854), TX(1799), TX(14001), TX(205)}; invoke(t238950, NM(53), SITE(152635), t238951, uint32_t(4)); }); }))); }); (t238953 * (truthy(get(e_95852, NM(3092), SITE(152636))) ? 0.5 : 1.0)); }));
}
// function 144151
Value w16788(const Call& c) { (void)c;     Value e_95877 = c[0]; 
return Value((equal(get(e_95877, NM(419), SITE(152739)), TX(181)) ? 1.0 : (equal(get(e_95877, NM(419), SITE(152738)), TX(156)) ? 0.5 : 0.0)));
}
// function 144151
Value w16789(const Call& c) { (void)c;     Value e_95878 = c[0]; 
return Value((equal(get(e_95878, NM(419), SITE(152742)), TX(1410)) ? 0.8 : (equal(get(e_95878, NM(419), SITE(152741)), TX(2107)) ? 0.6 : (equal(get(e_95878, NM(419), SITE(152740)), TX(156)) ? 0.5 : 0.0))));
}
// drop 145360
Value w16933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_96424 = c[0]; Value t241208 = c[1]; if (t241208.undef()) t241208 = Value(0.3); Value s2_96425 = t241208; 
Value i_96426 = ({ const Value t241209 = get(self, NM(1358), SITE(154687)); ({ const Value t241210[] = {v_96424}; invoke(t241209, NM(357), SITE(154688), t241210, uint32_t(1)); }); });
if (less(i_96426, Value(0.0), 3)) {
(void)({ const Value t241211 = get(self, NM(1358), SITE(154689)); ({ const Value t241212[] = {i_96426, Value(1.0)}; invoke(t241211, NM(318), SITE(154690), t241212, uint32_t(2)); }); });
}
(void)({ const bool t241213 = true; set(v_96424, NM(2132), Value(t241213), SITE(154691)); t241213; });
if (truthy(get(v_96424, NM(627), SITE(154692)))) {
{ try {
Value a2_96427 = get(get(self, NM(1992), SITE(154693)), NM(3625), SITE(154694));
(void)({ const Value t241215 = get(get(v_96424, NM(627), SITE(154695)), NM(627), SITE(154696)); ({ const Value t241216[] = {a2_96427}; invoke(t241215, NM(3626), SITE(154697), t241216, uint32_t(1)); }); });
(void)({ const Value t241217 = get(get(v_96424, NM(627), SITE(154698)), NM(627), SITE(154699)); ({ const Value t241218[] = {Value(0.0), a2_96427, Value((num(s2_96425) / 4.0))}; invoke(t241217, NM(3627), SITE(154700), t241218, uint32_t(3)); }); });
(void)({ const Value t241219 = get(v_96424, NM(845), SITE(154701)); ({ const Value t241220[] = {add(a2_96427, Value((num(s2_96425) * 1.3)))}; invoke(t241219, NM(944), SITE(154702), t241220, uint32_t(1)); }); });
}
 catch (Thrown& t241214) { (void)t241214; 
} }
}
return undefined;
}
// stop 146057
Value w17001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_96725 = get(self, NM(939), SITE(155687));
(void)({ const Value t242222 = null; set(self, NM(939), t242222, SITE(155688)); t242222; });
if (!truthy(n3_96725)) {
return undefined;
}
(void)({ const bool t242223 = true; set(n3_96725, NM(2132), Value(t242223), SITE(155689)); t242223; });
{ try {
(void)({ Value t242226; t242226 = ({ const Value t242227 = get(n3_96725, NM(845), SITE(155690)); if (t242227.none()) goto L242225; invoke(t242227, NM(944), SITE(155691), nullptr, uint32_t(0)); }); L242225: t242226; });
(void)({ Value t242229; t242229 = ({ const Value t242230 = get(n3_96725, NM(845), SITE(155692)); if (t242230.none()) goto L242228; invoke(t242230, NM(3562), SITE(155693), nullptr, uint32_t(0)); }); L242228: t242229; });
}
 catch (Thrown& t242224) { (void)t242224; 
} }
return undefined;
}
// function 146317
Value w17042(const Call& c) { (void)c;   const Value d_96854 = c.fn->held_()[0]; const Value more7_96830 = c.fn->held_()[1]; const Value who4_96851 = c.fn->held_()[2]; const Value all6_96856 = c.fn->held_()[3];  Value f3_96864 = c[0]; Value n3_96865 = c[1]; 
return ({ const Value t242664 = ({ const Value t242655 = ({ const Value t242654 = get(d_96854, NM(1682), SITE(156042)); truthy(t242654) ? t242654 : Value(array()); }); ({ const Value t242656[] = {add(n3_96865, Value(1.0))}; invoke(t242655, NM(277), SITE(156043), t242656, uint32_t(1)); }); }); truthy(t242664) ? t242664 : ({ const Value t242657 = more7_96830; ({ const Value t242658[] = {listed({who4_96851, f3_96864, f17039(add(n3_96865, Value(1.0)), all6_96856), ({ const Value t242659 = get(d_96854, NM(1590), SITE(156044)); truthy(t242659) ? t242659 : Value(24000.0); }), ({ Value t242661; t242661 = ({ const Value t242662 = get(d_96854, NM(852), SITE(156045)); if (t242662.none()) goto L242660; ({ const Value t242663[] = {add(n3_96865, Value(1.0))}; invoke(t242662, NM(277), SITE(156046), t242663, uint32_t(1)); }); }); L242660: t242661; })})}; invoke(t242657, NM(2), SITE(156047), t242658, uint32_t(1)); }); }); });
}
// function 146397
Value w17062(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who4_96911 = c.fn->held_()[0];  Value c2_96932 = c[0]; 
return ({ const Value t242820 = self; ({ const Value t242821[] = {({ Value t242822 = add(who4_96911, TX(197)); add(t242822, get(c2_96932, NM(64), SITE(156143))); })}; invoke(t242820, NM(2749), SITE(156144), t242821, uint32_t(1)); }); });
}
// function 146474
Value w17090(const Call& c) { (void)c;     Value c2_96991 = c[0]; 
return get(c2_96991, NM(37), SITE(156295));
}
// act5 146752
Value f17136(Value pose3_97119, double s3_97120, Value has9_97121) { if (missing(has9_97121)) has9_97121 = TX(2); 
return made(SHAPE(2374), {pose3_97119, Value(s3_97120), has9_97121});
}
// heading 147942
Value w17218(const Call& c) { (void)c;   const Value a2_97602 = c.fn->held_()[0];   
return a2_97602;
}
// function 148510
Value w17298(const Call& c) { (void)c;     Value p_98114 = c[0]; 
return element(p_98114, 0.0);
}
// text 148652
Value w17317(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98220 = c[0]; Value s2_98221 = c[1]; Value px3_98222 = c[2]; Value py2_98223 = c[3]; Value col_98224 = c[4]; 
if (truthy(({ const Value t246244 = get(self, NM(988), SITE(159011)); !truthy(t246244) ? t246244 : Value(less(get(get(get(self, NM(988), SITE(159012)), NM(171), SITE(159013)), NM(263), SITE(159014)), Value(0.12), 1)); }))) {
{
(void)({ const double t246245 = 3.0; set(x_98220, NM(162), Value(t246245), SITE(159015)); t246245; });
(void)({ const Value t246246 = TX(82); set(x_98220, NM(156), t246246, SITE(159016)); t246246; });
(void)({ const Value t246247 = TX(2430); set(x_98220, NM(158), t246247, SITE(159017)); t246247; });
(void)({ const Value t246248 = x_98220; ({ const Value t246249[] = {s2_98221, px3_98222, py2_98223}; invoke(t246248, NM(1740), SITE(159018), t246249, uint32_t(3)); }); });
}
}
(void)({ const Value t246250 = col_98224; set(x_98220, NM(25), t246250, SITE(159019)); t246250; });
(void)({ const Value t246251 = x_98220; ({ const Value t246252[] = {s2_98221, px3_98222, py2_98223}; invoke(t246251, NM(29), SITE(159020), t246252, uint32_t(3)); }); });
return undefined;
}
// function 150188
Value w17466(const Call& c) { (void)c;   const Value x_98703 = c.fn->held_()[0];  Value s2_98868 = c[0]; Value q3_98869 = c[1]; 
return add(s2_98868, f17460(q3_98869, x_98703));
}
// raw 150618
Value w17508(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98997 = c[0]; Value code_98998 = c[1]; 
if (!truthy(code_98998)) {
return Value(0.0);
}
if (truthy(({ const Value t248974 = code_98998; ({ const Value t248975[] = {TX(1)}; invoke(t248974, NM(277), SITE(162078), t248975, uint32_t(1)); }); }))) {
return ({ const Value t248976 = global(NM(14), SITE(162079)); ({ Arr* t248977 = array(1); spread(t248977, ({ const Value t248979 = ({ const Value t248978[] = {code_98998}; call(G.codes_4551, undefined, t248978, uint32_t(1)); }); ({ const Value t248980[] = {Value(function(w17509, "", 1, {p_98997, self}, 2))}; invoke(t248979, NM(16), SITE(162080), t248980, uint32_t(1)); }); })); const Value t248977r = invoke(t248976, NM(288), SITE(162081), t248977->a, uint32_t(t248977->n)); keep(t248977); t248977r; }); });
}
if (equal(element(code_98998, 0.0), TX(572))) {
{
Value b_99003 = ({ Value t248983 = get(p_98997, NM(2453), SITE(162082)); element(t248983, num(({ const Value t248981 = code_98998; ({ const Value t248982[] = {Value(1.0)}; invoke(t248981, NM(211), SITE(162083), t248982, uint32_t(1)); }); }))); });
return (truthy(b_99003) ? ({ const Value t248984 = get(b_99003, NM(495), SITE(162084)); truthy(t248984) ? t248984 : Value((truthy(get(b_99003, NM(3817), SITE(162085))) ? 1.0 : 0.0)); }) : Value(0.0));
}
}
double i_98999 = num(({ const Value t248985 = code_98998; ({ const Value t248986[] = {Value(1.0), Value((-1.0))}; invoke(t248985, NM(211), SITE(162086), t248986, uint32_t(2)); }); })); Value v_99000 = ({ const Value t248987 = element(get(p_98997, NM(3849), SITE(162087)), i_98999); !t248987.none() ? t248987 : Value(0.0); }); Value r_99001 = ({ const Value t248988 = element(get(self, NM(458), SITE(162088)), i_98999); !t248988.none() ? t248988 : Value(0.0); });
return (truthy(({ const Value t248993 = code_98998; ({ const Value t248994[] = {TX(4795)}; invoke(t248993, NM(1059), SITE(162089), t248994, uint32_t(1)); }); })) ? ({ const Value t248989[] = {Value(({ double t248990 = (num(v_99000) - num(r_99001)); (t248990 / (1.0 - num(r_99001))); }))}; call(G.clamp27_4560, undefined, t248989, uint32_t(1)); }) : ({ const Value t248991[] = {Value(({ double t248992 = (num(r_99001) - num(v_99000)); (t248992 / num(add(Value(1.0), r_99001))); }))}; call(G.clamp27_4560, undefined, t248991, uint32_t(1)); }));
}
// log 151661
Value w17591(const Call& c) { (void)c;     Value x_99155 = c[0]; Value k_99156 = c[1]; 
return (equal(k_99156, TX(3230)) ? TX(14493) : TX(14494));
}
// act 151862
Value w17650(const Call& c) { (void)c;     Value x_99211 = c[0]; 
(void)({ Value t249415 = get(x_99211, NM(181), SITE(162523)); ({ const double t249414 = ({ const double t249413 = 1.0; set(get(x_99211, NM(181), SITE(162521)), NM(1986), Value(t249413), SITE(162522)); t249413; }); set(t249415, NM(2001), Value(t249414), SITE(162524)); t249414; }); });
return undefined;
}
// basis 153044
Value w17923(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99566 = c[0]; Value t249842 = c[1]; if (t249842.undef()) t249842 = Value(2.0); Value dist_99567 = t249842; Value t249843 = c[2]; if (t249843.undef()) t249843 = TX(2); Value ground5_99568 = t249843; 
Value n3_99569 = lengthOf(({ const Value t249844[] = {car3_99566, dist_99567, ground5_99568}; call(G.lastRuns_4711, undefined, t249844, uint32_t(3)); }), SITE(162978));
if (truthy(n3_99569)) {
return (less(n3_99569, Value(1.0), 1) ? TX(2896) : TX(2397));
}
return (truthy(({ const Value t249849 = ({ const Value t249845 = listed({dist_99567, Value(2.0), Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t249846[] = {Value(function(w17924, "", 1, {car3_99566}, 2))}; invoke(t249845, NM(55), SITE(162979), t249846, uint32_t(1)); }); }); truthy(t249849) ? t249849 : ({ const Value t249848 = ground5_99568; !truthy(t249848) ? t249848 : lengthOf(({ const Value t249847[] = {car3_99566, dist_99567}; call(G.lastRuns_4711, undefined, t249847, uint32_t(2)); }), SITE(162980)); }); })) ? TX(2775) : TX(14938));
}
// text 153607
Value w18046(const Call& c) { (void)c;      
return TX(15403);
}
// function 153764
Value w18110(const Call& c) { (void)c;   const Value id_99798 = c.fn->held_()[0];  Value x_99800 = c[0]; 
return Value(({ Value t250297 = get(x_99800, NM(49), SITE(163324)); equal(t250297, Value(num(id_99798))); }));
}
// function 153823
Value w18124(const Call& c) { Globals& G = *now_; (void)c;     Value f3_99834 = c[0]; 
return Value(less(get(element(G.FAULTS_4637, f3_99834), NM(525), SITE(163417)), Value(0.1), 1));
}
// sit 154193
Value w18165(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99979 = c[0]; Value yes_99980 = c[1]; 
(void)({ const Value t250996[] = {s2_99979}; call(G.free2_4792, undefined, t250996, uint32_t(1)); });
Value q2_99981 = get(s2_99979, NM(769), SITE(163807));
(void)({ const Value t250997[] = {q2_99981, TX(15542)}; call(G.need2_4791, undefined, t250997, uint32_t(2)); });
(void)(yes_99980 = Value(num(yes_99980)));
if (equal(({ Value t250999; t250999 = ({ const Value t251001 = ({ Value t251000 = G.SITS2_4784; element(t251000, get(q2_99981, NM(135), SITE(163808))); }); if (t251001.none()) goto L250998; get(t251001, NM(412), SITE(163809)); }); L250998: t250999; }), Value(2.0))) {
{
(void)({ const Value t251002[] = {({ const bool t251006 = !truthy(yes_99980); t251006 ? Value(t251006) : ({ const Value t251004 = ({ Value t251003 = G.SITS2_4784; element(t251003, get(q2_99981, NM(135), SITE(163810))); }); ({ const Value t251005[] = {s2_99979}; invoke(t251004, NM(1215), SITE(163811), t251005, uint32_t(1)); }); }); }), (equal(get(q2_99981, NM(135), SITE(163812)), TX(2769)) ? TX(15544) : TX(15545))}; call(G.need2_4791, undefined, t251002, uint32_t(2)); });
(void)({ const Value t251007 = null; set(s2_99979, NM(769), t251007, SITE(163813)); t251007; });
(void)({ const Value t251008 = G.W7_4870; ({ const Value t251009[] = {s2_99979, q2_99981, yes_99980}; invoke(t251008, NM(1902), SITE(163814), t251009, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t251010[] = {({ const Value t251017 = ({ const bool t251013 = !truthy(yes_99980); t251013 ? Value(t251013) : ({ const Value t251011 = listed({TX(620), TX(15546), TX(15547)}); ({ const Value t251012[] = {get(q2_99981, NM(135), SITE(163815))}; invoke(t251011, NM(277), SITE(163816), t251012, uint32_t(1)); }); }); }); truthy(t251017) ? t251017 : ({ const Value t251015 = ({ Value t251014 = G.SITS2_4784; element(t251014, get(q2_99981, NM(135), SITE(163817))); }); ({ const Value t251016[] = {s2_99979}; invoke(t251015, NM(1215), SITE(163818), t251016, uint32_t(1)); }); }); }), TX(15548)}; call(G.need2_4791, undefined, t251010, uint32_t(2)); });
(void)({ const Value t251018 = null; set(s2_99979, NM(769), t251018, SITE(163819)); t251018; });
Value r_99982 = ({ const Value t251020 = get(q2_99981, NM(49), SITE(163820)); !truthy(t251020) ? t251020 : ({ Value t251019 = G.RIVALS_4668; element(t251019, get(q2_99981, NM(49), SITE(163821))); }); }); Value m3_99983 = ({ const Value t251022 = get(q2_99981, NM(49), SITE(163822)); !truthy(t251022) ? t251022 : ({ Value t251021 = get(s2_99979, NM(1951), SITE(163823)); element(t251021, get(q2_99981, NM(49), SITE(163824))); }); });
if (equal(get(q2_99981, NM(135), SITE(163825)), TX(15549))) {
{
if (truthy(yes_99980)) {
{
Value c2_99984 = ({ const Value t251025 = ({ const Value t251023 = get(s2_99979, NM(1391), SITE(163826)); ({ const Value t251024[] = {Value(function(w18166, "", 1, {}, 2))}; invoke(t251023, NM(355), SITE(163827), t251024, uint32_t(1)); }); }); truthy(t251025) ? t251025 : element(get(s2_99979, NM(1391), SITE(163828)), 0.0); });
if (truthy(c2_99984)) {
(void)({ Value t251027 = get(c2_99984, NM(1696), SITE(163831)); ({ const double t251026 = Jmax(5.0, (num(get(get(c2_99984, NM(1696), SITE(163829)), NM(12), SITE(163830))) - 10.0)); set(t251027, NM(12), Value(t251026), SITE(163832)); t251026; }); });
}
(void)({ const bool t251028 = true; set(m3_99983, NM(2045), Value(t251028), SITE(163833)); t251028; });
(void)({ const Value t251029[] = {s2_99979, glue({TX(15550), get(r_99982, NM(115), SITE(163834)), TX(15551), ({ const Value t251030[] = {({ const Value t251031[] = {r_99982}; call(G.he_4676, undefined, t251031, uint32_t(1)); })}; call(G.cap3_4678, undefined, t251030, uint32_t(1)); }), TX(15552)})}; call(G.note_4681, undefined, t251029, uint32_t(2)); });
}
} else {
{
({ const Value t251032 = m3_99983; const Value t251034 = get(t251032, NM(2042), SITE(163835)); const double t251035 = (num(t251034) + 1.0); set(t251032, NM(2042), Value(t251035), SITE(163836)); t251035; });
(void)({ const Value t251036[] = {s2_99979, glue({get(r_99982, NM(115), SITE(163837)), TX(15553)})}; call(G.note_4681, undefined, t251036, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t251037 = equal(get(q2_99981, NM(135), SITE(163838)), TX(620)); !t251037 ? Value(t251037) : yes_99980; }))) {
{
(void)({ const Value t251038[] = {s2_99979, Value(2.0)}; call(G.known2_4685, undefined, t251038, uint32_t(2)); });
Value c2_99986 = element(get(s2_99979, NM(1391), SITE(163839)), 0.0);
if (truthy(({ const Value t251039 = c2_99986; !truthy(t251039) ? t251039 : lengthOf(get(c2_99986, NM(1913), SITE(163840)), SITE(163841)); }))) {
(void)({ Value t251049 = get(s2_99979, NM(329), SITE(163849)); Value t251050 = get(c2_99986, NM(110), SITE(163850)); ({ const Value t251048 = ({ const Value t251040 = global(NM(14), SITE(163842)); ({ Arr* t251041 = array(3); t251041->push(({ const Value t251043 = ({ Value t251042 = get(s2_99979, NM(329), SITE(163843)); element(t251042, get(c2_99986, NM(110), SITE(163844))); }); !t251043.none() ? t251043 : Value(99.0); })); spread(t251041, ({ const Value t251046 = ({ const Value t251044 = get(c2_99986, NM(1913), SITE(163845)); ({ const Value t251045[] = {Value(function(w18167, "", 1, {}, 2))}; invoke(t251044, NM(52), SITE(163846), t251045, uint32_t(1)); }); }); ({ const Value t251047[] = {Value(function(w18168, "", 1, {}, 2))}; invoke(t251046, NM(16), SITE(163847), t251047, uint32_t(1)); }); })); t251041->push(Value(99.0)); const Value t251041r = invoke(t251040, NM(287), SITE(163848), t251041->a, uint32_t(t251041->n)); keep(t251041); t251041r; }); }); put(t251049, t251050, t251048); t251048; }); });
}
(void)({ const Value t251051[] = {s2_99979, ({ const Value t251052[] = {s2_99979, TX(15554), ({ Arr* t251053 = array(3); t251053->push(TX(15555)); t251053->push(TX(15556)); spread(t251053, (truthy(({ Value t251055; t251055 = lengthOf(({ const Value t251056 = c2_99986; if (t251056.none()) goto L251054; get(t251056, NM(1913), SITE(163851)); }), SITE(163852)); L251054: t251055; })) ? listed({TX(15557)}) : Value(array()))); Value{t251053}; })}; call(G.say2_4613, undefined, t251052, uint32_t(3)); })}; call(G.note_4681, undefined, t251051, uint32_t(2)); });
}
}
if (truthy(({ const bool t251057 = equal(get(q2_99981, NM(135), SITE(163853)), TX(15546)); !t251057 ? Value(t251057) : yes_99980; }))) {
{
(void)({ const Value t251058[] = {Value(!truthy(get(s2_99979, NM(2026), SITE(163854)))), TX(3294)}; call(G.need2_4791, undefined, t251058, uint32_t(2)); });
(void)({ const bool t251059 = true; set(s2_99979, NM(2026), Value(t251059), SITE(163855)); t251059; });
(void)f4981(s2_99979, Value(180.0), TX(3603));
(void)({ const Value t251060[] = {s2_99979, Value(3.0)}; call(G.known2_4685, undefined, t251060, uint32_t(2)); });
if ((Jmod(num(get(s2_99979, NM(1901), SITE(163856))), 2.0) == 0.0)) {
for (Walk t251061(({ const Value t251062 = global(NM(50), SITE(163857)); ({ const Value t251063[] = {G.CLASSES_4651}; invoke(t251062, NM(442), SITE(163858), t251063, uint32_t(1)); }); })); t251061.next();) { Value c2_99989 = t251061.now();
(void)f5000(s2_99979, c2_99989);
}
}
(void)({ const Value t251064[] = {s2_99979, TX(15558)}; call(G.note_4681, undefined, t251064, uint32_t(2)); });
}
}
if (equal(get(q2_99981, NM(135), SITE(163859)), TX(15547))) {
{
if (truthy(yes_99980)) {
{
(void)f4981(s2_99979, Value(250.0), TX(2775));
(void)({ Value t251067 = get(s2_99979, NM(1926), SITE(163860)); ({ const Value t251066 = ({ const Value t251065[] = {s2_99979}; call(G.stamp2_4718, undefined, t251065, uint32_t(1)); }); set(t251067, NM(2115), t251066, SITE(163861)); t251066; }); });
if (truthy(({ const Value t251068[] = {s2_99979, Value(0.25)}; call(G.hit_4611, undefined, t251068, uint32_t(2)); }))) {
{
(void)({ const Value t251069[] = {s2_99979, Value((-15.0))}; call(G.known2_4685, undefined, t251069, uint32_t(2)); });
(void)({ const Value t251071 = add(({ const Value t251070[] = {s2_99979}; call(G.stamp2_4718, undefined, t251070, uint32_t(1)); }), Value(8.0)); set(s2_99979, NM(2034), t251071, SITE(163862)); t251071; });
(void)({ const Value t251072[] = {s2_99979, TX(15559), TX(2754)}; call(G.note_4681, undefined, t251072, uint32_t(3)); });
}
} else {
(void)({ const Value t251073[] = {s2_99979, TX(15560)}; call(G.note_4681, undefined, t251073, uint32_t(2)); });
}
}
} else {
{
(void)({ const double t251074 = Jmax(0.0, (num(get(m3_99983, NM(2042), SITE(163863))) - 1.0)); set(m3_99983, NM(2042), Value(t251074), SITE(163864)); t251074; });
(void)({ const Value t251075[] = {s2_99979, Value(1.0)}; call(G.known2_4685, undefined, t251075, uint32_t(2)); });
(void)({ const Value t251076[] = {s2_99979, TX(15561)}; call(G.note_4681, undefined, t251076, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t251077 = equal(get(q2_99981, NM(135), SITE(163865)), TX(3012)); !t251077 ? Value(t251077) : yes_99980; }))) {
{
Value c2_99990 = ({ const Value t251078 = get(s2_99979, NM(1391), SITE(163866)); ({ const Value t251079[] = {Value(function(w18169, "", 1, {s2_99979}, 2))}; invoke(t251078, NM(355), SITE(163867), t251079, uint32_t(1)); }); }); Value v_99991 = ({ const Value t251080[] = {Value(f4985(c2_99990))}; call(G.round52_4605, undefined, t251080, uint32_t(1)); });
(void)f4981(s2_99979, v_99991, TX(3247));
(void)({ const Value t251083 = ({ const Value t251081 = get(s2_99979, NM(1391), SITE(163868)); ({ const Value t251082[] = {Value(function(w18170, "", 1, {c2_99990}, 2))}; invoke(t251081, NM(52), SITE(163869), t251082, uint32_t(1)); }); }); set(s2_99979, NM(1391), t251083, SITE(163870)); t251083; });
(void)({ const Value t251086 = ({ const Value t251084 = get(s2_99979, NM(1935), SITE(163871)); ({ const Value t251085[] = {Value(function(w18171, "", 1, {c2_99990}, 2))}; invoke(t251084, NM(52), SITE(163872), t251085, uint32_t(1)); }); }); set(s2_99979, NM(1935), t251086, SITE(163873)); t251086; });
(void)({ const Value t251087[] = {s2_99979, glue({TX(2938), ({ const Value t251088[] = {get(c2_99990, NM(110), SITE(163874))}; call(G.the_4625, undefined, t251088, uint32_t(1)); }), TX(15562), ({ const Value t251089[] = {v_99991}; call(G.money_4604, undefined, t251089, uint32_t(1)); }), TX(15563), ({ const Value t251090[] = {get(c2_99990, NM(110), SITE(163875)), TX(1332), TX(1109)}; call(G.by2_4632, undefined, t251090, uint32_t(3)); }), TX(15564)})}; call(G.note_4681, undefined, t251087, uint32_t(2)); });
}
}
if (truthy(({ const bool t251091 = equal(get(q2_99981, NM(135), SITE(163876)), TX(51)); !t251091 ? Value(t251091) : yes_99980; }))) {
{
(void)({ const Value t251092[] = {s2_99979, Value(120.0)}; call(G.cash_4794, undefined, t251092, uint32_t(2)); });
(void)f4981(s2_99979, Value((-120.0)), TX(2775));
Value c2_99995 = element(get(s2_99979, NM(1391), SITE(163877)), 0.0);
if (truthy(({ const Value t251093[] = {s2_99979, Value(0.55)}; call(G.hit_4611, undefined, t251093, uint32_t(2)); }))) {
{
Value kind3_99996 = ({ const Value t251094[] = {s2_99979, ({ const Value t251095[] = {get(c2_99995, NM(110), SITE(163878))}; call(G.kindsFor_4636, undefined, t251095, uint32_t(1)); })}; call(G.pick4_4609, undefined, t251094, uint32_t(2)); });
(void)({ const Value t251100 = ({ const Value t251098 = ({ Arr* t251096 = array(2); spread(t251096, get(c2_99995, NM(870), SITE(163879))); t251096->push(made(SHAPE(753), {kind3_99996, Value(Jround(num(({ const Value t251097[] = {s2_99979, Value(45.0), Value(90.0)}; call(G.between5_4610, undefined, t251097, uint32_t(3)); }))))})); Value{t251096}; }); ({ const Value t251099[] = {Value((-2.0))}; invoke(t251098, NM(211), SITE(163880), t251099, uint32_t(1)); }); }); set(c2_99995, NM(870), t251100, SITE(163881)); t251100; });
(void)({ const Value t251101[] = {s2_99979, glue({TX(15565), ({ const Value t251102 = get(element(G.TYRES2_4634, kind3_99996), NM(64), SITE(163882)); invoke(t251102, NM(1980), SITE(163883), nullptr, uint32_t(0)); }), TX(15566)}), TX(2786)}; call(G.note_4681, undefined, t251101, uint32_t(3)); });
}
} else {
(void)({ const Value t251103[] = {s2_99979, TX(15567)}; call(G.note_4681, undefined, t251103, uint32_t(2)); });
}
}
}
if (equal(get(q2_99981, NM(135), SITE(163884)), TX(944))) {
{
if (truthy(({ const Value t251104 = yes_99980; !truthy(t251104) ? t251104 : get(s2_99979, NM(1958), SITE(163885)); }))) {
{
(void)({ const Value t251105[] = {s2_99979}; call(G.evening_4793, undefined, t251105, uint32_t(1)); });
(void)({ const Value t251107 = ({ const Value t251106[] = {add(get(s2_99979, NM(1972), SITE(163886)), Value(4.0)), Value(0.0), Value(95.0)}; call(G.clamp29_4600, undefined, t251106, uint32_t(3)); }); set(s2_99979, NM(1972), t251107, SITE(163887)); t251107; });
(void)({ const bool t251108 = true; set(m3_99983, NM(2045), Value(t251108), SITE(163888)); t251108; });
(void)({ const Value t251109[] = {s2_99979, TX(15568)}; call(G.note_4681, undefined, t251109, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t251110 = equal(get(q2_99981, NM(135), SITE(163889)), TX(4620)); !t251110 ? Value(t251110) : yes_99980; }))) {
{
Value c2_99997 = ({ const Value t251113 = ({ const Value t251111 = get(s2_99979, NM(1391), SITE(163890)); ({ const Value t251112[] = {Value(function(w18172, "", 1, {s2_99979}, 2))}; invoke(t251111, NM(355), SITE(163891), t251112, uint32_t(1)); }); }); truthy(t251113) ? t251113 : element(get(s2_99979, NM(1391), SITE(163892)), 0.0); });
(void)f4981(s2_99979, Value(400.0), TX(2775));
(void)({ Value t251115 = get(c2_99997, NM(1696), SITE(163895)); ({ const double t251114 = Jmax(5.0, (num(get(get(c2_99997, NM(1696), SITE(163893)), NM(12), SITE(163894))) - 25.0)); set(t251115, NM(12), Value(t251114), SITE(163896)); t251114; }); });
(void)({ const double t251116 = Jmax(8.0, (num(get(c2_99997, NM(1919), SITE(163897))) - 14.0)); set(c2_99997, NM(1919), Value(t251116), SITE(163898)); t251116; });
(void)({ const Value t251117[] = {s2_99979, TX(15569)}; call(G.note_4681, undefined, t251117, uint32_t(2)); });
}
}
if (truthy(({ const bool t251118 = equal(get(q2_99981, NM(135), SITE(163899)), TX(8484)); !t251118 ? Value(t251118) : yes_99980; }))) {
{
(void)({ const Value t251119[] = {s2_99979}; call(G.evening_4793, undefined, t251119, uint32_t(1)); });
for (Walk t251120(({ const Value t251121 = global(NM(50), SITE(163900)); ({ const Value t251122[] = {G.RIVALS_4668}; invoke(t251121, NM(442), SITE(163901), t251122, uint32_t(1)); }); })); t251120.next();) { Value id_99999 = t251120.now();
{
Value p_100000 = element(G.RIVALS_4668, id_99999);
(void)({ Value t251127 = element(get(s2_99979, NM(1951), SITE(163905)), id_99999); ({ const Value t251126 = ({ const Value t251123[] = {Value(({ Value t251125 = element(get(({ Value t251124 = G.T3_4620; element(t251124, get(p_100000, NM(110), SITE(163902))); }), NM(1861), SITE(163903)), 0.0); (num(t251125) * num(get(p_100000, NM(854), SITE(163904)))); }))}; call(G.r2_4601, undefined, t251123, uint32_t(1)); }); set(t251127, NM(1125), t251126, SITE(163906)); t251126; }); });
}
}
(void)({ const Value t251128[] = {s2_99979, TX(15570)}; call(G.note_4681, undefined, t251128, uint32_t(2)); });
}
}
if (equal(get(q2_99981, NM(135), SITE(163907)), TX(15571))) {
{
if (truthy(yes_99980)) {
{
(void)({ const Value t251129[] = {s2_99979}; call(G.evening_4793, undefined, t251129, uint32_t(1)); });
(void)({ const bool t251130 = true; set(m3_99983, NM(2045), Value(t251130), SITE(163908)); t251130; });
(void)({ const double t251131 = Jmax(0.0, (num(get(m3_99983, NM(2042), SITE(163909))) - 1.0)); set(m3_99983, NM(2042), Value(t251131), SITE(163910)); t251131; });
(void)({ const Value t251132[] = {s2_99979, glue({TX(15572), get(r_99982, NM(115), SITE(163911)), TX(2762), ({ const Value t251133[] = {({ const Value t251134[] = {r_99982}; call(G.he_4676, undefined, t251134, uint32_t(1)); })}; call(G.cap3_4678, undefined, t251133, uint32_t(1)); }), TX(15573)})}; call(G.note_4681, undefined, t251132, uint32_t(2)); });
}
} else {
{
({ const Value t251135 = m3_99983; const Value t251137 = get(t251135, NM(2042), SITE(163912)); const double t251138 = (num(t251137) + 1.0); set(t251135, NM(2042), Value(t251138), SITE(163913)); t251138; });
(void)({ const Value t251139[] = {s2_99979, glue({get(r_99982, NM(115), SITE(163914)), TX(15574)})}; call(G.note_4681, undefined, t251139, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t251140 = equal(get(q2_99981, NM(135), SITE(163915)), TX(2388)); !t251140 ? Value(t251140) : yes_99980; }))) {
{
(void)({ const Value t251141[] = {s2_99979}; call(G.evening_4793, undefined, t251141, uint32_t(1)); });
(void)({ const Value t251142[] = {s2_99979, Value(2.5)}; call(G.known2_4685, undefined, t251142, uint32_t(2)); });
(void)({ const Value t251143[] = {s2_99979, ({ const Value t251144[] = {s2_99979, TX(2388), listed({TX(15575), TX(15576)})}; call(G.say2_4613, undefined, t251144, uint32_t(3)); })}; call(G.note_4681, undefined, t251143, uint32_t(2)); });
}
}
if (truthy(({ const bool t251145 = equal(get(q2_99981, NM(135), SITE(163916)), TX(5616)); !t251145 ? Value(t251145) : yes_99980; }))) {
{
Value c2_100001 = ({ const Value t251146 = get(s2_99979, NM(1391), SITE(163917)); ({ const Value t251147[] = {Value(function(w18173, "", 1, {s2_99979}, 2))}; invoke(t251146, NM(355), SITE(163918), t251147, uint32_t(1)); }); });
if (truthy(({ const Value t251148[] = {s2_99979, Value(0.25)}; call(G.hit_4611, undefined, t251148, uint32_t(2)); }))) {
{
(void)({ const double t251149 = Jmax(6.0, (num(get(c2_100001, NM(1840), SITE(163919))) - 9.0)); set(c2_100001, NM(1840), Value(t251149), SITE(163920)); t251149; });
(void)({ const Value t251150[] = {s2_99979, TX(15577), TX(2754)}; call(G.note_4681, undefined, t251150, uint32_t(3)); });
}
} else {
{
(void)({ const double t251151 = 0.8; set(c2_100001, NM(1920), Value(t251151), SITE(163921)); t251151; });
(void)({ const Value t251152[] = {s2_99979, TX(15578)}; call(G.note_4681, undefined, t251152, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_99981, NM(135), SITE(163922)), TX(513))) {
{
if (truthy(yes_99980)) {
{
(void)({ const Value t251153[] = {s2_99979, Value(60.0)}; call(G.cash_4794, undefined, t251153, uint32_t(2)); });
(void)f4981(s2_99979, Value((-60.0)), TX(2775));
(void)({ Value t251156 = get(s2_99979, NM(1926), SITE(163923)); ({ const Value t251155 = ({ const Value t251154[] = {s2_99979}; call(G.stamp2_4718, undefined, t251154, uint32_t(1)); }); set(t251156, NM(2077), t251155, SITE(163924)); t251155; }); });
(void)({ const Value t251157[] = {s2_99979, TX(15579), TX(2786)}; call(G.note_4681, undefined, t251157, uint32_t(3)); });
}
} else {
{
(void)({ const double t251158 = 0.0; set(get(s2_99979, NM(1926), SITE(163925)), NM(2077), Value(t251158), SITE(163926)); t251158; });
(void)({ const Value t251159[] = {s2_99979, TX(15580)}; call(G.note_4681, undefined, t251159, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t251160 = equal(get(q2_99981, NM(135), SITE(163927)), TX(946)); !t251160 ? Value(t251160) : yes_99980; }))) {
{
(void)({ const Value t251161[] = {s2_99979}; call(G.evening_4793, undefined, t251161, uint32_t(1)); });
(void)f4981(s2_99979, Value(170.0), TX(2775));
Value c2_100003 = ({ const Value t251162 = get(s2_99979, NM(1391), SITE(163928)); ({ const Value t251163[] = {Value(function(w18174, "", 1, {s2_99979}, 2))}; invoke(t251162, NM(355), SITE(163929), t251163, uint32_t(1)); }); });
(void)({ Value t251165 = get(c2_100003, NM(1696), SITE(163932)); ({ const double t251164 = Jmax(5.0, (num(get(get(c2_100003, NM(1696), SITE(163930)), NM(12), SITE(163931))) - 6.0)); set(t251165, NM(12), Value(t251164), SITE(163933)); t251164; }); });
if (truthy(get(c2_100003, NM(1933), SITE(163934)))) {
(void)({ const Value t251166 = c2_100003; const Value t251168 = get(t251166, NM(1933), SITE(163935)); const Value t251169 = add(t251168, Value(600.0)); set(t251166, NM(1933), t251169, SITE(163936)); t251169; });
}
(void)({ const bool t251170 = true; set(m3_99983, NM(2045), Value(t251170), SITE(163937)); t251170; });
(void)({ const Value t251171[] = {s2_99979, TX(15581)}; call(G.note_4681, undefined, t251171, uint32_t(2)); });
}
}
if (equal(get(q2_99981, NM(135), SITE(163938)), TX(655))) {
{
if (truthy(yes_99980)) {
{
(void)({ const Value t251172[] = {s2_99979, Value(90.0)}; call(G.cash_4794, undefined, t251172, uint32_t(2)); });
(void)f4981(s2_99979, Value((-90.0)), TX(2775));
(void)({ const double t251173 = 1.0; set(get(s2_99979, NM(1926), SITE(163939)), NM(977), Value(t251173), SITE(163940)); t251173; });
(void)({ const Value t251174[] = {s2_99979, TX(15582)}; call(G.note_4681, undefined, t251174, uint32_t(2)); });
}
} else {
if (truthy(({ const Value t251175[] = {s2_99979, Value(0.3)}; call(G.hit_4611, undefined, t251175, uint32_t(2)); }))) {
{
double v_100005 = Jmin(260.0, Jmax(0.0, num(get(s2_99979, NM(885), SITE(163941)))));
(void)f4981(s2_99979, Value((-v_100005)), TX(2775));
(void)({ const Value t251176[] = {s2_99979, glue({TX(15583), ({ const Value t251177[] = {Value(v_100005)}; call(G.money_4604, undefined, t251177, uint32_t(1)); }), TX(15584)}), TX(2754)}; call(G.note_4681, undefined, t251176, uint32_t(3)); });
}
} else {
(void)({ const Value t251178[] = {s2_99979, TX(15585)}; call(G.note_4681, undefined, t251178, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_99981, NM(135), SITE(163942)), TX(15586))) {
{
Value c2_100006 = ({ const Value t251179 = get(s2_99979, NM(1391), SITE(163943)); ({ const Value t251180[] = {Value(function(w18175, "", 1, {s2_99979}, 2))}; invoke(t251179, NM(355), SITE(163944), t251180, uint32_t(1)); }); });
if (truthy(({ const Value t251181 = yes_99980; !truthy(t251181) ? t251181 : c2_100006; }))) {
{
for (Walk t251182(get(c2_100006, NM(1912), SITE(163945))); t251182.next();) { Value x_100009 = t251182.now();
(void)({ const bool t251184 = ({ const bool t251183 = true; set(x_100009, NM(1896), Value(t251183), SITE(163946)); t251183; }); set(x_100009, NM(1877), Value(t251184), SITE(163947)); t251184; });
}
if (truthy(({ const Value t251185[] = {s2_99979, Value(0.16)}; call(G.hit_4611, undefined, t251185, uint32_t(2)); }))) {
{
(void)({ const double t251186 = Jmax(40.0, (num(get(c2_100006, NM(6), SITE(163948))) - 12.0)); set(c2_100006, NM(6), Value(t251186), SITE(163949)); t251186; });
(void)({ const Value t251187[] = {s2_99979, glue({TX(15587), ({ const Value t251188[] = {get(c2_100006, NM(110), SITE(163950))}; call(G.the_4625, undefined, t251188, uint32_t(1)); }), TX(15588)}), TX(2754)}; call(G.note_4681, undefined, t251187, uint32_t(3)); });
}
} else {
(void)({ const Value t251189[] = {s2_99979, glue({TX(15587), ({ const Value t251190[] = {get(c2_100006, NM(110), SITE(163951))}; call(G.the_4625, undefined, t251190, uint32_t(1)); }), TX(15589), ({ const Value t251191[] = {get(c2_100006, NM(110), SITE(163952)), TX(2415), TX(1422)}; call(G.by2_4632, undefined, t251191, uint32_t(3)); }), TX(15590)})}; call(G.note_4681, undefined, t251189, uint32_t(2)); });
}
}
} else {
(void)({ const Value t251192[] = {s2_99979, glue({TX(15591), ({ const Value t251193[] = {({ Value t251195; t251195 = ({ const Value t251196 = c2_100006; if (t251196.none()) goto L251194; get(t251196, NM(110), SITE(163953)); }); L251194: t251195; }), TX(15592), TX(15593)}; call(G.by2_4632, undefined, t251193, uint32_t(3)); }), TX(15594)})}; call(G.note_4681, undefined, t251192, uint32_t(2)); });
}
}
}
if (truthy(({ const bool t251197 = equal(get(q2_99981, NM(135), SITE(163954)), TX(3041)); !t251197 ? Value(t251197) : yes_99980; }))) {
{
(void)({ const Value t251198 = get(s2_99979, NM(1935), SITE(163955)); ({ const Value t251199[] = {get(q2_99981, NM(236), SITE(163956))}; invoke(t251198, NM(2), SITE(163957), t251199, uint32_t(1)); }); });
(void)({ const Value t251200[] = {s2_99979, glue({TX(15595), get(r_99982, NM(115), SITE(163958)), TX(15596), ({ const Value t251201[] = {get(get(q2_99981, NM(236), SITE(163959)), NM(2067), SITE(163960))}; call(G.money_4604, undefined, t251201, uint32_t(1)); }), TX(15597)})}; call(G.note_4681, undefined, t251200, uint32_t(2)); });
}
}
if (truthy(({ const bool t251202 = equal(get(q2_99981, NM(135), SITE(163961)), TX(3043)); !t251202 ? Value(t251202) : yes_99980; }))) {
(void)({ const Value t251206 = ({ const Value t251204 = ({ Arr* t251203 = array(2); spread(t251203, get(s2_99979, NM(412), SITE(163962))); t251203->push(get(q2_99981, NM(356), SITE(163963))); Value{t251203}; }); ({ const Value t251205[] = {Value((-2.0))}; invoke(t251204, NM(211), SITE(163964), t251205, uint32_t(1)); }); }); set(s2_99979, NM(412), t251206, SITE(163965)); t251206; });
}
if (truthy(({ const bool t251207 = equal(get(q2_99981, NM(135), SITE(163966)), TX(3046)); !t251207 ? Value(t251207) : yes_99980; }))) {
{
(void)({ const Value t251208 = get(s2_99979, NM(1730), SITE(163967)); ({ const Value t251209[] = {get(q2_99981, NM(183), SITE(163968))}; invoke(t251208, NM(2), SITE(163969), t251209, uint32_t(1)); }); });
(void)({ const Value t251210[] = {s2_99979, glue({TX(15598), ({ const Value t251211[] = {get(get(get(q2_99981, NM(183), SITE(163970)), NM(930), SITE(163971)), NM(110), SITE(163972))}; call(G.a_4633, undefined, t251211, uint32_t(1)); }), TX(2762), ({ const Value t251212[] = {get(get(q2_99981, NM(183), SITE(163973)), NM(517), SITE(163974))}; call(G.money_4604, undefined, t251212, uint32_t(1)); }), TX(2801)})}; call(G.note_4681, undefined, t251210, uint32_t(2)); });
}
}
if (equal(get(q2_99981, NM(135), SITE(163975)), TX(3048))) {
(void)({ Value t251214 = get(s2_99979, NM(1926), SITE(163976)); ({ const double t251213 = 1.0; put(t251214, add(TX(315), get(s2_99979, NM(395), SITE(163977))), Value(t251213)); t251213; }); });
}
if (truthy(({ const bool t251215 = equal(get(q2_99981, NM(135), SITE(163978)), TX(3048)); !t251215 ? Value(t251215) : yes_99980; }))) {
{
(void)({ const Value t251216[] = {s2_99979, Value(1.0)}; call(G.known2_4685, undefined, t251216, uint32_t(2)); });
(void)({ const Value t251217[] = {s2_99979, TX(15599)}; call(G.note_4681, undefined, t251217, uint32_t(2)); });
}
}
if (truthy(({ const bool t251218 = equal(get(q2_99981, NM(135), SITE(163979)), TX(3042)); !t251218 ? Value(t251218) : yes_99980; }))) {
{
(void)({ const Value t251219[] = {s2_99979, Value(5.0)}; call(G.cash_4794, undefined, t251219, uint32_t(2)); });
(void)f4981(s2_99979, Value((-5.0)), TX(2775));
(void)({ const Value t251223 = ({ const Value t251220[] = {Value(({ Value t251222 = element(get(({ Value t251221 = G.T3_4620; element(t251221, get(r_99982, NM(110), SITE(163980))); }), NM(1861), SITE(163981)), 0.0); (num(t251222) * num(get(r_99982, NM(854), SITE(163982)))); }))}; call(G.r2_4601, undefined, t251220, uint32_t(1)); }); set(m3_99983, NM(1125), t251223, SITE(163983)); t251223; });
(void)({ const Value t251224[] = {s2_99979, glue({TX(15600), get(r_99982, NM(115), SITE(163984)), TX(15601), ({ const Value t251225[] = {get(m3_99983, NM(1125), SITE(163985))}; call(G.sec5_4606, undefined, t251225, uint32_t(1)); }), TX(15602), ({ const Value t251226[] = {r_99982}; call(G.he_4676, undefined, t251226, uint32_t(1)); }), TX(15603)})}; call(G.note_4681, undefined, t251224, uint32_t(2)); });
}
}
if (truthy(({ const bool t251227 = equal(get(q2_99981, NM(135), SITE(163986)), TX(3047)); !t251227 ? Value(t251227) : yes_99980; }))) {
{
(void)({ const Value t251229 = ({ const Value t251228[] = {add(get(s2_99979, NM(1972), SITE(163987)), Value(3.0)), Value(0.0), Value(95.0)}; call(G.clamp29_4600, undefined, t251228, uint32_t(3)); }); set(s2_99979, NM(1972), t251229, SITE(163988)); t251229; });
(void)({ const Value t251230[] = {s2_99979, Value(1.5)}; call(G.known2_4685, undefined, t251230, uint32_t(2)); });
(void)({ const Value t251231[] = {s2_99979, TX(15604)}; call(G.note_4681, undefined, t251231, uint32_t(2)); });
}
}
if (truthy(({ const bool t251232 = equal(get(q2_99981, NM(135), SITE(163989)), TX(2795)); !t251232 ? Value(t251232) : yes_99980; }))) {
{
(void)({ const Value t251233[] = {s2_99979, Value(400.0)}; call(G.cash_4794, undefined, t251233, uint32_t(2)); });
(void)f4981(s2_99979, Value((-400.0)), TX(2775));
(void)({ Value t251236 = get(s2_99979, NM(1926), SITE(163990)); ({ const Value t251235 = add(({ const Value t251234[] = {s2_99979}; call(G.stamp2_4718, undefined, t251234, uint32_t(1)); }), Value(4.0)); set(t251236, NM(2085), t251235, SITE(163991)); t251235; }); });
}
}
if (equal(get(q2_99981, NM(135), SITE(163992)), TX(4628))) {
{
if (truthy(yes_99980)) {
{
Value c2_100010 = ({ const Value t251241 = ({ const Value t251237 = get(s2_99979, NM(1391), SITE(163993)); ({ const Value t251238[] = {Value(function(w18177, "", 1, {s2_99979}, 2))}; invoke(t251237, NM(355), SITE(163994), t251238, uint32_t(1)); }); }); truthy(t251241) ? t251241 : ({ const Value t251239 = get(s2_99979, NM(1391), SITE(163995)); ({ const Value t251240[] = {Value(function(w18179, "", 1, {s2_99979}, 2))}; invoke(t251239, NM(355), SITE(163996), t251240, uint32_t(1)); }); }); });
if (truthy(({ const Value t251242 = c2_100010; !truthy(t251242) ? t251242 : get(s2_99979, NM(1958), SITE(163997)); }))) {
(void)({ const Value t251243 = G.A2_4795; ({ const Value t251244[] = {s2_99979, get(c2_100010, NM(49), SITE(163998))}; invoke(t251243, NM(91), SITE(163999), t251244, uint32_t(2)); }); });
}
(void)({ const double t251245 = Jmax(0.0, (num(get(m3_99983, NM(2042), SITE(164000))) - 1.0)); set(m3_99983, NM(2042), Value(t251245), SITE(164001)); t251245; });
}
}
}
}
return undefined;
}
// function 155745
Value w18306(const Call& c) { Globals& G = *now_; (void)c;   const Value l_100291 = c.fn->held_()[0];  Value q2_100302 = c[0]; 
return Value(Jpow((num(q2_100302) - ({ Value t252221 = ({ const Value t252220[] = {l_100291}; call(G.sum3_4603, undefined, t252220, uint32_t(1)); }); (num(t252221) / num(lengthOf(l_100291, SITE(165016)))); })), 2.0));
}
// function 155768
Value w18323(const Call& c) { Globals& G = *now_; (void)c;     Value x_100334 = c[0]; 
return ({ const Value t252335[] = {glue({TX(15919), ({ const Value t252336[] = {get(x_100334, NM(110), SITE(165103))}; call(G.the_4625, undefined, t252336, uint32_t(1)); })}), listed({TX(2787), get(x_100334, NM(49), SITE(165104))})}; call(G.go_4862, undefined, t252335, uint32_t(2)); });
}
// wear 156150
Value w18467(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_100620 = get(get(get(get(self, NM(3526), SITE(166344)), NM(601), SITE(166345)), NM(1784), SITE(166346)), NM(930), SITE(166347));
return listed({get(c2_100620, NM(1840), SITE(166348)), get(c2_100620, NM(1847), SITE(166349)), get(c2_100620, NM(1696), SITE(166350)), get(c2_100620, NM(1921), SITE(166351))});
}
// function 156456
Value w18501(const Call& c) { Globals& G = *now_; (void)c;   const Value b_100696 = c.fn->held_()[0]; const Value u_100697 = c.fn->held_()[1];  Value q2_100698 = c[0]; Value i_100699 = c[1]; 
return Value(double(i32(num(({ const Value t253690[] = {q2_100698, element(b_100696, i_100699), u_100697}; call(G.mix6_1490, undefined, t253690, uint32_t(3)); }))) | i32(0.0)));
}
// function 156800
Value w18508(const Call& c) { (void)c;     Value c2_100708 = c[0]; 
return ({ const Value t253697 = c2_100708; ({ const Value t253698[] = {TX(1229), Value(function(w18509, "", 1, {c2_100708}, 2))}; invoke(t253697, NM(2212), SITE(166647), t253698, uint32_t(2)); }); });
}
// function 156819
Value w18517(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100722 = c[0]; 
Value d_100723 = ({ const Value t253730[] = {({ const Value t253731 = get(get(c2_100722, NM(77), SITE(166674)), NM(102), SITE(166675)); !t253731.none() ? t253731 : Value(14.0); })}; call(G.dayOf4_4888, undefined, t253730, uint32_t(1)); });
if (truthy(({ const bool t253732 = less(d_100723, Value(0.5), 0); t253732 ? Value(t253732) : get(get(c2_100722, NM(77), SITE(166676)), NM(488), SITE(166677)); }))) {
return undefined;
}
Value x_100724 = get(c2_100722, NM(7), SITE(166678)); Value w_100725 = get(get(get(c2_100722, NM(633), SITE(166679)), NM(53), SITE(166680)), NM(2183), SITE(166681)); Value X02_100726 = ({ const Value t253733 = c2_100722; ({ const Value t253734[] = {add(get(w_100725, NM(7), SITE(166682)), Value(0.1))}; invoke(t253733, NM(83), SITE(166683), t253734, uint32_t(1)); }); }); Value X12_100727 = ({ const Value t253735 = c2_100722; ({ const Value t253736[] = {({ Value t253737 = get(w_100725, NM(7), SITE(166684)); add(t253737, get(w_100725, NM(4), SITE(166685))); })}; invoke(t253735, NM(83), SITE(166686), t253736, uint32_t(1)); }); }); double Y_100728 = ({ Value t253740 = get(get(c2_100722, NM(2206), SITE(166687)), NM(88), SITE(166688)); (num(t253740) - ({ Value t253739 = ({ Value t253738 = get(w_100725, NM(8), SITE(166689)); add(t253738, get(w_100725, NM(182), SITE(166690))); }); (num(t253739) * num(get(get(c2_100722, NM(2206), SITE(166691)), NM(135), SITE(166692)))); })); }); Value k_100729 = get(get(c2_100722, NM(2206), SITE(166693)), NM(135), SITE(166694));
(void)({ const Value t253741 = glue({TX(16204), Value((0.1 * num(d_100723))), TX(21)}); set(x_100724, NM(25), t253741, SITE(166695)); t253741; });
(void)({ const Value t253742 = x_100724; invoke(t253742, NM(159), SITE(166696), nullptr, uint32_t(0)); });
(void)({ const Value t253743 = x_100724; ({ const Value t253744[] = {X02_100726, Value(Y_100728)}; invoke(t253743, NM(166), SITE(166697), t253744, uint32_t(2)); }); });
(void)({ const Value t253745 = x_100724; ({ const Value t253746[] = {X12_100727, Value(Y_100728)}; invoke(t253745, NM(165), SITE(166698), t253746, uint32_t(2)); }); });
(void)({ const Value t253747 = x_100724; ({ const Value t253748[] = {add(X12_100727, Value((1.5 * num(k_100729)))), get(get(c2_100722, NM(2206), SITE(166699)), NM(8), SITE(166700))}; invoke(t253747, NM(165), SITE(166701), t253748, uint32_t(2)); }); });
(void)({ const Value t253749 = x_100724; ({ const Value t253750[] = {add(X02_100726, Value((1.1 * num(k_100729)))), get(get(c2_100722, NM(2206), SITE(166702)), NM(8), SITE(166703))}; invoke(t253749, NM(165), SITE(166704), t253750, uint32_t(2)); }); });
(void)({ const Value t253751 = x_100724; invoke(t253751, NM(164), SITE(166705), nullptr, uint32_t(0)); });
(void)({ const Value t253752 = x_100724; invoke(t253752, NM(161), SITE(166706), nullptr, uint32_t(0)); });
{ double n3_100730 = 0.0;
for (; (n3_100730 < 16.0); (n3_100730 = (n3_100730 + 1.0))) {
{
const Value t253755 = listOf(({ Value t253754 = get(c2_100722, NM(122), SITE(166707)); f59(t253754, Value(0.024), Value(n3_100730), Value(13.0)); })); Value u_100731 = element(t253755, 0.0); Value r_100732 = element(t253755, 1.0); Value a2_100733 = ({ Value t253759 = ({ const Value t253756[] = {X02_100726, add(X12_100727, Value((1.2 * num(k_100729)))), ({ const Value t253757[] = {Value(1.0)}; call(r_100732, undefined, t253757, uint32_t(1)); })}; call(G.mix17_4891, undefined, t253756, uint32_t(3)); }); add(t253759, Value(((std::sin(({ double t253758 = (num(get(c2_100722, NM(122), SITE(166708))) * 0.3); (t253758 + n3_100730); })) * 0.06) * num(k_100729)))); });
(void)({ const Value t253760 = glue({TX(16205), Value((0.5 * std::sin((num(u_100731) * M_PI)))), TX(21)}); set(x_100724, NM(25), t253760, SITE(166709)); t253760; });
(void)({ const Value t253761 = x_100724; ({ const Value t253762[] = {a2_100733, ({ const Value t253763[] = {Value(Y_100728), get(get(c2_100722, NM(2206), SITE(166710)), NM(8), SITE(166711)), u_100731}; call(G.mix17_4891, undefined, t253763, uint32_t(3)); }), Value(1.1), Value(1.1)}; invoke(t253761, NM(44), SITE(166712), t253762, uint32_t(4)); }); });
}
} }
return undefined;
}
// cat 156918
Value w18548(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat_6848;
}
// function 156980
Value w18557(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_100804 = c.fn->held_()[0]; const Value i_100797 = c.fn->held_()[1]; const Value s2_100793 = c.fn->held_()[2]; const Value n3_100803 = c.fn->held_()[3];  Value p2_100805 = c[0]; 
return ({ const Value t253964[] = {p2_100805, ({ Obj* t253965 = object(6); t253965->put(NM(126), Value((num(get(w_100804, NM(206), SITE(166956))) * 0.72))); t253965->put(NM(1025), Value((num(get(w_100804, NM(126), SITE(166957))) * 0.98))); t253965->put(NM(535), get(({ const Value t253966[] = {i_100797, get(self, NM(1021), SITE(166958))}; call(G.paintOf2_1263, undefined, t253966, uint32_t(2)); }), NM(535), SITE(166959))); t253965->put(NM(1120), Value(0.0)); t253965->put(NM(1071), Value(equal(get(get(self, NM(236), SITE(166960)), NM(56), SITE(166961)), TX(1226)))); copyInto(t253965, ({ const Value t253970 = ({ Value t253968; t253968 = ({ const Value t253969 = get(s2_100793, NM(2243), SITE(166962)); if (t253969.none()) goto L253967; element(t253969, n3_100803); }); L253967: t253968; }); truthy(t253970) ? t253970 : Value(0.0); })); Value{t253965}; })}; call(G.hub_1508, undefined, t253964, uint32_t(2)); });
}
// swing2 157428
Value w18606(const Call& c) { (void)c;     Value t_100977 = c[0]; Value from3_100978 = c[1]; 
return Value((-std::cos(((num(t_100977) - num(from3_100978)) * 9.0))));
}
// LOW 158748
Value w18852(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW11_5020);
}
// function 159198
Value w18888(const Call& c) { (void)c;     Value p_101532 = c[0]; 
return ({ const Value t255778 = p_101532; ({ const Value t255779[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.008), TX(16410), Value(0.0)}; invoke(t255778, NM(216), SITE(168367), t255779, uint32_t(6)); }); });
}
// function 160435
Value w19061(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_101931 = c.fn->held_()[0]; const bool truck3_101943 = truthy(c.fn->held_()[1]);  Value p3_101965 = c[0]; 
(void)({ const Value t257093 = p3_101965; ({ const Value t257094[] = {Value(0.0), Value(0.06), Value(0.012), TX(1697)}; invoke(t257093, NM(112), SITE(169265), t257094, uint32_t(4)); }); });
Value D9_101966 = get(get(shop2_101931, NM(554), SITE(169266)), NM(1929), SITE(169267));
if (truck3_101943) {
{
(void)({ const Value t257095 = p3_101965; ({ const Value t257096[] = {Value((-0.06)), Value((-0.12)), Value(0.12), Value(0.16), TX(3823), G.INK13_5087, Value(0.01)}; invoke(t257095, NM(126), SITE(169268), t257096, uint32_t(7)); }); });
(void)({ const Value t257097 = p3_101965; ({ const Value t257098[] = {TX(16574), Value(0.0), Value((-0.07)), Value(0.045), TX(16575)}; invoke(t257097, NM(122), SITE(169269), t257098, uint32_t(5)); }); });
}
} else {
if (equal(D9_101966, TX(2585))) {
{
(void)({ const Value t257099 = p3_101965; ({ const Value t257100[] = {TX(16576), TX(16577), G.INK13_5087, Value(0.008)}; invoke(t257099, NM(217), SITE(169270), t257100, uint32_t(4)); }); });
(void)({ const Value t257101 = p3_101965; ({ const Value t257102[] = {Value((-0.1)), Value((-0.06)), Value(0.09), Value(0.055), TX(1724), G.INK13_5087, Value(0.02)}; invoke(t257101, NM(126), SITE(169271), t257102, uint32_t(7)); }); });
(void)({ const Value t257103 = p3_101965; ({ const Value t257104[] = {Value(0.01), Value((-0.06)), Value(0.09), Value(0.055), TX(1724), G.INK13_5087, Value(0.02)}; invoke(t257103, NM(126), SITE(169272), t257104, uint32_t(7)); }); });
}
} else {
if (equal(D9_101966, TX(4394))) {
{
(void)({ const Value t257105 = p3_101965; ({ const Value t257106[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value((-0.12))})}), TX(1661), Value(0.014)}; invoke(t257105, NM(183), SITE(169273), t257106, uint32_t(3)); }); });
(void)({ const Value t257107 = p3_101965; ({ const Value t257108[] = {Value((-0.06)), Value((-0.15)), Value(0.12), Value(0.035), TX(16578), G.INK13_5087, Value(0.012)}; invoke(t257107, NM(126), SITE(169274), t257108, uint32_t(7)); }); });
(void)({ const Value t257109 = p3_101965; ({ const Value t257110[] = {Value((-0.055)), Value((-0.25)), Value(0.11), Value(0.06), TX(1734), G.INK13_5087, Value(0.004)}; invoke(t257109, NM(126), SITE(169275), t257110, uint32_t(7)); }); });
(void)({ const Value t257111 = p3_101965; ({ const Value t257112[] = {TX(16579), Value(0.0), Value((-0.238)), Value(0.045), TX(1710)}; invoke(t257111, NM(122), SITE(169276), t257112, uint32_t(5)); }); });
}
} else {
(void)({ const Value t257113[] = {p3_101965}; call(G.shadesOn_5095, undefined, t257113, uint32_t(1)); });
}
}
}
return undefined;
}
// function 160693
Value w19101(const Call& c) { (void)c;     Value p_102084 = c[0]; 
return ({ const Value t257444 = p_102084; ({ const Value t257445[] = {Value(0.0), Value(0.0), Value(1.1), listed({Value(170.0), Value(190.0), Value(204.0)}), Value(0.1), Value(0.3)}; invoke(t257444, NM(314), SITE(169499), t257445, uint32_t(6)); }); });
}
// function 161947
Value w19198(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102357 = c[0]; 
return Value(({ Value t257947 = ({ const Value t257946 = element(q2_102357, 4.0); !t257946.none() ? t257946 : element(q2_102357, 0.0); }); less(t257947, Value((G.HALF8_5161 + 0.2)), 1); }));
}
// function 162346
Value w19232(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102433 = c[0]; 
return ({ const Value t258080[] = {p2_102433}; call(G.creeper_1511, undefined, t258080, uint32_t(1)); });
}
// function 162386
Value w19246(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102463 = c[0]; 
const Value t258163 = c2_102463; needObject(t258163); Value P14_102464 = get(t258163, NM(633), SITE(169949)); Value G16_102465 = get(t258163, NM(425), SITE(169950)); Value r_102466 = get(get(G16_102465, NM(359), SITE(169951)), NM(126), SITE(169952)); Value a2_102467 = add(get(P14_102464, NM(447), SITE(169953)), Value(0.5)); double v_102468 = 1.5; Value w_102469 = ({ const Value t258164[] = {TX(2884), get(P14_102464, NM(447), SITE(169954))}; construct(G.Way2_4929, t258164, uint32_t(2)); }); double stop2_102470 = ((num(get(P14_102464, NM(300), SITE(169955))) - num(r_102466)) - 0.05);

double hit2_102472 = 0.0;
while (((hit2_102472 < 6.0) && less(f19247(Value(hit2_102472), a2_102467, v_102468), Value(stop2_102470), 0))) {
(void)(hit2_102472 = (hit2_102472 + 0.01));
}
(void)({ const Value t258175 = ({ const Value t258173 = ({ const Value t258171 = ({ const Value t258169 = ({ const Value t258167 = ({ const Value t258165 = w_102469; ({ const Value t258166[] = {Value(1.0)}; invoke(t258165, NM(644), SITE(169956), t258166, uint32_t(1)); }); }); ({ const Value t258168[] = {TX(926), Value(0.9)}; invoke(t258167, NM(922), SITE(169957), t258168, uint32_t(2)); }); }); ({ const Value t258170[] = {Value(Jmin((stop2_102470 - 0.5), (num(get(P14_102464, NM(300), SITE(169958))) - 0.9))), Value(1.9), made(SHAPE(191), {Value(1.0)})}; invoke(t258169, NM(918), SITE(169959), t258170, uint32_t(3)); }); }); ({ const Value t258172[] = {TX(180), Value(1.0)}; invoke(t258171, NM(922), SITE(169960), t258172, uint32_t(2)); }); }); ({ const Value t258174[] = {get(P14_102464, NM(447), SITE(169961)), Value(1.0)}; invoke(t258173, NM(918), SITE(169962), t258174, uint32_t(2)); }); }); invoke(t258175, NM(75), SITE(169963), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102469, NM(122), SITE(169964)), listed({listed({Value(0.5), TX(2884), TX(16684)})}), listed({listed({Value(0.0), TX(4377), Value(0.0), Value(0.4), Value(hit2_102472)}), listed({Value(hit2_102472), TX(4417), Value(0.0), Value(1.0)})}), Value(function(w19248, "at", 1, {Value(stop2_102470), P14_102464, w_102469, r_102466, G16_102465, a2_102467, c2_102463, Value(v_102468)}, 0))});
}
// function 164109
Value w19552(const Call& c) { (void)c;   const Value id_103302 = c.fn->held_()[0];  Value c3_103312 = c[0]; 
return Value(({ Value t260949 = get(c3_103312, NM(49), SITE(172589)); equal(t260949, Value(num(id_103302))); }));
}
// function 165240
Value w19722(const Call& c) { Globals& G = *now_; (void)c;   const Value b_103799 = c.fn->held_()[0]; const Value y_103835 = c.fn->held_()[1];  Value __103836 = c[0]; Value i_103837 = c[1]; 
return listed({({ const Value t262160[] = {element(b_103799, 0.0), element(b_103799, 1.0), Value((num(i_103837) / 23.0))}; call(G.mix34_5286, undefined, t262160, uint32_t(3)); }), add(y_103835, Value((0.05 * std::sin(num(add(Value((num(i_103837) * 1.3)), y_103835))))))});
}
// out10 165313
Value f19732(Value b_103886, double n3_103887, double big3_103888, Value col_103889, double al_103890, Value life_103891, Value t_103869, Value ex_103873, Value p_103866) { Globals& G = *now_; 
double a2_103892 = (num(t_103869) - num(b_103886));
if (((a2_103892 <= 0.0) || less(Value(a2_103892), life_103891, 1))) {
return undefined;
}
double q2_103893 = (a2_103892 / num(life_103891)); double s2_103894 = (1.0 - std::exp(((-a2_103892) * 1.9))); double X_103895 = (({ double t262271 = (num(get(ex_103873, NM(7), SITE(173491))) - 0.05); (t262271 - (((big3_103888 * 1.15) * s2_103894) * (0.7 + (0.5 * num(({ const Value t262270[] = {Value(9.0), Value(n3_103887)}; call(G.hash_226, undefined, t262270, uint32_t(2)); })))))); }) - (0.1 * a2_103892)); Value Y_103896 = add(({ Value t262273 = get(ex_103873, NM(8), SITE(173492)); add(t262273, Value(((0.16 + (0.3 * num(({ const Value t262272[] = {Value(8.0), Value(n3_103887)}; call(G.hash_226, undefined, t262272, uint32_t(2)); })))) * a2_103892))); }), Value((0.05 * std::sin(((a2_103892 * 2.0) + n3_103887))))); double g_103897 = f19731(X_103895, Y_103896);
(void)({ const Value t262274[] = {p_103866, Value(X_103895), Value(Jmax(num(Y_103896), 0.05)), Value(((0.05 + ((big3_103888 * 0.5) * std::sqrt(q2_103893))) * (0.7 + (0.5 * num(({ const Value t262275[] = {Value(7.0), Value(n3_103887)}; call(G.hash_226, undefined, t262275, uint32_t(2)); })))))), ({ const Value t262276 = col_103889; ({ const Value t262277[] = {Value(function(w19733, "", 1, {Value(g_103897)}, 2))}; invoke(t262276, NM(16), SITE(173493), t262277, uint32_t(1)); }); }), Value(((al_103890 * Jmin(1.0, (a2_103892 * 9.0))) * Jpow((1.0 - q2_103893), 1.1))), Value(n3_103887)}; call(G.smoke4_5298, undefined, t262274, uint32_t(7)); });
return undefined;
}
// function 165392
Value w19746(const Call& c) { (void)c;   const Value p_103935 = c.fn->held_()[0];  Value a2_103955 = c[0]; 
(void)({ const Value t262407 = p_103935; ({ const Value t262408[] = {Value((num(a2_103955) - 0.16)), Value(0.0), Value(0.32), Value(0.3), TX(16957)}; invoke(t262407, NM(126), SITE(173573), t262408, uint32_t(5)); }); });
(void)({ const Value t262409 = p_103935; ({ const Value t262410[] = {listed({listed({a2_103955, Value(0.3)}), listed({a2_103955, Value(4.7)})}), TX(16958), Value(0.1)}; invoke(t262409, NM(255), SITE(173574), t262410, uint32_t(3)); }); });
(void)({ const Value t262411 = p_103935; ({ const Value t262412[] = {listed({listed({Value((num(a2_103955) - 0.62)), Value(4.74)}), listed({add(a2_103955, Value(0.62)), Value(4.74)})}), TX(16958), Value(0.07)}; invoke(t262411, NM(255), SITE(173575), t262412, uint32_t(3)); }); });
for (Walk t262413(listed({Value((-1.0)), Value(1.0)})); t262413.next();) { Value s2_103956 = t262413.now();
(void)({ const Value t262414 = p_103935; ({ const Value t262415[] = {listed({listed({add(a2_103955, Value((num(s2_103956) * 0.42))), Value(4.7)}), listed({add(a2_103955, Value((num(s2_103956) * 0.95))), Value(4.62)}), listed({add(a2_103955, Value((num(s2_103956) * 0.95))), Value(4.84)}), listed({add(a2_103955, Value((num(s2_103956) * 0.42))), Value(4.86)})}), TX(1679)}; invoke(t262414, NM(221), SITE(173576), t262415, uint32_t(2)); }); });
}
return undefined;
}
// over 165416
Value w19755(const Call& c) { Globals& G = *now_; (void)c;     Value p_103972 = c[0]; Value c2_103973 = c[1]; 
Value l_103974 = ({ const Value t262437 = G.lot3_5325; ({ const Value t262438[] = {c2_103973}; invoke(t262437, NM(801), SITE(173592), t262438, uint32_t(1)); }); }); Value G16_103975 = ({ const Value t262439 = G.lot3_5325; ({ const Value t262440[] = {c2_103973}; invoke(t262439, NM(204), SITE(173593), t262440, uint32_t(1)); }); }); Value X_103976 = ({ const Value t262441 = G.lot3_5325; ({ const Value t262442[] = {l_103974}; invoke(t262441, NM(379), SITE(173594), t262442, uint32_t(1)); }); }); Value T4_103977 = get(c2_103973, NM(830), SITE(173595));
(void)({ const Value t262445 = ({ const Value t262443 = G.lot3_5325; ({ const Value t262444[] = {l_103974}; invoke(t262443, NM(881), SITE(173596), t262444, uint32_t(1)); }); }); ({ const Value t262446[] = {Value(function(w19756, "", 2, {c2_103973, p_103972}, 2))}; invoke(t262445, NM(21), SITE(173597), t262446, uint32_t(1)); }); });

(void)({ const Value t262447 = p_103972; ({ const Value t262448[] = {TX(16959), X_103976, Value(3.24), Value(0.43), f19758(listed({Value(255.0), Value(226.0), Value(150.0)}), G16_103975)}; invoke(t262447, NM(122), SITE(173598), t262448, uint32_t(5)); }); });
(void)({ const Value t262449 = p_103972; ({ const Value t262450[] = {TX(16960), X_103976, Value(2.86), Value(0.2), f19758(listed({Value(255.0), Value(240.0), Value(214.0)}), G16_103975), TX(11), Value(600.0)}; invoke(t262449, NM(122), SITE(173599), t262450, uint32_t(7)); }); });
if (less(G16_103975, Value(0.01), 1)) {
{
{ double i_103992 = 0.0;
for (; (i_103992 < 15.0); (i_103992 = (i_103992 + 1.0))) {
for (Walk t262452(listed({Value(2.67), Value(3.67)})); t262452.next();) { Value y_103993 = t262452.now();
(void)({ const Value t262453 = p_103972; ({ const Value t262454[] = {Value(({ double t262455 = (num(X_103976) - 1.62); (t262455 + (i_103992 * 0.2315)); })), y_103993, Value(0.034), f19758(listed({Value(255.0), Value(232.0), Value(170.0)}), G16_103975), Value(0.0)}; invoke(t262453, NM(112), SITE(173600), t262454, uint32_t(5)); }); });
}
} }
(void)({ const Value t262456 = p_103972; ({ const Value t262457[] = {X_103976, Value(3.17), Value(2.6), listed({Value(255.0), Value(170.0), Value(110.0)}), Value((0.3 * num(G16_103975))), Value(1.3)}; invoke(t262456, NM(314), SITE(173601), t262457, uint32_t(6)); }); });
}
}
Value P14_103979 = ({ const Value t262458 = G.lot3_5325; ({ const Value t262459[] = {l_103974}; invoke(t262458, NM(881), SITE(173602), t262459, uint32_t(1)); }); }); Value cols_103980 = listed({TX(4073), TX(16961), TX(16962), TX(16963)});
{ double n3_103994 = 0.0;
for (; ({ double t262461 = (n3_103994 + 1.0); less(Value(t262461), lengthOf(P14_103979, SITE(173603)), 0); }); (n3_103994 = (n3_103994 + 1.0))) {
{ double i_103995 = 1.0;
for (; (i_103995 < 14.0); (i_103995 = (i_103995 + 1.0))) {
{
double u_103996 = (i_103995 / 14.0); Value a2_103997 = ({ const Value t262463[] = {element(P14_103979, n3_103994), element(P14_103979, (n3_103994 + 1.0)), Value(u_103996)}; call(G.mix34_5286, undefined, t262463, uint32_t(3)); }); double y_103998 = (4.5 - (((0.62 * 4.0) * u_103996) * (1.0 - u_103996))); double o_103999 = ((({ double t262468 = (num(({ const Value t262464 = G.lot3_5325; ({ const Value t262465[] = {c2_103973, Value(n3_103994)}; invoke(t262464, NM(101), SITE(173604), t262465, uint32_t(2)); }); })) * (1.0 - u_103996)); Jmax(t262468, (num(({ const Value t262466 = G.lot3_5325; ({ const Value t262467[] = {c2_103973, Value((n3_103994 + 1.0))}; invoke(t262466, NM(101), SITE(173605), t262467, uint32_t(2)); }); })) * u_103996)); }) * 0.75) + 0.13); double w2_104000 = ({ double t262472 = (0.05 * std::sin(({ double t262470 = ({ double t262469 = (num(T4_103977) * 2.1); (t262469 + (i_103995 * 1.7)); }); (t262470 + n3_103994); }))); (t262472 + (0.03 * std::sin(({ double t262471 = (num(T4_103977) * 3.7); (t262471 + i_103995); })))); });
(void)({ Value t262477 = get(p_103972, NM(7), SITE(173607)); ({ const Value t262476 = ({ const Value t262474 = element(cols_103980, Jmod(({ double t262473 = i_103995; (t262473 + n3_103994); }), 4.0)); ({ const Value t262475[] = {regex(TX(6634), "g"), Value(function(w19760, "", 1, {Value(o_103999)}, 2))}; invoke(t262474, NM(1537), SITE(173606), t262475, uint32_t(2)); }); }); set(t262477, NM(25), t262476, SITE(173608)); t262476; }); });
(void)({ const Value t262478 = get(p_103972, NM(7), SITE(173609)); invoke(t262478, NM(159), SITE(173610), nullptr, uint32_t(0)); });
(void)({ const Value t262479 = get(p_103972, NM(7), SITE(173611)); ({ const Value t262480[] = {Value((num(a2_103997) - 0.09)), Value(y_103998)}; invoke(t262479, NM(166), SITE(173612), t262480, uint32_t(2)); }); });
(void)({ const Value t262481 = get(p_103972, NM(7), SITE(173613)); ({ const Value t262482[] = {add(a2_103997, Value(0.09)), Value((y_103998 - 0.01))}; invoke(t262481, NM(165), SITE(173614), t262482, uint32_t(2)); }); });
(void)({ const Value t262483 = get(p_103972, NM(7), SITE(173615)); ({ const Value t262484[] = {add(a2_103997, Value(w2_104000)), Value((y_103998 - 0.26))}; invoke(t262483, NM(165), SITE(173616), t262484, uint32_t(2)); }); });
(void)({ const Value t262485 = get(p_103972, NM(7), SITE(173617)); invoke(t262485, NM(164), SITE(173618), nullptr, uint32_t(0)); });
(void)({ const Value t262486 = get(p_103972, NM(7), SITE(173619)); invoke(t262486, NM(161), SITE(173620), nullptr, uint32_t(0)); });
}
} }
} }
double H6_103981 = (num(get(element(l_103974, 3.0), NM(235), SITE(173621))) - 3.2); Value w_103982 = ({ const Value t262487[] = {get(c2_103973, NM(122), SITE(173622)), Value(0.5), Value(0.7)}; call(G.st_5288, undefined, t262487, uint32_t(3)); });
if (truthy(w_103982)) {
{
(void)({ const Value t262488 = p_103972; ({ const Value t262489[] = {w_103982, Value(function(w19761, "", 1, {Value(H6_103981)}, 2))}; invoke(t262488, NM(984), SITE(173623), t262489, uint32_t(2)); }); });
}
}
(void)({ const Value t262490 = l_103974; ({ const Value t262491[] = {Value(function(w19762, "", 2, {c2_103973, p_103972}, 2))}; invoke(t262490, NM(21), SITE(173624), t262491, uint32_t(1)); }); });
return undefined;
}
// function 166048
Value w19831(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_104225 = c.fn->held_()[0]; const Value b_104226 = c.fn->held_()[1];  Value p2_104234 = c[0]; 
return ({ const Value t263330 = q2_104225; ({ const Value t263331[] = {p2_104234, b_104226, get(self, NM(217), SITE(174337))}; invoke(t263330, NM(88), SITE(174338), t263331, uint32_t(3)); }); });
}
// function 166633
Value w19912(const Call& c) { (void)c;   const Value keep4_104645 = c.fn->held_()[0];  Value q2_104654 = c[0]; 
return ({ const Value t264287 = keep4_104645; ({ const Value t264288[] = {q2_104654}; invoke(t264287, NM(57), SITE(175087), t264288, uint32_t(1)); }); });
}
// shine 167426
Value w20007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105042 = c[0]; 
return (less(u_105042, Value(0.0), 0) ? Value(0.0) : ({ const Value t265346 = global(NM(14), SITE(175863)); ({ Arr* t265347 = array(2); t265347->push(Value(0.0)); spread(t265347, ({ const Value t265348 = G.FIRE_5409; ({ const Value t265349[] = {Value(function(w20008, "", 1, {u_105042}, 2))}; invoke(t265348, NM(16), SITE(175864), t265349, uint32_t(1)); }); })); const Value t265347r = invoke(t265346, NM(288), SITE(175865), t265347->a, uint32_t(t265347->n)); keep(t265347); t265347r; }); }));
}
// live 167771
Value w20052(const Call& c) { Globals& G = *now_; (void)c;     Value p_105271 = c[0]; Value t_105272 = c[1]; 
Value x_105273 = ({ const Value t265861[] = {Value(4.6), Value(6.7), ({ const Value t265862[] = {t_105272, Value(0.9), Value(4.4)}; call(G.st3_5370, undefined, t265862, uint32_t(3)); })}; call(G.mix38_5415, undefined, t265861, uint32_t(3)); });
(void)({ const Value t265863[] = {p_105271, made(SHAPE(1043), {Value(0.0), Value(2.0)}), x_105273, Value(1.0), made(SHAPE(1045), {Value((num(x_105273) * 3.0)), Value(1.0)})}; call(G.auto_5427, undefined, t265863, uint32_t(5)); });
(void)({ const Value t265864[] = {p_105271, Value(9.15), TX(2621), ({ Obj* t265865 = object(4); t265865->put(NM(122), t_105272); t265865->put(NM(114), Value((-1.0))); t265865->put(NM(113), (less(t_105272, Value(4.5), 0) ? TX(959) : TX(790))); copyInto(t265865, (less(t_105272, Value(4.5), 0) ? made(SHAPE(883), {made(SHAPE(85), {listed({Value(0.3), Value((0.1 + (0.16 * num(({ const Value t265866[] = {Value((num(t_105272) * 5.0))}; call(G.sin9_5418, undefined, t265866, uint32_t(1)); })))))}), listed({Value(0.26), Value((0.06 + (0.16 * num(({ const Value t265867[] = {Value(((num(t_105272) * 5.0) + 0.4))}; call(G.sin9_5418, undefined, t265867, uint32_t(1)); })))))})})}) : Value(0.0))); Value{t265865}; })}; call(G.man2_5423, undefined, t265864, uint32_t(4)); });
(void)({ const Value t265868[] = {p_105271, t_105272, TX(4419), listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.2), Value(1.2)}), listed({Value(2.9), Value(1.75)}), listed({Value(4.5), Value(1.75)}), listed({Value(5.2), Value(2.3)}), listed({Value(9.0), Value(2.3)})}), made(SHAPE(2727), {TX(626), TX(627)})}; call(G.walk3_5424, undefined, t265868, uint32_t(5)); });
(void)({ const Value t265869 = p_105271; ({ const Value t265870[] = {Value(1.6), Value(0.1), Value(0.22), Value(0.15), TX(16544), G.INK20_5413}; invoke(t265869, NM(216), SITE(176067), t265870, uint32_t(6)); }); });
return undefined;
}
// heardpump 167941
Value w20084(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105331 = c[0]; 
return made(SHAPE(2740), {Value(10.6), Value(7.6), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER4_5440, listed({listed({Value(0.4), TX(14111), Value((-5.0)), Value(0.3)}), listed({Value(1.0), TX(14112), Value((-6.0)), Value(0.3)}), listed({Value(5.6), TX(14113), Value((-5.0)), Value(0.3)}), listed({Value(3.0), TX(4726), Value((-13.0)), Value(0.9), Value(0.6)})}), Value(function(w20085, "back", 3, {q2_105331}, 2)), Value(function(w20086, "live", 2, {q2_105331}, 2))});
}
// function 168194
Value w20126(const Call& c) { (void)c;     Value p4_105451 = c[0]; 
return ({ const Value t266315 = p4_105451; ({ const Value t266316[] = {listed({listed({Value((-0.03)), Value(0.05)}), listed({Value(0.03), Value(0.05)}), listed({Value(0.045), Value(0.18)}), listed({Value((-0.045)), Value(0.18)})}), TX(6975), Value(0.0)}; invoke(t266315, NM(221), SITE(176267), t266316, uint32_t(3)); }); });
}
// live 168224
Value w20130(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105457 = c.fn->held_()[0];  Value p_105458 = c[0]; Value t_105459 = c[1]; 
(void)({ const Value t266331[] = {p_105458, get(q2_105457, NM(846), SITE(176272)), Value(7.0)}; call(G.auto_5427, undefined, t266331, uint32_t(3)); });
Value u_105460 = ({ const Value t266332[] = {Value((num(t_105459) / 3.0))}; call(G.clamp50_5414, undefined, t266332, uint32_t(1)); }); Value x_105461 = ({ const Value t266333[] = {Value((-1.1)), Value(2.1), u_105460}; call(G.mix38_5415, undefined, t266333, uint32_t(3)); }); double tilt2_105462 = (less(t_105459, Value(3.0), 0) ? 0.32 : (0.32 * (1.0 - num(({ const Value t266334[] = {t_105459, Value(3.0), Value(3.25)}; call(G.st3_5370, undefined, t266334, uint32_t(3)); })))));
(void)({ const Value t266335[] = {p_105458, Value((num(x_105461) - 0.72)), TX(17394), ({ Obj* t266336 = object(3); t266336->put(NM(122), t_105459); t266336->put(NM(114), Value(1.0)); copyInto(t266336, (less(t_105459, Value(3.0), 0) ? made(SHAPE(2750), {Value((num(x_105461) * 4.8)), Value(1.0), made(SHAPE(608), {listed({Value(0.4), Value((-0.34))}), listed({Value(0.36), Value((-0.36))}), Value(0.12)})}) : (less(t_105459, Value(5.8), 0) ? made(SHAPE(883), {made(SHAPE(1378), {listed({Value((0.46 + ({ double t266338 = (0.05 * num(({ const Value t266337[] = {Value((num(t_105459) * 9.0))}; call(G.sin9_5418, undefined, t266337, uint32_t(1)); }))); (t266338 * (less(t_105459, Value(4.5), 1) ? 1.0 : 0.0)); }))), Value(((-0.5) + ({ double t266340 = (0.1 * num(({ const Value t266339[] = {Value((num(t_105459) * 6.0))}; call(G.sin9_5418, undefined, t266339, uint32_t(1)); }))); (t266340 * (less(t_105459, Value(4.5), 1) ? 1.0 : 0.0)); })))}), listed({Value(0.3), Value((-0.4))}), Value(0.24), Value(0.15)})}) : made(SHAPE(883), {made(SHAPE(1367), {listed({({ const Value t266341[] = {Value(0.4), Value(0.46), ({ const Value t266342[] = {t_105459, Value(5.8), Value(6.3)}; call(G.st3_5370, undefined, t266342, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266341, uint32_t(3)); }), ({ const Value t266343[] = {Value((-0.4)), Value(0.0), ({ const Value t266344[] = {t_105459, Value(5.8), Value(6.3)}; call(G.st3_5370, undefined, t266344, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266343, uint32_t(3)); })}), listed({Value(0.1), Value((-0.44))}), Value((-0.05))})})))); Value{t266336}; })}; call(G.man2_5423, undefined, t266335, uint32_t(4)); });
(void)({ const Value t266345 = p_105458; ({ const Value t266346[] = {x_105461, Value(0.02), Value(function(w20131, "", 1, {}, 2)), Value(tilt2_105462)}; invoke(t266345, NM(431), SITE(176273), t266346, uint32_t(4)); }); });
return undefined;
}
// doomoffer 168579
Value w20192(const Call& c) { (void)c;     Value q2_105616 = c[0]; 
return made(SHAPE(2737), {Value(7.4), Value(0.24), Value(8.4), listed({Value(150.0), Value(146.0), Value(150.0)}), listed({listed({Value(2.4), Value(1.2), Value(1.9), Value(1.9), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.75)}), listed({Value(6.2), Value(1.8), Value(2.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4404), Value((-5.0)), Value(0.3)}), listed({Value(2.2), TX(4416), Value((-10.0)), Value(0.3)}), listed({Value(5.4), TX(6825), Value((-16.0)), Value(0.2), Value(0.8)})}), Value(function(w20193, "back", 3, {}, 2)), Value(function(w20196, "live", 2, {q2_105616}, 2))});
}
// sleeve 168882
Value w20243(const Call& c) { (void)c;     Value p_105751 = c[0]; Value q2_105752 = c[1]; Value c2_105753 = c[2]; Value w_105754 = c[3]; 
return ({ const Value t267218 = p_105751; ({ const Value t267219[] = {q2_105752, c2_105753, w_105754}; invoke(t267218, NM(255), SITE(176685), t267219, uint32_t(3)); }); });
}
// under10 169410
Value w20299(const Call& c) { Globals& G = *now_; (void)c;     Value p_106001 = c[0]; Value q2_106002 = c[1]; Value i_106003 = c[2]; 
Value c2_106004 = ({ const Value t267711[] = {q2_106002, made(SHAPE(1062), {i_106003}), get(p_106001, NM(135), SITE(176905))}; call(G.sheeted_5448, undefined, t267711, uint32_t(3)); });
(void)({ const Value t267712 = p_106001; ({ const Value t267713[] = {Value(0.0), Value((num(({ const Value t267714[] = {made(SHAPE(1062), {i_106003})}; call(G.long3_5425, undefined, t267714, uint32_t(1)); })) * 0.52)), Value(0.5), Value(0.06)}; invoke(t267712, NM(315), SITE(176906), t267713, uint32_t(4)); }); });
(void)({ const Value t267715 = get(p_106001, NM(7), SITE(176907)); invoke(t267715, NM(31), SITE(176908), nullptr, uint32_t(0)); });
(void)({ const Value t267716 = get(p_106001, NM(7), SITE(176909)); ({ const Value t267717[] = {Value((1.0 / num(get(p_106001, NM(135), SITE(176910))))), Value(((-1.0) / num(get(p_106001, NM(135), SITE(176911)))))}; invoke(t267716, NM(155), SITE(176912), t267717, uint32_t(2)); }); });
(void)({ const Value t267718 = get(p_106001, NM(7), SITE(176913)); ({ const Value t267719[] = {c2_106004, Value(((-num(get(c2_106004, NM(27), SITE(176914)))) / 2.0)), Value(({ double t267720 = (-num(get(c2_106004, NM(40), SITE(176915)))); (t267720 + (0.06 * num(get(p_106001, NM(135), SITE(176916))))); }))}; invoke(t267718, NM(46), SITE(176917), t267719, uint32_t(3)); }); });
(void)({ const Value t267721 = get(p_106001, NM(7), SITE(176918)); invoke(t267721, NM(38), SITE(176919), nullptr, uint32_t(0)); });
return undefined;
}
// function 169630
Value w20337(const Call& c) { (void)c;   const Value q2_106088 = c.fn->held_()[0];  Value p3_106099 = c[0]; 
return ({ const Value t268006 = p3_106099; ({ const Value t268007[] = {({ const Value t268011 = ({ Value t268009; t268009 = ({ const Value t268010 = get(q2_106088, NM(846), SITE(177067)); if (t268010.none()) goto L268008; get(t268010, NM(110), SITE(177068)); }); L268008: t268009; }); !t268011.none() ? t268011 : Value(9.0); }), Value((-0.055)), Value(0.0), Value(0.045), made(SHAPE(829), {({ const Value t268015 = ({ Value t268013; t268013 = ({ const Value t268014 = get(q2_106088, NM(846), SITE(177069)); if (t268014.none()) goto L268012; get(t268014, NM(1021), SITE(177070)); }); L268012: t268013; }); !t268015.none() ? t268015 : Value(0.0); }), Value(2.0)})}; invoke(t268006, NM(930), SITE(177071), t268007, uint32_t(5)); }); });
}
// function 169874
Value w20381(const Call& c) { (void)c;     Value p2_106191 = c[0]; 
(void)({ const Value t268365 = p2_106191; ({ const Value t268366[] = {Value(0.0), Value(0.075), Value(0.1), Value(0.075), TX(17598)}; invoke(t268365, NM(216), SITE(177210), t268366, uint32_t(5)); }); });
(void)({ const Value t268367 = p2_106191; ({ const Value t268368[] = {listed({listed({Value(0.09), Value(0.08)}), listed({Value(0.18), Value(0.14)})}), TX(17598), Value(0.022)}; invoke(t268367, NM(255), SITE(177211), t268368, uint32_t(3)); }); });
(void)({ const Value t268369 = p2_106191; ({ const Value t268370[] = {Value((-0.1)), Value(0.08), Value(0.045), Value(1.2), Value(5.1), TX(17598), Value(0.018)}; invoke(t268369, NM(175), SITE(177212), t268370, uint32_t(7)); }); });
return undefined;
}
// function 170697
Value w20525(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106607 = c[0]; 
(void)({ const Value t269494 = p2_106607; ({ const Value t269495[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.045), TX(17180), G.INK21_5468, Value(0.004)}; invoke(t269494, NM(216), SITE(177713), t269495, uint32_t(7)); }); });
(void)({ const Value t269496 = p2_106607; ({ const Value t269497[] = {TX(17929), TX(17180), G.INK21_5468, Value(0.004)}; invoke(t269496, NM(217), SITE(177714), t269497, uint32_t(4)); }); });
(void)({ const Value t269498 = p2_106607; ({ const Value t269499[] = {Value((-0.148)), Value(0.012), Value(0.297), Value(0.036), TX(3722), Value(0.0)}; invoke(t269498, NM(126), SITE(177715), t269499, uint32_t(6)); }); });
return undefined;
}
// constructor 171291
Value w20654(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_107005 = c[0]; Value name_107006 = c[1]; Value t270413 = c[2]; if (t270413.undef()) t270413 = Value(0.62); Value high4_107007 = t270413; 
(void)({ const Value t270414[] = {app_107005, name_107006, Value(array())}; superCall(self, c.fn, t270414, uint32_t(3), fresh); });
(void)({ const Value t270415 = high4_107007; set(self, NM(428), t270415, SITE(178148)); t270415; });
(void)({ const Value t270416 = made(SHAPE(2860), {Value(0.0), Value(array())}); set(self, NM(633), t270416, SITE(178149)); t270416; });
(void)({ const double t270417 = 0.0; set(self, NM(122), Value(t270417), SITE(178150)); t270417; });
return self;
}
// function 171573
Value w20692(const Call& c) { (void)c;     Value p2_107116 = c[0]; 
return ({ const Value t270854 = get(p2_107116, NM(18), SITE(178597)); ({ const Value t270855[] = {TX(4953)}; invoke(t270854, NM(2375), SITE(178598), t270855, uint32_t(1)); }); });
}
// function 172494
Value w20932(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107582 = c[0]; 
return ({ Value t272705 = G.cars5_5562; element(t272705, get(c2_107582, NM(110), SITE(180534))); });
}
// weak 173785
Value w21057(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((({ Value t273580 = get(({ Value t273578 = G.cars5_5562; element(t273578, get(G.S36_5584, NM(110), SITE(181383))); }), NM(1842), SITE(181384)); (num(t273580) / num(get(get(({ Value t273579 = G.cars5_5562; element(t273579, get(G.S36_5584, NM(110), SITE(181385))); }), NM(1169), SITE(181386)), NM(2440), SITE(181387)))); }) < 0.04) || (equal(get(G.S36_5584, NM(1019), SITE(181388)), TX(38)) && less(({ Value t273582; t273582 = get(({ const Value t273583 = G.place8_5587; if (t273583.none()) goto L273581; get(t273583, NM(364), SITE(181389)); }), NM(1290), SITE(181390)); L273581: t273582; }), Value(2.0), 3))));
}
// levelName 174817
Value w21271(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274698[] = {get(G.S36_5584, NM(422), SITE(182443)), call(G.ruled2_5658, undefined, nullptr, uint32_t(0))}; call(G.levelName_4011, undefined, t274698, uint32_t(2)); });
}
// venue 174828
Value w21275(const Call& c) { Globals& G = *now_; (void)c;      
return G.venue_5830;
}
// anim 174834
Value w21284(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_5584, NM(1034), SITE(182480)), NM(2367), SITE(182481));
}
void endOf48() {}
extern const Place PLACES48[] = {{(const void*)f86, "leafwork.js:17 stem2"},
{(const void*)w118, "mould.js:26 rect"},
{(const void*)f494, "roadcars.js:165 officer"},
{(const void*)w618, "figure.js:212 ticket"},
{(const void*)w793, "stationroom.js:99 function"},
{(const void*)f833, "roadstop.js:73 price"}, {(const void*)w833, "roadstop.js:73 price"},
{(const void*)f839, "restplace.js:18 restBack"}, {(const void*)w839, "restplace.js:18 restBack"},
{(const void*)w992, "stationlocal.js:109 function"},
{(const void*)w1059, "stationlocal.js:147 function"},
{(const void*)w1062, "stationlocal.js:147 function"},
{(const void*)g1097, "stationwild.js:12 takeAway"}, {(const void*)w1097, "stationwild.js:12 takeAway"},
{(const void*)w1173, "stationwild.js:45 function"},
{(const void*)w1261, "stationrest.js:51 function"},
{(const void*)w1344, "stationmoonrest.js:32 function"},
{(const void*)g1369, "stationmoonrest.js:42 function"}, {(const void*)w1369, "stationmoonrest.js:42 function"},
{(const void*)w1583, "carart.js:1218 function"},
{(const void*)w1621, "carart.js:1297 function"},
{(const void*)f1663, "carart.js:1407 body3"},
{(const void*)w1924, "roadpaint.js:93 function"},
{(const void*)f1927, "roadpaint.js:103 lights"},
{(const void*)f1973, "roadview.js:139 h4"},
{(const void*)f2005, "roadview.js:337 lo"},
{(const void*)f2077, "roadview.js:464 h5"},
{(const void*)f2140, "roadview.js:602 high4"},
{(const void*)f2162, "roadview.js:642 laneTxt"}, {(const void*)w2162, "roadview.js:642 laneTxt"},
{(const void*)f2373, "alpsland.js:45 sun"},
{(const void*)f2475, "nevadaland.js:63 r"},
{(const void*)w2634, "africaview.js:91 Y"},
{(const void*)f2713, "asiaview.js:95 tower3"},
{(const void*)f2729, "asiaview.js:119 strip5"},
{(const void*)f2766, "asiaview.js:172 ring6"},
{(const void*)f2794, "asiaplaces.js:58 h4"},
{(const void*)f2966, "floridaplaces.js:92 garage3"},
{(const void*)w2996, "grains.js:7 much2"},
{(const void*)w3044, "mooncity.js:28 function"},
{(const void*)f3068, "mooncity.js:62 r"},
{(const void*)w3111, "mooncity.js:110 function"},
{(const void*)w3115, "mooncity.js:112 function"},
{(const void*)f3172, "mooncity.js:180 r"},
{(const void*)w3188, "mooncity.js:193 function"},
{(const void*)f3198, "mooncity.js:205 at14"},
{(const void*)f3208, "mooncity.js:219 under4"},
{(const void*)f3455, "japantokyo.js:118 pencil_"}, {(const void*)w3455, "japantokyo.js:118 pencil_"},
{(const void*)w3466, "japantokyo.js:135 function"},
{(const void*)w3468, "japantokyo.js:135 function"},
{(const void*)f3510, "japantokyo.js:193 r"},
{(const void*)f3568, "japantowns.js:45 bathhouse"},
{(const void*)f3604, "japansights.js:86 kombinat"}, {(const void*)w3604, "japansights.js:86 kombinat"},
{(const void*)f3645, "japanview.js:10 either3"},
{(const void*)f3689, "coarse.js:81 foot8"},
{(const void*)f3735, "borewall.js:7 wall4"},
{(const void*)f3773, "bridges.js:12 R3"}, {(const void*)w3773, "bridges.js:12 R3"},
{(const void*)f3813, "fans.js:50 y"},
{(const void*)w3930, "form3.js:31 function"},
{(const void*)w3950, "form3.js:82 function"},
{(const void*)w4005, "form3.js:122 function"},
{(const void*)f4057, "form3.js:194 M7"},
{(const void*)f4226, "meet.js:126 chute"}, {(const void*)w4226, "meet.js:126 chute"},
{(const void*)f4248, "tokyo.js:6 tokyo"},
{(const void*)f4284, "cliffs.js:15 W8"},
{(const void*)f4462, "solid.js:76 sheetOf2"},
{(const void*)w4501, "solid.js:101 function"},
{(const void*)f4529, "solid.js:137 m4"}, {(const void*)w4529, "solid.js:137 m4"},
{(const void*)w4639, "rows.js:7 of"},
{(const void*)f4716, "scene.js:238 cog"},
{(const void*)w4752, "order.js:12 function"},
{(const void*)f4759, "garage.js:12 portrait2"},
{(const void*)w4830, "builder.js:90 function"},
{(const void*)w4835, "builder.js:104 function"},
{(const void*)f4875, "builder.js:20 bodily"}, {(const void*)w4875, "builder.js:20 bodily"},
{(const void*)w4881, "builder.js:38 rumour"},
{(const void*)w4887, "builder.js:42 function"},
{(const void*)w4892, "builder.js:46 function"},
{(const void*)w4907, "builder.js:59 function"},
{(const void*)f4919, "builder.js:99 safety"},
{(const void*)f4951, "story.js:531 ctx"}, {(const void*)w4951, "story.js:531 ctx"},
{(const void*)w4954, "story.js:532 function"},
{(const void*)w5019, "career.js:363 pcar"},
{(const void*)w5088, "career.js:696 function"},
{(const void*)f5121, "career.js:757 won"},
{(const void*)f5125, "career.js:768 settleIn"},
{(const void*)f5129, "career.js:795 crash"},
{(const void*)w5199, "career.js:928 function"},
{(const void*)w5262, "shoprudy.js:34 function"},
{(const void*)w5276, "shoprudy.js:39 function"},
{(const void*)f5323, "shopway.js:9 aim"},
{(const void*)w5326, "shopunder.js:17 at"},
{(const void*)f5362, "shopollie.js:49 still8"}, {(const void*)w5362, "shopollie.js:49 still8"},
{(const void*)w5454, "shopdrive.js:37 function"},
{(const void*)w5578, "shopshed.js:130 function"},
{(const void*)f5705, "shopshed.js:275 ditched"}, {(const void*)w5705, "shopshed.js:275 ditched"},
{(const void*)w5829, "shopacts.js:105 function"},
{(const void*)w5853, "shopacts.js:162 function"},
{(const void*)f5854, "shopacts.js:174 build8"},
{(const void*)w5959, "shopbig.js:54 function"},
{(const void*)w5978, "shopfilm.js:58 function"},
{(const void*)f6068, "main.js:459 go2"}, {(const void*)w6068, "main.js:459 go2"},
{(const void*)w6209, "draw.js:189 function"},
{(const void*)f6236, "draw.js:249 k"}, {(const void*)w6236, "draw.js:249 k"},
{(const void*)w6256, "dials2.js:3 classics"},
{(const void*)w6569, "dials.js:229 live"},
{(const void*)w6592, "dials.js:297 live"},
{(const void*)w6619, "dials.js:357 back"},
{(const void*)w6721, "dials.js:500 place"},
{(const void*)w6772, "clocks.js:27 M"},
{(const void*)w6873, "clocks.js:299 lone"},
{(const void*)w6885, "clocks.js:340 lit"},
{(const void*)w6889, "report.js:7 mid"},
{(const void*)w6902, "report.js:17 function"},
{(const void*)w6911, "report.js:24 event"},
{(const void*)w6942, "ready.js:15 constructor"},
{(const void*)w7155, "germanyview.js:6 box"},
{(const void*)w7204, "germanchurches.js:7 cross"},
{(const void*)w7208, "germanchurches.js:11 function"},
{(const void*)w7537, "germanyland.js:68 has"},
{(const void*)w7578, "germanyregions.js:8 town"},
{(const void*)w7619, "germanylittles.js:48 maytree"},
{(const void*)w7667, "europe.js:14 function"},
{(const void*)w7817, "roadfast.js:80 rest"},
{(const void*)w8075, "figure.js:45 drive"},
{(const void*)w8152, "figure.js:122 fall"},
{(const void*)w8155, "figure.js:126 gun"},
{(const void*)w8211, "wildkin.js:137 macaqueWalk"},
{(const void*)w8221, "roadbeasts.js:31 function"},
{(const void*)g8330, "stationroom.js:33 pay"}, {(const void*)w8330, "stationroom.js:33 pay"},
{(const void*)g8343, "stationroom.js:62 guest"}, {(const void*)w8343, "stationroom.js:62 guest"},
{(const void*)f8348, "roadstop.js:48 P14"}, {(const void*)w8348, "roadstop.js:48 P14"},
{(const void*)w8349, "roadstop.js:48 glow"},
{(const void*)w8415, "restplace.js:15 function"},
{(const void*)g8513, "stationplays.js:89 function"}, {(const void*)w8513, "stationplays.js:89 function"},
{(const void*)g8522, "stationplays.js:94 function"}, {(const void*)w8522, "stationplays.js:94 function"},
{(const void*)w8527, "stationplays.js:98 stop"},
{(const void*)g8558, "stationplays.js:114 function"}, {(const void*)w8558, "stationplays.js:114 function"},
{(const void*)g8575, "stationplays.js:125 function"}, {(const void*)w8575, "stationplays.js:125 function"},
{(const void*)g8604, "stationlife.js:59 fly"}, {(const void*)w8604, "stationlife.js:59 fly"},
{(const void*)w8615, "stationlife.js:75 who"},
{(const void*)w8669, "stationlife.js:144 function"},
{(const void*)w8847, "africabeasts.js:10 function"},
{(const void*)w8897, "bodylight.js:6 run3"},
{(const void*)w9005, "carart.js:1339 function"},
{(const void*)w9021, "shopwrecks.js:1 hung"},
{(const void*)w9050, "shopthings.js:1 clutch"},
{(const void*)w9105, "roadage.js:53 function"},
{(const void*)w9107, "roadage.js:53 function"},
{(const void*)w9128, "roadage.js:78 function"},
{(const void*)w9173, "roadage.js:137 bite"},
{(const void*)w9233, "cloudpaint.js:153 con"},
{(const void*)w9245, "cloudpaint.js:169 mam"},
{(const void*)w9318, "weather.js:122 floor"},
{(const void*)w9354, "wild.js:47 P14"},
{(const void*)w9407, "wild.js:139 hitch"},
{(const void*)w9423, "weatherview.js:5 frac2"},
{(const void*)w9496, "shopthings.js:25 r"},
{(const void*)w9537, "shopthings.js:95 compressor"},
{(const void*)w9633, "shopwrecks.js:101 function"},
{(const void*)w9668, "roaddust.js:47 cloud"},
{(const void*)w9706, "light.js:47 function"},
{(const void*)w9821, "alpssights.js:31 borgo"},
{(const void*)w9841, "alpssights.js:59 oldfort"},
{(const void*)w9950, "alpsland.js:25 function"},
{(const void*)w10105, "nevadaview.js:19 tube3"},
{(const void*)f10118, "nevadaview.js:33 pad3"},
{(const void*)w10119, "nevadaview.js:34 yucca"},
{(const void*)w10164, "nevadaview.js:212 function"},
{(const void*)w10199, "nevadaview.js:265 longhorns"},
{(const void*)w10327, "nevadaregions.js:6 dry"},
{(const void*)w10329, "nevadaregions.js:6 snowy5"},
{(const void*)w10372, "lap.js:9 sail"},
{(const void*)w10387, "nevadasights.js:17 beds"},
{(const void*)w10420, "nevadasights.js:49 function"},
{(const void*)w10510, "nevadasights.js:155 function"},
{(const void*)w10529, "nevadalittles.js:12 snowy6"},
{(const void*)w10580, "nevadalittles.js:78 showgirls"},
{(const void*)w10625, "nevadalittles.js:129 function"},
{(const void*)f10698, "nevadacity.js:48 w"},
{(const void*)w10757, "nevada.js:91 function"},
{(const void*)w10848, "africalittles.js:31 zebras"},
{(const void*)w11126, "africamarket.js:56 behind4"},
{(const void*)w11293, "asiaview.js:371 liondance"},
{(const void*)w11310, "asiaplaces.js:7 P0"},
{(const void*)w11355, "asiaplaces.js:177 function"},
{(const void*)w11418, "asiaplaces.js:252 seaglow"},
{(const void*)w11494, "africaplaces.js:172 dhowyard"},
{(const void*)w11544, "africaplaces.js:235 bootdancers"},
{(const void*)w11547, "africa.js:8 rgb6"},
{(const void*)w11579, "africa.js:60 species"},
{(const void*)w11693, "asia.js:7 ridge5"},
{(const void*)w11728, "asia.js:143 function"},
{(const void*)w11783, "floridaview.js:145 cruiser"},
{(const void*)w11812, "floridaview.js:181 seaplane"},
{(const void*)w11970, "floridaplaces.js:156 function"},
{(const void*)w12093, "floridaplaces.js:278 function"},
{(const void*)w12234, "moonplace.js:25 chapter"},
{(const void*)w12263, "moonstamp.js:23 windows"},
{(const void*)w12308, "moontown.js:13 function"},
{(const void*)w12324, "moontown.js:42 sport"},
{(const void*)w12346, "moontown.js:62 statue"},
{(const void*)w12387, "moontown.js:112 sun"},
{(const void*)w12452, "mooncity.js:134 spot3"},
{(const void*)w12722, "japankit.js:56 shade7"},
{(const void*)w12744, "japankit.js:97 take"},
{(const void*)w12767, "japankit.js:181 seasonHue"},
{(const void*)w12790, "japantokyo.js:35 nightly"},
{(const void*)w12824, "japantowns.js:6 shoji"},
{(const void*)w12921, "japanplaces.js:81 function"},
{(const void*)w12937, "japanroad.js:10 deckAt2"},
{(const void*)w13149, "track.js:16 back"},
{(const void*)w13157, "track.js:37 bow2"},
{(const void*)w13158, "track.js:39 atanh"},
{(const void*)w13200, "stamps.js:75 function"},
{(const void*)f13242, "rails.js:34 D9"},
{(const void*)w13298, "sites.js:26 side"},
{(const void*)f13376, "sites.js:137 each4"},
{(const void*)w13383, "sites.js:141 tyres"},
{(const void*)w13445, "sites.js:254 function"},
{(const void*)w13476, "backs.js:6 nevada"},
{(const void*)w13483, "backs.js:15 backsOf"},
{(const void*)w13489, "close.js:14 grass"},
{(const void*)w13510, "close.js:26 function"},
{(const void*)w13514, "close.js:40 dir"},
{(const void*)w13594, "moon.js:91 function"},
{(const void*)w13658, "moon.js:139 function"},
{(const void*)w13817, "form3.js:93 hull3"},
{(const void*)w13922, "skyline.js:5 florida"},
{(const void*)w13941, "scene.js:24 quad"},
{(const void*)w13998, "scene.js:101 line8"},
{(const void*)w14176, "scene.js:258 function"},
{(const void*)w14302, "solid.js:4 function"},
{(const void*)w14442, "traffic.js:272 lid"},
{(const void*)w14458, "traffic.js:288 face"},
{(const void*)w14471, "traffic.js:299 keip"},
{(const void*)w14638, "traffic.js:612 back"},
{(const void*)w14645, "traffic.js:620 nose"},
{(const void*)w14736, "eight.js:286 draw"},
{(const void*)w14779, "young.js:6 list2"},
{(const void*)w14797, "young.js:19 paint2"},
{(const void*)w14806, "young.js:29 LIT4"},
{(const void*)w14842, "young.js:363 dash"},
{(const void*)f15028, "icons.js:597 mesh3"},
{(const void*)w15052, "cars3.js:37 scales"},
{(const void*)f15082, "cars3.js:291 X"},
{(const void*)w15179, "hoods.js:11 fold"},
{(const void*)w15191, "hoods.js:28 two5"},
{(const void*)w15196, "hoods.js:38 draw"},
{(const void*)w15241, "hoods.js:98 draw"},
{(const void*)w15288, "out.js:31 function"},
{(const void*)w15372, "rules.js:39 levelName"},
{(const void*)f15415, "moonview.js:18 pt"},
{(const void*)f15431, "moonview.js:60 one8"},
{(const void*)w15687, "room.js:49 pillar"},
{(const void*)w15742, "eight.js:73 door"},
{(const void*)w15748, "eight.js:83 door"},
{(const void*)w15759, "icons.js:28 door"},
{(const void*)w15807, "cab.js:26 worn"},
{(const void*)w15846, "glass.js:3 function"},
{(const void*)f15949, "scene.js:259 r"},
{(const void*)w15973, "scene.js:354 getUp"},
{(const void*)w16080, "crash.js:32 start"},
{(const void*)w16118, "ride.js:8 constructor"},
{(const void*)w16193, "strip.js:95 bulbs"},
{(const void*)w16208, "order.js:4 function"},
{(const void*)w16270, "garage.js:47 function"},
{(const void*)w16322, "crowd.js:58 here"},
{(const void*)w16326, "crowd.js:67 function"},
{(const void*)w16337, "crowd.js:140 function"},
{(const void*)w16387, "crowd.js:256 function"},
{(const void*)w16473, "surroundlife.js:63 function"},
{(const void*)w16605, "surroundlife.js:199 function"},
{(const void*)w16617, "surroundlife.js:206 eve5"},
{(const void*)w16649, "surround.js:38 function"},
{(const void*)w16730, "surround.js:122 function"},
{(const void*)w16740, "surround.js:133 function"},
{(const void*)w16760, "surround.js:154 function"},
{(const void*)w16763, "surround.js:160 function"},
{(const void*)w16788, "surround.js:166 function"},
{(const void*)w16789, "surround.js:166 function"},
{(const void*)w16933, "station.js:147 drop"},
{(const void*)w17001, "radio.js:46 stop"},
{(const void*)w17042, "announcer.js:62 function"},
{(const void*)w17062, "announcer.js:79 function"},
{(const void*)w17090, "announcer.js:103 function"},
{(const void*)f17136, "stage.js:45 act5"},
{(const void*)w17218, "venue.js:54 heading"},
{(const void*)w17298, "venue.js:161 function"},
{(const void*)w17317, "venue.js:182 text"},
{(const void*)w17466, "tour.js:222 function"},
{(const void*)w17508, "pad.js:32 raw"},
{(const void*)w17591, "story.js:95 log"},
{(const void*)w17650, "story.js:210 act"},
{(const void*)w17923, "career.js:243 basis"},
{(const void*)w18046, "career.js:492 text"},
{(const void*)w18110, "career.js:553 function"},
{(const void*)w18124, "career.js:557 function"},
{(const void*)w18165, "career.js:597 sit"},
{(const void*)w18306, "career.js:993 function"},
{(const void*)w18323, "career.js:1003 function"},
{(const void*)w18467, "careerrun.js:81 wear"},
{(const void*)w18501, "shopyard.js:4 function"},
{(const void*)w18508, "shoprudy.js:61 function"},
{(const void*)w18517, "shoprudy.js:64 function"},
{(const void*)w18548, "shopmarta.js:1 cat"},
{(const void*)w18557, "shopcar.js:13 function"},
{(const void*)w18606, "shopway.js:11 swing2"},
{(const void*)w18852, "shopdrive.js:1 LOW"},
{(const void*)w18888, "shopdrive.js:63 function"},
{(const void*)w19061, "shopshed.js:50 function"},
{(const void*)w19101, "shopshed.js:85 function"},
{(const void*)w19198, "shopacts.js:169 function"},
{(const void*)w19232, "shoplife.js:23 function"},
{(const void*)w19246, "shoplife.js:28 function"},
{(const void*)w19552, "shopview.js:37 function"},
{(const void*)w19722, "firstplaces.js:73 function"},
{(const void*)f19732, "firstplaces.js:92 out10"},
{(const void*)w19746, "firstplaces.js:113 function"},
{(const void*)w19755, "firstplaces.js:120 over"},
{(const void*)w19831, "firstevening.js:97 function"},
{(const void*)w19912, "tin.js:16 function"},
{(const void*)w20007, "lastweek.js:91 shine"},
{(const void*)w20052, "weekcard.js:78 live"},
{(const void*)w20084, "weekcard.js:104 heardpump"},
{(const void*)w20126, "weekcard.js:131 function"},
{(const void*)w20130, "weekcard.js:135 live"},
{(const void*)w20192, "weekcard.js:177 doomoffer"},
{(const void*)w20243, "storynear.js:23 sleeve"},
{(const void*)w20299, "storyart.js:66 under10"},
{(const void*)w20337, "storyart.js:93 function"},
{(const void*)w20381, "storyart.js:115 function"},
{(const void*)w20525, "storyart.js:188 function"},
{(const void*)w20654, "storyart.js:243 constructor"},
{(const void*)w20692, "storyview.js:46 function"},
{(const void*)w20932, "main.js:21 function"},
{(const void*)w21057, "main.js:287 weak"},
{(const void*)w21271, "main.js:474 levelName"},
{(const void*)w21275, "main.js:478 venue"},
{(const void*)w21284, "main.js:479 anim"},
{(const void*)endOf48, nullptr}};
extern const size_t PLACED48 = sizeof PLACES48 / sizeof(Place);
