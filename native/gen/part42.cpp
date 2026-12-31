#include "game.hpp"
// function 9017
Value w16(const Call& c) { (void)c;   const Value seed2_7725 = c.fn->held_()[0]; const Value id_7726 = c.fn->held_()[1]; const Value top3_7721 = c.fn->held_()[2]; const Value L3_7727 = c.fn->held_()[3]; const Value out10_7729 = c.fn->held_()[4]; const Value land2_7722 = c.fn->held_()[5];  Value q2_7732 = c[0]; Value i_7733 = c[1]; 
Value end_7735 = ({ const Value t200 = ({ Value t198; t198 = ({ const Value t199 = element(top3_7721, add(i_7733, Value(1.0))); if (t199.none()) goto L197; get(t199, NM(7), SITE(121)); }); L197: t198; }); !t200.none() ? t200 : L3_7727; });
if (((!equal(get(q2_7732, NM(65), SITE(122)), TX(30)) && !equal(get(q2_7732, NM(65), SITE(123)), TX(31))) && !equal(get(q2_7732, NM(65), SITE(124)), TX(32)))) {
{
(void)({ const Value t201 = out10_7729; ({ const Value t202[] = {q2_7732}; invoke(t201, NM(2), SITE(125), t202, uint32_t(1)); }); });
return undefined;
}
}
Value all6_7736 = (equal(get(q2_7732, NM(65), SITE(131)), TX(31)) ? listed({listed({TX(33), ({ const Value t203 = get(land2_7722, NM(69), SITE(126)); !t203.none() ? t203 : Value((equal(get(land2_7722, NM(50), SITE(129)), TX(36)) ? 0.6 : (equal(get(land2_7722, NM(50), SITE(128)), TX(35)) ? 0.5 : (equal(get(land2_7722, NM(50), SITE(127)), TX(34)) ? 0.4 : 0.15)))); })})}) : (equal(get(q2_7732, NM(65), SITE(130)), TX(30)) ? listed({listed({TX(37), Value(0.3)})}) : listed({listed({TX(38), Value(0.4)}), listed({TX(39), Value(0.3)}), listed({TX(40), Value(0.3)})})));
Value u_7737 = f17(0.0, seed2_7725, id_7726, i_7733); Value made4_7738 = (equal(get(q2_7732, NM(65), SITE(132)), TX(31)) ? TX(31) : TX(30));
for (Walk t204(all6_7736); t204.next();) { const Value t205 = listOf(t204.now()); Value k_7740 = element(t205, 0.0); Value p_7741 = element(t205, 1.0);
if (less((u_7737 = Value((num(u_7737) - num(p_7741)))), Value(0.0), 0)) {
{
(void)(made4_7738 = k_7740);
break;
}
}
}
(void)({ const Value t206 = out10_7729; ({ const Value t207[] = {({ Obj* t208 = object(3); copyInto(t208, q2_7732); t208->put(NM(67), made4_7738); t208->put(NM(66), ({ Value t209 = get(q2_7732, NM(66), SITE(133)); add(t209, Value((equal(made4_7738, TX(33)) ? 0.15 : (equal(made4_7738, TX(37)) ? (-0.08) : 0.0)))); })); Value{t208}; })}; invoke(t206, NM(2), SITE(134), t207, uint32_t(1)); }); });
if (equal(get(q2_7732, NM(65), SITE(135)), TX(30))) {
{ Value x_7742 = ({ Value t211 = add(get(q2_7732, NM(7), SITE(136)), Value(1200.0)); add(t211, Value((2500.0 * num(f17(1.0, seed2_7725, id_7726, i_7733))))); }); double k_7743 = 0.0;
for (; ({ Value t212 = x_7742; less(t212, Value((num(end_7735) - 900.0)), 0); }); (k_7743 = (k_7743 + 1.0))) {
{
double len2_7744 = (180.0 + (700.0 * num(f17((10.0 + (2.0 * k_7743)), seed2_7725, id_7726, i_7733))));
if (less(f17((11.0 + (2.0 * k_7743)), seed2_7725, id_7726, i_7733), Value(0.45), 0)) {
(void)({ const Value t213 = out10_7729; ({ const Value t214[] = {made(SHAPE(1), {x_7742, TX(30), Value(0.14), TX(37)}), ({ Obj* t215 = object(5); t215->put(NM(7), add(x_7742, Value(len2_7744))); copyInto(t215, q2_7732); t215->put(NM(7), add(x_7742, Value(len2_7744))); t215->put(NM(67), made4_7738); t215->put(NM(66), get(q2_7732, NM(66), SITE(137))); Value{t215}; })}; invoke(t213, NM(2), SITE(138), t214, uint32_t(2)); }); });
}
(void)(x_7742 = ({ Value t216 = x_7742; add(t216, Value(((len2_7744 + 1800.0) + (3500.0 * num(f17((12.0 + (2.0 * k_7743)), seed2_7725, id_7726, i_7733)))))); }));
}
} }
}
return undefined;
}
// rect 11041
Value w131(const Call& c) { (void)c; Value self = c.self;  Box* cur_8435 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8432 = c.fn->held_()[1]; Box* subs_8434 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_8433 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_8526 = c[0]; Value y_8527 = c[1]; Value w_8528 = c[2]; Value h4_8529 = c[3]; 
(void)(cur_8435->v = null);
for (Walk t1277(listed({listed({x_8526, y_8527}), listed({add(x_8526, w_8528), y_8527}), listed({add(x_8526, w_8528), add(y_8527, h4_8529)}), listed({x_8526, add(y_8527, h4_8529)})})); t1277.next();) { const Value t1278 = listOf(t1277.now()); Value e_8530 = element(t1278, 0.0); Value g_8531 = element(t1278, 1.0);
(void)f116(self, e_8530, g_8531, undefined, cur_8435, subs_8434, M7_8433);
}
(void)(cur_8435->v = null);
(void)({ const Value t1279 = get(own9_8432, NM(245), SITE(877)); ({ const Value t1280[] = {self, x_8526, y_8527, w_8528, h4_8529}; invoke(t1279, NM(237), SITE(878), t1280, uint32_t(5)); }); });
return undefined;
}
// r 13423
Value f238(double n4_9445, double i_9437) { Globals& G = *now_; 
return ({ const Value t2980[] = {Value(i_9437), Value(n4_9445), Value(31.0)}; call(G.hash_260, undefined, t2980, uint32_t(3)); });
}
// function 20328
Value w321(const Call& c) { (void)c;     Value q2_10104 = c[0]; 
return Value((((equal(get(q2_10104, NM(57), SITE(2897)), TX(48)) || equal(get(q2_10104, NM(57), SITE(2898)), TX(65))) || equal(get(q2_10104, NM(57), SITE(2899)), TX(49))) || equal(get(q2_10104, NM(57), SITE(2900)), TX(205))));
}
// function 20858
Value w445(const Call& c) { (void)c;   Box* c2_10667 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land2_10107 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value r_10670 = Value(array());
Value e_10672 = f441(f406(c2_10667->v, journeys9_10115, JOURNEYS_10109, seed2_10105), land2_10107, REG_10108, seed2_10105);
{ double i_10678 = 1.0;
for (; ({ double t5527 = i_10678; less(Value(t5527), lengthOf(get(c2_10667->v, NM(496), SITE(3580)), SITE(3581)), 0); }); (i_10678 = (i_10678 + 1.0))) {
(void)({ Value t5532 = ({ Value t5529 = get(c2_10667->v, NM(129), SITE(3582)); add(t5529, get(({ Value t5528 = get(c2_10667->v, NM(496), SITE(3583)); element(t5528, i_10678); }), NM(7), SITE(3584))); }); Value t5533 = get(({ Value t5530 = get(c2_10667->v, NM(496), SITE(3585)); element(t5530, (i_10678 - 1.0)); }), NM(50), SITE(3586)); f446(t5532, t5533, get(({ Value t5531 = get(c2_10667->v, NM(496), SITE(3587)); element(t5531, i_10678); }), NM(50), SITE(3588)), r_10670); });
} }
if (!equal(e_10672, get(({ const Value t5534 = get(c2_10667->v, NM(496), SITE(3589)); ({ const Value t5535[] = {Value((-1.0))}; invoke(t5534, NM(54), SITE(3590), t5535, uint32_t(1)); }); }), NM(50), SITE(3591)))) {
(void)({ Value t5538 = get(c2_10667->v, NM(76), SITE(3592)); f446(t5538, get(({ const Value t5536 = get(c2_10667->v, NM(496), SITE(3593)); ({ const Value t5537[] = {Value((-1.0))}; invoke(t5536, NM(54), SITE(3594), t5537, uint32_t(1)); }); }), NM(50), SITE(3595)), e_10672, r_10670); });
}
return r_10670;
}
// sky2 20896
Value f452(Value s2_10698, Value t_10699, Box* seed2_10105, Box* of3_10160, Box* day0_10113, Box* blend4_10150, Box* REG_10108, Box* find2_10146, Box* EDGE6_10149, Box* here3_10145, Box* journeys9_10115, Box* JOURNEYS_10109, Box* N8_10123, Box* chapters_10117, Box* build9_10141) { Globals& G = *now_; 
Value q2_10700 = ({ double t5570 = ({ double t5569 = (num(({ const Value t5565[] = {seed2_10105->v, Value(71.0), Value((({ double t5566 = (num(s2_10698) / 52000.0); (t5566 + (num(t_10699) * 0.21)); }) + 500.0))}; call(G.noise_261, undefined, t5565, uint32_t(3)); })) * 0.72); (t5569 + (num(({ const Value t5567[] = {seed2_10105->v, Value(72.0), Value((({ double t5568 = (num(s2_10698) / 17000.0); (t5568 - (num(t_10699) * 0.33)); }) + 900.0))}; call(G.noise_261, undefined, t5567, uint32_t(3)); })) * 0.28)); }); add(Value(t5570), f451(s2_10698, Value(function(w453, "", 1, {Value(reinterpret_cast<uint64_t>(day0_10113), 0), t_10699}, 2)), blend4_10150, REG_10108, find2_10146, EDGE6_10149, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141)); });
return made(SHAPE(73), {({ const Value t5571[] = {q2_10700, Value((-0.35)), Value(0.45)}; call(G.ease_259, undefined, t5571, uint32_t(3)); }), ({ const Value t5572[] = {q2_10700, Value(0.42), Value(0.72)}; call(G.ease_259, undefined, t5572, uint32_t(3)); }), ({ const Value t5573[] = {q2_10700, Value(0.36), Value(0.5)}; call(G.ease_259, undefined, t5573, uint32_t(3)); }), ({ double t5579 = ({ Value t5578 = ({ const Value t5574[] = {Value(({ Value t5577 = ({ const Value t5575[] = {seed2_10105->v, Value(73.0), Value(({ double t5576 = (num(s2_10698) / 38000.0); (t5576 + (num(t_10699) * 0.11)); }))}; call(G.noise_261, undefined, t5575, uint32_t(3)); }); (num(t5577) - (0.25 * num(q2_10700))); })), Value(0.25), Value(0.85)}; call(G.ease_259, undefined, t5574, uint32_t(3)); }); (num(t5578) * (1.0 - num(f451(s2_10698, Value(function(w454, "", 1, {}, 2)), blend4_10150, REG_10108, find2_10146, EDGE6_10149, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141)))); }); add(Value(t5579), f451(s2_10698, Value(function(w455, "", 1, {}, 2)), blend4_10150, REG_10108, find2_10146, EDGE6_10149, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141)); })});
}
Value w452(const Call& c) { (void)c; Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* of3_10160 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* day0_10113 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* blend4_10150 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* find2_10146 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* EDGE6_10149 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* here3_10145 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* N8_10123 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* chapters_10117 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* build9_10141 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f452(c[0], c[1], seed2_10105, of3_10160, day0_10113, blend4_10150, REG_10108, find2_10146, EDGE6_10149, here3_10145, journeys9_10115, JOURNEYS_10109, N8_10123, chapters_10117, build9_10141)); }
// function 21018
Value w482(const Call& c) { Globals& G = *now_; (void)c;   const Value orbit_10802 = c.fn->held_()[0]; const Value E2_10803 = c.fn->held_()[1]; const double e_10794 = num(c.fn->held_()[2]); const double lst_10797 = num(c.fn->held_()[3]); const double lat2_10777 = num(c.fn->held_()[4]);  const Value t5661 = listOf(c[0]); Value name_10816 = element(t5661, 0.0); Value col_10817 = element(t5661, 1.0); Value mag_10818 = element(t5661, 2.0); Value o_10819 = tail(t5661, 3); 
Value p_10820 = ({ const Value t5662[] = {o_10819}; call(orbit_10802, undefined, t5662, uint32_t(1)); }); double x_10821 = ({ Value t5663 = element(p_10820, 0.0); (num(t5663) - num(element(E2_10803, 0.0))); }); double y__10822 = ({ Value t5664 = element(p_10820, 1.0); (num(t5664) - num(element(E2_10803, 1.0))); }); Value z_10823 = element(p_10820, 2.0); double far7_10824 = Jhypot({x_10821, y__10822, num(z_10823)}); double l_10825 = std::atan2(y__10822, x_10821); double b_10826 = std::asin((num(z_10823) / far7_10824)); double pr_10827 = std::atan2(((std::sin(l_10825) * std::cos(e_10794)) - (std::tan(b_10826) * std::sin(e_10794))), std::cos(l_10825)); double pd_10828 = std::asin(((std::sin(b_10826) * std::cos(e_10794)) + ((std::cos(b_10826) * std::sin(e_10794)) * std::sin(l_10825))));
return ({ Obj* t5665 = object(4); t5665->put(NM(65), name_10816); t5665->put(NM(194), col_10817); t5665->put(NM(546), (equal(name_10816, TX(236)) ? mag_10818 : add(mag_10818, Value((5.0 * std::log10((num(element(p_10820, 3.0)) * far7_10824))))))); copyInto(t5665, ({ const Value t5666[] = {Value((lst_10797 - pr_10827)), Value(pd_10828), Value(lat2_10777)}; call(G.altaz_811, undefined, t5666, uint32_t(3)); })); Value{t5665}; });
}
// r 23111
double f544(Box* s2_11461) { 
return (num((s2_11461->v = Value(Jmod((num(s2_11461->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
Value w544(const Call& c) { (void)c; Box* s2_11461 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f544(s2_11461)); }
// cut3 25809
Value f570(Value a2_11677, Value b_11678, double r_11679) { 
double d_11680 = ({ const double t7169 = ({ double t7168 = ({ Value t7166 = get(b_11678, NM(7), SITE(4556)); (num(t7166) - num(get(a2_11677, NM(7), SITE(4557)))); }); Jhypot(t7168, ({ Value t7167 = get(b_11678, NM(8), SITE(4558)); (num(t7167) - num(get(a2_11677, NM(8), SITE(4559)))); })); }); truthy(t7169) ? t7169 : 1.0; }); double q2_11681 = (Jmin(r_11679, (d_11680 * 0.5)) / d_11680);
return listed({({ Value t7171 = get(a2_11677, NM(7), SITE(4560)); add(t7171, Value((({ Value t7170 = get(b_11678, NM(7), SITE(4561)); (num(t7170) - num(get(a2_11677, NM(7), SITE(4562)))); }) * q2_11681))); }), ({ Value t7173 = get(a2_11677, NM(8), SITE(4563)); add(t7173, Value((({ Value t7172 = get(b_11678, NM(8), SITE(4564)); (num(t7172) - num(get(a2_11677, NM(8), SITE(4565)))); }) * q2_11681))); })});
}
// coatOf2 26458
Value f641(Value q2_12114, Value whole3_12115, Value P15_12026, Value d_12016, Value ctx_12009, Value base10_12037, Value tone3_12027, Value p_12017, Value lv_12022, Value o_12014, double px3_12019, Value a2_12015, Value i_12010, Value lit7_12044, Value topL_12040, Value footL_12041, Value lum2_12030, Value rgb11_12047, Value sun_12031) { Globals& G = *now_; 
if (truthy(({ const Value t8096 = whole3_12115; !truthy(t8096) ? t8096 : ({ const Value t8095 = get(P15_12026, NM(595), SITE(5229)); truthy(t8095) ? t8095 : get(P15_12026, NM(13), SITE(5230)); }); }))) {
{
double l_12124 = (num(element(get(d_12016, NM(533), SITE(5231)), 0.0)) - 4.0); double w_12125 = ((num(element(get(d_12016, NM(533), SITE(5232)), 1.0)) - l_12124) + 4.0); Value h4_12126 = add(({ const Value t8097 = get(d_12016, NM(580), SITE(5233)); truthy(t8097) ? t8097 : get(d_12016, NM(455), SITE(5234)); }), Value(4.0));
(void)({ const Value t8098 = ctx_12009; invoke(t8098, NM(35), SITE(5235), nullptr, uint32_t(0)); });
(void)({ const Value t8099 = ctx_12009; ({ const Value t8100[] = {q2_12114}; invoke(t8099, NM(317), SITE(5236), t8100, uint32_t(1)); }); });
(void)({ const Value t8101 = base10_12037; set(ctx_12009, NM(30), t8101, SITE(5237)); t8101; });
if (truthy(get(P15_12026, NM(595), SITE(5238)))) {
{
(void)({ const Value t8102 = ctx_12009; invoke(t8102, NM(35), SITE(5239), nullptr, uint32_t(0)); });
(void)({ const Value t8103 = ctx_12009; ({ const Value t8104[] = {Value(l_12124), h4_12126}; invoke(t8103, NM(201), SITE(5240), t8104, uint32_t(2)); }); });
(void)({ const Value t8105 = ctx_12009; ({ const Value t8106[] = {Value(1.0), Value((-1.0))}; invoke(t8105, NM(176), SITE(5241), t8106, uint32_t(2)); }); });
(void)({ const Value t8107 = ctx_12009; ({ const Value t8108[] = {f543(P15_12026, w_12125, h4_12126), Value(0.0), Value(0.0), Value(w_12125), h4_12126}; invoke(t8107, NM(47), SITE(5242), t8108, uint32_t(5)); }); });
(void)({ const Value t8109 = ctx_12009; invoke(t8109, NM(40), SITE(5243), nullptr, uint32_t(0)); });
double f4_12127 = (num(({ const Value t8110[] = {({ const Value t8111[] = {TX(386)}; call(tone3_12027, undefined, t8111, uint32_t(1)); })}; call(G.lumOf_985, undefined, t8110, uint32_t(1)); })) / 0.502);
if ((f4_12127 < 0.99)) {
{
(void)({ const Value t8112 = glue({TX(437), Value((1.0 - f4_12127)), TX(22)}); set(ctx_12009, NM(27), t8112, SITE(5244)); t8112; });
(void)({ const Value t8113 = ctx_12009; ({ const Value t8114[] = {Value(l_12124), Value(0.0), Value(w_12125), h4_12126}; invoke(t8113, NM(46), SITE(5245), t8114, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t8116 = ({ const Value t8115[] = {get(P15_12026, NM(13), SITE(5246))}; call(tone3_12027, undefined, t8115, uint32_t(1)); }); set(ctx_12009, NM(27), t8116, SITE(5247)); t8116; });
Value Y2_12128 = ({ const Value t8117 = get(d_12016, NM(583), SITE(5248)); truthy(t8117) ? t8117 : Value((num(get(d_12016, NM(455), SITE(5249))) * 0.56)); });
(void)({ const Value t8118 = ctx_12009; invoke(t8118, NM(180), SITE(5250), nullptr, uint32_t(0)); });
if (truthy(get(p_12017, NM(20), SITE(5251)))) {
(void)({ const Value t8119 = ctx_12009; ({ const Value t8120[] = {get(p_12017, NM(20), SITE(5252))}; invoke(t8119, NM(182), SITE(5253), t8120, uint32_t(1)); }); });
} else {
if (truthy(get(P15_12026, NM(651), SITE(5254)))) {
{
(void)({ const Value t8121 = ctx_12009; ({ const Value t8122[] = {Value(l_12124), Value((num(Y2_12128) * 0.2))}; invoke(t8121, NM(187), SITE(5255), t8122, uint32_t(2)); }); });
(void)({ const Value t8123 = ctx_12009; ({ const Value t8124[] = {Value((l_12124 + (w_12125 * 0.42))), Value((num(Y2_12128) * 0.2))}; invoke(t8123, NM(186), SITE(5256), t8124, uint32_t(2)); }); });
(void)({ const Value t8125 = ctx_12009; ({ const Value t8126[] = {Value((l_12124 + (w_12125 * 0.62))), h4_12126}; invoke(t8125, NM(186), SITE(5257), t8126, uint32_t(2)); }); });
(void)({ const Value t8127 = ctx_12009; ({ const Value t8128[] = {Value(l_12124), h4_12126}; invoke(t8127, NM(186), SITE(5258), t8128, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t8129 = ctx_12009; ({ const Value t8130[] = {Value(l_12124), Y2_12128, Value(w_12125), h4_12126}; invoke(t8129, NM(245), SITE(5259), t8130, uint32_t(4)); }); });
for (Walk t8131(({ const Value t8133 = get(d_12016, NM(690), SITE(5260)); truthy(t8133) ? t8133 : Value(array()); })); t8131.next();) { const Value t8132 = listOf(t8131.now()); Value a3_12129 = element(t8132, 0.0); Value b2_12130 = element(t8132, 1.0); Value y2_12131 = element(t8132, 2.0);
(void)({ const Value t8134 = ctx_12009; ({ const Value t8135[] = {a3_12129, y2_12131, Value((num(b2_12130) - num(a3_12129))), Value((num(Y2_12128) - num(y2_12131)))}; invoke(t8134, NM(245), SITE(5261), t8135, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t8136 = ctx_12009; invoke(t8136, NM(182), SITE(5262), nullptr, uint32_t(0)); });
(void)({ Value t8138; t8138 = ({ const Value t8139 = get(P15_12026, NM(463), SITE(5263)); if (t8139.none()) goto L8137; ({ const Value t8140[] = {Value(function(w642, "", 2, {p_12017, tone3_12027, ctx_12009}, 2))}; invoke(t8139, NM(21), SITE(5264), t8140, uint32_t(1)); }); }); L8137: t8138; });
}
}
(void)({ const Value t8141 = ctx_12009; invoke(t8141, NM(40), SITE(5265), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8143 = ({ const Value t8142 = whole3_12115; !truthy(t8142) ? t8142 : get(P15_12026, NM(691), SITE(5266)); }); !truthy(t8143) ? t8143 : get(p_12017, NM(691), SITE(5267)); }))) {
{
(void)({ const Value t8144 = ctx_12009; invoke(t8144, NM(35), SITE(5268), nullptr, uint32_t(0)); });
(void)({ const Value t8145 = ctx_12009; ({ const Value t8146[] = {q2_12114}; invoke(t8145, NM(317), SITE(5269), t8146, uint32_t(1)); }); });
(void)({ const Value t8147 = base10_12037; set(ctx_12009, NM(30), t8147, SITE(5270)); t8147; });
(void)({ const Value t8149 = ({ const Value t8148[] = {get(P15_12026, NM(691), SITE(5271))}; call(tone3_12027, undefined, t8148, uint32_t(1)); }); set(ctx_12009, NM(27), t8149, SITE(5272)); t8149; });
(void)({ const Value t8150 = ctx_12009; ({ const Value t8151[] = {get(p_12017, NM(691), SITE(5273))}; invoke(t8150, NM(182), SITE(5274), t8151, uint32_t(1)); }); });
(void)({ const Value t8152 = ctx_12009; invoke(t8152, NM(40), SITE(5275), nullptr, uint32_t(0)); });
}
}
Value m3_12116 = (truthy(({ const Value t8166 = ({ const bool t8165 = (!truthy(whole3_12115) || !truthy(lv_12022)); t8165 ? Value(t8165) : get(o_12014, NM(138), SITE(5293)); }); truthy(t8166) ? t8166 : Value((px3_12019 <= 56.0)); })) ? null : (truthy(({ const Value t8164 = get(o_12014, NM(585), SITE(5291)); !truthy(t8164) ? t8164 : get(d_12016, NM(242), SITE(5292)); })) ? ({ double t8154 = Jmin(3.0, (1500.0 / num(get(d_12016, NM(59), SITE(5276))))); Value t8155 = ({ const Value t8153 = get(d_12016, NM(692), SITE(5277)); truthy(t8153) ? t8153 : Value(((less(get(d_12016, NM(59), SITE(5278)), Value(800.0), 1) && !truthy(get(d_12016, NM(594), SITE(5279)))) ? 3.0 : 1.0)); }); f541(q2_12114, d_12016, t8154, t8155, (truthy(get(d_12016, NM(594), SITE(5281))) ? 0.8 : (truthy(get(d_12016, NM(692), SITE(5280))) ? 0.72 : 1.0))); }) : ({ const Value t8163 = ({ const Value t8156 = get(o_12014, NM(585), SITE(5282)); truthy(t8156) ? t8156 : Value((!truthy(get(d_12016, NM(242), SITE(5283))) && !truthy(get(a2_12015, NM(399), SITE(5284))))); }); !truthy(t8163) ? t8163 : ({ Value t8160 = ({ const Value t8157[] = {i_12010}; call(G.lowOf_981, undefined, t8157, uint32_t(1)); }); double t8161 = (truthy(get(o_12014, NM(585), SITE(5287))) ? 3.0 : (((px3_12019 * num(({ const Value t8158 = get(global(NM(693), SITE(5285)), NM(694), SITE(5286)); truthy(t8158) ? t8158 : Value(1.0); }))) > 560.0) ? 1.8 : 1.2)); Value t8162 = ({ const Value t8159 = get(o_12014, NM(585), SITE(5288)); truthy(t8159) ? t8159 : get(o_12014, NM(695), SITE(5289)); }); f529(i_12010, d_12016, p_12017, t8160, t8161, t8162, get(o_12014, NM(585), SITE(5290))); }); }))); double f3_12117 = (truthy(m3_12116) ? (Jmin(1.0, ((px3_12019 - 56.0) / 16.0)) * num(get(m3_12116, NM(132), SITE(5294)))) : 0.0);
if ((f3_12117 < 1.0)) {
(void)f639(q2_12114, (1.0 - f3_12117), ctx_12009, topL_12040, footL_12041, P15_12026, o_12014, rgb11_12047, lum2_12030, base10_12037);
}
if ((f3_12117 > 0.0)) {
(void)f640(m3_12116, f3_12117, ctx_12009, base10_12037, o_12014, P15_12026, sun_12031, lum2_12030);
}
if (truthy(({ const Value t8167 = whole3_12115; !truthy(t8167) ? t8167 : element(lit7_12044, 1.0); }))) {
{
const Value t8168 = listOf(element(lit7_12044, 1.0)); Value lx2_12134 = element(t8168, 0.0); Value ly2_12135 = element(t8168, 1.0); Value a__12136 = element(t8168, 2.0); Value c2_12137 = element(t8168, 4.0); Value X02_12138 = element(get(d_12016, NM(533), SITE(5295)), 0.0); Value X12_12139 = element(get(d_12016, NM(533), SITE(5296)), 1.0); double x__12140 = (num(add(X02_12138, X12_12139)) / 2.0); double y__12141 = (num(add(topL_12040, footL_12041)) / 2.0); double h__12142 = ({ double t8169 = ((std::fabs(num(lx2_12134)) * (num(X12_12139) - num(X02_12138))) / 2.0); (t8169 + ((std::fabs(num(ly2_12135)) * (num(topL_12040) - num(footL_12041))) / 2.0)); }); Value g2_12143 = ({ const Value t8170 = ctx_12009; ({ const Value t8171[] = {Value((x__12140 + (num(lx2_12134) * h__12142))), Value((y__12141 + (num(ly2_12135) * h__12142))), Value((x__12140 - (num(lx2_12134) * h__12142))), Value((y__12141 - (num(ly2_12135) * h__12142)))}; invoke(t8170, NM(295), SITE(5297), t8171, uint32_t(4)); }); }); Value n3_12144 = ({ const Value t8174 = ({ const Value t8172 = c2_12137; ({ const Value t8173[] = {regex(TX(384), "gi")}; invoke(t8172, NM(598), SITE(5298), t8173, uint32_t(1)); }); }); ({ const Value t8175[] = {Value(function(w643, "", 1, {}, 2))}; invoke(t8174, NM(16), SITE(5299), t8175, uint32_t(1)); }); });
for (Walk t8176(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.45), Value(0.09)}), listed({Value(0.75), Value(0.0)})})); t8176.next();) { const Value t8177 = listOf(t8176.now()); Value t_12146 = element(t8177, 0.0); Value v2_12147 = element(t8177, 1.0);
(void)({ const Value t8178 = g2_12143; ({ const Value t8179[] = {t_12146, glue({TX(94), n3_12144, TX(1), Value(({ double t8180 = (num(v2_12147) * num(a__12136)); (t8180 * (0.35 + (0.65 * num(lum2_12030)))); })), TX(22)})}; invoke(t8178, NM(45), SITE(5300), t8179, uint32_t(2)); }); });
}
(void)({ const Value t8181 = base10_12037; set(ctx_12009, NM(30), t8181, SITE(5301)); t8181; });
(void)({ const Value t8182 = g2_12143; set(ctx_12009, NM(27), t8182, SITE(5302)); t8182; });
(void)({ const Value t8183 = ctx_12009; ({ const Value t8184[] = {q2_12114}; invoke(t8183, NM(182), SITE(5303), t8184, uint32_t(1)); }); });
}
}
if (((!truthy(whole3_12115) || !truthy(lv_12022)) || (f3_12117 >= 1.0))) {
return undefined;
}
(void)({ const Value t8185 = ctx_12009; invoke(t8185, NM(35), SITE(5304), nullptr, uint32_t(0)); });
(void)({ const Value t8186 = ctx_12009; ({ const Value t8187[] = {q2_12114}; invoke(t8186, NM(317), SITE(5305), t8187, uint32_t(1)); }); });
double N8_12118 = (equal(lv_12022, Value(2.0)) ? 12.0 : 3.0); Value g_12119 = ({ const Value t8188 = ctx_12009; ({ const Value t8189[] = {Value(0.0), topL_12040, Value(0.0), Value((truthy(get(d_12016, NM(242), SITE(5307))) ? (num(topL_12040) - ((num(topL_12040) - num(footL_12041)) * 0.5)) : (num(get(d_12016, NM(455), SITE(5306))) * 0.54)))}; invoke(t8188, NM(295), SITE(5308), t8189, uint32_t(4)); }); }); double v_12120 = (({ double t8191 = ({ double t8190 = (truthy(get(P15_12026, NM(688), SITE(5310))) ? 0.16 : (truthy(get(o_12014, NM(585), SITE(5309))) ? 0.46 : 0.26)); (t8190 * (less(lum2_12030, Value(0.2), 0) ? 0.7 : 1.0)); }); (t8191 * (truthy(get(d_12016, NM(242), SITE(5311))) ? 0.5 : 1.0)); }) / N8_12118);
(void)({ const Value t8192 = g_12119; ({ const Value t8193[] = {Value(0.0), glue({TX(94), rgb11_12047, TX(1), Value(v_12120), TX(22)})}; invoke(t8192, NM(45), SITE(5312), t8193, uint32_t(2)); }); });
(void)({ const Value t8194 = g_12119; ({ const Value t8195[] = {Value(0.6), glue({TX(94), rgb11_12047, TX(1), Value((v_12120 * 0.7)), TX(22)})}; invoke(t8194, NM(45), SITE(5313), t8195, uint32_t(2)); }); });
(void)({ const Value t8196 = g_12119; ({ const Value t8197[] = {Value(1.0), TX(438)}; invoke(t8196, NM(45), SITE(5314), t8197, uint32_t(2)); }); });
(void)({ const Value t8198 = g_12119; set(ctx_12009, NM(179), t8198, SITE(5315)); t8198; });
(void)({ const double t8199 = (num(base10_12037) * (1.0 - f3_12117)); set(ctx_12009, NM(30), Value(t8199), SITE(5316)); t8199; });
{ double e_12148 = 1.0;
for (; (e_12148 <= N8_12118); (e_12148 = (e_12148 + 1.0))) {
{
(void)({ const double t8202 = (({ double t8201 = (truthy(get(d_12016, NM(242), SITE(5317))) ? 7.0 : 18.0); (t8201 * e_12148); }) / N8_12118); set(ctx_12009, NM(183), Value(t8202), SITE(5318)); t8202; });
(void)({ const Value t8203 = ctx_12009; ({ const Value t8204[] = {q2_12114}; invoke(t8203, NM(184), SITE(5319), t8204, uint32_t(1)); }); });
}
} }
if (truthy(get(d_12016, NM(242), SITE(5320)))) {
{
(void)({ const Value t8205 = ctx_12009; invoke(t8205, NM(40), SITE(5321), nullptr, uint32_t(0)); });
return undefined;
}
}
Value Y_12121 = ({ const Value t8206[] = {i_12010}; call(G.lowOf_981, undefined, t8206, uint32_t(1)); }); double M7_12122 = (equal(lv_12022, Value(2.0)) ? 8.0 : 3.0); Value b_12123 = ({ const Value t8207 = ctx_12009; ({ const Value t8208[] = {Value(0.0), add(Y_12121, Value(((num(get(d_12016, NM(455), SITE(5322))) - num(Y_12121)) * 0.5))), Value(0.0), Y_12121}; invoke(t8207, NM(295), SITE(5323), t8208, uint32_t(4)); }); });
(void)({ const Value t8209 = b_12123; ({ const Value t8210[] = {Value(0.0), TX(439)}; invoke(t8209, NM(45), SITE(5324), t8210, uint32_t(2)); }); });
(void)({ const Value t8211 = b_12123; ({ const Value t8212[] = {Value(0.6), glue({TX(434), Value((0.5 / M7_12122)), TX(22)})}; invoke(t8211, NM(45), SITE(5325), t8212, uint32_t(2)); }); });
(void)({ const Value t8213 = b_12123; ({ const Value t8214[] = {Value(1.0), glue({TX(434), Value((0.9 / M7_12122)), TX(22)})}; invoke(t8213, NM(45), SITE(5326), t8214, uint32_t(2)); }); });
(void)({ const Value t8215 = b_12123; set(ctx_12009, NM(179), t8215, SITE(5327)); t8215; });
{ double e_12149 = 1.0;
for (; (e_12149 <= M7_12122); (e_12149 = (e_12149 + 1.0))) {
{
(void)({ const double t8217 = ((15.0 * e_12149) / M7_12122); set(ctx_12009, NM(183), Value(t8217), SITE(5328)); t8217; });
(void)({ const Value t8218 = ctx_12009; ({ const Value t8219[] = {q2_12114}; invoke(t8218, NM(184), SITE(5329), t8219, uint32_t(1)); }); });
}
} }
(void)({ const Value t8220 = ctx_12009; invoke(t8220, NM(40), SITE(5330), nullptr, uint32_t(0)); });
return undefined;
}
// rimOf2 26843
Value f660(Value sp_12233, Value m3_12234, Value roll4_12036, Value dir_12018, Value base10_12037, Value ctx_12009, Value o_12014, Value tone3_12027, Value lv_12022, double fin2_12024, Value P15_12026) { Globals& G = *now_; 
double back5_12235 = (num(roll4_12036) * num(dir_12018));
(void)({ const Value t8561 = base10_12037; set(ctx_12009, NM(30), t8561, SITE(5607)); t8561; });
(void)({ const Value t8562 = ctx_12009; invoke(t8562, NM(180), SITE(5608), nullptr, uint32_t(0)); });
(void)({ const Value t8563 = ctx_12009; ({ const Value t8564[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU12_942)}; invoke(t8563, NM(196), SITE(5609), t8564, uint32_t(5)); }); });
(void)({ const Value t8565 = G.VOID_947; set(ctx_12009, NM(27), t8565, SITE(5610)); t8565; });
(void)({ const Value t8566 = ctx_12009; invoke(t8566, NM(182), SITE(5611), nullptr, uint32_t(0)); });
if (({ Value t8567 = get(o_12014, NM(322), SITE(5612)); !equal(t8567, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t8569 = ({ const Value t8568[] = {TX(474)}; call(tone3_12027, undefined, t8568, uint32_t(1)); }); set(ctx_12009, NM(179), t8569, SITE(5613)); t8569; });
(void)({ const double t8570 = 0.12; set(ctx_12009, NM(183), Value(t8570), SITE(5614)); t8570; });
(void)({ const Value t8571 = ctx_12009; invoke(t8571, NM(180), SITE(5615), nullptr, uint32_t(0)); });
(void)({ const Value t8572 = ctx_12009; ({ const Value t8573[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.0), Value(G.TAU12_942)}; invoke(t8572, NM(196), SITE(5616), t8573, uint32_t(5)); }); });
(void)({ const Value t8574 = ctx_12009; invoke(t8574, NM(184), SITE(5617), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(sp_12233, NM(626), SITE(5618)))) {
{
double C6_12237 = (({ Value t8575 = element(get(get(sp_12233, NM(626), SITE(5619)), NM(703), SITE(5620)), 0.0); (num(t8575) * G.TAU12_942); }) / 360.0);
(void)({ const Value t8577 = ({ const Value t8576[] = {TX(475)}; call(tone3_12027, undefined, t8576, uint32_t(1)); }); set(ctx_12009, NM(27), t8577, SITE(5621)); t8577; });
(void)({ const Value t8578 = ctx_12009; invoke(t8578, NM(180), SITE(5622), nullptr, uint32_t(0)); });
(void)({ const Value t8579 = ctx_12009; ({ const Value t8580[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU12_942)}; invoke(t8579, NM(196), SITE(5623), t8580, uint32_t(5)); }); });
(void)({ const Value t8581 = ctx_12009; invoke(t8581, NM(182), SITE(5624), nullptr, uint32_t(0)); });
if (truthy(({ const Value t8582 = get(o_12014, NM(585), SITE(5625)); !truthy(t8582) ? t8582 : get(ctx_12009, NM(702), SITE(5626)); }))) {
{
(void)({ const Value t8583 = f656((back5_12235 + 0.7), 0.12, ctx_12009); set(ctx_12009, NM(27), t8583, SITE(5627)); t8583; });
(void)({ const Value t8584 = ctx_12009; invoke(t8584, NM(182), SITE(5628), nullptr, uint32_t(0)); });
}
}
if (equal(lv_12022, Value(2.0))) {
{
(void)({ const Value t8586 = ({ const Value t8585[] = {TX(476)}; call(tone3_12027, undefined, t8585, uint32_t(1)); }); set(ctx_12009, NM(27), t8586, SITE(5629)); t8586; });
(void)({ const Value t8587 = ctx_12009; invoke(t8587, NM(180), SITE(5630), nullptr, uint32_t(0)); });
{ double k2_12239 = 0.0;
for (; (k2_12239 < 72.0); (k2_12239 = (k2_12239 + 1.0))) {
{
Value R5_12240 = ({ Value t8589 = listed({Value(0.44), Value(0.52), Value(0.6), Value(0.66)}); element(t8589, Jmod(k2_12239, 4.0)); }); double t_12241 = (({ double t8590 = k2_12239; (t8590 * G.TAU12_942); }) / 72.0);
(void)({ const Value t8591 = ctx_12009; ({ const Value t8592[] = {Value(((num(R5_12240) * std::cos(t_12241)) + 0.009)), Value((num(R5_12240) * std::sin(t_12241)))}; invoke(t8591, NM(187), SITE(5631), t8592, uint32_t(2)); }); });
(void)({ const Value t8593 = ctx_12009; ({ const Value t8594[] = {Value((num(R5_12240) * std::cos(t_12241))), Value((num(R5_12240) * std::sin(t_12241))), Value(0.009), Value(0.0), Value(G.TAU12_942)}; invoke(t8593, NM(196), SITE(5632), t8594, uint32_t(5)); }); });
}
} }
(void)({ const double t8595 = (num(base10_12037) * fin2_12024); set(ctx_12009, NM(30), Value(t8595), SITE(5633)); t8595; });
(void)({ const Value t8596 = ctx_12009; invoke(t8596, NM(182), SITE(5634), nullptr, uint32_t(0)); });
(void)({ const Value t8597 = base10_12037; set(ctx_12009, NM(30), t8597, SITE(5635)); t8597; });
}
}
(void)({ const Value t8599 = ({ const Value t8598[] = {TX(477)}; call(tone3_12027, undefined, t8598, uint32_t(1)); }); set(ctx_12009, NM(27), t8599, SITE(5636)); t8599; });
(void)({ const Value t8600 = ctx_12009; invoke(t8600, NM(180), SITE(5637), nullptr, uint32_t(0)); });
(void)({ const Value t8601 = ctx_12009; ({ const Value t8602[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU12_942)}; invoke(t8601, NM(196), SITE(5638), t8602, uint32_t(5)); }); });
(void)({ const Value t8603 = ctx_12009; invoke(t8603, NM(182), SITE(5639), nullptr, uint32_t(0)); });
(void)({ const Value t8604 = ctx_12009; invoke(t8604, NM(35), SITE(5640), nullptr, uint32_t(0)); });
(void)({ const Value t8605 = ctx_12009; ({ const Value t8606[] = {Value(((back5_12235 + (less(dir_12018, Value(0.0), 0) ? 0.0 : 0.0)) + C6_12237))}; invoke(t8605, NM(650), SITE(5641), t8606, uint32_t(1)); }); });
(void)({ const Value t8607 = TX(320); set(ctx_12009, NM(178), t8607, SITE(5642)); t8607; });

(void)({ const Value t8608 = TX(91); set(ctx_12009, NM(177), t8608, SITE(5643)); t8608; });
(void)f661(0.5, 0.775, 0.74, TX(389), MISSING, ctx_12009, tone3_12027, base10_12037);
(void)f661(0.6, 0.755, 0.71, ({ const Value t8609[] = {get(P15_12026, NM(666), SITE(5644)), TX(436), Value(0.3)}; call(G.mix4_975, undefined, t8609, uint32_t(3)); }), MISSING, ctx_12009, tone3_12027, base10_12037);
(void)f661(0.515, 0.755, 0.56, get(P15_12026, NM(666), SITE(5645)), MISSING, ctx_12009, tone3_12027, base10_12037);
(void)f661(0.7, 0.755, 0.53, ({ const Value t8610[] = {get(P15_12026, NM(666), SITE(5646)), TX(383), Value(0.45)}; call(G.mix4_975, undefined, t8610, uint32_t(3)); }), MISSING, ctx_12009, tone3_12027, base10_12037);
(void)f661(0.515, 0.56, 0.53, ({ const Value t8611[] = {get(P15_12026, NM(666), SITE(5647)), TX(436), Value(0.42)}; call(G.mix4_975, undefined, t8611, uint32_t(3)); }), MISSING, ctx_12009, tone3_12027, base10_12037);
if (equal(lv_12022, Value(2.0))) {
{
for (Walk t8612(listed({Value((-0.4)), Value((-0.13)), Value(0.13), Value(0.4)})); t8612.next();) { Value e_12247 = t8612.now();
{
(void)({ const Value t8613 = ctx_12009; invoke(t8613, NM(180), SITE(5648), nullptr, uint32_t(0)); });
(void)({ const Value t8614 = ctx_12009; ({ const Value t8615[] = {Value((0.6 * std::cos(num(e_12247)))), Value((0.6 * std::sin(num(e_12247)))), Value(0.062), Value(0.0), Value(G.TAU12_942)}; invoke(t8614, NM(196), SITE(5649), t8615, uint32_t(5)); }); });
(void)({ const Value t8618 = ({ const Value t8616[] = {({ const Value t8617[] = {get(P15_12026, NM(666), SITE(5650)), TX(436), Value(0.2)}; call(G.mix4_975, undefined, t8617, uint32_t(3)); })}; call(tone3_12027, undefined, t8616, uint32_t(1)); }); set(ctx_12009, NM(27), t8618, SITE(5651)); t8618; });
(void)({ const double t8619 = ((num(base10_12037) * fin2_12024) * 0.8); set(ctx_12009, NM(30), Value(t8619), SITE(5652)); t8619; });
(void)({ const Value t8620 = ctx_12009; invoke(t8620, NM(182), SITE(5653), nullptr, uint32_t(0)); });
(void)({ const Value t8621 = ctx_12009; invoke(t8621, NM(180), SITE(5654), nullptr, uint32_t(0)); });
(void)({ const Value t8622 = ctx_12009; ({ const Value t8623[] = {Value((0.608 * std::cos(num(e_12247)))), Value((0.608 * std::sin(num(e_12247)))), Value(0.046), Value(0.0), Value(G.TAU12_942)}; invoke(t8622, NM(196), SITE(5655), t8623, uint32_t(5)); }); });
(void)({ const Value t8626 = ({ const Value t8624[] = {({ const Value t8625[] = {get(P15_12026, NM(666), SITE(5656)), TX(383), Value(0.18)}; call(G.mix4_975, undefined, t8625, uint32_t(3)); })}; call(tone3_12027, undefined, t8624, uint32_t(1)); }); set(ctx_12009, NM(27), t8626, SITE(5657)); t8626; });
(void)({ const Value t8627 = ctx_12009; invoke(t8627, NM(182), SITE(5658), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8629 = ({ const Value t8628[] = {TX(389)}; call(tone3_12027, undefined, t8628, uint32_t(1)); }); set(ctx_12009, NM(27), t8629, SITE(5659)); t8629; });
for (Walk t8630(listed({Value((-0.63)), Value(0.63)})); t8630.next();) { Value e_12248 = t8630.now();
{
(void)({ const Value t8631 = ctx_12009; invoke(t8631, NM(180), SITE(5660), nullptr, uint32_t(0)); });
(void)({ const Value t8632 = ctx_12009; ({ const Value t8633[] = {Value((0.68 * std::cos(num(e_12248)))), Value((0.68 * std::sin(num(e_12248)))), Value(0.024), Value(0.0), Value(G.TAU12_942)}; invoke(t8632, NM(196), SITE(5661), t8633, uint32_t(5)); }); });
(void)({ const Value t8634 = ctx_12009; invoke(t8634, NM(182), SITE(5662), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t8635 = base10_12037; set(ctx_12009, NM(30), t8635, SITE(5663)); t8635; });
(void)({ const Value t8636 = ctx_12009; invoke(t8636, NM(40), SITE(5664), nullptr, uint32_t(0)); });
(void)({ const Value t8637 = TX(91); set(ctx_12009, NM(178), t8637, SITE(5665)); t8637; });
}
} else {
if (truthy(({ const Value t8638 = element(sp_12233, 3.0); truthy(t8638) ? t8638 : element(sp_12233, 4.0); }))) {
{
(void)({ const Value t8640 = ({ const Value t8639[] = {TX(478)}; call(tone3_12027, undefined, t8639, uint32_t(1)); }); set(ctx_12009, NM(27), t8640, SITE(5666)); t8640; });
(void)({ const Value t8641 = ctx_12009; invoke(t8641, NM(180), SITE(5667), nullptr, uint32_t(0)); });
(void)({ const Value t8642 = ctx_12009; ({ const Value t8643[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU12_942)}; invoke(t8642, NM(196), SITE(5668), t8643, uint32_t(5)); }); });
(void)({ const Value t8644 = ctx_12009; invoke(t8644, NM(182), SITE(5669), nullptr, uint32_t(0)); });
if (truthy(({ const Value t8645 = get(o_12014, NM(585), SITE(5670)); !truthy(t8645) ? t8645 : get(ctx_12009, NM(702), SITE(5671)); }))) {
{
(void)({ const Value t8646 = f656((back5_12235 + 0.7), 0.8, ctx_12009); set(ctx_12009, NM(27), t8646, SITE(5672)); t8646; });
(void)({ const Value t8647 = ctx_12009; invoke(t8647, NM(182), SITE(5673), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8649 = ({ const Value t8648[] = {TX(479)}; call(tone3_12027, undefined, t8648, uint32_t(1)); }); set(ctx_12009, NM(27), t8649, SITE(5674)); t8649; });
(void)({ const Value t8650 = ctx_12009; invoke(t8650, NM(180), SITE(5675), nullptr, uint32_t(0)); });
(void)({ const Value t8651 = ctx_12009; ({ const Value t8652[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU12_942)}; invoke(t8651, NM(196), SITE(5676), t8652, uint32_t(5)); }); });
(void)({ const Value t8653 = ctx_12009; invoke(t8653, NM(182), SITE(5677), nullptr, uint32_t(0)); });
(void)({ const Value t8654 = ctx_12009; invoke(t8654, NM(35), SITE(5678), nullptr, uint32_t(0)); });
(void)({ const Value t8655 = ctx_12009; ({ const Value t8656[] = {Value(back5_12235)}; invoke(t8655, NM(650), SITE(5679), t8656, uint32_t(1)); }); });
(void)({ const Value t8658 = ({ const Value t8657[] = {get(P15_12026, NM(666), SITE(5680))}; call(tone3_12027, undefined, t8657, uint32_t(1)); }); set(ctx_12009, NM(179), t8658, SITE(5681)); t8658; });
(void)({ const Value t8659 = TX(320); set(ctx_12009, NM(178), t8659, SITE(5682)); t8659; });
(void)({ const double t8660 = 0.24; set(ctx_12009, NM(183), Value(t8660), SITE(5683)); t8660; });
(void)({ const Value t8661 = ctx_12009; invoke(t8661, NM(180), SITE(5684), nullptr, uint32_t(0)); });
(void)({ const Value t8662 = ctx_12009; ({ const Value t8663[] = {Value(0.0), Value(0.0), Value(0.6), Value(2.55), Value(3.65)}; invoke(t8662, NM(196), SITE(5685), t8663, uint32_t(5)); }); });
(void)({ const Value t8664 = ctx_12009; invoke(t8664, NM(184), SITE(5686), nullptr, uint32_t(0)); });
(void)({ const Value t8665 = ctx_12009; invoke(t8665, NM(40), SITE(5687), nullptr, uint32_t(0)); });
(void)({ const Value t8666 = TX(91); set(ctx_12009, NM(178), t8666, SITE(5688)); t8666; });
}
}
}
}
Value g_12236 = ({ const Value t8667 = ctx_12009; ({ const Value t8668[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t8667, NM(44), SITE(5689), t8668, uint32_t(6)); }); });
(void)({ const Value t8669 = g_12236; ({ const Value t8670[] = {Value(0.0), ({ const Value t8671[] = {({ const Value t8672[] = {m3_12234, TX(436), Value(0.3)}; call(G.mix4_975, undefined, t8672, uint32_t(3)); })}; call(tone3_12027, undefined, t8671, uint32_t(1)); })}; invoke(t8669, NM(45), SITE(5690), t8670, uint32_t(2)); }); });
(void)({ const Value t8673 = g_12236; ({ const Value t8674[] = {Value(0.35), ({ const Value t8675[] = {m3_12234}; call(tone3_12027, undefined, t8675, uint32_t(1)); })}; invoke(t8673, NM(45), SITE(5691), t8674, uint32_t(2)); }); });
(void)({ const Value t8676 = g_12236; ({ const Value t8677[] = {Value(0.82), ({ const Value t8678[] = {({ const Value t8679[] = {m3_12234, TX(436), Value(0.18)}; call(G.mix4_975, undefined, t8679, uint32_t(3)); })}; call(tone3_12027, undefined, t8678, uint32_t(1)); })}; invoke(t8676, NM(45), SITE(5692), t8677, uint32_t(2)); }); });
(void)({ const Value t8680 = g_12236; ({ const Value t8681[] = {Value(0.93), ({ const Value t8682[] = {({ const Value t8683[] = {m3_12234, TX(383), Value(0.28)}; call(G.mix4_975, undefined, t8683, uint32_t(3)); })}; call(tone3_12027, undefined, t8682, uint32_t(1)); })}; invoke(t8680, NM(45), SITE(5693), t8681, uint32_t(2)); }); });
(void)({ const Value t8684 = g_12236; ({ const Value t8685[] = {Value(1.0), ({ const Value t8686[] = {({ const Value t8687[] = {m3_12234, TX(436), Value(0.4)}; call(G.mix4_975, undefined, t8687, uint32_t(3)); })}; call(tone3_12027, undefined, t8686, uint32_t(1)); })}; invoke(t8684, NM(45), SITE(5694), t8685, uint32_t(2)); }); });
if (truthy(element(sp_12233, 4.0))) {
{
(void)({ const Value t8688 = g_12236; set(ctx_12009, NM(179), t8688, SITE(5695)); t8688; });
(void)({ const Value t8689 = TX(320); set(ctx_12009, NM(178), t8689, SITE(5696)); t8689; });
(void)({ const Value t8690 = element(sp_12233, 4.0); set(ctx_12009, NM(183), t8690, SITE(5697)); t8690; });
(void)({ const Value t8691 = ctx_12009; ({ const Value t8692[] = {element(sp_12233, 0.0)}; invoke(t8691, NM(184), SITE(5698), t8692, uint32_t(1)); }); });
(void)({ const double t8693 = 0.11; set(ctx_12009, NM(183), Value(t8693), SITE(5699)); t8693; });
(void)({ const Value t8694 = ctx_12009; invoke(t8694, NM(180), SITE(5700), nullptr, uint32_t(0)); });
(void)({ const Value t8695 = ctx_12009; ({ const Value t8696[] = {Value(0.0), Value(0.0), Value(0.945), Value(0.0), Value(G.TAU12_942)}; invoke(t8695, NM(196), SITE(5701), t8696, uint32_t(5)); }); });
(void)({ const Value t8697 = ctx_12009; invoke(t8697, NM(184), SITE(5702), nullptr, uint32_t(0)); });
(void)({ const Value t8698 = TX(91); set(ctx_12009, NM(178), t8698, SITE(5703)); t8698; });
(void)({ const Value t8701 = ({ const Value t8699[] = {({ const Value t8700[] = {m3_12234, TX(436), Value(0.25)}; call(G.mix4_975, undefined, t8700, uint32_t(3)); })}; call(tone3_12027, undefined, t8699, uint32_t(1)); }); set(ctx_12009, NM(27), t8701, SITE(5704)); t8701; });
(void)({ const Value t8702 = ctx_12009; invoke(t8702, NM(180), SITE(5705), nullptr, uint32_t(0)); });
(void)({ const Value t8703 = ctx_12009; ({ const Value t8704[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.0), Value(G.TAU12_942)}; invoke(t8703, NM(196), SITE(5706), t8704, uint32_t(5)); }); });
(void)({ const Value t8705 = ctx_12009; invoke(t8705, NM(182), SITE(5707), nullptr, uint32_t(0)); });
(void)({ const Value t8708 = ({ const Value t8706[] = {({ const Value t8707[] = {m3_12234, TX(436), Value(0.7)}; call(G.mix4_975, undefined, t8707, uint32_t(3)); })}; call(tone3_12027, undefined, t8706, uint32_t(1)); }); set(ctx_12009, NM(27), t8708, SITE(5708)); t8708; });
(void)({ const Value t8709 = ctx_12009; invoke(t8709, NM(180), SITE(5709), nullptr, uint32_t(0)); });
(void)({ const Value t8710 = ctx_12009; ({ const Value t8711[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.0), Value(G.TAU12_942)}; invoke(t8710, NM(196), SITE(5710), t8711, uint32_t(5)); }); });
(void)({ const Value t8712 = ctx_12009; invoke(t8712, NM(182), SITE(5711), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t8713 = g_12236; set(ctx_12009, NM(27), t8713, SITE(5712)); t8713; });
if (truthy(element(sp_12233, 3.0))) {
{
(void)({ const Value t8714 = ctx_12009; ({ const Value t8715[] = {element(sp_12233, 3.0), TX(284)}; invoke(t8714, NM(182), SITE(5713), t8715, uint32_t(2)); }); });
if (truthy(({ const Value t8716 = get(o_12014, NM(585), SITE(5714)); !truthy(t8716) ? t8716 : get(ctx_12009, NM(702), SITE(5715)); }))) {
{
(void)({ const Value t8717 = ctx_12009; invoke(t8717, NM(35), SITE(5716), nullptr, uint32_t(0)); });
(void)({ const Value t8718 = ctx_12009; invoke(t8718, NM(180), SITE(5717), nullptr, uint32_t(0)); });
(void)({ const Value t8719 = ctx_12009; ({ const Value t8720[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU12_942)}; invoke(t8719, NM(196), SITE(5718), t8720, uint32_t(5)); }); });
double hub2_12249 = (truthy(get(sp_12233, NM(626), SITE(5719))) ? 0.1 : 0.3);
(void)({ const Value t8721 = ctx_12009; ({ const Value t8722[] = {Value(hub2_12249), Value(0.0)}; invoke(t8721, NM(187), SITE(5720), t8722, uint32_t(2)); }); });
(void)({ const Value t8723 = ctx_12009; ({ const Value t8724[] = {Value(0.0), Value(0.0), Value(hub2_12249), Value(0.0), Value(G.TAU12_942)}; invoke(t8723, NM(196), SITE(5721), t8724, uint32_t(5)); }); });
(void)({ const Value t8725 = ctx_12009; ({ const Value t8726[] = {TX(284)}; invoke(t8725, NM(317), SITE(5722), t8726, uint32_t(1)); }); });
(void)({ const Value t8729 = f656(back5_12235, ({ Value t8728 = ({ const Value t8727[] = {m3_12234}; call(G.lumOf_985, undefined, t8727, uint32_t(1)); }); (num(t8728) * (truthy(get(sp_12233, NM(626), SITE(5723))) ? 0.6 : 1.0)); }), ctx_12009); set(ctx_12009, NM(27), t8729, SITE(5724)); t8729; });
(void)({ const Value t8730 = ctx_12009; ({ const Value t8731[] = {element(sp_12233, 3.0), TX(284)}; invoke(t8730, NM(182), SITE(5725), t8731, uint32_t(2)); }); });
(void)({ const Value t8732 = ctx_12009; invoke(t8732, NM(40), SITE(5726), nullptr, uint32_t(0)); });
}
}
if (truthy(get(sp_12233, NM(626), SITE(5727)))) {
{
Value S37_12250 = get(sp_12233, NM(626), SITE(5728)); Value up6_12252 = listed({Value(std::sin(back5_12235)), Value(std::cos(back5_12235))});
if (equal(lv_12022, Value(2.0))) {
{
(void)({ const Value t8733 = ctx_12009; invoke(t8733, NM(35), SITE(5729), nullptr, uint32_t(0)); });
(void)({ const Value t8734 = ctx_12009; ({ const Value t8735[] = {element(sp_12233, 3.0), TX(284)}; invoke(t8734, NM(317), SITE(5730), t8735, uint32_t(2)); }); });
(void)({ const Value t8738 = ({ const Value t8736[] = {({ const Value t8737[] = {m3_12234, TX(436), Value(0.62)}; call(G.mix4_975, undefined, t8737, uint32_t(3)); })}; call(tone3_12027, undefined, t8736, uint32_t(1)); }); set(ctx_12009, NM(179), t8738, SITE(5731)); t8738; });
for (Walk t8739(listed({listed({Value(0.05), Value(0.16)}), listed({Value(0.028), Value(0.26)}), listed({Value(0.012), Value(0.5)})})); t8739.next();) { const Value t8740 = listOf(t8739.now()); Value w_12265 = element(t8740, 0.0); Value v_12266 = element(t8740, 1.0);
{
(void)({ const Value t8741 = w_12265; set(ctx_12009, NM(183), t8741, SITE(5732)); t8741; });
(void)({ const double t8742 = ((num(base10_12037) * fin2_12024) * num(v_12266)); set(ctx_12009, NM(30), Value(t8742), SITE(5733)); t8742; });
(void)({ const Value t8743 = ctx_12009; ({ const Value t8744[] = {element(sp_12233, 0.0)}; invoke(t8743, NM(184), SITE(5734), t8744, uint32_t(1)); }); });
}
}
(void)({ const double t8745 = (num(base10_12037) * fin2_12024); set(ctx_12009, NM(30), Value(t8745), SITE(5735)); t8745; });
for (Walk t8746(listed({listed({Value(0.91), Value(0.04), TX(480), Value(0.62)}), listed({Value(0.932), Value(0.012), TX(481), Value(0.6)}), listed({Value(0.862), Value(0.044), TX(383), Value(0.26)}), listed({Value(0.828), Value(0.016), TX(481), Value(0.55)}), listed({Value(0.968), Value(0.045), TX(383), Value(0.45)}), listed({Value(0.994), Value(0.012), TX(480), Value(0.6)})})); t8746.next();) { const Value t8747 = listOf(t8746.now()); Value R6_12267 = element(t8747, 0.0); Value w_12268 = element(t8747, 1.0); Value h4_12269 = element(t8747, 2.0); Value v_12270 = element(t8747, 3.0);
{
(void)({ const Value t8748 = ctx_12009; invoke(t8748, NM(180), SITE(5736), nullptr, uint32_t(0)); });
{ double k2_12271 = 0.0;
for (; (k2_12271 < 5.0); (k2_12271 = (k2_12271 + 1.0))) {
{
double t_12272 = ({ double t8751 = ((G.TAU12_942 / 4.0) - (back5_12235 * 0.0)); (t8751 + (({ double t8750 = k2_12271; (t8750 * G.TAU12_942); }) / 5.0)); }); double e_12273 = 0.0;
(void)({ const Value t8752 = ctx_12009; ({ const Value t8753[] = {Value((num(R6_12267) * std::cos((t_12272 + e_12273)))), Value((num(R6_12267) * std::sin((t_12272 + e_12273))))}; invoke(t8752, NM(187), SITE(5737), t8753, uint32_t(2)); }); });
(void)({ const Value t8754 = ctx_12009; ({ const Value t8755[] = {Value(0.0), Value(0.0), R6_12267, Value((t_12272 + e_12273)), Value(((t_12272 + (G.TAU12_942 / 5.0)) - e_12273))}; invoke(t8754, NM(196), SITE(5738), t8755, uint32_t(5)); }); });
}
} }
(void)({ const Value t8757 = ({ const Value t8756[] = {h4_12269}; call(tone3_12027, undefined, t8756, uint32_t(1)); }); set(ctx_12009, NM(179), t8757, SITE(5739)); t8757; });
(void)({ const Value t8758 = w_12268; set(ctx_12009, NM(183), t8758, SITE(5740)); t8758; });
(void)({ const Value t8759 = TX(320); set(ctx_12009, NM(178), t8759, SITE(5741)); t8759; });
(void)({ const double t8760 = ((num(base10_12037) * fin2_12024) * num(v_12270)); set(ctx_12009, NM(30), Value(t8760), SITE(5742)); t8760; });
(void)({ const Value t8761 = ctx_12009; invoke(t8761, NM(184), SITE(5743), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8762 = TX(91); set(ctx_12009, NM(178), t8762, SITE(5744)); t8762; });
(void)({ const Value t8763 = ctx_12009; invoke(t8763, NM(40), SITE(5745), nullptr, uint32_t(0)); });
(void)({ const double t8764 = (num(base10_12037) * fin2_12024); set(ctx_12009, NM(30), Value(t8764), SITE(5746)); t8764; });
(void)({ const Value t8765 = g_12236; set(ctx_12009, NM(27), t8765, SITE(5747)); t8765; });
(void)({ const Value t8766 = ctx_12009; ({ const Value t8767[] = {get(S37_12250, NM(623), SITE(5748))}; invoke(t8766, NM(182), SITE(5749), t8767, uint32_t(1)); }); });
if (truthy(get(ctx_12009, NM(702), SITE(5750)))) {
{
(void)({ const Value t8769 = f656(back5_12235, (num(({ const Value t8768[] = {m3_12234}; call(G.lumOf_985, undefined, t8768, uint32_t(1)); })) * 0.6), ctx_12009); set(ctx_12009, NM(27), t8769, SITE(5751)); t8769; });
(void)({ const Value t8770 = ctx_12009; ({ const Value t8771[] = {get(S37_12250, NM(623), SITE(5752))}; invoke(t8770, NM(182), SITE(5753), t8771, uint32_t(1)); }); });
}
}
(void)({ const double t8772 = 0.012; set(ctx_12009, NM(183), Value(t8772), SITE(5754)); t8772; });
(void)({ const Value t8775 = ({ const Value t8773[] = {({ const Value t8774[] = {m3_12234, TX(436), Value(0.6)}; call(G.mix4_975, undefined, t8774, uint32_t(3)); })}; call(tone3_12027, undefined, t8773, uint32_t(1)); }); set(ctx_12009, NM(179), t8775, SITE(5755)); t8775; });
(void)({ const double t8776 = ((num(base10_12037) * fin2_12024) * 0.6); set(ctx_12009, NM(30), Value(t8776), SITE(5756)); t8776; });
(void)({ const Value t8777 = ctx_12009; ({ const Value t8778[] = {get(S37_12250, NM(625), SITE(5757))}; invoke(t8777, NM(184), SITE(5758), t8778, uint32_t(1)); }); });
for (Walk t8779(listed({listed({Value(0.042), TX(383), Value(0.2)}), listed({Value(0.013), TX(383), Value(0.55)})})); t8779.next();) { const Value t8780 = listOf(t8779.now()); Value w_12274 = element(t8780, 0.0); Value h4_12275 = element(t8780, 1.0); Value v_12276 = element(t8780, 2.0);
{
(void)({ const Value t8781 = w_12274; set(ctx_12009, NM(183), t8781, SITE(5759)); t8781; });
(void)({ const Value t8783 = ({ const Value t8782[] = {h4_12275}; call(tone3_12027, undefined, t8782, uint32_t(1)); }); set(ctx_12009, NM(179), t8783, SITE(5760)); t8783; });
(void)({ const double t8784 = ((num(base10_12037) * fin2_12024) * num(v_12276)); set(ctx_12009, NM(30), Value(t8784), SITE(5761)); t8784; });
(void)({ const Value t8785 = ctx_12009; ({ const Value t8786[] = {get(S37_12250, NM(624), SITE(5762))}; invoke(t8785, NM(184), SITE(5763), t8786, uint32_t(1)); }); });
}
}
(void)({ const Value t8788 = ({ const Value t8787[] = {TX(481)}; call(tone3_12027, undefined, t8787, uint32_t(1)); }); set(ctx_12009, NM(179), t8788, SITE(5764)); t8788; });
(void)({ const double t8789 = 0.036; set(ctx_12009, NM(183), Value(t8789), SITE(5765)); t8789; });
(void)({ const double t8790 = ((num(base10_12037) * fin2_12024) * 0.3); set(ctx_12009, NM(30), Value(t8790), SITE(5766)); t8790; });
(void)({ const Value t8791 = ctx_12009; invoke(t8791, NM(180), SITE(5767), nullptr, uint32_t(0)); });
{ double k2_12277 = 0.0;
for (; (k2_12277 < 5.0); (k2_12277 = (k2_12277 + 1.0))) {
{
double t_12278 = ({ double t8794 = (G.TAU12_942 / 4.0); (t8794 + (({ double t8793 = k2_12277; (t8793 * G.TAU12_942); }) / 5.0)); });
(void)({ const Value t8795 = ctx_12009; ({ const Value t8796[] = {Value((0.36 * std::cos(t_12278))), Value((0.36 * std::sin(t_12278)))}; invoke(t8795, NM(187), SITE(5768), t8796, uint32_t(2)); }); });
(void)({ const Value t8797 = ctx_12009; ({ const Value t8798[] = {Value((0.21 * std::cos(t_12278))), Value((0.21 * std::sin(t_12278)))}; invoke(t8797, NM(186), SITE(5769), t8798, uint32_t(2)); }); });
}
} }
(void)({ const Value t8799 = ctx_12009; invoke(t8799, NM(184), SITE(5770), nullptr, uint32_t(0)); });
}
}
const Value t8800 = listOf(get(S37_12250, NM(704), SITE(5771))); Value N8_12253 = element(t8800, 0.0); Value R5_12254 = element(t8800, 1.0); Value size3_12255 = element(t8800, 2.0); Value from3_12256 = element(t8800, 3.0);
(void)({ const double t8801 = (num(base10_12037) * (equal(lv_12022, Value(2.0)) ? fin2_12024 : 0.6)); set(ctx_12009, NM(30), Value(t8801), SITE(5772)); t8801; });
{ double k2_12279 = 0.0;
for (; less(Value(k2_12279), N8_12253, 0); (k2_12279 = (k2_12279 + 1.0))) {
{
double t_12280 = (({ Value t8803 = add(from3_12256, Value(((k2_12279 * 360.0) / num(N8_12253)))); (num(t8803) * G.TAU12_942); }) / 360.0); double x2_12281 = ((num(R5_12254) / 100.0) * std::cos(t_12280)); double y2_12282 = ((num(R5_12254) / 100.0) * std::sin(t_12280)); double z_12283 = (num(size3_12255) / 100.0);
(void)({ const Value t8804 = ctx_12009; invoke(t8804, NM(180), SITE(5773), nullptr, uint32_t(0)); });
(void)({ const Value t8805 = ctx_12009; ({ const Value t8806[] = {Value(x2_12281), Value(y2_12282), Value((z_12283 * 1.25)), Value(0.0), Value(G.TAU12_942)}; invoke(t8805, NM(196), SITE(5774), t8806, uint32_t(5)); }); });
(void)({ const Value t8808 = ({ const Value t8807[] = {TX(482)}; call(tone3_12027, undefined, t8807, uint32_t(1)); }); set(ctx_12009, NM(27), t8808, SITE(5775)); t8808; });
(void)({ const Value t8809 = ctx_12009; invoke(t8809, NM(182), SITE(5776), nullptr, uint32_t(0)); });
(void)({ const Value t8810 = ctx_12009; invoke(t8810, NM(180), SITE(5777), nullptr, uint32_t(0)); });
(void)({ const Value t8811 = ctx_12009; ({ const Value t8812[] = {Value(x2_12281), Value(y2_12282), Value((z_12283 * 0.86)), Value(0.0), Value(G.TAU12_942)}; invoke(t8811, NM(196), SITE(5778), t8812, uint32_t(5)); }); });
(void)({ const Value t8815 = ({ double t8813 = (x2_12281 + ((num(element(up6_12252, 0.0)) * z_12283) * 0.3)); double t8814 = (y2_12282 + ((num(element(up6_12252, 1.0)) * z_12283) * 0.3)); f662(t8813, t8814, z_12283, listed({listed({Value(0.0), TX(483)}), listed({Value(0.55), TX(484)}), listed({Value(1.0), TX(485)})}), ctx_12009, tone3_12027); }); set(ctx_12009, NM(27), t8815, SITE(5779)); t8815; });
(void)({ const Value t8816 = ctx_12009; invoke(t8816, NM(182), SITE(5780), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t8817 = base10_12037; set(ctx_12009, NM(30), t8817, SITE(5781)); t8817; });
double c2_12257 = (num(element(get(S37_12250, NM(109), SITE(5782)), 0.0)) / 100.0);
(void)({ const Value t8818 = ctx_12009; invoke(t8818, NM(180), SITE(5783), nullptr, uint32_t(0)); });
(void)({ const Value t8819 = ctx_12009; ({ const Value t8820[] = {Value(0.0), Value(0.0), Value((c2_12257 * 1.12)), Value(0.0), Value(G.TAU12_942)}; invoke(t8819, NM(196), SITE(5784), t8820, uint32_t(5)); }); });
(void)({ const Value t8823 = ({ const Value t8821[] = {({ const Value t8822[] = {m3_12234, TX(436), Value(0.55)}; call(G.mix4_975, undefined, t8822, uint32_t(3)); })}; call(tone3_12027, undefined, t8821, uint32_t(1)); }); set(ctx_12009, NM(27), t8823, SITE(5785)); t8823; });
(void)({ const Value t8824 = ctx_12009; invoke(t8824, NM(182), SITE(5786), nullptr, uint32_t(0)); });
(void)({ const Value t8825 = ctx_12009; invoke(t8825, NM(180), SITE(5787), nullptr, uint32_t(0)); });
(void)({ const Value t8826 = ctx_12009; ({ const Value t8827[] = {Value(0.0), Value(0.0), Value(c2_12257), Value(0.0), Value(G.TAU12_942)}; invoke(t8826, NM(196), SITE(5788), t8827, uint32_t(5)); }); });
(void)({ const Value t8832 = ({ double t8830 = ((num(element(up6_12252, 0.0)) * c2_12257) * 0.4); double t8831 = ((num(element(up6_12252, 1.0)) * c2_12257) * 0.4); f662(t8830, t8831, (c2_12257 * 1.5), listed({listed({Value(0.0), ({ const Value t8828[] = {element(get(S37_12250, NM(109), SITE(5789)), 1.0), TX(383), Value(0.25)}; call(G.mix4_975, undefined, t8828, uint32_t(3)); })}), listed({Value(0.6), element(get(S37_12250, NM(109), SITE(5790)), 1.0)}), listed({Value(1.0), ({ const Value t8829[] = {element(get(S37_12250, NM(109), SITE(5791)), 1.0), TX(436), Value(0.3)}; call(G.mix4_975, undefined, t8829, uint32_t(3)); })})}), ctx_12009, tone3_12027); }); set(ctx_12009, NM(27), t8832, SITE(5792)); t8832; });
(void)({ const Value t8833 = ctx_12009; invoke(t8833, NM(182), SITE(5793), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t8834 = ctx_12009; invoke(t8834, NM(180), SITE(5794), nullptr, uint32_t(0)); });
(void)({ const Value t8835 = ctx_12009; ({ const Value t8836[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU12_942)}; invoke(t8835, NM(196), SITE(5795), t8836, uint32_t(5)); }); });
(void)({ const Value t8837 = ctx_12009; invoke(t8837, NM(182), SITE(5796), nullptr, uint32_t(0)); });
if (less(element(sp_12233, 2.0), Value(2.0), 0)) {
{
(void)({ const Value t8838 = G.VOID_947; set(ctx_12009, NM(27), t8838, SITE(5797)); t8838; });
(void)({ const Value t8839 = ctx_12009; ({ const Value t8840[] = {element(sp_12233, 0.0)}; invoke(t8839, NM(182), SITE(5798), t8840, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// disc 27200
Value f673(double R5_12321, Value S37_12322, Value ctx_12009, double turn6_12316, Value tone3_12027) { Globals& G = *now_; 
(void)({ const Value t8996 = ctx_12009; invoke(t8996, NM(35), SITE(5913), nullptr, uint32_t(0)); });
(void)({ const Value t8997 = ctx_12009; ({ const Value t8998[] = {Value(turn6_12316)}; invoke(t8997, NM(650), SITE(5914), t8998, uint32_t(1)); }); });
Value g_12323 = ({ const Value t8999 = ctx_12009; ({ const Value t9000[] = {Value(0.0), Value(R5_12321), Value(0.0), Value((-R5_12321))}; invoke(t8999, NM(295), SITE(5915), t9000, uint32_t(4)); }); });
(void)({ const Value t9001 = S37_12322; ({ const Value t9002[] = {Value(function(w674, "", 2, {g_12323, S37_12322, tone3_12027}, 2))}; invoke(t9001, NM(21), SITE(5916), t9002, uint32_t(1)); }); });
(void)({ const Value t9003 = ctx_12009; invoke(t9003, NM(180), SITE(5917), nullptr, uint32_t(0)); });
(void)({ const Value t9004 = ctx_12009; ({ const Value t9005[] = {Value(0.0), Value(0.0), Value(R5_12321), Value(0.0), Value(G.TAU12_942)}; invoke(t9004, NM(196), SITE(5918), t9005, uint32_t(5)); }); });
(void)({ const Value t9006 = g_12323; set(ctx_12009, NM(27), t9006, SITE(5919)); t9006; });
(void)({ const Value t9007 = ctx_12009; invoke(t9007, NM(182), SITE(5920), nullptr, uint32_t(0)); });
(void)({ const Value t9008 = ctx_12009; invoke(t9008, NM(184), SITE(5921), nullptr, uint32_t(0)); });
(void)({ const Value t9009 = ctx_12009; invoke(t9009, NM(40), SITE(5922), nullptr, uint32_t(0)); });
return undefined;
}
// function 27541
Value w687(const Call& c) { (void)c;     Value t_12393 = c[0]; 
return ({ const Value t9317 = regex(TX(532), ""); ({ const Value t9318[] = {t_12393}; invoke(t9317, NM(231), SITE(6137), t9318, uint32_t(1)); }); });
}
// limb6 28674
Value f729(Value l_12812, double t_12813, Value col_12814, Value c2_12797, Value line9_12801, double w_12800, Value tone3_12802) { 
(void)({ const Value t10351 = TX(91); set(c2_12797, NM(178), t10351, SITE(6974)); t10351; });
(void)({ const Value t10352 = c2_12797; invoke(t10352, NM(180), SITE(6975), nullptr, uint32_t(0)); });
(void)({ const Value t10353 = l_12812; ({ const Value t10354[] = {Value(function(w730, "", 2, {c2_12797}, 2))}; invoke(t10353, NM(21), SITE(6976), t10354, uint32_t(1)); }); });
(void)({ const Value t10355 = line9_12801; set(c2_12797, NM(179), t10355, SITE(6977)); t10355; });
(void)({ const double t10356 = (t_12813 + (1.6 * w_12800)); set(c2_12797, NM(183), Value(t10356), SITE(6978)); t10356; });
(void)({ const Value t10357 = c2_12797; invoke(t10357, NM(184), SITE(6979), nullptr, uint32_t(0)); });
(void)({ const Value t10359 = ({ const Value t10358[] = {col_12814}; call(tone3_12802, undefined, t10358, uint32_t(1)); }); set(c2_12797, NM(179), t10359, SITE(6980)); t10359; });
(void)({ const double t10360 = t_12813; set(c2_12797, NM(183), Value(t10360), SITE(6981)); t10360; });
(void)({ const Value t10361 = c2_12797; invoke(t10361, NM(184), SITE(6982), nullptr, uint32_t(0)); });
return undefined;
}
// bodies 30233
Value f743(Value T5_12908, Value o_12909, Value out10_12910) { Globals& G = *now_; if (missing(out10_12910)) out10_12910 = Value(array()); 
(void)({ const double t10558 = 0.0; set(out10_12910, NM(55), Value(t10558), SITE(7141)); t10558; });
Value g_12911 = get(o_12909, NM(773), SITE(7142)); Value p_12912 = ({ const Value t10559[] = {o_12909}; call(G.partsOf_1125, undefined, t10559, uint32_t(1)); }); double y_12913 = (-(num(({ const Value t10560 = get(T5_12908, NM(4), SITE(7143)); ({ const Value t10561[] = {get(o_12909, NM(78), SITE(7144)), get(o_12909, NM(54), SITE(7145)), get(o_12909, NM(145), SITE(7146))}; invoke(t10560, NM(139), SITE(7147), t10561, uint32_t(3)); }); })) - 30.0)); Value w_12914 = ({ const Value t10562[] = {o_12909}; call(G.halfOf_1136, undefined, t10562, uint32_t(1)); });
if (!truthy(p_12912)) {
{
(void)({ const Value t10563 = out10_12910; ({ const Value t10564[] = {made(SHAPE(115), {get(o_12909, NM(78), SITE(7148)), Value(y_12913), (truthy(g_12911) ? get(g_12911, NM(767), SITE(7149)) : Value(0.0)), Value((num(get(o_12909, NM(59), SITE(7150))) / 2.0)), w_12914})}; invoke(t10563, NM(2), SITE(7151), t10564, uint32_t(1)); }); });
return out10_12910;
}
}
Value mid5_12915 = (less(lengthOf(p_12912, SITE(7157)), Value(1.0), 1) ? Value((({ Value t10567 = ({ Value t10566 = ({ Value t10565 = get(element(p_12912, 0.0), NM(54), SITE(7152)); add(t10565, Value((num(get(element(p_12912, 0.0), NM(59), SITE(7153))) / 2.0))); }); add(t10566, get(element(p_12912, 1.0), NM(54), SITE(7154))); }); (num(t10567) - (num(get(element(p_12912, 1.0), NM(59), SITE(7155))) / 2.0)); }) / 2.0)) : get(element(p_12912, 0.0), NM(54), SITE(7156)));
(void)({ const Value t10568 = p_12912; ({ const Value t10569[] = {Value(function(w744, "", 2, {out10_12910, o_12909, mid5_12915, Value(y_12913), g_12911, w_12914}, 2))}; invoke(t10568, NM(21), SITE(7158), t10569, uint32_t(1)); }); });
return out10_12910;
}
// function 33382
Value w775(const Call& c) { (void)c;   const Value c2_13159 = c.fn->held_()[0];  Value q2_13243 = c[0]; Value i_13244 = c[1]; 
return ({ const Value t11330 = c2_13159; const Value t11331 = element(t11330, (truthy(i_13244) ? TX(116) : TX(117))); ({ const Value t11332[] = {element(q2_13243, 0.0), element(q2_13243, 1.0)}; call(t11331, t11330, t11332, uint32_t(2)); }); });
}
// camera 33906
Value w817(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value area5_13330 = c.fn->held_()[3];   
(void)({ double t11845 = (num(x_13335) - 0.02); double t11846 = (num(y_13336) - 0.02); f795(Value(t11845), Value(t11846), 0.13, 0.09, ({ const Value t11844[] = {TX(84)}; call(tint4_13327, undefined, t11844, uint32_t(1)); }), undefined, area5_13330); });
(void)({ Value t11848 = add(x_13335, Value(0.11)); f795(t11848, y_13336, 0.05, 0.05, ({ const Value t11847[] = {TX(693)}; call(tint4_13327, undefined, t11847, uint32_t(1)); }), Value(false), area5_13330); });
return undefined;
}
// bucket 33923
Value w822(const Call& c) { (void)c;   const Value area5_13330 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3]; const Value o_13333 = c.fn->held_()[4]; const Value line9_13328 = c.fn->held_()[5]; const Value c2_13324 = c.fn->held_()[6]; const Value w_13325 = c.fn->held_()[7];   
(void)({ const Value t11862[] = {listed({listed({Value((num(x_13335) - 0.13)), Value((num(y_13336) - 0.1))}), listed({add(x_13335, Value(0.15)), Value((num(y_13336) - 0.1))}), listed({add(x_13335, Value(0.11)), Value((num(y_13336) - 0.38))}), listed({Value((num(x_13335) - 0.09)), Value((num(y_13336) - 0.38))})}), ({ const Value t11863[] = {({ const Value t11864 = get(o_13333, NM(171), SITE(8065)); truthy(t11864) ? t11864 : TX(697); })}; call(tint4_13327, undefined, t11863, uint32_t(1)); })}; call(area5_13330, undefined, t11862, uint32_t(2)); });
(void)f796(listed({listed({Value((num(x_13335) - 0.13)), Value((num(y_13336) - 0.1))}), listed({x_13335, add(y_13336, Value(0.02))}), listed({add(x_13335, Value(0.15)), Value((num(y_13336) - 0.1))})}), 0.012, undefined, line9_13328, c2_13324, w_13325);
return undefined;
}
// pistol 33968
Value w835(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value line9_13328 = c.fn->held_()[3]; const Value c2_13324 = c.fn->held_()[4]; const Value w_13325 = c.fn->held_()[5];   
(void)({ Value t11913 = listed({listed({x_13335, Value((num(y_13336) - 0.05))}), listed({add(x_13335, Value(0.01)), add(y_13336, Value(0.02))}), listed({add(x_13335, Value(0.17)), add(y_13336, Value(0.03))})}); f796(t11913, 0.045, ({ const Value t11912[] = {TX(708)}; call(tint4_13327, undefined, t11912, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
return undefined;
}
// function 35628
Value w933(const Call& c) { (void)c;   const Value o_13781 = c.fn->held_()[0];  Value v_13865 = c[0]; 
return ({ const Value t14168 = o_13781; ({ const Value t14169[] = {v_13865}; invoke(t14168, NM(318), SITE(9387), t14169, uint32_t(1)); }); });
}
// mirrorAt 37304
Value f991(Value w_14372, Value l_14373, Value X_14374, Value z_14375, Value moon3_14376) { Globals& G = *now_; 
double n3_14377 = 0.0;
while ((({ double t15823 = n3_14377; (t15823 < (num(lengthOf(G.RIGHTS_1332, SITE(10324))) - 1.0)); }) && less(({ Value t15824 = G.RIGHTS_1332; element(t15824, (n3_14377 + 1.0)); }), z_14375, 2))) {
(n3_14377 = (n3_14377 + 1.0));
}
double a2_14378 = f990(w_14372, l_14373, X_14374, ({ Value t15825 = G.RIGHTS_1332; element(t15825, n3_14377); }), moon3_14376);
return ((({ double t15833 = (n3_14377 + 1.0); less(Value(t15833), lengthOf(G.RIGHTS_1332, SITE(10325)), 0); }) && less(z_14375, add(({ Value t15834 = G.RIGHTS_1332; element(t15834, n3_14377); }), Value(0.01)), 1)) ? ({ const Value t15826[] = {Value(a2_14378), Value(f990(w_14372, l_14373, X_14374, ({ Value t15827 = G.RIGHTS_1332; element(t15827, (n3_14377 + 1.0)); }), moon3_14376)), Value(({ double t15832 = (num(z_14375) - num(({ Value t15828 = G.RIGHTS_1332; element(t15828, n3_14377); }))); (t15832 / ({ Value t15831 = ({ Value t15829 = G.RIGHTS_1332; element(t15829, (n3_14377 + 1.0)); }); (num(t15831) - num(({ Value t15830 = G.RIGHTS_1332; element(t15830, n3_14377); }))); })); }))}; call(G.mix3_257, undefined, t15826, uint32_t(3)); }) : Value(a2_14378));
}
// function 38219
Value w1029(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_14506 = c.fn->held_()[0]; const Value p_14511 = c.fn->held_()[1]; const Value T5_14501 = c.fn->held_()[2]; const Value css12_14508 = c.fn->held_()[3]; const Value I2_14523 = c.fn->held_()[4]; const Value n3_14513 = c.fn->held_()[5]; const Value r_14521 = c.fn->held_()[6]; const Value heap5_14549 = c.fn->held_()[7]; const Value c2_14507 = c.fn->held_()[8]; const Value G17_14520 = c.fn->held_()[9];   
Value V5_14636 = ({ const Value t16580[] = {get(G.IN_1397, NM(1012), SITE(10777))}; call(box10_14506, undefined, t16580, uint32_t(1)); }); const Value t16581 = listOf(get(p_14511, NM(452), SITE(10778))); Value x_14637 = element(t16581, 0.0); Value e_14638 = element(t16581, 1.0); double w_14639 = (num(e_14638) - num(x_14637));
(void)({ const Value t16582 = V5_14636; ({ const Value t16583[] = {x_14637, Value(0.0), Value(w_14639), Value(1.32), f1012(listed({Value(176.0), Value(170.0), Value(156.0)}), undefined, css12_14508, I2_14523, T5_14501, n3_14513)}; invoke(t16582, NM(245), SITE(10779), t16583, uint32_t(5)); }); });
(void)f1025(V5_14636, add(x_14637, Value(0.03)), 0.1, (w_14639 - 0.06), 1.18, 3.0, Value(90.0), undefined, r_14521, heap5_14549);
(void)f1022(MISSING, heap5_14549, c2_14507, G17_14520, css12_14508, I2_14523, T5_14501, n3_14513);
(void)({ const Value t16584 = V5_14636; ({ const Value t16585[] = {({ const Value t16586 = listed({Value(0.1), Value(0.49), Value(0.89)}); ({ const Value t16587[] = {Value(function(w1030, "", 1, {x_14637, Value(w_14639)}, 2))}; invoke(t16586, NM(16), SITE(10780), t16587, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t16584, NM(276), SITE(10781), t16585, uint32_t(3)); }); });
(void)({ const Value t16588 = V5_14636; ({ const Value t16589[] = {Value((num(x_14637) - 0.04)), Value(1.32), Value((w_14639 + 0.08)), Value(0.06), f1012(get(T5_14501, NM(1011), SITE(10782)), undefined, css12_14508, I2_14523, T5_14501, n3_14513), Value(false)}; invoke(t16588, NM(245), SITE(10783), t16589, uint32_t(6)); }); });
return undefined;
}
// show4 39737
Value f1110(double z_15114, double x02_15115, Value x12_15116, Value draw4_15117, Value box10_15103, Value out10_15104, Value c2_15095) { 
Value B13_15118 = ({ const Value t17543[] = {Value(z_15114)}; call(box10_15103, undefined, t17543, uint32_t(1)); });
if (truthy(({ const Value t17544 = B13_15118; ({ const Value t17545[] = {Value(x02_15115), x12_15116}; invoke(t17544, NM(1023), SITE(11481), t17545, uint32_t(2)); }); }))) {
(void)({ const Value t17546 = out10_15104; ({ const Value t17547[] = {listed({Value(z_15114), Value(function(w1111, "", 0, {c2_15095, draw4_15117, B13_15118}, 2))})}; invoke(t17546, NM(2), SITE(11482), t17547, uint32_t(1)); }); });
}
return undefined;
}
// function 39790
Value w1128(const Call& c) { (void)c;   const Value look7_15105 = c.fn->held_()[0]; const Value K_15093 = c.fn->held_()[1]; const Value P15_15106 = c.fn->held_()[2]; const Value r_15107 = c.fn->held_()[3];  Value B13_15158 = c[0]; 
return ({ const Value t17638 = look7_15105; ({ const Value t17639[] = {K_15093, B13_15158, P15_15106, r_15107}; invoke(t17638, NM(735), SITE(11521), t17639, uint32_t(4)); }); });
}
// function 40294
Value w1163(const Call& c) { (void)c;   const Value S37_15334 = c.fn->held_()[0];  Value a2_15347 = c[0]; Value i_15348 = c[1]; 
return ({ const Value t18329 = Value(function(w1164, "", 0, {S37_15334, i_15348, a2_15347}, 0)); call(t18329, undefined, nullptr, uint32_t(0)); });
}
// function 40443
Value w1187(const Call& c) { (void)c;   const Value S37_15397 = c.fn->held_()[0];   
return ({ const Value t18656 = get(S37_15397, NM(204), SITE(12074)); ({ const Value t18657[] = {Value(function(w1188, "", 1, {}, 2))}; invoke(t18656, NM(331), SITE(12075), t18657, uint32_t(1)); }); });
}
// function 40464
Value w1194(const Call& c) { (void)c;     Value a2_15414 = c[0]; 
return ({ const Value t18709 = a2_15414; ({ const Value t18710[] = {TX(1291), Value(2.0)}; invoke(t18709, NM(1066), SITE(12108), t18710, uint32_t(2)); }); });
}
// function 40648
static Sleeper g1235(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15489 = c[0]; 
Value a2_15490 = ({ const Value t19124 = S37_15489; ({ const Value t19125[] = {({ const Value t19126 = S37_15489; ({ const Value t19127[] = {TX(996), TX(1042), TX(1012), TX(40)}; invoke(t19126, NM(1063), SITE(12376), t19127, uint32_t(4)); }); })}; invoke(t19124, NM(1064), SITE(12377), t19125, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19128 = a2_15490; ({ const Value t19129[] = {get(S37_15489, NM(7), SITE(12378)), get(S37_15489, NM(139), SITE(12379))}; invoke(t19128, NM(1062), SITE(12380), t19129, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19130 = a2_15490; ({ const Value t19131[] = {TX(1119), Value(4.0), made(SHAPE(140), {(truthy(({ const Value t19132 = S37_15489; ({ const Value t19133[] = {Value(0.4)}; invoke(t19132, NM(254), SITE(12381), t19133, uint32_t(1)); }); })) ? TX(259) : ({ 0.0; undefined; }))})}; invoke(t19130, NM(1066), SITE(12382), t19131, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19134 = a2_15490; ({ const Value t19135[] = {TX(1006), Value(2.0)}; invoke(t19134, NM(1066), SITE(12383), t19135, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19136 = a2_15490; ({ const Value t19137[] = {TX(998), Value(3.0), made(SHAPE(140), {TX(1136)})}; invoke(t19136, NM(1066), SITE(12384), t19137, uint32_t(3)); }); })});
(void)({ const double t19138 = 0.0; set(a2_15490, NM(104), Value(t19138), SITE(12385)); t19138; });
(void)({ const Value t19139 = S37_15489; ({ const Value t19140[] = {TX(1315), Value((-12.0)), a2_15490, Value(0.5)}; invoke(t19139, NM(1048), SITE(12386), t19140, uint32_t(4)); }); });
(void)({ const Value t19141 = S37_15489; ({ const Value t19142[] = {TX(66), get(S37_15489, NM(7), SITE(12387)), Value((num(get(S37_15489, NM(139), SITE(12388))) - 0.02)), made(SHAPE(247), {get(a2_15490, NM(145), SITE(12389)), Value(0.5)})}; invoke(t19141, NM(684), SITE(12390), t19142, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19143 = a2_15490; ({ const Value t19144[] = {TX(354), Value(1.0), made(SHAPE(140), {TX(1136)})}; invoke(t19143, NM(1066), SITE(12391), t19144, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19145 = a2_15490; ({ const Value t19146[] = {TX(1031), Value(1.2)}; invoke(t19145, NM(1066), SITE(12392), t19146, uint32_t(2)); }); })});
(void)({ const Value t19147 = S37_15489; ({ const Value t19148[] = {TX(1327), get(S37_15489, NM(7), SITE(12393)), get(S37_15489, NM(139), SITE(12394)), Value(90.0), made(SHAPE(245), {Value(0.6)})}; invoke(t19147, NM(1075), SITE(12395), t19148, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t19149 = a2_15490; ({ const Value t19150[] = {TX(1056), Value(2.0)}; invoke(t19149, NM(1066), SITE(12396), t19150, uint32_t(2)); }); })});
(void)({ const Value t19151 = S37_15489; ({ const Value t19152[] = {TX(1057), Value((-18.0)), a2_15490}; invoke(t19151, NM(1048), SITE(12397), t19152, uint32_t(3)); }); });
if (truthy(({ const Value t19153 = S37_15489; ({ const Value t19154[] = {Value(0.35)}; invoke(t19153, NM(254), SITE(12398), t19154, uint32_t(1)); }); }))) {
{
Value b_15491 = ({ const Value t19155 = S37_15489; ({ const Value t19156[] = {TX(1008), TX(9)}; invoke(t19155, NM(1064), SITE(12399), t19156, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19157 = b_15491; ({ const Value t19158[] = {add(get(S37_15489, NM(7), SITE(12400)), Value(1.2)), get(S37_15489, NM(139), SITE(12401))}; invoke(t19157, NM(1062), SITE(12402), t19158, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19159 = b_15491; ({ const Value t19160[] = {TX(1056), Value(2.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t19159, NM(1066), SITE(12403), t19160, uint32_t(3)); }); })});
(void)({ const Value t19161 = S37_15489; ({ const Value t19162[] = {TX(66), add(get(S37_15489, NM(7), SITE(12404)), Value(0.3)), Value((num(get(S37_15489, NM(139), SITE(12405))) - 0.02)), made(SHAPE(231), {Value(1.0)})}; invoke(t19161, NM(684), SITE(12406), t19162, uint32_t(4)); }); });
(void)({ const Value t19163 = S37_15489; ({ const Value t19164[] = {TX(1315), Value((-12.0)), b_15491}; invoke(t19163, NM(1048), SITE(12407), t19164, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19165 = a2_15490; ({ const Value t19166[] = {TX(1267), Value(1.0), made(SHAPE(235), {Value(1.0), TX(1136)})}; invoke(t19165, NM(1066), SITE(12408), t19166, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19167 = b_15491; ({ const Value t19168[] = {TX(1259), Value(1.6)}; invoke(t19167, NM(1066), SITE(12409), t19168, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19169 = S37_15489; ({ const Value t19170[] = {({ const Value t19171 = a2_15490; ({ const Value t19172[] = {Value((-1.0)), made(SHAPE(240), {Value(true)})}; invoke(t19171, NM(581), SITE(12410), t19172, uint32_t(2)); }); }), ({ const Value t19173 = b_15491; ({ const Value t19174[] = {Value((-1.0)), made(SHAPE(240), {Value(true)})}; invoke(t19173, NM(581), SITE(12411), t19174, uint32_t(2)); }); })}; invoke(t19169, NM(300), SITE(12412), t19170, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t19175 = a2_15490; invoke(t19175, NM(581), SITE(12413), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1235(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1235(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40885
static Sleeper g1263(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15552 = c[0]; 
Value cloth4_15553 = (equal(get(get(S37_15552, NM(1015), SITE(12708)), NM(161), SITE(12709)), TX(1153)) ? TX(1356) : TX(1357)); Value l_15554 = ({ const Value t19565[] = {S37_15552, Value(function(w1264, "", 1, {cloth4_15553}, 2)), ({ const Value t19566 = S37_15552; ({ const Value t19567[] = {Value(2.0), Value(3.0)}; invoke(t19566, NM(1063), SITE(12710), t19567, uint32_t(2)); }); }), TX(13), Value(1.0)}; call(G.group2_1475, undefined, t19565, uint32_t(5)); });
(void)({ const Value t19568 = l_15554; ({ const Value t19569[] = {Value(function(w1265, "", 1, {}, 2))}; invoke(t19568, NM(21), SITE(12711), t19569, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19570 = S37_15552; ({ Arr* t19571 = array(1); spread(t19571, ({ const Value t19572 = l_15554; ({ const Value t19573[] = {Value(function(w1266, "", 2, {S37_15552}, 2))}; invoke(t19572, NM(16), SITE(12712), t19573, uint32_t(1)); }); })); const Value t19571r = invoke(t19570, NM(300), SITE(12713), t19571->a, uint32_t(t19571->n)); keep(t19571); t19571r; }); })});
Value b_15555 = ({ const Value t19574 = S37_15552; ({ const Value t19575[] = {({ const Value t19576 = S37_15552; ({ const Value t19577[] = {TX(1219), TX(995), TX(1240)}; invoke(t19576, NM(1063), SITE(12714), t19577, uint32_t(3)); }); }), TX(9)}; invoke(t19574, NM(1064), SITE(12715), t19575, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19578 = b_15555; ({ const Value t19579[] = {add(get(S37_15552, NM(7), SITE(12716)), Value(1.1)), get(S37_15552, NM(139), SITE(12717))}; invoke(t19578, NM(1062), SITE(12718), t19579, uint32_t(2)); }); })});
(void)({ const double t19580 = (-1.0); set(b_15555, NM(145), Value(t19580), SITE(12719)); t19580; });
(void)(co_await Each{({ const Value t19581 = S37_15552; ({ const Value t19582[] = {({ const Value t19583 = b_15555; ({ const Value t19584[] = {TX(1358), Value(2.6)}; invoke(t19583, NM(1066), SITE(12720), t19584, uint32_t(2)); }); }), ({ const Value t19585 = element(l_15554, 0.0); ({ const Value t19586[] = {TX(1252), Value(2.6), made(SHAPE(231), {Value(1.0)})}; invoke(t19585, NM(1066), SITE(12721), t19586, uint32_t(3)); }); })}; invoke(t19581, NM(300), SITE(12722), t19582, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19587 = b_15555; ({ const Value t19588[] = {TX(212), Value(2.0), made(SHAPE(140), {TX(654)})}; invoke(t19587, NM(1066), SITE(12723), t19588, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19589 = S37_15552; ({ Arr* t19590 = array(2); t19590->push(({ const Value t19591 = b_15555; ({ const Value t19592[] = {TX(1358), Value(3.0)}; invoke(t19591, NM(1066), SITE(12724), t19592, uint32_t(2)); }); })); spread(t19590, ({ const Value t19593 = l_15554; ({ const Value t19594[] = {Value(function(w1267, "", 1, {}, 2))}; invoke(t19593, NM(16), SITE(12725), t19594, uint32_t(1)); }); })); const Value t19590r = invoke(t19589, NM(300), SITE(12726), t19590->a, uint32_t(t19590->n)); keep(t19590); t19590r; }); })});
(void)({ const Value t19595 = S37_15552; ({ const Value t19596[] = {({ const Value t19597 = b_15555; ({ const Value t19598[] = {Value(1.0)}; invoke(t19597, NM(581), SITE(12727), t19598, uint32_t(1)); }); })}; invoke(t19595, NM(343), SITE(12728), t19596, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19599 = S37_15552; ({ Arr* t19600 = array(1); spread(t19600, ({ const Value t19601 = l_15554; ({ const Value t19602[] = {Value(function(w1268, "", 1, {}, 2))}; invoke(t19601, NM(16), SITE(12729), t19602, uint32_t(1)); }); })); const Value t19600r = invoke(t19599, NM(300), SITE(12730), t19600->a, uint32_t(t19600->n)); keep(t19600); t19600r; }); })});
co_return undefined;
}
Value w1263(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1263(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41991
Value w1433(const Call& c) { (void)c;   const Value a2_15916 = c.fn->held_()[0];  Value q2_15921 = c[0]; 
return Value(!equal(q2_15921, a2_15916));
}
// function 42597
Value w1494(const Call& c) { (void)c;     Value q2_16055 = c[0]; 
return ({ const Value t23314 = q2_16055; ({ const Value t23315[] = {Value(1.0)}; invoke(t23314, NM(581), SITE(15271), t23315, uint32_t(1)); }); });
}
// function 43678
Value w1617(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_16420 = c.fn->held_()[0];  Value q2_16424 = c[0]; Value i_16425 = c[1]; 
return ({ const Value t25614[] = {S37_16420, q2_16424, Value(({ double t25615 = (num(get(q2_16424, NM(7), SITE(16708))) - 0.12); (t25615 - (num(i_16425) * 0.16)); })), Value(0.0), Value((0.02 + (num(i_16425) * 0.01)))}; call(G.lob_6622, undefined, t25614, uint32_t(5)); });
}
// moon 45183
Value f1649(Value P15_16563) { Globals& G = *now_; 
Value MO_16564 = listed({TX(64)});
(void)({ Value t26436 = made(SHAPE(308), {TX(71), Value(3.0)}); f1650(TX(1628), 0.0, t26436, Value(function(w1653, "", 1, {}, 0)), P15_16563, MO_16564); });
(void)({ Value t26437 = made(SHAPE(308), {listed({TX(71), TX(1002)}), Value(3.0)}); f1650(TX(1629), 0.0, t26437, Value(function(w1654, "", 1, {}, 0)), P15_16563, MO_16564); });
(void)({ Value t26438 = made(SHAPE(308), {listed({TX(993), TX(1002)}), Value(6.0)}); f1650(TX(1630), 0.0, t26438, Value(function(w1655, "", 1, {}, 0)), P15_16563, MO_16564); });
(void)({ Value t26439 = made(SHAPE(308), {listed({TX(1002), TX(993), TX(71)}), Value(5.0)}); f1650(TX(1631), 0.0, t26439, Value(function(w1656, "", 1, {}, 0)), P15_16563, MO_16564); });
(void)({ Value t26440 = made(SHAPE(308), {listed({TX(1002), TX(993)}), Value(7.0)}); f1650(TX(1632), 0.0, t26440, Value(function(w1662, "", 1, {}, 0)), P15_16563, MO_16564); });
(void)({ Value t26441 = made(SHAPE(308), {listed({TX(71), TX(1002)}), Value(4.0)}); f1650(TX(1633), 2.0, t26441, Value(function(w1667, "", 1, {}, 0)), P15_16563, MO_16564); });
(void)({ Value t26442 = made(SHAPE(308), {listed({TX(1002), TX(71)}), Value(4.0)}); f1650(TX(1634), 1.0, t26442, Value(function(w1668, "", 1, {}, 0)), P15_16563, MO_16564); });
(void)({ Value t26443 = made(SHAPE(322), {listed({TX(71), TX(1002)}), Value(6.0), TX(1597)}); f1650(TX(1635), 2.0, t26443, Value(function(w1671, "", 1, {}, 0)), P15_16563, MO_16564); });
(void)({ Value t26444 = made(SHAPE(322), {listed({TX(1002), TX(71)}), Value(6.0), TX(1597)}); f1650(TX(1636), 3.0, t26444, Value(function(w1676, "", 1, {}, 0)), P15_16563, MO_16564); });
(void)({ Value t26445 = made(SHAPE(323), {TX(993), Value(1.0), TX(1597), Value(true)}); f1650(TX(1637), 3.0, t26445, Value(function(w1679, "", 1, {}, 0)), P15_16563, MO_16564); });
(void)({ Value t26446 = made(SHAPE(308), {listed({TX(993), TX(1002)}), Value(5.0)}); f1651(TX(1638), 0.0, t26446, Value(function(w1680, "", 1, {}, 0)), P15_16563, MO_16564); });
(void)({ Value t26447 = made(SHAPE(308), {listed({TX(71), TX(1002), TX(993)}), Value(3.4)}); f1651(TX(1639), 0.0, t26447, Value(function(w1687, "", 1, {}, 0)), P15_16563, MO_16564); });
(void)({ Value t26448 = made(SHAPE(308), {listed({TX(71), TX(1002)}), Value(3.0)}); f1652(TX(1640), 0.0, t26448, Value(function(w1688, "", 1, {}, 0)), P15_16563, MO_16564); });
(void)({ Value t26449 = made(SHAPE(311), {TX(71), Value(1.0), TX(1582)}); f1652(TX(1641), 0.0, t26449, Value(function(w1689, "", 1, {}, 0)), P15_16563, MO_16564); });
(void)({ Value t26450 = made(SHAPE(308), {listed({TX(1002), TX(993)}), Value(5.0)}); f1651(TX(1642), 1.0, t26450, Value(function(w1690, "", 1, {}, 0)), P15_16563, MO_16564); });
(void)({ Value t26451 = made(SHAPE(308), {listed({TX(71), TX(1002), TX(993)}), Value(6.0)}); f1651(TX(1643), 1.0, t26451, Value(function(w1691, "", 1, {}, 0)), P15_16563, MO_16564); });
(void)({ Value t26452 = made(SHAPE(308), {listed({TX(71), TX(1002)}), Value(6.0)}); f1651(TX(1644), 1.0, t26452, Value(function(w1698, "", 1, {}, 0)), P15_16563, MO_16564); });
(void)({ Value t26453 = made(SHAPE(308), {listed({TX(1002), TX(993)}), Value(5.0)}); f1651(TX(1645), 1.0, t26453, Value(function(w1705, "", 1, {}, 0)), P15_16563, MO_16564); });
(void)({ Value t26454 = made(SHAPE(322), {TX(71), Value(6.0), TX(1597)}); f1651(TX(1646), 2.0, t26454, Value(function(w1706, "", 1, {}, 0)), P15_16563, MO_16564); });
(void)({ Value t26455 = made(SHAPE(308), {listed({TX(71), TX(1002)}), Value(4.0)}); f1651(TX(1647), 2.0, t26455, Value(function(w1712, "", 1, {}, 0)), P15_16563, MO_16564); });
(void)({ Value t26456 = made(SHAPE(322), {listed({TX(71), TX(1002)}), Value(6.0), TX(1597)}); f1651(TX(1648), 3.0, t26456, Value(function(w1715, "", 1, {}, 0)), P15_16563, MO_16564); });
(void)({ G.idle_6632; undefined; });
return undefined;
}
// function 45647
Value w1729(const Call& c) { Globals& G = *now_; (void)c;   const Value x2_16773 = c.fn->held_()[0];  Value t_16775 = c[0]; 
return Value(less(({ const Value t27491[] = {Value((num(x2_16773) - num(t_16775)))}; call(G.abs6_1512, undefined, t27491, uint32_t(1)); }), Value(1.6), 0));
}
// function 45787
Value w1740(const Call& c) { (void)c;   const Value last4_16854 = c.fn->held_()[0];  Value q2_16880 = c[0]; 
return Value(((num(q2_16880) * num(last4_16854)) > 0.0));
}
// function 55065
Value w1869(const Call& c) { (void)c;     Value p2_18349 = c[0]; 
(void)({ const Value t30610 = p2_18349; ({ const Value t30611[] = {Value(0.0), Value(0.0), Value(0.06), TX(1743)}; invoke(t30610, NM(143), SITE(20023), t30611, uint32_t(4)); }); });
(void)({ const Value t30612 = p2_18349; ({ const Value t30613[] = {listed({listed({Value((-0.036)), Value(0.0)}), listed({Value(0.036), Value(0.0)}), listed({Value(0.05), Value(0.1)}), listed({Value((-0.02)), Value(0.105)})}), TX(1747)}; invoke(t30612, NM(254), SITE(20024), t30613, uint32_t(2)); }); });
{ double e_18350 = 0.0;
for (; (e_18350 < 4.0); (e_18350 = (e_18350 + 1.0))) {
(void)({ const Value t30615 = p2_18349; ({ const Value t30616[] = {listed({listed({Value(((-0.01) + (e_18350 * 0.014))), Value(0.02)}), listed({Value((e_18350 * 0.014)), Value(0.1)})}), TX(1764), Value(0.004)}; invoke(t30615, NM(204), SITE(20025), t30616, uint32_t(3)); }); });
} }
return undefined;
}
// function 55735
Value w1920(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_18723 = c.fn->held_()[0]; const Value PY_18656 = c.fn->held_()[1]; const Value z_18648 = c.fn->held_()[2]; const Value z2_18649 = c.fn->held_()[3]; const Value box10_18663 = c.fn->held_()[4]; const Value right_18664 = c.fn->held_()[5]; const Value c2_18651 = c.fn->held_()[6];  Value p_18724 = c[0]; Value x_18725 = c[1]; Value y_18726 = c[2]; Value __18727 = c[3]; Value k_18728 = c[4]; 
if ((!equal(get(p_18724, NM(115), SITE(20370)), side7_18723) || less(get(p_18724, NM(382), SITE(20371)), Value(0.62), 1))) {
return undefined;
}
Value y2_18729 = ({ const Value t31351[] = {({ const Value t31352[] = {element(get(p_18724, NM(453), SITE(20372)), 0.0), z_18648}; call(PY_18656, undefined, t31352, uint32_t(2)); }), ({ const Value t31353[] = {element(get(p_18724, NM(453), SITE(20373)), 1.0), z2_18649}; call(PY_18656, undefined, t31353, uint32_t(2)); }), get(p_18724, NM(569), SITE(20374))}; call(G.mix3_257, undefined, t31351, uint32_t(3)); }); double w_18730 = (num(get(p_18724, NM(924), SITE(20375))) * num(k_18728)); double h4_18731 = ({ double t31357 = ((({ double t31354 = (0.9 + (2.2 * num(get(p_18724, NM(382), SITE(20376))))); Jmin(t31354, (num(get(p_18724, NM(924), SITE(20377))) * 0.16)); }) * num(k_18728)) * 0.62); double t31358 = ((num(y_18726) - num(({ const Value t31355[] = {element(get(p_18724, NM(221), SITE(20378)), 0.0), z_18648}; call(PY_18656, undefined, t31355, uint32_t(2)); }))) / 1.35); Jmin(Jmin(t31357, t31358), ((num(y2_18729) - num(({ const Value t31356[] = {element(get(p_18724, NM(453), SITE(20379)), 0.0), z_18648}; call(PY_18656, undefined, t31356, uint32_t(2)); }))) / 1.35)); });
if (((((h4_18731 < 0.35) || ({ Value t31359 = add(x_18725, Value(w_18730)); less(t31359, get(box10_18663, NM(7), SITE(20380)), 0); })) || less(x_18725, right_18664, 1)) || (std::fabs((num(y2_18729) - num(y_18726))) > (w_18730 * 0.6)))) {
return undefined;
}

(void)({ const Value t31360 = c2_18651; ({ const Value t31361[] = {x_18725, y_18726}; invoke(t31360, NM(187), SITE(20381), t31361, uint32_t(2)); }); });
for (Walk t31362(listed({listed({Value(0.16), Value(0.62)}), listed({Value(0.38), Value((0.95 + (0.3 * num(get(p_18724, NM(382), SITE(20382))))))}), listed({Value(0.62), Value(0.7)}), listed({Value(0.84), Value(0.52)})})); t31362.next();) { const Value t31363 = listOf(t31362.now()); Value u_18734 = element(t31363, 0.0); Value v_18735 = element(t31363, 1.0);
(void)({ const Value t31364 = c2_18651; ({ const Value t31365[] = {add(x_18725, Value((num(u_18734) * w_18730))), Value(({ Value t31366 = f1921(u_18734, y_18726, y2_18729); (num(t31366) - (num(v_18735) * h4_18731)); }))}; invoke(t31364, NM(186), SITE(20383), t31365, uint32_t(2)); }); });
}
(void)({ const Value t31367 = c2_18651; ({ const Value t31368[] = {add(x_18725, Value(w_18730)), y2_18729}; invoke(t31367, NM(186), SITE(20384), t31368, uint32_t(2)); }); });
for (Walk t31369(listed({listed({Value(0.78), Value(0.5)}), listed({Value(0.5), Value((0.72 + (0.4 * num(get(p_18724, NM(382), SITE(20385))))))}), listed({Value(0.24), Value(0.5)})})); t31369.next();) { const Value t31370 = listOf(t31369.now()); Value u_18736 = element(t31370, 0.0); Value v_18737 = element(t31370, 1.0);
(void)({ const Value t31371 = c2_18651; ({ const Value t31372[] = {add(x_18725, Value((num(u_18736) * w_18730))), ({ Value t31373 = f1921(u_18736, y_18726, y2_18729); add(t31373, Value((num(v_18737) * h4_18731))); })}; invoke(t31371, NM(186), SITE(20386), t31372, uint32_t(2)); }); });
}
(void)({ const Value t31374 = c2_18651; invoke(t31374, NM(185), SITE(20387), nullptr, uint32_t(0)); });
return undefined;
}
// function 56401
Value w1990(const Call& c) { Globals& G = *now_; (void)c;   Box* l_19143 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t32062 = G.OURS_265; (t32062 + ({ double t32061 = G.LANE_264; (t32061 * (num(l_19143->v) - 0.5)); })); }));
}
// at15 58699
Value f2094(double i_20279, double N8_20277, Value band7_20276) { Globals& G = *now_; 
double u_20280 = ((i_20279 / N8_20277) * 5.0); double k2_20281 = Jmin(4.0, double(i32(u_20280) | i32(0.0))); Value p_20282 = element(band7_20276, k2_20281); Value n3_20283 = element(band7_20276, (k2_20281 + 1.0));
return listed({({ Value t35017 = element(p_20282, 0.0); add(t35017, Value((({ Value t35016 = element(n3_20283, 0.0); (num(t35016) - num(element(p_20282, 0.0))); }) * (u_20280 - k2_20281)))); }), ({ const Value t35018[] = {({ const Value t35019[] = {element(p_20282, 1.0)}; call(G.hex3_1895, undefined, t35019, uint32_t(1)); }), ({ const Value t35020[] = {element(n3_20283, 1.0)}; call(G.hex3_1895, undefined, t35020, uint32_t(1)); }), Value((u_20280 - k2_20281))}; call(G.mixc2_1897, undefined, t35018, uint32_t(3)); }), Value(Jpow(std::sin(((M_PI * (i_20279 + 0.5)) / (N8_20277 + 1.0))), 0.6))});
}
// function 59407
Value w2126(const Call& c) { (void)c;   const double lit7_20483 = num(c.fn->held_()[0]);  Value v2_20558 = c[0]; 
return Value(((num(v2_20558) * lit7_20483) * 0.72));
}
// r 64485
Value f2538(Value n3_23138, Value sd_23104, Box* g_23115, Box* e_23126) { Globals& G = *now_; 
return ({ const Value t41575[] = {sd_23104, add(Value(1745.0), n3_23138), ({ double t41576 = (num(g_23115->v) * 9.0); add(Value(t41576), e_23126->v); })}; call(G.hash_260, undefined, t41575, uint32_t(3)); });
}
Value w2538(const Call& c) { (void)c; const Value sd_23104 = c.fn->held_()[0]; Box* g_23115 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_23126 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2538(c[0], sd_23104, g_23115, e_23126)); }
// function 67727
Value w2614(const Call& c) { (void)c;     Value R5_23661 = c[0]; 
return Value((truthy(get(R5_23661, NM(48), SITE(27272))) ? 1.0 : 0.0));
}
// r 67811
Value f2624(double q2_23778, Value sd_23760, Box* g_23769, Value n3_23750) { Globals& G = *now_; 
return ({ const Value t42875[] = {sd_23760, Value((1800.0 + q2_23778)), g_23769->v, n3_23750}; call(G.hash_260, undefined, t42875, uint32_t(4)); });
}
// r 68144
Value f2657(Value n3_24002, Value sd_23970, Value zr_23968, Box* g_23994) { Globals& G = *now_; 
return ({ const Value t43245[] = {sd_23970, add(add(Value(1840.0), n3_24002), zr_23968), g_23994->v}; call(G.hash_260, undefined, t43245, uint32_t(3)); });
}
Value w2657(const Call& c) { (void)c; const Value sd_23970 = c.fn->held_()[0]; const Value zr_23968 = c.fn->held_()[1]; Box* g_23994 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2657(c[0], sd_23970, zr_23968, g_23994)); }
// glitterFronts 72819
Value f2711(Value K_24350, Value cells3_24351) { 
Value L3_24352 = get(K_24350, NM(192), SITE(28098)); Value d_24353 = get(L3_24352, NM(224), SITE(28099));
(void)({ const Value t44071[] = {K_24350, TX(2001), Value(60.0), Value(26.0), Value(1910.0), Value(function(w2712, "", 7, {L3_24352, d_24353}, 2))}; call(cells3_24351, undefined, t44071, uint32_t(6)); });
return undefined;
}
Value w2711(const Call& c) { (void)c;  return Value(f2711(c[0], c[1])); }
// cables 78991
Value f2929(Value K_25951) { Globals& G = *now_; 
const Value t47591 = K_25951; needObject(t47591); Value c2_25952 = get(t47591, NM(160), SITE(30212)); Value world_25953 = get(t47591, NM(150), SITE(30213)); Value s2_25954 = get(t47591, NM(78), SITE(30214)); Value box10_25955 = get(t47591, NM(113), SITE(30215)); Value right_25956 = get(t47591, NM(327), SITE(30216)); Value PX_25957 = get(t47591, NM(323), SITE(30217)); Value PY_25958 = get(t47591, NM(324), SITE(30218)); Value f3_25959 = get(t47591, NM(202), SITE(30219)); Value dz_25960 = get(t47591, NM(314), SITE(30220)); double z_25961 = 57.5; double m3_25962 = (num(f3_25959) / num(add(Value(z_25961), dz_25960))); double G17_25963 = 27.0; double a2_25964 = (std::floor(((num(s2_25954) - (({ Value t47593 = ({ const Value t47592[] = {s2_25954, Value(z_25961)}; call(PX_25957, undefined, t47592, uint32_t(2)); }); (num(t47593) - num(get(box10_25955, NM(7), SITE(30221)))); }) / m3_25962)) / G17_25963)) - 1.0); double b_25965 = (std::ceil((num(add(s2_25954, Value(((num(right_25956) - num(({ const Value t47594[] = {s2_25954, Value(z_25961)}; call(PX_25957, undefined, t47594, uint32_t(2)); }))) / m3_25962)))) / G17_25963)) + 1.0);
(void)({ const Value t47595 = c2_25952; invoke(t47595, NM(180), SITE(30222), nullptr, uint32_t(0)); });
{ double i_25968 = a2_25964;
for (; (i_25968 < b_25965); (i_25968 = (i_25968 + 1.0))) {
{
double X_25969 = (i_25968 * G17_25963); double X2_25970 = (X_25969 + G17_25963);
if ((!truthy(f2930(X_25969, K_25951)) || !truthy(f2930(X2_25970, K_25951)))) {
continue;
}
Value x_25971 = ({ const Value t47597[] = {Value(X_25969), Value(z_25961)}; call(PX_25957, undefined, t47597, uint32_t(2)); }); Value x2_25972 = ({ const Value t47598[] = {Value(X2_25970), Value(z_25961)}; call(PX_25957, undefined, t47598, uint32_t(2)); }); Value y_25973 = ({ const Value t47599[] = {({ const Value t47600 = world_25953; ({ const Value t47601[] = {Value(X_25969)}; invoke(t47600, NM(42), SITE(30223), t47601, uint32_t(1)); }); }), Value(z_25961)}; call(PY_25958, undefined, t47599, uint32_t(2)); }); Value y2_25974 = ({ const Value t47602[] = {({ const Value t47603 = world_25953; ({ const Value t47604[] = {Value(X2_25970)}; invoke(t47603, NM(42), SITE(30224), t47604, uint32_t(1)); }); }), Value(z_25961)}; call(PY_25958, undefined, t47602, uint32_t(2)); });
{ double e_25975 = 0.0;
for (; (e_25975 < 7.0); (e_25975 = (e_25975 + 1.0))) {
{
double h4_25976 = ((6.9 - (e_25975 * 0.2)) * m3_25962); double sag_25977 = ((1.0 + (1.6 * num(({ const Value t47606[] = {Value(i_25968), Value(e_25975)}; call(G.hash_260, undefined, t47606, uint32_t(2)); })))) * m3_25962);
(void)({ const Value t47607 = c2_25952; ({ const Value t47608[] = {x_25971, Value((num(y_25973) - h4_25976))}; invoke(t47607, NM(187), SITE(30225), t47608, uint32_t(2)); }); });
(void)({ const Value t47609 = c2_25952; ({ const Value t47610[] = {Value((num(add(x_25971, x2_25972)) / 2.0)), Value((((num(add(y_25973, y2_25974)) / 2.0) - h4_25976) + sag_25977)), x2_25972, Value((num(y2_25974) - h4_25976))}; invoke(t47609, NM(243), SITE(30226), t47610, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t47615 = ({ const Value t47611 = K_25951; ({ const Value t47612[] = {({ const Value t47613 = K_25951; ({ const Value t47614[] = {G.BLACK11_2505, get(get(K_25951, NM(192), SITE(30227)), NM(49), SITE(30228)), Value(0.16)}; invoke(t47613, NM(264), SITE(30229), t47614, uint32_t(3)); }); }), Value(0.75)}; invoke(t47611, NM(263), SITE(30230), t47612, uint32_t(2)); }); }); set(c2_25952, NM(179), t47615, SITE(30231)); t47615; });
(void)({ const double t47616 = 0.8; set(c2_25952, NM(183), Value(t47616), SITE(30232)); t47616; });
(void)({ const Value t47617 = c2_25952; invoke(t47617, NM(184), SITE(30233), nullptr, uint32_t(0)); });
(void)({ const Value t47618 = c2_25952; invoke(t47618, NM(180), SITE(30234), nullptr, uint32_t(0)); });
{ double i_25978 = a2_25964;
for (; (i_25978 <= b_25965); (i_25978 = (i_25978 + 1.0))) {
{
double X_25979 = (i_25978 * G17_25963);
if (!truthy(f2930(X_25979, K_25951))) {
continue;
}
Value x_25980 = ({ const Value t47620[] = {Value(X_25979), Value(z_25961)}; call(PX_25957, undefined, t47620, uint32_t(2)); }); Value y_25981 = ({ const Value t47621[] = {({ const Value t47622 = world_25953; ({ const Value t47623[] = {Value(X_25979)}; invoke(t47622, NM(42), SITE(30235), t47623, uint32_t(1)); }); }), Value(z_25961)}; call(PY_25958, undefined, t47621, uint32_t(2)); });
(void)({ const Value t47624 = c2_25952; ({ const Value t47625[] = {Value((num(x_25980) - (0.16 * m3_25962))), Value((num(y_25981) - (8.0 * m3_25962))), Value((0.32 * m3_25962)), Value((8.0 * m3_25962))}; invoke(t47624, NM(245), SITE(30236), t47625, uint32_t(4)); }); });
(void)({ const Value t47626 = c2_25952; ({ const Value t47627[] = {Value((num(x_25980) - (0.8 * m3_25962))), Value((num(y_25981) - (7.2 * m3_25962))), Value((1.6 * m3_25962)), Value((0.16 * m3_25962))}; invoke(t47626, NM(245), SITE(30237), t47627, uint32_t(4)); }); });
(void)({ const Value t47628 = c2_25952; ({ const Value t47629[] = {add(x_25980, Value((0.2 * m3_25962))), Value((num(y_25981) - (6.6 * m3_25962))), Value((0.5 * m3_25962)), Value((0.8 * m3_25962))}; invoke(t47628, NM(245), SITE(30238), t47629, uint32_t(4)); }); });
(void)({ const Value t47630 = c2_25952; ({ const Value t47631[] = {add(x_25980, Value((0.3 * m3_25962))), Value((num(y_25981) - (5.4 * m3_25962)))}; invoke(t47630, NM(187), SITE(30239), t47631, uint32_t(2)); }); });
(void)({ const Value t47632 = c2_25952; ({ const Value t47633[] = {Value((num(x_25980) - (0.1 * m3_25962))), Value((num(y_25981) - (5.4 * m3_25962))), Value((0.42 * m3_25962)), Value(0.0), Value(G.TAU40_2502)}; invoke(t47632, NM(196), SITE(30240), t47633, uint32_t(5)); }); });
}
} }
(void)({ const Value t47640 = ({ const Value t47634 = K_25951; ({ const Value t47635[] = {({ const Value t47636 = K_25951; ({ const Value t47637[] = {({ const Value t47638 = get(K_25951, NM(192), SITE(30241)); ({ const Value t47639[] = {listed({Value(150.0), Value(148.0), Value(140.0)})}; invoke(t47638, NM(297), SITE(30242), t47639, uint32_t(1)); }); }), get(get(K_25951, NM(192), SITE(30243)), NM(79), SITE(30244)), Value(0.15)}; invoke(t47636, NM(264), SITE(30245), t47637, uint32_t(3)); }); })}; invoke(t47634, NM(263), SITE(30246), t47635, uint32_t(1)); }); }); set(c2_25952, NM(27), t47640, SITE(30247)); t47640; });
(void)({ const Value t47641 = c2_25952; invoke(t47641, NM(182), SITE(30248), nullptr, uint32_t(0)); });
(void)({ const Value t47644 = ({ const Value t47642 = K_25951; ({ const Value t47643[] = {get(K_25951, NM(49), SITE(30249)), Value(0.5)}; invoke(t47642, NM(263), SITE(30250), t47643, uint32_t(2)); }); }); set(c2_25952, NM(179), t47644, SITE(30251)); t47644; });
(void)({ const double t47645 = 0.8; set(c2_25952, NM(183), Value(t47645), SITE(30252)); t47645; });
(void)({ const Value t47646 = c2_25952; invoke(t47646, NM(184), SITE(30253), nullptr, uint32_t(0)); });
return undefined;
}
// kind3 79326
double f2944(double X_26101, Value sd_26093) { Globals& G = *now_; 
return (less(({ const Value t47954[] = {sd_26093, Value(2320.0), Value((X_26101 / 1900.0))}; call(G.noise_261, undefined, t47954, uint32_t(3)); }), Value((-0.05)), 1) ? 1.0 : 2.0);
}
// either3 79475
Value f2955(Value k_26212, Value A3_26209, Value B13_26210) { 
return ({ const Value t48080 = element(A3_26209, k_26212); truthy(t48080) ? t48080 : element(B13_26210, k_26212); });
}
// function 79739
Value w2972(const Call& c) { (void)c;     Value __26389 = c[0]; Value e_26390 = c[1]; 
return listed({listed({Value(2.0), Value((num(e_26390) * 3.3))}), listed({Value(20.0), Value((num(e_26390) * 3.3))})});
}
// shops 81329
Value f3017(double a2_26796, double ww_26797, double n3_26798, Value i_26769, Value P15_26766, Value K_26765, Value L3_26772, Value mat5_26768) { Globals& G = *now_; 
{ double e_26799 = 0.0;
for (; (e_26799 < n3_26798); (e_26799 = (e_26799 + 1.0))) {
{
double x_26800 = (a2_26796 + ((ww_26797 * e_26799) / n3_26798)); Value q2_26801 = ({ Value t49422 = G.STRONG_2427; element(t49422, Jmod(double(i32(({ double t49421 = (num(i_26769) * 3.0); (t49421 + e_26799); })) & i32(255.0)), 9.0)); });
(void)({ const Value t49423 = P15_26766; ({ const Value t49424[] = {Value((x_26800 + 0.1)), Value(0.0), Value(((ww_26797 / n3_26798) - 0.2)), Value(3.3), ({ const Value t49425 = K_26765; ({ const Value t49426[] = {({ const Value t49427 = K_26765; ({ const Value t49428[] = {({ const Value t49429 = L3_26772; ({ const Value t49430[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t49429, NM(297), SITE(31183), t49430, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t49433 = (0.8 * num(get(L3_26772, NM(224), SITE(31184)))); (t49433 * num(({ const Value t49431 = L3_26772; ({ const Value t49432[] = {Value(0.3), Value(0.6)}; invoke(t49431, NM(299), SITE(31185), t49432, uint32_t(2)); }); }))); }))}; invoke(t49427, NM(264), SITE(31186), t49428, uint32_t(3)); }); })}; invoke(t49425, NM(263), SITE(31187), t49426, uint32_t(1)); }); })}; invoke(t49423, NM(113), SITE(31188), t49424, uint32_t(5)); }); });
(void)({ const Value t49434 = P15_26766; ({ const Value t49435[] = {Value((x_26800 + 0.1)), Value(2.6), Value(((ww_26797 / n3_26798) - 0.2)), Value(0.8), ({ const Value t49436[] = {q2_26801}; call(mat5_26768, undefined, t49436, uint32_t(1)); })}; invoke(t49434, NM(113), SITE(31189), t49435, uint32_t(5)); }); });
if (less(get(P15_26766, NM(265), SITE(31190)), Value(4.0), 1)) {
(void)({ const Value t49437 = P15_26766; ({ const Value t49438[] = {({ Value t49440 = G.FIRMS_2647; element(t49440, Jmod(double(i32(({ double t49439 = (num(i_26769) * 7.0); (t49439 + (e_26799 * 3.0)); })) & i32(1023.0)), 10.0)); }), Value((x_26800 + ((ww_26797 / n3_26798) / 2.0))), Value(2.78), Value(0.5), ({ const Value t49441 = K_26765; ({ const Value t49442[] = {(less(({ Value t49444 = ({ Value t49443 = element(q2_26801, 0.0); add(t49443, element(q2_26801, 1.0)); }); add(t49444, element(q2_26801, 2.0)); }), Value(470.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : G.WHITE15_2622), Value(0.95)}; invoke(t49441, NM(263), SITE(31191), t49442, uint32_t(2)); }); })}; invoke(t49437, NM(39), SITE(31192), t49438, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// shoals 85295
Value f3038(Value K_26936) { Globals& G = *now_; 
const Value t49721 = K_26936; needObject(t49721); Value c2_26937 = get(t49721, NM(160), SITE(31332)); Value css12_26938 = get(t49721, NM(263), SITE(31333)); Value mixc17_26939 = get(t49721, NM(264), SITE(31334)); Value L3_26940 = get(t49721, NM(192), SITE(31335)); Value PX_26941 = get(t49721, NM(323), SITE(31336)); Value PY_26942 = get(t49721, NM(324), SITE(31337)); Value f3_26943 = get(t49721, NM(202), SITE(31338)); Value dz_26944 = get(t49721, NM(314), SITE(31339)); Value box10_26945 = get(t49721, NM(113), SITE(31340)); Value right_26946 = get(t49721, NM(327), SITE(31341)); Value sd_26947 = get(get(K_26936, NM(150), SITE(31342)), NM(137), SITE(31343));
if (less(get(L3_26940, NM(293), SITE(31344)), Value(0.02), 0)) {
return undefined;
}
Value pale2_26948 = ({ const Value t49722[] = {({ const Value t49723 = L3_26940; ({ const Value t49724[] = {listed({Value(150.0), Value(214.0), Value(196.0)})}; invoke(t49723, NM(297), SITE(31345), t49724, uint32_t(1)); }); }), get(L3_26940, NM(303), SITE(31346)), Value(0.25)}; call(mixc17_26939, undefined, t49722, uint32_t(3)); }); Value dark5_26949 = ({ const Value t49725[] = {({ const Value t49726 = L3_26940; ({ const Value t49727[] = {listed({Value(22.0), Value(82.0), Value(92.0)})}; invoke(t49726, NM(297), SITE(31347), t49727, uint32_t(1)); }); }), get(L3_26940, NM(79), SITE(31348)), Value(0.2)}; call(mixc17_26939, undefined, t49725, uint32_t(3)); });
{ Box* e_26950 = box(Value(0.0));
for (bool t49728 = false;; t49728 = true) { if (t49728) { e_26950 = box(e_26950->v); (e_26950->v = Value((num(e_26950->v) + 1.0)));
 } if (!less(e_26950->v, Value(7.0), 0)) break;
{
double z_26951 = (150.0 * Jpow(1.42, num(e_26950->v))); double G17_26952 = (z_26951 * 0.95); double m3_26953 = (num(f3_26943) / num(add(Value(z_26951), dz_26944))); Value y_26954 = ({ const Value t49729[] = {Value(0.0), Value(z_26951)}; call(PY_26942, undefined, t49729, uint32_t(2)); });
if ((less(y_26954, get(K_26936, NM(321), SITE(31349)), 1) || less(y_26954, add(get(K_26936, NM(776), SITE(31350)), Value(2.0)), 0))) {
continue;
}
{ Box* i_26955 = box(Value(std::floor((((({ Value t49732 = get(box10_26945, NM(7), SITE(31351)); (num(t49732) - num(({ const Value t49731[] = {Value(0.0), Value(z_26951)}; call(PX_26941, undefined, t49731, uint32_t(2)); }))); }) / m3_26953) - G17_26952) / G17_26952))));
for (bool t49730 = false;; t49730 = true) { if (t49730) { i_26955 = box(i_26955->v); (i_26955->v = Value((num(i_26955->v) + 1.0)));
 } if (!({ Value t49734 = i_26955->v; less(t49734, Value(((((num(right_26946) - num(({ const Value t49733[] = {Value(0.0), Value(z_26951)}; call(PX_26941, undefined, t49733, uint32_t(2)); }))) / m3_26953) + G17_26952) / G17_26952)), 2); })) break;
{

if (less(f3039(0.0, sd_26947, e_26950, i_26955), Value(0.62), 1)) {
continue;
}
double X_26957 = (num(({ Value t49735 = i_26955->v; add(t49735, f3039(1.0, sd_26947, e_26950, i_26955)); })) * G17_26952); double a2_26958 = ({ double t49739 = ({ double t49738 = ({ Value t49736 = get(L3_26940, NM(293), SITE(31352)); (num(t49736) * (less(f3039(2.0, sd_26947, e_26950, i_26955), Value(0.55), 0) ? 0.3 : 0.26)); }); (t49738 * num(({ const Value t49737[] = {K_26936, Value(X_26957), TX(233)}; call(G.share5_2783, undefined, t49737, uint32_t(3)); }))); }); (t49739 * (1.0 - (0.5 * num(get(get(K_26936, NM(151), SITE(31353)), NM(207), SITE(31354)))))); });
if ((a2_26958 < 0.02)) {
continue;
}
Value x_26959 = ({ const Value t49740[] = {Value(X_26957), Value(z_26951)}; call(PX_26941, undefined, t49740, uint32_t(2)); }); double w_26960 = ((G17_26952 * m3_26953) * (0.3 + (0.4 * num(f3039(3.0, sd_26947, e_26950, i_26955))))); double h4_26961 = Jmax(1.0, ({ double t49742 = (num(({ const Value t49741[] = {Value(0.0), Value((z_26951 * 0.86))}; call(PY_26942, undefined, t49741, uint32_t(2)); })) - num(y_26954)); (t49742 * (0.5 + (0.7 * num(f3039(4.0, sd_26947, e_26950, i_26955))))); }));
(void)({ const Value t49744 = ({ const Value t49743[] = {(less(f3039(2.0, sd_26947, e_26950, i_26955), Value(0.55), 0) ? pale2_26948 : dark5_26949), Value(a2_26958)}; call(css12_26938, undefined, t49743, uint32_t(2)); }); set(c2_26937, NM(27), t49744, SITE(31355)); t49744; });
(void)({ const Value t49745 = c2_26937; invoke(t49745, NM(180), SITE(31356), nullptr, uint32_t(0)); });
(void)({ const Value t49746 = c2_26937; ({ const Value t49747[] = {x_26959, y_26954, Value(w_26960), Value(h4_26961), Value(0.0), Value(0.0), Value(G.TAU43_2746)}; invoke(t49746, NM(181), SITE(31357), t49747, uint32_t(7)); }); });
(void)({ const Value t49748 = c2_26937; ({ const Value t49749[] = {add(x_26959, Value((w_26960 * (0.5 - num(f3039(5.0, sd_26947, e_26950, i_26955)))))), add(y_26954, Value((h4_26961 * 0.5))), Value((w_26960 * 0.7)), Value((h4_26961 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU43_2746)}; invoke(t49748, NM(181), SITE(31358), t49749, uint32_t(7)); }); });
(void)({ const Value t49750 = c2_26937; invoke(t49750, NM(182), SITE(31359), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// has 90996
Value w3154(const Call& c) { (void)c;   const Value free4_28104 = c.fn->held_()[0]; Box* S37_28070 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_28102 = c.fn->held_()[2]; const Value under14_28077 = c.fn->held_()[3];  Value o_28105 = c[0]; 
return ({ const bool t52491 = !!truthy(({ Value t52485; t52485 = ({ const Value t52486 = free4_28104; if (t52486.none()) goto L52484; ({ const Value t52487[] = {o_28105}; invoke(t52486, NM(58), SITE(32951), t52487, uint32_t(1)); }); }); L52484: t52485; })); t52491 ? Value(t52491) : ({ const bool t52490 = less(element(get(S37_28070->v, NM(143), SITE(32952)), k_28102), Value(0.97), 3); !t52490 ? Value(t52490) : ({ const Value t52488 = element(under14_28077, k_28102); ({ const Value t52489[] = {o_28105}; invoke(t52488, NM(58), SITE(32953), t52489, uint32_t(1)); }); }); }); });
}
// thing2 93137
Value f3237(Value k_28707, Value X_28708, Value z_28709, Value w_28710, Value h4_28711, Value sd_28712, Value draw4_28713, Value seen2_28688, Value K_28678, Value Q6_28679) { Globals& G = *now_; 
if (f3234(X_28708, z_28709, w_28710, K_28678, Q6_28679)) {
(void)({ const Value t53656[] = {K_28678, glue({k_28707, TX(333), w_28710, TX(333), h4_28711, TX(333), sd_28712}), Value((num(w_28710) * 1.5)), Value((-0.3)), Value(((num(h4_28711) * 1.25) + 1.0)), ({ const Value t53657 = K_28678; ({ const Value t53658[] = {X_28708, z_28709}; invoke(t53657, NM(323), SITE(33765), t53658, uint32_t(2)); }); }), ({ const Value t53659 = K_28678; ({ const Value t53660[] = {add(({ const Value t53661 = Q6_28679; ({ const Value t53662[] = {X_28708}; invoke(t53661, NM(392), SITE(33766), t53662, uint32_t(1)); }); }), Value(0.3)), z_28709}; invoke(t53659, NM(324), SITE(33767), t53660, uint32_t(2)); }); }), Value(({ Value t53663 = get(K_28678, NM(202), SITE(33768)); (num(t53663) / num(add(z_28709, get(K_28678, NM(314), SITE(33769))))); })), Value(function(w3238, "", 1, {draw4_28713, w_28710, h4_28711, sd_28712}, 2))}; call(G.lay_6900, undefined, t53656, uint32_t(9)); });
}
return undefined;
}
Value w3237(const Call& c) { (void)c; const Value seen2_28688 = c.fn->held_()[0]; const Value K_28678 = c.fn->held_()[1]; const Value Q6_28679 = c.fn->held_()[2]; return Value(f3237(c[0], c[1], c[2], c[3], c[4], c[5], c[6], seen2_28688, K_28678, Q6_28679)); }
// lining 94018
Value f3340(Value K_29293, Value t_29294) { Globals& G = *now_; 
const Value t55161 = K_29293; needObject(t55161); Value c2_29295 = get(t55161, NM(160), SITE(34596)); Value PX_29296 = get(t55161, NM(323), SITE(34597)); Value PY_29297 = get(t55161, NM(324), SITE(34598)); Value world_29298 = get(t55161, NM(150), SITE(34599)); Value X02_29299 = get(t55161, NM(148), SITE(34600)); Value X12_29300 = get(t55161, NM(149), SITE(34601)); Value L3_29301 = get(t55161, NM(192), SITE(34602)); double a2_29302 = Jmax(num(add(get(t_29294, NM(78), SITE(34603)), Value(1.0))), num(X02_29299)); double b_29303 = Jmin((num(get(t_29294, NM(76), SITE(34604))) - 1.0), num(X12_29300));
if ((b_29303 <= a2_29302)) {
return undefined;
}
double z_29304 = 37.0; Value tone3_29305 = ({ Value t55163 = listed({listed({Value(240.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(220.0), Value(224.0)}), listed({Value(170.0), Value(214.0), Value(226.0)})}); element(t55163, ({ const Value t55162 = get(t_29294, NM(647), SITE(34605)); truthy(t55162) ? t55162 : Value(0.0); })); });
(void)({ const Value t55164 = c2_29295; invoke(t55164, NM(180), SITE(34606), nullptr, uint32_t(0)); });
{ double X_29314 = (std::floor((a2_29302 / 6.0)) * 6.0);
for (; (X_29314 <= b_29303); (void)(X_29314 = (X_29314 + 6.0))) {
{
if ((((X_29314 < a2_29302) || !f3342(X_29314, t_29294)) || !f3342((X_29314 + 6.0), t_29294))) {
continue;
}
Value xa_29315 = ({ const Value t55166[] = {Value(X_29314), Value(z_29304)}; call(PX_29296, undefined, t55166, uint32_t(2)); }); Value xb_29316 = ({ const Value t55167[] = {Value((X_29314 + 6.0)), Value(z_29304)}; call(PX_29296, undefined, t55167, uint32_t(2)); }); Value y02_29317 = ({ const Value t55168[] = {add(f3341(X_29314, world_29298), Value(6.1)), Value(z_29304)}; call(PY_29297, undefined, t55168, uint32_t(2)); }); Value y12_29318 = ({ const Value t55169[] = {f3341(X_29314, world_29298), Value(z_29304)}; call(PY_29297, undefined, t55169, uint32_t(2)); });
(void)({ const Value t55170 = c2_29295; ({ const Value t55171[] = {xa_29315, y02_29317, Value(((num(xb_29316) - num(xa_29315)) + 0.6)), Value((num(y12_29318) - num(y02_29317)))}; invoke(t55170, NM(245), SITE(34607), t55171, uint32_t(4)); }); });
}
} }
(void)({ const Value t55172 = f3344(listed({Value(70.0), Value(72.0), Value(78.0)}), K_29293); set(c2_29295, NM(27), t55172, SITE(34608)); t55172; });
(void)({ const Value t55173 = c2_29295; invoke(t55173, NM(182), SITE(34609), nullptr, uint32_t(0)); });
(void)({ const Value t55174 = c2_29295; invoke(t55174, NM(180), SITE(34610), nullptr, uint32_t(0)); });
for (Walk t55175(listed({Value(1.1), Value(4.6), Value(5.1)})); t55175.next();) { Value h4_29319 = t55175.now();
{ double X_29320 = (std::floor((a2_29302 / 6.0)) * 6.0);
for (; (X_29320 <= b_29303); (void)(X_29320 = (X_29320 + 6.0))) {
if ((((X_29320 >= a2_29302) && f3342(X_29320, t_29294)) && f3342((X_29320 + 6.0), t_29294))) {
{
(void)({ const Value t55177 = c2_29295; ({ const Value t55178[] = {({ const Value t55179[] = {Value(X_29320), Value(z_29304)}; call(PX_29296, undefined, t55179, uint32_t(2)); }), ({ const Value t55180[] = {add(f3341(X_29320, world_29298), h4_29319), Value(z_29304)}; call(PY_29297, undefined, t55180, uint32_t(2)); })}; invoke(t55177, NM(187), SITE(34611), t55178, uint32_t(2)); }); });
(void)({ const Value t55181 = c2_29295; ({ const Value t55182[] = {add(({ const Value t55183[] = {Value((X_29320 + 6.0)), Value(z_29304)}; call(PX_29296, undefined, t55183, uint32_t(2)); }), Value(0.5)), ({ const Value t55184[] = {add(f3341((X_29320 + 6.0), world_29298), h4_29319), Value(z_29304)}; call(PY_29297, undefined, t55184, uint32_t(2)); })}; invoke(t55181, NM(186), SITE(34612), t55182, uint32_t(2)); }); });
}
}
} }
}
(void)({ const Value t55185 = f3344(listed({Value(140.0), Value(142.0), Value(144.0)}), K_29293); set(c2_29295, NM(179), t55185, SITE(34613)); t55185; });
(void)({ const double t55186 = 1.2; set(c2_29295, NM(183), Value(t55186), SITE(34614)); t55186; });
(void)({ const Value t55187 = c2_29295; invoke(t55187, NM(184), SITE(34615), nullptr, uint32_t(0)); });
double calm2_29309 = (1.0 - (0.85 * num(({ const Value t55188[] = {Value((num(get(K_29293, NM(398), SITE(34616))) / 1.2))}; call(G.clamp4_256, undefined, t55188, uint32_t(1)); }))));
if ((calm2_29309 > 0.1)) {
{
(void)({ const Value t55189 = c2_29295; invoke(t55189, NM(180), SITE(34617), nullptr, uint32_t(0)); });
{ double X_29321 = (std::ceil((a2_29302 / 12.0)) * 12.0);
for (; (X_29321 < b_29303); (void)(X_29321 = (X_29321 + 12.0))) {
{
if (!f3342(X_29321, t_29294)) {
continue;
}
(void)({ const Value t55191 = c2_29295; ({ const Value t55192[] = {({ const Value t55193[] = {Value(X_29321), Value(28.6)}; call(PX_29296, undefined, t55193, uint32_t(2)); }), ({ const Value t55194[] = {add(f3341(X_29321, world_29298), Value(6.2)), Value(28.6)}; call(PY_29297, undefined, t55194, uint32_t(2)); })}; invoke(t55191, NM(187), SITE(34618), t55192, uint32_t(2)); }); });
(void)({ const Value t55195 = c2_29295; ({ const Value t55196[] = {({ const Value t55197[] = {Value(X_29321), Value(z_29304)}; call(PX_29296, undefined, t55197, uint32_t(2)); }), ({ const Value t55198[] = {add(f3341(X_29321, world_29298), Value(6.1)), Value(z_29304)}; call(PY_29297, undefined, t55198, uint32_t(2)); })}; invoke(t55195, NM(186), SITE(34619), t55196, uint32_t(2)); }); });
(void)({ const Value t55199 = c2_29295; ({ const Value t55200[] = {({ const Value t55201[] = {Value(X_29321), Value(z_29304)}; call(PX_29296, undefined, t55201, uint32_t(2)); }), ({ const Value t55202[] = {f3341(X_29321, world_29298), Value(z_29304)}; call(PY_29297, undefined, t55202, uint32_t(2)); })}; invoke(t55199, NM(186), SITE(34620), t55200, uint32_t(2)); }); });
}
} }
(void)({ const Value t55205 = ({ const Value t55203 = K_29293; ({ const Value t55204[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value((0.8 * calm2_29309))}; invoke(t55203, NM(263), SITE(34621), t55204, uint32_t(2)); }); }); set(c2_29295, NM(179), t55205, SITE(34622)); t55205; });
(void)({ const double t55206 = 2.6; set(c2_29295, NM(183), Value(t55206), SITE(34623)); t55206; });
(void)({ const Value t55207 = c2_29295; invoke(t55207, NM(184), SITE(34624), nullptr, uint32_t(0)); });
(void)({ const Value t55210 = ({ const Value t55208 = K_29293; ({ const Value t55209[] = {tone3_29305, Value((0.22 * calm2_29309))}; invoke(t55208, NM(263), SITE(34625), t55209, uint32_t(2)); }); }); set(c2_29295, NM(179), t55210, SITE(34626)); t55210; });
(void)({ const double t55211 = 0.8; set(c2_29295, NM(183), Value(t55211), SITE(34627)); t55211; });
(void)({ const Value t55212 = c2_29295; invoke(t55212, NM(184), SITE(34628), nullptr, uint32_t(0)); });
}
}
{ double X_29322 = (std::ceil((a2_29302 / 96.0)) * 96.0);
for (; (X_29322 < b_29303); (void)(X_29322 = (X_29322 + 96.0))) {
{
if ((!f3342((X_29322 - 4.0), t_29294) || !f3342((X_29322 + 4.0), t_29294))) {
continue;
}
double m3_29323 = ({ Value t55214 = get(K_29293, NM(202), SITE(34629)); (num(t55214) / num(add(Value(z_29304), get(K_29293, NM(314), SITE(34630))))); }); Value Q6_29324 = ({ const Value t55215[] = {K_29293, ({ const Value t55216[] = {Value(X_29322), Value(z_29304)}; call(PX_29296, undefined, t55216, uint32_t(2)); }), ({ const Value t55217[] = {f3341(X_29322, world_29298), Value(z_29304)}; call(PY_29297, undefined, t55217, uint32_t(2)); }), Value(m3_29323), ({ const Value t55218 = K_29293; ({ const Value t55219[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.8)}; invoke(t55218, NM(263), SITE(34631), t55219, uint32_t(2)); }); })}; call(G.pen5_2513, undefined, t55215, uint32_t(5)); });
(void)({ const Value t55220 = Q6_29324; ({ const Value t55221[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t55222 = K_29293; ({ const Value t55223[] = {listed({Value(22.0), Value(40.0), Value(34.0)})}; invoke(t55222, NM(263), SITE(34632), t55223, uint32_t(1)); }); })}; invoke(t55220, NM(113), SITE(34633), t55221, uint32_t(5)); }); });
(void)({ const Value t55224 = Q6_29324; ({ const Value t55225[] = {Value((-0.8)), Value(2.7), Value(1.6), Value(0.5), ({ const Value t55226 = K_29293; ({ const Value t55227[] = {listed({Value(70.0), Value(226.0), Value(150.0)}), Value(0.95)}; invoke(t55226, NM(263), SITE(34634), t55227, uint32_t(2)); }); })}; invoke(t55224, NM(113), SITE(34635), t55225, uint32_t(5)); }); });
(void)({ const Value t55228[] = {K_29293, ({ const Value t55229 = Q6_29324; ({ const Value t55230[] = {Value(0.0)}; invoke(t55229, NM(114), SITE(34636), t55230, uint32_t(1)); }); }), ({ const Value t55231 = Q6_29324; ({ const Value t55232[] = {Value(2.4)}; invoke(t55231, NM(271), SITE(34637), t55232, uint32_t(1)); }); }), Value((3.4 * m3_29323)), listed({Value(80.0), Value(226.0), Value(150.0)}), Value(0.3)}; call(G.glow3_2514, undefined, t55228, uint32_t(6)); });
(void)({ const Value t55233 = Q6_29324; ({ const Value t55234[] = {({ const Value t55236 = Value((({ double t55235 = X_29322; (t55235 - num(get(t_29294, NM(78), SITE(34638)))); }) / 1000.0)); ({ const Value t55237[] = {Value(1.0)}; invoke(t55236, NM(195), SITE(34639), t55237, uint32_t(1)); }); }), Value(3.0), Value(2.4), Value(1.0), ({ const Value t55238 = K_29293; ({ const Value t55239[] = {listed({Value(220.0), Value(224.0), Value(220.0)}), Value(0.75)}; invoke(t55238, NM(263), SITE(34640), t55239, uint32_t(2)); }); })}; invoke(t55233, NM(39), SITE(34641), t55234, uint32_t(5)); }); });
}
} }
(void)({ L3_29301; undefined; });
return undefined;
}
// function 94269
Value w3369(const Call& c) { Globals& G = *now_; (void)c;   Box* i_29477 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_29472 = c.fn->held_()[1];  Value B13_29490 = c[0]; 
return ({ const Value t55615[] = {B13_29490, Value(2.6), Value(0.7), Value(f3365(8.0, i_29477, Q6_29472))}; call(G.PLANTER_3044, undefined, t55615, uint32_t(4)); });
}
// function 96300
Value w3464(const Call& c) { (void)c;   const double N8_30227 = num(c.fn->held_()[0]); const Value x_30223 = c.fn->held_()[1];  Value __30230 = c[0]; Value q2_30231 = c[1]; 
double u_30232 = (((num(q2_30231) / (N8_30227 - 1.0)) * 2.0) - 1.0);
return listed({add(x_30223, Value((u_30232 * 1.95))), Value((2.22 + (0.42 * (1.0 - (u_30232 * u_30232)))))});
}
// over15 96450
Value f3473(Value K_30291, Value n3_30292, Value z_30293, Value i0_30294, Value N8_30295, Value x02_30296, Value dx_30297, Value SP_30298, Value Y_30299) { Globals& G = *now_; 
const Value t57338 = K_30291; needObject(t57338); Value c2_30300 = get(t57338, NM(160), SITE(35946)); Value L3_30301 = get(t57338, NM(192), SITE(35947)); Value world_30302 = get(t57338, NM(150), SITE(35948)); Value f3_30303 = get(t57338, NM(202), SITE(35949)); Value dz_30304 = get(t57338, NM(314), SITE(35950)); Value PX_30305 = get(t57338, NM(323), SITE(35951)); Value PY_30306 = get(t57338, NM(324), SITE(35952)); Value css12_30307 = get(t57338, NM(263), SITE(35953)); Value mixc17_30308 = get(t57338, NM(264), SITE(35954)); Value right_30309 = get(t57338, NM(327), SITE(35955)); Value box10_30310 = get(t57338, NM(113), SITE(35956)); Value RG_30311 = get(t57338, NM(400), SITE(35957)); Value ra_30312 = get(t57338, NM(401), SITE(35958)); Value rb_30313 = get(t57338, NM(403), SITE(35959)); Value rt_30314 = get(t57338, NM(1508), SITE(35960)); double moon3_30315 = 1.0; Value cold3_30316 = (truthy(get(element(get(K_30291, NM(400), SITE(35965)), ra_30312), NM(310), SITE(35966))) ? Value((truthy(get(element(get(K_30291, NM(400), SITE(35961)), rb_30313), NM(310), SITE(35962))) ? 1.0 : (1.0 - num(rt_30314)))) : (truthy(get(element(get(K_30291, NM(400), SITE(35963)), rb_30313), NM(310), SITE(35964))) ? rt_30314 : Value(0.0))); Value sd_30319 = get(world_30302, NM(137), SITE(35967)); Value z2_30320 = ({ const Value t57340 = ({ Value t57339 = G.Zs_3188; element(t57339, add(n3_30292, Value(1.0))); }); truthy(t57340) ? t57340 : Value(40.0); }); Value ground5_30321 = ({ const Value t57341 = L3_30301; ({ const Value t57342[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t57341, NM(297), SITE(35968), t57342, uint32_t(1)); }); });
if ((less(z_30293, Value(100.0), 3) && less(get(L3_30301, NM(293), SITE(35969)), Value(0.02), 1))) {
{
Value side7_30328 = ({ const Value t57343[] = {Value((num(get(L3_30301, NM(115), SITE(35970))) * 1.6)), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t57343, uint32_t(3)); }); double S_3_30329 = ({ const double t57344 = Jsign(num(side7_30328)); truthy(t57344) ? t57344 : 1.0; }); double A3_30330 = std::fabs(num(side7_30328));
if ((A3_30330 > 0.05)) {
{
(void)({ const Value t57345 = c2_30300; invoke(t57345, NM(180), SITE(35971), nullptr, uint32_t(0)); });
Value D10_30331 = ({ const Value t57347 = G.over15_7002; Value t57346 = get(t57347, NM(248), SITE(35972)); if (!truthy(t57346)) { t57346 = ({ const Value t57348[] = {Value(600.0)}; construct(global(NM(540), SITE(35974)), t57348, uint32_t(1)); }); set(t57347, NM(248), t57346, SITE(35973)); } t57346; });
{ double i_30333 = 0.0;
for (; less(Value(i_30333), N8_30295, 0); (i_30333 = (i_30333 + 1.0))) {
{
double v_30334 = 0.0;
{ double e_30335 = (-3.0);
for (; (e_30335 <= 3.0); (e_30335 = (e_30335 + 1.0))) {
{
Value a2_30336 = ({ const Value t57351[] = {Value(({ double t57352 = i_30333; (t57352 + e_30335); })), Value(0.0), Value((num(N8_30295) - 2.0))}; call(G.clamp4_256, undefined, t57351, uint32_t(3)); });
(void)(v_30334 = ({ double t57354 = v_30334; (t57354 + (({ Value t57353 = element(Y_30299, add(a2_30336, Value(1.0))); (num(t57353) - num(element(Y_30299, a2_30336))); }) * (-S_3_30329))); }));
}
} }
(void)({ double t57357 = i_30333; ({ const Value t57356 = ({ const Value t57355[] = {Value(((v_30334 / 7.0) - 0.12)), Value(0.0), Value(3.0)}; call(G.clamp4_256, undefined, t57355, uint32_t(3)); }); put(D10_30331, Value(t57357), t57356); t57356; }); });
}
} }
double dark5_30332 = ({ double t57363 = ({ double t57360 = (({ double t57359 = (0.46 - (0.1 * num(cold3_30316))); (t57359 + (0.34 * num(({ const Value t57358 = get(L3_30301, NM(479), SITE(35975)); truthy(t57358) ? t57358 : Value(0.0); })))); }) * A3_30330); (t57360 * num(get(L3_30301, NM(293), SITE(35976)))); }); (t57363 * (1.0 - (0.85 * num(({ const Value t57361 = K_30291; ({ const Value t57362[] = {z_30293}; invoke(t57361, NM(319), SITE(35977), t57362, uint32_t(1)); }); }))))); });
if (less(z_30293, Value(1000.0), 1)) {
{
double G17_30337 = (num(z_30293) * 0.11); double m3_30338 = (num(f3_30303) / num(add(z_30293, dz_30304))); double a2_30339 = (std::floor((({ Value t57366 = get(K_30291, NM(78), SITE(35978)); (num(t57366) - (({ Value t57365 = ({ const Value t57364[] = {get(K_30291, NM(78), SITE(35979)), z_30293}; call(PX_30305, undefined, t57364, uint32_t(2)); }); (num(t57365) - num(get(box10_30310, NM(7), SITE(35980)))); }) / m3_30338)); }) / G17_30337)) - 1.0); double b_30340 = (std::ceil((num(({ Value t57368 = get(K_30291, NM(78), SITE(35981)); add(t57368, Value(((num(right_30309) - num(({ const Value t57367[] = {get(K_30291, NM(78), SITE(35982)), z_30293}; call(PX_30305, undefined, t57367, uint32_t(2)); }))) / m3_30338))); })) / G17_30337)) + 1.0);
{ Box* i_30341 = box(Value(a2_30339));
for (bool t57369 = false;; t57369 = true) { if (t57369) { i_30341 = box(i_30341->v); (i_30341->v = Value((num(i_30341->v) + 1.0)));
 } if (!less(i_30341->v, Value(b_30340), 2)) break;
{
double X_30343 = (num(({ Value t57370 = add(i_30341->v, Value(0.15)); add(t57370, Value((0.7 * num(f3476(1.0, sd_30319, n3_30292, i_30341))))); })) * G17_30337); Value x_30344 = ({ const Value t57371[] = {Value(X_30343), z_30293}; call(PX_30305, undefined, t57371, uint32_t(2)); }); Value y_30345 = add(f3475(X_30343, Y_30299, N8_30295, dx_30297, i0_30294), Value(0.5)); double d_30346 = (((0.1 + (0.1 * num(f3476(2.0, sd_30319, n3_30292, i_30341)))) * num(z_30293)) * m3_30338); double w_30347 = (((0.035 + (0.05 * num(f3476(3.0, sd_30319, n3_30292, i_30341)))) * num(z_30293)) * m3_30338); double o_30348 = (((0.35 + (0.6 * num(f3476(4.0, sd_30319, n3_30292, i_30341)))) * d_30346) * (-S_3_30329));
if (less(f3476(0.0, sd_30319, n3_30292, i_30341), Value(0.5), 1)) {
continue;
}
(void)({ const Value t57372 = c2_30300; ({ const Value t57373[] = {x_30344, f3477(0.0, X_30343, m3_30338, Y_30299, N8_30295, dx_30297, i0_30294)}; invoke(t57372, NM(187), SITE(35983), t57373, uint32_t(2)); }); });
(void)({ const Value t57374 = c2_30300; ({ const Value t57375[] = {Value((num(x_30344) - ((S_3_30329 * w_30347) * 0.5))), f3477((((-S_3_30329) * w_30347) * 0.5), X_30343, m3_30338, Y_30299, N8_30295, dx_30297, i0_30294), Value((num(x_30344) - (S_3_30329 * w_30347))), f3477(((-S_3_30329) * w_30347), X_30343, m3_30338, Y_30299, N8_30295, dx_30297, i0_30294)}; invoke(t57374, NM(243), SITE(35984), t57375, uint32_t(4)); }); });
(void)({ const Value t57376 = c2_30300; ({ const Value t57377[] = {Value(((num(x_30344) - (S_3_30329 * w_30347)) + (o_30348 * 0.2))), add(y_30345, Value((d_30346 * 0.5))), Value((num(add(x_30344, Value(o_30348))) - ((S_3_30329 * w_30347) * 0.5))), add(y_30345, Value(d_30346))}; invoke(t57376, NM(243), SITE(35985), t57377, uint32_t(4)); }); });
(void)({ const Value t57378 = c2_30300; ({ const Value t57379[] = {add(x_30344, Value((o_30348 * 0.1))), add(y_30345, Value((d_30346 * 0.55))), x_30344, y_30345}; invoke(t57378, NM(243), SITE(35986), t57379, uint32_t(4)); }); });
(void)({ const Value t57380 = c2_30300; invoke(t57380, NM(185), SITE(35987), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t57383 = ({ const Value t57381[] = {({ const Value t57382[] = {get(L3_30301, NM(79), SITE(35988)), G.BLACK19_3167, Value(0.55)}; call(mixc17_30308, undefined, t57382, uint32_t(3)); }), Value((0.22 * dark5_30332))}; call(css12_30307, undefined, t57381, uint32_t(2)); }); set(c2_30300, NM(27), t57383, SITE(35989)); t57383; });
(void)({ const Value t57384 = c2_30300; invoke(t57384, NM(182), SITE(35990), nullptr, uint32_t(0)); });
(void)({ const Value t57385 = c2_30300; invoke(t57385, NM(180), SITE(35991), nullptr, uint32_t(0)); });
}
}
{ double i_30352 = 0.0;
for (; less(Value(i_30352), N8_30295, 0); (i_30352 = (i_30352 + 1.0))) {
(void)({ const Value t57387 = c2_30300; const Value t57388 = element(t57387, (truthy(i_30352) ? TX(116) : TX(117))); ({ const Value t57389[] = {add(x02_30296, Value((i_30352 * num(SP_30298)))), add(element(Y_30299, i_30352), Value(0.4))}; call(t57388, t57387, t57389, uint32_t(2)); }); });
} }
{ double i_30353 = (num(N8_30295) - 1.0);
for (; (i_30353 >= 0.0); (i_30353 = (i_30353 - 1.0))) {
(void)({ const Value t57391 = c2_30300; ({ const Value t57392[] = {add(x02_30296, Value((i_30353 * num(SP_30298)))), ({ Value t57395 = add(element(Y_30299, i_30353), Value(0.4)); add(t57395, Value(({ Value t57394 = element(D10_30331, i_30353); (num(t57394) * (17.0 + (5.0 * num(({ const Value t57393[] = {sd_30319, add(Value(3010.0), n3_30292), Value((num(add(i0_30294, Value(i_30353))) / 7.0))}; call(G.noise_261, undefined, t57393, uint32_t(3)); }))))); }))); })}; invoke(t57391, NM(186), SITE(35992), t57392, uint32_t(2)); }); });
} }
(void)({ const Value t57396 = c2_30300; invoke(t57396, NM(185), SITE(35993), nullptr, uint32_t(0)); });
(void)({ const Value t57399 = ({ const Value t57397[] = {({ const Value t57398[] = {get(L3_30301, NM(79), SITE(35994)), G.BLACK19_3167, Value(0.55)}; call(mixc17_30308, undefined, t57398, uint32_t(3)); }), Value(dark5_30332)}; call(css12_30307, undefined, t57397, uint32_t(2)); }); set(c2_30300, NM(27), t57399, SITE(35995)); t57399; });
(void)({ const Value t57400 = c2_30300; invoke(t57400, NM(182), SITE(35996), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3358(K_30291, n3_30292, z_30293, z2_30320);
if (equal(n3_30292, Value(3.0))) {
(void)f3412(K_30291);
}
if ((less(z_30293, Value(1000.0), 1) || less(z_30293, Value(60.0), 0))) {
return undefined;
}
Value sun_30323 = listed({get(L3_30301, NM(115), SITE(35997)), Value((-std::cos(std::asin(num(({ const Value t57401[] = {get(L3_30301, NM(115), SITE(35998)), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t57401, uint32_t(3)); }))))))});
{
double G17_30355 = (num(z_30293) * 0.44); const Value t57402 = listOf(f3478(G17_30355, K_30291, PX_30305, z_30293, box10_30310, dz_30304, f3_30303, right_30309)); Value a2_30356 = element(t57402, 0.0); Value b_30357 = element(t57402, 1.0); Value l_30358 = Value(array());
{ Box* i_30359 = box(a2_30356);
for (bool t57403 = false;; t57403 = true) { if (t57403) { i_30359 = box(i_30359->v); (i_30359->v = Value((num(i_30359->v) + 1.0)));
 } if (!less(i_30359->v, b_30357, 2)) break;
{ Box* e_30360 = box(Value(0.0));
for (bool t57404 = false;; t57404 = true) { if (t57404) { e_30360 = box(e_30360->v); (e_30360->v = Value((num(e_30360->v) + 1.0)));
 } if (!less(e_30360->v, Value(3.0), 0)) break;
{
double X_30362 = (num(({ Value t57405 = i_30359->v; add(t57405, f3479(1.0, sd_30319, n3_30292, e_30360, i_30359)); })) * G17_30355);
if ((({ Value t57407 = f3479(0.0, sd_30319, n3_30292, e_30360, i_30359); less(t57407, ({ Value t57406 = listed({Value(0.62), Value(0.8), Value(0.8)}); element(t57406, e_30360->v); }), 1); }) || less(({ const Value t57408 = world_30302; ({ const Value t57409[] = {Value(X_30362), Value(function(w3480, "", 1, {}, 2))}; invoke(t57408, NM(329), SITE(35999), t57409, uint32_t(2)); }); }), Value(0.3), 1))) {
continue;
}
double half6_30363 = ((num(z_30293) - num(z2_30320)) / 2.0); double R5_30364 = (half6_30363 * (truthy(e_30360->v) ? (0.1 + (0.16 * num(f3479(2.0, sd_30319, n3_30292, e_30360, i_30359)))) : (0.3 + (0.55 * Jpow(num(f3479(2.0, sd_30319, n3_30292, e_30360, i_30359)), 1.5))))); Value zc_30365 = ({ const Value t57410[] = {add(z2_30320, Value((R5_30364 * 1.12))), Value((num(z_30293) - (R5_30364 * 1.12))), f3479(3.0, sd_30319, n3_30292, e_30360, i_30359)}; call(G.mix3_257, undefined, t57410, uint32_t(3)); });
if (((((less(({ const Value t57411 = get(K_30291, NM(79), SITE(36000)); ({ const Value t57412[] = {Value(X_30362), zc_30365}; invoke(t57411, NM(333), SITE(36001), t57412, uint32_t(2)); }); }), Value(0.5), 1) || less(({ const Value t57413 = get(K_30291, NM(79), SITE(36002)); ({ const Value t57414[] = {Value((X_30362 + (R5_30364 * 1.3))), zc_30365}; invoke(t57413, NM(333), SITE(36003), t57414, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t57415 = get(K_30291, NM(79), SITE(36004)); ({ const Value t57416[] = {Value((X_30362 - (R5_30364 * 1.3))), zc_30365}; invoke(t57415, NM(333), SITE(36005), t57416, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t57417[] = {world_30302, Value(X_30362), zc_30365}; call(G.levelled_2956, undefined, t57417, uint32_t(3)); }), Value(0.0), 1)) || less(({ Value t57420 = ({ const Value t57418[] = {world_30302, Value((X_30362 + R5_30364)), zc_30365}; call(G.levelled_2956, undefined, t57418, uint32_t(3)); }); add(t57420, ({ const Value t57419[] = {world_30302, Value((X_30362 - R5_30364)), zc_30365}; call(G.levelled_2956, undefined, t57419, uint32_t(3)); })); }), Value(0.0), 1))) {
continue;
}
Value lo_30366 = ({ const Value t57421 = K_30291; ({ const Value t57422[] = {({ const Value t57423 = get(K_30291, NM(79), SITE(36006)); ({ const Value t57424[] = {Value(X_30362), z2_30320}; invoke(t57423, NM(54), SITE(36007), t57424, uint32_t(2)); }); }), z2_30320}; invoke(t57421, NM(324), SITE(36008), t57422, uint32_t(2)); }); }); Value H6_30367 = ({ const Value t57425 = get(K_30291, NM(79), SITE(36009)); ({ const Value t57426[] = {Value(X_30362), zc_30365}; invoke(t57425, NM(54), SITE(36010), t57426, uint32_t(2)); }); }); Value y12_30368 = ({ const Value t57427[] = {H6_30367, Value((num(zc_30365) - R5_30364))}; call(PY_30306, undefined, t57427, uint32_t(2)); }); Value y2_30369 = ({ const Value t57428[] = {H6_30367, add(zc_30365, Value(R5_30364))}; call(PY_30306, undefined, t57428, uint32_t(2)); }); Value x_30370 = ({ const Value t57429[] = {Value(X_30362), zc_30365}; call(PX_30305, undefined, t57429, uint32_t(2)); }); double rx_30371 = ({ double t57430 = (R5_30364 * num(f3_30303)); (t57430 / num(add(zc_30365, dz_30304))); });
(void)({ lo_30366; undefined; });
if (((((((num(y12_30368) - num(y2_30369)) < 0.7) || (rx_30371 < 1.6)) || less(x_30370, Value((num(get(box10_30310, NM(7), SITE(36011))) - (rx_30371 * 1.3))), 0)) || less(x_30370, add(right_30309, Value((rx_30371 * 1.3))), 1)) || less(y2_30369, Value((num(f3475(X_30362, Y_30299, N8_30295, dx_30297, i0_30294)) - 1.0)), 0))) {
continue;
}
(void)({ const Value t57431 = l_30358; ({ const Value t57432[] = {listed({x_30370, Value((num(add(y12_30368, y2_30369)) / 2.0)), Value(rx_30371), Value(((num(y12_30368) - num(y2_30369)) / 2.0)), Value(((less(f3479(6.0, sd_30319, n3_30292, e_30360, i_30359), Value(0.62), 0) && (R5_30364 > (num(z_30293) * 0.03))) ? 1.0 : 0.0))})}; invoke(t57431, NM(2), SITE(36012), t57432, uint32_t(1)); }); });
}
} }
} }
if (truthy(lengthOf(l_30358, SITE(36013)))) {
{
Value d_30375 = get(L3_30301, NM(293), SITE(36014));
(void)f3481(1.16, MISSING, MISSING, c2_30300, l_30358);
(void)({ const Value t57437 = ({ const Value t57433[] = {({ const Value t57434 = K_30291; ({ const Value t57435[] = {z_30293, ({ const Value t57436[] = {ground5_30321, G.WHITE23_3166, Value(0.16)}; call(mixc17_30308, undefined, t57436, uint32_t(3)); })}; invoke(t57434, NM(313), SITE(36015), t57435, uint32_t(2)); }); }), Value((0.55 * moon3_30315))}; call(css12_30307, undefined, t57433, uint32_t(2)); }); set(c2_30300, NM(27), t57437, SITE(36016)); t57437; });
(void)({ const Value t57438 = c2_30300; invoke(t57438, NM(182), SITE(36017), nullptr, uint32_t(0)); });
(void)f3481(1.0, MISSING, MISSING, c2_30300, l_30358);
(void)({ const Value t57444 = ({ const Value t57439[] = {({ const Value t57440[] = {({ const Value t57441 = K_30291; ({ const Value t57442[] = {z_30293, ground5_30321}; invoke(t57441, NM(313), SITE(36018), t57442, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + ((0.42 + (0.28 * num(({ const Value t57443 = get(L3_30301, NM(479), SITE(36019)); truthy(t57443) ? t57443 : Value(0.0); })))) * num(d_30375))))}; call(mixc17_30308, undefined, t57440, uint32_t(3)); }), Value(moon3_30315)}; call(css12_30307, undefined, t57439, uint32_t(2)); }); set(c2_30300, NM(27), t57444, SITE(36020)); t57444; });
(void)({ const Value t57445 = c2_30300; invoke(t57445, NM(182), SITE(36021), nullptr, uint32_t(0)); });
(void)f3481(0.74, ((-num(element(sun_30323, 0.0))) * 0.22), 0.16, c2_30300, l_30358);
(void)({ const Value t57450 = ({ const Value t57446[] = {({ const Value t57447 = K_30291; ({ const Value t57448[] = {z_30293, ({ const Value t57449[] = {ground5_30321, G.BLACK19_3167, Value(0.16)}; call(mixc17_30308, undefined, t57449, uint32_t(3)); })}; invoke(t57447, NM(313), SITE(36022), t57448, uint32_t(2)); }); }), Value(moon3_30315)}; call(css12_30307, undefined, t57446, uint32_t(2)); }); set(c2_30300, NM(27), t57450, SITE(36023)); t57450; });
(void)({ const Value t57451 = c2_30300; invoke(t57451, NM(182), SITE(36024), nullptr, uint32_t(0)); });
if (less(cold3_30316, Value(0.02), 1)) {
{
(void)({ const Value t57452 = c2_30300; invoke(t57452, NM(180), SITE(36025), nullptr, uint32_t(0)); });
for (Walk t57453(l_30358); t57453.next();) { const Value t57454 = listOf(t57453.now()); Value x_30383 = element(t57454, 0.0); Value y_30384 = element(t57454, 1.0); Value rx_30385 = element(t57454, 2.0); Value ry_30386 = element(t57454, 3.0); Value ice_30387 = element(t57454, 4.0);
if (truthy(ice_30387)) {
{
(void)({ const Value t57455 = c2_30300; ({ const Value t57456[] = {Value(({ double t57457 = (num(x_30383) - ((num(element(sun_30323, 0.0)) * 0.3) * num(rx_30385))); (t57457 + (num(rx_30385) * 0.6)); })), add(y_30384, Value((0.24 * num(ry_30386))))}; invoke(t57455, NM(187), SITE(36026), t57456, uint32_t(2)); }); });
(void)({ const Value t57458 = c2_30300; ({ const Value t57459[] = {Value((num(x_30383) - ((num(element(sun_30323, 0.0)) * 0.3) * num(rx_30385)))), add(y_30384, Value((0.24 * num(ry_30386)))), Value((num(rx_30385) * 0.6)), Value((num(ry_30386) * 0.54)), Value(0.0), Value(0.0), Value(G.TAU52_3164)}; invoke(t57458, NM(181), SITE(36027), t57459, uint32_t(7)); }); });
}
}
}
(void)({ const Value t57465 = ({ const Value t57460[] = {({ const Value t57461 = K_30291; ({ const Value t57462[] = {z_30293, ({ const Value t57463 = L3_30301; ({ const Value t57464[] = {listed({Value(176.0), Value(196.0), Value(212.0)})}; invoke(t57463, NM(297), SITE(36028), t57464, uint32_t(1)); }); })}; invoke(t57461, NM(313), SITE(36029), t57462, uint32_t(2)); }); }), Value((0.62 * num(cold3_30316)))}; call(css12_30307, undefined, t57460, uint32_t(2)); }); set(c2_30300, NM(27), t57465, SITE(36030)); t57465; });
(void)({ const Value t57466 = c2_30300; invoke(t57466, NM(182), SITE(36031), nullptr, uint32_t(0)); });
}
}
(void)f3481(1.04, MISSING, MISSING, c2_30300, l_30358);
(void)({ const Value t57468 = ({ const Value t57467[] = {get(K_30291, NM(36), SITE(36032)), Value((0.34 * moon3_30315))}; call(css12_30307, undefined, t57467, uint32_t(2)); }); set(c2_30300, NM(179), t57468, SITE(36033)); t57468; });
(void)({ const double t57469 = 0.8; set(c2_30300, NM(183), Value(t57469), SITE(36034)); t57469; });
(void)({ const Value t57470 = c2_30300; invoke(t57470, NM(184), SITE(36035), nullptr, uint32_t(0)); });
}
}
if (less(get(L3_30301, NM(293), SITE(36036)), Value(0.05), 1)) {
{
double g_30388 = (num(z_30293) * 0.085); const Value t57471 = listOf(f3478(g_30388, K_30291, PX_30305, z_30293, box10_30310, dz_30304, f3_30303, right_30309)); Value p0_30389 = element(t57471, 0.0); Value p1_30390 = element(t57471, 1.0); double S37_30391 = (less(element(sun_30323, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); Value dark5_30392 = Value(array()); Value pale2_30393 = Value(array());
{ Box* i_30395 = box(p0_30389);
for (bool t57472 = false;; t57472 = true) { if (t57472) { i_30395 = box(i_30395->v); (i_30395->v = Value((num(i_30395->v) + 1.0)));
 } if (!less(i_30395->v, p1_30390, 2)) break;
{ Box* e_30396 = box(Value(0.0));
for (bool t57473 = false;; t57473 = true) { if (t57473) { e_30396 = box(e_30396->v); (e_30396->v = Value((num(e_30396->v) + 1.0)));
 } if (!less(e_30396->v, Value(2.0), 0)) break;
{

if (less(f3482(0.0, sd_30319, n3_30292, e_30396, i_30395), Value(0.5), 1)) {
continue;
}
double X_30398 = (num(({ Value t57474 = i_30395->v; add(t57474, f3482(1.0, sd_30319, n3_30292, e_30396, i_30395)); })) * g_30388); Value zc_30399 = ({ const Value t57475[] = {add(z2_30320, Value(1.0)), Value((num(z_30293) - 1.0)), f3482(2.0, sd_30319, n3_30292, e_30396, i_30395)}; call(G.mix3_257, undefined, t57475, uint32_t(3)); }); double R5_30400 = (num(z_30293) * (0.003 + (0.009 * Jpow(num(f3482(3.0, sd_30319, n3_30292, e_30396, i_30395)), 2.0))));
if ((less(({ const Value t57476 = get(K_30291, NM(79), SITE(36037)); ({ const Value t57477[] = {Value(X_30398), zc_30399}; invoke(t57476, NM(333), SITE(36038), t57477, uint32_t(2)); }); }), Value(0.4), 1) || less(({ const Value t57478[] = {world_30302, Value(X_30398), zc_30399}; call(G.levelled_2956, undefined, t57478, uint32_t(3)); }), Value(0.0), 1))) {
continue;
}
Value x_30401 = ({ const Value t57479[] = {Value(X_30398), zc_30399}; call(PX_30305, undefined, t57479, uint32_t(2)); }); Value y_30402 = ({ const Value t57480[] = {({ const Value t57481 = get(K_30291, NM(79), SITE(36039)); ({ const Value t57482[] = {Value(X_30398), zc_30399}; invoke(t57481, NM(54), SITE(36040), t57482, uint32_t(2)); }); }), zc_30399}; call(PY_30306, undefined, t57480, uint32_t(2)); }); double rx_30403 = ({ double t57483 = (R5_30400 * num(f3_30303)); (t57483 / num(add(zc_30399, dz_30304))); });
if ((less(y_30402, add(f3475(X_30398, Y_30299, N8_30295, dx_30297, i0_30294), Value(1.5)), 0) || (rx_30403 < 0.8))) {
continue;
}
(void)({ const Value t57484 = dark5_30392; ({ const Value t57485[] = {x_30401, y_30402, Value(rx_30403)}; invoke(t57484, NM(2), SITE(36041), t57485, uint32_t(3)); }); });
(void)({ const Value t57486 = pale2_30393; ({ const Value t57487[] = {Value((num(x_30401) - ((S37_30391 * rx_30403) * 0.5))), add(y_30402, Value((rx_30403 * 0.16))), Value((rx_30403 * 0.8))}; invoke(t57486, NM(2), SITE(36042), t57487, uint32_t(3)); }); });
}
} }
} }

(void)({ const Value t57492 = ({ const Value t57488[] = {({ const Value t57489 = K_30291; ({ const Value t57490[] = {z_30293, ({ const Value t57491[] = {ground5_30321, G.WHITE23_3166, Value(0.13)}; call(mixc17_30308, undefined, t57491, uint32_t(3)); })}; invoke(t57489, NM(313), SITE(36043), t57490, uint32_t(2)); }); }), Value((0.8 * num(get(L3_30301, NM(293), SITE(36044)))))}; call(css12_30307, undefined, t57488, uint32_t(2)); }); set(c2_30300, NM(27), t57492, SITE(36045)); t57492; });
(void)f3483(pale2_30393, 0.2, c2_30300);
(void)({ const Value t57498 = ({ const Value t57493[] = {({ const Value t57494[] = {({ const Value t57495 = K_30291; ({ const Value t57496[] = {z_30293, ground5_30321}; invoke(t57495, NM(313), SITE(36046), t57496, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.45 + (0.3 * num(({ const Value t57497 = get(L3_30301, NM(479), SITE(36047)); truthy(t57497) ? t57497 : Value(0.0); })))))}; call(mixc17_30308, undefined, t57494, uint32_t(3)); }), Value((0.75 * num(get(L3_30301, NM(293), SITE(36048)))))}; call(css12_30307, undefined, t57493, uint32_t(2)); }); set(c2_30300, NM(27), t57498, SITE(36049)); t57498; });
(void)f3483(dark5_30392, 0.15, c2_30300);
}
}
}
return undefined;
}
Value w3473(const Call& c) { (void)c;  return Value(f3473(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 98395
Value w3548(const Call& c) { (void)c;     Value q2_30917 = c[0]; 
return ({ const Value t58643 = get(q2_30917, NM(1044), SITE(36755)); truthy(t58643) ? t58643 : Value(0.0); });
}
// strip5 99344
Value f3646(Value za_31595, Value ha_31596, Value zb_31597, Value hb_31598, Value col_31599, Value c2_31549, Value l_31577, Value PX_31554, Value PY_31555, Value world_31553) { 
(void)({ const Value t60249 = c2_31549; invoke(t60249, NM(180), SITE(37538), nullptr, uint32_t(0)); });
(void)({ const Value t60250 = l_31577; ({ const Value t60251[] = {Value(function(w3647, "", 2, {c2_31549, PX_31554, za_31595, ha_31596, PY_31555, world_31553}, 2))}; invoke(t60250, NM(21), SITE(37539), t60251, uint32_t(1)); }); });
{ double i_31602 = (num(lengthOf(l_31577, SITE(37540))) - 1.0);
for (; (i_31602 >= 0.0); (i_31602 = (i_31602 - 1.0))) {
(void)({ const Value t60253 = c2_31549; ({ const Value t60254[] = {({ const Value t60255[] = {element(l_31577, i_31602), ({ const Value t60256[] = {element(l_31577, i_31602)}; call(zb_31597, undefined, t60256, uint32_t(1)); })}; call(PX_31554, undefined, t60255, uint32_t(2)); }), ({ Value t60259 = element(l_31577, i_31602); Value t60260 = ({ const Value t60257[] = {element(l_31577, i_31602)}; call(zb_31597, undefined, t60257, uint32_t(1)); }); f3643(t60259, t60260, ({ const Value t60258[] = {element(l_31577, i_31602)}; call(hb_31598, undefined, t60258, uint32_t(1)); }), PY_31555, world_31553); })}; invoke(t60253, NM(186), SITE(37541), t60254, uint32_t(2)); }); });
} }
(void)({ const Value t60261 = c2_31549; invoke(t60261, NM(185), SITE(37542), nullptr, uint32_t(0)); });
(void)({ const Value t60262 = col_31599; set(c2_31549, NM(27), t60262, SITE(37543)); t60262; });
(void)({ const Value t60263 = c2_31549; invoke(t60263, NM(182), SITE(37544), nullptr, uint32_t(0)); });
return undefined;
}
// function 99554
Value w3662(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31719 = c.fn->held_()[0]; const Value P15_31720 = c.fn->held_()[1]; const Value G17_31723 = c.fn->held_()[2]; const double n3_31726 = num(c.fn->held_()[3]); const Value X_31724 = c.fn->held_()[4]; const Value r_31721 = c.fn->held_()[5];   
return ({ const Value t60581[] = {K_31719, P15_31720, Value(0.0), Value((num(G17_31723) * 0.44)), Value(n3_31726), X_31724, Value((4.0 + double(i32((num(({ const Value t60582[] = {Value(3.0)}; call(r_31721, undefined, t60582, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_3322, undefined, t60581, uint32_t(7)); });
}
// warehouses 100671
Value f3752(Value K_32449, Value i_32450, Value T5_32451) { Globals& G = *now_; 
Value P15_32452 = ({ const Value t62654[] = {K_32449, T5_32451}; call(G.at7_3349, undefined, t62654, uint32_t(2)); }); Value f3_32453 = ({ const Value t62655[] = {K_32449}; call(G.near6_2510, undefined, t62655, uint32_t(1)); }); Value s2_32454 = get(i_32450, NM(137), SITE(38710));
{ double e_32455 = 0.0;
for (; (e_32455 < 3.0); (e_32455 = (e_32455 + 1.0))) {
{
double a2_32456 = ((-25.0) + (e_32455 * 17.0));
(void)({ const Value t62657 = P15_32452; ({ const Value t62658[] = {Value(a2_32456), Value(0.0), Value(16.0), Value(7.0), ({ const Value t62659[] = {listed({Value(160.0), Value(84.0), Value(64.0)})}; call(f3_32453, undefined, t62659, uint32_t(1)); })}; invoke(t62657, NM(113), SITE(38711), t62658, uint32_t(5)); }); });
(void)({ const Value t62660 = P15_32452; ({ const Value t62661[] = {listed({listed({Value((a2_32456 - 0.4)), Value(7.0)}), listed({Value((a2_32456 + 8.0)), Value(10.4)}), listed({Value((a2_32456 + 16.4)), Value(7.0)})}), ({ const Value t62662[] = {listed({Value(88.0), Value(92.0), Value(98.0)})}; call(f3_32453, undefined, t62662, uint32_t(1)); })}; invoke(t62660, NM(275), SITE(38712), t62661, uint32_t(2)); }); });
(void)({ const Value t62663 = P15_32452; ({ const Value t62664[] = {Value((a2_32456 + 5.0)), Value(0.0), Value(6.0), Value(4.6), ({ const Value t62665[] = {listed({Value(58.0), Value(74.0), Value(66.0)})}; call(f3_32453, undefined, t62665, uint32_t(1)); })}; invoke(t62663, NM(113), SITE(38713), t62664, uint32_t(5)); }); });
for (Walk t62666(listed({Value(1.6), Value(12.4)})); t62666.next();) { Value x_32457 = t62666.now();
(void)({ const Value t62667 = P15_32452; ({ const Value t62668[] = {add(Value(a2_32456), x_32457), Value(3.4), Value(2.0), Value(1.8), ({ const Value t62669 = K_32449; ({ const Value t62670[] = {({ const Value t62671 = K_32449; ({ const Value t62672[] = {({ const Value t62673 = get(K_32449, NM(192), SITE(38714)); ({ const Value t62674[] = {listed({Value(74.0), Value(82.0), Value(90.0)})}; invoke(t62673, NM(297), SITE(38715), t62674, uint32_t(1)); }); }), G.WARM24_3223, Value((0.8 * num(({ const Value t62675[] = {K_32449, ({ const Value t62676[] = {s2_32454, Value(e_32455), x_32457}; call(G.hash_260, undefined, t62676, uint32_t(3)); }), Value(0.6)}; call(G.windows2_3243, undefined, t62675, uint32_t(3)); }))))}; invoke(t62671, NM(264), SITE(38716), t62672, uint32_t(3)); }); })}; invoke(t62669, NM(263), SITE(38717), t62670, uint32_t(1)); }); })}; invoke(t62667, NM(113), SITE(38718), t62668, uint32_t(5)); }); });
}
(void)({ const Value t62677 = P15_32452; ({ const Value t62678[] = {Value(a2_32456), Value(5.6), Value(16.0), Value(0.3), ({ const Value t62679[] = {listed({Value(216.0), Value(206.0), Value(190.0)})}; call(f3_32453, undefined, t62679, uint32_t(1)); }), Value(false)}; invoke(t62677, NM(113), SITE(38719), t62678, uint32_t(6)); }); });
(void)({ const Value t62680 = P15_32452; ({ const Value t62681[] = {add(({ Value t62682 = listed({TX(2422), TX(2423), TX(2424)}); element(t62682, e_32455); }), TX(2425)), Value((a2_32456 + 8.0)), Value(7.4), Value(1.0), ({ const Value t62683[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_32453, undefined, t62683, uint32_t(1)); })}; invoke(t62680, NM(39), SITE(38720), t62681, uint32_t(5)); }); });
}
} }
{ double e_32458 = 0.0;
for (; (e_32458 < 4.0); (e_32458 = (e_32458 + 1.0))) {
(void)({ const Value t62685 = P15_32452; ({ const Value t62686[] = {Value(((-26.0) + (e_32458 * 6.6))), Value(0.0), Value(6.1), Value(2.5), ({ const Value t62687[] = {({ Value t62689 = G.BAND_3229; element(t62689, ({ const Value t62688[] = {add(s2_32454, Value((e_32458 * 3.0))), Value(8.0)}; call(G.mod2_3296, undefined, t62688, uint32_t(2)); })); })}; call(f3_32453, undefined, t62687, uint32_t(1)); })}; invoke(t62685, NM(113), SITE(38721), t62686, uint32_t(5)); }); });
} }
(void)({ const Value t62690[] = {K_32449, add(get(i_32450, NM(78), SITE(38722)), Value(17.0)), Value((num(get(i_32450, NM(139), SITE(38723))) - 2.4)), TX(2078), Value(1.0), s2_32454}; call(G.park3_3352, undefined, t62690, uint32_t(6)); });
return undefined;
}
Value w3752(const Call& c) { (void)c;  return Value(f3752(c[0], c[1], c[2])); }
// card 105210
Value f3867(Value out10_33418, Value all6_33419, Value st4_33420, Value p_33421, Value side7_33422, Value o_33423, Value X_33424, Value h4_33425, double hx7_33426, double hd_33427, Value name_33428, double high4_33429, Value sunk_33430, Value r_33431, double i_33432, Value look7_33433, Value cross5_33434, Value fill_33435) { Globals& G = *now_; if (missing(cross5_33434)) cross5_33434 = Value(0.0); if (missing(fill_33435)) fill_33435 = Value(false); 
Value c2_33436 = ({ const Value t64413 = st4_33420; ({ const Value t64414[] = {name_33428, Value(std::floor((num(({ const Value t64415[] = {Value(6.0)}; call(r_33431, undefined, t64415, uint32_t(1)); })) * 4.0))), Value(double(i32(i_33432) & i32(1.0))), look7_33433}; invoke(t64413, NM(291), SITE(39656), t64414, uint32_t(4)); }); });
if (!truthy(c2_33436)) {
return undefined;
}
double half6_33437 = ((high4_33429 * 0.5) / num(get(c2_33436, NM(198), SITE(39657)))); Value lb_33438 = ({ const Value t64416[] = {p_33421, Value((num(side7_33422) * num(o_33423)))}; call(G.bow2_3475, undefined, t64416, uint32_t(2)); }); Value x_33439 = ({ Value t64417 = get(p_33421, NM(7), SITE(39658)); add(t64417, Value((num(get(p_33421, NM(160), SITE(39659))) * num(lb_33438)))); }); Value zq_33440 = ({ Value t64418 = get(p_33421, NM(139), SITE(39660)); add(t64418, Value((num(get(p_33421, NM(146), SITE(39661))) * num(lb_33438)))); }); double y02_33441 = ({ double t64420 = (({ double t64419 = (num(h4_33425) - num(get(out10_33418, NM(8), SITE(39662)))); (t64419 - ((high4_33429 * 0.06) / num(get(c2_33436, NM(198), SITE(39663))))); }) - 0.15); (t64420 - (num(sunk_33430) * high4_33429)); }); double y12_33442 = (y02_33441 + (high4_33429 / num(get(c2_33436, NM(198), SITE(39664))))); bool f3_33443 = less(({ const Value t64421[] = {Value(7.0)}; call(r_33431, undefined, t64421, uint32_t(1)); }), Value(0.5), 0); Value U2_33444 = ({ Value t64422 = get(c2_33436, NM(569), SITE(39665)); add(t64422, Value((truthy(fill_33435) ? 2.0 : 0.0))); }); Value u0_33445 = add(U2_33444, Value((f3_33443 ? 0.001 : 0.124))); Value u1_33446 = add(U2_33444, Value((f3_33443 ? 0.124 : 0.001))); Value v0_33447 = add(get(c2_33436, NM(188), SITE(39666)), Value(0.124)); Value v1_33448 = add(get(c2_33436, NM(188), SITE(39667)), Value(0.001)); double ec_33449 = ({ double t64425 = ({ Value t64423 = get(p_33421, NM(160), SITE(39668)); (num(t64423) * G.COS_3501); }); (t64425 - ({ double t64424 = (num(side7_33422) * num(get(p_33421, NM(146), SITE(39669)))); (t64424 * G.SIN_3502); })); }); double en_33450 = ({ double t64428 = ({ Value t64426 = get(p_33421, NM(146), SITE(39670)); (num(t64426) * G.COS_3501); }); (t64428 + ({ double t64427 = (num(side7_33422) * num(get(p_33421, NM(160), SITE(39671)))); (t64427 * G.SIN_3502); })); }); double tl_33451 = ({ const double t64429 = Jhypot(hx7_33426, hd_33427); truthy(t64429) ? t64429 : 1.0; }); double kc_33452 = (({ double t64430 = ((num(side7_33422) * num(get(p_33421, NM(160), SITE(39672)))) * hx7_33426); (t64430 - (num(get(p_33421, NM(146), SITE(39673))) * hd_33427)); }) / tl_33451); double kn_33453 = (({ double t64431 = ((num(side7_33422) * num(get(p_33421, NM(146), SITE(39674)))) * hx7_33426); (t64431 + (num(get(p_33421, NM(160), SITE(39675))) * hd_33427)); }) / tl_33451); double ks_33454 = ((((kc_33452 * ec_33449) + (kn_33453 * en_33450)) < 0.0) ? (-0.8) : 0.8); double kl_33455 = ({ const double t64432 = Jhypot((ec_33449 + (ks_33454 * kc_33452)), (en_33450 + (ks_33454 * kn_33453))); truthy(t64432) ? t64432 : 1.0; }); double tc__33456 = ((ec_33449 + (ks_33454 * kc_33452)) / kl_33455); double tn__33457 = ((en_33450 + (ks_33454 * kn_33453)) / kl_33455); double tc_33458 = (truthy(cross5_33434) ? (-tn__33457) : tc__33456); double tn_33459 = (truthy(cross5_33434) ? tc__33456 : tn__33457); Value A3_33460 = listed({Value((num(x_33439) - (tc_33458 * half6_33437))), Value(y02_33441), Value((num(zq_33440) - (tn_33459 * half6_33437)))}); Value B13_33461 = listed({add(x_33439, Value((tc_33458 * half6_33437))), Value(y02_33441), add(zq_33440, Value((tn_33459 * half6_33437)))});
(void)({ const Value t64434 = add(({ const Value t64433 = get(out10_33418, NM(1706), SITE(39676)); truthy(t64433) ? t64433 : Value(0.0); }), Value(1.0)); set(out10_33418, NM(1706), t64434, SITE(39677)); t64434; });
(void)({ const Value t64435 = all6_33419; ({ const Value t64436[] = {listed({X_33424, ({ Arr* t64437 = array(24); spread(t64437, A3_33460); t64437->push(u0_33445); t64437->push(v0_33447); spread(t64437, B13_33461); t64437->push(u1_33446); t64437->push(v0_33447); t64437->push(element(B13_33461, 0.0)); t64437->push(Value(y12_33442)); t64437->push(element(B13_33461, 2.0)); t64437->push(u1_33446); t64437->push(v1_33448); spread(t64437, A3_33460); t64437->push(u0_33445); t64437->push(v0_33447); t64437->push(element(B13_33461, 0.0)); t64437->push(Value(y12_33442)); t64437->push(element(B13_33461, 2.0)); t64437->push(u1_33446); t64437->push(v1_33448); t64437->push(element(A3_33460, 0.0)); t64437->push(Value(y12_33442)); t64437->push(element(A3_33460, 2.0)); t64437->push(u0_33445); t64437->push(v1_33448); Value{t64437}; }), fill_33435})}; invoke(t64435, NM(2), SITE(39678), t64436, uint32_t(1)); }); });
return undefined;
}
// function 105220
Value w3870(const Call& c) { (void)c;     Value q2_33490 = c[0]; 
return Value(equal(element(q2_33490, 0.0), TX(124)));
}
// F7 105292
Value f3886(Value s2_33576, Value C6_33572, Value sc_33563, Value out10_33567) { 
Value p_33577 = ({ const Value t64681 = C6_33572; ({ const Value t64682[] = {s2_33576}; invoke(t64681, NM(197), SITE(39822), t64682, uint32_t(1)); }); });
if (!truthy(p_33577)) {
(void)({ const Value t64683 = C6_33572; ({ const Value t64684[] = {s2_33576, (p_33577 = ({ const Value t64685 = sc_33563; ({ const Value t64686[] = {s2_33576, out10_33567}; invoke(t64685, NM(194), SITE(39823), t64686, uint32_t(2)); }); }))}; invoke(t64683, NM(200), SITE(39824), t64684, uint32_t(2)); }); });
}
return p_33577;
}
Value w3886(const Call& c) { (void)c; const Value C6_33572 = c.fn->held_()[0]; const Value sc_33563 = c.fn->held_()[1]; const Value out10_33567 = c.fn->held_()[2]; return Value(f3886(c[0], C6_33572, sc_33563, out10_33567)); }
// function 105607
Value w3931(const Call& c) { (void)c;     Value l_33919 = c[0]; 
return ({ const Value t65286 = l_33919; ({ const Value t65287[] = {Value(function(w3932, "", 1, {}, 2))}; invoke(t65286, NM(16), SITE(40254), t65287, uint32_t(1)); }); });
}
// own9 105674
Value f3945(Value e_33993, Value tiled2_33991, double j_33976, Value c2_33989) { Globals& G = *now_; 
return (truthy(tiled2_33991) ? ((less(get(e_33993, NM(248), SITE(40432)), Value(0.1), 0) || (j_33976 == 0.0)) ? G.KERBS_3560 : ({ const Value t65447[] = {c2_33989, Value(1.04)}; call(G.dim3_3536, undefined, t65447, uint32_t(2)); })) : c2_33989);
}
// under6 105754
Value f3983(Value sc_34062, Value L3_34063, Value l_34064, Value o_34065) { 
Value W9_34066 = Value(function(w3984, "W9", 1, {o_34065}, 2));
if ((({ Value t65530 = get(get(element(l_34064, 0.0), NM(1130), SITE(40552)), NM(445), SITE(40553)); Value t65531 = get(get(element(l_34064, 1.0), NM(1130), SITE(40554)), NM(445), SITE(40555)); Value t65532 = get(get(element(l_34064, 2.0), NM(1130), SITE(40556)), NM(445), SITE(40557)); Jmax(Jmax(Jmax(num(t65530), num(t65531)), num(t65532)), num(get(get(element(l_34064, 3.0), NM(1130), SITE(40558)), NM(445), SITE(40559)))); }) > 0.8)) {
(void)f3979(sc_34062, L3_34063, l_34064, o_34065, W9_34066, undefined);
} else {
(void)({ Value t65533 = Value(function(w3985, "", 1, {sc_34062}, 2)); Value t65534 = Value(function(w3986, "", 1, {sc_34062}, 2)); f3933(L3_34063, l_34064, 0.0, t65533, W9_34066, t65534, Value(function(w3987, "", 1, {}, 2))); });
}
return undefined;
}
// layout2 109688
Value f4135(Value site_35312, Value n3_35313, Value s2_35314, Value finish2_35315, double three_35316) { Globals& G = *now_; if (missing(three_35316)) three_35316 = 0.0; 
Value K_35317 = ({ const Value t67497[] = {n3_35313, s2_35314, site_35312}; construct(G.Kit_3678, t67497, uint32_t(3)); });
(void)({ const double t67498 = three_35316; set(K_35317, NM(1760), Value(t67498), SITE(41659)); t67498; });
Value X_35318 = get(K_35317, NM(114), SITE(41660)); double near13_35319 = (less(X_35318, Value(0.0), 0) ? 1.0 : (1.0 - (0.96 * Jpow(num(({ const Value t67499[] = {Value((num(X_35318) / Jmax(230.0, (num(finish2_35315) * 0.7))))}; call(G.clamp4_256, undefined, t67499, uint32_t(1)); })), 0.8))));
(void)({ const Value t67500 = finish2_35315; set(K_35317, NM(312), t67500, SITE(41661)); t67500; });
if (less(n3_35313, Value((-2.0)), 0)) {
return K_35317;
}
if (truthy(get(site_35312, NM(1761), SITE(41662)))) {
{
if (less(X_35318, add(finish2_35315, Value(40.0)), 0)) {
(void)({ const Value t67501 = site_35312; ({ const Value t67502[] = {K_35317, X_35318, ({ const Value t67503[] = {Value(near13_35319)}; call(G.clamp4_256, undefined, t67503, uint32_t(1)); }), s2_35314}; invoke(t67501, NM(478), SITE(41663), t67502, uint32_t(4)); }); });
}
return K_35317;
}
}
if (less(X_35318, add(finish2_35315, Value((truthy(get(site_35312, NM(279), SITE(41664))) ? 215.0 : 420.0))), 0)) {
{
(void)({ const Value t67504 = K_35317; ({ const Value t67505[] = {add(X_35318, Value(12.0)), Value(0.0)}; invoke(t67504, NM(54), SITE(41665), t67505, uint32_t(2)); }); });
Value up6_35320 = ({ const Value t67506 = site_35312; ({ const Value t67507[] = {X_35318}; invoke(t67506, NM(664), SITE(41666), t67507, uint32_t(1)); }); });
(void)({ const bool t67508 = equal(up6_35320, TX(2478)); set(K_35317, NM(399), Value(t67508), SITE(41667)); t67508; });
(void)({ const Value t67509 = G.FENCE_3681; const Value t67510 = element(t67509, up6_35320); ({ const Value t67511[] = {K_35317, Value((num(X_35318) - 4.0)), add(X_35318, Value(30.0))}; call(t67510, t67509, t67511, uint32_t(3)); }); });
(void)({ const Value t67512 = K_35317; ({ const Value t67513[] = {X_35318, Value(1.0)}; invoke(t67512, NM(54), SITE(41668), t67513, uint32_t(2)); }); });
if ((less(X_35318, Value((truthy(get(site_35312, NM(279), SITE(41669))) ? (-90.0) : (-40.0))), 1) && less(X_35318, add(finish2_35315, Value((truthy(get(site_35312, NM(279), SITE(41670))) ? 215.0 : 130.0))), 0))) {
(void)({ const Value t67514 = site_35312; ({ const Value t67515[] = {K_35317, X_35318, ({ const Value t67516[] = {Value((near13_35319 * (less(X_35318, add(finish2_35315, Value(50.0)), 1) ? 0.5 : 1.0)))}; call(G.clamp4_256, undefined, t67516, uint32_t(1)); }), s2_35314}; invoke(t67514, NM(478), SITE(41671), t67515, uint32_t(4)); }); });
}
}
}
return K_35317;
}
// function 109848
Value w4161(const Call& c) { (void)c;   const Value L3_35326 = c.fn->held_()[0]; const Value R5_35327 = c.fn->held_()[1]; const Value out10_35325 = c.fn->held_()[2];  Value i_35481 = c[0]; Value X_35482 = c[1]; Value h4_35483 = c[2]; 
for (Walk t67753(listed({listed({L3_35326, Value(1.0), Value(0.0)}), listed({R5_35327, Value((-1.0)), Value(1.0)})})); t67753.next();) { const Value t67754 = listOf(t67753.now()); Value e_35484 = element(t67754, 0.0); Value g_35485 = element(t67754, 1.0); Value j_35486 = element(t67754, 2.0);
if (less(({ const Value t67755[] = {j_35486}; call(h4_35483, undefined, t67755, uint32_t(1)); }), Value(0.7), 0)) {
{
double w_35487 = ((0.7 + (1.3 * num(({ const Value t67756[] = {j_35486, Value(1.0)}; call(h4_35483, undefined, t67756, uint32_t(2)); })))) * num(g_35485)); double l_35488 = (5.0 + (7.0 * num(({ const Value t67757[] = {j_35486, Value(2.0)}; call(h4_35483, undefined, t67757, uint32_t(2)); })))); Value x_35489 = add(X_35482, Value((4.0 * num(({ const Value t67758[] = {j_35486, Value(3.0)}; call(h4_35483, undefined, t67758, uint32_t(2)); })))));
for (Walk t67759(listed({listed({Value(1.0), listed({Value(138.0), Value(119.0), Value(92.0)}), Value(5.0)}), listed({Value(0.66), listed({Value(172.0), Value(146.0), Value(106.0)}), Value(6.0)})})); t67759.next();) { const Value t67760 = listOf(t67759.now()); Value k_35490 = element(t67760, 0.0); Value c2_35491 = element(t67760, 1.0); Value z_35492 = element(t67760, 2.0);
{
(void)({ const Value t67761 = out10_35325; ({ const Value t67762[] = {made(SHAPE(619), {listed({listed({add(x_35489, Value(((l_35488 * (1.0 - num(k_35490))) * 0.4))), e_35484}), listed({add(x_35489, Value((l_35488 * num(k_35490)))), e_35484}), listed({add(x_35489, Value(((l_35488 * num(k_35490)) * 0.74))), add(e_35484, Value(((w_35487 * num(k_35490)) * 0.7)))}), listed({add(x_35489, Value((l_35488 * (0.2 + (0.2 * (1.0 - num(k_35490))))))), add(e_35484, Value((w_35487 * num(k_35490))))})}), c2_35491, z_35492, j_35486})}; invoke(t67761, NM(2), SITE(41704), t67762, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// depth 112466
Value f4271(Value s2_36375, Value H6_36376) { Globals& G = *now_; 
const Value t69253 = s2_36375; needObject(t69253); Value w_36377 = get(t69253, NM(4), SITE(42706)); Value h4_36378 = get(t69253, NM(203), SITE(42707)); Value r_36379 = get(t69253, NM(279), SITE(42708)); bool apex_36380 = (({ Value t69254 = get(s2_36375, NM(13), SITE(42709)); less(t69254, Value((0.3 * num(get(s2_36375, NM(479), SITE(42710))))), 0); }) && less(lengthOf(get(s2_36375, NM(254), SITE(42711)), SITE(42712)), Value(4.0), 1));
Value dome3_36381 = ({ const Value t69261 = ({ const Value t69258 = ({ const Value t69257 = ({ const Value t69255 = r_36379; !truthy(t69255) ? t69255 : get(r_36379, NM(15), SITE(42713)); }); !truthy(t69257) ? t69257 : Value(({ Value t69256 = get(r_36379, NM(203), SITE(42714)); less(t69256, Value((0.62 * num(get(r_36379, NM(4), SITE(42715))))), 0); })); }); !truthy(t69258) ? t69258 : Value(less(h4_36378, Value((1.4 * num(w_36377))), 1)); }); !truthy(t69261) ? t69261 : Value(({ Value t69260 = ({ const Value t69259[] = {Value((num(get(r_36379, NM(4), SITE(42716))) - num(w_36377)))}; call(G.abs10_3787, undefined, t69259, uint32_t(1)); }); less(t69260, Value((0.25 * num(w_36377))), 0); })); });
bool cone5_36382 = ((((((!truthy(r_36379) && !truthy(get(s2_36375, NM(1205), SITE(42717)))) && less(w_36377, Value(11.0), 0)) && less(h4_36378, Value((0.85 * num(w_36377))), 1)) && ({ Value t69262 = get(s2_36375, NM(13), SITE(42718)); less(t69262, Value((0.2 * num(w_36377))), 0); })) && less(lengthOf(get(s2_36375, NM(254), SITE(42719)), SITE(42720)), Value(9.0), 0)) && less(get(s2_36375, NM(182), SITE(42721)), Value(0.62), 0));
(void)({ const Value t69279 = (truthy(({ const Value t69278 = ({ const Value t69266 = ({ const Value t69264 = ({ const Value t69263 = get(s2_36375, NM(285), SITE(42722)); truthy(t69263) ? t69263 : dome3_36381; }); truthy(t69264) ? t69264 : Value(cone5_36382); }); truthy(t69266) ? t69266 : Value(((({ Value t69265 = get(H6_36376, NM(15), SITE(42723)); !equal(t69265, ({ 0.0; undefined; })); }) && less(h4_36378, get(H6_36376, NM(15), SITE(42724)), 3)) && less(w_36377, Value(200.0), 0))); }); truthy(t69278) ? t69278 : ({ const Value t69277 = ({ const Value t69275 = ({ const Value t69274 = ({ const Value t69268 = ({ const bool t69267 = !less(get(H6_36376, NM(15), SITE(42725)), h4_36378, 1); !t69267 ? Value(t69267) : get(s2_36375, NM(15), SITE(42726)); }); !truthy(t69268) ? t69268 : Value(!equal(get(s2_36375, NM(1777), SITE(42727)), TX(2489))); }); !truthy(t69274) ? t69274 : Value(({ Value t69273 = ({ const Value t69269[] = {Value(({ Value t69272 = ({ Value t69270 = get(s2_36375, NM(255), SITE(42728)); add(t69270, get(s2_36375, NM(256), SITE(42729))); }); (num(t69272) - (2.0 * num(({ const Value t69271[] = {get(s2_36375, NM(254), SITE(42730))}; call(G.middle2_3801, undefined, t69271, uint32_t(1)); })))); }))}; call(G.abs10_3787, undefined, t69269, uint32_t(1)); }); less(t69273, Value((0.12 * num(w_36377))), 0); })); }); !truthy(t69275) ? t69275 : Value(!((equal(get(s2_36375, NM(1777), SITE(42731)), TX(70)) && less(w_36377, Value(14.0), 1)) && less(w_36377, Value((1.5 * num(h4_36378))), 1))); }); !truthy(t69277) ? t69277 : Value(({ Value t69276 = get(s2_36375, NM(13), SITE(42732)); less(t69276, Value((num(get(s2_36375, NM(479), SITE(42733))) * 1.05)), 0); })); }); })) ? TX(1937) : TX(2491)); set(s2_36375, NM(57), t69279, SITE(42734)); t69279; });
if (truthy(({ const bool t69282 = equal(get(s2_36375, NM(1777), SITE(42735)), TX(70)); !t69282 ? Value(t69282) : ({ const Value t69281 = get(H6_36376, NM(1782), SITE(42736)); truthy(t69281) ? t69281 : Value((((({ Value t69280 = get(s2_36375, NM(13), SITE(42737)); less(t69280, Value((1.03 * num(get(s2_36375, NM(479), SITE(42738))))), 1); }) && less(w_36377, Value((2.6 * num(h4_36378))), 1)) && less(w_36377, Value(5.0), 1)) && !truthy(r_36379))); }); }))) {
{
(void)({ const Value t69283 = TX(2492); set(s2_36375, NM(57), t69283, SITE(42739)); t69283; });
(void)({ const Value t69286 = ({ const Value t69285 = get(H6_36376, NM(1006), SITE(42740)); truthy(t69285) ? t69285 : ({ const Value t69284[] = {Value((0.2 * num(w_36377))), Value(1.5), Value(34.0)}; call(G.clamp4_256, undefined, t69284, uint32_t(3)); }); }); set(s2_36375, NM(1006), t69286, SITE(42741)); t69286; });
return undefined;
}
}
if (truthy(({ const bool t69297 = (!truthy(r_36379) && equal(get(s2_36375, NM(1777), SITE(42742)), TX(70))); !t69297 ? Value(t69297) : ({ const Value t69296 = ({ const Value t69294 = ({ const Value t69288 = ({ const Value t69287 = get(H6_36376, NM(1385), SITE(42743)); !truthy(t69287) ? t69287 : Value(less(h4_36378, get(H6_36376, NM(1385), SITE(42744)), 3)); }); !truthy(t69288) ? t69288 : Value(less(w_36377, Value(24.0), 1)); }); truthy(t69294) ? t69294 : ({ const Value t69293 = ({ const Value t69291 = ({ const Value t69290 = ({ const Value t69289[] = {get(s2_36375, NM(160), SITE(42745))}; call(G.green3_3794, undefined, t69289, uint32_t(1)); }); !truthy(t69290) ? t69290 : Value(less(w_36377, Value(30.0), 1)); }); !truthy(t69291) ? t69291 : Value(less(h4_36378, Value(4.0), 1)); }); !truthy(t69293) ? t69293 : Value(({ Value t69292 = get(s2_36375, NM(13), SITE(42746)); less(t69292, Value((0.93 * num(get(s2_36375, NM(479), SITE(42747))))), 0); })); }); }); truthy(t69296) ? t69296 : Value((((less(w_36377, Value(14.0), 1) && less(get(s2_36375, NM(182), SITE(42748)), Value(0.56), 0)) && ({ Value t69295 = get(s2_36375, NM(13), SITE(42749)); less(t69295, Value((0.12 * num(w_36377))), 0); })) && less(lengthOf(get(s2_36375, NM(254), SITE(42750)), SITE(42751)), Value(6.0), 0))); }); }))) {
{
(void)({ const Value t69298 = TX(957); set(s2_36375, NM(57), t69298, SITE(42752)); t69298; });
(void)({ const Value t69301 = ({ const Value t69300 = get(H6_36376, NM(1006), SITE(42753)); truthy(t69300) ? t69300 : ({ const Value t69299[] = {Value((((less(get(s2_36375, NM(182), SITE(42754)), Value(0.56), 0) || (less(get(s2_36375, NM(182), SITE(42755)), Value(0.64), 0) && less(lengthOf(get(s2_36375, NM(254), SITE(42756)), SITE(42757)), Value(6.0), 0))) ? 1.0 : 0.62) * num(w_36377))), Value(10.0), Value(260.0)}; call(G.clamp4_256, undefined, t69299, uint32_t(3)); }); }); set(s2_36375, NM(1006), t69301, SITE(42758)); t69301; });
return undefined;
}
}
if (equal(get(s2_36375, NM(57), SITE(42759)), TX(1937))) {
(void)({ const Value t69302 = w_36377; set(s2_36375, NM(1006), t69302, SITE(42760)); t69302; });
} else {
if (equal(get(s2_36375, NM(1777), SITE(42761)), TX(2489))) {
(void)({ const Value t69304 = ({ const Value t69303 = get(H6_36376, NM(631), SITE(42762)); truthy(t69303) ? t69303 : Value(0.3); }); set(s2_36375, NM(1006), t69304, SITE(42763)); t69304; });
} else {
if (equal(get(s2_36375, NM(1777), SITE(42764)), TX(1863))) {
(void)({ const Value t69305 = w_36377; set(s2_36375, NM(1006), t69305, SITE(42765)); t69305; });
} else {
if (truthy(r_36379)) {
{
Value rise_36383 = get(r_36379, NM(203), SITE(42766));
if (truthy(({ const Value t69312 = ({ const Value t69306 = get(r_36379, NM(15), SITE(42767)); !truthy(t69306) ? t69306 : Value(less(get(r_36379, NM(4), SITE(42768)), Value(26.0), 0)); }); !truthy(t69312) ? t69312 : Value(({ Value t69311 = ({ const Value t69307[] = {Value(({ Value t69310 = ({ Value t69308 = get(r_36379, NM(255), SITE(42769)); add(t69308, get(r_36379, NM(256), SITE(42770))); }); (num(t69310) - (2.0 * num(({ const Value t69309[] = {get(r_36379, NM(254), SITE(42771))}; call(G.middle2_3801, undefined, t69309, uint32_t(1)); })))); }))}; call(G.abs10_3787, undefined, t69307, uint32_t(1)); }); less(t69311, Value((0.1 * num(get(r_36379, NM(4), SITE(42772))))), 0); })); }))) { (void)({ const Value t69313 = TX(1937); set(r_36379, NM(57), t69313, SITE(42773)); t69313; });
 } else { (void)0.0;
 }
if (truthy(({ const Value t69323 = ({ const bool t69317 = ((({ Value t69314 = get(r_36379, NM(203), SITE(42774)); less(t69314, Value((0.9 * num(get(r_36379, NM(4), SITE(42775))))), 1); }) && less(get(r_36379, NM(4), SITE(42776)), Value(26.0), 0)) && ({ Value t69315 = get(r_36379, NM(13), SITE(42777)); less(t69315, Value((0.9 * num(get(r_36379, NM(479), SITE(42778))))), 0); })); !t69317 ? Value(t69317) : ({ const Value t69316[] = {r_36379}; call(G.taper2_3800, undefined, t69316, uint32_t(1)); }); }); !truthy(t69323) ? t69323 : Value(({ Value t69322 = ({ const Value t69318[] = {Value(({ Value t69321 = ({ Value t69319 = get(r_36379, NM(255), SITE(42779)); add(t69319, get(r_36379, NM(256), SITE(42780))); }); (num(t69321) - (2.0 * num(({ const Value t69320[] = {get(r_36379, NM(254), SITE(42781))}; call(G.middle2_3801, undefined, t69320, uint32_t(1)); })))); }))}; call(G.abs10_3787, undefined, t69318, uint32_t(1)); }); less(t69322, Value((0.1 * num(get(r_36379, NM(4), SITE(42782))))), 0); })); }))) {
(void)({ const Value t69324 = TX(1937); set(r_36379, NM(57), t69324, SITE(42783)); t69324; });
}
(void)({ const Value t69327 = ((equal(get(r_36379, NM(57), SITE(42784)), TX(1937)) || (({ Value t69326 = get(r_36379, NM(13), SITE(42785)); less(t69326, Value((0.24 * num(get(r_36379, NM(479), SITE(42786))))), 0); }) && (less(w_36377, Value(9.0), 0) || less(h4_36378, Value((1.3 * num(w_36377))), 1)))) ? w_36377 : ({ const Value t69325[] = {Value((2.35 * num(rise_36383))), Value(Jmin(4.2, num(w_36377))), Value(Jmax(6.0, Jmin((1.15 * num(w_36377)), 30.0)))}; call(G.clamp4_256, undefined, t69325, uint32_t(3)); })); set(s2_36375, NM(1006), t69327, SITE(42787)); t69327; });
}
} else {
if (apex_36380) {
(void)({ const Value t69329 = ({ const Value t69328[] = {Value((1.35 * num(w_36377))), Value(3.0), Value(40.0)}; call(G.clamp4_256, undefined, t69328, uint32_t(3)); }); set(s2_36375, NM(1006), t69329, SITE(42788)); t69329; });
} else {
(void)({ const Value t69332 = (less(h4_36378, Value((1.35 * num(w_36377))), 1) ? ({ const Value t69330[] = {w_36377, Value(0.4), Value(55.0)}; call(G.clamp4_256, undefined, t69330, uint32_t(3)); }) : ({ const Value t69331[] = {Value((0.62 * num(w_36377))), Value(1.6), Value((less(w_36377, Value(60.0), 1) ? 34.0 : 20.0))}; call(G.clamp4_256, undefined, t69331, uint32_t(3)); })); set(s2_36375, NM(1006), t69332, SITE(42789)); t69332; });
}
}
}
}
}
if (truthy(({ const Value t69335 = ({ const Value t69334 = ({ const Value t69333 = get(H6_36376, NM(1586), SITE(42790)); !truthy(t69333) ? t69333 : Value(equal(get(s2_36375, NM(1777), SITE(42791)), TX(70))); }); !truthy(t69334) ? t69334 : Value(equal(get(s2_36375, NM(57), SITE(42792)), TX(2491))); }); !truthy(t69335) ? t69335 : Value(less(w_36377, Value(2.2), 1)); }))) {
(void)({ const double t69337 = ({ Value t69336 = get(s2_36375, NM(1006), SITE(42793)); Jmax(num(t69336), num(get(H6_36376, NM(1586), SITE(42794)))); }); set(s2_36375, NM(1006), Value(t69337), SITE(42795)); t69337; });
}
if (truthy(get(H6_36376, NM(159), SITE(42796)))) {
(void)({ const double t69339 = ({ Value t69338 = get(s2_36375, NM(1006), SITE(42797)); Jmin(num(t69338), num(get(H6_36376, NM(159), SITE(42798)))); }); set(s2_36375, NM(1006), Value(t69339), SITE(42799)); t69339; });
}
if (truthy(({ const Value t69340 = get(H6_36376, NM(1006), SITE(42800)); !truthy(t69340) ? t69340 : Value(!(equal(get(s2_36375, NM(1777), SITE(42801)), TX(2489)) && less(get(H6_36376, NM(1006), SITE(42802)), Value(5.0), 1))); }))) {
(void)({ const Value t69341 = get(H6_36376, NM(1006), SITE(42803)); set(s2_36375, NM(1006), t69341, SITE(42804)); t69341; });
}
return undefined;
}
// order 112608
Value f4284(Value l_36439) { Globals& G = *now_; 
Value g_36440 = ({ const Value t69484 = l_36439; ({ const Value t69485[] = {Value(function(w4285, "", 1, {}, 2))}; invoke(t69484, NM(53), SITE(42975), t69485, uint32_t(1)); }); });
{ double i_36444 = (num(lengthOf(g_36440, SITE(42976))) - 1.0);
for (; (i_36444 >= 0.0); (i_36444 = (i_36444 - 1.0))) {
{
Value s2_36445 = element(g_36440, i_36444);
double b_36446 = 0.0;
{ double e_36447 = (i_36444 + 1.0);
for (; ({ double t69488 = e_36447; less(Value(t69488), lengthOf(g_36440, SITE(42977)), 0); }); (e_36447 = (e_36447 + 1.0))) {
{
Value q2_36448 = element(g_36440, e_36447); Value c2_36449 = ({ const Value t69489[] = {get(s2_36445, NM(255), SITE(42978)), get(s2_36445, NM(256), SITE(42979)), get(q2_36448, NM(255), SITE(42980)), get(q2_36448, NM(256), SITE(42981))}; call(G.cross3_3796, undefined, t69489, uint32_t(4)); });
if (less(c2_36449, Value(0.2), 2)) {
continue;
}
if ((less(c2_36449, Value((0.8 * ({ Value t69490 = get(s2_36445, NM(4), SITE(42982)); Jmin(num(t69490), num(get(q2_36448, NM(4), SITE(42983)))); }))), 1) && (((equal(get(q2_36448, NM(57), SITE(42984)), TX(1937)) && ({ Value t69491 = get(s2_36445, NM(203), SITE(42985)); less(t69491, Value((0.5 * num(get(q2_36448, NM(203), SITE(42986))))), 0); })) && ({ Value t69492 = get(s2_36445, NM(4), SITE(42987)); less(t69492, Value((num(get(q2_36448, NM(4), SITE(42988))) * 0.7)), 1); })) || ((equal(get(s2_36445, NM(57), SITE(42989)), TX(1937)) && ({ Value t69493 = get(q2_36448, NM(203), SITE(42990)); less(t69493, Value((0.5 * num(get(s2_36445, NM(203), SITE(42991))))), 0); })) && ({ Value t69494 = get(q2_36448, NM(4), SITE(42992)); less(t69494, Value((num(get(s2_36445, NM(4), SITE(42993))) * 0.7)), 1); }))))) {
{
if (equal(get(q2_36448, NM(57), SITE(42994)), TX(1937))) {
{
(void)({ const double t69496 = ({ Value t69495 = get(s2_36445, NM(1006), SITE(42995)); Jmax(num(t69495), (num(get(q2_36448, NM(1006), SITE(42996))) * 0.8)); }); set(s2_36445, NM(1006), Value(t69496), SITE(42997)); t69496; });
(void)(b_36446 = ({ double t69499 = b_36446; Jmax(t69499, num(({ Value t69498 = get(q2_36448, NM(127), SITE(42998)); add(t69498, Value((({ Value t69497 = get(q2_36448, NM(1006), SITE(42999)); (num(t69497) - num(get(s2_36445, NM(1006), SITE(43000)))); }) / 2.0))); }))); }));
}
} else {
{
(void)({ const double t69501 = ({ Value t69500 = get(q2_36448, NM(1006), SITE(43001)); Jmax(num(t69500), (num(get(s2_36445, NM(1006), SITE(43002))) * 0.8)); }); set(q2_36448, NM(1006), Value(t69501), SITE(43003)); t69501; });
(void)(b_36446 = ({ double t69504 = b_36446; Jmax(t69504, num(({ Value t69503 = get(q2_36448, NM(127), SITE(43004)); add(t69503, Value((({ Value t69502 = get(q2_36448, NM(1006), SITE(43005)); (num(t69502) - num(get(s2_36445, NM(1006), SITE(43006)))); }) / 2.0))); }))); }));
}
}
continue;
}
}
if ((less(c2_36449, Value((0.45 * num(get(s2_36445, NM(4), SITE(43007))))), 1) && !(({ Value t69505 = get(q2_36448, NM(203), SITE(43008)); less(t69505, Value((0.55 * num(get(s2_36445, NM(203), SITE(43009))))), 0); }) && ({ Value t69506 = get(q2_36448, NM(4), SITE(43010)); less(t69506, Value((0.5 * num(get(s2_36445, NM(4), SITE(43011))))), 0); })))) {
(void)(b_36446 = ({ double t69508 = b_36446; Jmax(t69508, num(add(({ Value t69507 = get(q2_36448, NM(127), SITE(43012)); add(t69507, get(q2_36448, NM(1006), SITE(43013))); }), Value(0.8)))); }));
} else {
if (((({ Value t69509 = get(q2_36448, NM(4), SITE(43014)); less(t69509, Value((0.6 * num(get(s2_36445, NM(4), SITE(43015))))), 0); }) && less(c2_36449, Value((0.8 * num(get(q2_36448, NM(4), SITE(43016))))), 1)) && ({ Value t69510 = get(q2_36448, NM(203), SITE(43017)); less(t69510, Value((0.8 * num(get(s2_36445, NM(203), SITE(43018))))), 0); }))) {
(void)({ const Value t69511 = s2_36445; set(q2_36448, NM(425), t69511, SITE(43019)); t69511; });
}
}
}
} }
(void)({ const double t69512 = b_36446; set(s2_36445, NM(127), Value(t69512), SITE(43020)); t69512; });
}
} }
for (Walk t69513(g_36440); t69513.next();) { Value q2_36450 = t69513.now();
if (truthy(({ const Value t69514 = get(q2_36450, NM(425), SITE(43021)); !truthy(t69514) ? t69514 : Value(equal(get(q2_36450, NM(127), SITE(43022)), Value(0.0))); }))) {
{
(void)({ const double t69516 = ({ Value t69515 = get(q2_36450, NM(1006), SITE(43023)); Jmin(num(t69515), (less(get(q2_36450, NM(203), SITE(43025)), Value(14.0), 1) ? Jmax(1.8, num(get(q2_36450, NM(4), SITE(43024)))) : 1.8)); }); set(q2_36450, NM(1006), Value(t69516), SITE(43026)); t69516; });
(void)({ const double t69518 = ({ Value t69517 = get(get(q2_36450, NM(425), SITE(43027)), NM(127), SITE(43028)); (num(t69517) - num(get(q2_36450, NM(1006), SITE(43029)))); }); set(q2_36450, NM(127), Value(t69518), SITE(43030)); t69518; });
}
}
}
double base10_36441 = num(({ const Value t69519 = global(NM(14), SITE(43031)); ({ Arr* t69520 = array(2); t69520->push(Value(0.0)); spread(t69520, ({ const Value t69521 = g_36440; ({ const Value t69522[] = {Value(function(w4286, "", 1, {}, 2))}; invoke(t69521, NM(16), SITE(43032), t69522, uint32_t(1)); }); })); const Value t69520r = invoke(t69519, NM(252), SITE(43033), t69520->a, uint32_t(t69520->n)); keep(t69520); t69520r; }); }));
for (Walk t69523(g_36440); t69523.next();) { Value s2_36452 = t69523.now();
(void)({ const Value t69524 = s2_36452; const Value t69526 = get(t69524, NM(127), SITE(43034)); const double t69527 = (num(t69526) - base10_36441); set(t69524, NM(127), Value(t69527), SITE(43035)); t69527; });
}

for (Walk t69528(l_36439); t69528.next();) { Value s2_36456 = t69528.now();
if (equal(get(s2_36456, NM(1777), SITE(43036)), TX(2490))) {
(void)f4287(s2_36456);
}
}
for (Walk t69529(l_36439); t69529.next();) { Value s2_36457 = t69529.now();
if (equal(get(s2_36457, NM(1777), SITE(43037)), TX(2489))) {
{
Value u_36458 = ({ const Value t69530 = g_36440; ({ const Value t69531[] = {Value(function(w4288, "", 1, {s2_36457}, 2))}; invoke(t69530, NM(381), SITE(43038), t69531, uint32_t(1)); }); });
(void)({ const double t69532 = (truthy(u_36458) ? (num(get(u_36458, NM(127), SITE(43039))) - 0.5) : 0.0); set(s2_36457, NM(127), Value(t69532), SITE(43040)); t69532; });
}
}
}
return undefined;
}
// function 112789
Value w4306(const Call& c) { (void)c;     Value q2_36518 = c[0]; 
return element(q2_36518, 0.0);
}
// wall22 112979
Value f4356(Value q2_36791, Value x_36792, Value sx_36793, Value n3_36794, Value col2_36795, bool tall2_36748, Box* B13_36536, Value s2_36524, Value U2_36514, Value c0_36508, Value c1_36509, Box* D10_36537, Value win3_36749, Value nc_36752, Value y02_36750, Value dy_36751, Value V5_36506, Box* at15_36530, Value card4_36503, double W9_36512, double T5_36513) { Globals& G = *now_; 
if (tall2_36748) {
{
Value uv_36796 = Value(function(w4357, "uv", 3, {Value(reinterpret_cast<uint64_t>(B13_36536), 0), s2_36524, U2_36514, sx_36793, c0_36508, c1_36509, card4_36503, Value(W9_36512), Value(T5_36513)}, 2)); double k_36797 = std::ceil(((num(D10_36537->v) / num(get(s2_36524, NM(4), SITE(43426)))) - 0.05));
if ((k_36797 < 2.0)) {
(void)f4342(q2_36791, G.SKIN7_3814, col2_36795, n3_36794, uv_36796, undefined, V5_36506, at15_36530);
} else {
{ double i_36802 = 0.0;
for (; (i_36802 < k_36797); (i_36802 = (i_36802 + 1.0))) {
{
Value b0_36803 = add(B13_36536->v, Value(((num(D10_36537->v) * i_36802) / k_36797))); Value b1_36804 = add(B13_36536->v, Value(((num(D10_36537->v) * (i_36802 + 1.0)) / k_36797))); Value ys_36805 = ({ const Value t70032 = q2_36791; ({ const Value t70033[] = {Value(function(w4358, "", 1, {}, 2))}; invoke(t70032, NM(16), SITE(43427), t70033, uint32_t(1)); }); }); double lo_36806 = num(({ const Value t70034 = global(NM(14), SITE(43428)); ({ Arr* t70035 = array(1); spread(t70035, ys_36805); const Value t70035r = invoke(t70034, NM(252), SITE(43429), t70035->a, uint32_t(t70035->n)); keep(t70035); t70035r; }); })); double hi_36807 = num(({ const Value t70036 = global(NM(14), SITE(43430)); ({ Arr* t70037 = array(1); spread(t70037, ys_36805); const Value t70037r = invoke(t70036, NM(251), SITE(43431), t70037->a, uint32_t(t70037->n)); keep(t70037); t70037r; }); }));
(void)({ Value t70038 = listed({listed({x_36792, Value(lo_36806), b0_36803}), listed({x_36792, Value(lo_36806), b1_36804}), listed({x_36792, Value(hi_36807), b1_36804}), listed({x_36792, Value(hi_36807), b0_36803})}); double t70039 = G.SKIN7_3814; f4342(t70038, t70039, col2_36795, n3_36794, Value(function(w4359, "", 3, {U2_36514, s2_36524, c0_36508, c1_36509, b0_36803, b1_36804, card4_36503, Value(W9_36512), Value(T5_36513)}, 2)), undefined, V5_36506, at15_36530); });
}
} }
}
}
} else {
(void)({ double t70040 = (truthy(win3_36749) ? G.WALL4_3815 : G.PLAIN5_3817); f4342(q2_36791, t70040, col2_36795, n3_36794, Value(function(w4360, "", 3, {sx_36793, Value(reinterpret_cast<uint64_t>(B13_36536), 0), Value(reinterpret_cast<uint64_t>(D10_36537), 0), nc_36752, y02_36750, dy_36751}, 2)), win3_36749, V5_36506, at15_36530); });
}
return undefined;
}
// rear 118594
Value w4667(const Call& c) { (void)c;   const Value rear2_38699 = c.fn->held_()[0]; const Value base10_38689 = c.fn->held_()[1]; const double N8_38693 = num(c.fn->held_()[2]);  Value y_38721 = c[0]; 
return f4661(rear2_38699, y_38721, base10_38689, N8_38693);
}
// function 119245
Value w4792(const Call& c) { (void)c;   const double kS_39083 = num(c.fn->held_()[0]); const double S37_39075 = num(c.fn->held_()[1]); const double sideY_39084 = num(c.fn->held_()[2]); const double TT_39077 = num(c.fn->held_()[3]);  Value p_39430 = c[0]; 
return ({ Value t74813 = element(p_39430, 2.0); f4768(t74813, element(p_39430, 1.0), kS_39083, S37_39075, sideY_39084, TT_39077); });
}
// f3 119302
Value w4804(const Call& c) { (void)c;   const double kS_39083 = num(c.fn->held_()[0]); const double S37_39075 = num(c.fn->held_()[1]); const double sideY_39084 = num(c.fn->held_()[2]); const double TT_39077 = num(c.fn->held_()[3]);  Value p_39477 = c[0]; 
return ({ Value t74866 = element(p_39477, 2.0); f4768(t74866, element(p_39477, 1.0), kS_39083, S37_39075, sideY_39084, TT_39077); });
}
// function 119402
Value w4833(const Call& c) { (void)c;   const Value q2_39569 = c.fn->held_()[0]; const Value ring7_39327 = c.fn->held_()[1];  const Value t74959 = listOf(c[0]); Value a2_39576 = element(t74959, 0.0); Value b_39577 = element(t74959, 1.0); 
return ({ const Value t74960[] = {element(element(ring7_39327, a2_39576), b_39577)}; call(q2_39569, undefined, t74960, uint32_t(1)); });
}
// quad2 119447
Value f4844(Value q2_39660, Value f3_39661, double k_39662, double md_39663, Value n4_39664, Value put7_39121, Value V5_39120, Value len2_39081) { 
for (Walk t75003(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t75003.next();) { Value i_39665 = t75003.now();
(void)({ Value t75005 = element(q2_39660, i_39665); f4770(t75005, ({ const Value t75004[] = {element(q2_39660, i_39665)}; call(f3_39661, undefined, t75004, uint32_t(1)); }), Value(k_39662), Value(md_39663), n4_39664, V5_39120, len2_39081); });
}
return undefined;
}
// function 136995
Value w4975(const Call& c) { (void)c;   const double top3_40451 = num(c.fn->held_()[0]);  Value v_40452 = c[0]; 
return Value(Jround(num(add(v_40452, Value((Jmax(0.0, top3_40451) * 9.0))))));
}
// person4 144487
Value f5067(Value c2_41226, Value X_41227, Value ground5_41228, Value k_41229, Value a2_41230) { Globals& G = *now_; 
Value s2_41231 = get(a2_41230, NM(78), SITE(48210)); Value L3_41232 = get(a2_41230, NM(122), SITE(48211));
(void)(G.Fx_4690 = X_41227);
(void)(G.Fy_4691 = (num(ground5_41228) - (num(get(a2_41230, NM(8), SITE(48212))) * num(k_41229))));
(void)(G.Fk_4692 = k_41229);
(void)(G.Fc_4693 = std::cos(num(get(a2_41230, NM(801), SITE(48213)))));
(void)(G.Fs_4694 = std::sin(num(get(a2_41230, NM(801), SITE(48214)))));
double near13_41233 = ((G.Fc_4693 >= 0.0) ? 1.0 : 0.0); bool back5_41234 = (G.Fs_4694 < (-0.5)); bool thin2_41235 = less(k_41229, Value(14.0), 0); Value lean5_41236 = element(s2_41231, 1.0); double shx_41237 = (std::sin(num(lean5_41236)) * G.TR2_4665); Value shy_41238 = ({ Value t77838 = element(s2_41231, 0.0); add(t77838, Value((std::cos(num(lean5_41236)) * G.TR2_4665))); }); Value nod_41239 = ({ double t77839 = (num(lean5_41236) * 0.6); add(Value(t77839), element(s2_41231, 2.0)); }); double hx7_41240 = ((shx_41237 + (std::sin(num(lean5_41236)) * 0.1)) + (std::sin(num(nod_41239)) * 0.15)); Value hy2_41241 = add(add(shy_41238, Value(0.07)), Value((std::cos(num(nod_41239)) * 0.15))); Value far7_41242 = ((std::fabs(G.Fc_4693) < 0.5) ? get(L3_41232, NM(49), SITE(48215)) : TX(2692));
(void)({ const Value t77840 = c2_41226; invoke(t77840, NM(35), SITE(48216), nullptr, uint32_t(0)); });
(void)({ const Value t77842 = ({ const Value t77841 = TX(91); set(c2_41226, NM(177), t77841, SITE(48217)); t77841; }); set(c2_41226, NM(178), t77842, SITE(48218)); t77842; });
if (({ Value t77843 = get(a2_41230, NM(648), SITE(48219)); !equal(t77843, ({ 0.0; undefined; })); })) {
(void)({ const Value t77844 = c2_41226; const Value t77846 = get(t77844, NM(30), SITE(48220)); const double t77847 = (num(t77846) * num(get(a2_41230, NM(648), SITE(48221)))); set(t77844, NM(30), Value(t77847), SITE(48222)); t77847; });
}
(void)f5065(c2_41226, a2_41230, (1.0 - near13_41233), shx_41237, shy_41238, far7_41242);
if (back5_41234) {
(void)f5065(c2_41226, a2_41230, near13_41233, shx_41237, shy_41238, get(L3_41232, NM(49), SITE(48223)));
}
if (truthy(({ const Value t77848 = get(a2_41230, NM(58), SITE(48224)); !truthy(t77848) ? t77848 : Value((back5_41234 || ((equal(get(a2_41230, NM(58), SITE(48225)), TX(2693)) || equal(get(a2_41230, NM(58), SITE(48226)), TX(343))) && (near13_41233 == 1.0)))); }))) {
(void)f5072(c2_41226, a2_41230, k_41229);
}
(void)f5066(c2_41226, a2_41230, (1.0 - near13_41233), far7_41242);
(void)f5066(c2_41226, a2_41230, near13_41233, get(L3_41232, NM(49), SITE(48227)));
(void)({ double t77855 = (0.17 + (0.12 * std::fabs(G.Fs_4694))); Value t77856 = ({ const Value t77849[] = {Value(0.0), Value(0.0)}; call(G.fx_4695, undefined, t77849, uint32_t(2)); }); Value t77857 = ({ const Value t77850[] = {add(element(s2_41231, 0.0), Value(0.02))}; call(G.fy_4696, undefined, t77850, uint32_t(1)); }); Value t77858 = ({ const Value t77851[] = {Value((shx_41237 * 0.5)), Value(0.0)}; call(G.fx_4695, undefined, t77851, uint32_t(2)); }); Value t77859 = ({ const Value t77852[] = {Value((num(add(element(s2_41231, 0.0), shy_41238)) / 2.0))}; call(G.fy_4696, undefined, t77852, uint32_t(1)); }); Value t77860 = ({ const Value t77853[] = {Value(shx_41237), Value(0.0)}; call(G.fx_4695, undefined, t77853, uint32_t(2)); }); Value t77861 = ({ const Value t77854[] = {Value((num(shy_41238) - 0.08))}; call(G.fy_4696, undefined, t77854, uint32_t(1)); }); Value t77862 = get(L3_41232, NM(49), SITE(48228)); f5064(c2_41226, t77855, t77856, t77857, t77858, t77859, t77860, t77861, t77862, get(L3_41232, NM(182), SITE(48229))); });
if ((equal(get(a2_41230, NM(116), SITE(48230)), TX(2694)) && !thin2_41235)) {
{
(void)({ const Value t77863 = get(L3_41232, NM(104), SITE(48231)); set(c2_41226, NM(179), t77863, SITE(48232)); t77863; });
(void)({ const double t77864 = Jmax(1.0, (0.045 * num(k_41229))); set(c2_41226, NM(183), Value(t77864), SITE(48233)); t77864; });
(void)({ const Value t77865 = c2_41226; invoke(t77865, NM(180), SITE(48234), nullptr, uint32_t(0)); });
(void)({ const Value t77866 = c2_41226; ({ const Value t77867[] = {({ const Value t77868[] = {Value(((shx_41237 * 0.55) - 0.08)), Value((-0.12))}; call(G.fx_4695, undefined, t77868, uint32_t(2)); }), ({ const Value t77869[] = {add(element(s2_41231, 0.0), Value(0.27))}; call(G.fy_4696, undefined, t77869, uint32_t(1)); })}; invoke(t77866, NM(187), SITE(48235), t77867, uint32_t(2)); }); });
(void)({ const Value t77870 = c2_41226; ({ const Value t77871[] = {({ const Value t77872[] = {Value(((shx_41237 * 0.55) + 0.08)), Value(0.12)}; call(G.fx_4695, undefined, t77872, uint32_t(2)); }), ({ const Value t77873[] = {add(element(s2_41231, 0.0), Value(0.27))}; call(G.fy_4696, undefined, t77873, uint32_t(1)); })}; invoke(t77870, NM(186), SITE(48236), t77871, uint32_t(2)); }); });
(void)({ const Value t77874 = c2_41226; invoke(t77874, NM(184), SITE(48237), nullptr, uint32_t(0)); });
}
}
Value HX_41243 = ({ const Value t77875[] = {Value(hx7_41240), Value(0.0)}; call(G.fx_4695, undefined, t77875, uint32_t(2)); }); Value HY_41244 = ({ const Value t77876[] = {hy2_41241}; call(G.fy_4696, undefined, t77876, uint32_t(1)); }); double R5_41245 = ({ double t77877 = (less(k_41229, Value(11.0), 0) ? 1.2 : 2.0); Jmax(t77877, ((truthy(get(a2_41230, NM(599), SITE(48238))) ? 0.148 : 0.112) * num(k_41229))); });
(void)({ const double t77878 = (less(k_41229, Value(11.0), 0) ? 0.7 : (thin2_41235 ? 1.0 : 1.2)); set(c2_41226, NM(183), Value(t77878), SITE(48239)); t77878; });
(void)({ const Value t77879 = get(L3_41232, NM(49), SITE(48240)); set(c2_41226, NM(179), t77879, SITE(48241)); t77879; });
(void)({ const Value t77881 = (truthy(({ const Value t77880 = get(a2_41230, NM(599), SITE(48244)); !truthy(t77880) ? t77880 : get(L3_41232, NM(1885), SITE(48245)); })) ? get(L3_41232, NM(104), SITE(48242)) : get(L3_41232, NM(90), SITE(48243))); set(c2_41226, NM(27), t77881, SITE(48246)); t77881; });
(void)({ const Value t77882 = c2_41226; invoke(t77882, NM(180), SITE(48247), nullptr, uint32_t(0)); });
(void)({ const Value t77883 = c2_41226; ({ const Value t77884[] = {HX_41243, HY_41244, Value(R5_41245), Value(0.0), Value(G.TAU62_4642)}; invoke(t77883, NM(196), SITE(48248), t77884, uint32_t(5)); }); });
(void)({ const Value t77885 = c2_41226; invoke(t77885, NM(182), SITE(48249), nullptr, uint32_t(0)); });
(void)({ const Value t77886 = c2_41226; invoke(t77886, NM(184), SITE(48250), nullptr, uint32_t(0)); });
if ((!truthy(get(a2_41230, NM(599), SITE(48251))) && !thin2_41235)) {
{
double d_41246 = ((G.Fc_4693 < 0.0) ? M_PI : 0.0); double open11_41247 = (back5_41234 ? 0.0 : ((std::fabs(G.Fc_4693) > 0.5) ? 1.25 : 0.9));
(void)({ const Value t77887 = get(L3_41232, NM(162), SITE(48252)); set(c2_41226, NM(27), t77887, SITE(48253)); t77887; });
(void)({ const Value t77888 = c2_41226; invoke(t77888, NM(180), SITE(48254), nullptr, uint32_t(0)); });
if (((std::fabs(G.Fc_4693) > 0.5) && !back5_41234)) {
(void)({ const Value t77889 = c2_41226; ({ const Value t77890[] = {HX_41243, HY_41244, Value(R5_41245), Value((truthy(d_41246) ? ((-M_PI) * 0.72) : (M_PI * 0.72))), Value((truthy(d_41246) ? (M_PI * 0.28) : (M_PI * 1.72)))}; invoke(t77889, NM(196), SITE(48255), t77890, uint32_t(5)); }); });
} else {
(void)({ const Value t77891 = c2_41226; ({ const Value t77892[] = {HX_41243, HY_41244, Value(R5_41245), Value((back5_41234 ? 0.0 : (M_PI + (0.25 * open11_41247)))), Value((back5_41234 ? G.TAU62_4642 : ((-0.25) * open11_41247)))}; invoke(t77891, NM(196), SITE(48256), t77892, uint32_t(5)); }); });
}
(void)({ const Value t77893 = c2_41226; invoke(t77893, NM(185), SITE(48257), nullptr, uint32_t(0)); });
(void)({ const Value t77894 = c2_41226; invoke(t77894, NM(182), SITE(48258), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t77896 = ({ const Value t77895 = get(a2_41230, NM(599), SITE(48259)); !truthy(t77895) ? t77895 : Value(!thin2_41235); }); !truthy(t77896) ? t77896 : Value(!back5_41234); }))) {
{
(void)({ const Value t77897 = (truthy(get(L3_41232, NM(1885), SITE(48261))) ? TX(2695) : get(L3_41232, NM(104), SITE(48260))); set(c2_41226, NM(27), t77897, SITE(48262)); t77897; });
(void)({ const Value t77898 = get(L3_41232, NM(49), SITE(48263)); set(c2_41226, NM(179), t77898, SITE(48264)); t77898; });
(void)({ const double t77899 = 0.9; set(c2_41226, NM(183), Value(t77899), SITE(48265)); t77899; });
(void)({ const Value t77900 = c2_41226; invoke(t77900, NM(35), SITE(48266), nullptr, uint32_t(0)); });
(void)({ const Value t77901 = c2_41226; ({ const Value t77902[] = {HX_41243, HY_41244}; invoke(t77901, NM(201), SITE(48267), t77902, uint32_t(2)); }); });
double d_41248 = ((G.Fc_4693 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t77903 = c2_41226; ({ const Value t77904[] = {Value(({ double t77905 = (num(nod_41239) * d_41248); (t77905 * std::fabs(G.Fc_4693)); }))}; invoke(t77903, NM(650), SITE(48268), t77904, uint32_t(1)); }); });
(void)({ const Value t77906 = c2_41226; invoke(t77906, NM(180), SITE(48269), nullptr, uint32_t(0)); });
if (!truthy(get(L3_41232, NM(1885), SITE(48270)))) {
{
(void)({ const Value t77907 = c2_41226; ({ const Value t77908[] = {Value(0.0), Value(0.0), Value((R5_41245 * 0.95)), Value(M_PI), Value(0.0)}; invoke(t77907, NM(196), SITE(48271), t77908, uint32_t(5)); }); });
(void)({ const Value t77909 = c2_41226; invoke(t77909, NM(182), SITE(48272), nullptr, uint32_t(0)); });
}
} else {
{
if ((std::fabs(G.Fc_4693) > 0.5)) {
{
(void)({ const Value t77910 = c2_41226; ({ const Value t77911[] = {Value(((d_41248 * R5_41245) * 0.28)), Value(((-R5_41245) * 0.36))}; invoke(t77910, NM(187), SITE(48273), t77911, uint32_t(2)); }); });
(void)({ const Value t77912 = c2_41226; ({ const Value t77913[] = {Value(((d_41248 * R5_41245) * 0.92)), Value(((-R5_41245) * 0.3))}; invoke(t77912, NM(186), SITE(48274), t77913, uint32_t(2)); }); });
(void)({ const Value t77914 = c2_41226; ({ const Value t77915[] = {Value(((d_41248 * R5_41245) * 0.96)), Value((R5_41245 * 0.2))}; invoke(t77914, NM(186), SITE(48275), t77915, uint32_t(2)); }); });
(void)({ const Value t77916 = c2_41226; ({ const Value t77917[] = {Value(((d_41248 * R5_41245) * 0.34)), Value((R5_41245 * 0.24))}; invoke(t77916, NM(186), SITE(48276), t77917, uint32_t(2)); }); });
}
} else {
(void)({ const Value t77918 = c2_41226; ({ const Value t77919[] = {Value((((-R5_41245) * 0.62) + ((G.Fc_4693 * R5_41245) * 0.3))), Value(((-R5_41245) * 0.36)), Value((R5_41245 * 1.24)), Value((R5_41245 * 0.56))}; invoke(t77918, NM(245), SITE(48277), t77919, uint32_t(4)); }); });
}
(void)({ const Value t77920 = c2_41226; invoke(t77920, NM(185), SITE(48278), nullptr, uint32_t(0)); });
(void)({ const Value t77921 = c2_41226; invoke(t77921, NM(182), SITE(48279), nullptr, uint32_t(0)); });
(void)({ const Value t77922 = c2_41226; invoke(t77922, NM(184), SITE(48280), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t77923 = c2_41226; invoke(t77923, NM(40), SITE(48281), nullptr, uint32_t(0)); });
}
}
if (!back5_41234) {
{
(void)f5065(c2_41226, a2_41230, near13_41233, shx_41237, shy_41238, get(L3_41232, NM(49), SITE(48282)));
if ((std::fabs(G.Fc_4693) < 0.5)) {
(void)f5065(c2_41226, a2_41230, (1.0 - near13_41233), shx_41237, shy_41238, get(L3_41232, NM(49), SITE(48283)));
}
if (truthy(({ const Value t77924 = get(a2_41230, NM(58), SITE(48284)); !truthy(t77924) ? t77924 : Value(!((equal(get(a2_41230, NM(58), SITE(48285)), TX(2693)) || equal(get(a2_41230, NM(58), SITE(48286)), TX(343))) && (near13_41233 == 1.0))); }))) {
(void)f5072(c2_41226, a2_41230, k_41229);
}
}
}
(void)({ const Value t77925 = c2_41226; invoke(t77925, NM(40), SITE(48287), nullptr, uint32_t(0)); });
return undefined;
}
Value w5067(const Call& c) { (void)c;  return Value(f5067(c[0], c[1], c[2], c[3], c[4])); }
// put7 158362
Value f5213(Value s2_42023, Value k_42024, Value x_42025) { 
(void)({ Value t79518 = ({ const Value t79516 = s2_42023; Value t79515 = get(t79516, NM(643), SITE(49586)); if (!truthy(t79515)) { t79515 = Value(object()); set(t79516, NM(643), t79515, SITE(49587)); } t79515; }); ({ const Value t79517 = ({ Arr* t79513 = array(2); spread(t79513, ({ const Value t79514 = element(get(s2_42023, NM(643), SITE(49585)), k_42024); truthy(t79514) ? t79514 : Value(array()); })); t79513->push(x_42025); Value{t79513}; }); put(t79518, k_42024, t79517); t79517; }); });
return undefined;
}
// function 163914
Value w5602(const Call& c) { (void)c;   const Value w_43349 = c.fn->held_()[0]; const Value k_43346 = c.fn->held_()[1]; const double top3_43354 = num(c.fn->held_()[2]); const Value X_43347 = c.fn->held_()[3]; const Value P15_43344 = c.fn->held_()[4];  Value p2_43371 = c[0]; 
double L3_43372 = (num(w_43349) / num(k_43346)); double up6_43373 = (top3_43354 / num(k_43346));
{ double a2_43374 = (Jmod((num(({ const Value t83996[] = {get(P15_43344, NM(160), SITE(53715))}; call(X_43347, undefined, t83996, uint32_t(1)); })) / num(k_43346)), 1.4) - 1.4);
for (; (a2_43374 < L3_43372); (void)(a2_43374 = (a2_43374 + 1.4))) {
{
(void)({ const Value t83997 = p2_43371; ({ const Value t83998[] = {Value(a2_43374), Value(0.0), Value(0.1), Value(up6_43373), TX(3888), Value(0.0)}; invoke(t83997, NM(158), SITE(53716), t83998, uint32_t(6)); }); });
if ((up6_43373 > 0.5)) {
(void)({ const Value t83999 = p2_43371; ({ const Value t84000[] = {listed({listed({Value((a2_43374 + 0.05)), Value(0.0)}), listed({Value((a2_43374 + 0.75)), Value(Jmin(up6_43373, 0.75))}), listed({Value((a2_43374 + 1.45)), Value(0.0)})}), TX(3889), Value(0.05)}; invoke(t83999, NM(204), SITE(53717), t84000, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t84001 = p2_43371; ({ const Value t84002[] = {Value(0.0), Value(0.0), Value(L3_43372), Value(0.1), TX(3890)}; invoke(t84001, NM(158), SITE(53718), t84002, uint32_t(5)); }); });
return undefined;
}
// function 164951
Value w5710(const Call& c) { Globals& G = *now_; (void)c;   const Value y_43707 = c.fn->held_()[0];  Value p2_43714 = c[0]; 
(void)({ const Value t84675 = p2_43714; ({ const Value t84676[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t84675, NM(341), SITE(54156), t84676, uint32_t(3)); }); });
(void)({ const Value t84677[] = {p2_43714, Value(Jmax(0.14, (num(y_43707) - 0.035))), Value(0.3)}; call(G.jack_1778, undefined, t84677, uint32_t(3)); });
(void)({ const Value t84678[] = {p2_43714, Value(Jmax(0.14, (num(y_43707) - 0.035)))}; call(G.wood3_5396, undefined, t84678, uint32_t(2)); });
return undefined;
}
// function 165361
Value w5742(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_43831 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p2_43830 = c.fn->held_()[1];  Value r_43832 = c[0]; Value n3_43833 = c[1]; 
bool last4_43834 = equal(n3_43833, Value(6.0));
(void)(a2_43831->v = add(a2_43831->v, r_43832));
if (!last4_43834) {
{
{ double q3_43835 = 0.0;
for (; ({ double t84999 = q3_43835; (t84999 < (12.0 + (num(n3_43833) * 3.0))); }); (q3_43835 = (q3_43835 + 1.0))) {
(void)({ const Value t85000 = p2_43830; ({ const Value t85001[] = {a2_43831->v, Value(0.27), Value(function(w5743, "", 1, {r_43832}, 2)), Value(({ double t85003 = ({ double t85002 = q3_43835; (t85002 * num(G.TAU71_5400)); }); (t85003 / (12.0 + (num(n3_43833) * 3.0))); }))}; invoke(t85000, NM(458), SITE(54324), t85001, uint32_t(4)); }); });
} }
(void)({ const Value t85004 = p2_43830; ({ const Value t85005[] = {a2_43831->v, Value(0.27), r_43832, TX(1783), G.INK11_5404, Value(0.008)}; invoke(t85004, NM(143), SITE(54325), t85005, uint32_t(6)); }); });
(void)({ const Value t85006 = p2_43830; ({ const Value t85007[] = {a2_43831->v, Value(0.27), Value((num(r_43832) * 0.62)), TX(1712), Value(0.0)}; invoke(t85006, NM(143), SITE(54326), t85007, uint32_t(5)); }); });
}
}
(void)({ const Value t85008 = p2_43830; ({ const Value t85009[] = {a2_43831->v, Value(0.27), Value(0.012), TX(4070)}; invoke(t85008, NM(143), SITE(54327), t85009, uint32_t(4)); }); });
(void)({ const Value t85010 = p2_43830; ({ const Value t85011[] = {element(listed({TX(4102), TX(4103), TX(4104), TX(4105), TX(4106), TX(4107), TX(4108)}), n3_43833), a2_43831->v, Value(0.055), Value(0.042), TX(4109)}; invoke(t85010, NM(153), SITE(54328), t85011, uint32_t(5)); }); });
if (last4_43834) {
{
(void)({ const Value t85012 = p2_43830; ({ const Value t85013[] = {a2_43831->v, Value(0.27), r_43832, Value(0.0), TX(4110), Value(0.006)}; invoke(t85012, NM(143), SITE(54329), t85013, uint32_t(6)); }); });
(void)({ const Value t85014 = p2_43830; ({ const Value t85015[] = {TX(4111), a2_43831->v, Value(0.3), Value(0.036), TX(4112)}; invoke(t85014, NM(153), SITE(54330), t85015, uint32_t(5)); }); });
(void)({ const Value t85016 = p2_43830; ({ const Value t85017[] = {TX(4113), a2_43831->v, Value(0.24), Value(0.036), TX(4112)}; invoke(t85016, NM(153), SITE(54331), t85017, uint32_t(5)); }); });
}
}
(void)(a2_43831->v = ({ Value t85018 = a2_43831->v; add(t85018, add(r_43832, Value(0.012))); }));
return undefined;
}
// function 165393
Value w5747(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43843 = c[0]; 
(void)({ const Value t85038 = p2_43843; ({ const Value t85039[] = {Value((-0.065)), Value(0.74), Value(0.13), Value((G.HIGH6_5409 - 0.74)), ({ const Value t85040 = p2_43843; ({ const Value t85041[] = {Value((-0.065)), Value(0.0), Value(0.065), Value(0.0), listed({Value(0.0), TX(4116)}), listed({Value(0.35), TX(4117)}), listed({Value(1.0), TX(4118)})}; invoke(t85040, NM(266), SITE(54341), t85041, uint32_t(7)); }); }), Value(0.0)}; invoke(t85038, NM(158), SITE(54342), t85039, uint32_t(6)); }); });
for (Walk t85042(listed({Value(1.5), Value(2.4)})); t85042.next();) { Value y_43844 = t85042.now();
(void)({ const Value t85043 = p2_43843; ({ const Value t85044[] = {Value((-0.075)), y_43844, Value(0.15), Value(0.04), TX(4119)}; invoke(t85043, NM(158), SITE(54343), t85044, uint32_t(5)); }); });
}
(void)({ const Value t85045 = p2_43843; ({ const Value t85046[] = {Value((-0.3)), Value((-0.012)), Value(0.6), Value(0.02), TX(1723)}; invoke(t85045, NM(158), SITE(54344), t85046, uint32_t(5)); }); });
return undefined;
}
// function 165759
Value w5769(const Call& c) { (void)c;     Value p2_43912 = c[0]; 
(void)({ const Value t85204 = p2_43912; ({ const Value t85205[] = {Value(0.06), Value(0.02), Value(function(w5770, "", 1, {}, 2)), Value((-0.5))}; invoke(t85204, NM(458), SITE(54437), t85205, uint32_t(4)); }); });
return undefined;
}
// view 168154
Value w5941(const Call& c) { Globals& G = *now_; (void)c;   const Value X_44440 = c.fn->held_()[0]; const double y02_44441 = num(c.fn->held_()[1]);  Value t_44445 = c[0]; 
return (less(t_44445, Value(7.6), 0) ? listed({X_44440, Value(1.0), ({ const Value t86915[] = {Value(1.45), Value(1.7), ({ const Value t86916[] = {t_44445, Value(0.0), Value(6.0)}; call(G.S19_5543, undefined, t86916, uint32_t(3)); })}; call(G.mix25_5538, undefined, t86915, uint32_t(3)); })}) : (less(t_44445, Value(13.1), 0) ? listed({({ const Value t86917[] = {Value((num(X_44440) - 0.05)), add(X_44440, Value(0.1)), ({ const Value t86918[] = {t_44445, Value(10.0), Value(11.4)}; call(G.S19_5543, undefined, t86918, uint32_t(3)); })}; call(G.mix25_5538, undefined, t86917, uint32_t(3)); }), ({ const Value t86919[] = {Value(0.36), Value((y02_44441 + 0.1)), ({ const Value t86920[] = {t_44445, Value(10.0), Value(11.4)}; call(G.S19_5543, undefined, t86920, uint32_t(3)); })}; call(G.mix25_5538, undefined, t86919, uint32_t(3)); }), ({ const Value t86921[] = {Value(4.6), Value(5.2), ({ const Value t86922[] = {t_44445, Value(10.0), Value(11.4)}; call(G.S19_5543, undefined, t86922, uint32_t(3)); })}; call(G.mix25_5538, undefined, t86921, uint32_t(3)); })}) : listed({X_44440, Value(1.0), Value(1.6)})));
}
// fx 168408
Value w6002(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44617 = c.fn->held_()[0]; const double dies_44610 = num(c.fn->held_()[1]); const Value G17_44608 = c.fn->held_()[2]; const Value d_44606 = c.fn->held_()[3]; const double len2_44611 = num(c.fn->held_()[4]);  Value x_44629 = c[0]; Value V5_44630 = c[1]; 
if ((less(t_44617, Value(0.7), 1) && less(t_44617, Value((dies_44610 + 1.5)), 0))) {
(void)({ const Value t87253[] = {x_44629, V5_44630, G17_44608, get(d_44606, NM(141), SITE(55537)), t_44617, Value(5.0), listed({Value(196.0), Value(198.0), Value(200.0)}), Value((0.35 * (1.0 - num(({ const Value t87254[] = {t_44617, Value(dies_44610), Value((dies_44610 + 1.5))}; call(G.S19_5543, undefined, t87254, uint32_t(3)); })))))}; call(G.hazy_5559, undefined, t87253, uint32_t(8)); });
}
if (less(t_44617, Value(2.6), 1)) {
(void)({ const Value t87255[] = {x_44629, V5_44630, G17_44608, t_44617, Value(({ double t87258 = (0.55 * num(({ const Value t87256[] = {t_44617, Value(2.6), Value(5.0)}; call(G.S19_5543, undefined, t87256, uint32_t(3)); }))); (t87258 * (1.0 - (0.8 * num(({ const Value t87257[] = {t_44617, Value((dies_44610 + 2.0)), Value(len2_44611)}; call(G.S19_5543, undefined, t87257, uint32_t(3)); }))))); }))}; call(G.fumes2_5576, undefined, t87255, uint32_t(5)); });
}
return undefined;
}
// function 168488
Value w6034(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44730 = c[0]; 
return ({ const Value t87417[] = {p2_44730, Value(1.0)}; call(G.shadesOn_5550, undefined, t87417, uint32_t(2)); });
}
// function 168640
Value w6085(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44871 = c[0]; 
(void)({ const Value t87678[] = {p2_44871, Value(0.46)}; call(G.packed_1850, undefined, t87678, uint32_t(2)); });
(void)({ const Value t87679 = p2_44871; ({ const Value t87680[] = {listed({listed({Value((-0.26)), Value(0.0)}), listed({Value(0.26), Value(0.0)}), listed({Value(0.26), Value(0.36)}), listed({Value((-0.26)), Value(0.36)})}), TX(4519), Value(0.0)}; invoke(t87679, NM(254), SITE(55844), t87680, uint32_t(3)); }); });
(void)({ const Value t87681 = p2_44871; ({ const Value t87682[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.3)})}), TX(4520), Value(0.05)}; invoke(t87681, NM(204), SITE(55845), t87682, uint32_t(3)); }); });
return undefined;
}
// function 168660
Value w6090(const Call& c) { (void)c;   const Value d1_44881 = c.fn->held_()[0]; const Value d0_44880 = c.fn->held_()[1];  Value q2_44886 = c[0]; 
return Value(({ Value t87763 = get(q2_44886, NM(50), SITE(55888)); equal(t87763, ({ Value t87760; t87760 = ({ const Value t87762 = ({ const Value t87761 = d1_44881; truthy(t87761) ? t87761 : d0_44880; }); if (t87762.none()) goto L87759; get(t87762, NM(50), SITE(55889)); }); L87759: t87760; })); }));
}
// function 168785
Value w6109(const Call& c) { (void)c;   const Value X_44990 = c.fn->held_()[0]; const double py2_44991 = num(c.fn->held_()[1]); const Value hot3_44989 = c.fn->held_()[2]; const Value G17_44966 = c.fn->held_()[3];  Value p_44996 = c[0]; 
return f6111(p_44996, X_44990, py2_44991, hot3_44989, G17_44966);
}
// function 169012
Value w6153(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45161 = c.fn->held_()[0];  Value p3_45171 = c[0]; 
return ({ const Value t88249[] = {p3_45171, made(SHAPE(1017), {Value(less(t_45161, Value(2.3), 1)), Value((num(t_45161) * 5.0))})}; call(G.turbo_1787, undefined, t88249, uint32_t(2)); });
}
// at 169271
Value w6217(const Call& c) { (void)c;   const Value a2_45407 = c.fn->held_()[0]; const Value c2_45404 = c.fn->held_()[1];  Value t_45410 = c[0]; 
return (less(t_45410, Value(4.0), 0) ? ({ const Value t88644 = a2_45407; ({ const Value t88645[] = {t_45410}; invoke(t88644, NM(54), SITE(56415), t88645, uint32_t(1)); }); }) : (less(t_45410, Value(5.4), 0) ? ({ const Value t88646 = a2_45407; ({ const Value t88647[] = {Value(Jmax(0.0, (0.85 * (1.0 - ((num(t_45410) - 4.0) / 1.4)))))}; invoke(t88646, NM(54), SITE(56416), t88647, uint32_t(1)); }); }) : made(SHAPE(1033), {made(SHAPE(1034), {Value((less(t_45410, Value(5.6), 1) ? (0.008 * std::sin((num(t_45410) * 66.0))) : 0.0)), Value(less(t_45410, Value(6.2), 1))}), listed({({ Value t88648 = get(c2_45404, NM(696), SITE(56417)); Value t88649 = listed({listed({Value(5.4), add(element(get(a2_45407, NM(348), SITE(56418)), 0.0), Value(0.3)), TX(348)}), listed({Value(6.8), add(element(get(a2_45407, NM(348), SITE(56419)), 0.0), Value(0.3)), TX(1138)})}); f5679(t_45410, t88648, t88649, made(SHAPE(231), {Value((-1.0))})); })}), (less(t_45410, Value(6.0), 1) ? made(SHAPE(814), {Value((num(t_45410) - 6.0))}) : null)})));
}
// function 179993
Value w6377(const Call& c) { Globals& G = *now_; (void)c;     const Value t90106 = listOf(c[0]); Value k_46114 = element(t90106, 0.0); Value v_46115 = element(t90106, 1.0); 
return ({ const Value t90107 = G.host3_6020; ({ const Value t90108[] = {TX(2804), made(SHAPE(1096), {k_46114, v_46115})}; invoke(t90107, NM(2387), SITE(57599), t90108, uint32_t(2)); }); });
}
// getOut 182336
Value f6429(Value kind3_46281) { Globals& G = *now_; 
(void)(G.holdOut_6333 = Value(0.0));
if (truthy(({ const Value t90926 = ({ const Value t90925 = ({ const Value t90924 = get(G.tour_6330, NM(2449), SITE(58489)); !truthy(t90924) ? t90924 : Value(!truthy(get(G.tour_6330, NM(581), SITE(58490)))); }); !truthy(t90925) ? t90925 : get(get(G.host3_6020, NM(577), SITE(58491)), NM(38), SITE(58492)); }); !truthy(t90926) ? t90926 : Value(!truthy(get(get(G.S36_6039, NM(1072), SITE(58493)), NM(684), SITE(58494)))); }))) {
{
(void)(G.inD_6334 = ({ const Value t90927 = call(G.auto2_6199, undefined, nullptr, uint32_t(0)); !truthy(t90927) ? t90927 : Value(less(get(get(G.host3_6020, NM(577), SITE(58495)), NM(38), SITE(58496)), Value(0.0), 1)); }));
(void)({ const Value t90928 = G.host3_6020; ({ const Value t90929[] = {TX(4961), made(SHAPE(67), {Value(0.0)})}; invoke(t90928, NM(2387), SITE(58497), t90929, uint32_t(2)); }); });
}
}
(void)({ const Value t90930[] = {Value(0.0)}; call(G.setGas_6100, undefined, t90930, uint32_t(1)); });
(void)({ const Value t90931[] = {Value(0.0)}; call(G.setBrake_6101, undefined, t90931, uint32_t(1)); });
(void)(G.byUp_6121 = (G.byDown_6122 = num((G.byPad_6123 = Value((G.byKey2_6124 = 0.0))))));
(void)(G.downFoot_6196 = Value(false));
(void)call(G.foot7_6125, undefined, nullptr, uint32_t(0));
if (!truthy(G.handOn_6131)) {
{
(void)(G.handSelf_6134 = true);
(void)({ const Value t90932[] = {Value(true)}; call(G.hand6_6135, undefined, t90932, uint32_t(1)); });
}
}
(void)call(G.aUp_6181, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6202, undefined, nullptr, uint32_t(0));
(void)f6409(Value(false));
(void)({ const Value t90933[] = {Value(false)}; call(G.horn2_6158, undefined, t90933, uint32_t(1)); });
if (truthy(({ const Value t90934 = G.tour_6330; ({ const Value t90935[] = {kind3_46281}; invoke(t90934, NM(142), SITE(58498), t90935, uint32_t(1)); }); }))) {
(void)({ const Value t90936[] = {Value(15.0)}; call(G.buzz_6077, undefined, t90936, uint32_t(1)); });
}
return undefined;
}
// __export 2
Value w6464(const Call& c) { Globals& G = *now_; (void)c;     Value target_46411 = c[0]; Value all6_46412 = c[1]; Value name_46413{};
for (Keys t91947(all6_46412); t91947.next();) { name_46413 = t91947.now();
(void)({ const Value t91948[] = {target_46411, name_46413, made(SHAPE(1120), {element(all6_46412, name_46413), Value(true)})}; call(G.__defProp_1, undefined, t91948, uint32_t(3)); });
}
return undefined;
}
// set 59
Value w6487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value mode_46419 = c[0]; Value car3_46420 = c[1]; 
if (!looseEqual(mode_46419, null)) {
(void)({ const double t91957 = num(mode_46419); set(self, NM(1158), Value(t91957), SITE(59683)); t91957; });
}
(void)({ const Value t91960 = (equal(get(self, NM(1158), SITE(59687)), Value(1.0)) ? G.US_19 : (truthy(({ const bool t91959 = equal(get(self, NM(1158), SITE(59686)), Value(2.0)); !t91959 ? Value(t91959) : car3_46420; })) ? ({ const Value t91958[] = {get(car3_46420, NM(500), SITE(59684)), get(car3_46420, NM(422), SITE(59685))}; call(G.own_20, undefined, t91958, uint32_t(2)); }) : G.METRIC_18)); set(self, NM(726), t91960, SITE(59688)); t91960; });
(void)({ const Value t91961 = get(get(self, NM(726), SITE(59691)), NM(1045), SITE(59692)); const Value t91962 = listOf(t91961); ({ const Value t91963 = element(t91962, 0.0); set(self, NM(164), t91963, SITE(59689)); t91963; }); ({ const Value t91964 = element(t91962, 1.0); set(self, NM(146), t91964, SITE(59690)); t91964; }); t91961; });
return undefined;
}
// constructor 458
Value w6526(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t92340 = c[0]; if (t92340.undef()) t92340 = Value(0.7); Value hz_46529 = t92340; Value t92341 = c[1]; if (t92341.undef()) t92341 = Value(6.0); Value follow3_46530 = t92341; Value t92342 = c[2]; if (t92342.undef()) t92342 = Value(60.0); Value every2_46531 = t92342; 
(void)({ const Value t92343 = hz_46529; set(self, NM(2535), t92343, SITE(60086)); t92343; });
(void)({ const Value t92344 = follow3_46530; set(self, NM(2536), t92344, SITE(60087)); t92344; });
(void)({ const Value t92345 = every2_46531; set(self, NM(331), t92345, SITE(60088)); t92345; });
(void)({ const Value t92346 = Value(object()); set(self, NM(265), t92346, SITE(60089)); t92346; });
return self;
}
// setCar 532
Value w6538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_46571 = c[0]; 
(void)({ const Value t92440 = ({ const Value t92439[] = {car3_46571}; call(G.channels_58, undefined, t92439, uint32_t(1)); }); set(self, NM(266), t92440, SITE(60171)); t92440; });
(void)({ const Value t92441 = Value(object()); set(self, NM(2537), t92441, SITE(60172)); t92441; });
(void)({ const Value t92442 = get(self, NM(915), SITE(60173)); invoke(t92442, NM(199), SITE(60174), nullptr, uint32_t(0)); });
(void)({ const bool t92443 = true; set(get(self, NM(78), SITE(60175)), NM(2430), Value(t92443), SITE(60176)); t92443; });
return undefined;
}
// shows 696
Value w6558(const Call& c) { Globals& G = *now_; (void)c;     Value k_46649 = c[0]; 
return Value((!(((equal(k_46649, TX(5173)) && !truthy(get(G.EYE_105, NM(1847), SITE(60329)))) && equal(get(G.HUD_66, NM(249), SITE(60330)), Value(1.0))) && !truthy(get(G.HUD_66, NM(1652), SITE(60331)))) && ({ Value t92590 = ({ const Value t92588 = element(({ Value t92587 = G.SHOWN_74; element(t92587, (truthy(get(G.EYE_105, NM(1847), SITE(60332))) ? TX(3097) : TX(2859))); }), k_46649); !t92588.none() ? t92588 : Value((-1.0)); }); less(t92590, (truthy(({ const Value t92589 = get(G.HUD_66, NM(1652), SITE(60334)); !truthy(t92589) ? t92589 : Value(less(global(NM(10), SITE(60335)), Value(680.0), 1)); })) ? Value(0.0) : get(G.HUD_66, NM(249), SITE(60333))), 3); })));
}
// function 799
Value w6581(const Call& c) { (void)c;     Value a2_46726 = c[0]; Value b_46727 = c[1]; 
return add(a2_46726, b_46727);
}
// function 919
Value w6602(const Call& c) { (void)c;     Value g_46811 = c[0]; 
return element(g_46811, 1.0);
}
// back 1945
Value w6727(const Call& c) { (void)c;   const Value TAU87_47202 = c.fn->held_()[0];  Value p_47497 = c[0]; Value S37_47498 = c[1]; Value D10_47499 = c[2]; 
Value x_47500 = get(p_47497, NM(7), SITE(61772)); Value W9_47501 = TX(2699);
(void)({ const Value t94470 = p_47497; ({ const Value t94471[] = {row({-150.0, -46.0, -128.0, -78.0, 128.0, -78.0, 150.0, -46.0, 150.0, 76.0, 138.0, 90.0, -138.0, 90.0, -150.0, 76.0}), listed({Value(26.0), Value(30.0), Value(30.0), Value(26.0), Value(10.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t94472 = p_47497; ({ const Value t94473[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(5446), TX(5447), TX(5448)}; invoke(t94472, NM(618), SITE(61773), t94473, uint32_t(7)); }); }), TX(5449), Value(1.4)}; invoke(t94470, NM(307), SITE(61774), t94471, uint32_t(5)); }); });
(void)({ const Value t94474 = p_47497; ({ const Value t94475[] = {row({-142.0, -40.0, -124.0, -67.0, 124.0, -67.0, 142.0, -40.0, 142.0, 70.0, 133.0, 81.0, -133.0, 81.0, -142.0, 70.0}), listed({Value(20.0), Value(24.0), Value(24.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5450), TX(5451), Value(1.0)}; invoke(t94474, NM(307), SITE(61775), t94475, uint32_t(5)); }); });
for (Walk t94476(listed({Value((-1.0)), Value(1.0)})); t94476.next();) { Value m3_47502 = t94476.now();
{
(void)({ const Value t94477 = p_47497; ({ const Value t94478[] = {Value(((num(m3_47502) * 108.0) - 27.0)), Value((-46.0)), Value(54.0), Value(106.0), Value(7.0), TX(5452), TX(5453), Value(1.0)}; invoke(t94477, NM(113), SITE(61776), t94478, uint32_t(8)); }); });
{ double i_47503 = 0.0;
for (; (i_47503 < 3.0); (i_47503 = (i_47503 + 1.0))) {
{
double Y_47504 = ((-30.0) + (i_47503 * 37.0));
(void)({ const Value t94480 = p_47497; ({ const Value t94481[] = {Value(((num(m3_47502) * 141.0) - 6.0)), Value((Y_47504 - 11.0)), Value(12.0), Value(22.0), Value(4.0), ({ const Value t94482 = p_47497; ({ const Value t94483[] = {Value(((num(m3_47502) * 141.0) - 6.0)), Value(0.0), Value(((num(m3_47502) * 141.0) + 6.0)), Value(0.0), TX(5454), TX(5455), TX(4297)}; invoke(t94482, NM(618), SITE(61777), t94483, uint32_t(7)); }); }), TX(5456), Value(0.8)}; invoke(t94480, NM(113), SITE(61778), t94481, uint32_t(8)); }); });
(void)({ const Value t94484 = p_47497; ({ const Value t94485[] = {Value((num(m3_47502) * 141.0)), Value(Y_47504), Value(5.4), TX(565)}; invoke(t94484, NM(262), SITE(61779), t94485, uint32_t(4)); }); });
(void)({ const Value t94486 = p_47497; ({ const Value t94487[] = {Value((num(m3_47502) * 141.0)), Value(Y_47504), Value(4.6), Value(1.0), TX(5457)}; invoke(t94486, NM(48), SITE(61780), t94487, uint32_t(5)); }); });
(void)({ const Value t94488 = p_47497; ({ const Value t94489[] = {TX(5455), Value(1.1), Value((num(m3_47502) * 141.0)), Value(Y_47504), Value(((num(m3_47502) * 141.0) + 2.0)), Value((Y_47504 - 3.6))}; invoke(t94488, NM(49), SITE(61781), t94489, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t94490 = p_47497; ({ const Value t94491[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(565)}; invoke(t94490, NM(262), SITE(61782), t94491, uint32_t(4)); }); });
{ double i_47505 = 0.0;
for (; (i_47505 < 150.0); (i_47505 = (i_47505 + 1.0))) {
{
double a2_47506 = ((i_47505 * num(TAU87_47202)) / 150.0); double c2_47507 = std::cos(a2_47506); double s2_47508 = std::sin(a2_47506);
(void)({ const Value t94493 = p_47497; ({ const Value t94494[] = {(truthy(Jmod(i_47505, 2.0)) ? TX(5458) : TX(5421)), Value(1.6), Value((c2_47507 * 92.0)), Value(((-2.0) + (s2_47508 * 92.0))), Value((c2_47507 * 96.4)), Value(((-2.0) + (s2_47508 * 96.4)))}; invoke(t94493, NM(49), SITE(61783), t94494, uint32_t(6)); }); });
}
} }
(void)({ const Value t94495 = p_47497; ({ const Value t94496[] = {Value(0.0), Value((-2.0)), Value(91.0), Value(1.2), TX(5459)}; invoke(t94495, NM(48), SITE(61784), t94496, uint32_t(5)); }); });
(void)({ const Value t94497 = p_47497; ({ const Value t94498[] = {Value(0.0), Value((-2.0)), Value(90.0), (truthy(get(x_47500, NM(44), SITE(61786))) ? ({ const Value t94499 = p_47497; ({ const Value t94500[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5263), TX(5460)}; invoke(t94499, NM(618), SITE(61785), t94500, uint32_t(6)); }); }) : TX(5461))}; invoke(t94497, NM(262), SITE(61787), t94498, uint32_t(4)); }); });
(void)({ const Value t94501 = p_47497; ({ const Value t94502[] = {Value(0.0), Value((-2.0)), Value(82.0), TX(708), TX(5462)}; invoke(t94501, NM(838), SITE(61788), t94502, uint32_t(5)); }); });
(void)({ const Value t94503 = p_47497; ({ const Value t94504[] = {S37_47498, get(S37_47498, NM(24), SITE(61789)), get(S37_47498, NM(251), SITE(61790)), Value(78.0), Value(3.4), TX(5463)}; invoke(t94503, NM(1047), SITE(61791), t94504, uint32_t(6)); }); });
(void)({ const Value t94505 = p_47497; ({ const Value t94506[] = {S37_47498, Value(79.0), made(SHAPE(1162), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W9_47501, TX(5464), W9_47501}), TX(5465)})}; invoke(t94505, NM(2583), SITE(61792), t94506, uint32_t(3)); }); });
(void)({ const Value t94507 = p_47497; ({ const Value t94508[] = {S37_47498, Value(60.0), Value(10.6), W9_47501, made(SHAPE(1179), {made(SHAPE(1136), {Value(0.8), Value(0.17), Value(0.35)}), TX(5385), Value(1000.0)})}; invoke(t94507, NM(2584), SITE(61793), t94508, uint32_t(5)); }); });
(void)({ const Value t94509 = p_47497; ({ const Value t94510[] = {TX(5268), Value(0.0), Value(21.0), Value(8.0), TX(5466), made(SHAPE(1180), {Value(700.0)})}; invoke(t94509, NM(109), SITE(61794), t94510, uint32_t(6)); }); });
(void)({ const Value t94511 = p_47497; ({ const Value t94512[] = {add(TX(5270), get(S37_47498, NM(2585), SITE(61795))), Value(0.0), Value(30.0), Value(6.6), TX(5464), made(SHAPE(144), {Value(5.4)})}; invoke(t94511, NM(109), SITE(61796), t94512, uint32_t(6)); }); });
return undefined;
}
// live 3128
Value w6820(const Call& c) { (void)c; Value self = c.self;  const Value clamp54_47194 = c.fn->held_()[0]; const Value volt2_47200 = c.fn->held_()[1]; const Value fuel2_47198 = c.fn->held_()[2]; const Value water5_47197 = c.fn->held_()[3]; const Value clk2_47192 = c.fn->held_()[4]; const Value SANS3_47206 = c.fn->held_()[5]; const Value U2_47203 = c.fn->held_()[6];  Value p_48204 = c[0]; Value S37_48205 = c[1]; Value D10_48206 = c[2]; Value v_48207 = c[3]; 
Value t_48208 = get(v_48207, NM(153), SITE(62808)); Value N8_48209 = TX(5775); Value H6_48210 = TX(708);
(void)({ const Value t96260 = listed({({ const Value t96251[] = {Value((num(({ const Value t96252 = get(t_48208, NM(1994), SITE(62809)); truthy(t96252) ? t96252 : Value(0.0); })) / 1.2)), Value(0.0), Value(1.05)}; call(clamp54_47194, undefined, t96251, uint32_t(3)); }), ({ const Value t96253[] = {t_48208}; call(volt2_47200, undefined, t96253, uint32_t(1)); }), ({ const Value t96254[] = {t_48208, D10_48206}; call(fuel2_47198, undefined, t96254, uint32_t(2)); }), ({ const Value t96255[] = {t_48208}; call(water5_47197, undefined, t96255, uint32_t(1)); }), ({ const Value t96256[] = {Value((num(({ const Value t96257 = get(t_48208, NM(2541), SITE(62810)); truthy(t96257) ? t96257 : Value(0.0); })) / 8.0))}; call(clamp54_47194, undefined, t96256, uint32_t(1)); }), ({ const Value t96258[] = {Value(((num(({ const Value t96259 = get(t_48208, NM(2392), SITE(62811)); !t96259.none() ? t96259 : Value(20.0); })) - 40.0) / 120.0))}; call(clamp54_47194, undefined, t96258, uint32_t(1)); })}); ({ const Value t96261[] = {Value(function(w6821, "", 2, {p_48204, clk2_47192, clamp54_47194, N8_48209, H6_48210, self}, 2))}; invoke(t96260, NM(21), SITE(62812), t96261, uint32_t(1)); }); });
(void)({ const Value t96262 = p_48204; ({ const Value t96263[] = {Value(((-74.0) - 14.0)), Value(20.4), Value(28.0), Value(11.0), Value(1.0), TX(5356), TX(5776), Value(0.6)}; invoke(t96262, NM(299), SITE(62813), t96263, uint32_t(8)); }); });
(void)({ const Value t96264 = p_48204; ({ const Value t96265[] = {get(v_48207, NM(1045), SITE(62814)), Value((-74.0)), Value(26.0), Value(7.4), ({ const Value t96266 = v_48207; ({ const Value t96267[] = {TX(5777), TX(5778)}; invoke(t96266, NM(269), SITE(62815), t96267, uint32_t(2)); }); }), ({ Obj* t96268 = object(2); copyInto(t96268, SANS3_47206); t96268->put(NM(2433), Value(24.0)); Value{t96268}; })}; invoke(t96264, NM(2582), SITE(62816), t96265, uint32_t(6)); }); });
(void)({ const Value t96269 = p_48204; ({ const Value t96270[] = {Value((74.0 - 8.0)), Value(20.4), Value(16.0), Value(11.0), Value(1.0), TX(5356), TX(5776), Value(0.6)}; invoke(t96269, NM(299), SITE(62817), t96270, uint32_t(8)); }); });
(void)({ const Value t96271 = p_48204; ({ const Value t96272[] = {get(v_48207, NM(38), SITE(62818)), Value(74.0), Value(26.0), Value(7.4), ({ const Value t96273 = v_48207; ({ const Value t96274[] = {TX(5777), TX(5778)}; invoke(t96273, NM(269), SITE(62819), t96274, uint32_t(2)); }); }), ({ Obj* t96275 = object(2); copyInto(t96275, SANS3_47206); t96275->put(NM(2433), Value(12.0)); Value{t96275}; })}; invoke(t96271, NM(2582), SITE(62820), t96272, uint32_t(6)); }); });
for (Walk t96276(listed({listed({Value((-74.0)), ({ const Value t96278[] = {Value(((-90.0) + (270.0 * num(f6685(v_48207, Value(240.0), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t96278, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t96279 = p_48204; ({ const Value t96280[] = {S37_48205, get(v_48207, NM(0), SITE(62821))}; invoke(t96279, NM(1425), SITE(62822), t96280, uint32_t(2)); }); })})})); t96276.next();) { const Value t96277 = listOf(t96276.now()); Value X_48216 = element(t96277, 0.0); Value w_48217 = element(t96277, 1.0);
{
(void)({ const Value t96281 = p_48204; ({ const Value t96282[] = {X_48216, Value(8.0), w_48217, TX(5302), Value(44.0), Value(3.0), N8_48209, Value(9.0)}; invoke(t96281, NM(681), SITE(62823), t96282, uint32_t(8)); }); });
(void)({ const Value t96283 = p_48204; ({ const Value t96284[] = {X_48216, Value(8.0), Value(6.4), H6_48210}; invoke(t96283, NM(262), SITE(62824), t96284, uint32_t(4)); }); });
(void)({ const Value t96285 = p_48204; ({ const Value t96286[] = {X_48216, Value(8.0), Value(6.4), Value(0.7), TX(5779)}; invoke(t96285, NM(48), SITE(62825), t96286, uint32_t(5)); }); });
}
}
return undefined;
}
// back 3202
Value w6828(const Call& c) { (void)c; Value self = c.self;  const Value figured_47222 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value TOP13_47214 = c.fn->held_()[3]; const Value bodyOf3_47204 = c.fn->held_()[4];  Value p_48253 = c[0]; Value S37_48254 = c[1]; Value D10_48255 = c[2]; 
Value W9_48256 = TX(5784); Value st4_48257 = made(SHAPE(1136), {Value(0.56), Value(0.14), Value(0.8)});
(void)({ const Value t96367 = p_48253; ({ const Value t96368[] = {row({-178.0, 82.0, -174.0, -62.0, -160.0, -78.0, 160.0, -78.0, 174.0, -62.0, 178.0, 82.0, 166.0, 92.0, -166.0, 92.0}), listed({Value(10.0), Value(18.0), Value(18.0), Value(18.0), Value(18.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t96369 = p_48253; ({ const Value t96370[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(92.0), TX(5573), TX(5725), TX(5722)}; invoke(t96369, NM(618), SITE(62872), t96370, uint32_t(7)); }); }), TX(5280), Value(1.4)}; invoke(t96367, NM(307), SITE(62873), t96368, uint32_t(5)); }); });
(void)({ const Value t96371 = p_48253; ({ const Value t96372[] = {row({-122.0, 76.0, -118.0, -60.0, -110.0, -68.0, 110.0, -68.0, 118.0, -60.0, 122.0, 76.0, 114.0, 82.0, -114.0, 82.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5435), TX(5253), Value(1.2)}; invoke(t96371, NM(307), SITE(62874), t96372, uint32_t(5)); }); });
for (Walk t96373(listed({Value((-1.0)), Value(1.0)})); t96373.next();) { Value s2_48258 = t96373.now();
{
double X_48259 = (num(s2_48258) * 147.0);
(void)({ const Value t96374 = p_48253; ({ const Value t96375[] = {Value((X_48259 - 22.0)), Value((-68.0)), Value(44.0), Value(150.0), Value(10.0), ({ const Value t96376 = p_48253; ({ const Value t96377[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(82.0), TX(5758), TX(5785), TX(5786)}; invoke(t96376, NM(618), SITE(62875), t96377, uint32_t(7)); }); }), TX(1796), Value(1.0)}; invoke(t96374, NM(113), SITE(62876), t96375, uint32_t(8)); }); });
(void)({ const Value t96378 = p_48253; ({ const Value t96379[] = {Value(X_48259), Value((-32.0)), Value(18.6), TX(5263)}; invoke(t96378, NM(262), SITE(62877), t96379, uint32_t(4)); }); });
(void)({ const Value t96380 = p_48253; ({ const Value t96381[] = {Value(X_48259), Value((-32.0)), Value(17.6), Value(1.4), TX(5787)}; invoke(t96380, NM(48), SITE(62878), t96381, uint32_t(5)); }); });
{ double k_48260 = (-2.0);
for (; (k_48260 <= 2.0); (k_48260 = (k_48260 + 1.0))) {
{
double h4_48261 = std::sqrt((256.0 - (({ double t96383 = k_48260; (t96383 * k_48260); }) * 36.0)));
(void)({ const Value t96384 = p_48253; ({ const Value t96385[] = {TX(5761), Value(2.0), Value((X_48259 - (h4_48261 * 0.96))), Value((((-32.0) + (k_48260 * 6.0)) - 3.0)), Value((X_48259 + (h4_48261 * 0.96))), Value((((-32.0) + (k_48260 * 6.0)) + 3.0))}; invoke(t96384, NM(49), SITE(62879), t96385, uint32_t(6)); }); });
}
} }
(void)({ const Value t96386 = p_48253; ({ const Value t96387[] = {Value(X_48259), Value(36.0), Value(20.0), TX(5333)}; invoke(t96386, NM(262), SITE(62880), t96387, uint32_t(4)); }); });
(void)({ const Value t96388 = p_48253; ({ const Value t96389[] = {Value(X_48259), Value(36.0), Value(19.4), Value(1.0), TX(5788)}; invoke(t96388, NM(48), SITE(62881), t96389, uint32_t(5)); }); });
(void)({ const Value t96390 = p_48253; ({ const Value t96391[] = {Value((X_48259 - 5.0)), Value(18.0), Value(10.0), Value(36.0), Value(2.4), ({ const Value t96392 = p_48253; ({ const Value t96393[] = {Value((X_48259 - 5.0)), Value(0.0), Value((X_48259 + 5.0)), Value(0.0), TX(5789), TX(5790)}; invoke(t96392, NM(618), SITE(62882), t96393, uint32_t(6)); }); })}; invoke(t96390, NM(113), SITE(62883), t96391, uint32_t(6)); }); });
(void)({ const Value t96394 = p_48253; ({ const Value t96395[] = {TX(5791), Value(1.8), Value(X_48259), Value(20.0), Value(X_48259), Value(28.0)}; invoke(t96394, NM(49), SITE(62884), t96395, uint32_t(6)); }); });
(void)({ const Value t96396 = p_48253; ({ const Value t96397[] = {(less(s2_48258, Value(0.0), 0) ? TX(5792) : TX(5793)), Value(X_48259), Value(66.0), Value(6.0), TX(5794), made(SHAPE(1166), {Value(34.0)})}; invoke(t96396, NM(109), SITE(62885), t96397, uint32_t(6)); }); });
}
}
(void)({ const Value t96398[] = {p_48253, Value((-54.0)), Value(12.0), Value(52.0), f6681(D10_48255, TOP13_47214, bodyOf3_47204), made(SHAPE(1190), {Value((-112.0)), Value(112.0), Value(40.0), Value(8.8), st4_48257, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.5)}), Value(0.69), Value(0.34)})}; call(figured_47222, undefined, t96398, uint32_t(6)); });
(void)({ const Value t96399 = p_48253; ({ const Value t96400[] = {get(U2_47203, NM(146), SITE(62886)), Value((-54.0)), Value((-8.0)), Value(6.6), TX(5795)}; invoke(t96399, NM(109), SITE(62887), t96400, uint32_t(5)); }); });
(void)({ const Value t96401 = p_48253; ({ const Value t96402[] = {S37_48254, get(S37_48254, NM(24), SITE(62888)), get(S37_48254, NM(251), SITE(62889)), Value(47.6), Value(4.6), TX(5796)}; invoke(t96401, NM(1047), SITE(62890), t96402, uint32_t(6)); }); });
(void)({ const Value t96403 = p_48253; ({ const Value t96404[] = {S37_48254, Value(52.0), made(SHAPE(1162), {listed({Value(8.0), Value(4.6), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W9_48256, W9_48256, W9_48256}), TX(5797)})}; invoke(t96403, NM(2583), SITE(62891), t96404, uint32_t(3)); }); });
(void)({ const Value t96405 = p_48253; ({ const Value t96406[] = {S37_48254, Value(34.6), Value(11.0), W9_48256, made(SHAPE(1163), {st4_48257, TX(5798)})}; invoke(t96405, NM(2584), SITE(62892), t96406, uint32_t(5)); }); });
(void)({ const Value t96407 = p_48253; ({ const Value t96408[] = {add(add(TX(5270), get(S37_48254, NM(2585), SITE(62893))), TX(2747)), Value(54.0), Value((-8.0)), Value(6.0), TX(5795), made(SHAPE(1166), {Value(44.0)})}; invoke(t96407, NM(109), SITE(62894), t96408, uint32_t(6)); }); });
(void)({ const Value t96409 = get(self, NM(1191), SITE(62895)); ({ const Value t96410[] = {Value(function(w6829, "", 2, {clk2_47192, p_48253, W9_48256}, 2))}; invoke(t96409, NM(21), SITE(62896), t96410, uint32_t(1)); }); });
(void)({ const Value t96411 = p_48253; ({ const Value t96412[] = {Value((-26.0)), Value(58.0), Value(52.0), Value(17.0), Value(2.0), TX(5333), TX(5437), Value(0.8)}; invoke(t96411, NM(113), SITE(62897), t96412, uint32_t(8)); }); });
return undefined;
}
// function 3496
Value w6858(const Call& c) { (void)c;   const Value clk2_47192 = c.fn->held_()[0]; const Value p_48442 = c.fn->held_()[1]; const Value W9_48445 = c.fn->held_()[2]; const Value st4_48446 = c.fn->held_()[3];  const Value t96817 = listOf(c[0]); Value X_48457 = element(t96817, 0.0); Value y_48458 = element(t96817, 1.0); Value d_48459 = element(t96817, 2.0); Value a2_48460 = element(t96817, 3.0); Value b_48461 = element(t96817, 4.0); Value n3_48462 = element(t96817, 5.0); Value i_48463 = c[1]; 
{ double k_48464 = 0.0;
for (; (k_48464 <= 8.0); (k_48464 = (k_48464 + 1.0))) {
{
Value w_48465 = ({ const Value t96819[] = {Value((num(d_48459) * ((-6.0) + (12.0 * k_48464))))}; call(clk2_47192, undefined, t96819, uint32_t(1)); }); double c2_48466 = std::cos(num(w_48465)); double s2_48467 = std::sin(num(w_48465)); bool e_48468 = ((k_48464 == 0.0) || (k_48464 == 8.0));
(void)({ const Value t96820 = p_48442; ({ const Value t96821[] = {((truthy(i_48463) ? (k_48464 == 0.0) : (k_48464 == 8.0)) ? TX(5842) : W9_48445), Value((e_48468 ? 2.0 : (truthy(Jmod(k_48464, 4.0)) ? 0.8 : 1.6))), add(X_48457, Value((c2_48466 * 30.0))), add(y_48458, Value((s2_48467 * 30.0))), add(X_48457, Value((c2_48466 * ((e_48468 || (k_48464 == 4.0)) ? 24.0 : 27.0)))), add(y_48458, Value((s2_48467 * ((e_48468 || (k_48464 == 4.0)) ? 24.0 : 27.0))))}; invoke(t96820, NM(49), SITE(63136), t96821, uint32_t(6)); }); });
}
} }
(void)({ const Value t96822 = p_48442; ({ const Value t96823[] = {b_48461, add(X_48457, Value((num(d_48459) * (-1.0)))), Value((num(y_48458) - 36.0)), Value(6.4), W9_48445, st4_48446}; invoke(t96822, NM(2582), SITE(63137), t96823, uint32_t(6)); }); });
(void)({ const Value t96824 = p_48442; ({ const Value t96825[] = {a2_48460, add(X_48457, Value((num(d_48459) * 36.0))), add(y_48458, Value(1.0)), Value(6.4), W9_48445, st4_48446}; invoke(t96824, NM(2582), SITE(63138), t96825, uint32_t(6)); }); });
(void)({ const Value t96826 = p_48442; ({ const Value t96827[] = {n3_48462, X_48457, add(y_48458, Value(16.0)), Value(5.8), TX(5804), made(SHAPE(1166), {Value(28.0)})}; invoke(t96826, NM(109), SITE(63139), t96827, uint32_t(6)); }); });
return undefined;
}
// back 5061
Value w6982(const Call& c) { Globals& G = *now_; (void)c;     Value p_49126 = c[0]; Value S37_49127 = c[1]; 
for (Walk t98142(listed({Value((-1.0)), Value(1.0)})); t98142.next();) { Value m3_49128 = t98142.now();
{
(void)({ const Value t98143 = p_49126; ({ const Value t98144[] = {listed({Value((num(m3_49128) * 40.0)), Value((-52.0)), Value((num(m3_49128) * 134.0)), Value((-58.0)), Value((num(m3_49128) * 144.0)), Value((-46.0)), Value((num(m3_49128) * 138.0)), Value(64.0), Value((num(m3_49128) * 126.0)), Value(74.0), Value((num(m3_49128) * 40.0)), Value(80.0)}), Value(7.0), TX(5824), TX(5947), Value(1.2)}; invoke(t98143, NM(307), SITE(64010), t98144, uint32_t(5)); }); });
(void)({ const Value t98145 = p_49126; ({ const Value t98146[] = {listed({Value((num(m3_49128) * 48.0)), Value((-45.0)), Value((num(m3_49128) * 130.0)), Value((-51.0)), Value((num(m3_49128) * 137.0)), Value((-42.0)), Value((num(m3_49128) * 131.0)), Value(60.0), Value((num(m3_49128) * 121.0)), Value(67.0), Value((num(m3_49128) * 48.0)), Value(72.0)}), Value(5.0), ({ const Value t98147 = p_49126; ({ const Value t98148[] = {Value(0.0), Value((-50.0)), Value(0.0), Value(70.0), TX(5948), TX(5949)}; invoke(t98147, NM(618), SITE(64011), t98148, uint32_t(6)); }); })}; invoke(t98145, NM(307), SITE(64012), t98146, uint32_t(3)); }); });
}
}
(void)({ const Value t98149 = p_49126; ({ const Value t98150[] = {Value(0.0), Value(0.0), Value(100.0), ({ const Value t98151 = p_49126; ({ const Value t98152[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5392), TX(5275), TX(5389)}; invoke(t98151, NM(618), SITE(64013), t98152, uint32_t(7)); }); })}; invoke(t98149, NM(262), SITE(64014), t98150, uint32_t(4)); }); });
(void)({ const Value t98153 = p_49126; ({ const Value t98154[] = {Value(0.0), Value(0.0), Value(96.5), TX(4615)}; invoke(t98153, NM(262), SITE(64015), t98154, uint32_t(4)); }); });
(void)({ const Value t98155 = p_49126; ({ const Value t98156[] = {Value(0.0), Value(0.0), Value(87.0), TX(5950), TX(5951)}; invoke(t98155, NM(838), SITE(64016), t98156, uint32_t(5)); }); });
(void)({ const Value t98157 = p_49126; ({ const Value t98158[] = {S37_49127, get(S37_49127, NM(24), SITE(64017)), get(S37_49127, NM(251), SITE(64018)), Value(83.0), Value(8.0), TX(5952)}; invoke(t98157, NM(1047), SITE(64019), t98158, uint32_t(6)); }); });
(void)({ const Value t98159 = p_49126; ({ const Value t98160[] = {S37_49127, Value(86.0), made(SHAPE(1162), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(291), TX(291), TX(5953)}), TX(5954)})}; invoke(t98159, NM(2583), SITE(64020), t98160, uint32_t(3)); }); });
(void)({ const Value t98161 = p_49126; ({ const Value t98162[] = {S37_49127, Value(64.0), Value(12.0), TX(383), made(SHAPE(1163), {G.WIDE_160, TX(5954)})}; invoke(t98161, NM(2584), SITE(64021), t98162, uint32_t(5)); }); });
(void)({ const Value t98163 = p_49126; ({ const Value t98164[] = {Value(0.0), Value(0.0), Value(45.0), Value(1.6), TX(383), ({ const Value t98165[] = {Value(190.0)}; call(G.clk_129, undefined, t98165, uint32_t(1)); }), ({ const Value t98166[] = {Value(440.0)}; call(G.clk_129, undefined, t98166, uint32_t(1)); })}; invoke(t98163, NM(48), SITE(64022), t98164, uint32_t(7)); }); });
(void)({ const Value t98167 = p_49126; ({ const Value t98168[] = {TX(5268), Value(28.0), Value((-14.0)), Value(8.0), TX(383), made(SHAPE(1207), {TX(5716), Value(700.0)})}; invoke(t98167, NM(109), SITE(64023), t98168, uint32_t(6)); }); });
(void)({ const Value t98169 = p_49126; ({ const Value t98170[] = {add(TX(5270), get(S37_49127, NM(2585), SITE(64024))), Value(29.0), Value((-4.5)), Value(7.0), TX(383), made(SHAPE(1208), {TX(5716), Value(700.0), Value(27.0)})}; invoke(t98169, NM(109), SITE(64025), t98170, uint32_t(6)); }); });
if (!truthy(get(p_49126, NM(2181), SITE(64026)))) {
(void)({ const Value t98171 = p_49126; ({ const Value t98172[] = {row({13.0, 15.0, 54.0, 15.0, 54.0, 38.0, 38.0, 54.0, 13.0, 54.0}), Value(3.0), TX(5955), TX(383), Value(1.2)}; invoke(t98171, NM(307), SITE(64027), t98172, uint32_t(5)); }); });
}
(void)({ const Value t98173 = p_49126; ({ const Value t98174[] = {TX(3907), Value((-120.0)), Value((-30.0)), Value(7.6), TX(5956)}; invoke(t98173, NM(109), SITE(64028), t98174, uint32_t(5)); }); });
(void)({ const Value t98175 = p_49126; ({ const Value t98176[] = {TX(5230), Value((-118.0)), Value(14.0), Value(7.6), TX(5956)}; invoke(t98175, NM(109), SITE(64029), t98176, uint32_t(5)); }); });
return undefined;
}
// function 6810
Value w7140(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_49896 = c[0]; 
return Value(({ Value t100735 = get(e_49896, NM(50), SITE(65686)); equal(t100735, get(self, NM(735), SITE(65687))); }));
}
// on 7578
Value w7224(const Call& c) { Globals& G = *now_; (void)c;     Value p_50344 = c[0]; Value v_50345 = c[1]; Value t_50346 = c[2]; Value c2_50347 = c[3]; Value D10_50348 = c[4]; 
Value I2_50349 = TX(6461); Value G17_50350 = TX(6462);
(void)({ const Value t101650 = p_50344; ({ const Value t101651[] = {get(v_50345, NM(1045), SITE(66674)), Value((-0.6)), Value((-2.0)), Value(6.0), I2_50349, G17_50350, made(SHAPE(1251), {Value(3.0), Value(0.06)})}; invoke(t101650, NM(2589), SITE(66675), t101651, uint32_t(7)); }); });
(void)({ const Value t101652 = p_50344; ({ const Value t101653[] = {get(G.U_21, NM(146), SITE(66676)), Value(6.6), Value(2.1), Value(1.1), I2_50349}; invoke(t101652, NM(2626), SITE(66677), t101653, uint32_t(5)); }); });
(void)({ const Value t101654 = D10_50348; ({ const Value t101655[] = {p_50344, TX(6463), Value((-4.0)), Value(4.6), Value(1.9), I2_50349}; invoke(t101654, NM(585), SITE(66678), t101655, uint32_t(6)); }); });
(void)({ const Value t101656 = D10_50348; ({ const Value t101657[] = {p_50344, TX(5173), Value(4.8), Value(4.6), Value(1.5), I2_50349}; invoke(t101656, NM(585), SITE(66679), t101657, uint32_t(6)); }); });
return undefined;
}
// function 8126
Value w7293(const Call& c) { (void)c;   const Value l_50600 = c.fn->held_()[0]; Box* n3_50601 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return element(l_50600, ({ const double t102240 = num(n3_50601->v); n3_50601->v = Value((t102240 + 1.0)); t102240; }));
}
// pic 9602
Value w7453(const Call& c) { (void)c;     Value w_51491 = c[0]; Value d_51492 = c[1]; 
return glue({TX(6551), w_51491, TX(6552), w_51491, TX(6553), d_51492, TX(4938)});
}
// pumpsOf 9652
Value w7456(const Call& c) { Globals& G = *now_; (void)c;     Value type_51497 = c[0]; Value t104266 = c[1]; if (t104266.undef()) t104266 = Value(0.0); Value nth2_51498 = t104266; 
Value p_51499 = ({ const Value t104267[] = {TX(62), type_51497}; call(G.peopleOf_333, undefined, t104267, uint32_t(2)); });
return (truthy(({ const Value t104273 = ({ const Value t104268 = G.THATCH_334; ({ const Value t104269[] = {type_51497}; invoke(t104268, NM(58), SITE(68990), t104269, uint32_t(1)); }); }); truthy(t104273) ? t104273 : ({ const Value t104272 = ({ const Value t104270 = G.REED_335; ({ const Value t104271[] = {type_51497}; invoke(t104270, NM(58), SITE(68991), t104271, uint32_t(1)); }); }); !truthy(t104272) ? t104272 : Value(double(i32(num(nth2_51498)) & i32(1.0))); }); })) ? TX(978) : ((((equal(p_51499, TX(1196)) || equal(p_51499, TX(1203))) && !equal(type_51497, TX(6556))) && !truthy(double(i32(num(nth2_51498)) & i32(1.0)))) ? TX(1882) : TX(143)));
}
// parse 10859
Value w7537(const Call& c) { Globals& G = *now_; (void)c;     Value f3_51755 = c[0]; 
if (!equal(Value(kindOf(f3_51755)), TX(112))) {
return listed({null, Value((truthy(({ const Value t104620 = f3_51755; !truthy(t104620) ? t104620 : ({ const Value t104619 = get(f3_51755, NM(572), SITE(69231)); truthy(t104619) ? t104619 : ({ const Value t104617 = G.SOFT_447; ({ const Value t104618[] = {f3_51755}; invoke(t104617, NM(58), SITE(69232), t104618, uint32_t(1)); }); }); }); })) ? 0.0 : 1.0))});
}
if (equal(element(f3_51755, 0.0), TX(533))) {
return listed({({ const Value t104621 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t104622[] = {Value(function(w7538, "", 1, {f3_51755}, 2))}; invoke(t104621, NM(16), SITE(69233), t104622, uint32_t(1)); }); }), Value((less(lengthOf(f3_51755, SITE(69236)), Value(7.0), 1) ? (num(({ const Value t104623[] = {({ const Value t104624 = f3_51755; ({ const Value t104625[] = {Value(7.0), Value(9.0)}; invoke(t104624, NM(232), SITE(69235), t104625, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(69234)), undefined, t104623, uint32_t(2)); })) / 255.0) : 1.0))});
}
Value q2_51756 = ({ const Value t104632 = ({ const Value t104630 = ({ const Value t104626 = f3_51755; ({ const Value t104627[] = {add(({ const Value t104628 = f3_51755; ({ const Value t104629[] = {TX(330)}; invoke(t104628, NM(383), SITE(69237), t104629, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t104626, NM(232), SITE(69238), t104627, uint32_t(2)); }); }); ({ const Value t104631[] = {TX(1)}; invoke(t104630, NM(20), SITE(69239), t104631, uint32_t(1)); }); }); ({ const Value t104633[] = {global(NM(597), SITE(69240))}; invoke(t104632, NM(16), SITE(69241), t104633, uint32_t(1)); }); });
return listed({({ const Value t104634 = q2_51756; ({ const Value t104635[] = {Value(0.0), Value(3.0)}; invoke(t104634, NM(232), SITE(69242), t104635, uint32_t(2)); }); }), ({ const Value t104636 = element(q2_51756, 3.0); !t104636.none() ? t104636 : Value(1.0); })});
}
// frisian 12574
Value w7628(const Call& c) { Globals& G = *now_; (void)c;     Value K_52193 = c[0]; Value i_52194 = c[1]; Value T5_52195 = c[2]; 
const Value t105553 = T5_52195; needObject(t105553); Value r_52196 = get(t105553, NM(158), SITE(69928)); Value m3_52197 = get(T5_52195, NM(265), SITE(69929)); Value P15_52198 = ({ const Value t105554[] = {K_52193, get(T5_52195, NM(114), SITE(69930)), add(get(T5_52195, NM(8), SITE(69931)), Value(1.0)), m3_52197, get(T5_52195, NM(49), SITE(69932)), Value((less(({ const Value t105555[] = {Value(1.0)}; call(r_52196, undefined, t105555, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_531, undefined, t105554, uint32_t(6)); }); Value brick2_52199 = ({ const Value t105556 = T5_52195; ({ const Value t105557[] = {(less(({ const Value t105558[] = {Value(2.0)}; call(r_52196, undefined, t105558, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(130.0), Value(78.0), Value(64.0)}) : listed({Value(212.0), Value(206.0), Value(194.0)}))}; invoke(t105556, NM(270), SITE(69933), t105557, uint32_t(1)); }); }); Value reed3_52200 = (less(get(K_52193, NM(358), SITE(69936)), Value(0.4), 1) ? ({ const Value t105559 = T5_52195; ({ const Value t105560[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t105559, NM(270), SITE(69934), t105560, uint32_t(1)); }); }) : ({ const Value t105561 = T5_52195; ({ const Value t105562[] = {listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t105561, NM(270), SITE(69935), t105562, uint32_t(1)); }); })); double w_52201 = 19.0;
(void)({ Value t105564 = get(K_52193, NM(160), SITE(69937)); ({ const double t105563 = (less(m3_52197, Value(2.5), 1) ? 1.0 : 0.8); set(t105564, NM(183), Value(t105563), SITE(69938)); t105563; }); });
(void)({ const Value t105565 = P15_52198; ({ const Value t105566[] = {Value(0.0), Value((-0.3)), Value(w_52201), Value(3.0), brick2_52199}; invoke(t105565, NM(113), SITE(69939), t105566, uint32_t(5)); }); });
(void)({ const Value t105567[] = {K_52193, P15_52198, Value(0.0), Value(w_52201), Value(2.5), Value(8.6), Value(2.6), reed3_52200, Value(0.0)}; call(G.longRoof_533, undefined, t105567, uint32_t(9)); });
(void)({ const Value t105568 = P15_52198; ({ const Value t105569[] = {listed({listed({Value(7.0), Value(2.6)}), listed({Value(7.0), Value(5.0)}), listed({Value(9.3), Value(8.0)}), listed({Value(11.6), Value(5.0)}), listed({Value(11.6), Value(2.6)})}), brick2_52199}; invoke(t105568, NM(275), SITE(69940), t105569, uint32_t(2)); }); });
(void)({ const Value t105570 = P15_52198; ({ const Value t105571[] = {listed({listed({Value(6.4), Value(4.6)}), listed({Value(9.3), Value(8.6)}), listed({Value(12.2), Value(4.6)}), listed({Value(11.6), Value(4.5)}), listed({Value(9.3), Value(7.7)}), listed({Value(7.0), Value(4.5)})}), reed3_52200}; invoke(t105570, NM(275), SITE(69941), t105571, uint32_t(2)); }); });
if (less(m3_52197, Value(0.9), 1)) {
{
(void)({ const Value t105572 = P15_52198; ({ const Value t105573[] = {Value(8.7), Value(0.0), Value(1.2), Value(2.2), ({ const Value t105574 = T5_52195; ({ const Value t105575[] = {listed({Value(52.0), Value(96.0), Value(92.0)})}; invoke(t105574, NM(270), SITE(69942), t105575, uint32_t(1)); }); })}; invoke(t105572, NM(113), SITE(69943), t105573, uint32_t(5)); }); });
for (Walk t105576(listed({Value(1.4), Value(4.2), Value(13.0), Value(15.8)})); t105576.next();) { Value a2_52202 = t105576.now();
(void)({ const Value t105577 = P15_52198; ({ const Value t105578[] = {a2_52202, Value(0.9), Value(1.4), Value(1.2), ({ const Value t105579[] = {K_52193, ({ const Value t105580[] = {Value(double(i32((num(a2_52202) * 9.0)) | i32(0.0)))}; call(r_52196, undefined, t105580, uint32_t(1)); })}; call(G.pane_532, undefined, t105579, uint32_t(2)); })}; invoke(t105577, NM(113), SITE(69944), t105578, uint32_t(5)); }); });
}
(void)({ const Value t105581 = P15_52198; ({ const Value t105582[] = {Value(8.8), Value(4.7), Value(1.0), Value(1.1), ({ const Value t105583[] = {K_52193, ({ const Value t105584[] = {Value(40.0)}; call(r_52196, undefined, t105584, uint32_t(1)); })}; call(G.pane_532, undefined, t105583, uint32_t(2)); })}; invoke(t105581, NM(113), SITE(69945), t105582, uint32_t(5)); }); });
}
}
(void)({ const Value t105585 = P15_52198; ({ const Value t105586[] = {Value(3.4), Value(8.2), Value(1.0), Value(1.6), brick2_52199}; invoke(t105585, NM(113), SITE(69946), t105586, uint32_t(5)); }); });
if (less(({ const Value t105587[] = {Value(6.0)}; call(r_52196, undefined, t105587, uint32_t(1)); }), Value(0.8), 0)) {
{
const Value t105588 = K_52193; needObject(t105588); Value c2_52203 = get(t105588, NM(160), SITE(69947));
(void)({ const Value t105593 = ({ const Value t105589 = T5_52195; ({ const Value t105590[] = {({ const Value t105591 = K_52193; ({ const Value t105592[] = {listed({Value(70.0), Value(92.0), Value(58.0)}), Value(0.45)}; invoke(t105591, NM(310), SITE(69948), t105592, uint32_t(2)); }); })}; invoke(t105589, NM(270), SITE(69949), t105590, uint32_t(1)); }); }); set(c2_52203, NM(27), t105593, SITE(69950)); t105593; });
(void)({ const Value t105594 = c2_52203; invoke(t105594, NM(180), SITE(69951), nullptr, uint32_t(0)); });
{ double e_52204 = 0.0;
for (; (e_52204 < 6.0); (e_52204 = (e_52204 + 1.0))) {
(void)({ const Value t105596 = c2_52203; ({ const Value t105597[] = {({ const Value t105598 = P15_52198; ({ const Value t105599[] = {Value(((-3.0) - (e_52204 * 2.3)))}; invoke(t105598, NM(114), SITE(69952), t105599, uint32_t(1)); }); }), ({ const Value t105600 = P15_52198; ({ const Value t105601[] = {add(Value(1.6), ({ const Value t105602[] = {Value((20.0 + e_52204))}; call(r_52196, undefined, t105602, uint32_t(1)); }))}; invoke(t105600, NM(271), SITE(69953), t105601, uint32_t(1)); }); }), Value((num(add(Value(1.5), ({ const Value t105603[] = {Value((30.0 + e_52204))}; call(r_52196, undefined, t105603, uint32_t(1)); }))) * num(m3_52197))), Value(0.0), Value(G.TAU10_526)}; invoke(t105596, NM(196), SITE(69954), t105597, uint32_t(5)); }); });
} }
(void)({ const Value t105604 = c2_52203; invoke(t105604, NM(182), SITE(69955), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// draw 13081
Value w7679(const Call& c) { Globals& G = *now_; (void)c;     Value P15_52492 = c[0]; Value r_52493 = c[1]; Value s2_52494 = c[2]; 
(void)({ const Value t106238 = P15_52492; ({ const Value t106239[] = {Value(2.0), Value((-2.0)), Value(42.0), Value(17.0), G.CREAM_549}; invoke(t106238, NM(113), SITE(70370), t106239, uint32_t(5)); }); });
(void)({ const Value t106240 = P15_52492; ({ const Value t106241[] = {Value(1.4), Value(14.6), Value(43.2), Value(1.4), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t106240, NM(113), SITE(70371), t106241, uint32_t(5)); }); });
(void)({ const Value t106242 = P15_52492; ({ const Value t106243[] = {listed({listed({Value(1.4), Value(15.8)}), listed({Value(5.0), Value(20.0)}), listed({Value(41.0), Value(20.0)}), listed({Value(44.6), Value(15.8)})}), ({ const Value t106244 = P15_52492; ({ const Value t106245[] = {G.COPPER_552}; invoke(t106244, NM(279), SITE(70372), t106245, uint32_t(1)); }); })}; invoke(t106242, NM(275), SITE(70373), t106243, uint32_t(2)); }); });
(void)({ const Value t106246[] = {P15_52492, Value(5.0), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), s2_52494, Value(0.3)}; call(G.win_557, undefined, t106246, uint32_t(9)); });
(void)({ const Value t106247[] = {P15_52492, Value(31.6), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), add(s2_52494, Value(1.0)), Value(0.3)}; call(G.win_557, undefined, t106247, uint32_t(9)); });
(void)({ const Value t106248 = P15_52492; ({ const Value t106249[] = {Value(12.0), Value(17.0), Value(22.0), Value(13.0), G.CREAM_549}; invoke(t106248, NM(113), SITE(70374), t106249, uint32_t(5)); }); });
(void)({ const Value t106250[] = {P15_52492, Value(14.0), Value(20.0), Value(6.0), Value(3.3), Value(1.6), Value(6.0), add(s2_52494, Value(2.0)), Value(0.3)}; call(G.win_557, undefined, t106250, uint32_t(9)); });
(void)({ const Value t106251 = P15_52492; ({ const Value t106252[] = {Value(11.4), Value(28.6), Value(23.2), Value(1.2), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t106251, NM(113), SITE(70375), t106252, uint32_t(5)); }); });
Value l_52495 = Value(array());
{ double e_52496 = 0.0;
for (; (e_52496 <= 12.0); (e_52496 = (e_52496 + 1.0))) {
{
double t_52497 = (M_PI * (1.0 - (e_52496 / 12.0)));
(void)({ const Value t106254 = l_52495; ({ const Value t106255[] = {listed({Value((23.0 + (11.0 * std::cos(t_52497)))), Value((29.6 + (13.0 * std::sin(t_52497))))})}; invoke(t106254, NM(2), SITE(70376), t106255, uint32_t(1)); }); });
}
} }
(void)({ const Value t106256 = P15_52492; ({ const Value t106257[] = {l_52495, ({ const Value t106258 = P15_52492; ({ const Value t106259[] = {G.COPPER_552}; invoke(t106258, NM(279), SITE(70377), t106259, uint32_t(1)); }); })}; invoke(t106256, NM(275), SITE(70378), t106257, uint32_t(2)); }); });
for (Walk t106260(listed({Value((-5.6)), Value(0.0), Value(5.6)})); t106260.next();) { Value a2_52498 = t106260.now();
(void)({ const Value t106261 = P15_52492; ({ const Value t106262[] = {listed({listed({listed({Value((23.0 + (num(a2_52498) * 1.5))), Value(31.0)}), listed({Value((23.0 + (num(a2_52498) * 0.5))), Value(42.0)})})}), listed({Value(92.0), Value(122.0), Value(108.0)}), Value(1.0)}; invoke(t106261, NM(276), SITE(70379), t106262, uint32_t(3)); }); });
}
(void)({ const Value t106263 = P15_52492; ({ const Value t106264[] = {Value(20.6), Value(41.6), Value(4.8), Value(5.0), G.CREAM_549}; invoke(t106263, NM(113), SITE(70380), t106264, uint32_t(5)); }); });
(void)({ const Value t106265[] = {P15_52492, Value(22.0), Value(42.6), Value(1.0), Value(0.0), Value(2.0), Value(2.8), s2_52494, Value(0.4)}; call(G.win_557, undefined, t106265, uint32_t(9)); });
(void)({ const Value t106266[] = {P15_52492, Value(20.6), Value(46.4), Value(4.8), Value(4.6), G.COPPER_552, Value(0.3)}; call(G.tri_556, undefined, t106266, uint32_t(7)); });
(void)({ const Value t106267[] = {P15_52492, Value(23.0), Value(51.0)}; call(G.cross_558, undefined, t106267, uint32_t(3)); });
(void)({ const Value t106268 = P15_52492; ({ const Value t106269[] = {Value(14.0), Value((-2.0)), Value(18.0), Value(20.0), G.CREAM_549}; invoke(t106268, NM(113), SITE(70381), t106269, uint32_t(5)); }); });
(void)({ const Value t106270 = P15_52492; ({ const Value t106271[] = {listed({listed({Value(13.4), Value(17.8)}), listed({Value(23.0), Value(23.4)}), listed({Value(32.6), Value(17.8)})}), G.CREAM_549}; invoke(t106270, NM(275), SITE(70382), t106271, uint32_t(2)); }); });
for (Walk t106272(listed({Value(14.6), Value(19.0), Value(25.6), Value(30.0)})); t106272.next();) { Value a2_52499 = t106272.now();
(void)({ const Value t106273 = P15_52492; ({ const Value t106274[] = {a2_52499, Value(0.0), Value(1.4), Value(17.0), listed({Value(238.0), Value(228.0), Value(200.0)})}; invoke(t106273, NM(113), SITE(70383), t106274, uint32_t(5)); }); });
}
(void)({ const Value t106275 = P15_52492; ({ const Value t106276[] = {Value(21.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t106275, NM(113), SITE(70384), t106276, uint32_t(5)); }); });
(void)({ const Value t106277[] = {P15_52492, Value(21.6), Value(9.4), Value(1.0), Value(0.0), Value(2.8), Value(5.0), add(s2_52494, Value(3.0)), Value(0.3)}; call(G.win_557, undefined, t106277, uint32_t(9)); });
return undefined;
}
// draw 13179
Value w7684(const Call& c) { Globals& G = *now_; (void)c;     Value P15_52523 = c[0]; Value r_52524 = c[1]; Value s2_52525 = c[2]; 
Value q2_52526 = (less(({ const Value t106388[] = {Value(1.0)}; call(r_52524, undefined, t106388, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_550 : G.SAND_547);
(void)({ const Value t106389 = P15_52523; ({ const Value t106390[] = {Value(1.0), Value((-2.0)), Value(21.0), Value(11.0), q2_52526}; invoke(t106389, NM(113), SITE(70430), t106390, uint32_t(5)); }); });
(void)({ const Value t106391 = P15_52523; ({ const Value t106392[] = {listed({listed({Value(0.4), Value(8.7)}), listed({Value(1.6), Value(18.6)}), listed({Value(20.4), Value(18.6)}), listed({Value(22.6), Value(8.7)})}), ({ const Value t106393 = P15_52523; ({ const Value t106394[] = {G.TILE2_554}; invoke(t106393, NM(279), SITE(70431), t106394, uint32_t(1)); }); })}; invoke(t106391, NM(275), SITE(70432), t106392, uint32_t(2)); }); });
(void)({ const Value t106395[] = {P15_52523, ({ const Value t106396 = global(NM(175), SITE(70433)); ({ const Value t106397[] = {made(SHAPE(12), {Value(4.0)}), Value(function(w7685, "", 2, {}, 2))}; invoke(t106396, NM(131), SITE(70434), t106397, uint32_t(2)); }); }), G.DARK2_563}; call(G.gothic_562, undefined, t106395, uint32_t(3)); });
(void)({ const Value t106398[] = {P15_52523, Value(3.7), Value(2.4), Value(4.0), Value(4.8), Value(1.6), Value(4.0), s2_52525, Value(0.3)}; call(G.win_557, undefined, t106398, uint32_t(9)); });
(void)({ const Value t106399 = P15_52523; ({ const Value t106400[] = {listed({listed({Value(21.2), Value(7.6)}), listed({Value(21.2), Value((-2.0))}), listed({Value(25.0), Value((-2.0))}), listed({Value(25.0), Value(4.6)}), listed({Value(23.0), Value(6.6)})}), q2_52526}; invoke(t106399, NM(275), SITE(70435), t106400, uint32_t(2)); }); });
(void)({ const Value t106401 = P15_52523; ({ const Value t106402[] = {listed({listed({Value(20.8), Value(7.4)}), listed({Value(22.8), Value(7.2)}), listed({Value(25.4), Value(4.6)}), listed({Value(25.4), Value(4.2)}), listed({Value(21.0), Value(7.0)})}), ({ const Value t106403 = P15_52523; ({ const Value t106404[] = {G.TILE2_554}; invoke(t106403, NM(279), SITE(70436), t106404, uint32_t(1)); }); })}; invoke(t106401, NM(275), SITE(70437), t106402, uint32_t(2)); }); });
(void)({ const Value t106405 = P15_52523; ({ const Value t106406[] = {Value(22.4), Value((-2.0)), Value(1.5), Value(2.6), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t106405, NM(113), SITE(70438), t106406, uint32_t(5)); }); });
(void)({ const Value t106407 = P15_52523; ({ const Value t106408[] = {Value(3.4), Value(17.0), Value(2.8), Value(5.0), listed({Value(96.0), Value(100.0), Value(106.0)})}; invoke(t106407, NM(113), SITE(70439), t106408, uint32_t(5)); }); });
(void)({ const Value t106409[] = {P15_52523, Value(3.4), Value(21.8), Value(2.8), Value(7.6), G.SLATE2_553, Value(0.3)}; call(G.tri_556, undefined, t106409, uint32_t(7)); });
(void)({ const Value t106410[] = {P15_52523, Value(4.8), Value(29.2), Value(1.8)}; call(G.cross_558, undefined, t106410, uint32_t(4)); });
return undefined;
}
// function 14215
Value w7818(const Call& c) { (void)c;     const Value t107891 = listOf(c[0]); Value x_53126 = element(t107891, 0.0); Value o_53127 = element(t107891, 1.0); 
return listed({Value((-num(x_53126))), o_53127});
}
// function 14347
Value w7839(const Call& c) { (void)c;     Value x_53227 = c[0]; 
return ({ const Value t108227 = listed({Value(1.15), Value(1.6), Value(2.0), Value(2.45), Value(2.95), Value(3.4), Value(3.8)}); ({ const Value t108228[] = {Value(function(w7840, "", 2, {x_53227}, 2))}; invoke(t108227, NM(501), SITE(71607), t108228, uint32_t(1)); }); });
}
// board10 14432
Value f7855(double y_53287, double h4_53288, Value q2_53289, Value P15_53260, Value K_53257, Value L3_53261) { 
return ({ const Value t108418 = P15_53260; ({ const Value t108419[] = {Value((-3.7)), Value(y_53287), Value(7.4), Value(h4_53288), f7853(q2_53289, K_53257, L3_53261)}; invoke(t108418, NM(113), SITE(71724), t108419, uint32_t(5)); }); });
}
// Y 14758
double f7867(Value b_53351, Value y_53340, Value m3_53341) { 
return (num(y_53340) - (num(b_53351) * num(m3_53341)));
}
// at15 14789
double f7871(double a2_53368, Value T5_53360) { 
return (num(get(T5_53360, NM(8), SITE(71807))) - (0.0 * a2_53368));
}
// function 14833
Value w7878(const Call& c) { (void)c;   const Value c2_53394 = c.fn->held_()[0]; const Value X_53396 = c.fn->held_()[1]; const Value m3_53395 = c.fn->held_()[2]; const Value y_53397 = c.fn->held_()[3];  const Value t108654 = listOf(c[0]); Value a2_53403 = element(t108654, 0.0); Value b_53404 = element(t108654, 1.0); Value e_53405 = c[1]; 
return ({ const Value t108655 = c2_53394; const Value t108656 = element(t108655, (truthy(e_53405) ? TX(116) : TX(117))); ({ const Value t108657[] = {add(X_53396, Value((num(a2_53403) * num(m3_53395)))), Value((num(y_53397) - (num(b_53404) * num(m3_53395))))}; call(t108656, t108655, t108657, uint32_t(2)); }); });
}
// foot8 15106
double f7916(Value a2_53634, Value i_53608, Value K_53607, double w_53618) { Globals& G = *now_; 
return (({ double t109305 = f7915(a2_53634, K_53607, i_53608, w_53618); (t109305 + (1.5 * num(({ const Value t109304[] = {get(i_53608, NM(137), SITE(72344)), Value(7.0), Value((num(a2_53634) * 6.0))}; call(G.noise_261, undefined, t109304, uint32_t(3)); })))); }) - 1.0);
}
Value w7916(const Call& c) { (void)c; const Value i_53608 = c.fn->held_()[0]; const Value K_53607 = c.fn->held_()[1]; const double w_53618 = num(c.fn->held_()[2]); return Value(f7916(c[0], i_53608, K_53607, w_53618)); }
// boxship 16731
Value w7998(const Call& c) { Globals& G = *now_; (void)c;     Value K_54287 = c[0]; Value i_54288 = c[1]; Value T5_54289 = c[2]; 
Value A3_54290 = ({ const Value t111346[] = {K_54287, i_54288, T5_54289, Value(4.2), Value(2400.0)}; call(G.afloat_713, undefined, t111346, uint32_t(5)); });
if ((!truthy(A3_54290) || ({ double t111348 = std::fabs((({ Value t111347 = get(A3_54290, NM(114), SITE(73840)); (num(t111347) - num(get(get(K_54287, NM(113), SITE(73841)), NM(7), SITE(73842)))); }) - 200.0)); (t111348 > (1100.0 + (240.0 * num(get(A3_54290, NM(265), SITE(73843)))))); }))) {
return undefined;
}
Value P15_54291 = ({ Value t111349 = get(A3_54290, NM(562), SITE(73844)); f139(K_54287, t111349, made(SHAPE(231), {get(A3_54290, NM(145), SITE(73845))})); }); double len2_54292 = 366.0; Value col_54293 = ({ Value t111352 = listed({listed({Value(46.0), Value(88.0), Value(120.0)}), listed({Value(148.0), Value(50.0), Value(46.0)}), listed({Value(52.0), Value(96.0), Value(76.0)}), listed({Value(60.0), Value(62.0), Value(72.0)})}); element(t111352, double(i32((num(({ const Value t111350 = T5_54289; ({ const Value t111351[] = {Value(4.0)}; invoke(t111350, NM(158), SITE(73846), t111351, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }); Value BOX6_54294 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t111353[] = {P15_54291, Value(len2_54292), Value(17.0), col_54293, listed({Value(128.0), Value(50.0), Value(44.0)})}; call(G.hull2_711, undefined, t111353, uint32_t(5)); });
(void)({ const Value t111354[] = {K_54287, P15_54291, Value((-183.0)), Value(120.0), Value(1.2)}; call(G.wake2_712, undefined, t111354, uint32_t(5)); });
{ double e_54295 = 0.0;
for (; (e_54295 < 21.0); (e_54295 = (e_54295 + 1.0))) {
{
double a2_54296 = ((-168.0) + (e_54295 * 15.4));
if (((e_54295 == 4.0) || (e_54295 == 14.0))) {
{
(void)({ const Value t111356 = P15_54291; ({ const Value t111357[] = {Value(a2_54296), Value(17.0), Value(13.0), Value(((e_54295 == 14.0) ? 42.0 : 34.0)), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t111356, NM(113), SITE(73847), t111357, uint32_t(5)); }); });
if ((e_54295 == 14.0)) {
{
(void)({ const Value t111358 = P15_54291; ({ const Value t111359[] = {Value((a2_54296 - 4.0)), Value(52.0), Value(21.0), Value(4.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t111358, NM(113), SITE(73848), t111359, uint32_t(5)); }); });
(void)({ const Value t111360 = P15_54291; ({ const Value t111361[] = {Value((a2_54296 + 1.0)), Value(22.0), Value(3.0), Value(7.0), Value(4.0), Value(4.2), Value(2.0), Value(1.5), get(i_54288, NM(137), SITE(73849))}; invoke(t111360, NM(284), SITE(73850), t111361, uint32_t(9)); }); });
(void)({ const Value t111362 = P15_54291; ({ const Value t111363[] = {Value((a2_54296 - 3.0)), Value(53.0), Value(6.0), Value(1.0), Value(3.4), Value(0.0), Value(2.6), Value(1.6), add(get(i_54288, NM(137), SITE(73851)), Value(1.0))}; invoke(t111362, NM(284), SITE(73852), t111363, uint32_t(9)); }); });
}
}
continue;
}
}
double hh_54297 = (5.0 + double(i32((num(({ const Value t111364 = T5_54289; ({ const Value t111365[] = {Value(5.0), Value(e_54295)}; invoke(t111364, NM(158), SITE(73853), t111365, uint32_t(2)); }); })) * 5.0)) | i32(0.0)));
{ double q2_54298 = 0.0;
for (; (q2_54298 < hh_54297); (q2_54298 = (q2_54298 + 1.0))) {
(void)({ const Value t111367 = P15_54291; ({ const Value t111368[] = {Value(a2_54296), Value((17.4 + (q2_54298 * 2.6))), Value(14.0), Value(2.6), element(BOX6_54294, double(i32((num(({ const Value t111369 = T5_54289; ({ const Value t111370[] = {Value(6.0), Value(({ double t111371 = (e_54295 * 11.0); (t111371 + q2_54298); }))}; invoke(t111369, NM(158), SITE(73854), t111370, uint32_t(2)); }); })) * 6.0)) | i32(0.0))), Value(less(get(A3_54290, NM(265), SITE(73855)), Value(1.6), 1))}; invoke(t111367, NM(113), SITE(73856), t111368, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t111372 = P15_54291; ({ const Value t111373[] = {Value(180.0), Value(30.0), Value(2.0), G.WHITE2_459, Value(0.9)}; invoke(t111372, NM(287), SITE(73857), t111373, uint32_t(5)); }); });
(void)({ const Value t111374 = P15_54291; ({ const Value t111375[] = {Value((-178.0)), Value(26.0), Value(1.8), G.WHITE2_459, Value(0.9)}; invoke(t111374, NM(287), SITE(73858), t111375, uint32_t(5)); }); });
(void)({ const Value t111376[] = {K_54287, P15_54291, Value((-183.0)), Value(183.0), Value(6.0)}; call(G.mirror_471, undefined, t111376, uint32_t(5)); });
for (Walk t111377(listed({Value(212.0), Value((-205.0))})); t111377.next();) { Value d_54299 = t111377.now();
{
(void)({ const Value t111378 = P15_54291; ({ const Value t111379[] = {listed({listed({Value((num(d_54299) - 14.0)), Value(0.0)}), listed({Value((num(d_54299) - 14.0)), Value(3.0)}), listed({add(d_54299, Value(9.0)), Value(3.0)}), listed({add(d_54299, Value(14.0)), Value(4.4)}), listed({add(d_54299, Value(12.0)), Value(0.0)})}), listed({Value(52.0), Value(60.0), Value(66.0)})}; invoke(t111378, NM(275), SITE(73859), t111379, uint32_t(2)); }); });
(void)({ const Value t111380 = P15_54291; ({ const Value t111381[] = {Value((num(d_54299) - 1.0)), Value(3.0), Value(9.0), Value(4.6), listed({Value(206.0), Value(74.0), Value(52.0)})}; invoke(t111380, NM(113), SITE(73860), t111381, uint32_t(5)); }); });
(void)({ const Value t111382 = P15_54291; ({ const Value t111383[] = {add(d_54299, Value(1.0)), Value(7.6), Value(5.0), Value(2.8), listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t111382, NM(113), SITE(73861), t111383, uint32_t(5)); }); });
(void)({ const Value t111384 = P15_54291; ({ const Value t111385[] = {listed({listed({listed({Value((num(d_54299) - 2.0)), Value(3.0)}), listed({Value((num(d_54299) - 2.0)), Value(12.0)})})}), get(P15_54291, NM(269), SITE(73862)), Value(0.8)}; invoke(t111384, NM(276), SITE(73863), t111385, uint32_t(3)); }); });
}
}
(void)({ const Value t111386 = P15_54291; ({ const Value t111387[] = {listed({listed({listed({Value(200.0), Value(5.0)}), listed({Value(186.0), Value(15.0)})}), listed({listed({Value((-191.0)), Value(5.0)}), listed({Value((-184.0)), Value(14.0)})})}), get(P15_54291, NM(269), SITE(73864)), Value(0.7)}; invoke(t111386, NM(276), SITE(73865), t111387, uint32_t(3)); }); });
return undefined;
}
// bigbridge 16834
Value w8003(const Call& c) { Globals& G = *now_; (void)c;     Value K_54336 = c[0]; Value i_54337 = c[1]; Value T5_54338 = c[2]; 
Value P15_54339 = f139(K_54336, T5_54338, made(SHAPE(231), {Value((less(({ const Value t111512 = T5_54338; ({ const Value t111513[] = {Value(1.0)}; invoke(t111512, NM(158), SITE(73940), t111513, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double D10_54340 = 54.0; Value col_54341 = listed({Value(128.0), Value(158.0), Value(158.0)});
(void)({ const Value t111514 = P15_54339; ({ const Value t111515[] = {listed({listed({Value((-520.0)), Value((D10_54340 - 12.0))}), listed({Value((-162.0)), Value(D10_54340)}), listed({Value(162.0), Value(D10_54340)}), listed({Value(520.0), Value((D10_54340 - 14.0))}), listed({Value(520.0), Value((D10_54340 - 17.0))}), listed({Value(162.0), Value((D10_54340 - 4.0))}), listed({Value((-162.0)), Value((D10_54340 - 4.0))}), listed({Value((-520.0)), Value((D10_54340 - 15.0))})}), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t111514, NM(275), SITE(73941), t111515, uint32_t(2)); }); });
{ double e_54342 = 0.0;
for (; (e_54342 < 9.0); (e_54342 = (e_54342 + 1.0))) {
for (Walk t111517(listed({Value((-1.0)), Value(1.0)})); t111517.next();) { Value d_54343 = t111517.now();
if ((e_54342 > 1.0)) {
(void)({ const Value t111518 = P15_54339; ({ const Value t111519[] = {Value(((num(d_54343) * (170.0 + (e_54342 * 38.0))) - 2.0)), Value((-8.0)), Value(4.0), Value(((D10_54340 - 5.0) - (e_54342 * 1.4))), listed({Value(158.0), Value(156.0), Value(150.0)}), Value(false)}; invoke(t111518, NM(113), SITE(73942), t111519, uint32_t(6)); }); });
}
}
} }
for (Walk t111520(listed({Value((-162.0)), Value(162.0)})); t111520.next();) { Value a2_54344 = t111520.now();
{
(void)({ const Value t111521 = P15_54339; ({ const Value t111522[] = {listed({listed({Value((num(a2_54344) - 9.0)), Value((-8.0))}), listed({Value((num(a2_54344) - 7.0)), Value(D10_54340)}), listed({Value((num(a2_54344) - 2.0)), Value(100.0)}), listed({Value((num(a2_54344) - 1.6)), Value(135.0)}), listed({add(a2_54344, Value(1.6)), Value(135.0)}), listed({add(a2_54344, Value(2.0)), Value(100.0)}), listed({add(a2_54344, Value(7.0)), Value(D10_54340)}), listed({add(a2_54344, Value(9.0)), Value((-8.0))}), listed({add(a2_54344, Value(5.0)), Value((-8.0))}), listed({add(a2_54344, Value(3.6)), Value(D10_54340)}), listed({a2_54344, Value(96.0)}), listed({Value((num(a2_54344) - 3.6)), Value(D10_54340)}), listed({Value((num(a2_54344) - 5.0)), Value((-8.0))})}), col_54341}; invoke(t111521, NM(275), SITE(73943), t111522, uint32_t(2)); }); });
Value l_54345 = Value(array());
{ double e_54346 = 1.0;
for (; (e_54346 < 9.0); (e_54346 = (e_54346 + 1.0))) {
for (Walk t111524(listed({Value((-1.0)), Value(1.0)})); t111524.next();) { Value d_54347 = t111524.now();
(void)({ const Value t111525 = l_54345; ({ const Value t111526[] = {listed({listed({a2_54344, Value((132.0 - (e_54346 * 3.0)))}), listed({add(a2_54344, Value(((num(d_54347) * e_54346) * 18.0))), Value(D10_54340)})})}; invoke(t111525, NM(2), SITE(73944), t111526, uint32_t(1)); }); });
}
} }
(void)({ const Value t111527 = P15_54339; ({ const Value t111528[] = {l_54345, listed({Value(168.0), Value(172.0), Value(172.0)}), Value(0.7)}; invoke(t111527, NM(276), SITE(73945), t111528, uint32_t(3)); }); });
(void)({ const Value t111529 = P15_54339; ({ const Value t111530[] = {a2_54344, Value(137.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t111529, NM(287), SITE(73946), t111530, uint32_t(4)); }); });
for (Walk t111531(listed({Value(70.0), Value(90.0), Value(110.0), Value(128.0)})); t111531.next();) { Value u_54348 = t111531.now();
(void)({ const Value t111532 = P15_54339; ({ const Value t111533[] = {a2_54344, u_54348, Value(1.5), listed({Value(150.0), Value(200.0), Value(230.0)}), Value(0.8)}; invoke(t111532, NM(287), SITE(73947), t111533, uint32_t(5)); }); });
}
}
}
{ double e_54349 = (-8.0);
for (; (e_54349 < 9.0); (e_54349 = (e_54349 + 1.0))) {
{
Value x_54350 = ({ const Value t111535[] = {K_54336, Value(1040.0), Value((17.0 + Jmod(e_54349, 3.0))), ({ const Value t111536[] = {get(i_54337, NM(137), SITE(73948)), Value((e_54349 + 20.0))}; call(G.hash_260, undefined, t111536, uint32_t(2)); }), Value((truthy(double(i32(e_54349) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.run_466, undefined, t111535, uint32_t(5)); });
(void)({ const Value t111537 = P15_54339; ({ const Value t111538[] = {x_54350, Value((D10_54340 - (Jmax(0.0, (std::fabs(num(x_54350)) - 162.0)) * 0.036))), Value((less(({ const Value t111539[] = {get(i_54337, NM(137), SITE(73949)), Value((e_54349 + 40.0))}; call(G.hash_260, undefined, t111539, uint32_t(2)); }), Value(0.4), 0) ? 15.0 : 5.0)), Value((less(({ const Value t111540[] = {get(i_54337, NM(137), SITE(73950)), Value((e_54349 + 40.0))}; call(G.hash_260, undefined, t111540, uint32_t(2)); }), Value(0.4), 0) ? 4.0 : 1.8)), ({ Value t111541 = listed({listed({Value(196.0), Value(192.0), Value(182.0)}), listed({Value(92.0), Value(100.0), Value(110.0)}), listed({Value(150.0), Value(62.0), Value(52.0)})}); element(t111541, Jmod((e_54349 + 9.0), 3.0)); }), Value(false)}; invoke(t111537, NM(113), SITE(73951), t111538, uint32_t(6)); }); });
(void)({ const Value t111542 = P15_54339; ({ const Value t111543[] = {x_54350, Value(((D10_54340 + 2.0) - (Jmax(0.0, (std::fabs(num(x_54350)) - 162.0)) * 0.036))), Value(1.4), G.WHITE2_459, Value(0.8), Value(0.6)}; invoke(t111542, NM(287), SITE(73952), t111543, uint32_t(6)); }); });
}
} }
return undefined;
}
// conveyor 17165
Value w8021(const Call& c) { Globals& G = *now_; (void)c;     Value K_54520 = c[0]; Value i_54521 = c[1]; Value T5_54522 = c[2]; 
Value P15_54523 = f139(K_54520, T5_54522, made(SHAPE(231), {Value((less(({ const Value t112105 = T5_54522; ({ const Value t112106[] = {Value(1.0)}; invoke(t112105, NM(158), SITE(74288), t112106, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_54524 = listed({Value(172.0), Value(170.0), Value(158.0)}); double n3_54526 = 26.0; double a0_54527 = (-250.0); double a1_54528 = 250.0; Value up6_54529 = Value(array()); Value lo_54530 = Value(array());
{ double e_54532 = 0.0;
for (; (e_54532 <= n3_54526); (e_54532 = (e_54532 + 1.0))) {
{
Value a2_54533 = ({ const Value t112108[] = {Value(a0_54527), Value(a1_54528), Value((e_54532 / n3_54526))}; call(G.mix3_257, undefined, t112108, uint32_t(3)); });
(void)({ const Value t112109 = up6_54529; ({ const Value t112110[] = {listed({a2_54533, Value((f8022(a2_54533) + 11.0))})}; invoke(t112109, NM(2), SITE(74289), t112110, uint32_t(1)); }); });
(void)({ const Value t112111 = lo_54530; ({ const Value t112112[] = {listed({a2_54533, Value((f8022(a2_54533) - 3.0))})}; invoke(t112111, NM(2), SITE(74290), t112112, uint32_t(1)); }); });
}
} }
(void)({ const Value t112113 = P15_54523; ({ const Value t112114[] = {up6_54529, lo_54530, Value(40.0), q2_54524, Value(0.9)}; invoke(t112113, NM(286), SITE(74291), t112114, uint32_t(5)); }); });
(void)({ const Value t112115 = P15_54523; ({ const Value t112116[] = {listed({up6_54529, lo_54530, ({ const Value t112117 = up6_54529; ({ const Value t112118[] = {Value(function(w8023, "", 1, {}, 2))}; invoke(t112117, NM(16), SITE(74292), t112118, uint32_t(1)); }); })}), q2_54524, Value(Jmax(1.1, (2.0 * num(get(T5_54522, NM(265), SITE(74293))))))}; invoke(t112115, NM(276), SITE(74294), t112116, uint32_t(3)); }); });
for (Walk t112119(listed({Value((-140.0)), Value(110.0)})); t112119.next();) { Value a2_54536 = t112119.now();
{
(void)({ const Value t112120 = P15_54523; ({ const Value t112121[] = {listed({listed({Value((num(a2_54536) - 24.0)), Value(0.0)}), listed({Value((num(a2_54536) - 4.0)), Value((f8022(a2_54536) - 3.0))})}), listed({listed({add(a2_54536, Value(24.0)), Value(0.0)}), listed({add(a2_54536, Value(4.0)), Value((f8022(a2_54536) - 3.0))})}), Value(5.0), q2_54524, Value(1.2)}; invoke(t112120, NM(286), SITE(74295), t112121, uint32_t(5)); }); });
(void)({ const Value t112122 = P15_54523; ({ const Value t112123[] = {Value((num(a2_54536) - 30.0)), Value(0.0), Value(60.0), Value(6.0), listed({Value(92.0), Value(94.0), Value(94.0)})}; invoke(t112122, NM(113), SITE(74296), t112123, uint32_t(5)); }); });
}
}
(void)({ const Value t112124 = P15_54523; ({ const Value t112125[] = {Value(250.0), Value((f8022(Value(250.0)) + 2.0)), Value(330.0), Value(74.0), Value(4.0), q2_54524}; invoke(t112124, NM(277), SITE(74297), t112125, uint32_t(6)); }); });
(void)({ const Value t112126 = P15_54523; ({ const Value t112127[] = {Value((a0_54527 - 20.0)), Value((f8022(Value(a0_54527)) - 8.0)), Value(24.0), Value(20.0), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t112126, NM(113), SITE(74298), t112127, uint32_t(5)); }); });
(void)({ const Value t112128 = P15_54523; ({ const Value t112129[] = {Value((a0_54527 - 18.0)), Value((f8022(Value(a0_54527)) - 4.0)), Value(4.0), Value(3.0), Value(5.0), Value(5.0), Value(2.4), Value(2.0), get(i_54521, NM(137), SITE(74299)), made(SHAPE(455), {Value(1.0)})}; invoke(t112128, NM(284), SITE(74300), t112129, uint32_t(10)); }); });
(void)({ const Value t112130 = P15_54523; ({ const Value t112131[] = {listed({listed({Value(290.0), Value((-4.0))}), listed({Value(330.0), Value(50.0)}), listed({Value(380.0), Value((-4.0))})}), listed({Value(150.0), Value(134.0), Value(100.0)})}; invoke(t112130, NM(275), SITE(74301), t112131, uint32_t(2)); }); });
{ double e_54537 = 0.0;
for (; (e_54537 < 12.0); (e_54537 = (e_54537 + 1.0))) {
(void)({ const Value t112133 = P15_54523; ({ const Value t112134[] = {({ const Value t112135[] = {Value(a0_54527), Value(a1_54528), Value((e_54537 / 11.0))}; call(G.mix3_257, undefined, t112135, uint32_t(3)); }), Value((f8022(({ const Value t112136[] = {Value(a0_54527), Value(a1_54528), Value((e_54537 / 11.0))}; call(G.mix3_257, undefined, t112136, uint32_t(3)); })) + 12.0)), Value(1.6), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.95), Value(0.3)}; invoke(t112133, NM(287), SITE(74302), t112134, uint32_t(6)); }); });
} }
(void)({ const Value t112137 = P15_54523; ({ const Value t112138[] = {Value((-140.0)), Value(76.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t112137, NM(287), SITE(74303), t112138, uint32_t(4)); }); });
return undefined;
}
// leaves 21303
Value w8309(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56042 = c[0]; Value w_56043 = c[1]; Value h4_56044 = c[2]; Value n3_56045 = c[3]; Value q2_56046 = c[4]; Value sd_56047 = c[5]; Value top3_56048 = c[6]; 
{ double e_56049 = 0.0;
for (; less(Value(e_56049), n3_56045, 0); (e_56049 = (e_56049 + 1.0))) {
{
double x_56050 = (num(w_56043) * num(({ const Value t115817[] = {sd_56047, Value(e_56049), Value(1.0)}; call(G.hash_260, undefined, t115817, uint32_t(3)); }))); double y_56051 = (num(h4_56044) * num(({ const Value t115818[] = {sd_56047, Value(e_56049), Value(2.0)}; call(G.hash_260, undefined, t115818, uint32_t(3)); }))); double a2_56052 = ((num(({ const Value t115819[] = {sd_56047, Value(e_56049), Value(3.0)}; call(G.hash_260, undefined, t115819, uint32_t(3)); })) - 0.5) * 1.8); double l_56053 = (9.0 + (9.0 * num(({ const Value t115820[] = {sd_56047, Value(e_56049), Value(4.0)}; call(G.hash_260, undefined, t115820, uint32_t(3)); })))); double X_56054 = (x_56050 + (l_56053 * std::sin(a2_56052))); double Y_56055 = (y_56051 + (l_56053 * std::cos(a2_56052))); double b_56056 = (2.6 + (2.0 * num(({ const Value t115821[] = {sd_56047, Value(e_56049), Value(5.0)}; call(G.hash_260, undefined, t115821, uint32_t(3)); })))); double k_56057 = (0.62 + (0.5 * num(({ const Value t115822[] = {sd_56047, Value(e_56049), Value(6.0)}; call(G.hash_260, undefined, t115822, uint32_t(3)); }))));
(void)({ const Value t115823 = P15_56042; ({ const Value t115824[] = {glue({TX(260), Value(x_56050), TX(1), Value(y_56051), TX(261), Value((((x_56050 + X_56054) / 2.0) - (b_56056 * std::cos(a2_56052)))), TX(1), Value((((y_56051 + Y_56055) / 2.0) + (b_56056 * std::sin(a2_56052)))), TX(231), Value(X_56054), TX(1), Value(Y_56055), TX(261), Value((((x_56050 + X_56054) / 2.0) + (b_56056 * std::cos(a2_56052)))), TX(1), Value((((y_56051 + Y_56055) / 2.0) - (b_56056 * std::sin(a2_56052)))), TX(231), Value(x_56050), TX(1), Value(y_56051), TX(262)}), ({ const Value t115826 = (truthy(({ const Value t115825 = top3_56048; !truthy(t115825) ? t115825 : Value((Jmod(e_56049, 5.0) == 0.0)); })) ? top3_56048 : q2_56046); ({ const Value t115827[] = {Value(function(w8310, "", 1, {Value(k_56057)}, 2))}; invoke(t115826, NM(16), SITE(76516), t115827, uint32_t(1)); }); })}; invoke(t115823, NM(202), SITE(76517), t115824, uint32_t(2)); }); });
}
} }
return undefined;
}
// one 26319
Value w8425(const Call& c) { Globals& G = *now_; (void)c;   const Value i_56522 = c.fn->held_()[0];  Value n3_56523 = c[0]; 
return ({ const Value t116696[] = {element(({ const Value t116697 = Value(array()); ({ const Value t116698[] = {get(element(G.D2_949, i_56522), NM(296), SITE(76942))}; invoke(t116697, NM(413), SITE(76943), t116698, uint32_t(1)); }); }), n3_56523), ({ const Value t116699 = get(element(G.ART_971, i_56522), NM(588), SITE(76944)); ({ const Value t116700[] = {Value(function(w8426, "", 1, {}, 2))}; invoke(t116699, NM(16), SITE(76945), t116700, uint32_t(1)); }); })}; call(G.make3_954, undefined, t116696, uint32_t(2)); });
}
// function 29647
Value w8584(const Call& c) { (void)c;     Value q2_57048 = c[0]; 
return get(q2_57048, NM(50), SITE(78152));
}
// function 30564
Value w8673(const Call& c) { (void)c;   const Value o_57515 = c.fn->held_()[0]; const Value back5_57519 = c.fn->held_()[1];  Value e_57520 = c[0]; 
double d_57521 = ({ double t119175 = ({ Value t119173 = get(e_57520, NM(78), SITE(79295)); (num(t119173) - num(get(o_57515, NM(78), SITE(79296)))); }); (t119175 - (num(({ Value t119174 = get(e_57520, NM(59), SITE(79297)); add(t119174, get(o_57515, NM(59), SITE(79298))); })) / 2.0)); });
return Value((((less(get(e_57520, NM(145), SITE(79299)), Value(0.0), 0) && !truthy(get(e_57520, NM(553), SITE(79300)))) && (d_57521 > ({ double t119176 = (-num(get(o_57515, NM(59), SITE(79301)))); (t119176 - num(get(e_57520, NM(59), SITE(79302)))); }))) && (d_57521 < (num(({ Value t119177 = get(o_57515, NM(188), SITE(79303)); add(t119177, Value(Jmax(num(get(e_57520, NM(188), SITE(79304))), 9.0))); })) * num(back5_57519)))));
}
// step 31445
Value w8748(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57987 = c[0]; Value dt_57988 = c[1]; Value lead_57989 = c[2]; Value who3_57990 = c[3]; Value want_57991 = c[4]; 
Value T5_57992 = get(self, NM(562), SITE(80661));
Value c2_57993 = get(o_57987, NM(15), SITE(80662));
if (truthy(c2_57993)) {
{
Value e_57994 = ({ const Value t120460 = self; ({ const Value t120461[] = {c2_57993, get(o_57987, NM(145), SITE(80663))}; invoke(t120460, NM(1311), SITE(80664), t120461, uint32_t(2)); }); });
if (truthy(({ const Value t120471 = ({ const Value t120469 = ({ const Value t120467 = ({ const bool t120466 = !truthy(({ const Value t120462 = get(T5_57992, NM(204), SITE(80665)); ({ const Value t120463[] = {c2_57993}; invoke(t120462, NM(306), SITE(80666), t120463, uint32_t(1)); }); })); t120466 ? Value(t120466) : ({ const Value t120464 = self; ({ const Value t120465[] = {o_57987, e_57994, Value((2.5 + (num(get(e_57994, NM(188), SITE(80667))) * 0.4)))}; invoke(t120464, NM(2831), SITE(80668), t120465, uint32_t(3)); }); }); }); truthy(t120467) ? t120467 : Value((less(get(get(o_57987, NM(726), SITE(80669)), NM(146), SITE(80670)), Value(1.5), 1) && less(get(o_57987, NM(145), SITE(80671)), Value(0.0), 1))); }); truthy(t120469) ? t120469 : Value(({ Value t120468 = get(o_57987, NM(2804), SITE(80672)); !equal(t120468, ({ 0.0; undefined; })); })); }); truthy(t120471) ? t120471 : Value(({ Value t120470 = get(T5_57992, NM(154), SITE(80673)); less(t120470, get(o_57987, NM(1103), SITE(80674)), 1); })); }))) {
(void)(c2_57993 = null);
} else {
if (truthy(({ const Value t120472 = self; ({ const Value t120473[] = {o_57987, c2_57993}; invoke(t120472, NM(2049), SITE(80675), t120473, uint32_t(2)); }); }))) {
{
(void)(c2_57993 = null);
(void)({ const Value t120474 = add(get(T5_57992, NM(154), SITE(80676)), Value(1.0)); set(o_57987, NM(2863), t120474, SITE(80677)); t120474; });
({ const Value t120475 = get(self, NM(1888), SITE(80678)); const Value t120477 = get(t120475, NM(2010), SITE(80679)); const double t120478 = (num(t120477) + 1.0); set(t120475, NM(2010), Value(t120478), SITE(80680)); t120478; });
}
}
}
if (!truthy(c2_57993)) {
{
(void)({ const Value t120479 = ({ 0.0; undefined; }); set(o_57987, NM(15), t120479, SITE(80681)); t120479; });
return null;
}
}
return ({ const Value t120482 = ({ const Value t120480 = self; ({ const Value t120481[] = {o_57987, c2_57993}; invoke(t120480, NM(115), SITE(80682), t120481, uint32_t(2)); }); }); set(o_57987, NM(2386), t120482, SITE(80683)); t120482; });
}
}
if (truthy(({ const Value t120497 = ({ const Value t120495 = ({ const Value t120494 = ({ const Value t120492 = ({ const Value t120491 = ({ const Value t120489 = ({ const Value t120487 = ({ const bool t120486 = ((((!truthy(who3_57990) || equal(who3_57990, T5_57992)) || !truthy(({ const Value t120483[] = {who3_57990}; call(G.slow_1155, undefined, t120483, uint32_t(1)); }))) || ({ Value t120484 = get(who3_57990, NM(145), SITE(80684)); !equal(t120484, get(o_57987, NM(145), SITE(80685))); })) || less(lead_57989, Value((9.0 + (num(get(o_57987, NM(188), SITE(80686))) * 2.0))), 1)); t120486 ? Value(t120486) : ({ const Value t120485[] = {o_57987}; call(G.slow_1155, undefined, t120485, uint32_t(1)); }); }); truthy(t120487) ? t120487 : get(o_57987, NM(549), SITE(80687)); }); truthy(t120489) ? t120489 : Value(({ Value t120488 = get(o_57987, NM(2072), SITE(80688)); !equal(t120488, ({ 0.0; undefined; })); })); }); truthy(t120491) ? t120491 : Value(({ Value t120490 = get(o_57987, NM(2804), SITE(80689)); !equal(t120490, ({ 0.0; undefined; })); })); }); truthy(t120492) ? t120492 : get(o_57987, NM(1070), SITE(80690)); }); truthy(t120494) ? t120494 : Value(({ Value t120493 = get(o_57987, NM(2536), SITE(80691)); !equal(t120493, ({ 0.0; undefined; })); })); }); truthy(t120495) ? t120495 : Value(less(get(o_57987, NM(2307), SITE(80692)), Value(0.0), 1)); }); truthy(t120497) ? t120497 : Value(({ Value t120496 = get(o_57987, NM(2863), SITE(80693)); less(t120496, get(T5_57992, NM(154), SITE(80694)), 1); })); }))) {
return null;
}
if (!truthy(({ const Value t120498 = self; ({ const Value t120499[] = {o_57987, who3_57990, lead_57989, Value(({ double t120506 = (truthy(get(o_57987, NM(755), SITE(80695))) ? 0.9 : 1.6); Jmin(t120506, (0.8 * ({ Value t120505 = ({ const Value t120500[] = {o_57987}; call(G.drive_1078, undefined, t120500, uint32_t(1)); }); (num(t120505) - ({ double t120504 = ({ double t120503 = G.G4_1154; (t120503 * num(get(({ const Value t120501 = get(T5_57992, NM(111), SITE(80696)); ({ const Value t120502[] = {get(o_57987, NM(78), SITE(80697))}; invoke(t120501, NM(54), SITE(80698), t120502, uint32_t(1)); }); }), NM(418), SITE(80699)))); }); (t120504 * num(get(o_57987, NM(145), SITE(80700)))); })); }))); })), want_57991}; invoke(t120498, NM(1635), SITE(80701), t120499, uint32_t(5)); }); }))) {
{
(void)({ const Value t120507 = add(get(T5_57992, NM(154), SITE(80702)), Value(0.3)); set(o_57987, NM(2863), t120507, SITE(80703)); t120507; });
return null;
}
}
(void)({ const Value t120508 = who3_57990; set(o_57987, NM(15), t120508, SITE(80704)); t120508; });
(void)({ const Value t120509 = add(get(T5_57992, NM(154), SITE(80705)), Value(25.0)); set(o_57987, NM(1103), t120509, SITE(80706)); t120509; });
({ const Value t120510 = get(self, NM(1888), SITE(80707)); const Value t120512 = get(t120510, NM(2861), SITE(80708)); const double t120513 = (num(t120512) + 1.0); set(t120510, NM(2861), Value(t120513), SITE(80709)); t120513; });
return ({ const Value t120516 = ({ const Value t120514 = self; ({ const Value t120515[] = {o_57987, who3_57990}; invoke(t120514, NM(115), SITE(80710), t120515, uint32_t(2)); }); }); set(o_57987, NM(2386), t120516, SITE(80711)); t120516; });
}
// within2 31506
Value w8750(const Call& c) { (void)c;     Value d_58005 = c[0]; const Value t120558 = listOf(c[1]); Value a2_58006 = element(t120558, 0.0); Value b_58007 = element(t120558, 1.0); 
return Value((less(a2_58006, b_58007, 2) ? (less(d_58005, a2_58006, 3) && less(d_58005, b_58007, 2)) : (less(d_58005, a2_58006, 3) || less(d_58005, b_58007, 2))));
}
// usual 31574
Value w8759(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_58021 = c[0]; 
Value R5_58022 = ({ Value t120633 = get(get(get(self, NM(4), SITE(80802)), NM(79), SITE(80803)), NM(419), SITE(80804)); element(t120633, get(p_58021, NM(404), SITE(80805))); }); Value v_58023 = (truthy(get(p_58021, NM(130), SITE(80815))) ? get(get(get(self, NM(562), SITE(80806)), NM(1045), SITE(80807)), NM(130), SITE(80808)) : (truthy(({ const Value t120636 = get(R5_58022, NM(512), SITE(80813)); !truthy(t120636) ? t120636 : Value(!equal(get(p_58021, NM(439), SITE(80814)), TX(206))); })) ? get(R5_58022, NM(512), SITE(80809)) : ({ const Value t120635 = ({ Value t120634 = get(get(self, NM(562), SITE(80810)), NM(1045), SITE(80811)); element(t120634, get(p_58021, NM(439), SITE(80812))); }); truthy(t120635) ? t120635 : Value(25.0); })));
return Value(({ double t120641 = (num(v_58023) * (truthy(get(p_58021, NM(497), SITE(80817))) ? Jmin(1.0, (((num(get(p_58021, NM(497), SITE(80816))) / 3.6) * 1.04) / num(v_58023))) : 1.0)); (t120641 * (1.0 - num(({ const Value t120640 = ({ Value t120638; t120638 = ({ const Value t120639 = get(get(self, NM(4), SITE(80818)), NM(437), SITE(80819)); if (t120639.none()) goto L120637; get(t120639, NM(512), SITE(80820)); }); L120637: t120638; }); truthy(t120640) ? t120640 : Value(0.0); })))); }));
}
// stops 32028
Value w8807(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_58265 = c[0]; 
if ((less(get(self, NM(1089), SITE(81627)), Value((-0.4)), 1) || less(v_58265, Value(((-num(get(self, NM(1089), SITE(81628)))) * 3.5)), 1))) {
return Value(false);
}
Value q2_58266 = ({ const Value t121376 = self; invoke(t121376, NM(1069), SITE(81629), nullptr, uint32_t(0)); });
return Value(!truthy(({ const Value t121379 = ({ const Value t121377 = q2_58266; !truthy(t121377) ? t121377 : Value(less(get(q2_58266, NM(188), SITE(81630)), Value(1.0), 1)); }); !truthy(t121379) ? t121379 : Value(({ Value t121378 = get(q2_58266, NM(248), SITE(81631)); less(t121378, Value((12.0 + (num(v_58265) * 4.0))), 0); })); })));
}
// want 32034
Value w8808(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_58267 = c[0]; Value v_58268 = c[1]; Value st4_58269 = c[2]; Value N8_58270 = c[3]; 
bool moto2_58271 = less(N8_58270, Value(1.0), 1);
if (less(get(self, NM(1089), SITE(81632)), Value((-0.2)), 1)) {
(void)({ const double t121380 = 0.0; set(self, NM(2878), Value(t121380), SITE(81633)); t121380; });
}
(void)({ const double t121381 = 99.0; set(self, NM(2675), Value(t121381), SITE(81634)); t121381; });
(void)({ const Value t121382 = null; set(self, NM(2543), t121382, SITE(81635)); t121382; });
(void)({ const bool t121383 = false; set(self, NM(1090), Value(t121383), SITE(81636)); t121383; });
if (truthy(get(st4_58269, NM(706), SITE(81637)))) {
return Value(0.0);
}
if (truthy(({ const Value t121387 = ({ const Value t121384 = get(get(self, NM(681), SITE(81638)), NM(132), SITE(81639)); !truthy(t121384) ? t121384 : get(get(self, NM(681), SITE(81640)), NM(2834), SITE(81641)); }); !truthy(t121387) ? t121387 : Value(!truthy(({ const Value t121385 = get(self, NM(765), SITE(81642)); ({ const Value t121386[] = {s2_58267}; invoke(t121385, NM(2879), SITE(81643), t121386, uint32_t(1)); }); }))); }))) {
{
(void)({ const bool t121388 = false; set(self, NM(115), Value(t121388), SITE(81644)); t121388; });
return ({ const Value t121389 = get(self, NM(681), SITE(81645)); ({ const Value t121390[] = {({ const Value t121391 = get(self, NM(2826), SITE(81646)); truthy(t121391) ? t121391 : Value(0.0); }), s2_58267, v_58268, N8_58270}; invoke(t121389, NM(2384), SITE(81647), t121390, uint32_t(4)); }); });
}
}
if (less(v_58268, Value((-0.3)), 0)) {
{
(void)({ const Value t121395 = ({ const bool t121394 = less(v_58268, Value((-5.0)), 1); !t121394 ? Value(t121394) : ({ const bool t121393 = less(v_58268, add(get(self, NM(698), SITE(81648)), Value(0.002)), 1); t121393 ? Value(t121393) : ({ const Value t121392 = get(self, NM(115), SITE(81649)); !truthy(t121392) ? t121392 : Value(less(v_58268, Value((-1.5)), 1)); }); }); }); set(self, NM(115), t121395, SITE(81650)); t121395; });
if (!truthy(get(self, NM(115), SITE(81651)))) {
return ({ const Value t121396 = get(self, NM(681), SITE(81652)); ({ const Value t121397[] = {({ const Value t121398 = get(self, NM(2826), SITE(81653)); truthy(t121398) ? t121398 : Value(0.0); }), s2_58267, v_58268, N8_58270}; invoke(t121396, NM(2384), SITE(81654), t121397, uint32_t(4)); }); });
}
}
} else {
if (truthy(({ const Value t121399 = get(self, NM(2068), SITE(81655)); !truthy(t121399) ? t121399 : Value(!less(get(self, NM(581), SITE(81656)), Value((-0.45)), 0)); }))) {
(void)({ const bool t121400 = false; set(self, NM(115), Value(t121400), SITE(81657)); t121400; });
} else {
if (truthy(({ const bool t121411 = less(v_58268, Value(0.5), 0); t121411 ? Value(t121411) : ({ const Value t121410 = ({ const bool t121403 = less(v_58268, Value(6.0), 0); !t121403 ? Value(t121403) : ({ const Value t121401 = self; ({ const Value t121402[] = {v_58268}; invoke(t121401, NM(1712), SITE(81658), t121402, uint32_t(1)); }); }); }); !truthy(t121410) ? t121410 : ({ const Value t121409 = ({ const Value t121404 = get(self, NM(115), SITE(81659)); truthy(t121404) ? t121404 : Value(less(get(self, NM(1089), SITE(81660)), Value((-1.8)), 0)); }); truthy(t121409) ? t121409 : Value(less(({ const Value t121408 = ({ Value t121407 = ({ const Value t121405 = get(self, NM(2878), SITE(81661)); truthy(t121405) ? t121405 : Value(0.0); }); add(t121407, ({ const Value t121406 = get(self, NM(2826), SITE(81662)); truthy(t121406) ? t121406 : Value(0.0); })); }); set(self, NM(2878), t121408, SITE(81663)); t121408; }), Value(1.3), 1)); }); }); }))) {
(void)({ const Value t121413 = ({ const Value t121412 = get(self, NM(115), SITE(81664)); truthy(t121412) ? t121412 : Value(less(v_58268, Value(5.0), 0)); }); set(self, NM(115), t121413, SITE(81665)); t121413; });
} else {
if (less(v_58268, Value(3.5), 1)) {
(void)({ const bool t121414 = false; set(self, NM(115), Value(t121414), SITE(81666)); t121414; });
}
}
}
}
if (truthy(({ const Value t121417 = get(self, NM(115), SITE(81667)); !truthy(t121417) ? t121417 : Value(!truthy(({ const Value t121415 = get(self, NM(765), SITE(81668)); ({ const Value t121416[] = {s2_58267}; invoke(t121415, NM(2879), SITE(81669), t121416, uint32_t(1)); }); }))); }))) {
{
if (less(get(self, NM(581), SITE(81670)), Value(0.3), 1)) {
{
for (Walk t121418(get(self, NM(204), SITE(81671))); t121418.next();) { Value o_58279 = t121418.now();
if ((((less(get(o_58279, NM(145), SITE(81672)), Value(0.0), 1) && !truthy(get(o_58279, NM(553), SITE(81673)))) && less(get(o_58279, NM(54), SITE(81674)), Value(0.6), 0)) && ({ double t121421 = std::fabs((num(get(o_58279, NM(78), SITE(81675))) - num(s2_58267))); (t121421 < ({ double t121420 = ((num(({ Value t121419 = get(o_58279, NM(59), SITE(81676)); add(t121419, get(self, NM(59), SITE(81677))); })) / 2.0) + 2.0); (t121420 + (num(get(o_58279, NM(188), SITE(81678))) * 0.4)); })); }))) {
return Value(1.0);
}
}
}
}
return Value((-1.0));
}
}
if ((less(get(self, NM(581), SITE(81679)), Value((-0.35)), 0) && !truthy(({ const Value t121422 = get(self, NM(765), SITE(81680)); ({ const Value t121423[] = {s2_58267}; invoke(t121422, NM(2879), SITE(81681), t121423, uint32_t(1)); }); })))) {
{
for (Walk t121424(get(self, NM(204), SITE(81682))); t121424.next();) { Value o_58280 = t121424.now();
if (((less(get(o_58280, NM(145), SITE(81683)), Value(0.0), 1) && !truthy(get(o_58280, NM(553), SITE(81684)))) && (less(get(o_58280, NM(54), SITE(81685)), Value(0.5), 0) || equal(get(o_58280, NM(549), SITE(81686)), Value(0.0))))) {
{
double d_58281 = (num(get(o_58280, NM(78), SITE(81687))) - num(s2_58267)); double g_58282 = (std::fabs(d_58281) - (num(({ Value t121425 = get(o_58280, NM(59), SITE(81688)); add(t121425, get(self, NM(59), SITE(81689))); })) / 2.0));
if (((g_58282 < 3.0) || (((d_58281 < 0.0) && less(get(o_58280, NM(188), SITE(81690)), v_58268, 1)) && ((g_58282 / (num(get(o_58280, NM(188), SITE(81691))) - num(v_58268))) < 3.0)))) {
return Value((-1.0));
}
}
}
}
}
}
if (truthy(({ const Value t121426 = get(get(self, NM(681), SITE(81692)), NM(132), SITE(81693)); truthy(t121426) ? t121426 : get(self, NM(1075), SITE(81694)); }))) {
return ({ const Value t121427 = get(self, NM(681), SITE(81695)); ({ const Value t121428[] = {({ const Value t121429 = get(self, NM(2826), SITE(81696)); truthy(t121429) ? t121429 : Value(0.0); }), s2_58267, v_58268, N8_58270}; invoke(t121427, NM(2384), SITE(81697), t121428, uint32_t(4)); }); });
}
bool need3_58272 = false; bool slip3_58273 = less(get(self, NM(581), SITE(81698)), Value(0.6), 0); double t_58274 = 99.0; Value hit3_58275 = null;
for (Walk t121430(get(self, NM(204), SITE(81699))); t121430.next();) { Value o_58283 = t121430.now();
if ((((less(get(o_58283, NM(145), SITE(81700)), Value(0.0), 1) && !truthy(get(o_58283, NM(553), SITE(81701)))) && (less(get(o_58283, NM(54), SITE(81702)), Value(0.7), 0) || ((equal(get(o_58283, NM(549), SITE(81703)), Value(0.0)) && less(get(o_58283, NM(54), SITE(81704)), Value(1.1), 0)) && less(get(o_58283, NM(78), SITE(81705)), s2_58267, 1)))) && ((equal(get(o_58283, NM(549), SITE(81706)), Value(0.0)) || less(get(o_58283, NM(54), SITE(81707)), Value(0.3), 0)) || ((less(get(o_58283, NM(54), SITE(81708)), Value(0.62), 0) && ({ Value t121431 = get(o_58283, NM(78), SITE(81709)); less(t121431, Value((num(s2_58267) - 6.0)), 1); })) && ((num(get(o_58283, NM(78), SITE(81710))) - num(s2_58267)) < 14.0))))) {
{
double half6_58284 = (num(({ Value t121432 = get(o_58283, NM(59), SITE(81711)); add(t121432, get(self, NM(59), SITE(81712))); })) / 2.0); double gap3_58285 = ((num(get(o_58283, NM(78), SITE(81713))) - num(s2_58267)) - half6_58284); double rel_58286 = ({ double t121433 = Jmax(num(v_58268), num(get(self, NM(1161), SITE(81714)))); (t121433 - num(get(o_58283, NM(188), SITE(81715)))); });
if ((gap3_58285 > 0.0)) {
{
if ((rel_58286 > 0.6)) {
{
double q2_58287 = (gap3_58285 / rel_58286);
if (less(Value((q2_58287 - 2.8)), get(self, NM(2675), SITE(81716)), 0)) {
(void)({ const double t121434 = Jmax(0.0, (q2_58287 - 2.8)); set(self, NM(2675), Value(t121434), SITE(81717)); t121434; });
}
if ((gap3_58285 < ({ double t121435 = (rel_58286 * ((less(get(self, NM(1062), SITE(81718)), Value(0.0), 1) && !moto2_58271) ? 5.0 : 2.8)); Jmax(Jmax(13.0, t121435), (truthy(get(self, NM(1161), SITE(81719))) ? (5.0 + (num(v_58268) * 2.2)) : 0.0)); }))) {
{
(void)(need3_58272 = true);
(void)(slip3_58273 = false);
if ((q2_58287 < t_58274)) {
{
(void)(t_58274 = q2_58287);
(void)(hit3_58275 = o_58283);
}
}
}
}
}
} else {
if ((((rel_58286 > 0.02) && (gap3_58285 < 2.5)) || (less(get(self, NM(581), SITE(81720)), Value(0.3), 1) && (gap3_58285 < (2.0 + (num(v_58268) * 0.05)))))) {
{
(void)(need3_58272 = true);
(void)(slip3_58273 = false);
}
}
}
}
} else {
if ((gap3_58285 > ((-2.0) * half6_58284))) {
{
if ((less(get(self, NM(581), SITE(81721)), Value(0.12), 1) || less(get(o_58283, NM(54), SITE(81722)), Value((-0.25)), 0))) {
{
(void)(need3_58272 = true);
(void)(t_58274 = 0.0);
(void)(hit3_58275 = o_58283);
}
}
}
} else {
if ((less(get(self, NM(581), SITE(81723)), Value(0.3), 1) && (gap3_58285 > ((((-2.0) * half6_58284) - 2.0) - (Jmax(0.0, num(v_58268)) * 0.08))))) {
(void)(need3_58272 = true);
}
}
}
}
}
}
if (truthy(({ const bool t121436 = !moto2_58271; t121436 ? Value(t121436) : get(self, NM(115), SITE(81724)); }))) {
(void)({ const bool t121437 = false; set(self, NM(12), Value(t121437), SITE(81725)); t121437; });
}
if ((less(v_58268, Value(3.0), 1) && !less(get(self, NM(1161), SITE(81726)), Value(0.0), 1))) {
{
Value a2_58288 = ({ const Value t121438 = get(self, NM(981), SITE(81727)); ({ const Value t121439[] = {s2_58267, v_58268, N8_58270}; invoke(t121438, NM(1097), SITE(81728), t121439, uint32_t(3)); }); });
if (!equal(a2_58288, null)) {
return a2_58288;
}
}
}
if ((!need3_58272 && !truthy(get(self, NM(12), SITE(81729))))) {
return Value(0.0);
}
if (truthy(({ const bool t121443 = (need3_58272 && slip3_58273); !t121443 ? Value(t121443) : ({ const bool t121442 = less(get(self, NM(581), SITE(81730)), Value(0.3), 1); t121442 ? Value(t121442) : ({ const Value t121441 = ({ const Value t121440 = hit3_58275; !truthy(t121440) ? t121440 : Value(less(get(hit3_58275, NM(54), SITE(81731)), Value((-0.25)), 0)); }); !truthy(t121441) ? t121441 : Value((t_58274 < 1.3)); }); }); }))) {
{
if (truthy(({ const Value t121444 = hit3_58275; !truthy(t121444) ? t121444 : Value(less(get(hit3_58275, NM(54), SITE(81732)), Value((-0.2)), 0)); }))) {
(void)({ Value t121447 = hit3_58275; ({ const double t121446 = Jmax(num(({ const Value t121445 = get(hit3_58275, NM(2307), SITE(81733)); truthy(t121445) ? t121445 : Value(0.0); })), 0.5); set(t121447, NM(2307), Value(t121446), SITE(81734)); t121446; }); });
}
return Value(0.42);
}
}
bool over23_58276 = less(get(self, NM(581), SITE(81735)), Value(0.75), 1); double more8_58277 = (truthy(hit3_58275) ? Jmax(0.0, (num(({ const Value t121448 = get(get(self, NM(681), SITE(81736)), NM(766), SITE(81737)); ({ const Value t121449[] = {hit3_58275, Value(1.85)}; invoke(t121448, NM(716), SITE(81738), t121449, uint32_t(2)); }); })) - 1.05)) : 0.0);
bool block7_58278 = false;
for (Walk t121450(get(self, NM(204), SITE(81739))); t121450.next();) { Value q2_58289 = t121450.now();
if (((less(get(q2_58289, NM(145), SITE(81740)), Value(0.0), 1) && !truthy(get(q2_58289, NM(553), SITE(81741)))) && ((less(get(q2_58289, NM(54), SITE(81742)), Value(0.45), 1) && less(get(q2_58289, NM(54), SITE(81743)), Value(1.5), 0)) || equal(get(q2_58289, NM(549), SITE(81744)), Value(1.0))))) {
{
double d_58290 = (num(get(q2_58289, NM(78), SITE(81745))) - num(s2_58267)); double g_58291 = (std::fabs(d_58290) - (num(({ Value t121451 = get(q2_58289, NM(59), SITE(81746)); add(t121451, get(self, NM(59), SITE(81747))); })) / 2.0)); double dv3_58292 = ((d_58290 > 0.0) ? (num(v_58268) - num(get(q2_58289, NM(188), SITE(81748)))) : (num(get(q2_58289, NM(188), SITE(81749))) - num(v_58268)));
if ((over23_58276 ? ((d_58290 > 0.0) && ((g_58291 < 0.8) || ((dv3_58292 > 0.0) && ((g_58291 / dv3_58292) < 1.5)))) : ((g_58291 < 2.5) || ((dv3_58292 > 0.0) && ((g_58291 / dv3_58292) < ((d_58290 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block7_58278 = true);
}
}
}
}
if ((!moto2_58271 && !over23_58276)) {
{
for (Walk t121452(get(self, NM(204), SITE(81750))); t121452.next();) { Value q2_58293 = t121452.now();
if ((((((less(get(q2_58293, NM(145), SITE(81751)), Value(0.0), 0) && !truthy(get(q2_58293, NM(553), SITE(81752)))) && less(get(q2_58293, NM(188), SITE(81753)), Value(4.0), 0)) && less(get(q2_58293, NM(54), SITE(81754)), Value((-1.45)), 1)) && ({ Value t121453 = get(q2_58293, NM(78), SITE(81755)); less(t121453, Value((num(s2_58267) - 6.0)), 1); })) && ({ double t121454 = (num(get(q2_58293, NM(78), SITE(81756))) - num(s2_58267)); (t121454 < (40.0 + (num(v_58268) * 7.0))); }))) {
(void)(block7_58278 = true);
}
}
}
}
if (truthy(({ const Value t121456 = ({ const bool t121455 = (less(get(self, NM(1058), SITE(81757)), Value(0.0), 1) && !moto2_58271); !t121455 ? Value(t121455) : hit3_58275; }); !truthy(t121456) ? t121456 : Value((t_58274 > 1.4)); }))) {
return Value(0.0);
}
if (((((((!moto2_58271 && !over23_58276) && !block7_58278) && need3_58272) && less(get(self, NM(581), SITE(81758)), Value(0.3), 0)) && !less(get(self, NM(1062), SITE(81759)), Value(0.0), 1)) && !truthy(({ const Value t121457 = get(self, NM(981), SITE(81760)); ({ const Value t121458[] = {s2_58267, (less(get(self, NM(1161), SITE(81762)), v_58268, 1) ? Value((num(add(v_58268, get(self, NM(1161), SITE(81761)))) / 2.0)) : v_58268), hit3_58275, Value(t_58274)}; invoke(t121457, NM(2880), SITE(81763), t121458, uint32_t(4)); }); })))) {
{
if ((t_58274 > 1.3)) {
return Value(0.0);
}
}
}
if (truthy(({ const Value t121465 = ({ const Value t121464 = ({ const Value t121463 = ({ const Value t121461 = ({ const Value t121460 = ({ const bool t121459 = moto2_58271; !t121459 ? Value(t121459) : hit3_58275; }); !truthy(t121460) ? t121460 : Value(less(get(hit3_58275, NM(549), SITE(81764)), Value(0.0), 1)); }); !truthy(t121461) ? t121461 : Value(less(get(hit3_58275, NM(54), SITE(81765)), Value(0.25), 1)); }); !truthy(t121463) ? t121463 : Value(({ Value t121462 = get(hit3_58275, NM(54), SITE(81766)); less(t121462, add(get(self, NM(581), SITE(81767)), Value(0.1)), 1); })); }); !truthy(t121464) ? t121464 : Value(less(get(self, NM(581), SITE(81768)), Value(0.5), 0)); }); !truthy(t121465) ? t121465 : Value((t_58274 < (1.7 + more8_58277))); }))) {
{
(void)({ const bool t121466 = true; set(self, NM(1090), Value(t121466), SITE(81769)); t121466; });
(void)({ const double t121467 = 1.0; set(hit3_58275, NM(2072), Value(t121467), SITE(81770)); t121467; });
(void)({ Value t121470 = hit3_58275; ({ const double t121469 = Jmax(num(({ const Value t121468 = get(hit3_58275, NM(2802), SITE(81771)); truthy(t121468) ? t121468 : Value(0.0); })), 0.5); set(t121470, NM(2802), Value(t121469), SITE(81772)); t121469; }); });
(void)({ const bool t121471 = true; set(hit3_58275, NM(1161), Value(t121471), SITE(81773)); t121471; });
return Value(0.0);
}
}
if (truthy(({ const Value t121473 = ({ const Value t121472 = hit3_58275; !truthy(t121472) ? t121472 : Value((less(get(self, NM(581), SITE(81774)), Value(0.6), 0) || block7_58278)); }); !truthy(t121473) ? t121473 : Value((t_58274 < (1.7 + more8_58277))); }))) {
{
(void)({ const bool t121474 = true; set(self, NM(1090), Value(t121474), SITE(81775)); t121474; });
for (Walk t121475(get(self, NM(204), SITE(81776))); t121475.next();) { Value o_58294 = t121475.now();
if (((((((less(get(o_58294, NM(145), SITE(81777)), Value(0.0), 1) && !truthy(get(o_58294, NM(553), SITE(81778)))) && less(get(o_58294, NM(54), SITE(81779)), Value(0.45), 0)) && less(get(o_58294, NM(54), SITE(81780)), Value((-0.45)), 1)) && less(get(o_58294, NM(78), SITE(81781)), s2_58267, 1)) && less(v_58268, get(o_58294, NM(188), SITE(81782)), 1)) && (({ double t121478 = ({ double t121477 = (num(get(o_58294, NM(78), SITE(81783))) - num(s2_58267)); (t121477 - (num(({ Value t121476 = get(o_58294, NM(59), SITE(81784)); add(t121476, get(self, NM(59), SITE(81785))); })) / 2.0)); }); (t121478 / (num(v_58268) - num(get(o_58294, NM(188), SITE(81786))))); }) < (1.7 + more8_58277)))) {
{
(void)({ const double t121479 = (-0.5); set(o_58294, NM(2072), Value(t121479), SITE(81787)); t121479; });
(void)({ const double t121481 = Jmax(num(({ const Value t121480 = get(o_58294, NM(2802), SITE(81788)); truthy(t121480) ? t121480 : Value(0.0); })), 0.5); set(o_58294, NM(2802), Value(t121481), SITE(81789)); t121481; });
(void)({ const bool t121482 = true; set(o_58294, NM(1161), Value(t121482), SITE(81790)); t121482; });
}
}
}
}
}
if (!block7_58278) {
return ((less(N8_58270, Value(2.0), 1) && need3_58272) ? ({ const Value t121483 = self; ({ const Value t121484[] = {s2_58267, v_58268}; invoke(t121483, NM(2881), SITE(81791), t121484, uint32_t(2)); }); }) : Value(1.0));
}
if ((less(N8_58270, Value(2.0), 1) && less(get(self, NM(581), SITE(81792)), Value(1.4), 1))) {
return ({ const Value t121485 = self; ({ const Value t121486[] = {s2_58267, v_58268}; invoke(t121485, NM(2881), SITE(81793), t121486, uint32_t(2)); }); });
}
if (!need3_58272) {
{
if (over23_58276) {
(void)({ const bool t121487 = false; set(self, NM(12), Value(t121487), SITE(81794)); t121487; });
}
return Value(0.0);
}
}
if (truthy(({ const bool t121494 = !over23_58276; !t121494 ? Value(t121494) : ({ const bool t121493 = (t_58274 > 1.15); t121493 ? Value(t121493) : ({ const Value t121492 = ({ const bool t121488 = less(get(self, NM(1161), SITE(81795)), Value(0.0), 1); !t121488 ? Value(t121488) : hit3_58275; }); !truthy(t121492) ? t121492 : Value(({ double t121491 = ({ double t121490 = (num(get(hit3_58275, NM(78), SITE(81796))) - num(s2_58267)); (t121490 - (num(({ Value t121489 = get(hit3_58275, NM(59), SITE(81797)); add(t121489, get(self, NM(59), SITE(81798))); })) / 2.0)); }); (t121491 > (1.15 * (num(v_58268) - num(get(hit3_58275, NM(188), SITE(81799)))))); })); }); }); }))) {
return Value(0.0);
}
if (over23_58276) {
(void)({ const bool t121495 = true; set(self, NM(1090), Value(t121495), SITE(81800)); t121495; });
}
if (truthy(hit3_58275)) {
{
if (less(get(hit3_58275, NM(54), SITE(81801)), Value(0.45), 0)) {
(void)({ const double t121496 = 0.8; set(hit3_58275, NM(2307), Value(t121496), SITE(81802)); t121496; });
}
(void)({ const Value t121497 = hit3_58275; set(self, NM(2543), t121497, SITE(81803)); t121497; });
for (Walk t121498(get(self, NM(204), SITE(81804))); t121498.next();) { Value o_58295 = t121498.now();
if (((((((less(get(o_58295, NM(145), SITE(81805)), Value(0.0), 1) && !truthy(get(o_58295, NM(553), SITE(81806)))) && less(get(o_58295, NM(54), SITE(81807)), Value(0.45), 0)) && equal(get(o_58295, NM(549), SITE(81808)), Value(0.0))) && less(get(o_58295, NM(78), SITE(81809)), s2_58267, 1)) && less(v_58268, get(o_58295, NM(188), SITE(81810)), 1)) && (({ double t121501 = ({ double t121500 = (num(get(o_58295, NM(78), SITE(81811))) - num(s2_58267)); (t121500 - (num(({ Value t121499 = get(o_58295, NM(59), SITE(81812)); add(t121499, get(self, NM(59), SITE(81813))); })) / 2.0)); }); (t121501 / (num(v_58268) - num(get(o_58295, NM(188), SITE(81814))))); }) < 2.6))) {
(void)({ const double t121503 = Jmax(num(({ const Value t121502 = get(o_58295, NM(2307), SITE(81815)); truthy(t121502) ? t121502 : Value(0.0); })), 0.8); set(o_58295, NM(2307), Value(t121503), SITE(81816)); t121503; });
}
}
}
}
return Value(0.42);
}
// function 32573
Value w8817(const Call& c) { (void)c;   const Value o_58442 = c.fn->held_()[0]; const Value end_58467 = c.fn->held_()[1];  Value h4_58474 = c[0]; 
return Value((({ Value t122383 = get(h4_58474, NM(78), SITE(82889)); less(t122383, Value((num(get(o_58442, NM(78), SITE(82890))) - 10.0)), 1); }) && ({ Value t122384 = get(h4_58474, NM(78), SITE(82891)); less(t122384, add(end_58467, Value(60.0)), 0); })));
}
// constructor 32736
Value w8825(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sd_58520 = c[0]; Value n3_58521 = c[1]; Value R5_58522 = c[2]; Value dx_58523 = c[3]; 
(void)({ const Value t122503 = sd_58520; set(self, NM(1636), t122503, SITE(83049)); t122503; });
(void)({ const Value t122504 = n3_58521; set(self, NM(146), t122504, SITE(83050)); t122504; });
(void)({ const Value t122505 = R5_58522; set(self, NM(121), t122505, SITE(83051)); t122505; });
(void)({ const Value t122506 = dx_58523; set(self, NM(267), t122506, SITE(83052)); t122506; });
(void)({ const Value t122510 = ({ const Value t122508 = ({ const Value t122507[] = {Value(1024.0)}; construct(global(NM(1325), SITE(83053)), t122507, uint32_t(1)); }); ({ const Value t122509[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t122508, NM(182), SITE(83054), t122509, uint32_t(1)); }); }); set(self, NM(141), t122510, SITE(83055)); t122510; });
(void)({ const Value t122512 = ({ const Value t122511[] = {Value(1024.0)}; construct(global(NM(540), SITE(83056)), t122511, uint32_t(1)); }); set(self, NM(203), t122512, SITE(83057)); t122512; });
(void)({ const Value t122513 = construct(global(NM(423), SITE(83058)), nullptr, uint32_t(0)); set(self, NM(2537), t122513, SITE(83059)); t122513; });
return self;
}
// twist 33155
Value w8879(const Call& c) { Globals& G = *now_; (void)c;     Value t_58629 = c[0]; 
double b_58630 = (num(t_58629) * 6.0);
return made(SHAPE(1457), {Value(0.84), Value((0.05 * num(({ const Value t122664[] = {Value(b_58630)}; call(G.sin2_1192, undefined, t122664, uint32_t(1)); })))), Value((-0.06)), listed({Value((0.24 + (0.14 * num(({ const Value t122665[] = {Value(b_58630)}; call(G.sin2_1192, undefined, t122665, uint32_t(1)); }))))), Value((-0.24))}), listed({Value((0.24 - (0.14 * num(({ const Value t122666[] = {Value(b_58630)}; call(G.sin2_1192, undefined, t122666, uint32_t(1)); }))))), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.06)), Value((0.03 + (0.03 * num(({ const Value t122667[] = {Value(b_58630)}; call(G.sin2_1192, undefined, t122667, uint32_t(1)); })))))})})});
}
// railOff 37292
Value w9025(const Call& c) { Globals& G = *now_; (void)c;     Value q2_59008 = c[0]; Value side7_59009 = c[1]; 
return Value(Jmax(1.25, (3.0 - num(({ const Value t123299[] = {q2_59008, side7_59009}; call(G.paved_1328, undefined, t123299, uint32_t(2)); })))));
}
// face 37774
Value w9100(const Call& c) { Globals& G = *now_; (void)c;   const Value K_59297 = c.fn->held_()[0];  Value v_59300 = c[0]; 
return ({ const Value t123887 = K_59297; ({ const Value t123888[] = {({ const Value t123889 = K_59297; ({ const Value t123890[] = {({ const Value t123891 = K_59297; ({ const Value t123892[] = {({ const Value t123893 = get(K_59297, NM(192), SITE(83783)); ({ const Value t123894[] = {({ const Value t123895[] = {v_59300}; call(G.hx2_1385, undefined, t123895, uint32_t(1)); })}; invoke(t123893, NM(297), SITE(83784), t123894, uint32_t(1)); }); }), get(get(K_59297, NM(192), SITE(83785)), NM(79), SITE(83786)), Value(0.1)}; invoke(t123891, NM(264), SITE(83787), t123892, uint32_t(3)); }); }), ({ const Value t123896 = K_59297; ({ const Value t123897[] = {({ const Value t123898[] = {v_59300}; call(G.hx2_1385, undefined, t123898, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.2)}; invoke(t123896, NM(264), SITE(83788), t123897, uint32_t(3)); }); }), get(get(K_59297, NM(192), SITE(83789)), NM(224), SITE(83790))}; invoke(t123889, NM(264), SITE(83791), t123890, uint32_t(3)); }); })}; invoke(t123887, NM(263), SITE(83792), t123888, uint32_t(1)); }); });
}
// function 37847
Value w9112(const Call& c) { (void)c;     Value a2_59330 = c[0]; 
return Value((equal(get(a2_59330, NM(1119), SITE(83840)), Value(2.0)) && !truthy(get(a2_59330, NM(1070), SITE(83841)))));
}
// hx3 38868
Value w9179(const Call& c) { (void)c;     Value s2_59685 = c[0]; 
return ({ const Value t125179 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t125180[] = {Value(function(w9180, "", 1, {s2_59685}, 2))}; invoke(t125179, NM(16), SITE(84552), t125180, uint32_t(1)); }); });
}
// bark 43794
Value w9318(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60171 = c[0]; Value d_60172 = c[1]; Value t127017 = c[2]; if (t127017.undef()) t127017 = Value((-16.0)); Value dB_60173 = t127017; 
return ({ const Value t127018 = S37_60171; ({ const Value t127019[] = {(truthy(({ const Value t127022 = G.SMALL2_1495; ({ const Value t127023[] = {get(d_60172, NM(1087), SITE(86112))}; invoke(t127022, NM(58), SITE(86113), t127023, uint32_t(1)); }); })) ? TX(6969) : ({ const Value t127020 = S37_60171; ({ const Value t127021[] = {TX(6970), TX(4446), TX(6971)}; invoke(t127020, NM(1063), SITE(86111), t127021, uint32_t(3)); }); })), dB_60173, d_60172}; invoke(t127018, NM(1048), SITE(86114), t127019, uint32_t(3)); }); });
}
// herds 48730
Value w9713(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_61868 = c[0]; Value b_61869 = c[1]; 
Value l_61870 = Value(array());
for (Walk t132517(({ const Value t132518 = get(self, NM(942), SITE(90337)); invoke(t132518, NM(1333), SITE(90338), nullptr, uint32_t(0)); })); t132517.next();) { Value g_61871 = t132517.now();
if (truthy(({ const Value t132523 = ({ const Value t132521 = ({ const Value t132519 = get(g_61871, NM(136), SITE(90339)); truthy(t132519) ? t132519 : get(g_61871, NM(1631), SITE(90340)); }); !truthy(t132521) ? t132521 : Value(less(({ Value t132520 = get(g_61871, NM(78), SITE(90341)); add(t132520, get(g_61871, NM(371), SITE(90342))); }), a2_61868, 1)); }); !truthy(t132523) ? t132523 : Value(less(Value(({ Value t132522 = get(g_61871, NM(78), SITE(90343)); (num(t132522) - num(get(g_61871, NM(371), SITE(90344)))); })), b_61869, 0)); }))) {
(void)({ const Value t132524 = l_61870; ({ const Value t132525[] = {made(SHAPE(1564), {get(g_61871, NM(78), SITE(90345)), get(g_61871, NM(371), SITE(90346)), get(g_61871, NM(136), SITE(90347)), get(g_61871, NM(1631), SITE(90348)), Value(true)})}; invoke(t132524, NM(2), SITE(90349), t132525, uint32_t(1)); }); });
}
}
return l_61870;
}
// function 48760
Value w9717(const Call& c) { (void)c;   const Value K_61878 = c.fn->held_()[0]; const Value p_61885 = c.fn->held_()[1]; const Value q2_61884 = c.fn->held_()[2];   
return ({ const Value t132551 = K_61878; ({ const Value t132552[] = {get(p_61885, NM(164), SITE(90391)), get(q2_61884, NM(114), SITE(90392)), get(q2_61884, NM(139), SITE(90393)), get(p_61885, NM(143), SITE(90394))}; invoke(t132551, NM(1087), SITE(90395), t132552, uint32_t(4)); }); });
}
// clutch 48985
Value w9751(const Call& c) { Globals& G = *now_; (void)c;      
return G.clutch_1786;
}
// h4 49201
Value w9822(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_61978 = c.fn->held_()[0];  Value e_61984 = c[0]; 
return ({ const Value t132771 = self; ({ const Value t132772[] = {add(Value(40.0), e_61984), get(k_61978, NM(141), SITE(90552))}; invoke(t132771, NM(203), SITE(90553), t132772, uint32_t(2)); }); });
}
// floods 51998
Value w10048(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_63429 = c[0]; Value b_63430 = c[1]; 
Value out10_63431 = Value(array()); double G17_63432 = 900.0; Value w_63433 = get(self, NM(150), SITE(92247));
if (less(get(get(self, NM(392), SITE(92248)), NM(282), SITE(92249)), Value(2.0), 0)) {
return out10_63431;
}
{ double i_63434 = (std::floor((num(a2_63429) / G17_63432)) - 1.0);
for (; ({ double t135717 = i_63434; (t135717 <= (std::floor((num(b_63430) / G17_63432)) + 1.0)); }); (i_63434 = (i_63434 + 1.0))) {
{
Box* d_63435 = box(({ const Value t135718 = get(self, NM(2975), SITE(92250)); ({ const Value t135719[] = {Value(i_63434)}; invoke(t135718, NM(197), SITE(92251), t135719, uint32_t(1)); }); }));
if (({ Value t135720 = d_63435->v; equal(t135720, ({ 0.0; undefined; })); })) {
{
(void)(d_63435->v = null);
Value lo_63440 = Value(1000000000.0); Value at15_63441 = Value(0.0);
{ double q2_63444 = 0.0;
for (; (q2_63444 <= G17_63432); (void)(q2_63444 = (q2_63444 + 30.0))) {
{
Value h4_63445 = ({ const Value t135722 = w_63433; ({ const Value t135723[] = {Value(({ double t135724 = (i_63434 * G17_63432); (t135724 + q2_63444); }))}; invoke(t135722, NM(42), SITE(92252), t135723, uint32_t(1)); }); });
if (less(h4_63445, lo_63440, 0)) {
{
(void)(lo_63440 = h4_63445);
(void)(at15_63441 = Value(({ double t135725 = (i_63434 * G17_63432); (t135725 + q2_63444); })));
}
}
}
} }
{ double e_63446 = 15.0;
for (; (e_63446 > 0.4); (void)(e_63446 = (e_63446 / 2.0))) {
for (Walk t135727(listed({Value(({ Value t135728 = at15_63441; (num(t135728) - e_63446); })), ({ Value t135729 = at15_63441; add(t135729, Value(e_63446)); })})); t135727.next();) { Value q2_63447 = t135727.now();
if (({ Value t135732 = ({ const Value t135730 = w_63433; ({ const Value t135731[] = {q2_63447}; invoke(t135730, NM(42), SITE(92253), t135731, uint32_t(1)); }); }); less(t135732, lo_63440, 0); })) {
{
(void)(lo_63440 = ({ const Value t135733 = w_63433; ({ const Value t135734[] = {q2_63447}; invoke(t135733, NM(42), SITE(92254), t135734, uint32_t(1)); }); }));
(void)(at15_63441 = q2_63447);
}
}
}
} }
Value p_63442 = ({ const Value t135735 = w_63433; ({ const Value t135736[] = {at15_63441, Value(12.0)}; invoke(t135735, NM(54), SITE(92255), t135736, uint32_t(2)); }); }); double slope2_63443 = ({ double t135742 = ({ Value t135741 = ({ const Value t135737 = w_63433; ({ const Value t135738[] = {Value((num(at15_63441) - 120.0))}; invoke(t135737, NM(42), SITE(92256), t135738, uint32_t(1)); }); }); Jmin(num(t135741), num(({ const Value t135739 = w_63433; ({ const Value t135740[] = {add(at15_63441, Value(120.0))}; invoke(t135739, NM(42), SITE(92257), t135740, uint32_t(1)); }); }))); }); (t135742 - num(lo_63440)); });
if ((((((((({ Value t135743 = at15_63441; less(t135743, Value(((i_63434 * G17_63432) + 30.0)), 1); }) && ({ Value t135744 = at15_63441; less(t135744, Value((((i_63434 * G17_63432) + G17_63432) - 30.0)), 0); })) && (slope2_63443 > 0.5)) && !truthy(get(p_63442, NM(482), SITE(92258)))) && !truthy(get(p_63442, NM(517), SITE(92259)))) && !truthy(get(p_63442, NM(130), SITE(92260)))) && !truthy(lengthOf(({ const Value t135745 = w_63433; ({ const Value t135746[] = {Value((num(at15_63441) - 160.0)), add(at15_63441, Value(160.0)), TX(41)}; invoke(t135745, NM(75), SITE(92261), t135746, uint32_t(3)); }); }), SITE(92262)))) && less(get(p_63442, NM(42), SITE(92263)), Value(1500.0), 0))) {
(void)(d_63435->v = made(SHAPE(1613), {at15_63441, lo_63440}));
}
if (less(get(get(self, NM(2975), SITE(92264)), NM(198), SITE(92265)), Value(60.0), 1)) {
(void)({ const Value t135747 = get(self, NM(2975), SITE(92266)); invoke(t135747, NM(199), SITE(92267), nullptr, uint32_t(0)); });
}
(void)({ const Value t135748 = get(self, NM(2975), SITE(92268)); ({ const Value t135749[] = {Value(i_63434), d_63435->v}; invoke(t135748, NM(200), SITE(92269), t135749, uint32_t(2)); }); });
}
}
if (!truthy(d_63435->v)) {
continue;
}
Value top3_63436 = ({ Value t135750 = get(d_63435->v, NM(608), SITE(92270)); add(t135750, Value((num(get(get(self, NM(392), SITE(92271)), NM(282), SITE(92272))) / 100.0))); }); double l_63438 = f10049((-1.0), w_63433, d_63435, top3_63436); double r_63439 = f10049(1.0, w_63433, d_63435, top3_63436);
if (((less(add(get(d_63435->v, NM(78), SITE(92273)), Value(r_63439)), a2_63429, 1) && less(Value((num(get(d_63435->v, NM(78), SITE(92274))) - l_63438)), b_63430, 0)) && ((l_63438 + r_63439) > 6.0))) {
(void)({ const Value t135751 = out10_63431; ({ const Value t135752[] = {made(SHAPE(1614), {get(d_63435->v, NM(78), SITE(92275)), Value((num(get(d_63435->v, NM(78), SITE(92276))) - l_63438)), add(get(d_63435->v, NM(78), SITE(92277)), Value(r_63439)), top3_63436})}; invoke(t135751, NM(2), SITE(92278), t135752, uint32_t(1)); }); });
}
}
} }
return out10_63431;
}
// draw 52628
Value w10100(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K_63660 = c.fn->held_()[0]; const Value y_63665 = c.fn->held_()[1]; const Value x_63666 = c.fn->held_()[2]; const double m3_63667 = num(c.fn->held_()[3]);   
return ({ const Value t136491 = self; ({ const Value t136492[] = {K_63660, y_63665, x_63666, Value(m3_63667)}; invoke(t136491, NM(3005), SITE(92860), t136492, uint32_t(4)); }); });
}
// compressor 54626
Value w10262(const Call& c) { (void)c;     Value p_65033 = c[0]; Value t139335 = c[1]; if (t139335.undef()) t139335 = Value(object()); Value s2_65034 = t139335; 
double j_65035 = (truthy(get(s2_65034, NM(132), SITE(95128))) ? (std::sin((num(get(s2_65034, NM(153), SITE(95127))) * 118.0)) * 0.004) : 0.0);
(void)({ const Value t139336 = p_65033; ({ const Value t139337[] = {Value(0.5), Value(0.55), Value(0.5)}; invoke(t139336, NM(341), SITE(95129), t139337, uint32_t(3)); }); });
(void)({ const Value t139338 = p_65033; ({ const Value t139339[] = {Value(0.86), Value(0.09), Value(0.085), TX(535)}; invoke(t139338, NM(143), SITE(95130), t139339, uint32_t(4)); }); });
(void)({ const Value t139340 = p_65033; ({ const Value t139341[] = {Value(0.1), Value(0.0), Value(0.05), Value(0.13), TX(5669)}; invoke(t139340, NM(158), SITE(95131), t139341, uint32_t(5)); }); });
(void)({ const Value t139342 = p_65033; ({ const Value t139343[] = {Value(0.0), Value(j_65035), Value(function(w10263, "", 1, {s2_65034}, 2))}; invoke(t139342, NM(458), SITE(95132), t139343, uint32_t(3)); }); });
return undefined;
}
// leaf 55023
Value w10328(const Call& c) { (void)c;     Value p_65220 = c[0]; Value h4_65221 = c[1]; 
(void)({ const Value t139978 = p_65220; ({ const Value t139979[] = {glue({TX(1801), Value((num(h4_65221) * 0.1)), TX(231), Value((num(h4_65221) * 0.5)), TX(231), Value(((-num(h4_65221)) * 0.08)), TX(231), h4_65221}), Value(0.0), TX(7293), Value(0.012)}; invoke(t139978, NM(248), SITE(95476), t139979, uint32_t(4)); }); });
for (Walk t139980(listed({listed({Value(0.45), Value(1.0)}), listed({Value(0.62), Value((-1.0))}), listed({Value(0.85), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t139980.next();) { const Value t139981 = listOf(t139980.now()); Value y_65222 = element(t139981, 0.0); Value d_65223 = element(t139981, 1.0);
(void)({ const Value t139982 = p_65220; ({ const Value t139983[] = {glue({TX(4128), Value((num(h4_65221) * num(y_65222))), TX(7294), Value(((num(d_65223) * num(h4_65221)) * 0.16)), TX(231), Value((num(h4_65221) * 0.16)), TX(231), Value(((num(d_65223) * num(h4_65221)) * 0.34)), TX(231), Value((num(h4_65221) * 0.04)), TX(7294), Value((((-num(d_65223)) * num(h4_65221)) * 0.14)), TX(231), Value(((-num(h4_65221)) * 0.16)), TX(231), Value((((-num(d_65223)) * num(h4_65221)) * 0.34)), TX(231), Value(((-num(h4_65221)) * 0.04)), TX(3766)}), TX(4422), TX(7295), Value(0.005)}; invoke(t139982, NM(248), SITE(95477), t139983, uint32_t(4)); }); });
}
return undefined;
}
// function 55168
Value w10335(const Call& c) { (void)c;   const Value G17_65229 = c.fn->held_()[0]; const Value p_65228 = c.fn->held_()[1]; const Value hx7_65233 = c.fn->held_()[2]; const Value hy2_65234 = c.fn->held_()[3]; const double a2_65235 = num(c.fn->held_()[4]);  Value p2_65239 = c[0]; 
return ({ const Value t140003 = p2_65239; ({ const Value t140004[] = {Value(0.0), Value(0.0), Value(function(w10336, "", 1, {G17_65229, p_65228, hx7_65233, hy2_65234, Value(a2_65235)}, 2))}; invoke(t140003, NM(458), SITE(95490), t140004, uint32_t(3)); }); });
}
// constructor 57306
Value w10461(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t141022 = construct(global(NM(423), SITE(96114)), nullptr, uint32_t(0)); set(self, NM(265), t141022, SITE(96115)); t141022; });
(void)({ const Value t141023 = construct(global(NM(483), SITE(96116)), nullptr, uint32_t(0)); set(self, NM(2125), t141023, SITE(96117)); t141023; });
(void)({ const double t141024 = 0.0; set(self, NM(3035), Value(t141024), SITE(96118)); t141024; });
(void)({ const double t141025 = 0.0; set(self, NM(146), Value(t141025), SITE(96119)); t141025; });
(void)({ const Value t141026 = Value(array()); set(self, NM(2547), t141026, SITE(96120)); t141026; });
(void)({ const double t141027 = 0.0; set(self, NM(248), Value(t141027), SITE(96121)); t141027; });
(void)({ const double t141029 = ({ const double t141028 = 0.0; set(self, NM(355), Value(t141028), SITE(96122)); t141028; }); set(self, NM(67), Value(t141029), SITE(96123)); t141029; });
return self;
}
// dodges 58278
Value w10541(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t142095 = G.fine__2026; !equal(t142095, ({ 0.0; undefined; })); })) {
return G.fine__2026;
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return (G.fine__2026 = Value(true));
}
{ try {
Value e_66295 = ({ const Value t142097 = global(NM(5), SITE(96793)); ({ const Value t142098[] = {TX(19)}; invoke(t142097, NM(41), SITE(96794), t142098, uint32_t(1)); }); });
(void)({ const double t142100 = ({ const double t142099 = 512.0; set(e_66295, NM(42), Value(t142099), SITE(96795)); t142099; }); set(e_66295, NM(29), Value(t142100), SITE(96796)); t142100; });
Value x_66296 = ({ const Value t142101 = e_66295; ({ const Value t142102[] = {TX(20)}; invoke(t142101, NM(43), SITE(96797), t142102, uint32_t(1)); }); }); Value g_66297 = ({ const Value t142103 = x_66296; ({ const Value t142104[] = {Value(0.0), Value(0.0), Value(512.0), Value(0.0)}; invoke(t142103, NM(295), SITE(96798), t142104, uint32_t(4)); }); });
(void)({ const Value t142105 = g_66297; ({ const Value t142106[] = {Value(0.0), TX(386)}; invoke(t142105, NM(45), SITE(96799), t142106, uint32_t(2)); }); });
(void)({ const Value t142107 = g_66297; ({ const Value t142108[] = {Value(0.5), TX(386)}; invoke(t142107, NM(45), SITE(96800), t142108, uint32_t(2)); }); });
(void)({ const Value t142109 = g_66297; ({ const Value t142110[] = {Value(0.5), TX(15)}; invoke(t142109, NM(45), SITE(96801), t142110, uint32_t(2)); }); });
(void)({ const Value t142111 = g_66297; ({ const Value t142112[] = {Value(1.0), TX(15)}; invoke(t142111, NM(45), SITE(96802), t142112, uint32_t(2)); }); });
(void)({ const Value t142113 = TX(7387); set(x_66296, NM(27), t142113, SITE(96803)); t142113; });
(void)({ const Value t142114 = x_66296; ({ const Value t142115[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t142114, NM(46), SITE(96804), t142115, uint32_t(4)); }); });
(void)({ const Value t142116 = TX(1947); set(x_66296, NM(238), t142116, SITE(96805)); t142116; });
(void)({ const Value t142117 = g_66297; set(x_66296, NM(27), t142117, SITE(96806)); t142117; });
(void)({ const Value t142118 = x_66296; ({ const Value t142119[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t142118, NM(46), SITE(96807), t142119, uint32_t(4)); }); });
Value a2_66298 = element(get(({ const Value t142120 = x_66296; ({ const Value t142121[] = {Value(100.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t142120, NM(592), SITE(96808), t142121, uint32_t(4)); }); }), NM(587), SITE(96809)), 0.0); Value b_66299 = element(get(({ const Value t142122 = x_66296; ({ const Value t142123[] = {Value(400.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t142122, NM(592), SITE(96810), t142123, uint32_t(4)); }); }), NM(587), SITE(96811)), 0.0);
(void)(G.fine__2026 = Value(((std::fabs((num(a2_66298) - 120.0)) < 5.0) && (std::fabs((num(b_66299) - 60.0)) < 3.0))));
(void)({ const double t142125 = ({ const double t142124 = 0.0; set(e_66295, NM(42), Value(t142124), SITE(96812)); t142124; }); set(e_66295, NM(29), Value(t142125), SITE(96813)); t142125; });
}
 catch (Thrown& t142096) { (void)t142096; 
(void)(G.fine__2026 = Value(false));
} }
return G.fine__2026;
}
// X 63806
Value f10629(Value z_66940, Value i_66936, double dir_66937) { 
return ({ Value t143782 = get(i_66936, NM(78), SITE(97837)); add(t143782, Value(((dir_66937 * (num(z_66940) - 50.0)) * 0.22))); });
}
Value w10629(const Call& c) { (void)c; const Value i_66936 = c.fn->held_()[0]; const double dir_66937 = num(c.fn->held_()[1]); return Value(f10629(c[0], i_66936, dir_66937)); }
// z 64026
double f10649(double u_67043) { 
return (96.0 + (280.0 * u_67043));
}
// function 64097
Value w10656(const Call& c) { (void)c;     Value __67080 = c[0]; Value e_67081 = c[1]; 
return listed({listed({Value(((-4.6) + (num(e_67081) * 0.24))), Value(0.0)}), listed({Value(((-4.4) + (num(e_67081) * 0.22))), Value(1.7)})});
}
// between2 64549
Value w10725(const Call& c) { (void)c;     Value a2_67366 = c[0]; Value b_67367 = c[1]; Value u_67368 = c[2]; 
return ({ const Value t144777 = a2_67366; ({ const Value t144778[] = {Value(function(w10726, "", 2, {b_67367, u_67368}, 2))}; invoke(t144777, NM(16), SITE(98437), t144778, uint32_t(1)); }); });
}
// milkbench 65084
Value w10777(const Call& c) { Globals& G = *now_; (void)c;     Value K_67579 = c[0]; Value q2_67580 = c[1]; Value T5_67581 = c[2]; 
Value P15_67582 = f139(K_67579, T5_67581, undefined);
(void)({ const Value t145172 = P15_67582; ({ const Value t145173[] = {Value((-1.6)), Value(0.65), Value(3.2), Value(0.14), listed({Value(140.0), Value(106.0), Value(74.0)})}; invoke(t145172, NM(113), SITE(98696), t145173, uint32_t(5)); }); });
(void)({ const Value t145174 = P15_67582; ({ const Value t145175[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.65)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.65)})})}), get(P15_67582, NM(269), SITE(98697)), Value(1.2)}; invoke(t145174, NM(276), SITE(98698), t145175, uint32_t(3)); }); });
{ double e_67583 = 0.0;
for (; (e_67583 < 3.0); (e_67583 = (e_67583 + 1.0))) {
{
(void)({ const Value t145177 = P15_67582; ({ const Value t145178[] = {Value(((-1.4) + (e_67583 * 0.75))), Value(0.79), Value(0.5), Value(0.62), listed({Value(178.0), Value(184.0), Value(188.0)})}; invoke(t145177, NM(285), SITE(98699), t145178, uint32_t(5)); }); });
(void)({ const Value t145179 = P15_67582; ({ const Value t145180[] = {Value(((-1.27) + (e_67583 * 0.75))), Value(1.4), Value(0.24), Value(0.2), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t145179, NM(113), SITE(98700), t145180, uint32_t(5)); }); });
}
} }
(void)({ const Value t145181 = P15_67582; ({ const Value t145182[] = {Value(0.95), Value(0.8), Value(0.5), Value(0.5), listed({Value(92.0), Value(116.0), Value(84.0)})}; invoke(t145181, NM(113), SITE(98701), t145182, uint32_t(5)); }); });
(void)({ const Value t145183[] = {P15_67582, TX(7530), Value(0.2), Value(1.75), Value(0.55), listed({Value(120.0), Value(86.0), Value(56.0)}), Value(0.79)}; call(G.board3_2138, undefined, t145183, uint32_t(7)); });
return undefined;
}
// ghosttown 66453
Value w10894(const Call& c) { Globals& G = *now_; (void)c;     Value K_68078 = c[0]; Value i_68079 = c[1]; Value T5_68080 = c[2]; 
const Value t146271 = T5_68080; needObject(t146271); Value r_68081 = get(t146271, NM(158), SITE(99307)); double n3_68082 = (6.0 + double(i32((num(({ const Value t146272[] = {Value(1.0)}; call(r_68081, undefined, t146272, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value hole5_68084 = ({ const Value t146273 = T5_68080; ({ const Value t146274[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t146273, NM(270), SITE(99308), t146274, uint32_t(1)); }); }); Value P15_68085 = ({ const Value t146275[] = {K_68078, get(T5_68080, NM(114), SITE(99309)), add(get(T5_68080, NM(8), SITE(99310)), Value(1.0)), get(T5_68080, NM(265), SITE(99311)), get(T5_68080, NM(49), SITE(99312))}; call(G.pen4_2165, undefined, t146275, uint32_t(5)); });
(void)({ const double t146276 = 0.9; set(get(K_68078, NM(160), SITE(99313)), NM(183), Value(t146276), SITE(99314)); t146276; });
double a2_68086 = ((-n3_68082) * 5.6);
{ double j_68088 = 0.0;
for (; (j_68088 < n3_68082); (j_68088 = (j_68088 + 1.0))) {
{
double w_68089 = (6.0 + (4.0 * num(({ const Value t146278[] = {Value((10.0 + j_68088))}; call(r_68081, undefined, t146278, uint32_t(1)); })))); double h4_68090 = (3.0 + (1.6 * num(({ const Value t146279[] = {Value((20.0 + j_68088))}; call(r_68081, undefined, t146279, uint32_t(1)); })))); double lean5_68091 = ((num(({ const Value t146280[] = {Value((30.0 + j_68088))}; call(r_68081, undefined, t146280, uint32_t(1)); })) - 0.5) * 0.9); Value kind3_68092 = ({ const Value t146281[] = {Value((40.0 + j_68088))}; call(r_68081, undefined, t146281, uint32_t(1)); }); Value f3_68093 = f10895(({ const Value t146282[] = {Value((50.0 + j_68088))}; call(r_68081, undefined, t146282, uint32_t(1)); }), T5_68080);
if ((j_68088 == double(i32(n3_68082) >> (u32(1.0) & 31)))) {
{
(void)({ const Value t146283 = P15_68085; ({ const Value t146284[] = {Value(a2_68086), Value(0.0), Value(7.0), Value(4.0), f3_68093}; invoke(t146283, NM(113), SITE(99315), t146284, uint32_t(5)); }); });
(void)({ const Value t146285 = P15_68085; ({ const Value t146286[] = {listed({listed({Value((a2_68086 - 0.4)), Value(3.9)}), listed({Value((a2_68086 + 3.5)), Value(7.4)}), listed({Value((a2_68086 + 7.4)), Value(3.9)})}), f3_68093}; invoke(t146285, NM(275), SITE(99316), t146286, uint32_t(2)); }); });
(void)({ const Value t146287 = P15_68085; ({ const Value t146288[] = {Value((a2_68086 + 2.4)), Value(5.6), Value(2.2), Value(4.0), f3_68093}; invoke(t146287, NM(113), SITE(99317), t146288, uint32_t(5)); }); });
(void)({ const Value t146289 = P15_68085; ({ const Value t146290[] = {listed({listed({Value((a2_68086 + 2.2)), Value(9.6)}), listed({Value((a2_68086 + 3.5)), Value(13.6)}), listed({Value((a2_68086 + 4.8)), Value(9.6)})}), ({ const Value t146291 = T5_68080; ({ const Value t146292[] = {listed({Value(110.0), Value(98.0), Value(90.0)})}; invoke(t146291, NM(270), SITE(99318), t146292, uint32_t(1)); }); })}; invoke(t146289, NM(275), SITE(99319), t146290, uint32_t(2)); }); });
(void)({ const Value t146293 = P15_68085; ({ const Value t146294[] = {Value((a2_68086 + 2.9)), Value(0.0), Value(1.3), Value(2.4), hole5_68084}; invoke(t146293, NM(113), SITE(99320), t146294, uint32_t(5)); }); });
(void)({ const Value t146295 = P15_68085; ({ const Value t146296[] = {listed({listed({listed({Value((a2_68086 + 3.5)), Value(13.6)}), listed({Value((a2_68086 + 3.5)), Value(14.7)})}), listed({listed({Value((a2_68086 + 3.1)), Value(14.2)}), listed({Value((a2_68086 + 3.9)), Value(14.2)})})})}; invoke(t146295, NM(276), SITE(99321), t146296, uint32_t(1)); }); });
(void)(a2_68086 = (a2_68086 + 11.0));
continue;
}
}
(void)({ const Value t146297 = P15_68085; ({ const Value t146298[] = {listed({listed({Value(a2_68086), Value(0.0)}), listed({Value((a2_68086 + lean5_68091)), Value(h4_68090)}), listed({Value(((a2_68086 + w_68089) + lean5_68091)), Value(h4_68090)}), listed({Value((a2_68086 + w_68089)), Value(0.0)})}), f3_68093}; invoke(t146297, NM(275), SITE(99322), t146298, uint32_t(2)); }); });
if (less(kind3_68092, Value(0.45), 0)) {
(void)({ const Value t146299 = P15_68085; ({ const Value t146300[] = {listed({listed({Value(((a2_68086 + lean5_68091) - 0.3)), Value((h4_68090 - 0.3))}), listed({Value(((a2_68086 + lean5_68091) - 0.3)), Value((h4_68090 + 2.0))}), listed({Value(((a2_68086 + (w_68089 * 0.5)) + lean5_68091)), Value((h4_68090 + 2.5))}), listed({Value((((a2_68086 + w_68089) + lean5_68091) + 0.3)), Value((h4_68090 + 1.8))}), listed({Value((((a2_68086 + w_68089) + lean5_68091) + 0.3)), Value((h4_68090 - 0.3))})}), f3_68093}; invoke(t146299, NM(275), SITE(99323), t146300, uint32_t(2)); }); });
} else {
{
(void)({ const Value t146301 = P15_68085; ({ const Value t146302[] = {listed({listed({Value(((a2_68086 + lean5_68091) - 0.5)), Value(h4_68090)}), listed({Value(((a2_68086 + (w_68089 * 0.5)) + lean5_68091)), Value((h4_68090 + 2.4))}), listed({Value((((a2_68086 + w_68089) + lean5_68091) + 0.5)), Value(h4_68090)})}), f3_68093}; invoke(t146301, NM(275), SITE(99324), t146302, uint32_t(2)); }); });
if (less(({ const Value t146303[] = {Value((60.0 + j_68088))}; call(r_68081, undefined, t146303, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t146304 = P15_68085; ({ const Value t146305[] = {listed({listed({Value(((a2_68086 + (w_68089 * 0.55)) + lean5_68091)), Value((h4_68090 + 0.4))}), listed({Value(((a2_68086 + (w_68089 * 0.6)) + lean5_68091)), Value((h4_68090 + 1.7))}), listed({Value(((a2_68086 + (w_68089 * 0.8)) + lean5_68091)), Value((h4_68090 + 0.6))})}), hole5_68084, Value(false)}; invoke(t146304, NM(275), SITE(99325), t146305, uint32_t(3)); }); });
}
}
}
(void)({ const Value t146306 = P15_68085; ({ const Value t146307[] = {Value((a2_68086 + (w_68089 * 0.2))), Value(0.0), Value(1.1), Value(2.0), hole5_68084}; invoke(t146306, NM(113), SITE(99326), t146307, uint32_t(5)); }); });
(void)({ const Value t146308 = P15_68085; ({ const Value t146309[] = {Value((a2_68086 + (w_68089 * 0.58))), Value(1.0), Value(1.2), Value(1.1), hole5_68084}; invoke(t146308, NM(113), SITE(99327), t146309, uint32_t(5)); }); });
if (less(get(T5_68080, NM(265), SITE(99328)), Value(1.8), 1)) {
{
Value l_68094 = Value(array());
{ double e_68095 = 1.0;
for (; (e_68095 < 6.0); (e_68095 = (e_68095 + 1.0))) {
(void)({ const Value t146311 = l_68094; ({ const Value t146312[] = {listed({listed({Value(({ double t146313 = a2_68086; (t146313 + ((w_68089 * e_68095) / 6.0)); })), Value(0.1)}), listed({Value((({ double t146314 = a2_68086; (t146314 + ((w_68089 * e_68095) / 6.0)); }) + lean5_68091)), Value((h4_68090 - 0.1))})})}; invoke(t146311, NM(2), SITE(99329), t146312, uint32_t(1)); }); });
} }
(void)({ const Value t146315 = P15_68085; ({ const Value t146316[] = {l_68094, ({ const Value t146317 = K_68078; ({ const Value t146318[] = {G.BLACK8_2160, Value(0.16)}; invoke(t146317, NM(263), SITE(99330), t146318, uint32_t(2)); }); }), Value(0.6)}; invoke(t146315, NM(276), SITE(99331), t146316, uint32_t(3)); }); });
(void)({ const Value t146319 = P15_68085; ({ const Value t146320[] = {listed({listed({listed({Value((a2_68086 + (w_68089 * 0.5))), Value(0.9)}), listed({Value((a2_68086 + (w_68089 * 0.82))), Value(2.3)})})}), f3_68093, Value(1.4)}; invoke(t146319, NM(276), SITE(99332), t146320, uint32_t(3)); }); });
}
}
(void)(a2_68086 = ({ double t146322 = a2_68086; (t146322 + ((w_68089 + 1.5) + (4.0 * num(({ const Value t146321[] = {Value((70.0 + j_68088))}; call(r_68081, undefined, t146321, uint32_t(1)); }))))); }));
}
} }
if (less(({ const Value t146323[] = {Value(3.0)}; call(r_68081, undefined, t146323, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t146324 = P15_68085; ({ const Value t146325[] = {listed({listed({listed({Value((a2_68086 + 3.0)), Value(0.0)}), listed({Value((a2_68086 + 3.6)), Value(7.0)})}), listed({listed({Value((a2_68086 + 7.0)), Value(0.0)}), listed({Value((a2_68086 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_68086 + 3.0)), Value(0.0)}), listed({Value((a2_68086 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_68086 + 7.0)), Value(0.0)}), listed({Value((a2_68086 + 3.6)), Value(7.0)})})})}; invoke(t146324, NM(276), SITE(99333), t146325, uint32_t(1)); }); });
(void)({ const Value t146326 = P15_68085; ({ const Value t146327[] = {Value((a2_68086 + 3.0)), Value(7.0), Value(4.0), Value(3.2), f10895(Value(0.5), T5_68080)}; invoke(t146326, NM(113), SITE(99334), t146327, uint32_t(5)); }); });
}
}
(void)({ const Value t146328 = P15_68085; ({ const Value t146329[] = {listed({listed({listed({Value((((-n3_68082) * 5.6) - 9.0)), Value(0.0)}), listed({Value((((-n3_68082) * 5.6) - 8.6)), Value(1.4)}), listed({Value((((-n3_68082) * 5.6) - 5.0)), Value(1.0)}), listed({Value((((-n3_68082) * 5.6) - 4.8)), Value(0.0)})})})}; invoke(t146328, NM(276), SITE(99335), t146329, uint32_t(1)); }); });
if ((less(get(get(K_68078, NM(192), SITE(99336)), NM(352), SITE(99337)), Value(0.4), 1) && (Jmod(num(get(i_68079, NM(137), SITE(99338))), 5.0) == 0.0))) {
{
(void)({ Value t146333 = get(K_68078, NM(160), SITE(99340)); ({ const Value t146332 = ({ const Value t146330 = T5_68080; ({ const Value t146331[] = {Value(0.8)}; invoke(t146330, NM(225), SITE(99339), t146331, uint32_t(1)); }); }); set(t146333, NM(27), t146332, SITE(99341)); t146332; }); });
(void)({ const Value t146334 = get(K_68078, NM(160), SITE(99342)); ({ const Value t146335[] = {({ const Value t146336 = P15_68085; ({ const Value t146337[] = {Value((((-n3_68082) * 5.6) + 5.0))}; invoke(t146336, NM(114), SITE(99343), t146337, uint32_t(1)); }); }), ({ const Value t146338 = P15_68085; ({ const Value t146339[] = {Value(1.8)}; invoke(t146338, NM(271), SITE(99344), t146339, uint32_t(1)); }); }), Value(1.6), Value(1.8)}; invoke(t146334, NM(46), SITE(99345), t146335, uint32_t(4)); }); });
}
}
return undefined;
}
// cutColor 67440
Value w10983(const Call& c) { (void)c;     Value col_68666 = c[0]; 
Value q2_68667 = ({ const Value t148197 = col_68666; ({ const Value t148198[] = {regex(TX(7658), "g")}; invoke(t148197, NM(598), SITE(100591), t148198, uint32_t(1)); }); });
return ({ const Value t148201 = q2_68667; !truthy(t148201) ? t148201 : Value((({ double t148200 = ({ double t148199 = num(element(q2_68667, 0.0)); (t148199 + num(element(q2_68667, 1.0))); }); (t148200 + num(element(q2_68667, 2.0))); }) > 330.0)); });
}
// Y 67492
Value w10993(const Call& c) { (void)c;   const Value P15_68689 = c.fn->held_()[0];  Value b_68699 = c[0]; 
return ({ const Value t148312 = P15_68689; ({ const Value t148313[] = {add(b_68699, Value(0.2))}; invoke(t148312, NM(271), SITE(100669), t148313, uint32_t(1)); }); });
}
// speedrun 69518
Value w11145(const Call& c) { Globals& G = *now_; (void)c;     Value K_69279 = c[0]; Value i_69280 = c[1]; Value T5_69281 = c[2]; 
Value P15_69282 = ({ const Value t149199[] = {K_69279, T5_69281}; call(G.kit3_2317, undefined, t149199, uint32_t(2)); }); Value r_69283 = get(T5_69281, NM(158), SITE(101138));
if (!truthy(({ const Value t149200[] = {K_69279}; call(G.day6_2318, undefined, t149200, uint32_t(1)); }))) {
{
(void)({ const Value t149201 = P15_69282; ({ const Value t149202[] = {Value(0.0), Value(0.0), Value(7.0), Value(2.7), listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t149201, NM(113), SITE(101139), t149202, uint32_t(5)); }); });
(void)({ const Value t149203 = P15_69282; ({ const Value t149204[] = {Value(0.8), Value(1.0), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(1.2), Value(0.9), get(i_69280, NM(137), SITE(101140))}; invoke(t149203, NM(284), SITE(101141), t149204, uint32_t(9)); }); });
return undefined;
}
}
double w_69284 = 360.0; double u_69285 = Jmod(num(({ double t149206 = (num(get(K_69279, NM(154), SITE(101142))) * 0.055); add(Value(t149206), ({ const Value t149205[] = {Value(1.0)}; call(r_69283, undefined, t149205, uint32_t(1)); })); })), 1.0); double d_69286 = (less(({ const Value t149207[] = {Value(2.0)}; call(r_69283, undefined, t149207, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double x_69287 = ((d_69286 * ((u_69285 * 2.0) - 1.0)) * w_69284); double al_69288 = ({ Value t149210 = ({ const Value t149208[] = {Value(u_69285), Value(0.0), Value(0.06)}; call(G.ease_259, undefined, t149208, uint32_t(3)); }); (num(t149210) * (1.0 - num(({ const Value t149209[] = {Value(u_69285), Value(0.94), Value(1.0)}; call(G.ease_259, undefined, t149209, uint32_t(3)); })))); });
(void)({ const Value t149211 = P15_69282; ({ const Value t149212[] = {listed({listed({listed({Value((-w_69284)), Value((-1.2))}), listed({Value(w_69284), Value((-1.2))})})}), listed({Value(96.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t149211, NM(276), SITE(101143), t149212, uint32_t(3)); }); });
{ double e_69289 = (-5.0);
for (; (e_69289 < 6.0); (e_69289 = (e_69289 + 1.0))) {
{
(void)({ const Value t149214 = P15_69282; ({ const Value t149215[] = {listed({listed({listed({Value((e_69289 * 60.0)), Value((-1.2))}), listed({Value((e_69289 * 60.0)), Value(1.4)})})}), listed({Value(196.0), Value(80.0), Value(50.0)}), Value(1.0)}; invoke(t149214, NM(276), SITE(101144), t149215, uint32_t(3)); }); });
(void)({ const Value t149216 = P15_69282; ({ const Value t149217[] = {Value((e_69289 * 60.0)), Value(0.6), Value(1.6), Value(0.9), listed({Value(214.0), Value(96.0), Value(44.0)}), Value(false)}; invoke(t149216, NM(113), SITE(101145), t149217, uint32_t(6)); }); });
}
} }
{ double e_69290 = 0.0;
for (; (e_69290 < 3.0); (e_69290 = (e_69290 + 1.0))) {
{
double a2_69291 = ((-26.0) + (e_69290 * 9.0));
(void)({ const Value t149219 = P15_69282; ({ const Value t149220[] = {listed({listed({Value(a2_69291), Value(0.0)}), listed({Value(a2_69291), Value(2.4)}), listed({Value((a2_69291 + 3.0)), Value(4.0)}), listed({Value((a2_69291 + 6.0)), Value(2.4)}), listed({Value((a2_69291 + 6.0)), Value(0.0)})}), ({ Value t149221 = listed({listed({Value(236.0), Value(232.0), Value(222.0)}), listed({Value(92.0), Value(134.0), Value(160.0)}), listed({Value(206.0), Value(86.0), Value(60.0)})}); element(t149221, e_69290); })}; invoke(t149219, NM(275), SITE(101146), t149220, uint32_t(2)); }); });
}
} }
(void)({ const Value t149222 = get(K_69279, NM(160), SITE(101147)); const Value t149224 = get(t149222, NM(30), SITE(101148)); const double t149225 = (num(t149224) * al_69288); set(t149222, NM(30), Value(t149225), SITE(101149)); t149225; });
{ double e_69292 = 11.0;
for (; (e_69292 > 0.0); (e_69292 = (e_69292 - 1.0))) {
(void)({ Value t149234 = get(K_69279, NM(160), SITE(101150)); Value t149235 = ({ const Value t149227 = P15_69282; ({ const Value t149228[] = {Value((x_69287 - ((d_69286 * e_69292) * 6.5)))}; invoke(t149227, NM(114), SITE(101151), t149228, uint32_t(1)); }); }); Value t149236 = ({ const Value t149229 = P15_69282; ({ const Value t149230[] = {Value((0.4 + (e_69292 * 0.22)))}; invoke(t149229, NM(271), SITE(101152), t149230, uint32_t(1)); }); }); double t149237 = ({ double t149231 = (0.8 + (e_69292 * 0.34)); (t149231 * num(get(P15_69282, NM(265), SITE(101153)))); }); Value t149238 = ({ const Value t149232 = K_69279; ({ const Value t149233[] = {get(get(K_69279, NM(192), SITE(101154)), NM(79), SITE(101155)), listed({Value(240.0), Value(238.0), Value(232.0)}), Value((0.3 + (0.6 * num(get(get(K_69279, NM(192), SITE(101156)), NM(293), SITE(101157))))))}; invoke(t149232, NM(264), SITE(101158), t149233, uint32_t(3)); }); }); double t149239 = (0.4 * (1.0 - (e_69292 / 12.0))); f69(t149234, t149235, t149236, t149237, t149238, Value(t149239), Value(e_69292)); });
} }
(void)({ const Value t149240 = P15_69282; ({ const Value t149241[] = {({ const Value t149242 = listed({listed({Value((-5.0)), Value(0.3)}), listed({Value((-4.6)), Value(1.0)}), listed({Value((-1.0)), Value(1.35)}), listed({Value(1.4), Value(1.25)}), listed({Value(5.4), Value(0.45)}), listed({Value(5.4), Value(0.3)})}); ({ const Value t149243[] = {Value(function(w11146, "", 1, {Value(x_69287), Value(d_69286)}, 2))}; invoke(t149242, NM(16), SITE(101159), t149243, uint32_t(1)); }); }), ({ Value t149245 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(40.0), Value(92.0), Value(140.0)}), listed({Value(222.0), Value(178.0), Value(60.0)})}); element(t149245, double(i32((num(({ const Value t149244[] = {Value(3.0)}; call(r_69283, undefined, t149244, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t149240, NM(275), SITE(101160), t149241, uint32_t(2)); }); });
(void)({ const Value t149246 = P15_69282; ({ const Value t149247[] = {({ const Value t149248 = listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.4)), Value(2.0)}), listed({Value((-4.2)), Value(2.0)}), listed({Value((-3.2)), Value(1.0)})}); ({ const Value t149249[] = {Value(function(w11147, "", 1, {Value(x_69287), Value(d_69286)}, 2))}; invoke(t149248, NM(16), SITE(101161), t149249, uint32_t(1)); }); }), listed({Value(220.0), Value(220.0), Value(216.0)})}; invoke(t149246, NM(275), SITE(101162), t149247, uint32_t(2)); }); });
(void)({ const Value t149250 = get(K_69279, NM(160), SITE(101163)); const Value t149252 = get(t149250, NM(30), SITE(101164)); const double t149253 = (num(t149252) / ({ const double t149254 = al_69288; truthy(t149254) ? t149254 : 1.0; })); set(t149250, NM(30), Value(t149253), SITE(101165)); t149253; });
(void)({ const Value t149255[] = {K_69279, i_69280, Value((num(get(i_69280, NM(139), SITE(101166))) - 1.0)), listed({listed({Value((-40.0)), TX(1614), element(G.PAINT_2327, 2.0)}), listed({Value(14.0), TX(2131), element(G.PAINT_2327, 3.0), Value((-1.0))}), listed({Value(22.0), TX(639), TX(7893), Value(1.0), Value(7.0)})})}; call(G.cars2_2324, undefined, t149255, uint32_t(4)); });
(void)({ const Value t149256[] = {K_69279, i_69280, Value((num(get(i_69280, NM(139), SITE(101167))) - 1.0)), listed({listed({Value((-22.0)), made(SHAPE(4), {TX(68), Value(1.0)})}), listed({Value((-14.0)), made(SHAPE(4), {TX(1291), Value(1.0)})}), listed({Value((-12.8)), made(SHAPE(1704), {TX(70), Value(1.0), Value(2.0)})})})}; call(G.people3_2323, undefined, t149256, uint32_t(4)); });
return undefined;
}
// function 70194
Value w11204(const Call& c) { (void)c;   const Value K_69665 = c.fn->held_()[0]; const Value P15_69668 = c.fn->held_()[1];  const Value t150393 = listOf(c[0]); Value a2_69684 = element(t150393, 0.0); Value b_69685 = element(t150393, 1.0); Value e_69686 = c[1]; 
return ({ const Value t150394 = get(K_69665, NM(160), SITE(101858)); const Value t150395 = element(t150394, (truthy(e_69686) ? TX(116) : TX(117))); ({ const Value t150396[] = {({ const Value t150397 = P15_69668; ({ const Value t150398[] = {a2_69684}; invoke(t150397, NM(114), SITE(101859), t150398, uint32_t(1)); }); }), ({ const Value t150399 = P15_69668; ({ const Value t150400[] = {b_69685}; invoke(t150399, NM(271), SITE(101860), t150400, uint32_t(1)); }); })}; call(t150395, t150394, t150396, uint32_t(2)); }); });
}
// function 70350
Value w11218(const Call& c) { (void)c;   const Value b_69771 = c.fn->held_()[0];  Value __69772 = c[0]; Value e_69773 = c[1]; 
return listed({listed({Value(((-16.0) + (num(e_69773) * 3.0))), Value((equal(b_69771, Value(4.1)) ? 1.5 : 4.1))}), listed({Value(((-16.0) + (num(e_69773) * 3.0))), add(b_69771, Value(0.9))})});
}
// function 70442
Value w11227(const Call& c) { (void)c;   const double a2_69829 = num(c.fn->held_()[0]);  Value __69833 = c[0]; Value k_69834 = c[1]; 
return listed({listed({Value(((a2_69829 + 10.0) + (num(k_69834) * 6.0))), Value(0.0)}), listed({Value(((a2_69829 + 10.0) + (num(k_69834) * 6.0))), Value(10.0)})});
}
// doer 70920
Value w11281(const Call& c) { Globals& G = *now_; (void)c;     Value K_70135 = c[0]; Value q2_70136 = c[1]; Value d_70137 = c[2]; Value o_70138 = c[3]; Value t151692 = c[4]; if (t151692.undef()) t151692 = Value(0.0); Value i_70139 = t151692; 
if ((less(get(get(K_70135, NM(192), SITE(102643)), NM(378), SITE(102644)), Value((-14.0)), 0) && !truthy(get(o_70138, NM(352), SITE(102645))))) {
return undefined;
}
Value z_70140 = get(q2_70136, NM(139), SITE(102646)); Value X_70141 = add(get(q2_70136, NM(78), SITE(102647)), d_70137); Value x_70142 = ({ const Value t151693 = K_70135; ({ const Value t151694[] = {X_70141, z_70140}; invoke(t151693, NM(323), SITE(102648), t151694, uint32_t(2)); }); }); Value y_70143 = (less(z_70140, Value(52.0), 0) ? ({ const Value t151695 = K_70135; ({ const Value t151696[] = {({ const Value t151697 = get(K_70135, NM(150), SITE(102649)); ({ const Value t151698[] = {X_70141}; invoke(t151697, NM(42), SITE(102650), t151698, uint32_t(1)); }); }), z_70140}; invoke(t151695, NM(324), SITE(102651), t151696, uint32_t(2)); }); }) : add(({ const Value t151699 = K_70135; ({ const Value t151700[] = {({ const Value t151701 = get(K_70135, NM(79), SITE(102652)); ({ const Value t151702[] = {X_70141, z_70140}; invoke(t151701, NM(54), SITE(102653), t151702, uint32_t(2)); }); }), z_70140}; invoke(t151699, NM(324), SITE(102654), t151700, uint32_t(2)); }); }), Value(1.0)));
(void)({ const Value t151703[] = {K_70135, z_70140, x_70142, y_70143, add(Value((num(get(q2_70136, NM(141), SITE(102655))) * 3.0)), i_70139), o_70138}; call(G.manAt_2344, undefined, t151703, uint32_t(6)); });
return undefined;
}
// function 70957
Value w11289(const Call& c) { (void)c;     Value v_70190 = c[0]; 
return Value((num(v_70190) * 0.5));
}
// h4 71258
Value f11325(double j_70394, Value q2_70379, Box* e_70385) { Globals& G = *now_; 
return ({ const Value t152236[] = {get(q2_70379, NM(141), SITE(103005)), e_70385->v, Value((j_70394 + 80.0))}; call(G.hash_260, undefined, t152236, uint32_t(3)); });
}
// function 71404
Value w11339(const Call& c) { (void)c;   const Value d_70468 = c.fn->held_()[0];  const Value t152423 = listOf(c[0]); Value a2_70469 = element(t152423, 0.0); Value b_70470 = element(t152423, 1.0); 
return listed({Value((num(a2_70469) * num(d_70468))), b_70470});
}
// icecreamvan 71460
Value w11345(const Call& c) { Globals& G = *now_; (void)c;     Value K_70505 = c[0]; Value q2_70506 = c[1]; Value T5_70507 = c[2]; 
Value P15_70508 = f139(K_70505, T5_70507, undefined);
(void)({ const Value t152510 = T5_70507; ({ const Value t152511[] = {get(T5_70507, NM(7), SITE(103180)), get(T5_70507, NM(8), SITE(103181)), Value(2.8)}; invoke(t152510, NM(341), SITE(103182), t152511, uint32_t(3)); }); });
(void)({ const Value t152512 = P15_70508; ({ const Value t152513[] = {listed({listed({Value((-2.7)), Value(0.35)}), listed({Value((-2.7)), Value(2.5)}), listed({Value(1.6), Value(2.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.8), Value(1.3)}), listed({Value(2.8), Value(0.35)})}), listed({Value(240.0), Value(236.0), Value(226.0)})}; invoke(t152512, NM(275), SITE(103183), t152513, uint32_t(2)); }); });
(void)({ const Value t152514 = P15_70508; ({ const Value t152515[] = {Value((-1.9)), Value(1.15), Value(2.2), Value(0.85), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t152514, NM(113), SITE(103184), t152515, uint32_t(5)); }); });
(void)({ const Value t152516 = P15_70508; ({ const Value t152517[] = {listed({listed({Value((-2.1)), Value(2.1)}), listed({Value((-2.3)), Value(1.75)}), listed({Value(0.7), Value(1.75)}), listed({Value(0.5), Value(2.1)})}), listed({Value(226.0), Value(120.0), Value(140.0)})}; invoke(t152516, NM(275), SITE(103185), t152517, uint32_t(2)); }); });
(void)({ const Value t152518 = P15_70508; ({ const Value t152519[] = {listed({listed({Value(1.05), Value(1.45)}), listed({Value(1.05), Value(2.1)}), listed({Value(1.72), Value(2.1)}), listed({Value(2.05), Value(1.5)})}), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t152518, NM(275), SITE(103186), t152519, uint32_t(2)); }); });
(void)({ const Value t152520 = P15_70508; ({ const Value t152521[] = {listed({listed({listed({Value(1.0), Value(0.5)}), listed({Value(1.0), Value(2.2)}), listed({Value(1.76), Value(2.2)})}), listed({listed({Value(2.1), Value(1.44)}), listed({Value(2.1), Value(0.72)})})}), get(P15_70508, NM(269), SITE(103187)), Value(0.7)}; invoke(t152520, NM(276), SITE(103188), t152521, uint32_t(3)); }); });
(void)({ const Value t152522 = P15_70508; ({ const Value t152523[] = {Value(2.76), Value(0.9), Value(1.8), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t152522, NM(287), SITE(103189), t152523, uint32_t(4)); }); });
(void)({ const Value t152524 = P15_70508; ({ const Value t152525[] = {Value((-2.7)), Value(0.8), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t152524, NM(287), SITE(103190), t152525, uint32_t(4)); }); });
(void)({ const Value t152526 = P15_70508; ({ const Value t152527[] = {({ const Value t152528 = listed({listed({Value((-1.1)), Value(2.5)}), listed({Value((-0.75)), Value(3.1)}), listed({Value((-0.4)), Value(2.5)})}); ({ const Value t152529[] = {Value(function(w11346, "", 1, {}, 2))}; invoke(t152528, NM(16), SITE(103191), t152529, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(100.0)})}; invoke(t152526, NM(275), SITE(103192), t152527, uint32_t(2)); }); });
(void)({ const Value t152530 = P15_70508; ({ const Value t152531[] = {Value((-0.75)), Value(3.2), Value(0.3), listed({Value(246.0), Value(226.0), Value(230.0)})}; invoke(t152530, NM(262), SITE(103193), t152531, uint32_t(4)); }); });
for (Walk t152532(listed({Value((-1.8)), Value(1.8)})); t152532.next();) { Value a2_70511 = t152532.now();
(void)({ const Value t152533 = P15_70508; ({ const Value t152534[] = {a2_70511, Value(0.36), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t152533, NM(262), SITE(103194), t152534, uint32_t(4)); }); });
}
if (!truthy(({ const Value t152535[] = {K_70505}; call(G.out5_2340, undefined, t152535, uint32_t(1)); }))) {
return undefined;
}
{ double e_70512 = 0.0;
for (; (e_70512 < 4.0); (e_70512 = (e_70512 + 1.0))) {
(void)({ const Value t152537[] = {K_70505, q2_70506, Value(({ double t152540 = ((-4.0) + (e_70512 * 0.75)); (t152540 + (0.3 * num(({ const Value t152538 = T5_70507; ({ const Value t152539[] = {Value((e_70512 + 4.0))}; invoke(t152538, NM(158), SITE(103195), t152539, uint32_t(1)); }); })))); })), made(SHAPE(1744), {Value(((e_70512 == 1.0) ? (-1.0) : 1.0)), Value((0.62 + (0.16 * num(({ const Value t152541 = T5_70507; ({ const Value t152542[] = {Value((e_70512 + 9.0))}; invoke(t152541, NM(158), SITE(103196), t152542, uint32_t(1)); }); }))))), (truthy(e_70512) ? ({ 0.0; undefined; }) : TX(873)), ({ Value t152543 = listed({TX(1287), TX(67), TX(69), TX(800)}); element(t152543, e_70512); })}), Value(e_70512)}; call(G.doer_2345, undefined, t152537, uint32_t(5)); });
} }
return undefined;
}
// function 72536
Value w11458(const Call& c) { (void)c;   const Value K_71130 = c.fn->held_()[0]; const Value i_71131 = c.fn->held_()[1];  const Value t154331 = listOf(c[0]); Value a2_71190 = element(t154331, 0.0); Value o_71191 = element(t154331, 1.0); Value e_71192 = c[1]; 
return ({ const Value t154332 = K_71130; ({ const Value t154333[] = {add(get(i_71131, NM(78), SITE(104280)), a2_71190), Value(({ double t154334 = (num(get(i_71131, NM(139), SITE(104281))) - 1.5); (t154334 + (Jmod(num(e_71192), 3.0) * 0.7)); })), ({ Obj* t154335 = object(2); copyInto(t154335, ({ const Value t154336 = K_71130; ({ const Value t154337[] = {({ Value t154338 = get(i_71131, NM(137), SITE(104282)); add(t154338, Value((num(e_71192) * 5.0))); })}; invoke(t154336, NM(379), SITE(104283), t154337, uint32_t(1)); }); })); copyInto(t154335, o_71191); Value{t154335}; })}; invoke(t154332, NM(157), SITE(104284), t154333, uint32_t(3)); }); });
}
// species 73242
Value w11499(const Call& c) { (void)c;     Value r_71399 = c[0]; 
return (less(r_71399, Value(0.3), 0) ? listed({TX(6947), Value(4.0), Value(11.0)}) : (less(r_71399, Value(0.46), 0) ? listed({TX(8050), Value(2.4), Value(4.6)}) : (less(r_71399, Value(0.66), 0) ? listed({TX(7868), Value(3.0), Value(6.5)}) : (less(r_71399, Value(0.82), 0) ? listed({TX(7689), Value(0.7), Value(1.6)}) : listed({TX(7687), Value(1.0), Value(2.2)})))));
}
// quiver 73659
Value w11565(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155139[] = {Value(5.0), G.quiver_2414}; call(G.set6_2392, undefined, t155139, uint32_t(2)); });
}
// shade4 73984
Value w11591(const Call& c) { (void)c;     Value K_71774 = c[0]; Value P15_71775 = c[1]; Value x_71776 = c[2]; Value w_71777 = c[3]; Value h4_71778 = c[4]; Value cloth4_71779 = c[5]; 
(void)({ const Value t155308 = P15_71775; ({ const Value t155309[] = {listed({listed({listed({Value((num(x_71776) - (num(w_71777) / 2.0))), Value(0.0)}), listed({Value((num(x_71776) - (num(w_71777) / 2.0))), h4_71778})}), listed({listed({add(x_71776, Value((num(w_71777) / 2.0))), Value(0.0)}), listed({add(x_71776, Value((num(w_71777) / 2.0))), add(h4_71778, Value(0.12))})})}), ({ const Value t155310 = K_71774; ({ const Value t155311[] = {({ const Value t155312 = K_71774; ({ const Value t155313[] = {({ const Value t155314 = get(K_71774, NM(192), SITE(104753)); ({ const Value t155315[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t155314, NM(297), SITE(104754), t155315, uint32_t(1)); }); }), get(get(K_71774, NM(192), SITE(104755)), NM(79), SITE(104756)), Value(0.15)}; invoke(t155312, NM(264), SITE(104757), t155313, uint32_t(3)); }); })}; invoke(t155310, NM(263), SITE(104758), t155311, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_71775, NM(265), SITE(104759))))))}; invoke(t155308, NM(276), SITE(104760), t155309, uint32_t(3)); }); });
(void)({ const Value t155316 = P15_71775; ({ const Value t155317[] = {listed({listed({Value(((num(x_71776) - (num(w_71777) / 2.0)) - 0.3)), Value((num(h4_71778) - 0.16))}), listed({Value(((num(x_71776) - (num(w_71777) / 2.0)) - 0.1)), add(h4_71778, Value(0.14))}), listed({add(add(x_71776, Value((num(w_71777) / 2.0))), Value(0.2)), add(h4_71778, Value(0.3))}), listed({add(add(x_71776, Value((num(w_71777) / 2.0))), Value(0.4)), Value((num(h4_71778) - 0.02))})}), cloth4_71779}; invoke(t155316, NM(275), SITE(104761), t155317, uint32_t(2)); }); });
return undefined;
}
// function 74038
Value w11610(const Call& c) { (void)c;   const Value q2_71837 = c.fn->held_()[0]; const Value K_71836 = c.fn->held_()[1];  Value X12_71841 = c[0]; 
return (less(get(q2_71837, NM(139), SITE(104807)), Value(52.0), 0) ? ({ const Value t155391 = get(K_71836, NM(150), SITE(104802)); ({ const Value t155392[] = {X12_71841}; invoke(t155391, NM(42), SITE(104803), t155392, uint32_t(1)); }); }) : ({ const Value t155393 = get(K_71836, NM(79), SITE(104804)); ({ const Value t155394[] = {X12_71841, get(q2_71837, NM(139), SITE(104805))}; invoke(t155393, NM(54), SITE(104806), t155394, uint32_t(2)); }); }));
}
// donkeycart 74239
Value w11650(const Call& c) { Globals& G = *now_; (void)c;     Value K_72026 = c[0]; Value q2_72027 = c[1]; Value T5_72028 = c[2]; 
double v_72029 = 1.5; double far7_72030 = 110.0; double u_72031 = Jmod(num(({ double t155822 = ((num(get(K_72026, NM(154), SITE(105067))) * v_72029) / far7_72030); add(Value(t155822), ({ const Value t155820 = T5_72028; ({ const Value t155821[] = {Value(1.0)}; invoke(t155820, NM(158), SITE(105068), t155821, uint32_t(1)); }); })); })), 2.0); double dir_72032 = ((u_72031 < 1.0) ? 1.0 : (-1.0)); double a2_72033 = (((u_72031 < 1.0) ? u_72031 : (2.0 - u_72031)) * far7_72030); double X_72034 = (num(add(get(q2_72027, NM(78), SITE(105069)), Value(a2_72033))) - (far7_72030 / 2.0)); Value P15_72035 = ({ const Value t155823[] = {K_72026, Value(X_72034), get(q2_72027, NM(139), SITE(105070)), get(T5_72028, NM(269), SITE(105071)), Value(dir_72032)}; call(G.spot_2430, undefined, t155823, uint32_t(5)); }); Value wood4_72036 = ({ const Value t155824 = T5_72028; ({ const Value t155825[] = {listed({Value(144.0), Value(108.0), Value(78.0)})}; invoke(t155824, NM(182), SITE(105072), t155825, uint32_t(1)); }); });
(void)({ const Value t155826 = T5_72028; ({ const Value t155827[] = {({ const Value t155828 = P15_72035; ({ const Value t155829[] = {Value(0.0)}; invoke(t155828, NM(114), SITE(105073), t155829, uint32_t(1)); }); }), ({ const Value t155830 = P15_72035; ({ const Value t155831[] = {Value(0.0)}; invoke(t155830, NM(271), SITE(105074), t155831, uint32_t(1)); }); }), Value(1.6)}; invoke(t155826, NM(341), SITE(105075), t155827, uint32_t(3)); }); });
(void)({ const Value t155832 = K_72026; ({ const Value t155833[] = {TX(8111), Value((X_72034 + (dir_72032 * 2.7))), add(get(q2_72027, NM(139), SITE(105076)), Value(0.5)), made(SHAPE(1802), {Value(dir_72032), Value((a2_72033 + 0.6)), Value((num(get(K_72026, NM(154), SITE(105077))) * 2.0))})}; invoke(t155832, NM(1087), SITE(105078), t155833, uint32_t(4)); }); });
(void)({ const Value t155834 = P15_72035; ({ const Value t155835[] = {listed({listed({listed({Value(0.9), Value(0.75)}), listed({Value(2.9), Value(0.85)})})}), wood4_72036, Value(Jmax(1.4, (0.08 * num(get(P15_72035, NM(265), SITE(105079))))))}; invoke(t155834, NM(276), SITE(105080), t155835, uint32_t(3)); }); });
(void)({ const Value t155836 = P15_72035; ({ const Value t155837[] = {listed({listed({Value((-1.5)), Value(0.66)}), listed({Value((-1.55)), Value(1.12)}), listed({Value(1.15), Value(1.12)}), listed({Value(1.1), Value(0.66)})}), wood4_72036}; invoke(t155836, NM(275), SITE(105081), t155837, uint32_t(2)); }); });
(void)({ const Value t155838 = P15_72035; ({ const Value t155839[] = {listed({listed({listed({Value((-1.52)), Value(0.9)}), listed({Value(1.12), Value(0.9)})})}), ({ const Value t155840 = K_72026; ({ const Value t155841[] = {G.BLACK9_2426, Value(0.25)}; invoke(t155840, NM(263), SITE(105082), t155841, uint32_t(2)); }); }), Value(0.7)}; invoke(t155838, NM(276), SITE(105083), t155839, uint32_t(3)); }); });
if (less(({ const Value t155842 = T5_72028; ({ const Value t155843[] = {Value(2.0)}; invoke(t155842, NM(158), SITE(105084), t155843, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_72038 = 0.0;
for (; (e_72038 < 3.0); (e_72038 = (e_72038 + 1.0))) {
(void)({ const Value t155845 = P15_72035; ({ const Value t155846[] = {listed({listed({Value(((-1.4) + (e_72038 * 0.5))), Value(1.12)}), listed({Value(((-1.45) + (e_72038 * 0.5))), Value(1.28)}), listed({Value(((-1.32) + (e_72038 * 0.5))), Value(1.44)}), listed({Value(((-1.0) + (e_72038 * 0.5))), Value(1.44)}), listed({Value(((-0.9) + (e_72038 * 0.5))), Value(1.26)}), listed({Value(((-0.96) + (e_72038 * 0.5))), Value(1.12)})}), ({ const Value t155847 = T5_72028; ({ const Value t155848[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t155847, NM(182), SITE(105085), t155848, uint32_t(1)); }); })}; invoke(t155845, NM(275), SITE(105086), t155846, uint32_t(2)); }); });
} }
} else {
{ double e_72039 = 0.0;
for (; (e_72039 < 5.0); (e_72039 = (e_72039 + 1.0))) {
(void)({ const Value t155850 = P15_72035; ({ const Value t155851[] = {listed({listed({listed({Value((-2.0)), Value((1.2 + (e_72039 * 0.08)))}), listed({Value(0.4), Value((1.18 + (e_72039 * 0.08)))})})}), ({ const Value t155852 = T5_72028; ({ const Value t155853[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t155852, NM(182), SITE(105087), t155853, uint32_t(1)); }); }), Value(1.6)}; invoke(t155850, NM(276), SITE(105088), t155851, uint32_t(3)); }); });
} }
}
Value S37_72037 = ({ const Value t155854[] = {K_72026, Value((X_72034 + (dir_72032 * 0.7))), get(q2_72027, NM(139), SITE(105089)), get(T5_72028, NM(269), SITE(105090)), Value(dir_72032), ({ const Value t155855 = P15_72035; ({ const Value t155856[] = {Value(0.72)}; invoke(t155855, NM(271), SITE(105091), t155856, uint32_t(1)); }); })}; call(G.spot_2430, undefined, t155854, uint32_t(6)); });
(void)({ const Value t155857 = K_72026; ({ const Value t155858[] = {get(K_72026, NM(160), SITE(105092)), ({ const Value t155859 = S37_72037; ({ const Value t155860[] = {Value(0.0)}; invoke(t155859, NM(114), SITE(105093), t155860, uint32_t(1)); }); }), ({ const Value t155861 = S37_72037; ({ const Value t155862[] = {Value(0.0)}; invoke(t155861, NM(271), SITE(105094), t155862, uint32_t(1)); }); }), get(S37_72037, NM(265), SITE(105095)), ({ Obj* t155863 = object(5); copyInto(t155863, ({ const Value t155864 = K_72026; ({ const Value t155865[] = {get(q2_72027, NM(141), SITE(105096))}; invoke(t155864, NM(379), SITE(105097), t155865, uint32_t(1)); }); })); t155863->put(NM(145), Value(dir_72032)); t155863->put(NM(49), get(T5_72028, NM(269), SITE(105098))); t155863->put(NM(154), get(K_72026, NM(154), SITE(105099))); t155863->put(NM(144), TX(1197)); Value{t155863}; })}; invoke(t155857, NM(1523), SITE(105100), t155858, uint32_t(5)); }); });
(void)({ const Value t155866 = P15_72035; ({ const Value t155867[] = {Value((-0.3)), Value(0.42), Value(0.42), ({ const Value t155868 = T5_72028; ({ const Value t155869[] = {listed({Value(48.0), Value(46.0), Value(46.0)})}; invoke(t155868, NM(182), SITE(105101), t155869, uint32_t(1)); }); }), Value(true)}; invoke(t155866, NM(262), SITE(105102), t155867, uint32_t(5)); }); });
(void)({ const Value t155870 = P15_72035; ({ const Value t155871[] = {Value((-0.3)), Value(0.42), Value(0.2), ({ const Value t155872 = T5_72028; ({ const Value t155873[] = {listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t155872, NM(182), SITE(105103), t155873, uint32_t(1)); }); })}; invoke(t155870, NM(262), SITE(105104), t155871, uint32_t(4)); }); });
(void)({ const Value t155874 = K_72026; ({ const Value t155875[] = {TX(8111), Value((X_72034 + (dir_72032 * 2.6))), Value((num(get(q2_72027, NM(139), SITE(105105))) - 0.5)), made(SHAPE(1803), {Value(dir_72032), Value(a2_72033), Value((num(get(K_72026, NM(154), SITE(105106))) * 2.2)), made(SHAPE(1236), {listed({Value(146.0), Value(132.0), Value(120.0)})})})}; invoke(t155874, NM(1087), SITE(105107), t155875, uint32_t(4)); }); });
if (less(({ const Value t155876 = T5_72028; ({ const Value t155877[] = {Value(3.0)}; invoke(t155876, NM(158), SITE(105108), t155877, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t155878 = K_72026; ({ const Value t155879[] = {TX(841), Value((X_72034 - (dir_72032 * 3.0))), get(q2_72027, NM(139), SITE(105109)), made(SHAPE(427), {Value(dir_72032), Value((a2_72033 / 0.3)), TX(8112), Value((num(get(K_72026, NM(154), SITE(105110))) * 5.0))})}; invoke(t155878, NM(1087), SITE(105111), t155879, uint32_t(4)); }); });
}
return undefined;
}
// arm3 74663
Value f11702(double x_72322, double y_72323, Value a2_72324, double L3_72325, double t_72326, double d_72327, Value P15_72315, Value bark2_72318, Value T5_72314, Value ends4_72320) { 
double X_72328 = (x_72322 + (std::sin(num(a2_72324)) * L3_72325)); double Y_72329 = (y_72323 + (std::cos(num(a2_72324)) * L3_72325));
(void)({ const Value t156737 = P15_72315; ({ const Value t156738[] = {listed({listed({Value((x_72322 - t_72326)), Value((y_72323 - 0.2))}), listed({Value((x_72322 + t_72326)), Value((y_72323 - 0.2))}), listed({Value((X_72328 + (t_72326 * 0.45))), Value(Y_72329)}), listed({Value((X_72328 - (t_72326 * 0.45))), Value(Y_72329)})}), bark2_72318, Value(false)}; invoke(t156737, NM(275), SITE(105655), t156738, uint32_t(3)); }); });
(void)({ const Value t156739 = P15_72315; ({ const Value t156740[] = {listed({listed({listed({Value((x_72322 - t_72326)), Value(y_72323)}), listed({Value((X_72328 - (t_72326 * 0.45))), Value(Y_72329)})}), listed({listed({Value((x_72322 + t_72326)), Value(y_72323)}), listed({Value((X_72328 + (t_72326 * 0.45))), Value(Y_72329)})})}), get(T5_72314, NM(49), SITE(105656)), Value(0.7)}; invoke(t156739, NM(276), SITE(105657), t156740, uint32_t(3)); }); });
(void)({ const Value t156741 = ends4_72320; ({ const Value t156742[] = {listed({Value(X_72328), Value(Y_72329)})}; invoke(t156741, NM(2), SITE(105658), t156742, uint32_t(1)); }); });
if (truthy(d_72327)) {
for (Walk t156743(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t156743.next();) { Value e_72330 = t156743.now();
(void)f11702(X_72328, (Y_72329 - 0.05), Value(({ double t156746 = (num(a2_72324) * 0.7); (t156746 + (num(e_72330) * (0.55 + (0.2 * num(({ const Value t156744 = T5_72314; ({ const Value t156745[] = {lengthOf(ends4_72320, SITE(105659))}; invoke(t156744, NM(158), SITE(105660), t156745, uint32_t(1)); }); })))))); })), (L3_72325 * 0.56), (t_72326 * 0.46), (d_72327 - 1.0), P15_72315, bark2_72318, T5_72314, ends4_72320);
}
}
return undefined;
}
// function 74797
Value w11722(const Call& c) { (void)c;   const Value K_72403 = c.fn->held_()[0]; const Value i_72404 = c.fn->held_()[1];   
{ double j_72407 = 0.0;
for (; (j_72407 < 3.0); (j_72407 = (j_72407 + 1.0))) {
(void)({ const Value t157015 = K_72403; ({ const Value t157016[] = {TX(8099), Value(({ double t157017 = (num(get(i_72404, NM(78), SITE(105849))) - 3.0); (t157017 + (j_72407 * 2.8)); })), Value((num(get(i_72404, NM(139), SITE(105850))) - 1.0)), made(SHAPE(1793), {Value((truthy(double(i32(j_72407) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t157018 = get(K_72403, NM(154), SITE(105851)); add(t157018, Value(j_72407)); })})}; invoke(t157015, NM(1087), SITE(105852), t157016, uint32_t(4)); }); });
} }
return undefined;
}
// function 76082
Value w11834(const Call& c) { Globals& G = *now_; (void)c;   const Value r_72957 = c.fn->held_()[0]; const Value S37_72954 = c.fn->held_()[1]; const Value P15_72955 = c.fn->held_()[2]; const Value mat5_72956 = c.fn->held_()[3];   
{ double e_72958 = 0.0;
for (; (e_72958 < 5.0); (e_72958 = (e_72958 + 1.0))) {
{
double x_72959 = ((-1.8) + (e_72958 * 0.86)); double n3_72960 = (3.0 + double(i32((num(({ const Value t158765[] = {Value((20.0 + e_72958))}; call(r_72957, undefined, t158765, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value q2_72961 = ({ Value t158767 = G.PLASTIC_2476; element(t158767, Jmod(double(i32(num(({ double t158766 = (e_72958 * 2.0); add(Value(t158766), get(S37_72954, NM(141), SITE(107017))); }))) & i32(7.0)), 6.0)); });
{ double k_72962 = 0.0;
for (; (k_72962 < n3_72960); (k_72962 = (k_72962 + 1.0))) {
(void)({ const Value t158769 = P15_72955; ({ const Value t158770[] = {listed({listed({Value((x_72959 - 0.3)), Value((k_72962 * 0.16))}), listed({Value((x_72959 - 0.4)), Value(((k_72962 * 0.16) + 0.24))}), listed({Value((x_72959 + 0.4)), Value(((k_72962 * 0.16) + 0.24))}), listed({Value((x_72959 + 0.3)), Value((k_72962 * 0.16))})}), ({ const Value t158771[] = {(truthy(double(i32(k_72962) & i32(1.0))) ? ({ const Value t158772 = q2_72961; ({ const Value t158773[] = {Value(function(w11835, "", 1, {}, 2))}; invoke(t158772, NM(16), SITE(107018), t158773, uint32_t(1)); }); }) : q2_72961)}; call(mat5_72956, undefined, t158771, uint32_t(1)); })}; invoke(t158769, NM(275), SITE(107019), t158770, uint32_t(2)); }); });
} }
}
} }
{ double e_72964 = 0.0;
for (; (e_72964 < 3.0); (e_72964 = (e_72964 + 1.0))) {
{
double x_72965 = (2.4 + (e_72964 * 0.1)); double y_72966 = (e_72964 * 0.44);
(void)({ const Value t158775 = P15_72955; ({ const Value t158776[] = {listed({listed({Value((x_72965 - 0.16)), Value(y_72966)}), listed({Value((x_72965 - 0.17)), Value((y_72966 + 0.34))}), listed({Value((x_72965 - 0.06)), Value((y_72966 + 0.42))}), listed({Value((x_72965 + 0.14)), Value((y_72966 + 0.42))}), listed({Value((x_72965 + 0.17)), Value((y_72966 + 0.34))}), listed({Value((x_72965 + 0.17)), Value(y_72966)})}), ({ const Value t158777[] = {listed({Value(230.0), Value(188.0), Value(62.0)})}; call(mat5_72956, undefined, t158777, uint32_t(1)); })}; invoke(t158775, NM(275), SITE(107020), t158776, uint32_t(2)); }); });
}
} }
(void)({ const Value t158778 = P15_72955; ({ const Value t158779[] = {listed({listed({listed({Value((-2.2)), Value(1.9)}), listed({Value(2.6), Value(2.0)})})}), get(S37_72954, NM(269), SITE(107021)), Value(1.0)}; invoke(t158778, NM(276), SITE(107022), t158779, uint32_t(3)); }); });
(void)f2826(S37_72954, 0.2, 1.95, 4.0, 8.0, G.PLASTIC_2476, 0.34);
return undefined;
}
// function 76252
Value w11859(const Call& c) { (void)c;   const Value P15_73044 = c.fn->held_()[0]; const Value mat5_73045 = c.fn->held_()[1]; const Value S37_73043 = c.fn->held_()[2];   
(void)({ const Value t159055 = P15_73044; ({ const Value t159056[] = {Value((-1.7)), Value(0.7), Value(3.4), Value(0.06), ({ const Value t159057[] = {listed({Value(123.0), Value(144.0), Value(95.0)})}; call(mat5_73045, undefined, t159057, uint32_t(1)); }), Value(false)}; invoke(t159055, NM(113), SITE(107195), t159056, uint32_t(6)); }); });
{ double e_73047 = 0.0;
for (; (e_73047 < 8.0); (e_73047 = (e_73047 + 1.0))) {
{
double x_73048 = ((-1.45) + (e_73047 * 0.41)); Value q2_73049 = ({ Value t159060 = listed({listed({Value(176.0), Value(186.0), Value(192.0)}), listed({Value(206.0), Value(122.0), Value(96.0)}), listed({Value(146.0), Value(160.0), Value(172.0)})}); element(t159060, Jmod(num(({ double t159059 = e_73047; add(Value(t159059), get(S37_73043, NM(141), SITE(107196))); })), 3.0)); });
(void)({ const Value t159061 = P15_73044; ({ const Value t159062[] = {listed({listed({Value((x_73048 - 0.19)), Value(0.82)}), listed({Value((x_73048 - 0.05)), Value(0.92)}), listed({Value((x_73048 + 0.12)), Value(0.84)}), listed({Value((x_73048 + 0.2)), Value(0.92)}), listed({Value((x_73048 + 0.2)), Value(0.76)}), listed({Value((x_73048 + 0.12)), Value(0.8)}), listed({Value((x_73048 - 0.05)), Value(0.75)})}), ({ const Value t159063[] = {q2_73049}; call(mat5_73045, undefined, t159063, uint32_t(1)); })}; invoke(t159061, NM(275), SITE(107197), t159062, uint32_t(2)); }); });
}
} }
(void)f2826(S37_73043, 0.0, 1.9, 3.0, 5.0, listed({listed({Value(196.0), Value(170.0), Value(128.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})}), 0.4);
return undefined;
}
// chir 76807
Value w11927(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73373 = c[0]; 
double b_73374 = (0.05 * (num(({ const Value t159749[] = {s2_73373, Value(1.0)}; call(G.hash_260, undefined, t159749, uint32_t(2)); })) - 0.5)); double top3_73375 = 0.97; double low9_73376 = (0.52 + (0.1 * num(({ const Value t159750[] = {s2_73373, Value(2.0)}; call(G.hash_260, undefined, t159750, uint32_t(2)); })))); Value bark2_73377 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((b_73374 - 0.006)), Value(0.93)}), listed({Value((b_73374 + 0.006)), Value(0.93)}), listed({Value(0.017), Value(0.0)})}); Value m3_73378 = listed({bark2_73377}); double n3_73379 = (9.0 + double(i32((num(({ const Value t159751[] = {s2_73373, Value(3.0)}; call(G.hash_260, undefined, t159751, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_73381 = 0.0;
for (; (i_73381 < n3_73379); (i_73381 = (i_73381 + 1.0))) {
{
double u_73382 = ((i_73381 + 0.5) / n3_73379); Value y_73383 = ({ const Value t159753[] = {Value((low9_73376 + 0.02)), Value((top3_73375 - 0.07)), Value(u_73382)}; call(G.mix3_257, undefined, t159753, uint32_t(3)); }); double d_73384 = (truthy(double(i32(i_73381) & i32(1.0))) ? 1.0 : (-1.0)); double r_73385 = ((0.05 + (0.125 * std::sin((M_PI * Jmin(1.0, (0.2 + (u_73382 * 0.85))))))) * (0.75 + (0.5 * num(({ const Value t159754[] = {s2_73373, Value(i_73381), Value(4.0)}; call(G.hash_260, undefined, t159754, uint32_t(3)); }))))); double x_73386 = ((b_73374 * num(y_73383)) + (d_73384 * r_73385));
(void)({ const Value t159755 = m3_73378; ({ const Value t159756[] = {({ const Value t159757[] = {Value((b_73374 * num(y_73383))), Value((num(y_73383) - 0.035)), Value(x_73386), y_73383, Value(0.006), Value(0.004)}; call(G.stick3_2524, undefined, t159757, uint32_t(6)); })}; invoke(t159755, NM(2), SITE(107549), t159756, uint32_t(1)); }); });
(void)({ const Value t159758 = m3_73378; ({ const Value t159759[] = {({ const Value t159760[] = {Value(({ double t159761 = (num(s2_73373) * 7.0); (t159761 + i_73381); })), Value(x_73386), add(y_73383, Value(0.012)), Value((0.07 + (0.022 * num(({ const Value t159762[] = {s2_73373, Value(i_73381), Value(5.0)}; call(G.hash_260, undefined, t159762, uint32_t(3)); }))))), Value((0.043 + (0.012 * num(({ const Value t159763[] = {s2_73373, Value(i_73381), Value(6.0)}; call(G.hash_260, undefined, t159763, uint32_t(3)); }))))), Value(9.0), Value(0.34)}; call(G.blob2_2527, undefined, t159760, uint32_t(7)); })}; invoke(t159758, NM(2), SITE(107550), t159759, uint32_t(1)); }); });
}
} }
(void)({ const Value t159764 = m3_73378; ({ const Value t159765[] = {({ const Value t159766[] = {Value((num(s2_73373) * 3.0)), Value(b_73374), Value((top3_73375 - 0.04)), Value(0.075), Value(0.05), Value(9.0), Value(0.32)}; call(G.blob2_2527, undefined, t159766, uint32_t(7)); })}; invoke(t159764, NM(2), SITE(107551), t159765, uint32_t(1)); }); });
Value g_73380 = ({ const Value t159767[] = {m3_73378}; call(G.many3_2523, undefined, t159767, uint32_t(1)); });
(void)({ const Value t159768 = bark2_73377; set(g_73380, NM(230), t159768, SITE(107552)); t159768; });
(void)({ const double t159769 = 12.0; set(g_73380, NM(1459), Value(t159769), SITE(107553)); t159769; });
(void)({ const Value t159770 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value((b_73374 - 0.008)), Value(low9_73376)}), listed({Value((-0.13)), Value((low9_73376 + 0.06))}), listed({Value((-0.17)), Value(0.74)}), listed({Value((-0.1)), Value(0.92)}), listed({Value(b_73374), Value(1.0)}), listed({Value(0.12), Value(0.9)}), listed({Value(0.17), Value(0.72)}), listed({Value(0.11), Value((low9_73376 + 0.05))}), listed({Value((b_73374 + 0.008)), Value(low9_73376)}), listed({Value(0.014), Value(0.0)})}); set(g_73380, NM(363), t159770, SITE(107554)); t159770; });
return g_73380;
}
// function 78093
Value w12004(const Call& c) { (void)c;     Value a2_73924 = c[0]; 
return listed({listed({a2_73924, Value(14.9)}), listed({a2_73924, Value(15.6)})});
}
// function 78145
Value w12008(const Call& c) { (void)c;   const double a2_73952 = num(c.fn->held_()[0]); const double w_73955 = num(c.fn->held_()[1]); const double h4_73954 = num(c.fn->held_()[2]); const Value n3_73961 = c.fn->held_()[3];  Value __73962 = c[0]; Value e_73963 = c[1]; 
return listed({listed({Value((a2_73952 + (w_73955 * 0.08))), Value(((h4_73954 * num(add(e_73963, Value(1.0)))) / num(n3_73961)))}), listed({Value((a2_73952 + (w_73955 * 0.92))), Value(((h4_73954 * num(add(e_73963, Value(1.0)))) / num(n3_73961)))})});
}
// dragonboat 80866
Value w12187(const Call& c) { Globals& G = *now_; (void)c;     Value K_75391 = c[0]; Value q2_75392 = c[1]; Value T5_75393 = c[2]; 
Value river4_75394 = ({ const Value t165614 = ({ Value t165611; t165611 = ({ const Value t165613 = get(({ Value t165612 = get(K_75391, NM(400), SITE(111291)); element(t165612, get(K_75391, NM(401), SITE(111292))); }), NM(448), SITE(111293)); if (t165613.none()) goto L165610; get(t165613, NM(449), SITE(111294)); }); L165610: t165611; }); truthy(t165614) ? t165614 : Value(0.0); }); Value z_75395 = get(q2_75392, NM(139), SITE(111295)); double dir_75396 = (less(({ const Value t165615 = T5_75393; ({ const Value t165616[] = {Value(1.0)}; invoke(t165615, NM(158), SITE(111296), t165616, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_75397 = (Jmod((Jmod(({ double t165619 = (num(get(K_75391, NM(154), SITE(111297))) * 3.4); (t165619 + (num(({ const Value t165617 = T5_75393; ({ const Value t165618[] = {Value(2.0)}; invoke(t165617, NM(158), SITE(111298), t165618, uint32_t(1)); }); })) * 200.0)); }), 128.0) + 128.0), 128.0) - 64.0); double m3_75398 = ({ Value t165620 = get(K_75391, NM(202), SITE(111299)); (num(t165620) / num(add(z_75395, get(K_75391, NM(314), SITE(111300))))); }); Value P15_75399 = ({ const Value t165621[] = {K_75391, ({ const Value t165622 = K_75391; ({ const Value t165623[] = {add(get(q2_75392, NM(78), SITE(111301)), Value((dir_75396 * u_75397))), z_75395}; invoke(t165622, NM(323), SITE(111302), t165623, uint32_t(2)); }); }), ({ const Value t165624 = K_75391; ({ const Value t165625[] = {river4_75394, z_75395}; invoke(t165624, NM(324), SITE(111303), t165625, uint32_t(2)); }); }), Value(m3_75398), get(T5_75393, NM(269), SITE(111304)), Value(dir_75396)}; call(G.pen5_2513, undefined, t165621, uint32_t(6)); }); Value f3_75400 = get(T5_75393, NM(182), SITE(111305)); double b_75401 = (num(get(K_75391, NM(154), SITE(111306))) * 5.4); const Value t165626 = K_75391; needObject(t165626); Value c2_75402 = get(t165626, NM(160), SITE(111307)); Value a2_75403 = get(c2_75402, NM(30), SITE(111308));
(void)({ const double t165628 = (num(a2_75403) * num(({ const Value t165627[] = {Value(std::fabs(u_75397)), Value(64.0), Value(54.0)}; call(G.ease_259, undefined, t165627, uint32_t(3)); }))); set(c2_75402, NM(30), Value(t165628), SITE(111309)); t165628; });
(void)({ const double t165629 = 0.9; set(c2_75402, NM(183), Value(t165629), SITE(111310)); t165629; });
(void)({ const Value t165630[] = {K_75391, ({ const Value t165631 = P15_75399; ({ const Value t165632[] = {Value(0.0)}; invoke(t165631, NM(114), SITE(111311), t165632, uint32_t(1)); }); }), ({ const Value t165633 = P15_75399; ({ const Value t165634[] = {Value(0.0)}; invoke(t165633, NM(271), SITE(111312), t165634, uint32_t(1)); }); }), Value((19.0 * m3_75398)), Value((0.8 * m3_75398))}; call(G.mirrorOf_2566, undefined, t165630, uint32_t(5)); });
(void)({ const Value t165635 = P15_75399; ({ const Value t165636[] = {listed({listed({Value((-9.4)), Value(1.6)}), listed({Value((-8.6)), Value(0.0), Value((-6.0)), Value((-0.05))}), listed({Value(6.6), Value((-0.05))}), listed({Value(9.0), Value(0.1), Value(9.6), Value(1.4)}), listed({Value(7.0), Value(0.7)}), listed({Value((-7.0)), Value(0.6)}), listed({Value((-9.4)), Value(1.6)})}), ({ const Value t165637[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; call(f3_75400, undefined, t165637, uint32_t(1)); })}; invoke(t165635, NM(513), SITE(111313), t165636, uint32_t(2)); }); });
(void)({ const Value t165638 = P15_75399; ({ const Value t165639[] = {listed({listed({listed({Value((-8.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)})})}), ({ const Value t165640[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_75400, undefined, t165640, uint32_t(1)); }), Value(1.2)}; invoke(t165638, NM(276), SITE(111314), t165639, uint32_t(3)); }); });
(void)({ const Value t165641 = P15_75399; ({ const Value t165642[] = {listed({listed({Value(9.2), Value(0.9)}), listed({Value(9.6), Value(2.2), Value(10.6), Value(2.1)}), listed({Value(11.4), Value(2.0), Value(11.5), Value(1.5)}), listed({Value(10.6), Value(1.4)}), listed({Value(10.0), Value(0.8)})}), ({ const Value t165643[] = {listed({Value(112.0), Value(143.0), Value(96.0)})}; call(f3_75400, undefined, t165643, uint32_t(1)); })}; invoke(t165641, NM(513), SITE(111315), t165642, uint32_t(2)); }); });
(void)({ const Value t165644 = P15_75399; ({ const Value t165645[] = {listed({listed({listed({Value(9.7), Value(2.0)}), listed({Value(9.0), Value(2.7)})}), listed({listed({Value(10.0), Value(2.1)}), listed({Value(9.6), Value(2.9)})})}), ({ const Value t165646[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_75400, undefined, t165646, uint32_t(1)); }), Value(1.4)}; invoke(t165644, NM(276), SITE(111316), t165645, uint32_t(3)); }); });
(void)({ const Value t165647 = P15_75399; ({ const Value t165648[] = {Value(10.6), Value(1.8), Value(0.13), ({ const Value t165649[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_75400, undefined, t165649, uint32_t(1)); }), Value(false)}; invoke(t165647, NM(262), SITE(111317), t165648, uint32_t(5)); }); });
{ double e_75404 = 0.0;
for (; (e_75404 < 9.0); (e_75404 = (e_75404 + 1.0))) {
{
double x_75405 = ((-6.4) + (e_75404 * 1.45)); double s2_75406 = (std::sin(b_75401) * 0.3);
(void)({ const Value t165651 = P15_75399; ({ const Value t165652[] = {listed({listed({Value((x_75405 - 0.2)), Value(0.5)}), listed({Value(((x_75405 - 0.08) + (s2_75406 * 0.5))), Value(1.24)}), listed({Value(((x_75405 + 0.22) + (s2_75406 * 0.5))), Value(1.24)}), listed({Value((x_75405 + 0.22)), Value(0.5)})}), ({ const Value t165653[] = {(truthy(double(i32(e_75404) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(210.0)}) : listed({Value(206.0), Value(84.0), Value(60.0)}))}; call(f3_75400, undefined, t165653, uint32_t(1)); }), Value(false)}; invoke(t165651, NM(275), SITE(111318), t165652, uint32_t(3)); }); });
(void)({ const Value t165654 = P15_75399; ({ const Value t165655[] = {Value(((x_75405 + 0.1) + (s2_75406 * 0.6))), Value(1.42), Value(0.13), ({ const Value t165656[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_75400, undefined, t165656, uint32_t(1)); }), Value(false)}; invoke(t165654, NM(262), SITE(111319), t165655, uint32_t(5)); }); });
(void)({ const Value t165657 = P15_75399; ({ const Value t165658[] = {listed({listed({listed({Value(((x_75405 + 0.2) + (s2_75406 * 0.5))), Value(1.1)}), listed({Value(((x_75405 + 0.5) + (s2_75406 * 1.6))), Value(((-0.15) + (0.3 * Jmax(0.0, (-std::cos(b_75401))))))})})}), get(T5_75393, NM(269), SITE(111320)), Value(1.0)}; invoke(t165657, NM(276), SITE(111321), t165658, uint32_t(3)); }); });
}
} }
(void)({ const Value t165659 = a2_75403; set(c2_75402, NM(30), t165659, SITE(111322)); t165659; });
return undefined;
}
// function 81441
Value w12217(const Call& c) { (void)c;   const Value r_75541 = c.fn->held_()[0];  Value a2_75550 = c[0]; 
return ({ const Value t165842[] = {add(a2_75550, Value(20.0))}; call(r_75541, undefined, t165842, uint32_t(1)); });
}
// ksar 81713
Value w12244(const Call& c) { Globals& G = *now_; (void)c;     Value K_75739 = c[0]; Value i_75740 = c[1]; Value T5_75741 = c[2]; 
const Value t166464 = T5_75741; needObject(t166464); Value r_75742 = get(t166464, NM(158), SITE(111754)); Value P15_75743 = ({ const Value t166465[] = {K_75739, T5_75741, ({ const Value t166466[] = {T5_75741}; call(G.flip_2630, undefined, t166466, uint32_t(1)); }), Value(2.0)}; call(G.P02_2627, undefined, t166465, uint32_t(4)); }); Value base10_75744 = ({ Value t166468 = G.MUD_2644; element(t166468, double(i32((num(({ const Value t166467[] = {Value(2.0)}; call(r_75742, undefined, t166467, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); bool big3_75745 = less(get(T5_75741, NM(265), SITE(111755)), Value(2.4), 1);
for (Walk t166469(listed({Value((-38.0)), Value((-31.0)), Value(34.0), Value(41.0)})); t166469.next();) { Value a2_75746 = t166469.now();
(void)({ Value t166472 = ({ Value t166470 = get(i_75740, NM(78), SITE(111756)); add(t166470, Value((num(get(P15_75743, NM(145), SITE(111757))) * num(a2_75746)))); }); Value t166473 = add(get(i_75740, NM(139), SITE(111758)), Value(2.0)); double t166474 = (9.0 + (3.0 * num(({ const Value t166471[] = {add(a2_75746, Value(70.0))}; call(r_75742, undefined, t166471, uint32_t(1)); })))); double t166475 = double(i32(num(a2_75746)) & i32(7.0)); f2757(K_75739, TX(8249), t166472, t166473, Value(t166474), Value(t166475), get(T5_75741, NM(270), SITE(111759)), undefined, undefined); });
}
{ Box* y_75747 = box(Value(3.0));
for (bool t166476 = false;; t166476 = true) { if (t166476) { y_75747 = box(y_75747->v); (y_75747->v = Value((num(y_75747->v) - 1.0)));
 } if (!less(y_75747->v, Value(0.0), 3)) break;
{ Box* e_75748 = box(Value(0.0));
for (bool t166477 = false;; t166477 = true) { if (t166477) { e_75748 = box(e_75748->v); (e_75748->v = Value((num(e_75748->v) + 1.0)));
 } if (!({ Value t166478 = e_75748->v; less(t166478, Value((9.0 - num(y_75747->v))), 0); })) break;
{
double a2_75750 = ({ double t166481 = ({ double t166480 = ({ Value t166479 = e_75748->v; (num(t166479) - ((8.0 - num(y_75747->v)) / 2.0)); }); (t166480 * (7.4 - (0.3 * num(y_75747->v)))); }); (t166481 + (1.4 * num(f12245(1.0, i_75740, y_75747, e_75748)))); }); double w_75751 = (5.0 + (3.0 * num(f12245(2.0, i_75740, y_75747, e_75748)))); double b_75752 = (num(y_75747->v) * 3.0); bool tower6_75753 = less(f12245(3.0, i_75740, y_75747, e_75748), Value(0.3), 0); double h4_75754 = (tower6_75753 ? (9.0 + (4.0 * num(f12245(4.0, i_75740, y_75747, e_75748)))) : (4.6 + (3.0 * num(f12245(4.0, i_75740, y_75747, e_75748))))); Value col_75755 = ({ const Value t166482 = T5_75741; ({ const Value t166483[] = {({ const Value t166484 = K_75739; ({ const Value t166485[] = {base10_75744, listed({Value(232.0), Value(180.0), Value(130.0)}), Value((0.3 * num(f12245(5.0, i_75740, y_75747, e_75748))))}; invoke(t166484, NM(264), SITE(111760), t166485, uint32_t(3)); }); })}; invoke(t166482, NM(270), SITE(111761), t166483, uint32_t(1)); }); }); double ww_75756 = (tower6_75753 ? 4.4 : w_75751); double t_75757 = (ww_75756 * 0.1);
(void)({ const Value t166486 = P15_75743; ({ const Value t166487[] = {listed({listed({Value(((a2_75750 - (ww_75756 / 2.0)) - t_75757)), Value((b_75752 - 1.0))}), listed({Value(((a2_75750 - (ww_75756 / 2.0)) + t_75757)), Value((b_75752 + h4_75754))}), listed({Value(((a2_75750 + (ww_75756 / 2.0)) - t_75757)), Value((b_75752 + h4_75754))}), listed({Value(((a2_75750 + (ww_75756 / 2.0)) + t_75757)), Value((b_75752 - 1.0))})}), col_75755}; invoke(t166486, NM(275), SITE(111762), t166487, uint32_t(2)); }); });
if (tower6_75753) {
{
for (Walk t166488(listed({Value((-1.0)), Value(1.0)})); t166488.next();) { Value d_75759 = t166488.now();
(void)({ const Value t166489 = P15_75743; ({ const Value t166490[] = {listed({listed({Value((a2_75750 + (num(d_75759) * ((ww_75756 / 2.0) - t_75757)))), Value((b_75752 + h4_75754))}), listed({Value((a2_75750 + (num(d_75759) * ((ww_75756 / 2.0) - t_75757)))), Value(((b_75752 + h4_75754) + 1.3))}), listed({Value((a2_75750 + (num(d_75759) * (((ww_75756 / 2.0) - t_75757) - 0.5)))), Value(((b_75752 + h4_75754) + 0.9))}), listed({Value((a2_75750 + (num(d_75759) * (((ww_75756 / 2.0) - t_75757) - 0.9)))), Value((b_75752 + h4_75754))})}), col_75755}; invoke(t166489, NM(275), SITE(111763), t166490, uint32_t(2)); }); });
}
if (big3_75745) {
{
Value l_75760 = Value(array());
{ double k_75761 = 0.0;
for (; (k_75761 < 4.0); (k_75761 = (k_75761 + 1.0))) {
(void)({ const Value t166492 = l_75760; ({ const Value t166493[] = {listed({listed({Value(((a2_75750 - (ww_75756 * 0.28)) + ((k_75761 * ww_75756) * 0.19))), Value(((b_75752 + h4_75754) - 1.0))}), listed({Value(((a2_75750 - (ww_75756 * 0.28)) + ((k_75761 * ww_75756) * 0.19))), Value(((b_75752 + h4_75754) - 2.4))})})}; invoke(t166492, NM(2), SITE(111764), t166493, uint32_t(1)); }); });
} }
(void)({ const Value t166494 = P15_75743; ({ const Value t166495[] = {l_75760, ({ const Value t166496[] = {K_75739, Value(0.34)}; call(G.shade6_2629, undefined, t166496, uint32_t(2)); }), Value(Jmax(1.0, (0.22 * num(get(T5_75741, NM(265), SITE(111765))))))}; invoke(t166494, NM(276), SITE(111766), t166495, uint32_t(3)); }); });
(void)({ const Value t166497 = P15_75743; ({ const Value t166498[] = {listed({listed({listed({Value((a2_75750 - (ww_75756 * 0.36))), Value(((b_75752 + h4_75754) - 0.5))}), listed({Value((a2_75750 + (ww_75756 * 0.36))), Value(((b_75752 + h4_75754) - 0.5))})}), listed({listed({Value((a2_75750 - (ww_75756 * 0.36))), Value(((b_75752 + h4_75754) - 2.9))}), listed({Value((a2_75750 + (ww_75756 * 0.36))), Value(((b_75752 + h4_75754) - 2.9))})})}), ({ const Value t166499[] = {K_75739, Value(0.22)}; call(G.shade6_2629, undefined, t166499, uint32_t(2)); }), Value(0.8)}; invoke(t166497, NM(276), SITE(111767), t166498, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t166500 = P15_75743; ({ const Value t166501[] = {Value((a2_75750 - 0.3)), Value((b_75752 + (h4_75754 * 0.5))), Value(0.6), Value(0.8), ({ const Value t166502[] = {K_75739, f12245(6.0, i_75740, y_75747, e_75748), G.OIL_2626}; call(G.pane3_2512, undefined, t166502, uint32_t(3)); })}; invoke(t166500, NM(113), SITE(111768), t166501, uint32_t(5)); }); });
if (less(f12245(7.0, i_75740, y_75747, e_75748), Value(0.5), 0)) {
(void)({ const Value t166503 = P15_75743; ({ const Value t166504[] = {Value((a2_75750 + (ww_75756 * 0.2))), Value((b_75752 + (h4_75754 * 0.62))), Value(0.5), Value(0.6), ({ const Value t166505[] = {K_75739, f12245(8.0, i_75740, y_75747, e_75748), G.OIL_2626}; call(G.pane3_2512, undefined, t166505, uint32_t(3)); })}; invoke(t166503, NM(113), SITE(111769), t166504, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t166506 = P15_75743; ({ const Value t166507[] = {listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value((-36.6)), Value(2.6)}), listed({Value(36.6), Value(2.6)}), listed({Value(37.0), Value((-1.0))})}), ({ const Value t166508 = T5_75741; ({ const Value t166509[] = {base10_75744}; invoke(t166508, NM(270), SITE(111770), t166509, uint32_t(1)); }); })}; invoke(t166506, NM(275), SITE(111771), t166507, uint32_t(2)); }); });
(void)({ const Value t166510 = P15_75743; ({ const Value t166511[] = {listed({listed({Value((-1.4)), Value((-1.0))}), listed({Value((-1.4)), Value(1.2)}), listed({Value((-1.8)), Value(2.4), Value(0.0), Value(2.7)}), listed({Value(1.8), Value(2.4), Value(1.4), Value(1.2)}), listed({Value(1.4), Value((-1.0))})}), ({ const Value t166512[] = {K_75739, Value(0.55)}; call(G.shade6_2629, undefined, t166512, uint32_t(2)); })}; invoke(t166510, NM(513), SITE(111772), t166511, uint32_t(2)); }); });
if (less(get(get(K_75739, NM(192), SITE(111773)), NM(224), SITE(111774)), Value(0.01), 1)) {
(void)({ const Value t166513[] = {K_75739, P15_75743, listed({listed({Value((-2.2)), Value(2.2)}), listed({Value(2.2), Value(2.2)})}), G.OIL_2626, Value(1.0), Value(2.6)}; call(G.lampRow_2569, undefined, t166513, uint32_t(6)); });
}
return undefined;
}
// function 82181
Value w12291(const Call& c) { (void)c;   const double n3_76084 = num(c.fn->held_()[0]); const Value K_76078 = c.fn->held_()[1]; const Value q2_76079 = c.fn->held_()[2]; const double dir_76081 = num(c.fn->held_()[3]); const Value u_76082 = c.fn->held_()[4];   
{ double j_76085 = 0.0;
for (; (j_76085 < n3_76084); (j_76085 = (j_76085 + 1.0))) {
(void)({ const Value t167572 = K_76078; ({ const Value t167573[] = {((j_76085 == (n3_76084 - 1.0)) ? TX(1909) : TX(1488)), ({ Value t167574 = get(q2_76079, NM(78), SITE(112403)); add(t167574, Value((dir_76081 * (num(u_76082) - (j_76085 * 2.7))))); }), ({ Value t167575 = get(q2_76079, NM(139), SITE(112404)); add(t167575, Value((Jmod(j_76085, 3.0) * 0.9))); }), made(SHAPE(1860), {Value(dir_76081), Value(({ double t167576 = (num(u_76082) * 1.6); (t167576 + j_76085); })), ({ Value t167577 = get(K_76078, NM(154), SITE(112405)); add(t167577, Value(j_76085)); }), TX(7575), Value(double(i32(j_76085) & i32(3.0)))})}; invoke(t167572, NM(1087), SITE(112406), t167573, uint32_t(4)); }); });
} }
(void)({ Value t167579 = ({ Value t167578 = get(q2_76079, NM(78), SITE(112407)); add(t167578, Value((dir_76081 * num(add(u_76082, Value(3.0)))))); }); Value t167580 = get(q2_76079, NM(139), SITE(112408)); Value t167581 = get(q2_76079, NM(141), SITE(112409)); f3031(K_76078, t167579, t167580, t167581, dir_76081, Value((num(u_76082) * 4.2))); });
(void)({ Value t167583 = ({ Value t167582 = get(q2_76079, NM(78), SITE(112410)); add(t167582, Value((dir_76081 * ((num(u_76082) - (n3_76084 * 2.7)) - 0.6)))); }); double t167584 = (num(get(q2_76079, NM(139), SITE(112411))) - 0.3); Value t167585 = add(get(q2_76079, NM(141), SITE(112412)), Value(1.0)); f3031(K_76078, t167583, Value(t167584), t167585, dir_76081, Value(((num(u_76082) * 4.2) + 1.0))); });
return undefined;
}
// capeGreen 82457
Value w12335(const Call& c) { Globals& G = *now_; (void)c;     Value d_76356 = c[0]; 
return Value(({ Value t168131 = ({ const Value t168129[] = {d_76356, Value(110.0), Value(165.0)}; call(G.ease_259, undefined, t168129, uint32_t(3)); }); (num(t168131) * (1.0 - num(({ const Value t168130[] = {d_76356, Value(285.0), Value(330.0)}; call(G.ease_259, undefined, t168130, uint32_t(3)); })))); }));
}
// fruit 83762
Value w12392(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76445 = c[0]; 
const Value t168266 = S37_76445; needObject(t168266); Value P15_76446 = get(t168266, NM(794), SITE(112812)); Value mat5_76447 = get(t168266, NM(270), SITE(112813)); Value r_76448 = get(t168266, NM(158), SITE(112814));
if (less(({ const Value t168267[] = {Value(1.0)}; call(r_76448, undefined, t168267, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t168268[] = {S37_76445, Value(0.0), ({ const Value t168269 = S37_76445; ({ const Value t168270[] = {G.CLOTHS_2477, Value(2.0)}; invoke(t168269, NM(1063), SITE(112815), t168270, uint32_t(2)); }); }), made(SHAPE(1826), {(less(({ const Value t168271[] = {Value(3.0)}; call(r_76448, undefined, t168271, uint32_t(1)); }), Value(0.5), 0) ? G.WHITE12_2474 : ({ 0.0; undefined; }))})}; call(G.sunshade_6803, undefined, t168268, uint32_t(4)); });
} else {
(void)({ const Value t168272[] = {S37_76445, Value(0.0), Value(3.8), Value(2.1), ({ const Value t168273 = S37_76445; ({ const Value t168274[] = {listed({listed({Value(62.0), Value(118.0), Value(170.0)}), listed({Value(206.0), Value(90.0), Value(60.0)}), listed({Value(232.0), Value(224.0), Value(204.0)})}), Value(2.0)}; invoke(t168273, NM(1063), SITE(112816), t168274, uint32_t(2)); }); })}; call(G.tarp_6802, undefined, t168272, uint32_t(5)); });
}
(void)({ const Value t168275[] = {S37_76445, Value(0.0), Value(3.4), Value(0.5)}; call(G.board5_2482, undefined, t168275, uint32_t(4)); });
(void)({ const Value t168276 = S37_76445; ({ const Value t168277[] = {Value(function(w12393, "", 0, {S37_76445, r_76448}, 2))}; invoke(t168276, NM(585), SITE(112817), t168277, uint32_t(1)); }); });
(void)({ const Value t168278[] = {S37_76445, Value(0.4)}; call(G.seller2_2695, undefined, t168278, uint32_t(2)); });
(void)({ const Value t168279[] = {S37_76445, listed({Value((-2.2)), Value(1.8)})}; call(G.buyers2_2696, undefined, t168279, uint32_t(2)); });
(void)({ const Value t168280 = S37_76445; ({ const Value t168281[] = {Value(0.0), Value(1.95)}; invoke(t168280, NM(1584), SITE(112818), t168281, uint32_t(2)); }); });
return undefined;
}
// kinds 84030
Value w12431(const Call& c) { Globals& G = *now_; (void)c;     Value R5_76564 = c[0]; 
return ({ Value t168639 = G.POOL_2708; element(t168639, (equal(get(R5_76564, NM(122), SITE(113043)), TX(40)) ? TX(2) : ({ const Value t168638 = get(R5_76564, NM(122), SITE(113041)); truthy(t168638) ? t168638 : (equal(get(R5_76564, NM(65), SITE(113042)), TX(8282)) ? TX(61) : TX(2)); }))); });
}
// tree2 84052
Value w12438(const Call& c) { Globals& G = *now_; (void)c;     Value K_76580 = c[0]; Value X_76581 = c[1]; Value m3_76582 = c[2]; Value i_76583 = c[3]; 
Value P15_76584 = ({ const Value t168668[] = {K_76580, ({ const Value t168669 = K_76580; ({ const Value t168670[] = {X_76581, Value(60.0)}; invoke(t168669, NM(323), SITE(113053), t168670, uint32_t(2)); }); }), add(({ const Value t168671 = K_76580; ({ const Value t168672[] = {({ const Value t168673 = get(K_76580, NM(150), SITE(113054)); ({ const Value t168674[] = {X_76581}; invoke(t168673, NM(42), SITE(113055), t168674, uint32_t(1)); }); }), Value(60.0)}; invoke(t168671, NM(324), SITE(113056), t168672, uint32_t(2)); }); }), Value(1.0)), m3_76582, ({ const Value t168675 = K_76580; ({ const Value t168676[] = {get(K_76580, NM(49), SITE(113057)), Value(0.6)}; invoke(t168675, NM(263), SITE(113058), t168676, uint32_t(2)); }); })}; call(G.pen5_2513, undefined, t168668, uint32_t(5)); }); Value mat5_76585 = ({ const Value t168677[] = {K_76580}; call(G.near6_2510, undefined, t168677, uint32_t(1)); }); double s2_76586 = double(i32(num(i_76583)) & i32(255.0)); double h4_76587 = (5.4 + (2.0 * num(({ const Value t168678[] = {i_76583, Value(3.0)}; call(G.hash_260, undefined, t168678, uint32_t(2)); })))); double sw_76588 = (0.1 * std::sin(num(add(Value((num(get(K_76580, NM(154), SITE(113059))) * 0.9)), i_76583))));
(void)({ const Value t168679 = P15_76584; ({ const Value t168680[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((h4_76587 * 0.5))}), listed({Value((-0.1)), Value((h4_76587 * 0.8))})}), listed({listed({Value(0.15), Value((h4_76587 * 0.45))}), listed({Value(1.2), Value((h4_76587 * 0.8))})}), listed({listed({Value(0.1), Value((h4_76587 * 0.5))}), listed({Value((-1.3)), Value((h4_76587 * 0.85))})})}), ({ const Value t168681[] = {listed({Value(112.0), Value(98.0), Value(80.0)})}; call(mat5_76585, undefined, t168681, uint32_t(1)); }), Value((0.3 * num(m3_76582)))}; invoke(t168679, NM(276), SITE(113060), t168680, uint32_t(3)); }); });
(void)({ const Value t168682 = P15_76584; ({ const Value t168683[] = {({ const Value t168684[] = {Value(s2_76586), Value(sw_76588), Value(h4_76587), Value(3.0), Value(1.5), Value(27.0), Value(0.2)}; call(G.blob2_2527, undefined, t168684, uint32_t(7)); }), ({ const Value t168685[] = {listed({Value(96.0), Value(114.0), Value(71.0)})}; call(mat5_76585, undefined, t168685, uint32_t(1)); })}; invoke(t168682, NM(275), SITE(113061), t168683, uint32_t(2)); }); });
bool red_76589 = less(({ const Value t168686[] = {i_76583, Value(5.0)}; call(G.hash_260, undefined, t168686, uint32_t(2)); }), Value(0.5), 0);
(void)({ const Value t168687[] = {P15_76584, Value((s2_76586 + 3.0)), Value((sw_76588 - 0.2)), Value((h4_76587 + 0.3)), Value(2.5), Value(1.0), ({ const Value t168688[] = {(red_76589 ? listed({Value(206.0), Value(84.0), Value(48.0)}) : listed({Value(113.0), Value(134.0), Value(83.0)}))}; call(mat5_76585, undefined, t168688, uint32_t(1)); }), ({ const Value t168689[] = {(red_76589 ? listed({Value(184.0), Value(68.0), Value(44.0)}) : listed({Value(106.0), Value(126.0), Value(78.0)}))}; call(mat5_76585, undefined, t168689, uint32_t(1)); })}; call(G.bloom_2526, undefined, t168687, uint32_t(8)); });
return undefined;
}
// species 84842
Value w12497(const Call& c) { (void)c;     Value r_76776 = c[0]; 
return (less(r_76776, Value(0.6), 0) ? listed({TX(8382), Value(14.0), Value(28.0)}) : (less(r_76776, Value(0.8), 0) ? listed({TX(8383), Value(10.0), Value(18.0)}) : listed({TX(8384), Value(6.0), Value(12.0)})));
}
// q2 85650
Value f12553(Value z_77005, Value x_77006, Value h4_77007, Value K_76991, Value i_76992) { 
return listed({({ const Value t169520 = K_76991; ({ const Value t169521[] = {add(get(i_76992, NM(78), SITE(113484)), x_77006), z_77005}; invoke(t169520, NM(323), SITE(113485), t169521, uint32_t(2)); }); }), ({ const Value t169522 = K_76991; ({ const Value t169523[] = {h4_77007, z_77005}; invoke(t169522, NM(324), SITE(113486), t169523, uint32_t(2)); }); })});
}
// gatorpond 87095
Value w12689(const Call& c) { Globals& G = *now_; (void)c;     Value K_78068 = c[0]; Value q2_78069 = c[1]; Value T5_78070 = c[2]; 
const Value t172828 = K_78068; needObject(t172828); Value c2_78071 = get(t172828, NM(160), SITE(115565)); Value css12_78072 = get(t172828, NM(263), SITE(115566)); Value L3_78073 = get(t172828, NM(192), SITE(115567));
(void)({ const Value t172829 = c2_78071; invoke(t172829, NM(180), SITE(115568), nullptr, uint32_t(0)); });
(void)({ const Value t172830 = c2_78071; ({ const Value t172831[] = {get(T5_78070, NM(7), SITE(115569)), get(T5_78070, NM(8), SITE(115570)), Value((11.0 * num(get(T5_78070, NM(265), SITE(115571))))), Value((1.3 * num(get(T5_78070, NM(265), SITE(115572))))), Value(0.0), Value(0.0), Value(G.TAU43_2746)}; invoke(t172830, NM(181), SITE(115573), t172831, uint32_t(7)); }); });
(void)({ const Value t172835 = ({ const Value t172832[] = {({ const Value t172833 = K_78068; ({ const Value t172834[] = {get(L3_78073, NM(303), SITE(115574)), get(L3_78073, NM(13), SITE(115575)), Value(0.3)}; invoke(t172833, NM(264), SITE(115576), t172834, uint32_t(3)); }); })}; call(css12_78072, undefined, t172832, uint32_t(1)); }); set(c2_78071, NM(27), t172835, SITE(115577)); t172835; });
(void)({ const Value t172836 = c2_78071; invoke(t172836, NM(182), SITE(115578), nullptr, uint32_t(0)); });
(void)({ const Value t172838 = ({ const Value t172837[] = {get(K_78068, NM(49), SITE(115579)), Value(0.4)}; call(css12_78072, undefined, t172837, uint32_t(2)); }); set(c2_78071, NM(179), t172838, SITE(115580)); t172838; });
(void)({ const Value t172839 = c2_78071; invoke(t172839, NM(184), SITE(115581), nullptr, uint32_t(0)); });
(void)({ const Value t172840 = K_78068; ({ const Value t172841[] = {TX(1328), Value((num(get(q2_78069, NM(78), SITE(115582))) - 5.0)), Value((num(get(q2_78069, NM(139), SITE(115583))) - 1.6)), made(SHAPE(1881), {Value(1.0), TX(8489), Value(0.9)})}; invoke(t172840, NM(1087), SITE(115584), t172841, uint32_t(4)); }); });
Value P15_78074 = ({ const Value t172842[] = {K_78068, T5_78070}; call(G.small6_2759, undefined, t172842, uint32_t(2)); });
(void)({ const Value t172843 = P15_78074; ({ const Value t172844[] = {listed({listed({listed({Value(9.0), Value((-0.6))}), listed({Value(9.0), Value(0.9)})})}), ({ const Value t172845 = T5_78070; ({ const Value t172846[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; invoke(t172845, NM(182), SITE(115585), t172846, uint32_t(1)); }); }), Value(1.4)}; invoke(t172843, NM(276), SITE(115586), t172844, uint32_t(3)); }); });
(void)({ const Value t172847 = P15_78074; ({ const Value t172848[] = {Value(8.2), Value(0.8), Value(1.6), Value(1.0), ({ const Value t172849 = T5_78070; ({ const Value t172850[] = {listed({Value(236.0), Value(236.0), Value(228.0)})}; invoke(t172849, NM(182), SITE(115587), t172850, uint32_t(1)); }); })}; invoke(t172847, NM(113), SITE(115588), t172848, uint32_t(5)); }); });
(void)({ const Value t172851 = P15_78074; ({ const Value t172852[] = {TX(8513), Value(9.0), Value(1.24), Value(0.23), ({ const Value t172853[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_78072, undefined, t172853, uint32_t(1)); })}; invoke(t172851, NM(39), SITE(115589), t172852, uint32_t(5)); }); });
(void)({ const Value t172854 = P15_78074; ({ const Value t172855[] = {TX(8514), Value(9.0), Value(0.92), Value(0.25), ({ const Value t172856[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_78072, undefined, t172856, uint32_t(1)); })}; invoke(t172854, NM(39), SITE(115590), t172855, uint32_t(5)); }); });
return undefined;
}
// body 87510
Value w12713(const Call& c) { (void)c;     Value K_78164 = c[0]; Value P15_78165 = c[1]; Value a2_78166 = c[2]; Value b_78167 = c[3]; Value c1_78168 = c[4]; Value c2_78169 = c[5]; Value t173094 = c[6]; if (t173094.undef()) t173094 = Value(1.0); Value seated_78170 = t173094; 
(void)({ const Value t173095 = P15_78165; ({ const Value t173096[] = {Value((num(a2_78166) - 0.2)), b_78167, Value(0.4), Value((truthy(seated_78170) ? 0.58 : 0.8)), c1_78168, Value(false)}; invoke(t173095, NM(113), SITE(115754), t173096, uint32_t(6)); }); });
(void)({ const Value t173097 = P15_78165; ({ const Value t173098[] = {a2_78166, add(b_78167, Value((truthy(seated_78170) ? 0.74 : 0.98))), Value(0.15), c2_78169, Value(false)}; invoke(t173097, NM(262), SITE(115755), t173098, uint32_t(5)); }); });
return undefined;
}
// spongeboats 88857
Value w12807(const Call& c) { Globals& G = *now_; (void)c;     Value K_78801 = c[0]; Value i_78802 = c[1]; Value T5_78803 = c[2]; 
Value F7_78804 = ({ const Value t174958[] = {K_78801, i_78802, T5_78803}; call(G.float_2760, undefined, t174958, uint32_t(3)); }); Value P15_78805 = ({ const Value t174959[] = {K_78801, ({ const Value t174960 = F7_78804; ({ const Value t174961[] = {Value(0.0)}; invoke(t174960, NM(114), SITE(116724), t174961, uint32_t(1)); }); }), ({ const Value t174962 = F7_78804; ({ const Value t174963[] = {Value(1.0)}; invoke(t174962, NM(271), SITE(116725), t174963, uint32_t(1)); }); }), get(F7_78804, NM(265), SITE(116726)), get(T5_78803, NM(49), SITE(116727))}; call(G.pen5_2513, undefined, t174959, uint32_t(5)); }); const Value t174964 = T5_78803; needObject(t174964); Value mat5_78806 = get(t174964, NM(270), SITE(116728)); Value r_78807 = get(t174964, NM(158), SITE(116729));
(void)({ const Value t174965 = P15_78805; ({ const Value t174966[] = {Value((-26.0)), Value(0.8), Value(52.0), Value(0.3), ({ const Value t174967[] = {listed({Value(170.0), Value(156.0), Value(130.0)})}; call(mat5_78806, undefined, t174967, uint32_t(1)); })}; invoke(t174965, NM(113), SITE(116730), t174966, uint32_t(5)); }); });
(void)({ const Value t174968 = P15_78805; ({ const Value t174969[] = {({ const Value t174970[] = {P15_78805, Value((-26.0)), Value(26.0), Value(12.0), Value((-2.4)), Value(1.0)}; call(G.rows__2862, undefined, t174970, uint32_t(6)); }), ({ const Value t174971[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_78806, undefined, t174971, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_78805, NM(265), SITE(116731))))))}; invoke(t174968, NM(276), SITE(116732), t174969, uint32_t(3)); }); });
{ double e_78808 = 0.0;
for (; (e_78808 < 3.0); (e_78808 = (e_78808 + 1.0))) {
{
Value z_78809 = add(get(i_78802, NM(139), SITE(116733)), Value(5.0)); double X_78810 = ({ double t174973 = (num(get(i_78802, NM(78), SITE(116734))) - 17.0); (t174973 + (e_78808 * 16.5)); }); Value Q6_78811 = ({ const Value t174974[] = {K_78801, ({ const Value t174975 = K_78801; ({ const Value t174976[] = {Value(X_78810), z_78809}; invoke(t174975, NM(323), SITE(116735), t174976, uint32_t(2)); }); }), ({ const Value t174977 = K_78801; ({ const Value t174978[] = {Value((0.07 * std::sin(({ double t174979 = (num(get(K_78801, NM(154), SITE(116736))) * 0.9); (t174979 + e_78808); })))), z_78809}; invoke(t174977, NM(324), SITE(116737), t174978, uint32_t(2)); }); }), Value(({ Value t174980 = get(K_78801, NM(202), SITE(116738)); (num(t174980) / num(add(z_78809, get(K_78801, NM(314), SITE(116739))))); })), get(T5_78803, NM(49), SITE(116740)), Value((truthy(double(i32(e_78808) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2513, undefined, t174974, uint32_t(6)); }); Value blue2_78812 = ({ const Value t174981[] = {({ Value t174983 = listed({listed({Value(62.0), Value(108.0), Value(160.0)}), listed({Value(182.0), Value(72.0), Value(60.0)}), listed({Value(70.0), Value(140.0), Value(130.0)})}); element(t174983, Jmod(num(({ double t174982 = e_78808; add(Value(t174982), get(i_78802, NM(137), SITE(116741))); })), 3.0)); })}; call(mat5_78806, undefined, t174981, uint32_t(1)); });
(void)({ const Value t174984 = Q6_78811; ({ const Value t174985[] = {listed({listed({Value((-5.8)), Value(0.2)}), listed({Value((-6.4)), Value(2.0), Value((-6.0)), Value(2.4)}), listed({Value(0.0), Value(1.4), Value(5.6), Value(3.0)}), listed({Value(6.8), Value(3.4), Value(5.0), Value(0.1)}), listed({Value(0.0), Value((-0.3)), Value((-5.8)), Value(0.2)})}), ({ const Value t174986[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_78806, undefined, t174986, uint32_t(1)); })}; invoke(t174984, NM(513), SITE(116742), t174985, uint32_t(2)); }); });
(void)({ const Value t174987 = Q6_78811; ({ const Value t174988[] = {listed({listed({Value((-6.1)), Value(1.9)}), listed({Value(0.0), Value(0.9), Value(5.9), Value(2.5)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(1.4), Value((-6.1)), Value(2.4)})}), blue2_78812, Value(false)}; invoke(t174987, NM(513), SITE(116743), t174988, uint32_t(3)); }); });
(void)({ const Value t174989 = Q6_78811; ({ const Value t174990[] = {Value((-4.0)), Value(1.6), Value(3.2), Value(2.2), ({ const Value t174991[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_78806, undefined, t174991, uint32_t(1)); })}; invoke(t174989, NM(113), SITE(116744), t174990, uint32_t(5)); }); });
(void)({ const Value t174992 = Q6_78811; ({ const Value t174993[] = {Value((-4.4)), Value(3.7), Value(4.0), Value(0.3), blue2_78812}; invoke(t174992, NM(113), SITE(116745), t174993, uint32_t(5)); }); });
(void)({ const Value t174994 = Q6_78811; ({ const Value t174995[] = {Value((-3.6)), Value(2.4), Value(1.0), Value(0.8), ({ const Value t174996[] = {K_78801, Value(0.3)}; call(G.glass_2830, undefined, t174996, uint32_t(2)); })}; invoke(t174994, NM(113), SITE(116746), t174995, uint32_t(5)); }); });
(void)({ const Value t174997 = Q6_78811; ({ const Value t174998[] = {listed({listed({listed({Value(1.6), Value(1.4)}), listed({Value(1.6), Value(7.4)})}), listed({listed({Value((-4.6)), Value(3.8)}), listed({Value((-4.8)), Value(6.0)})})}), ({ const Value t174999[] = {listed({Value(176.0), Value(140.0), Value(96.0)})}; call(mat5_78806, undefined, t174999, uint32_t(1)); }), Value(1.7)}; invoke(t174997, NM(276), SITE(116747), t174998, uint32_t(3)); }); });
(void)({ const Value t175000 = Q6_78811; ({ const Value t175001[] = {listed({listed({listed({Value((-4.8)), Value(5.8)}), listed({Value(1.6), Value(6.8)})}), listed({listed({Value(1.6), Value(7.2)}), listed({Value(6.0), Value(3.0)})})}), ({ const Value t175002[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_78806, undefined, t175002, uint32_t(1)); }), Value(0.9)}; invoke(t175000, NM(276), SITE(116748), t175001, uint32_t(3)); }); });
{ double k_78813 = 0.0;
for (; (k_78813 < 9.0); (k_78813 = (k_78813 + 1.0))) {
(void)({ const Value t175004 = Q6_78811; ({ const Value t175005[] = {({ const Value t175006[] = {Value(double(i32(num(({ Value t175007 = get(i_78802, NM(137), SITE(116749)); add(t175007, Value(k_78813)); }))) & i32(1023.0))), Value(((-4.2) + (k_78813 * 0.66))), Value((5.3 + (k_78813 * 0.1))), Value(0.3), Value(0.34), Value(8.0), Value(0.5)}; call(G.blob2_2527, undefined, t175006, uint32_t(7)); }), ({ const Value t175008[] = {(truthy(double(i32(k_78813) & i32(1.0))) ? listed({Value(206.0), Value(170.0), Value(100.0)}) : listed({Value(186.0), Value(146.0), Value(84.0)}))}; call(mat5_78806, undefined, t175008, uint32_t(1)); }), Value(false)}; invoke(t175004, NM(275), SITE(116750), t175005, uint32_t(3)); }); });
} }
}
} }
{ double e_78814 = 0.0;
for (; (e_78814 < 10.0); (e_78814 = (e_78814 + 1.0))) {
(void)({ const Value t175010 = P15_78805; ({ const Value t175011[] = {({ const Value t175012[] = {Value(e_78814), Value((18.0 + (Jmod(e_78814, 4.0) * 1.0))), Value((1.4 + (double(i32(e_78814) >> (u32(2.0) & 31)) * 0.6))), Value(0.5), Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_2527, undefined, t175012, uint32_t(7)); }), ({ const Value t175013[] = {(truthy(double(i32(e_78814) & i32(1.0))) ? listed({Value(214.0), Value(180.0), Value(112.0)}) : listed({Value(190.0), Value(152.0), Value(90.0)}))}; call(mat5_78806, undefined, t175013, uint32_t(1)); })}; invoke(t175010, NM(275), SITE(116751), t175011, uint32_t(2)); }); });
} }
if (truthy(({ const Value t175014[] = {K_78801}; call(G.day13_2827, undefined, t175014, uint32_t(1)); }))) {
{
(void)({ const Value t175015[] = {K_78801, P15_78805, Value(16.0), Value(1.1), ({ const Value t175016[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(mat5_78806, undefined, t175016, uint32_t(1)); }), ({ const Value t175017[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_78806, undefined, t175017, uint32_t(1)); }), Value(0.0)}; call(G.body_2832, undefined, t175015, uint32_t(7)); });
(void)({ const Value t175018[] = {K_78801, P15_78805, Value((-22.0)), Value(1.1), ({ const Value t175019[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(mat5_78806, undefined, t175019, uint32_t(1)); }), ({ const Value t175020[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_78806, undefined, t175020, uint32_t(1)); }), Value(1.0)}; call(G.body_2832, undefined, t175018, uint32_t(7)); });
}
}
(void)({ const Value t175021[] = {K_78801, P15_78805, listed({listed({Value((-26.0)), Value(4.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(26.0), Value(4.0)})}), G.WARM18_2815, Value(1.0), Value(3.0)}; call(G.lampRow_2569, undefined, t175021, uint32_t(6)); });
return undefined;
}
// blackbear 89546
Value w12876(const Call& c) { Globals& G = *now_; (void)c;     Value K_79294 = c[0]; Value q2_79295 = c[1]; Value T5_79296 = c[2]; 
double dir_79297 = (less(({ const Value t176571 = T5_79296; ({ const Value t176572[] = {Value(1.0)}; invoke(t176571, NM(158), SITE(117590), t176572, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t176574 = listOf(({ const Value t176573[] = {K_79294, T5_79296, Value(0.7), Value(26.0)}; call(G.pace3_2865, undefined, t176573, uint32_t(4)); })); Value u_79298 = element(t176574, 0.0); Value a2_79299 = element(t176574, 1.0); Value f3_79300 = get(T5_79296, NM(182), SITE(117591));
(void)({ const Value t176575[] = {K_79294, a2_79299, Value(function(w12877, "", 0, {K_79294, q2_79295, Value(dir_79297), u_79298, T5_79296, f3_79300}, 2))}; call(G.faded2_2866, undefined, t176575, uint32_t(3)); });
return undefined;
}
// R5 91579
double f13056(double u_79895, Value w_79885) { 
return ({ double t177647 = (num(w_79885) / 2.0); (t177647 - ((num(w_79885) * 0.34) * Jpow(u_79895, 1.3))); });
}
// market 91952
Value w13096(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80171 = c[0]; Value w_80172 = c[1]; Value h4_80173 = c[2]; Value sd_80174 = c[3]; Value n3_80175 = c[4]; 
Value S37_80176 = listed({listed({TX(8636), G.TEAL_2965}), listed({TX(8637), G.AMBER_2966}), listed({TX(8638), G.WARM20_2962}), listed({TX(8639), G.ROSE_2964}), listed({TX(8640), G.VIOLET_2967}), listed({TX(8641), G.AMBER_2966}), listed({TX(8642), G.WARM20_2962}), listed({TX(8643), G.ROSE_2964}), listed({TX(8644), G.AMBER_2966}), listed({TX(8645), G.TEAL_2965}), listed({TX(8646), G.COOL2_2963}), listed({TX(8647), G.TEAL_2965}), listed({TX(8648), G.ROSE_2964}), listed({TX(8649), G.VIOLET_2967}), listed({TX(8650), G.COOL2_2963}), listed({TX(8651), G.TEAL_2965}), listed({TX(8652), G.AMBER_2966}), listed({TX(8653), G.WARM20_2962}), listed({TX(8654), G.AMBER_2966}), listed({TX(8655), G.ROSE_2964}), listed({TX(8656), G.COOL2_2963}), listed({TX(8657), G.VIOLET_2967})});
{ Box* s2_80177 = box(Value(0.0));
for (bool t178175 = false;; t178175 = true) { if (t178175) { s2_80177 = box(s2_80177->v); (s2_80177->v = Value((num(s2_80177->v) + 1.0)));
 } if (!less(s2_80177->v, Value(3.0), 0)) break;
{
double W9_80179 = 4.76; double x_80180 = ((-7.2) + (num(s2_80177->v) * 4.82)); double H6_80181 = ({ double t178176 = (num(h4_80173) - 1.4); (t178176 - (2.6 * num(f13097(1.0, sd_80174, s2_80177)))); }); Value wall5_80182 = ({ Value t178177 = listed({listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(118.0), Value(146.0), Value(142.0)}), listed({Value(220.0), Value(200.0), Value(160.0)}), listed({Value(172.0), Value(110.0), Value(92.0)}), listed({Value(142.0), Value(156.0), Value(120.0)})}); element(t178177, std::floor((5.0 * num(f13097(2.0, sd_80174, s2_80177))))); }); const Value t178180 = listOf(({ const Value t178178[] = {S37_80176, ({ double t178179 = (num(n3_80175) * 3.0); add(Value(t178179), s2_80177->v); })}; call(G.nameAt_2995, undefined, t178178, uint32_t(2)); })); Value name_80183 = element(t178180, 0.0); Value q2_80184 = element(t178180, 1.0);
(void)({ const Value t178181 = B13_80171; ({ const Value t178182[] = {Value(x_80180), Value(0.0), Value(W9_80179), Value(H6_80181), wall5_80182}; invoke(t178181, NM(113), SITE(118499), t178182, uint32_t(5)); }); });
(void)({ const Value t178183 = B13_80171; ({ const Value t178184[] = {Value((x_80180 + 0.2)), Value(0.3), Value((W9_80179 - 0.4)), Value(2.6), ({ const Value t178185 = B13_80171; ({ const Value t178186[] = {G.WARM20_2962, Value(1.0), Value(0.5)}; invoke(t178185, NM(132), SITE(118500), t178186, uint32_t(3)); }); }), Value(0.6)}; invoke(t178183, NM(113), SITE(118501), t178184, uint32_t(6)); }); });
{ double e_80188 = 0.0;
for (; (e_80188 < 3.0); (e_80188 = (e_80188 + 1.0))) {
{
(void)({ const Value t178188 = B13_80171; ({ const Value t178189[] = {listed({listed({Value(((x_80180 + 0.3) + (e_80188 * 1.45))), Value(0.0)}), listed({Value(((x_80180 + 0.25) + (e_80188 * 1.45))), Value(0.8)}), listed({Value(((x_80180 + 1.6) + (e_80188 * 1.45))), Value(0.8)}), listed({Value(((x_80180 + 1.55) + (e_80188 * 1.45))), Value(0.0)})}), listed({Value(160.0), Value(120.0), Value(80.0)}), Value(0.4)}; invoke(t178188, NM(275), SITE(118502), t178189, uint32_t(3)); }); });
{ double k_80189 = 0.0;
for (; (k_80189 < 7.0); (k_80189 = (k_80189 + 1.0))) {
(void)({ const Value t178191 = B13_80171; ({ const Value t178192[] = {Value(({ double t178193 = ((x_80180 + 0.4) + (e_80188 * 1.45)); (t178193 + (k_80189 * 0.18)); })), Value((0.85 + (0.1 * double(i32(k_80189) & i32(1.0))))), Value(0.13), ({ const Value t178194[] = {B13_80171, ({ Value t178196 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(150.0), Value(90.0), Value(150.0)})}); element(t178196, Jmod(num(add(({ double t178195 = e_80188; add(Value(t178195), s2_80177->v); }), sd_80174)), 5.0)); }), Value(0.75)}; call(G.dim_2988, undefined, t178194, uint32_t(3)); })}; invoke(t178191, NM(262), SITE(118503), t178192, uint32_t(4)); }); });
} }
}
} }
(void)({ const Value t178197 = B13_80171; ({ const Value t178198[] = {Value((x_80180 + 0.1)), Value(3.2), Value((W9_80179 - 0.2)), Value(0.8), (truthy(get(B13_80171, NM(146), SITE(118505))) ? ({ const Value t178199[] = {({ const Value t178200 = q2_80184; ({ const Value t178201[] = {Value(function(w13098, "", 1, {}, 2))}; invoke(t178200, NM(16), SITE(118504), t178201, uint32_t(1)); }); })}; call(G.css4_2987, undefined, t178199, uint32_t(1)); }) : listed({Value(52.0), Value(56.0), Value(62.0)})), Value(0.4)}; invoke(t178197, NM(113), SITE(118506), t178198, uint32_t(6)); }); });
(void)({ const Value t178202 = B13_80171; ({ const Value t178203[] = {name_80183, Value((x_80180 + (W9_80179 / 2.0))), Value(3.38), Value(0.52), q2_80184}; invoke(t178202, NM(39), SITE(118507), t178203, uint32_t(5)); }); });
Value A3_80185 = ({ Value t178204 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)})}); element(t178204, std::floor((4.0 * num(f13097(3.0, sd_80174, s2_80177))))); });
{ double e_80191 = 0.0;
for (; (e_80191 < 8.0); (e_80191 = (e_80191 + 1.0))) {
(void)({ const Value t178206 = B13_80171; ({ const Value t178207[] = {listed({listed({Value((x_80180 + ((e_80191 * W9_80179) / 8.0))), Value(3.15)}), listed({Value(((x_80180 - 0.15) + ((e_80191 * (W9_80179 + 0.3)) / 8.0))), Value(2.35)}), listed({Value(((x_80180 - 0.15) + (((e_80191 + 1.0) * (W9_80179 + 0.3)) / 8.0))), Value(2.35)}), listed({Value((x_80180 + (((e_80191 + 1.0) * W9_80179) / 8.0))), Value(3.15)})}), (truthy(double(i32(e_80191) & i32(1.0))) ? A3_80185 : listed({Value(238.0), Value(232.0), Value(218.0)})), Value(0.0)}; invoke(t178206, NM(275), SITE(118508), t178207, uint32_t(3)); }); });
} }
double f3_80186 = Jmax(1.0, std::floor(((H6_80181 - 4.4) / 2.8)));
{ double i_80192 = 0.0;
for (; (i_80192 < f3_80186); (i_80192 = (i_80192 + 1.0))) {
{
(void)({ const Value t178209[] = {B13_80171, Value((x_80180 + 0.5)), Value((4.6 + (i_80192 * 2.8))), Value(1.4), Value(1.5), G.WARM20_2962, Value(less(f13097((10.0 + i_80192), sd_80174, s2_80177), Value(0.7), 0))}; call(G.win2_2989, undefined, t178209, uint32_t(7)); });
(void)({ const Value t178210[] = {B13_80171, Value((x_80180 + 2.8)), Value((4.6 + (i_80192 * 2.8))), Value(1.4), Value(1.5), G.WARM20_2962, Value(less(f13097((14.0 + i_80192), sd_80174, s2_80177), Value(0.7), 0))}; call(G.win2_2989, undefined, t178210, uint32_t(7)); });
if (less(f13097((18.0 + i_80192), sd_80174, s2_80177), Value(0.6), 0)) {
{
double y_80193 = (6.5 + (i_80192 * 2.8));
(void)({ const Value t178211 = B13_80171; ({ const Value t178212[] = {listed({listed({Value((x_80180 + 0.2)), Value(y_80193)}), listed({Value(((x_80180 + W9_80179) - 0.2)), Value((y_80193 - 0.1))})}), listed({Value(210.0), Value(210.0), Value(204.0)}), Value(0.03)}; invoke(t178211, NM(49), SITE(118509), t178212, uint32_t(3)); }); });
{ double k_80194 = 0.0;
for (; (k_80194 < 6.0); (k_80194 = (k_80194 + 1.0))) {
(void)({ const Value t178214 = B13_80171; ({ const Value t178215[] = {Value(((x_80180 + 0.4) + (k_80194 * 0.7))), Value(((y_80193 - 0.62) - (0.1 * double(i32(k_80194) & i32(1.0))))), Value(0.46), Value(0.6), ({ const Value t178216[] = {B13_80171, ({ Value t178218 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t178218, double(i32(num(({ double t178217 = k_80194; add(Value(t178217), s2_80177->v); }))) & i32(3.0))); })}; call(G.dim_2988, undefined, t178216, uint32_t(2)); }), Value(0.0)}; invoke(t178214, NM(113), SITE(118510), t178215, uint32_t(6)); }); });
} }
}
}
}
} }
if (less(f13097(4.0, sd_80174, s2_80177), Value(0.6), 0)) {
(void)({ const Value t178219 = B13_80171; ({ const Value t178220[] = {Value(x_80180), Value(H6_80181), Value(W9_80179), Value(0.9), add(sd_80174, s2_80177->v), Value(1.0)}; invoke(t178219, NM(72), SITE(118511), t178220, uint32_t(6)); }); });
} else {
{
(void)({ const Value t178221 = B13_80171; ({ const Value t178222[] = {Value((x_80180 + 1.0)), Value(H6_80181), Value(1.6), Value(1.3), listed({Value(186.0), Value(180.0), Value(168.0)})}; invoke(t178221, NM(113), SITE(118512), t178222, uint32_t(5)); }); });
(void)({ const Value t178223 = B13_80171; ({ const Value t178224[] = {Value((x_80180 + 1.2)), Value((H6_80181 + 0.3)), Value(1.2), Value(0.5), ({ const Value t178225 = B13_80171; ({ const Value t178226[] = {G.COOL2_2963, Value(0.7), Value(0.3)}; invoke(t178225, NM(132), SITE(118513), t178226, uint32_t(3)); }); })}; invoke(t178223, NM(113), SITE(118514), t178224, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// lamp5 92204
Value w13130(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80307 = c[0]; Value x_80308 = c[1]; Value y_80309 = c[2]; Value t178536 = c[3]; if (t178536.undef()) t178536 = Value(2.2); Value r_80310 = t178536; Value t178537 = c[4]; if (t178537.undef()) t178537 = Value(0.5); Value a2_80311 = t178537; 
if (less(get(get(get(E2_80307, NM(1130), SITE(118638)), NM(192), SITE(118639)), NM(224), SITE(118640)), Value(0.03), 1)) {
(void)({ const Value t178538[] = {get(E2_80307, NM(1130), SITE(118641)), ({ const Value t178539 = get(E2_80307, NM(794), SITE(118642)); ({ const Value t178540[] = {x_80308}; invoke(t178539, NM(114), SITE(118643), t178540, uint32_t(1)); }); }), ({ const Value t178541 = get(E2_80307, NM(794), SITE(118644)); ({ const Value t178542[] = {y_80309}; invoke(t178541, NM(271), SITE(118645), t178542, uint32_t(1)); }); }), Value((num(r_80310) * num(get(E2_80307, NM(265), SITE(118646))))), G.WARM20_2962, Value((num(a2_80311) * num(get(get(get(E2_80307, NM(1130), SITE(118647)), NM(192), SITE(118648)), NM(224), SITE(118649)))))}; call(G.glow3_2514, undefined, t178538, uint32_t(6)); });
}
return undefined;
}
// height 93383
Value w13223(const Call& c) { (void)c;      
return Value(0.0);
}
// paint 95459
Value w13301(const Call& c) { Globals& G = *now_; (void)c;   const Value w_80875 = c.fn->held_()[0];  Value B13_80877 = c[0]; 
return ({ const Value t179749[] = {B13_80877, Value(function(w13302, "", 1, {w_80875}, 2))}; call(G.onto3_3116, undefined, t179749, uint32_t(2)); });
}
// function 95459
Value w13302(const Call& c) { Globals& G = *now_; (void)c;   const Value w_80875 = c.fn->held_()[0];  Value c2_80878 = c[0]; 
return f3444(({ const Value t179750[] = {c2_80878, null, Value(3.0), Value(20.0), get(w_80875, NM(114), SITE(119422)), get(w_80875, NM(139), SITE(119423))}; call(G.FAKE_3115, undefined, t179750, uint32_t(6)); }), w_80875);
}
// open 95966
Value w13339(const Call& c) { Globals& G = *now_; (void)c;     Value K_81142 = c[0]; Value i_81143 = c[1]; Value B13_81144 = c[2]; Value T5_81145 = c[3]; Value P15_81146 = c[4]; Value mat5_81147 = c[5]; 
const Value t180531 = K_81142; needObject(t180531); Value L3_81148 = get(t180531, NM(192), SITE(119913)); Value sd_81149 = ({ const Value t180532 = get(i_81143, NM(137), SITE(119914)); truthy(t180532) ? t180532 : Value(1.0); }); bool dome3_81150 = less(({ const Value t180533[] = {sd_81149, Value(8811.0)}; call(G.hash_260, undefined, t180533, uint32_t(2)); }), Value(0.5), 0); Value hull6_81151 = ({ const Value t180534[] = {i_81143, G.HULL3_3138, Value(1.0)}; call(G.pickOf2_3142, undefined, t180534, uint32_t(3)); });
(void)({ const Value t180535 = P15_81146; ({ const Value t180536[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-13.4)), Value(3.2), Value((-9.6)), Value(6.7)}), listed({Value((-4.0)), Value(8.1), Value(1.5), Value(7.7)}), listed({Value(7.4), Value(7.5), Value(10.4), Value(5.4)}), listed({Value(13.0), Value(2.2), Value(16.4), Value(0.0)})}), ({ const Value t180537[] = {listed({Value(126.0), Value(125.0), Value(122.0)})}; call(mat5_81147, undefined, t180537, uint32_t(1)); })}; invoke(t180535, NM(513), SITE(119915), t180536, uint32_t(2)); }); });
(void)({ const Value t180538 = P15_81146; ({ const Value t180539[] = {listed({listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-10.0)), Value(5.2)}), listed({Value((-5.0)), Value(6.9)})}), listed({listed({Value(3.0), Value(7.1)}), listed({Value(8.6), Value(5.7)}), listed({Value(12.4), Value(2.6)})}), listed({listed({Value((-12.0)), Value(1.6)}), listed({Value((-10.0)), Value(3.5)})}), listed({listed({Value(11.0), Value(2.8)}), listed({Value(13.4), Value(0.8)})})}), null, Value(0.7)}; invoke(t180538, NM(276), SITE(119916), t180539, uint32_t(3)); }); });
if (dome3_81150) {
{
(void)({ const Value t180540 = get(K_81142, NM(160), SITE(119917)); invoke(t180540, NM(35), SITE(119918), nullptr, uint32_t(0)); });
(void)({ const Value t180541 = get(K_81142, NM(160), SITE(119919)); invoke(t180541, NM(180), SITE(119920), nullptr, uint32_t(0)); });
(void)({ const Value t180542 = get(K_81142, NM(160), SITE(119921)); ({ const Value t180543[] = {({ const Value t180544 = P15_81146; ({ const Value t180545[] = {Value((-30.0))}; invoke(t180544, NM(114), SITE(119922), t180545, uint32_t(1)); }); }), ({ const Value t180546 = P15_81146; ({ const Value t180547[] = {Value(30.0)}; invoke(t180546, NM(271), SITE(119923), t180547, uint32_t(1)); }); }), Value((60.0 * num(get(P15_81146, NM(265), SITE(119924))))), Value(({ Value t180552 = ({ const Value t180548 = P15_81146; ({ const Value t180549[] = {Value(6.5)}; invoke(t180548, NM(271), SITE(119925), t180549, uint32_t(1)); }); }); (num(t180552) - num(({ const Value t180550 = P15_81146; ({ const Value t180551[] = {Value(30.0)}; invoke(t180550, NM(271), SITE(119926), t180551, uint32_t(1)); }); }))); }))}; invoke(t180542, NM(245), SITE(119927), t180543, uint32_t(4)); }); });
(void)({ const Value t180553 = get(K_81142, NM(160), SITE(119928)); invoke(t180553, NM(317), SITE(119929), nullptr, uint32_t(0)); });
(void)({ const Value t180554 = get(K_81142, NM(160), SITE(119930)); ({ const Value t180555[] = {Value(0.0), Value(((-5.2) * num(get(P15_81146, NM(265), SITE(119931)))))}; invoke(t180554, NM(201), SITE(119932), t180555, uint32_t(2)); }); });
(void)f3495(K_81142, P15_81146, Value((-2.4)), Value(4.6), made(SHAPE(545), {mat5_81147, sd_81149, Value(0.8), listed({Value(190.0), Value(240.0), Value(200.0)})}));
(void)({ const Value t180556 = get(K_81142, NM(160), SITE(119933)); invoke(t180556, NM(40), SITE(119934), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t180557 = P15_81146; ({ const Value t180558[] = {f3501(P15_81146, Value((-6.4)), 0.7, 0.3, Value(11.5), 6.0), null, Value(0.8)}; invoke(t180557, NM(276), SITE(119935), t180558, uint32_t(3)); }); });
(void)f3499(K_81142, P15_81146, (-6.4), Value(11.4), Value(1.7), Value(0.8), ({ const Value t180559[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; call(mat5_81147, undefined, t180559, uint32_t(1)); }), undefined);
(void)({ const Value t180560 = P15_81146; ({ const Value t180561[] = {Value(3.4), Value(7.4), Value(2.8), Value(1.5), ({ const Value t180562[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; call(mat5_81147, undefined, t180562, uint32_t(1)); })}; invoke(t180560, NM(113), SITE(119936), t180561, uint32_t(5)); }); });
(void)({ const Value t180563 = P15_81146; ({ const Value t180564[] = {listed({listed({listed({Value(3.8), Value(8.9)}), listed({Value(3.8), Value(11.0)})}), listed({listed({Value(5.4), Value(8.9)}), listed({Value(5.4), Value(10.0)})})})}; invoke(t180563, NM(276), SITE(119937), t180564, uint32_t(1)); }); });
}
}
(void)({ const Value t180565 = P15_81146; ({ const Value t180566[] = {listed({listed({Value((-9.4)), Value(0.0)}), listed({Value((-9.4)), Value(3.3)}), listed({Value((-9.2)), Value(5.3), Value((-7.0)), Value(5.5)}), listed({Value(7.0), Value(5.5)}), listed({Value(9.2), Value(5.3), Value(9.4), Value(3.3)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t180567[] = {hull6_81151}; call(mat5_81147, undefined, t180567, uint32_t(1)); })}; invoke(t180565, NM(513), SITE(119938), t180566, uint32_t(2)); }); });
for (Walk t180568(listed({Value((-9.1)), Value((-1.1)), Value(2.6), Value(8.8)})); t180568.next();) { Value x_81152 = t180568.now();
(void)({ const Value t180569 = P15_81146; ({ const Value t180570[] = {x_81152, Value(0.0), Value(0.3), Value(((less(x_81152, Value((-9.0)), 1) && less(x_81152, Value(8.0), 0)) ? 5.5 : 4.4)), ({ const Value t180571[] = {({ const Value t180572 = hull6_81151; ({ const Value t180573[] = {Value(function(w13340, "", 1, {}, 2))}; invoke(t180572, NM(16), SITE(119939), t180573, uint32_t(1)); }); })}; call(mat5_81147, undefined, t180571, uint32_t(1)); })}; invoke(t180569, NM(113), SITE(119940), t180570, uint32_t(5)); }); });
}
(void)({ const Value t180574 = P15_81146; ({ const Value t180575[] = {listed({listed({listed({Value((-9.3)), Value(3.35)}), listed({Value((-1.0)), Value(3.35)})}), listed({listed({Value(2.8), Value(3.35)}), listed({Value(9.3), Value(3.35)})}), listed({listed({Value((-9.1)), Value(4.8)}), listed({Value(9.1), Value(4.8)})})}), null, Value(0.6)}; invoke(t180574, NM(276), SITE(119941), t180575, uint32_t(3)); }); });
(void)({ const Value t180576 = P15_81146; ({ const Value t180577[] = {Value((-9.2)), Value(3.1), Value(8.1), Value(0.22), ({ const Value t180578[] = {get(T5_81145, NM(1011), SITE(119942))}; call(mat5_81147, undefined, t180578, uint32_t(1)); })}; invoke(t180576, NM(113), SITE(119943), t180577, uint32_t(5)); }); });
(void)({ const Value t180579 = P15_81146; ({ const Value t180580[] = {Value(2.9), Value(3.1), Value(6.3), Value(0.22), ({ const Value t180581[] = {get(T5_81145, NM(1011), SITE(119944))}; call(mat5_81147, undefined, t180581, uint32_t(1)); })}; invoke(t180579, NM(113), SITE(119945), t180580, uint32_t(5)); }); });
(void)({ const Value t180582 = T5_81145; ({ const Value t180583[] = {B13_81144}; invoke(t180582, NM(446), SITE(119946), t180583, uint32_t(1)); }); });
(void)({ const Value t180584 = P15_81146; ({ const Value t180585[] = {Value((-0.35)), Value(0.0), Value(0.55), Value(3.0), ({ const Value t180586[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_81147, undefined, t180586, uint32_t(1)); })}; invoke(t180584, NM(113), SITE(119947), t180585, uint32_t(5)); }); });
(void)({ const Value t180587 = P15_81146; ({ const Value t180588[] = {Value(2.1), Value(0.0), Value(0.55), Value(3.0), ({ const Value t180589[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_81147, undefined, t180589, uint32_t(1)); })}; invoke(t180587, NM(113), SITE(119948), t180588, uint32_t(5)); }); });
(void)({ const Value t180590 = P15_81146; ({ const Value t180591[] = {listed({listed({Value((-0.35)), Value(2.5)}), listed({Value((-0.35)), Value(3.5), Value(0.8), Value(3.6)}), listed({Value(1.5), Value(3.6)}), listed({Value(2.65), Value(3.5), Value(2.65), Value(2.5)}), listed({Value(2.1), Value(2.5)}), listed({Value(2.1), Value(2.62)}), listed({Value(0.2), Value(2.62)}), listed({Value(0.2), Value(2.5)})}), ({ const Value t180592[] = {get(T5_81145, NM(1011), SITE(119949))}; call(mat5_81147, undefined, t180592, uint32_t(1)); })}; invoke(t180590, NM(513), SITE(119950), t180591, uint32_t(2)); }); });
(void)({ const Value t180593 = P15_81146; ({ const Value t180594[] = {listed({listed({listed({Value((-0.08)), Value(0.8)}), listed({Value((-0.08)), Value(1.6)})}), listed({listed({Value(2.38), Value(0.8)}), listed({Value(2.38), Value(1.6)})})}), ({ const Value t180595[] = {listed({Value(236.0), Value(214.0), Value(120.0)})}; call(mat5_81147, undefined, t180595, uint32_t(1)); }), Value(2.0)}; invoke(t180593, NM(276), SITE(119951), t180594, uint32_t(3)); }); });
{
Value R5_81154 = ({ Value t180597; t180597 = ({ const Value t180598 = get(T5_81145, NM(942), SITE(119952)); if (t180598.none()) goto L180596; get(t180598, NM(446), SITE(119953)); }); L180596: t180597; }); Value busy3_81155 = ({ const Value t180603 = R5_81154; !truthy(t180603) ? t180603 : ({ const Value t180602 = ({ Value t180600; t180600 = ({ const Value t180601 = get(R5_81154, NM(1016), SITE(119954)); if (t180601.none()) goto L180599; lengthOf(t180601, SITE(119955)); }); L180599: t180600; }); truthy(t180602) ? t180602 : Value(less(get(R5_81154, NM(399), SITE(119956)), Value(0.02), 1)); }); }); Value q2_81156 = (truthy(busy3_81155) ? G.AMBER2_3135 : G.MINT_3136);
for (Walk t180604(listed({Value(0.55), Value(1.75)})); t180604.next();) { Value x_81157 = t180604.now();
{
(void)({ const Value t180605 = P15_81146; ({ const Value t180606[] = {x_81157, Value(3.1), Value(0.13), ({ const Value t180607 = K_81142; ({ const Value t180608[] = {q2_81156}; invoke(t180607, NM(263), SITE(119957), t180608, uint32_t(1)); }); })}; invoke(t180605, NM(262), SITE(119958), t180606, uint32_t(4)); }); });
(void)({ const Value t180609[] = {K_81142, ({ const Value t180610 = P15_81146; ({ const Value t180611[] = {x_81157}; invoke(t180610, NM(114), SITE(119959), t180611, uint32_t(1)); }); }), ({ const Value t180612 = P15_81146; ({ const Value t180613[] = {Value(3.1)}; invoke(t180612, NM(271), SITE(119960), t180613, uint32_t(1)); }); }), Value((0.9 * num(get(P15_81146, NM(265), SITE(119961))))), q2_81156, Value((0.2 + (0.4 * num(get(L3_81148, NM(224), SITE(119962))))))}; call(G.glow3_2514, undefined, t180609, uint32_t(6)); });
}
}
}
(void)({ const Value t180614 = P15_81146; ({ const Value t180615[] = {Value((-0.9)), Value((-0.02)), Value(4.1), Value(0.16), ({ const Value t180616[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(mat5_81147, undefined, t180616, uint32_t(1)); })}; invoke(t180614, NM(113), SITE(119963), t180615, uint32_t(5)); }); });
(void)({ const Value t180617 = P15_81146; ({ const Value t180618[] = {Value((-7.9)), Value(3.52), Value(5.8), Value(1.08), ({ const Value t180619[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_81147, undefined, t180619, uint32_t(1)); })}; invoke(t180617, NM(113), SITE(119964), t180618, uint32_t(5)); }); });
(void)({ const Value t180620[] = {({ Obj* t180621 = object(2); copyInto(t180621, K_81142); t180621->put(NM(192), ({ const Value t180622[] = {L3_81148, Value(0.55)}; call(G.bright2_3140, undefined, t180622, uint32_t(2)); })); Value{t180621}; }), P15_81146, ({ const Value t180623[] = {i_81143, get(G.NAMES8_3143, NM(399), SITE(119965))}; call(G.pickOf2_3142, undefined, t180623, uint32_t(2)); }), Value((-5.0)), Value(3.77), Value(0.82), ({ const Value t180624[] = {i_81143, listed({G.CYAN_3134, G.AMBER2_3135, G.MINT_3136}), Value(2.0)}; call(G.pickOf2_3142, undefined, t180624, uint32_t(3)); })}; call(G.neonText2_2516, undefined, t180620, uint32_t(7)); });
(void)({ const Value t180625 = P15_81146; ({ const Value t180626[] = {Value(4.0), Value(3.62), Value(4.2), Value(0.74), ({ const Value t180627[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_81147, undefined, t180627, uint32_t(1)); })}; invoke(t180625, NM(113), SITE(119966), t180626, uint32_t(5)); }); });
(void)({ const Value t180628 = P15_81146; ({ const Value t180629[] = {TX(8715), Value(6.1), Value(3.83), Value(0.38), ({ const Value t180630 = K_81142; ({ const Value t180631[] = {listed({Value(206.0), Value(226.0), Value(232.0)}), Value(0.95)}; invoke(t180630, NM(263), SITE(119967), t180631, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t180628, NM(39), SITE(119968), t180629, uint32_t(7)); }); });
(void)({ const Value t180632 = P15_81146; ({ const Value t180633[] = {Value((-17.8)), Value(5.6), Value(7.4), Value(0.2), ({ const Value t180634[] = {listed({Value(206.0), Value(170.0), Value(90.0)})}; call(mat5_81147, undefined, t180634, uint32_t(1)); })}; invoke(t180632, NM(113), SITE(119969), t180633, uint32_t(5)); }); });
for (Walk t180635(listed({Value((-17.5)), Value((-10.8))})); t180635.next();) { Value x_81158 = t180635.now();
(void)({ const Value t180636 = P15_81146; ({ const Value t180637[] = {x_81158, Value(0.0), Value(0.16), Value(5.6), ({ const Value t180638[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_81147, undefined, t180638, uint32_t(1)); })}; invoke(t180636, NM(113), SITE(119970), t180637, uint32_t(5)); }); });
}
for (Walk t180639(listed({listed({Value((-16.2)), listed({Value(220.0), Value(220.0), Value(214.0)}), TX(8716)}), listed({Value((-14.0)), listed({Value(206.0), Value(160.0), Value(62.0)}), TX(8717)}), listed({Value((-11.9)), listed({Value(140.0), Value(176.0), Value(196.0)}), TX(8718)})})); t180639.next();) { const Value t180640 = listOf(t180639.now()); Value x_81159 = element(t180640, 0.0); Value q2_81160 = element(t180640, 1.0); Value t_81161 = element(t180640, 2.0);
{
(void)({ const Value t180641 = P15_81146; ({ const Value t180642[] = {listed({listed({Value((num(x_81159) - 0.9)), Value(0.3)}), listed({Value((num(x_81159) - 0.9)), Value(3.6)}), listed({Value((num(x_81159) - 0.9)), Value(4.5), x_81159, Value(4.5)}), listed({add(x_81159, Value(0.9)), Value(4.5), add(x_81159, Value(0.9)), Value(3.6)}), listed({add(x_81159, Value(0.9)), Value(0.3)})}), ({ const Value t180643[] = {q2_81160}; call(mat5_81147, undefined, t180643, uint32_t(1)); })}; invoke(t180641, NM(513), SITE(119971), t180642, uint32_t(2)); }); });
(void)({ const Value t180644 = P15_81146; ({ const Value t180645[] = {listed({listed({listed({Value((num(x_81159) - 0.9)), Value(1.2)}), listed({add(x_81159, Value(0.9)), Value(1.2)})}), listed({listed({Value((num(x_81159) - 0.9)), Value(3.2)}), listed({add(x_81159, Value(0.9)), Value(3.2)})})}), null, Value(0.6)}; invoke(t180644, NM(276), SITE(119972), t180645, uint32_t(3)); }); });
(void)({ const Value t180646 = P15_81146; ({ const Value t180647[] = {t_81161, x_81159, Value(1.9), Value(0.7), get(T5_81145, NM(269), SITE(119973))}; invoke(t180646, NM(39), SITE(119974), t180647, uint32_t(5)); }); });
}
}
(void)({ const Value t180648 = P15_81146; ({ const Value t180649[] = {listed({listed({listed({Value((-11.0)), Value(0.5)}), listed({Value((-9.4)), Value(0.5)})}), listed({listed({Value((-15.3)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)})})}), ({ const Value t180650[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_81147, undefined, t180650, uint32_t(1)); }), Value(3.0)}; invoke(t180648, NM(276), SITE(119975), t180649, uint32_t(3)); }); });
{ double e_81162 = 0.0;
for (; (e_81162 < 5.0); (e_81162 = (e_81162 + 1.0))) {
(void)({ const Value t180652 = P15_81146; ({ const Value t180653[] = {Value((11.2 + (e_81162 * 1.3))), Value(0.5), Value(1.1), Value(2.4), ({ const Value t180654[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_81147, undefined, t180654, uint32_t(1)); })}; invoke(t180652, NM(113), SITE(119976), t180653, uint32_t(5)); }); });
} }
(void)({ const Value t180655 = P15_81146; ({ const Value t180656[] = {listed({listed({listed({Value(11.2), Value(1.7)}), listed({Value(17.5), Value(1.7)})})}), null, Value(0.6)}; invoke(t180655, NM(276), SITE(119977), t180656, uint32_t(3)); }); });
for (Walk t180657(listed({Value(11.6), Value(16.6)})); t180657.next();) { Value x_81163 = t180657.now();
(void)({ const Value t180658 = P15_81146; ({ const Value t180659[] = {x_81163, Value(0.0), Value(0.16), Value(0.5), ({ const Value t180660[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_81147, undefined, t180660, uint32_t(1)); })}; invoke(t180658, NM(113), SITE(119978), t180659, uint32_t(5)); }); });
}
(void)({ const Value t180661[] = {K_81142, P15_81146, listed({listed({Value((-9.2)), Value(2.8)}), listed({Value(9.2), Value(2.8)}), listed({Value((-14.0)), Value(5.4)}), listed({Value((-3.4)), Value(5.3)}), listed({Value(5.6), Value(5.3)})}), G.COOL3_3133, Value(1.0), Value(1.6)}; call(G.lampRow_2569, undefined, t180661, uint32_t(6)); });
return undefined;
}
// function 96442
Value w13379(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81357 = c.fn->held_()[0];  Value a2_81366 = c[0]; 
return ({ const Value t181208 = K_81357; ({ const Value t181209[] = {G.BLACK19_3167, a2_81366}; invoke(t181208, NM(263), SITE(120303), t181209, uint32_t(2)); }); });
}
// function 96943
Value w13404(const Call& c) { Globals& G = *now_; (void)c;   const double a0_81508 = num(c.fn->held_()[0]); const double cx_81505 = num(c.fn->held_()[1]); const double cy_81506 = num(c.fn->held_()[2]); const double R5_81507 = num(c.fn->held_()[3]);  Value __81510 = c[0]; Value e_81511 = c[1]; 
double a2_81512 = (a0_81508 + ((num(e_81511) * G.TAU52_3164) / 6.0));
return listed({listed({Value(cx_81505), Value(cy_81506)}), listed({Value((cx_81505 + (std::cos(a2_81512) * R5_81507))), Value((cy_81506 + (std::sin(a2_81512) * R5_81507)))})});
}
// bigdome 96998
Value w13411(const Call& c) { Globals& G = *now_; (void)c;     Value K_81558 = c[0]; Value i_81559 = c[1]; Value T5_81560 = c[2]; 
Value P15_81561 = ({ const Value t181735[] = {K_81558, i_81559, T5_81560}; call(G.begin2_3176, undefined, t181735, uint32_t(3)); }); Value mat5_81562 = ({ const Value t181736[] = {K_81558, T5_81560}; call(G.matOf_3193, undefined, t181736, uint32_t(2)); }); const Value t181737 = K_81558; needObject(t181737); Value c2_81563 = get(t181737, NM(160), SITE(120592)); Value L3_81564 = get(t181737, NM(192), SITE(120593)); double R5_81565 = 52.0; Value r_81566 = get(T5_81560, NM(158), SITE(120594));
(void)f3495(K_81558, P15_81561, Value(0.0), Value(R5_81565), made(SHAPE(1951), {mat5_81562, get(i_81559, NM(137), SITE(120595)), Value(0.72), listed({Value(116.0), Value(150.0), Value(146.0)}), (false ? listed({Value(255.0), Value(206.0), Value(150.0)}) : listed({Value(190.0), Value(236.0), Value(214.0)}))}));
{ double e_81567 = 0.0;
for (; (e_81567 < 7.0); (e_81567 = (e_81567 + 1.0))) {
{
double x_81568 = ({ double t181740 = ((e_81567 - 3.0) * 12.0); (t181740 + (4.0 * (num(({ const Value t181739[] = {Value(e_81567)}; call(r_81566, undefined, t181739, uint32_t(1)); })) - 0.5))); }); double h4_81569 = (12.0 + ({ double t181742 = (20.0 * num(({ const Value t181741[] = {Value((e_81567 + 9.0))}; call(r_81566, undefined, t181741, uint32_t(1)); }))); (t181742 * (1.0 - (std::fabs((e_81567 - 3.0)) / 4.4))); })); double w_81570 = (3.4 + (2.0 * num(({ const Value t181743[] = {Value((e_81567 + 20.0))}; call(r_81566, undefined, t181743, uint32_t(1)); }))));
(void)({ const Value t181744 = P15_81561; ({ const Value t181745[] = {Value((x_81568 - w_81570)), Value(1.0), Value((2.0 * w_81570)), Value(h4_81569), ({ const Value t181746[] = {({ Value t181747 = listed({listed({Value(196.0), Value(196.0), Value(188.0)}), listed({Value(176.0), Value(188.0), Value(192.0)}), listed({Value(204.0), Value(186.0), Value(160.0)})}); element(t181747, Jmod(e_81567, 3.0)); })}; call(mat5_81562, undefined, t181746, uint32_t(1)); })}; invoke(t181744, NM(113), SITE(120596), t181745, uint32_t(5)); }); });
if (less(get(P15_81561, NM(265), SITE(120597)), Value(0.7), 1)) {
{ double y_81571 = 3.0;
for (; (y_81571 < (h4_81569 - 1.0)); (void)(y_81571 = (y_81571 + 3.4))) {
{ double q2_81572 = (-1.0);
for (; (q2_81572 <= 1.0); (q2_81572 = (q2_81572 + 1.0))) {
{
(void)({ const Value t181753 = ({ const Value t181750[] = {K_81558, ({ const Value t181751[] = {({ Value t181752 = get(i_81559, NM(137), SITE(120598)); add(t181752, Value(e_81567)); }), Value(double(i32(y_81571) | i32(0.0))), Value((q2_81572 + 2.0))}; call(G.hash_260, undefined, t181751, uint32_t(3)); })}; call(G.pane3_2512, undefined, t181750, uint32_t(2)); }); set(c2_81563, NM(27), t181753, SITE(120599)); t181753; });
(void)({ const Value t181754 = c2_81563; ({ const Value t181755[] = {({ const Value t181756 = P15_81561; ({ const Value t181757[] = {Value(((x_81568 + ((q2_81572 * w_81570) * 0.6)) - 0.7))}; invoke(t181756, NM(114), SITE(120600), t181757, uint32_t(1)); }); }), ({ const Value t181758 = P15_81561; ({ const Value t181759[] = {Value((y_81571 + 1.8))}; invoke(t181758, NM(271), SITE(120601), t181759, uint32_t(1)); }); }), Value((1.4 * num(get(P15_81561, NM(265), SITE(120602))))), Value((1.7 * num(get(P15_81561, NM(265), SITE(120603)))))}; invoke(t181754, NM(46), SITE(120604), t181755, uint32_t(4)); }); });
}
} }
} }
}
}
} }
for (Walk t181760(listed({Value(((-R5_81565) - 15.0)), Value((R5_81565 + 15.0))})); t181760.next();) { Value x_81573 = t181760.now();
(void)f3495(K_81558, P15_81561, x_81573, Value(13.0), made(SHAPE(1952), {mat5_81562, add(get(i_81559, NM(137), SITE(120605)), x_81573), Value(0.66)}));
}
return undefined;
}
// flat7 97410
Value w13449(const Call& c) { Globals& G = *now_; (void)c;     Value X_81793 = c[0]; Value z_81794 = c[1]; Value base10_81795 = c[2]; Value k_81796 = c[3]; Value sd_81797 = c[4]; 
Value n3_81798 = ({ const Value t182307[] = {sd_81797, k_81796, X_81793, Value(((num(z_81794) * 0.42) + 230.0)), Value(((num(z_81794) * 0.15) + 70.0)), Value(((num(z_81794) * 0.05) + 22.0))}; call(G.N33_3205, undefined, t182307, uint32_t(6)); });
return Value(({ double t182314 = ({ double t182310 = ({ double t182309 = (num(base10_81795) - 0.3); (t182309 - (2.5 * num(({ const Value t182308[] = {z_81794, Value(70.0), Value(200.0)}; call(G.ease_259, undefined, t182308, uint32_t(3)); })))); }); (t182310 + ((Jmin(num(z_81794), 1600.0) * 0.006) * num(n3_81798))); }); (t182314 + (less(z_81794, Value(3000.0), 1) ? ({ double t182313 = (num(z_81794) * 0.05); (t182313 * num(({ const Value t182311[] = {({ const Value t182312[] = {n3_81798, Value((-0.3)), Value(0.7)}; call(G.ease_259, undefined, t182312, uint32_t(3)); })}; call(G.S12_3206, undefined, t182311, uint32_t(1)); }))); }) : 0.0)); }));
}
// go4 97955
Value f13519(double x_82128, double y_82129, double a2_82130, Value len2_82131, double w_82132, double n3_82133, Value m3_82125, Value rise_82123, Value wide4_82121, Value s2_82124) { Globals& G = *now_; 
double x12_82134 = (x_82128 + (std::sin(a2_82130) * num(len2_82131))); double y12_82135 = Jmin(1.0, (y_82129 + (std::cos(a2_82130) * num(len2_82131))));
(void)({ const Value t182853 = m3_82125; ({ const Value t182854[] = {({ const Value t182855[] = {Value(x_82128), Value(y_82129), Value(x12_82134), Value(y12_82135), Value(w_82132), Value((w_82132 * 0.6))}; call(G.stick3_2524, undefined, t182855, uint32_t(6)); })}; invoke(t182853, NM(2), SITE(121214), t182854, uint32_t(1)); }); });
if (truthy(n3_82133)) {
{ double i_82136 = 0.0;
for (; (i_82136 < ((n3_82133 > 2.0) ? 3.0 : 2.0)); (i_82136 = (i_82136 + 1.0))) {
(void)({ double t182861 = ({ double t182859 = (a2_82130 * num(rise_82123)); (t182859 + ({ double t182858 = ((i_82136 - ((n3_82133 > 2.0) ? 1.0 : 0.5)) * num(wide4_82121)); (t182858 * (0.8 + (0.5 * num(({ const Value t182857[] = {s2_82124, Value(((n3_82133 * 7.0) + i_82136)), lengthOf(m3_82125, SITE(121215))}; call(G.hash_260, undefined, t182857, uint32_t(3)); }))))); })); }); f13519(x12_82134, y12_82135, t182861, Value((num(len2_82131) * (0.64 + (0.14 * num(({ const Value t182860[] = {s2_82124, Value(i_82136), lengthOf(m3_82125, SITE(121216))}; call(G.hash_260, undefined, t182860, uint32_t(3)); })))))), (w_82132 * 0.56), (n3_82133 - 1.0), m3_82125, rise_82123, wide4_82121, s2_82124); });
} }
}
return undefined;
}
// cornershrineOr 99262
Value w13592(const Call& c) { (void)c;     Value K_82498 = c[0]; Value P15_82499 = c[1]; Value r_82500 = c[2]; Value i_82501 = c[3]; Value G17_82502 = c[4]; Value X_82503 = c[5]; 
return (less(({ const Value t183429[] = {Value(9.0)}; call(r_82500, undefined, t183429, uint32_t(1)); }), Value(0.7), 0) ? f3625(K_82498, P15_82499, 0.4, (num(G17_82502) - 0.8), std::fabs(num(i_82501))) : f3638(K_82498, P15_82499, 0.3, (num(G17_82502) - 0.6), std::fabs(num(i_82501)), X_82503));
}
// looksAt 99985
Value w13610(const Call& c) { (void)c;     Value K_82591 = c[0]; Value l_82592 = c[1]; 
return ({ const Value t183559 = listed({Value((num(get(K_82591, NM(148), SITE(121524))) - 40.0)), get(K_82591, NM(78), SITE(121525)), add(get(K_82591, NM(149), SITE(121526)), Value(40.0))}); ({ const Value t183560[] = {Value(function(w13611, "", 1, {l_82592, K_82591}, 2))}; invoke(t183559, NM(56), SITE(121527), t183560, uint32_t(1)); }); });
}
// noticeboard 101392
Value w13684(const Call& c) { Globals& G = *now_; (void)c;     Value K_83175 = c[0]; Value i_83176 = c[1]; Value T5_83177 = c[2]; 
Value P15_83178 = ({ const Value t185242[] = {K_83175, T5_83177}; call(G.at7_3349, undefined, t185242, uint32_t(2)); }); Value f3_83179 = ({ const Value t185243[] = {K_83175}; call(G.near6_2510, undefined, t185243, uint32_t(1)); });
(void)({ const Value t185244 = P15_83178; ({ const Value t185245[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(1.1), ({ const Value t185246[] = {listed({Value(152.0), Value(148.0), Value(138.0)})}; call(f3_83179, undefined, t185246, uint32_t(1)); })}; invoke(t185244, NM(113), SITE(122408), t185245, uint32_t(5)); }); });
(void)({ const Value t185247 = P15_83178; ({ const Value t185248[] = {listed({listed({listed({Value((-2.8)), Value(1.1)}), listed({Value((-2.8)), Value(4.2)})}), listed({listed({Value(2.8), Value(1.1)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t185249[] = {element(G.WOOD4_3338, 0.0)}; call(f3_83179, undefined, t185249, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(P15_83178, NM(265), SITE(122409))))))}; invoke(t185247, NM(276), SITE(122410), t185248, uint32_t(3)); }); });
for (Walk t185250(listed({listed({Value((-2.4)), Value(3.0), Value(1.7), TX(8785)}), listed({Value((-0.5)), Value(3.0), Value(1.2), TX(8786)}), listed({Value(0.9), Value(3.0), Value(1.6), TX(8787)}), listed({Value((-1.7)), Value(2.0), Value(1.5), TX(2347)}), listed({Value(0.1), Value(2.0), Value(2.0), TX(8788)})})); t185250.next();) { const Value t185251 = listOf(t185250.now()); Value a2_83180 = element(t185251, 0.0); Value b_83181 = element(t185251, 1.0); Value w_83182 = element(t185251, 2.0); Value t_83183 = element(t185251, 3.0);
{
(void)({ const Value t185252 = P15_83178; ({ const Value t185253[] = {a2_83180, b_83181, w_83182, Value(0.84), ({ const Value t185254[] = {listed({Value(206.0), Value(178.0), Value(130.0)})}; call(f3_83179, undefined, t185254, uint32_t(1)); })}; invoke(t185252, NM(113), SITE(122411), t185253, uint32_t(5)); }); });
(void)({ const Value t185255 = P15_83178; ({ const Value t185256[] = {t_83183, add(a2_83180, Value((num(w_83182) / 2.0))), add(b_83181, Value(0.22)), Value(0.46), ({ const Value t185257[] = {listed({Value(50.0), Value(40.0), Value(34.0)})}; call(f3_83179, undefined, t185257, uint32_t(1)); })}; invoke(t185255, NM(39), SITE(122412), t185256, uint32_t(5)); }); });
}
}
(void)({ const Value t185258[] = {K_83175, P15_83178, Value(0.0), Value(6.4), Value(4.1), Value(1.0), ({ const Value t185259[] = {listed({Value(110.0), Value(94.0), Value(78.0)})}; call(f3_83179, undefined, t185259, uint32_t(1)); }), made(SHAPE(1977), {TX(190), Value(0.4), Value(0.5), Value(true)})}; call(G.roof2_3251, undefined, t185258, uint32_t(8)); });
(void)({ const Value t185260[] = {K_83175, P15_83178, Value(5.4), Value(2.0)}; call(G.lantern_3343, undefined, t185260, uint32_t(4)); });
(void)({ const Value t185261[] = {K_83175, P15_83178, Value(8.4), Value(6.0), TX(2326), ({ const Value t185262[] = {get(i_83176, NM(137), SITE(122413)), Value(6.0)}; call(G.mod2_3296, undefined, t185262, uint32_t(2)); })}; call(G.grow2_3283, undefined, t185261, uint32_t(6)); });
return undefined;
}
// function 101443
Value w13691(const Call& c) { (void)c;   const Value T5_83212 = c.fn->held_()[0];  Value __83217 = c[0]; Value e_83218 = c[1]; 
return listed({Value(((-34.0) + (num(e_83218) * 8.6))), Value((12.0 + (5.0 * num(({ const Value t185410 = T5_83212; ({ const Value t185411[] = {e_83218}; invoke(t185410, NM(158), SITE(122494), t185411, uint32_t(1)); }); }))))), ({ Value t185412 = listed({TX(2365), TX(2401), TX(1701)}); element(t185412, Jmod(num(e_83218), 3.0)); })});
}
// blue 101930
Value w13736(const Call& c) { Globals& G = *now_; (void)c;     Value K_83506 = c[0]; Value P15_83507 = c[1]; Value a2_83508 = c[2]; Value b_83509 = c[3]; Value w_83510 = c[4]; Value h4_83511 = c[5]; Value t186060 = c[6]; if (t186060.undef()) t186060 = listed({Value(28.0), Value(82.0), Value(160.0)}); Value q2_83512 = t186060; 
(void)({ const Value t186061 = P15_83507; ({ const Value t186062[] = {a2_83508, b_83509, w_83510, h4_83511, ({ const Value t186064 = ({ const Value t186063[] = {K_83506}; call(G.near6_2510, undefined, t186063, uint32_t(1)); }); ({ const Value t186065[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(t186064, undefined, t186065, uint32_t(1)); }); })}; invoke(t186061, NM(113), SITE(122817), t186062, uint32_t(5)); }); });
(void)({ const Value t186066 = P15_83507; ({ const Value t186067[] = {add(a2_83508, Value(0.05)), add(b_83509, Value(0.05)), Value((num(w_83510) - 0.1)), Value((num(h4_83511) - 0.1)), ({ const Value t186068 = K_83506; ({ const Value t186069[] = {({ const Value t186070 = K_83506; ({ const Value t186071[] = {({ const Value t186072 = get(K_83506, NM(192), SITE(122818)); ({ const Value t186073[] = {q2_83512}; invoke(t186072, NM(297), SITE(122819), t186073, uint32_t(1)); }); }), q2_83512, Value(({ double t186076 = (0.5 * Jmax(0.0, num(({ const Value t186074 = get(K_83506, NM(288), SITE(122820)); truthy(t186074) ? t186074 : Value(0.0); })))); (t186076 * num(({ const Value t186075[] = {K_83506}; call(G.eve3_3242, undefined, t186075, uint32_t(1)); }))); }))}; invoke(t186070, NM(264), SITE(122821), t186071, uint32_t(3)); }); })}; invoke(t186068, NM(263), SITE(122822), t186069, uint32_t(1)); }); }), Value(false)}; invoke(t186066, NM(113), SITE(122823), t186067, uint32_t(6)); }); });
return undefined;
}
// fireflies 102244
Value w13770(const Call& c) { Globals& G = *now_; (void)c;     Value K_83718 = c[0]; Value q2_83719 = c[1]; Value T5_83720 = c[2]; 
const Value t186740 = K_83718; needObject(t186740); Value c2_83721 = get(t186740, NM(160), SITE(123202)); Value L3_83722 = get(t186740, NM(192), SITE(123203)); Value time_83723 = get(t186740, NM(154), SITE(123204));
if (less(get(get(K_83718, NM(151), SITE(123205)), NM(134), SITE(123206)), Value(0.3), 1)) {
return undefined;
}
{ double j_83724 = 0.0;
for (; (j_83724 < 22.0); (j_83724 = (j_83724 + 1.0))) {
{
double p_83725 = Jpow(Jmax(0.0, std::sin(({ double t186743 = (num(time_83723) * (1.5 + (0.2 * Jmod(j_83724, 3.0)))); (t186743 + (4.0 * num(({ const Value t186742[] = {get(q2_83719, NM(141), SITE(123207)), Value(j_83724)}; call(G.hash_260, undefined, t186742, uint32_t(2)); })))); }))), 3.0);
if ((p_83725 < 0.05)) {
continue;
}
Value x_83726 = ({ Value t186748 = get(T5_83720, NM(7), SITE(123208)); add(t186748, Value(({ double t186747 = ({ double t186746 = ((num(({ const Value t186744[] = {get(q2_83719, NM(141), SITE(123209)), Value(j_83724), Value(1.0)}; call(G.hash_260, undefined, t186744, uint32_t(3)); })) - 0.5) * 26.0); (t186746 + (1.4 * std::sin(({ double t186745 = (num(time_83723) * 0.3); (t186745 + j_83724); })))); }); (t186747 * num(get(T5_83720, NM(265), SITE(123210)))); }))); }); double y_83727 = ({ Value t186753 = get(T5_83720, NM(8), SITE(123211)); (num(t186753) - ({ double t186752 = ({ double t186751 = (0.4 + (2.2 * num(({ const Value t186749[] = {get(q2_83719, NM(141), SITE(123212)), Value(j_83724), Value(2.0)}; call(G.hash_260, undefined, t186749, uint32_t(3)); })))); (t186751 + (0.4 * std::sin(({ double t186750 = (num(time_83723) * 0.5); (t186750 + (j_83724 * 2.0)); })))); }); (t186752 * num(get(T5_83720, NM(265), SITE(123213)))); })); });
(void)({ const Value t186754[] = {K_83718, x_83726, Value(y_83727), Value(6.0), listed({Value(200.0), Value(255.0), Value(120.0)}), Value(((0.5 * p_83725) * num(({ const Value t186755[] = {K_83718}; call(G.eve3_3242, undefined, t186755, uint32_t(1)); }))))}; call(G.glow3_2514, undefined, t186754, uint32_t(6)); });
(void)({ const Value t186759 = ({ const Value t186756 = K_83718; ({ const Value t186757[] = {listed({Value(226.0), Value(255.0), Value(150.0)}), Value((p_83725 * num(({ const Value t186758[] = {K_83718}; call(G.eve3_3242, undefined, t186758, uint32_t(1)); }))))}; invoke(t186756, NM(263), SITE(123214), t186757, uint32_t(2)); }); }); set(c2_83721, NM(27), t186759, SITE(123215)); t186759; });
(void)({ const Value t186760 = c2_83721; ({ const Value t186761[] = {Value((num(x_83726) - 0.8)), Value((y_83727 - 0.8)), Value(1.6), Value(1.6)}; invoke(t186760, NM(46), SITE(123216), t186761, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 103072
Value w13857(const Call& c) { Globals& G = *now_; (void)c;   const Value at15_84277 = c.fn->held_()[0]; const double low9_84281 = num(c.fn->held_()[1]); const Value P15_84278 = c.fn->held_()[2]; const double y_84279 = num(c.fn->held_()[3]); const double sw_84280 = num(c.fn->held_()[4]); const Value K_84271 = c.fn->held_()[5]; const Value T5_84274 = c.fn->held_()[6];  Value q2_84282 = c[0]; Value e_84283 = c[1]; 
double a2_84284 = ((-0.4) + (num(e_84283) * 0.4)); double d_84285 = (truthy(({ const bool t188338 = equal(e_84283, Value(1.0)); !t188338 ? Value(t188338) : at15_84277; })) ? low9_84281 : (2.2 + (0.1 * num(e_84283))));
(void)({ const Value t188339 = P15_84278; ({ const Value t188340[] = {listed({listed({Value(a2_84284), Value((y_84279 - 0.42))}), listed({Value((a2_84284 + (sw_84280 * 2.0))), ({ const Value t188341[] = {Value(y_84279), Value(d_84285), Value(0.5)}; call(G.mix3_257, undefined, t188341, uint32_t(3)); }), Value((a2_84284 + sw_84280)), Value((d_84285 + 0.3))})}), null, ({ const Value t188342 = K_84271; ({ const Value t188343[] = {({ const Value t188344 = T5_84274; ({ const Value t188345[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t188344, NM(794), SITE(124118), t188345, uint32_t(1)); }); })}; invoke(t188342, NM(263), SITE(124119), t188343, uint32_t(1)); }); })}; invoke(t188339, NM(513), SITE(124120), t188340, uint32_t(3)); }); });
(void)({ const Value t188346 = P15_84278; ({ const Value t188347[] = {Value(((a2_84284 - 0.06) + sw_84280)), Value(d_84285), Value(0.12), Value(0.32), ({ const Value t188348 = K_84271; ({ const Value t188349[] = {({ const Value t188350 = T5_84274; ({ const Value t188351[] = {q2_84282}; invoke(t188350, NM(794), SITE(124121), t188351, uint32_t(1)); }); })}; invoke(t188348, NM(263), SITE(124122), t188349, uint32_t(1)); }); })}; invoke(t188346, NM(113), SITE(124123), t188347, uint32_t(5)); }); });
(void)({ const Value t188352 = P15_84278; ({ const Value t188353[] = {listed({listed({listed({Value((a2_84284 + sw_84280)), Value(d_84285)}), listed({Value(((a2_84284 + 0.13) + sw_84280)), Value((d_84285 - 0.16))})})}), ({ const Value t188354 = K_84271; ({ const Value t188355[] = {({ const Value t188356 = T5_84274; ({ const Value t188357[] = {listed({Value(180.0), Value(184.0), Value(186.0)})}; invoke(t188356, NM(794), SITE(124124), t188357, uint32_t(1)); }); })}; invoke(t188354, NM(263), SITE(124125), t188355, uint32_t(1)); }); }), Value(1.4)}; invoke(t188352, NM(276), SITE(124126), t188353, uint32_t(3)); }); });
return undefined;
}
// leftHand 104297
Value w13945(const Call& c) { (void)c;     Value w_84614 = c[0]; 
return Value((equal(({ Value t188941; t188941 = ({ const Value t188942 = get(w_84614, NM(79), SITE(124445)); if (t188942.none()) goto L188940; get(t188942, NM(115), SITE(124446)); }); L188940: t188941; }), TX(13)) && !truthy(get(w_84614, NM(123), SITE(124447)))));
}
// e 105894
Value f14045(Value x_84985, Value u_84986, Value o_84987, double y_84988, Value a2_84979) { 
return ({ const Value t189524[] = {add(element(x_84985, 0.0), u_84986), add(element(x_84985, 1.0), o_84987), add(element(x_84985, 2.0), Value(y_84988))}; call(a2_84979, undefined, t189524, uint32_t(3)); });
}
// coat2 110006
Value w14350(const Call& c) { Globals& G = *now_; (void)c;     Value w_86917 = c[0]; Value a2_86918 = c[1]; Value b_86919 = c[2]; 
if (truthy(get(w_86917, NM(123), SITE(126976)))) {
{
Value t2_86926 = ({ const Value t193464 = get(({ const Value t193463[] = {w_86917}; call(G.siteOf_3693, undefined, t193463, uint32_t(1)); }), NM(318), SITE(126977)); truthy(t193464) ? t193464 : listed({Value(102.0), Value(103.0), Value(105.0)}); });
return listed({({ Arr* t193465 = array(2); spread(t193465, t2_86926); t193465->push(Value(250.0)); const Value t193465r = call(G.four_3702, undefined, t193465->a, uint32_t(t193465->n)); keep(t193465); t193465r; }), ({ Arr* t193466 = array(2); spread(t193466, t2_86926); t193466->push(Value(100.0)); const Value t193466r = call(G.four_3702, undefined, t193466->a, uint32_t(t193466->n)); keep(t193466); t193466r; }), ({ const Value t193467[] = {Value(128.0), Value(128.0), Value(128.0), Value(0.0)}; call(G.four_3702, undefined, t193467, uint32_t(4)); })});
}
}
Value A3_86920 = ({ const Value t193468[] = {w_86917}; call(G.ageOf_1619, undefined, t193468, uint32_t(1)); }); double m3_86921 = (num(add(a2_86918, b_86919)) / 2.0); Value k_86922 = ({ const Value t193469 = A3_86920; ({ const Value t193470[] = {Value(m3_86921)}; invoke(t193469, NM(122), SITE(126978), t193470, uint32_t(1)); }); }); Value t_86923 = (less(get(({ const Value t193473 = w_86917; ({ const Value t193474[] = {Value(m3_86921)}; invoke(t193473, NM(147), SITE(126980), t193474, uint32_t(1)); }); }), NM(535), SITE(126981)), Value(0.5), 1) ? ({ const Value t193471 = A3_86920; ({ const Value t193472[] = {Value(m3_86921), Value((-1.0))}; invoke(t193471, NM(122), SITE(126979), t193472, uint32_t(2)); }); }) : k_86922); Value s2_86924 = ({ const Value t193477 = ({ const Value t193475 = A3_86920; ({ const Value t193476[] = {a2_86918, b_86919}; invoke(t193475, NM(1331), SITE(126982), t193476, uint32_t(2)); }); }); ({ const Value t193478[] = {Value(function(w14351, "", 1, {}, 2))}; invoke(t193477, NM(381), SITE(126983), t193478, uint32_t(1)); }); }); Value f3_86925 = (truthy(s2_86924) ? get(s2_86924, NM(202), SITE(126984)) : listed({Value(1.0), Value(1.0), Value(1.0)}));
return listed({({ Arr* t193479 = array(2); spread(t193479, get(k_86922, NM(318), SITE(126985))); t193479->push(Value((250.0 * num(get(k_86922, NM(297), SITE(126986)))))); const Value t193479r = call(G.four_3702, undefined, t193479->a, uint32_t(t193479->n)); keep(t193479); t193479r; }), ({ Arr* t193480 = array(2); spread(t193480, get(t_86923, NM(318), SITE(126987))); t193480->push(Value((160.0 * num(get(k_86922, NM(719), SITE(126988)))))); const Value t193480r = call(G.four_3702, undefined, t193480->a, uint32_t(t193480->n)); keep(t193480); t193480r; }), ({ const Value t193481[] = {Value((128.0 * num(element(f3_86925, 0.0)))), Value((128.0 * num(element(f3_86925, 1.0)))), Value((128.0 * num(element(f3_86925, 2.0)))), Value((truthy(s2_86924) ? 200.0 : 0.0))}; call(G.four_3702, undefined, t193481, uint32_t(4)); })});
}
// a2 110377
Value f14366(Value s2_86986, Value o_86987, Value h4_86988, Value sc_86979, Value out10_86982, Value at15_86981) { 
Value p_86989 = ({ const Value t193543 = sc_86979; ({ const Value t193544[] = {s2_86986, out10_86982}; invoke(t193543, NM(194), SITE(127052), t193544, uint32_t(2)); }); });
return ({ const Value t193545[] = {p_86989, o_86987, add(get(p_86989, NM(221), SITE(127053)), h4_86988)}; call(at15_86981, undefined, t193545, uint32_t(3)); });
}
Value w14366(const Call& c) { (void)c; const Value sc_86979 = c.fn->held_()[0]; const Value out10_86982 = c.fn->held_()[1]; const Value at15_86981 = c.fn->held_()[2]; return Value(f14366(c[0], c[1], c[2], sc_86979, out10_86982, at15_86981)); }
// stopNear 111517
Value f14532(Value s2_87855, Value stops2_87842) { 
return ({ const Value t195011 = stops2_87842; ({ const Value t195012[] = {Value(function(w14533, "", 1, {s2_87855}, 2))}; invoke(t195011, NM(56), SITE(127948), t195012, uint32_t(1)); }); });
}
Value w14532(const Call& c) { (void)c; const Value stops2_87842 = c.fn->held_()[0]; return Value(f14532(c[0], stops2_87842)); }
// function 111645
Value w14568(const Call& c) { (void)c;     Value v_88029 = c[0]; 
return Value(less(v_88029, Value(0.4), 1));
}
// function 111695
Value w14594(const Call& c) { (void)c;   const Value o_88119 = c.fn->held_()[0];  Value f3_88128 = c[0]; 
return Value((num(({ const Value t195320[] = {f3_88128}; call(o_88119, undefined, t195320, uint32_t(1)); })) - 0.7));
}
// far4 112252
Value w14702(const Call& c) { Globals& G = *now_; (void)c;     Value a2_88671 = c[0]; Value b_88672 = c[1]; 
return (truthy(({ const Value t196063 = a2_88671; !truthy(t196063) ? t196063 : b_88672; })) ? ({ Value t196062 = ({ Value t196059 = ({ const Value t196055[] = {Value(({ Value t196056 = element(a2_88671, 0.0); (num(t196056) - num(element(b_88672, 0.0))); }))}; call(G.abs10_3787, undefined, t196055, uint32_t(1)); }); add(t196059, ({ const Value t196057[] = {Value(({ Value t196058 = element(a2_88671, 1.0); (num(t196058) - num(element(b_88672, 1.0))); }))}; call(G.abs10_3787, undefined, t196057, uint32_t(1)); })); }); add(t196062, ({ const Value t196060[] = {Value(({ Value t196061 = element(a2_88671, 2.0); (num(t196061) - num(element(b_88672, 2.0))); }))}; call(G.abs10_3787, undefined, t196060, uint32_t(1)); })); }) : Value(60.0));
}
// mid22 112783
Value w14726(const Call& c) { (void)c;     Value l_88768 = c[0]; 
return ({ Value t196257 = ({ const Value t196255 = ({ const Value t196254 = l_88768; invoke(t196254, NM(232), SITE(129010), nullptr, uint32_t(0)); }); ({ const Value t196256[] = {Value(function(w14727, "", 2, {}, 2))}; invoke(t196255, NM(68), SITE(129011), t196256, uint32_t(1)); }); }); element(t196257, double(i32(num(lengthOf(l_88768, SITE(129012)))) >> (u32(1.0) & 31))); });
}
// roam 113653
Value w14763(const Call& c) { Globals& G = *now_; (void)c;      
return G.roam2_7226;
}
// hold 113783
Value w14774(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_88833 = c[0]; Value t_88834 = c[1]; Value pos_88835 = c[2]; 
double w_88836 = (0.5 + (0.5 * std::sin((num(t_88834) * 5.2)))); Value g_88837 = ({ const Value t196352[] = {Value(((-num(pos_88835)) / 1.5))}; call(G.clamp12_3831, undefined, t196352, uint32_t(1)); });
return (equal(what_88833, TX(1674)) ? made(SHAPE(2055), {listed({Value(0.25), ({ const Value t196353[] = {Value((-0.13)), Value((-0.02)), Value(w_88836)}; call(G.mix8_3832, undefined, t196353, uint32_t(3)); })}), listed({({ const Value t196354[] = {Value(0.24), Value(0.13), Value(w_88836)}; call(G.mix8_3832, undefined, t196354, uint32_t(3)); }), ({ const Value t196355[] = {Value(0.12), Value(0.36), Value(w_88836)}; call(G.mix8_3832, undefined, t196355, uint32_t(3)); })}), Value(0.0), Value((0.35 * w_88836))}) : (equal(what_88833, TX(1002)) ? made(SHAPE(2055), {listed({({ const Value t196356[] = {Value(0.17), Value(0.31), g_88837}; call(G.mix8_3832, undefined, t196356, uint32_t(3)); }), Value((-0.15))}), listed({({ const Value t196357[] = {Value(0.07), Value(0.44), g_88837}; call(G.mix8_3832, undefined, t196357, uint32_t(3)); }), ({ const Value t196358[] = {Value(0.02), Value(0.1), g_88837}; call(G.mix8_3832, undefined, t196358, uint32_t(3)); })}), Value(2.0), Value(0.0)}) : (equal(what_88833, TX(2522)) ? made(SHAPE(2055), {listed({Value(0.27), Value((-0.03))}), listed({Value(0.25), Value(0.27)}), Value(1.0), Value(0.0)}) : (equal(what_88833, TX(348)) ? made(SHAPE(2055), {listed({Value(0.24), Value((-0.18))}), listed({Value(0.17), ({ const Value t196359[] = {Value((-0.02)), Value(0.13), Value(w_88836)}; call(G.mix8_3832, undefined, t196359, uint32_t(3)); })}), Value(3.0), Value(0.0)}) : made(SHAPE(2055), {listed({Value(0.09), Value((-0.27))}), listed({Value(0.07), Value((-0.52))}), Value(0.0), Value(0.0)})))));
}
// bit 114074
Value w14795(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_88912 = c[0]; Value x_88913 = c[1]; Value y_88914 = c[2]; Value vx_88915 = c[3]; Value vy_88916 = c[4]; Value a2_88917 = c[5]; Value b_88918 = c[6]; Value t196485 = c[7]; if (t196485.undef()) t196485 = Value(0.0); Value spin_88919 = t196485; 
Value s2_88920 = get(self, NM(644), SITE(129191)); double i_88921 = (num(get(self, NM(3232), SITE(129192))) * 11.0);
(void)({ const double t196487 = ({ Value t196486 = add(get(self, NM(3232), SITE(129193)), Value(1.0)); Jmod(num(t196486), G.NB_3860); }); set(self, NM(3232), Value(t196487), SITE(129194)); t196487; });
(void)({ const Value t196488 = x_88913; put(s2_88920, Value(i_88921), t196488); t196488; });
(void)({ const Value t196489 = y_88914; put(s2_88920, Value((i_88921 + 1.0)), t196489); t196489; });
(void)({ const Value t196490 = vx_88915; put(s2_88920, Value((i_88921 + 2.0)), t196490); t196490; });
(void)({ const Value t196491 = vy_88916; put(s2_88920, Value((i_88921 + 3.0)), t196491); t196491; });
(void)({ const double t196493 = ({ Value t196492 = call(G.rnd2_3854, undefined, nullptr, uint32_t(0)); (num(t196492) * G.TAU56_3849); }); put(s2_88920, Value((i_88921 + 4.0)), Value(t196493)); t196493; });
(void)({ const Value t196495 = ({ const Value t196494 = spin_88919; truthy(t196494) ? t196494 : Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 14.0)); }); put(s2_88920, Value((i_88921 + 5.0)), t196495); t196495; });
(void)({ const Value t196496 = a2_88917; put(s2_88920, Value((i_88921 + 6.0)), t196496); t196496; });
(void)({ const Value t196497 = b_88918; put(s2_88920, Value((i_88921 + 7.0)), t196497); t196497; });
(void)({ const Value t196498 = type_88912; put(s2_88920, Value((i_88921 + 8.0)), t196498); t196498; });
(void)({ const double t196499 = 1.0; put(s2_88920, Value((i_88921 + 9.0)), Value(t196499)); t196499; });
(void)({ const double t196500 = 0.0; put(s2_88920, Value((i_88921 + 10.0)), Value(t196500)); t196500; });
{
Value Z6_88922 = get(self, NM(787), SITE(129195)); double j_88923 = ((i_88921 / 11.0) * 3.0); Value q2_88924 = ({ const Value t196501[] = {({ const Value t196503 = add(({ const Value t196502 = get(self, NM(1888), SITE(129196)); truthy(t196502) ? t196502 : Value(0.0); }), Value(1.0)); set(self, NM(1888), t196503, SITE(129197)); t196503; })}; call(G.aside2_3866, undefined, t196501, uint32_t(1)); });
(void)({ const Value t196504 = element(q2_88924, 0.0); put(Z6_88922, Value(j_88923), t196504); t196504; });
(void)({ const double t196507 = ({ Value t196506 = element(q2_88924, 1.0); (num(t196506) * num(({ const Value t196505 = element(G.WIDE11_3865, type_88912); truthy(t196505) ? t196505 : Value(1.0); }))); }); put(Z6_88922, Value((j_88923 + 1.0)), Value(t196507)); t196507; });
(void)({ const Value t196508 = element(q2_88924, 2.0); put(Z6_88922, Value((j_88923 + 2.0)), t196508); t196508; });
}
return Value(i_88921);
}
// function 115470
Value w14833(const Call& c) { (void)c;   const double mid5_89086 = num(c.fn->held_()[0]);  Value K_89088 = c[0]; 
return f3584(K_89088, mid5_89086, 800.0);
}
// free 115805
Value w14860(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_89158 = c[0]; 
(void)({ const Value t197228 = get(self, NM(339), SITE(129707)); ({ const Value t197229[] = {get(q2_89158, NM(79), SITE(129708))}; invoke(t197228, NM(499), SITE(129709), t197229, uint32_t(1)); }); });
if (truthy(get(q2_89158, NM(3249), SITE(129710)))) {
(void)({ const Value t197230 = get(self, NM(339), SITE(129711)); ({ const Value t197231[] = {get(q2_89158, NM(3249), SITE(129712))}; invoke(t197230, NM(499), SITE(129713), t197231, uint32_t(1)); }); });
}
(void)({ const Value t197232 = get(self, NM(339), SITE(129714)); ({ const Value t197233[] = {get(q2_89158, NM(439), SITE(129715))}; invoke(t197232, NM(499), SITE(129716), t197233, uint32_t(1)); }); });
(void)({ const Value t197234 = get(self, NM(339), SITE(129717)); ({ const Value t197235[] = {get(q2_89158, NM(2463), SITE(129718))}; invoke(t197234, NM(499), SITE(129719), t197235, uint32_t(1)); }); });
(void)({ const Value t197236 = get(self, NM(339), SITE(129720)); ({ const Value t197237[] = {get(q2_89158, NM(250), SITE(129721))}; invoke(t197236, NM(499), SITE(129722), t197237, uint32_t(1)); }); });
(void)({ const Value t197238 = get(self, NM(339), SITE(129723)); ({ const Value t197239[] = {get(q2_89158, NM(981), SITE(129724))}; invoke(t197238, NM(499), SITE(129725), t197239, uint32_t(1)); }); });
(void)({ const Value t197240 = get(self, NM(339), SITE(129726)); ({ const Value t197241[] = {get(q2_89158, NM(1492), SITE(129727))}; invoke(t197240, NM(499), SITE(129728), t197241, uint32_t(1)); }); });
for (Walk t197242(get(q2_89158, NM(467), SITE(129729))); t197242.next();) { Value i_89159 = t197242.now();
{
(void)({ const Value t197243 = get(self, NM(339), SITE(129730)); ({ const Value t197244[] = {get(i_89159, NM(265), SITE(129731))}; invoke(t197243, NM(499), SITE(129732), t197244, uint32_t(1)); }); });
(void)({ const Value t197245 = get(self, NM(339), SITE(129733)); ({ const Value t197246[] = {get(i_89159, NM(473), SITE(129734))}; invoke(t197245, NM(499), SITE(129735), t197246, uint32_t(1)); }); });
(void)({ const Value t197247 = get(self, NM(339), SITE(129736)); ({ const Value t197248[] = {get(i_89159, NM(283), SITE(129737))}; invoke(t197247, NM(499), SITE(129738), t197248, uint32_t(1)); }); });
(void)({ const Value t197249 = get(self, NM(339), SITE(129739)); ({ const Value t197250[] = {get(i_89159, NM(586), SITE(129740))}; invoke(t197249, NM(499), SITE(129741), t197250, uint32_t(1)); }); });
(void)({ Value t197252; t197252 = ({ const Value t197253 = get(i_89159, NM(1730), SITE(129742)); if (t197253.none()) goto L197251; invoke(t197253, NM(499), SITE(129743), nullptr, uint32_t(0)); }); L197251: t197252; });
}
}
(void)({ Value t197255; t197255 = ({ const Value t197256 = get(self, NM(351), SITE(129744)); if (t197256.none()) goto L197254; ({ const Value t197257[] = {q2_89158}; invoke(t197256, NM(1075), SITE(129745), t197257, uint32_t(1)); }); }); L197254: t197255; });
(void)({ const bool t197258 = true; set(q2_89158, NM(1070), Value(t197258), SITE(129746)); t197258; });
return undefined;
}
// function 116374
Value w14938(const Call& c) { (void)c;     Value i_89700 = c[0]; 
return Value(equal(get(i_89700, NM(57), SITE(130838)), TX(65)));
}
// yardOf 116487
Value f14958(Value X2_89792, Value z_89793, Value fine_89661, Value side7_89727, Value stops2_89681, Value town2_89680) { 
return ({ const Value t198779 = ({ const Value t198776 = ({ const Value t198772 = fine_89661; !truthy(t198772) ? t198772 : Value(less(z_89793, Value(62.0), 0)); }); !truthy(t198776) ? t198776 : Value(!truthy(({ const bool t198775 = less(side7_89727, Value(0.0), 1); !t198775 ? Value(t198775) : ({ const Value t198773 = stops2_89681; ({ const Value t198774[] = {Value(function(w14959, "", 1, {X2_89792}, 2))}; invoke(t198773, NM(56), SITE(131010), t198774, uint32_t(1)); }); }); }))); }); !truthy(t198779) ? t198779 : ({ const Value t198777 = town2_89680; ({ const Value t198778[] = {Value(function(w14960, "", 1, {X2_89792}, 2))}; invoke(t198777, NM(56), SITE(131011), t198778, uint32_t(1)); }); }); });
}
Value w14958(const Call& c) { (void)c; const Value fine_89661 = c.fn->held_()[0]; const Value side7_89727 = c.fn->held_()[1]; const Value stops2_89681 = c.fn->held_()[2]; const Value town2_89680 = c.fn->held_()[3]; return Value(f14958(c[0], c[1], fine_89661, side7_89727, stops2_89681, town2_89680)); }
// get 116495
Value f14967(Value s2_89808, Value K_89800, Value line9_89685, Value span7_89728, Value fine_89661, Value D10_89660, Value side7_89727) { 
Value l_89809 = ({ const Value t198793 = K_89800; ({ const Value t198794[] = {f14964(s2_89808, fine_89661, D10_89660, side7_89727)}; invoke(t198793, NM(197), SITE(131030), t198794, uint32_t(1)); }); });
if (!truthy(l_89809)) {
{
Value p_89810 = ({ const Value t198795[] = {s2_89808}; call(line9_89685, undefined, t198795, uint32_t(1)); });
(void)({ const Value t198796 = K_89800; ({ const Value t198797[] = {f14964(s2_89808, fine_89661, D10_89660, side7_89727), (l_89809 = ({ const Value t198799 = ({ const Value t198798[] = {p_89810}; call(span7_89728, undefined, t198798, uint32_t(1)); }); ({ const Value t198800[] = {Value(function(w14968, "", 1, {}, 2))}; invoke(t198799, NM(16), SITE(131031), t198800, uint32_t(1)); }); }))}; invoke(t198796, NM(200), SITE(131032), t198797, uint32_t(2)); }); });
}
}
return l_89809;
}
// cut3 116562
Value f14973(Value q2_89861, Value r_89862, Value p_89863, double u_89852, double w0_89851, Value at15_89689, Value side7_89727, Value oy_89667) { Globals& G = *now_; 
Value h4_89864 = ({ const Value t198805[] = {get(q2_89861, NM(203), SITE(131038)), get(r_89862, NM(203), SITE(131039)), Value(u_89852)}; call(G.mix3_257, undefined, t198805, uint32_t(3)); });
return ({ Obj* t198806 = object(4); copyInto(t198806, q2_89861); t198806->put(NM(248), Value(w0_89851)); t198806->put(NM(203), h4_89864); t198806->put(NM(254), f14949(p_89863, Value((num(side7_89727) * num(add((less(side7_89727, Value(0.0), 0) ? get(p_89863, NM(1698), SITE(131040)) : get(p_89863, NM(1699), SITE(131041))), Value(w0_89851))))), h4_89864, oy_89667)); Value{t198806}; });
}
// function 117018
Value w15069(const Call& c) { (void)c;   Box* X_90263 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_90264 = c[0]; 
return Value((({ Value t199517 = add(X_90263->v, Value(1.8)); less(t199517, get(q2_90264, NM(78), SITE(131637)), 1); }) && ({ Value t199518 = X_90263->v; less(t199518, add(get(q2_90264, NM(76), SITE(131638)), Value(0.1)), 0); })));
}
// function 117102
Value w15085(const Call& c) { (void)c;   const Value X_90366 = c.fn->held_()[0]; const Value side7_90353 = c.fn->held_()[1]; const Value z_90356 = c.fn->held_()[2];  Value q3_90392 = c[0]; 
return Value(((((std::fabs((num(X_90366) - num(get(q3_90392, NM(78), SITE(131781))))) < 24.0) && less(side7_90353, Value(0.0), 1)) && less(z_90356, Value(110.0), 0)) && equal(get(q3_90392, NM(57), SITE(131782)), TX(41))));
}
// livery 120301
Value w15323(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91692 = c[0]; Value s2_91693 = c[1]; Value t202695 = c[2]; if (t202695.undef()) t202695 = get(get(P15_91692, NM(143), SITE(134611)), NM(734), SITE(134612)); Value k_91694 = t202695; 
return ({ const Value t202696[] = {P15_91692, ({ const Value t202697[] = {s2_91693}; call(G.shell2_4030, undefined, t202697, uint32_t(1)); }), Value(function(w15324, "", 0, {k_91694, P15_91692}, 2))}; call(G.inside9_4032, undefined, t202696, uint32_t(3)); });
}
// pane5 120513
Value w15344(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91734 = c[0]; Value d_91735 = c[1]; Value y02_91736 = c[2]; Value y12_91737 = c[3]; Value t202907 = c[4]; if (t202907.undef()) t202907 = Value(1.2); Value f3_91738 = t202907; 
(void)({ const Value t202908 = P15_91734; ({ const Value t202909[] = {d_91735, Value((2.0 * num(f3_91738))), TX(242), Value(1.0)}; invoke(t202908, NM(570), SITE(134686), t202909, uint32_t(4)); }); });
(void)({ const Value t202910 = P15_91734; ({ const Value t202911[] = {d_91735, y02_91736, y12_91737, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY3_4035})})}; invoke(t202910, NM(1869), SITE(134687), t202911, uint32_t(4)); }); });
return undefined;
}
// back 120907
Value w15371(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91828 = c[0]; 
(void)({ const Value t203314 = P15_91828; ({ const Value t203315[] = {({ const Value t203316[] = {Value((-119.0)), Value(70.0), Value(119.0), Value(354.0), Value(8.0)}; call(G.bx2_4025, undefined, t203316, uint32_t(5)); }), Value(0.7), TX(2603), Value(0.45)}; invoke(t203314, NM(204), SITE(134794), t203315, uint32_t(4)); }); });
(void)({ const Value t203317[] = {P15_91828, ({ const Value t203318[] = {Value((-62.0)), Value(226.0), Value(62.0), Value(290.0), Value(9.0)}; call(G.bx2_4025, undefined, t203318, uint32_t(5)); }), Value(226.0), Value(290.0), Value(3.0)}; call(G.one6_4068, undefined, t203317, uint32_t(5)); });
(void)({ const Value t203319 = P15_91828; ({ const Value t203320[] = {({ const Value t203321[] = {Value((-62.0)), Value(268.0), Value(62.0), Value(290.0), Value(7.0)}; call(G.bx2_4025, undefined, t203321, uint32_t(5)); }), listed({Value(188.0), Value(176.0), Value(150.0)}), Value(0.3)}; invoke(t203319, NM(202), SITE(134795), t203320, uint32_t(3)); }); });
(void)({ const Value t203322 = P15_91828; ({ const Value t203323[] = {TX(9082), Value(1.2), TX(242), Value(0.8)}; invoke(t203322, NM(204), SITE(134796), t203323, uint32_t(4)); }); });
(void)({ const Value t203324[] = {P15_91828, Value(74.0), Value(98.0), Value(96.0), Value(350.0), Value(9.0)}; call(G.rungs_4069, undefined, t203324, uint32_t(6)); });
(void)({ const Value t203325 = P15_91828; ({ const Value t203326[] = {({ const Value t203327[] = {Value((-40.0)), Value(96.0), Value(40.0), Value(152.0), Value(4.0)}; call(G.bx2_4025, undefined, t203327, uint32_t(5)); }), TX(356), Value(0.28)}; invoke(t203325, NM(202), SITE(134797), t203326, uint32_t(3)); }); });
(void)({ const Value t203328[] = {P15_91828, Value((-34.0)), Value(34.0), Value(102.0), Value(146.0), Value(8.0)}; call(G.vents2_4088, undefined, t203328, uint32_t(6)); });
(void)({ const Value t203329[] = {P15_91828, listed({listed({Value(98.0), Value(78.0)}), listed({Value(116.0), Value(78.0)}), listed({Value(116.0), Value(104.0)}), listed({Value(98.0), Value(104.0)})}), TX(9083), Value(true), Value(2.0), TX(363)}; call(G.lam_7252, undefined, t203329, uint32_t(6)); });
(void)({ const Value t203330[] = {P15_91828, Value(48.0), Value(70.0), TX(363), Value(126.0), Value(118.0)}; call(G.bump2_7255, undefined, t203330, uint32_t(6)); });
(void)({ const Value t203331 = P15_91828; ({ const Value t203332[] = {Value((-60.0)), Value(82.0), Value(30.5), Value(15.0)}; invoke(t203331, NM(631), SITE(134798), t203332, uint32_t(4)); }); });
for (Walk t203333(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t203333.next();) { Value x_91829 = t203333.now();
(void)({ const Value t203334 = P15_91828; ({ const Value t203335[] = {({ const Value t203336[] = {Value((num(x_91829) - 3.0)), Value(355.0), add(x_91829, Value(3.0)), Value(358.0), Value(1.0)}; call(G.bx2_4025, undefined, t203336, uint32_t(5)); }), TX(46)}; invoke(t203334, NM(202), SITE(134799), t203335, uint32_t(2)); }); });
}
(void)({ const Value t203337 = P15_91828; ({ const Value t203338[] = {({ const Value t203339[] = {Value(108.0), Value(352.0), Value(115.0), Value(355.4), Value(1.0)}; call(G.bx2_4025, undefined, t203339, uint32_t(5)); }), TX(46)}; invoke(t203337, NM(127), SITE(134800), t203338, uint32_t(2)); }); });
(void)({ const Value t203340 = P15_91828; ({ const Value t203341[] = {TX(362), ({ const Value t203342[] = {Value((-16.0)), Value(340.0), Value(16.0), Value(343.6), Value(1.0)}; call(G.bx2_4025, undefined, t203342, uint32_t(5)); })}; invoke(t203340, NM(287), SITE(134801), t203341, uint32_t(2)); }); });
(void)({ const Value t203343 = P15_91828; ({ const Value t203344[] = {({ const Value t203345[] = {Value((-22.0)), Value(58.0), Value(22.0), Value(64.0), Value(1.0)}; call(G.bx2_4025, undefined, t203345, uint32_t(5)); }), TX(242)}; invoke(t203343, NM(202), SITE(134802), t203344, uint32_t(2)); }); });
(void)({ const Value t203346[] = {P15_91828, Value(60.0), Value(46.0), Value(4.0)}; call(G.pipe2_4040, undefined, t203346, uint32_t(4)); });
return undefined;
}
// nose 121284
Value w15396(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91874 = c[0]; 
(void)f4930(P15_91874, listed({Value(146.0), Value(88.0), Value(220.0), Value(82.0), Value(9.0), Value((-1.4)), Value(1.6)}), undefined);
(void)({ const Value t203779 = P15_91874; ({ const Value t203780[] = {({ const Value t203781[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_4027, undefined, t203781, uint32_t(7)); }), Value(108.0), Value(142.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(0.5), TX(289), Value(0.4)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t203779, NM(266), SITE(134922), t203780, uint32_t(4)); }); });
(void)({ const Value t203782 = P15_91874; ({ const Value t203783[] = {({ const Value t203784[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_4027, undefined, t203784, uint32_t(7)); }), Value(0.5), TX(2576), Value(0.5)}; invoke(t203782, NM(204), SITE(134923), t203783, uint32_t(4)); }); });
Value d_91875 = ({ const Value t203785[] = {Value(76.0), Value(48.0), Value(100.0), Value(50.0), Value(4.0)}; call(G.pan2_4027, undefined, t203785, uint32_t(5)); });
(void)({ const Value t203786[] = {P15_91874, d_91875, Value(76.0), Value(100.0)}; call(G.hole2_4050, undefined, t203786, uint32_t(4)); });
(void)({ const Value t203787[] = {P15_91874, Value(78.0), Value(98.0), Value(5.0), Value(47.0), Value(48.0), TX(2619), Value(0.7), Value(1.0)}; call(G.slats_4049, undefined, t203787, uint32_t(9)); });
(void)({ const Value t203788 = P15_91874; ({ const Value t203789[] = {d_91875, Value(1.2), TX(363), Value(0.8)}; invoke(t203788, NM(204), SITE(134924), t203789, uint32_t(4)); }); });
(void)f4911(P15_91874, TX(212), Value(72.0), 90.0, 10.4, TX(363), undefined);
(void)({ const Value t203790 = P15_91874; ({ const Value t203791[] = {TX(1937), ({ const Value t203792[] = {Value(62.0), Value(66.0), Value(84.0), Value(72.0), Value(1.6)}; call(G.bx2_4025, undefined, t203792, uint32_t(5)); })}; invoke(t203790, NM(287), SITE(134925), t203791, uint32_t(2)); }); });
(void)({ const Value t203793[] = {P15_91874, Value(40.0), Value(60.0), TX(363), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump2_7255, undefined, t203793, uint32_t(7)); });
(void)({ const Value t203794 = P15_91874; ({ const Value t203795[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t203794, NM(631), SITE(134926), t203795, uint32_t(4)); }); });
return undefined;
}
// function 122273
Value w15470(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_92031 = c.fn->held_()[0]; const Value x12_92032 = c.fn->held_()[1]; const Value y02_92033 = c.fn->held_()[2]; const Value y12_92034 = c.fn->held_()[3]; const Value r_92035 = c.fn->held_()[4];  Value P15_92036 = c[0]; 
Value m3_92037 = ({ const Value t204736[] = {x02_92031, x12_92032, Value(0.74)}; call(G.I_4023, undefined, t204736, uint32_t(3)); }); Value d_92038 = ({ const Value t204737[] = {x02_92031, y02_92033, m3_92037, y12_92034, r_92035}; call(G.bx2_4025, undefined, t204737, uint32_t(5)); });
(void)({ const Value t204738 = P15_92036; ({ const Value t204739[] = {({ const Value t204740[] = {Value((num(x02_92031) - 2.0)), Value((num(y02_92033) - 2.0)), add(x12_92032, Value(2.0)), add(y12_92034, Value(2.0)), add(r_92035, Value(1.0))}; call(G.bx2_4025, undefined, t204740, uint32_t(5)); }), TX(242)}; invoke(t204738, NM(127), SITE(135195), t204739, uint32_t(2)); }); });
(void)({ Value t204743 = ({ const Value t204741[] = {x02_92031, m3_92037, Value(0.3)}; call(G.I_4023, undefined, t204741, uint32_t(3)); }); Value t204744 = ({ const Value t204742[] = {y02_92033, y12_92034, Value(0.5)}; call(G.I_4023, undefined, t204742, uint32_t(3)); }); double t204745 = ((num(y12_92034) - num(y02_92033)) * 0.32); f4912(P15_92036, d_92038, y02_92033, y12_92034, t204743, t204744, t204745, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t204746 = P15_92036; ({ const Value t204747[] = {({ const Value t204748[] = {({ const Value t204749[] = {x02_92031, m3_92037, Value(0.74)}; call(G.I_4023, undefined, t204749, uint32_t(3)); }), ({ const Value t204750[] = {y02_92033, y12_92034, Value(0.5)}; call(G.I_4023, undefined, t204750, uint32_t(3)); }), Value(((num(y12_92034) - num(y02_92033)) * 0.26))}; call(G.ov2_4026, undefined, t204748, uint32_t(3)); }), Value(0.7), TX(2619), Value(0.8)}; invoke(t204746, NM(570), SITE(135196), t204747, uint32_t(4)); }); });
(void)({ const Value t204751 = P15_92036; ({ const Value t204752[] = {TX(1937), ({ const Value t204753[] = {add(m3_92037, Value(1.0)), y02_92033, x12_92032, y12_92034, r_92035}; call(G.bx2_4025, undefined, t204753, uint32_t(5)); })}; invoke(t204751, NM(287), SITE(135197), t204752, uint32_t(2)); }); });
return undefined;
}
// nose 124385
Value w15624(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92466 = c[0]; 
(void)({ const Value t207238[] = {P15_92466, Value((-128.0)), Value(66.0), Value(128.0), Value(112.0)}; call(G.dust_4149, undefined, t207238, uint32_t(5)); });
(void)({ Value t207239 = listed({Value(182.0), Value(116.0), Value(314.0), Value(108.0), Value(22.0), Value((-3.0)), Value(2.0)}); f4930(P15_92466, t207239, made(SHAPE(702), {Value(0.0), Value(3.6)})); });
Value d_92467 = ({ const Value t207240[] = {Value(104.0), Value(114.0), Value(121.0), Value(117.0), Value(7.0)}; call(G.pan2_4027, undefined, t207240, uint32_t(5)); });
(void)({ const Value t207241 = P15_92466; ({ const Value t207242[] = {d_92467, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t207241, NM(202), SITE(136061), t207242, uint32_t(2)); }); });
(void)({ const Value t207243[] = {P15_92466, TX(212), ({ const Value t207244[] = {Value(68.0), Value(107.6), Value(108.0), Value(116.8), Value(4.0)}; call(G.bx2_4025, undefined, t207244, uint32_t(5)); })}; call(G.strip2_4144, undefined, t207243, uint32_t(3)); });
(void)({ const Value t207245[] = {P15_92466, TX(1937), ({ const Value t207246[] = {Value(52.0), Value(107.6), Value(63.0), Value(116.8), Value(2.6)}; call(G.bx2_4025, undefined, t207246, uint32_t(5)); })}; call(G.strip2_4144, undefined, t207245, uint32_t(3)); });
(void)({ const Value t207247[] = {P15_92466, Value(66.0), Value(96.0), TX(2603), Value(125.0), Value(118.0)}; call(G.bump2_7255, undefined, t207247, uint32_t(6)); });
(void)({ const Value t207248 = P15_92466; ({ const Value t207249[] = {({ const Value t207250[] = {Value((-34.0)), Value(156.0), Value(34.0), Value(166.0), Value(3.0)}; call(G.bx2_4025, undefined, t207250, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t207248, NM(202), SITE(136062), t207249, uint32_t(3)); }); });
(void)({ const Value t207251 = P15_92466; ({ const Value t207252[] = {({ const Value t207253[] = {Value((-28.0)), Value(159.0), Value(28.0), Value(163.0), Value(1.0)}; call(G.bx2_4025, undefined, t207253, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t207251, NM(202), SITE(136063), t207252, uint32_t(3)); }); });
return undefined;
}
// bonnet 125066
Value w15680(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92621 = c[0]; 
Value d_92622 = ({ const Value t208221[] = {TX(9488)}; call(G.s_4156, undefined, t208221, uint32_t(1)); });
(void)({ const Value t208222 = P15_92621; ({ const Value t208223[] = {d_92622}; invoke(t208222, NM(202), SITE(136378), t208223, uint32_t(1)); }); });
(void)({ const Value t208224 = P15_92621; ({ const Value t208225[] = {d_92622, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.55), TX(289), Value(0.06)}), listed({Value(1.0), TX(289), Value(0.52)})})}; invoke(t208224, NM(266), SITE(136379), t208225, uint32_t(4)); }); });
(void)({ const Value t208226 = P15_92621; ({ const Value t208227[] = {({ const Value t208228[] = {TX(9489)}; call(G.s_4156, undefined, t208228, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.4)}; invoke(t208226, NM(204), SITE(136380), t208227, uint32_t(4)); }); });
(void)({ const Value t208229 = P15_92621; ({ const Value t208230[] = {({ const Value t208231[] = {TX(9490)}; call(G.s_4156, undefined, t208231, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.4)}; invoke(t208229, NM(204), SITE(136381), t208230, uint32_t(4)); }); });
return undefined;
}
// function 125740
Value w15703(const Call& c) { (void)c;   const Value k_92790 = c.fn->held_()[0];  Value p_92793 = c[0]; 
if (equal(p_92793, TX(326))) {
return p_92793;
}
Value h4_92794 = ({ const Value t209717 = p_92793; ({ const Value t209718[] = {TX(332)}; invoke(t209717, NM(614), SITE(136886), t209718, uint32_t(1)); }); }); const Value t209725 = listOf(({ const Value t209723 = ({ const Value t209721 = ({ const Value t209719 = p_92793; ({ const Value t209720[] = {TX(332), TX(2)}; invoke(t209719, NM(1573), SITE(136887), t209720, uint32_t(2)); }); }); ({ const Value t209722[] = {TX(1)}; invoke(t209721, NM(20), SITE(136888), t209722, uint32_t(1)); }); }); ({ const Value t209724[] = {global(NM(597), SITE(136889))}; invoke(t209723, NM(16), SITE(136890), t209724, uint32_t(1)); }); })); Value a2_92795 = element(t209725, 0.0); Value b_92796 = element(t209725, 1.0);
return glue({Value((num(a2_92795) * num(k_92790))), TX(1), b_92796, (truthy(h4_92794) ? TX(332) : TX(2))});
}
// bonnet 126091
Value w15711(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92860 = c[0]; 
(void)({ const Value t210400 = P15_92860; ({ const Value t210401[] = {({ const Value t210402[] = {TX(9948)}; call(G.s_4156, undefined, t210402, uint32_t(1)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t210400, NM(202), SITE(137133), t210401, uint32_t(2)); }); });
(void)({ const Value t210403 = P15_92860; ({ const Value t210404[] = {({ const Value t210405[] = {TX(9948)}; call(G.s_4156, undefined, t210405, uint32_t(1)); }), Value((-20.0)), Value((-8.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t210403, NM(266), SITE(137134), t210404, uint32_t(4)); }); });
{ double x_92863 = 6.0;
for (; (x_92863 < 31.0); (void)(x_92863 = (x_92863 + 3.2))) {
(void)({ const Value t210407 = P15_92860; ({ const Value t210408[] = {glue({TX(260), Value(x_92863), TX(9949)}), Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.9)}; invoke(t210407, NM(204), SITE(137135), t210408, uint32_t(4)); }); });
} }
Value Z6_92861 = ({ const Value t210409[] = {TX(9950)}; call(G.s_4156, undefined, t210409, uint32_t(1)); });
(void)({ const Value t210410 = P15_92860; ({ const Value t210411[] = {Z6_92861}; invoke(t210410, NM(202), SITE(137136), t210411, uint32_t(1)); }); });
(void)({ const Value t210412 = P15_92860; ({ const Value t210413[] = {Z6_92861, Value((-8.4)), Value(3.0), listed({listed({Value(0.0), TX(356), Value(0.45)}), listed({Value(0.5), TX(356), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t210412, NM(266), SITE(137137), t210413, uint32_t(4)); }); });
(void)({ const Value t210414 = P15_92860; ({ const Value t210415[] = {Z6_92861, Value(0.35), TX(2576), Value(0.7)}; invoke(t210414, NM(204), SITE(137138), t210415, uint32_t(4)); }); });
(void)({ const Value t210416 = P15_92860; ({ const Value t210417[] = {TX(9951), Value(0.8), TX(2619), Value(0.9)}; invoke(t210416, NM(204), SITE(137139), t210417, uint32_t(4)); }); });
Value d_92862 = ({ const Value t210418[] = {TX(9952)}; call(G.s_4156, undefined, t210418, uint32_t(1)); });
(void)({ const Value t210419 = P15_92860; ({ const Value t210420[] = {d_92862}; invoke(t210419, NM(202), SITE(137140), t210420, uint32_t(1)); }); });
(void)({ const Value t210421 = P15_92860; ({ const Value t210422[] = {d_92862, Value((-30.0)), Value((-9.8)), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.55), TX(289), Value(0.06)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t210421, NM(266), SITE(137141), t210422, uint32_t(4)); }); });
(void)({ const Value t210423 = P15_92860; ({ const Value t210424[] = {({ const Value t210425[] = {TX(9953)}; call(G.s_4156, undefined, t210425, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t210423, NM(204), SITE(137142), t210424, uint32_t(4)); }); });
return undefined;
}
// redTurn 127057
Value w15771(const Call& c) { (void)c;     Value P15_93246 = c[0]; Value d_93247 = c[1]; 
Value t_93248 = (equal(get(get(P15_93246, NM(143), SITE(137785)), NM(225), SITE(137786)), TX(9000)) ? Value(1.0) : ({ const Value t212276 = ({ Value t212274; t212274 = ({ const Value t212275 = get(get(P15_93246, NM(143), SITE(137782)), NM(225), SITE(137783)); if (t212275.none()) goto L212273; get(t212275, NM(391), SITE(137784)); }); L212273: t212274; }); truthy(t212276) ? t212276 : Value(0.0); }));
if (less(t_93248, Value(0.01), 1)) {
(void)({ const Value t212277 = P15_93246; ({ const Value t212278[] = {d_93247, listed({Value(255.0), Value(72.0), Value(56.0)}), t_93248}; invoke(t212277, NM(127), SITE(137787), t212278, uint32_t(3)); }); });
}
return undefined;
}
// second3 127085
Value w15775(const Call& c) { (void)c;     Value P15_93268 = c[0]; 
const Value t212319 = listOf(get(get(P15_93268, NM(164), SITE(137799)), NM(6), SITE(137800))); Value r_93269 = element(t212319, 0.0); Value g_93270 = element(t212319, 1.0); Value b_93271 = element(t212319, 2.0);
return (less(g_93270, add(r_93269, Value(50.0)), 1) ? listed({Value(64.0), Value(48.0), Value(156.0)}) : (less(r_93269, add(g_93270, Value(90.0)), 1) ? listed({Value(36.0), Value(40.0), Value(43.0)}) : listed({Value(31.0), Value(63.0), Value(140.0)})));
}
// rear 128659
Value w15827(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93532 = c[0]; 
(void)({ const Value t215633 = P15_93532; ({ const Value t215634[] = {TX(10890), Value(0.9), TX(363), Value(1.0)}; invoke(t215633, NM(570), SITE(138899), t215634, uint32_t(4)); }); });
(void)({ const Value t215635 = P15_93532; ({ const Value t215636[] = {({ const Value t215637[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov3_4185, undefined, t215637, uint32_t(4)); }), TX(2602)}; invoke(t215635, NM(127), SITE(138900), t215636, uint32_t(2)); }); });
(void)({ const Value t215638 = P15_93532; ({ const Value t215639[] = {({ const Value t215640[] = {Value(37.0), Value(119.6), Value(5.4), Value(3.5)}; call(G.ov3_4185, undefined, t215640, uint32_t(4)); }), Value(116.0), Value(123.0), listed({listed({Value(0.0), listed({Value(60.0), Value(68.0), Value(74.0)})}), listed({Value(1.0), listed({Value(128.0), Value(144.0), Value(154.0)})})})}; invoke(t215638, NM(1869), SITE(138901), t215639, uint32_t(4)); }); });
(void)({ const Value t215641[] = {P15_93532, ({ const Value t215642[] = {TX(10891)}; call(G.run4_4184, undefined, t215642, uint32_t(1)); }), Value(2.5), TX(363)}; call(G.tube6_4207, undefined, t215641, uint32_t(4)); });
(void)({ const Value t215643[] = {P15_93532, TX(10892), Value(3.8), TX(242), Value(0.1)}; call(G.tube6_4207, undefined, t215643, uint32_t(5)); });
(void)({ const Value t215644 = P15_93532; ({ const Value t215645[] = {({ const Value t215646[] = {TX(10893)}; call(G.half2_4181, undefined, t215646, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t215644, NM(202), SITE(138902), t215645, uint32_t(2)); }); });
(void)({ const Value t215647 = P15_93532; ({ const Value t215648[] = {({ const Value t215649[] = {TX(10894)}; call(G.shut_4183, undefined, t215649, uint32_t(1)); }), Value(48.0), Value(70.0), listed({listed({Value(0.0), listed({Value(80.0), Value(86.0), Value(90.0)})}), listed({Value(1.0), TX(363)})})}; invoke(t215647, NM(1869), SITE(138903), t215648, uint32_t(4)); }); });
(void)({ const Value t215650 = P15_93532; ({ const Value t215651[] = {({ const Value t215652[] = {Value(16.0), Value(24.4), Value(19.0), Value(2.6), Value(0.8)}; call(G.box6_4186, undefined, t215652, uint32_t(5)); }), TX(242)}; invoke(t215650, NM(127), SITE(138904), t215651, uint32_t(2)); }); });
(void)({ const Value t215653 = P15_93532; ({ const Value t215654[] = {TX(10895), Value(0.4), TX(363), Value(0.6)}; invoke(t215653, NM(570), SITE(138905), t215654, uint32_t(4)); }); });
(void)({ const Value t215655[] = {P15_93532, listed({listed({Value(42.0), Value(103.0), Value(4.4)}), listed({Value(44.0), Value(102.4), Value(4.0)})}), G.GLOVE_4201}; call(G.limb4_4199, undefined, t215655, uint32_t(3)); });
(void)({ const Value t215656[] = {P15_93532, listed({listed({Value(21.0), Value(121.0), Value(6.6)}), listed({Value(34.0), Value(109.0), Value(5.6)}), listed({Value(42.0), Value(104.0), Value(4.0)})})}; call(G.limb4_4199, undefined, t215656, uint32_t(2)); });
(void)({ const Value t215657[] = {P15_93532, listed({listed({Value(12.0), Value(82.0), Value(10.4)}), listed({Value(25.0), Value(76.0), Value(8.8)}), listed({Value(30.0), Value(64.0), Value(7.0)}), listed({Value(28.0), Value(44.0), Value(5.6)}), listed({Value(27.0), Value(34.0), Value(4.8)})})}; call(G.limb4_4199, undefined, t215657, uint32_t(2)); });
(void)({ const Value t215658[] = {P15_93532, listed({listed({Value(27.0), Value(33.0), Value(4.8)}), listed({Value(27.4), Value(30.0), Value(4.8)})}), G.GLOVE_4201}; call(G.limb4_4199, undefined, t215658, uint32_t(3)); });
(void)({ const Value t215659[] = {P15_93532, ({ const Value t215660[] = {TX(10896)}; call(G.half2_4181, undefined, t215660, uint32_t(1)); }), Value(70.0), Value(132.0)}; call(G.back3_4200, undefined, t215659, uint32_t(4)); });
(void)({ const Value t215661[] = {P15_93532, Value(143.0)}; call(G.hat3_4202, undefined, t215661, uint32_t(2)); });
(void)({ const Value t215662 = P15_93532; ({ const Value t215663[] = {({ const Value t215664[] = {TX(10897)}; call(G.half2_4181, undefined, t215664, uint32_t(1)); }), TX(10898)}; invoke(t215662, NM(202), SITE(138906), t215663, uint32_t(2)); }); });
(void)({ const Value t215665 = P15_93532; ({ const Value t215666[] = {({ const Value t215667[] = {TX(10897)}; call(G.half2_4181, undefined, t215667, uint32_t(1)); }), Value(64.0), Value(77.0), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(1.0), TX(263), Value(0.12)})})}; invoke(t215665, NM(266), SITE(138907), t215666, uint32_t(4)); }); });
(void)({ const Value t215668 = P15_93532; ({ const Value t215669[] = {({ const Value t215670[] = {TX(10899)}; call(G.shut_4183, undefined, t215670, uint32_t(1)); }), TX(242)}; invoke(t215668, NM(127), SITE(138908), t215669, uint32_t(2)); }); });
(void)({ const Value t215671 = P15_93532; ({ const Value t215672[] = {({ const Value t215673[] = {Value(12.8), Value(32.2), Value(2.2)}; call(G.ov3_4185, undefined, t215673, uint32_t(3)); }), TX(363)}; invoke(t215671, NM(127), SITE(138909), t215672, uint32_t(2)); }); });
for (Walk t215674(listed({listed({Value(20.4), Value(18.3)}), listed({Value(18.4), Value(29.6)})})); t215674.next();) { const Value t215675 = listOf(t215674.now()); Value x_93534 = element(t215675, 0.0); Value y_93535 = element(t215675, 1.0);
{
(void)({ const Value t215676 = P15_93532; ({ const Value t215677[] = {({ const Value t215678[] = {x_93534, y_93535, Value(5.0)}; call(G.ov3_4185, undefined, t215678, uint32_t(3)); }), TX(363)}; invoke(t215676, NM(202), SITE(138910), t215677, uint32_t(2)); }); });
(void)({ const Value t215679 = P15_93532; ({ const Value t215680[] = {({ const Value t215681[] = {x_93534, y_93535, Value(5.0)}; call(G.ov3_4185, undefined, t215681, uint32_t(3)); }), Value((num(y_93535) - 5.0)), add(y_93535, Value(5.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.85)}), listed({Value(0.55), TX(363), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t215679, NM(266), SITE(138911), t215680, uint32_t(4)); }); });
(void)({ const Value t215682 = P15_93532; ({ const Value t215683[] = {({ const Value t215684[] = {x_93534, y_93535, Value(5.0)}; call(G.ov3_4185, undefined, t215684, uint32_t(3)); }), Value(0.35), TX(242), Value(0.6)}; invoke(t215682, NM(204), SITE(138912), t215683, uint32_t(4)); }); });
(void)({ const Value t215685 = P15_93532; ({ const Value t215686[] = {({ const Value t215687[] = {x_93534, Value((num(y_93535) - 0.3)), Value(3.6)}; call(G.ov3_4185, undefined, t215687, uint32_t(3)); }), TX(242)}; invoke(t215685, NM(202), SITE(138913), t215686, uint32_t(2)); }); });
(void)({ const Value t215688 = P15_93532; ({ const Value t215689[] = {({ const Value t215690[] = {x_93534, Value((num(y_93535) - 0.3)), Value(3.6)}; call(G.ov3_4185, undefined, t215690, uint32_t(3)); }), Value(0.4), TX(2602), Value(0.8)}; invoke(t215688, NM(204), SITE(138914), t215689, uint32_t(4)); }); });
}
}
(void)({ const Value t215691[] = {P15_93532, Value(32.2), Value(15.4)}; call(G.tread_4206, undefined, t215691, uint32_t(3)); });
(void)({ const Value t215692 = P15_93532; ({ const Value t215693[] = {TX(10900), Value(0.9), listed({Value(214.0), Value(214.0), Value(208.0)}), Value(0.75)}; invoke(t215692, NM(570), SITE(138915), t215693, uint32_t(4)); }); });
Value g_93533 = ({ const Value t215694[] = {TX(10901)}; call(G.half2_4181, undefined, t215694, uint32_t(1)); });
(void)({ const Value t215695 = P15_93532; ({ const Value t215696[] = {g_93533}; invoke(t215695, NM(202), SITE(138916), t215696, uint32_t(1)); }); });
(void)({ const Value t215697 = P15_93532; ({ const Value t215698[] = {g_93533, Value(33.0), Value(74.0), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(0.4), TX(1850), Value(0.15)}), listed({Value(0.8), TX(289), Value(0.12)}), listed({Value(1.0), TX(289), Value(0.8)})})}; invoke(t215697, NM(266), SITE(138917), t215698, uint32_t(4)); }); });
(void)({ const Value t215699 = P15_93532; ({ const Value t215700[] = {g_93533, Value((-11.4)), Value(11.4), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(0.25), TX(1850), Value(0.0)}), listed({Value(0.4), TX(289), Value(0.35)}), listed({Value(0.55), TX(1850), Value(0.0)}), listed({Value(0.75), TX(1850), Value(0.0)}), listed({Value(1.0), TX(1850), Value(0.8)})})}; invoke(t215699, NM(1868), SITE(138918), t215700, uint32_t(4)); }); });
(void)({ const Value t215701 = P15_93532; ({ const Value t215702[] = {g_93533, Value(0.45), TX(2576), Value(0.8)}; invoke(t215701, NM(204), SITE(138919), t215702, uint32_t(4)); }); });
(void)({ const Value t215703 = P15_93532; ({ const Value t215704[] = {({ const Value t215705[] = {TX(10902)}; call(G.half2_4181, undefined, t215705, uint32_t(1)); }), TX(363)}; invoke(t215703, NM(202), SITE(138920), t215704, uint32_t(2)); }); });
(void)({ const Value t215706 = P15_93532; ({ const Value t215707[] = {({ const Value t215708[] = {TX(10903)}; call(G.arch2_4182, undefined, t215708, uint32_t(1)); }), Value(0.3), TX(242), Value(0.5)}; invoke(t215706, NM(204), SITE(138921), t215707, uint32_t(4)); }); });
(void)({ const Value t215709 = P15_93532; ({ const Value t215710[] = {({ const Value t215711[] = {TX(10904)}; call(G.shut_4183, undefined, t215711, uint32_t(1)); }), TX(363)}; invoke(t215709, NM(127), SITE(138922), t215710, uint32_t(2)); }); });
(void)({ const Value t215712 = P15_93532; ({ const Value t215713[] = {TX(10905), Value(0.3), TX(242), Value(0.6)}; invoke(t215712, NM(570), SITE(138923), t215713, uint32_t(4)); }); });
(void)({ const Value t215714 = P15_93532; ({ const Value t215715[] = {({ const Value t215716[] = {TX(10906)}; call(G.half2_4181, undefined, t215716, uint32_t(1)); }), TX(10898)}; invoke(t215714, NM(202), SITE(138924), t215715, uint32_t(2)); }); });
(void)({ const Value t215717 = P15_93532; ({ const Value t215718[] = {({ const Value t215719[] = {TX(10906)}; call(G.half2_4181, undefined, t215719, uint32_t(1)); }), Value(73.0), Value(85.0), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(0.6), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t215717, NM(266), SITE(138925), t215718, uint32_t(4)); }); });
(void)({ const Value t215720 = P15_93532; ({ const Value t215721[] = {({ const Value t215722[] = {TX(10906)}; call(G.half2_4181, undefined, t215722, uint32_t(1)); }), Value(0.4), TX(242), Value(0.6)}; invoke(t215720, NM(204), SITE(138926), t215721, uint32_t(4)); }); });
(void)({ const Value t215723[] = {P15_93532, ({ const Value t215724[] = {TX(10907)}; call(G.run4_4184, undefined, t215724, uint32_t(1)); }), Value(1.2), TX(363)}; call(G.tube6_4207, undefined, t215723, uint32_t(4)); });
(void)({ const Value t215725 = P15_93532; ({ const Value t215726[] = {({ const Value t215727[] = {TX(10908)}; call(G.run4_4184, undefined, t215727, uint32_t(1)); }), Value(1.6), TX(363), Value(1.0)}; invoke(t215725, NM(570), SITE(138927), t215726, uint32_t(4)); }); });
(void)({ const Value t215728 = P15_93532; ({ const Value t215729[] = {({ const Value t215730[] = {Value(19.0), Value(49.2), Value(4.4)}; call(G.ov3_4185, undefined, t215730, uint32_t(3)); }), TX(363)}; invoke(t215728, NM(127), SITE(138928), t215729, uint32_t(2)); }); });
(void)({ const Value t215731 = P15_93532; ({ const Value t215732[] = {({ const Value t215733[] = {Value(19.0), Value(49.2), Value(4.4)}; call(G.ov3_4185, undefined, t215733, uint32_t(3)); }), Value(44.0), Value(54.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t215731, NM(1869), SITE(138929), t215732, uint32_t(4)); }); });
(void)({ const Value t215734 = P15_93532; ({ const Value t215735[] = {TX(1937), ({ const Value t215736[] = {Value(19.0), Value(49.2), Value(3.4)}; call(G.ov3_4185, undefined, t215736, uint32_t(3)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t215734, NM(287), SITE(138930), t215735, uint32_t(3)); }); });
(void)({ const Value t215737 = P15_93532; ({ const Value t215738[] = {({ const Value t215739[] = {TX(10909)}; call(G.half2_4181, undefined, t215739, uint32_t(1)); }), Value(50.0), Value(65.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), TX(363)})})}; invoke(t215737, NM(266), SITE(138931), t215738, uint32_t(4)); }); });
(void)({ const Value t215740 = P15_93532; ({ const Value t215741[] = {TX(47), ({ const Value t215742[] = {TX(10910)}; call(G.shut_4183, undefined, t215742, uint32_t(1)); }), listed({Value(146.0), Value(22.0), Value(22.0)})}; invoke(t215740, NM(287), SITE(138932), t215741, uint32_t(3)); }); });
(void)({ const Value t215743 = P15_93532; ({ const Value t215744[] = {TX(10911), Value(0.3), listed({Value(90.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t215743, NM(204), SITE(138933), t215744, uint32_t(4)); }); });
(void)({ const Value t215745 = P15_93532; ({ const Value t215746[] = {Value(0.0), Value(42.6), Value(18.0), Value(10.4)}; invoke(t215745, NM(631), SITE(138934), t215746, uint32_t(4)); }); });
return undefined;
}
// bonnet 129806
Value w15876(const Call& c) { (void)c;     Value P15_93802 = c[0]; 
(void)({ const Value t217591 = P15_93802; ({ const Value t217592[] = {TX(11274), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.6), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t217591, NM(266), SITE(139607), t217592, uint32_t(4)); }); });
(void)({ const Value t217593 = P15_93802; ({ const Value t217594[] = {TX(11275), Value(0.4), TX(2576), Value(0.6)}; invoke(t217593, NM(204), SITE(139608), t217594, uint32_t(4)); }); });
(void)({ const Value t217595 = P15_93802; ({ const Value t217596[] = {TX(11276), Value(0.9), TX(242), Value(1.0)}; invoke(t217595, NM(204), SITE(139609), t217596, uint32_t(4)); }); });
(void)({ const Value t217597 = P15_93802; ({ const Value t217598[] = {TX(11277), Value(0.9), TX(242), Value(1.0)}; invoke(t217597, NM(204), SITE(139610), t217598, uint32_t(4)); }); });
return undefined;
}
// el 130856
Value w15925(const Call& c) { (void)c;     Value x_94068 = c[0]; Value y_94069 = c[1]; Value a2_94070 = c[2]; Value t219396 = c[3]; if (t219396.undef()) t219396 = a2_94070; Value b_94071 = t219396; 
return glue({TX(260), Value((num(x_94068) - num(a2_94070))), TX(1), y_94069, TX(9003), a2_94070, TX(1), b_94071, TX(2665), Value((2.0 * num(a2_94070))), TX(9004), a2_94070, TX(1), b_94071, TX(2665), Value(((-2.0) * num(a2_94070))), TX(6765)});
}
// sp 131531
Value f15960(Value a2_94237, Value w_94238, Value P15_94235) { 
double q2_94239 = ((num(a2_94237) * M_PI) / 180.0); double c2_94240 = std::cos(q2_94239); double s2_94241 = std::sin(q2_94239); Value d_94243 = glue({TX(260), f15961(4.0, 2.4, c2_94240, s2_94241), TX(241), f15961(15.0, 1.5, c2_94240, s2_94241), TX(261), f15961(18.0, 1.6, c2_94240, s2_94241), TX(231), f15961(19.4, 3.8, c2_94240, s2_94241), TX(241), f15961(19.4, (-3.8), c2_94240, s2_94241), TX(261), f15961(18.0, (-1.6), c2_94240, s2_94241), TX(231), f15961(15.0, (-1.5), c2_94240, s2_94241), TX(241), f15961(4.0, (-2.4), c2_94240, s2_94241), TX(262)});
(void)({ const Value t220638 = P15_94235; ({ const Value t220639[] = {d_94243, TX(2602)}; invoke(t220638, NM(202), SITE(140801), t220639, uint32_t(2)); }); });
(void)({ const Value t220640 = P15_94235; ({ const Value t220641[] = {d_94243, Value((-19.0)), Value(12.0), listed({listed({Value(0.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(214.0), Value(218.0), Value(220.0)}), Value(0.7)})})}; invoke(t220640, NM(266), SITE(140802), t220641, uint32_t(4)); }); });
(void)({ const Value t220642 = P15_94235; ({ const Value t220643[] = {d_94243, Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t220642, NM(204), SITE(140803), t220643, uint32_t(4)); }); });
(void)({ const Value t220644 = P15_94235; ({ const Value t220645[] = {glue({TX(260), f15961(5.0, 0.0, c2_94240, s2_94241), TX(241), f15961(16.0, 0.0, c2_94240, s2_94241)}), Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.5)}; invoke(t220644, NM(204), SITE(140804), t220645, uint32_t(4)); }); });
return undefined;
}
// bonnet 135868
Value w16123(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95337 = c[0]; 
Value N8_95338 = ({ const Value t228385[] = {TX(13405)}; call(G.shut_4183, undefined, t228385, uint32_t(1)); });
(void)({ const Value t228386 = P15_95337; ({ const Value t228387[] = {N8_95338, TX(387)}; invoke(t228386, NM(202), SITE(143706), t228387, uint32_t(2)); }); });
(void)({ const Value t228388 = P15_95337; ({ const Value t228389[] = {N8_95338, Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.5), TX(242), Value(0.06)}), listed({Value(1.0), TX(263), Value(0.36)})})}; invoke(t228388, NM(266), SITE(143707), t228389, uint32_t(4)); }); });
(void)({ const Value t228390 = P15_95337; ({ const Value t228391[] = {({ const Value t228392[] = {TX(13406)}; call(G.run4_4184, undefined, t228392, uint32_t(1)); }), Value(0.35), TX(242), Value(0.5)}; invoke(t228390, NM(204), SITE(143708), t228391, uint32_t(4)); }); });
for (Walk t228393(listed({Value((-92.0)), Value(32.0)})); t228393.next();) { Value x_95339 = t228393.now();
{
(void)({ const Value t228394 = P15_95337; ({ const Value t228395[] = {({ const Value t228396[] = {glue({Value((num(x_95339) - 14.0)), TX(9776), Value((num(x_95339) - 8.0)), TX(13407), x_95339, TX(13408), add(x_95339, Value(8.0)), TX(13409), add(x_95339, Value(12.0)), TX(13410)})}; call(G.shut_4183, undefined, t228396, uint32_t(1)); }), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t228394, NM(266), SITE(143709), t228395, uint32_t(4)); }); });
{ double i_95340 = 0.0;
for (; (i_95340 < 4.0); (i_95340 = (i_95340 + 1.0))) {
(void)({ const Value t228398 = P15_95337; ({ const Value t228399[] = {glue({TX(260), Value((num(x_95339) - 7.0)), TX(1), Value(((-15.2) - (i_95340 * 1.1))), TX(241), add(x_95339, Value(7.0)), TX(1), Value(((-15.4) - (i_95340 * 1.1)))}), Value(0.4), TX(242), Value(0.55)}; invoke(t228398, NM(204), SITE(143710), t228399, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t228400 = P15_95337; ({ const Value t228401[] = {TX(13411), Value(1.1), TX(242), Value(1.0)}; invoke(t228400, NM(204), SITE(143711), t228401, uint32_t(4)); }); });
(void)({ const Value t228402 = P15_95337; ({ const Value t228403[] = {TX(13412), Value(0.3), TX(2603), Value(0.5)}; invoke(t228402, NM(204), SITE(143712), t228403, uint32_t(4)); }); });
return undefined;
}
// draw 136521
Value w16185(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95719 = c[0]; Value L3_95720 = c[1]; Value X_95721 = c[2]; 
const Value t229526 = listOf(({ const Value t229525[] = {P15_95719, L3_95720, X_95721, made(SHAPE(2154), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(4.0)})}; call(G.gap2_4355, undefined, t229525, uint32_t(4)); })); Value x_95722 = element(t229526, 0.0); Value y_95723 = element(t229526, 1.0);
(void)({ const Value t229527[] = {P15_95719, ({ const Value t229528[] = {Value((num(x_95722) * 1.1)), Value(0.0), Value((num(x_95722) * 0.92)), y_95723, Value(3.0)}; call(G.between4_4366, undefined, t229528, uint32_t(5)); }), Value(0.0), y_95723, Value(0.07)}; call(G.raise_4358, undefined, t229527, uint32_t(5)); });
(void)({ const Value t229529[] = {P15_95719, ({ const Value t229530[] = {Value((num(x_95722) * 1.4)), Value(0.0), Value((num(x_95722) * 1.34)), y_95723, Value(5.0)}; call(G.two7_4364, undefined, t229530, uint32_t(5)); }), Value(0.34), Value(2.2)}; call(G.fold_4357, undefined, t229529, uint32_t(4)); });
(void)({ const Value t229531[] = {P15_95719, Value((num(x_95722) * 1.42)), Value((num(x_95722) * 1.4)), Value(0.0), add(L3_95720, Value(20.0)), Value(5.0), Value(28.0), made(SHAPE(2150), {Value(5.0)})}; call(G.wing2_4353, undefined, t229531, uint32_t(8)); });
(void)({ const Value t229532[] = {P15_95719, Value((num(x_95722) * 0.62)), Value((num(x_95722) * 0.42)), Value(0.0), Value((num(L3_95720) * 0.32)), Value((-5.0)), Value(8.0), made(SHAPE(1573), {Value(14.0)})}; call(G.swell_4352, undefined, t229532, uint32_t(8)); });
Value D10_95724 = glue({TX(260), ({ const Value t229533[] = {Value(((-num(x_95722)) * 0.6))}; call(G.N5_4351, undefined, t229533, uint32_t(1)); }), TX(13488), ({ const Value t229534[] = {Value(((-num(x_95722)) * 0.445))}; call(G.N5_4351, undefined, t229534, uint32_t(1)); }), TX(1), ({ const Value t229535[] = {Value((num(L3_95720) * 0.258))}; call(G.N5_4351, undefined, t229535, uint32_t(1)); }), TX(261), ({ const Value t229536[] = {Value(((-num(x_95722)) * 0.42))}; call(G.N5_4351, undefined, t229536, uint32_t(1)); }), TX(1), ({ const Value t229537[] = {Value((num(L3_95720) * 0.3))}; call(G.N5_4351, undefined, t229537, uint32_t(1)); }), TX(231), ({ const Value t229538[] = {Value(((-num(x_95722)) * 0.34))}; call(G.N5_4351, undefined, t229538, uint32_t(1)); }), TX(1), ({ const Value t229539[] = {Value((num(L3_95720) * 0.305))}; call(G.N5_4351, undefined, t229539, uint32_t(1)); }), TX(2600), ({ const Value t229540[] = {Value((num(L3_95720) * 0.324))}; call(G.N5_4351, undefined, t229540, uint32_t(1)); }), TX(231), ({ const Value t229541[] = {Value((num(x_95722) * 0.34))}; call(G.N5_4351, undefined, t229541, uint32_t(1)); }), TX(1), ({ const Value t229542[] = {Value((num(L3_95720) * 0.305))}; call(G.N5_4351, undefined, t229542, uint32_t(1)); }), TX(261), ({ const Value t229543[] = {Value((num(x_95722) * 0.42))}; call(G.N5_4351, undefined, t229543, uint32_t(1)); }), TX(1), ({ const Value t229544[] = {Value((num(L3_95720) * 0.3))}; call(G.N5_4351, undefined, t229544, uint32_t(1)); }), TX(231), ({ const Value t229545[] = {Value((num(x_95722) * 0.445))}; call(G.N5_4351, undefined, t229545, uint32_t(1)); }), TX(1), ({ const Value t229546[] = {Value((num(L3_95720) * 0.258))}; call(G.N5_4351, undefined, t229546, uint32_t(1)); }), TX(241), ({ const Value t229547[] = {Value((num(x_95722) * 0.6))}; call(G.N5_4351, undefined, t229547, uint32_t(1)); }), TX(13489)});
(void)({ const Value t229548 = P15_95719; ({ const Value t229549[] = {add(D10_95724, TX(262)), Value(3.0), Value((num(L3_95720) * 0.32)), listed({listed({Value(0.0), TX(242), Value(0.85)}), listed({Value(0.35), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.04)})})}; invoke(t229548, NM(266), SITE(144013), t229549, uint32_t(4)); }); });
(void)({ const Value t229550 = P15_95719; ({ const Value t229551[] = {D10_95724, Value(0.4), TX(242), Value(0.34)}; invoke(t229550, NM(204), SITE(144014), t229551, uint32_t(4)); }); });
return undefined;
}
// draw 136540
Value w16187(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95731 = c[0]; Value L3_95732 = c[1]; Value X_95733 = c[2]; 

(void)({ const Value t229561[] = {P15_95731, glue({TX(260), ({ const Value t229562[] = {Value((num(({ const Value t229563[] = {Value(2.0)}; call(X_95733, undefined, t229563, uint32_t(1)); })) * 0.78))}; call(G.N5_4351, undefined, t229562, uint32_t(1)); }), TX(13490), ({ const Value t229564[] = {Value((num(({ const Value t229565[] = {Value(9.0)}; call(X_95733, undefined, t229565, uint32_t(1)); })) * 0.66))}; call(G.N5_4351, undefined, t229564, uint32_t(1)); }), TX(1), ({ const Value t229566[] = {Value((num(L3_95732) * 0.3))}; call(G.N5_4351, undefined, t229566, uint32_t(1)); }), TX(231), ({ const Value t229567[] = {Value((num(({ const Value t229568[] = {Value((num(L3_95732) * 0.6))}; call(X_95733, undefined, t229568, uint32_t(1)); })) * 0.56))}; call(G.N5_4351, undefined, t229567, uint32_t(1)); }), TX(1), ({ const Value t229569[] = {Value((num(L3_95732) * 0.5))}; call(G.N5_4351, undefined, t229569, uint32_t(1)); }), TX(12283), ({ const Value t229570[] = {Value((num(L3_95732) - 26.0))}; call(G.N5_4351, undefined, t229570, uint32_t(1)); })}), Value(0.34), Value(1.5)}; call(G.fold_4357, undefined, t229561, uint32_t(4)); });
(void)({ const Value t229571[] = {P15_95731, Value((num(({ const Value t229572[] = {Value(8.0)}; call(X_95733, undefined, t229572, uint32_t(1)); })) * 0.9)), Value(66.0), Value(0.0), add(L3_95732, Value(20.0)), Value(6.0), Value(26.0), made(SHAPE(2150), {Value(4.0)})}; call(G.wing2_4353, undefined, t229571, uint32_t(8)); });
(void)({ const Value t229573[] = {P15_95731, Value((num(({ const Value t229574[] = {Value(2.0)}; call(X_95733, undefined, t229574, uint32_t(1)); })) * 0.66)), Value(40.0), Value(0.0), Value((num(L3_95732) - 20.0)), Value((-1.2)), Value(10.0), made(SHAPE(2150), {Value((-6.0))})}; call(G.swell_4352, undefined, t229573, uint32_t(8)); });
(void)({ const Value t229575 = P15_95731; ({ const Value t229576[] = {glue({TX(260), ({ const Value t229577[] = {Value((num(({ const Value t229578[] = {Value(2.0)}; call(X_95733, undefined, t229578, uint32_t(1)); })) * 0.62))}; call(G.N5_4351, undefined, t229577, uint32_t(1)); }), TX(13490), ({ const Value t229579[] = {Value((num(({ const Value t229580[] = {Value(9.0)}; call(X_95733, undefined, t229580, uint32_t(1)); })) * 0.6))}; call(G.N5_4351, undefined, t229579, uint32_t(1)); }), TX(1), ({ const Value t229581[] = {Value((num(L3_95732) * 0.3))}; call(G.N5_4351, undefined, t229581, uint32_t(1)); }), TX(12906), ({ const Value t229582[] = {Value((num(L3_95732) * 0.5))}; call(G.N5_4351, undefined, t229582, uint32_t(1)); }), TX(13491), ({ const Value t229583[] = {Value((num(L3_95732) - 24.0))}; call(G.N5_4351, undefined, t229583, uint32_t(1)); }), TX(13492), ({ const Value t229584[] = {Value((num(L3_95732) - 14.0))}; call(G.N5_4351, undefined, t229584, uint32_t(1)); }), TX(2627), ({ const Value t229585[] = {Value((num(L3_95732) - 12.0))}; call(G.N5_4351, undefined, t229585, uint32_t(1)); })}), Value(0.7), TX(242), Value(0.7)}; invoke(t229575, NM(570), SITE(144015), t229576, uint32_t(4)); }); });
(void)({ const Value t229586[] = {P15_95731, Value(4.0), Value(7.0), Value(0.0), Value((num(L3_95732) - 30.0)), Value(1.5), Value(4.0), made(SHAPE(1573), {Value(10.0)})}; call(G.swell_4352, undefined, t229586, uint32_t(8)); });
(void)({ const Value t229587[] = {P15_95731, f16190(listed({listed({Value(4.6), Value(46.0)}), listed({Value(16.0), Value(48.0)}), listed({Value(27.0), Value(55.0)}), listed({Value(36.0), Value(65.0)}), listed({Value(41.0), Value(74.0)}), listed({Value(41.0), Value(84.0)}), listed({Value(30.0), Value(78.0)}), listed({Value(18.0), Value(73.0)}), listed({Value(5.4), Value(71.0)})}), X_95733, L3_95732), made(SHAPE(2174), {Value(2.0), Value(0.25)})}; call(G.hole3_4359, undefined, t229587, uint32_t(3)); });
{ double k_95746 = 1.0;
for (; (k_95746 < 5.0); (k_95746 = (k_95746 + 1.0))) {
{
double e_95747 = (k_95746 * 4.9); Value a2_95748 = glue({TX(12831), ({ const Value t229589[] = {Value(((num(L3_95732) - 47.0) - e_95747))}; call(G.N5_4351, undefined, t229589, uint32_t(1)); }), TX(13493), ({ const Value t229590[] = {Value(((num(L3_95732) - 50.0) - e_95747))}; call(G.N5_4351, undefined, t229590, uint32_t(1)); }), TX(231), ({ const Value t229591[] = {Value((34.0 + (k_95746 * 1.4)))}; call(G.N5_4351, undefined, t229591, uint32_t(1)); }), TX(1), ({ const Value t229592[] = {Value(((num(L3_95732) - 61.0) - (e_95747 * 0.9)))}; call(G.N5_4351, undefined, t229592, uint32_t(1)); })});
(void)({ const Value t229593 = P15_95731; ({ const Value t229594[] = {a2_95748, Value(1.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t229593, NM(570), SITE(144016), t229594, uint32_t(4)); }); });
(void)({ const Value t229595 = P15_95731; ({ const Value t229596[] = {a2_95748, Value(0.4), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t229595, NM(570), SITE(144017), t229596, uint32_t(4)); }); });
}
} }
(void)({ const Value t229597[] = {P15_95731, f16190(listed({listed({Value(42.4), Value(72.0)}), listed({Value(47.0), Value(70.0)}), listed({Value(52.0), Value(84.0)}), listed({Value(51.0), Value(96.0)}), listed({Value(46.0), Value(88.0)})}), X_95733, L3_95732), made(SHAPE(2175), {Value(1.2)})}; call(G.hole3_4359, undefined, t229597, uint32_t(3)); });
(void)({ Value t229598 = f16188(listed({listed({Value(49.0), Value(24.0)}), listed({Value(51.0), Value(21.6)}), listed({Value(58.0), Value(23.0)}), listed({Value(70.0), Value(36.0)}), listed({Value(77.0), Value(51.0)}), listed({Value(76.0), Value(58.0)}), listed({Value(69.0), Value(60.0)}), listed({Value(60.0), Value(53.0)}), listed({Value(52.0), Value(38.0)})}), X_95733, L3_95732); f16192(t229598, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P15_95731); });
(void)({ Value t229599 = f16188(listed({listed({Value(51.0), Value(25.0)}), listed({Value(57.0), Value(25.0)}), listed({Value(68.0), Value(37.0)}), listed({Value(74.4), Value(51.0)}), listed({Value(73.4), Value(56.0)}), listed({Value(69.0), Value(57.0)}), listed({Value(61.4), Value(51.0)}), listed({Value(54.0), Value(38.0)})}), X_95733, L3_95732); f16192(t229599, listed({Value(128.0), Value(137.0), Value(143.0)}), Value(0.9), P15_95731); });
(void)({ Value t229602 = glue({TX(260), ({ const Value t229600[] = {Value((58.0 + 4.0))}; call(G.N5_4351, undefined, t229600, uint32_t(1)); }), TX(1), ({ const Value t229601[] = {Value((num(L3_95732) - 33.0))}; call(G.N5_4351, undefined, t229601, uint32_t(1)); }), TX(13494)}); f16192(t229602, listed({Value(24.0), Value(27.0), Value(29.0)}), undefined, P15_95731); });
(void)({ Value t229603 = f16188(listed({listed({Value(58.0), Value(28.0)}), listed({Value(61.4), Value(30.0)}), listed({Value(62.0), Value(34.0)}), listed({Value(59.0), Value(35.4)}), listed({Value(56.0), Value(32.0)})}), X_95733, L3_95732); f16192(t229603, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P15_95731); });
(void)({ Value t229604 = f16188(listed({listed({Value(63.0), Value(38.0)}), listed({Value(67.0), Value(40.6)}), listed({Value(68.4), Value(46.0)}), listed({Value(65.0), Value(47.0)}), listed({Value(61.4), Value(42.0)})}), X_95733, L3_95732); f16192(t229604, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P15_95731); });
(void)({ Value t229605 = f16188(listed({listed({Value(37.0), Value(12.0)}), listed({Value(42.0), Value(12.6)}), listed({Value(48.0), Value(19.0)}), listed({Value(47.4), Value(29.0)}), listed({Value(44.4), Value(31.0)}), listed({Value(39.6), Value(23.0)})}), X_95733, L3_95732); f16192(t229605, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P15_95731); });
(void)({ Value t229606 = f16188(listed({listed({Value(38.6), Value(14.0)}), listed({Value(41.6), Value(14.4)}), listed({Value(46.4), Value(20.0)}), listed({Value(45.8), Value(27.4)}), listed({Value(44.6), Value(28.6)}), listed({Value(41.0), Value(22.0)})}), X_95733, L3_95732); f16192(t229606, listed({Value(188.0), Value(196.0), Value(201.0)}), undefined, P15_95731); });
return undefined;
}
// hear 137268
Value w16304(const Call& c) { (void)c;     Value k_96190 = c[0]; Value n3_96191 = c[1]; Value q2_96192 = c[2]; Value up6_96193 = c[3]; 
Box* on13_96194 = box(Value(false));
(void)({ const Value t230484 = Value(function(w16305, "", 1, {n3_96191, Value(reinterpret_cast<uint64_t>(on13_96194), 0), up6_96193, q2_96192}, 2)); set(k_96190, NM(3356), t230484, SITE(144597)); t230484; });
return undefined;
}
// function 137610
Value w16331(const Call& c) { (void)c;     Value q2_96272 = c[0]; 
return element(q2_96272, 0.0);
}
// function 137851
Value w16375(const Call& c) { (void)c;   const Value f3_96464 = c.fn->held_()[0]; const Value r_96465 = c.fn->held_()[1];  Value i_96494 = c[0]; 
return Value((num(({ Value t231274 = element(f3_96464, i_96494); add(t231274, element(r_96465, i_96494)); })) / 2.0));
}
// sheet 138005
Value w16395(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1358), SITE(145429)))) {
return get(self, NM(1358), SITE(145430));
}
Value c2_96575 = ({ const Value t231420 = ({ const Value t231418 = ({ const Value t231416 = global(NM(5), SITE(145431)); ({ const Value t231417[] = {TX(19)}; invoke(t231416, NM(41), SITE(145432), t231417, uint32_t(1)); }); }); ({ const Value t231419[] = {TX(20)}; invoke(t231418, NM(43), SITE(145433), t231419, uint32_t(1)); }); }); set(self, NM(160), t231420, SITE(145434)); t231420; });
(void)({ const Value t231423 = ({ const Value t231421 = get(self, NM(339), SITE(145435)); ({ const Value t231422[] = {Value(1024.0), Value(1024.0)}; invoke(t231421, NM(1358), SITE(145436), t231422, uint32_t(2)); }); }); set(self, NM(1358), t231423, SITE(145437)); t231423; });
for (Walk t231424(listed({Value(0.0), Value(1.0)})); t231424.next();) { Value inner2_96576 = t231424.now();
{
(void)({ const double t231425 = 512.0; set(get(c2_96575, NM(1535), SITE(145438)), NM(29), Value(t231425), SITE(145439)); t231425; });
(void)({ const double t231426 = 280.0; set(get(c2_96575, NM(1535), SITE(145440)), NM(42), Value(t231426), SITE(145441)); t231426; });
(void)({ const Value t231427 = c2_96575; ({ const Value t231428[] = {Value((512.0 / 10.3)), Value(0.0), Value(0.0), Value((-50.0)), Value(256.0), Value(280.0)}; invoke(t231427, NM(568), SITE(145442), t231428, uint32_t(6)); }); });
(void)f3451(({ const Value t231429[] = {c2_96575, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_2972, t231429, uint32_t(3)); }), 10.3, 5.6, inner2_96576);
(void)({ const Value t231430 = get(self, NM(339), SITE(145443)); ({ const Value t231431[] = {get(self, NM(1358), SITE(145444)), get(c2_96575, NM(1535), SITE(145445)), Value((num(inner2_96576) * 512.0)), Value(744.0), Value(false)}; invoke(t231430, NM(182), SITE(145446), t231431, uint32_t(5)); }); });
}
}
(void)({ const Value t231432 = get(self, NM(339), SITE(145447)); ({ const Value t231433[] = {get(self, NM(1358), SITE(145448))}; invoke(t231432, NM(3172), SITE(145449), t231433, uint32_t(1)); }); });
return get(self, NM(1358), SITE(145450));
}
// under_ 141001
Value w16620(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_98012 = c[0]; Value K_98013 = c[1]; Value x_98014 = c[2]; Value z_98015 = c[3]; 
Value d_98016 = ({ const Value t235467 = self; Value t235466 = get(t235467, NM(2276), SITE(148962)); if (!truthy(t235466)) { t235466 = ({ Arr* t235468 = array(2); spread(t235468, G.LAMPS_322); t235468->push(Value(0.0)); Value{t235468}; }); set(t235467, NM(2276), t235466, SITE(148963)); } t235466; }); Value t_98017 = ({ const Value t235471 = get(self, NM(351), SITE(148964)); !truthy(t235471) ? t235471 : get(({ const Value t235469 = get(self, NM(4), SITE(148965)); ({ const Value t235470[] = {s2_98012}; invoke(t235469, NM(118), SITE(148966), t235470, uint32_t(1)); }); }), NM(1019), SITE(148967)); }); Value m3_98018 = ({ const Value t235473 = t_98017; !truthy(t235473) ? t235473 : ({ const Value t235472[] = {self}; call(G.gl2_4550, undefined, t235472, uint32_t(1)); }); });
if (truthy(m3_98018)) {
{
{ double i_98022 = 0.0;
for (; (i_98022 < 3.0); (i_98022 = (i_98022 + 1.0))) {
(void)({ double t235480 = i_98022; ({ const Value t235479 = ({ const Value t235475[] = {({ Value t235478 = ({ Value t235477 = ({ Value t235476 = element(m3_98018, i_98022); add(t235476, element(m3_98018, (4.0 + i_98022))); }); add(t235477, element(m3_98018, (8.0 + i_98022))); }); add(t235478, element(m3_98018, (12.0 + i_98022))); })}; call(G.clamp4_256, undefined, t235475, uint32_t(1)); }); put(d_98016, Value(t235480), t235479); t235479; }); });
} }
(void)({ const double t235484 = ({ Value t235483 = ({ const Value t235481[] = {Value((num(s2_98012) - num(get(t_98017, NM(78), SITE(148968))))), Value((-1.0)), Value(15.0)}; call(G.ease_259, undefined, t235481, uint32_t(3)); }); (num(t235483) * (1.0 - num(({ const Value t235482[] = {Value((num(s2_98012) - num(get(t_98017, NM(76), SITE(148969))))), Value((-15.0)), Value(1.0)}; call(G.ease_259, undefined, t235482, uint32_t(3)); })))); }); put(d_98016, Value(3.0), Value(t235484)); t235484; });
}
} else {
{
{ double i_98023 = 0.0;
for (; (i_98023 < 3.0); (i_98023 = (i_98023 + 1.0))) {
(void)({ double t235488 = i_98023; ({ const Value t235487 = ({ Value t235486 = G.LAMPS_322; element(t235486, i_98023); }); put(d_98016, Value(t235488), t235487); t235487; }); });
} }
(void)({ const double t235489 = f25(get(self, NM(4), SITE(148970)), s2_98012); put(d_98016, Value(3.0), Value(t235489)); t235489; });
}
}
if (truthy(({ Value t235491; t235491 = ({ const Value t235492 = get(get(self, NM(4), SITE(148971)), NM(1810), SITE(148972)); if (t235492.none()) goto L235490; get(t235492, NM(279), SITE(148973)); }); L235490: t235491; }))) {
{
{ double i_98024 = 0.0;
for (; (i_98024 < 3.0); (i_98024 = (i_98024 + 1.0))) {
(void)({ double t235496 = i_98024; ({ const Value t235495 = ({ Value t235494 = G.LEVEL7_4548; element(t235494, i_98024); }); put(d_98016, Value(t235496), t235495); t235495; }); });
} }
(void)({ const double t235497 = 1.0; put(d_98016, Value(3.0), Value(t235497)); t235497; });
}
}
Value u_98019 = ({ const Value t235499 = self; Value t235498 = get(t235499, NM(802), SITE(148974)); if (!truthy(t235498)) { t235498 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(t235499, NM(802), t235498, SITE(148975)); } t235498; }); double k_98020 = ((equal(x_98014, ({ 0.0; undefined; })) || less(element(d_98016, 3.0), Value(1.0), 3)) ? 0.0 : ({ Value t235503 = ({ const Value t235500[] = {({ const Value t235501 = self; ({ const Value t235502[] = {x_98014, z_98015}; invoke(t235501, NM(3463), SITE(148976), t235502, uint32_t(2)); }); }), Value((-5.0)), Value(0.5)}; call(G.ease_259, undefined, t235500, uint32_t(3)); }); (num(t235503) * (1.0 - num(element(d_98016, 3.0)))); })); Value q2_98021 = ((k_98020 > 0.01) ? ({ const Value t235504 = get(K_98013, NM(192), SITE(148977)); ({ const Value t235505[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t235504, NM(297), SITE(148978), t235505, uint32_t(1)); }); }) : null);
{ double i_98025 = 0.0;
for (; (i_98025 < 3.0); (i_98025 = (i_98025 + 1.0))) {
(void)({ double t235510 = i_98025; ({ const double t235509 = (truthy(q2_98021) ? (k_98020 * ({ double t235508 = ((num(element(q2_98021, i_98025)) / 255.0) * 0.78); Jmax(t235508, num(({ Value t235507 = G.CEILING_4560; element(t235507, i_98025); }))); })) : 0.0); put(u_98019, Value(t235510), Value(t235509)); t235509; }); });
} }
return element(d_98016, 3.0);
}
// top 141266
Value w16650(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_98240 = c[0]; 
const Value t235944 = listOf(get(self, NM(49), SITE(149303))); Value a2_98241 = element(t235944, 0.0); Value b_98242 = element(t235944, 1.0); Value c2_98243 = element(t235944, 2.0);
if ((({ Value t235945 = element(b_98242, 0.0); (num(t235945) - num(element(a2_98241, 0.0))); }) < 1.0)) {
return ({ const Value t235946[] = {element(b_98242, 1.0), element(c2_98243, 1.0), Value(({ double t235948 = (num(u_98240) - num(element(b_98242, 0.0))); (t235948 / ({ Value t235947 = element(c2_98243, 0.0); (num(t235947) - num(element(b_98242, 0.0))); })); }))}; call(G.mix11_4566, undefined, t235946, uint32_t(3)); });
}
return (less(u_98240, element(b_98242, 0.0), 0) ? ({ const Value t235949[] = {element(a2_98241, 1.0), element(b_98242, 1.0), Value(({ double t235951 = (num(u_98240) - num(element(a2_98241, 0.0))); (t235951 / ({ Value t235950 = element(b_98242, 0.0); (num(t235950) - num(element(a2_98241, 0.0))); })); }))}; call(G.mix11_4566, undefined, t235949, uint32_t(3)); }) : ({ const Value t235952[] = {element(b_98242, 1.0), element(c2_98243, 1.0), Value(({ double t235954 = (num(u_98240) - num(element(b_98242, 0.0))); (t235954 / ({ Value t235953 = element(c2_98243, 0.0); (num(t235953) - num(element(b_98242, 0.0))); })); }))}; call(G.mix11_4566, undefined, t235952, uint32_t(3)); }));
}
// function 143465
Value w16842(const Call& c) { Globals& G = *now_; (void)c;   const Value x_99013 = c.fn->held_()[0];  Value a2_99031 = c[0]; Value b_99032 = c[1]; Value r_99033 = c[2]; Value s2_99034 = c[3]; 
(void)({ const Value t238986 = x_99013; ({ const Value t238987[] = {add(a2_99031, r_99033), b_99032}; invoke(t238986, NM(187), SITE(151184), t238987, uint32_t(2)); }); });
(void)({ const Value t238988 = x_99013; ({ const Value t238989[] = {a2_99031, b_99032, r_99033, s2_99034, Value(0.0), Value(0.0), Value(G.TAU60_4621)}; invoke(t238988, NM(181), SITE(151185), t238989, uint32_t(7)); }); });
return undefined;
}
// P14 143879
Value w16869(const Call& c) { (void)c;     Value kind3_99173 = c[0]; Value out10_99174 = c[1]; Value sill3_99175 = c[2]; Value top3_99176 = c[3]; Value eng_99177 = c[4]; Value deg_99178 = c[5]; Value hz_99179 = c[6]; Value shake_99180 = c[7]; Value order3_99181 = c[8]; Value more8_99182 = c[9]; 
return ({ Obj* t239171 = object(10); t239171->put(NM(57), kind3_99173); t239171->put(NM(581), out10_99174); t239171->put(NM(713), sill3_99175); t239171->put(NM(13), top3_99176); t239171->put(NM(1996), eng_99177); t239171->put(NM(3516), deg_99178); t239171->put(NM(2535), hz_99179); t239171->put(NM(2291), shake_99180); t239171->put(NM(3517), order3_99181); copyInto(t239171, more8_99182); Value{t239171}; });
}
// function 144722
Value w16932(const Call& c) { (void)c;   const double up6_99395 = num(c.fn->held_()[0]);  Value v_99398 = c[0]; 
return Value(double(i32(Jmin(255.0, (num(v_99398) * up6_99395))) | i32(0.0)));
}
// truck 146395
Value w17041(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100210 = c[0]; Value v_100211 = c[1]; 
Value r_100212 = get(self, NM(2173), SITE(153972));
if (!truthy(r_100212)) {
return undefined;
}
Value k_100213 = get(v_100211, NM(164), SITE(153973)); Value y_100214 = get(v_100211, NM(8), SITE(153974)); Value X_100215 = ({ const Value t242417 = v_100211; ({ const Value t242418[] = {get(r_100212, NM(7), SITE(153975))}; invoke(t242417, NM(114), SITE(153976), t242418, uint32_t(1)); }); });
if ((less(X_100215, Value((-20.0)), 0) || ({ double t242419 = (num(X_100215) - (7.0 * num(k_100213))); less(Value(t242419), get(v_100211, NM(4), SITE(153977)), 1); }))) {
return undefined;
}

Value Tn_100218 = ({ const Value t242420 = get(self, NM(313), SITE(153978)); truthy(t242420) ? t242420 : Value(function(w17044, "", 1, {}, 2)); });
(void)({ const Value t242422 = ({ const Value t242421 = get(self, NM(2618), SITE(153979)); truthy(t242421) ? t242421 : G.EDGE4_4685; }); set(x_100210, NM(179), t242422, SITE(153980)); t242422; });
(void)({ const Value t242424 = ({ const Value t242423[] = {TX(13887)}; call(Tn_100218, undefined, t242423, uint32_t(1)); }); set(x_100210, NM(27), t242424, SITE(153981)); t242424; });
(void)({ const double t242425 = 1.2; set(x_100210, NM(183), Value(t242425), SITE(153982)); t242425; });
(void)({ const Value t242426 = x_100210; invoke(t242426, NM(180), SITE(153983), nullptr, uint32_t(0)); });
{ double i_100223 = 0.0;
for (; ({ double t242428 = i_100223; less(Value(t242428), lengthOf(G.TRUCK_4713, SITE(153984)), 0); }); (void)(i_100223 = (i_100223 + 2.0))) {
(void)({ const Value t242429 = x_100210; ({ const Value t242430[] = {Value(f17042(({ Value t242431 = G.TRUCK_4713; element(t242431, i_100223); }), X_100215, k_100213)), Value(f17043(({ Value t242432 = G.TRUCK_4713; element(t242432, (i_100223 + 1.0)); }), y_100214, k_100213))}; invoke(t242429, NM(186), SITE(153985), t242430, uint32_t(2)); }); });
} }
(void)({ const Value t242433 = x_100210; invoke(t242433, NM(185), SITE(153986), nullptr, uint32_t(0)); });
(void)({ const Value t242434 = x_100210; invoke(t242434, NM(182), SITE(153987), nullptr, uint32_t(0)); });
(void)({ const Value t242435 = x_100210; invoke(t242435, NM(184), SITE(153988), nullptr, uint32_t(0)); });
(void)({ const Value t242436 = x_100210; invoke(t242436, NM(180), SITE(153989), nullptr, uint32_t(0)); });
(void)({ const Value t242437 = x_100210; ({ const Value t242438[] = {Value(f17042(Value(3.75), X_100215, k_100213)), Value(f17043(Value(2.1), y_100214, k_100213))}; invoke(t242437, NM(187), SITE(153990), t242438, uint32_t(2)); }); });
(void)({ const Value t242439 = x_100210; ({ const Value t242440[] = {Value(f17042(Value(4.6), X_100215, k_100213)), Value(f17043(Value(2.1), y_100214, k_100213))}; invoke(t242439, NM(186), SITE(153991), t242440, uint32_t(2)); }); });
(void)({ const Value t242441 = x_100210; ({ const Value t242442[] = {Value(f17042(Value(5.02), X_100215, k_100213)), Value(f17043(Value(1.45), y_100214, k_100213))}; invoke(t242441, NM(186), SITE(153992), t242442, uint32_t(2)); }); });
(void)({ const Value t242443 = x_100210; ({ const Value t242444[] = {Value(f17042(Value(3.75), X_100215, k_100213)), Value(f17043(Value(1.45), y_100214, k_100213))}; invoke(t242443, NM(186), SITE(153993), t242444, uint32_t(2)); }); });
(void)({ const Value t242445 = x_100210; invoke(t242445, NM(185), SITE(153994), nullptr, uint32_t(0)); });
(void)({ const Value t242447 = ({ const Value t242446[] = {TX(13888)}; call(Tn_100218, undefined, t242446, uint32_t(1)); }); set(x_100210, NM(27), t242447, SITE(153995)); t242447; });
(void)({ const Value t242448 = x_100210; invoke(t242448, NM(182), SITE(153996), nullptr, uint32_t(0)); });
(void)({ const Value t242449 = x_100210; invoke(t242449, NM(184), SITE(153997), nullptr, uint32_t(0)); });
(void)({ const Value t242451 = ({ const Value t242450[] = {TX(13889)}; call(Tn_100218, undefined, t242450, uint32_t(1)); }); set(x_100210, NM(179), t242451, SITE(153998)); t242451; });
(void)({ const double t242452 = 1.6; set(x_100210, NM(183), Value(t242452), SITE(153999)); t242452; });
(void)({ const Value t242453 = x_100210; invoke(t242453, NM(180), SITE(154000), nullptr, uint32_t(0)); });
(void)({ const Value t242454 = x_100210; ({ const Value t242455[] = {Value(f17042(Value(2.3), X_100215, k_100213)), Value(f17043(Value(1.0), y_100214, k_100213))}; invoke(t242454, NM(187), SITE(154001), t242455, uint32_t(2)); }); });
(void)({ const Value t242456 = x_100210; ({ const Value t242457[] = {Value(f17042(Value(0.15), X_100215, k_100213)), Value(f17043(Value(2.1), y_100214, k_100213))}; invoke(t242456, NM(186), SITE(154002), t242457, uint32_t(2)); }); });
(void)({ const Value t242458 = x_100210; ({ const Value t242459[] = {Value(f17042(Value(1.2), X_100215, k_100213)), Value(f17043(Value(1.0), y_100214, k_100213))}; invoke(t242458, NM(186), SITE(154003), t242459, uint32_t(2)); }); });
(void)({ const Value t242460 = x_100210; ({ const Value t242461[] = {Value(f17042(Value(0.15), X_100215, k_100213)), Value(f17043(Value(2.1), y_100214, k_100213))}; invoke(t242460, NM(187), SITE(154004), t242461, uint32_t(2)); }); });
(void)({ const Value t242462 = x_100210; ({ const Value t242463[] = {Value(f17042(({ const Value t242464[] = {Value(0.15), Value((-0.5)), get(r_100212, NM(3588), SITE(154005))}; call(G.mix13_4648, undefined, t242464, uint32_t(3)); }), X_100215, k_100213)), Value(f17043(({ const Value t242465[] = {Value(1.7), Value((0.5 + (0.35 * num(get(r_100212, NM(664), SITE(154006)))))), get(r_100212, NM(3588), SITE(154007))}; call(G.mix13_4648, undefined, t242465, uint32_t(3)); }), y_100214, k_100213))}; invoke(t242462, NM(186), SITE(154008), t242463, uint32_t(2)); }); });
(void)({ const Value t242466 = x_100210; invoke(t242466, NM(184), SITE(154009), nullptr, uint32_t(0)); });
for (Walk t242467(listed({Value(1.25), Value(5.1)})); t242467.next();) { Value q2_100224 = t242467.now();
{
double a2_100225 = f17042(q2_100224, X_100215, k_100213); double b_100226 = f17043(Value(0.42), y_100214, k_100213); double R5_100227 = (0.42 * num(k_100213));
(void)({ const double t242468 = 1.1; set(x_100210, NM(183), Value(t242468), SITE(154010)); t242468; });
(void)({ const Value t242470 = ({ const Value t242469 = get(self, NM(2618), SITE(154011)); truthy(t242469) ? t242469 : G.EDGE4_4685; }); set(x_100210, NM(179), t242470, SITE(154012)); t242470; });
for (Walk t242471(listed({listed({Value(1.0), TX(512)}), listed({Value(0.6), TX(2700)}), listed({Value(0.46), TX(13890)}), listed({Value(0.2), TX(7211)})})); t242471.next();) { const Value t242472 = listOf(t242471.now()); Value m3_100228 = element(t242472, 0.0); Value c2_100229 = element(t242472, 1.0);
{
(void)({ const Value t242474 = ({ const Value t242473[] = {c2_100229}; call(Tn_100218, undefined, t242473, uint32_t(1)); }); set(x_100210, NM(27), t242474, SITE(154013)); t242474; });
(void)({ const Value t242475 = x_100210; invoke(t242475, NM(180), SITE(154014), nullptr, uint32_t(0)); });
(void)({ const Value t242476 = x_100210; ({ const Value t242477[] = {Value(a2_100225), Value(b_100226), Value((R5_100227 * num(m3_100228))), Value(0.0), Value(G.TAU62_4642)}; invoke(t242476, NM(196), SITE(154015), t242477, uint32_t(5)); }); });
(void)({ const Value t242478 = x_100210; invoke(t242478, NM(182), SITE(154016), nullptr, uint32_t(0)); });
if (less(m3_100228, Value(0.5), 1)) {
(void)({ const Value t242479 = x_100210; invoke(t242479, NM(184), SITE(154017), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t242481 = ({ const Value t242480[] = {TX(512)}; call(Tn_100218, undefined, t242480, uint32_t(1)); }); set(x_100210, NM(27), t242481, SITE(154018)); t242481; });
{ double n3_100230 = 0.0;
for (; (n3_100230 < 6.0); (n3_100230 = (n3_100230 + 1.0))) {
{
Value u_100231 = ({ Value t242484 = get(r_100212, NM(4), SITE(154019)); add(t242484, Value((({ double t242483 = n3_100230; (t242483 * G.TAU62_4642); }) / 6.0))); });
(void)({ const Value t242485 = x_100210; invoke(t242485, NM(180), SITE(154020), nullptr, uint32_t(0)); });
(void)({ const Value t242486 = x_100210; ({ const Value t242487[] = {Value((a2_100225 + ((std::cos(num(u_100231)) * R5_100227) * 0.36))), Value((b_100226 + ((std::sin(num(u_100231)) * R5_100227) * 0.36))), Value((R5_100227 * 0.075)), Value(0.0), Value(G.TAU62_4642)}; invoke(t242486, NM(196), SITE(154021), t242487, uint32_t(5)); }); });
(void)({ const Value t242488 = x_100210; invoke(t242488, NM(182), SITE(154022), nullptr, uint32_t(0)); });
}
} }
}
}
double s2_100219 = std::sin((num(get(self, NM(154), SITE(154023))) * 9.0));
(void)({ const Value t242489 = ((s2_100219 > 0.0) ? get(G.C_30, NM(32), SITE(154024)) : TX(13891)); set(x_100210, NM(27), t242489, SITE(154025)); t242489; });
(void)({ const Value t242490 = x_100210; ({ const Value t242491[] = {Value(f17042(Value(4.2), X_100215, k_100213)), Value(f17043(Value(2.38), y_100214, k_100213)), Value((0.3 * num(k_100213))), Value((0.12 * num(k_100213)))}; invoke(t242490, NM(46), SITE(154026), t242491, uint32_t(4)); }); });
if ((s2_100219 > 0.4)) {
{
(void)({ const Value t242492 = get(G.C_30, NM(32), SITE(154027)); set(x_100210, NM(179), t242492, SITE(154028)); t242492; });
(void)({ const double t242493 = 0.5; set(x_100210, NM(30), Value(t242493), SITE(154029)); t242493; });
(void)({ const double t242494 = 1.0; set(x_100210, NM(183), Value(t242494), SITE(154030)); t242494; });
(void)({ const Value t242495 = x_100210; invoke(t242495, NM(180), SITE(154031), nullptr, uint32_t(0)); });
{ double d_100232 = (-1.0);
for (; (d_100232 < 2.0); (void)(d_100232 = (d_100232 + 2.0))) {
{
(void)({ const Value t242497 = x_100210; ({ const Value t242498[] = {Value(({ double t242499 = f17042(Value(4.05), X_100215, k_100213); (t242499 + ((d_100232 * 0.4) * num(k_100213))); })), Value(f17043(Value(2.45), y_100214, k_100213))}; invoke(t242497, NM(187), SITE(154032), t242498, uint32_t(2)); }); });
(void)({ const Value t242500 = x_100210; ({ const Value t242501[] = {Value(({ double t242502 = f17042(Value(4.05), X_100215, k_100213); (t242502 + ((d_100232 * 0.8) * num(k_100213))); })), Value(f17043(Value(2.6), y_100214, k_100213))}; invoke(t242500, NM(186), SITE(154033), t242501, uint32_t(2)); }); });
}
} }
(void)({ const Value t242503 = x_100210; invoke(t242503, NM(184), SITE(154034), nullptr, uint32_t(0)); });
(void)({ const double t242504 = 1.0; set(x_100210, NM(30), Value(t242504), SITE(154035)); t242504; });
}
}
return undefined;
}
// has7 148329
Value w17188(const Call& c) { Globals& G = *now_; (void)c;     Value i_101219 = c[0]; 
return Value(!!truthy(element(G.BOOK_4751, i_101219)));
}
// headOf 148351
Value w17201(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101232 = c[0]; 
return ({ const Value t245345 = ({ const Value t245344 = ({ Value t245338 = G.OWN8_4762; element(t245338, ({ const Value t245337 = get(c2_101232, NM(1917), SITE(156800)); !t245337.none() ? t245337 : get(c2_101232, NM(141), SITE(156801)); })); }); truthy(t245344) ? t245344 : ({ Value t245340; t245340 = ({ const Value t245343 = ({ const Value t245341 = G.HEADS_4761; ({ const Value t245342[] = {Value(function(w17202, "", 1, {c2_101232}, 2))}; invoke(t245341, NM(381), SITE(156802), t245342, uint32_t(1)); }); }); if (t245343.none()) goto L245339; element(t245343, 0.0); }); L245339: t245340; }); }); truthy(t245345) ? t245345 : G.FUN_4764; });
}
// greeted 148392
Value w17215(const Call& c) { Globals& G = *now_; (void)c;     Value v_101252 = c[0]; 
return (truthy(v_101252) ? ({ const Value t245387[] = {G.HI_4769, Value(2.0)}; call(G.write_4771, undefined, t245387, uint32_t(2)); }) : Value(less(({ const Value t245388[] = {G.HI_4769, Value(0.0)}; call(G.read4_4770, undefined, t245388, uint32_t(2)); }), Value(2.0), 3)));
}
// function 148725
Value w17267(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_101340 = c.fn->held_()[0];  Value inp_101369 = c[0]; 
Value k_101370 = get(get(inp_101369, NM(80), SITE(157250)), NM(164), SITE(157251)); double g_101371 = ((equal(element(k_101370, 0.0), TX(290)) && less(lengthOf(k_101370, SITE(157253)), Value(4.0), 0)) ? num(({ const Value t245806 = k_101370; ({ const Value t245807[] = {Value(1.0)}; invoke(t245806, NM(232), SITE(157252), t245807, uint32_t(1)); }); })) : (-1.0));
(void)({ const Value t245809 = ((g_101371 >= 0.0) ? ({ const Value t245808 = element(get(t_101340, NM(2383), SITE(157254)), g_101371); !t245808.none() ? t245808 : Value(1.0); }) : element(t_101340, k_101370)); set(inp_101369, NM(527), t245809, SITE(157255)); t245809; });
(void)({ const Value t245810 = Value(function(w17268, "", 0, {Value(g_101371), inp_101369, t_101340, k_101370, self}, 2)); set(inp_101369, NM(3674), t245810, SITE(157256)); t245810; });
return undefined;
}
// function 150170
Value w17420(const Call& c) { (void)c;     Value e_101818 = c[0]; 
return Value((({ double t247679 = ({ Value t247676 = ({ const Value t247672 = e_101818; ({ const Value t247673[] = {TX(1882), TX(14139), TX(1934)}; invoke(t247672, NM(54), SITE(159046), t247673, uint32_t(3)); }); }); (num(t247676) * num(({ const Value t247674 = e_101818; ({ const Value t247675[] = {Value(0.0), Value(5.0)}; invoke(t247674, NM(405), SITE(159047), t247675, uint32_t(2)); }); }))); }); (t247679 * num(add(Value(0.1), ({ const Value t247677 = e_101818; ({ const Value t247678[] = {Value(55.0), Value(165.0)}; invoke(t247677, NM(422), SITE(159048), t247678, uint32_t(2)); }); })))); }) * 0.6));
}
// function 150357
Value w17599(const Call& c) { Globals& G = *now_; (void)c;     Value e_101997 = c[0]; 
return Value((({ double t249003 = ({ Value t249002 = ({ const Value t249000 = get(e_101997, NM(1657), SITE(159673)); truthy(t249000) ? t249000 : ({ const Value t248999[] = {e_101997, TX(1955), TX(14141)}; call(G.at13_4830, undefined, t248999, uint32_t(3)); }); }); (num(t249002) * num(({ const Value t249001[] = {get(e_101997, NM(302), SITE(159674)), Value(1.0), Value(4.0)}; call(G.up3_4828, undefined, t249001, uint32_t(3)); }))); }); (t249003 * double(less(get(e_101997, NM(135), SITE(159675)), Value((-2.0)), 1))); }) * 0.9));
}
// function 150476
Value w17656(const Call& c) { (void)c;     Value e_102062 = c[0]; 
return Value((({ double t249234 = ({ Value t249231 = get(e_102062, NM(1657), SITE(159778)); (num(t249231) * num(({ Value t249230 = ({ Value t249229 = get(e_102062, NM(352), SITE(159779)); add(t249229, get(e_102062, NM(3774), SITE(159780))); }); add(t249230, Value((0.3 * num(get(e_102062, NM(293), SITE(159781)))))); }))); }); (t249234 * num(({ const Value t249232 = e_102062; ({ const Value t249233[] = {Value(120.0), Value(190.0)}; invoke(t249232, NM(422), SITE(159782), t249233, uint32_t(2)); }); }))); }) * 1.6));
}
// function 150511
Value w17688(const Call& c) { (void)c;     Value e_102094 = c[0]; 
return Value(({ Value t249480 = ({ const Value t249476 = e_102094; ({ const Value t249477[] = {TX(1882), TX(214), TX(61), TX(1982), TX(8137)}; invoke(t249476, NM(54), SITE(159915), t249477, uint32_t(5)); }); }); (num(t249480) * ({ double t249479 = ({ double t249478 = (num(get(e_102094, NM(3773), SITE(159916))) * 2.0); (t249478 + (num(get(e_102094, NM(3774), SITE(159917))) * 1.8)); }); (t249479 + (0.25 * num(get(e_102094, NM(293), SITE(159918))))); })); }));
}
// function 150540
Value w17716(const Call& c) { (void)c;     Value e_102122 = c[0]; 
return Value(({ Value t249645 = ({ const Value t249641 = e_102122; ({ const Value t249642[] = {TX(3405), TX(214), TX(61), TX(8377)}; invoke(t249641, NM(54), SITE(160011), t249642, uint32_t(4)); }); }); (num(t249645) * num(({ const Value t249643 = e_102122; ({ const Value t249644[] = {Value((-2.0)), Value(3.0)}; invoke(t249643, NM(405), SITE(160012), t249644, uint32_t(2)); }); }))); }));
}
// function 150994
Value w17834(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_102389 = c[0]; 
return ({ const Value t250897 = ({ Value t250894 = G.CHURCH2_4859; element(t250894, get(i_102389, NM(116), SITE(160996))); }); !truthy(t250897) ? t250897 : Value((({ double t250896 = ({ Value t250895 = get(i_102389, NM(78), SITE(160997)); (num(t250895) - num(get(self, NM(1819), SITE(160998)))); }); Jhypot(t250896, num(get(i_102389, NM(139), SITE(160999)))); }) < 2400.0)); });
}
// warm 151321
Value w17869(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value L3_102523 = c[0]; 
return ({ const Value t251363 = self; ({ const Value t251364[] = {L3_102523}; invoke(t251363, NM(538), SITE(161470), t251364, uint32_t(1)); }); });
}
// function 151580
Value w17896(const Call& c) { (void)c;     Value p_102644 = c[0]; 
return Value((!equal(get(p_102644, NM(2171), SITE(161904)), TX(238)) || equal(get(p_102644, NM(164), SITE(161905)), TX(14240))));
}
// function 151783
Value w17919(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_102717 = c.fn->held_()[0];   
(void)({ const bool t252135 = true; set(b_102717, NM(2210), Value(t252135), SITE(162179)); t252135; });
(void)({ const Value t252136 = self; ({ const Value t252137[] = {b_102717, Value(0.5)}; invoke(t252136, NM(3827), SITE(162180), t252137, uint32_t(2)); }); });
return undefined;
}
// function 152279
Value w17970(const Call& c) { (void)c;   const Value c2_102922 = c.fn->held_()[0]; Box* r_102923 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_102962 = c[0]; Value n3_102963 = c[1]; 
double y_102964 = 0.0; double a2_102965 = 0.0;
double p_102966 = (34.0 / num(get(c2_102922, NM(3854), SITE(162924))));
{ double i_102967 = 0.0;
for (; less(Value(i_102967), n3_102963, 0); (i_102967 = (i_102967 + 1.0))) {
{
if ((((f17964(r_102923) * 0.5) + 0.5) < p_102966)) {
(void)(a2_102965 = ({ double t252907 = a2_102965; (t252907 + (0.12 / (0.06 + std::fabs(f17964(r_102923))))); }));
}
(void)(a2_102965 = ({ double t252908 = a2_102965; (t252908 * (1.0 - (260.0 / num(get(c2_102922, NM(3854), SITE(162925)))))); }));
(void)(y_102964 = ({ double t252909 = f17964(r_102923); (t252909 * Jmin(a2_102965, 1.6)); }));
(void)({ double t252911 = i_102967; ({ const double t252910 = (0.3 * y_102964); put(x_102962, Value(t252911), Value(t252910)); t252910; }); });
}
} }
return undefined;
}
// go4 153190
Value f18125(Value to2_103424, double v_103425) { if (missing(v_103425)) v_103425 = 1.25; 
return made(SHAPE(2436), {to2_103424, Value(v_103425)});
}
// function 153905
Value w18169(const Call& c) { (void)c;   const Value x_103710 = c.fn->held_()[0]; const double a3_103738 = num(c.fn->held_()[1]); const double d_103737 = num(c.fn->held_()[2]); const Value k_103712 = c.fn->held_()[3]; const double y2_103739 = num(c.fn->held_()[4]); const double shake_103719 = num(c.fn->held_()[5]); const Value g_103714 = c.fn->held_()[6];   
(void)({ const Value t255266 = x_103710; invoke(t255266, NM(180), SITE(164935), nullptr, uint32_t(0)); });
(void)({ const Value t255267 = x_103710; ({ const Value t255268[] = {Value((a3_103738 - ((0.16 * d_103737) * num(k_103712)))), Value(y2_103739)}; invoke(t255267, NM(187), SITE(164936), t255268, uint32_t(2)); }); });
(void)({ const Value t255269 = x_103710; ({ const Value t255270[] = {Value((a3_103738 - ((0.36 * d_103737) * num(k_103712)))), Value((y2_103739 + shake_103719)), Value((a3_103738 - ((0.36 * d_103737) * num(k_103712)))), Value((num(g_103714) - (0.02 * num(k_103712))))}; invoke(t255269, NM(243), SITE(164937), t255270, uint32_t(4)); }); });
return undefined;
}
// day17 154612
Value f18242(Value q2_104132, Value tone3_104066, Value L3_104057, Value lit7_104061, double hazy2_104065) { 
return f18235(q2_104132, undefined, L3_104057, lit7_104061, hazy2_104065);
}
// part 154682
Value w18246(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_104156 = c[0]; Value finish2_104157 = c[1]; 
Value S37_104158 = get(get(self, NM(1130), SITE(165968)), NM(1810), SITE(165969)); Value key7_104159 = n3_104156;
Value M7_104160 = get(self, NM(1416), SITE(165970));
if (((!truthy(M7_104160) || !equal(get(M7_104160, NM(1810), SITE(165971)), S37_104158)) || !equal(get(M7_104160, NM(1763), SITE(165972)), finish2_104157))) {
{
(void)(M7_104160 = ({ const Value t256492 = construct(global(NM(423), SITE(165973)), nullptr, uint32_t(0)); set(self, NM(1416), t256492, SITE(165974)); t256492; }));
(void)({ const Value t256493 = S37_104158; set(M7_104160, NM(1810), t256493, SITE(165975)); t256493; });
(void)({ const Value t256494 = finish2_104157; set(M7_104160, NM(1763), t256494, SITE(165976)); t256494; });
}
}
Value q2_104161 = ({ const Value t256495 = M7_104160; ({ const Value t256496[] = {key7_104159}; invoke(t256495, NM(197), SITE(165977), t256496, uint32_t(1)); }); });
if (!truthy(q2_104161)) {
{
Value k_104162 = f4135(S37_104158, n3_104156, Value((-1.0)), finish2_104157, MISSING);
(void)({ const Value t256497 = get(k_104162, NM(202), SITE(165978)); ({ const Value t256498[] = {Value(function(w18247, "", 2, {}, 2))}; invoke(t256497, NM(21), SITE(165979), t256498, uint32_t(1)); }); });
Value l_104163 = ({ const Value t256499 = get(k_104162, NM(202), SITE(165980)); ({ const Value t256500[] = {Value(function(w18248, "", 2, {}, 2))}; invoke(t256499, NM(68), SITE(165981), t256500, uint32_t(1)); }); });
(void)(q2_104161 = made(SHAPE(2467), {({ const Value t256501 = l_104163; ({ const Value t256502[] = {Value(function(w18249, "", 1, {}, 2))}; invoke(t256501, NM(53), SITE(165982), t256502, uint32_t(1)); }); }), ({ const Value t256503 = l_104163; ({ const Value t256504[] = {Value(function(w18250, "", 1, {}, 2))}; invoke(t256503, NM(53), SITE(165983), t256504, uint32_t(1)); }); }), ({ const Value t256505 = get(k_104162, NM(157), SITE(165984)); ({ const Value t256506[] = {Value(function(w18251, "", 2, {}, 2))}; invoke(t256505, NM(68), SITE(165985), t256506, uint32_t(1)); }); }), get(k_104162, NM(288), SITE(165986)), get(k_104162, NM(1827), SITE(165987))}));
(void)({ const Value t256507 = M7_104160; ({ const Value t256508[] = {key7_104159, q2_104161}; invoke(t256507, NM(200), SITE(165988), t256508, uint32_t(2)); }); });
if (less(get(M7_104160, NM(198), SITE(165989)), Value(60.0), 1)) {
(void)({ const Value t256509 = M7_104160; ({ const Value t256510[] = {get(({ const Value t256512 = ({ const Value t256511 = M7_104160; invoke(t256511, NM(469), SITE(165990), nullptr, uint32_t(0)); }); invoke(t256512, NM(526), SITE(165991), nullptr, uint32_t(0)); }), NM(527), SITE(165992))}; invoke(t256509, NM(528), SITE(165993), t256510, uint32_t(1)); }); });
}
}
}
return q2_104161;
}
// tone3 154709
Value f18258(Value q2_104219, double e_104220, Value k_104221, Value t_104222, Value I2_104197, Value hz_104191, Value L3_104179, Value lit7_104182, double warm16_104194, Value cover3_104192, Value snow2_104185, Value here3_104180) { Globals& G = *now_; 
Value id_104223 = add(Value(({ double t256703 = ((({ double t256702 = ({ double t256701 = double(int32_t(u32(num(element(q2_104219, 0.0))) << (u32(16.0) & 31))); double(i32(t256701) | i32(double(int32_t(u32(num(element(q2_104219, 1.0))) << (u32(8.0) & 31))))); }); double(i32(t256702) | i32(num(element(q2_104219, 2.0)))); }) * 32.0) + (e_104220 * 4.0)); (t256703 + (equal(k_104221, Value(2.0)) ? 2.0 : 0.0)); })), t_104222);
Value v_104224 = ({ const Value t256704 = I2_104197; ({ const Value t256705[] = {id_104223}; invoke(t256704, NM(197), SITE(166148), t256705, uint32_t(1)); }); });
if (({ Value t256706 = v_104224; equal(t256706, ({ 0.0; undefined; })); })) {
{
Value far8_104225 = f18256(element(listed({Value(0.0), Value(3.0), Value(7.0), Value(13.0), Value(22.0), Value(40.0), Value(60.0)}), e_104220), here3_104180); Value own9_104226 = (equal(k_104221, Value(2.0)) ? ({ const Value t256707[] = {({ const Value t256708 = L3_104179; ({ const Value t256709[] = {((less(element(q2_104219, 0.0), Value(200.0), 1) && less(element(q2_104219, 2.0), Value(200.0), 0)) ? listed({Value(104.0), Value(98.0), Value(84.0)}) : ({ const Value t256710[] = {q2_104219, Value(0.8)}; call(G.dim14_4928, undefined, t256710, uint32_t(2)); }))}; invoke(t256708, NM(297), SITE(166149), t256709, uint32_t(1)); }); }), q2_104219, lit7_104182}; call(G.mixc2_1897, undefined, t256707, uint32_t(3)); }) : ({ const Value t256711[] = {({ const Value t256712 = L3_104179; ({ const Value t256713[] = {q2_104219}; invoke(t256712, NM(297), SITE(166150), t256713, uint32_t(1)); }); }), q2_104219, Value((warm16_104194 * num(lit7_104182)))}; call(G.mixc2_1897, undefined, t256711, uint32_t(3)); }));
(void)({ const Value t256714 = I2_104197; ({ const Value t256715[] = {id_104223, (v_104224 = ({ const Value t256716[] = {({ const Value t256717[] = {(truthy(({ const Value t256719 = t_104222; !truthy(t256719) ? t256719 : Value(less(cover3_104192, Value(0.02), 1)); })) ? ({ const Value t256718[] = {own9_104226, snow2_104185, Value((0.88 * num(cover3_104192)))}; call(G.mixc2_1897, undefined, t256718, uint32_t(3)); }) : own9_104226), get(L3_104179, NM(303), SITE(166151)), Value((num(far8_104225) * (equal(k_104221, Value(2.0)) ? 0.5 : 1.0)))}; call(G.mixc2_1897, undefined, t256717, uint32_t(3)); })}; call(G.css2_1896, undefined, t256716, uint32_t(1)); }))}; invoke(t256714, NM(200), SITE(166152), t256715, uint32_t(2)); }); });
}
}
return v_104224;
}
// function 156897
Value w18484(const Call& c) { (void)c;     Value q2_105294 = c[0]; 
return listed({element(q2_105294, 0.0), element(q2_105294, 1.0), element(q2_105294, 3.0), element(q2_105294, 4.0)});
}
// bars5 157304
Value w18511(const Call& c) { (void)c;     Value n3_105464 = c[0]; 
return glue({TX(14447), ({ const Value t260268 = ({ const Value t260266 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t260267[] = {Value(function(w18512, "", 1, {n3_105464}, 2))}; invoke(t260266, NM(16), SITE(170019), t260267, uint32_t(1)); }); }); ({ const Value t260269[] = {TX(2)}; invoke(t260268, NM(17), SITE(170020), t260269, uint32_t(1)); }); }), TX(4938)});
}
// at15 157742
double f18563(double a3_105677) { 
return (((a3_105677 - 90.0) * M_PI) / 180.0);
}
// function 157951
Value w18586(const Call& c) { (void)c;     Value b_105745 = c[0]; 
return get(b_105745, NM(3930), SITE(170789));
}
// on13 158054
bool f18600(Value i_105786, Value p_105777) { Globals& G = *now_; 
return (({ Value t261221 = ({ const Value t261220 = ({ Value t261218; t261218 = ({ const Value t261219 = element(get(p_105777, NM(2523), SITE(170893)), i_105786); if (t261219.none()) goto L261217; get(t261219, NM(527), SITE(170894)); }); L261217: t261218; }); truthy(t261220) ? t261220 : Value(0.0); }); less(t261221, Value(G.ON2_5014), 1); }) || !!truthy(({ Value t261223; t261223 = ({ const Value t261224 = element(get(p_105777, NM(2523), SITE(170895)), i_105786); if (t261224.none()) goto L261222; get(t261224, NM(3930), SITE(170896)); }); L261222: t261223; })));
}
// lines 158978
Value w18668(const Call& c) { (void)c;      
return listed({listed({TX(327), TX(14717)}), listed({TX(2), TX(14718)}), listed({TX(3237), TX(14719), TX(14720)}), listed({TX(327), TX(2279)}), listed({TX(2526), TX(14721), TX(14722)}), listed({TX(3237), TX(14723), TX(14720)}), listed({TX(2), TX(14724)}), listed({TX(3237), TX(14725), TX(6500)}), listed({TX(3237), TX(14726), TX(6500)}), listed({TX(2526), TX(14727), TX(14584)}), listed({TX(3237), TX(14728), TX(14729)}), listed({TX(3237), TX(14730), TX(14731)})});
}
// then 158993
Value w18670(const Call& c) { (void)c;     Value x_105891 = c[0]; Value k_105892 = c[1]; 
return (equal(k_105892, TX(14732)) ? listed({listed({TX(2), TX(14737)}), listed({TX(3237), TX(14738), TX(14618)}), listed({TX(2), TX(14739)})}) : listed({listed({TX(3237), TX(14740), TX(14731)}), listed({TX(2), TX(14741)})}));
}
// only 159380
Value w18795(const Call& c) { (void)c;     Value x_106005 = c[0]; 
return Value(equal(get(get(x_106005, NM(202), SITE(171192)), NM(474), SITE(171193)), TX(3036)));
}
// ask 159617
Value w18852(const Call& c) { (void)c;     Value x_106073 = c[0]; 
Value e_106074 = get(get(get(x_106073, NM(78), SITE(171335)), NM(2062), SITE(171336)), NM(76), SITE(171337));
return ((equal(e_106074, TX(3036)) || equal(e_106074, TX(3037))) ? listed({TX(2), listed({listed({TX(3029), TX(15476), TX(15477)}), listed({TX(2557), TX(14872), TX(15478)})})}) : listed({TX(15479), listed({listed({TX(8729), TX(2860), TX(15480)}), listed({TX(4793), TX(15481), TX(15482)})})}));
}
// function 159713
Value w18883(const Call& c) { Globals& G = *now_; (void)c;     Value x_106094 = c[0]; 
return ({ const Value t261576[] = {x_106094}; call(G.know_5037, undefined, t261576, uint32_t(1)); });
}
// carName 160075
Value w18927(const Call& c) { Globals& G = *now_; (void)c;     Value i_106171 = c[0]; 
return ({ const Value t261651 = ({ Value t261649; t261649 = ({ const Value t261650 = element(G.T4_5075, i_106171); if (t261650.none()) goto L261648; get(t261650, NM(65), SITE(171443)); }); L261648: t261649; }); truthy(t261651) ? t261651 : add(TX(15555), i_106171); });
}
// function 160358
Value w18999(const Call& c) { (void)c;     Value l2_106311 = c[0]; 
return Value(!looseEqual(get(l2_106311, NM(2130), SITE(171609)), null));
}
// function 160362
Value w19002(const Call& c) { (void)c;     Value q2_106314 = c[0]; 
return Value(!truthy(get(q2_106314, NM(146), SITE(171612))));
}
// tier 160749
Value w19073(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106424 = c[0]; 
return Value((truthy(({ const Value t262144 = ({ const Value t262143 = ({ const Value t262142 = get(get(s2_106424, NM(2116), SITE(171777)), NM(2183), SITE(171778)); truthy(t262142) ? t262142 : get(get(s2_106424, NM(2116), SITE(171779)), NM(2787), SITE(171780)); }); truthy(t262143) ? t262143 : get(get(s2_106424, NM(2116), SITE(171781)), NM(399), SITE(171782)); }); truthy(t262144) ? t262144 : Value(less(get(s2_106424, NM(65), SITE(171783)), Value(72.0), 3)); })) ? 3.0 : (truthy(({ const Value t262141 = ({ const Value t262140 = ({ const Value t262139 = ({ const Value t262138 = get(get(s2_106424, NM(2116), SITE(171768)), NM(1802), SITE(171769)); truthy(t262138) ? t262138 : get(get(s2_106424, NM(2116), SITE(171770)), NM(3220), SITE(171771)); }); truthy(t262139) ? t262139 : get(get(s2_106424, NM(2116), SITE(171772)), NM(1653), SITE(171773)); }); truthy(t262140) ? t262140 : get(get(s2_106424, NM(2116), SITE(171774)), NM(34), SITE(171775)); }); truthy(t262141) ? t262141 : Value(less(get(s2_106424, NM(65), SITE(171776)), Value(40.0), 3)); })) ? 2.0 : (truthy(({ const Value t262137 = ({ const Value t262134[] = {({ const Value t262135 = global(NM(51), SITE(171764)); ({ const Value t262136[] = {get(s2_106424, NM(2116), SITE(171765))}; invoke(t262135, NM(1333), SITE(171766), t262136, uint32_t(1)); }); })}; call(G.sum3_5058, undefined, t262134, uint32_t(1)); }); truthy(t262137) ? t262137 : Value(less(get(s2_106424, NM(65), SITE(171767)), Value(18.0), 3)); })) ? 1.0 : 0.0))));
}
// few 160838
Value w19079(const Call& c) { (void)c;     Value s2_106437 = c[0]; Value t262156 = c[1]; if (t262156.undef()) t262156 = Value(4.0); Value n3_106438 = t262156; 
return made(SHAPE(2550), {TX(3246), n3_106438, glue({TX(15590), n3_106438, TX(15591)})});
}
// ok 160905
Value w19092(const Call& c) { (void)c;     Value s2_106460 = c[0]; 
return ({ const Value t262192 = get(s2_106460, NM(1431), SITE(171817)); ({ const Value t262193[] = {Value(function(w19093, "", 1, {}, 2))}; invoke(t262192, NM(56), SITE(171818), t262193, uint32_t(1)); }); });
}
// text 160916
Value w19123(const Call& c) { (void)c;      
return TX(15622);
}
// title 160921
Value w19140(const Call& c) { (void)c;      
return TX(15632);
}
// swap 161336
Value w19217(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106646 = c[0]; Value id_106647 = c[1]; Value k_106648 = c[2]; 
(void)({ const Value t262798[] = {s2_106646}; call(G.free2_5247, undefined, t262798, uint32_t(1)); });
Value c2_106649 = ({ const Value t262799[] = {s2_106646, id_106647}; call(G.own8_5174, undefined, t262799, uint32_t(2)); }); Value n3_106650 = ({ Value t262801; t262801 = ({ Value t262803 = ({ const Value t262802 = c2_106649; if (t262802.none()) goto L262800; get(t262802, NM(1012), SITE(172283)); }); element(t262803, num(k_106648)); }); L262800: t262801; });
(void)({ const Value t262804[] = {n3_106650, TX(2996)}; call(G.need2_5246, undefined, t262804, uint32_t(2)); });
(void)({ Value t262806 = get(c2_106649, NM(1012), SITE(172285)); double t262807 = num(k_106648); ({ const Value t262805 = get(c2_106649, NM(1755), SITE(172284)); put(t262806, Value(t262807), t262805); t262805; }); });
(void)({ const Value t262808 = n3_106650; set(c2_106649, NM(1755), t262808, SITE(172286)); t262808; });
return undefined;
}
// RANK 162903
Value w19333(const Call& c) { (void)c;     Value q2_106926 = c[0]; 
return (truthy(get(q2_106926, NM(1486), SITE(173021))) ? Value(3.0) : (equal(get(q2_106926, NM(214), SITE(173020)), TX(3298)) ? Value(12.0) : (truthy(get(q2_106926, NM(266), SITE(173019))) ? Value(9.0) : ({ const Value t263727 = ({ Value t263726 = made(SHAPE(2569), {Value(10.0), Value(8.0), Value(6.0), Value(5.0), Value(4.0), Value(3.0), Value(2.0)}); element(t263726, get(q2_106926, NM(57), SITE(173018))); }); !t263727.none() ? t263727 : Value(0.0); }))));
}
// line 163060
Value w19382(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107041 = c[0]; 
Value r_107042 = f5480(s2_107041);
return made(SHAPE(2596), {TX(840), (truthy(get(r_107042, NM(2061), SITE(173637))) ? glue({get(get(r_107042, NM(2061), SITE(173635)), NM(65), SITE(173636))}) : TX(16099)), (truthy(get(r_107042, NM(2132), SITE(173651))) ? glue({TX(16100), ({ const Value t264275[] = {get(r_107042, NM(2132), SITE(173638))}; call(G.sec5_5061, undefined, t264275, uint32_t(1)); }), TX(16101), ({ const Value t264276[] = {get(get(r_107042, NM(2061), SITE(173639)), NM(2132), SITE(173640))}; call(G.sec5_5061, undefined, t264276, uint32_t(1)); }), TX(2834), (({ Value t264279 = get(get(r_107042, NM(1001), SITE(173647)), NM(2137), SITE(173648)); less(t264279, get(get(r_107042, NM(1001), SITE(173649)), NM(2061), SITE(173650)), 1); }) ? glue({TX(16102), ({ const Value t264277[] = {get(get(r_107042, NM(1001), SITE(173641)), NM(2137), SITE(173642))}; call(G.sec5_5061, undefined, t264277, uint32_t(1)); }), TX(16103)}) : (truthy(get(get(r_107042, NM(1001), SITE(173645)), NM(2061), SITE(173646))) ? glue({TX(16104), ({ const Value t264278[] = {get(get(r_107042, NM(1001), SITE(173643)), NM(2061), SITE(173644))}; call(G.sec5_5061, undefined, t264278, uint32_t(1)); }), TX(16069)}) : TX(16105)))}) : TX(2)), Value(array()), Value(array()), r_107042});
}
// function 163073
Value w19391(const Call& c) { Globals& G = *now_; (void)c;     Value x_107063 = c[0]; 
return get(({ Value t264375 = G.FAULTS_5092; element(t264375, get(x_107063, NM(202), SITE(173718))); }), NM(1052), SITE(173719));
}
// function 163086
Value w19408(const Call& c) { Globals& G = *now_; (void)c;     const Value t264480 = listOf(c[0]); Value n3_107089 = element(t264480, 0.0); Value v_107090 = element(t264480, 1.0); 
return listed({({ const Value t264481[] = {n3_107089}; call(G.cap3_5133, undefined, t264481, uint32_t(1)); }), ({ const Value t264482[] = {v_107090}; call(G.money_5059, undefined, t264482, uint32_t(1)); })});
}
// function 163086
Value w19411(const Call& c) { Globals& G = *now_; (void)c;     Value c3_107093 = c[0]; 
return ({ const Value t264484[] = {c3_107093}; call(G.winterCar_5298, undefined, t264484, uint32_t(1)); });
}
// function 163124
Value w19445(const Call& c) { Globals& G = *now_; (void)c;     Value x_107150 = c[0]; 
return get(element(G.GEAR_5175, x_107150), NM(65), SITE(174163));
}
// function 164127
Value w19590(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107456 = c[0]; 
Value d_107457 = ({ const Value t265775[] = {({ const Value t265776 = get(get(c2_107456, NM(78), SITE(175292)), NM(133), SITE(175293)); !t265776.none() ? t265776 : Value(14.0); })}; call(G.dayOf4_5343, undefined, t265775, uint32_t(1)); });
if (truthy(({ const bool t265777 = less(d_107457, Value(0.5), 0); t265777 ? Value(t265777) : get(get(c2_107456, NM(78), SITE(175294)), NM(520), SITE(175295)); }))) {
return undefined;
}
Value x_107458 = get(c2_107456, NM(7), SITE(175296)); Value w_107459 = get(get(get(c2_107456, NM(794), SITE(175297)), NM(54), SITE(175298)), NM(2259), SITE(175299)); Value X02_107460 = ({ const Value t265778 = c2_107456; ({ const Value t265779[] = {add(get(w_107459, NM(7), SITE(175300)), Value(0.1))}; invoke(t265778, NM(114), SITE(175301), t265779, uint32_t(1)); }); }); Value X12_107461 = ({ const Value t265780 = c2_107456; ({ const Value t265781[] = {({ Value t265782 = get(w_107459, NM(7), SITE(175302)); add(t265782, get(w_107459, NM(4), SITE(175303))); })}; invoke(t265780, NM(114), SITE(175304), t265781, uint32_t(1)); }); }); double Y_107462 = ({ Value t265785 = get(get(c2_107456, NM(561), SITE(175305)), NM(119), SITE(175306)); (num(t265785) - ({ Value t265784 = ({ Value t265783 = get(w_107459, NM(8), SITE(175307)); add(t265783, get(w_107459, NM(203), SITE(175308))); }); (num(t265784) * num(get(get(c2_107456, NM(561), SITE(175309)), NM(164), SITE(175310)))); })); }); Value k_107463 = get(get(c2_107456, NM(561), SITE(175311)), NM(164), SITE(175312));
(void)({ const Value t265786 = glue({TX(16417), Value((0.1 * num(d_107457))), TX(22)}); set(x_107458, NM(27), t265786, SITE(175313)); t265786; });
(void)({ const Value t265787 = x_107458; invoke(t265787, NM(180), SITE(175314), nullptr, uint32_t(0)); });
(void)({ const Value t265788 = x_107458; ({ const Value t265789[] = {X02_107460, Value(Y_107462)}; invoke(t265788, NM(187), SITE(175315), t265789, uint32_t(2)); }); });
(void)({ const Value t265790 = x_107458; ({ const Value t265791[] = {X12_107461, Value(Y_107462)}; invoke(t265790, NM(186), SITE(175316), t265791, uint32_t(2)); }); });
(void)({ const Value t265792 = x_107458; ({ const Value t265793[] = {add(X12_107461, Value((1.5 * num(k_107463)))), get(get(c2_107456, NM(561), SITE(175317)), NM(8), SITE(175318))}; invoke(t265792, NM(186), SITE(175319), t265793, uint32_t(2)); }); });
(void)({ const Value t265794 = x_107458; ({ const Value t265795[] = {add(X02_107460, Value((1.1 * num(k_107463)))), get(get(c2_107456, NM(561), SITE(175320)), NM(8), SITE(175321))}; invoke(t265794, NM(186), SITE(175322), t265795, uint32_t(2)); }); });
(void)({ const Value t265796 = x_107458; invoke(t265796, NM(185), SITE(175323), nullptr, uint32_t(0)); });
(void)({ const Value t265797 = x_107458; invoke(t265797, NM(182), SITE(175324), nullptr, uint32_t(0)); });
{ double n3_107464 = 0.0;
for (; (n3_107464 < 16.0); (n3_107464 = (n3_107464 + 1.0))) {
{
const Value t265800 = listOf(({ Value t265799 = get(c2_107456, NM(153), SITE(175325)); f62(t265799, Value(0.024), Value(n3_107464), Value(13.0)); })); Value u_107465 = element(t265800, 0.0); Value r_107466 = element(t265800, 1.0); Value a2_107467 = ({ Value t265804 = ({ const Value t265801[] = {X02_107460, add(X12_107461, Value((1.2 * num(k_107463)))), ({ const Value t265802[] = {Value(1.0)}; call(r_107466, undefined, t265802, uint32_t(1)); })}; call(G.mix17_5346, undefined, t265801, uint32_t(3)); }); add(t265804, Value(((std::sin(({ double t265803 = (num(get(c2_107456, NM(153), SITE(175326))) * 0.3); (t265803 + n3_107464); })) * 0.06) * num(k_107463)))); });
(void)({ const Value t265805 = glue({TX(16418), Value((0.5 * std::sin((num(u_107465) * M_PI)))), TX(22)}); set(x_107458, NM(27), t265805, SITE(175327)); t265805; });
(void)({ const Value t265806 = x_107458; ({ const Value t265807[] = {a2_107467, ({ const Value t265808[] = {Value(Y_107462), get(get(c2_107456, NM(561), SITE(175328)), NM(8), SITE(175329)), u_107465}; call(G.mix17_5346, undefined, t265808, uint32_t(3)); }), Value(1.1), Value(1.1)}; invoke(t265806, NM(46), SITE(175330), t265807, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 164174
Value w19605(const Call& c) { (void)c;   const Value c2_107487 = c.fn->held_()[0];  Value p_107488 = c[0]; 
return ({ const Value t265851 = p_107488; ({ const Value t265852[] = {Value(0.0), Value(0.0), Value(function(w19606, "", 1, {c2_107487}, 2)), Value(0.0), Value(0.9)}; invoke(t265851, NM(458), SITE(175373), t265852, uint32_t(5)); }); });
}
// key 164821
Value w19716(const Call& c) { Globals& G = *now_; (void)c;      
return G.key4_5451;
}
// function 165604
Value w19800(const Call& c) { (void)c;     Value c2_107960 = c[0]; 
return ({ const Value t267072 = c2_107960; ({ const Value t267073[] = {TX(4010), Value(function(w19801, "", 1, {c2_107960}, 2))}; invoke(t267072, NM(2286), SITE(176366), t267073, uint32_t(2)); }); });
}
// mine4 165783
Value w19830(const Call& c) { (void)c;     Value a2_108062 = c[0]; Value more8_108063 = c[1]; 
return ({ Obj* t267282 = object(3); copyInto(t267282, a2_108062); t267282->put(NM(276), ({ const Value t267283 = get(a2_108062, NM(276), SITE(176572)); ({ const Value t267284[] = {Value(function(w19831, "", 1, {}, 2))}; invoke(t267283, NM(16), SITE(176573), t267284, uint32_t(1)); }); })); t267282->put(NM(54), Value(function(w19832, "at", 1, {a2_108062, more8_108063}, 2))); Value{t267282}; });
}
// things 166066
Value w19935(const Call& c) { Globals& G = *now_; (void)c;      
return G.things18_5487;
}
// function 166524
Value w19965(const Call& c) { (void)c;   const Value n3_108276 = c.fn->held_()[0]; const double pk_108280 = num(c.fn->held_()[1]); const double u_108278 = num(c.fn->held_()[2]); const Value z_108277 = c.fn->held_()[3];  Value p_108281 = c[0]; 
return ({ const Value t267849 = p_108281; ({ const Value t267850[] = {Value(0.0), Value(0.0), Value(function(w19966, "", 1, {n3_108276, Value(pk_108280)}, 2)), Value(0.0), ((std::cos(u_108278) > 0.0) ? z_108277 : Value((-num(z_108277)))), z_108277}; invoke(t267849, NM(458), SITE(177024), t267850, uint32_t(6)); }); });
}
// function 167183
Value w20024(const Call& c) { (void)c;   const Value f3_108436 = c.fn->held_()[0];  Value c2_108437 = c[0]; 
if (truthy(get(get(c2_108437, NM(794), SITE(177330)), NM(581), SITE(177331)))) {
(void)({ const Value t268369[] = {c2_108437}; call(f3_108436, undefined, t268369, uint32_t(1)); });
}
return undefined;
}
// function 167471
Value w20083(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108577 = c[0]; 
const Value t268754 = c2_108577; needObject(t268754); Value P15_108578 = get(t268754, NM(794), SITE(177659)); Value G17_108579 = get(t268754, NM(452), SITE(177660)); Value x_108580 = add(get(P15_108578, NM(204), SITE(177661)), Value(0.16)); Value w_108581 = ({ const Value t268755[] = {TX(2952), get(P15_108578, NM(476), SITE(177662))}; construct(G.Way2_5384, t268755, uint32_t(2)); });
(void)({ const Value t268758 = ({ const Value t268756 = w_108581; ({ const Value t268757[] = {Value((num(x_108580) - 0.4)), Value(1.0)}; invoke(t268756, NM(1062), SITE(177663), t268757, uint32_t(2)); }); }); ({ const Value t268759[] = {Value(1.0)}; invoke(t268758, NM(801), SITE(177664), t268759, uint32_t(1)); }); });
Value t0_108582 = get(w_108581, NM(153), SITE(177665));
(void)({ const Value t268766 = ({ const Value t268764 = ({ const Value t268762 = ({ const Value t268760 = w_108581; ({ const Value t268761[] = {TX(1197), Value(9.6), made(SHAPE(927), {made(SHAPE(951), {Value(0.04)})})}; invoke(t268760, NM(1066), SITE(177666), t268761, uint32_t(3)); }); }); ({ const Value t268763[] = {TX(1055), Value(2.0)}; invoke(t268762, NM(1066), SITE(177667), t268763, uint32_t(2)); }); }); ({ const Value t268765[] = {get(P15_108578, NM(476), SITE(177668)), Value(1.0)}; invoke(t268764, NM(1062), SITE(177669), t268765, uint32_t(2)); }); }); invoke(t268766, NM(76), SITE(177670), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108581, NM(153), SITE(177671)), Value(array()), Value(array()), Value(function(w20084, "at", 1, {w_108581, t0_108582, x_108580}, 2))});
}
// at 167476
Value w20084(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108581 = c.fn->held_()[0]; const Value t0_108582 = c.fn->held_()[1]; const Value x_108580 = c.fn->held_()[2];  Value t_108583 = c[0]; 
return made(SHAPE(2670), {({ const Value t268767 = w_108581; ({ const Value t268768[] = {t_108583}; invoke(t268767, NM(54), SITE(177672), t268768, uint32_t(1)); }); }), (truthy(({ const Value t268769[] = {t_108583, Value(0.5), add(t0_108582, Value(11.0))}; call(G.on5_5496, undefined, t268769, uint32_t(3)); })) ? listed({Value(function(w20085, "", 1, {x_108580}, 2))}) : Value(array()))});
}
// function 167548
Value w20114(const Call& c) { (void)c;      
return Value(1.0);
}
// function 168001
Value w20174(const Call& c) { (void)c;     Value p_108818 = c[0]; 
return ({ const Value t269489 = p_108818; ({ const Value t269490[] = {Value(0.0), Value(0.0), Value(1.1), listed({Value(170.0), Value(190.0), Value(204.0)}), Value(0.1), Value(0.3)}; invoke(t269489, NM(240), SITE(178117), t269490, uint32_t(6)); }); });
}
// amends 168104
Value w20214(const Call& c) { (void)c;     Value d_108919 = c[0]; 
return made(SHAPE(2692), {TX(16865), listed({({ Obj* t269730 = object(8); copyInto(t269730, d_108919); t269730->put(NM(446), TX(2273)); t269730->put(NM(1071), TX(3406)); t269730->put(NM(141), Value(19.0)); t269730->put(NM(1160), TX(2830)); t269730->put(NM(133), Value(9.2)); t269730->put(NM(520), Value(0.0)); t269730->put(NM(1037), Value(function(w20215, "play", 1, {d_108919}, 2))); Value{t269730}; })})});
}
// ghost 168191
Value w20218(const Call& c) { (void)c;     Value d_108923 = c[0]; Value G17_108924 = c[1]; Value t269732 = c[2]; if (t269732.undef()) t269732 = Value(0.0); Value pitch_108925 = t269732; Value t269733 = c[3]; if (t269733.undef()) t269733 = Value(0.0); Value dx_108926 = t269733; Value t269734 = c[4]; if (t269734.undef()) t269734 = Value(0.0); Value j_108927 = t269734; Value t269735 = c[5]; if (t269735.undef()) t269735 = Value(object()); Value o_108928 = t269735; 
return Value(function(w20219, "", 1, {d_108923, o_108928, dx_108926, G17_108924, pitch_108925, j_108927}, 2));
}
// function 168193
Value w20221(const Call& c) { (void)c;   const Value G17_108924 = c.fn->held_()[0]; const Value j_108927 = c.fn->held_()[1];  Value p2_108931 = c[0]; 
return ({ const Value t269746 = p2_108931; ({ const Value t269747[] = {Value((num(get(G17_108924, NM(716), SITE(178251))) - 0.74)), add(Value((0.5 - num(get(get(G17_108924, NM(653), SITE(178252)), NM(158), SITE(178253))))), j_108927), Value(function(w20222, "", 1, {}, 2))}; invoke(t269746, NM(458), SITE(178254), t269747, uint32_t(3)); }); });
}
// function 169255
Value w20268(const Call& c) { Globals& G = *now_; (void)c;     Value t_109087 = c[0]; 
return Value((num(t_109087) - G.HALF8_5616));
}
// X 171024
Value w20544(const Call& c) { (void)c;   const double cx_109793 = num(c.fn->held_()[0]); const double k_109789 = num(c.fn->held_()[1]);  Value m3_109795 = c[0]; 
return Value((cx_109793 + (num(m3_109795) * k_109789)));
}
// smoke 171258
Value w20582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_109951 = c[0]; Value V5_109952 = c[1]; Value q2_109953 = c[2]; 
Value k_109954 = get(V5_109952, NM(164), SITE(180926)); Value G17_109955 = get(self, NM(452), SITE(180927)); Value all6_109956 = ({ const Value t272695[] = {get(get(self, NM(726), SITE(180928)), NM(141), SITE(180929))}; call(G.pipesOf2_1857, undefined, t272695, uint32_t(1)); }); Value up6_109957 = ({ const Value t272696[] = {get(get(self, NM(726), SITE(180930)), NM(141), SITE(180931))}; call(G.stubs_1858, undefined, t272696, uint32_t(1)); });
{ double n3_109958 = 0.0;
for (; ({ double t272698 = n3_109958; (t272698 < (truthy(up6_109957) ? 18.0 : 9.0)); }); (n3_109958 = (n3_109958 + 1.0))) {
{
Value E2_109959 = (truthy(up6_109957) ? element(all6_109956, ({ double t272699 = n3_109958; Jmod(t272699, num(lengthOf(all6_109956, SITE(180932)))); })) : ({ Value t272701; t272701 = ({ const Value t272702 = all6_109956; if (t272702.none()) goto L272700; element(t272702, 0.0); }); L272700: t272701; })); Value ex_109960 = (truthy(E2_109959) ? get(E2_109959, NM(7), SITE(180933)) : get(G17_109955, NM(665), SITE(180934))); Value ey_109961 = (truthy(E2_109959) ? get(E2_109959, NM(8), SITE(180935)) : Value(0.3));
double f3_109962 = ({ double t272703 = (num(get(q2_109953, NM(153), SITE(180936))) * 0.55); (t272703 - ((truthy(up6_109957) ? double(i32(n3_109958) >> (u32(1.0) & 31)) : n3_109958) * 0.09)); });
if (((f3_109962 < 0.0) || (f3_109962 > 1.4))) {
continue;
}
(void)({ double t272708 = ({ Value t272706 = ({ const Value t272704 = V5_109952; ({ const Value t272705[] = {ex_109960}; invoke(t272704, NM(114), SITE(180937), t272705, uint32_t(1)); }); }); (num(t272706) - ((0.15 + (f3_109962 * 1.1)) * num(k_109954))); }); double t272709 = ({ Value t272707 = get(V5_109952, NM(8), SITE(180938)); (num(t272707) - (num(add(ey_109961, Value((f3_109962 * 0.55)))) * num(k_109954))); }); double t272710 = ((0.1 + (f3_109962 * 0.42)) * num(k_109954)); Value t272711 = listed({Value(190.0), Value(192.0), Value(190.0)}); f69(x_109951, Value(t272708), Value(t272709), t272710, t272711, Value((0.5 * (1.0 - (f3_109962 / 1.4)))), Value(n3_109958)); });
}
} }
return undefined;
}
// function 171385
Value w20614(const Call& c) { (void)c;   const Value c2_110017 = c.fn->held_()[0];  Value q2_110023 = c[0]; 
return Value(({ Value t272931 = get(q2_110023, NM(141), SITE(181138)); equal(t272931, get(c2_110017, NM(141), SITE(181139))); }));
}
// lamps 172596
Value w20802(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110597 = c[0]; 
Value L3_110598 = ({ const Value t274260 = G.barn_5776; ({ const Value t274261[] = {c2_110597}; invoke(t274260, NM(242), SITE(182083), t274261, uint32_t(1)); }); }); double o_110599 = (truthy(get(c2_110597, NM(132), SITE(182084))) ? 1.0 : 0.0);
return listed({listed({Value(0.7), Value(1.5), Value(4.6), Value(3.1), G.WARM26_5748, Value((1.25 * num(L3_110598)))}), listed({Value(0.7), Value(1.2), Value(2.6), Value(1.9), G.WARM26_5748, Value((0.5 * num(L3_110598)))}), listed({Value(0.7), Value((-0.7)), Value(4.4), Value(1.1), G.WARM26_5748, Value((0.62 * num(L3_110598)))}), listed({Value(4.6), Value(0.55), Value(2.0), Value(0.9), G.COOL6_5749, Value((0.75 * o_110599))}), listed({Value(5.8), Value((-0.4)), Value(2.6), Value(0.5), G.COOL6_5749, Value((0.5 * o_110599))}), listed({Value((-1.0)), Value(0.7), Value(0.7), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.5 * o_110599))})});
}
// function 172938
Value w20854(const Call& c) { (void)c;     Value p2_110821 = c[0]; 
return ({ const Value t274864 = p2_110821; ({ const Value t274865[] = {Value(0.0), Value((-1.1)), Value(1.1), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.5), Value(0.6)}; invoke(t274864, NM(240), SITE(182454), t274865, uint32_t(6)); }); });
}
// function 173051
Value w20871(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_110867 = c[0]; 
(void)({ const Value t274973 = e_110867; invoke(t274973, NM(3682), SITE(182524), nullptr, uint32_t(0)); });
Value q2_110868 = ({ const Value t274974 = get(e_110867, NM(3658), SITE(182525)); ({ const Value t274975[] = {TX(13970)}; invoke(t274974, NM(3659), SITE(182526), t274975, uint32_t(1)); }); });
if (truthy(q2_110868)) {
(void)({ const Value t274976 = self; ({ const Value t274977[] = {get(get(q2_110868, NM(80), SITE(182527)), NM(1224), SITE(182528))}; invoke(t274976, NM(4117), SITE(182529), t274977, uint32_t(1)); }); });
} else {
(void)({ const Value t274978 = self; invoke(t274978, NM(1671), SITE(182530), nullptr, uint32_t(0)); });
}
return undefined;
}
// wall 173355
Value w20905(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t275377 = self; needObject(t275377); Value L3_110974 = get(t275377, NM(192), SITE(182964)); Value w_110975 = get(t275377, NM(4), SITE(182965)); Value pd_110976 = get(t275377, NM(3901), SITE(182966)); double s2_110977 = ({ double t275378 = (1700.0 / (num(w_110975) * num(pd_110976))); Jmin(t275378, num((truthy(get(self, NM(479), SITE(182968))) ? Value(1.0) : get(L3_110974, NM(2), SITE(182967))))); }); Value c2_110978 = ({ const Value t275379 = self; ({ const Value t275380[] = {Value(((num(w_110975) * num(pd_110976)) * s2_110977)), Value(((num(get(L3_110974, NM(562), SITE(182969))) * num(pd_110976)) * s2_110977))}; invoke(t275379, NM(1535), SITE(182970), t275380, uint32_t(2)); }); }); Value x_110979 = ({ const Value t275381 = c2_110978; ({ const Value t275382[] = {TX(20)}; invoke(t275381, NM(43), SITE(182971), t275382, uint32_t(1)); }); }); Value P15_110980 = get(L3_110974, NM(2749), SITE(182972)); Value R5_110981 = ({ const Value t275383[] = {Value(5.0)}; call(G.rng8_5803, undefined, t275383, uint32_t(1)); }); Value r_110982 = get(L3_110974, NM(446), SITE(182973));
(void)({ const Value t275384 = x_110979; ({ const Value t275385[] = {Value((num(pd_110976) * s2_110977)), Value((num(pd_110976) * s2_110977))}; invoke(t275384, NM(176), SITE(182974), t275385, uint32_t(2)); }); });
(void)({ const Value t275386 = TX(17262); set(x_110979, NM(27), t275386, SITE(182975)); t275386; });
(void)({ const Value t275387 = x_110979; ({ const Value t275388[] = {Value(0.0), Value(0.0), w_110975, get(L3_110974, NM(562), SITE(182976))}; invoke(t275387, NM(46), SITE(182977), t275388, uint32_t(4)); }); });
{ double a2_110992 = 0.0;
for (; less(Value(a2_110992), w_110975, 0); (void)(a2_110992 = ({ double t275389 = a2_110992; (t275389 + (num(r_110982) * 0.11)); }))) {
{
(void)({ const Value t275391 = TX(17263); set(x_110979, NM(27), t275391, SITE(182978)); t275391; });
(void)({ const Value t275392 = x_110979; ({ const Value t275393[] = {Value(a2_110992), Value(0.0), Value((num(r_110982) * 0.05)), get(L3_110974, NM(562), SITE(182979))}; invoke(t275392, NM(46), SITE(182980), t275393, uint32_t(4)); }); });
}
} }
{ double i_110993 = 0.0;
for (; ({ double t275395 = i_110993; (t275395 < ((num(w_110975) * num(get(L3_110974, NM(562), SITE(182981)))) / 900.0)); }); (i_110993 = (i_110993 + 1.0))) {
{
(void)({ const Value t275396 = (less(call(R5_110981, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17264) : TX(17265)); set(x_110979, NM(27), t275396, SITE(182982)); t275396; });
(void)({ const Value t275397 = x_110979; ({ const Value t275398[] = {Value((num(call(R5_110981, undefined, nullptr, uint32_t(0))) * num(w_110975))), Value(({ Value t275399 = call(R5_110981, undefined, nullptr, uint32_t(0)); (num(t275399) * num(get(L3_110974, NM(562), SITE(182983)))); })), Value((2.0 + (5.0 * num(call(R5_110981, undefined, nullptr, uint32_t(0)))))), Value(1.2)}; invoke(t275397, NM(46), SITE(182984), t275398, uint32_t(4)); }); });
}
} }
double q2_110983 = (num(r_110982) * 0.1); Value y02_110984 = ({ Value t275401 = ({ Value t275400 = get(P15_110980, NM(8), SITE(182985)); add(t275400, get(P15_110980, NM(203), SITE(182986))); }); add(t275401, Value((num(r_110982) * 0.07))); });
(void)({ const Value t275402 = TX(17266); set(x_110979, NM(27), t275402, SITE(182987)); t275402; });
(void)({ const Value t275403 = x_110979; ({ const Value t275404[] = {Value(0.0), y02_110984, w_110975, Value((num(get(L3_110974, NM(562), SITE(182988))) - num(y02_110984)))}; invoke(t275403, NM(46), SITE(182989), t275404, uint32_t(4)); }); });
{ Value y2_110994 = y02_110984; double n3_110995 = 0.0;
for (; ({ Value t275406 = y2_110994; less(t275406, get(L3_110974, NM(562), SITE(182990)), 0); }); (void)(y2_110994 = add(y2_110994, Value(q2_110983))), (n3_110995 = (n3_110995 + 1.0))) {
{ double a2_110996 = (-Jmod((num(w_110975) / 2.0), q2_110983));
for (; less(Value(a2_110996), w_110975, 0); (void)(a2_110996 = (a2_110996 + q2_110983))) {
{
(void)({ const Value t275410 = glue({TX(94), (less(call(R5_110981, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17267) : TX(17268)), TX(1), ({ const Value t275408 = Value((0.12 * num(call(R5_110981, undefined, nullptr, uint32_t(0))))); ({ const Value t275409[] = {Value(3.0)}; invoke(t275408, NM(195), SITE(182991), t275409, uint32_t(1)); }); }), TX(22)}); set(x_110979, NM(27), t275410, SITE(182992)); t275410; });
(void)({ const Value t275411 = x_110979; ({ const Value t275412[] = {Value(a2_110996), y2_110994, Value(q2_110983), Value(q2_110983)}; invoke(t275411, NM(46), SITE(182993), t275412, uint32_t(4)); }); });
(void)({ const Value t275413 = TX(17269); set(x_110979, NM(179), t275413, SITE(182994)); t275413; });
(void)({ const double t275414 = 1.0; set(x_110979, NM(183), Value(t275414), SITE(182995)); t275414; });
(void)({ const Value t275415 = x_110979; ({ const Value t275416[] = {Value(a2_110996), y2_110994, Value(q2_110983), Value(q2_110983)}; invoke(t275415, NM(389), SITE(182996), t275416, uint32_t(4)); }); });
if (!truthy(n3_110995)) {
{
(void)({ const Value t275417 = TX(4210); set(x_110979, NM(27), t275417, SITE(182997)); t275417; });
(void)({ const Value t275418 = x_110979; ({ const Value t275419[] = {Value((a2_110996 + 1.0)), y2_110994, Value((q2_110983 - 2.0)), Value((num(r_110982) * 0.022))}; invoke(t275418, NM(46), SITE(182998), t275419, uint32_t(4)); }); });
}
}
}
} }
} }
double f3_110985 = (num(r_110982) * 0.062); double g_110986 = (num(r_110982) * 0.045);
(void)({ const Value t275420 = TX(16771); set(x_110979, NM(27), t275420, SITE(182999)); t275420; });
(void)({ const Value t275421 = x_110979; ({ const Value t275422[] = {Value((((num(get(P15_110980, NM(7), SITE(183000))) - f3_110985) - g_110986) + 3.0)), Value((((num(get(P15_110980, NM(8), SITE(183001))) - f3_110985) - g_110986) + 4.0)), add(get(P15_110980, NM(4), SITE(183002)), Value((2.0 * (f3_110985 + g_110986)))), add(get(P15_110980, NM(203), SITE(183003)), Value((2.0 * (f3_110985 + g_110986))))}; invoke(t275421, NM(46), SITE(183004), t275422, uint32_t(4)); }); });
(void)({ double t275423 = ((num(get(P15_110980, NM(7), SITE(183005))) - f3_110985) - g_110986); double t275424 = ((num(get(P15_110980, NM(8), SITE(183006))) - f3_110985) - g_110986); Value t275425 = add(get(P15_110980, NM(4), SITE(183007)), Value((2.0 * (f3_110985 + g_110986)))); f20906(Value(t275423), Value(t275424), t275425, add(add(add(get(P15_110980, NM(203), SITE(183008)), Value(f3_110985)), Value(g_110986)), Value(g_110986)), TX(17270), x_110979); });
(void)({ double t275426 = (num(get(P15_110980, NM(7), SITE(183009))) - g_110986); double t275427 = (num(get(P15_110980, NM(8), SITE(183010))) - g_110986); Value t275428 = add(get(P15_110980, NM(4), SITE(183011)), Value((2.0 * g_110986))); f20906(Value(t275426), Value(t275427), t275428, add(get(P15_110980, NM(203), SITE(183012)), Value((2.0 * g_110986))), TX(17271), x_110979); });
(void)({ const Value t275429 = TX(17272); set(x_110979, NM(27), t275429, SITE(183013)); t275429; });
(void)({ const Value t275430 = x_110979; ({ const Value t275431[] = {Value((num(get(P15_110980, NM(7), SITE(183014))) - g_110986)), Value((num(get(P15_110980, NM(8), SITE(183015))) - g_110986)), add(get(P15_110980, NM(4), SITE(183016)), Value((2.0 * g_110986))), Value((g_110986 * 0.35))}; invoke(t275430, NM(46), SITE(183017), t275431, uint32_t(4)); }); });
(void)({ Value t275434 = add(({ Value t275432 = get(P15_110980, NM(7), SITE(183018)); add(t275432, get(P15_110980, NM(4), SITE(183019))); }), Value((g_110986 * 0.22))); Value t275435 = ({ Value t275433 = get(P15_110980, NM(8), SITE(183020)); add(t275433, Value((num(get(P15_110980, NM(203), SITE(183021))) * 0.46))); }); f20906(t275434, t275435, Value((g_110986 * 0.5)), Value((num(r_110982) * 0.05)), TX(17208), x_110979); });
(void)({ const Value t275436 = x_110979; invoke(t275436, NM(180), SITE(183022), nullptr, uint32_t(0)); });
(void)({ const Value t275437 = x_110979; ({ const Value t275438[] = {add(({ Value t275439 = get(P15_110980, NM(7), SITE(183023)); add(t275439, get(P15_110980, NM(4), SITE(183024))); }), Value((g_110986 * 0.3))), ({ Value t275441 = ({ Value t275440 = get(P15_110980, NM(8), SITE(183025)); add(t275440, Value((num(get(P15_110980, NM(203), SITE(183026))) * 0.46))); }); add(t275441, Value((num(r_110982) * 0.01))); }), Value((g_110986 * 0.34)), Value((num(r_110982) * 0.13)), Value(2.0)}; invoke(t275437, NM(1544), SITE(183027), t275438, uint32_t(5)); }); });
(void)({ const Value t275442 = TX(498); set(x_110979, NM(27), t275442, SITE(183028)); t275442; });
(void)({ const Value t275443 = x_110979; invoke(t275443, NM(182), SITE(183029), nullptr, uint32_t(0)); });
(void)({ const Value t275444 = x_110979; invoke(t275444, NM(184), SITE(183030), nullptr, uint32_t(0)); });
(void)({ double t275448 = ({ double t275445 = ((num(get(P15_110980, NM(7), SITE(183031))) - f3_110985) - g_110986); (t275445 - (num(r_110982) * 0.05)); }); Value t275449 = add(({ Value t275446 = get(P15_110980, NM(8), SITE(183032)); add(t275446, get(P15_110980, NM(203), SITE(183033))); }), Value(g_110986)); Value t275450 = ({ Value t275447 = add(get(P15_110980, NM(4), SITE(183034)), Value((2.0 * (f3_110985 + g_110986)))); add(t275447, Value((num(r_110982) * 0.1))); }); f20906(Value(t275448), t275449, t275450, Value((num(r_110982) * 0.05)), TX(17273), x_110979); });
(void)({ const Value t275451 = TX(17274); set(x_110979, NM(27), t275451, SITE(183035)); t275451; });
(void)({ const Value t275452 = x_110979; ({ const Value t275453[] = {Value(({ double t275454 = ((num(get(P15_110980, NM(7), SITE(183036))) - f3_110985) - g_110986); (t275454 - (num(r_110982) * 0.05)); })), ({ Value t275456 = add(({ Value t275455 = get(P15_110980, NM(8), SITE(183037)); add(t275455, get(P15_110980, NM(203), SITE(183038))); }), Value(g_110986)); add(t275456, Value((num(r_110982) * 0.05))); }), ({ Value t275457 = add(get(P15_110980, NM(4), SITE(183039)), Value((2.0 * (f3_110985 + g_110986)))); add(t275457, Value((num(r_110982) * 0.1))); }), Value((num(r_110982) * 0.02))}; invoke(t275452, NM(46), SITE(183040), t275453, uint32_t(4)); }); });
Value m3_110988 = ({ const Value t275458 = self; ({ const Value t275459[] = {Value((num(w_110975) / 4.0)), Value((num(get(L3_110974, NM(562), SITE(183041))) / 4.0))}; invoke(t275458, NM(1535), SITE(183042), t275459, uint32_t(2)); }); }); Value y_110989 = ({ const Value t275460 = m3_110988; ({ const Value t275461[] = {TX(20)}; invoke(t275460, NM(43), SITE(183043), t275461, uint32_t(1)); }); });
(void)({ const Value t275462 = y_110989; ({ const Value t275463[] = {Value(0.25), Value(0.25)}; invoke(t275462, NM(176), SITE(183044), t275463, uint32_t(2)); }); });
(void)({ const Value t275464 = TX(17275); set(y_110989, NM(27), t275464, SITE(183045)); t275464; });
(void)({ const Value t275465 = y_110989; ({ const Value t275466[] = {Value(0.0), Value(0.0), w_110975, get(L3_110974, NM(562), SITE(183046))}; invoke(t275465, NM(46), SITE(183047), t275466, uint32_t(4)); }); });
(void)({ const Value t275467 = TX(623); set(y_110989, NM(238), t275467, SITE(183048)); t275467; });
Value lx2_110990 = get(get(L3_110974, NM(287), SITE(183049)), NM(7), SITE(183050)); double D10_110991 = Jmax(num(w_110975), num(get(L3_110974, NM(562), SITE(183051))));
(void)({ Value t275468 = add(get(L3_110974, NM(562), SITE(183052)), Value((D10_110991 * 0.04))); f1856(y_110989, lx2_110990, t275468, Value((D10_110991 * 0.62)), Value((D10_110991 * 0.52)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.62)); });
(void)({ Value t275470 = ({ Value t275469 = get(get(L3_110974, NM(287), SITE(183053)), NM(8), SITE(183054)); add(t275469, get(get(L3_110974, NM(287), SITE(183055)), NM(158), SITE(183056))); }); f1856(y_110989, lx2_110990, t275470, Value((D10_110991 * 0.3)), Value((D10_110991 * 0.34)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.3)); });
(void)({ Value t275473 = ({ Value t275471 = get(get(L3_110974, NM(703), SITE(183057)), NM(7), SITE(183058)); add(t275471, Value((num(get(get(L3_110974, NM(703), SITE(183059)), NM(4), SITE(183060))) / 2.0))); }); Value t275474 = ({ Value t275472 = get(get(L3_110974, NM(703), SITE(183061)), NM(8), SITE(183062)); add(t275472, Value((num(get(get(L3_110974, NM(703), SITE(183063)), NM(4), SITE(183064))) * 0.7))); }); double t275475 = (num(get(get(L3_110974, NM(703), SITE(183065)), NM(4), SITE(183066))) * 1.3); double t275476 = (num(get(get(L3_110974, NM(703), SITE(183067)), NM(4), SITE(183068))) * 1.5); f1856(y_110989, t275473, t275474, Value(t275475), Value(t275476), listed({Value(255.0), Value(214.0), Value(156.0)}), Value(0.3)); });
(void)({ const Value t275477 = TX(1948); set(x_110979, NM(238), t275477, SITE(183069)); t275477; });
(void)({ const Value t275478 = x_110979; ({ const Value t275479[] = {m3_110988, Value(1.0), Value(1.0), Value((num(get(m3_110988, NM(29), SITE(183070))) - 2.0)), Value((num(get(m3_110988, NM(42), SITE(183071))) - 2.0)), Value(0.0), Value(0.0), w_110975, get(L3_110974, NM(562), SITE(183072))}; invoke(t275478, NM(47), SITE(183073), t275479, uint32_t(9)); }); });
(void)({ const Value t275480 = TX(110); set(x_110979, NM(238), t275480, SITE(183074)); t275480; });
(void)({ const Value t275481 = x_110979; ({ const Value t275482[] = {get(P15_110980, NM(7), SITE(183075)), get(P15_110980, NM(8), SITE(183076)), get(P15_110980, NM(4), SITE(183077)), get(P15_110980, NM(203), SITE(183078))}; invoke(t275481, NM(1835), SITE(183079), t275482, uint32_t(4)); }); });
return made(SHAPE(921), {c2_110978});
}
// function 175560
Value w21209(const Call& c) { Globals& G = *now_; (void)c;   const Value t_112206 = c.fn->held_()[0]; const bool up6_112208 = truthy(c.fn->held_()[1]);  Value p2_112211 = c[0]; 
(void)({ const Value t278420 = p2_112211; ({ const Value t278421[] = {Value(0.3), Value(0.42), Value(0.5), Value(0.05)}; invoke(t278420, NM(341), SITE(184916), t278421, uint32_t(4)); }); });
bool sits_112212 = (less(t_112206, Value(4.3), 1) && less(t_112206, Value(7.0), 0));
if (sits_112212) {
(void)({ const Value t278422 = p2_112211; ({ const Value t278423[] = {Value(0.62), Value(0.03), Value(function(w21210, "", 1, {t_112206}, 2)), Value(0.0), Value(1.05), Value((1.05 * num(({ const Value t278424[] = {Value(0.62), Value(1.0), Value(({ Value t278427 = ({ const Value t278425[] = {t_112206, Value(4.3), Value(4.6)}; call(G.st3_5825, undefined, t278425, uint32_t(3)); }); (num(t278427) * (1.0 - num(({ const Value t278426[] = {t_112206, Value(6.75), Value(7.0)}; call(G.st3_5825, undefined, t278426, uint32_t(3)); })))); }))}; call(G.mix38_5870, undefined, t278424, uint32_t(3)); }))))}; invoke(t278422, NM(458), SITE(184917), t278423, uint32_t(6)); }); });
} else {
(void)({ const Value t278428[] = {p2_112211, made(SHAPE(2832), {t_112206, (up6_112208 ? TX(361) : Value(0.0)), Value((up6_112208 ? 1.0 : 0.0)), Value(((up6_112208 || (less(t_112206, Value(7.4), 1) && less(t_112206, Value(8.2), 0))) ? 1.0 : 0.0)), Value((up6_112208 ? 1.0 : 0.0)), Value((less(t_112206, Value(2.6), 0) ? (0.5 * Jmax(0.0, num(({ const Value t278429[] = {Value((num(t_112206) * 2.4))}; call(G.sin9_5873, undefined, t278429, uint32_t(1)); })))) : (up6_112208 ? 0.0 : (0.35 * (1.0 - num(({ const Value t278430[] = {t_112206, Value(8.4), Value(9.2)}; call(G.st3_5825, undefined, t278430, uint32_t(3)); })))))))})}; call(G.dog_1814, undefined, t278428, uint32_t(2)); });
}
return undefined;
}
// back 175584
Value w21213(const Call& c) { Globals& G = *now_; (void)c;     Value p_112222 = c[0]; Value w_112223 = c[1]; Value h4_112224 = c[2]; 
(void)({ const Value t278437[] = {p_112222, Value((-0.1)), add(w_112223, Value(0.2)), h4_112224, TX(17610), TX(3821)}; call(G.block6_5890, undefined, t278437, uint32_t(6)); });
(void)({ const Value t278438[] = {p_112222, Value(0.7), Value(2.6), Value(1.6), TX(17611)}; call(G.planks3_5899, undefined, t278438, uint32_t(5)); });
for (Walk t278439(listed({Value(0.12), Value(1.02)})); t278439.next();) { Value y_112225 = t278439.now();
(void)({ const Value t278440 = p_112222; ({ const Value t278441[] = {Value(0.72), y_112225, Value(2.56), Value(0.1), TX(17612), G.INK21_5868}; invoke(t278440, NM(158), SITE(184919), t278441, uint32_t(6)); }); });
}
for (Walk t278442(listed({Value(0.13), Value(1.03)})); t278442.next();) { Value y_112226 = t278442.now();
{
(void)({ const Value t278443 = p_112222; ({ const Value t278444[] = {Value(0.6), y_112226, Value(0.5), Value(0.07), TX(5669), G.INK21_5868, Value(0.02)}; invoke(t278443, NM(158), SITE(184920), t278444, uint32_t(7)); }); });
(void)({ const Value t278445 = p_112222; ({ const Value t278446[] = {Value(1.02), add(y_112226, Value(0.035)), Value(0.014), TX(1783), Value(0.0)}; invoke(t278445, NM(143), SITE(184921), t278446, uint32_t(5)); }); });
}
}
(void)({ const Value t278447 = p_112222; ({ const Value t278448[] = {Value(1.86), Value(0.74), Value(0.2), Value(0.26), TX(4232), G.INK21_5868, Value(0.015)}; invoke(t278447, NM(158), SITE(184922), t278448, uint32_t(7)); }); });
(void)({ const Value t278449 = p_112222; ({ const Value t278450[] = {Value(1.96), Value(0.9), Value(0.035), TX(3922), G.INK21_5868, Value(0.006)}; invoke(t278449, NM(143), SITE(184923), t278450, uint32_t(6)); }); });
(void)({ const Value t278451 = p_112222; ({ const Value t278452[] = {Value(1.953), Value(0.83), Value(0.014), Value(0.05), TX(1796), Value(0.0)}; invoke(t278451, NM(158), SITE(184924), t278452, uint32_t(6)); }); });
(void)({ const Value t278453 = p_112222; ({ const Value t278454[] = {Value(1.9), Value(0.64), Value(0.24), Value(0.045), TX(1723), G.INK21_5868, Value(0.02)}; invoke(t278453, NM(158), SITE(184925), t278454, uint32_t(7)); }); });
{ double i_112227 = 0.0;
for (; (i_112227 < 17.0); (i_112227 = (i_112227 + 1.0))) {
{
double a2_112228 = (1.82 + (0.28 * num(({ const Value t278456[] = {Value(1.0), Value(i_112227)}; call(G.hash_260, undefined, t278456, uint32_t(2)); })))); double y_112229 = (0.72 + (0.28 * num(({ const Value t278457[] = {Value(2.0), Value(i_112227)}; call(G.hash_260, undefined, t278457, uint32_t(2)); })))); double r_112230 = (0.06 + (0.13 * num(({ const Value t278458[] = {Value(3.0), Value(i_112227)}; call(G.hash_260, undefined, t278458, uint32_t(2)); }))));
(void)({ const Value t278459 = p_112222; ({ const Value t278460[] = {listed({listed({Value(a2_112228), Value(y_112229)}), listed({Value((a2_112228 + (r_112230 * (num(({ const Value t278461[] = {Value(4.0), Value(i_112227)}; call(G.hash_260, undefined, t278461, uint32_t(2)); })) - 0.35)))), Value((y_112229 - (r_112230 * 0.6)))})}), (truthy(Jmod(i_112227, 3.0)) ? TX(1782) : TX(17613)), Value(0.007)}; invoke(t278459, NM(204), SITE(184926), t278460, uint32_t(3)); }); });
}
} }
(void)({ const Value t278462 = p_112222; ({ const Value t278463[] = {listed({listed({Value(2.07), Value(0.76)}), listed({Value(2.12), Value(0.78)}), listed({Value(2.09), Value(0.86)}), listed({Value(2.13), Value(0.9)}), listed({Value(2.07), Value(0.93)})}), TX(17614), G.INK21_5868, Value(0.004)}; invoke(t278462, NM(254), SITE(184927), t278463, uint32_t(4)); }); });
(void)({ const Value t278464[] = {p_112222, w_112223, TX(17615), Value(0.06)}; call(G.tarmac2_5889, undefined, t278464, uint32_t(4)); });
{ double i_112231 = 0.0;
for (; (i_112231 < 12.0); (i_112231 = (i_112231 + 1.0))) {
(void)({ const Value t278466 = p_112222; ({ const Value t278467[] = {listed({listed({Value((num(({ const Value t278468[] = {Value(5.0), Value(i_112231)}; call(G.hash_260, undefined, t278468, uint32_t(2)); })) * num(w_112223))), Value(0.06)}), listed({Value(((num(({ const Value t278469[] = {Value(5.0), Value(i_112231)}; call(G.hash_260, undefined, t278469, uint32_t(2)); })) * num(w_112223)) + 0.02)), Value((0.12 + (0.06 * num(({ const Value t278470[] = {Value(6.0), Value(i_112231)}; call(G.hash_260, undefined, t278470, uint32_t(2)); })))))})}), TX(17598), Value(0.008)}; invoke(t278466, NM(204), SITE(184928), t278467, uint32_t(3)); }); });
} }
(void)({ const Value t278471 = p_112222; ({ const Value t278472[] = {Value(2.65), Value((-0.07)), Value(function(w21214, "", 1, {}, 2))}; invoke(t278471, NM(458), SITE(184929), t278472, uint32_t(3)); }); });
(void)({ const Value t278473 = p_112222; ({ const Value t278474[] = {Value(3.72), Value((-0.06)), Value(function(w21215, "", 1, {}, 2))}; invoke(t278473, NM(458), SITE(184930), t278474, uint32_t(3)); }); });
return undefined;
}
// w 176528
double f21337(double u_112607, Value t_112604) { Globals& G = *now_; 
return ((0.11 * u_112607) * num(({ const Value t279442[] = {Value(((num(t_112604) * 4.2) - (u_112607 * 3.4)))}; call(G.sin11_5926, undefined, t279442, uint32_t(1)); })));
}
// live 176976
Value w21419(const Call& c) { (void)c;     Value p_112859 = c[0]; Value t_112860 = c[1]; Value q2_112861 = c[2]; 
(void)({ const Value t280129 = p_112859; ({ const Value t280130[] = {listed({listed({Value(1.2), Value((-0.18))}), listed({Value(6.0), Value((-0.18))})}), TX(17884), Value(0.022)}; invoke(t280129, NM(204), SITE(185722), t280130, uint32_t(3)); }); });
(void)({ const Value t280131 = p_112859; ({ const Value t280132[] = {listed({listed({Value(1.2), Value((-0.195))}), listed({Value(6.0), Value((-0.195))})}), TX(17891), Value(0.008)}; invoke(t280131, NM(204), SITE(185723), t280132, uint32_t(3)); }); });
for (Walk t280133(listed({Value(1.2), Value(3.0)})); t280133.next();) { Value a2_112862 = t280133.now();
(void)({ const Value t280134 = p_112859; ({ const Value t280135[] = {listed({listed({a2_112862, Value((-0.3))}), listed({add(a2_112862, Value(0.02)), Value((-0.06))})}), TX(4093), Value(0.02)}; invoke(t280134, NM(204), SITE(185724), t280135, uint32_t(3)); }); });
}
(void)({ const Value t280136 = q2_112861; ({ const Value t280137[] = {p_112859, t_112860, TX(2528), Value(1.05), made(SHAPE(2862), {TX(1112), TX(1112), Value(1.0), Value(1.0)})}; invoke(t280136, NM(2055), SITE(185725), t280137, uint32_t(5)); }); });
(void)({ const Value t280138 = q2_112861; ({ const Value t280139[] = {p_112859, t_112860, TX(14863), Value(3.6), made(SHAPE(1346), {Value((-1.0)), TX(1252)})}; invoke(t280138, NM(2055), SITE(185726), t280139, uint32_t(5)); }); });
return undefined;
}
// live 177970
Value w21591(const Call& c) { Globals& G = *now_; (void)c;     Value p_113325 = c[0]; Value t_113326 = c[1]; Value q3_113327 = c[2]; 
if (less(({ Value t281487; t281487 = ({ const Value t281488 = get(q3_113327, NM(248), SITE(186315)); if (t281488.none()) goto L281486; get(t281488, NM(146), SITE(186316)); }); L281486: t281487; }), Value(20.0), 1)) {
{
(void)({ const Value t281489 = p_113325; ({ const Value t281490[] = {Value(0.8), Value(((num(get(q3_113327, NM(221), SITE(186317))) * 0.02) + 0.025)), Value(function(w21592, "", 1, {t_113326}, 2))}; invoke(t281489, NM(458), SITE(186318), t281490, uint32_t(3)); }); });
return undefined;
}
}
Value u_113328 = ({ const Value t281491[] = {q3_113327, t_113326, Value(0.6), Value(2.4)}; call(G.since_5971, undefined, t281491, uint32_t(4)); });
(void)({ double t281494 = (0.98 - (0.16 * num(u_113328))); double t281495 = ((num(get(q3_113327, NM(221), SITE(186319))) * 0.5) - 0.1); double t281496 = ((-0.12) + (0.02 * num(({ const Value t281492[] = {Value((num(t_113326) * 1.4))}; call(G.sin11_5926, undefined, t281492, uint32_t(1)); })))); f6350(p_113325, TX(239), Value(t281494), Value(t281495), Value(t281496), 1.0, ({ Obj* t281493 = object(2); copyInto(t281493, get(G.CUFF_5975, NM(2082), SITE(186320))); t281493->put(NM(145), Value((-1.0))); Value{t281493}; })); });
return undefined;
}
// live 177994
Value w21595(const Call& c) { Globals& G = *now_; (void)c;     Value p_113339 = c[0]; Value t_113340 = c[1]; Value q3_113341 = c[2]; 
bool go4_113342 = (equal(get(q3_113341, NM(1063), SITE(186332)), TX(14116)) && less(({ const Value t281522[] = {q3_113341, t_113340}; call(G.now3_5972, undefined, t281522, uint32_t(2)); }), Value(0.6), 1));
(void)({ double t281528 = (num(({ const Value t281523[] = {q3_113341, Value(1.3)}; call(G.pit2_5970, undefined, t281523, uint32_t(2)); })) - (go4_113342 ? 0.13 : 0.0)); f6342(p_113339, TX(3237), 0.66, Value(t281528), 1.3, made(SHAPE(2916), {t_113340, (go4_113342 ? TX(2186) : TX(1252)), listed({Value(0.2), Value((-0.34))}), listed({Value((-0.1)), Value((-0.44))}), TX(4747), (go4_113342 ? Value(0.0) : Value(function(w21596, "", 2, {}, 2))), ({ const Value t281524 = q3_113341; ({ const Value t281525[] = {TX(3237), t_113340}; invoke(t281524, NM(2357), SITE(186333), t281525, uint32_t(2)); }); }), (truthy(({ const Value t281526 = q3_113341; ({ const Value t281527[] = {TX(3237), t_113340}; invoke(t281526, NM(2357), SITE(186334), t281527, uint32_t(2)); }); })) ? TX(2) : ((Jmod(num(t_113340), 12.0) > 8.0) ? TX(2797) : TX(2))), TX(4719)})); });
if (go4_113342) {
(void)({ const Value t281529 = p_113339; ({ const Value t281530[] = {Value((0.66 + 0.05)), Value(((num(({ const Value t281531[] = {q3_113341, Value(1.3)}; call(G.pit2_5970, undefined, t281531, uint32_t(2)); })) - 0.13) + 0.305)), Value(function(w21598, "", 1, {}, 2)), Value((-0.07))}; invoke(t281529, NM(458), SITE(186335), t281530, uint32_t(4)); }); });
}
return undefined;
}
// live 178197
Value w21642(const Call& c) { Globals& G = *now_; (void)c;     Value p_113481 = c[0]; Value t_113482 = c[1]; Value q3_113483 = c[2]; 
double y_113484 = (num(get(q3_113483, NM(221), SITE(186496))) * 0.22); bool fence_113485 = (equal(get(q3_113483, NM(1063), SITE(186497)), TX(13850)) && less(({ const Value t281862[] = {q3_113483, t_113482}; call(G.now3_5972, undefined, t281862, uint32_t(2)); }), Value(0.4), 1)); Value what_113486 = (equal(get(q3_113483, NM(1063), SITE(186498)), TX(8962)) ? ({ const Value t281863[] = {({ const Value t281864[] = {q3_113483, t_113482}; call(G.now3_5972, undefined, t281864, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st3_5825, undefined, t281863, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t281865[] = {p_113481, Value(1.24), Value((y_113484 - 0.1)), Value((-0.12)), Value(function(w21643, "", 1, {}, 2))}; call(G.slipOf_5982, undefined, t281865, uint32_t(5)); });
(void)({ double t281871 = (num(({ const Value t281866[] = {q3_113483, Value(1.25)}; call(G.pit2_5970, undefined, t281866, uint32_t(2)); })) - 0.04); f6342(p_113481, TX(2526), 0.56, Value(t281871), 1.25, made(SHAPE(2926), {t_113482, TX(1252), (fence_113485 ? listed({Value(0.1), Value((-0.5))}) : listed({Value(0.24), Value((-0.34))})), TX(4747), (fence_113485 ? Value(0.0) : Value(function(w21644, "", 2, {}, 2))), ({ const Value t281867 = q3_113483; ({ const Value t281868[] = {TX(2526), t_113482}; invoke(t281867, NM(2357), SITE(186499), t281868, uint32_t(2)); }); }), (fence_113485 ? TX(2) : (truthy(({ const Value t281869 = q3_113483; ({ const Value t281870[] = {TX(2526), t_113482}; invoke(t281869, NM(2357), SITE(186500), t281870, uint32_t(2)); }); })) ? TX(2) : TX(2797))), Value((truthy(what_113486) ? 1.0 : (-0.2))), (truthy(what_113486) ? TX(4720) : TX(4719)), Value((fence_113485 ? (-0.06) : 0.05))})); });
if (truthy(what_113486)) {
(void)({ const Value t281872 = p_113481; ({ const Value t281873[] = {Value(1.52), Value(((y_113484 - 0.02) + (0.3 * (1.0 - num(what_113486))))), Value(function(w21646, "", 1, {}, 2))}; invoke(t281872, NM(458), SITE(186501), t281873, uint32_t(3)); }); });
}
(void)({ const Value t281874[] = {p_113481, t_113482, Value(0.98), Value((num(get(q3_113483, NM(221), SITE(186502))) - 0.12)), Value(0.12), Value(1.4)}; call(G.moth_5920, undefined, t281874, uint32_t(6)); });
return undefined;
}
// function 178368
Value w21676(const Call& c) { Globals& G = *now_; (void)c;     Value p_113590 = c[0]; Value w_113591 = c[1]; Value h4_113592 = c[2]; 
(void)({ const Value t282132[] = {p_113590, w_113591, h4_113592, TX(17971), TX(18225)}; call(G.night10_5887, undefined, t282132, uint32_t(5)); });
for (Walk t282133(listed({listed({Value(0.1), Value(0.7), Value(0.06)}), listed({Value(0.62), Value(0.8), Value(0.04)}), listed({Value(0.58), Value(0.3), Value(0.07)})})); t282133.next();) { const Value t282134 = listOf(t282133.now()); Value a2_113593 = element(t282134, 0.0); Value b_113594 = element(t282134, 1.0); Value r_113595 = element(t282134, 2.0);
(void)({ const Value t282135 = p_113590; ({ const Value t282136[] = {a2_113593, Value((num(h4_113592) * num(b_113594))), r_113595, TX(18226), Value(0.0)}; invoke(t282135, NM(143), SITE(186626), t282136, uint32_t(5)); }); });
}
return undefined;
}
// what 178529
Value w21713(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113702 = c[0]; Value h4_113703 = c[1]; 
return ({ const Value t282378 = p2_113702; ({ const Value t282379[] = {add(element(h4_113703, 0.0), Value(0.06)), Value((num(element(h4_113703, 1.0)) - 0.05)), Value(0.085), Value(0.1), TX(1747), G.INK22_5923, Value(0.008), Value(0.003)}; invoke(t282378, NM(158), SITE(186740), t282379, uint32_t(8)); }); });
}
// function 178929
Value w21770(const Call& c) { (void)c;   const Value h4_113861 = c.fn->held_()[0];  Value c2_113864 = c[0]; 
return glue({TX(18303), get(c2_113864, NM(164), SITE(187300)), TX(14057), (truthy(get(c2_113864, NM(706), SITE(187301))) ? TX(14058) : TX(2)), TX(14064), ({ const Value t282953[] = {get(c2_113864, NM(2032), SITE(187302))}; call(h4_113861, undefined, t282953, uint32_t(1)); }), TX(18304), ({ const Value t282954[] = {({ const Value t282955 = get(c2_113864, NM(706), SITE(187303)); truthy(t282955) ? t282955 : get(c2_113864, NM(507), SITE(187304)); })}; call(h4_113861, undefined, t282954, uint32_t(1)); }), TX(14050)});
}
// line 179586
Value w21919(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_114137 = c[0]; 
Value r_114138 = get(v_114137, NM(362), SITE(188598)); Value t_114139 = get(r_114138, NM(2061), SITE(188599)); Value me_114140 = get(get(r_114138, NM(1072), SITE(188600)), NM(141), SITE(188601)); Value side7_114141 = Value(function(w21920, "side7", 5, {r_114138}, 2));
double lead_114142 = (truthy(t_114139) ? ({ Value t284174 = get(get(r_114138, NM(1001), SITE(188602)), NM(2137), SITE(188603)); (num(t284174) - num(get(get(r_114138, NM(1001), SITE(188604)), NM(2061), SITE(188605)))); }) : 0.0);
bool help_114144 = (!truthy(t_114139) && !truthy(({ const Value t284175 = self; invoke(t284175, NM(1956), SITE(188606), nullptr, uint32_t(0)); })));
return made(SHAPE(2962), {(truthy(t_114139) ? TX(16071) : (help_114144 ? TX(18456) : TX(16099))), get(get(get(self, NM(78), SITE(188607)), NM(2113), SITE(188608)), NM(65), SITE(188609)), glue({(help_114144 ? TX(2) : ({ const Value t284176 = self; invoke(t284176, NM(2151), SITE(188610), nullptr, uint32_t(0)); })), (truthy(t_114139) ? glue({TX(18457), ({ const Value t284177[] = {get(r_114138, NM(1072), SITE(188611)), TX(3111), get(r_114138, NM(2132), SITE(188612)), ((lead_114142 > 0.0) ? glue({TX(18458), ({ const Value t284178 = Value(lead_114142); ({ const Value t284179[] = {Value(2.0)}; invoke(t284178, NM(195), SITE(188613), t284179, uint32_t(1)); }); }), TX(18459)}) : ((lead_114142 < 0.0) ? glue({TX(18460), ({ const Value t284180 = Value((-lead_114142)); ({ const Value t284181[] = {Value(2.0)}; invoke(t284180, NM(195), SITE(188614), t284181, uint32_t(1)); }); }), TX(18461)}) : TX(18462))), get(get(r_114138, NM(1072), SITE(188615)), NM(65), SITE(188616))}; call(side7_114141, undefined, t284177, uint32_t(5)); }), ({ const Value t284182[] = {made(SHAPE(2964), {get(t_114139, NM(141), SITE(188617)), get(t_114139, NM(65), SITE(188618))}), get(t_114139, NM(65), SITE(188619)), get(t_114139, NM(2132), SITE(188620)), ({ Value t284183 = get(get(r_114138, NM(1001), SITE(188621)), NM(2061), SITE(188622)); f21921(t284183, get(get(r_114138, NM(1001), SITE(188623)), NM(2137), SITE(188624)), lead_114142); }), ({ const Value t284184[] = {get(t_114139, NM(141), SITE(188625))}; call(G.carName_5076, undefined, t284184, uint32_t(1)); })}; call(side7_114141, undefined, t284182, uint32_t(5)); }), TX(2767)}) : (help_114144 ? glue({TX(18463), ({ const Value t284185[] = {get(r_114138, NM(1072), SITE(188626))}; call(G.pic3_5992, undefined, t284185, uint32_t(1)); }), TX(2767), ({ const Value t284186 = self; ({ const Value t284187[] = {r_114138}; invoke(t284186, NM(789), SITE(188627), t284187, uint32_t(1)); }); }), TX(18426), ({ const Value t284188[] = {({ const Value t284189[] = {get(self, NM(78), SITE(188628)), r_114138}; call(G.briefing_5312, undefined, t284189, uint32_t(2)); })}; call(G.h3_5999, undefined, t284188, uint32_t(1)); }), TX(18446)}) : glue({TX(18464), ({ const Value t284190[] = {get(r_114138, NM(1072), SITE(188629))}; call(G.pic3_5992, undefined, t284190, uint32_t(1)); }), TX(2767)}))), (help_114144 ? TX(2) : glue({TX(18426), ({ const Value t284191[] = {({ const Value t284192[] = {get(self, NM(78), SITE(188630)), r_114138}; call(G.briefing_5312, undefined, t284192, uint32_t(2)); })}; call(G.h3_5999, undefined, t284191, uint32_t(1)); }), TX(2722)})), (truthy(t_114139) ? ({ const Value t284193 = self; invoke(t284193, NM(2456), SITE(188631), nullptr, uint32_t(0)); }) : TX(2))}), TX(18465)});
}
// function 180869
Value w22094(const Call& c) { Globals& G = *now_; (void)c;     Value v_114462 = c[0]; 
if (truthy(call(G.pro_6117, undefined, nullptr, uint32_t(0)))) {
{
(void)(G.byUp_6121 = ((!truthy(v_114462) && less(get(get(G.host3_6020, NM(577), SITE(189865)), NM(38), SITE(189866)), Value(0.0), 3)) ? 1.0 : 0.0));
(void)call(G.foot7_6125, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 181226
Value w22160(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_6227, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6208, undefined, nullptr, uint32_t(0));
return undefined;
}
// cycMic 181413
Value w22192(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t285876 = G.S36_6039; ({ const double t285875 = Jmod(num(add(get(G.S36_6039, NM(881), SITE(190272)), Value(1.0))), 3.0); set(t285876, NM(881), Value(t285875), SITE(190273)); t285875; }); });
(void)({ const Value t285877 = G.store4_4778; ({ const Value t285878[] = {TX(1326), get(G.S36_6039, NM(881), SITE(190274))}; invoke(t285877, NM(200), SITE(190275), t285878, uint32_t(2)); }); });
(void)f6382();
(void)f6422();
(void)call(G.showEar_6212, undefined, nullptr, uint32_t(0));
return undefined;
}
// listOf 181618
Value w22237(const Call& c) { Globals& G = *now_; (void)c;     Value k_114597 = c[0]; 
Value q2_114598 = element(G.OPT_6250, k_114597);
if (!truthy(q2_114598)) {
return TX(2);
}
bool many4_114599 = equal(k_114597, TX(251));
Value item_114602 = Value(function(w22241, "item", 1, {k_114597, Value(many4_114599), q2_114598}, 2));
Value band7_114603 = (truthy(element(G.BAND4_6269, k_114597)) ? ({ const Value t286027 = ({ const Value t286025 = element(G.BAND4_6269, k_114597); ({ const Value t286026[] = {Value(function(w22242, "", 1, {item_114602, q2_114598, k_114597, Value(many4_114599)}, 2))}; invoke(t286025, NM(16), SITE(190372), t286026, uint32_t(1)); }); }); ({ const Value t286028[] = {TX(18756)}; invoke(t286027, NM(17), SITE(190373), t286028, uint32_t(1)); }); }) : ({ const Value t286031 = ({ const Value t286029 = get(q2_114598, NM(204), SITE(190374)); ({ const Value t286030[] = {item_114602}; invoke(t286029, NM(16), SITE(190375), t286030, uint32_t(1)); }); }); ({ const Value t286032[] = {TX(2)}; invoke(t286031, NM(17), SITE(190376), t286032, uint32_t(1)); }); }));
Value end_114604 = ((equal(k_114597, TX(18761)) || equal(k_114597, TX(18762))) ? add(add(TX(18757), G.CHEV_6252), TX(4908)) : (equal(k_114597, TX(18760)) ? TX(18758) : (truthy(({ const bool t286033 = many4_114599; !t286033 ? Value(t286033) : get(get(G.S36_6039, NM(585), SITE(190377)), NM(115), SITE(190378)); })) ? TX(18759) : TX(2))));
return glue({TX(18763), get(q2_114598, NM(65), SITE(190379)), TX(4865), band7_114603, end_114604, TX(2767)});
}
// function 181626
Value w22245(const Call& c) { (void)c;   const Value item_114602 = c.fn->held_()[0]; const Value q2_114598 = c.fn->held_()[1]; const Value k_114597 = c.fn->held_()[2]; const bool many4_114599 = truthy(c.fn->held_()[3]);  Value n3_114613 = c[0]; 
return f22241(f22238(n3_114613, q2_114598), k_114597, many4_114599, q2_114598);
}
// function 181712
Value w22287(const Call& c) { Globals& G = *now_; (void)c;     Value k_114685 = c[0]; 
return ({ const Value t286384[] = {add(TX(18986), k_114685), (equal(k_114685, TX(1442)) ? TX(18987) : TX(18988)), listed({listed({Value(0.0), TX(18741)}), listed({Value((truthy(call(G.calmer_302, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0)), TX(18742)})}), Value((truthy(({ const Value t286385[] = {k_114685}; call(G.lively_303, undefined, t286385, uint32_t(1)); })) ? (truthy(call(G.calmer_302, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0) : 0.0)), (equal(k_114685, TX(1442)) ? TX(18989) : TX(18990))}; call(G.ask_6264, undefined, t286384, uint32_t(5)); });
}
// function 182021
Value w22372(const Call& c) { Globals& G = *now_; (void)c;     const Value t287022 = listOf(c[0]); Value a2_114793 = element(t287022, 0.0); Value c2_114794 = element(t287022, 1.0); 
return listed({a2_114793, ({ const Value t287026 = ({ const Value t287024 = ({ const Value t287023[] = {c2_114794}; call(G.codes_5006, undefined, t287023, uint32_t(1)); }); ({ const Value t287025[] = {Value(function(w22373, "", 1, {}, 2))}; invoke(t287024, NM(53), SITE(191213), t287025, uint32_t(1)); }); }); invoke(t287026, NM(17), SITE(191214), nullptr, uint32_t(0)); })});
}
// find 182541
Value w22456(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287288 = G.pad2_6356; invoke(t287288, NM(381), SITE(191436), nullptr, uint32_t(0)); });
}
// function 182566
Value w22468(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upUp_6127, undefined, nullptr, uint32_t(0));
}
// function 182567
Value w22470(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.downUp_6198, undefined, nullptr, uint32_t(0));
}
void endOf42() {}
extern const Place PLACES42[] = {{(const void*)w16, "roadshape.js:64 function"},
{(const void*)w131, "mould.js:38 rect"},
{(const void*)f238, "germanydom.js:35 r"},
{(const void*)w321, "road.js:10 function"},
{(const void*)w445, "road.js:190 function"},
{(const void*)f452, "road.js:199 sky2"}, {(const void*)w452, "road.js:199 sky2"},
{(const void*)w482, "road.js:239 function"},
{(const void*)f544, "paint.js:106 r"}, {(const void*)w544, "paint.js:106 r"},
{(const void*)f570, "carart.js:1194 cut3"},
{(const void*)f641, "carart.js:1367 coatOf2"},
{(const void*)f660, "carart.js:1416 rimOf2"},
{(const void*)f673, "carart.js:1440 disc"},
{(const void*)w687, "carart.js:1484 function"},
{(const void*)f729, "roadcars.js:171 limb6"},
{(const void*)f743, "roadsolid.js:20 bodies"},
{(const void*)w775, "figure.js:157 function"},
{(const void*)w817, "figure.js:208 camera"},
{(const void*)w822, "figure.js:208 bucket"},
{(const void*)w835, "figure.js:211 pistol"},
{(const void*)w933, "fauna.js:275 function"},
{(const void*)f991, "roadside.js:19 mirrorAt"},
{(const void*)w1029, "stationroom.js:97 function"},
{(const void*)f1110, "restplace.js:39 show4"},
{(const void*)w1128, "restplace.js:49 function"},
{(const void*)w1163, "stationlocal.js:55 function"},
{(const void*)w1187, "stationlocal.js:65 function"},
{(const void*)w1194, "stationlocal.js:70 function"},
{(const void*)g1235, "stationlocal.js:97 function"}, {(const void*)w1235, "stationlocal.js:97 function"},
{(const void*)g1263, "stationlocal.js:123 function"}, {(const void*)w1263, "stationlocal.js:123 function"},
{(const void*)w1433, "stationwild.js:47 function"},
{(const void*)w1494, "stationwild.js:64 function"},
{(const void*)w1617, "stationmoonrest.js:40 function"},
{(const void*)f1649, "stationmoon.js:10 moon"},
{(const void*)w1729, "stationway.js:28 function"},
{(const void*)w1740, "stationway.js:57 function"},
{(const void*)w1869, "shopwrecks.js:30 function"},
{(const void*)w1920, "groundwork.js:16 function"},
{(const void*)w1990, "roadpaint.js:72 function"},
{(const void*)f2094, "roadview.js:270 at15"},
{(const void*)w2126, "roadview.js:388 function"},
{(const void*)f2538, "alpsland.js:83 r"}, {(const void*)w2538, "alpsland.js:83 r"},
{(const void*)w2614, "nevadaland.js:47 function"},
{(const void*)f2624, "nevadaland.js:63 r"},
{(const void*)f2657, "nevadaland.js:131 r"}, {(const void*)w2657, "nevadaland.js:131 r"},
{(const void*)f2711, "nevadacity.js:130 glitterFronts"}, {(const void*)w2711, "nevadacity.js:130 glitterFronts"},
{(const void*)f2929, "asiaview.js:416 cables"},
{(const void*)f2944, "asiaplaces.js:58 kind3"},
{(const void*)f2955, "asiaplaces.js:78 either3"},
{(const void*)w2972, "asiaplaces.js:125 function"},
{(const void*)f3017, "africaplaces.js:97 shops"},
{(const void*)f3038, "floridaview.js:65 shoals"},
{(const void*)w3154, "moonlock.js:42 has"},
{(const void*)f3237, "mooncity.js:95 thing2"}, {(const void*)w3237, "mooncity.js:95 thing2"},
{(const void*)f3340, "mooncity.js:199 lining"},
{(const void*)w3369, "mooncity.js:231 function"},
{(const void*)w3464, "moonrest.js:31 function"},
{(const void*)f3473, "dreamview.js:29 over15"}, {(const void*)w3473, "dreamview.js:29 over15"},
{(const void*)w3548, "japankit.js:170 function"},
{(const void*)f3646, "japantokyo.js:176 strip5"},
{(const void*)w3662, "japantokyo.js:204 function"},
{(const void*)f3752, "japansights.js:87 warehouses"}, {(const void*)w3752, "japansights.js:87 warehouses"},
{(const void*)f3867, "gorge.js:65 card"},
{(const void*)w3870, "gorge.js:72 function"},
{(const void*)f3886, "bridges.js:12 F7"}, {(const void*)w3886, "bridges.js:12 F7"},
{(const void*)w3931, "earth.js:47 function"},
{(const void*)f3945, "earth.js:73 own9"},
{(const void*)f3983, "earth.js:90 under6"},
{(const void*)f4135, "sites.js:300 layout2"},
{(const void*)w4161, "sites.js:330 function"},
{(const void*)f4271, "form3.js:50 depth"},
{(const void*)f4284, "form3.js:81 order"},
{(const void*)w4306, "form3.js:113 function"},
{(const void*)f4356, "form3.js:134 wall22"},
{(const void*)w4667, "skin.js:13 rear"},
{(const void*)w4792, "solid.js:70 function"},
{(const void*)w4804, "solid.js:76 f3"},
{(const void*)w4833, "solid.js:84 function"},
{(const void*)f4844, "solid.js:96 quad2"},
{(const void*)w4975, "out.js:82 function"},
{(const void*)f5067, "scene.js:213 person4"}, {(const void*)w5067, "scene.js:213 person4"},
{(const void*)f5213, "builder.js:14 put7"},
{(const void*)w5602, "shoprudy.js:25 function"},
{(const void*)w5710, "shopunder.js:47 function"},
{(const void*)w5742, "shopollie.js:69 function"},
{(const void*)w5747, "shopollie.js:72 function"},
{(const void*)w5769, "shopollie.js:129 function"},
{(const void*)w5941, "shopshed.js:136 view"},
{(const void*)w6002, "shopshed.js:219 fx"},
{(const void*)w6034, "shopshed.js:254 function"},
{(const void*)w6085, "shopshed.js:296 function"},
{(const void*)w6090, "shopshed.js:301 function"},
{(const void*)w6109, "shoppaint.js:47 function"},
{(const void*)w6153, "shopacts.js:56 function"},
{(const void*)w6217, "shopacts.js:177 at"},
{(const void*)w6377, "main.js:70 function"},
{(const void*)f6429, "main.js:518 getOut"},
{(const void*)w6464, "game:2 __export"},
{(const void*)w6487, "units.js:17 set"},
{(const void*)w6526, "draw.js:90 constructor"},
{(const void*)w6538, "draw.js:118 setCar"},
{(const void*)w6558, "draw.js:182 shows"},
{(const void*)w6581, "draw.js:215 function"},
{(const void*)w6602, "draw.js:247 function"},
{(const void*)w6727, "dials2.js:105 back"},
{(const void*)w6820, "dials2.js:353 live"},
{(const void*)w6828, "dials2.js:369 back"},
{(const void*)w6858, "dials2.js:437 function"},
{(const void*)w6982, "dials.js:196 back"},
{(const void*)w7140, "dials.js:488 function"},
{(const void*)w7224, "clocks.js:99 on"},
{(const void*)w7293, "clocks.js:271 function"},
{(const void*)w7453, "keysigns.js:3 pic"},
{(const void*)w7456, "peoples.js:13 pumpsOf"},
{(const void*)w7537, "mould.js:8 parse"},
{(const void*)w7628, "germanyview.js:71 frisian"},
{(const void*)w7679, "germanchurches.js:29 draw"},
{(const void*)w7684, "germanchurches.js:40 draw"},
{(const void*)w7818, "germanystation.js:37 function"},
{(const void*)w7839, "germanystation.js:71 function"},
{(const void*)f7855, "germanystation.js:100 board10"},
{(const void*)f7867, "alpsview.js:33 Y"},
{(const void*)f7871, "alpsview.js:37 at15"},
{(const void*)w7878, "alpsview.js:41 function"},
{(const void*)f7916, "alpsview.js:85 foot8"}, {(const void*)w7916, "alpsview.js:85 foot8"},
{(const void*)w7998, "germanysights.js:53 boxship"},
{(const void*)w8003, "germanysights.js:64 bigbridge"},
{(const void*)w8021, "germanysights.js:97 conveyor"},
{(const void*)w8309, "loads.js:23 leaves"},
{(const void*)w8425, "carart.js:1320 one"},
{(const void*)w8584, "roadfast.js:77 function"},
{(const void*)w8673, "roadroom.js:48 function"},
{(const void*)w8748, "roadround.js:31 step"},
{(const void*)w8750, "roadcount.js:8 within2"},
{(const void*)w8759, "traffic.js:22 usual"},
{(const void*)w8807, "traffic.js:132 stops"},
{(const void*)w8808, "traffic.js:134 want"},
{(const void*)w8817, "traffic.js:219 function"},
{(const void*)w8825, "massif.js:9 constructor"},
{(const void*)w8879, "figure.js:57 twist"},
{(const void*)w9025, "roadside.js:14 railOff"},
{(const void*)w9100, "moonsuit.js:20 face"},
{(const void*)w9112, "stationroom.js:24 function"},
{(const void*)w9179, "roadstop.js:11 hx3"},
{(const void*)w9318, "stationplays.js:15 bark"},
{(const void*)w9713, "roadherd.js:56 herds"},
{(const void*)w9717, "roadherd.js:64 function"},
{(const void*)w9751, "shopthings.js:1 clutch"},
{(const void*)w9822, "roadage.js:74 h4"},
{(const void*)w10048, "weather.js:204 floods"},
{(const void*)w10100, "wild.js:80 draw"},
{(const void*)w10262, "shopthings.js:95 compressor"},
{(const void*)w10328, "shopwrecks.js:10 leaf"},
{(const void*)w10335, "shopwrecks.js:67 function"},
{(const void*)w10461, "stills.js:15 constructor"},
{(const void*)w10541, "roadview.js:185 dodges"},
{(const void*)f10629, "alpsvillage.js:18 X"}, {(const void*)w10629, "alpsvillage.js:18 X"},
{(const void*)f10649, "alpsvillage.js:67 z"},
{(const void*)w10656, "alpsvillage.js:75 function"},
{(const void*)w10725, "alpsregions.js:7 between2"},
{(const void*)w10777, "alpslittles.js:51 milkbench"},
{(const void*)w10894, "nevadaview.js:176 ghosttown"},
{(const void*)w10983, "nevadaview.js:337 cutColor"},
{(const void*)w10993, "nevadaview.js:346 Y"},
{(const void*)w11145, "nevadasights.js:29 speedrun"},
{(const void*)w11204, "nevadasights.js:94 function"},
{(const void*)w11218, "nevadasights.js:112 function"},
{(const void*)w11227, "nevadasights.js:123 function"},
{(const void*)w11281, "nevadalittles.js:16 doer"},
{(const void*)w11289, "nevadalittles.js:22 function"},
{(const void*)f11325, "nevadalittles.js:75 h4"},
{(const void*)w11339, "nevadalittles.js:93 function"},
{(const void*)w11345, "nevadalittles.js:100 icecreamvan"},
{(const void*)w11458, "nevadacity.js:72 function"},
{(const void*)w11499, "nevada.js:42 species"},
{(const void*)w11565, "africaplants.js:32 quiver"},
{(const void*)w11591, "africalittles.js:23 shade4"},
{(const void*)w11610, "africalittles.js:38 function"},
{(const void*)w11650, "africalittles.js:67 donkeycart"},
{(const void*)f11702, "africaview.js:20 arm3"},
{(const void*)w11722, "africaview.js:36 function"},
{(const void*)w11834, "africamarket.js:19 function"},
{(const void*)w11859, "africamarket.js:37 function"},
{(const void*)w11927, "asiaview.js:53 chir"},
{(const void*)w12004, "asiaview.js:292 function"},
{(const void*)w12008, "asiaview.js:295 function"},
{(const void*)w12187, "asiaplaces.js:254 dragonboat"},
{(const void*)w12217, "africaplaces.js:120 function"},
{(const void*)w12244, "africaplaces.js:150 ksar"},
{(const void*)w12291, "africaplaces.js:207 function"},
{(const void*)w12335, "africa.js:32 capeGreen"},
{(const void*)w12392, "asiabazaar.js:15 fruit"},
{(const void*)w12431, "asiabazaar.js:54 kinds"},
{(const void*)w12438, "asiabazaar.js:61 tree2"},
{(const void*)w12497, "asia.js:99 species"},
{(const void*)f12553, "floridaview.js:138 q2"},
{(const void*)w12689, "floridaview.js:298 gatorpond"},
{(const void*)w12713, "floridaplaces.js:17 body"},
{(const void*)w12807, "floridaplaces.js:213 spongeboats"},
{(const void*)w12876, "floridaplaces.js:290 blackbear"},
{(const void*)f13056, "moonstamp.js:60 R5"},
{(const void*)w13096, "moontown.js:40 market"},
{(const void*)w13130, "moontown.js:73 lamp5"},
{(const void*)w13223, "mooncity.js:127 height"},
{(const void*)w13301, "moonlockview.js:123 paint"},
{(const void*)w13302, "moonlockview.js:123 function"},
{(const void*)w13339, "moonstation.js:18 open"},
{(const void*)w13379, "dreamview.js:23 function"},
{(const void*)w13404, "dreamview.js:118 function"},
{(const void*)w13411, "dreamview.js:124 bigdome"},
{(const void*)w13449, "dream.js:15 flat7"},
{(const void*)f13519, "japankit.js:96 go4"},
{(const void*)w13592, "japantokyo.js:158 cornershrineOr"},
{(const void*)w13610, "japantowns.js:37 looksAt"},
{(const void*)w13684, "japanplaces.js:71 noticeboard"},
{(const void*)w13691, "japanplaces.js:76 function"},
{(const void*)w13736, "japanlittles.js:32 blue"},
{(const void*)w13770, "japanlittles.js:74 fireflies"},
{(const void*)w13857, "japancars.js:36 function"},
{(const void*)w13945, "stamps.js:8 leftHand"},
{(const void*)f14045, "roofs.js:7 e"},
{(const void*)w14350, "mend.js:9 coat2"},
{(const void*)f14366, "stop.js:14 a2"}, {(const void*)w14366, "stop.js:14 a2"},
{(const void*)f14532, "moon.js:126 stopNear"}, {(const void*)w14532, "moon.js:126 stopNear"},
{(const void*)w14568, "moon.js:150 function"},
{(const void*)w14594, "moon.js:157 function"},
{(const void*)w14702, "form3.js:11 far4"},
{(const void*)w14726, "form3.js:106 mid22"},
{(const void*)w14763, "meet.js:1 roam"},
{(const void*)w14774, "lineup.js:30 hold"},
{(const void*)w14795, "loose.js:45 bit"},
{(const void*)w14833, "skyline.js:10 function"},
{(const void*)w14860, "scene.js:41 free"},
{(const void*)w14938, "scene.js:179 function"},
{(const void*)f14958, "scene.js:193 yardOf"}, {(const void*)w14958, "scene.js:193 yardOf"},
{(const void*)f14967, "scene.js:196 get"},
{(const void*)f14973, "scene.js:199 cut3"},
{(const void*)w15069, "scene.js:285 function"},
{(const void*)w15085, "scene.js:300 function"},
{(const void*)w15323, "traffic.js:112 livery"},
{(const void*)w15344, "traffic.js:147 pane5"},
{(const void*)w15371, "traffic.js:216 back"},
{(const void*)w15396, "traffic.js:259 nose"},
{(const void*)w15470, "traffic.js:390 function"},
{(const void*)w15624, "traffic.js:651 nose"},
{(const void*)w15680, "eight.js:142 bonnet"},
{(const void*)w15703, "eight.js:378 function"},
{(const void*)w15711, "eight.js:489 bonnet"},
{(const void*)w15771, "young.js:40 redTurn"},
{(const void*)w15775, "young.js:48 second3"},
{(const void*)w15827, "young.js:604 rear"},
{(const void*)w15876, "street.js:197 bonnet"},
{(const void*)w15925, "icons.js:7 el"},
{(const void*)f15960, "icons.js:309 sp"},
{(const void*)w16123, "groupc.js:118 bonnet"},
{(const void*)w16185, "hoods.js:83 draw"},
{(const void*)w16187, "hoods.js:87 draw"},
{(const void*)w16304, "mirror.js:5 hear"},
{(const void*)w16331, "rules.js:38 function"},
{(const void*)w16375, "moonview.js:18 function"},
{(const void*)w16395, "moonview.js:66 sheet"},
{(const void*)w16620, "view.js:142 under_"},
{(const void*)w16650, "room.js:22 top"},
{(const void*)w16842, "glass.js:21 function"},
{(const void*)w16869, "scene.js:21 P14"},
{(const void*)w16932, "scene.js:258 function"},
{(const void*)w17041, "scene.js:654 truck"},
{(const void*)w17188, "carbook.js:15 has7"},
{(const void*)w17201, "order.js:7 headOf"},
{(const void*)w17215, "profile.js:9 greeted"},
{(const void*)w17267, "garage.js:64 function"},
{(const void*)w17420, "surroundlife.js:18 function"},
{(const void*)w17599, "surroundlife.js:200 function"},
{(const void*)w17656, "surround.js:55 function"},
{(const void*)w17688, "surround.js:89 function"},
{(const void*)w17716, "surround.js:118 function"},
{(const void*)w17834, "surround.js:252 function"},
{(const void*)w17869, "station.js:37 warm"},
{(const void*)w17896, "station.js:100 function"},
{(const void*)w17919, "station.js:142 function"},
{(const void*)w17970, "station.js:227 function"},
{(const void*)f18125, "stage.js:45 go4"},
{(const void*)w18169, "stage.js:146 function"},
{(const void*)f18242, "venue.js:108 day17"},
{(const void*)w18246, "venue.js:119 part"},
{(const void*)f18258, "venue.js:123 tone3"},
{(const void*)w18484, "tour.js:265 function"},
{(const void*)w18511, "hello.js:19 bars5"},
{(const void*)f18563, "hello.js:92 at15"},
{(const void*)w18586, "pad.js:41 function"},
{(const void*)f18600, "pad.js:63 on13"},
{(const void*)w18668, "story.js:101 lines"},
{(const void*)w18670, "story.js:107 then"},
{(const void*)w18795, "story.js:326 only"},
{(const void*)w18852, "story.js:422 ask"},
{(const void*)w18883, "story.js:483 function"},
{(const void*)w18927, "career.js:77 carName"},
{(const void*)w18999, "career.js:245 function"},
{(const void*)w19002, "career.js:245 function"},
{(const void*)w19073, "career.js:415 tier"},
{(const void*)w19079, "career.js:458 few"},
{(const void*)w19092, "career.js:485 ok"},
{(const void*)w19123, "career.js:493 text"},
{(const void*)w19140, "career.js:498 title"},
{(const void*)w19217, "career.js:577 swap"},
{(const void*)w19333, "career.js:910 RANK"},
{(const void*)w19382, "career.js:996 line"},
{(const void*)w19391, "career.js:1001 function"},
{(const void*)w19408, "career.js:1007 function"},
{(const void*)w19411, "career.js:1007 function"},
{(const void*)w19445, "career.js:1023 function"},
{(const void*)w19590, "shoprudy.js:64 function"},
{(const void*)w19605, "shoprudy.js:70 function"},
{(const void*)w19716, "shopollie.js:1 key"},
{(const void*)w19800, "shopollie.js:106 function"},
{(const void*)w19830, "shopollie.js:137 mine4"},
{(const void*)w19935, "shopdrive.js:1 things"},
{(const void*)w19965, "shopdrive.js:65 function"},
{(const void*)w20024, "shophome.js:85 function"},
{(const void*)w20083, "shophome.js:135 function"},
{(const void*)w20084, "shophome.js:135 at"},
{(const void*)w20114, "shophome.js:146 function"},
{(const void*)w20174, "shopshed.js:85 function"},
{(const void*)w20214, "shopshed.js:116 amends"},
{(const void*)w20218, "shopshed.js:154 ghost"},
{(const void*)w20221, "shopshed.js:156 function"},
{(const void*)w20268, "shopacts.js:169 function"},
{(const void*)w20544, "shop.js:69 X"},
{(const void*)w20582, "shop.js:108 smoke"},
{(const void*)w20614, "shopview.js:26 function"},
{(const void*)w20802, "firstplaces.js:86 lamps"},
{(const void*)w20854, "firstplaces.js:162 function"},
{(const void*)w20871, "firstevening.js:40 function"},
{(const void*)w20905, "firstevening.js:99 wall"},
{(const void*)w21209, "weekcard.js:138 function"},
{(const void*)w21213, "weekcard.js:142 back"},
{(const void*)f21337, "storyart.js:32 w"},
{(const void*)w21419, "storyart.js:95 live"},
{(const void*)w21591, "storyart.js:187 live"},
{(const void*)w21595, "storyart.js:188 live"},
{(const void*)w21642, "storyart.js:204 live"},
{(const void*)w21676, "storyart.js:214 function"},
{(const void*)w21713, "storyart.js:228 what"},
{(const void*)w21770, "storyview.js:59 function"},
{(const void*)w21919, "careerview.js:207 line"},
{(const void*)w22094, "main.js:258 function"},
{(const void*)w22160, "main.js:301 function"},
{(const void*)w22192, "main.js:326 cycMic"},
{(const void*)w22237, "main.js:375 listOf"},
{(const void*)w22245, "main.js:377 function"},
{(const void*)w22287, "main.js:409 function"},
{(const void*)w22372, "main.js:475 function"},
{(const void*)w22456, "main.js:550 find"},
{(const void*)w22468, "main.js:552 function"},
{(const void*)w22470, "main.js:552 function"},
{(const void*)endOf42, nullptr}};
extern const size_t PLACED42 = sizeof PLACES42 / sizeof(Place);
