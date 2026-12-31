#include "game.hpp"
// limb6 10074
Value f54(Value p_7981, double w_7982, Value col_7983, Value L3_7967) { 
return ({ const Value t618 = L3_7967; ({ const Value t619[] = {listed({Value(0.0), p_7981, Value(w_7982), col_7983})}; invoke(t618, NM(2), SITE(506), t619, uint32_t(1)); }); });
}
// function 10474
Value w76(const Call& c) { (void)c;   const Value sh3_8114 = c.fn->held_()[0];  Value u_8116 = c[0]; 
double w_8117 = 0.016;
double y_8118 = Jmax(0.012, num(u_8116));
{ double i_8119 = 0.0;
for (; ({ double t756 = i_8119; less(Value(t756), lengthOf(sh3_8114, SITE(603)), 0); }); (i_8119 = (i_8119 + 1.0))) {
{
const Value t757 = listOf(element(sh3_8114, i_8119)); Value a2_8120 = element(t757, 0.0); Value b_8121 = element(t757, 1.0); const Value t759 = listOf(element(sh3_8114, ({ double t758 = (i_8119 + 1.0); Jmod(t758, num(lengthOf(sh3_8114, SITE(604)))); }))); Value p_8122 = element(t759, 0.0); Value q2_8123 = element(t759, 1.0);
if (({ bool t760 = less(b_8121, Value(y_8118), 2); (t760 == less(q2_8123, Value(y_8118), 2)); })) {
continue;
}
(void)(w_8117 = ({ double t763 = w_8117; Jmax(t763, std::fabs(num(add(a2_8120, Value(({ double t762 = ({ double t761 = (num(p_8122) - num(a2_8120)); (t761 * (y_8118 - num(b_8121))); }); (t762 / (num(q2_8123) - num(b_8121))); })))))); }));
}
} }
return Value(w_8117);
}
// quadraticCurveTo 11013
Value w125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_8435 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8432 = c.fn->held_()[1]; Box* M7_8433 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_8434 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_8491 = c[0]; Value b_8492 = c[1]; Value x_8493 = c[2]; Value y_8494 = c[3]; 
Value o_8495 = ({ Value t1229; t1229 = ({ const Value t1230 = cur_8435->v; if (t1230.none()) goto L1228; element(t1230, (num(lengthOf(cur_8435->v, SITE(851))) - 1.0)); }); L1228: t1229; });
if (truthy(o_8495)) {
{
Value m3_8496 = f115(self, a2_8491, b_8492, M7_8433); Value e_8497 = f115(self, x_8493, y_8494, M7_8433);
if (({ Value t1231 = lengthOf(cur_8435->v, SITE(852)); less(t1231, Value(G.MOST3_445), 0); })) {
for (Walk t1232(listed({Value(0.33), Value(0.67), Value(1.0)})); t1232.next();) { Value t_8498 = t1232.now();
(void)({ const Value t1233 = cur_8435->v; ({ const Value t1234[] = {({ const Value t1235 = listed({Value(0.0), Value(1.0)}); ({ const Value t1236[] = {Value(function(w126, "", 1, {t_8498, o_8495, m3_8496, e_8497}, 2))}; invoke(t1235, NM(16), SITE(853), t1236, uint32_t(1)); }); })}; invoke(t1233, NM(2), SITE(854), t1234, uint32_t(1)); }); });
}
} else {
(void)({ const double t1237 = 1.0; set(cur_8435->v, NM(249), Value(t1237), SITE(855)); t1237; });
}
(void)({ const double t1238 = 1.0; set(cur_8435->v, NM(15), Value(t1238), SITE(856)); t1238; });
}
} else {
(void)f116(self, x_8493, y_8494, Value(1.0), cur_8435, subs_8434, M7_8433);
}
(void)({ const Value t1239 = get(own9_8432, NM(243), SITE(857)); ({ const Value t1240[] = {self, a2_8491, b_8492, x_8493, y_8494}; invoke(t1239, NM(237), SITE(858), t1240, uint32_t(5)); }); });
return undefined;
}
// tube 11250
Value w158(const Call& c) { Globals& G = *now_; (void)c;   Box* P15_8588 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_8575 = num(c.fn->held_()[1]); const Value css12_8571 = c.fn->held_()[2]; const Value L3_8573 = c.fn->held_()[3]; const Value c2_8570 = c.fn->held_()[4];  Value a2_8688 = c[0]; Value b_8689 = c[1]; Value w_8690 = c[2]; Value h4_8691 = c[3]; Value q2_8692 = c[4]; Value t1486 = c[5]; if (t1486.undef()) t1486 = w_8690; Value w1_8693 = t1486; 
double e_8694 = ((num(w_8690) - num(w1_8693)) / 2.0);
(void)({ const Value t1487 = P15_8588->v; ({ const Value t1488[] = {f159(0.0, 1.0, a2_8688, w_8690, b_8689, e_8694, w1_8693, h4_8691), q2_8692, Value(false)}; invoke(t1487, NM(275), SITE(991), t1488, uint32_t(3)); }); });
if (((m3_8575 * num(w_8690)) > 2.0)) {
{
(void)({ const Value t1489 = P15_8588->v; ({ const Value t1490[] = {f159(0.62, 1.0, a2_8688, w_8690, b_8689, e_8694, w1_8693, h4_8691), Value(0.16)}; invoke(t1489, NM(280), SITE(992), t1490, uint32_t(2)); }); });
(void)({ const Value t1491 = P15_8588->v; ({ const Value t1492[] = {f159(0.84, 1.0, a2_8688, w_8690, b_8689, e_8694, w1_8693, h4_8691), Value(0.16)}; invoke(t1491, NM(280), SITE(993), t1492, uint32_t(2)); }); });
(void)({ const Value t1493 = P15_8588->v; ({ const Value t1494[] = {f159(0.1, 0.28, a2_8688, w_8690, b_8689, e_8694, w1_8693, h4_8691)}; invoke(t1493, NM(274), SITE(994), t1494, uint32_t(1)); }); });
(void)({ const Value t1496 = ({ const Value t1495[] = {G.WHITE2_459, Value((0.12 * num(get(L3_8573, NM(293), SITE(995)))))}; call(css12_8571, undefined, t1495, uint32_t(2)); }); set(c2_8570, NM(27), t1496, SITE(996)); t1496; });
(void)({ const Value t1497 = c2_8570; invoke(t1497, NM(182), SITE(997), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1498 = P15_8588->v; ({ const Value t1499[] = {listed({listed({listed({a2_8688, b_8689}), listed({add(a2_8688, Value(e_8694)), add(b_8689, h4_8691)}), listed({Value((num(add(a2_8688, w_8690)) - e_8694)), add(b_8689, h4_8691)}), listed({add(a2_8688, w_8690), b_8689})})})}; invoke(t1498, NM(276), SITE(998), t1499, uint32_t(1)); }); });
return undefined;
}
// done 11842
Value f182() { Globals& G = *now_; 
if (!truthy(G.c_474)) {
return Value(0.0);
}
if (equal(get(G.c_474, NM(339), SITE(1317)), Value(true))) {
{
(void)(G.n_481 = ({ const Value t1995 = global(NM(342), SITE(1318)); ({ const Value t1996[] = {G.c_474}; invoke(t1995, NM(76), SITE(1319), t1996, uint32_t(1)); }); }));
(void)(G.c_474 = null);
return G.n_481;
}
}
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
for (Walk t1997(G.NAMES2_473); t1997.next();) { Value k_8916 = t1997.now();
(void)eraseAt(G.c_474, k_8916);
}
(void)(G.c_474 = null);
return G.n_481;
}
// skyAt2 12238
Value f199(double u_9128, double w_9087, Value f3_9065, Value L3_9060, double el2_9091, Value mixc17_9059, Value here3_9069) { Globals& G = *now_; 
double x_9129 = (((u_9128 - 0.5) * w_9087) / num(f3_9065)); Value q2_9130 = (truthy(get(L3_9060, NM(347), SITE(1623))) ? ({ const Value t2401 = L3_9060; ({ const Value t2402[] = {Value(x_9129), Value(el2_9091)}; invoke(t2401, NM(347), SITE(1621), t2402, uint32_t(2)); }); }) : ({ const Value t2403 = L3_9060; ({ const Value t2404[] = {Value(u_9128)}; invoke(t2403, NM(374), SITE(1622), t2404, uint32_t(1)); }); }));
return ({ const Value t2405[] = {q2_9130, ({ const Value t2406[] = {get(L3_9060, NM(303), SITE(1624)), get(L3_9060, NM(13), SITE(1625)), Value(0.4)}; call(mixc17_9059, undefined, t2406, uint32_t(3)); }), Value((0.75 * num(({ const Value t2407[] = {get(here3_9069, NM(207), SITE(1626)), Value(0.35), Value(0.95)}; call(G.ease_259, undefined, t2407, uint32_t(3)); }))))}; call(mixc17_9059, undefined, t2405, uint32_t(3)); });
}
// churchAt 13197
Value f224(Value world_9349, Value type_9350, Value rows4_9351, Value every2_9352, Value z_9353, Value g_9354, Value G17_9355) { Globals& G = *now_; 
double X_9356 = (num(add(g_9354, Value(0.5))) * num(G17_9355)); Value c2_9357 = ({ const Value t2781 = world_9349; ({ const Value t2782[] = {Value(X_9356)}; invoke(t2781, NM(118), SITE(1828), t2782, uint32_t(1)); }); });
if (!equal(get(c2_9357, NM(120), SITE(1829)), type_9350)) {
return null;
}
Value id_9358 = glue({get(world_9349, NM(137), SITE(1830)), TX(129), Value(double(i32(num(get(c2_9357, NM(129), SITE(1831)))) | i32(0.0))), TX(129), type_9350});
Value l_9359 = ({ const Value t2783 = G.made_567; ({ const Value t2784[] = {id_9358}; invoke(t2783, NM(197), SITE(1832), t2784, uint32_t(1)); }); });
if (!truthy(l_9359)) {
{
Value dom_9360 = ({ const Value t2785 = type_9350; ({ const Value t2786[] = {TX(130)}; invoke(t2785, NM(380), SITE(1833), t2786, uint32_t(1)); }); }); Value all6_9361 = ({ const Value t2787 = G.NAMES3_565; ({ const Value t2788[] = {Value(function(w225, "", 1, {type_9350}, 2))}; invoke(t2787, NM(53), SITE(1834), t2788, uint32_t(1)); }); }); double L3_9362 = ({ Value t2789 = get(c2_9357, NM(76), SITE(1835)); (num(t2789) - num(get(c2_9357, NM(129), SITE(1836)))); }); Value n3_9363 = ({ const Value t2790[] = {Value(Jround((L3_9362 / num(every2_9352)))), Value(1.0), (truthy(dom_9360) ? Value(5.0) : lengthOf(all6_9361, SITE(1837)))}; call(G.clamp4_256, undefined, t2790, uint32_t(3)); }); Value R5_9366 = f227(({ Arr* t2791 = array(1); spread(t2791, G.RHINE_566); Value{t2791}; }), world_9349, dom_9360, c2_9357); Value o_9367 = f227(({ const Value t2792 = all6_9361; ({ const Value t2793[] = {Value(function(w229, "", 1, {}, 2))}; invoke(t2792, NM(53), SITE(1838), t2793, uint32_t(1)); }); }), world_9349, dom_9360, c2_9357); Value order3_9368 = (!truthy(dom_9360) ? f227(all6_9361, world_9349, dom_9360, c2_9357) : (equal(type_9350, TX(131)) ? listed({element(R5_9366, 0.0), element(o_9367, 0.0), element(R5_9366, 1.0), element(o_9367, 1.0), element(o_9367, 2.0)}) : listed({element(R5_9366, 2.0), element(o_9367, 3.0), element(o_9367, 4.0), element(o_9367, 5.0), element(o_9367, 6.0)})));
(void)(l_9359 = Value(array()));
{ double k_9376 = 0.0;
for (; less(Value(k_9376), n3_9363, 0); (k_9376 = (k_9376 + 1.0))) {
(void)({ const Value t2795 = l_9359; ({ const Value t2796[] = {made(SHAPE(30), {({ Value t2799 = get(c2_9357, NM(129), SITE(1839)); add(t2799, Value(((({ double t2798 = (k_9376 + 0.5); (t2798 + (0.56 * (num(({ double t2797 = (2.0 + (equal(type_9350, TX(132)) ? 4.0 : 0.0)); f226(t2797, Value(k_9376), world_9349, dom_9360, c2_9357); })) - 0.5))); }) * L3_9362) / num(n3_9363)))); }), element(rows4_9351, double(i32(({ Value t2800 = f226(3.0, Value(k_9376), world_9349, dom_9360, c2_9357); (num(t2800) * num(lengthOf(rows4_9351, SITE(1840)))); })) | i32(0.0))), element(order3_9368, k_9376)})}; invoke(t2795, NM(2), SITE(1841), t2796, uint32_t(1)); }); });
} }
if (less(get(G.made_567, NM(198), SITE(1842)), Value(40.0), 1)) {
(void)({ const Value t2801 = G.made_567; invoke(t2801, NM(199), SITE(1843), nullptr, uint32_t(0)); });
}
(void)({ const Value t2802 = G.made_567; ({ const Value t2803[] = {id_9358, l_9359}; invoke(t2802, NM(200), SITE(1844), t2803, uint32_t(2)); }); });
}
}
return ({ const Value t2809 = ({ Value t2805; t2805 = ({ const Value t2808 = ({ const Value t2806 = l_9359; ({ const Value t2807[] = {Value(function(w230, "", 1, {z_9353, G17_9355, g_9354}, 2))}; invoke(t2806, NM(381), SITE(1845), t2807, uint32_t(1)); }); }); if (t2808.none()) goto L2804; get(t2808, NM(57), SITE(1846)); }); L2804: t2805; }); truthy(t2809) ? t2809 : null; });
}
// form2 15400
Value f268(Value l_9677, Value q2_9678, Value c2_9619, Value at15_9671) { 
(void)({ const Value t3648 = c2_9619; invoke(t3648, NM(180), SITE(2361), nullptr, uint32_t(0)); });
for (Walk t3649(l_9677); t3649.next();) { Value p_9679 = t3649.now();
(void)({ const Value t3650 = c2_9619; ({ Arr* t3651 = array(1); spread(t3651, ({ Arr* t3652 = array(1); spread(t3652, p_9679); const Value t3652r = call(at15_9671, undefined, t3652->a, uint32_t(t3652->n)); keep(t3652); t3652r; })); const Value t3651r = invoke(t3650, NM(186), SITE(2362), t3651->a, uint32_t(t3651->n)); keep(t3651); t3651r; }); });
}
(void)({ const Value t3653 = c2_9619; invoke(t3653, NM(185), SITE(2363), nullptr, uint32_t(0)); });
(void)({ const Value t3654 = q2_9678; set(c2_9619, NM(27), t3654, SITE(2364)); t3654; });
(void)({ const Value t3655 = c2_9619; invoke(t3655, NM(182), SITE(2365), nullptr, uint32_t(0)); });
return undefined;
}
// r 16262
Value f270(double n3_9704, Value world_9684, Box* i_9694) { Globals& G = *now_; 
return ({ const Value t3698[] = {get(world_9684, NM(137), SITE(2410)), Value((940.0 + n3_9704)), i_9694->v}; call(G.hash_260, undefined, t3698, uint32_t(3)); });
}
// road 20333
Value f322(Value seed2_10105_p, Value opt_10106) { Globals& G = *now_; if (missing(seed2_10105_p)) seed2_10105_p = Value(1.0); Box* seed2_10105 = box(seed2_10105_p); if (missing(opt_10106)) opt_10106 = Value(object()); 
Box* land2_10107 = box();
Box* REG_10108 = box();
Box* JOURNEYS_10109 = box();
Box* NAMES14_10110 = box();
Box* day0_10113 = box();
Box* journeys9_10115 = box();
Box* levels_10116 = box();
Box* chapters_10117 = box();
Box* N8_10123 = box();
Box* wished_10129 = box();
Box* owners_10132 = box();
Box* here3_10145 = box();
Box* find2_10146 = box();
Box* EDGE6_10149 = box();
Box* blend4_10150 = box();
Box* of3_10160 = box();
Box* sky2_10161 = box();
Box* windAt_10164 = box();
Box* self2_10172 = box();
Box* build9_10141 = box();
build9_10141->v = Value(function(w323, "build9", 1, {Value(reinterpret_cast<uint64_t>(REG_10108), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(land2_10107), 0), Value(reinterpret_cast<uint64_t>(NAMES14_10110), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(levels_10116), 0), Value(reinterpret_cast<uint64_t>(wished_10129), 0), Value(reinterpret_cast<uint64_t>(owners_10132), 0)}, 0));
Value at15_10166 = Value(function(w392, "at15", 1, {Value(reinterpret_cast<uint64_t>(find2_10146), 0), Value(reinterpret_cast<uint64_t>(sky2_10161), 0), Value(reinterpret_cast<uint64_t>(windAt_10164), 0), Value(reinterpret_cast<uint64_t>(land2_10107), 0), Value(reinterpret_cast<uint64_t>(self2_10172), 0), Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(of3_10160), 0), Value(reinterpret_cast<uint64_t>(day0_10113), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0), Value(reinterpret_cast<uint64_t>(blend4_10150), 0), Value(reinterpret_cast<uint64_t>(REG_10108), 0), Value(reinterpret_cast<uint64_t>(EDGE6_10149), 0)}, 0));
(void)(seed2_10105->v = Value(double(i32(std::floor(num(seed2_10105->v))) | i32(0.0))));
land2_10107->v = ({ const Value t4541 = get(opt_10106, NM(79), SITE(2901)); truthy(t4541) ? t4541 : G.europe_796; }); REG_10108->v = get(land2_10107->v, NM(419), SITE(2902)); JOURNEYS_10109->v = get(land2_10107->v, NM(420), SITE(2903)); NAMES14_10110->v = get(land2_10107->v, NM(414), SITE(2904));
(void)({ const Value t4542[] = {land2_10107->v}; call(G.known_281, undefined, t4542, uint32_t(1)); });
double lat2_10112 = ({ Value t4545 = ({ const Value t4544 = ({ const Value t4543 = get(opt_10106, NM(421), SITE(2905)); !t4543.none() ? t4543 : get(land2_10107->v, NM(421), SITE(2906)); }); !t4544.none() ? t4544 : Value(47.0); }); (num(t4545) * G.RAD2_799); }); day0_10113->v = ({ const Value t4546 = get(opt_10106, NM(293), SITE(2907)); !t4546.none() ? t4546 : Value(285.0); }); Value year_10114 = ({ const Value t4547 = get(opt_10106, NM(422), SITE(2908)); !t4547.none() ? t4547 : Value(2026.0); });
journeys9_10115->v = construct(global(NM(423), SITE(2909)), nullptr, uint32_t(0)); levels_10116->v = construct(global(NM(423), SITE(2910)), nullptr, uint32_t(0)); chapters_10117->v = construct(global(NM(423), SITE(2911)), nullptr, uint32_t(0));




N8_10123->v = Value(16.0);


wished_10129->v = Value(function(w409, "wished", 1, {Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(REG_10108), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0)}, 2));


owners_10132->v = construct(global(NM(423), SITE(2912)), nullptr, uint32_t(0));






here3_10145->v = null;
find2_10146->v = Value(function(w436, "find2", 1, {Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0)}, 2));

Value height_10148 = Value(function(w438, "height", 1, {Value(reinterpret_cast<uint64_t>(find2_10146), 0), Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0)}, 2));
EDGE6_10149->v = Value(2500.0);
blend4_10150->v = Value(function(w439, "blend4", 1, {Value(reinterpret_cast<uint64_t>(find2_10146), 0), Value(reinterpret_cast<uint64_t>(EDGE6_10149), 0), Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0)}, 2));

Value across3_10153 = Value(function(w442, "across3", 1, {Value(reinterpret_cast<uint64_t>(find2_10146), 0), Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0), Value(reinterpret_cast<uint64_t>(land2_10107), 0), Value(reinterpret_cast<uint64_t>(REG_10108), 0)}, 2));
Value tops2_10154 = Value(function(w443, "tops2", 2, {Value(reinterpret_cast<uint64_t>(find2_10146), 0), Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0)}, 2));
Value laneEnds_10155 = Value(function(w444, "laneEnds", 2, {Value(reinterpret_cast<uint64_t>(find2_10146), 0), Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0), Value(reinterpret_cast<uint64_t>(land2_10107), 0), Value(reinterpret_cast<uint64_t>(REG_10108), 0)}, 2));
Value regionOf_10156 = Value(function(w447, "regionOf", 1, {Value(reinterpret_cast<uint64_t>(REG_10108), 0), Value(reinterpret_cast<uint64_t>(find2_10146), 0), Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0)}, 2));
Value made4_10157 = Value(function(w448, "made4", 1, {Value(reinterpret_cast<uint64_t>(find2_10146), 0), Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0)}, 2));
Value lanes2_10158 = Value(function(w449, "lanes2", 1, {across3_10153, Value(reinterpret_cast<uint64_t>(find2_10146), 0), Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0), Value(reinterpret_cast<uint64_t>(land2_10107), 0), Value(reinterpret_cast<uint64_t>(REG_10108), 0)}, 2));
Value blind_10159 = Value(function(w450, "blind", 1, {Value(reinterpret_cast<uint64_t>(find2_10146), 0), Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0)}, 2));
of3_10160->v = Value(function(w451, "of3", 2, {Value(reinterpret_cast<uint64_t>(blend4_10150), 0), Value(reinterpret_cast<uint64_t>(REG_10108), 0), Value(reinterpret_cast<uint64_t>(find2_10146), 0), Value(reinterpret_cast<uint64_t>(EDGE6_10149), 0), Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0)}, 2));
sky2_10161->v = Value(function(w452, "sky2", 2, {Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(of3_10160), 0), Value(reinterpret_cast<uint64_t>(day0_10113), 0), Value(reinterpret_cast<uint64_t>(blend4_10150), 0), Value(reinterpret_cast<uint64_t>(REG_10108), 0), Value(reinterpret_cast<uint64_t>(find2_10146), 0), Value(reinterpret_cast<uint64_t>(EDGE6_10149), 0), Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0)}, 2));


windAt_10164->v = Value(function(w461, "windAt", 2, {Value(reinterpret_cast<uint64_t>(of3_10160), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(blend4_10150), 0), Value(reinterpret_cast<uint64_t>(REG_10108), 0), Value(reinterpret_cast<uint64_t>(find2_10146), 0), Value(reinterpret_cast<uint64_t>(EDGE6_10149), 0), Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0)}, 2));

Value step4_10167 = Value(function(w464, "step4", 1, {at15_10166, Value(reinterpret_cast<uint64_t>(find2_10146), 0), Value(reinterpret_cast<uint64_t>(sky2_10161), 0), Value(reinterpret_cast<uint64_t>(windAt_10164), 0), Value(reinterpret_cast<uint64_t>(land2_10107), 0), Value(reinterpret_cast<uint64_t>(self2_10172), 0), Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(of3_10160), 0), Value(reinterpret_cast<uint64_t>(day0_10113), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0), Value(reinterpret_cast<uint64_t>(blend4_10150), 0), Value(reinterpret_cast<uint64_t>(REG_10108), 0), Value(reinterpret_cast<uint64_t>(EDGE6_10149), 0)}, 2));

Value list5_10169 = Value(function(w466, "list5", 3, {Value(reinterpret_cast<uint64_t>(land2_10107), 0), Value(reinterpret_cast<uint64_t>(find2_10146), 0), Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0)}, 2));
Value ahead3_10170 = Value(function(w469, "ahead3", 2, {list5_10169, Value(reinterpret_cast<uint64_t>(land2_10107), 0), Value(reinterpret_cast<uint64_t>(find2_10146), 0), Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0)}, 2));
Value profile2_10171 = Value(function(w471, "profile2", 3, {height_10148, Value(reinterpret_cast<uint64_t>(find2_10146), 0), Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0)}, 2));
self2_10172->v = made(SHAPE(49), {seed2_10105->v, land2_10107->v, Value(lat2_10112), day0_10113->v, year_10114, at15_10166, step4_10167, height_10148, list5_10169, ahead3_10170, profile2_10171, blend4_10150->v, lanes2_10158, of3_10160->v, find2_10146->v, Value(function(w472, "seek", 2, {Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0)}, 2)), across3_10153, blind_10159, tops2_10154, made4_10157, laneEnds_10155, regionOf_10156, Value(function(w473, "z", 2, {across3_10153, Value(reinterpret_cast<uint64_t>(find2_10146), 0), Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0), Value(reinterpret_cast<uint64_t>(land2_10107), 0), Value(reinterpret_cast<uint64_t>(REG_10108), 0)}, 2)), Value(function(w474, "lanesEach", 1, {across3_10153, Value(reinterpret_cast<uint64_t>(find2_10146), 0), Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0), Value(reinterpret_cast<uint64_t>(land2_10107), 0), Value(reinterpret_cast<uint64_t>(REG_10108), 0)}, 2)), Value(function(w475, "wires", 1, {Value(reinterpret_cast<uint64_t>(find2_10146), 0), Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0)}, 2)), windAt_10164->v, sky2_10161->v, Value(function(w477, "heading", 1, {Value(reinterpret_cast<uint64_t>(find2_10146), 0), Value(reinterpret_cast<uint64_t>(here3_10145), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(N8_10123), 0), Value(reinterpret_cast<uint64_t>(chapters_10117), 0), Value(reinterpret_cast<uint64_t>(build9_10141), 0)}, 2)), Value(function(w478, "sky", 1, {year_10114, Value(reinterpret_cast<uint64_t>(day0_10113), 0), Value(lat2_10112)}, 2))});
return self2_10172->v;
}
// function 20765
Value w388(const Call& c) { (void)c;     Value i_10491 = c[0]; 
return Value((equal(get(i_10491, NM(57), SITE(3341)), TX(204)) && equal(get(i_10491, NM(116), SITE(3342)), TX(229))));
}
// function 20361
Value w401(const Call& c) { Globals& G = *now_; (void)c;   Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_10544 = c.fn->held_()[1];  const Value t5359 = listOf(c[0]); Value km_10550 = element(t5359, 1.0); Value i_10551 = c[1]; 
return Value((num(km_10550) * num(({ const Value t5360[] = {Value(0.78), Value(1.28), ({ const Value t5361[] = {seed2_10105->v, Value(21.0), j_10544, i_10551}; call(G.hash_260, undefined, t5361, uint32_t(4)); })}; call(G.mix3_257, undefined, t5360, uint32_t(3)); }))));
}
// when 21232
Value f489(Value C6_10902, Value d_10903, double m3_10904) { Globals& G = *now_; 
double u_10905 = ({ const double t5825 = Jsign(m3_10904); truthy(t5825) ? t5825 : 1.0; });
if (less(Value((num(element(({ const Value t5826[] = {C6_10902, Value(1.0)}; call(G.at2_849, undefined, t5826, uint32_t(2)); }), 0.0)) * u_10905)), d_10903, 2)) {
return get(C6_10902, NM(562), SITE(3825));
}
double a2_10906 = 0.0; double b_10907 = 1.0;
{ double i_10908 = 15.0;
for (; (i_10908 > 0.0); (i_10908 = (i_10908 - 1.0))) {
if (less(Value((num(element(({ const Value t5828[] = {C6_10902, Value((i_10908 / 16.0))}; call(G.at2_849, undefined, t5828, uint32_t(2)); }), 0.0)) * u_10905)), d_10903, 0)) {
{
(void)(a2_10906 = (i_10908 / 16.0));
(void)(b_10907 = (a2_10906 + (1.0 / 16.0)));
break;
}
}
} }
if ((!truthy(a2_10906) && less(d_10903, Value(0.0), 2))) {
return Value(0.0);
}
{ double i_10909 = 0.0;
for (; (i_10909 < 6.0); (i_10909 = (i_10909 + 1.0))) {
{
double c2_10910 = (({ double t5830 = a2_10906; (t5830 + b_10907); }) / 2.0);
if (less(Value((num(element(({ const Value t5831[] = {C6_10902, Value(c2_10910)}; call(G.at2_849, undefined, t5831, uint32_t(2)); }), 0.0)) * u_10905)), d_10903, 0)) {
(void)(a2_10906 = c2_10910);
} else {
(void)(b_10907 = c2_10910);
}
}
} }
return Value(({ double t5832 = b_10907; (t5832 * num(get(C6_10902, NM(562), SITE(3826)))); }));
}
// uv 21407
Value w494(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_10938 = c.fn->held_()[0]; const Value x02_10940 = c.fn->held_()[1]; const double k_10945 = num(c.fn->held_()[2]); const Value S37_10943 = c.fn->held_()[3]; const Value y02_10941 = c.fn->held_()[4]; const Value TT_10944 = c.fn->held_()[5];  Value n3_10949 = c[0]; Value u_10950 = c[1]; Value v_10951 = c[2]; 
const Value t5918 = listOf(element(element(G.AT_864, kind3_10938), n3_10949)); Value x_10952 = element(t5918, 0.0); Value y_10953 = element(t5918, 1.0); Value w_10954 = element(t5918, 2.0); Value h4_10955 = element(t5918, 3.0); Value s2_10956 = element(t5918, 4.0);
return listed({Value((num(add(add(x02_10940, Value((num(add(x_10952, Value(((num(u_10950) * num(w_10954)) * num(s2_10956))))) * k_10945))), Value(4.0))) / num(S37_10943))), Value((num(add(add(y02_10941, Value((num(add(y_10953, Value((((1.0 - num(v_10951)) * num(h4_10955)) * num(s2_10956))))) * k_10945))), Value(4.0))) / num(TT_10944)))});
}
// function 22601
Value w536(const Call& c) { (void)c;     Value a2_11341 = c[0]; Value b_11342 = c[1]; 
return (({ double t6537 = ({ Value t6535 = element(b_11342, 1.0); (num(t6535) - num(element(b_11342, 0.0))); }); (t6537 > ({ Value t6536 = element(a2_11341, 1.0); (num(t6536) - num(element(a2_11341, 0.0))); })); }) ? b_11342 : a2_11341);
}
// go4 25798
Value w567(const Call& c) { (void)c;   Box* open11_11615 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_11608 = c.fn->held_()[1];  Value x_11666 = c[0]; Value y_11667 = c[1]; 
if (truthy(open11_11615->v)) {
(void)({ const Value t7107 = p_11608; ({ const Value t7108[] = {x_11666, y_11667}; invoke(t7107, NM(186), SITE(4499), t7108, uint32_t(2)); }); });
} else {
{
(void)({ const Value t7109 = p_11608; ({ const Value t7110[] = {x_11666, y_11667}; invoke(t7109, NM(187), SITE(4500), t7110, uint32_t(2)); }); });
(void)(open11_11615->v = Value(true));
}
}
return undefined;
}
// ray 25992
Value f597(Value P15_11859, double t_11860, double r0_11861, Value w0_11862, Value r12_11863, Value w1_11864) { 
double c2_11865 = std::cos(t_11860); double s2_11866 = std::sin(t_11860);
(void)({ const Value t7499 = P15_11859; ({ Arr* t7500 = array(1); spread(t7500, f598(Value(r0_11861), w0_11862, c2_11865, s2_11866)); const Value t7500r = invoke(t7499, NM(187), SITE(4715), t7500->a, uint32_t(t7500->n)); keep(t7500); t7500r; }); });
(void)({ const Value t7501 = P15_11859; ({ Arr* t7502 = array(1); spread(t7502, f598(r12_11863, w1_11864, c2_11865, s2_11866)); const Value t7502r = invoke(t7501, NM(186), SITE(4716), t7502->a, uint32_t(t7502->n)); keep(t7502); t7502r; }); });
return undefined;
}
// limb 26186
Value f601(Value s2_11920) { Globals& G = *now_; 
Value P15_11921 = ({ const Value t7556 = ({ const Value t7554 = s2_11920; ({ const Value t7555[] = {TX(231)}; invoke(t7554, NM(20), SITE(4745), t7555, uint32_t(1)); }); }); ({ const Value t7557[] = {G.num3_951}; invoke(t7556, NM(16), SITE(4746), t7557, uint32_t(1)); }); }); Value n3_11922 = lengthOf(P15_11921, SITE(4747)); Value q2_11923 = Value(array()); Value p_11925 = construct(global(NM(397), SITE(4748)), nullptr, uint32_t(0));
{ double i_11930 = 0.0;
for (; ({ double t7559 = i_11930; (t7559 < (num(n3_11922) - 1.0)); }); (i_11930 = (i_11930 + 1.0))) {
{ double k_11931 = 0.0;
for (; (k_11931 < 8.0); (k_11931 = (k_11931 + 1.0))) {
{
double t_11932 = (k_11931 / 8.0); Value a2_11933 = f602((i_11930 - 1.0), P15_11921, n3_11922); Value b_11934 = f602(i_11930, P15_11921, n3_11922); Value c2_11935 = f602((i_11930 + 1.0), P15_11921, n3_11922); Value d_11936 = f602((i_11930 + 2.0), P15_11921, n3_11922);
(void)({ const Value t7561 = q2_11923; ({ const Value t7562[] = {({ const Value t7563 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t7564[] = {Value(function(w603, "", 1, {b_11934, c2_11935, a2_11933, Value(t_11932), d_11936}, 2))}; invoke(t7563, NM(16), SITE(4749), t7564, uint32_t(1)); }); })}; invoke(t7561, NM(2), SITE(4750), t7562, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t7565 = q2_11923; ({ const Value t7566[] = {element(P15_11921, (num(n3_11922) - 1.0))}; invoke(t7565, NM(2), SITE(4751), t7566, uint32_t(1)); }); });
double e_11927 = (num(lengthOf(q2_11923, SITE(4752))) - 1.0); double H6_11928 = (M_PI / 2.0);
(void)({ const Value t7567 = q2_11923; ({ const Value t7568[] = {Value(function(w605, "", 2, {p_11925, Value(H6_11928), q2_11923}, 2))}; invoke(t7567, NM(21), SITE(4753), t7568, uint32_t(1)); }); });
(void)({ const Value t7569 = p_11925; ({ const Value t7570[] = {element(element(q2_11923, e_11927), 0.0), element(element(q2_11923, e_11927), 1.0), element(element(q2_11923, e_11927), 2.0), Value((f604(Value(e_11927), q2_11923) + H6_11928)), Value((f604(Value(e_11927), q2_11923) - H6_11928)), Value(true)}; invoke(t7569, NM(196), SITE(4754), t7570, uint32_t(6)); }); });
{ double i_11945 = e_11927;
for (; (i_11945 >= 0.0); (i_11945 = (i_11945 - 1.0))) {
{
const Value t7572 = listOf(element(q2_11923, i_11945)); Value x_11946 = element(t7572, 0.0); Value y_11947 = element(t7572, 1.0); Value r_11948 = element(t7572, 2.0);
(void)({ const Value t7573 = p_11925; ({ const Value t7574[] = {add(x_11946, Value((num(r_11948) * std::cos((f604(Value(i_11945), q2_11923) - H6_11928))))), add(y_11947, Value((num(r_11948) * std::sin((f604(Value(i_11945), q2_11923) - H6_11928)))))}; invoke(t7573, NM(186), SITE(4755), t7574, uint32_t(2)); }); });
}
} }
(void)({ const Value t7575 = p_11925; ({ const Value t7576[] = {element(element(q2_11923, 0.0), 0.0), element(element(q2_11923, 0.0), 1.0), element(element(q2_11923, 0.0), 2.0), Value((f604(Value(0.0), q2_11923) - H6_11928)), Value((f604(Value(0.0), q2_11923) + H6_11928)), Value(true)}; invoke(t7575, NM(196), SITE(4756), t7576, uint32_t(6)); }); });
(void)({ const Value t7577 = p_11925; invoke(t7577, NM(185), SITE(4757), nullptr, uint32_t(0)); });
return p_11925;
}
// function 26412
Value w630(const Call& c) { Globals& G = *now_; (void)c;   const Value ctx_12009 = c.fn->held_()[0]; const Value topL_12040 = c.fn->held_()[1]; const Value footL_12041 = c.fn->held_()[2]; const Value fill_12029 = c.fn->held_()[3]; const Value pale2_12032 = c.fn->held_()[4]; const Value lum2_12030 = c.fn->held_()[5];   
Value g_12085 = ({ const Value t8009 = ctx_12009; ({ const Value t8010[] = {Value(0.0), topL_12040, Value(0.0), footL_12041}; invoke(t8009, NM(295), SITE(5168), t8010, uint32_t(4)); }); }); Value own9_12086 = ({ const Value t8011[] = {fill_12029, pale2_12032, Value(0.1)}; call(G.mix4_975, undefined, t8011, uint32_t(3)); });
(void)({ const Value t8012 = listed({Value(0.0), Value(0.45), Value(1.0)}); ({ const Value t8013[] = {Value(function(w631, "", 2, {g_12085, lum2_12030, fill_12029, pale2_12032, own9_12086}, 2))}; invoke(t8012, NM(21), SITE(5169), t8013, uint32_t(1)); }); });
return g_12085;
}
// rim4 26434
Value f638(Value q2_12104, Value P15_12026, Value lv_12022, double W9_12034, Value edge5_12042, Value ctx_12009, Value lit7_12044, double fin2_12024, double u_12035, Value base10_12037, Value topL_12040, Value footL_12041, Value lum2_12030, Value fill_12029, Value d_12016) { 
(void)f634(q2_12104, lit7_12044, ctx_12009, W9_12034, lv_12022, fin2_12024, u_12035, base10_12037, P15_12026, topL_12040, footL_12041, lum2_12030, fill_12029, d_12016);
(void)f628(Value((truthy(({ const Value t8055 = P15_12026; !truthy(t8055) ? t8055 : Value(less(lv_12022, Value(2.0), 0)); })) ? (W9_12034 * 0.9) : W9_12034)), Value(0.95), u_12035, ctx_12009, base10_12037);
(void)({ const Value t8056 = edge5_12042; set(ctx_12009, NM(179), t8056, SITE(5186)); t8056; });
(void)({ const Value t8057 = ctx_12009; ({ const Value t8058[] = {q2_12104}; invoke(t8057, NM(184), SITE(5187), t8058, uint32_t(1)); }); });
return undefined;
}
// rag 27251
double f678(double m3_12353) { 
double z_12354 = (std::sin(((m3_12353 * 127.1) + 3.7)) * 43758.5);
return (z_12354 - std::floor(z_12354));
}
// hand7 33333
Value f766(Value q2_13217, Value d_13218, Value S37_13179) { 
return listed({({ Value t11277 = element(S37_13179, 0.0); add(t11277, element(({ const Value t11276 = q2_13217; truthy(t11276) ? t11276 : d_13218; }), 0.0)); }), ({ Value t11279 = element(S37_13179, 1.0); add(t11279, element(({ const Value t11278 = q2_13217; truthy(t11278) ? t11278 : d_13218; }), 1.0)); })});
}
// rod 34019
Value w848(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value line9_13328 = c.fn->held_()[3]; const Value c2_13324 = c.fn->held_()[4]; const Value w_13325 = c.fn->held_()[5];   
(void)({ Value t11963 = listed({listed({Value((num(x_13335) - 0.3)), Value((num(y_13336) - 0.3))}), listed({add(x_13335, Value(0.5)), add(y_13336, Value(1.2))})}); f796(t11963, 0.018, ({ const Value t11962[] = {TX(723)}; call(tint4_13327, undefined, t11962, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
return undefined;
}
// stinger 34109
Value w871(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value line9_13328 = c.fn->held_()[3]; const Value c2_13324 = c.fn->held_()[4]; const Value w_13325 = c.fn->held_()[5];   
(void)({ Value t12082 = listed({listed({Value((num(x_13335) - 0.05)), Value((num(y_13336) - 0.04))}), listed({add(x_13335, Value(0.06)), add(y_13336, Value(0.02))})}); f796(t12082, 0.045, ({ const Value t12081[] = {TX(84)}; call(tint4_13327, undefined, t12081, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ Value t12084 = listed({listed({add(x_13335, Value(0.06)), add(y_13336, Value(0.02))}), listed({add(x_13335, Value(0.16)), Value((num(y_13336) - 0.02))})}); f796(t12084, 0.022, ({ const Value t12083[] = {TX(750)}; call(tint4_13327, undefined, t12083, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
return undefined;
}
// tyre 34174
Value w888(const Call& c) { (void)c;   const Value disc_13331 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3];   
(void)({ const Value t12164[] = {add(x_13335, Value(0.06)), Value((num(y_13336) - 0.1)), Value(0.31), ({ const Value t12165[] = {TX(766)}; call(tint4_13327, undefined, t12165, uint32_t(1)); })}; call(disc_13331, undefined, t12164, uint32_t(4)); });
(void)({ const Value t12166[] = {add(x_13335, Value(0.06)), Value((num(y_13336) - 0.1)), Value(0.16), ({ const Value t12167[] = {TX(90)}; call(tint4_13327, undefined, t12167, uint32_t(1)); }), Value(false)}; call(disc_13331, undefined, t12166, uint32_t(5)); });
return undefined;
}
// R5 35629
Value f936(Value u_13868, Value v_13869, Value bx3_13808, Value ct_13817, Value st4_13818, double by3_13815) { 
return listed({Value(({ Value t14174 = add(bx3_13808, Value((num(u_13868) * num(ct_13817)))); (num(t14174) - (num(v_13869) * num(st4_13818))); })), Value(({ double t14175 = (by3_13815 + (num(u_13868) * num(st4_13818))); (t14175 + (num(v_13869) * num(ct_13817))); }))});
}
// function 36367
Value w961(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_13991 = c.fn->held_()[0]; Box* A3_14021 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_13993 = c.fn->held_()[2]; Box* c2_13986 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value fine_13999 = c.fn->held_()[4]; const Value base10_13996 = c.fn->held_()[5]; const Value m0_13989 = c.fn->held_()[6]; const Value skin3_14004 = c.fn->held_()[7]; const Value near13_13998 = c.fn->held_()[8];   
if (truthy(get(q2_13991, NM(933), SITE(9679)))) {
{
(void)({ Value t14828 = c2_13986->v; ({ const double t14827 = ({ Value t14826 = A3_14021->v; (num(t14826) * num(get(K_13993, NM(208), SITE(9680)))); }); set(t14828, NM(30), Value(t14827), SITE(9681)); t14827; }); });
(void)({ Value t14830 = c2_13986->v; ({ const Value t14829 = get(K_13993, NM(49), SITE(9682)); set(t14830, NM(179), t14829, SITE(9683)); t14829; }); });
(void)({ Value t14832 = c2_13986->v; ({ const double t14831 = (num(get(K_13993, NM(979), SITE(9684))) * 2.0); set(t14832, NM(183), Value(t14831), SITE(9685)); t14831; }); });
if (truthy(fine_13999)) {
{
(void)({ const Value t14833 = c2_13986->v; ({ const Value t14834[] = {get(q2_13991, NM(121), SITE(9686))}; invoke(t14833, NM(184), SITE(9687), t14834, uint32_t(1)); }); });
(void)({ const Value t14835 = c2_13986->v; ({ const Value t14836[] = {get(q2_13991, NM(221), SITE(9688))}; invoke(t14835, NM(184), SITE(9689), t14836, uint32_t(1)); }); });
}
}
(void)({ Value t14838 = c2_13986->v; ({ const Value t14837 = A3_14021->v; set(t14838, NM(30), t14837, SITE(9690)); t14837; }); });
(void)({ const Value t14839 = base10_13996; set(c2_13986->v, NM(27), t14839, SITE(9691)); t14839; });
(void)({ const Value t14840 = c2_13986->v; ({ const Value t14841[] = {get(q2_13991, NM(221), SITE(9692))}; invoke(t14840, NM(182), SITE(9693), t14841, uint32_t(1)); }); });
(void)({ Value t14844 = c2_13986->v; ({ const Value t14843 = ({ const Value t14842[] = {base10_13996, TX(910), Value(0.2)}; call(G.blend3_1228, undefined, t14842, uint32_t(3)); }); set(t14844, NM(27), t14843, SITE(9694)); t14843; }); });
(void)({ const Value t14845 = c2_13986->v; ({ const Value t14846[] = {get(q2_13991, NM(121), SITE(9695))}; invoke(t14845, NM(182), SITE(9696), t14846, uint32_t(1)); }); });
}
} else {
{
if (truthy(fine_13999)) {
{
(void)({ Value t14849 = c2_13986->v; ({ const double t14848 = ({ Value t14847 = A3_14021->v; (num(t14847) * num(get(K_13993, NM(208), SITE(9697)))); }); set(t14849, NM(30), Value(t14848), SITE(9698)); t14848; }); });
(void)({ Value t14851 = c2_13986->v; ({ const Value t14850 = get(K_13993, NM(49), SITE(9699)); set(t14851, NM(179), t14850, SITE(9700)); t14850; }); });
(void)({ Value t14853 = c2_13986->v; ({ const double t14852 = (num(get(K_13993, NM(979), SITE(9701))) * 2.0); set(t14853, NM(183), Value(t14852), SITE(9702)); t14852; }); });
(void)({ const Value t14854 = c2_13986->v; ({ const Value t14855[] = {get(q2_13991, NM(221), SITE(9703))}; invoke(t14854, NM(184), SITE(9704), t14855, uint32_t(1)); }); });
(void)({ Value t14857 = c2_13986->v; ({ const Value t14856 = A3_14021->v; set(t14857, NM(30), t14856, SITE(9705)); t14856; }); });
}
}
(void)({ const Value t14858 = base10_13996; set(c2_13986->v, NM(27), t14858, SITE(9706)); t14858; });
(void)({ const Value t14859 = c2_13986->v; ({ const Value t14860[] = {get(q2_13991, NM(221), SITE(9707))}; invoke(t14859, NM(182), SITE(9708), t14860, uint32_t(1)); }); });
}
}
if ((!truthy(fine_13999) && less(m0_13989, Value(5.0), 1))) {
{
(void)({ const Value t14861 = skin3_14004; set(c2_13986->v, NM(27), t14861, SITE(9709)); t14861; });
(void)({ const Value t14862 = c2_13986->v; ({ const Value t14863[] = {get(q2_13991, NM(312), SITE(9710))}; invoke(t14862, NM(182), SITE(9711), t14863, uint32_t(1)); }); });
}
}
if (truthy(fine_13999)) {
{
if (!truthy(get(q2_13991, NM(933), SITE(9712)))) {
{
(void)({ const Value t14864 = c2_13986->v; invoke(t14864, NM(180), SITE(9713), nullptr, uint32_t(0)); });
(void)({ const Value t14865[] = {c2_13986->v, listed({listed({Value(0.052), Value(0.1)}), listed({Value(0.066), Value(0.062)}), listed({Value(0.06), Value(0.02)}), listed({Value(0.07), Value((-0.012))}), listed({Value(0.03), Value((-0.014))}), listed({Value(0.012), Value(0.02)}), listed({Value(0.026), Value(0.07)})})}; call(G.trace2_1275, undefined, t14865, uint32_t(2)); });
(void)({ const Value t14866 = K_13993; ({ const Value t14867[] = {({ const Value t14868[] = {base10_13996, TX(910), Value(0.28)}; call(G.blend3_1228, undefined, t14868, uint32_t(3)); })}; invoke(t14866, NM(182), SITE(9714), t14867, uint32_t(1)); }); });
}
}
(void)({ const Value t14869 = skin3_14004; set(c2_13986->v, NM(27), t14869, SITE(9715)); t14869; });
(void)({ const Value t14870 = c2_13986->v; ({ const Value t14871[] = {get(q2_13991, NM(312), SITE(9716))}; invoke(t14870, NM(182), SITE(9717), t14871, uint32_t(1)); }); });
(void)({ const Value t14872 = c2_13986->v; invoke(t14872, NM(180), SITE(9718), nullptr, uint32_t(0)); });
(void)({ const Value t14873 = c2_13986->v; ({ const Value t14874[] = {Value(0.052), Value(0.124)}; invoke(t14873, NM(187), SITE(9719), t14874, uint32_t(2)); }); });
(void)({ const Value t14875 = c2_13986->v; ({ const Value t14876[] = {Value(0.07), Value(0.134), Value(0.087), Value(0.117)}; invoke(t14875, NM(243), SITE(9720), t14876, uint32_t(4)); }); });
(void)({ const Value t14877 = K_13993; ({ const Value t14878[] = {({ const Value t14879[] = {base10_13996, TX(775), Value(0.5)}; call(G.blend3_1228, undefined, t14879, uint32_t(3)); }), Value(0.011)}; invoke(t14877, NM(334), SITE(9721), t14878, uint32_t(2)); }); });
}
}
(void)({ Value t14881 = c2_13986->v; ({ const Value t14880 = A3_14021->v; set(t14881, NM(30), t14880, SITE(9722)); t14880; }); });
double ex_14069 = (truthy(get(q2_13991, NM(933), SITE(9723))) ? (-0.012) : (-0.006)); double ey_14070 = (truthy(get(q2_13991, NM(933), SITE(9724))) ? 0.082 : 0.078); double er_14071 = (truthy(get(q2_13991, NM(933), SITE(9725))) ? 0.019 : 0.026);
if (truthy(fine_13999)) {
{
(void)({ const Value t14882 = c2_13986->v; invoke(t14882, NM(180), SITE(9726), nullptr, uint32_t(0)); });
(void)({ const Value t14883 = c2_13986->v; ({ const Value t14884[] = {Value(ex_14069), Value(ey_14070), Value((er_14071 * 0.82)), Value(er_14071), Value(0.25), Value(0.0), Value(G.TAU18_1265)}; invoke(t14883, NM(181), SITE(9727), t14884, uint32_t(7)); }); });
(void)({ const Value t14885 = K_13993; ({ const Value t14886[] = {(truthy(get(q2_13991, NM(933), SITE(9728))) ? ({ const Value t14887[] = {base10_13996, TX(911), Value(0.3)}; call(G.blend3_1228, undefined, t14887, uint32_t(3)); }) : ({ const Value t14888[] = {skin3_14004, base10_13996, Value(0.25)}; call(G.blend3_1228, undefined, t14888, uint32_t(3)); }))}; invoke(t14885, NM(182), SITE(9729), t14886, uint32_t(1)); }); });
}
}
if (truthy(near13_13998)) {
{
(void)({ const Value t14889 = K_13993; ({ const Value t14890[] = {TX(912), get(K_13993, NM(979), SITE(9730))}; invoke(t14889, NM(334), SITE(9731), t14890, uint32_t(2)); }); });
(void)({ const Value t14891 = c2_13986->v; invoke(t14891, NM(180), SITE(9732), nullptr, uint32_t(0)); });
(void)({ const Value t14892 = c2_13986->v; ({ const Value t14893[] = {Value((ex_14069 + 0.003)), Value((ey_14070 - 0.002)), Value((er_14071 * 0.42)), Value((er_14071 * 0.56)), Value(0.25), Value(0.0), Value(G.TAU18_1265)}; invoke(t14892, NM(181), SITE(9733), t14893, uint32_t(7)); }); });
(void)({ const Value t14894 = K_13993; ({ const Value t14895[] = {({ const Value t14896[] = {skin3_14004, TX(913), Value(0.4)}; call(G.blend3_1228, undefined, t14896, uint32_t(3)); })}; invoke(t14894, NM(182), SITE(9734), t14895, uint32_t(1)); }); });
}
}
return undefined;
}
// function 38807
Value w1047(const Call& c) { (void)c;   const Value c2_14684 = c.fn->held_()[0];  const Value t16808 = listOf(c[0]); Value x_14743 = element(t16808, 0.0); Value y_14744 = element(t16808, 1.0); Value e_14745 = c[1]; 
return ({ const Value t16809 = c2_14684; const Value t16810 = element(t16809, (truthy(e_14745) ? TX(116) : TX(117))); ({ const Value t16811[] = {x_14743, y_14744}; call(t16810, t16809, t16811, uint32_t(2)); }); });
}
// function 39961
Value w1150(const Call& c) { (void)c;     Value v_15287 = c[0]; 
return Value((num(v_15287) * 0.75));
}
// function 40497
static Sleeper g1204(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15429 = c[0]; 
Value s2_15430 = ({ const Value t18784 = S37_15429; ({ const Value t18785[] = {Value((-1.0)), Value(1.0)}; invoke(t18784, NM(1063), SITE(12151), t18785, uint32_t(2)); }); }); Value f3_15431 = ({ const Value t18786 = S37_15429; ({ const Value t18787[] = {TX(789), null, made(SHAPE(243), {(less(s2_15430, Value(0.0), 1) ? Value((num(element(get(S37_15429, NM(348), SITE(12152)), 0.0)) - 1.0)) : add(element(get(S37_15429, NM(348), SITE(12153)), 1.0), Value(1.0))), get(S37_15429, NM(139), SITE(12154)), TX(1298)})}; invoke(t18786, NM(1065), SITE(12155), t18787, uint32_t(3)); }); }); Value b_15432 = ({ const Value t18788 = S37_15429; ({ const Value t18789[] = {TX(654), get(S37_15429, NM(7), SITE(12156)), get(S37_15429, NM(139), SITE(12157))}; invoke(t18788, NM(684), SITE(12158), t18789, uint32_t(3)); }); });
(void)({ const Value t18790 = s2_15430; set(f3_15431, NM(145), t18790, SITE(12159)); t18790; });
(void)(co_await Each{({ const Value t18791 = f3_15431; ({ const Value t18792[] = {Value(({ Value t18793 = get(S37_15429, NM(7), SITE(12160)); (num(t18793) - (num(s2_15430) * 1.5)); })), get(S37_15429, NM(139), SITE(12161)), made(SHAPE(229), {Value(0.9)})}; invoke(t18791, NM(1062), SITE(12162), t18792, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18794 = S37_15429; ({ const Value t18795[] = {Value(2.0)}; invoke(t18794, NM(1001), SITE(12163), t18795, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18796 = f3_15431; ({ const Value t18797[] = {Value(({ Value t18798 = get(S37_15429, NM(7), SITE(12164)); (num(t18798) - (num(s2_15430) * 0.4)); })), get(S37_15429, NM(139), SITE(12165)), made(SHAPE(229), {Value(0.4)})}; invoke(t18796, NM(1062), SITE(12166), t18797, uint32_t(3)); }); })});
(void)({ const double t18799 = 1.0; set(f3_15431, NM(916), Value(t18799), SITE(12167)); t18799; });
(void)({ const Value t18800 = S37_15429; ({ const Value t18801[] = {TX(1299), Value((-26.0)), f3_15431}; invoke(t18800, NM(1048), SITE(12168), t18801, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18802 = S37_15429; ({ const Value t18803[] = {({ const Value t18804 = S37_15429; ({ const Value t18805[] = {Value(5.0), Value(10.0)}; invoke(t18804, NM(146), SITE(12169), t18805, uint32_t(2)); }); })}; invoke(t18802, NM(1001), SITE(12170), t18803, uint32_t(1)); }); })});
(void)({ const double t18806 = 0.0; set(f3_15431, NM(916), Value(t18806), SITE(12171)); t18806; });
(void)({ const bool t18807 = true; set(b_15432, NM(1070), Value(t18807), SITE(12172)); t18807; });
(void)(co_await Each{({ const Value t18808 = f3_15431; ({ const Value t18809[] = {(less(s2_15430, Value(0.0), 1) ? add(element(get(S37_15429, NM(348), SITE(12173)), 1.0), Value(1.0)) : Value((num(element(get(S37_15429, NM(348), SITE(12174)), 0.0)) - 1.0))), get(S37_15429, NM(139), SITE(12175)), made(SHAPE(229), {Value(3.0)})}; invoke(t18808, NM(1062), SITE(12176), t18809, uint32_t(3)); }); })});
(void)({ const bool t18810 = true; set(f3_15431, NM(1070), Value(t18810), SITE(12177)); t18810; });
co_return undefined;
}
Value w1204(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1204(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40616
Value w1223(const Call& c) { (void)c;     Value a2_15471 = c[0]; 
return ({ const Value t19024 = a2_15471; ({ const Value t19025[] = {TX(1056), Value(2.0)}; invoke(t19024, NM(1066), SITE(12320), t19025, uint32_t(2)); }); });
}
// function 41504
Value w1373(const Call& c) { (void)c;   const Value S37_15774 = c.fn->held_()[0];  Value b_15780 = c[0]; 
return ({ const Value t21036 = b_15780; ({ const Value t21037[] = {({ const Value t21038 = S37_15774; ({ const Value t21039[] = {TX(1306), TX(69), TX(1282)}; invoke(t21038, NM(1063), SITE(13658), t21039, uint32_t(3)); }); }), Value(8.0)}; invoke(t21036, NM(1066), SITE(13659), t21037, uint32_t(2)); }); });
}
// function 41514
static Sleeper g1379(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15786 = c[0]; 
Value a2_15787 = ({ const Value t21045 = S37_15786; ({ const Value t21046[] = {TX(1045), TX(13)}; invoke(t21045, NM(1064), SITE(13665), t21046, uint32_t(2)); }); }); Value k_15788 = ({ const Value t21047 = S37_15786; ({ const Value t21048[] = {TX(1452), TX(13)}; invoke(t21047, NM(1064), SITE(13666), t21048, uint32_t(2)); }); }); Value m3_15789 = ({ const Value t21049 = S37_15786; ({ const Value t21050[] = {({ const Value t21051 = S37_15786; ({ const Value t21052[] = {TX(996), TX(1219)}; invoke(t21051, NM(1063), SITE(13667), t21052, uint32_t(2)); }); }), TX(13)}; invoke(t21049, NM(1064), SITE(13668), t21050, uint32_t(2)); }); });
(void)({ const Value t21053 = m3_15789; const Value t21055 = get(t21053, NM(7), SITE(13669)); const double t21056 = (num(t21055) - 1.4); set(t21053, NM(7), Value(t21056), SITE(13670)); t21056; });
(void)(co_await Each{({ const Value t21057 = S37_15786; ({ const Value t21058[] = {({ const Value t21059 = a2_15787; ({ const Value t21060[] = {Value((num(get(S37_15786, NM(7), SITE(13671))) - 0.8)), get(S37_15786, NM(139), SITE(13672))}; invoke(t21059, NM(1062), SITE(13673), t21060, uint32_t(2)); }); }), ({ const Value t21061 = k_15788; ({ const Value t21062[] = {add(get(S37_15786, NM(7), SITE(13674)), Value(0.7)), get(S37_15786, NM(139), SITE(13675))}; invoke(t21061, NM(1062), SITE(13676), t21062, uint32_t(2)); }); }), ({ const Value t21063 = m3_15789; ({ const Value t21064[] = {Value((num(get(S37_15786, NM(7), SITE(13677))) - 2.0)), get(S37_15786, NM(139), SITE(13678))}; invoke(t21063, NM(1062), SITE(13679), t21064, uint32_t(2)); }); })}; invoke(t21057, NM(300), SITE(13680), t21058, uint32_t(3)); }); })});
(void)({ const double t21065 = 1.0; set(a2_15787, NM(145), Value(t21065), SITE(13681)); t21065; });
Value b_15790 = ({ const Value t21066 = S37_15786; ({ const Value t21067[] = {TX(1453), get(a2_15787, NM(7), SITE(13682)), Value((num(get(S37_15786, NM(139), SITE(13683))) - 0.1)), made(SHAPE(279), {Value(3.0), Value(1.0)})}; invoke(t21066, NM(684), SITE(13684), t21067, uint32_t(4)); }); });
(void)({ const Value t21068 = S37_15786; ({ const Value t21069[] = {({ const Value t21070 = m3_15789; ({ const Value t21071[] = {TX(68), Value(14.0), made(SHAPE(140), {TX(68)})}; invoke(t21070, NM(1066), SITE(13685), t21071, uint32_t(3)); }); })}; invoke(t21068, NM(343), SITE(13686), t21069, uint32_t(1)); }); });
(void)({ const Value t21072 = S37_15786; ({ const Value t21073[] = {({ const Value t21074 = a2_15787; ({ const Value t21075[] = {TX(1252), Value(14.0)}; invoke(t21074, NM(1066), SITE(13687), t21075, uint32_t(2)); }); })}; invoke(t21072, NM(343), SITE(13688), t21073, uint32_t(1)); }); });
{ double i_15791 = 0.0;
for (; (i_15791 < 5.0); (i_15791 = (i_15791 + 1.0))) {
{
(void)(co_await Each{({ const Value t21077 = k_15788; ({ const Value t21078[] = {({ Value t21081 = get(S37_15786, NM(7), SITE(13689)); add(t21081, ({ const Value t21079 = S37_15786; ({ const Value t21080[] = {Value(0.2), Value(2.2)}; invoke(t21079, NM(146), SITE(13690), t21080, uint32_t(2)); }); })); }), get(S37_15786, NM(139), SITE(13691)), made(SHAPE(240), {Value(true)})}; invoke(t21077, NM(1062), SITE(13692), t21078, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21082 = k_15788; ({ const Value t21083[] = {TX(1282), ({ const Value t21084 = S37_15786; ({ const Value t21085[] = {Value(1.2), Value(2.2)}; invoke(t21084, NM(146), SITE(13693), t21085, uint32_t(2)); }); })}; invoke(t21082, NM(1066), SITE(13694), t21083, uint32_t(2)); }); })});
if (truthy(({ const Value t21086 = S37_15786; ({ const Value t21087[] = {Value(0.5)}; invoke(t21086, NM(254), SITE(13695), t21087, uint32_t(1)); }); }))) {
(void)({ const Value t21088 = S37_15786; ({ const Value t21089[] = {TX(1290), Value((-18.0)), k_15788}; invoke(t21088, NM(1048), SITE(13696), t21089, uint32_t(3)); }); });
}
}
} }
(void)({ const bool t21090 = true; set(b_15790, NM(1070), Value(t21090), SITE(13697)); t21090; });
(void)(co_await Each{({ const Value t21091 = S37_15786; ({ const Value t21092[] = {({ const Value t21093 = a2_15787; ({ const Value t21094[] = {Value(1.0)}; invoke(t21093, NM(581), SITE(13698), t21094, uint32_t(1)); }); }), ({ const Value t21095 = k_15788; ({ const Value t21096[] = {Value(1.0)}; invoke(t21095, NM(581), SITE(13699), t21096, uint32_t(1)); }); }), ({ const Value t21097 = m3_15789; ({ const Value t21098[] = {Value(1.0)}; invoke(t21097, NM(581), SITE(13700), t21098, uint32_t(1)); }); })}; invoke(t21091, NM(300), SITE(13701), t21092, uint32_t(3)); }); })});
co_return undefined;
}
Value w1379(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1379(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41854
Value w1413(const Call& c) { (void)c;     Value a2_15889 = c[0]; 
return Value(({ const double t21928 = 0.0; set(a2_15889, NM(818), Value(t21928), SITE(14273)); t21928; }));
}
// function 42524
static Sleeper g1482(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_16033 = c.fn->held_()[0]; const Value v_16030 = c.fn->held_()[1]; Box* i_16032 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S37_16029 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t23156 = a2_16033; ({ const Value t23157[] = {Value(({ double t23158 = (num(get(v_16030, NM(7), SITE(15165))) - 3.2); (t23158 + (num(i_16032->v) * 0.95)); })), Value((num(get(v_16030, NM(115), SITE(15166))) - 0.1))}; invoke(t23156, NM(1062), SITE(15167), t23157, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23159 = a2_16033; ({ const Value t23160[] = {({ const Value t23161 = S37_16029; ({ const Value t23162[] = {TX(1055), TX(1385), TX(1010), TX(1282)}; invoke(t23161, NM(1063), SITE(15168), t23162, uint32_t(4)); }); }), Value(3.0)}; invoke(t23159, NM(1066), SITE(15169), t23160, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23163 = a2_16033; ({ const Value t23164[] = {({ const Value t23165 = S37_16029; ({ const Value t23166[] = {TX(69), TX(68), TX(999), TX(67)}; invoke(t23165, NM(1063), SITE(15170), t23166, uint32_t(4)); }); }), Value(14.0), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t23163, NM(1066), SITE(15171), t23164, uint32_t(3)); }); })});
co_return undefined;
}
Value w1482(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1482(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43546
static Sleeper g1595(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16375 = c[0]; 
Value a2_16376 = ({ const Value t25228 = S37_16375; ({ const Value t25229[] = {TX(1008), ({ const Value t25230 = S37_16375; ({ const Value t25231[] = {TX(13), TX(9)}; invoke(t25230, NM(1063), SITE(16484), t25231, uint32_t(2)); }); })}; invoke(t25228, NM(1064), SITE(16485), t25229, uint32_t(2)); }); });
(void)({ const Value t25232 = ({ 0.0; undefined; }); set(a2_16376, NM(58), t25232, SITE(16486)); t25232; });
(void)(co_await Each{({ const Value t25233 = a2_16376; ({ const Value t25234[] = {({ Value t25237 = get(G.WC_1448, NM(1005), SITE(16487)); add(t25237, Value((num(({ const Value t25235 = S37_16375; ({ const Value t25236[] = {Value((-1.0)), Value(1.0)}; invoke(t25235, NM(1063), SITE(16488), t25236, uint32_t(2)); }); })) * 2.0))); }), Value(24.2), G.slow2_1487}; invoke(t25233, NM(1062), SITE(16489), t25234, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25238[] = {S37_16375, a2_16376}; call(G.toilet_6620, undefined, t25238, uint32_t(2)); })});
if (truthy(({ const Value t25239 = S37_16375; ({ const Value t25240[] = {Value(0.4)}; invoke(t25239, NM(254), SITE(16490), t25240, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t25241 = a2_16376; ({ const Value t25242[] = {TX(1055), Value(3.0)}; invoke(t25241, NM(1066), SITE(16491), t25242, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t25243 = a2_16376; ({ const Value t25244[] = {Value(0.0), G.slow2_1487}; invoke(t25243, NM(581), SITE(16492), t25244, uint32_t(2)); }); })});
co_return undefined;
}
Value w1595(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1595(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43636
static Sleeper g1611(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16405 = c[0]; 
Value a2_16406 = ({ const Value t25493 = S37_16405; ({ const Value t25494[] = {({ const Value t25495 = S37_16405; ({ const Value t25496[] = {TX(996), TX(1012), TX(1042), TX(1219)}; invoke(t25495, NM(1063), SITE(16632), t25496, uint32_t(4)); }); }), ({ const Value t25497 = S37_16405; ({ const Value t25498[] = {TX(13), TX(9)}; invoke(t25497, NM(1063), SITE(16633), t25498, uint32_t(2)); }); })}; invoke(t25493, NM(1064), SITE(16634), t25494, uint32_t(2)); }); });
(void)({ const Value t25499 = ({ 0.0; undefined; }); set(a2_16406, NM(58), t25499, SITE(16635)); t25499; });
(void)(co_await Each{({ const Value t25500 = a2_16406; ({ const Value t25501[] = {get(S37_16405, NM(7), SITE(16636)), get(S37_16405, NM(139), SITE(16637)), G.slow2_1487}; invoke(t25500, NM(1062), SITE(16638), t25501, uint32_t(3)); }); })});
Value b_16407 = ({ const Value t25502 = S37_16405; ({ const Value t25503[] = {TX(1271), get(S37_16405, NM(7), SITE(16639)), add(get(S37_16405, NM(139), SITE(16640)), Value(0.1)), made(SHAPE(238), {({ const Value t25504 = S37_16405; ({ const Value t25505[] = {TX(1608), TX(682), TX(1609)}; invoke(t25504, NM(1063), SITE(16641), t25505, uint32_t(3)); }); })})}; invoke(t25502, NM(684), SITE(16642), t25503, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25506 = a2_16406; ({ const Value t25507[] = {TX(212), Value(1.8)}; invoke(t25506, NM(1066), SITE(16643), t25507, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25508 = a2_16406; ({ const Value t25509[] = {TX(955), Value(5.0)}; invoke(t25508, NM(1066), SITE(16644), t25509, uint32_t(2)); }); })});
Value t0_16408 = get(S37_16405, NM(153), SITE(16645)); Value T5_16409 = ({ const Value t25510 = S37_16405; ({ const Value t25511[] = {Value(30.0), Value(60.0)}; invoke(t25510, NM(146), SITE(16646), t25511, uint32_t(2)); }); });
while (less(Value((num(get(S37_16405, NM(153), SITE(16647))) - num(t0_16408))), T5_16409, 0)) {
(void)(co_await Each{({ const Value t25512 = a2_16406; ({ const Value t25513[] = {TX(1546), Value(8.0)}; invoke(t25512, NM(1066), SITE(16648), t25513, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t25514 = a2_16406; ({ const Value t25515[] = {TX(955), Value(3.0)}; invoke(t25514, NM(1066), SITE(16649), t25515, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25516 = a2_16406; ({ const Value t25517[] = {TX(1055), Value(3.3)}; invoke(t25516, NM(1066), SITE(16650), t25517, uint32_t(2)); }); })});
(void)({ const bool t25518 = true; set(b_16407, NM(1070), Value(t25518), SITE(16651)); t25518; });
(void)(co_await Each{({ const Value t25519 = a2_16406; ({ const Value t25520[] = {Value(0.0), G.slow2_1487}; invoke(t25519, NM(581), SITE(16652), t25520, uint32_t(2)); }); })});
co_return undefined;
}
Value w1611(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1611(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 55463
Value w1892(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_18441 = c.fn->held_()[0];  Value X_18470 = c[0]; 
return Value((0.5 + (0.3 * num(({ const Value t31117[] = {sd_18441, Value(1013.0), Value((num(X_18470) / 7.0))}; call(G.noise_261, undefined, t31117, uint32_t(3)); })))));
}
// function 56431
Value w2010(const Call& c) { (void)c;     Value q2_19179 = c[0]; 
return Value((f2003(q2_19179) && f2001(q2_19179)));
}
// lit7 56581
bool f2036(Value k_19306, Value now4_19303) { 
return (equal(k_19306, now4_19303) || (equal(now4_19303, TX(47)) && !equal(k_19306, TX(44))));
}
// forest 59547
Value w2142(const Call& c) { Globals& G = *now_; (void)c;   const Value world_19902 = c.fn->held_()[0]; Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* Y_20060 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* B13_20061 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* SP_20002 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* snowy7_19989 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[16].b); const Value st4_19903 = c.fn->held_()[17]; Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[18].b);  Value n3_20662 = c[0]; Value z_20663 = c[1]; Value i0_20664 = c[2]; Value N8_20665 = c[3]; Value x02_20666 = c[4]; const Value t35778 = listOf(c[5]); Value lo_20667 = element(t35778, 0.0); Value hi_20668 = element(t35778, 1.0); Value col_20669 = element(t35778, 2.0); 
bool any2_20670 = false;
Value T6_20671 = Value(array()); Value U2_20672 = Value(array());
{ double i_20673 = 0.0;
for (; less(Value(i_20673), N8_20665, 0); (i_20673 = (i_20673 + 1.0))) {
{
Value j_20674 = add(i0_20664, Value(i_20673)); Value q2_20675 = ({ const Value t35780[] = {get(world_19902, NM(137), SITE(23069)), add(Value(760.0), n3_20662), Value((num(j_20674) / 9.0))}; call(G.noise_261, undefined, t35780, uint32_t(3)); }); Value g_20676 = ({ const Value t35781[] = {get(world_19902, NM(137), SITE(23070)), add(Value(770.0), n3_20662), Value((num(j_20674) / 23.0))}; call(G.noise_261, undefined, t35781, uint32_t(3)); }); double top3_20677 = f2365(({ Value t35783 = add(hi_20668, Value((110.0 * num(q2_20675)))); add(t35783, Value((34.0 * (num(({ const Value t35782[] = {get(world_19902, NM(137), SITE(23071)), Value(772.0), j_20674, n3_20662}; call(G.hash_260, undefined, t35782, uint32_t(4)); })) - 0.5)))); }), z_20663, yh_19933, H0_19930, f3_19921, dz_19913);
(void)({ double t35786 = i_20673; ({ const double t35785 = ({ Value t35784 = element(Y_20060->v, i_20673); Jmax(num(t35784), Jmin(top3_20677, num(element(B13_20061->v, i_20673)))); }); put(T6_20671, Value(t35786), Value(t35785)); t35785; }); });
(void)({ double t35799 = i_20673; ({ const double t35798 = ({ Value t35797 = element(T6_20671, i_20673); Jmax(num(t35797), num(({ Value t35796 = element(T6_20671, i_20673); add(t35796, Value(({ double t35795 = ({ double t35793 = ({ double t35792 = f2365(Value(({ Value t35791 = ({ Value t35789 = add(lo_20667, Value((46.0 * num(({ const Value t35787[] = {get(world_19902, NM(137), SITE(23072)), add(Value(774.0), n3_20662), Value((num(j_20674) / 5.3))}; call(G.noise_261, undefined, t35787, uint32_t(3)); }))))); add(t35789, Value((22.0 * (num(({ const Value t35788[] = {get(world_19902, NM(137), SITE(23073)), Value(775.0), j_20674, n3_20662}; call(G.hash_260, undefined, t35788, uint32_t(4)); })) - 0.5)))); }); Jmax(num(t35791), num(({ Value t35790 = add(f2143((((num(j_20674) * G.STEP7_1966) * num(z_20663)) / num(f3_19921->v)), world_19902), Value(14.0)); add(t35790, Value((60.0 * num(g_20676)))); }))); })), z_20663, yh_19933, H0_19930, f3_19921, dz_19913); Jmin(t35792, num(element(B13_20061->v, i_20673))); }); (t35793 - num(element(T6_20671, i_20673))); }); (t35795 * (1.0 - num(({ const Value t35794[] = {g_20676, Value(0.1), Value(0.55)}; call(G.ease_259, undefined, t35794, uint32_t(3)); })))); }))); }))); }); put(U2_20672, Value(t35799), Value(t35798)); t35798; }); });
if (({ Value t35800 = element(U2_20672, i_20673); less(t35800, add(element(T6_20671, i_20673), Value(1.0)), 1); })) {
(void)(any2_20670 = true);
}
}
} }
if (!any2_20670) {
return undefined;
}
(void)({ const Value t35801 = c2_19900->v; invoke(t35801, NM(180), SITE(23074), nullptr, uint32_t(0)); });
{ double i_20678 = 0.0;
for (; less(Value(i_20678), N8_20665, 0); (i_20678 = (i_20678 + 1.0))) {
{
Value x_20679 = add(x02_20666, Value(({ double t35803 = i_20678; (t35803 * num(SP_20002->v)); }))); bool on13_20680 = ({ Value t35804 = element(U2_20672, i_20678); less(t35804, add(element(T6_20671, i_20678), Value(1.5)), 1); }); Value j_20681 = add(i0_20664, Value(i_20678));
if (!truthy(i_20678)) {
{
(void)({ const Value t35805 = c2_19900->v; ({ const Value t35806[] = {x_20679, element(T6_20671, i_20678)}; invoke(t35805, NM(187), SITE(23075), t35806, uint32_t(2)); }); });
continue;
}
}
if ((on13_20680 && ({ Value t35807 = element(U2_20672, (i_20678 - 1.0)); less(t35807, add(element(T6_20671, (i_20678 - 1.0)), Value(1.5)), 1); }))) {
(void)({ const Value t35808 = c2_19900->v; ({ const Value t35809[] = {Value((num(x_20679) - ({ Value t35811 = SP_20002->v; (num(t35811) * (0.3 + (0.4 * num(({ const Value t35810[] = {get(world_19902, NM(137), SITE(23076)), Value(777.0), j_20681, n3_20662}; call(G.hash_260, undefined, t35810, uint32_t(4)); }))))); }))), Value(({ double t35814 = ((num(({ Value t35812 = element(T6_20671, i_20678); add(t35812, element(T6_20671, (i_20678 - 1.0))); })) / 2.0) - 0.7); (t35814 - (2.1 * num(({ const Value t35813[] = {get(world_19902, NM(137), SITE(23077)), Value(776.0), j_20681, n3_20662}; call(G.hash_260, undefined, t35813, uint32_t(4)); })))); }))}; invoke(t35808, NM(186), SITE(23078), t35809, uint32_t(2)); }); });
}
(void)({ const Value t35815 = c2_19900->v; ({ const Value t35816[] = {x_20679, Value(({ Value t35818 = element(T6_20671, i_20678); (num(t35818) - (on13_20680 ? (0.7 * num(({ const Value t35817[] = {get(world_19902, NM(137), SITE(23079)), Value(778.0), j_20681, n3_20662}; call(G.hash_260, undefined, t35817, uint32_t(4)); }))) : 0.0)); }))}; invoke(t35815, NM(186), SITE(23080), t35816, uint32_t(2)); }); });
}
} }
{ double i_20682 = (num(N8_20665) - 1.0);
for (; (i_20682 >= 0.0); (i_20682 = (i_20682 - 1.0))) {
(void)({ const Value t35820 = c2_19900->v; ({ const Value t35821[] = {add(x02_20666, Value(({ double t35822 = i_20682; (t35822 * num(SP_20002->v)); }))), element(U2_20672, i_20682)}; invoke(t35820, NM(186), SITE(23081), t35821, uint32_t(2)); }); });
} }
(void)({ const Value t35823 = c2_19900->v; invoke(t35823, NM(185), SITE(23082), nullptr, uint32_t(0)); });
(void)({ Value t35828 = c2_19900->v; ({ const Value t35827 = ({ const Value t35824[] = {f2385(z_20663, f2381(({ const Value t35825 = L3_19957->v; ({ const Value t35826[] = {col_20669}; invoke(t35825, NM(297), SITE(23083), t35826, uint32_t(1)); }); }), Value(0.5), snowy7_19989, white2_19951), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928), Value(0.9)}; call(G.css2_1896, undefined, t35824, uint32_t(2)); }); set(t35828, NM(27), t35827, SITE(23084)); t35827; }); });
(void)({ const Value t35829 = c2_19900->v; invoke(t35829, NM(182), SITE(23085), nullptr, uint32_t(0)); });
return undefined;
}
// shimmer 59653
Value f2151(double n3_20736, Value z_20737, double N8_20738, Value x02_20739, Box* here3_19928, Box* sunEl_19940, Box* L3_19957, Box* c2_19900, Box* s2_19923, Value world_19902, Box* PX_19936, Box* SP_20002, Box* Y_20060, Box* time_19915, Box* yh_19933, Box* carX_19931, Box* f3_19921, Box* dz_19913) { Globals& G = *now_; 
double hot4_20740 = ({ double t35952 = ({ Value t35951 = ({ const Value t35949[] = {get(here3_19928->v, NM(135), SITE(23128)), Value(17.0), Value(27.0)}; call(G.ease_259, undefined, t35949, uint32_t(3)); }); (num(t35951) * num(({ const Value t35950[] = {sunEl_19940->v, Value(12.0), Value(30.0)}; call(G.ease_259, undefined, t35950, uint32_t(3)); }))); }); (t35952 * (1.0 - num(get(here3_19928->v, NM(207), SITE(23129))))); });
if ((hot4_20740 < 0.05)) {
return undefined;
}
(void)({ Value t35956 = c2_19900->v; ({ const Value t35955 = ({ const Value t35953[] = {({ const Value t35954[] = {get(L3_19957->v, NM(303), SITE(23130)), G.WHITE9_1972, Value(0.15)}; call(G.mixc2_1897, undefined, t35954, uint32_t(3)); }), Value((0.75 * hot4_20740))}; call(G.css2_1896, undefined, t35953, uint32_t(2)); }); set(t35956, NM(27), t35955, SITE(23131)); t35955; }); });
(void)({ const Value t35957 = c2_19900->v; invoke(t35957, NM(180), SITE(23132), nullptr, uint32_t(0)); });
{ double i_20741 = 0.0;
for (; (i_20741 < 9.0); (i_20741 = (i_20741 + 1.0))) {
{
double gap3_20742 = ((330.0 * num(z_20737)) / 1800.0); double j_20743 = (({ double t35959 = std::floor((num(s2_19923->v) / gap3_20742)); (t35959 + i_20741); }) - 4.0);
if (less(({ const Value t35960[] = {get(world_19902, NM(137), SITE(23133)), Value(875.0), Value(j_20743), Value(n3_20736)}; call(G.hash_260, undefined, t35960, uint32_t(4)); }), Value(0.35), 0)) {
continue;
}
Value x_20744 = f2364(Value((num(add(Value(j_20743), ({ const Value t35961[] = {get(world_19902, NM(137), SITE(23134)), Value(876.0), Value(j_20743), Value(n3_20736)}; call(G.hash_260, undefined, t35961, uint32_t(4)); }))) * gap3_20742)), z_20737, carX_19931, s2_19923, f3_19921, dz_19913); double q2_20745 = Jround(({ double t35962 = (num(x_20744) - num(x02_20739)); (t35962 / num(SP_20002->v)); }));
if (((q2_20745 < 1.0) || (q2_20745 > (N8_20738 - 2.0)))) {
continue;
}
double W9_20746 = (26.0 + (50.0 * num(({ const Value t35963[] = {get(world_19902, NM(137), SITE(23135)), Value(877.0), Value(j_20743)}; call(G.hash_260, undefined, t35963, uint32_t(3)); })))); Value y_20747 = add(element(Y_20060->v, q2_20745), Value(2.2)); double u_20748 = ((num(time_19915->v) * 5.0) + j_20743);
if (less(y_20747, Value((num(yh_19933->v) - 1.0)), 0)) {
continue;
}
(void)({ const Value t35964 = c2_19900->v; ({ const Value t35965[] = {Value((num(x_20744) - W9_20746)), y_20747}; invoke(t35964, NM(187), SITE(23136), t35965, uint32_t(2)); }); });
{ double e_20749 = 1.0;
for (; (e_20749 <= 12.0); (e_20749 = (e_20749 + 1.0))) {
(void)({ const Value t35967 = c2_19900->v; ({ const Value t35968[] = {Value(({ double t35969 = (num(x_20744) - W9_20746); (t35969 + ((W9_20746 * e_20749) / 6.0)); })), Value((num(y_20747) - ({ double t35970 = std::sin(((e_20749 / 12.0) * M_PI)); (t35970 * (1.3 + (0.5 * std::sin((u_20748 + (e_20749 * 1.9)))))); })))}; invoke(t35967, NM(186), SITE(23137), t35968, uint32_t(2)); }); });
} }
{ double e_20750 = 11.0;
for (; (e_20750 >= 0.0); (e_20750 = (e_20750 - 1.0))) {
(void)({ const Value t35972 = c2_19900->v; ({ const Value t35973[] = {Value(({ double t35974 = (num(x_20744) - W9_20746); (t35974 + ((W9_20746 * e_20750) / 6.0)); })), add(y_20747, Value(({ double t35975 = std::sin(((e_20750 / 12.0) * M_PI)); (t35975 * (0.9 + (0.4 * std::sin(((u_20748 * 1.3) + (e_20750 * 2.3)))))); })))}; invoke(t35972, NM(186), SITE(23138), t35973, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t35976 = c2_19900->v; invoke(t35976, NM(182), SITE(23139), nullptr, uint32_t(0)); });
return undefined;
}
// PX 58311
Value f2364(Value X_22328, Value z_22329, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913) { 
return add(carX_19931->v, Value(({ double t40286 = ((num(X_22328) - num(s2_19923->v)) * num(f3_19921->v)); (t40286 / num(add(z_22329, dz_19913->v))); })));
}
Value w2364(const Call& c) { (void)c; Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2364(c[0], c[1], carX_19931, s2_19923, f3_19921, dz_19913)); }
// fan3 58312
Value f2368(Value x_22334, Value y_22335, Value ux_22336, Value uy_22337, Value most2_22338, Box* facing_19944, Box* sunX_19942, Box* yh_19933) { Globals& G = *now_; 
return ((less(facing_19944->v, Value(0.0), 1) && less(uy_22337, Value(0.0), 1)) ? ({ const Value t40291[] = {ux_22336, ({ const Value t40292[] = {Value(({ double t40293 = (num(uy_22337) * (num(x_22334) - num(sunX_19942->v))); (t40293 / Jmax(6.0, (num(y_22335) - num(yh_19933->v)))); })), Value((-num(most2_22338))), most2_22338}; call(G.clamp4_256, undefined, t40292, uint32_t(3)); }), facing_19944->v}; call(G.mix3_257, undefined, t40291, uint32_t(3)); }) : ux_22336);
}
// function 62184
Value w2474(const Call& c) { (void)c;   Box* mine5_20167 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_22765 = c[0]; 
return ({ const Value t40750 = mine5_20167->v; ({ const Value t40751[] = {q2_22765}; invoke(t40750, NM(313), SITE(25936), t40751, uint32_t(1)); }); });
}
// on 65705
Value f2544(Value K_23157, Value o_23158, Value z_23159, Value H6_23160, double n3_23161, Value draw4_23162) { 
const Value t41594 = K_23157; needObject(t41594); Value c2_23163 = get(t41594, NM(160), SITE(26607)); Value L3_23164 = get(t41594, NM(192), SITE(26608)); Value l_23165 = ({ Value t41596 = get(o_23158, NM(164), SITE(26609)); Value t41597 = ({ const Value t41595 = get(o_23158, NM(727), SITE(26610)); truthy(t41595) ? t41595 : TX(2); }); Value t41598 = get(o_23158, NM(78), SITE(26611)); f706(t41596, t41597, t41598, get(o_23158, NM(145), SITE(26612)), H6_23160); }); Value p_23166 = element(l_23165, n3_23161);
if (!truthy(p_23166)) {
return undefined;
}
double m3_23167 = ({ Value t41599 = get(K_23157, NM(202), SITE(26613)); (num(t41599) / num(add(z_23159, get(K_23157, NM(314), SITE(26614))))); }); Value dim15_23168 = Value(function(w2545, "dim15", 1, {K_23157, L3_23164}, 2));
(void)({ const Value t41600 = c2_23163; invoke(t41600, NM(35), SITE(26615), nullptr, uint32_t(0)); });
(void)({ const Value t41601 = c2_23163; ({ const Value t41602[] = {({ const Value t41603 = K_23157; ({ const Value t41604[] = {get(p_23166, NM(114), SITE(26616)), z_23159}; invoke(t41603, NM(323), SITE(26617), t41604, uint32_t(2)); }); }), ({ const Value t41605 = K_23157; ({ const Value t41606[] = {get(p_23166, NM(203), SITE(26618)), z_23159}; invoke(t41605, NM(324), SITE(26619), t41606, uint32_t(2)); }); })}; invoke(t41601, NM(201), SITE(26620), t41602, uint32_t(2)); }); });
(void)({ const Value t41607 = c2_23163; ({ const Value t41608[] = {Value((-num(get(p_23166, NM(126), SITE(26621)))))}; invoke(t41607, NM(650), SITE(26622), t41608, uint32_t(1)); }); });
(void)({ const Value t41609 = c2_23163; ({ const Value t41610[] = {Value((num(get(o_23158, NM(145), SITE(26623))) * m3_23167)), Value((-m3_23167))}; invoke(t41609, NM(176), SITE(26624), t41610, uint32_t(2)); }); });
(void)({ const Value t41611 = TX(91); set(c2_23163, NM(177), t41611, SITE(26625)); t41611; });
(void)({ const Value t41614 = ({ const Value t41612 = K_23157; ({ const Value t41613[] = {get(K_23157, NM(49), SITE(26626)), Value(0.8)}; invoke(t41612, NM(263), SITE(26627), t41613, uint32_t(2)); }); }); set(c2_23163, NM(179), t41614, SITE(26628)); t41614; });
(void)({ const double t41615 = (0.9 / m3_23167); set(c2_23163, NM(183), Value(t41615), SITE(26629)); t41615; });
(void)({ const Value t41616[] = {c2_23163, dim15_23168, (truthy(n3_23161) ? element(get(get(element(l_23165, 0.0), NM(726), SITE(26630)), NM(463), SITE(26631)), 0.0) : Value(0.0)), get(p_23166, NM(726), SITE(26632))}; call(draw4_23162, undefined, t41616, uint32_t(4)); });
(void)({ const Value t41617 = c2_23163; invoke(t41617, NM(40), SITE(26633), nullptr, uint32_t(0)); });
return undefined;
}
// r 66082
Value f2557(double e_23266, Value sd_23249, Value n3_23236, Box* i_23256) { Globals& G = *now_; 
return ({ const Value t41830[] = {sd_23249, Value(((1700.0 + (num(n3_23236) * 20.0)) + e_23266)), i_23256->v}; call(G.hash_260, undefined, t41830, uint32_t(3)); });
}
// mirror4 67765
Value f2618(Value K_23700, Value i0_23701, Value N8_23702, Value x02_23703, Value dx_23704, Value SP_23705, Value Y_23706, Value z_23707) { Globals& G = *now_; 
const Value t42745 = K_23700; needObject(t42745); Value c2_23708 = get(t42745, NM(160), SITE(27307)); Value css12_23709 = get(t42745, NM(263), SITE(27308)); Value L3_23710 = get(t42745, NM(192), SITE(27309)); double wet__23711 = ({ Value t42749 = ({ const Value t42746[] = {({ const Value t42748 = ({ const Value t42747 = get(get(K_23700, NM(151), SITE(27310)), NM(539), SITE(27311)); !t42747.none() ? t42747 : get(get(K_23700, NM(151), SITE(27312)), NM(520), SITE(27313)); }); !t42748.none() ? t42748 : Value(0.0); }), Value(0.2), Value(0.7)}; call(G.ease_259, undefined, t42746, uint32_t(3)); }); (num(t42749) * (1.0 - num(get(K_23700, NM(358), SITE(27314))))); });
if ((wet__23711 < 0.02)) {
return undefined;
}
Value on13_23712 = ({ const Value t42750[] = {K_23700, TX(1979)}; call(G.share3_2231, undefined, t42750, uint32_t(2)); });
(void)({ const Value t42751[] = {N8_23702, Value(function(w2619, "", 1, {on13_23712, i0_23701, dx_23704}, 2)), Value(function(w2620, "", 2, {c2_23708, x02_23703, SP_23705, Y_23706, K_23700, css12_23709, L3_23710, z_23707, Value(wet__23711)}, 2))}; call(G.runs_2247, undefined, t42751, uint32_t(3)); });
return undefined;
}
// skyline2 68138
Value f2651(Value K_23967, Value zr_23968) { Globals& G = *now_; 
const Value t43197 = K_23967; needObject(t43197); Value world_23969 = get(t43197, NM(150), SITE(27585)); Value sd_23970 = get(world_23969, NM(137), SITE(27586)); Value on13_23971 = ({ const Value t43198[] = {K_23967, TX(1990)}; call(G.share3_2231, undefined, t43198, uint32_t(2)); }); Value towns2_23972 = ({ const Value t43199 = get(K_23967, NM(218), SITE(27587)); ({ const Value t43200[] = {Value(function(w2652, "", 1, {}, 2))}; invoke(t43199, NM(53), SITE(27588), t43200, uint32_t(1)); }); }); Value great__23973 = ({ const Value t43201 = towns2_23972; ({ const Value t43202[] = {Value(function(w2653, "", 1, {K_23967}, 2))}; invoke(t43201, NM(501), SITE(27589), t43202, uint32_t(1)); }); });
Value set__23975 = (equal(zr_23968, Value(480.0)) ? listed({listed({Value(440.0), Value(128.0), Value(96.0), Value(160.0), Value(66.0), Value(100.0), Value(0.86)})}) : (equal(zr_23968, Value(260.0)) ? listed({listed({Value(250.0), Value(108.0), Value(52.0), Value(104.0), Value(44.0), Value(78.0), Value(0.74)})}) : listed({listed({Value(140.0), Value(74.0), Value(9.0), Value(17.0), Value(48.0), Value(68.0), Value(0.9)})})));
for (Walk t43203(set__23975); t43203.next();) { const Value t43204 = listOf(t43203.now()); Value z_23983 = element(t43204, 0.0); Value G17_23984 = element(t43204, 1.0); Value lo_23985 = element(t43204, 2.0); Value hi_23986 = element(t43204, 3.0); Value w0_23987 = element(t43204, 4.0); Value w1_23988 = element(t43204, 5.0); Value p_23989 = element(t43204, 6.0);
{
double m3_23990 = ({ Value t43205 = get(K_23967, NM(202), SITE(27590)); (num(t43205) / num(add(z_23983, get(K_23967, NM(314), SITE(27591))))); }); Value xl_23991 = ({ const Value t43206 = K_23967; ({ const Value t43207[] = {get(K_23967, NM(78), SITE(27592)), z_23983}; invoke(t43206, NM(323), SITE(27593), t43207, uint32_t(2)); }); }); double a2_23992 = (std::floor((({ Value t43208 = get(K_23967, NM(78), SITE(27594)); (num(t43208) - ((num(xl_23991) - num(get(get(K_23967, NM(113), SITE(27595)), NM(7), SITE(27596)))) / m3_23990)); }) / num(G17_23984))) - 2.0); double b_23993 = (std::ceil((num(({ Value t43209 = get(K_23967, NM(78), SITE(27597)); add(t43209, Value(((num(get(K_23967, NM(327), SITE(27598))) - num(xl_23991)) / m3_23990))); })) / num(G17_23984))) + 1.0);
{ Box* g_23994 = box(Value(a2_23992));
for (bool t43210 = false;; t43210 = true) { if (t43210) { g_23994 = box(g_23994->v); (g_23994->v = Value((num(g_23994->v) + 1.0)));
 } if (!less(g_23994->v, Value(b_23993), 2)) break;
{
Value r_23995 = Value(function(w2657, "r", 1, {sd_23970, zr_23968, Value(reinterpret_cast<uint64_t>(g_23994), 0)}, 2)); double X_23996 = (num(({ Value t43211 = g_23994->v; add(t43211, Value((0.24 * num(f2657(Value(1.0), sd_23970, zr_23968, g_23994))))); })) * num(G17_23984)); Value W9_23997 = ({ const Value t43212[] = {w0_23987, w1_23988, f2657(Value(2.0), sd_23970, zr_23968, g_23994)}; call(G.mix3_257, undefined, t43212, uint32_t(3)); }); Value H6_23998 = ({ const Value t43213[] = {lo_23985, hi_23986, Value(Jpow(num(f2657(Value(3.0), sd_23970, zr_23968, g_23994)), 1.3))}; call(G.mix3_257, undefined, t43213, uint32_t(3)); });
if ((((less(f2657(Value(0.0), sd_23970, zr_23968, g_23994), p_23989, 1) || less(({ const Value t43214[] = {Value((X_23996 + (num(W9_23997) / 2.0)))}; call(on13_23971, undefined, t43214, uint32_t(1)); }), Value(0.5), 0)) || !truthy(({ const Value t43215 = towns2_23972; ({ const Value t43216[] = {Value(function(w2658, "", 1, {Value(X_23996), W9_23997}, 2))}; invoke(t43215, NM(56), SITE(27599), t43216, uint32_t(1)); }); }))) || !f2654(X_23996, W9_23997, z_23983, great__23973, K_23967))) {
continue;
}
Value x_23999 = ({ const Value t43217 = K_23967; ({ const Value t43218[] = {Value(X_23996), z_23983}; invoke(t43217, NM(323), SITE(27600), t43218, uint32_t(2)); }); }); Value y_24000 = add(({ const Value t43219 = K_23967; ({ const Value t43220[] = {({ const Value t43221 = get(K_23967, NM(79), SITE(27601)); ({ const Value t43222[] = {Value((X_23996 + (num(W9_23997) / 2.0))), z_23983}; invoke(t43221, NM(54), SITE(27602), t43222, uint32_t(2)); }); }), z_23983}; invoke(t43219, NM(324), SITE(27603), t43220, uint32_t(2)); }); }), Value(2.0));
if ((less(x_23999, add(get(K_23967, NM(327), SITE(27604)), Value(20.0)), 1) || ({ Value t43223 = add(x_23999, Value((num(W9_23997) * m3_23990))); less(t43223, Value((num(get(get(K_23967, NM(113), SITE(27605)), NM(7), SITE(27606))) - 20.0)), 0); }))) {
continue;
}
double s2_24001 = double(i32(num(add(Value((num(g_23994->v) * 13.0)), zr_23968))) & i32(1023.0));
(void)({ const Value t43224 = K_23967; ({ const Value t43225[] = {glue({TX(1597), zr_23968, TX(129), g_23994->v}), x_23999, y_24000, Value(m3_23990), listed({Value((-2.0)), add(H6_23998, Value(6.0)), add(W9_23997, Value(3.0)), Value((equal(zr_23968, Value(150.0)) ? 9.0 : 31.0))}), Value(function(w2659, "", 2, {zr_23968, W9_23997, H6_23998, Value(s2_24001), world_23969, Value(X_23996), towns2_23972, G17_23984, Value(reinterpret_cast<uint64_t>(g_23994), 0), sd_23970}, 2)), Value(function(w2660, "", 1, {x_23999, y_24000, Value(m3_23990), z_23983, r_23995}, 2))}; invoke(t43224, NM(673), SITE(27607), t43225, uint32_t(7)); }); });
}
} }
}
}
return undefined;
}
// function 68406
Value w2688(const Call& c) { (void)c;   const double X_24146 = num(c.fn->held_()[0]); const double G17_24140 = num(c.fn->held_()[1]);  Value q2_24150 = c[0]; 
return Value((((equal(get(q2_24150, NM(57), SITE(27861)), TX(204)) && less(get(q2_24150, NM(139), SITE(27862)), Value(210.0), 0)) && ((X_24146 + G17_24140) > (num(get(q2_24150, NM(78), SITE(27863))) - 46.0))) && less(Value(X_24146), add(get(q2_24150, NM(78), SITE(27864)), Value(60.0)), 0)));
}
// function 72821
Value w2712(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_24352 = c.fn->held_()[0]; const Value d_24353 = c.fn->held_()[1];  Value P15_24354 = c[0]; Value r_24355 = c[1]; Value i_24356 = c[2]; Value X_24357 = c[3]; Value Q6_24358 = c[4]; Value K2_24359 = c[5]; Value on13_24360 = c[6]; 
Value town2_24361 = ({ const Value t44072[] = {K2_24359, X_24357}; call(G.townAt_433, undefined, t44072, uint32_t(2)); }); Value sorts_24362 = listed({Value(3.0), Value(5.0), Value(7.0), Value(5.0), Value(3.0), Value(7.0)}); Value own9_24363 = ({ const Value t44074 = ({ const Value t44073[] = {get(K2_24359, NM(150), SITE(28100)), town2_24361, Value(26.0), Value(18.0), Value(4.0)}; call(G.once_432, undefined, t44073, uint32_t(5)); }); ({ const Value t44075[] = {i_24356}; invoke(t44074, NM(383), SITE(28101), t44075, uint32_t(1)); }); }); double turn6_24364 = double(i32((num(({ const Value t44076[] = {get(get(K2_24359, NM(150), SITE(28102)), NM(137), SITE(28103)), Value(1911.0), Value(double(i32(num(get(town2_24361, NM(78), SITE(28104)))) | i32(0.0)))}; call(G.hash_260, undefined, t44076, uint32_t(3)); })) * 16.0)) | i32(0.0)); Value o_24365 = (equal(own9_24363, Value(6.0)) ? Value(4.0) : (equal(own9_24363, Value(11.0)) ? Value(6.0) : (less(own9_24363, Value(0.0), 3) ? Value(((Jmod(num(own9_24363), 3.0) == 1.0) ? 1.0 : (equal(own9_24363, Value(9.0)) ? 2.0 : 0.0))) : element(sorts_24362, Jmod((Jmod(num(i_24356), 6.0) + 6.0), 6.0))))); Value C6_24366 = ({ Value t44078 = G.NEON2_2162; element(t44078, ({ Value t44077 = G.COLS2_2195; element(t44077, Jmod((Jmod(num(i_24356), 6.0) + 6.0), 6.0)); })); }); Value D10_24367 = ({ Value t44080 = G.NEON2_2162; element(t44080, ({ Value t44079 = G.COLS2_2195; element(t44079, Jmod((Jmod(((num(i_24356) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); });
if (less(o_24365, Value(3.0), 0)) {
{
double h4_24368 = (10.0 + (4.0 * num(({ const Value t44081[] = {Value(1.0)}; call(r_24355, undefined, t44081, uint32_t(1)); })))); Value n3_24369 = ({ Value t44084 = G.NAMES7_2374; element(t44084, Jmod(({ double t44083 = ({ Value t44082 = add(own9_24363, Value(turn6_24364)); (num(t44082) - double(less(own9_24363, Value(6.0), 1))); }); (t44083 - double(less(own9_24363, Value(11.0), 1))); }), 16.0)); });
(void)f2707(K2_24359, P15_24354, 1.0, 23.0, h4_24368, C6_24366, D10_24367, n3_24369, Value(double(i32(num(i_24356)) & i32(1023.0))));
if (equal(o_24365, Value(1.0))) {
{
(void)({ const Value t44085 = P15_24354; ({ const Value t44086[] = {listed({listed({listed({Value(4.0), Value((h4_24368 - 2.0))}), listed({Value(4.0), Value((h4_24368 + 11.0))})})}), listed({Value(150.0), Value(150.0), Value(154.0)}), Value(2.0)}; invoke(t44085, NM(276), SITE(28105), t44086, uint32_t(3)); }); });
(void)({ const Value t44087 = P15_24354; ({ const Value t44088[] = {Value(2.4), Value(h4_24368), Value(3.2), Value(11.0), listed({Value(58.0), Value(46.0), Value(70.0)})}; invoke(t44087, NM(113), SITE(28106), t44088, uint32_t(5)); }); });
(void)({ const Value t44089[] = {K2_24359, P15_24354, ({ const Value t44096 = element(({ const Value t44094 = ({ const Value t44092 = ({ const Value t44090 = n3_24369; ({ const Value t44091[] = {TX(2025), TX(2)}; invoke(t44090, NM(1573), SITE(28107), t44091, uint32_t(2)); }); }); ({ const Value t44093[] = {TX(231)}; invoke(t44092, NM(20), SITE(28108), t44093, uint32_t(1)); }); }); ({ const Value t44095[] = {Value(function(w2713, "", 2, {}, 2))}; invoke(t44094, NM(68), SITE(28109), t44095, uint32_t(1)); }); }), 0.0); ({ const Value t44097[] = {Value(0.0), Value(10.0)}; invoke(t44096, NM(232), SITE(28110), t44097, uint32_t(2)); }); }), Value(4.0), Value((h4_24368 + 10.8)), Value(Jmin(1.42, ((10.4 / num(lengthOf(element(({ const Value t44102 = ({ const Value t44100 = ({ const Value t44098 = n3_24369; ({ const Value t44099[] = {TX(2025), TX(2)}; invoke(t44098, NM(1573), SITE(28111), t44099, uint32_t(2)); }); }); ({ const Value t44101[] = {TX(231)}; invoke(t44100, NM(20), SITE(28112), t44101, uint32_t(1)); }); }); ({ const Value t44103[] = {Value(function(w2714, "", 2, {}, 2))}; invoke(t44102, NM(68), SITE(28113), t44103, uint32_t(1)); }); }), 0.0), SITE(28114)))) * 0.96))), D10_24367, on13_24360}; call(G.down_2367, undefined, t44089, uint32_t(8)); });
(void)({ const Value t44104[] = {K2_24359, P15_24354, listed({listed({listed({Value(2.4), Value(h4_24368)}), listed({Value(2.4), Value((h4_24368 + 11.0))}), listed({Value(5.6), Value((h4_24368 + 11.0))}), listed({Value(5.6), Value(h4_24368)})})}), C6_24366, Value(1.6)}; call(G.tube3_2167, undefined, t44104, uint32_t(5)); });
}
} else {
if (equal(o_24365, Value(2.0))) {
(void)({ const Value t44105[] = {K2_24359, P15_24354, Value(function(w2715, "", 2, {Value(h4_24368), C6_24366}, 2))}; call(G.alive_1950, undefined, t44105, uint32_t(3)); });
}
}
}
} else {
if (equal(o_24365, Value(3.0))) {
{
(void)({ const Value t44106 = P15_24354; ({ const Value t44107[] = {Value(0.0), Value(0.0), Value(25.0), Value(6.4), ({ Value t44109 = listed({listed({Value(206.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(206.0), Value(178.0)}), listed({Value(176.0), Value(196.0), Value(186.0)}), listed({Value(214.0), Value(156.0), Value(132.0)})}); element(t44109, double(i32((num(({ const Value t44108[] = {Value(6.0)}; call(r_24355, undefined, t44108, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t44106, NM(113), SITE(28115), t44107, uint32_t(5)); }); });
{ double f3_24376 = 0.0;
for (; (f3_24376 < 2.0); (f3_24376 = (f3_24376 + 1.0))) {
{ double e_24377 = 0.0;
for (; (e_24377 < 6.0); (e_24377 = (e_24377 + 1.0))) {
{
(void)({ const Value t44112 = P15_24354; ({ const Value t44113[] = {Value((1.0 + (e_24377 * 4.0))), Value(((f3_24376 * 3.1) + 0.2)), Value(1.0), Value(2.1), ({ Value t44115 = listed({listed({Value(66.0), Value(110.0), Value(116.0)}), listed({Value(176.0), Value(84.0), Value(60.0)}), listed({Value(96.0), Value(74.0), Value(110.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t44115, double(i32((num(({ const Value t44114[] = {Value(7.0)}; call(r_24355, undefined, t44114, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t44112, NM(113), SITE(28116), t44113, uint32_t(5)); }); });
(void)({ const Value t44116 = P15_24354; ({ const Value t44117[] = {Value((2.4 + (e_24377 * 4.0))), Value(((f3_24376 * 3.1) + 1.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t44119 = ({ double t44118 = (double(i32(num(i_24356)) & i32(127.0)) * 7.0); (t44118 + (f3_24376 * 6.0)); }); (t44119 + e_24377); }))}; invoke(t44116, NM(284), SITE(28117), t44117, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t44120 = P15_24354; ({ const Value t44121[] = {Value((-0.3)), Value(3.0), Value(25.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t44120, NM(113), SITE(28118), t44121, uint32_t(5)); }); });
(void)({ const Value t44122 = P15_24354; ({ const Value t44123[] = {({ const Value t44126 = ({ const Value t44124 = global(NM(175), SITE(28119)); ({ const Value t44125[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w2716, "", 2, {}, 2))}; invoke(t44124, NM(131), SITE(28120), t44125, uint32_t(2)); }); }); ({ const Value t44127[] = {listed({listed({listed({Value(0.0), Value(4.12)}), listed({Value(25.0), Value(4.12)})})})}; invoke(t44126, NM(413), SITE(28121), t44127, uint32_t(1)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t44122, NM(276), SITE(28122), t44123, uint32_t(3)); }); });
(void)({ const Value t44128 = P15_24354; ({ const Value t44129[] = {Value(20.0), Value(0.0), Value(0.6), Value(12.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t44128, NM(113), SITE(28123), t44129, uint32_t(5)); }); });
{
Value q2_24380 = ({ Value t44131 = listed({listed({Value(176.0), Value(62.0), Value(60.0)}), listed({Value(40.0), Value(84.0), Value(112.0)}), listed({Value(150.0), Value(100.0), Value(40.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t44131, double(i32((num(({ const Value t44130[] = {Value(8.0)}; call(r_24355, undefined, t44130, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double e_24381 = double(i32((num(({ const Value t44132[] = {Value(9.0)}; call(r_24355, undefined, t44132, uint32_t(1)); })) * 3.0)) | i32(0.0));
(void)({ const Value t44133 = P15_24354; ({ const Value t44134[] = {((e_24381 == 0.0) ? listed({listed({Value(15.4), Value(8.0)}), listed({Value(16.6), Value(12.6)}), listed({Value(24.0), Value(13.4)}), listed({Value(25.2), Value(9.0)})}) : ((e_24381 == 1.0) ? listed({listed({Value(16.0), Value(8.0)}), listed({Value(16.0), Value(13.0)}), listed({Value(24.6), Value(13.0)}), listed({Value(24.6), Value(8.0)})}) : listed({listed({Value(15.2), Value(10.4)}), listed({Value(17.0), Value(13.0)}), listed({Value(23.6), Value(13.0)}), listed({Value(25.4), Value(10.4)}), listed({Value(23.6), Value(8.0)}), listed({Value(17.0), Value(8.0)})}))), q2_24380}; invoke(t44133, NM(275), SITE(28124), t44134, uint32_t(2)); }); });
}
(void)({ const Value t44135[] = {K2_24359, P15_24354, TX(1965), Value(20.3), Value(10.0), Value(2.0), get(G.NEON2_2162, NM(358), SITE(28125)), on13_24360}; call(G.word2_2366, undefined, t44135, uint32_t(8)); });
(void)({ const Value t44136[] = {K2_24359, P15_24354, (less(({ const Value t44137[] = {Value(5.0)}; call(r_24355, undefined, t44137, uint32_t(1)); }), Value(0.5), 0) ? TX(2011) : TX(2026)), Value(20.3), Value(8.6), Value(0.8), get(G.NEON2_2162, NM(1574), SITE(28126))}; call(G.word2_2366, undefined, t44136, uint32_t(7)); });
(void)({ const Value t44138[] = {K2_24359, P15_24354, Value(15.6), Value(8.0), Value(25.0), Value(8.9), Value(12.0)}; call(G.bulbs_2365, undefined, t44138, uint32_t(7)); });
(void)({ const Value t44139[] = {K2_24359, P15_24354, Value(function(w2717, "", 1, {X_24357, r_24355}, 2))}; call(G.alive_1950, undefined, t44139, uint32_t(3)); });
}
} else {
if (equal(o_24365, Value(4.0))) {
{
(void)({ const Value t44140 = P15_24354; ({ const Value t44141[] = {Value(2.0), Value(0.0), Value(9.0), Value(5.0), listed({Value(236.0), Value(230.0), Value(222.0)})}; invoke(t44140, NM(113), SITE(28127), t44141, uint32_t(5)); }); });
(void)({ const Value t44142 = P15_24354; ({ const Value t44143[] = {listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})}), ({ const Value t44144 = P15_24354; ({ const Value t44145[] = {listed({Value(206.0), Value(210.0), Value(216.0)})}; invoke(t44144, NM(279), SITE(28128), t44145, uint32_t(1)); }); })}; invoke(t44142, NM(275), SITE(28129), t44143, uint32_t(2)); }); });
(void)({ const Value t44146 = P15_24354; ({ const Value t44147[] = {listed({listed({Value(5.7), Value(0.0)}), listed({Value(5.7), Value(2.3)}), listed({Value(6.5), Value(3.0)}), listed({Value(7.3), Value(2.3)}), listed({Value(7.3), Value(0.0)})}), listed({Value(150.0), Value(90.0), Value(80.0)})}; invoke(t44146, NM(275), SITE(28130), t44147, uint32_t(2)); }); });
Value h4_24383 = listed({listed({Value(6.5), Value(5.0)}), listed({Value(5.5), Value(6.0)}), listed({Value(5.6), Value(6.8)}), listed({Value(6.1), Value(6.9)}), listed({Value(6.5), Value(6.4)}), listed({Value(6.9), Value(6.9)}), listed({Value(7.4), Value(6.8)}), listed({Value(7.5), Value(6.0)}), listed({Value(6.5), Value(5.0)})});
(void)({ const Value t44148[] = {K2_24359, P15_24354, listed({h4_24383, listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})})}), get(G.NEON2_2162, NM(957), SITE(28131)), Value(1.8)}; call(G.tube3_2167, undefined, t44148, uint32_t(5)); });
(void)({ const Value t44149 = P15_24354; ({ const Value t44150[] = {Value(13.0), Value(0.0), Value(0.4), Value(7.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t44149, NM(113), SITE(28132), t44150, uint32_t(5)); }); });
(void)({ const Value t44151 = P15_24354; ({ const Value t44152[] = {Value(12.6), Value(4.6), Value(11.4), Value(4.4), listed({Value(96.0), Value(52.0), Value(84.0)})}; invoke(t44151, NM(113), SITE(28133), t44152, uint32_t(5)); }); });
(void)({ const Value t44153[] = {K2_24359, P15_24354, TX(2027), Value(18.3), Value(7.0), Value(1.5), get(G.NEON2_2162, NM(957), SITE(28134)), on13_24360}; call(G.word2_2366, undefined, t44153, uint32_t(8)); });
(void)({ const Value t44154[] = {K2_24359, P15_24354, TX(2028), Value(18.3), Value(5.4), Value(0.9), get(G.NEON2_2162, NM(358), SITE(28135))}; call(G.word2_2366, undefined, t44154, uint32_t(7)); });
(void)({ const Value t44155[] = {P15_24354, Value(24.6), Value(0.0), Value(9.0), Value(double(i32(num(i_24356)) & i32(15.0)))}; call(G.palm2_2043, undefined, t44155, uint32_t(5)); });
{ double e_24384 = 0.0;
for (; (e_24384 < 5.0); (e_24384 = (e_24384 + 1.0))) {
(void)({ const Value t44157 = P15_24354; ({ const Value t44158[] = {Value((14.0 + (e_24384 * 2.0))), Value(0.0), Value(0.8), TX(97), Value(e_24384)}; invoke(t44157, NM(291), SITE(28136), t44158, uint32_t(5)); }); });
} }
}
} else {
if (equal(o_24365, Value(5.0))) {
{
double h4_24385 = 7.6;
(void)({ const Value t44159 = P15_24354; ({ const Value t44160[] = {Value(0.0), Value(0.0), Value(25.6), Value(h4_24385), ({ Value t44162 = listed({listed({Value(116.0), Value(100.0), Value(104.0)}), listed({Value(150.0), Value(96.0), Value(78.0)}), listed({Value(166.0), Value(154.0), Value(136.0)}), listed({Value(92.0), Value(104.0), Value(112.0)})}); element(t44162, double(i32((num(({ const Value t44161[] = {Value(6.0)}; call(r_24355, undefined, t44161, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t44159, NM(113), SITE(28137), t44160, uint32_t(5)); }); });
{ double e_24386 = 0.0;
for (; (e_24386 < 4.0); (e_24386 = (e_24386 + 1.0))) {
{
double a2_24387 = (0.5 + (e_24386 * 6.3)); Value cc_24388 = ({ Value t44165 = G.NEON2_2162; element(t44165, ({ Value t44164 = G.COLS2_2195; element(t44164, Jmod((Jmod(num(add(i_24356, Value(e_24386))), 6.0) + 6.0), 6.0)); })); });
Value what_24389 = ({ Value t44168 = G.SIDE5_2375; element(t44168, Jmod((Jmod(({ double t44167 = ({ double t44166 = (std::floor((num(i_24356) / 6.0)) * 8.0); (t44166 + ((Jmod((Jmod(num(i_24356), 6.0) + 6.0), 6.0) == 1.0) ? 0.0 : 4.0)); }); (t44167 + e_24386); }), 16.0) + 16.0), 16.0)); });
(void)({ const Value t44169 = P15_24354; ({ const Value t44170[] = {Value(a2_24387), Value(0.3), Value(5.6), Value(2.9), ({ const Value t44171 = K2_24359; ({ const Value t44172[] = {({ const Value t44173 = K2_24359; ({ const Value t44174[] = {({ const Value t44175 = L3_24352; ({ const Value t44176[] = {listed({Value(70.0), Value(76.0), Value(86.0)})}; invoke(t44175, NM(297), SITE(28138), t44176, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t44177 = L3_24352; ({ const Value t44178[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t44177, NM(132), SITE(28139), t44178, uint32_t(4)); }); }))))}; invoke(t44173, NM(264), SITE(28140), t44174, uint32_t(3)); }); })}; invoke(t44171, NM(263), SITE(28141), t44172, uint32_t(1)); }); })}; invoke(t44169, NM(113), SITE(28142), t44170, uint32_t(5)); }); });
(void)({ const Value t44179[] = {K2_24359, P15_24354, Value(a2_24387), Value(0.3), Value(5.6), Value(2.9), made(SHAPE(41), {what_24389, Value(({ double t44180 = (num(i_24356) * 4.0); (t44180 + e_24386); })), ({ const Value t44181 = L3_24352; ({ const Value t44182[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t44181, NM(132), SITE(28143), t44182, uint32_t(4)); }); })})}; call(G.goods_6480, undefined, t44179, uint32_t(7)); });
(void)({ const Value t44183 = P15_24354; ({ const Value t44184[] = {Value((a2_24387 - 0.1)), Value(3.5), Value(5.8), Value(1.7), listed({Value(44.0), Value(42.0), Value(54.0)})}; invoke(t44183, NM(113), SITE(28144), t44184, uint32_t(5)); }); });
(void)({ const Value t44185[] = {K2_24359, P15_24354, what_24389, Value((a2_24387 + 2.8)), Value(3.8), Value(1.2), cc_24388, ((e_24386 == 1.0) ? on13_24360 : Value(1.0))}; call(G.word2_2366, undefined, t44185, uint32_t(8)); });
}
} }
(void)({ const Value t44186 = P15_24354; ({ const Value t44187[] = {Value(1.4), Value(5.6), Value(9.0), Value(1.0), Value(2.7), Value(0.0), Value(1.4), Value(1.4), Value(double(i32(num(i_24356)) & i32(255.0)))}; invoke(t44186, NM(284), SITE(28145), t44187, uint32_t(9)); }); });
}
} else {
if (equal(o_24365, Value(6.0))) {
{
(void)({ const Value t44188 = P15_24354; ({ const Value t44189[] = {Value(1.0), Value(0.0), Value(22.0), Value(9.0), listed({Value(84.0), Value(66.0), Value(96.0)})}; invoke(t44188, NM(113), SITE(28146), t44189, uint32_t(5)); }); });
(void)({ const Value t44190 = P15_24354; ({ const Value t44191[] = {listed({listed({Value(0.0), Value(3.6)}), listed({Value(0.0), Value(6.6)}), listed({Value(24.0), Value(6.6)}), listed({Value(24.0), Value(3.6)})}), ({ const Value t44192 = K2_24359; ({ const Value t44193[] = {({ const Value t44194 = K2_24359; ({ const Value t44195[] = {({ const Value t44196 = L3_24352; ({ const Value t44197[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t44196, NM(297), SITE(28147), t44197, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.85 * num(d_24353)))}; invoke(t44194, NM(264), SITE(28148), t44195, uint32_t(3)); }); })}; invoke(t44192, NM(263), SITE(28149), t44193, uint32_t(1)); }); })}; invoke(t44190, NM(275), SITE(28150), t44191, uint32_t(2)); }); });
(void)({ const Value t44198 = P15_24354; ({ const Value t44199[] = {({ Value t44201 = listed({TX(2029), TX(2030), TX(2031)}); element(t44201, double(i32((num(({ const Value t44200[] = {Value(3.0)}; call(r_24355, undefined, t44200, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(12.0), Value(4.7), Value(1.2), listed({Value(60.0), Value(36.0), Value(44.0)})}; invoke(t44198, NM(39), SITE(28151), t44199, uint32_t(5)); }); });
(void)({ const Value t44202[] = {K2_24359, P15_24354, Value(0.0), Value(6.9), Value(24.0), Value(6.9), Value(26.0)}; call(G.bulbs_2365, undefined, t44202, uint32_t(7)); });
(void)({ const Value t44203[] = {K2_24359, P15_24354, Value(0.0), Value(3.4), Value(24.0), Value(3.4), Value(26.0)}; call(G.bulbs_2365, undefined, t44203, uint32_t(7)); });
(void)({ const Value t44204 = P15_24354; ({ const Value t44205[] = {Value(9.6), Value(6.6), Value(4.8), Value(12.0), listed({Value(150.0), Value(54.0), Value(74.0)})}; invoke(t44204, NM(113), SITE(28152), t44205, uint32_t(5)); }); });
(void)({ const Value t44206[] = {K2_24359, P15_24354, TX(2032), Value(12.0), Value(18.2), Value(1.56), get(G.NEON2_2162, NM(1042), SITE(28153)), on13_24360}; call(G.down_2367, undefined, t44206, uint32_t(8)); });
(void)({ const Value t44207[] = {K2_24359, P15_24354, listed({listed({listed({Value(9.6), Value(6.6)}), listed({Value(9.6), Value(18.6)}), listed({Value(14.4), Value(18.6)}), listed({Value(14.4), Value(6.6)})})}), get(G.NEON2_2162, NM(1575), SITE(28154)), Value(1.8)}; call(G.tube3_2167, undefined, t44207, uint32_t(5)); });
(void)({ const Value t44208 = P15_24354; ({ const Value t44209[] = {Value(4.0), Value(0.0), Value(16.0), Value(2.8), ({ const Value t44210 = K2_24359; ({ const Value t44211[] = {({ const Value t44212 = K2_24359; ({ const Value t44213[] = {({ const Value t44214 = L3_24352; ({ const Value t44215[] = {listed({Value(70.0), Value(56.0), Value(56.0)})}; invoke(t44214, NM(297), SITE(28155), t44215, uint32_t(1)); }); }), G.WARM4_460, Value((0.8 * num(({ const Value t44216 = L3_24352; ({ const Value t44217[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t44216, NM(132), SITE(28156), t44217, uint32_t(4)); }); }))))}; invoke(t44212, NM(264), SITE(28157), t44213, uint32_t(3)); }); })}; invoke(t44210, NM(263), SITE(28158), t44211, uint32_t(1)); }); }), Value(false)}; invoke(t44208, NM(113), SITE(28159), t44209, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t44218 = P15_24354; ({ const Value t44219[] = {Value(0.0), Value(0.0), Value(25.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(130.0)})}; invoke(t44218, NM(113), SITE(28160), t44219, uint32_t(5)); }); });
(void)({ const Value t44220[] = {P15_24354, Value(3.0), Value(0.0), Value(11.0), Value(double(i32(num(i_24356)) & i32(15.0)))}; call(G.palm2_2043, undefined, t44220, uint32_t(5)); });
(void)({ const Value t44221[] = {P15_24354, Value(22.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_24356, Value(4.0)))) & i32(15.0)))}; call(G.palm2_2043, undefined, t44221, uint32_t(5)); });
(void)({ const Value t44222 = P15_24354; ({ const Value t44223[] = {Value(8.0), Value(0.0), Value(9.4), Value(3.2), listed({Value(170.0), Value(60.0), Value(54.0)})}; invoke(t44222, NM(113), SITE(28161), t44223, uint32_t(5)); }); });
(void)({ const Value t44224 = P15_24354; ({ const Value t44225[] = {listed({listed({Value(7.0), Value(3.0)}), listed({Value(7.0), Value(3.6)}), listed({Value(18.4), Value(3.6)}), listed({Value(18.4), Value(3.0)})}), listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t44224, NM(275), SITE(28162), t44225, uint32_t(2)); }); });
(void)({ const Value t44226 = P15_24354; ({ const Value t44227[] = {Value(8.6), Value(1.2), Value(4.0), Value(1.0), Value(2.2), Value(0.0), Value(1.8), Value(1.4), Value(double(i32(num(i_24356)) & i32(255.0))), made(SHAPE(455), {Value(1.0)})}; invoke(t44226, NM(284), SITE(28163), t44227, uint32_t(10)); }); });
(void)({ const Value t44228 = P15_24354; ({ const Value t44229[] = {Value(8.6), Value(3.6), Value(8.2), Value(3.3), listed({Value(58.0), Value(46.0), Value(60.0)})}; invoke(t44228, NM(113), SITE(28164), t44229, uint32_t(5)); }); });
(void)({ const Value t44230[] = {K2_24359, P15_24354, ({ Value t44231 = listed({TX(2033), TX(2034), TX(2035), TX(2036)}); element(t44231, Jmod((Jmod(std::floor((num(i_24356) / 3.0)), 4.0) + 4.0), 4.0)); }), Value(12.7), Value(4.1), Value(1.1), get(G.NEON2_2162, NM(24), SITE(28165)), on13_24360}; call(G.word2_2366, undefined, t44230, uint32_t(8)); });
(void)({ const Value t44232[] = {K2_24359, P15_24354, TX(2037), Value(12.7), Value(5.65), Value(0.9), get(G.NEON2_2162, NM(1042), SITE(28166))}; call(G.word2_2366, undefined, t44232, uint32_t(7)); });
}
}
}
}
}
}
return undefined;
}
// function 73742
Value w2750(const Call& c) { (void)c;   const Value x_24561 = c.fn->held_()[0]; const Value w_24562 = c.fn->held_()[1]; const Value h4_24563 = c.fn->held_()[2];  Value a2_24576 = c[0]; 
return listed({listed({add(x_24561, Value((num(a2_24576) * num(w_24562)))), Value(0.0)}), listed({add(x_24561, Value((num(a2_24576) * num(w_24562)))), Value((num(h4_24563) - 0.3))})});
}
// function 76935
Value w2860(const Call& c) { (void)c;   const Value c2_25315 = c.fn->held_()[0];   
return ({ const Value t46283 = c2_25315; invoke(t46283, NM(182), SITE(29469), nullptr, uint32_t(0)); });
}
// terraces 77075
Value f2871(Value K_25455, Value n3_25456, Value z_25457, Value i0_25458, Value N8_25459, Value x02_25460, Value dx_25461, Value SP_25462, Value Y_25463) { Globals& G = *now_; 
const Value t46439 = K_25455; needObject(t46439); Value c2_25464 = get(t46439, NM(160), SITE(29568)); Value L3_25465 = get(t46439, NM(192), SITE(29569)); Value css12_25466 = get(t46439, NM(263), SITE(29570)); Value mixc17_25467 = get(t46439, NM(264), SITE(29571)); Value world_25468 = get(t46439, NM(150), SITE(29572)); Value land2_25469 = get(t46439, NM(79), SITE(29573)); Value PY_25470 = get(t46439, NM(324), SITE(29574)); Value tone3_25471 = get(t46439, NM(313), SITE(29575)); Value z2_25472 = ({ Value t46440 = G.ROWS4_2507; element(t46440, add(n3_25456, Value(1.0))); }); double dx2_25473 = ({ double t46441 = (num(get(K_25455, NM(1506), SITE(29576))) * num(z2_25472)); (t46441 / num(get(K_25455, NM(202), SITE(29577)))); }); bool tea2_25474 = less(({ Value t46446 = ({ const Value t46443 = get(({ Value t46442 = get(K_25455, NM(400), SITE(29578)); element(t46442, get(K_25455, NM(401), SITE(29579))); }), NM(1591), SITE(29580)); truthy(t46443) ? t46443 : Value(0.0); }); add(t46446, ({ const Value t46445 = get(({ Value t46444 = get(K_25455, NM(400), SITE(29581)); element(t46444, get(K_25455, NM(403), SITE(29582))); }), NM(1591), SITE(29583)); truthy(t46445) ? t46445 : Value(0.0); })); }), Value(0.0), 1); double h0_25475 = (num(element(G.RISE_2551, z_25457)) * (tea2_25474 ? 0.62 : 1.0)); Value sd_25476 = get(world_25468, NM(137), SITE(29584)); Value d0_25477 = ({ const Value t46447[] = {K_25455}; call(G.dayOf_2511, undefined, t46447, uint32_t(1)); }); Value G17_25478 = construct(global(NM(423), SITE(29585)), nullptr, uint32_t(0));
Value H1_25480 = Value(array()); Value H22_25481 = Value(array()); Value ok2_25482 = Value(array());
bool here3_25483 = false;
{ double i_25492 = 0.0;
for (; less(Value(i_25492), N8_25459, 0); (i_25492 = (i_25492 + 1.0))) {
{
double X_25493 = (num(add(i0_25458, Value(i_25492))) * num(dx_25461)); Value x_25494 = add(x02_25460, Value((i_25492 * num(SP_25462)))); Value X2_25495 = ({ Value t46453 = get(K_25455, NM(78), SITE(29586)); add(t46453, Value(({ double t46452 = ({ double t46451 = (num(x_25494) - num(({ const Value t46449 = K_25455; ({ const Value t46450[] = {get(K_25455, NM(78), SITE(29587)), z2_25472}; invoke(t46449, NM(323), SITE(29588), t46450, uint32_t(2)); }); }))); (t46451 * num(add(z2_25472, get(K_25455, NM(314), SITE(29589))))); }); (t46452 / num(get(K_25455, NM(202), SITE(29590)))); }))); });
(void)({ double t46458 = i_25492; ({ const Value t46457 = ({ Value t46456 = get(element(get(land2_25469, NM(775), SITE(29591)), n3_25456), NM(203), SITE(29592)); element(t46456, ({ const Value t46454 = land2_25469; ({ const Value t46455[] = {n3_25456, get(K_25455, NM(202), SITE(29593)), add(i0_25458, Value(i_25492))}; invoke(t46454, NM(1417), SITE(29594), t46455, uint32_t(3)); }); })); }); put(H1_25480, Value(t46458), t46457); t46457; }); });
(void)({ double t46462 = i_25492; ({ const Value t46461 = ({ const Value t46459 = land2_25469; ({ const Value t46460[] = {add(n3_25456, Value(1.0)), get(K_25455, NM(202), SITE(29595)), Value((num(X2_25495) / dx2_25473))}; invoke(t46459, NM(1414), SITE(29596), t46460, uint32_t(3)); }); }); put(H22_25481, Value(t46462), t46461); t46461; }); });
if ((!truthy(i_25492) || (Jmod(num(add(i0_25458, Value(i_25492))), 6.0) == 0.0))) {
(void)(here3_25483 = less(({ const Value t46463 = world_25468; ({ const Value t46464[] = {Value(((std::floor((num(add(i0_25458, Value(i_25492))) / 6.0)) * 6.0) * num(dx_25461))), Value(function(w2874, "", 1, {}, 2))}; invoke(t46463, NM(329), SITE(29597), t46464, uint32_t(2)); }); }), Value(0.6), 1));
}
(void)({ double t46469 = i_25492; ({ const Value t46468 = ((here3_25483 && ({ Value t46467 = element(H1_25480, i_25492); less(t46467, add(element(H22_25481, i_25492), Value(1.0)), 1); })) ? add(({ const Value t46465[] = {sd_25476, Value(1950.0), Value(({ double t46466 = (X_25493 / num(add(Value(700.0), z_25457))); (t46466 + (num(n3_25456) * 1.7)); }))}; call(G.noise_261, undefined, t46465, uint32_t(3)); }), Value((tea2_25474 ? 0.62 : 0.34))) : Value((-1.0))); put(ok2_25482, Value(t46469), t46468); t46468; }); });
}
} }
double top3_25484 = (-1000000000.0); double low9_25485 = 1000000000.0;
{ double i_25497 = 0.0;
for (; less(Value(i_25497), N8_25459, 0); (i_25497 = (i_25497 + 1.0))) {
if (less(element(ok2_25482, i_25497), Value(0.0), 1)) {
{
(void)(top3_25484 = ({ double t46471 = top3_25484; Jmax(t46471, num(element(H1_25480, i_25497))); }));
(void)(low9_25485 = ({ double t46472 = low9_25485; Jmin(t46472, num(element(H22_25481, i_25497))); }));
}
}
} }
if (({ double t46473 = top3_25484; (t46473 < low9_25485); })) {
return undefined;
}
double j0_25486 = std::ceil((low9_25485 / h0_25475)); double j1_25487 = Jmin(std::floor((top3_25484 / h0_25475)), (j0_25486 + 90.0));
{ Box* j_25501 = box(Value(j0_25486));
for (bool t46474 = false;; t46474 = true) { if (t46474) { j_25501 = box(j_25501->v); (j_25501->v = Value((num(j_25501->v) + 1.0)));
 } if (!less(j_25501->v, Value(j1_25487), 2)) break;
{
Box* run9_25502 = box(Value(array())); double gap3_25503 = 0.0; Value full_25504 = Value(1.0); double was_25505 = 0.0;
double thin2_25506 = (truthy(Jmod(num(j_25501->v), 3.0)) ? (2.0 + (2.6 * num(({ const Value t46475[] = {sd_25476, Value(1957.0), j_25501->v}; call(G.hash_260, undefined, t46475, uint32_t(3)); })))) : (1.5 + (0.8 * num(({ const Value t46476[] = {sd_25476, Value(1957.0), j_25501->v}; call(G.hash_260, undefined, t46476, uint32_t(3)); })))));
{ double i_25511 = 0.0;
for (; less(Value(i_25511), N8_25459, 0); (i_25511 = (i_25511 + 1.0))) {
{
if (((less(element(ok2_25482, i_25511), Value(0.0), 0) || ({ double t46478 = (num(add(j_25501->v, Value(1.0))) * h0_25475); less(Value(t46478), element(H22_25481, i_25511), 0); })) || ({ double t46479 = ((num(j_25501->v) - 1.0) * h0_25475); less(Value(t46479), element(H1_25480, i_25511), 1); }))) {
{
if (truthy(lengthOf(run9_25502->v, SITE(29598)))) {
(void)f2876(run9_25502, i0_25458, dx_25461, sd_25476, j_25501, z_25457, d0_25477, tea2_25474, world_25468, G17_25478);
}
continue;
}
}
double wob_25512 = (0.8 * num(({ const Value t46480[] = {sd_25476, Value(1951.0), Value(({ double t46481 = ((num(add(i0_25458, Value(i_25511))) * num(SP_25462)) / 70.0); (t46481 + (num(j_25501->v) * 0.35)); }))}; call(G.noise_261, undefined, t46480, uint32_t(3)); }))); double v_25513 = (({ Value t46486 = element(ok2_25482, i_25511); less(t46486, Value(({ double t46485 = (0.3 * num(({ const Value t46482[] = {sd_25476, Value(1955.0), j_25501->v}; call(G.hash_260, undefined, t46482, uint32_t(3)); }))); (t46485 + (0.1 * num(({ const Value t46483[] = {sd_25476, Value(1956.0), ({ double t46484 = (num(add(i0_25458, Value(i_25511))) / 9.0); add(Value(t46484), j_25501->v); })}; call(G.noise_261, undefined, t46483, uint32_t(3)); })))); })), 1); }) ? (num(add(j_25501->v, Value((wob_25512 * 0.55)))) * h0_25475) : NAN);
if (!(less(Value(v_25513), element(H22_25481, i_25511), 1) && less(Value(v_25513), element(H1_25480, i_25511), 0))) {
{
(void)f2876(run9_25502, i0_25458, dx_25461, sd_25476, j_25501, z_25457, d0_25477, tea2_25474, world_25468, G17_25478);
continue;
}
}
double u_25514 = ({ double t46488 = (v_25513 - num(element(H22_25481, i_25511))); (t46488 / ({ Value t46487 = element(H1_25480, i_25511); (num(t46487) - num(element(H22_25481, i_25511))); })); }); Value y2_25515 = ({ const Value t46489[] = {element(H22_25481, i_25511), z2_25472}; call(PY_25470, undefined, t46489, uint32_t(2)); });
if (less(y2_25515, add(element(Y_25463, i_25511), Value(2.0)), 0)) {
{
(void)f2876(run9_25502, i0_25458, dx_25461, sd_25476, j_25501, z_25457, d0_25477, tea2_25474, world_25468, G17_25478);
continue;
}
}
(void)(gap3_25503 = ({ double t46491 = ((num(y2_25515) - num(element(Y_25463, i_25511))) * h0_25475); (t46491 / ({ Value t46490 = element(H1_25480, i_25511); (num(t46490) - num(element(H22_25481, i_25511))); })); }));
if ((gap3_25503 < thin2_25506)) {
{
(void)f2876(run9_25502, i0_25458, dx_25461, sd_25476, j_25501, z_25457, d0_25477, tea2_25474, world_25468, G17_25478);
continue;
}
}
(void)(gap3_25503 = Jmin(gap3_25503, 11.0));
(void)(full_25504 = ({ const Value t46492[] = {Value(({ double t46494 = ((gap3_25503 - thin2_25506) / 1.4); double t46495 = ((v_25513 - num(element(H22_25481, i_25511))) / (0.3 * h0_25475)); double t46496 = (((num(y2_25515) - num(element(Y_25463, i_25511))) - 2.0) / 2.0); Jmin(Jmin(Jmin(t46494, t46495), t46496), (({ Value t46493 = element(H1_25480, i_25511); (num(t46493) - num(element(H22_25481, i_25511))); }) - 1.0)); }))}; call(G.clamp4_256, undefined, t46492, uint32_t(1)); }));
{
double cell3_25516 = std::floor(({ double t46497 = (num(add(i0_25458, Value(i_25511))) * num(dx_25461)); (t46497 / ((num(z_25457) * 0.8) + 90.0)); }));
if (truthy(({ const Value t46498 = lengthOf(run9_25502->v, SITE(29599)); !truthy(t46498) ? t46498 : Value(!(cell3_25516 == was_25505)); }))) {
{
(void)({ const Value t46499 = run9_25502->v; ({ const Value t46500[] = {listed({add(x02_25460, Value((i_25511 * num(SP_25462)))), ({ const Value t46501[] = {y2_25515, element(Y_25463, i_25511), Value(u_25514)}; call(G.mix3_257, undefined, t46501, uint32_t(3)); }), Value(i_25511), Value(gap3_25503), full_25504})}; invoke(t46499, NM(2), SITE(29600), t46500, uint32_t(1)); }); });
(void)f2876(run9_25502, i0_25458, dx_25461, sd_25476, j_25501, z_25457, d0_25477, tea2_25474, world_25468, G17_25478);
}
}
(void)(was_25505 = cell3_25516);
}
(void)({ const Value t46502 = run9_25502->v; ({ const Value t46503[] = {listed({add(x02_25460, Value((i_25511 * num(SP_25462)))), ({ const Value t46504[] = {y2_25515, element(Y_25463, i_25511), Value(u_25514)}; call(G.mix3_257, undefined, t46504, uint32_t(3)); }), Value(i_25511), Value(gap3_25503), full_25504})}; invoke(t46502, NM(2), SITE(29601), t46503, uint32_t(1)); }); });
if (({ Value t46506 = ({ const Value t46505[] = {sd_25476, Value(1954.0), add(i0_25458, Value(i_25511)), j_25501->v}; call(G.hash_260, undefined, t46505, uint32_t(4)); }); less(t46506, Value((num(SP_25462) * 0.0022)), 0); })) {
(void)f2876(run9_25502, i0_25458, dx_25461, sd_25476, j_25501, z_25457, d0_25477, tea2_25474, world_25468, G17_25478);
}
}
} }
(void)f2876(run9_25502, i0_25458, dx_25461, sd_25476, j_25501, z_25457, d0_25477, tea2_25474, world_25468, G17_25478);
}
} }

for (Walk t46507(G17_25478); t46507.next();) { const Value t46508 = listOf(t46507.now()); Value k_25524 = element(t46508, 0.0); Value l_25525 = element(t46508, 1.0);
{
(void)f2877(l_25525, 0.0, 0.5, c2_25464);
bool bushy_25526 = (equal(k_25524, TX(1166)) || equal(k_25524, TX(1495)));
(void)({ const Value t46514 = ({ const Value t46509[] = {({ const Value t46510[] = {z_25457, ({ const Value t46511[] = {({ const Value t46512 = L3_25465; ({ const Value t46513[] = {(bushy_25526 ? listed({Value(61.0), Value(75.0), Value(46.0)}) : listed({Value(92.0), Value(88.0), Value(58.0)}))}; invoke(t46512, NM(297), SITE(29602), t46513, uint32_t(1)); }); }), get(L3_25465, NM(79), SITE(29603)), Value(0.25)}; call(mixc17_25467, undefined, t46511, uint32_t(3)); })}; call(tone3_25471, undefined, t46510, uint32_t(2)); }), Value(0.85)}; call(css12_25466, undefined, t46509, uint32_t(2)); }); set(c2_25464, NM(27), t46514, SITE(29604)); t46514; });
(void)({ const Value t46515 = c2_25464; invoke(t46515, NM(182), SITE(29605), nullptr, uint32_t(0)); });
(void)f2877(l_25525, (bushy_25526 ? 0.62 : 0.42), (bushy_25526 ? (-0.12) : 0.06), c2_25464);
(void)({ const Value t46521 = ((equal(k_25524, TX(66)) || equal(k_25524, TX(37))) ? ({ const Value t46516[] = {K_25455}; call(G.sheen_2546, undefined, t46516, uint32_t(1)); }) : ({ const Value t46517[] = {({ const Value t46518[] = {z_25457, ({ const Value t46519 = L3_25465; ({ const Value t46520[] = {(equal(k_25524, TX(1166)) ? listed({Value(107.0), Value(129.0), Value(76.0)}) : (equal(k_25524, TX(1495)) ? listed({Value(134.0), Value(159.0), Value(94.0)}) : (equal(k_25524, TX(44)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_25524, TX(2064)) ? listed({Value(204.0), Value(170.0), Value(78.0)}) : listed({Value(145.0), Value(144.0), Value(98.0)})))))}; invoke(t46519, NM(297), SITE(29606), t46520, uint32_t(1)); }); })}; call(tone3_25471, undefined, t46518, uint32_t(2)); })}; call(css12_25466, undefined, t46517, uint32_t(1)); })); set(c2_25464, NM(27), t46521, SITE(29607)); t46521; });
(void)({ const Value t46522 = c2_25464; invoke(t46522, NM(182), SITE(29608), nullptr, uint32_t(0)); });
if (equal(k_25524, TX(37))) {
{
(void)({ const Value t46527 = ({ const Value t46523[] = {({ const Value t46524[] = {z_25457, ({ const Value t46525 = L3_25465; ({ const Value t46526[] = {listed({Value(126.0), Value(149.0), Value(88.0)})}; invoke(t46525, NM(297), SITE(29609), t46526, uint32_t(1)); }); })}; call(tone3_25471, undefined, t46524, uint32_t(2)); }), Value(0.4)}; call(css12_25466, undefined, t46523, uint32_t(2)); }); set(c2_25464, NM(27), t46527, SITE(29610)); t46527; });
(void)({ const Value t46528 = c2_25464; invoke(t46528, NM(182), SITE(29611), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t46529 = c2_25464; invoke(t46529, NM(180), SITE(29612), nullptr, uint32_t(0)); });
for (Walk t46530(({ const Value t46531 = G17_25478; invoke(t46531, NM(1333), SITE(29613), nullptr, uint32_t(0)); })); t46530.next();) { Value l_25527 = t46530.now();
for (Walk t46532(l_25527); t46532.next();) { Value q2_25528 = t46532.now();
(void)({ const Value t46533 = q2_25528; ({ const Value t46534[] = {Value(function(w2879, "", 2, {c2_25464}, 2))}; invoke(t46533, NM(21), SITE(29614), t46534, uint32_t(1)); }); });
}
}
(void)({ const Value t46539 = ({ const Value t46535[] = {({ const Value t46536[] = {get(K_25455, NM(49), SITE(29615)), get(L3_25465, NM(303), SITE(29616)), Value((num(({ const Value t46537 = K_25455; ({ const Value t46538[] = {z_25457}; invoke(t46537, NM(319), SITE(29617), t46538, uint32_t(1)); }); })) * 0.8))}; call(mixc17_25467, undefined, t46536, uint32_t(3)); }), Value(0.3)}; call(css12_25466, undefined, t46535, uint32_t(2)); }); set(c2_25464, NM(179), t46539, SITE(29618)); t46539; });
(void)({ const double t46540 = 0.7; set(c2_25464, NM(183), Value(t46540), SITE(29619)); t46540; });
(void)({ const Value t46541 = c2_25464; invoke(t46541, NM(184), SITE(29620), nullptr, uint32_t(0)); });
return undefined;
}
// function 77239
Value w2889(const Call& c) { (void)c;   const double m3_25589 = num(c.fn->held_()[0]);  Value q2_25615 = c[0]; 
return Value(({ Value t46859 = element(q2_25615, 1.0); (num(t46859) - (num(element(q2_25615, 2.0)) * m3_25589)); }));
}
// garage3 87834
Value f3115(double h4_27726, Value q2_27727, Value P15_27714, double w_27723, Value mat5_27716, Value K_27713, Value L3_27720, Value i_27717) { Globals& G = *now_; 
(void)({ const Value t51330 = P15_27714; ({ const Value t51331[] = {Value(0.0), Value(0.0), Value(w_27723), Value(h4_27726), ({ const Value t51332[] = {q2_27727}; call(mat5_27716, undefined, t51332, uint32_t(1)); })}; invoke(t51330, NM(113), SITE(32280), t51331, uint32_t(5)); }); });
{ double y_27728 = 4.2;
for (; (y_27728 < (h4_27726 - 1.0)); (void)(y_27728 = (y_27728 + 2.9))) {
(void)({ const Value t51334 = P15_27714; ({ const Value t51335[] = {Value(0.5), Value(y_27728), Value((w_27723 - 1.0)), Value(1.3), ({ const Value t51336 = K_27713; ({ const Value t51337[] = {({ const Value t51338 = K_27713; ({ const Value t51339[] = {({ const Value t51340 = L3_27720; ({ const Value t51341[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t51340, NM(297), SITE(32281), t51341, uint32_t(1)); }); }), listed({Value(216.0), Value(226.0), Value(236.0)}), Value((0.35 * num(get(L3_27720, NM(224), SITE(32282)))))}; invoke(t51338, NM(264), SITE(32283), t51339, uint32_t(3)); }); })}; invoke(t51336, NM(263), SITE(32284), t51337, uint32_t(1)); }); }), Value(false)}; invoke(t51334, NM(113), SITE(32285), t51335, uint32_t(6)); }); });
} }
(void)({ const Value t51342 = P15_27714; ({ const Value t51343[] = {Value(1.0), Value(0.1), Value((w_27723 - 2.0)), Value(3.0), ({ const Value t51344[] = {K_27713, Value(0.3)}; call(G.glass_2830, undefined, t51344, uint32_t(2)); })}; invoke(t51342, NM(113), SITE(32286), t51343, uint32_t(5)); }); });
(void)({ double t51347 = (num(i_27717) * 3.0); f282(K_27713, P15_27714, Value(1.0), 0.1, (w_27723 - 2.0), 3.0, Value(t51347), ({ const Value t51345 = L3_27720; ({ const Value t51346[] = {Value(0.3), Value(0.7)}; invoke(t51345, NM(299), SITE(32287), t51346, uint32_t(2)); }); })); });
(void)({ const Value t51348 = P15_27714; ({ const Value t51349[] = {Value((w_27723 * 0.4)), Value(0.0), Value((w_27723 * 0.2)), Value(3.6), ({ const Value t51350[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(mat5_27716, undefined, t51350, uint32_t(1)); })}; invoke(t51348, NM(113), SITE(32288), t51349, uint32_t(5)); }); });
return undefined;
}
// band7 88052
Value f3131(double h0_27888, double h1_27889, Value q2_27890, Value st4_27891, Value c2_27882, Value go4_27881, Value PX_27864, double z_27872, double m3_27873, Value K_27862, Value PY_27865, Value world_27871) { 
(void)({ const Value t51705 = c2_27882; invoke(t51705, NM(180), SITE(32420), nullptr, uint32_t(0)); });
(void)({ const Value t51706 = go4_27881; ({ const Value t51707[] = {Value(function(w3132, "", 2, {c2_27882, PX_27864, Value(z_27872), Value(h1_27889), Value(m3_27873), PY_27865, world_27871}, 2))}; invoke(t51706, NM(21), SITE(32421), t51707, uint32_t(1)); }); });
for (Walk t51708(({ const Value t51710 = ({ const Value t51709 = go4_27881; invoke(t51709, NM(232), SITE(32422), nullptr, uint32_t(0)); }); invoke(t51710, NM(222), SITE(32423), nullptr, uint32_t(0)); })); t51708.next();) { Value X_27894 = t51708.now();
(void)({ const Value t51711 = c2_27882; ({ const Value t51712[] = {({ const Value t51713[] = {X_27894, Value(z_27872)}; call(PX_27864, undefined, t51713, uint32_t(2)); }), Value((num(f3130(X_27894, PY_27865, world_27871, z_27872)) - (h0_27888 * m3_27873)))}; invoke(t51711, NM(186), SITE(32424), t51712, uint32_t(2)); }); });
}
(void)({ const Value t51714 = c2_27882; invoke(t51714, NM(185), SITE(32425), nullptr, uint32_t(0)); });
(void)({ const Value t51715 = q2_27890; set(c2_27882, NM(27), t51715, SITE(32426)); t51715; });
(void)({ const Value t51716 = c2_27882; invoke(t51716, NM(182), SITE(32427), nullptr, uint32_t(0)); });
if (truthy(st4_27891)) {
{
(void)({ const Value t51719 = ({ const Value t51717 = K_27862; ({ const Value t51718[] = {get(K_27862, NM(49), SITE(32428)), Value(0.7)}; invoke(t51717, NM(263), SITE(32429), t51718, uint32_t(2)); }); }); set(c2_27882, NM(179), t51719, SITE(32430)); t51719; });
(void)({ const Value t51720 = c2_27882; invoke(t51720, NM(184), SITE(32431), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 92608
Value w3189(const Call& c) { (void)c;     Value v2_28343 = c[0]; 
return Value((num(v2_28343) * 0.7));
}
// frame 92769
Value f3206(Value K_28443, Value Q6_28444, Value z_28445, Value col_28446, Value lit7_28447) { Globals& G = *now_; 
if (truthy(get(K_28443, NM(1632), SITE(33326)))) {
return undefined;
}
const Value t53011 = K_28443; needObject(t53011); Value c2_28448 = get(t53011, NM(160), SITE(33327)); Value f3_28449 = get(t53011, NM(202), SITE(33328)); Value dz_28450 = get(t53011, NM(314), SITE(33329)); Value PX_28451 = get(t53011, NM(323), SITE(33330)); Value PY_28452 = get(t53011, NM(324), SITE(33331)); Value box10_28453 = get(t53011, NM(113), SITE(33332)); Value right_28454 = get(t53011, NM(327), SITE(33333)); double dx_28455 = ((7.0 * num(z_28445)) / num(f3_28449)); double i0_28456 = (std::floor((num(element(({ const Value t53012[] = {K_28443, z_28445}; call(G.span3_3019, undefined, t53012, uint32_t(2)); }), 0.0)) / dx_28455)) - 1.0); double n3_28457 = (std::ceil(({ double t53014 = (num(right_28454) - num(get(box10_28453, NM(7), SITE(33334)))); (t53014 / ({ double t53013 = (7.0 * num(z_28445)); (t53013 / num(add(z_28445, dz_28450))); })); })) + 3.0); double top3_28458 = (num(get(box10_28453, NM(8), SITE(33335))) - 6.0); Value ys_28459 = Value(array());
bool any2_28460 = false;
{ double i_28465 = 0.0;
for (; (i_28465 < n3_28457); (i_28465 = (i_28465 + 1.0))) {
{
double X_28466 = ((i0_28456 + i_28465) * dx_28455); Value y_28467 = ({ const Value t53016[] = {({ Value t53021 = ({ const Value t53017 = Q6_28444; ({ const Value t53018[] = {Value(X_28466)}; invoke(t53017, NM(392), SITE(33336), t53018, uint32_t(1)); }); }); add(t53021, ({ const Value t53019 = Q6_28444; ({ const Value t53020[] = {Value(X_28466), z_28445}; invoke(t53019, NM(279), SITE(33337), t53020, uint32_t(2)); }); })); }), z_28445}; call(PY_28452, undefined, t53016, uint32_t(2)); });
(void)({ const Value t53022 = ys_28459; ({ const Value t53023[] = {Value(Jmax(top3_28458, num(y_28467)))}; invoke(t53022, NM(2), SITE(33338), t53023, uint32_t(1)); }); });
if (less(y_28467, Value(top3_28458), 1)) {
(void)(any2_28460 = true);
}
}
} }
if (!any2_28460) {
return undefined;
}
Value bottom2_28462 = add(get(K_28443, NM(321), SITE(33339)), Value(4.0));

(void)({ const Value t53024 = c2_28448; invoke(t53024, NM(180), SITE(33340), nullptr, uint32_t(0)); });
(void)f3208(0.0, n3_28457, i0_28456, dx_28455, ys_28459, c2_28448, top3_28458, Q6_28444, z_28445, bottom2_28462, PX_28451);
(void)({ const Value t53025 = c2_28448; ({ const Value t53026[] = {f3207((n3_28457 - 1.0), PX_28451, i0_28456, dx_28455, z_28445), Value((top3_28458 - 9.0))}; invoke(t53025, NM(186), SITE(33341), t53026, uint32_t(2)); }); });
(void)({ const Value t53027 = c2_28448; ({ const Value t53028[] = {f3207(0.0, PX_28451, i0_28456, dx_28455, z_28445), Value((top3_28458 - 9.0))}; invoke(t53027, NM(186), SITE(33342), t53028, uint32_t(2)); }); });
(void)({ const Value t53029 = c2_28448; invoke(t53029, NM(185), SITE(33343), nullptr, uint32_t(0)); });
(void)({ const Value t53032 = ({ const Value t53030 = K_28443; ({ const Value t53031[] = {lit7_28447}; invoke(t53030, NM(263), SITE(33344), t53031, uint32_t(1)); }); }); set(c2_28448, NM(27), t53032, SITE(33345)); t53032; });
(void)({ const Value t53033 = c2_28448; invoke(t53033, NM(182), SITE(33346), nullptr, uint32_t(0)); });
double d_28464 = (3.0 + (900.0 / num(add(z_28445, Value(60.0)))));
(void)({ const Value t53034 = c2_28448; invoke(t53034, NM(180), SITE(33347), nullptr, uint32_t(0)); });
(void)f3208(d_28464, n3_28457, i0_28456, dx_28455, ys_28459, c2_28448, top3_28458, Q6_28444, z_28445, bottom2_28462, PX_28451);
(void)({ const Value t53035 = c2_28448; ({ const Value t53036[] = {f3207((n3_28457 - 1.0), PX_28451, i0_28456, dx_28455, z_28445), Value((top3_28458 - 9.0))}; invoke(t53035, NM(186), SITE(33348), t53036, uint32_t(2)); }); });
(void)({ const Value t53037 = c2_28448; ({ const Value t53038[] = {f3207(0.0, PX_28451, i0_28456, dx_28455, z_28445), Value((top3_28458 - 9.0))}; invoke(t53037, NM(186), SITE(33349), t53038, uint32_t(2)); }); });
(void)({ const Value t53039 = c2_28448; invoke(t53039, NM(185), SITE(33350), nullptr, uint32_t(0)); });
(void)({ const Value t53042 = ({ const Value t53040 = K_28443; ({ const Value t53041[] = {col_28446}; invoke(t53040, NM(263), SITE(33351), t53041, uint32_t(1)); }); }); set(c2_28448, NM(27), t53042, SITE(33352)); t53042; });
(void)({ const Value t53043 = c2_28448; invoke(t53043, NM(182), SITE(33353), nullptr, uint32_t(0)); });
(void)({ const Value t53044 = c2_28448; invoke(t53044, NM(180), SITE(33354), nullptr, uint32_t(0)); });
(void)f3208((d_28464 * 2.6), n3_28457, i0_28456, dx_28455, ys_28459, c2_28448, top3_28458, Q6_28444, z_28445, bottom2_28462, PX_28451);
(void)({ const Value t53045 = c2_28448; ({ const Value t53046[] = {f3207((n3_28457 - 1.0), PX_28451, i0_28456, dx_28455, z_28445), Value((top3_28458 - 9.0))}; invoke(t53045, NM(186), SITE(33355), t53046, uint32_t(2)); }); });
(void)({ const Value t53047 = c2_28448; ({ const Value t53048[] = {f3207(0.0, PX_28451, i0_28456, dx_28455, z_28445), Value((top3_28458 - 9.0))}; invoke(t53047, NM(186), SITE(33356), t53048, uint32_t(2)); }); });
(void)({ const Value t53049 = c2_28448; invoke(t53049, NM(185), SITE(33357), nullptr, uint32_t(0)); });
(void)({ const Value t53054 = ({ const Value t53050 = K_28443; ({ const Value t53051[] = {({ const Value t53052 = K_28443; ({ const Value t53053[] = {col_28446, G.BLACK16_3017, Value(0.22)}; invoke(t53052, NM(264), SITE(33358), t53053, uint32_t(3)); }); })}; invoke(t53050, NM(263), SITE(33359), t53051, uint32_t(1)); }); }); set(c2_28448, NM(27), t53054, SITE(33360)); t53054; });
(void)({ const Value t53055 = c2_28448; invoke(t53055, NM(182), SITE(33361), nullptr, uint32_t(0)); });
(void)({ const Value t53056 = c2_28448; invoke(t53056, NM(180), SITE(33362), nullptr, uint32_t(0)); });
(void)f3208(0.0, n3_28457, i0_28456, dx_28455, ys_28459, c2_28448, top3_28458, Q6_28444, z_28445, bottom2_28462, PX_28451);
(void)({ const Value t53061 = ({ const Value t53057 = K_28443; ({ const Value t53058[] = {({ const Value t53059 = K_28443; ({ const Value t53060[] = {lit7_28447, G.WHITE19_3016, Value(0.3)}; invoke(t53059, NM(264), SITE(33363), t53060, uint32_t(3)); }); }), Value(0.5)}; invoke(t53057, NM(263), SITE(33364), t53058, uint32_t(2)); }); }); set(c2_28448, NM(179), t53061, SITE(33365)); t53061; });
(void)({ const double t53062 = 0.9; set(c2_28448, NM(183), Value(t53062), SITE(33366)); t53062; });
(void)({ const Value t53063 = c2_28448; invoke(t53063, NM(184), SITE(33367), nullptr, uint32_t(0)); });
return undefined;
}
// table8 93310
Value f3270(Value K_28813, Value Q6_28814, double X_28815, double z_28816, bool taken_28817) { Globals& G = *now_; 
if (truthy(get(K_28813, NM(1632), SITE(33878)))) {
return undefined;
}
double m3_28818 = ({ Value t53880 = get(K_28813, NM(202), SITE(33879)); (num(t53880) / num(add(Value(z_28816), get(K_28813, NM(314), SITE(33880))))); }); Value P15_28819 = ({ const Value t53881[] = {K_28813, ({ const Value t53882 = K_28813; ({ const Value t53883[] = {Value(X_28815), Value(z_28816)}; invoke(t53882, NM(323), SITE(33881), t53883, uint32_t(2)); }); }), ({ const Value t53884 = K_28813; ({ const Value t53885[] = {add(({ const Value t53886 = Q6_28814; ({ const Value t53887[] = {Value(X_28815)}; invoke(t53886, NM(392), SITE(33882), t53887, uint32_t(1)); }); }), Value(0.3)), Value(z_28816)}; invoke(t53884, NM(324), SITE(33883), t53885, uint32_t(2)); }); }), Value(m3_28818), ({ const Value t53888 = K_28813; ({ const Value t53889[] = {get(K_28813, NM(49), SITE(33884)), Value(0.6)}; invoke(t53888, NM(263), SITE(33885), t53889, uint32_t(2)); }); })}; call(G.pen5_2513, undefined, t53881, uint32_t(5)); });
(void)({ const double t53890 = 0.8; set(get(K_28813, NM(160), SITE(33886)), NM(183), Value(t53890), SITE(33887)); t53890; });
for (Walk t53891(listed({Value((-1.0)), Value(1.0)})); t53891.next();) { Value s2_28822 = t53891.now();
(void)({ const Value t53892 = P15_28819; ({ const Value t53893[] = {listed({listed({listed({Value((num(s2_28822) * 0.75)), Value(0.0)}), listed({Value((num(s2_28822) * 0.75)), Value(0.46)}), listed({Value((num(s2_28822) * 1.02)), Value(0.46)}), listed({Value((num(s2_28822) * 1.06)), Value(0.95)})})}), f3271(listed({Value(170.0), Value(150.0), Value(120.0)}), K_28813), Value(Jmax(1.0, (0.06 * m3_28818)))}; invoke(t53892, NM(276), SITE(33888), t53893, uint32_t(3)); }); });
}
if (taken_28817) {
{
double id_28823 = std::floor((num(({ const Value t53894[] = {Value(double(i32((X_28815 * 10.0)) | i32(0.0))), Value(5.0)}; call(G.hash_260, undefined, t53894, uint32_t(2)); })) * 1000000.0));
(void)f3219(K_28813, Value((X_28815 - 0.8)), Value(z_28816), ({ Obj* t53895 = object(5); copyInto(t53895, f3216(Value(id_28823))); t53895->put(NM(144), element(listed({TX(1341), TX(1342), TX(1497)}), Jmod(id_28823, 3.0))); t53895->put(NM(145), Value(1.0)); t53895->put(NM(167), Value(0.0)); t53895->put(NM(50), Value(id_28823)); Value{t53895}; }), -0.0);
if (truthy(Jmod(id_28823, 4.0))) {
(void)f3219(K_28813, Value((X_28815 + 0.8)), Value(z_28816), ({ Obj* t53896 = object(5); copyInto(t53896, f3216(Value((id_28823 + 3.0)))); t53896->put(NM(144), element(listed({TX(1342), TX(1341)}), Jmod(id_28823, 2.0))); t53896->put(NM(145), Value((-1.0))); t53896->put(NM(167), Value(0.0)); t53896->put(NM(50), Value((id_28823 + 2.0))); Value{t53896}; }), 0.0);
}
}
}
(void)({ const Value t53897 = P15_28819; ({ const Value t53898[] = {Value((-0.42)), Value(0.7), Value(0.84), Value(0.06), f3271(listed({Value(206.0), Value(196.0), Value(176.0)}), K_28813), Value(true)}; invoke(t53897, NM(113), SITE(33889), t53898, uint32_t(6)); }); });
(void)({ const Value t53899 = P15_28819; ({ const Value t53900[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.7)})})}), f3271(listed({Value(120.0), Value(126.0), Value(130.0)}), K_28813), Value(Jmax(1.0, (0.07 * m3_28818)))}; invoke(t53899, NM(276), SITE(33890), t53900, uint32_t(3)); }); });
return undefined;
}
// function 93389
Value w3279(const Call& c) { (void)c;   const Value U2_28859 = c.fn->held_()[0]; const Value out10_28861 = c.fn->held_()[1]; const Value K_28857 = c.fn->held_()[2]; const Value Q6_28858 = c.fn->held_()[3];  Value i_28862 = c[0]; Value r_28863 = c[1]; 
double X_28864 = (num(add(i_28862, Value(0.5))) * 26.0);
if (!truthy(({ const Value t54013 = U2_28859; ({ const Value t54014[] = {Value(X_28864), Value(56.0), Value(16.0)}; invoke(t54013, NM(709), SITE(33952), t54014, uint32_t(3)); }); }))) {
return undefined;
}
if (less(({ const Value t54015[] = {Value(0.0)}; call(r_28863, undefined, t54015, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t54016 = out10_28861; ({ const Value t54017[] = {listed({Value(56.0), Value(function(w3280, "", 0, {U2_28859, Value(X_28864), r_28863}, 2))})}; invoke(t54016, NM(2), SITE(33953), t54017, uint32_t(1)); }); });
} else {
if (less(({ const Value t54018[] = {Value(0.0)}; call(r_28863, undefined, t54018, uint32_t(1)); }), Value(0.55), 1)) {
(void)({ const Value t54019 = out10_28861; ({ const Value t54020[] = {listed({Value(55.0), Value(function(w3281, "", 0, {r_28863, K_28857, Q6_28858, U2_28859, Value(X_28864), i_28862}, 2))})}; invoke(t54019, NM(2), SITE(33954), t54020, uint32_t(1)); }); });
} else {
(void)({ const Value t54021 = out10_28861; ({ const Value t54022[] = {listed({Value(55.0), Value(function(w3282, "", 0, {K_28857, Q6_28858, U2_28859, Value(X_28864), i_28862}, 2))})}; invoke(t54021, NM(2), SITE(33955), t54022, uint32_t(1)); }); });
}
}
return undefined;
}
// function 95450
Value w3450(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_30133 = c.fn->held_()[0]; Box* i_30135 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_30141 = c.fn->held_()[2];  Value c2_30145 = c[0]; 
return ({ Value t56947 = ({ const Value t56946[] = {c2_30145, null}; call(G.FAKE_3115, undefined, t56946, uint32_t(2)); }); Value t56948 = made(SHAPE(540), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}), Value(array())}); Value t56949 = i_30135->v; f3417(t56947, q2_30133, t56948, t56949, k_30141, Value(0.0), Value(0.0), Value(0.0), 20.0, Value(1.0), G.WHITE20_3089); });
}
// function 95468
Value w3452(const Call& c) { (void)c;     Value v_30152 = c[0]; 
return Value((num(v_30152) * 0.8));
}
// seen2 98697
Value f3571(double a2_31062, double b_31063, Value K_31045, double L0_31052, double nb_31053, Value hide_31054) { Globals& G = *now_; 
if (truthy(get(K_31045, NM(415), SITE(36923)))) {
return Value(100000.0);
}
Value t_31064 = Value((-100000.0));
{ Value q2_31065 = ({ const Value t58868[] = {Value(std::floor(((a2_31062 - L0_31052) / G.BIN2_3315))), Value(0.0), Value((nb_31053 - 1.0))}; call(G.clamp4_256, undefined, t58868, uint32_t(3)); });
for (; ({ Value t58870 = q2_31065; less(t58870, ({ const Value t58869[] = {Value(std::floor(((b_31063 - L0_31052) / G.BIN2_3315))), Value(0.0), Value((nb_31053 - 1.0))}; call(G.clamp4_256, undefined, t58869, uint32_t(3)); }), 2); }); (q2_31065 = Value((num(q2_31065) + 1.0)))) {
if (({ Value t58871 = element(hide_31054, q2_31065); less(t58871, t_31064, 1); })) {
(void)(t_31064 = element(hide_31054, q2_31065));
}
} }
return t_31064;
}
// function 99137
Value w3624(const Call& c) { (void)c;   const Value a2_31446 = c.fn->held_()[0]; const Value w_31447 = c.fn->held_()[1];  Value __31458 = c[0]; Value e_31459 = c[1]; Value l_31460 = c[2]; 
Value x_31461 = ({ Value t59824 = add(a2_31446, Value(0.8)); add(t59824, Value(({ double t59823 = ((num(w_31447) - 1.6) * num(e_31459)); (t59823 / Jmax(3.0, (double(i32((num(w_31447) * 1.6)) | i32(0.0)) - 1.0))); }))); });
return listed({listed({x_31461, Value(4.0)}), listed({x_31461, Value(5.2)})});
}
// hh 99332
double f3641(Value X_31583, double H6_31548, Value a0_31571, Value b0_31572) { Globals& G = *now_; 
return (H6_31548 * num(({ const Value t60243[] = {Value(({ double t60244 = (num(X_31583) - num(a0_31571)); Jmin(t60244, (num(b0_31572) - num(X_31583))); })), Value(0.0), Value(190.0)}; call(G.ease_259, undefined, t60243, uint32_t(3)); })));
}
// function 99925
Value w3703(const Call& c) { (void)c;   const double a2_31963 = num(c.fn->held_()[0]); const double w_31964 = num(c.fn->held_()[1]); const double y12_31972 = num(c.fn->held_()[2]);  Value __31983 = c[0]; Value e_31984 = c[1]; 
return listed({listed({Value((a2_31963 + (w_31964 * (0.1 + (0.1 * num(e_31984)))))), Value((y12_31972 + 0.8))}), listed({Value((a2_31963 + (w_31964 * (0.1 + (0.1 * num(e_31984)))))), Value((y12_31972 + 1.15))})});
}
// function 100011
Value w3713(const Call& c) { (void)c;     Value K2_32044 = c[0]; Value P15_32045 = c[1]; Value r_32046 = c[2]; Value i_32047 = c[3]; Value G17_32048 = c[4]; Value X_32049 = c[5]; 
double n3_32050 = std::fabs(num(i_32047));
if (less(({ const Value t61327[] = {Value(1.0)}; call(r_32046, undefined, t61327, uint32_t(1)); }), Value(0.14), 0)) {
{
(void)f3714(K2_32044, P15_32045, (num(G17_32048) / 2.0), 10.0, Value(n3_32050));
}
} else {
if (less(({ const Value t61328[] = {Value(1.0)}; call(r_32046, undefined, t61328, uint32_t(1)); }), Value(0.36), 0)) {
{
(void)f3705(K2_32044, P15_32045, 0.2, (num(G17_32048) * 0.48), (n3_32050 * 2.0), X_32049);
(void)({ double t61329 = (num(G17_32048) * 0.52); f3705(K2_32044, P15_32045, t61329, (num(G17_32048) * 0.46), ((n3_32050 * 2.0) + 1.0), X_32049); });
}
} else {
(void)f3707(K2_32044, P15_32045, 0.3, (num(G17_32048) - 0.8), n3_32050, X_32049);
}
}
return undefined;
}
// function 101755
Value w3774(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_32583 = c.fn->held_()[0]; const Value b_32584 = c.fn->held_()[1]; const Value world_32576 = c.fn->held_()[2];  Value X_32585 = c[0]; 
return Value(((less(X_32585, a2_32583, 1) && less(X_32585, b_32584, 0)) && less(({ const Value t63044[] = {get(world_32576, NM(137), SITE(38904)), Value(4811.0), Value((num(X_32585) / 260.0))}; call(G.noise_261, undefined, t63044, uint32_t(3)); }), Value((-0.05)), 1)));
}
// rows3 104768
Value f3802(Value sc_32838, Value X_32839, Value z_32840, Value n3_32841, Value side7_32842) { Globals& G = *now_; 
Value w_32843 = get(sc_32838, NM(4), SITE(39168)); Value id_32844 = get(get(w_32843, NM(79), SITE(39169)), NM(50), SITE(39170)); Value sd_32845 = get(w_32843, NM(137), SITE(39171)); double o_32846 = (less(side7_32842, Value(0.0), 1) ? 700000.0 : 0.0); Value Q6_32847 = element(G.Z4_3484, n3_32841);
if ((((!equal(id_32844, TX(146)) && !equal(id_32844, TX(79))) || less(Q6_32847, Value(3600.0), 1)) || less(Q6_32847, Value(68.0), 0))) {
return null;
}
if (equal(id_32844, TX(146))) {
{
if (less(Q6_32847, Value(900.0), 1)) {
return null;
}
Value a2_32851 = ({ const Value t63559 = w_32843; ({ const Value t63560[] = {X_32839, Value(function(w3803, "", 1, {}, 2))}; invoke(t63559, NM(329), SITE(39172), t63560, uint32_t(2)); }); });
if ((less(a2_32851, Value(0.5), 0) || less(({ const Value t63561[] = {({ Value t63564 = ({ const Value t63562[] = {sd_32845, add(Value(3500.0), n3_32841), Value(({ Value t63563 = add(X_32839, Value(o_32846)); (num(t63563) / (90.0 + (num(Q6_32847) * 0.5))); }))}; call(G.noise_261, undefined, t63562, uint32_t(3)); }); add(t63564, Value((num(a2_32851) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_259, undefined, t63561, uint32_t(3)); }), Value(0.5), 0))) {
return null;
}
Value d_32852 = get(sc_32838, NM(359), SITE(39173)); double f3_32853 = ({ Value t63567 = ({ const Value t63565[] = {d_32852, Value(104.0), Value(114.0)}; call(G.ease_259, undefined, t63565, uint32_t(3)); }); (num(t63567) * (1.0 - num(({ const Value t63566[] = {d_32852, Value(124.0), Value(136.0)}; call(G.ease_259, undefined, t63566, uint32_t(3)); })))); });
return made(SHAPE(593), {f982(({ const Value t63568[] = {listed({Value(82.0), Value(112.0), Value(58.0)}), listed({Value(140.0), Value(166.0), Value(88.0)}), Value((0.8 * f3_32853))}; call(G.mixc5_3486, undefined, t63568, uint32_t(3)); }), undefined), Value(1.0), Value(Jmax(1.9, (num(Q6_32847) / 90.0))), add(Value(10.0), n3_32841)});
}
}
if (less(({ const Value t63569 = w_32843; ({ const Value t63570[] = {X_32839, Value(function(w3804, "", 1, {}, 2))}; invoke(t63569, NM(329), SITE(39174), t63570, uint32_t(2)); }); }), Value(0.6), 0)) {
return null;
}
bool tea2_32848 = less(({ const Value t63571 = w_32843; ({ const Value t63572[] = {X_32839, Value(function(w3805, "", 1, {}, 2))}; invoke(t63571, NM(329), SITE(39175), t63572, uint32_t(2)); }); }), Value(0.5), 1);
if (less(add(({ const Value t63573[] = {sd_32845, Value(1950.0), Value(({ double t63575 = ({ Value t63574 = add(X_32839, Value(o_32846)); (num(t63574) / num(add(Value(700.0), Q6_32847))); }); (t63575 + (num(n3_32841) * 1.7)); }))}; call(G.noise_261, undefined, t63573, uint32_t(3)); }), Value((tea2_32848 ? 0.62 : 0.34))), Value(0.0), 0)) {
return null;
}
Value k_32849 = (tea2_32848 ? TX(1166) : element(f2850(get(sc_32838, NM(359), SITE(39176)), Value(1.0)), 0.0)); Value c2_32850 = (equal(k_32849, TX(1166)) ? listed({Value(100.0), Value(122.0), Value(71.0)}) : ((equal(k_32849, TX(66)) || equal(k_32849, TX(37))) ? listed({Value(132.0), Value(142.0), Value(122.0)}) : (equal(k_32849, TX(44)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_32849, TX(2064)) ? listed({Value(196.0), Value(164.0), Value(80.0)}) : listed({Value(145.0), Value(138.0), Value(98.0)})))));
return made(SHAPE(594), {c2_32850, Value(1.0), Value((num(element(G.RISE3_3492, Q6_32847)) * (tea2_32848 ? 0.62 : 1.0))), Value(1.0), add(Value(30.0), n3_32841)});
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
// function 105650
Value w3937(const Call& c) { (void)c;     Value e_33967 = c[0]; 
return get(e_33967, NM(1130), SITE(40291));
}
// function 105740
Value w3969(const Call& c) { (void)c;   const Value o_33975 = c.fn->held_()[0]; const Value F7_33984 = c.fn->held_()[1];  Value e_34042 = c[0]; 
return listed({get(e_34042, NM(139), SITE(40513)), Value(({ Value t65507 = ({ const Value t65505 = o_33975; ({ const Value t65506[] = {e_34042}; invoke(t65505, NM(7), SITE(40514), t65506, uint32_t(1)); }); }); (num(t65507) / num(get(F7_33984, NM(775), SITE(40515)))); }))});
}
// tone3 106135
double f4012(Value e_34259) { 
return (0.9 + (0.2 * Jmod((num(e_34259) * 0.618), 1.0)));
}
// rod 106160
Value f4016(Value L3_34292, Value a2_34293, Value s2_34294, double o_34295, double r0_34296, double y02_34297, double y12_34298, Value c2_34299, double k_34300, Value lid6_34301, double r12_34302) { Globals& G = *now_; if (missing(r12_34302)) r12_34302 = r0_34296; 

{ double e_34307 = 0.0;
for (; (e_34307 < 8.0); (e_34307 = (e_34307 + 1.0))) {
(void)({ const Value t65865 = L3_34292; ({ const Value t65866[] = {f4017(Value((e_34307 + 1.0)), y02_34297, y02_34297, r12_34302, r0_34296, a2_34293, s2_34294, o_34295), f4017(Value(e_34307), y02_34297, y02_34297, r12_34302, r0_34296, a2_34293, s2_34294, o_34295), f4017(Value(e_34307), y12_34298, y02_34297, r12_34302, r0_34296, a2_34293, s2_34294, o_34295), f4017(Value((e_34307 + 1.0)), y12_34298, y02_34297, r12_34302, r0_34296, a2_34293, s2_34294, o_34295), ((k_34300 == G.UNDER2_3570) ? c2_34299 : ({ const Value t65867[] = {c2_34299, ({ Value t65868 = listed({Value(0.8), Value(0.88), Value(0.96), Value(1.0), Value(0.94), Value(0.86), Value(0.78), Value(0.74)}); element(t65868, e_34307); })}; call(G.dim4_3568, undefined, t65867, uint32_t(2)); })), Value(k_34300)}; invoke(t65865, NM(1663), SITE(40832), t65866, uint32_t(6)); }); });
} }
if (truthy(lid6_34301)) {
for (Walk t65869(listed({Value(0.0), Value(2.0), Value(4.0)})); t65869.next();) { Value e_34308 = t65869.now();
(void)({ const Value t65870 = L3_34292; ({ const Value t65871[] = {f4017(Value(7.0), y12_34298, y02_34297, r12_34302, r0_34296, a2_34293, s2_34294, o_34295), f4017(add(e_34308, Value(2.0)), y12_34298, y02_34297, r12_34302, r0_34296, a2_34293, s2_34294, o_34295), f4017(add(e_34308, Value(1.0)), y12_34298, y02_34297, r12_34302, r0_34296, a2_34293, s2_34294, o_34295), f4017(e_34308, y12_34298, y02_34297, r12_34302, r0_34296, a2_34293, s2_34294, o_34295), ((k_34300 == G.UNDER2_3570) ? c2_34299 : ({ const Value t65872[] = {c2_34299, Value(1.05)}; call(G.dim4_3568, undefined, t65872, uint32_t(2)); })), Value(k_34300)}; invoke(t65870, NM(1663), SITE(40833), t65871, uint32_t(6)); }); });
}
}
return undefined;
}
// girth 107245
double f4090(Value p_34881) { 
return (2.75 + ((1.7 * (f4088(p_34881) + 2.95)) * 0.5));
}
// arm3 107545
Value f4121(double s2_35186, double ex_35187, double ey_35188, double hx8_35189, double hy2_35190, double sh3_35155, Value sleeve2_35159, Value worn4_35150, Value top3_35142, Value skin3_35139, Value hand7_35160, double lean5_35157, double hip_35154, Value L3_35147, double n3_35126) { Globals& G = *now_; 
(void)f4117(listed({listed({Value(((s2_35186 * 0.19) + f4120(sh3_35155, lean5_35157, hip_35154))), Value((sh3_35155 - 0.05))}), listed({Value(ex_35187), Value(ey_35188)})}), 0.1, sleeve2_35159, L3_35147);
(void)({ Value t67310 = listed({listed({Value(ex_35187), Value(ey_35188)}), listed({Value(hx8_35189), Value(hy2_35190)})}); f4117(t67310, 0.085, ((((equal(worn4_35150, TX(2467)) || equal(worn4_35150, TX(2468))) || equal(worn4_35150, TX(2465))) || (((less(f4116(6.0, n3_35126), Value(0.5), 3) && !truthy(element(G.LONG6_3664, worn4_35150))) && !equal(worn4_35150, TX(2461))) && !equal(worn4_35150, TX(2457)))) ? top3_35142 : skin3_35139), L3_35147); });
(void)f4118(hx8_35189, hy2_35190, 0.055, 0.055, skin3_35139, L3_35147);
(void)({ const Value t67311 = hand7_35160; ({ const Value t67312[] = {listed({Value(hx8_35189), Value(hy2_35190)})}; invoke(t67311, NM(2), SITE(41551), t67312, uint32_t(1)); }); });
return undefined;
}
// free4 109974
bool f4178(Value s3_35593, Value w_35588) { 
{ double a2_35594 = (-500.0);
for (; (a2_35594 <= 2100.0); (void)(a2_35594 = (a2_35594 + 260.0))) {
{
Value q2_35595 = ({ const Value t67885 = w_35588; ({ const Value t67886[] = {add(s3_35593, Value(a2_35594)), Value(12.0)}; invoke(t67885, NM(54), SITE(41726), t67886, uint32_t(2)); }); });
if (truthy(({ const Value t67887 = get(q2_35595, NM(482), SITE(41727)); truthy(t67887) ? t67887 : get(q2_35595, NM(517), SITE(41728)); }))) {
return false;
}
}
} }
return true;
}
// function 112532
Value w4277(const Call& c) { Globals& G = *now_; (void)c;   const Value x_36417 = c.fn->held_()[0]; const double d_36418 = num(c.fn->held_()[1]);  Value q2_36419 = c[0]; 
return (less(({ const Value t69401[] = {Value((num(element(q2_36419, 0.0)) - num(x_36417)))}; call(G.abs10_3787, undefined, t69401, uint32_t(1)); }), Value(0.03), 0) ? listed({add(element(q2_36419, 0.0), Value(d_36418)), element(q2_36419, 1.0)}) : q2_36419);
}
// function 112809
Value w4317(const Call& c) { (void)c;     Value y_36573 = c[0]; Value i_36574 = c[1]; Value l_36575 = c[2]; 
return Value((!truthy(i_36574) || ((num(y_36573) - num(element(l_36575, (num(i_36574) - 1.0)))) > 0.12)));
}
// function 113003
Value w4366(const Call& c) { Globals& G = *now_; (void)c;   const Value x_36815 = c.fn->held_()[0]; const Value y_36824 = c.fn->held_()[1]; const Value e2_36826 = c.fn->held_()[2];  Value q2_36838 = c[0]; 
return Value(((((less(({ const Value t70086[] = {Value((num(get(q2_36838, NM(7), SITE(43459))) - num(x_36815)))}; call(G.abs10_3787, undefined, t70086, uint32_t(1)); }), Value(1.5), 0) && ({ Value t70087 = get(q2_36838, NM(8), SITE(43460)); less(t70087, add(y_36824, Value(2.6)), 0); })) && ({ Value t70089 = ({ Value t70088 = get(q2_36838, NM(8), SITE(43461)); add(t70088, get(q2_36838, NM(203), SITE(43462))); }); less(t70089, add(y_36824, Value(1.5)), 1); })) && ({ Value t70090 = get(q2_36838, NM(127), SITE(43463)); less(t70090, add(e2_36826, Value(1.7)), 0); })) && ({ Value t70092 = ({ Value t70091 = get(q2_36838, NM(127), SITE(43464)); add(t70091, get(q2_36838, NM(4), SITE(43465))); }); less(t70092, Value((num(e2_36826) - 0.5)), 1); })));
}
// edge5 113019
double f4368(Value x_36860, bool hi_36861, Value t_36852) { Globals& G = *now_; 
double y_36862 = (hi_36861 ? (-1000000000.0) : 1000000000.0);
for (Walk t70093(get(t_36852, NM(254), SITE(43466))); t70093.next();) { Value q2_36863 = t70093.now();
if (less(({ const Value t70094[] = {Value((num(element(q2_36863, 0.0)) - num(x_36860)))}; call(G.abs10_3787, undefined, t70094, uint32_t(1)); }), Value(0.25), 0)) {
(void)(y_36862 = (hi_36861 ? ({ double t70095 = y_36862; Jmax(t70095, num(element(q2_36863, 1.0))); }) : ({ double t70096 = y_36862; Jmin(t70096, num(element(q2_36863, 1.0))); })));
}
}
return y_36862;
}
// function 113383
Value w4415(const Call& c) { (void)c;   Box* phi_37126 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool back5_37151 = truthy(c.fn->held_()[1]);  Value s2_37153 = c[0]; 
return Value(({ double t70607 = ({ double t70604 = ({ double t70603 = std::fabs(num(get(s2_37153, NM(255), SITE(43903)))); Jmax(t70603, std::fabs(num(get(s2_37153, NM(256), SITE(43904))))); }); (t70604 * std::sin(num(phi_37126->v))); }); (t70607 + ({ Value t70606 = (back5_37151 ? ({ Value t70605 = get(s2_37153, NM(127), SITE(43905)); add(t70605, get(s2_37153, NM(1006), SITE(43906))); }) : Value((-num(get(s2_37153, NM(127), SITE(43907)))))); (num(t70606) * std::cos(num(phi_37126->v))); })); }));
}
// build6 113580
Value f4454(Value sc_37376, Value i_37377, Value out10_37378, Value P15_37379) { Globals& G = *now_; 
Value f3_37380 = get(i_37377, NM(409), SITE(44121)); Value c2_37381 = get(i_37377, NM(1730), SITE(44122)); Value t_37382 = get(c2_37381, NM(313), SITE(44123));
(void)({ const Value t70810 = get(i_37377, NM(1795), SITE(44124)); set(f3_37380, NM(533), t70810, SITE(44125)); t70810; });
Value V5_37383 = ({ Value t70812 = get(P15_37379, NM(6), SITE(44126)); Value t70813 = ({ Obj* t70811 = object(2); copyInto(t70811, t_37382); t70811->put(NM(1063), get(c2_37381, NM(1063), SITE(44127))); Value{t70811}; }); Value t70814 = ({ 0.0; undefined; }); f4304(f3_37380, c2_37381, t70812, t70813, t70814, get(P15_37379, NM(128), SITE(44128))); });
if (truthy(({ const Value t70815 = get(i_37377, NM(1795), SITE(44129)); !truthy(t70815) ? t70815 : get(c2_37381, NM(1132), SITE(44130)); }))) {
(void)f4451(get(i_37377, NM(1795), SITE(44131)), f3_37380, c2_37381, P15_37379, V5_37383);
}
(void)({ const Value t70817 = ({ const Value t70816[] = {get(c2_37381, NM(1732), SITE(44132)), Value(function(w4455, "", 2, {f3_37380, P15_37379}, 2))}; call(G.vents_3595, undefined, t70816, uint32_t(2)); }); set(i_37377, NM(1732), t70817, SITE(44133)); t70817; });
if (truthy(get(P15_37379, NM(1796), SITE(44134)))) {
(void)f4447(f3_37380, get(({ const Value t70818 = P15_37379; ({ const Value t70819[] = {element(get(f3_37380, NM(204), SITE(44135)), 0.0)}; invoke(t70818, NM(6), SITE(44136), t70819, uint32_t(1)); }); }), NM(54), SITE(44137)), t_37382, V5_37383);
}
(void)({ const Value t70823 = (truthy(get(V5_37383, NM(146), SITE(44141))) ? ({ const Value t70820 = get(sc_37376, NM(339), SITE(44138)); ({ const Value t70821[] = {TX(983), ({ const Value t70822 = V5_37383; invoke(t70822, NM(587), SITE(44139), nullptr, uint32_t(0)); })}; invoke(t70820, NM(1797), SITE(44140), t70821, uint32_t(2)); }); }) : null); set(i_37377, NM(473), t70823, SITE(44142)); t70823; });
Value L3_37386 = Value(array());
Value S37_37387 = (truthy(get(sc_37376, NM(351), SITE(44143))) ? null : Value(array()));
for (Walk t70824(get(f3_37380, NM(1448), SITE(44144))); t70824.next();) { const Value t70825 = listOf(t70824.now()); Box* x02_37395 = box(element(t70825, 0.0)); Value y02_37396 = element(t70825, 1.0); Box* x12_37397 = box(element(t70825, 2.0)); Value y12_37398 = element(t70825, 3.0); Value b_37399 = element(t70825, 4.0); Value mid5_37400 = element(t70825, 5.0); Value low9_37401 = element(t70825, 6.0); Value leafy_37402 = element(t70825, 7.0);
{
if (truthy(get(P15_37379, NM(128), SITE(44145)))) {
{
if (equal(mid5_37400, null)) {
{
(void)(x02_37395->v = Value(({ Value t70826 = x02_37395->v; Jmax(num(t70826), num(element(get(P15_37379, NM(128), SITE(44146)), 0.0))); })));
(void)(x12_37397->v = Value(({ Value t70827 = x12_37397->v; Jmin(num(t70827), num(element(get(P15_37379, NM(128), SITE(44147)), 1.0))); })));
if ((({ Value t70828 = x12_37397->v; (num(t70828) - num(x02_37395->v)); }) < 0.02)) {
continue;
}
}
} else {
if ((less(mid5_37400, element(get(P15_37379, NM(128), SITE(44148)), 0.0), 0) || less(mid5_37400, element(get(P15_37379, NM(128), SITE(44149)), 1.0), 3))) {
continue;
}
}
}
}
Value g_37403 = ({ const Value t70829 = P15_37379; ({ const Value t70830[] = {({ const Value t70832 = mid5_37400; !t70832.none() ? t70832 : Value((num(({ Value t70831 = x02_37395->v; add(t70831, x12_37397->v); })) / 2.0)); }), b_37399, low9_37401}; invoke(t70829, NM(1203), SITE(44150), t70830, uint32_t(3)); }); });
if (truthy(({ const Value t70837 = ({ const Value t70835 = ({ const Value t70834 = ({ const Value t70833 = S37_37387; !truthy(t70833) ? t70833 : low9_37401; }); !truthy(t70834) ? t70834 : Value(less(y12_37398, Value(0.8), 1)); }); !truthy(t70835) ? t70835 : Value(less(get(P15_37379, NM(139), SITE(44151)), Value(420.0), 0)); }); !truthy(t70837) ? t70837 : Value((({ Value t70836 = x12_37397->v; (num(t70836) - num(x02_37395->v)); }) < 60.0)); }))) {
for (Walk t70838(listed({listed({x02_37395->v, y02_37396}), listed({x12_37397->v, y02_37396}), listed({x12_37397->v, y12_37398}), listed({x02_37395->v, y02_37396}), listed({x12_37397->v, y12_37398}), listed({x02_37395->v, y12_37398})})); t70838.next();) { const Value t70839 = listOf(t70838.now()); Value x_37414 = element(t70839, 0.0); Value y_37415 = element(t70839, 1.0);
{
Value q2_37416 = (equal(mid5_37400, null) ? f4459(x_37414, P15_37379, mid5_37400, b_37399, x02_37395, x12_37397, g_37403) : listed({element(g_37403, 0.0), element(g_37403, 2.0)}));
(void)({ const Value t70840 = S37_37387; ({ Arr* t70841 = array(8); t70841->push(element(q2_37416, 0.0)); t70841->push(element(g_37403, 1.0)); t70841->push(element(q2_37416, 1.0)); t70841->push(Value(f4456(x_37414, c2_37381))); t70841->push(Value(f4457(y_37415, c2_37381))); t70841->push(Value((equal(mid5_37400, null) ? 0.0 : (num(x_37414) - num(mid5_37400))))); t70841->push(Value(Jmax(0.0, num(y_37415)))); spread(t70841, get(P15_37379, NM(617), SITE(44152))); const Value t70841r = invoke(t70840, NM(2), SITE(44153), t70841->a, uint32_t(t70841->n)); keep(t70841); t70841r; }); });
}
}
}
if (truthy(leafy_37402)) {
{

(void)({ Value t70842 = f4460(x02_37395->v, g_37403, P15_37379, mid5_37400); f4458(t70842, f4460(x12_37397->v, g_37403, P15_37379, mid5_37400), g_37403, x02_37395, y02_37396, x12_37397, y12_37398, L3_37386, c2_37381); });
continue;
}
}
(void)({ Value t70843 = f4459(x02_37395->v, P15_37379, mid5_37400, b_37399, x02_37395, x12_37397, g_37403); f4458(t70843, f4459(x12_37397->v, P15_37379, mid5_37400, b_37399, x02_37395, x12_37397, g_37403), g_37403, x02_37395, y02_37396, x12_37397, y12_37398, L3_37386, c2_37381); });
if (!equal(mid5_37400, null)) {
{

(void)({ Value t70844 = f4461(x02_37395->v, g_37403, P15_37379, mid5_37400); f4458(t70844, f4461(x12_37397->v, g_37403, P15_37379, mid5_37400), g_37403, x02_37395, y02_37396, x12_37397, y12_37398, L3_37386, c2_37381); });
}
}
}
}
if (truthy(({ Value t70846; t70846 = ({ const Value t70847 = S37_37387; if (t70847.none()) goto L70845; lengthOf(t70847, SITE(44154)); }); L70845: t70846; }))) {
(void)({ const Value t70851 = ({ const Value t70848 = get(sc_37376, NM(339), SITE(44155)); ({ const Value t70849[] = {TX(288), ({ const Value t70850[] = {S37_37387}; construct(global(NM(540), SITE(44156)), t70850, uint32_t(1)); })}; invoke(t70848, NM(1797), SITE(44157), t70849, uint32_t(2)); }); }); set(i_37377, NM(586), t70851, SITE(44158)); t70851; });
}
(void)({ const Value t70855 = (truthy(lengthOf(L3_37386, SITE(44162))) ? ({ const Value t70852 = get(sc_37376, NM(339), SITE(44159)); ({ const Value t70853[] = {TX(2495), ({ const Value t70854[] = {L3_37386}; construct(global(NM(540), SITE(44160)), t70854, uint32_t(1)); })}; invoke(t70852, NM(1797), SITE(44161), t70853, uint32_t(2)); }); }) : null); set(i_37377, NM(265), t70855, SITE(44163)); t70855; });
if ((!truthy(get(i_37377, NM(265), SITE(44164))) && !truthy(get(i_37377, NM(473), SITE(44165))))) {
(void)({ const bool t70856 = true; set(i_37377, NM(1798), Value(t70856), SITE(44166)); t70856; });
}
return undefined;
}
// function 114351
Value w4490(const Call& c) { (void)c;     Value a2_37628 = c[0]; Value b_37629 = c[1]; 
return Value(({ const double t71422 = ({ Value t71420 = get(b_37629, NM(248), SITE(44561)); (num(t71420) - num(get(a2_37628, NM(248), SITE(44562)))); }); truthy(t71422) ? t71422 : ({ Value t71421 = get(a2_37628, NM(141), SITE(44563)); (num(t71421) - num(get(b_37629, NM(141), SITE(44564)))); }); }));
}
// at 114663
Value w4515(const Call& c) { (void)c; Value self = c.self;  const Value w_37699 = c.fn->held_()[0]; const Value height_37706 = c.fn->held_()[1]; const Value a0_37704 = c.fn->held_()[2]; const Value H0_37703 = c.fn->held_()[3]; const Value m3_37700 = c.fn->held_()[4];  Value s2_37717 = c[0]; Value t_37718 = c[1]; 
Value q2_37719 = ({ Obj* t71608 = object(13); copyInto(t71608, ({ const Value t71609 = w_37699; ({ const Value t71610[] = {s2_37717, t_37718}; invoke(t71609, NM(54), SITE(44702), t71610, uint32_t(2)); }); })); t71608->put(NM(42), f4504(s2_37717, H0_37703, w_37699, m3_37700)); t71608->put(NM(418), Value(0.0)); t71608->put(NM(465), Value(0.0)); t71608->put(NM(513), Value(0.0)); t71608->put(NM(438), a0_37704); t71608->put(NM(439), TX(206)); t71608->put(NM(515), TX(30)); t71608->put(NM(67), TX(39)); t71608->put(NM(66), Value(0.1)); t71608->put(NM(482), null); t71608->put(NM(517), null); t71608->put(NM(130), null); Value{t71608}; });
if (truthy(({ const Value t71611 = global(NM(51), SITE(44703)); ({ const Value t71612[] = {self, TX(2557)}; invoke(t71611, NM(1811), SITE(44704), t71612, uint32_t(2)); }); }))) {
(void)({ const Value t71613 = self; ({ const Value t71614[] = {q2_37719, s2_37717, t_37718}; invoke(t71613, NM(522), SITE(44705), t71614, uint32_t(3)); }); });
}
return q2_37719;
}
// clearOf 115397
Value w4604(const Call& c) { Globals& G = *now_; (void)c;   const Value list5_38356 = c.fn->held_()[0];  Value X_38359 = c[0]; Value r_38360 = c[1]; 
return ({ const Value t72799[] = {list5_38356, X_38359, r_38360}; call(G.clear_377, undefined, t72799, uint32_t(3)); });
}
// function 118606
Value w4674(const Call& c) { Globals& G = *now_; (void)c;   const Value r_38733 = c.fn->held_()[0]; const double k_38736 = num(c.fn->held_()[1]);  Value e_38738 = c[0]; Value j_38739 = c[1]; 
return ({ const Value t73201[] = {e_38738, element(get(r_38733, NM(254), SITE(45627)), j_38739), Value(k_38736)}; call(G.mix3_257, undefined, t73201, uint32_t(3)); });
}
// sx 118614
Value f4678(Value z_38778, Value A3_38746) { 
return ({ Value t73416 = get(A3_38746, NM(7), SITE(45737)); add(t73416, Value((num(z_38778) * num(get(A3_38746, NM(164), SITE(45738)))))); });
}
// outline3 118836
Value f4723(Value side7_39004, double high4_39005, Value c2_39006, double S37_39007, double kS_39008, double y02_39009, Value pipe6_39010) { Globals& G = *now_; 
double k_39011 = Jmin(2.0, (1400.0 / num(get(side7_39004, NM(59), SITE(45848))))); double W9_39012 = (std::ceil((num(get(side7_39004, NM(59), SITE(45849))) * k_39011)) + 8.0); double H6_39013 = (truthy(get(side7_39004, NM(125), SITE(45850))) ? (std::ceil(((high4_39005 + 60.0) * k_39011)) + 4.0) : (std::floor(((y02_39009 / kS_39008) * k_39011)) + 2.0)); Value d_39014 = ({ const Value t73547[] = {Value((W9_39012 * H6_39013))}; construct(global(NM(1174), SITE(45851)), t73547, uint32_t(1)); });
Value a4_39015 = undefined;
if (truthy(get(side7_39004, NM(125), SITE(45852)))) {
{
Value q2_39018 = ({ const Value t73548[] = {Value(W9_39012), Value(H6_39013)}; call(G.sheet5_4015, undefined, t73548, uint32_t(2)); });
(void)({ const Value t73549 = q2_39018; ({ const Value t73550[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(4.0), Value((H6_39013 - 2.0))}; invoke(t73549, NM(568), SITE(45853), t73550, uint32_t(6)); }); });
(void)({ const Value t73551 = side7_39004; ({ const Value t73552[] = {q2_39018, Value(k_39011), Value(true)}; invoke(t73551, NM(334), SITE(45854), t73552, uint32_t(3)); }); });
(void)(a4_39015 = get(({ const Value t73553 = q2_39018; ({ const Value t73554[] = {Value(0.0), Value(0.0), Value(W9_39012), Value(H6_39013)}; invoke(t73553, NM(592), SITE(45855), t73554, uint32_t(4)); }); }), NM(587), SITE(45856)));
{ double i_39019 = 0.0;
for (; ({ double t73556 = i_39019; less(Value(t73556), lengthOf(d_39014, SITE(45857)), 0); }); (i_39019 = (i_39019 + 1.0))) {
(void)({ double t73559 = i_39019; ({ const Value t73558 = ({ Value t73557 = a4_39015; element(t73557, ((i_39019 * 4.0) + 3.0)); }); put(d_39014, Value(t73559), t73558); t73558; }); });
} }
}
} else {
{
(void)(a4_39015 = get(({ const Value t73560 = c2_39006; ({ const Value t73561[] = {Value(0.0), Value(0.0), Value(S37_39007), Value((std::ceil(y02_39009) + 1.0))}; invoke(t73560, NM(592), SITE(45858), t73561, uint32_t(4)); }); }), NM(587), SITE(45859)));
Value xs_39020 = ({ const Value t73562 = global(NM(175), SITE(45860)); ({ const Value t73563[] = {made(SHAPE(12), {Value(W9_39012)}), Value(function(w4724, "", 2, {Value(k_39011), Value(kS_39008), Value(S37_39007)}, 2))}; invoke(t73562, NM(131), SITE(45861), t73563, uint32_t(2)); }); });
{ double y_39023 = 0.0;
for (; (y_39023 < H6_39013); (y_39023 = (y_39023 + 1.0))) {
{
double Y_39024 = (num(({ const Value t73565[] = {Value(std::floor((y02_39009 - ((((H6_39013 - 2.5) - y_39023) / k_39011) * kS_39008)))), Value(0.0), Value(std::ceil(y02_39009))}; call(G.clamp4_256, undefined, t73565, uint32_t(3)); })) * S37_39007);
{ double x_39025 = 0.0;
for (; (x_39025 < W9_39012); (x_39025 = (x_39025 + 1.0))) {
(void)({ double t73570 = ({ double t73568 = (y_39023 * W9_39012); (t73568 + x_39025); }); ({ const Value t73569 = ({ Value t73567 = a4_39015; element(t73567, ((num(add(Value(Y_39024), element(xs_39020, x_39025))) * 4.0) + 3.0)); }); put(d_39014, Value(t73570), t73569); t73569; }); });
} }
}
} }
}
}
Value top3_39016 = Value(array()); Value low9_39017 = Value(array());
{ double x_39026 = 0.0;
for (; (x_39026 < W9_39012); (x_39026 = (x_39026 + 1.0))) {
{
Value runs5_39027 = Value(array());
double a2_39028 = (-1.0);
{ double y_39030 = 0.0;
for (; (y_39030 <= H6_39013); (y_39030 = (y_39030 + 1.0))) {
{
bool on13_39031 = ((y_39030 < H6_39013) && less(element(d_39014, ({ double t73573 = (y_39030 * W9_39012); (t73573 + x_39026); })), Value(150.0), 1));
if ((on13_39031 && (a2_39028 < 0.0))) {
(void)(a2_39028 = y_39030);
}
if ((!on13_39031 && (a2_39028 >= 0.0))) {
{
if ((({ double t73574 = y_39030; (t73574 - a2_39028); }) > 2.0)) {
(void)({ const Value t73575 = runs5_39027; ({ const Value t73576[] = {listed({Value(a2_39028), Value(y_39030)})}; invoke(t73575, NM(2), SITE(45862), t73576, uint32_t(1)); }); });
}
(void)(a2_39028 = (-1.0));
}
}
}
} }

while (((((less(lengthOf(runs5_39027, SITE(45863)), Value(1.0), 1) && (f4725(({ const Value t73577 = runs5_39027; ({ const Value t73578[] = {Value((-1.0))}; invoke(t73577, NM(54), SITE(45864), t73578, uint32_t(1)); }); }), k_39011) < 9.0)) && (f4725(element(runs5_39027, 0.0), k_39011) > 3.0)) && less(Value((((H6_39013 - 2.0) - num(element(({ const Value t73579 = runs5_39027; ({ const Value t73580[] = {Value((-1.0))}; invoke(t73579, NM(54), SITE(45865), t73580, uint32_t(1)); }); }), 0.0))) / k_39011)), pipe6_39010, 0)) && (({ Value t73585 = element(({ const Value t73581 = runs5_39027; ({ const Value t73582[] = {Value((-1.0))}; invoke(t73581, NM(54), SITE(45866), t73582, uint32_t(1)); }); }), 0.0); (num(t73585) - num(element(({ const Value t73583 = runs5_39027; ({ const Value t73584[] = {Value((-2.0))}; invoke(t73583, NM(54), SITE(45867), t73584, uint32_t(1)); }); }), 1.0))); }) > (2.5 * k_39011)))) {
(void)({ const Value t73586 = runs5_39027; invoke(t73586, NM(223), SITE(45868), nullptr, uint32_t(0)); });
}
while ((((less(lengthOf(runs5_39027, SITE(45869)), Value(1.0), 1) && (f4725(element(runs5_39027, 1.0), k_39011) > 9.0)) && (({ Value t73587 = element(element(runs5_39027, 0.0), 1.0); (num(t73587) - num(element(element(runs5_39027, 0.0), 0.0))); }) < (15.0 * k_39011))) && (({ Value t73588 = element(element(runs5_39027, 1.0), 0.0); (num(t73588) - num(element(element(runs5_39027, 0.0), 1.0))); }) > (2.5 * k_39011)))) {
(void)({ const Value t73589 = runs5_39027; invoke(t73589, NM(272), SITE(45870), nullptr, uint32_t(0)); });
}
if (!truthy(lengthOf(runs5_39027, SITE(45871)))) {
{
(void)({ const Value t73590 = top3_39016; ({ const Value t73591[] = {Value(0.0)}; invoke(t73590, NM(2), SITE(45872), t73591, uint32_t(1)); }); });
(void)({ const Value t73592 = low9_39017; ({ const Value t73593[] = {Value(0.0)}; invoke(t73592, NM(2), SITE(45873), t73593, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t73594 = top3_39016; ({ const Value t73595[] = {Value((((H6_39013 - 2.0) - num(element(element(runs5_39027, 0.0), 0.0))) / k_39011))}; invoke(t73594, NM(2), SITE(45874), t73595, uint32_t(1)); }); });
(void)({ const Value t73596 = low9_39017; ({ const Value t73597[] = {Value((((H6_39013 - 2.0) - num(element(({ const Value t73598 = runs5_39027; ({ const Value t73599[] = {Value((-1.0))}; invoke(t73598, NM(54), SITE(45875), t73599, uint32_t(1)); }); }), 1.0))) / k_39011))}; invoke(t73596, NM(2), SITE(45876), t73597, uint32_t(1)); }); });
}
}
}
} }
return made(SHAPE(683), {Value(function(w4726, "at", 1, {Value(k_39011), Value(W9_39012), top3_39016, low9_39017}, 2)), Value(function(w4727, "fine", 1, {Value(k_39011), Value(W9_39012), Value(H6_39013), top3_39016, d_39014}, 2)), Value(function(w4730, "inside", 3, {Value(H6_39013), Value(k_39011), Value(W9_39012), d_39014}, 2))});
}
// sit2 119697
Value f4889(double x02_40000, double y02_40001, double dir_40002, Value kind3_40003, Value V5_39120, Value len2_39081, Value E2_39069) { 
{ double s2_40004 = 0.0;
for (; (s2_40004 < 26.0); (s2_40004 = (s2_40004 + 1.0))) {
for (Walk t75121(listed({Value(0.0), Value(0.02), Value((-0.02))})); t75121.next();) { Value dy_40005 = t75121.now();
{
double x_40006 = Jmax(0.0, (std::fabs(x02_40000) - (s2_40004 * 0.015))); double y_40007 = (y02_40001 + (num(dy_40005) * ((s2_40004 > 3.0) ? 2.0 : 1.0)));
Value z_40008 = null;
{ double i_40009 = 0.0;
for (; ({ double t75123 = i_40009; less(Value(t75123), lengthOf(V5_39120, SITE(46658)), 0); }); (void)(i_40009 = (i_40009 + 30.0))) {
{
Value ax2_40010 = element(V5_39120, i_40009); Value ay2_40011 = element(V5_39120, (i_40009 + 1.0)); Value bx3_40012 = element(V5_39120, (i_40009 + 10.0)); Value by3_40013 = element(V5_39120, (i_40009 + 11.0)); Value cx_40014 = element(V5_39120, (i_40009 + 20.0)); Value cy_40015 = element(V5_39120, (i_40009 + 21.0));
if (((((Jmax(Jmax(num(ax2_40010), num(bx3_40012)), num(cx_40014)) < x_40006) || (Jmin(Jmin(num(ax2_40010), num(bx3_40012)), num(cx_40014)) > x_40006)) || (Jmax(Jmax(num(ay2_40011), num(by3_40013)), num(cy_40015)) < y_40007)) || (Jmin(Jmin(num(ay2_40011), num(by3_40013)), num(cy_40015)) > y_40007))) {
continue;
}
double D10_40016 = ({ double t75126 = ({ double t75124 = (num(by3_40013) - num(cy_40015)); (t75124 * (num(ax2_40010) - num(cx_40014))); }); (t75126 + ({ double t75125 = (num(cx_40014) - num(bx3_40012)); (t75125 * (num(ay2_40011) - num(cy_40015))); })); });
if ((std::fabs(D10_40016) < 1e-7)) {
continue;
}
double u_40017 = (({ double t75129 = ({ double t75127 = (num(by3_40013) - num(cy_40015)); (t75127 * (x_40006 - num(cx_40014))); }); (t75129 + ({ double t75128 = (num(cx_40014) - num(bx3_40012)); (t75128 * (y_40007 - num(cy_40015))); })); }) / D10_40016); double v_40018 = (({ double t75132 = ({ double t75130 = (num(cy_40015) - num(ay2_40011)); (t75130 * (x_40006 - num(cx_40014))); }); (t75132 + ({ double t75131 = (num(ax2_40010) - num(cx_40014)); (t75131 * (y_40007 - num(cy_40015))); })); }) / D10_40016);
if ((((u_40017 < 0.0) || (v_40018 < 0.0)) || ((u_40017 + v_40018) > 1.0))) {
continue;
}
double Z6_40019 = ({ double t75134 = ({ double t75133 = (u_40017 * num(element(V5_39120, (i_40009 + 2.0)))); (t75133 + (v_40018 * num(element(V5_39120, (i_40009 + 12.0))))); }); (t75134 + (((1.0 - u_40017) - v_40018) * num(element(V5_39120, (i_40009 + 22.0))))); });
if ((equal(z_40008, null) || (((Z6_40019 - num(z_40008)) * dir_40002) > 0.0))) {
(void)(z_40008 = Value(Z6_40019));
}
}
} }
if ((!equal(z_40008, null) && ({ double t75135 = (num(z_40008) * dir_40002); (t75135 > (equal(kind3_40003, TX(362)) ? ((-num(len2_39081)) / 200.0) : ((num(len2_39081) / 200.0) - 1.2))); }))) {
return listed({Value(x_40006), Value(y_40007), z_40008});
}
if (truthy(({ const bool t75136 = (!truthy(s2_40004) && equal(dy_40005, Value(0.0))); !t75136 ? Value(t75136) : get(E2_39069, NM(573), SITE(46659)); }))) {
return listed({Value(x_40006), Value(y_40007), Value(((dir_40002 * num(len2_39081)) / 200.0))});
}
}
}
} }
return listed({Value(std::fabs(x02_40000)), Value(y02_40001), Value(((dir_40002 * num(len2_39081)) / 200.0))});
}
// free 119724
Value w4898(const Call& c) { (void)c;   const Value gl_39067 = c.fn->held_()[0]; const Value tex2_39122 = c.fn->held_()[1];   
(void)({ const Value t75150 = gl_39067; ({ const Value t75151[] = {tex2_39122}; invoke(t75150, NM(1070), SITE(46679), t75151, uint32_t(1)); }); });
return undefined;
}
// roofglass 124704
Value f4961(Value P15_40351) { Globals& G = *now_; 
Value d_40352 = TX(2638);
(void)({ const Value t76210 = P15_40351; ({ const Value t76211[] = {d_40352, listed({Value(58.0), Value(76.0), Value(86.0)})}; invoke(t76210, NM(202), SITE(47134), t76211, uint32_t(2)); }); });
(void)({ const Value t76212 = P15_40351; ({ const Value t76213[] = {d_40352, Value(335.0), Value(390.0), listed({listed({Value(0.0), listed({Value(30.0), Value(40.0), Value(46.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.7)})})}; invoke(t76212, NM(266), SITE(47135), t76213, uint32_t(4)); }); });
for (Walk t76214(listed({Value(0.0), Value(40.0), Value(80.0)})); t76214.next();) { Value x_40353 = t76214.now();
(void)({ const Value t76215 = P15_40351; ({ const Value t76216[] = {glue({TX(260), Value((num(x_40353) * 1.2)), TX(2639), ({ const Value t76217[] = {Value((num(x_40353) * 0.95))}; call(G.N4_4022, undefined, t76217, uint32_t(1)); }), TX(2640)}), Value(2.4), TX(289), Value(1.0)}; invoke(t76215, NM(570), SITE(47136), t76216, uint32_t(4)); }); });
}
return undefined;
}
// o 136969
Value f4971(double R5_40421, Value c2_40422, Value P15_40406) { 
return ({ const Value t76390 = P15_40406; ({ const Value t76391[] = {glue({TX(260), Value((30.0 - R5_40421)), TX(2664), Value(R5_40421), TX(1), Value(R5_40421), TX(2665), Value((30.0 + R5_40421)), TX(2664), Value(R5_40421), TX(1), Value(R5_40421), TX(2665), Value((30.0 - R5_40421)), TX(2666)}), c2_40422}; invoke(t76390, NM(202), SITE(47224), t76391, uint32_t(2)); }); });
}
// function 139191
Value w5011(const Call& c) { (void)c;   const Value k_40675 = c.fn->held_()[0];  Value v_40705 = c[0]; Value i_40706 = c[1]; 
return Value(({ double t76791 = (({ double t76790 = ({ double t76789 = (num(v_40705) * 0.87); (t76789 * (0.36 + (0.64 * num(get(k_40675, NM(297), SITE(47486)))))); }); (t76790 / num(element(get(k_40675, NM(318), SITE(47487)), i_40706))); }) + 1.0); (t76791 - (0.87 * (0.36 + (0.64 * num(get(k_40675, NM(297), SITE(47488))))))); }));
}
// function 143526
Value w5052(const Call& c) { Globals& G = *now_; (void)c;     Value n3_41040 = c[0]; 
return Value(Jround(num(({ const Value t77647[] = {n3_41040, Value(0.0), Value(255.0)}; call(G.clamp17_4627, undefined, t77647, uint32_t(3)); }))));
}
// order2 148351
Value f5099(Value cars6_41452, Value by3_41453) { Globals& G = *now_; if (missing(by3_41453)) by3_41453 = TX(2781); 
Value fun_41454 = Value(function(w5100, "fun", 1, {}, 2)); Value l_41455 = ({ const Value t78396 = cars6_41452; ({ const Value t78397[] = {Value(function(w5101, "", 1, {fun_41454}, 2))}; invoke(t78396, NM(53), SITE(48601), t78397, uint32_t(1)); }); }); Value last4_41456 = made(SHAPE(720), {G.FUN_4764, ({ const Value t78400 = ({ const Value t78398 = cars6_41452; ({ const Value t78399[] = {fun_41454}; invoke(t78398, NM(53), SITE(48602), t78399, uint32_t(1)); }); }); ({ const Value t78401[] = {Value(function(w5102, "", 2, {}, 2))}; invoke(t78400, NM(68), SITE(48603), t78401, uint32_t(1)); }); })});
if (equal(by3_41453, TX(2782))) {
return ({ const Value t78404 = listed({made(SHAPE(720), {TX(2), ({ const Value t78402 = l_41455; ({ const Value t78403[] = {f5103(TX(2782))}; invoke(t78402, NM(68), SITE(48604), t78403, uint32_t(1)); }); })}), last4_41456}); ({ const Value t78405[] = {Value(function(w5105, "", 1, {}, 2))}; invoke(t78404, NM(53), SITE(48605), t78405, uint32_t(1)); }); });
}
if (equal(by3_41453, TX(2783))) {
{
Value g_41466 = Value(object());
for (Walk t78406(({ const Value t78407 = l_41455; ({ const Value t78408[] = {f5103(TX(2783))}; invoke(t78407, NM(68), SITE(48606), t78408, uint32_t(1)); }); })); t78406.next();) { Value c2_41467 = t78406.now();
(void)({ const Value t78412 = ({ const Value t78410 = g_41466; const Value t78411 = glue({Value((std::floor((num(get(c2_41467, NM(422), SITE(48607))) / 10.0)) * 10.0)), TX(372)}); Value t78409 = element(t78410, t78411); if (!truthy(t78409)) { t78409 = Value(array()); put(t78410, t78411, t78409); } t78409; }); ({ const Value t78413[] = {c2_41467}; invoke(t78412, NM(2), SITE(48608), t78413, uint32_t(1)); }); });
}
return ({ const Value t78419 = ({ Arr* t78414 = array(2); spread(t78414, ({ const Value t78417 = ({ const Value t78415 = global(NM(51), SITE(48609)); ({ const Value t78416[] = {g_41466}; invoke(t78415, NM(52), SITE(48610), t78416, uint32_t(1)); }); }); ({ const Value t78418[] = {Value(function(w5106, "", 1, {}, 2))}; invoke(t78417, NM(16), SITE(48611), t78418, uint32_t(1)); }); })); t78414->push(last4_41456); Value{t78414}; }); ({ const Value t78420[] = {Value(function(w5107, "", 1, {}, 2))}; invoke(t78419, NM(53), SITE(48612), t78420, uint32_t(1)); }); });
}
}
return ({ const Value t78426 = ({ Arr* t78421 = array(2); spread(t78421, ({ const Value t78424 = ({ const Value t78422 = G.NAMES9_4763; ({ const Value t78423[] = {Value(0.0), Value((-1.0))}; invoke(t78422, NM(232), SITE(48613), t78423, uint32_t(2)); }); }); ({ const Value t78425[] = {Value(function(w5108, "", 1, {l_41455}, 2))}; invoke(t78424, NM(16), SITE(48614), t78425, uint32_t(1)); }); })); t78421->push(last4_41456); Value{t78421}; }); ({ const Value t78427[] = {Value(function(w5110, "", 1, {}, 2))}; invoke(t78426, NM(53), SITE(48615), t78427, uint32_t(1)); }); });
}
// function 152397
Value w5142(const Call& c) { (void)c;   const Value was_41661 = c.fn->held_()[0];  Value q3_41667 = c[0]; 
return Value(({ Value t78810 = get(q3_41667, NM(22), SITE(48835)); !equal(t78810, ({ Value t78808; t78808 = ({ const Value t78809 = was_41661; if (t78809.none()) goto L78807; get(t78809, NM(22), SITE(48836)); }); L78807: t78808; })); }));
}
// function 158399
Value w5169(const Call& c) { (void)c;     Value id_41891 = c[0]; 
return Value((!equal(id_41891, TX(2815)) && !equal(id_41891, TX(2822))));
}
// function 158365
Value w5217(const Call& c) { (void)c;   const Value c2_42031 = c.fn->held_()[0];  Value x_42032 = c[0]; 
return Value(!truthy(({ const Value t79528 = get(get(c2_42031, NM(478), SITE(49597)), NM(1004), SITE(49598)); ({ const Value t79529[] = {get(x_42032, NM(50), SITE(49599))}; invoke(t79528, NM(306), SITE(49600), t79529, uint32_t(1)); }); })));
}
// function 158587
Value w5258(const Call& c) { (void)c;   const Value eid_42135 = c.fn->held_()[0];  Value x_42138 = c[0]; 
return Value(({ Value t79852 = get(x_42138, NM(50), SITE(49876)); equal(t79852, Value(num(eid_42135))); }));
}
// ok 158650
Value w5266(const Call& c) { (void)c;      
return Value(true);
}
// function 158807
Value w5279(const Call& c) { Globals& G = *now_; (void)c;   Box* cap4_41808 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e2_42179 = c[0]; 
return ({ const Value t79954[] = {get(({ Value t79955 = G.KITS_122; element(t79955, get(e2_42179, NM(164), SITE(49971))); }), NM(101), SITE(49972))}; call(cap4_41808->v, undefined, t79954, uint32_t(1)); });
}
// function 160538
Value w5364(const Call& c) { (void)c;   const Value i2_42494 = c.fn->held_()[0];  Value c2_42495 = c[0]; 
return Value(equal(get(c2_42495, NM(141), SITE(50641)), i2_42494));
}
// driveOffers 160825
Value f5412(Value s2_42643) { Globals& G = *now_; 
if ((less(get(s2_42643, NM(65), SITE(51130)), Value(30.0), 0) || !truthy(({ const Value t81265[] = {s2_42643, Value((0.22 + (num(get(s2_42643, NM(65), SITE(51131))) / 300.0)))}; call(G.hit_5066, undefined, t81265, uint32_t(2)); })))) {
return Value(array());
}
Value sat_42644 = ({ const Value t81266[] = {get(s2_42643, NM(1981), SITE(51132))}; call(G.SATURDAY_5115, undefined, t81266, uint32_t(1)); }); Value o_42645 = Value(array());
if (truthy(({ const Value t81267 = sat_42644; ({ const Value t81268[] = {TX(3236)}; invoke(t81267, NM(306), SITE(51133), t81268, uint32_t(1)); }); }))) {
(void)({ const Value t81269 = o_42645; ({ Arr* t81270 = array(3); spread(t81270, (less(get(s2_42643, NM(65), SITE(51134)), Value(45.0), 3) ? listed({made(SHAPE(823), {({ const Value t81271[] = {s2_42643, listed({Value(2.0), Value(3.0), Value(4.0)})}; call(G.pick4_5064, undefined, t81271, uint32_t(2)); }), TX(3237), TX(3238)})}) : Value(array()))); spread(t81270, (less(get(s2_42643, NM(65), SITE(51135)), Value(38.0), 3) ? listed({made(SHAPE(823), {Value(1.0), TX(2526), TX(3239)})}) : Value(array()))); t81270->push(made(SHAPE(823), {Value(7.0), TX(3240), TX(3241)})); const Value t81270r = invoke(t81269, NM(2), SITE(51136), t81270->a, uint32_t(t81270->n)); keep(t81270); t81270r; }); });
}
if (truthy(({ const Value t81274 = ({ const Value t81272 = sat_42644; ({ const Value t81273[] = {TX(856)}; invoke(t81272, NM(306), SITE(51137), t81273, uint32_t(1)); }); }); !truthy(t81274) ? t81274 : Value(less(get(s2_42643, NM(65), SITE(51138)), Value(40.0), 3)); }))) {
(void)({ const Value t81275 = o_42645; ({ const Value t81276[] = {made(SHAPE(823), {Value(1.0), TX(2526), TX(3242)}), made(SHAPE(823), {Value(13.0), TX(2528), TX(3242)})}; invoke(t81275, NM(2), SITE(51139), t81276, uint32_t(2)); }); });
}
Value d_42646 = ({ const Value t81277[] = {s2_42643, (truthy(lengthOf(o_42645, SITE(51140))) ? o_42645 : listed({null}))}; call(G.pick4_5064, undefined, t81277, uint32_t(2)); });
if ((!truthy(d_42646) || ({ Value t81280 = get(({ Value t81278 = get(s2_42643, NM(2029), SITE(51141)); element(t81278, get(d_42646, NM(1821), SITE(51142))); }), NM(581), SITE(51143)); less(t81280, ({ const Value t81279[] = {s2_42643}; call(G.stamp2_5173, undefined, t81279, uint32_t(1)); }), 1); }))) {
return Value(array());
}
return listed({({ Obj* t81281 = object(3); copyInto(t81281, d_42646); t81281->put(NM(61), Value(0.4)); t81281->put(NM(2106), ({ const Value t81282[] = {Value(Jmin(2500.0, (num(get(({ Value t81283 = G.CARS4_5070; element(t81283, get(d_42646, NM(141), SITE(51144))); }), NM(2094), SITE(51145))) * 0.03)))}; call(G.round52_5060, undefined, t81282, uint32_t(1)); })); Value{t81281}; })});
}
// function 162106
Value w5464(const Call& c) { (void)c;   const Value e_42810 = c.fn->held_()[0];  Value k3_42819 = c[0]; 
return Value(({ Value t81947 = ({ Value t81946 = get(e_42810, NM(2179), SITE(51774)); element(t81946, double(i32(num(k3_42819)) ^ i32(1.0))); }); !equal(t81947, get(e_42810, NM(2178), SITE(51775))); }));
}
// simOf 162167
Value f5471(Value s2_42851, Value car3_42852) { Globals& G = *now_; 
Value c2_42853 = ({ Value t82017 = G.CARS4_5070; element(t82017, get(car3_42852, NM(141), SITE(51854))); }); Value t_42854 = ({ Value t82018 = G.TYRES2_5089; element(t82018, get(get(car3_42852, NM(1755), SITE(51855)), NM(57), SITE(51856))); }); Value o_42855 = ({ Value t82023 = G.TYRES2_5089; element(t82023, ({ const Value t82022 = ({ Value t82020; t82020 = ({ const Value t82021 = c2_42853; if (t82021.none()) goto L82019; get(t82021, NM(125), SITE(51857)); }); L82019: t82020; }); truthy(t82022) ? t82022 : TX(3099); })); }); Value f3_42856 = get(car3_42852, NM(1992), SITE(51858));
return made(SHAPE(840), {get(car3_42852, NM(141), SITE(51859)), ({ const Value t82024[] = {get(car3_42852, NM(141), SITE(51860)), ({ const Value t82031 = ({ const Value t82028 = get(car3_42852, NM(2030), SITE(51861)); truthy(t82028) ? t82028 : ({ Value t82026; t82026 = ({ const Value t82027 = get(s2_42851, NM(2113), SITE(51862)); if (t82027.none()) goto L82025; get(t82027, NM(61), SITE(51863)); }); L82025: t82026; }); }); truthy(t82031) ? t82031 : Value(!truthy(({ const Value t82029 = get(s2_42851, NM(1431), SITE(51864)); ({ const Value t82030[] = {Value(function(w5472, "", 1, {car3_42852}, 2))}; invoke(t82029, NM(56), SITE(51865), t82030, uint32_t(1)); }); }))); })}; call(G.ours2_5079, undefined, t82024, uint32_t(2)); }), ({ const Value t82032[] = {car3_42852}; call(G.coatOf_5149, undefined, t82032, uint32_t(1)); }), ({ const Value t82033[] = {car3_42852}; call(G.hornOf_5187, undefined, t82033, uint32_t(1)); }), ({ const Value t82034 = get(car3_42852, NM(468), SITE(51866)); !t82034.none() ? t82034 : null; }), Value(Jround(num(get(car3_42852, NM(1917), SITE(51867))))), Value(Jround(num(get(car3_42852, NM(1924), SITE(51868))))), Value((less(get(car3_42852, NM(2001), SITE(51869)), Value(0.0), 1) ? 0.0 : 1.0)), Value(Jround(num(get(get(car3_42852, NM(1755), SITE(51870)), NM(12), SITE(51871))))), Value(Jround(num(get(car3_42852, NM(1999), SITE(51872))))), ({ const Value t82035[] = {Value(({ double t82043 = ({ double t82038 = (1.0 - (0.06 * (1.0 - (num(get(car3_42852, NM(1917), SITE(51873))) / 100.0)))); (t82038 * num(({ const Value t82036 = f3_42856; ({ const Value t82037[] = {Value(function(w5473, "", 2, {}, 2)), Value(1.0)}; invoke(t82036, NM(470), SITE(51874), t82037, uint32_t(2)); }); }))); }); (t82043 / Jpow(({ Value t82042 = ({ const Value t82039[] = {car3_42852}; call(G.mixPace_5154, undefined, t82039, uint32_t(1)); }); (num(t82042) * (1.0 - ({ double t82041 = G.TRIM2_5194; (t82041 * num(({ const Value t82040 = get(car3_42852, NM(611), SITE(51875)); truthy(t82040) ? t82040 : Value(0.0); }))); }))); }), 3.0)); }))}; call(G.r3_5057, undefined, t82035, uint32_t(1)); }), Value((truthy(({ const Value t82044[] = {car3_42852, TX(2828)}; call(G.has8_5141, undefined, t82044, uint32_t(2)); })) ? 1.25 : 1.0)), Value((less(get(car3_42852, NM(1999), SITE(51876)), Value(20.0), 0) ? 1.0 : 0.0)), (truthy(get(car3_42852, NM(750), SITE(51881))) ? (truthy(get(get(car3_42852, NM(750), SITE(51879)), NM(1251), SITE(51880))) ? get(get(car3_42852, NM(750), SITE(51877)), NM(164), SITE(51878)) : TX(3394)) : TX(3395)), ({ const Value t82045[] = {Value(({ double t82048 = ({ double t82047 = ({ Value t82046 = get(t_42854, NM(799), SITE(51882)); (num(t82046) / num(get(o_42855, NM(799), SITE(51883)))); }); (t82047 * (less(get(get(car3_42852, NM(1755), SITE(51884)), NM(12), SITE(51885)), Value(15.0), 0) ? 0.93 : 1.0)); }); (t82048 * (truthy(get(get(car3_42852, NM(715), SITE(51886)), NM(326), SITE(51887))) ? 1.06 : 1.0)); }))}; call(G.r3_5057, undefined, t82045, uint32_t(1)); }), Value((less(get(get(car3_42852, NM(1755), SITE(51888)), NM(12), SITE(51889)), Value(15.0), 0) ? 0.93 : 1.0)), (({ Value t82057 = get(get(car3_42852, NM(1755), SITE(51893)), NM(57), SITE(51894)); equal(t82057, ({ const Value t82056 = ({ Value t82054; t82054 = ({ const Value t82055 = c2_42853; if (t82055.none()) goto L82053; get(t82055, NM(125), SITE(51895)); }); L82053: t82054; }); truthy(t82056) ? t82056 : TX(3099); })); }) ? Value(0.0) : ({ Value t82052 = made(SHAPE(841), {Value((equal(({ Value t82050; t82050 = ({ const Value t82051 = c2_42853; if (t82051.none()) goto L82049; get(t82051, NM(125), SITE(51890)); }); L82049: t82050; }), TX(3087)) ? 2.0 : 0.0)), Value(1.0), Value(2.0), Value(3.0)}); element(t82052, get(get(car3_42852, NM(1755), SITE(51891)), NM(57), SITE(51892))); })), Value((truthy(get(get(car3_42852, NM(715), SITE(51896)), NM(326), SITE(51897))) ? 1.2 : 1.0)), ({ const Value t82058[] = {Value(({ double t82060 = ({ Value t82059 = get(t_42854, NM(13), SITE(51898)); (num(t82059) / num(get(o_42855, NM(13), SITE(51899)))); }); (t82060 * (truthy(get(get(car3_42852, NM(715), SITE(51900)), NM(326), SITE(51901))) ? 0.98 : 1.0)); }))}; call(G.r3_5057, undefined, t82058, uint32_t(1)); }), get(t_42854, NM(538), SITE(51902)), ({ const Value t82061 = f3_42856; ({ const Value t82062[] = {Value(function(w5474, "", 1, {}, 2))}; invoke(t82061, NM(16), SITE(51903), t82062, uint32_t(1)); }); }), ({ const Value t82063[] = {car3_42852}; call(G.setting_5156, undefined, t82063, uint32_t(1)); }), ({ Obj* t82064 = object(4); t82064->put(NM(2129), Value(0.0)); t82064->put(NM(1994), Value(1.0)); copyInto(t82064, get(car3_42852, NM(200), SITE(51904))); copyInto(t82064, (less(get(car3_42852, NM(832), SITE(51905)), Value(0.0), 1) ? Value(object()) : made(SHAPE(842), {Value(0.0)}))); Value{t82064}; }), ({ Value t82065 = made(SHAPE(843), {Value(1.4), Value(1.0), Value(0.8), Value(0.7)}); element(t82065, get(get(car3_42852, NM(1755), SITE(51906)), NM(57), SITE(51907))); }), made(SHAPE(844), {Value((truthy(({ const Value t82066[] = {car3_42852, TX(3098)}; call(G.has8_5141, undefined, t82066, uint32_t(2)); })) ? Jmin(28.0, num(get(car3_42852, NM(1917), SITE(51908)))) : Jround(num(get(car3_42852, NM(1917), SITE(51909))))))}), ({ const Value t82067[] = {car3_42852}; call(G.tuneLimits_5285, undefined, t82067, uint32_t(1)); })});
}
Value w5471(const Call& c) { (void)c;  return Value(f5471(c[0], c[1])); }
// x 162474
Value f5491(Value v_42961) { Globals& G = *now_; 
return (looseEqual(v_42961, null) ? TX(3491) : ({ const Value t82541[] = {v_42961, Value(3.0)}; call(G.sec5_5061, undefined, t82541, uint32_t(2)); }));
}
// function 162566
Value w5494(const Call& c) { (void)c;   const Value car3_42971 = c.fn->held_()[0];  Value x_42983 = c[0]; 
return Value(!equal(x_42983, car3_42971));
}
// function 163660
Value w5584(const Call& c) { (void)c;     Value p3_43234 = c[0]; 
(void)({ const Value t83731 = p3_43234; ({ const Value t83732[] = {Value(0.0), Value(0.0), Value(0.052), Value(0.024), TX(1718)}; invoke(t83731, NM(158), SITE(53567), t83732, uint32_t(5)); }); });
(void)({ const Value t83733 = p3_43234; ({ const Value t83734[] = {Value(0.006), Value(0.024), Value(0.04), Value(0.006), TX(1783)}; invoke(t83733, NM(158), SITE(53568), t83734, uint32_t(5)); }); });
return undefined;
}
// function 163767
Value w5589(const Call& c) { (void)c;   const Value d_43264 = c.fn->held_()[0];  Value q2_43274 = c[0]; 
return Value((num(q2_43274) * (0.2 + (0.8 * num(d_43264)))));
}
// dim15 163767
Value f5590(Value c2_43275, Value d_43264) { Globals& G = *now_; 
return ({ const Value t83774[] = {({ const Value t83775 = c2_43275; ({ const Value t83776[] = {Value(function(w5591, "", 1, {d_43264}, 2))}; invoke(t83775, NM(16), SITE(53589), t83776, uint32_t(1)); }); })}; call(G.css9_5342, undefined, t83774, uint32_t(1)); });
}
Value w5590(const Call& c) { (void)c; const Value d_43264 = c.fn->held_()[0]; return Value(f5590(c[0], d_43264)); }
// function 163956
Value w5607(const Call& c) { (void)c;   const Value s2_43345 = c.fn->held_()[0];  Value p2_43385 = c[0]; 
return f5642(p2_43385);
}
// function 163983
Value w5621(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43405 = c[0]; 
return ({ const Value t84053 = p2_43405; ({ const Value t84054[] = {Value(0.26), Value(0.06), G.jacket_1808, Value(0.0), Value(0.88)}; invoke(t84053, NM(458), SITE(53752), t84054, uint32_t(5)); }); });
}
// function 164017
Value w5635(const Call& c) { (void)c;     Value p2_43419 = c[0]; 
return ({ const Value t84098 = p2_43419; ({ const Value t84099[] = {Value(0.033), Value(0.0), Value(function(w5636, "", 1, {}, 2))}; invoke(t84098, NM(458), SITE(53774), t84099, uint32_t(3)); }); });
}
// box9 165791
Value f5780(Value c2_43927, Value what_43928) { Globals& G = *now_; 
const Value t85229 = c2_43927; needObject(t85229); Value G17_43929 = get(t85229, NM(452), SITE(54449)); double up6_43930 = 1.62; Value X_43931 = ({ const Value t85230[] = {get(G17_43929, NM(113), SITE(54450)), Value((num(get(G17_43929, NM(160), SITE(54451))) - 1.3)), add(get(G17_43929, NM(160), SITE(54452)), Value(1.3))}; call(G.clamp37_5401, undefined, t85230, uint32_t(3)); }); double y02_43932 = (num(add(Value(up6_43930), get(G17_43929, NM(713), SITE(54453)))) - 0.03); double y12_43933 = 1.0; Value mx_43934 = add(X_43931, Value((({ Value t85231 = get(G17_43929, NM(113), SITE(54454)); less(t85231, get(G17_43929, NM(160), SITE(54455)), 1); }) ? (-0.62) : 0.62))); double dir_43935 = Jsign((num(X_43931) - num(mx_43934))); bool clu_43936 = equal(what_43928, TX(2801));
return made(SHAPE(891), {what_43928, listed({X_43931, Value(1.45), Value(1.6)}), Value(4.9), listed({Value(1.3), Value(4.0)}), listed({listed({Value(1.9), TX(2957), what_43928})}), listed({listed({Value(0.02), TX(4002)}), listed({Value(0.86), TX(4003), Value(0.0), Value(0.5), Value(1.75)}), listed({Value(3.5), TX(238)}), listed({Value(3.92), TX(238)}), listed({Value(4.27), TX(4002)})}), Value(function(w5781, "at", 1, {Value(y02_43932), Value(y12_43933), mx_43934, Value(dir_43935), X_43931, Value(up6_43930), G17_43929, Value(clu_43936)}, 0))});
}
// function 166135
Value w5798(const Call& c) { (void)c;   const double L3_44035 = num(c.fn->held_()[0]); const Value dim15_44032 = c.fn->held_()[1]; const bool sn_44036 = truthy(c.fn->held_()[2]); const Value d_44031 = c.fn->held_()[3]; const Value R5_44029 = c.fn->held_()[4]; const Value hz_44037 = c.fn->held_()[5];  Value p2_44047 = c[0]; 
Value roofs_44048 = listed({listed({Value((-0.4)), Value(1.5), Value(1.9), TX(4171)}), listed({Value(1.3), Value(1.2), Value(1.6), TX(4172)}), listed({Value(2.7), Value(1.7), Value(2.0), TX(4173)}), listed({Value(4.6), Value(1.3), Value(1.7), TX(4171)}), listed({Value(6.1), Value(1.6), Value(1.9), TX(4172)}), listed({Value(7.9), Value(1.5), Value(1.8), TX(4173)}), listed({Value(9.6), Value(1.6), Value(1.6), TX(4171)})});
for (Walk t85491(roofs_44048); t85491.next();) { const Value t85492 = listOf(t85491.now()); Value a2_44050 = element(t85492, 0.0); Value b_44051 = element(t85492, 1.0); Value z_44052 = element(t85492, 2.0); Value c2_44053 = element(t85492, 3.0);
if (less(a2_44050, Value(L3_44035), 0)) {
{
(void)({ const Value t85493 = p2_44047; ({ const Value t85494[] = {a2_44050, Value(0.0), b_44051, Value((num(z_44052) * 0.62)), ({ const Value t85495[] = {c2_44053}; call(dim15_44032, undefined, t85495, uint32_t(1)); }), Value(0.0)}; invoke(t85493, NM(158), SITE(54606), t85494, uint32_t(6)); }); });
(void)({ const Value t85496 = p2_44047; ({ const Value t85497[] = {listed({listed({Value((num(a2_44050) - 0.1)), Value((num(z_44052) * 0.62))}), listed({add(a2_44050, Value((num(b_44051) * 0.5))), z_44052}), listed({add(add(a2_44050, b_44051), Value(0.1)), Value((num(z_44052) * 0.62))})}), ({ const Value t85498[] = {(sn_44036 ? TX(4174) : TX(4175))}; call(dim15_44032, undefined, t85498, uint32_t(1)); }), Value(0.0)}; invoke(t85496, NM(254), SITE(54607), t85497, uint32_t(3)); }); });
{ double n3_44054 = 0.0;
for (; (n3_44054 < 2.0); (n3_44054 = (n3_44054 + 1.0))) {
(void)({ const Value t85500 = p2_44047; ({ const Value t85501[] = {({ Value t85503 = add(a2_44050, Value(0.2)); add(t85503, Value(({ double t85502 = n3_44054; (t85502 * (num(b_44051) - 0.65)); }))); }), Value((num(z_44052) * 0.3)), Value(0.22), Value(0.26), ((less(d_44031, Value(0.5), 0) && less(call(R5_44029, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) ? TX(3844) : ({ const Value t85504[] = {listed({Value(64.0), Value(76.0), Value(86.0)})}; call(dim15_44032, undefined, t85504, uint32_t(1)); })), Value(0.0)}; invoke(t85500, NM(158), SITE(54608), t85501, uint32_t(6)); }); });
} }
}
}
}
Value leaf4_44049 = (equal(hz_44037, TX(4132)) ? listed({Value(98.0), Value(92.0), Value(80.0)}) : (equal(hz_44037, TX(4133)) ? listed({Value(122.0), Value(156.0), Value(84.0)}) : (equal(hz_44037, TX(4130)) ? listed({Value(176.0), Value(122.0), Value(56.0)}) : listed({Value(84.0), Value(126.0), Value(66.0)}))));
{ double a2_44055 = 0.0;
for (; (a2_44055 < L3_44035); (void)(a2_44055 = (a2_44055 + 0.16))) {
{
double y_44056 = ({ double t85506 = (0.88 + (0.05 * std::sin((a2_44055 * 9.0)))); (t85506 + (0.04 * num(call(R5_44029, undefined, nullptr, uint32_t(0))))); });
(void)({ const Value t85507 = p2_44047; ({ const Value t85508[] = {Value(a2_44055), Value((y_44056 - 0.1)), Value(0.14), ({ const Value t85509[] = {({ const Value t85510 = leaf4_44049; ({ const Value t85511[] = {Value(function(w5799, "", 1, {R5_44029}, 2))}; invoke(t85510, NM(16), SITE(54609), t85511, uint32_t(1)); }); })}; call(dim15_44032, undefined, t85509, uint32_t(1)); }), Value(0.0)}; invoke(t85507, NM(143), SITE(54610), t85508, uint32_t(5)); }); });
}
} }
(void)({ const Value t85512 = p2_44047; ({ const Value t85513[] = {Value(0.0), Value(0.0), Value(L3_44035), Value(0.82), ({ const Value t85514[] = {({ const Value t85515 = leaf4_44049; ({ const Value t85516[] = {Value(function(w5800, "", 1, {}, 2))}; invoke(t85515, NM(16), SITE(54611), t85516, uint32_t(1)); }); })}; call(dim15_44032, undefined, t85514, uint32_t(1)); }), Value(0.0)}; invoke(t85512, NM(158), SITE(54612), t85513, uint32_t(6)); }); });
{ double n3_44059 = 0.0;
for (; (n3_44059 < (L3_44035 * 12.0)); (n3_44059 = (n3_44059 + 1.0))) {
(void)({ const Value t85518 = p2_44047; ({ const Value t85519[] = {Value((num(call(R5_44029, undefined, nullptr, uint32_t(0))) * L3_44035)), Value((0.1 + (num(call(R5_44029, undefined, nullptr, uint32_t(0))) * 0.72))), Value((0.03 + (0.03 * num(call(R5_44029, undefined, nullptr, uint32_t(0)))))), ({ const Value t85520[] = {({ const Value t85521 = leaf4_44049; ({ const Value t85522[] = {Value(function(w5801, "", 1, {R5_44029}, 2))}; invoke(t85521, NM(16), SITE(54613), t85522, uint32_t(1)); }); })}; call(dim15_44032, undefined, t85520, uint32_t(1)); }), Value(0.0)}; invoke(t85518, NM(143), SITE(54614), t85519, uint32_t(5)); }); });
} }
if (sn_44036) {
{ double a2_44061 = 0.0;
for (; (a2_44061 < L3_44035); (void)(a2_44061 = (a2_44061 + 0.16))) {
(void)({ const Value t85524 = p2_44047; ({ const Value t85525[] = {Value(a2_44061), Value((0.86 + (0.05 * std::sin((a2_44061 * 9.0))))), Value(0.13), Value(0.05), ({ const Value t85526[] = {TX(4141)}; call(dim15_44032, undefined, t85526, uint32_t(1)); }), Value(0.0)}; invoke(t85524, NM(247), SITE(54615), t85525, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 166880
Value w5845(const Call& c) { (void)c;     Value p3_44216 = c[0]; 
(void)({ const Value t86211 = p3_44216; ({ const Value t86212[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.36), TX(1756), Value(1.0), Value(0.03)}; invoke(t86211, NM(158), SITE(54956), t86212, uint32_t(7)); }); });
for (Walk t86213(listed({Value(0.1), Value(0.36)})); t86213.next();) { Value a2_44217 = t86213.now();
(void)({ const Value t86214 = p3_44216; ({ const Value t86215[] = {a2_44217, Value(0.0), Value(0.04), Value(0.36), TX(4293), Value(0.0)}; invoke(t86214, NM(158), SITE(54957), t86215, uint32_t(6)); }); });
}
(void)({ const Value t86216 = p3_44216; ({ const Value t86217[] = {Value(0.25), Value(0.36), Value(0.06), Value(0.0), Value(M_PI), TX(4293), Value(0.02)}; invoke(t86216, NM(196), SITE(54958), t86217, uint32_t(7)); }); });
(void)({ const Value t86218 = p3_44216; ({ const Value t86219[] = {TX(4294), Value(0.25), Value(0.2), Value(0.05), TX(4295)}; invoke(t86218, NM(153), SITE(54959), t86219, uint32_t(5)); }); });
(void)({ const Value t86220 = p3_44216; ({ const Value t86221[] = {TX(4296), Value(0.25), Value(0.13), Value(0.038), TX(4295)}; invoke(t86220, NM(153), SITE(54960), t86221, uint32_t(5)); }); });
return undefined;
}
// function 167598
Value w5916(const Call& c) { (void)c;     Value p3_44368 = c[0]; 
return ({ const Value t86672 = p3_44368; ({ const Value t86673[] = {listed({listed({Value((-0.011)), Value(0.0)}), listed({Value(0.011), Value(0.0)})}), TX(4419), Value(0.005)}; invoke(t86672, NM(204), SITE(55205), t86673, uint32_t(3)); }); });
}
// caught 168536
Value f6051(Value c2_44771) { Globals& G = *now_; 
const Value t87485 = c2_44771; needObject(t87485); Value P15_44772 = get(t87485, NM(794), SITE(55714)); Value G17_44773 = get(t87485, NM(452), SITE(55715)); double hit3_44774 = 1.3; double len2_44777 = 13.6; Value d_44778 = ({ const Value t87486[] = {TX(4481), Value((num(get(G17_44773, NM(160), SITE(55716))) - 0.25)), made(SHAPE(966), {Value(4.0), Value(1.0), made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5384, t87486, uint32_t(3)); });
(void)({ const Value t87495 = ({ const Value t87493 = ({ const Value t87491 = ({ const Value t87489 = ({ const Value t87487 = d_44778; ({ const Value t87488[] = {Value((num(get(G17_44773, NM(665), SITE(55717))) - 0.45)), Value(0.9)}; invoke(t87487, NM(1062), SITE(55718), t87488, uint32_t(2)); }); }); ({ const Value t87490[] = {Value(1.0)}; invoke(t87489, NM(801), SITE(55719), t87490, uint32_t(1)); }); }); ({ const Value t87492[] = {TX(70), Value(0.8)}; invoke(t87491, NM(1066), SITE(55720), t87492, uint32_t(2)); }); }); ({ const Value t87494[] = {TX(998), Value(40.0), made(SHAPE(140), {TX(949)})}; invoke(t87493, NM(1066), SITE(55721), t87494, uint32_t(3)); }); }); invoke(t87495, NM(76), SITE(55722), nullptr, uint32_t(0)); });
return made(SHAPE(929), {Value(len2_44777), listed({Value(9.6)}), Value(function(w6054, "view", 1, {P15_44772, G17_44773}, 2)), Value(array()), listed({listed({Value(0.0), TX(4483), Value(0.0), Value(0.6), Value((hit3_44774 + 1.26))}), listed({Value((hit3_44774 + 0.02)), TX(4471), Value(5.0), Value(0.1), Value((hit3_44774 + 0.88))}), listed({Value((hit3_44774 + 0.02)), TX(4484), Value(4.0), Value(0.15)}), listed({Value((hit3_44774 + 0.9)), TX(4007), Value(2.0), Value(0.3)}), listed({Value(6.2), TX(1297), Value(3.0)})}), Value(function(w6055, "at", 1, {P15_44772, G17_44773, Value(hit3_44774), d_44778}, 0))});
}
Value w6051(const Call& c) { (void)c;  return Value(f6051(c[0])); }
// at 168539
Value w6055(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44772 = c.fn->held_()[0]; const Value G17_44773 = c.fn->held_()[1]; const double hit3_44774 = num(c.fn->held_()[2]); const Value d_44778 = c.fn->held_()[3];  Value t_44782 = c[0]; 
double dx_44783 = f6052(t_44782, hit3_44774); Value a2_44784 = ({ Value t87501 = listed({listed({Value(0.0), add(get(P15_44772, NM(327), SITE(55726)), Value(0.4)), TX(70)}), listed({Value(3.0), add(get(P15_44772, NM(327), SITE(55727)), Value(0.4)), TX(70)}), listed({Value(5.4), add(get(G17_44773, NM(716), SITE(55728)), Value(0.85)), TX(1086)}), listed({Value(8.0), add(get(G17_44773, NM(716), SITE(55729)), Value(0.85)), TX(1258)})}); f5679(t_44782, TX(2694), t87501, made(SHAPE(231), {Value((-1.0))})); }); Value b_44785 = ({ Value t87502 = listed({listed({Value(0.0), add(get(P15_44772, NM(327), SITE(55730)), Value(1.1)), TX(70)}), listed({Value(3.4), add(get(P15_44772, NM(327), SITE(55731)), Value(1.1)), TX(70)}), listed({Value(6.2), add(get(G17_44773, NM(716), SITE(55732)), Value(1.45)), TX(4431)})}); f5679(t_44782, TX(4486), t87502, made(SHAPE(231), {Value((-1.0))})); }); Value r_44786 = ({ Value t87503 = listed({listed({Value(0.0), Value((num(get(P15_44772, NM(12), SITE(55733))) - 0.6)), TX(70)}), listed({Value(5.8), Value((num(get(P15_44772, NM(12), SITE(55734))) - 0.6)), TX(70)}), listed({Value(7.2), Value((num(get(G17_44773, NM(665), SITE(55735))) - 1.35)), TX(1086)})}); f5679(t_44782, TX(2848), t87503, made(SHAPE(231), {Value(1.0)})); }); double q2_44787 = (1.0 - std::exp(((-Jmax(0.0, (num(t_44782) - hit3_44774))) * 2.4)));
Value w_44788 = ({ const Value t87504[] = {Value(((num(t_44782) - hit3_44774) / 0.9))}; call(G.clamp40_5539, undefined, t87504, uint32_t(1)); });
return made(SHAPE(967), {made(SHAPE(973), {Value(dx_44783), Value(({ double t87505 = ((-0.09) * num(w_44788)); (t87505 * (1.0 - num(w_44788))); })), Value((dx_44783 / 0.4)), Value((dx_44783 / 0.4)), Value(0.0), Value(false), Value((less(t_44782, Value(4.0), 0) ? 1.0 : 0.0))}), ({ const Value t87508 = listed({({ const Value t87506 = d_44778; ({ const Value t87507[] = {t_44782}; invoke(t87506, NM(54), SITE(55736), t87507, uint32_t(1)); }); }), a2_44784, b_44785, r_44786}); ({ const Value t87509[] = {Value(function(w6056, "", 1, {P15_44772}, 2))}; invoke(t87508, NM(53), SITE(55737), t87509, uint32_t(1)); }); }), listed({Value(function(w6057, "", 1, {P15_44772, t_44782, Value(hit3_44774)}, 2))}), listed({Value(function(w6058, "", 1, {P15_44772, t_44782, Value(dx_44783), G17_44773, Value(hit3_44774), Value(q2_44787)}, 2))}), Value(function(w6061, "fx", 2, {Value(hit3_44774), t_44782}, 2))});
}
// function 168639
Value w6085(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44871 = c[0]; 
(void)({ const Value t87676[] = {p2_44871, Value(0.46)}; call(G.packed_1850, undefined, t87676, uint32_t(2)); });
(void)({ const Value t87677 = p2_44871; ({ const Value t87678[] = {listed({listed({Value((-0.26)), Value(0.0)}), listed({Value(0.26), Value(0.0)}), listed({Value(0.26), Value(0.36)}), listed({Value((-0.26)), Value(0.36)})}), TX(4519), Value(0.0)}; invoke(t87677, NM(254), SITE(55843), t87678, uint32_t(3)); }); });
(void)({ const Value t87679 = p2_44871; ({ const Value t87680[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.3)})}), TX(4520), Value(0.05)}; invoke(t87679, NM(204), SITE(55844), t87680, uint32_t(3)); }); });
return undefined;
}
// fx 171898
Value w6304(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45780 = c.fn->held_()[0]; const Value shots_45776 = c.fn->held_()[1];  Value x_45805 = c[0]; Value V5_45806 = c[1]; 
return ({ const Value t89330[] = {x_45805, V5_45806, t_45780, shots_45776}; call(G.flash3_5720, undefined, t89330, uint32_t(4)); });
}
// DAWN 177692
Value f6362(double go4_46065) { 
return made(SHAPE(1085), {Value(7.4), Value(0.6), listed({Value(178.0), Value(160.0), Value(172.0)}), listed({listed({Value(6.4), Value(1.4), Value(4.0), Value(2.2), listed({Value(255.0), Value(196.0), Value(140.0)}), Value(0.45)})}), ((go4_46065 == 1.0) ? listed({listed({Value(0.3), TX(1461), Value((-4.0)), Value(0.4)}), listed({Value(1.2), TX(4793), Value((-2.0)), Value(0.6)}), listed({Value(2.6), TX(4793), Value((-8.0)), Value(0.9), Value(0.4)})}) : listed({listed({Value(0.5), TX(4794), Value((-14.0)), Value(0.3), Value(0.7)}), listed({Value(2.5), TX(4795), Value((-16.0)), Value(0.8), Value(0.7)})})), Value(function(w6363, "back", 3, {}, 2)), Value(function(w6364, "live", 3, {Value(go4_46065)}, 2))});
}
// byPlace 179786
Value f6365(Value list5_46077, Value more8_46078) { Globals& G = *now_; 
Value all6_46079 = Value(array()); Value l_46080 = ({ const Value t89949[] = {list5_46077}; call(G.inPlay_4760, undefined, t89949, uint32_t(1)); });
for (Walk t89950(({ Arr* t89951 = array(2); spread(t89951, list5_46077); spread(t89951, more8_46078); Value{t89951}; })); t89950.next();) { Value c2_46081 = t89950.now();
(void)({ const Value t89952 = c2_46081; put(all6_46079, get(c2_46081, NM(141), SITE(57412)), t89952); t89952; });
}
(void)({ Value t89954 = get(global(NM(2374), SITE(57413)), NM(2375), SITE(57414)); ({ const Value t89953 = Value(function(w6366, "", 0, {l_46080}, 2)); put(all6_46079, t89954, t89953); t89953; }); });
(void)({ const Value t89955 = Value(function(w6367, "", 1, {list5_46077}, 2)); set(all6_46079, NM(381), t89955, SITE(57415)); t89955; });
return all6_46079;
}
// at15 180615
Value f6405(Value e_46219, Value el2_46212, Value key7_46213, Box* box10_46215, Value set8_46216) { Globals& G = *now_; 
Value r_46220 = ({ const Value t90484 = el2_46212; invoke(t90484, NM(11), SITE(58033), nullptr, uint32_t(0)); }); Value z_46221 = call(G.over22_6096, undefined, nullptr, uint32_t(0));
if (truthy(z_46221)) {
{
double d_46225 = ({ Value t90485 = global(NM(10), SITE(58034)); (num(t90485) - num(get(e_46219, NM(2421), SITE(58035)))); });
if (equal(key7_46213, TX(4883))) {
(void)f6409(Value(less(Value(d_46225), add((truthy(box10_46215->v) ? Value(({ double t90487 = ({ Value t90486 = global(NM(10), SITE(58036)); (num(t90486) - num(get(r_46220, NM(13), SITE(58037)))); }); Jmax(t90487, num(get(z_46221, NM(13), SITE(58038)))); })) : get(z_46221, NM(13), SITE(58039))), Value(14.0)), 1)));
}
(void)f6404(Value(Jmax(0.06, Jmin(1.0, (less(Value(d_46225), get(z_46221, NM(209), SITE(58044)), 0) ? ({ double t90490 = ({ double t90488 = G.FIRST5_6095; (t90488 * (d_46225 - G.LOW16_6091)); }); (t90490 / ({ Value t90489 = get(z_46221, NM(209), SITE(58040)); (num(t90489) - G.LOW16_6091); })); }) : ({ double t90495 = G.FIRST5_6095; (t90495 + ({ double t90494 = ({ double t90491 = (1.0 - G.FIRST5_6095); (t90491 * (d_46225 - num(get(z_46221, NM(209), SITE(58041))))); }); (t90494 / ({ double t90493 = ({ Value t90492 = get(z_46221, NM(13), SITE(58042)); (num(t90492) - num(get(z_46221, NM(209), SITE(58043)))); }); (t90493 - G.TOP12_6090); })); })); }))))), key7_46213, el2_46212);
return undefined;
}
}
Value low9_46222 = call(G.unseen_6094, undefined, nullptr, uint32_t(0)); Value y12_46223 = (truthy(low9_46222) ? Value(({ Value t90496 = global(NM(10), SITE(58045)); (num(t90496) - G.LOW16_6091); })) : get(r_46220, NM(1949), SITE(58046))); Value h4_46224 = (truthy(low9_46222) ? Value(({ Value t90497 = call(G.far6_6093, undefined, nullptr, uint32_t(0)); (num(t90497) - G.LOW16_6091); })) : get(r_46220, NM(42), SITE(58047)));
if (equal(key7_46213, TX(4883))) {
(void)f6409(Value(({ Value t90499 = get(e_46219, NM(2421), SITE(58048)); less(t90499, Value(((truthy(box10_46215->v) ? ({ Value t90498 = get(r_46220, NM(13), SITE(58049)); Jmin(num(t90498), (num(y12_46223) - num(h4_46224))); }) : (num(y12_46223) - num(h4_46224))) - 14.0)), 0); })));
}
(void)f6404(Value(Jmax(0.06, Jmin(1.0, ({ double t90500 = (num(y12_46223) - num(get(e_46219, NM(2421), SITE(58050)))); (t90500 / (num(h4_46224) - G.TOP12_6090)); })))), key7_46213, el2_46212);
return undefined;
}
// clamp 155
Value w6503(const Call& c) { (void)c;     Value x_46463 = c[0]; Value t92017 = c[1]; if (t92017.undef()) t92017 = Value(0.0); Value a2_46464 = t92017; Value t92018 = c[2]; if (t92018.undef()) t92018 = Value(1.0); Value b_46465 = t92018; 
return (less(x_46463, a2_46464, 0) ? a2_46464 : (less(x_46463, b_46465, 1) ? b_46465 : x_46463));
}
// function 441
Value w6523(const Call& c) { (void)c;   const Value k_46517 = c.fn->held_()[0]; const Value d_46516 = c.fn->held_()[1];  Value m3_46518 = c[0]; Value r_46519 = c[1]; Value i_46520 = c[2]; 
Value v_46521 = (truthy(k_46517) ? element(get(d_46516, NM(1), SITE(60082)), i_46520) : Value((((num(element(get(d_46516, NM(1), SITE(60083)), i_46520)) * num(r_46519)) * M_PI) / 30000.0)));
return (less(v_46521, element(m3_46518, 1.0), 1) ? listed({Value((Jround((num(r_46519) / 10.0)) * 10.0)), v_46521}) : m3_46518);
}
// function 449
Value w6525(const Call& c) { (void)c;   const Value a2_46524 = c.fn->held_()[0]; Box* l_46522 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_46525 = c[0]; Value i_46526 = c[1]; 
if (equal(q2_46525, ({ 0.0; undefined; }))) {
return undefined;
}
Value p_46527 = ({ const Value t92334 = element(a2_46524, (num(i_46526) - 1.0)); !t92334.none() ? t92334 : q2_46525; }); Value r_46528 = ({ const Value t92335 = element(a2_46524, add(i_46526, Value(1.0))); !t92335.none() ? t92335 : q2_46525; });
(void)({ Value t92337 = l_46522->v; ({ const double t92336 = (num(add(add(p_46527, Value((2.0 * num(q2_46525)))), r_46528)) / 4.0); put(t92337, i_46526, Value(t92336)); t92336; }); });
return undefined;
}
// constructor 458
Value w6526(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t92338 = c[0]; if (t92338.undef()) t92338 = Value(0.7); Value hz_46529 = t92338; Value t92339 = c[1]; if (t92339.undef()) t92339 = Value(6.0); Value follow3_46530 = t92339; Value t92340 = c[2]; if (t92340.undef()) t92340 = Value(60.0); Value every2_46531 = t92340; 
(void)({ const Value t92341 = hz_46529; set(self, NM(2535), t92341, SITE(60085)); t92341; });
(void)({ const Value t92342 = follow3_46530; set(self, NM(2536), t92342, SITE(60086)); t92342; });
(void)({ const Value t92343 = every2_46531; set(self, NM(331), t92343, SITE(60087)); t92343; });
(void)({ const Value t92344 = Value(object()); set(self, NM(265), t92344, SITE(60088)); t92344; });
return self;
}
// function 562
Value w6544(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_46595 = c[0]; 
return ({ Value t92476; t92476 = ({ const Value t92477 = get(self, NM(2386), SITE(60201)); if (t92477.none()) goto L92475; ({ const Value t92478[] = {element(get(i_46595, NM(160), SITE(60202)), 0.0)}; invoke(t92477, NM(58), SITE(60203), t92478, uint32_t(1)); }); }); L92475: t92476; });
}
// max 2712
Value w6785(const Call& c) { (void)c;      
return Value(7000.0);
}
// small 4744
Value w6930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48929 = c[0]; Value py2_48930 = c[1]; Value r_48931 = c[2]; Value a0_48932 = c[3]; Value a1_48933 = c[4]; Value t97666 = c[5]; if (t97666.undef()) t97666 = Value(object()); Value o_48934 = t97666; 
Value n3_48935 = ({ const Value t97667 = get(o_48934, NM(146), SITE(63705)); truthy(t97667) ? t97667 : Value(4.0); });
(void)({ const Value t97668 = self; ({ const Value t97669[] = {px3_48929, py2_48930, r_48931, ({ const Value t97670 = get(o_48934, NM(227), SITE(63706)); truthy(t97670) ? t97670 : TX(5254); })}; invoke(t97668, NM(262), SITE(63707), t97669, uint32_t(4)); }); });
(void)({ const Value t97671 = self; ({ Arr* t97672 = array(4); t97672->push(px3_48929); t97672->push(py2_48930); t97672->push(Value((num(r_48931) - num(({ const Value t97673 = get(o_48934, NM(2586), SITE(63708)); truthy(t97673) ? t97673 : Value(1.6); }))))); spread(t97672, ({ const Value t97674 = get(o_48934, NM(801), SITE(63709)); truthy(t97674) ? t97674 : listed({TX(5275), TX(5263)}); })); const Value t97672r = invoke(t97671, NM(838), SITE(63710), t97672->a, uint32_t(t97672->n)); keep(t97672); t97672r; }); });
{ double i_48936 = 0.0;
for (; less(Value(i_48936), n3_48935, 2); (i_48936 = (i_48936 + 1.0))) {
{
Value a2_48937 = ({ const Value t97676[] = {({ const Value t97677[] = {a0_48932, a1_48933, Value((i_48936 / num(n3_48935)))}; call(G.mix_130, undefined, t97677, uint32_t(3)); })}; call(G.clk_129, undefined, t97676, uint32_t(1)); }); double c2_48938 = std::cos(num(a2_48937)); double s2_48939 = std::sin(num(a2_48937)); double R5_48940 = ({ double t97679 = (num(r_48931) - num(({ const Value t97678 = get(o_48934, NM(2586), SITE(63711)); truthy(t97678) ? t97678 : Value(1.6); }))); (t97679 - (num(r_48931) * 0.07)); });
(void)({ const Value t97680 = self; ({ const Value t97681[] = {(truthy(({ const Value t97685 = get(o_48934, NM(88), SITE(63714)); !truthy(t97685) ? t97685 : Value(({ double t97684 = i_48936; (t97684 >= (num(n3_48935) - num(({ const Value t97683 = get(o_48934, NM(2606), SITE(63715)); !t97683.none() ? t97683 : Value(1.0); })))); })); })) ? get(o_48934, NM(88), SITE(63712)) : ({ const Value t97682 = get(o_48934, NM(269), SITE(63713)); truthy(t97682) ? t97682 : TX(5877); })), Value((truthy(Jmod(i_48936, 2.0)) ? (num(r_48931) * 0.035) : (num(r_48931) * 0.06))), add(px3_48929, Value((c2_48938 * R5_48940))), add(py2_48930, Value((s2_48939 * R5_48940))), add(px3_48929, Value(((c2_48938 * R5_48940) * 0.8))), add(py2_48930, Value(((s2_48939 * R5_48940) * 0.8)))}; invoke(t97680, NM(49), SITE(63716), t97681, uint32_t(6)); }); });
}
} }
if (truthy(get(o_48934, NM(65), SITE(63717)))) {
(void)({ const Value t97686 = self; ({ const Value t97687[] = {get(o_48934, NM(65), SITE(63718)), px3_48929, add(py2_48930, Value((num(r_48931) * num(({ const Value t97688 = get(o_48934, NM(607), SITE(63719)); truthy(t97688) ? t97688 : Value(0.52); }))))), ({ const Value t97689 = get(o_48934, NM(2587), SITE(63720)); truthy(t97689) ? t97689 : Value((num(r_48931) * 0.34)); }), ({ const Value t97691 = ({ const Value t97690 = get(o_48934, NM(1553), SITE(63721)); truthy(t97690) ? t97690 : get(o_48934, NM(269), SITE(63722)); }); truthy(t97691) ? t97691 : TX(5259); }), (truthy(({ Value t97692 = G.SIGN_138; element(t97692, get(o_48934, NM(65), SITE(63723))); })) ? made(SHAPE(144), {Value(6.6)}) : made(SHAPE(1176), {Value(0.1), Value((num(r_48931) * 1.2))}))}; invoke(t97686, NM(109), SITE(63724), t97687, uint32_t(6)); }); });
}
return undefined;
}
// back 5662
Value w7023(const Call& c) { Globals& G = *now_; (void)c;     Value p_49363 = c[0]; Value S37_49364 = c[1]; 
Value x_49365 = get(p_49363, NM(7), SITE(64603));
(void)({ const Value t99091 = TX(5350); set(x_49365, NM(27), t99091, SITE(64604)); t99091; });
(void)({ const Value t99092 = TX(6137); set(x_49365, NM(179), t99092, SITE(64605)); t99092; });
(void)({ const double t99093 = 1.6; set(x_49365, NM(183), Value(t99093), SITE(64606)); t99093; });
for (Walk t99094(listed({Value(1.0), Value(0.0)})); t99094.next();) { Value w_49366 = t99094.now();
{
(void)({ const Value t99095 = x_49365; invoke(t99095, NM(180), SITE(64607), nullptr, uint32_t(0)); });
for (Walk t99096(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t99096.next();) { const Value t99097 = listOf(t99096.now()); Value a2_49367 = element(t99097, 0.0); Value b_49368 = element(t99097, 1.0);
{
(void)({ const Value t99098 = x_49365; ({ const Value t99099[] = {Value(((num(a2_49367) * 78.0) + 20.0)), Value((num(b_49368) * 78.0))}; invoke(t99098, NM(187), SITE(64608), t99099, uint32_t(2)); }); });
(void)({ const Value t99100 = x_49365; ({ const Value t99101[] = {Value((num(a2_49367) * 78.0)), Value((num(b_49368) * 78.0)), Value(20.0), Value(0.0), Value(G.TAU2_127)}; invoke(t99100, NM(196), SITE(64609), t99101, uint32_t(5)); }); });
}
}
if (truthy(w_49366)) { (void)({ const Value t99102 = x_49365; invoke(t99102, NM(184), SITE(64610), nullptr, uint32_t(0)); });
 } else { (void)({ const Value t99103 = x_49365; invoke(t99103, NM(182), SITE(64611), nullptr, uint32_t(0)); });
 }
}
}
(void)({ const Value t99104 = p_49363; ({ const Value t99105[] = {Value(0.0), Value((-11.0)), Value(88.0), TX(5350)}; invoke(t99104, NM(262), SITE(64612), t99105, uint32_t(4)); }); });
(void)({ const Value t99106 = p_49363; ({ const Value t99107[] = {Value(0.0), Value((-11.0)), Value(87.0), Value(1.6), TX(6137)}; invoke(t99106, NM(48), SITE(64613), t99107, uint32_t(5)); }); });
(void)({ const Value t99108 = p_49363; ({ const Value t99109[] = {Value((-78.0)), Value((-20.0)), Value(156.0), Value(98.0), TX(5350)}; invoke(t99108, NM(245), SITE(64614), t99109, uint32_t(5)); }); });
for (Walk t99110(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t99110.next();) { const Value t99111 = listOf(t99110.now()); Value a2_49369 = element(t99111, 0.0); Value b_49370 = element(t99111, 1.0);
(void)({ const Value t99112 = p_49363; ({ const Value t99113[] = {Value((num(a2_49369) * 80.0)), Value((num(b_49370) * 80.0)), Value(7.5), Value((((num(a2_49369) * num(b_49370)) * 0.9) + 0.2))}; invoke(t99112, NM(2594), SITE(64615), t99113, uint32_t(4)); }); });
}
(void)({ const Value t99114 = p_49363; ({ const Value t99115[] = {Value(0.0), Value((-11.0)), Value(82.0), TX(5340)}; invoke(t99114, NM(262), SITE(64616), t99115, uint32_t(4)); }); });
(void)({ const Value t99116 = p_49363; ({ const Value t99117[] = {Value(0.0), Value((-11.0)), Value(81.0), Value(1.4), TX(5254)}; invoke(t99116, NM(48), SITE(64617), t99117, uint32_t(5)); }); });
(void)({ const Value t99118 = p_49363; ({ const Value t99119[] = {Value(0.0), Value((-11.0)), Value(78.5), TX(6138), TX(6055)}; invoke(t99118, NM(838), SITE(64618), t99119, uint32_t(5)); }); });
(void)({ const Value t99120 = p_49363; ({ const Value t99121[] = {S37_49364, Value(75.0), made(SHAPE(1228), {Value(10.0), Value(5.0), listed({Value(17.0), Value(11.0), Value(7.0)}), listed({Value(4.6), Value(2.6), Value(1.5)}), listed({TX(6139), TX(6139), TX(6140)}), Value((truthy(get(S37_49364, NM(465), SITE(64619))) ? 800.0 : 0.0))})}; invoke(t99120, NM(2583), SITE(64620), t99121, uint32_t(3)); }); });
(void)({ const Value t99122 = p_49363; ({ const Value t99123[] = {S37_49364, Value(43.0), Value(18.5), TX(6139), made(SHAPE(1229), {G.RAF_153, Value((truthy(get(S37_49364, NM(465), SITE(64621))) ? 500.0 : 0.0))})}; invoke(t99122, NM(2584), SITE(64622), t99123, uint32_t(5)); }); });
(void)({ const Value t99124 = p_49363; ({ const Value t99125[] = {TX(6125), Value(0.0), Value((-28.0)), Value(9.6), TX(6139), made(SHAPE(1207), {TX(5716), Value(700.0)})}; invoke(t99124, NM(39), SITE(64623), t99125, uint32_t(6)); }); });
(void)({ const Value t99126 = p_49363; ({ const Value t99127[] = {Value((-52.0)), Value(75.0), Value(104.0), Value(23.0), Value(2.0), TX(4619), TX(515)}; invoke(t99126, NM(113), SITE(64624), t99127, uint32_t(7)); }); });
return undefined;
}
// live 5691
Value w7025(const Call& c) { Globals& G = *now_; (void)c;     Value p_49376 = c[0]; Value S37_49377 = c[1]; Value D10_49378 = c[2]; Value v_49379 = c[3]; 
(void)({ const Value t99132 = p_49376; ({ const Value t99133[] = {get(v_49379, NM(38), SITE(64628)), Value((-40.0)), Value(86.5), Value(15.0), ({ const Value t99134 = v_49379; ({ const Value t99135[] = {TX(6139), TX(5445)}; invoke(t99134, NM(269), SITE(64629), t99135, uint32_t(2)); }); }), ({ Obj* t99136 = object(2); copyInto(t99136, G.AIR2_163); t99136->put(NM(2433), Value(16.0)); Value{t99136}; })}; invoke(t99132, NM(2582), SITE(64630), t99133, uint32_t(6)); }); });
(void)({ const Value t99137 = p_49376; ({ const Value t99138[] = {get(v_49379, NM(1045), SITE(64631)), Value(1.0), Value(86.5), Value(15.0), TX(6139), ({ Obj* t99139 = object(2); copyInto(t99139, G.AIR2_163); t99139->put(NM(2433), Value(46.0)); Value{t99139}; })}; invoke(t99137, NM(2582), SITE(64632), t99138, uint32_t(6)); }); });
(void)({ const Value t99140 = p_49376; ({ const Value t99141[] = {get(v_49379, NM(2590), SITE(64633)), Value(38.0), Value(87.5), Value(7.6), TX(6140), made(SHAPE(1166), {Value(23.0)})}; invoke(t99140, NM(39), SITE(64634), t99141, uint32_t(6)); }); });
(void)({ const Value t99142 = p_49376; ({ const Value t99143[] = {Value(0.0), Value((-11.0)), ({ const Value t99144 = p_49376; ({ const Value t99145[] = {S37_49377, get(v_49379, NM(0), SITE(64635))}; invoke(t99144, NM(1425), SITE(64636), t99145, uint32_t(2)); }); }), TX(5349), Value(72.0), Value(7.0), TX(6141), Value(24.0)}; invoke(t99142, NM(681), SITE(64637), t99143, uint32_t(8)); }); });
(void)({ const Value t99146 = p_49376; ({ const Value t99147[] = {Value(0.0), Value((-11.0)), Value(6.5), TX(6142)}; invoke(t99146, NM(262), SITE(64638), t99147, uint32_t(4)); }); });
(void)({ const Value t99148 = p_49376; ({ const Value t99149[] = {Value(0.0), Value((-11.0)), Value(3.0), TX(6143)}; invoke(t99148, NM(262), SITE(64639), t99149, uint32_t(4)); }); });
return undefined;
}
// live 6046
Value w7049(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49540 = c[0]; Value S37_49541 = c[1]; Value D10_49542 = c[2]; Value v_49543 = c[3]; 
(void)({ const Value t99644 = self; ({ const Value t99645[] = {p_49540, S37_49541, Value(function(w7050, "", 1, {v_49543}, 2))}; invoke(t99644, NM(196), SITE(64945), t99645, uint32_t(3)); }); });
(void)({ const Value t99646 = p_49540; ({ const Value t99647[] = {get(v_49543, NM(38), SITE(64946)), Value(0.0), Value(20.0), Value(46.0), ({ const Value t99648 = v_49543; ({ const Value t99649[] = {TX(6228), TX(6238)}; invoke(t99648, NM(269), SITE(64947), t99649, uint32_t(2)); }); }), TX(6239), made(SHAPE(1199), {Value(40.0), Value(0.06)})}; invoke(t99646, NM(2589), SITE(64948), t99647, uint32_t(7)); }); });
(void)({ const Value t99650 = p_49540; ({ const Value t99651[] = {get(v_49543, NM(1045), SITE(64949)), Value((-64.0)), Value(36.0), Value(21.0), TX(6228), TX(6239), made(SHAPE(1198), {Value(3.0), Value(54.0), Value(0.06)})}; invoke(t99650, NM(2589), SITE(64950), t99651, uint32_t(7)); }); });
(void)({ const Value t99652 = p_49540; ({ const Value t99653[] = {get(v_49543, NM(2590), SITE(64951)), Value((-39.0)), Value(17.0), Value(7.4), TX(6228), made(SHAPE(1208), {TX(5716), Value(700.0), Value(25.0)})}; invoke(t99652, NM(39), SITE(64952), t99653, uint32_t(6)); }); });
(void)({ const Value t99654 = p_49540; ({ const Value t99655[] = {get(v_49543, NM(2610), SITE(64953)), Value(64.0), Value(36.0), Value(17.0), TX(6228), TX(6239), made(SHAPE(1198), {Value(5.0), Value(62.0), Value(0.06)})}; invoke(t99654, NM(2589), SITE(64954), t99655, uint32_t(7)); }); });
(void)({ const Value t99656 = p_49540; ({ const Value t99657[] = {TX(5268), Value(39.0), Value(17.0), Value(7.4), TX(6228), made(SHAPE(1208), {TX(5716), Value(700.0), Value(25.0)})}; invoke(t99656, NM(39), SITE(64955), t99657, uint32_t(6)); }); });
if (((8.0 * num(get(p_49540, NM(164), SITE(64956)))) > 7.4)) {
(void)({ const Value t99658 = p_49540; ({ const Value t99659[] = {(truthy(get(v_49543, NM(132), SITE(64960))) ? Value(Jround(num(({ const Value t99660 = G.U_21; ({ const Value t99661[] = {TX(5037), get(get(v_49543, NM(153), SITE(64957)), NM(2540), SITE(64958))}; invoke(t99660, NM(329), SITE(64959), t99661, uint32_t(2)); }); })))) : TX(2)), Value((-46.0)), Value(60.5), Value(13.0), TX(6228), TX(6239), made(SHAPE(1198), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t99658, NM(2589), SITE(64961), t99659, uint32_t(7)); }); });
}
if (((8.0 * num(get(p_49540, NM(164), SITE(64962)))) > 7.4)) {
(void)({ const Value t99662 = p_49540; ({ const Value t99663[] = {(truthy(get(v_49543, NM(132), SITE(64966))) ? Value(Jround(num(({ const Value t99664 = G.U_21; ({ const Value t99665[] = {TX(5037), get(get(v_49543, NM(153), SITE(64963)), NM(2392), SITE(64964))}; invoke(t99664, NM(329), SITE(64965), t99665, uint32_t(2)); }); })))) : TX(2)), Value(60.0), Value(60.5), Value(13.0), TX(6228), TX(6239), made(SHAPE(1198), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t99662, NM(2589), SITE(64967), t99663, uint32_t(7)); }); });
}
for (Walk t99666(listed({Value((-1.0)), Value(1.0)})); t99666.next();) { Value m3_49545 = t99666.now();
(void)({ const Value t99667 = p_49540; ({ const Value t99668[] = {Value((num(m3_49545) * 118.0)), Value((-58.0)), Value(8.0), TX(6240), get(v_49543, NM(272), SITE(64968)), TX(6241)}; invoke(t99667, NM(287), SITE(64969), t99668, uint32_t(6)); }); });
}
return undefined;
}
// X 6437
Value w7101(const Call& c) { (void)c;     Value f3_49735 = c[0]; 
return Value(((-132.0) + (152.0 * num(f3_49735))));
}
// function 6755
Value w7137(const Call& c) { (void)c;   const Value p_49876 = c.fn->held_()[0]; const Value x_49882 = c.fn->held_()[1]; const Value v_49879 = c.fn->held_()[2]; const Value f3_49883 = c.fn->held_()[3];  Value i_49884 = c[0]; Value q2_49885 = c[1]; 
return ({ const Value t100673 = p_49876; ({ const Value t100674[] = {add(x_49882, Value((num(i_49884) * 7.8))), Value(69.5), Value(6.0), Value(9.0), (truthy(({ const Value t100676 = get(v_49879, NM(231), SITE(65644)); truthy(t100676) ? t100676 : ({ const Value t100675 = get(v_49879, NM(132), SITE(65645)); !truthy(t100675) ? t100675 : Value(less(q2_49885, f3_49883, 0)); }); })) ? TX(6402) : TX(6406))}; invoke(t100673, NM(245), SITE(65646), t100674, uint32_t(5)); }); });
}
// ink 7008
Value w7156(const Call& c) { (void)c;   const Value t_49974 = c.fn->held_()[0];  Value a2_50033 = c[0]; Value b_50034 = c[1]; 
return (truthy(get(t_49974, NM(2456), SITE(66122))) ? b_50034 : a2_50033);
}
// function 7409
Value w7208(const Call& c) { Globals& G = *now_; (void)c;   const Value p_50271 = c.fn->held_()[0]; const Value x_50273 = c.fn->held_()[1]; const Value y_50274 = c.fn->held_()[2]; const Value gap3_50278 = c.fn->held_()[3]; const Value dim15_50277 = c.fn->held_()[4]; const Value w_50275 = c.fn->held_()[5]; const Value col_50276 = c.fn->held_()[6];  const Value t101516 = listOf(c[0]); Value k_50279 = element(t101516, 0.0); Value f3_50280 = element(t101516, 1.0); Value hot3_50281 = element(t101516, 2.0); Value i_50282 = c[1]; 
(void)({ const Value t101517 = p_50271; ({ const Value t101518[] = {k_50279, add(x_50273, Value(0.9)), add(y_50274, Value((num(i_50282) * num(gap3_50278)))), Value(1.6), (truthy(hot3_50281) ? TX(6438) : dim15_50277)}; invoke(t101517, NM(1540), SITE(66566), t101518, uint32_t(5)); }); });
(void)({ const Value t101519[] = {p_50271, add(x_50273, Value(2.4)), Value((num(add(y_50274, Value((num(i_50282) * num(gap3_50278))))) - 0.3)), Value((num(w_50275) - 2.4)), Value(0.6), f3_50280, (truthy(hot3_50281) ? TX(6438) : col_50276)}; call(G.bar_206, undefined, t101519, uint32_t(7)); });
return undefined;
}
// size2 8176
double f7298(Value s2_50663, Value far7_50642, Value c2_50617, Box* h4_50639) { 
return ({ double t102381 = (({ double t102380 = (num(lengthOf(s2_50663, SITE(67358))) * num(far7_50642)); (t102380 - num(({ const Value t102379 = get(get(c2_50617, NM(152), SITE(67359)), NM(330), SITE(67360)); !t102379.none() ? t102379 : Value(0.24); }))); }) + 0.1); (t102381 * num(h4_50639->v)); });
}
// function 8493
Value w7335(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t102880 = self; ({ const Value t102881[] = {(truthy(get(global(NM(5), SITE(67864)), NM(1093), SITE(67865))) ? TX(6537) : TX(6538))}; invoke(t102880, NM(2113), SITE(67866), t102881, uint32_t(1)); }); });
(void)({ const double t102882 = 0.0; set(self, NM(1311), Value(t102882), SITE(67867)); t102882; });
if (truthy(get(global(NM(5), SITE(67868)), NM(1093), SITE(67869)))) {
(void)({ const Value t102883 = self; ({ const Value t102884[] = {Value(true)}; invoke(t102883, NM(2387), SITE(67870), t102884, uint32_t(1)); }); });
}
return undefined;
}
// say 8783
Value w7375(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value words2_50955 = c[0]; 
(void)({ const Value t103230 = self; invoke(t103230, NM(706), SITE(68215), nullptr, uint32_t(0)); });
(void)({ const Value t103231 = words2_50955; set(self, NM(2707), t103231, SITE(68216)); t103231; });
(void)({ const double t103232 = 6.0; set(self, NM(12), Value(t103232), SITE(68217)); t103232; });
return undefined;
}
// span7 9444
Value f7442(double z_51360, Value s2_51329, Value PX_51326, Value box10_51334, Value dz_51325, Value f3_51324, Value right_51335) { 
return listed({Value(((num(s2_51329) - (({ double t104132 = ({ Value t104131 = ({ const Value t104130[] = {s2_51329, Value(z_51360)}; call(PX_51326, undefined, t104130, uint32_t(2)); }); (num(t104131) - num(get(box10_51334, NM(7), SITE(68899)))); }); (t104132 * num(add(Value(z_51360), dz_51325))); }) / num(f3_51324))) - 2.0)), add(add(s2_51329, Value((({ double t104134 = (num(right_51335) - num(({ const Value t104133[] = {s2_51329, Value(z_51360)}; call(PX_51326, undefined, t104133, uint32_t(2)); }))); (t104134 * num(add(Value(z_51360), dz_51325))); }) / num(f3_51324)))), Value(2.0))});
}
// box 12351
Value w7617(const Call& c) { (void)c; Value self = c.self;    Value a2_52049 = c[0]; Value b_52050 = c[1]; Value w_52051 = c[2]; Value h4_52052 = c[3]; Value f3_52053 = c[4]; Value s2_52054 = c[5]; 
(void)({ const Value t105098 = self; ({ const Value t105099[] = {listed({listed({a2_52049, b_52050}), listed({add(a2_52049, w_52051), b_52050}), listed({add(a2_52049, w_52051), add(b_52050, h4_52052)}), listed({a2_52049, add(b_52050, h4_52052)})}), f3_52053, s2_52054}; invoke(t105098, NM(275), SITE(69641), t105099, uint32_t(3)); }); });
return undefined;
}
// rowers 12511
Value w7625(const Call& c) { Globals& G = *now_; (void)c;     Value K_52143 = c[0]; Value i_52144 = c[1]; Value T5_52145 = c[2]; 
const Value t105408 = T5_52145; needObject(t105408); Value r_52146 = get(t105408, NM(158), SITE(69831)); Value R5_52147 = ({ const Value t105409[] = {K_52143}; call(G.river_535, undefined, t105409, uint32_t(1)); });
if (((!truthy(R5_52147) || less(get(get(K_52143, NM(192), SITE(69832)), NM(378), SITE(69833)), Value((-2.5)), 0)) || less(get(get(K_52143, NM(151), SITE(69834)), NM(135), SITE(69835)), Value(8.0), 0))) {
return undefined;
}
double z_52148 = (130.0 + (30.0 * num(({ const Value t105410[] = {Value(1.0)}; call(r_52146, undefined, t105410, uint32_t(1)); })))); double dir_52149 = (less(({ const Value t105411[] = {Value(2.0)}; call(r_52146, undefined, t105411, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double m3_52150 = ({ Value t105412 = get(K_52143, NM(202), SITE(69836)); (num(t105412) / num(add(Value(z_52148), get(K_52143, NM(314), SITE(69837))))); }); Value y_52151 = ({ const Value t105413 = K_52143; ({ const Value t105414[] = {get(R5_52147, NM(449), SITE(69838)), Value(z_52148)}; invoke(t105413, NM(324), SITE(69839), t105414, uint32_t(2)); }); }); double h4_52152 = Jmod(num(get(get(K_52143, NM(152), SITE(69840)), NM(153), SITE(69841))), 24.0); bool eight_52153 = ((h4_52152 < 10.0) || (h4_52152 > 16.5)); Value x_52154 = ({ Value t105417 = get(i_52144, NM(78), SITE(69842)); add(t105417, ({ const Value t105415[] = {K_52143, Value(400.0), Value((eight_52153 ? 4.6 : 1.4)), ({ const Value t105416[] = {Value(3.0)}; call(r_52146, undefined, t105416, uint32_t(1)); }), Value(dir_52149)}; call(G.run2_536, undefined, t105415, uint32_t(5)); })); }); const Value t105418 = K_52143; needObject(t105418); Value c2_52155 = get(t105418, NM(160), SITE(69843));
{ double b_52156 = 0.0;
for (; (b_52156 < (eight_52153 ? 1.0 : 4.0)); (b_52156 = (b_52156 + 1.0))) {
{
Value X_52157 = ({ const Value t105420 = K_52143; ({ const Value t105421[] = {Value((num(add(x_52154, Value((b_52156 * 9.0)))) - 12.0)), Value((z_52148 + (b_52156 * 3.0)))}; invoke(t105420, NM(323), SITE(69844), t105421, uint32_t(2)); }); }); double L3_52158 = (eight_52153 ? 17.6 : 4.4); double n3_52159 = (eight_52153 ? 9.0 : 1.0);
if ((less(X_52157, Value((num(get(get(K_52143, NM(113), SITE(69845)), NM(7), SITE(69846))) - 40.0)), 0) || less(X_52157, add(get(K_52143, NM(327), SITE(69847)), Value(40.0)), 1))) {
continue;
}
Value P15_52160 = ({ const Value t105422[] = {K_52143, X_52157, y_52151, Value(m3_52150), get(T5_52145, NM(49), SITE(69848)), Value(dir_52149)}; call(G.pen_531, undefined, t105422, uint32_t(6)); });
(void)({ const double t105423 = 0.7; set(get(K_52143, NM(160), SITE(69849)), NM(183), Value(t105423), SITE(69850)); t105423; });
(void)({ const Value t105424 = P15_52160; ({ const Value t105425[] = {listed({listed({Value(((-L3_52158) / 2.0)), Value(0.05)}), listed({Value((((-L3_52158) / 2.0) + 0.8)), Value(0.32)}), listed({Value(((L3_52158 / 2.0) - 0.8)), Value(0.32)}), listed({Value((L3_52158 / 2.0)), Value(0.05)})}), ({ const Value t105426 = T5_52145; ({ const Value t105427[] = {(eight_52153 ? listed({Value(206.0), Value(186.0), Value(132.0)}) : ({ Value t105428 = listed({listed({Value(186.0), Value(74.0), Value(54.0)}), listed({Value(212.0), Value(172.0), Value(66.0)}), listed({Value(72.0), Value(118.0), Value(96.0)})}); element(t105428, Jmod(b_52156, 3.0)); }))}; invoke(t105426, NM(270), SITE(69851), t105427, uint32_t(1)); }); })}; invoke(t105424, NM(275), SITE(69852), t105425, uint32_t(2)); }); });
double beat3_52161 = (({ Value t105429 = get(K_52143, NM(154), SITE(69853)); (num(t105429) * G.TAU10_526); }) / (eight_52153 ? 2.0 : 2.6)); double lean5_52162 = (0.34 * std::sin(beat3_52161));
{ double e_52163 = 0.0;
for (; (e_52163 < n3_52159); (e_52163 = (e_52163 + 1.0))) {
{
double a2_52164 = (eight_52153 ? ((-6.6) + (e_52163 * 1.55)) : 0.0);
(void)({ const Value t105431 = P15_52160; ({ const Value t105432[] = {listed({listed({listed({Value(a2_52164), Value(0.3)}), listed({Value((a2_52164 + lean5_52162)), Value(1.1)})})}), ({ const Value t105433 = T5_52145; ({ const Value t105434[] = {listed({Value(64.0), Value(92.0), Value(130.0)})}; invoke(t105433, NM(270), SITE(69854), t105434, uint32_t(1)); }); }), Value(Jmax(1.1, (0.3 * m3_52150)))}; invoke(t105431, NM(276), SITE(69855), t105432, uint32_t(3)); }); });
(void)({ const Value t105437 = ({ const Value t105435 = T5_52145; ({ const Value t105436[] = {listed({Value(188.0), Value(152.0), Value(126.0)})}; invoke(t105435, NM(270), SITE(69856), t105436, uint32_t(1)); }); }); set(c2_52155, NM(27), t105437, SITE(69857)); t105437; });
(void)({ const Value t105438 = c2_52155; invoke(t105438, NM(180), SITE(69858), nullptr, uint32_t(0)); });
(void)({ const Value t105439 = c2_52155; ({ const Value t105440[] = {({ const Value t105441 = P15_52160; ({ const Value t105442[] = {Value((a2_52164 + (lean5_52162 * 1.1)))}; invoke(t105441, NM(114), SITE(69859), t105442, uint32_t(1)); }); }), ({ const Value t105443 = P15_52160; ({ const Value t105444[] = {Value(1.28)}; invoke(t105443, NM(271), SITE(69860), t105444, uint32_t(1)); }); }), Value(Jmax(0.7, (0.15 * m3_52150))), Value(0.0), Value(G.TAU10_526)}; invoke(t105439, NM(196), SITE(69861), t105440, uint32_t(5)); }); });
(void)({ const Value t105445 = c2_52155; invoke(t105445, NM(182), SITE(69862), nullptr, uint32_t(0)); });
if ((e_52163 < 8.0)) {
{
double q2_52165 = (std::cos(beat3_52161) * 1.3);
(void)({ const Value t105446 = P15_52160; ({ const Value t105447[] = {listed({listed({listed({Value((a2_52164 + lean5_52162)), Value(0.75)}), listed({Value((a2_52164 + q2_52165)), Value((0.02 + ((std::sin(beat3_52161) > 0.0) ? 0.5 : 0.0)))})})}), get(T5_52145, NM(49), SITE(69863)), Value(0.7)}; invoke(t105446, NM(276), SITE(69864), t105447, uint32_t(3)); }); });
}
}
}
} }
}
} }
return undefined;
}
// function 14031
Value w7783(const Call& c) { (void)c;      
return Value(5.75);
}
// lorrymast 14405
Value w7849(const Call& c) { (void)c;     Value K_53257 = c[0]; Value i_53258 = c[1]; Value T5_53259 = c[2]; 
if (!truthy(get(K_53257, NM(553), SITE(71670)))) {
{
const Value t108327 = K_53257; needObject(t108327); Value c2_53266 = get(t108327, NM(160), SITE(71671)); double a2_53267 = (num(get(i_53258, NM(78), SITE(71672))) - 25.0); Value b_53268 = add(get(i_53258, NM(78), SITE(71673)), Value(42.0)); Value l_53269 = ({ const Value t108328 = global(NM(175), SITE(71674)); ({ const Value t108329[] = {made(SHAPE(12), {Value(17.0)}), Value(function(w7850, "", 2, {Value(a2_53267), b_53268}, 2))}; invoke(t108328, NM(131), SITE(71675), t108329, uint32_t(2)); }); });
(void)({ const Value t108330 = c2_53266; invoke(t108330, NM(180), SITE(71676), nullptr, uint32_t(0)); });
(void)({ const Value t108331 = l_53269; ({ const Value t108332[] = {Value(function(w7852, "", 2, {c2_53266, K_53257}, 2))}; invoke(t108331, NM(21), SITE(71677), t108332, uint32_t(1)); }); });
for (Walk t108333(({ const Value t108334 = l_53269; invoke(t108334, NM(222), SITE(71678), nullptr, uint32_t(0)); })); t108333.next();) { Value X_53278 = t108333.now();
(void)({ const Value t108335 = c2_53266; ({ Arr* t108336 = array(1); spread(t108336, f7851(X_53278, 68.2, 0.0, K_53257)); const Value t108336r = invoke(t108335, NM(186), SITE(71679), t108336->a, uint32_t(t108336->n)); keep(t108336); t108336r; }); });
}
(void)({ const Value t108337 = c2_53266; invoke(t108337, NM(185), SITE(71680), nullptr, uint32_t(0)); });
(void)({ const Value t108342 = ({ const Value t108338 = K_53257; ({ const Value t108339[] = {({ const Value t108340 = get(K_53257, NM(192), SITE(71681)); ({ const Value t108341[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; invoke(t108340, NM(297), SITE(71682), t108341, uint32_t(1)); }); })}; invoke(t108338, NM(263), SITE(71683), t108339, uint32_t(1)); }); }); set(c2_53266, NM(27), t108342, SITE(71684)); t108342; });
(void)({ const Value t108343 = c2_53266; invoke(t108343, NM(182), SITE(71685), nullptr, uint32_t(0)); });
}
}
Value P15_53260 = f139(K_53257, T5_53259, undefined); const Value t108344 = K_53257; needObject(t108344); Value L3_53261 = get(t108344, NM(192), SITE(71686)); Value loud_53262 = (truthy(double(i32(num(get(i_53258, NM(137), SITE(71687)))) & i32(1.0))) ? listed({Value(63.0), Value(143.0), Value(138.0)}) : listed({Value(168.0), Value(68.0), Value(106.0)}));
(void)({ const Value t108345 = P15_53260; ({ const Value t108346[] = {Value((-21.0)), Value((-2.0)), Value(13.0), Value(12.0), listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t108345, NM(113), SITE(71688), t108346, uint32_t(5)); }); });
(void)({ const Value t108347 = P15_53260; ({ const Value t108348[] = {Value((-21.2)), Value(10.0), Value(13.4), Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t108347, NM(113), SITE(71689), t108348, uint32_t(5)); }); });
(void)({ const Value t108349 = P15_53260; ({ const Value t108350[] = {Value((-21.0)), Value(8.6), Value(13.0), Value(0.75), loud_53262, Value(false)}; invoke(t108349, NM(113), SITE(71690), t108350, uint32_t(6)); }); });
for (Walk t108351(listed({Value(3.35), Value(6.35)})); t108351.next();) { Value y_53280 = t108351.now();
(void)({ const Value t108352 = P15_53260; ({ const Value t108353[] = {Value((-21.0)), y_53280, Value(13.0), Value(0.4), loud_53262, Value(false)}; invoke(t108352, NM(113), SITE(71691), t108353, uint32_t(6)); }); });
}
for (Walk t108354(listed({Value((-18.6)), Value((-10.4))})); t108354.next();) { Value x_53281 = t108354.now();
(void)({ const Value t108355 = P15_53260; ({ const Value t108356[] = {x_53281, Value(10.35), Value(0.16), Value(0.8), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(false)}; invoke(t108355, NM(113), SITE(71692), t108356, uint32_t(6)); }); });
}
(void)({ const Value t108357 = P15_53260; ({ const Value t108358[] = {TX(6639), Value((-14.5)), Value(11.0), Value(2.3), ({ const Value t108359 = loud_53262; ({ const Value t108360[] = {Value(function(w7854, "", 1, {L3_53261}, 2))}; invoke(t108359, NM(16), SITE(71693), t108360, uint32_t(1)); }); })}; invoke(t108357, NM(39), SITE(71694), t108358, uint32_t(5)); }); });
(void)({ const Value t108361 = P15_53260; ({ const Value t108362[] = {Value((-15.6)), Value(0.0), Value(2.2), Value(2.4), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t108361, NM(113), SITE(71695), t108362, uint32_t(5)); }); });
(void)({ const Value t108363 = P15_53260; ({ const Value t108364[] = {Value((-16.4)), Value(2.6), Value(3.8), Value(0.25), loud_53262, Value(false)}; invoke(t108363, NM(113), SITE(71696), t108364, uint32_t(6)); }); });
{ double y_53283 = 0.0;
for (; (y_53283 < 3.0); (y_53283 = (y_53283 + 1.0))) {
{
(void)({ const Value t108366 = P15_53260; ({ const Value t108367[] = {Value((-20.0)), Value((1.3 + (y_53283 * 3.0))), Value(6.0), Value(1.0), Value(2.0), Value(0.0), Value(1.1), Value(1.4), ({ Value t108368 = get(i_53258, NM(137), SITE(71697)); add(t108368, Value(y_53283)); })}; invoke(t108366, NM(284), SITE(71698), t108367, uint32_t(9)); }); });
if (less(get(P15_53260, NM(265), SITE(71699)), Value(3.0), 1)) {
{ double e_53284 = 0.0;
for (; (e_53284 < 6.0); (e_53284 = (e_53284 + 1.0))) {
{
double c2_53285 = Jmod(num(({ double t108371 = ({ double t108370 = (e_53284 * 5.0); (t108370 + (y_53283 * 3.0)); }); add(Value(t108371), get(i_53258, NM(137), SITE(71700))); })), 4.0);
if (truthy(({ const double t108372 = c2_53285; !truthy(t108372) ? Value(t108372) : Value(!((!truthy(y_53283) && (e_53284 > 1.0)) && (e_53284 < 5.0))); }))) {
(void)({ const Value t108373 = P15_53260; ({ const Value t108374[] = {Value((((-20.0) + (2.0 * e_53284)) + ((c2_53285 == 2.0) ? 0.7 : 0.0))), Value((1.3 + (y_53283 * 3.0))), Value(((c2_53285 == 3.0) ? 1.1 : 0.4)), Value(((c2_53285 == 3.0) ? 0.5 : 1.4)), f7853((truthy(double(i32(c2_53285) & i32(1.0))) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(204.0), Value(130.0), Value(96.0)})), K_53257, L3_53261), Value(false)}; invoke(t108373, NM(113), SITE(71701), t108374, uint32_t(6)); }); });
}
}
} }
}
}
} }
for (Walk t108375(listed({Value((-2.3)), Value((-0.2)), Value(1.9)})); t108375.next();) { Value x_53286 = t108375.now();
(void)({ const Value t108376 = P15_53260; ({ const Value t108377[] = {x_53286, Value((-2.0)), Value(0.42), Value(24.5), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t108376, NM(113), SITE(71702), t108377, uint32_t(5)); }); });
}

(void)f7855(30.2, 4.8, loud_53262, P15_53260, K_53257, L3_53261);
(void)f7855(26.6, 3.4, listed({Value(238.0), Value(238.0), Value(230.0)}), P15_53260, K_53257, L3_53261);
(void)f7855(23.4, 3.0, listed({Value(236.0), Value(196.0), Value(70.0)}), P15_53260, K_53257, L3_53261);
(void)f7855(20.4, 2.8, listed({Value(58.0), Value(92.0), Value(140.0)}), P15_53260, K_53257, L3_53261);
(void)({ const Value t108378 = P15_53260; ({ const Value t108379[] = {TX(134), Value(0.0), Value(31.9), Value(1.75), listed({Value(255.0), Value(252.0), Value(240.0)})}; invoke(t108378, NM(39), SITE(71703), t108379, uint32_t(5)); }); });
(void)({ const Value t108380 = P15_53260; ({ const Value t108381[] = {TX(6640), Value(0.0), Value(27.4), Value(2.0), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t108380, NM(39), SITE(71704), t108381, uint32_t(5)); }); });
(void)({ const Value t108382 = P15_53260; ({ const Value t108383[] = {Value(0.0), Value(35.4), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t108382, NM(287), SITE(71705), t108383, uint32_t(6)); }); });
Value w_53265 = f7853(listed({Value(54.0), Value(50.0), Value(40.0)}), K_53257, L3_53261);
(void)({ const Value t108384 = P15_53260; ({ const Value t108385[] = {Value((-2.5)), Value(24.0), Value(0.22), Value(1.8), w_53265, Value(false)}; invoke(t108384, NM(113), SITE(71706), t108385, uint32_t(6)); }); });
for (Walk t108386(listed({Value((-2.8)), Value((-2.5)), Value((-2.2))})); t108386.next();) { Value x_53290 = t108386.now();
(void)({ const Value t108387 = P15_53260; ({ const Value t108388[] = {x_53290, Value(24.9), Value(0.16), Value(0.9), w_53265, Value(false)}; invoke(t108387, NM(113), SITE(71707), t108388, uint32_t(6)); }); });
}
(void)({ const Value t108389 = P15_53260; ({ const Value t108390[] = {Value((-1.4)), Value(24.0), Value(0.24), Value(1.8), w_53265, Value(false)}; invoke(t108389, NM(113), SITE(71708), t108390, uint32_t(6)); }); });
(void)({ const Value t108391 = P15_53260; ({ const Value t108392[] = {Value((-1.28)), Value(25.3), Value(0.3), w_53265, Value(false)}; invoke(t108391, NM(262), SITE(71709), t108392, uint32_t(5)); }); });
(void)({ const Value t108393 = P15_53260; ({ const Value t108394[] = {Value(0.6), Value(24.3), Value(2.0), Value(0.5), w_53265, Value(false)}; invoke(t108393, NM(113), SITE(71710), t108394, uint32_t(6)); }); });
(void)({ const Value t108395 = P15_53260; ({ const Value t108396[] = {Value(0.6), Value(24.3), Value(0.18), Value(1.2), w_53265, Value(false)}; invoke(t108395, NM(113), SITE(71711), t108396, uint32_t(6)); }); });
(void)({ const Value t108397 = P15_53260; ({ const Value t108398[] = {Value(1.15), Value(25.05), Value(0.24), w_53265, Value(false)}; invoke(t108397, NM(262), SITE(71712), t108398, uint32_t(5)); }); });
(void)({ const Value t108399 = P15_53260; ({ const Value t108400[] = {TX(2270), Value(0.0), Value(21.0), Value(1.7), listed({Value(248.0), Value(248.0), Value(240.0)})}; invoke(t108399, NM(39), SITE(71713), t108400, uint32_t(5)); }); });
return undefined;
}
// way3 15016
Value f7902(double u2_53546, Value a0_53502, Value a1_53503, Value a2_53504) { 
return ((u2_53546 < 0.52) ? f7901(a0_53502, a1_53503, (u2_53546 / 0.52), 9.0) : f7901(a1_53503, a2_53504, ((u2_53546 - 0.52) / 0.48), 6.0));
}
// top3 15106
double f7914(Value a2_53632, double h4_53617, Value i_53608) { Globals& G = *now_; 
return ((h4_53617 + (7.0 * num(({ const Value t109295[] = {get(i_53608, NM(137), SITE(72334)), Value(3.0), Value((num(a2_53632) * 5.0))}; call(G.noise_261, undefined, t109295, uint32_t(3)); })))) * (1.0 - Jpow(std::fabs(num(a2_53632)), 1.9)));
}
// css_ 15318
Value w7929(const Call& c) { Globals& G = *now_; (void)c;     Value K_53728 = c[0]; Value a2_53729 = c[1]; 
return ({ const Value t109482 = K_53728; ({ const Value t109483[] = {({ const Value t109484[] = {K_53728, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((num(a2_53729) * num(({ const Value t109485 = get(K_53728, NM(192), SITE(72467)); ({ const Value t109486[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t109485, NM(132), SITE(72468), t109486, uint32_t(4)); }); }))))}; call(G.lamp_685, undefined, t109484, uint32_t(3)); })}; invoke(t109482, NM(263), SITE(72469), t109483, uint32_t(1)); }); });
}
// cooling 16647
Value w7994(const Call& c) { Globals& G = *now_; (void)c;     Value K_54237 = c[0]; Value i_54238 = c[1]; Value T5_54239 = c[2]; 
Value P15_54240 = f139(K_54237, T5_54239, made(SHAPE(231), {Value((less(({ const Value t111197 = T5_54239; ({ const Value t111198[] = {Value(1.0)}; invoke(t111197, NM(158), SITE(73757), t111198, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double n3_54241 = (2.0 + double(i32((num(({ const Value t111199 = T5_54239; ({ const Value t111200[] = {Value(2.0)}; invoke(t111199, NM(158), SITE(73758), t111200, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
(void)({ const Value t111201 = P15_54240; ({ const Value t111202[] = {Value(30.0), Value(0.0), Value(44.0), Value(78.0), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t111201, NM(113), SITE(73759), t111202, uint32_t(5)); }); });
(void)({ const Value t111203 = P15_54240; ({ const Value t111204[] = {Value(62.0), Value(0.0), Value(12.0), Value(78.0), Value(0.14)}; invoke(t111203, NM(281), SITE(73760), t111204, uint32_t(5)); }); });
(void)({ const Value t111205 = P15_54240; ({ const Value t111206[] = {Value(74.0), Value(0.0), Value(60.0), Value(34.0), listed({Value(132.0), Value(142.0), Value(148.0)})}; invoke(t111205, NM(113), SITE(73761), t111206, uint32_t(5)); }); });
(void)({ const Value t111207 = P15_54240; ({ const Value t111208[] = {Value(34.0), Value(8.0), Value(5.0), Value(8.0), Value(8.0), Value(8.0), Value(3.0), Value(2.0), get(i_54238, NM(137), SITE(73762)), made(SHAPE(1293), {Value(0.4)})}; invoke(t111207, NM(284), SITE(73763), t111208, uint32_t(10)); }); });
(void)({ const Value t111209[] = {P15_54240, Value(24.0), Value(176.0), Value(10.0)}; call(G.chimney_710, undefined, t111209, uint32_t(4)); });
{ double e_54242 = 0.0;
for (; (e_54242 < n3_54241); (e_54242 = (e_54242 + 1.0))) {
(void)({ const Value t111211[] = {P15_54240, Value(((-46.0) - (e_54242 * 104.0))), Value(92.0), Value((128.0 + (16.0 * num(({ const Value t111212 = T5_54239; ({ const Value t111213[] = {Value(3.0)}; invoke(t111212, NM(158), SITE(73764), t111213, uint32_t(1)); }); }))))), ({ Value t111214 = get(i_54238, NM(137), SITE(73765)); add(t111214, Value(e_54242)); }), Value(0.5)}; call(G.cooling_709, undefined, t111211, uint32_t(6)); });
} }
(void)({ const Value t111215 = P15_54240; ({ const Value t111216[] = {Value(134.0), Value(6.0), Value(210.0), Value(2.0), Value(5.0), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t111215, NM(277), SITE(73766), t111216, uint32_t(6)); }); });
(void)({ const Value t111217 = P15_54240; ({ const Value t111218[] = {listed({listed({Value(206.0), Value((-2.0))}), listed({Value(232.0), Value(14.0)}), listed({Value(264.0), Value((-2.0))})}), listed({Value(52.0), Value(50.0), Value(50.0)})}; invoke(t111217, NM(275), SITE(73767), t111218, uint32_t(2)); }); });
return undefined;
}
// marshchurch 16931
Value w8008(const Call& c) { Globals& G = *now_; (void)c;     Value K_54399 = c[0]; Value i_54400 = c[1]; Value T5_54401 = c[2]; 
Value P15_54402 = f139(K_54399, T5_54401, made(SHAPE(1328), {Value(1.0), Value((less(({ const Value t111666 = T5_54401; ({ const Value t111667[] = {Value(1.0)}; invoke(t111666, NM(158), SITE(74033), t111667, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value white2_54403 = listed({Value(222.0), Value(218.0), Value(206.0)});
(void)({ const Value t111668 = P15_54402; ({ const Value t111669[] = {Value(0.0), Value((-0.3)), Value(24.0), Value(7.0), Value(7.0), listed({Value(152.0), Value(84.0), Value(64.0)}), G.TILE_464, Value(0.0)}; invoke(t111668, NM(96), SITE(74034), t111669, uint32_t(8)); }); });
(void)({ const Value t111670 = P15_54402; ({ const Value t111671[] = {Value(3.0), Value(2.4), Value(5.0), Value(1.0), Value(4.3), Value(0.0), Value(1.6), Value(3.2), get(i_54400, NM(137), SITE(74035)), made(SHAPE(1329), {Value(1.0), white2_54403})}; invoke(t111670, NM(284), SITE(74036), t111671, uint32_t(10)); }); });
(void)({ const Value t111672 = P15_54402; ({ const Value t111673[] = {Value((-13.0)), Value(0.0), Value(8.0), Value(11.0), listed({Value(96.0), Value(72.0), Value(56.0)})}; invoke(t111672, NM(113), SITE(74037), t111673, uint32_t(5)); }); });
Value l_54404 = Value(array());
{ double e_54405 = 1.0;
for (; (e_54405 < 8.0); (e_54405 = (e_54405 + 1.0))) {
(void)({ const Value t111675 = l_54404; ({ const Value t111676[] = {listed({listed({Value(((-13.0) + e_54405)), Value(0.0)}), listed({Value(((-13.0) + e_54405)), Value(11.0)})})}; invoke(t111675, NM(2), SITE(74038), t111676, uint32_t(1)); }); });
} }
(void)({ const Value t111677 = P15_54402; ({ const Value t111678[] = {l_54404, get(P15_54402, NM(269), SITE(74039)), Value(0.5)}; invoke(t111677, NM(276), SITE(74040), t111678, uint32_t(3)); }); });
(void)({ const Value t111679 = P15_54402; ({ const Value t111680[] = {listed({listed({Value((-13.8)), Value(11.0)}), listed({Value((-11.0)), Value(16.0)}), listed({Value((-9.0)), Value(38.0)}), listed({Value((-7.0)), Value(16.0)}), listed({Value((-4.2)), Value(11.0)})}), ({ const Value t111681 = P15_54402; ({ const Value t111682[] = {listed({Value(88.0), Value(100.0), Value(98.0)})}; invoke(t111681, NM(279), SITE(74041), t111682, uint32_t(1)); }); })}; invoke(t111679, NM(275), SITE(74042), t111680, uint32_t(2)); }); });
(void)({ const Value t111683 = P15_54402; ({ const Value t111684[] = {listed({listed({listed({Value((-9.0)), Value(38.0)}), listed({Value((-9.0)), Value(40.4)})}), listed({listed({Value((-9.7)), Value(39.4)}), listed({Value((-8.3)), Value(39.4)})})}), get(P15_54402, NM(269), SITE(74043)), Value(0.9)}; invoke(t111683, NM(276), SITE(74044), t111684, uint32_t(3)); }); });
(void)({ const Value t111685 = P15_54402; ({ const Value t111686[] = {Value((-9.0)), Value(9.0), Value(1.0), white2_54403, Value(false)}; invoke(t111685, NM(262), SITE(74045), t111686, uint32_t(5)); }); });
(void)({ const Value t111687 = P15_54402; ({ const Value t111688[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(24.0), Value(7.0)}), listed({Value(24.0), Value(0.0)})}), Value(0.3), Value(0.4)}; invoke(t111687, NM(282), SITE(74046), t111688, uint32_t(3)); }); });
(void)({ const Value t111689 = P15_54402; ({ const Value t111690[] = {Value(30.0), Value(0.0), Value(14.0), TX(91), Value(1.0)}; invoke(t111689, NM(291), SITE(74047), t111690, uint32_t(5)); }); });
(void)({ const Value t111691 = P15_54402; ({ const Value t111692[] = {Value((-19.0)), Value(0.0), Value(15.0), TX(91), Value(3.0)}; invoke(t111691, NM(291), SITE(74048), t111692, uint32_t(5)); }); });
return undefined;
}
// manor 17339
Value w8036(const Call& c) { (void)c;     Value K_54639 = c[0]; Value i_54640 = c[1]; Value T5_54641 = c[2]; 
Value P15_54642 = f139(K_54639, T5_54641, made(SHAPE(1296), {Value(1.0)})); Value wall5_54643 = ({ Value t112442 = listed({listed({Value(226.0), Value(218.0), Value(196.0)}), listed({Value(228.0), Value(204.0), Value(150.0)}), listed({Value(216.0), Value(206.0), Value(200.0)})}); element(t112442, double(i32((num(({ const Value t112440 = T5_54641; ({ const Value t112441[] = {Value(1.0)}; invoke(t112440, NM(158), SITE(74491), t112441, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t112443 = P15_54642; ({ const Value t112444[] = {Value((-27.0)), Value((-0.3)), Value(54.0), Value(9.4), Value(5.4), wall5_54643, listed({Value(132.0), Value(76.0), Value(60.0)}), Value(4.0)}; invoke(t112443, NM(96), SITE(74492), t112444, uint32_t(8)); }); });
(void)({ const Value t112445 = P15_54642; ({ const Value t112446[] = {Value((-25.4)), Value(1.1), Value(17.0), Value(2.0), Value(3.1), Value(4.0), Value(1.3), Value(2.3), get(i_54640, NM(137), SITE(74493)), made(SHAPE(1333), {listed({Value(234.0), Value(232.0), Value(222.0)}), Value(0.97)})}; invoke(t112445, NM(284), SITE(74494), t112446, uint32_t(10)); }); });
(void)({ const Value t112447 = P15_54642; ({ const Value t112448[] = {Value((-7.4)), Value((-0.3)), Value(14.8), Value(10.4), wall5_54643}; invoke(t112447, NM(113), SITE(74495), t112448, uint32_t(5)); }); });
(void)({ const Value t112449 = P15_54642; ({ const Value t112450[] = {listed({listed({Value((-8.4)), Value(10.0)}), listed({Value(0.0), Value(14.6)}), listed({Value(8.4), Value(10.0)})}), listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t112449, NM(275), SITE(74496), t112450, uint32_t(2)); }); });
{ double e_54644 = 0.0;
for (; (e_54644 < 5.0); (e_54644 = (e_54644 + 1.0))) {
(void)({ const Value t112452 = P15_54642; ({ const Value t112453[] = {Value(((-6.9) + (e_54644 * 3.2))), Value(0.0), Value(1.0), Value(10.0), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t112452, NM(113), SITE(74497), t112453, uint32_t(5)); }); });
} }
(void)({ const Value t112454 = P15_54642; ({ const Value t112455[] = {Value((-5.4)), Value(1.1), Value(4.0), Value(2.0), Value(3.2), Value(4.2), Value(1.5), Value(2.6), add(get(i_54640, NM(137), SITE(74498)), Value(1.0))}; invoke(t112454, NM(284), SITE(74499), t112455, uint32_t(9)); }); });
(void)({ const Value t112456 = P15_54642; ({ const Value t112457[] = {Value((-9.0)), Value((-0.3)), Value(18.0), Value(0.7), listed({Value(190.0), Value(184.0), Value(172.0)})}; invoke(t112456, NM(113), SITE(74500), t112457, uint32_t(5)); }); });
(void)({ const Value t112458 = P15_54642; ({ const Value t112459[] = {Value(0.0), Value(11.8), Value(0.9), listed({Value(120.0), Value(128.0), Value(128.0)})}; invoke(t112458, NM(262), SITE(74501), t112459, uint32_t(4)); }); });
for (Walk t112460(listed({Value((-16.0)), Value(14.0)})); t112460.next();) { Value a2_54645 = t112460.now();
(void)({ const Value t112461 = P15_54642; ({ const Value t112462[] = {a2_54645, Value(13.0), Value(1.5), Value(2.6), listed({Value(160.0), Value(110.0), Value(92.0)})}; invoke(t112461, NM(113), SITE(74502), t112462, uint32_t(5)); }); });
}
(void)({ const Value t112463 = P15_54642; ({ const Value t112464[] = {Value((-38.0)), Value(0.0), Value(19.0), TX(91), Value(2.0)}; invoke(t112463, NM(291), SITE(74503), t112464, uint32_t(5)); }); });
(void)({ const Value t112465 = P15_54642; ({ const Value t112466[] = {Value(38.0), Value(0.0), Value(21.0), TX(91), Value(4.0)}; invoke(t112465, NM(291), SITE(74504), t112466, uint32_t(5)); }); });
(void)({ const Value t112467 = P15_54642; ({ const Value t112468[] = {Value((-49.0)), Value(0.0), Value(15.0), TX(91), Value(5.0)}; invoke(t112467, NM(291), SITE(74505), t112468, uint32_t(5)); }); });
(void)({ const Value t112469 = P15_54642; ({ const Value t112470[] = {listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-27.0)), Value(9.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(0.0)})}), Value(0.25), Value(0.4)}; invoke(t112469, NM(282), SITE(74506), t112470, uint32_t(3)); }); });
if (less(get(T5_54641, NM(265), SITE(74507)), Value(1.2), 1)) {
(void)({ const Value t112471 = P15_54642; ({ const Value t112472[] = {Value(0.0), Value((-0.9)), Value(8.0), Value(0.5), (less(get(K_54639, NM(358), SITE(74508)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(96.0), Value(124.0), Value(66.0)}))}; invoke(t112471, NM(278), SITE(74509), t112472, uint32_t(5)); }); });
}
return undefined;
}
// port 17770
Value w8066(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54873 = c[0]; Value X_54874 = c[1]; 
return Value((335.0 + (50.0 * num(({ const Value t113287[] = {sd_54873, Value(1421.0), Value((num(X_54874) / 2200.0))}; call(G.noise_261, undefined, t113287, uint32_t(3)); })))));
}
// blossom 18663
Value w8153(const Call& c) { (void)c;     Value e_55346 = c[0]; 
return Value(less(get(e_55346, NM(1397), SITE(75580)), Value(0.3), 1));
}
// summer 18663
Value w8159(const Call& c) { (void)c;     Value e_55352 = c[0]; 
return Value((less(get(e_55352, NM(359), SITE(75588)), Value(140.0), 1) && less(get(e_55352, NM(359), SITE(75589)), Value(262.0), 0)));
}
// allotment 19180
Value w8189(const Call& c) { Globals& G = *now_; (void)c;     Value K_55438 = c[0]; Value q2_55439 = c[1]; Value T5_55440 = c[2]; 
{ double e_55441 = 0.0;
for (; (e_55441 < 3.0); (e_55441 = (e_55441 + 1.0))) {
{
const Value t114346 = listOf(({ const Value t114343 = T5_55440; ({ const Value t114344[] = {({ Value t114345 = get(q2_55439, NM(78), SITE(75665)); add(t114345, Value(((e_55441 - 1.0) * 9.0))); })}; invoke(t114343, NM(54), SITE(75666), t114344, uint32_t(1)); }); })); Value x_55442 = element(t114346, 0.0); Value y_55443 = element(t114346, 1.0); Value P15_55444 = f139(K_55438, ({ Obj* t114347 = object(3); copyInto(t114347, T5_55440); t114347->put(NM(7), x_55442); t114347->put(NM(8), y_55443); Value{t114347}; }), undefined); double s2_55445 = ({ double t114348 = (num(get(q2_55439, NM(141), SITE(75667))) * 5.0); (t114348 + e_55441); }); Value sum5_55446 = ({ const Value t114349 = get(K_55438, NM(1397), SITE(75668)); !t114349.none() ? t114349 : Value((1.0 - num(get(K_55438, NM(305), SITE(75669))))); });
(void)({ const Value t114350 = P15_55444; ({ const Value t114351[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(2.0), Value(0.9), ({ Value t114353 = listed({listed({Value(120.0), Value(88.0), Value(60.0)}), listed({Value(94.0), Value(116.0), Value(92.0)}), listed({Value(170.0), Value(90.0), Value(66.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t114353, double(i32((num(({ const Value t114352[] = {Value(s2_55445), Value(1.0)}; call(G.hash_260, undefined, t114352, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), listed({Value(90.0), Value(88.0), Value(86.0)}), Value(0.3)}; invoke(t114350, NM(283), SITE(75670), t114351, uint32_t(8)); }); });
(void)({ const Value t114354 = P15_55444; ({ const Value t114355[] = {Value((-0.9)), Value(0.9), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(0.7), Value(s2_55445)}; invoke(t114354, NM(284), SITE(75671), t114355, uint32_t(9)); }); });
(void)({ const Value t114356 = P15_55444; ({ const Value t114357[] = {Value(0.3), Value(0.0), Value(0.8), Value(1.7), listed({Value(84.0), Value(64.0), Value(50.0)})}; invoke(t114356, NM(113), SITE(75672), t114357, uint32_t(5)); }); });
if (less(sum5_55446, Value(0.4), 1)) {
{
{ double u_55447 = 0.0;
for (; (u_55447 < 5.0); (u_55447 = (u_55447 + 1.0))) {
{
(void)({ const Value t114359 = P15_55444; ({ const Value t114360[] = {listed({listed({listed({Value((2.2 + (u_55447 * 0.45))), Value(0.0)}), listed({Value((2.2 + (u_55447 * 0.45))), Value(1.9)})})}), listed({Value(150.0), Value(126.0), Value(92.0)}), Value(0.8)}; invoke(t114359, NM(276), SITE(75673), t114360, uint32_t(3)); }); });
(void)({ const Value t114361 = P15_55444; ({ const Value t114362[] = {Value((2.2 + (u_55447 * 0.45))), Value(1.0), Value(0.2), Value(0.9), listed({Value(88.0), Value(122.0), Value(60.0)}), Value(false)}; invoke(t114361, NM(278), SITE(75674), t114362, uint32_t(6)); }); });
}
} }
(void)({ const Value t114363[] = {P15_55444, Value((-3.8)), Value(2.2), Value(14.0), listed({listed({Value(220.0), Value(120.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(110.0)}), listed({Value(232.0), Value(228.0), Value(220.0)})})}; call(G.bed_788, undefined, t114363, uint32_t(5)); });
}
}
(void)({ const Value t114364 = P15_55444; ({ const Value t114365[] = {Value((-4.4)), Value(0.0), Value(8.9), Value(0.7), null}; invoke(t114364, NM(113), SITE(75675), t114365, uint32_t(5)); }); });
if (less(({ const Value t114366[] = {Value(s2_55445), Value(2.0)}; call(G.hash_260, undefined, t114366, uint32_t(2)); }), Value(0.4), 0)) {
{
(void)({ const Value t114367 = P15_55444; ({ const Value t114368[] = {listed({listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(4.4)})})}), get(P15_55444, NM(269), SITE(75676)), Value(1.0)}; invoke(t114367, NM(276), SITE(75677), t114368, uint32_t(3)); }); });
(void)({ const Value t114369 = P15_55444; ({ const Value t114370[] = {listed({listed({Value((-3.8)), Value(4.4)}), listed({Value((-2.6)), Value(4.3)}), listed({Value((-2.6)), Value(3.6)}), listed({Value((-3.8)), Value(3.7)})}), ({ Value t114371 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t114371, double(i32(e_55441) & i32(1.0))); })}; invoke(t114369, NM(275), SITE(75678), t114370, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t114374 = ({ const Value t114372[] = {K_55438}; call(G.out_781, undefined, t114372, uint32_t(1)); }); !truthy(t114374) ? t114374 : ({ const Value t114373[] = {K_55438}; call(G.warm3_782, undefined, t114373, uint32_t(1)); }); }))) {
{
(void)({ const Value t114375[] = {K_55438, q2_55439, Value((2.9 - 9.0)), made(SHAPE(1347), {TX(951), TX(1266), Value(2.0), TX(6712)})}; call(G.one2_783, undefined, t114375, uint32_t(4)); });
(void)({ const Value t114376[] = {K_55438, q2_55439, Value(6.0), made(SHAPE(1348), {TX(1197), TX(1375)}), Value(1.0)}; call(G.one2_783, undefined, t114376, uint32_t(5)); });
}
}
return undefined;
}
// loadOf 21262
Value w8297(const Call& c) { Globals& G = *now_; (void)c;     Value id_56014 = c[0]; 
Value k_56015 = ({ const Value t115772[] = {id_56014, Value(6.0), Value(91.0)}; call(G.hash_260, undefined, t115772, uint32_t(3)); });
return (less(k_56015, Value(0.16), 0) ? TX(264) : (less(k_56015, Value(0.28), 0) ? TX(243) : (less(k_56015, Value(0.35), 0) ? TX(249) : (less(k_56015, Value(0.43), 0) ? TX(253) : (less(k_56015, Value(0.436), 0) ? TX(258) : (less(k_56015, Value(0.49), 0) ? null : (less(k_56015, Value(0.58), 0) ? TX(256) : null)))))));
}
// spray 21309
Value w8311(const Call& c) { (void)c;     Value q2_56059 = c[0]; Value top3_56060 = c[1]; 
return Value(function(w8312, "", 3, {q2_56059, top3_56060}, 2));
}
// function 26098
Value w8404(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_56450 = c.fn->held_()[0];  Value s2_56451 = c[0]; 
Value m3_56452 = ({ const Value t116562 = s2_56451; ({ const Value t116563[] = {regex(TX(6852), "")}; invoke(t116562, NM(598), SITE(76846), t116563, uint32_t(1)); }); });
if (!truthy(m3_56452)) {
throw Thrown{({ const Value t116564[] = {add(TX(6853), ({ const Value t116565 = s2_56451; ({ const Value t116566[] = {Value(0.0), Value(60.0)}; invoke(t116565, NM(232), SITE(76848), t116566, uint32_t(2)); }); }))}; call(global(NM(1528), SITE(76847)), undefined, t116564, uint32_t(1)); })};
}
Value p_56453 = construct(global(NM(397), SITE(76849)), nullptr, uint32_t(0)); double n3_56454 = ({ const double t116567 = num(element(m3_56452, 6.0)); truthy(t116567) ? t116567 : 1.0; }); Value B13_56455 = listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))}); Value P15_56456 = Value(array());
Box* ox_56457 = box(Value(0.0)); Box* oy_56458 = box(Value(0.0));
Value q2_56460 = made(SHAPE(96), {Value(function(w8406, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(ox_56457), 0), Value(reinterpret_cast<uint64_t>(oy_56458), 0), p_56453, B13_56455, P15_56456}, 0)), Value(function(w8407, "lineTo", 2, {Value(reinterpret_cast<uint64_t>(ox_56457), 0), Value(reinterpret_cast<uint64_t>(oy_56458), 0), p_56453, B13_56455, P15_56456}, 0)), Value(function(w8408, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(ox_56457), 0), Value(reinterpret_cast<uint64_t>(oy_56458), 0), p_56453, B13_56455, P15_56456}, 0)), Value(function(w8409, "closePath", 0, {p_56453}, 0)), Value(function(w8410, "arc", 6, {Value(reinterpret_cast<uint64_t>(ox_56457), 0), Value(reinterpret_cast<uint64_t>(oy_56458), 0), p_56453, B13_56455, P15_56456}, 0))});
{ double i_56492 = 0.0;
for (; (i_56492 < n3_56454); (i_56492 = (i_56492 + 1.0))) {
{
(void)(ox_56457->v = Value(({ double t116570 = i_56492; (t116570 * ({ const double t116569 = num(element(m3_56452, 7.0)); truthy(t116569) ? t116569 : 0.0; })); })));
(void)(oy_56458->v = Value(({ double t116572 = i_56492; (t116572 * ({ const double t116571 = num(element(m3_56452, 8.0)); truthy(t116571) ? t116571 : 0.0; })); })));
(void)f563(q2_56460, element(m3_56452, 9.0), ax2_56450, undefined);
}
} }
double w_56461 = ({ const double t116573 = num(element(m3_56452, 4.0)); truthy(t116573) ? t116573 : 0.0; }); double t_56462 = (({ double t116575 = ({ const double t116574 = num(element(m3_56452, 3.0)); truthy(t116574) ? t116574 : 0.0; }); (t116575 * G.TAU12_942); }) / 360.0); Value U2_56463 = listed({Value((-std::sin(t_56462))), Value(std::cos(t_56462))}); Value H6_56464 = ({ const Value t116576 = P15_56456; ({ const Value t116577[] = {Value(function(w8411, "", 1, {U2_56463}, 2))}; invoke(t116576, NM(16), SITE(76850), t116577, uint32_t(1)); }); }); double h0_56465 = num(({ const Value t116578 = global(NM(14), SITE(76851)); ({ Arr* t116579 = array(1); spread(t116579, H6_56464); const Value t116579r = invoke(t116578, NM(252), SITE(76852), t116579->a, uint32_t(t116579->n)); keep(t116579); t116579r; }); })); double h1_56466 = num(({ const Value t116580 = global(NM(14), SITE(76853)); ({ Arr* t116581 = array(1); spread(t116581, H6_56464); const Value t116581r = invoke(t116580, NM(251), SITE(76854), t116581->a, uint32_t(t116581->n)); keep(t116581); t116581r; }); })); Value a2_56467 = element(P15_56456, 0.0); Value b_56468 = element(P15_56456, ({ double t116582 = (num(lengthOf(P15_56456, SITE(76855))) - 1.0); Jmin(t116582, Jmax(1.0, (Jround((num(lengthOf(P15_56456, SITE(76856))) / n3_56454)) - 1.0))); })); double l_56469 = ({ const double t116586 = ({ double t116585 = ({ Value t116583 = element(b_56468, 0.0); (num(t116583) - num(element(a2_56467, 0.0))); }); Jhypot(t116585, ({ Value t116584 = element(b_56468, 1.0); (num(t116584) - num(element(a2_56467, 1.0))); })); }); truthy(t116586) ? t116586 : 1.0; });
double nx_56470 = ((-({ Value t116587 = element(b_56468, 1.0); (num(t116587) - num(element(a2_56467, 1.0))); })) / l_56469); double ny_56471 = (({ Value t116588 = element(b_56468, 0.0); (num(t116588) - num(element(a2_56467, 0.0))); }) / l_56469);
if (((ny_56471 < (-0.05)) || ((std::fabs(ny_56471) <= 0.05) && (nx_56470 > 0.0)))) {
{
(void)(nx_56470 = (-nx_56470));
(void)(ny_56471 = (-ny_56471));
}
}
return made(SHAPE(1375), {p_56453, Value(w_56461), Value(equal(element(m3_56452, 5.0), TX(325))), Value((equal(element(m3_56452, 1.0), TX(2)) ? 1.0 : num(element(m3_56452, 1.0)))), element(m3_56452, 2.0), (truthy(t_56462) ? listed({Value((num(element(U2_56463, 0.0)) * h1_56466)), Value((num(element(U2_56463, 1.0)) * h1_56466))}) : listed({Value(0.0), element(B13_56455, 3.0)})), (truthy(t_56462) ? listed({Value((num(element(U2_56463, 0.0)) * h0_56465)), Value((num(element(U2_56463, 1.0)) * h0_56465))}) : listed({Value(0.0), element(B13_56455, 1.0)})), listed({Value(nx_56470), Value(ny_56471)}), P15_56456, B13_56455});
}
// function 26320
Value w8430(const Call& c) { (void)c;     Value a2_56531 = c[0]; 
return element(a2_56531, 1.0);
}
// function 28065
Value w8483(const Call& c) { (void)c;     Value x_56663 = c[0]; 
return listed({x_56663, Value(1.3), x_56663, Value(3.66), Value(0.13), TX(5962)});
}
// constructor 28763
Value w8510(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value traffic_56738 = c[0]; 
(void)({ const Value t117143 = traffic_56738; set(self, NM(562), t117143, SITE(77165)); t117143; });
(void)({ const Value t117144 = get(get(traffic_56738, NM(562), SITE(77166)), NM(2753), SITE(77167)); set(self, NM(1191), t117144, SITE(77168)); t117144; });
(void)({ const Value t117145 = TX(2); set(self, NM(1311), t117145, SITE(77169)); t117145; });
(void)({ const double t117146 = 0.0; set(self, NM(2181), Value(t117146), SITE(77170)); t117146; });
(void)({ const double t117147 = 0.0; set(self, NM(2090), Value(t117147), SITE(77171)); t117147; });
(void)({ const double t117148 = 0.0; set(self, NM(2266), Value(t117148), SITE(77172)); t117148; });
(void)({ const double t117149 = 0.0; set(self, NM(530), Value(t117149), SITE(77173)); t117149; });
(void)({ const Value t117150 = Value(array()); set(self, NM(2025), t117150, SITE(77174)); t117150; });
(void)({ const Value t117151 = Value(object()); set(self, NM(1888), t117151, SITE(77175)); t117151; });
(void)({ const Value t117154 = ({ const Value t117153 = ({ const Value t117152 = null; set(self, NM(2754), t117152, SITE(77176)); t117152; }); set(self, NM(2755), t117153, SITE(77177)); t117153; }); set(self, NM(2756), t117154, SITE(77178)); t117154; });
return self;
}
// reach8 29671
double f8590(Value o_57070, Value T5_57063) { 
return std::fabs(({ Value t118126 = get(o_57070, NM(78), SITE(78193)); (num(t118126) - num(get(T5_57063, NM(78), SITE(78194)))); }));
}
// step 29771
Value w8603(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_57109 = c[0]; Value s2_57110 = c[1]; Value v_57111 = c[2]; Value q2_57112 = c[3]; Value N8_57113 = c[4]; Value st4_57114 = c[5]; Value here3_57115 = c[6]; 
Value T5_57116 = get(self, NM(562), SITE(78289)); Value l_57117 = get(T5_57116, NM(204), SITE(78290)); Value time_57118 = get(T5_57116, NM(154), SITE(78291));
(void)({ const Value t118198 = s2_57110; set(T5_57116, NM(78), t118198, SITE(78292)); t118198; });
(void)({ const Value t118199 = v_57111; set(T5_57116, NM(188), t118199, SITE(78293)); t118199; });
(void)({ const double t118200 = 1.0; set(T5_57116, NM(145), Value(t118200), SITE(78294)); t118200; });
(void)({ const Value t118201 = q2_57112; set(T5_57116, NM(726), t118201, SITE(78295)); t118201; });
(void)({ const Value t118202 = get(T5_57116, NM(581), SITE(78296)); set(T5_57116, NM(54), t118202, SITE(78297)); t118202; });
Value was_57119 = get(self, NM(2801), SITE(78298));
(void)({ const Value t118203 = null; set(self, NM(2801), t118203, SITE(78299)); t118203; });
for (Walk t118204(l_57117); t118204.next();) { Value o_57122 = t118204.now();
if (less(get(o_57122, NM(2802), SITE(78300)), Value(0.0), 1)) {
(void)({ const Value t118205 = o_57122; const Value t118207 = get(t118205, NM(2802), SITE(78301)); const double t118208 = (num(t118207) - num(dt_57109)); set(t118205, NM(2802), Value(t118208), SITE(78302)); t118208; });
} else {
if (({ Value t118209 = get(o_57122, NM(2072), SITE(78303)); !equal(t118209, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t118210 = ({ 0.0; undefined; }); set(o_57122, NM(2072), t118210, SITE(78304)); t118210; });
(void)({ const bool t118211 = false; set(o_57122, NM(1161), Value(t118211), SITE(78305)); t118211; });
}
}
}
}
bool open11_57120 = ((((((equal(N8_57113, Value(1.0)) && !truthy(get(here3_57115, NM(130), SITE(78306)))) && !truthy(get(here3_57115, NM(482), SITE(78307)))) && !truthy(get(st4_57114, NM(706), SITE(78308)))) && less(v_57111, Value(13.0), 1)) && !truthy(get(get(T5_57116, NM(765), SITE(78309)), NM(2789), SITE(78310)))) && !truthy(lengthOf(get(T5_57116, NM(2803), SITE(78311)), SITE(78312))));
if (equal(get(self, NM(526), SITE(78313)), null)) {
{
(void)({ const double t118216 = ({ Value t118215 = ({ const Value t118212 = self; ({ const Value t118213[] = {st4_57114}; invoke(t118212, NM(331), SITE(78314), t118213, uint32_t(1)); }); }); (num(t118215) * (0.3 + (0.7 * num(({ const Value t118214 = self; invoke(t118214, NM(1305), SITE(78315), nullptr, uint32_t(0)); }))))); }); set(self, NM(526), Value(t118216), SITE(78316)); t118216; });
(void)({ const Value t118219 = ({ const Value t118217 = self; ({ const Value t118218[] = {st4_57114, Value(2.2)}; invoke(t118217, NM(331), SITE(78317), t118218, uint32_t(2)); }); }); set(self, NM(1469), t118219, SITE(78318)); t118219; });
}
}
if ((open11_57120 && less(get(T5_57116, NM(1067), SITE(78319)), Value(0.02), 1))) {
{
(void)({ const Value t118220 = self; const Value t118222 = get(t118220, NM(526), SITE(78320)); const double t118223 = (num(t118222) - num(dt_57109)); set(t118220, NM(526), Value(t118223), SITE(78321)); t118223; });
(void)({ const Value t118224 = self; const Value t118226 = get(t118224, NM(1469), SITE(78322)); const double t118227 = (num(t118226) - num(dt_57109)); set(t118224, NM(1469), Value(t118227), SITE(78323)); t118227; });
}
}
if (((equal(N8_57113, Value(1.0)) && !truthy(get(st4_57114, NM(706), SITE(78324)))) && !truthy(get(get(T5_57116, NM(681), SITE(78325)), NM(132), SITE(78326))))) {
(void)({ const Value t118228 = self; ({ const Value t118229[] = {dt_57109, s2_57110, v_57111, st4_57114, Value(open11_57120), time_57118}; invoke(t118228, NM(425), SITE(78327), t118229, uint32_t(6)); }); });
} else {
(void)({ const Value t118230 = null; set(self, NM(1183), t118230, SITE(78328)); t118230; });
}
if (((((equal(N8_57113, Value(1.0)) && !truthy(get(st4_57114, NM(706), SITE(78329)))) && !truthy(get(get(T5_57116, NM(681), SITE(78330)), NM(132), SITE(78331)))) && less(v_57111, Value(3.0), 2)) && less(get(T5_57116, NM(581), SITE(78332)), Value(0.3), 1))) {
{
for (Walk t118231(l_57117); t118231.next();) { Value o_57123 = t118231.now();
if ((less(get(o_57123, NM(145), SITE(78333)), Value(0.0), 0) && !truthy(get(o_57123, NM(553), SITE(78334))))) {
{
double d_57124 = (num(get(o_57123, NM(78), SITE(78335))) - num(s2_57110));
if (((d_57124 > (((-num(({ Value t118232 = get(o_57123, NM(59), SITE(78336)); add(t118232, get(T5_57116, NM(59), SITE(78337))); }))) / 2.0) - 1.0)) && (d_57124 < (40.0 + (num(get(o_57123, NM(188), SITE(78338))) * 3.2))))) {
{
(void)({ const Value t118233 = self; ({ const Value t118234[] = {o_57123, Value((-0.72)), Value(0.5), Value(true)}; invoke(t118233, NM(2072), SITE(78339), t118234, uint32_t(4)); }); });
if ((less(get(o_57123, NM(188), SITE(78340)), Value(6.0), 1) && (d_57124 > 0.0))) {
(void)({ const double t118236 = Jmax(num(({ const Value t118235 = get(o_57123, NM(2000), SITE(78341)); truthy(t118235) ? t118235 : Value(0.0); })), 0.2); set(o_57123, NM(2000), Value(t118236), SITE(78342)); t118236; });
}
}
}
}
}
}
}
}
for (Walk t118237(l_57117); t118237.next();) { Value o_57125 = t118237.now();
if (((((!truthy(get(o_57125, NM(553), SITE(78343))) && (({ Value t118238 = get(o_57125, NM(2804), SITE(78344)); equal(t118238, ({ 0.0; undefined; })); }) || (less(get(o_57125, NM(2805), SITE(78345)), time_57118, 1) && less(({ const Value t118239 = self; ({ const Value t118240[] = {o_57125}; invoke(t118239, NM(549), SITE(78346), t118240, uint32_t(1)); }); }), Value(1.15), 0)))) && (less(get(o_57125, NM(188), SITE(78347)), Value(4.0), 1) || !truthy(get(get(get(T5_57116, NM(4), SITE(78348)), NM(79), SITE(78349)), NM(2806), SITE(78350))))) && less((less(get(o_57125, NM(145), SITE(78355)), Value(0.0), 1) ? get(get(o_57125, NM(726), SITE(78351)), NM(146), SITE(78352)) : get(get(o_57125, NM(726), SITE(78353)), NM(265), SITE(78354))), Value(1.5), 0)) && less(({ const Value t118241 = self; ({ const Value t118242[] = {o_57125}; invoke(t118241, NM(549), SITE(78356), t118242, uint32_t(1)); }); }), Value(0.22), 1))) {
(void)({ const Value t118243 = self; ({ const Value t118244[] = {o_57125, dt_57109, st4_57114, s2_57110, v_57111}; invoke(t118243, NM(2807), SITE(78357), t118244, uint32_t(5)); }); });
}
}
if (((((equal(N8_57113, Value(1.0)) && !truthy(get(st4_57114, NM(706), SITE(78358)))) && !truthy(get(get(T5_57116, NM(681), SITE(78359)), NM(132), SITE(78360)))) && less(v_57111, Value(3.0), 1)) && (less(get(T5_57116, NM(581), SITE(78361)), Value(0.15), 1) || less(get(T5_57116, NM(564), SITE(78362)), Value(0.3), 1)))) {
(void)({ const Value t118245 = self; ({ const Value t118246[] = {T5_57116, dt_57109, st4_57114, s2_57110, v_57111}; invoke(t118245, NM(2807), SITE(78363), t118246, uint32_t(5)); }); });
}
if (truthy(({ const Value t118248 = ({ const Value t118247 = was_57119; !truthy(t118247) ? t118247 : Value(!truthy(get(self, NM(2801), SITE(78364)))); }); !truthy(t118248) ? t118248 : Value(less(get(was_57119, NM(54), SITE(78365)), Value(0.0), 0)); }))) {
(void)({ const Value t118251 = ((({ const double t118250 = (num(({ const Value t118249 = get(was_57119, NM(12), SITE(78366)); !t118249.none() ? t118249 : Value(0.5); })) - num(dt_57109)); set(was_57119, NM(12), Value(t118250), SITE(78367)); t118250; }) > 0.0) ? was_57119 : null); set(self, NM(2801), t118251, SITE(78368)); t118251; });
}
if (truthy(({ const Value t118256 = get(self, NM(1760), SITE(78369)); !truthy(t118256) ? t118256 : Value((({ const Value t118252 = get(self, NM(1760), SITE(78370)); const Value t118254 = get(t118252, NM(153), SITE(78371)); const double t118255 = (num(t118254) - num(dt_57109)); set(t118252, NM(153), Value(t118255), SITE(78372)); t118255; }) < 0.0)); }))) {
(void)({ const Value t118257 = null; set(self, NM(1760), t118257, SITE(78373)); t118257; });
}
for (Walk t118258(get(self, NM(2409), SITE(78374))); t118258.next();) { const Value t118259 = listOf(t118258.now()); Value o_57126 = element(t118259, 0.0); Value e_57127 = element(t118259, 1.0);
if ((!truthy(({ const Value t118260 = l_57117; ({ const Value t118261[] = {o_57126}; invoke(t118260, NM(306), SITE(78375), t118261, uint32_t(1)); }); })) || ((num(time_57118) - num(get(e_57127, NM(153), SITE(78376)))) > 30.0))) {
(void)({ const Value t118262 = get(self, NM(2409), SITE(78377)); ({ const Value t118263[] = {o_57126}; invoke(t118262, NM(528), SITE(78378), t118263, uint32_t(1)); }); });
}
}
for (Walk t118264(l_57117); t118264.next();) { Value o_57128 = t118264.now();
if (!truthy(get(o_57128, NM(553), SITE(78379)))) {
{
Value z2_57129 = ({ const Value t118265 = get(T5_57116, NM(4), SITE(78380)); ({ const Value t118266[] = {get(o_57128, NM(78), SITE(78381)), get(o_57128, NM(54), SITE(78382)), get(o_57128, NM(145), SITE(78383))}; invoke(t118265, NM(139), SITE(78384), t118266, uint32_t(3)); }); });
(void)({ const Value t118273 = ({ const Value t118267[] = {Value((less(get(o_57128, NM(145), SITE(78389)), Value(0.0), 1) ? ((num(({ const Value t118268 = T5_57116; ({ const Value t118269[] = {get(o_57128, NM(726), SITE(78385))}; invoke(t118268, NM(2808), SITE(78386), t118269, uint32_t(1)); }); })) - num(z2_57129)) + 0.85) : ({ Value t118272 = add(z2_57129, Value(0.85)); (num(t118272) - num(({ const Value t118270 = T5_57116; ({ const Value t118271[] = {get(o_57128, NM(726), SITE(78387))}; invoke(t118270, NM(2809), SITE(78388), t118271, uint32_t(1)); }); }))); }))), Value(0.0), Value(1.8)}; call(G.clamp4_256, undefined, t118267, uint32_t(3)); }); set(o_57128, NM(1329), t118273, SITE(78390)); t118273; });
}
}
}
Value z_57121 = add(Value(30.0), ({ const Value t118274[] = {q2_57112, get(T5_57116, NM(581), SITE(78391))}; call(G.oursAt_273, undefined, t118274, uint32_t(2)); }));
(void)({ const Value t118282 = (truthy(get(st4_57114, NM(706), SITE(78395))) ? Value((num(({ const Value t118275 = get(st4_57114, NM(1327), SITE(78392)); truthy(t118275) ? t118275 : Value(0.0); })) * 0.9)) : (less(v_57111, Value(2.0), 0) ? Value(0.0) : ({ const Value t118276[] = {Value((({ double t118281 = (num(({ const Value t118277 = T5_57116; ({ const Value t118278[] = {q2_57112}; invoke(t118277, NM(2808), SITE(78393), t118278, uint32_t(1)); }); })) - num(z_57121)); Jmax(t118281, (num(z_57121) - num(({ const Value t118279 = T5_57116; ({ const Value t118280[] = {q2_57112}; invoke(t118279, NM(2809), SITE(78394), t118280, uint32_t(1)); }); })))); }) + 0.85)), Value(0.0), Value(1.8)}; call(G.clamp4_256, undefined, t118276, uint32_t(3)); }))); set(self, NM(1329), t118282, SITE(78396)); t118282; });
return undefined;
}
// edge 30576
Value w8675(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57528 = c[0]; Value side7_57529 = c[1]; 
Value T5_57530 = get(self, NM(562), SITE(79310)); Value h4_57531 = ({ const Value t119180[] = {o_57528}; call(G.halfOf_1136, undefined, t119180, uint32_t(1)); });
double free4_57532 = 9.0;
{ double k_57534 = 0.0;
for (; (k_57534 < 5.0); (k_57534 = (k_57534 + 1.0))) {
(void)(free4_57532 = ({ double t119187 = free4_57532; Jmin(t119187, num((truthy(get(T5_57530, NM(316), SITE(79316))) ? ({ const Value t119182 = get(T5_57530, NM(316), SITE(79311)); ({ const Value t119183[] = {({ Value t119186 = get(o_57528, NM(78), SITE(79312)); add(t119186, Value((({ double t119185 = ({ double t119184 = k_57534; (t119184 * num(get(o_57528, NM(188), SITE(79313)))); }); (t119185 * num(get(o_57528, NM(145), SITE(79314)))); }) * 0.7))); }), side7_57529}; invoke(t119182, NM(1329), SITE(79315), t119183, uint32_t(2)); }); }) : Value(9.0)))); }));
} }
Value q2_57533 = ({ const Value t119188 = get(T5_57530, NM(4), SITE(79317)); ({ const Value t119189[] = {get(o_57528, NM(78), SITE(79318))}; invoke(t119188, NM(147), SITE(79319), t119189, uint32_t(1)); }); });
return (less(side7_57529, Value(0.0), 1) ? add(Value(({ Value t119191 = ({ const Value t119190[] = {q2_57533}; call(G.nearOf_274, undefined, t119190, uint32_t(1)); }); (num(t119191) - free4_57532); })), h4_57531) : Value((num(({ Value t119193 = ({ const Value t119192[] = {q2_57533}; call(G.farOf_275, undefined, t119192, uint32_t(1)); }); add(t119193, Value(free4_57532)); })) - num(h4_57531))));
}
// twist 33155
Value w8879(const Call& c) { Globals& G = *now_; (void)c;     Value t_58629 = c[0]; 
double b_58630 = (num(t_58629) * 6.0);
return made(SHAPE(1457), {Value(0.84), Value((0.05 * num(({ const Value t122662[] = {Value(b_58630)}; call(G.sin2_1192, undefined, t122662, uint32_t(1)); })))), Value((-0.06)), listed({Value((0.24 + (0.14 * num(({ const Value t122663[] = {Value(b_58630)}; call(G.sin2_1192, undefined, t122663, uint32_t(1)); }))))), Value((-0.24))}), listed({Value((0.24 - (0.14 * num(({ const Value t122664[] = {Value(b_58630)}; call(G.sin2_1192, undefined, t122664, uint32_t(1)); }))))), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.06)), Value((0.03 + (0.03 * num(({ const Value t122665[] = {Value(b_58630)}; call(G.sin2_1192, undefined, t122665, uint32_t(1)); })))))})})});
}
// monkeyWalk 36874
Value w9001(const Call& c) { Globals& G = *now_; (void)c;     Value c2_58933 = c[0]; Value x_58934 = c[1]; Value y_58935 = c[2]; Value m3_58936 = c[3]; Value o_58937 = c[4]; 
return f953(c2_58933, x_58934, y_58935, m3_58936, o_58937, get(G.KINDS3_1284, NM(2893), SITE(83261)), 1.0);
}
// function 37722
Value w9090(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q5_59286 = c[0]; 
return Value(!equal(q5_59286, get(self, NM(549), SITE(83762))));
}
// function 37841
Value w9108(const Call& c) { (void)c;     const Value t123930 = listOf(c[0]); Value x_59324 = element(t123930, 0.0); Value z_59325 = element(t123930, 1.0); 
return listed({x_59324, z_59325, Value(true)});
}
// function 38584
Value w9158(const Call& c) { (void)c;     Value __59570 = c[0]; Value e_59571 = c[1]; 
double x_59572 = ((-7.6) + (num(e_59571) * 0.53)); double y_59573 = (2.5 + (Jmod((num(e_59571) * 7.0), 5.0) * 0.55));
return listed({listed({Value(x_59572), Value(y_59573)}), listed({Value((x_59572 + 0.1)), Value((y_59573 + 0.45))})});
}
// function 44667
static Sleeper g9361(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60304 = c[0]; 
Value a2_60305 = ({ const Value t128048 = S37_60304; ({ const Value t128049[] = {TX(1008), ({ const Value t128050 = S37_60304; ({ const Value t128051[] = {TX(13), TX(9)}; invoke(t128050, NM(1063), SITE(86853), t128051, uint32_t(2)); }); })}; invoke(t128048, NM(1064), SITE(86854), t128049, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t128052 = a2_60305; ({ const Value t128053[] = {get(S37_60304, NM(7), SITE(86855)), get(S37_60304, NM(139), SITE(86856))}; invoke(t128052, NM(1062), SITE(86857), t128053, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128054 = a2_60305; ({ const Value t128055[] = {TX(1446), ({ const Value t128056 = S37_60304; ({ const Value t128057[] = {Value(3.0), Value(5.0)}; invoke(t128056, NM(146), SITE(86858), t128057, uint32_t(2)); }); })}; invoke(t128054, NM(1066), SITE(86859), t128055, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128058 = a2_60305; ({ const Value t128059[] = {TX(1010), Value(1.4)}; invoke(t128058, NM(1066), SITE(86860), t128059, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128060 = a2_60305; ({ const Value t128061[] = {Value((equal(get(a2_60305, NM(131), SITE(86861)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t128060, NM(581), SITE(86862), t128061, uint32_t(1)); }); })});
co_return undefined;
}
Value w9361(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9361(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stop 44716
Value w9365(const Call& c) { (void)c;      
return Value(false);
}
// function 44964
static Sleeper g9396(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60400 = c[0]; 
Value a2_60401 = ({ const Value t128681 = S37_60400; ({ const Value t128682[] = {TX(1319), ({ const Value t128683 = S37_60400; ({ const Value t128684[] = {TX(13), TX(9)}; invoke(t128683, NM(1063), SITE(87289), t128684, uint32_t(2)); }); })}; invoke(t128681, NM(1064), SITE(87290), t128682, uint32_t(2)); }); });
(void)({ const Value t128685 = TX(838); set(a2_60401, NM(58), t128685, SITE(87291)); t128685; });
(void)(co_await Each{({ const Value t128686 = a2_60401; ({ const Value t128687[] = {Value((num(get(S37_60400, NM(7), SITE(87292))) - 1.0)), get(S37_60400, NM(139), SITE(87293))}; invoke(t128686, NM(1062), SITE(87294), t128687, uint32_t(2)); }); })});
Value t_60402 = ({ const Value t128688 = S37_60400; ({ const Value t128689[] = {TX(6987), add(get(S37_60400, NM(7), SITE(87295)), Value(0.4)), get(S37_60400, NM(139), SITE(87296))}; invoke(t128688, NM(684), SITE(87297), t128689, uint32_t(3)); }); });
(void)({ const Value t128690 = ({ 0.0; undefined; }); set(a2_60401, NM(58), t128690, SITE(87298)); t128690; });
{ double i_60403 = 0.0;
for (; (i_60403 < 4.0); (i_60403 = (i_60403 + 1.0))) {
{
(void)(co_await Each{({ const Value t128692 = a2_60401; ({ const Value t128693[] = {TX(1446), ({ const Value t128694 = S37_60400; ({ const Value t128695[] = {Value(4.0), Value(7.0)}; invoke(t128694, NM(146), SITE(87299), t128695, uint32_t(2)); }); }), made(SHAPE(257), {TX(1457), Value(1.0)})}; invoke(t128692, NM(1066), SITE(87300), t128693, uint32_t(3)); }); })});
(void)({ const Value t128696 = S37_60400; ({ const Value t128697[] = {({ const Value t128698 = S37_60400; ({ const Value t128699[] = {TX(4008), TX(2176), TX(2937), TX(1540)}; invoke(t128698, NM(1063), SITE(87301), t128699, uint32_t(4)); }); }), Value((-20.0)), a2_60401}; invoke(t128696, NM(1048), SITE(87302), t128697, uint32_t(3)); }); });
if (truthy(({ const Value t128700 = S37_60400; ({ const Value t128701[] = {Value(0.3)}; invoke(t128700, NM(254), SITE(87303), t128701, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t128702 = a2_60401; ({ const Value t128703[] = {TX(1006), Value(2.5)}; invoke(t128702, NM(1066), SITE(87304), t128703, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t128704 = a2_60401; ({ const Value t128705[] = {TX(1111), Value(1.4)}; invoke(t128704, NM(1066), SITE(87305), t128705, uint32_t(2)); }); })});
(void)({ const bool t128706 = true; set(t_60402, NM(1070), Value(t128706), SITE(87306)); t128706; });
(void)({ const Value t128707 = TX(6987); set(a2_60401, NM(58), t128707, SITE(87307)); t128707; });
(void)({ const Value t128708 = TX(1252); set(a2_60401, NM(487), t128708, SITE(87308)); t128708; });
(void)(co_await Each{({ const Value t128709 = a2_60401; invoke(t128709, NM(581), SITE(87309), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9396(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9396(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45134
static Sleeper g9414(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60446 = c[0]; 
Value s2_60447 = ({ const Value t129042 = S37_60446; ({ const Value t129043[] = {TX(13), TX(9)}; invoke(t129042, NM(1063), SITE(87542), t129043, uint32_t(2)); }); }); Value a2_60448 = ({ const Value t129044 = S37_60446; ({ const Value t129045[] = {({ const Value t129046 = S37_60446; ({ const Value t129047[] = {TX(1245), TX(1219), TX(996)}; invoke(t129046, NM(1063), SITE(87543), t129047, uint32_t(3)); }); }), s2_60447}; invoke(t129044, NM(1064), SITE(87544), t129045, uint32_t(2)); }); });
(void)({ const Value t129048 = TX(183); set(a2_60448, NM(58), t129048, SITE(87545)); t129048; });
(void)({ const Value t129051 = ({ const Value t129049 = S37_60446; ({ const Value t129050[] = {TX(1188), TX(83), TX(6986)}; invoke(t129049, NM(1063), SITE(87546), t129050, uint32_t(3)); }); }); set(a2_60448, NM(171), t129051, SITE(87547)); t129051; });
(void)(co_await Each{({ const Value t129052 = a2_60448; ({ const Value t129053[] = {get(S37_60446, NM(7), SITE(87548)), get(S37_60446, NM(139), SITE(87549))}; invoke(t129052, NM(1062), SITE(87550), t129053, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t129054 = a2_60448; ({ const Value t129055[] = {TX(68), Value(6.0), made(SHAPE(140), {TX(68)})}; invoke(t129054, NM(1066), SITE(87551), t129055, uint32_t(3)); }); })});
if (truthy(({ const Value t129056 = S37_60446; ({ const Value t129057[] = {Value(0.3)}; invoke(t129056, NM(254), SITE(87552), t129057, uint32_t(1)); }); }))) {
{
Value c2_60449 = ({ const Value t129058 = S37_60446; ({ const Value t129059[] = {TX(183), add(get(S37_60446, NM(7), SITE(87553)), Value(0.4)), get(S37_60446, NM(139), SITE(87554))}; invoke(t129058, NM(684), SITE(87555), t129059, uint32_t(3)); }); });
(void)({ const Value t129060 = S37_60446; ({ const Value t129061[] = {TX(1316), Value((-18.0)), c2_60449}; invoke(t129060, NM(1048), SITE(87556), t129061, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t129062 = a2_60448; ({ const Value t129063[] = {TX(1259), Value(1.6), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t129062, NM(1066), SITE(87557), t129063, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t129064 = a2_60448; ({ const Value t129065[] = {TX(1112), Value(4.0), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t129064, NM(1066), SITE(87558), t129065, uint32_t(3)); }); })});
(void)({ const bool t129066 = true; set(c2_60449, NM(1070), Value(t129066), SITE(87559)); t129066; });
}
}
(void)(co_await Each{({ const Value t129067 = a2_60448; ({ const Value t129068[] = {Value((equal(s2_60447, TX(13)) ? 1.0 : (-1.0)))}; invoke(t129067, NM(581), SITE(87560), t129068, uint32_t(1)); }); })});
co_return undefined;
}
Value w9414(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9414(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// step 46343
Value w9488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_60688 = c[0]; 
(void)({ const Value t129798 = self; const Value t129800 = get(t129798, NM(153), SITE(88175)); const Value t129801 = add(t129800, dt_60688); set(t129798, NM(153), t129801, SITE(88176)); t129801; });
for (Walk t129802(({ Arr* t129803 = array(1); spread(t129803, get(self, NM(1532), SITE(88177))); Value{t129803}; })); t129802.next();) { Value q2_60689 = t129802.now();
if (truthy(({ const bool t129806 = !truthy(get(q2_60689, NM(1004), SITE(88178))); !t129806 ? Value(t129806) : get(({ const Value t129804 = get(q2_60689, NM(1083), SITE(88179)); ({ const Value t129805[] = {dt_60688}; invoke(t129804, NM(526), SITE(88180), t129805, uint32_t(1)); }); }), NM(1004), SITE(88181)); }))) {
(void)({ const bool t129807 = true; set(q2_60689, NM(1004), Value(t129807), SITE(88182)); t129807; });
}
}
(void)({ const Value t129810 = ({ const Value t129808 = get(self, NM(1532), SITE(88183)); ({ const Value t129809[] = {Value(function(w9489, "", 1, {}, 2))}; invoke(t129808, NM(53), SITE(88184), t129809, uint32_t(1)); }); }); set(self, NM(1532), t129810, SITE(88185)); t129810; });
for (Walk t129811(get(self, NM(204), SITE(88186))); t129811.next();) { Value a2_60691 = t129811.now();
{
if (less(get(a2_60691, NM(664), SITE(88187)), Value(0.0), 0)) {
(void)({ const double t129812 = 0.0; set(a2_60691, NM(664), Value(t129812), SITE(88188)); t129812; });
}
(void)({ const Value t129813 = a2_60691; const Value t129815 = get(t129813, NM(153), SITE(88189)); const Value t129816 = add(t129815, dt_60688); set(t129813, NM(153), t129816, SITE(88190)); t129816; });
if (truthy(({ const Value t129819 = ({ const Value t129817 = get(a2_60691, NM(1087), SITE(88191)); !truthy(t129817) ? t129817 : Value(!truthy(get(a2_60691, NM(2917), SITE(88192)))); }); !truthy(t129819) ? t129819 : ({ Value t129818 = G.FOWL_1263; element(t129818, get(a2_60691, NM(1087), SITE(88193))); }); }))) {
{
double v_60692 = (less(dt_60688, Value(0.0), 1) ? (num(({ const Value t129820[] = {Value(({ Value t129824 = ({ const Value t129821 = get(a2_60691, NM(664), SITE(88194)); truthy(t129821) ? t129821 : Value(0.0); }); (num(t129824) - num(({ const Value t129823 = ({ const Value t129822 = get(a2_60691, NM(2928), SITE(88195)); !t129822.none() ? t129822 : get(a2_60691, NM(664), SITE(88196)); }); !t129823.none() ? t129823 : Value(0.0); }))); }))}; call(G.abs7_1532, undefined, t129820, uint32_t(1)); })) / num(dt_60688)) : 0.0);
(void)({ const Value t129828 = ({ const Value t129825[] = {({ Value t129827 = ({ const Value t129826 = get(a2_60691, NM(662), SITE(88197)); truthy(t129826) ? t129826 : Value(0.0); }); add(t129827, Value(((v_60692 > 0.4) ? (num(dt_60688) / 0.15) : ((-num(dt_60688)) / 0.4)))); })}; call(G.clamp7_1536, undefined, t129825, uint32_t(1)); }); set(a2_60691, NM(662), t129828, SITE(88198)); t129828; });
if (truthy(get(a2_60691, NM(662), SITE(88199)))) {
{
(void)({ const Value t129833 = ({ Value t129832 = ({ const Value t129829 = get(a2_60691, NM(969), SITE(88200)); truthy(t129829) ? t129829 : Value(0.0); }); add(t129832, Value(({ double t129831 = (num(dt_60688) * G.TAU20_1535); (t129831 * num(get(({ Value t129830 = G.FOWL_1263; element(t129830, get(a2_60691, NM(1087), SITE(88201))); }), NM(2535), SITE(88202)))); }))); }); set(a2_60691, NM(969), t129833, SITE(88203)); t129833; });
(void)({ const double t129834 = ((v_60692 > 0.4) ? 1.0 : 0.0); set(a2_60691, NM(98), Value(t129834), SITE(88204)); t129834; });
}
}
}
}
(void)({ const Value t129836 = ({ const Value t129835 = get(a2_60691, NM(664), SITE(88205)); truthy(t129835) ? t129835 : Value(0.0); }); set(a2_60691, NM(2928), t129836, SITE(88206)); t129836; });
if (truthy(({ const Value t129837 = get(a2_60691, NM(1098), SITE(88207)); !truthy(t129837) ? t129837 : Value(!truthy(get(a2_60691, NM(499), SITE(88208)))); }))) {
(void)({ const Value t129838 = self; ({ const Value t129839[] = {a2_60691, dt_60688}; invoke(t129838, NM(2536), SITE(88209), t129839, uint32_t(2)); }); });
}
}
}
(void)({ const Value t129842 = ({ const Value t129840 = get(self, NM(204), SITE(88210)); ({ const Value t129841[] = {Value(function(w9490, "", 1, {}, 2))}; invoke(t129840, NM(53), SITE(88211), t129841, uint32_t(1)); }); }); set(self, NM(204), t129842, SITE(88212)); t129842; });
if (((less(get(self, NM(153), SITE(88213)), Value(420.0), 1) && !truthy(get(get(self, NM(1037), SITE(88214)), NM(446), SITE(88215)))) && !truthy(get(get(self, NM(1037), SITE(88216)), NM(125), SITE(88217))))) {
(void)({ const Value t129843 = Value(array()); set(self, NM(1532), t129843, SITE(88218)); t129843; });
}
return Value(less(lengthOf(get(self, NM(1532), SITE(88219)), SITE(88220)), Value(0.0), 1));
}
// propeller 47621
Value w9677(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61655 = c[0]; Value x_61656 = c[1]; Value y_61657 = c[2]; Value m3_61658 = c[3]; Value d_61659 = c[4]; Value o_61660 = c[5]; 
double k_61661 = Jmax(num(m3_61658), 0.8);
(void)({ const Value t131869 = c2_61655; invoke(t131869, NM(35), SITE(89819), nullptr, uint32_t(0)); });
(void)({ const Value t131870 = c2_61655; ({ const Value t131871[] = {x_61656, y_61657}; invoke(t131870, NM(201), SITE(89820), t131871, uint32_t(2)); }); });
(void)({ const Value t131872 = c2_61655; ({ const Value t131873[] = {Value((num(d_61659) * k_61661)), Value(k_61661)}; invoke(t131872, NM(176), SITE(89821), t131873, uint32_t(2)); }); });
(void)({ const Value t131874 = get(o_61660, NM(269), SITE(89822)); set(c2_61655, NM(179), t131874, SITE(89823)); t131874; });
(void)({ const double t131875 = (0.7 / k_61661); set(c2_61655, NM(183), Value(t131875), SITE(89824)); t131875; });
(void)({ const Value t131876 = get(o_61660, NM(269), SITE(89825)); set(c2_61655, NM(27), t131876, SITE(89826)); t131876; });
(void)({ const Value t131877 = c2_61655; invoke(t131877, NM(180), SITE(89827), nullptr, uint32_t(0)); });
for (Walk t131878(listed({Value(2.5), Value(0.4)})); t131878.next();) { Value e_61662 = t131878.now();
{
(void)({ const Value t131879 = c2_61655; ({ const Value t131880[] = {add(e_61662, Value(0.28)), Value(1.25)}; invoke(t131879, NM(187), SITE(89828), t131880, uint32_t(2)); }); });
(void)({ const Value t131881 = c2_61655; ({ const Value t131882[] = {e_61662, Value(1.25), Value(0.28), Value(0.0), Value(G.TAU21_1560)}; invoke(t131881, NM(196), SITE(89829), t131882, uint32_t(5)); }); });
}
}
(void)({ const Value t131883 = c2_61655; invoke(t131883, NM(182), SITE(89830), nullptr, uint32_t(0)); });
(void)({ const Value t131884 = c2_61655; invoke(t131884, NM(180), SITE(89831), nullptr, uint32_t(0)); });
(void)({ const Value t131885 = c2_61655; ({ const Value t131886[] = {Value(2.5), Value(0.5)}; invoke(t131885, NM(187), SITE(89832), t131886, uint32_t(2)); }); });
(void)({ const Value t131887 = c2_61655; ({ const Value t131888[] = {Value(2.5), Value(1.2)}; invoke(t131887, NM(186), SITE(89833), t131888, uint32_t(2)); }); });
(void)({ const Value t131889 = c2_61655; ({ const Value t131890[] = {Value(0.8), Value(0.5)}; invoke(t131889, NM(187), SITE(89834), t131890, uint32_t(2)); }); });
(void)({ const Value t131891 = c2_61655; ({ const Value t131892[] = {Value(0.4), Value(1.2)}; invoke(t131891, NM(186), SITE(89835), t131892, uint32_t(2)); }); });
(void)({ const Value t131893 = c2_61655; invoke(t131893, NM(184), SITE(89836), nullptr, uint32_t(0)); });
(void)({ const Value t131896 = ({ const Value t131894 = o_61660; ({ const Value t131895[] = {listed({Value(216.0), Value(218.0), Value(216.0)})}; invoke(t131894, NM(194), SITE(89837), t131895, uint32_t(1)); }); }); set(c2_61655, NM(27), t131896, SITE(89838)); t131896; });
(void)({ const Value t131897 = c2_61655; invoke(t131897, NM(180), SITE(89839), nullptr, uint32_t(0)); });
(void)({ const Value t131898 = c2_61655; ({ const Value t131899[] = {Value(3.3), Value(0.3)}; invoke(t131898, NM(187), SITE(89840), t131899, uint32_t(2)); }); });
(void)({ const Value t131900 = c2_61655; ({ const Value t131901[] = {Value(3.4), Value((-0.35))}; invoke(t131900, NM(186), SITE(89841), t131901, uint32_t(2)); }); });
(void)({ const Value t131902 = c2_61655; ({ const Value t131903[] = {Value(2.6), Value((-0.6)), Value(1.9), Value((-0.55))}; invoke(t131902, NM(243), SITE(89842), t131903, uint32_t(4)); }); });
(void)({ const Value t131904 = c2_61655; ({ const Value t131905[] = {Value(1.3), Value((-1.2))}; invoke(t131904, NM(186), SITE(89843), t131905, uint32_t(2)); }); });
(void)({ const Value t131906 = c2_61655; ({ const Value t131907[] = {Value((-0.6)), Value((-1.2))}; invoke(t131906, NM(186), SITE(89844), t131907, uint32_t(2)); }); });
(void)({ const Value t131908 = c2_61655; ({ const Value t131909[] = {Value((-3.4)), Value((-0.45))}; invoke(t131908, NM(186), SITE(89845), t131909, uint32_t(2)); }); });
(void)({ const Value t131910 = c2_61655; ({ const Value t131911[] = {Value((-4.3)), Value((-1.75))}; invoke(t131910, NM(186), SITE(89846), t131911, uint32_t(2)); }); });
(void)({ const Value t131912 = c2_61655; ({ const Value t131913[] = {Value((-4.75)), Value((-1.75))}; invoke(t131912, NM(186), SITE(89847), t131913, uint32_t(2)); }); });
(void)({ const Value t131914 = c2_61655; ({ const Value t131915[] = {Value((-4.4)), Value((-0.05))}; invoke(t131914, NM(186), SITE(89848), t131915, uint32_t(2)); }); });
(void)({ const Value t131916 = c2_61655; ({ const Value t131917[] = {Value((-1.0)), Value(0.6)}; invoke(t131916, NM(186), SITE(89849), t131917, uint32_t(2)); }); });
(void)({ const Value t131918 = c2_61655; ({ const Value t131919[] = {Value(2.4), Value(0.6)}; invoke(t131918, NM(186), SITE(89850), t131919, uint32_t(2)); }); });
(void)({ const Value t131920 = c2_61655; invoke(t131920, NM(185), SITE(89851), nullptr, uint32_t(0)); });
(void)({ const Value t131921 = c2_61655; invoke(t131921, NM(182), SITE(89852), nullptr, uint32_t(0)); });
(void)({ const Value t131922 = c2_61655; invoke(t131922, NM(184), SITE(89853), nullptr, uint32_t(0)); });
(void)({ const Value t131925 = ({ const Value t131923 = o_61660; ({ const Value t131924[] = {listed({Value(62.0), Value(78.0), Value(90.0)})}; invoke(t131923, NM(194), SITE(89854), t131924, uint32_t(1)); }); }); set(c2_61655, NM(27), t131925, SITE(89855)); t131925; });
(void)({ const Value t131926 = c2_61655; invoke(t131926, NM(180), SITE(89856), nullptr, uint32_t(0)); });
(void)({ const Value t131927 = c2_61655; ({ const Value t131928[] = {Value(1.7), Value((-0.5))}; invoke(t131927, NM(187), SITE(89857), t131928, uint32_t(2)); }); });
(void)({ const Value t131929 = c2_61655; ({ const Value t131930[] = {Value(1.2), Value((-1.05))}; invoke(t131929, NM(186), SITE(89858), t131930, uint32_t(2)); }); });
(void)({ const Value t131931 = c2_61655; ({ const Value t131932[] = {Value((-0.7)), Value((-1.05))}; invoke(t131931, NM(186), SITE(89859), t131932, uint32_t(2)); }); });
(void)({ const Value t131933 = c2_61655; ({ const Value t131934[] = {Value((-1.0)), Value((-0.5))}; invoke(t131933, NM(186), SITE(89860), t131934, uint32_t(2)); }); });
(void)({ const Value t131935 = c2_61655; invoke(t131935, NM(185), SITE(89861), nullptr, uint32_t(0)); });
(void)({ const Value t131936 = c2_61655; invoke(t131936, NM(182), SITE(89862), nullptr, uint32_t(0)); });
(void)({ const Value t131939 = ({ const Value t131937 = o_61660; ({ const Value t131938[] = {listed({Value(170.0), Value(60.0), Value(50.0)})}; invoke(t131937, NM(194), SITE(89863), t131938, uint32_t(1)); }); }); set(c2_61655, NM(27), t131939, SITE(89864)); t131939; });
(void)({ const Value t131940 = c2_61655; ({ const Value t131941[] = {Value((-0.6)), Value((-1.42)), Value(2.0), Value(0.26)}; invoke(t131940, NM(46), SITE(89865), t131941, uint32_t(4)); }); });
(void)({ const Value t131942 = c2_61655; ({ const Value t131943[] = {Value((-4.6)), Value((-0.42)), Value(1.3), Value(0.16)}; invoke(t131942, NM(46), SITE(89866), t131943, uint32_t(4)); }); });
(void)({ const double t131944 = 0.5; set(c2_61655, NM(30), Value(t131944), SITE(89867)); t131944; });
(void)({ const Value t131945 = c2_61655; invoke(t131945, NM(180), SITE(89868), nullptr, uint32_t(0)); });
(void)({ const Value t131946 = c2_61655; ({ const Value t131947[] = {Value(3.5), Value((-1.0))}; invoke(t131946, NM(187), SITE(89869), t131947, uint32_t(2)); }); });
(void)({ const Value t131948 = c2_61655; ({ const Value t131949[] = {Value(3.5), Value(1.0)}; invoke(t131948, NM(186), SITE(89870), t131949, uint32_t(2)); }); });
(void)({ const Value t131950 = c2_61655; invoke(t131950, NM(184), SITE(89871), nullptr, uint32_t(0)); });
(void)({ const double t131951 = 1.0; set(c2_61655, NM(30), Value(t131951), SITE(89872)); t131951; });
(void)({ const Value t131952 = c2_61655; invoke(t131952, NM(40), SITE(89873), nullptr, uint32_t(0)); });
if (less(get(o_61660, NM(224), SITE(89874)), Value(0.1), 1)) {
(void)({ const Value t131953[] = {c2_61655, x_61656, y_61657, o_61660}; call(G.blink_1563, undefined, t131953, uint32_t(4)); });
}
return undefined;
}
// torquecase 49022
Value w9788(const Call& c) { Globals& G = *now_; (void)c;      
return G.torquecase_1819;
}
// things 49138
Value w9803(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_61912 = c[0]; 
Value k_61913 = ({ const Value t132602[] = {Value((num(s2_61912) / 1000.0))}; call(G.floor4_1599, undefined, t132602, uint32_t(1)); });
return ({ const Value t132603 = self; ({ const Value t132604[] = {get(self, NM(2581), SITE(90443)), k_61913, Value(function(w9804, "", 0, {k_61913, self}, 2)), Value(40.0)}; invoke(t132603, NM(673), SITE(90444), t132604, uint32_t(4)); }); });
}
// function 49157
Value w9817(const Call& c) { (void)c;   const double x_61929 = num(c.fn->held_()[0]);  Value t_61948 = c[0]; 
return Value((less(Value(x_61929), get(t_61948, NM(78), SITE(90494)), 1) && less(Value(x_61929), get(t_61948, NM(76), SITE(90495)), 0)));
}
// function 49524
Value w9889(const Call& c) { (void)c;   const Value area5_62355 = c.fn->held_()[0]; const Value k_62353 = c.fn->held_()[1];  Value p_62375 = c[0]; 
return ({ const Value t133450[] = {p_62375, ({ const Value t133451 = get(k_62353, NM(318), SITE(90769)); ({ const Value t133452[] = {Value(function(w9890, "", 2, {}, 2))}; invoke(t133451, NM(16), SITE(90770), t133452, uint32_t(1)); }); }), made(SHAPE(245), {Value(2.0)})}; call(area5_62355, undefined, t133450, uint32_t(3)); });
}
// function 50115
Value w9949(const Call& c) { Globals& G = *now_; (void)c;   const Value lean5_62841 = c.fn->held_()[0]; const Value s2_62839 = c.fn->held_()[1]; const Value ph_62837 = c.fn->held_()[2]; const Value s22_62840 = c.fn->held_()[3]; const Value W9_62835 = c.fn->held_()[4];  Value x_62842 = c[0]; Value y_62843 = c[1]; 
double X_62844 = (num(x_62842) - (num(lean5_62841) * (num(y_62843) - 0.5))); Value m3_62845 = ({ const Value t134095[] = {add(Value((X_62844 * 0.55)), s2_62839), Value(({ double t134096 = (num(y_62843) * 0.8); (t134096 + (num(ph_62837) * 0.05)); }))}; call(G.fb_1632, undefined, t134095, uint32_t(2)); }); Value f3_62846 = ({ const Value t134097[] = {add(Value((X_62844 * 1.6)), s22_62840), Value(({ double t134098 = (num(y_62843) * 2.6); (t134098 + (num(ph_62837) * 0.08)); }))}; call(G.fb_1632, undefined, t134097, uint32_t(2)); }); Value g_62847 = ({ const Value t134099[] = {add(Value((X_62844 * 4.2)), s2_62839), Value((num(y_62843) * 5.5))}; call(G.fb_1632, undefined, t134099, uint32_t(2)); }); double u_62848 = (((num(x_62842) / num(W9_62835)) - 0.5) * 2.0); double v_62849 = ((num(y_62843) - 0.48) * 2.0);
(void)(G.A_1634 = ({ const Value t134100[] = {Value(({ double t134102 = ({ double t134101 = (((0.62 - ((0.62 * u_62848) * u_62848)) - ((0.95 * v_62849) * v_62849)) + (1.05 * num(m3_62845))); (t134101 + (0.55 * num(f3_62846))); }); (t134102 + (0.22 * num(g_62847))); })), Value(0.16), Value(0.95)}; call(G.ease_259, undefined, t134100, uint32_t(3)); }));
(void)(G.H2_1635 = Value(({ double t134103 = (0.1 * num(m3_62845)); (t134103 + (0.05 * num(f3_62846))); })));
(void)(G.O_1636 = Value(((0.42 - (0.25 * v_62849)) + (0.3 * num(f3_62846)))));
return undefined;
}
// when 52227
Value w10061(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63488 = c[0]; 
return ({ const Value t135875[] = {get(q2_63488, NM(152), SITE(92371)), Value(0.28), Value(0.8)}; call(G.ease_259, undefined, t135875, uint32_t(3)); });
}
// puff 53399
Value w10164(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64047 = c[0]; Value x_64048 = c[1]; Value y_64049 = c[2]; Value m3_64050 = c[3]; Value d_64051 = c[4]; Value X_64052 = c[5]; Value B13_64053 = c[6]; 
Value p_64054 = ({ const Value t137585 = get(B13_64053, NM(254), SITE(93756)); truthy(t137585) ? t137585 : listed({Value(0.2), Value(0.3)}); });
(void)({ const Value t137586 = get(self, NM(595), SITE(93757)); ({ const Value t137587[] = {K_64047, add(x_64048, Value(((num(d_64051) * num(({ Value t137588 = element(p_64054, 0.0); add(t137588, Value((less(get(B13_64053, NM(455), SITE(93758)), Value(1.2), 1) ? 0.75 : 0.35))); }))) * num(m3_64050)))), Value((num(y_64049) - (num(add(element(p_64054, 1.0), Value(0.12))) * num(m3_64050)))), m3_64050, d_64051, Value((num(X_64052) * 3.1)), Value((less(get(B13_64053, NM(455), SITE(93759)), Value(1.2), 1) ? 1.5 : 0.8))}; invoke(t137586, NM(3006), SITE(93760), t137587, uint32_t(7)); }); });
return undefined;
}
// way3 63245
Value f10573(Value u2_66555, Value z0_66545, Value i_66542, double d_66546, Value K_66541) { 
double z_66556 = (num(z0_66545) * (1.0 + (1.9 * num(u2_66555)))); Value X_66557 = ({ Value t142814 = get(i_66542, NM(78), SITE(97206)); add(t142814, Value((d_66546 * ({ double t142813 = ((-70.0) + (260.0 * num(u2_66555))); (t142813 + (26.0 * std::sin((num(u2_66555) * 5.0)))); })))); }); double m3_66558 = ({ Value t142815 = get(K_66541, NM(202), SITE(97207)); (num(t142815) / num(add(Value(z_66556), get(K_66541, NM(314), SITE(97208))))); });
return listed({({ const Value t142816 = K_66541; ({ const Value t142817[] = {X_66557, Value(z_66556)}; invoke(t142816, NM(323), SITE(97209), t142817, uint32_t(2)); }); }), ({ const Value t142818 = K_66541; ({ const Value t142819[] = {({ const Value t142820 = get(K_66541, NM(79), SITE(97210)); ({ const Value t142821[] = {X_66557, Value(z_66556)}; invoke(t142820, NM(54), SITE(97211), t142821, uint32_t(2)); }); }), Value(z_66556)}; invoke(t142818, NM(324), SITE(97212), t142819, uint32_t(2)); }); }), Value(m3_66558)});
}
// X 63867
Value w10637(const Call& c) { Globals& G = *now_; (void)c;   const Value i_66988 = c.fn->held_()[0]; const double d_66989 = num(c.fn->held_()[1]); const Value sd_66990 = c.fn->held_()[2];  Value z_66991 = c[0]; 
return ({ Value t143925 = ({ Value t143921 = get(i_66988, NM(78), SITE(97916)); add(t143921, Value(((d_66989 * (num(z_66991) - 70.0)) * 0.1))); }); add(t143925, Value(({ double t143924 = (34.0 * std::sin(({ double t143922 = ((num(z_66991) - 70.0) / 150.0); (t143922 + Jmod(num(sd_66990), 6.0)); }))); (t143924 * num(({ const Value t143923[] = {Value(((num(z_66991) - 70.0) / 260.0))}; call(G.clamp4_256, undefined, t143923, uint32_t(1)); }))); }))); });
}
// function 64000
Value w10645(const Call& c) { (void)c;   const Value a2_67021 = c.fn->held_()[0];  Value __67022 = c[0]; Value e_67023 = c[1]; 
return listed({listed({({ Value t144117 = add(a2_67021, Value(0.3)); add(t144117, Value((num(e_67023) * 0.27))); }), Value(0.0)}), listed({({ Value t144118 = add(a2_67021, Value(0.2)); add(t144118, Value((num(e_67023) * 0.28))); }), Value(1.72)})});
}
// species 65511
Value w10815(const Call& c) { (void)c;     Value r_67734 = c[0]; Value d_67735 = c[1]; Value H6_67736 = c[2]; 
return (less(r_67734, Value(0.55), 0) ? listed({TX(1858), Value(9.0), Value(18.0)}) : (less(r_67734, Value(0.74), 0) ? listed({TX(119), Value(7.0), Value(15.0)}) : (less(r_67734, Value(0.88), 0) ? listed({TX(7510), Value(0.9), Value(2.0)}) : listed({TX(124), Value(0.8), Value(2.6)}))));
}
// glow2 65783
Value w10845(const Call& c) { (void)c;     Value K_67843 = c[0]; Value x_67844 = c[1]; Value y_67845 = c[2]; Value r_67846 = c[3]; Value col_67847 = c[4]; Value a2_67848 = c[5]; 
if (less(a2_67848, Value(0.02), 0)) {
return undefined;
}
const Value t145757 = K_67843; needObject(t145757); Value c2_67849 = get(t145757, NM(160), SITE(99052)); Value g_67850 = ({ const Value t145758 = c2_67849; ({ const Value t145759[] = {x_67844, y_67845, Value(0.0), x_67844, y_67845, r_67846}; invoke(t145758, NM(44), SITE(99053), t145759, uint32_t(6)); }); });
(void)({ const Value t145760 = g_67850; ({ const Value t145761[] = {Value(0.0), ({ const Value t145762 = K_67843; ({ const Value t145763[] = {col_67847, a2_67848}; invoke(t145762, NM(263), SITE(99054), t145763, uint32_t(2)); }); })}; invoke(t145760, NM(45), SITE(99055), t145761, uint32_t(2)); }); });
(void)({ const Value t145764 = g_67850; ({ const Value t145765[] = {Value(0.4), ({ const Value t145766 = K_67843; ({ const Value t145767[] = {col_67847, Value((num(a2_67848) * 0.34))}; invoke(t145766, NM(263), SITE(99056), t145767, uint32_t(2)); }); })}; invoke(t145764, NM(45), SITE(99057), t145765, uint32_t(2)); }); });
(void)({ const Value t145768 = g_67850; ({ const Value t145769[] = {Value(1.0), ({ const Value t145770 = K_67843; ({ const Value t145771[] = {col_67847, Value(0.0)}; invoke(t145770, NM(263), SITE(99058), t145771, uint32_t(2)); }); })}; invoke(t145768, NM(45), SITE(99059), t145769, uint32_t(2)); }); });
(void)({ const Value t145772 = g_67850; set(c2_67849, NM(27), t145772, SITE(99060)); t145772; });
(void)({ const Value t145773 = c2_67849; ({ const Value t145774[] = {Value((num(x_67844) - num(r_67846))), Value((num(y_67845) - num(r_67846))), Value((num(r_67846) * 2.0)), Value((num(r_67846) * 2.0))}; invoke(t145773, NM(46), SITE(99061), t145774, uint32_t(4)); }); });
return undefined;
}
// cottonwood 65930
Value w10873(const Call& c) { (void)c;     Value q2_67982 = c[0]; Value h4_67983 = c[1]; Value S37_67984 = c[2]; 
return get(S37_67984, NM(15), SITE(99135));
}
// badlands 67566
Value w11009(const Call& c) { Globals& G = *now_; (void)c;     Value X_68776 = c[0]; Value z_68777 = c[1]; Value base10_68778 = c[2]; Value k_68779 = c[3]; Value sd_68780 = c[4]; 
double off3_68781 = Jmax(0.0, (num(z_68777) - 36.0)); double R5_68782 = (0.5 + (0.5 * num(({ const Value t148444[] = {sd_68780, add(Value(1430.0), k_68779), Value((num(X_68776) / ((num(z_68777) * 0.9) + 300.0)))}; call(G.noise_261, undefined, t148444, uint32_t(3)); }))));
if (less(z_68777, Value(60.0), 0)) {
return base10_68778;
}
if (less(z_68777, Value(5000.0), 1)) {
return ({ const Value t148446 = ({ const Value t148445[] = {Value(300.0), Value(900.0), Value(9000.0)}; call(G.range2_2224, undefined, t148445, uint32_t(3)); }); ({ const Value t148447[] = {X_68776, z_68777, base10_68778, k_68779, sd_68780}; call(t148446, undefined, t148447, uint32_t(5)); }); });
}
Value on13_68783 = ({ const Value t148448[] = {({ const Value t148449[] = {sd_68780, Value((1435.0 + (less(z_68777, Value(1200.0), 1) ? 1.0 : 0.0))), Value((num(X_68776) / (900.0 + (num(z_68777) * 0.4))))}; call(G.noise_261, undefined, t148449, uint32_t(3)); }), Value((-0.34)), Value(0.1)}; call(G.ease_259, undefined, t148448, uint32_t(3)); }); double w_68784 = (less(z_68777, Value(120.0), 0) ? 26.0 : ((num(z_68777) * 0.16) + 22.0)); double h4_68785 = (less(z_68777, Value(120.0), 0) ? 3.0 : (less(z_68777, Value(200.0), 0) ? 8.0 : (less(z_68777, Value(300.0), 0) ? 19.0 : (less(z_68777, Value(600.0), 0) ? 36.0 : (less(z_68777, Value(1200.0), 0) ? 62.0 : (less(z_68777, Value(2400.0), 0) ? 96.0 : 140.0))))));
return ({ Value t148452 = add(base10_68778, Value((off3_68781 * 0.004))); add(t148452, Value((({ double t148451 = ((h4_68785 * 0.1) + (h4_68785 * num(({ const Value t148450[] = {sd_68780, Value((1770.0 + (num(k_68779) * 3.0))), X_68776, Value(w_68784)}; call(G.cone3_2223, undefined, t148450, uint32_t(4)); })))); (t148451 * (0.12 + (0.88 * num(on13_68783)))); }) * (0.6 + (0.5 * R5_68782))))); });
}
// tamarisk 67650
Value w11029(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t148535[] = {Value(6.0), G.feather_2240}; call(G.set5_2232, undefined, t148535, uint32_t(2)); });
}
// function 68470
Value w11081(const Call& c) { Globals& G = *now_; (void)c;     Value e_69039 = c[0]; 
return ({ const Value t148834 = ({ const Value t148833[] = {e_69039}; call(G.dry_2278, undefined, t148833, uint32_t(1)); }); !truthy(t148834) ? t148834 : Value(less(get(get(e_69039, NM(151), SITE(100954)), NM(135), SITE(100955)), Value(17.0), 1)); });
}
// liner 69467
Value w11136(const Call& c) { (void)c;     Value P15_69236 = c[0]; Value a2_69237 = c[1]; Value b_69238 = c[2]; Value len2_69239 = c[3]; Value q2_69240 = c[4]; Value s2_69241 = c[5]; Value t149100 = c[6]; if (t149100.undef()) t149100 = Value(object()); Value o_69242 = t149100; 
double h4_69243 = (num(len2_69239) * 0.094); Value W9_69244 = listed({Value(226.0), Value(228.0), Value(228.0)}); Value y_69245 = add(b_69238, Value((num(len2_69239) * 0.075)));
(void)({ const Value t149101 = P15_69236; ({ const Value t149102[] = {listed({listed({a2_69237, add(y_69245, Value((h4_69243 * 0.5)))}), listed({add(a2_69237, Value((num(len2_69239) * 0.035))), add(y_69245, Value((h4_69243 * 0.12)))}), listed({add(a2_69237, Value((num(len2_69239) * 0.11))), y_69245}), listed({add(a2_69237, Value((num(len2_69239) * 0.7))), y_69245}), listed({add(a2_69237, len2_69239), add(y_69245, Value((h4_69243 * 0.72)))}), listed({add(a2_69237, len2_69239), add(y_69245, Value((h4_69243 * 0.86)))}), listed({add(a2_69237, Value((num(len2_69239) * 0.8))), add(y_69245, Value(h4_69243))}), listed({add(a2_69237, Value((num(len2_69239) * 0.1))), add(y_69245, Value(h4_69243))}), listed({add(a2_69237, Value((num(len2_69239) * 0.035))), add(y_69245, Value((h4_69243 * 0.8)))})}), W9_69244}; invoke(t149101, NM(275), SITE(101094), t149102, uint32_t(2)); }); });
(void)({ const Value t149103 = P15_69236; ({ const Value t149104[] = {listed({listed({add(a2_69237, Value((num(len2_69239) * 0.11))), y_69245}), listed({add(a2_69237, Value((num(len2_69239) * 0.7))), y_69245}), listed({add(a2_69237, len2_69239), add(y_69245, Value((h4_69243 * 0.72)))}), listed({add(a2_69237, Value((num(len2_69239) * 0.7))), add(y_69245, Value((h4_69243 * 0.36)))}), listed({add(a2_69237, Value((num(len2_69239) * 0.035))), add(y_69245, Value((h4_69243 * 0.36)))}), listed({add(a2_69237, Value((num(len2_69239) * 0.035))), add(y_69245, Value((h4_69243 * 0.12)))})}), listed({Value(186.0), Value(190.0), Value(192.0)}), Value(false)}; invoke(t149103, NM(275), SITE(101095), t149104, uint32_t(3)); }); });
(void)({ const Value t149105 = P15_69236; ({ const Value t149106[] = {listed({listed({add(a2_69237, Value((num(len2_69239) * 0.83))), add(y_69245, Value((h4_69243 * 0.9)))}), listed({add(a2_69237, Value((num(len2_69239) * 0.93))), add(y_69245, Value((h4_69243 * 2.75)))}), listed({add(a2_69237, Value((num(len2_69239) * 0.99))), add(y_69245, Value((h4_69243 * 2.75)))}), listed({add(a2_69237, Value((num(len2_69239) * 0.975))), add(y_69245, Value((h4_69243 * 0.85)))})}), q2_69240}; invoke(t149105, NM(275), SITE(101096), t149106, uint32_t(2)); }); });
(void)({ const Value t149107 = P15_69236; ({ const Value t149108[] = {listed({listed({add(a2_69237, Value((num(len2_69239) * 0.87))), add(y_69245, Value((h4_69243 * 0.8)))}), listed({add(a2_69237, Value((num(len2_69239) * 1.0))), add(y_69245, Value((h4_69243 * 1.05)))}), listed({add(a2_69237, Value((num(len2_69239) * 1.03))), add(y_69245, Value((h4_69243 * 1.0)))}), listed({add(a2_69237, Value((num(len2_69239) * 0.95))), add(y_69245, Value((h4_69243 * 0.66)))})}), listed({Value(196.0), Value(198.0), Value(198.0)})}; invoke(t149107, NM(275), SITE(101097), t149108, uint32_t(2)); }); });
(void)({ const Value t149109 = P15_69236; ({ const Value t149110[] = {listed({listed({add(a2_69237, Value((num(len2_69239) * 0.36))), add(y_69245, Value((h4_69243 * 0.3)))}), listed({add(a2_69237, Value((num(len2_69239) * 0.5))), Value((num(y_69245) - (h4_69243 * 0.1)))}), listed({add(a2_69237, Value((num(len2_69239) * 0.62))), add(y_69245, Value((h4_69243 * 0.06)))}), listed({add(a2_69237, Value((num(len2_69239) * 0.56))), add(y_69245, Value((h4_69243 * 0.34)))})}), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t149109, NM(275), SITE(101098), t149110, uint32_t(2)); }); });
(void)({ const Value t149111 = P15_69236; ({ const Value t149112[] = {add(a2_69237, Value((num(len2_69239) * 0.33))), Value((num(y_69245) - (h4_69243 * 0.52))), Value((num(len2_69239) * 0.085)), Value((h4_69243 * 0.46)), (truthy(get(o_69242, NM(3094), SITE(101099))) ? listed({Value(206.0), Value(212.0), Value(214.0)}) : listed({Value(120.0), Value(126.0), Value(132.0)}))}; invoke(t149111, NM(113), SITE(101100), t149112, uint32_t(5)); }); });
(void)({ const Value t149113 = P15_69236; ({ const Value t149114[] = {add(a2_69237, Value((num(len2_69239) * 0.06))), add(y_69245, Value((h4_69243 * 0.55))), Value((num(len2_69239) * 0.78)), Value((h4_69243 * 0.16)), (truthy(get(o_69242, NM(3094), SITE(101101))) ? listed({Value(206.0), Value(208.0), Value(206.0)}) : q2_69240), Value(false)}; invoke(t149113, NM(113), SITE(101102), t149114, uint32_t(6)); }); });
for (Walk t149115(listed({Value(0.1), Value(0.5)})); t149115.next();) { Value u_69246 = t149115.now();
{
(void)({ const Value t149116 = P15_69236; ({ const Value t149117[] = {listed({listed({listed({add(a2_69237, Value((num(len2_69239) * num(u_69246)))), y_69245}), listed({add(a2_69237, Value((num(len2_69239) * num(u_69246)))), add(b_69238, Value((num(len2_69239) * 0.02)))})})}), get(P15_69236, NM(269), SITE(101103)), Value(1.0)}; invoke(t149116, NM(276), SITE(101104), t149117, uint32_t(3)); }); });
(void)({ const Value t149118 = P15_69236; ({ const Value t149119[] = {add(a2_69237, Value((num(len2_69239) * num(u_69246)))), add(b_69238, Value((num(len2_69239) * 0.016))), Value((num(len2_69239) * 0.016)), listed({Value(44.0), Value(44.0), Value(46.0)}), Value(false)}; invoke(t149118, NM(262), SITE(101105), t149119, uint32_t(5)); }); });
}
}
(void)({ s2_69241; undefined; });
return undefined;
}
// function 69602
Value w11152(const Call& c) { (void)c;     Value p_69335 = c[0]; Value q2_69336 = c[1]; 
return Value(({ Value t149346 = element(q2_69336, 1.0); (num(t149346) - num(element(p_69335, 1.0))); }));
}
// function 70194
Value w11204(const Call& c) { (void)c;   const Value K_69665 = c.fn->held_()[0]; const Value P15_69668 = c.fn->held_()[1];  const Value t150391 = listOf(c[0]); Value a2_69684 = element(t150391, 0.0); Value b_69685 = element(t150391, 1.0); Value e_69686 = c[1]; 
return ({ const Value t150392 = get(K_69665, NM(160), SITE(101857)); const Value t150393 = element(t150392, (truthy(e_69686) ? TX(116) : TX(117))); ({ const Value t150394[] = {({ const Value t150395 = P15_69668; ({ const Value t150396[] = {a2_69684}; invoke(t150395, NM(114), SITE(101858), t150396, uint32_t(1)); }); }), ({ const Value t150397 = P15_69668; ({ const Value t150398[] = {b_69685}; invoke(t150397, NM(271), SITE(101859), t150398, uint32_t(1)); }); })}; call(t150393, t150392, t150394, uint32_t(2)); }); });
}
// grow3 73634
Value f11539(double x_71627, double y_71628, double a2_71629, double r_71630, double deep4_71631, Value W9_71624, Value L3_71623, Value s2_71621) { Globals& G = *now_; 
double X_71632 = (x_71627 + (std::sin(a2_71629) * r_71630)); double Y_71633 = (y_71628 + (std::cos(a2_71629) * r_71630));
(void)({ const Value t155094 = W9_71624; ({ const Value t155095[] = {({ const Value t155096[] = {Value(x_71627), Value(y_71628), Value(X_71632), Value(Y_71633), Value((0.012 + (0.009 * deep4_71631))), Value((0.009 + (0.007 * deep4_71631)))}; call(G.stick2_2394, undefined, t155096, uint32_t(6)); })}; invoke(t155094, NM(2), SITE(104662), t155095, uint32_t(1)); }); });
if (truthy(deep4_71631)) {
for (Walk t155097(listed({Value((-1.0)), Value(1.0)})); t155097.next();) { Value d_71634 = t155097.now();
(void)f11539(X_71632, Y_71633, ((a2_71629 * 0.8) + (num(d_71634) * (0.34 + (0.12 * num(f11538(lengthOf(W9_71624, SITE(104663)), s2_71621)))))), (r_71630 * 0.74), (deep4_71631 - 1.0), W9_71624, L3_71623, s2_71621);
}
} else {
{ double e_71635 = 0.0;
for (; (e_71635 < 7.0); (e_71635 = (e_71635 + 1.0))) {
{
double q2_71636 = ((-1.6) + ((3.2 * e_71635) / 6.0));
(void)({ const Value t155099 = L3_71623; ({ const Value t155100[] = {listed({listed({Value((X_71632 - 0.012)), Value(Y_71633)}), listed({Value((X_71632 + (std::sin(q2_71636) * 0.1))), Value((Y_71633 + (std::cos(q2_71636) * 0.09)))}), listed({Value((X_71632 + 0.012)), Value(Y_71633)})})}; invoke(t155099, NM(2), SITE(104664), t155100, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// busstop 74203
Value w11645(const Call& c) { Globals& G = *now_; (void)c;     Value K_72005 = c[0]; Value q2_72006 = c[1]; Value T5_72007 = c[2]; 
Value P15_72008 = ({ const Value t155722[] = {K_72005, q2_72006, T5_72007}; call(G.straight2_2436, undefined, t155722, uint32_t(3)); });
(void)({ const Value t155723[] = {K_72005, P15_72008, Value(0.0), Value(3.4), Value(2.3), ({ const Value t155724 = T5_72007; ({ const Value t155725[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t155724, NM(182), SITE(105004), t155725, uint32_t(1)); }); })}; call(G.shade4_2446, undefined, t155723, uint32_t(6)); });
(void)({ const Value t155726 = P15_72008; ({ const Value t155727[] = {Value((-1.3)), Value(0.42), Value(2.6), Value(0.08), ({ const Value t155728 = T5_72007; ({ const Value t155729[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t155728, NM(182), SITE(105005), t155729, uint32_t(1)); }); })}; invoke(t155726, NM(113), SITE(105006), t155727, uint32_t(5)); }); });
{ double j_72009 = 0.0;
for (; ({ double t155732 = j_72009; less(Value(t155732), ({ const Value t155731[] = {T5_72007, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_2437, undefined, t155731, uint32_t(4)); }), 0); }); (j_72009 = (j_72009 + 1.0))) {
if ((j_72009 < 2.0)) { (void)({ const Value t155733 = K_72005; ({ const Value t155734[] = {Value(({ double t155735 = (num(get(q2_72006, NM(78), SITE(105007))) - 0.9); (t155735 + (j_72009 * 1.1)); })), get(q2_72006, NM(139), SITE(105008)), ({ Obj* t155736 = object(2); copyInto(t155736, ({ const Value t155737 = K_72005; ({ const Value t155738[] = {({ Value t155739 = get(q2_72006, NM(141), SITE(105009)); add(t155739, Value(j_72009)); })}; invoke(t155737, NM(379), SITE(105010), t155738, uint32_t(1)); }); })); t155736->put(NM(144), TX(1197)); Value{t155736}; })}; invoke(t155733, NM(157), SITE(105011), t155734, uint32_t(3)); }); });
 } else { if ((j_72009 == 2.0)) { (void)({ Value t155741 = add(get(q2_72006, NM(78), SITE(105012)), Value(2.3)); Value t155742 = get(q2_72006, NM(139), SITE(105013)); Value t155743 = ({ Value t155740 = get(q2_72006, NM(141), SITE(105014)); add(t155740, Value(j_72009)); }); f2761(K_72005, t155741, t155742, t155743, made(SHAPE(231), {Value(1.0)})); });
 } else { (void)({ const Value t155744 = K_72005; ({ const Value t155745[] = {Value((num(get(q2_72006, NM(78), SITE(105015))) - 2.4)), get(q2_72006, NM(139), SITE(105016)), ({ Obj* t155746 = object(2); copyInto(t155746, ({ const Value t155747 = K_72005; ({ const Value t155748[] = {({ Value t155749 = get(q2_72006, NM(141), SITE(105017)); add(t155749, Value(j_72009)); })}; invoke(t155747, NM(379), SITE(105018), t155748, uint32_t(1)); }); })); t155746->put(NM(144), ((std::sin((num(get(K_72005, NM(154), SITE(105019))) * 0.4)) > 0.4) ? TX(68) : TX(70))); Value{t155746}; })}; invoke(t155744, NM(157), SITE(105020), t155745, uint32_t(3)); }); });
 }
 }
} }
if (((std::fabs(({ Value t155750 = get(q2_72006, NM(78), SITE(105021)); (num(t155750) - num(get(K_72005, NM(78), SITE(105022)))); })) < 60.0) && less(({ const Value t155751 = T5_72007; ({ const Value t155752[] = {Value(5.0)}; invoke(t155751, NM(158), SITE(105023), t155752, uint32_t(1)); }); }), Value(0.5), 0))) {
(void)({ const Value t155753 = K_72005; ({ const Value t155754[] = {add(get(q2_72006, NM(78), SITE(105024)), Value(3.2)), Value((num(get(q2_72006, NM(139), SITE(105025))) - 0.4)), ({ Obj* t155755 = object(2); copyInto(t155755, ({ const Value t155756 = K_72005; ({ const Value t155757[] = {add(get(q2_72006, NM(141), SITE(105026)), Value(8.0))}; invoke(t155756, NM(379), SITE(105027), t155757, uint32_t(1)); }); })); t155755->put(NM(144), TX(1291)); Value{t155755}; })}; invoke(t155753, NM(157), SITE(105028), t155754, uint32_t(3)); }); });
}
(void)({ const Value t155758 = P15_72008; ({ const Value t155759[] = {Value(2.7), Value(0.0), Value(0.7), Value(0.45), ({ const Value t155760 = T5_72007; ({ const Value t155761[] = {listed({Value(70.0), Value(92.0), Value(130.0)})}; invoke(t155760, NM(182), SITE(105029), t155761, uint32_t(1)); }); })}; invoke(t155758, NM(113), SITE(105030), t155759, uint32_t(5)); }); });
return undefined;
}
// oldstation 75235
Value w11762(const Call& c) { Globals& G = *now_; (void)c;     Value K_72677 = c[0]; Value i_72678 = c[1]; Value T5_72679 = c[2]; 
if (!truthy(({ const Value t157933[] = {K_72677, i_72678, Value((-18.0)), Value(18.0)}; call(G.wide2_2457, undefined, t157933, uint32_t(4)); }))) {
return undefined;
}
Value P15_72680 = ({ const Value t157934[] = {K_72677, i_72678, T5_72679}; call(G.at6_2456, undefined, t157934, uint32_t(3)); }); Value wall5_72681 = ({ const Value t157935 = T5_72679; ({ const Value t157936[] = {listed({Value(214.0), Value(178.0), Value(138.0)})}; invoke(t157935, NM(270), SITE(106508), t157936, uint32_t(1)); }); }); Value rail3_72682 = ({ const Value t157937 = T5_72679; ({ const Value t157938[] = {listed({Value(122.0), Value(82.0), Value(64.0)})}; invoke(t157937, NM(270), SITE(106509), t157938, uint32_t(1)); }); });
(void)({ const Value t157939 = P15_72680; ({ const Value t157940[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.8), wall5_72681}; invoke(t157939, NM(113), SITE(106510), t157940, uint32_t(5)); }); });
(void)({ const Value t157941 = P15_72680; ({ const Value t157942[] = {listed({listed({Value((-7.6)), Value(3.7)}), listed({Value((-5.8)), Value(6.0)}), listed({Value(1.0), Value(6.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(2.6), Value(5.8)}), listed({Value(5.8), Value(6.0)}), listed({Value(7.6), Value(3.7)})}), ({ const Value t157943 = T5_72679; ({ const Value t157944[] = {listed({Value(150.0), Value(92.0), Value(72.0)})}; invoke(t157943, NM(270), SITE(106511), t157944, uint32_t(1)); }); })}; invoke(t157941, NM(275), SITE(106512), t157942, uint32_t(2)); }); });
for (Walk t157945(listed({Value((-5.6)), Value((-2.8)), Value(3.2)})); t157945.next();) { Value a2_72683 = t157945.now();
(void)({ const Value t157946 = P15_72680; ({ const Value t157947[] = {listed({listed({a2_72683, Value(0.8)}), listed({a2_72683, Value(2.3)}), listed({add(a2_72683, Value(0.55)), Value(2.7)}), listed({add(a2_72683, Value(1.1)), Value(2.3)}), listed({add(a2_72683, Value(1.1)), Value(0.8)})}), ({ const Value t157948 = T5_72679; ({ const Value t157949[] = {listed({Value(58.0), Value(48.0), Value(46.0)})}; invoke(t157948, NM(270), SITE(106513), t157949, uint32_t(1)); }); })}; invoke(t157946, NM(275), SITE(106514), t157947, uint32_t(2)); }); });
}
(void)({ const Value t157950 = P15_72680; ({ const Value t157951[] = {Value(0.2), Value(0.0), Value(1.4), Value(2.5), ({ const Value t157952 = T5_72679; ({ const Value t157953[] = {listed({Value(50.0), Value(42.0), Value(40.0)})}; invoke(t157952, NM(270), SITE(106515), t157953, uint32_t(1)); }); })}; invoke(t157950, NM(113), SITE(106516), t157951, uint32_t(5)); }); });
(void)({ const Value t157954 = P15_72680; ({ const Value t157955[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-5.0)), Value(1.1)}), listed({Value((-2.0)), Value(0.7)}), listed({Value(0.2), Value(1.0)}), listed({Value(1.9), Value(0.5)}), listed({Value(5.0), Value(0.0)})}), ({ const Value t157956 = K_72677; ({ const Value t157957[] = {({ const Value t157958 = K_72677; ({ const Value t157959[] = {get(i_72678, NM(139), SITE(106517)), ({ const Value t157960 = get(K_72677, NM(192), SITE(106518)); ({ const Value t157961[] = {listed({Value(210.0), Value(158.0), Value(114.0)})}; invoke(t157960, NM(297), SITE(106519), t157961, uint32_t(1)); }); })}; invoke(t157958, NM(313), SITE(106520), t157959, uint32_t(2)); }); })}; invoke(t157956, NM(263), SITE(106521), t157957, uint32_t(1)); }); })}; invoke(t157954, NM(275), SITE(106522), t157955, uint32_t(2)); }); });
(void)({ const Value t157962 = P15_72680; ({ const Value t157963[] = {listed({listed({listed({Value(9.4), Value(0.0)}), listed({Value(9.4), Value(1.9)})}), listed({listed({Value(13.0), Value(0.0)}), listed({Value(13.0), Value(1.9)})})}), get(T5_72679, NM(49), SITE(106523)), Value(1.3)}; invoke(t157962, NM(276), SITE(106524), t157963, uint32_t(3)); }); });
(void)({ const Value t157964 = P15_72680; ({ const Value t157965[] = {Value(9.0), Value(1.2), Value(4.4), Value(1.0), ({ const Value t157966 = T5_72679; ({ const Value t157967[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t157966, NM(270), SITE(106525), t157967, uint32_t(1)); }); })}; invoke(t157964, NM(113), SITE(106526), t157965, uint32_t(5)); }); });
(void)({ const Value t157968 = P15_72680; ({ const Value t157969[] = {({ Value t157970 = listed({TX(8153), TX(8154), TX(8155), TX(8156)}); element(t157970, Jmod(num(get(i_72678, NM(137), SITE(106527))), 4.0)); }), Value(11.2), Value(1.5), Value(0.52), ({ const Value t157971 = K_72677; ({ const Value t157972[] = {G.BLACK9_2426, Value(0.8)}; invoke(t157971, NM(263), SITE(106528), t157972, uint32_t(2)); }); })}; invoke(t157968, NM(39), SITE(106529), t157969, uint32_t(5)); }); });
(void)({ const Value t157973 = P15_72680; ({ const Value t157974[] = {listed({listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-12.6)), Value(5.6)})}), listed({listed({Value((-12.6)), Value(5.4)}), listed({Value((-10.8)), Value(4.6)})})}), rail3_72682, Value(Jmax(1.4, (0.14 * num(get(P15_72680, NM(265), SITE(106530))))))}; invoke(t157973, NM(276), SITE(106531), t157974, uint32_t(3)); }); });
(void)({ const Value t157975 = P15_72680; ({ const Value t157976[] = {listed({listed({listed({Value((-18.0)), Value(0.12)}), listed({Value(18.0), Value(0.12)})})}), rail3_72682, Value(1.4)}; invoke(t157975, NM(276), SITE(106532), t157976, uint32_t(3)); }); });
(void)({ const Value t157977[] = {K_72677, ({ const Value t157978[] = {K_72677, get(i_72678, NM(137), SITE(106533)), Value(0.0)}; call(G.day10_2419, undefined, t157978, uint32_t(3)); }), Value(function(w11763, "", 0, {K_72677, i_72678}, 2))}; call(G.show_2421, undefined, t157977, uint32_t(3)); });
return undefined;
}
// lantern 78752
Value w12058(const Call& c) { Globals& G = *now_; (void)c;     Value K_74424 = c[0]; Value q2_74425 = c[1]; Value T5_74426 = c[2]; 
Value P15_74427 = ({ const Value t162758[] = {K_74424, get(T5_74426, NM(7), SITE(109569)), get(T5_74426, NM(8), SITE(109570)), get(T5_74426, NM(265), SITE(109571)), get(T5_74426, NM(269), SITE(109572))}; call(G.pen5_2513, undefined, t162758, uint32_t(5)); }); Value l_74428 = Value(array()); double k_74429 = double(i32((num(({ const Value t162759 = T5_74426; ({ const Value t162760[] = {Value(1.0)}; invoke(t162759, NM(158), SITE(109573), t162760, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double e_74430 = 0.0;
for (; (e_74430 <= 12.0); (e_74430 = (e_74430 + 1.0))) {
(void)({ const Value t162762 = l_74428; ({ const Value t162763[] = {listed({Value(((-5.0) + ((e_74430 * 10.0) / 12.0))), Value((4.0 - (0.7 * std::sin(((e_74430 / 12.0) * M_PI)))))})}; invoke(t162762, NM(2), SITE(109574), t162763, uint32_t(1)); }); });
} }
(void)({ const Value t162764 = P15_74427; ({ const Value t162765[] = {listed({listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(4.1)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(4.1)})}), l_74428}), get(T5_74426, NM(269), SITE(109575)), Value(0.9)}; invoke(t162764, NM(276), SITE(109576), t162765, uint32_t(3)); }); });
{ double e_74431 = 1.0;
for (; (e_74431 < 12.0); (e_74431 = (e_74431 + 1.0))) {
{
const Value t162767 = listOf(element(l_74428, e_74431)); Value a2_74432 = element(t162767, 0.0); Value b_74433 = element(t162767, 1.0); Value q22_74434 = ({ Value t162769 = G.NEON3_2508; element(t162769, ({ Value t162768 = G.COLS3_2509; element(t162768, Jmod((e_74431 + k_74429), 7.0)); })); }); double y_74435 = ({ double t162771 = (num(b_74433) - 0.38); (t162771 + (0.02 * std::sin(({ double t162770 = (num(get(K_74424, NM(154), SITE(109577))) * 2.0); (t162770 + e_74431); })))); });
(void)({ const Value t162772[] = {K_74424, ({ const Value t162773 = P15_74427; ({ const Value t162774[] = {a2_74432}; invoke(t162773, NM(114), SITE(109578), t162774, uint32_t(1)); }); }), ({ const Value t162775 = P15_74427; ({ const Value t162776[] = {Value(y_74435)}; invoke(t162775, NM(271), SITE(109579), t162776, uint32_t(1)); }); }), Value((1.1 * num(get(T5_74426, NM(265), SITE(109580))))), q22_74434, Value((0.4 * num(get(get(K_74424, NM(192), SITE(109581)), NM(224), SITE(109582)))))}; call(G.glow3_2514, undefined, t162772, uint32_t(6)); });
(void)({ const Value t162777 = get(K_74424, NM(160), SITE(109583)); invoke(t162777, NM(180), SITE(109584), nullptr, uint32_t(0)); });
(void)({ const Value t162778 = get(K_74424, NM(160), SITE(109585)); ({ const Value t162779[] = {({ const Value t162780 = P15_74427; ({ const Value t162781[] = {a2_74432}; invoke(t162780, NM(114), SITE(109586), t162781, uint32_t(1)); }); }), ({ const Value t162782 = P15_74427; ({ const Value t162783[] = {Value(y_74435)}; invoke(t162782, NM(271), SITE(109587), t162783, uint32_t(1)); }); }), Value((0.24 * num(get(T5_74426, NM(265), SITE(109588))))), Value((0.3 * num(get(T5_74426, NM(265), SITE(109589))))), Value(0.0), Value(0.0), Value(G.TAU40_2502)}; invoke(t162778, NM(181), SITE(109590), t162779, uint32_t(7)); }); });
(void)({ Value t162793 = get(K_74424, NM(160), SITE(109598)); ({ const Value t162792 = ({ const Value t162784 = K_74424; ({ const Value t162785[] = {({ const Value t162786 = K_74424; ({ const Value t162787[] = {({ const Value t162788 = get(K_74424, NM(192), SITE(109591)); ({ const Value t162789[] = {q22_74434}; invoke(t162788, NM(297), SITE(109592), t162789, uint32_t(1)); }); }), ({ const Value t162790 = K_74424; ({ const Value t162791[] = {q22_74434, G.WHITE13_2503, Value(0.2)}; invoke(t162790, NM(264), SITE(109593), t162791, uint32_t(3)); }); }), get(get(K_74424, NM(192), SITE(109594)), NM(224), SITE(109595))}; invoke(t162786, NM(264), SITE(109596), t162787, uint32_t(3)); }); }), Value(0.95)}; invoke(t162784, NM(263), SITE(109597), t162785, uint32_t(2)); }); }); set(t162793, NM(27), t162792, SITE(109599)); t162792; }); });
(void)({ const Value t162794 = get(K_74424, NM(160), SITE(109600)); invoke(t162794, NM(182), SITE(109601), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// ash 79217
Value w12090(const Call& c) { Globals& G = *now_; (void)c;     Value X_74555 = c[0]; Value z_74556 = c[1]; Value base10_74557 = c[2]; Value k_74558 = c[3]; Value sd_74559 = c[4]; 
double n3_74560 = ({ double t163119 = (num(({ const Value t163117[] = {sd_74559, k_74558, Value((num(X_74555) / ((num(z_74556) * 0.42) + 230.0)))}; call(G.noise_261, undefined, t163117, uint32_t(3)); })) * 0.6); (t163119 + (num(({ const Value t163118[] = {sd_74559, add(k_74558, Value(40.0)), Value((num(X_74555) / ((num(z_74556) * 0.15) + 70.0)))}; call(G.noise_261, undefined, t163118, uint32_t(3)); })) * 0.3)); }); double off3_74561 = Jmax(0.0, (num(z_74556) - 60.0)); Value farm2_74562 = ({ const Value t163120[] = {({ const Value t163121[] = {sd_74559, Value(611.0), Value((num(X_74555) / 4200.0))}; call(G.noise_261, undefined, t163121, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_259, undefined, t163120, uint32_t(3)); }); double r_74563 = (1.05 - Jhypot(num(({ const Value t163122[] = {sd_74559, add(k_74558, Value(100.0)), Value((num(X_74555) / ((num(z_74556) * 0.3) + 500.0)))}; call(G.noise_261, undefined, t163122, uint32_t(3)); })), 0.2));
double h4_74564 = ({ double t163124 = (num(base10_74557) - (less(z_74556, Value(60.0), 0) ? 0.5 : 1.0)); (t163124 + (less(z_74556, Value(60.0), 0) ? 0.0 : ({ double t163123 = (((num(farm2_74562) * Jmin(off3_74561, 1500.0)) * 0.15) * ((0.5 + (r_74563 * r_74563)) + (0.5 * n3_74560))); (t163123 + ((((1.0 - num(farm2_74562)) * Jmin(off3_74561, 600.0)) * 0.006) * (1.0 + (3.0 * n3_74560)))); }))); });
if (less(z_74556, Value(2500.0), 1)) {
{
(void)(h4_74564 = ({ double t163125 = h4_74564; (t163125 + ((((less(z_74556, Value(12000.0), 1) ? 420.0 : 120.0) * r_74563) * r_74563) * (0.5 + (0.5 * n3_74560)))); }));
for (Walk t163126(({ const Value t163128[] = {sd_74559, X_74555}; call(G.cones_2599, undefined, t163128, uint32_t(2)); })); t163126.next();) { const Value t163127 = listOf(t163126.now()); Value cx_74565 = element(t163127, 0.0); Value H6_74566 = element(t163127, 1.0);
(void)(h4_74564 = ({ double t163131 = h4_74564; Jmax(t163131, num(add(base10_74557, ({ const Value t163129[] = {Value(({ double t163130 = (num(X_74555) - num(cx_74565)); Jhypot(t163130, (num(z_74556) - G.PEAK2_2598)); })), H6_74566, Value(n3_74560)}; call(G.coneAt_2600, undefined, t163129, uint32_t(3)); })))); }));
}
}
}
return Value(h4_74564);
}
// rosehouses 81699
Value w12242(const Call& c) { Globals& G = *now_; (void)c;     Value K_75726 = c[0]; Value i_75727 = c[1]; Value T5_75728 = c[2]; 
Value P15_75729 = ({ const Value t166428[] = {K_75726, T5_75728}; call(G.P02_2627, undefined, t166428, uint32_t(2)); }); const Value t166429 = K_75726; needObject(t166429); Value L3_75730 = get(t166429, NM(192), SITE(111733));
{ double y_75731 = 1.0;
for (; (y_75731 >= 0.0); (y_75731 = (y_75731 - 1.0))) {
{ double e_75732 = 0.0;
for (; (e_75732 < 11.0); (e_75732 = (e_75732 + 1.0))) {
{
double a2_75733 = ({ double t166432 = ((-46.0) + (e_75732 * 8.4)); (t166432 + (y_75731 * 3.0)); }); double b_75734 = (y_75731 * 2.6);
(void)({ const Value t166433 = P15_75729; ({ const Value t166434[] = {listed({listed({Value(a2_75733), Value(b_75734)}), listed({Value(a2_75733), Value((b_75734 + 2.6))}), listed({Value((a2_75733 + 1.0)), Value((b_75734 + 4.6)), Value((a2_75733 + 4.2)), Value((b_75734 + 4.7))}), listed({Value((a2_75733 + 7.4)), Value((b_75734 + 4.6)), Value((a2_75733 + 8.4)), Value((b_75734 + 2.6))}), listed({Value((a2_75733 + 8.4)), Value(b_75734)})}), ({ const Value t166435 = K_75726; ({ const Value t166436[] = {({ const Value t166437 = K_75726; ({ const Value t166438[] = {({ const Value t166439 = K_75726; ({ const Value t166440[] = {({ const Value t166441 = L3_75730; ({ const Value t166442[] = {listed({Value(222.0), Value(224.0), Value(214.0)})}; invoke(t166441, NM(297), SITE(111734), t166442, uint32_t(1)); }); }), get(L3_75730, NM(303), SITE(111735)), Value(0.2)}; invoke(t166439, NM(264), SITE(111736), t166440, uint32_t(3)); }); }), listed({Value(255.0), Value(214.0), Value(190.0)}), Value(({ double t166446 = (0.5 * num(get(L3_75730, NM(224), SITE(111737)))); (t166446 * num(({ const Value t166443 = L3_75730; ({ const Value t166444[] = {({ const Value t166445[] = {Value(e_75732), Value(y_75731), get(i_75727, NM(137), SITE(111738))}; call(G.hash_260, undefined, t166445, uint32_t(3)); }), Value(0.4)}; invoke(t166443, NM(299), SITE(111739), t166444, uint32_t(2)); }); }))); }))}; invoke(t166437, NM(264), SITE(111740), t166438, uint32_t(3)); }); })}; invoke(t166435, NM(263), SITE(111741), t166436, uint32_t(1)); }); })}; invoke(t166433, NM(513), SITE(111742), t166434, uint32_t(2)); }); });
}
} }
} }
{ double e_75735 = 0.0;
for (; (e_75735 < 11.0); (e_75735 = (e_75735 + 1.0))) {
{
double a2_75736 = ((-46.0) + (e_75735 * 8.4));
(void)({ const Value t166448 = P15_75729; ({ const Value t166449[] = {Value((a2_75736 + 0.9)), Value(0.1), Value(6.6), Value(1.9), ({ const Value t166450 = T5_75728; ({ const Value t166451[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; invoke(t166450, NM(270), SITE(111743), t166451, uint32_t(1)); }); }), Value(false)}; invoke(t166448, NM(113), SITE(111744), t166449, uint32_t(6)); }); });
{ double k_75737 = 0.0;
for (; (k_75737 < 11.0); (k_75737 = (k_75737 + 1.0))) {
(void)({ const Value t166453 = P15_75729; ({ const Value t166454[] = {Value(((a2_75736 + 1.3) + (k_75737 * 0.58))), Value((1.5 + (0.25 * double(i32(k_75737) & i32(1.0))))), Value(0.2), ({ const Value t166455 = T5_75728; ({ const Value t166456[] = {({ Value t166457 = listed({listed({Value(206.0), Value(66.0), Value(84.0)}), listed({Value(232.0), Value(156.0), Value(156.0)}), listed({Value(222.0), Value(198.0), Value(96.0)})}); element(t166457, Jmod(e_75735, 3.0)); })}; invoke(t166455, NM(270), SITE(111745), t166456, uint32_t(1)); }); }), Value(false)}; invoke(t166453, NM(262), SITE(111746), t166454, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t166458 = K_75726; ({ const Value t166459[] = {made(SHAPE(462), {TX(8002), Value((num(get(i_75727, NM(78), SITE(111747))) - 54.0)), Value(1.0), Value(0.0), Value(6.0), TX(8128), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_75727, NM(139), SITE(111748))) - 1.0)), Value(function(w12243, "", 1, {K_75726, i_75727}, 2))}; invoke(t166458, NM(1513), SITE(111749), t166459, uint32_t(3)); }); });
return undefined;
}
// function 81834
Value w12254(const Call& c) { (void)c;     Value __75840 = c[0]; Value e_75841 = c[1]; 
return listed({Value(((-20.5) + (num(e_75841) * 6.6))), Value(2.2)});
}
// function 82345
Value w12309(const Call& c) { Globals& G = *now_; (void)c;   const double n3_76201 = num(c.fn->held_()[0]); const Value q2_76199 = c.fn->held_()[1]; const double dir_76202 = num(c.fn->held_()[2]); const Value u_76204 = c.fn->held_()[3]; const Value K_76198 = c.fn->held_()[4]; const Value T5_76200 = c.fn->held_()[5]; const bool run9_76203 = truthy(c.fn->held_()[6]); const Value f3_76206 = c.fn->held_()[7];   
{ double j_76207 = 0.0;
for (; (j_76207 < n3_76201); (j_76207 = (j_76207 + 1.0))) {
{
Value X_76208 = ({ Value t167915 = get(q2_76199, NM(78), SITE(112663)); add(t167915, Value((dir_76202 * (num(u_76204) - (j_76207 * 3.3))))); }); const Value t167917 = listOf(({ const Value t167916[] = {K_76198, X_76208, get(q2_76199, NM(139), SITE(112664))}; call(G.foot4_2560, undefined, t167916, uint32_t(3)); })); Value x_76209 = element(t167917, 0.0); Value y_76210 = element(t167917, 1.0); Value m3_76211 = element(t167917, 2.0); Value P15_76212 = ({ const Value t167918[] = {K_76198, x_76209, y_76210, m3_76211, get(T5_76200, NM(269), SITE(112665)), Value(dir_76202)}; call(G.pen5_2513, undefined, t167918, uint32_t(6)); }); double b_76213 = (run9_76203 ? (0.03 * std::sin(({ double t167919 = (num(u_76204) * 3.0); (t167919 + j_76207); }))) : 0.0); Value w_76214 = ({ Value t167921 = G.WOOL_2654; element(t167921, Jmod(double(i32(num(({ Value t167920 = get(q2_76199, NM(141), SITE(112666)); add(t167920, Value(j_76207)); }))) & i32(255.0)), 5.0)); });
(void)({ const Value t167922 = K_76198; ({ const Value t167923[] = {TX(1309), X_76208, get(q2_76199, NM(139), SITE(112667)), made(SHAPE(1865), {Value(dir_76202), (run9_76203 ? Value(({ double t167924 = (num(u_76204) * 1.5); (t167924 + j_76207); })) : ({ 0.0; undefined; })), Value((run9_76203 ? 0.0 : (0.7 * double(i32(j_76207) & i32(1.0))))), ({ Value t167925 = get(K_76198, NM(154), SITE(112668)); add(t167925, Value(j_76207)); }), ({ Value t167927 = listed({TX(8239), TX(6740), TX(8240), TX(7590)}); element(t167927, Jmod(double(i32(num(({ Value t167926 = get(q2_76199, NM(141), SITE(112669)); add(t167926, Value(j_76207)); }))) & i32(255.0)), 4.0)); }), Value(0.88)})}; invoke(t167922, NM(1087), SITE(112670), t167923, uint32_t(4)); }); });
(void)({ const Value t167928 = P15_76212; ({ const Value t167929[] = {listed({listed({listed({Value(0.0), Value((1.46 + b_76213))}), listed({Value(0.26), Value((1.12 + b_76213))}), listed({Value(0.18), Value((0.74 + b_76213))})})}), ({ const Value t167930[] = {listed({Value(54.0), Value(50.0), Value(52.0)})}; call(f3_76206, undefined, t167930, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_76211))))}; invoke(t167928, NM(276), SITE(112671), t167929, uint32_t(3)); }); });
(void)({ const Value t167931 = P15_76212; ({ const Value t167932[] = {Value(0.02), Value((2.12 + b_76213)), Value(0.13), ({ const Value t167933[] = {listed({Value(106.0), Value(74.0), Value(56.0)})}; call(f3_76206, undefined, t167933, uint32_t(1)); })}; invoke(t167931, NM(262), SITE(112672), t167932, uint32_t(4)); }); });
(void)({ const Value t167934 = P15_76212; ({ const Value t167935[] = {listed({listed({Value((-0.4)), Value((1.04 + b_76213))}), listed({Value((-0.26)), Value((1.92 + b_76213))}), listed({Value(0.02), Value((2.02 + b_76213))}), listed({Value(0.24), Value((1.88 + b_76213))}), listed({Value(0.36), Value((1.1 + b_76213))})}), ({ const Value t167936[] = {w_76214}; call(f3_76206, undefined, t167936, uint32_t(1)); })}; invoke(t167934, NM(275), SITE(112673), t167935, uint32_t(2)); }); });
if (less(m3_76211, Value(4.0), 1)) {
(void)({ const Value t167937 = P15_76212; ({ const Value t167938[] = {listed({listed({listed({Value((-0.38)), Value((1.2 + b_76213))}), listed({Value(0.34), Value((1.24 + b_76213))})}), listed({listed({Value((-0.36)), Value((1.36 + b_76213))}), listed({Value(0.32), Value((1.4 + b_76213))})})}), ({ const Value t167939[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_76206, undefined, t167939, uint32_t(1)); }), Value(1.0)}; invoke(t167937, NM(276), SITE(112674), t167938, uint32_t(3)); }); });
}
(void)({ const Value t167940[] = {K_76198, P15_76212, Value(0.03), Value((2.18 + b_76213))}; call(G.strawhat_2653, undefined, t167940, uint32_t(4)); });
}
} }
return undefined;
}
// greens 83779
Value w12394(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76451 = c[0]; 
const Value t168292 = S37_76451; needObject(t168292); Value P15_76452 = get(t168292, NM(794), SITE(112820)); Value mat5_76453 = get(t168292, NM(270), SITE(112821)); Value K_76454 = get(t168292, NM(1130), SITE(112822));
(void)({ const Value t168293 = P15_76452; ({ const Value t168294[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.9)), Value(0.06)}), listed({Value(1.8), Value(0.06)}), listed({Value(2.0), Value(0.0)})}), ({ const Value t168295[] = {listed({Value(96.0), Value(132.0), Value(168.0)})}; call(mat5_76453, undefined, t168295, uint32_t(1)); })}; invoke(t168293, NM(275), SITE(112823), t168294, uint32_t(2)); }); });
(void)({ const Value t168296 = S37_76451; ({ const Value t168297[] = {Value(function(w12395, "", 0, {S37_76451, K_76454}, 2))}; invoke(t168296, NM(585), SITE(112824), t168297, uint32_t(1)); }); });
(void)({ const Value t168298[] = {S37_76451, listed({Value((-0.4))})}; call(G.buyers2_2696, undefined, t168298, uint32_t(2)); });
return undefined;
}
// function 84019
Value w12427(const Call& c) { (void)c;   const double w_76550 = num(c.fn->held_()[0]);  Value __76558 = c[0]; Value f3_76559 = c[1]; 
return listed({listed({Value(0.0), Value(((num(f3_76559) * 3.1) + 9.3))}), listed({Value(w_76550), Value(((num(f3_76559) * 3.1) + 9.3))})});
}
// clouds 84228
Value w12467(const Call& c) { Globals& G = *now_; (void)c;     Value X_76723 = c[0]; Value z_76724 = c[1]; Value base10_76725 = c[2]; Value k_76726 = c[3]; Value sd_76727 = c[4]; 
Value n3_76728 = ({ const Value t169002[] = {sd_76727, k_76726, X_76723, Value(((num(z_76724) * 0.42) + 230.0)), Value(((num(z_76724) * 0.15) + 70.0)), Value(((num(z_76724) * 0.05) + 22.0))}; call(G.N3_2726, undefined, t169002, uint32_t(6)); }); double off3_76729 = Jmax(0.0, (num(z_76724) - 38.0)); Value open11_76730 = ({ const Value t169003[] = {z_76724, Value(function(w12468, "", 1, {sd_76727, X_76723}, 2))}; call(G.softly_2732, undefined, t169003, uint32_t(2)); }); Value r_76731 = ({ const Value t169004[] = {sd_76727, add(k_76726, Value(100.0)), X_76723, Value(((num(z_76724) * 0.28) + 700.0))}; call(G.ridge5_2727, undefined, t169004, uint32_t(4)); });
if (less(z_76724, Value(60.0), 0)) {
return Value((num(base10_76725) - ((off3_76729 * 0.5) * num(open11_76730))));
}
Value hill2_76732 = ({ Value t169005 = add(base10_76725, Value(((Jmin(off3_76729, 1100.0) * 0.36) * (0.75 + (0.7 * num(n3_76728)))))); add(t169005, Value((Jmax(0.0, (num(z_76724) - 2200.0)) * 0.02))); }); double cape2_76733 = (num(({ const Value t169006[] = {sd_76727, add(k_76726, Value(200.0)), Value((num(X_76723) / ((num(z_76724) * 0.5) + 800.0)))}; call(G.noise_261, undefined, t169006, uint32_t(3)); })) - 0.06); Value out10_76734 = (less(z_76724, Value(2000.0), 0) ? Value(({ Value t169008 = ({ const Value t169007[] = {Value(20.0), z_76724}; call(G.deep2_2731, undefined, t169007, uint32_t(2)); }); Jmax(num(t169008), (num(base10_76725) - (off3_76729 * (0.62 + (0.35 * num(n3_76728)))))); })) : ((cape2_76733 > 0.0) ? Value(({ double t169009 = ((1.0 - std::exp(((-cape2_76733) * 4.2))) * (less(z_76724, Value(20000.0), 1) ? 900.0 : 620.0)); (t169009 * (0.55 + (0.6 * num(r_76731)))); })) : ({ const Value t169010[] = {Value(25.0), z_76724}; call(G.deep2_2731, undefined, t169010, uint32_t(2)); })));
return ({ const Value t169011[] = {hill2_76732, out10_76734, open11_76730}; call(G.mix3_257, undefined, t169011, uint32_t(3)); });
}
// body 87510
Value w12713(const Call& c) { (void)c;     Value K_78164 = c[0]; Value P15_78165 = c[1]; Value a2_78166 = c[2]; Value b_78167 = c[3]; Value c1_78168 = c[4]; Value c2_78169 = c[5]; Value t173092 = c[6]; if (t173092.undef()) t173092 = Value(1.0); Value seated_78170 = t173092; 
(void)({ const Value t173093 = P15_78165; ({ const Value t173094[] = {Value((num(a2_78166) - 0.2)), b_78167, Value(0.4), Value((truthy(seated_78170) ? 0.58 : 0.8)), c1_78168, Value(false)}; invoke(t173093, NM(113), SITE(115753), t173094, uint32_t(6)); }); });
(void)({ const Value t173095 = P15_78165; ({ const Value t173096[] = {a2_78166, add(b_78167, Value((truthy(seated_78170) ? 0.74 : 0.98))), Value(0.15), c2_78169, Value(false)}; invoke(t173095, NM(262), SITE(115754), t173096, uint32_t(5)); }); });
return undefined;
}
// bayway 87523
Value w12716(const Call& c) { Globals& G = *now_; (void)c;     Value X_78181 = c[0]; Value z_78182 = c[1]; Value base10_78183 = c[2]; Value k_78184 = c[3]; Value sd_78185 = c[4]; Value w_78186 = c[5]; Value land2_78187 = c[6]; 
Value d_78188 = ({ const Value t173109 = land2_78187; ({ const Value t173110[] = {X_78181, z_78182}; invoke(t173109, NM(333), SITE(115761), t173110, uint32_t(2)); }); }); Value n3_78189 = ({ const Value t173111[] = {sd_78185, k_78184, X_78181, z_78182}; call(G.roll3_2833, undefined, t173111, uint32_t(4)); });
(void)({ const Value t173112 = land2_78187; ({ const Value t173113[] = {X_78181, Value(1000000000.0), Value(0.0)}; invoke(t173112, NM(368), SITE(115762), t173113, uint32_t(3)); }); });
Value end_78190 = ({ const Value t173114[] = {land2_78187, X_78181, Value((46.0 + (34.0 * num(({ const Value t173115[] = {({ const Value t173116[] = {sd_78185, Value(1621.0), Value((num(X_78181) / 520.0))}; call(G.noise_261, undefined, t173116, uint32_t(3)); }), Value((-0.2)), Value(0.3)}; call(G.ease_259, undefined, t173115, uint32_t(3)); }))))), Value(12.0)}; call(G.ends2_2835, undefined, t173114, uint32_t(4)); });
if (less(z_78182, add(end_78190, Value(14.0)), 0)) {
{
Value h4_78191 = ({ const Value t173117[] = {({ Value t173120 = ({ const Value t173118[] = {Value((num(base10_78183) - 0.5)), Value(Jmax(1.3, (num(base10_78183) - 3.2))), ({ const Value t173119[] = {z_78182, Value(40.0), Value(58.0)}; call(G.ease_259, undefined, t173119, uint32_t(3)); })}; call(G.mix3_257, undefined, t173118, uint32_t(3)); }); add(t173120, Value((0.12 * num(n3_78189)))); }), Value((-5.0)), ({ const Value t173121[] = {z_78182, Value((num(end_78190) - 4.0)), add(end_78190, Value(14.0))}; call(G.ease_259, undefined, t173121, uint32_t(3)); })}; call(G.mix3_257, undefined, t173117, uint32_t(3)); });
return (less(d_78188, Value(0.0), 1) ? Value(Jmin(num(h4_78191), (num(base10_78183) - num(d_78188)))) : h4_78191);
}
}
return Value(((less(z_78182, Value(1500.0), 1) && less(({ const Value t173122[] = {sd_78185, add(k_78184, Value(200.0)), Value((num(X_78181) / ((num(z_78182) * 0.3) + 900.0)))}; call(G.noise_261, undefined, t173122, uint32_t(3)); }), Value((-0.42)), 1)) ? (2.4 + (0.0003 * num(z_78182))) : (-8.0)));
}
// harbour 87564
Value w12722(const Call& c) { Globals& G = *now_; (void)c;     Value X_78219 = c[0]; Value z_78220 = c[1]; Value base10_78221 = c[2]; Value k_78222 = c[3]; Value sd_78223 = c[4]; Value w_78224 = c[5]; Value land2_78225 = c[6]; 
(void)({ const Value t173177 = land2_78225; ({ const Value t173178[] = {X_78219, Value(1000000000.0), Value(0.0)}; invoke(t173177, NM(368), SITE(115778), t173178, uint32_t(3)); }); });
Value shore6_78226 = ({ const Value t173179[] = {land2_78225, X_78219, Value((num(({ const Value t173180[] = {sd_78223, X_78219}; call(G.SHORE_2518, undefined, t173180, uint32_t(2)); })) - 8.0)), Value(0.0)}; call(G.ends2_2835, undefined, t173179, uint32_t(4)); }); Value n3_78227 = ({ const Value t173181[] = {sd_78223, k_78222, X_78219, z_78220}; call(G.roll3_2833, undefined, t173181, uint32_t(4)); });
if (less(z_78220, shore6_78226, 0)) {
return ({ Value t173186 = ({ const Value t173182[] = {Value((num(base10_78221) - 0.6)), ({ const Value t173183[] = {Value(Jmax(2.2, (num(base10_78221) - 3.0))), Value(1.0), ({ const Value t173184[] = {z_78220, Value(58.0), shore6_78226}; call(G.ease_259, undefined, t173184, uint32_t(3)); })}; call(G.mix3_257, undefined, t173183, uint32_t(3)); }), ({ const Value t173185[] = {z_78220, Value(40.0), Value(57.0)}; call(G.ease_259, undefined, t173185, uint32_t(3)); })}; call(G.mix3_257, undefined, t173182, uint32_t(3)); }); add(t173186, Value((0.2 * num(n3_78227)))); });
}
return Value(((less(z_78220, Value(2600.0), 1) && less(({ const Value t173187[] = {sd_78223, add(k_78222, Value(200.0)), Value((num(X_78219) / ((num(z_78220) * 0.3) + 700.0)))}; call(G.noise_261, undefined, t173187, uint32_t(3)); }), Value((-0.3)), 1)) ? (2.6 + (0.0004 * num(z_78220))) : (-8.0)));
}
// function 88366
Value w12756(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78439 = c.fn->held_()[0]; const Value P15_78442 = c.fn->held_()[1];  Value l_78450 = c[0]; Value e_78451 = c[1]; 
return ({ const Value t173842[] = {K_78439, P15_78442, l_78450, Value(0.0), Value((17.6 - (num(e_78451) * 1.9))), Value(1.6), get(G.NEON3_2508, NM(957), SITE(116138))}; call(G.neonText2_2516, undefined, t173842, uint32_t(7)); });
}
// function 89457
Value w12866(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_79229 = c.fn->held_()[0]; const double dir_79231 = num(c.fn->held_()[1]); const Value u_79232 = c.fn->held_()[2]; const Value K_79228 = c.fn->held_()[3]; const Value T5_79230 = c.fn->held_()[4]; const Value f3_79234 = c.fn->held_()[5];   
Value X_79235 = ({ Value t176383 = get(q2_79229, NM(78), SITE(117489)); add(t176383, Value((dir_79231 * num(u_79232)))); }); const Value t176385 = listOf(({ const Value t176384[] = {K_79228, X_79235, get(q2_79229, NM(139), SITE(117490))}; call(G.foot4_2560, undefined, t176384, uint32_t(3)); })); Value x_79236 = element(t176385, 0.0); Value y_79237 = element(t176385, 1.0); Value m3_79238 = element(t176385, 2.0); Value P15_79239 = ({ const Value t176386[] = {K_79228, x_79236, y_79237, m3_79238, get(T5_79230, NM(269), SITE(117491)), Value(dir_79231)}; call(G.pen5_2513, undefined, t176386, uint32_t(6)); }); Value w_79240 = ({ const Value t176387[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_79234, undefined, t176387, uint32_t(1)); }); Value red_79241 = ({ const Value t176388[] = {listed({Value(168.0), Value(52.0), Value(50.0)})}; call(f3_79234, undefined, t176388, uint32_t(1)); });
(void)({ const Value t176389 = K_79228; ({ const Value t176390[] = {TX(1309), add(X_79235, Value((dir_79231 * 3.4))), get(q2_79229, NM(139), SITE(117492)), made(SHAPE(1888), {Value(dir_79231), Value((num(u_79232) * 1.6)), get(K_79228, NM(154), SITE(117493)), ({ Value t176391 = listed({TX(6683), TX(7568), TX(7569)}); element(t176391, Jmod(double(i32(num(get(q2_79229, NM(141), SITE(117494)))) & i32(1023.0)), 3.0)); }), TX(960)})}; invoke(t176389, NM(1087), SITE(117495), t176390, uint32_t(4)); }); });
(void)({ const Value t176392 = P15_79239; ({ const Value t176393[] = {listed({listed({listed({Value(1.2), Value(0.8)}), listed({Value(3.9), Value(1.04)})})}), ({ const Value t176394[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_79234, undefined, t176394, uint32_t(1)); }), Value(Jmax(1.3, (0.08 * num(m3_79238))))}; invoke(t176392, NM(276), SITE(117496), t176393, uint32_t(3)); }); });
(void)({ const Value t176395 = P15_79239; ({ const Value t176396[] = {listed({listed({Value((-1.9)), Value(0.7)}), listed({Value((-2.2)), Value(1.3)}), listed({Value((-1.3)), Value(1.2)}), listed({Value((-1.1)), Value(0.86)}), listed({Value(0.2), Value(0.86)}), listed({Value(0.4), Value(1.3)}), listed({Value(1.1), Value(1.3)}), listed({Value(1.3), Value(0.7)})}), w_79240}; invoke(t176395, NM(513), SITE(117497), t176396, uint32_t(2)); }); });
(void)({ const Value t176397 = P15_79239; ({ const Value t176398[] = {Value((-1.9)), Value(1.2), Value(0.7), Value(0.14), red_79241, Value(false)}; invoke(t176397, NM(113), SITE(117498), t176398, uint32_t(6)); }); });
(void)({ const Value t176399 = P15_79239; ({ const Value t176400[] = {listed({listed({listed({Value((-1.9)), Value(1.2)}), listed({Value((-1.9)), Value(2.5)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.5)})})}), ({ const Value t176401[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_79234, undefined, t176401, uint32_t(1)); }), Value(1.2)}; invoke(t176399, NM(276), SITE(117499), t176400, uint32_t(3)); }); });
(void)({ const Value t176402 = P15_79239; ({ const Value t176403[] = {listed({listed({Value((-2.2)), Value(2.4)}), listed({Value((-1.6)), Value(2.8)}), listed({Value(0.9), Value(2.8)}), listed({Value(1.4), Value(2.4)})}), red_79241}; invoke(t176402, NM(275), SITE(117500), t176403, uint32_t(2)); }); });
if (less(m3_79238, Value(4.0), 1)) {
(void)({ const Value t176404 = P15_79239; ({ const Value t176405[] = {listed({({ const Value t176406 = global(NM(175), SITE(117501)); ({ const Value t176407[] = {made(SHAPE(12), {Value(19.0)}), Value(function(w12867, "", 2, {}, 2))}; invoke(t176406, NM(131), SITE(117502), t176407, uint32_t(2)); }); })}), w_79240, Value(1.0)}; invoke(t176404, NM(276), SITE(117503), t176405, uint32_t(3)); }); });
}
for (Walk t176408(listed({listed({Value((-1.3)), Value(0.56)}), listed({Value(0.9), Value(0.46)})})); t176408.next();) { const Value t176409 = listOf(t176408.now()); Value a__79244 = element(t176409, 0.0); Value r_79245 = element(t176409, 1.0);
{
const Value t176410 = K_79228; needObject(t176410); Value c2_79246 = get(t176410, NM(160), SITE(117504));
(void)({ const Value t176411 = c2_79246; invoke(t176411, NM(180), SITE(117505), nullptr, uint32_t(0)); });
(void)({ const Value t176412 = c2_79246; ({ const Value t176413[] = {({ const Value t176414 = P15_79239; ({ const Value t176415[] = {a__79244}; invoke(t176414, NM(114), SITE(117506), t176415, uint32_t(1)); }); }), ({ const Value t176416 = P15_79239; ({ const Value t176417[] = {r_79245}; invoke(t176416, NM(271), SITE(117507), t176417, uint32_t(1)); }); }), Value((num(r_79245) * num(m3_79238))), Value(0.0), Value(G.TAU44_2813)}; invoke(t176412, NM(196), SITE(117508), t176413, uint32_t(5)); }); });
(void)({ const Value t176419 = ({ const Value t176418[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; call(f3_79234, undefined, t176418, uint32_t(1)); }); set(c2_79246, NM(179), t176419, SITE(117509)); t176419; });
(void)({ const double t176420 = Jmax(1.2, (0.09 * num(m3_79238))); set(c2_79246, NM(183), Value(t176420), SITE(117510)); t176420; });
(void)({ const Value t176421 = c2_79246; invoke(t176421, NM(184), SITE(117511), nullptr, uint32_t(0)); });
(void)({ const double t176422 = 0.8; set(c2_79246, NM(183), Value(t176422), SITE(117512)); t176422; });
(void)({ const Value t176423 = c2_79246; invoke(t176423, NM(180), SITE(117513), nullptr, uint32_t(0)); });
{ double e_79247 = 0.0;
for (; (e_79247 < 4.0); (e_79247 = (e_79247 + 1.0))) {
{
double g_79248 = ({ double t176425 = (num(u_79232) / num(r_79245)); (t176425 + ((e_79247 * M_PI) / 4.0)); });
(void)({ const Value t176426 = c2_79246; ({ const Value t176427[] = {({ const Value t176428 = P15_79239; ({ const Value t176429[] = {Value((num(a__79244) - (std::cos(g_79248) * num(r_79245))))}; invoke(t176428, NM(114), SITE(117514), t176429, uint32_t(1)); }); }), ({ const Value t176430 = P15_79239; ({ const Value t176431[] = {Value((num(r_79245) - (std::sin(g_79248) * num(r_79245))))}; invoke(t176430, NM(271), SITE(117515), t176431, uint32_t(1)); }); })}; invoke(t176426, NM(187), SITE(117516), t176427, uint32_t(2)); }); });
(void)({ const Value t176432 = c2_79246; ({ const Value t176433[] = {({ const Value t176434 = P15_79239; ({ const Value t176435[] = {add(a__79244, Value((std::cos(g_79248) * num(r_79245))))}; invoke(t176434, NM(114), SITE(117517), t176435, uint32_t(1)); }); }), ({ const Value t176436 = P15_79239; ({ const Value t176437[] = {add(r_79245, Value((std::sin(g_79248) * num(r_79245))))}; invoke(t176436, NM(271), SITE(117518), t176437, uint32_t(1)); }); })}; invoke(t176432, NM(186), SITE(117519), t176433, uint32_t(2)); }); });
}
} }
(void)({ const Value t176438 = c2_79246; invoke(t176438, NM(184), SITE(117520), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t176439[] = {K_79228, P15_79239, Value(0.7), Value(1.24), ({ const Value t176440[] = {listed({Value(52.0), Value(54.0), Value(64.0)})}; call(f3_79234, undefined, t176440, uint32_t(1)); }), ({ const Value t176441[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_79234, undefined, t176441, uint32_t(1)); })}; call(G.body_2832, undefined, t176439, uint32_t(6)); });
(void)({ const Value t176442 = P15_79239; ({ const Value t176443[] = {Value(0.54), Value(2.08), Value(0.34), Value(0.2), ({ const Value t176444[] = {listed({Value(42.0), Value(42.0), Value(46.0)})}; call(f3_79234, undefined, t176444, uint32_t(1)); }), Value(false)}; invoke(t176442, NM(113), SITE(117521), t176443, uint32_t(6)); }); });
(void)({ const Value t176445[] = {K_79228, P15_79239, Value((-1.5)), Value(1.26), ({ const Value t176446[] = {({ Value t176447 = G.SHADE_2754; element(t176447, Jmod(double(i32(num(get(q2_79229, NM(141), SITE(117522)))) & i32(1023.0)), 6.0)); })}; call(f3_79234, undefined, t176446, uint32_t(1)); }), ({ const Value t176448[] = {listed({Value(212.0), Value(170.0), Value(138.0)})}; call(f3_79234, undefined, t176448, uint32_t(1)); })}; call(G.body_2832, undefined, t176445, uint32_t(6)); });
(void)({ const Value t176449[] = {K_79228, P15_79239, Value((-0.9)), Value(1.2), ({ const Value t176450[] = {({ Value t176451 = G.SHADE_2754; element(t176451, Jmod((double(i32(num(get(q2_79229, NM(141), SITE(117523)))) & i32(1023.0)) + 2.0), 6.0)); })}; call(f3_79234, undefined, t176450, uint32_t(1)); }), ({ const Value t176452[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_79234, undefined, t176452, uint32_t(1)); })}; call(G.body_2832, undefined, t176449, uint32_t(6)); });
(void)({ const Value t176453[] = {K_79228, P15_79239, listed({listed({Value(1.2), Value(1.7)})}), G.WARM18_2815, Value(1.0), Value(3.0)}; call(G.lampRow_2569, undefined, t176453, uint32_t(6)); });
return undefined;
}
// function 90545
Value w12962(const Call& c) { (void)c;     Value e_79545 = c[0]; 
return Value(less(get(e_79545, NM(224), SITE(117890)), Value(0.9), 0));
}
// spot2 90929
Value w12987(const Call& c) { (void)c;     Value w_79598 = c[0]; Value s2_79599 = c[1]; 
Value c2_79600 = ({ const Value t177130 = w_79598; ({ const Value t177131[] = {s2_79599}; invoke(t177130, NM(118), SITE(117953), t177131, uint32_t(1)); }); });
return ({ const Value t177139 = ({ const Value t177138 = ({ Value t177133; t177133 = ({ const Value t177134 = get(c2_79600, NM(1019), SITE(117954)); if (t177134.none()) goto L177132; get(t177134, NM(3121), SITE(117955)); }); L177132: t177133; }); truthy(t177138) ? t177138 : ({ Value t177136; t177136 = ({ const Value t177137 = get(c2_79600, NM(992), SITE(117956)); if (t177137.none()) goto L177135; get(t177137, NM(3121), SITE(117957)); }); L177135: t177136; }); }); truthy(t177139) ? t177139 : null; });
}
// lampOf 91264
Value w13018(const Call& c) { Globals& G = *now_; (void)c;     Value w_79700 = c[0]; Value s2_79701 = c[1]; 
Value t_79702 = get(({ const Value t177294[] = {w_79700, s2_79701}; call(G.chapter_2943, undefined, t177294, uint32_t(2)); }), NM(1019), SITE(118091));
if (!truthy(t_79702)) {
return Value(0.0);
}
double v_79703 = 0.1;
for (Walk t177295(get(t_79702, NM(77), SITE(118092))); t177295.next();) { Value h4_79704 = t177295.now();
(void)(v_79703 = ({ double t177301 = v_79703; Jmax(t177301, num(({ const Value t177296[] = {Value(0.1), ({ Value t177297 = G.LAMP5_2951; element(t177297, get(h4_79704, NM(57), SITE(118093))); }), Value(({ Value t177300 = ({ const Value t177298[] = {Value((num(s2_79701) - num(get(h4_79704, NM(126), SITE(118094))))), Value((-30.0)), Value(170.0)}; call(G.ease_259, undefined, t177298, uint32_t(3)); }); (num(t177300) * num(({ const Value t177299[] = {Value((num(get(h4_79704, NM(127), SITE(118095))) - num(s2_79701))), Value((-30.0)), Value(170.0)}; call(G.ease_259, undefined, t177299, uint32_t(3)); }))); }))}; call(G.mix3_257, undefined, t177296, uint32_t(3)); }))); }));
}
return Value(v_79703);
}
// PLANTER 93074
Value w13206(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80566 = c[0]; Value w_80567 = c[1]; Value h4_80568 = c[2]; Value sd_80569 = c[3]; 
(void)({ const Value t179093 = B13_80566; ({ const Value t179094[] = {Value(((-num(w_80567)) / 2.0)), Value(0.0), w_80567, Value(0.5), element(G.STONE3_2969, 2.0)}; invoke(t179093, NM(113), SITE(119061), t179094, uint32_t(5)); }); });
(void)({ const Value t179095 = B13_80566; ({ const Value t179096[] = {Value(((-num(w_80567)) / 2.0)), Value(0.5), w_80567, h4_80568, sd_80569, Value(1.1)}; invoke(t179095, NM(72), SITE(119062), t179096, uint32_t(6)); }); });
Value c2_80570 = get(B13_80566, NM(160), SITE(119063));
(void)({ const Value t179097 = c2_80570; invoke(t179097, NM(180), SITE(119064), nullptr, uint32_t(0)); });
{ double i_80571 = 0.0;
for (; ({ double t179099 = i_80571; (t179099 < (num(w_80567) * 4.0)); }); (i_80571 = (i_80571 + 1.0))) {
{
double x_80572 = ({ double t179101 = ((-num(w_80567)) / 2.0); (t179101 + (num(w_80567) * num(({ const Value t179100[] = {sd_80569, Value(i_80571)}; call(G.hash_260, undefined, t179100, uint32_t(2)); })))); }); double y_80573 = (0.6 + (num(h4_80568) * num(({ const Value t179102[] = {sd_80569, Value(i_80571), Value(2.0)}; call(G.hash_260, undefined, t179102, uint32_t(3)); }))));
(void)({ const Value t179103 = c2_80570; ({ const Value t179104[] = {Value((x_80572 + 0.09)), Value(y_80573)}; invoke(t179103, NM(187), SITE(119065), t179104, uint32_t(2)); }); });
(void)({ const Value t179105 = c2_80570; ({ const Value t179106[] = {Value(x_80572), Value(y_80573), Value(0.09), Value(0.0), Value(G.TAU48_3015)}; invoke(t179105, NM(196), SITE(119066), t179106, uint32_t(5)); }); });
}
} }
(void)({ const Value t179110 = ({ const Value t179107 = B13_80566; ({ const Value t179108[] = {({ Value t179109 = listed({listed({Value(232.0), Value(120.0), Value(110.0)}), listed({Value(240.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(140.0), Value(220.0)})}); element(t179109, double(i32(num(sd_80569)) & i32(3.0))); })}; invoke(t179107, NM(726), SITE(119067), t179108, uint32_t(1)); }); }); set(c2_80570, NM(27), t179110, SITE(119068)); t179110; });
(void)({ const Value t179111 = c2_80570; invoke(t179111, NM(182), SITE(119069), nullptr, uint32_t(0)); });
return undefined;
}
// function 95793
Value w13325(const Call& c) { (void)c;   const Value K_81067 = c.fn->held_()[0]; const Value i_81068 = c.fn->held_()[1];  Value q2_81069 = c[0]; 
return ({ const Value t180341 = get(K_81067, NM(79), SITE(119800)); ({ const Value t180342[] = {q2_81069, get(i_81068, NM(139), SITE(119801))}; invoke(t180341, NM(54), SITE(119802), t180342, uint32_t(2)); }); });
}
// drill 97191
Value w13428(const Call& c) { Globals& G = *now_; (void)c;     Value K_81697 = c[0]; Value q2_81698 = c[1]; Value T5_81699 = c[2]; 
Value P15_81700 = ({ const Value t182080[] = {K_81697, T5_81699}; call(G.small8_3177, undefined, t182080, uint32_t(2)); }); Value f3_81701 = get(T5_81699, NM(182), SITE(120833)); double a2_81702 = (num(get(K_81697, NM(154), SITE(120834))) * 6.0);
(void)({ const Value t182081 = T5_81699; ({ const Value t182082[] = {get(T5_81699, NM(7), SITE(120835)), get(T5_81699, NM(8), SITE(120836)), Value(3.0)}; invoke(t182081, NM(341), SITE(120837), t182082, uint32_t(3)); }); });
(void)({ const Value t182083 = P15_81700; ({ const Value t182084[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value(0.0), Value(6.4)}), listed({Value(1.8), Value(0.0)})}), listed({listed({Value((-1.0)), Value(2.8)}), listed({Value(1.0), Value(2.8)})})}), null, Value(1.2)}; invoke(t182083, NM(276), SITE(120838), t182084, uint32_t(3)); }); });
(void)({ const Value t182085 = P15_81700; ({ const Value t182086[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(0.0), Value(0.0)})})}), null, Value(2.0)}; invoke(t182085, NM(276), SITE(120839), t182086, uint32_t(3)); }); });
(void)({ const Value t182087 = P15_81700; ({ const Value t182088[] = {Value((-0.5)), Value((3.0 + (0.9 * std::sin((num(get(K_81697, NM(154), SITE(120840))) * 0.4))))), Value(1.0), Value(1.1), ({ const Value t182089[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(f3_81701, undefined, t182089, uint32_t(1)); })}; invoke(t182087, NM(113), SITE(120841), t182088, uint32_t(5)); }); });
(void)({ const Value t182090 = P15_81700; ({ const Value t182091[] = {listed({listed({listed({Value(((-0.5) * std::cos(a2_81702))), Value(1.0)}), listed({Value((0.5 * std::cos(a2_81702))), Value(1.3)})})}), null, Value(1.2)}; invoke(t182090, NM(276), SITE(120842), t182091, uint32_t(3)); }); });
(void)({ const Value t182092 = P15_81700; ({ const Value t182093[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value(0.9), Value(2.8), Value(0.0)})}), ({ const Value t182094[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(f3_81701, undefined, t182094, uint32_t(1)); })}; invoke(t182092, NM(513), SITE(120843), t182093, uint32_t(2)); }); });
(void)({ const Value t182095[] = {K_81697, Value((num(get(q2_81698, NM(78), SITE(120844))) - 3.2)), get(q2_81698, NM(139), SITE(120845)), made(SHAPE(1940), {Value(1.0), TX(951), element(G.HUE2_3185, 2.0)})}; call(G.who_3186, undefined, t182095, uint32_t(4)); });
return undefined;
}
// soft6 97739
Value w13490(const Call& c) { Globals& G = *now_; (void)c;     Value K_81897 = c[0]; Value r_81898 = c[1]; Value q2_81899 = c[2]; Value a2_81900 = c[3]; 
Value key7_81901 = ({ const Value t182442 = ({ const Value t182440 = q2_81899; ({ const Value t182441[] = {Value(function(w13491, "", 1, {}, 2))}; invoke(t182440, NM(16), SITE(121022), t182441, uint32_t(1)); }); }); invoke(t182442, NM(17), SITE(121023), nullptr, uint32_t(0)); });
Value t_81902 = ({ const Value t182443 = G.SOFT4_3245; ({ const Value t182444[] = {key7_81901}; invoke(t182443, NM(197), SITE(121024), t182444, uint32_t(1)); }); });
if (({ Value t182445 = t_81902; equal(t182445, ({ 0.0; undefined; })); })) {
{
(void)(t_81902 = null);
Value o_81906 = (equal(Value(kindOf(globalOr(NM(5)))), TX(0)) ? null : ({ const Value t182446 = global(NM(5), SITE(121025)); ({ const Value t182447[] = {TX(19)}; invoke(t182446, NM(41), SITE(121026), t182447, uint32_t(1)); }); }));
if (truthy(o_81906)) {
{
(void)({ const double t182449 = ({ const double t182448 = 48.0; set(o_81906, NM(42), Value(t182448), SITE(121027)); t182448; }); set(o_81906, NM(29), Value(t182449), SITE(121028)); t182449; });
Value g2_81907 = ({ Value t182451; t182451 = ({ const Value t182452 = o_81906; const Value t182453 = get(t182452, NM(43), SITE(121029)); if (t182453.none()) goto L182450; ({ const Value t182454[] = {TX(20)}; call(t182453, t182452, t182454, uint32_t(1)); }); }); L182450: t182451; }); Value l_81908 = ({ Value t182456; t182456 = ({ const Value t182457 = g2_81907; if (t182457.none()) goto L182455; const Value t182458 = get(t182457, NM(44), SITE(121030)); if (t182458.none()) goto L182455; ({ const Value t182459[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; call(t182458, t182457, t182459, uint32_t(6)); }); }); L182455: t182456; });
if (truthy(({ const Value t182463 = ({ Value t182461; t182461 = ({ const Value t182462 = l_81908; if (t182462.none()) goto L182460; get(t182462, NM(45), SITE(121031)); }); L182460: t182461; }); !truthy(t182463) ? t182463 : get(get(K_81897, NM(160), SITE(121032)), NM(3034), SITE(121033)); }))) {
{
for (Walk t182464(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.62)}), listed({Value(0.5), Value(0.3)}), listed({Value(0.75), Value(0.09)}), listed({Value(1.0), Value(0.0)})})); t182464.next();) { const Value t182465 = listOf(t182464.now()); Value u_81909 = element(t182465, 0.0); Value v_81910 = element(t182465, 1.0);
(void)({ const Value t182466 = l_81908; ({ const Value t182467[] = {u_81909, ({ const Value t182468 = K_81897; ({ const Value t182469[] = {q2_81899, v_81910}; invoke(t182468, NM(263), SITE(121034), t182469, uint32_t(2)); }); })}; invoke(t182466, NM(45), SITE(121035), t182467, uint32_t(2)); }); });
}
(void)({ const Value t182470 = l_81908; set(g2_81907, NM(27), t182470, SITE(121036)); t182470; });
(void)({ const Value t182471 = g2_81907; ({ const Value t182472[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t182471, NM(46), SITE(121037), t182472, uint32_t(4)); }); });
(void)(t_81902 = o_81906);
(void)({ const double t182473 = 1.0; set(t_81902, NM(242), Value(t182473), SITE(121038)); t182473; });
}
}
}
}
if (less(get(G.SOFT4_3245, NM(198), SITE(121039)), Value(60.0), 1)) {
(void)({ const Value t182474 = G.SOFT4_3245; invoke(t182474, NM(199), SITE(121040), nullptr, uint32_t(0)); });
}
(void)({ const Value t182475 = G.SOFT4_3245; ({ const Value t182476[] = {key7_81901, t_81902}; invoke(t182475, NM(200), SITE(121041), t182476, uint32_t(2)); }); });
}
}
if (!truthy(t_81902)) {
return ({ const Value t182477[] = {K_81897, Value(0.0), Value(0.0), r_81898, q2_81899, a2_81900}; call(G.glow3_2514, undefined, t182477, uint32_t(6)); });
}
const Value t182478 = K_81897; needObject(t182478); Value c2_81903 = get(t182478, NM(160), SITE(121042)); Value g_81904 = get(c2_81903, NM(30), SITE(121043));
(void)({ const double t182479 = (num(g_81904) * Jmin(1.0, num(a2_81900))); set(c2_81903, NM(30), Value(t182479), SITE(121044)); t182479; });
(void)({ const Value t182480 = c2_81903; ({ const Value t182481[] = {t_81902, Value((-num(r_81898))), Value((-num(r_81898))), Value((2.0 * num(r_81898))), Value((2.0 * num(r_81898)))}; invoke(t182480, NM(47), SITE(121045), t182481, uint32_t(5)); }); });
(void)({ const Value t182482 = g_81904; set(c2_81903, NM(30), t182482, SITE(121046)); t182482; });
return undefined;
}
// g 101018
Value f13654(Value u_82910, double dir_82908) { 
return listed({Value((dir_82908 * ({ double t184403 = ((-15.0) + (33.0 * num(u_82910))); (t184403 - ((7.0 * std::sin((num(u_82910) * 3.2))) * num(u_82910))); }))), Value(({ double t184404 = ((9.4 * num(u_82910)) * num(u_82910)); (t184404 + (1.2 * num(u_82910))); }))});
}
// roadwork 102126
Value w13761(const Call& c) { Globals& G = *now_; (void)c;     Value K_83643 = c[0]; Value q2_83644 = c[1]; Value T5_83645 = c[2]; 
Value P15_83646 = ({ const Value t186465[] = {K_83643, T5_83645}; call(G.at8_3388, undefined, t186465, uint32_t(2)); }); Value f3_83647 = ({ const Value t186466[] = {K_83643}; call(G.near6_2510, undefined, t186466, uint32_t(1)); }); const Value t186467 = K_83643; needObject(t186467); Value L3_83648 = get(t186467, NM(192), SITE(123049)); double on13_83649 = double(i32(std::floor((num(get(K_83643, NM(154), SITE(123050))) * 1.3))) & i32(1.0));
(void)({ const Value t186468 = T5_83645; ({ const Value t186469[] = {get(T5_83645, NM(7), SITE(123051)), get(T5_83645, NM(8), SITE(123052)), Value(2.4)}; invoke(t186468, NM(341), SITE(123053), t186469, uint32_t(3)); }); });
{ double e_83652 = 0.0;
for (; (e_83652 < 6.0); (e_83652 = (e_83652 + 1.0))) {
{
double a2_83653 = ((-3.4) + (e_83652 * 1.3));
(void)({ const Value t186471 = P15_83646; ({ const Value t186472[] = {listed({listed({Value((a2_83653 - 0.2)), Value(0.0)}), listed({Value((a2_83653 - 0.05)), Value(0.68)}), listed({Value((a2_83653 + 0.05)), Value(0.68)}), listed({Value((a2_83653 + 0.2)), Value(0.0)})}), ({ const Value t186473[] = {listed({Value(226.0), Value(84.0), Value(40.0)})}; call(f3_83647, undefined, t186473, uint32_t(1)); })}; invoke(t186471, NM(275), SITE(123054), t186472, uint32_t(2)); }); });
(void)({ const Value t186474 = P15_83646; ({ const Value t186475[] = {Value((a2_83653 - 0.12)), Value(0.28), Value(0.24), Value(0.14), ({ const Value t186476[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_83647, undefined, t186476, uint32_t(1)); }), Value(false)}; invoke(t186474, NM(113), SITE(123055), t186475, uint32_t(6)); }); });
if (truthy(({ const bool t186478 = less(({ const Value t186477[] = {K_83643}; call(G.eve3_3242, undefined, t186477, uint32_t(1)); }), Value(0.1), 1); !t186478 ? Value(t186478) : Value(double(i32((e_83652 + on13_83649)) & i32(1.0))); }))) {
{
(void)({ const Value t186479 = P15_83646; ({ const Value t186480[] = {Value(a2_83653), Value(0.76), Value(0.06), ({ const Value t186481 = K_83643; ({ const Value t186482[] = {listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t186481, NM(263), SITE(123056), t186482, uint32_t(1)); }); }), Value(false)}; invoke(t186479, NM(262), SITE(123057), t186480, uint32_t(5)); }); });
(void)({ const Value t186483[] = {K_83643, ({ const Value t186484 = P15_83646; ({ const Value t186485[] = {Value(a2_83653)}; invoke(t186484, NM(114), SITE(123058), t186485, uint32_t(1)); }); }), ({ const Value t186486 = P15_83646; ({ const Value t186487[] = {Value(0.76)}; invoke(t186486, NM(271), SITE(123059), t186487, uint32_t(1)); }); }), Value((0.8 * num(get(P15_83646, NM(265), SITE(123060))))), G.RED16_3226, Value((0.5 * num(({ const Value t186488[] = {K_83643}; call(G.eve3_3242, undefined, t186488, uint32_t(1)); }))))}; call(G.glow3_2514, undefined, t186483, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t186489 = P15_83646; ({ const Value t186490[] = {Value((-1.0)), Value(0.4), Value(2.0), Value(1.1), ({ const Value t186491[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_83647, undefined, t186491, uint32_t(1)); })}; invoke(t186489, NM(113), SITE(123061), t186490, uint32_t(5)); }); });
(void)({ const Value t186492 = P15_83646; ({ const Value t186493[] = {Value((-1.0)), Value(1.2), Value(2.0), Value(0.3), ({ const Value t186494[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(f3_83647, undefined, t186494, uint32_t(1)); }), Value(false)}; invoke(t186492, NM(113), SITE(123062), t186493, uint32_t(6)); }); });
(void)({ const Value t186495 = P15_83646; ({ const Value t186496[] = {TX(8819), Value(0.0), Value(0.64), Value(0.42), ({ const Value t186497[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_83647, undefined, t186497, uint32_t(1)); })}; invoke(t186495, NM(39), SITE(123063), t186496, uint32_t(5)); }); });
(void)({ const Value t186498 = P15_83646; ({ const Value t186499[] = {listed({listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)})}), listed({listed({Value(0.8), Value(0.0)}), listed({Value(0.8), Value(0.4)})})}), ({ const Value t186500[] = {listed({Value(120.0), Value(120.0), Value(120.0)})}; call(f3_83647, undefined, t186500, uint32_t(1)); }), Value(1.0)}; invoke(t186498, NM(276), SITE(123064), t186499, uint32_t(3)); }); });
double w_83650 = std::sin((num(get(K_83643, NM(154), SITE(123065))) * 2.6)); Value Q6_83651 = ({ const Value t186501[] = {K_83643, ({ Value t186502 = get(T5_83645, NM(7), SITE(123066)); add(t186502, Value((4.2 * num(get(T5_83645, NM(265), SITE(123067)))))); }), get(T5_83645, NM(8), SITE(123068)), get(T5_83645, NM(265), SITE(123069)), get(T5_83645, NM(269), SITE(123070))}; call(G.pen6_3233, undefined, t186501, uint32_t(5)); });
(void)({ const Value t186503 = K_83643; ({ const Value t186504[] = {add(get(q2_83644, NM(78), SITE(123071)), Value(4.2)), get(q2_83644, NM(139), SITE(123072)), ({ Obj* t186505 = object(7); copyInto(t186505, ({ const Value t186506 = K_83643; ({ const Value t186507[] = {get(q2_83644, NM(141), SITE(123073))}; invoke(t186506, NM(379), SITE(123074), t186507, uint32_t(1)); }); })); t186505->put(NM(92), TX(8820)); t186505->put(NM(98), TX(8820)); t186505->put(NM(104), Value(4.0)); t186505->put(NM(105), TX(6598)); t186505->put(NM(145), Value((-1.0))); t186505->put(NM(144), TX(107)); Value{t186505}; })}; invoke(t186503, NM(157), SITE(123075), t186504, uint32_t(3)); }); });
(void)({ const Value t186508 = Q6_83651; ({ const Value t186509[] = {listed({listed({listed({Value((-0.12)), Value(1.36)}), listed({Value(0.12), Value(0.96)})}), listed({listed({Value(0.12), Value(1.36)}), listed({Value((-0.12)), Value(0.96)})})}), ({ const Value t186510[] = {listed({Value(226.0), Value(240.0), Value(80.0)})}; call(f3_83647, undefined, t186510, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_83646, NM(265), SITE(123076))))))}; invoke(t186508, NM(276), SITE(123077), t186509, uint32_t(3)); }); });
(void)({ const Value t186511 = Q6_83651; ({ const Value t186512[] = {listed({listed({listed({Value((-0.45)), Value(1.06)}), listed({Value(((-0.45) - (0.6 * std::cos((w_83650 * 0.7))))), Value((1.06 + (0.6 * std::sin((w_83650 * 0.7)))))})})}), ({ const Value t186513 = K_83643; ({ const Value t186514[] = {({ const Value t186515 = K_83643; ({ const Value t186516[] = {({ const Value t186517 = L3_83648; ({ const Value t186518[] = {listed({Value(220.0), Value(60.0), Value(50.0)})}; invoke(t186517, NM(297), SITE(123078), t186518, uint32_t(1)); }); }), G.RED16_3226, ({ const Value t186519[] = {K_83643}; call(G.eve3_3242, undefined, t186519, uint32_t(1)); })}; invoke(t186515, NM(264), SITE(123079), t186516, uint32_t(3)); }); })}; invoke(t186513, NM(263), SITE(123080), t186514, uint32_t(1)); }); }), Value(Jmax(1.6, (0.08 * num(get(P15_83646, NM(265), SITE(123081))))))}; invoke(t186511, NM(276), SITE(123082), t186512, uint32_t(3)); }); });
if (less(({ const Value t186520 = T5_83645; ({ const Value t186521[] = {Value(2.0)}; invoke(t186520, NM(158), SITE(123083), t186521, uint32_t(1)); }); }), Value(0.6), 0)) {
{
double a2_83654 = (-7.6);
(void)({ const Value t186522 = P15_83646; ({ const Value t186523[] = {Value(a2_83654), Value(0.3), Value(2.4), Value(0.9), ({ const Value t186524[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_83647, undefined, t186524, uint32_t(1)); })}; invoke(t186522, NM(113), SITE(123084), t186523, uint32_t(5)); }); });
(void)({ const Value t186525 = P15_83646; ({ const Value t186526[] = {Value((a2_83654 + 0.3)), Value(1.2), Value(1.1), Value(1.0), ({ const Value t186527[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_83647, undefined, t186527, uint32_t(1)); })}; invoke(t186525, NM(113), SITE(123085), t186526, uint32_t(5)); }); });
(void)({ const Value t186528 = P15_83646; ({ const Value t186529[] = {Value((a2_83654 + 0.5)), Value(1.4), Value(0.7), Value(0.6), ({ const Value t186530[] = {listed({Value(80.0), Value(96.0), Value(106.0)})}; call(f3_83647, undefined, t186530, uint32_t(1)); }), Value(false)}; invoke(t186528, NM(113), SITE(123086), t186529, uint32_t(6)); }); });
(void)({ const Value t186531 = P15_83646; ({ const Value t186532[] = {Value((a2_83654 - 0.2)), Value(0.0), Value(2.8), Value(0.4), ({ const Value t186533[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_83647, undefined, t186533, uint32_t(1)); })}; invoke(t186531, NM(113), SITE(123087), t186532, uint32_t(5)); }); });
(void)({ const Value t186534 = P15_83646; ({ const Value t186535[] = {({ const Value t186536 = listed({listed({Value((a2_83654 + 1.6)), Value(1.4)}), listed({Value((a2_83654 + 2.6)), Value(3.2), Value((a2_83654 + 3.4)), Value(2.6)}), listed({Value((a2_83654 + 4.0)), Value(1.4)}), listed({Value((a2_83654 + 3.8)), Value(1.3)}), listed({Value((a2_83654 + 3.2)), Value(2.3), Value((a2_83654 + 2.6)), Value(2.6)}), listed({Value((a2_83654 + 1.9)), Value(1.2)})}); ({ const Value t186537[] = {Value(function(w13762, "", 1, {}, 2))}; invoke(t186536, NM(16), SITE(123088), t186537, uint32_t(1)); }); }), ({ const Value t186538[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_83647, undefined, t186538, uint32_t(1)); })}; invoke(t186534, NM(513), SITE(123089), t186535, uint32_t(2)); }); });
(void)({ const Value t186539 = P15_83646; ({ const Value t186540[] = {listed({listed({Value((a2_83654 + 3.6)), Value(1.5)}), listed({Value((a2_83654 + 4.3)), Value(1.4)}), listed({Value((a2_83654 + 4.1)), Value(0.7)}), listed({Value((a2_83654 + 3.5)), Value(0.9)})}), ({ const Value t186541[] = {listed({Value(90.0), Value(88.0), Value(84.0)})}; call(f3_83647, undefined, t186541, uint32_t(1)); })}; invoke(t186539, NM(275), SITE(123090), t186540, uint32_t(2)); }); });
}
}
return undefined;
}
// policebox 102416
Value w13791(const Call& c) { Globals& G = *now_; (void)c;     Value K_83865 = c[0]; Value q2_83866 = c[1]; Value T5_83867 = c[2]; 
Value P15_83868 = ({ const Value t187134[] = {K_83865, T5_83867}; call(G.at8_3388, undefined, t187134, uint32_t(2)); }); Value f3_83869 = ({ const Value t187135[] = {K_83865}; call(G.near6_2510, undefined, t187135, uint32_t(1)); }); const Value t187136 = K_83865; needObject(t187136); Value L3_83870 = get(t187136, NM(192), SITE(123447));
(void)({ const Value t187137 = T5_83867; ({ const Value t187138[] = {get(T5_83867, NM(7), SITE(123448)), get(T5_83867, NM(8), SITE(123449)), Value(2.2)}; invoke(t187137, NM(341), SITE(123450), t187138, uint32_t(3)); }); });
(void)({ const Value t187139 = P15_83868; ({ const Value t187140[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t187141[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; call(f3_83869, undefined, t187141, uint32_t(1)); })}; invoke(t187139, NM(113), SITE(123451), t187140, uint32_t(5)); }); });
(void)({ const Value t187142 = P15_83868; ({ const Value t187143[] = {Value((-0.4)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t187144 = K_83865; ({ const Value t187145[] = {({ const Value t187146 = K_83865; ({ const Value t187147[] = {({ const Value t187148 = L3_83870; ({ const Value t187149[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t187148, NM(297), SITE(123452), t187149, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t187150[] = {K_83865}; call(G.eve3_3242, undefined, t187150, uint32_t(1)); })))))}; invoke(t187146, NM(264), SITE(123453), t187147, uint32_t(3)); }); })}; invoke(t187144, NM(263), SITE(123454), t187145, uint32_t(1)); }); })}; invoke(t187142, NM(113), SITE(123455), t187143, uint32_t(5)); }); });
(void)({ const Value t187151 = P15_83868; ({ const Value t187152[] = {Value(1.0), Value(1.0), Value(0.8), Value(1.0), ({ const Value t187153 = K_83865; ({ const Value t187154[] = {({ const Value t187155 = K_83865; ({ const Value t187156[] = {({ const Value t187157 = L3_83870; ({ const Value t187158[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t187157, NM(297), SITE(123456), t187158, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t187159[] = {K_83865}; call(G.eve3_3242, undefined, t187159, uint32_t(1)); })))))}; invoke(t187155, NM(264), SITE(123457), t187156, uint32_t(3)); }); })}; invoke(t187153, NM(263), SITE(123458), t187154, uint32_t(1)); }); })}; invoke(t187151, NM(113), SITE(123459), t187152, uint32_t(5)); }); });
(void)({ const Value t187160 = P15_83868; ({ const Value t187161[] = {Value((-2.2)), Value(2.95), Value(4.4), Value(0.3), ({ const Value t187162[] = {listed({Value(110.0), Value(114.0), Value(118.0)})}; call(f3_83869, undefined, t187162, uint32_t(1)); })}; invoke(t187160, NM(113), SITE(123460), t187161, uint32_t(5)); }); });
(void)({ const Value t187163 = P15_83868; ({ const Value t187164[] = {Value((-1.9)), Value(2.3), Value(1.4), Value(0.5), ({ const Value t187165[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_83869, undefined, t187165, uint32_t(1)); })}; invoke(t187163, NM(113), SITE(123461), t187164, uint32_t(5)); }); });
(void)({ const Value t187166 = P15_83868; ({ const Value t187167[] = {TX(8840), Value((-1.2)), Value(2.42), Value(0.34), ({ const Value t187168[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; call(f3_83869, undefined, t187168, uint32_t(1)); })}; invoke(t187166, NM(39), SITE(123462), t187167, uint32_t(5)); }); });
(void)({ const Value t187169 = P15_83868; ({ const Value t187170[] = {TX(8841), Value((-1.2)), Value(1.9), Value(0.2), ({ const Value t187171[] = {listed({Value(60.0), Value(64.0), Value(76.0)})}; call(f3_83869, undefined, t187171, uint32_t(1)); })}; invoke(t187169, NM(39), SITE(123463), t187170, uint32_t(5)); }); });
(void)({ const Value t187172 = P15_83868; ({ const Value t187173[] = {Value(0.2), Value(2.66), Value(0.15), ({ const Value t187174 = K_83865; ({ const Value t187175[] = {({ const Value t187176 = K_83865; ({ const Value t187177[] = {({ const Value t187178 = L3_83870; ({ const Value t187179[] = {listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t187178, NM(297), SITE(123464), t187179, uint32_t(1)); }); }), G.RED16_3226, Value((0.4 + (0.6 * num(({ const Value t187180[] = {K_83865}; call(G.eve3_3242, undefined, t187180, uint32_t(1)); })))))}; invoke(t187176, NM(264), SITE(123465), t187177, uint32_t(3)); }); })}; invoke(t187174, NM(263), SITE(123466), t187175, uint32_t(1)); }); })}; invoke(t187172, NM(262), SITE(123467), t187173, uint32_t(4)); }); });
(void)({ const Value t187181[] = {K_83865, ({ const Value t187182 = P15_83868; ({ const Value t187183[] = {Value(0.2)}; invoke(t187182, NM(114), SITE(123468), t187183, uint32_t(1)); }); }), ({ const Value t187184 = P15_83868; ({ const Value t187185[] = {Value(2.66)}; invoke(t187184, NM(271), SITE(123469), t187185, uint32_t(1)); }); }), Value((1.6 * num(get(P15_83868, NM(265), SITE(123470))))), G.RED16_3226, Value((0.15 + (0.5 * num(({ const Value t187186[] = {K_83865}; call(G.eve3_3242, undefined, t187186, uint32_t(1)); })))))}; call(G.glow3_2514, undefined, t187181, uint32_t(6)); });
if (less(({ const Value t187187[] = {K_83865}; call(G.hourOf_3231, undefined, t187187, uint32_t(1)); }), Value(7.0), 1)) {
(void)({ const Value t187188 = K_83865; ({ const Value t187189[] = {Value((num(get(q2_83866, NM(78), SITE(123471))) - 1.1)), Value((num(get(q2_83866, NM(139), SITE(123472))) - 0.3)), ({ Obj* t187190 = object(5); copyInto(t187190, ({ const Value t187191 = K_83865; ({ const Value t187192[] = {get(q2_83866, NM(141), SITE(123473))}; invoke(t187191, NM(379), SITE(123474), t187192, uint32_t(1)); }); })); t187190->put(NM(92), TX(8842)); t187190->put(NM(98), TX(8843)); t187190->put(NM(104), Value(1.0)); t187190->put(NM(105), TX(8843)); Value{t187190}; })}; invoke(t187188, NM(157), SITE(123475), t187189, uint32_t(3)); }); });
}
(void)({ const Value t187193 = P15_83868; ({ const Value t187194[] = {Value(2.4), Value(0.0), Value(0.9), Value(0.9), ({ const Value t187195[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_83869, undefined, t187195, uint32_t(1)); })}; invoke(t187193, NM(113), SITE(123476), t187194, uint32_t(5)); }); });
return undefined;
}
// manju 102512
Value w13800(const Call& c) { Globals& G = *now_; (void)c;     Value K_83925 = c[0]; Value q2_83926 = c[1]; Value T5_83927 = c[2]; 
Value P15_83928 = ({ const Value t187379[] = {K_83925, T5_83927}; call(G.at8_3388, undefined, t187379, uint32_t(2)); }); Value f3_83929 = ({ const Value t187380[] = {K_83925}; call(G.near6_2510, undefined, t187380, uint32_t(1)); });
(void)({ const Value t187381 = T5_83927; ({ const Value t187382[] = {get(T5_83927, NM(7), SITE(123575)), get(T5_83927, NM(8), SITE(123576)), Value(1.7)}; invoke(t187381, NM(341), SITE(123577), t187382, uint32_t(3)); }); });
(void)({ const Value t187383[] = {K_83925, P15_83928, Value(2.6), TX(8854), listed({Value(120.0), Value(70.0), Value(50.0)}), listed({listed({Value(190.0), Value(130.0), Value(90.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}), get(q2_83926, NM(141), SITE(123578))}; call(G.stand4_3395, undefined, t187383, uint32_t(7)); });
{ double e_83930 = 0.0;
for (; (e_83930 < 3.0); (e_83930 = (e_83930 + 1.0))) {
(void)({ const Value t187385 = P15_83928; ({ const Value t187386[] = {Value((-0.9)), Value((0.86 + (e_83930 * 0.26))), Value(0.9), Value(0.24), ({ const Value t187387[] = {listed({Value(206.0), Value(170.0), Value(120.0)})}; call(f3_83929, undefined, t187387, uint32_t(1)); })}; invoke(t187385, NM(113), SITE(123579), t187386, uint32_t(5)); }); });
} }
(void)({ const Value t187388[] = {K_83925, P15_83928, Value((-0.5)), Value(1.7), Value(0.7), Value(2.6), Value(1.3), get(q2_83926, NM(141), SITE(123580))}; call(G.steam_3291, undefined, t187388, uint32_t(8)); });
(void)({ const Value t187389 = K_83925; ({ const Value t187390[] = {add(get(q2_83926, NM(78), SITE(123581)), Value(0.7)), add(get(q2_83926, NM(139), SITE(123582)), Value(0.3)), ({ Obj* t187391 = object(4); copyInto(t187391, ({ const Value t187392 = K_83925; ({ const Value t187393[] = {get(q2_83926, NM(141), SITE(123583))}; invoke(t187392, NM(379), SITE(123584), t187393, uint32_t(1)); }); })); t187391->put(NM(92), TX(8820)); t187391->put(NM(104), Value(1.0)); t187391->put(NM(105), TX(2172)); Value{t187391}; })}; invoke(t187389, NM(157), SITE(123585), t187390, uint32_t(3)); }); });
if (less(({ const Value t187394 = T5_83927; ({ const Value t187395[] = {Value(1.0)}; invoke(t187394, NM(158), SITE(123586), t187395, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ double t187396 = (num(get(q2_83926, NM(78), SITE(123587))) - 1.9); double t187397 = (num(get(q2_83926, NM(139), SITE(123588))) - 0.2); Value t187398 = add(get(q2_83926, NM(141), SITE(123589)), Value(3.0)); f3782(K_83925, Value(t187396), Value(t187397), t187398, made(SHAPE(1985), {Value(1.0)})); });
}
return undefined;
}
// sheet 104291
Value w13944(const Call& c) { (void)c;     Value w_84611 = c[0]; Value h4_84612 = c[1]; 
Value k_84613 = ({ const Value t188932 = global(NM(5), SITE(124439)); ({ const Value t188933[] = {TX(19)}; invoke(t188932, NM(41), SITE(124440), t188933, uint32_t(1)); }); });
(void)({ const Value t188934 = w_84611; set(k_84613, NM(29), t188934, SITE(124441)); t188934; });
(void)({ const Value t188935 = h4_84612; set(k_84613, NM(42), t188935, SITE(124442)); t188935; });
return ({ const Value t188936 = k_84613; ({ const Value t188937[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t188936, NM(43), SITE(124443), t188937, uint32_t(2)); }); });
}
// paint 104339
Value w13952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_84631 = c[0]; Value draw4_84632 = c[1]; 
(void)({ const Value t188984 = ({ const Value t188983 = get(at15_84631, NM(358), SITE(124487)); truthy(t188983) ? t188983 : Value(0.0); }); set(self, NM(995), t188984, SITE(124488)); t188984; });
{ Finally fin_188985([&] {
(void)({ const double t188986 = 0.0; set(self, NM(995), Value(t188986), SITE(124489)); t188986; });
});
{
return ({ const Value t188987 = self; ({ const Value t188988[] = {at15_84631, draw4_84632}; invoke(t188987, NM(3165), SITE(124490), t188988, uint32_t(2)); }); });
}
}
}
// roofed 106537
Value w14113(const Call& c) { Globals& G = *now_; (void)c;     Value w_85430 = c[0]; Value s2_85431 = c[1]; 
return ({ const Value t190179 = ({ const Value t190178[] = {w_85430, s2_85431}; call(G.near9_3605, undefined, t190178, uint32_t(2)); }); ({ const Value t190180[] = {Value(function(w14114, "", 1, {s2_85431}, 2))}; invoke(t190179, NM(381), SITE(125260), t190180, uint32_t(1)); }); });
}
// function 106668
Value w14124(const Call& c) { (void)c;   const Value c2_85474 = c.fn->held_()[0];  Value i_85482 = c[0]; 
return ({ const Value t190279 = get(c2_85474, NM(3175), SITE(125336)); ({ const Value t190280[] = {i_85482, Value(4.6)}; invoke(t190279, NM(1530), SITE(125337), t190280, uint32_t(2)); }); });
}
// constructor 106770
Value w14143(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value Heap2_85602 = c[0]; 
(void)({ const Value t190451 = ({ const Value t190450[] = {Value(9000.0)}; construct(Heap2_85602, t190450, uint32_t(1)); }); set(self, NM(192), t190451, SITE(125445)); t190451; });
return self;
}
// function 107809
Value w14180(const Call& c) { Globals& G = *now_; (void)c;     Value a2_85821 = c[0]; Value q2_85822 = c[1]; 
return add(add(a2_85821, ({ const Value t190679 = element(G.NARROW_3676, q2_85822); !t190679.none() ? t190679 : Value(4.0); })), Value(1.4));
}
// bamboo 108671
Value w14279(const Call& c) { (void)c;   const Value K_86453 = c.fn->held_()[0]; const Value bam_86458 = c.fn->held_()[1]; const Value a2_86454 = c.fn->held_()[2]; const Value b_86455 = c.fn->held_()[3]; const Value g_86456 = c.fn->held_()[4]; const Value S37_86459 = c.fn->held_()[5];  Value A3_86536 = c[0]; Value B13_86537 = c[1]; 
return f14266(A3_86536, B13_86537, 2.3, Value(function(w14280, "", 3, {K_86453, bam_86458}, 2)), a2_86454, b_86455, g_86456, S37_86459);
}
// function 109258
Value w14318(const Call& c) { (void)c;   const Value K_86744 = c.fn->held_()[0];  Value q2_86789 = c[0]; 
return ({ const Value t193059 = K_86744; ({ const Value t193060[] = {q2_86789, Value(6.6), Value(3.2), Value(2.0)}; invoke(t193059, NM(3199), SITE(126752), t193060, uint32_t(4)); }); });
}
// function 109268
Value w14319(const Call& c) { (void)c;   const Value K_86744 = c.fn->held_()[0]; const Value SHEET4_86752 = c.fn->held_()[1];  Value q2_86791 = c[0]; 
return ({ const Value t193061 = K_86744; ({ const Value t193062[] = {q2_86791, Value(3.1), element(SHEET4_86752, 3.0)}; invoke(t193061, NM(1591), SITE(126753), t193062, uint32_t(3)); }); });
}
// function 109300
Value w14327(const Call& c) { Globals& G = *now_; (void)c;   const Value K_86744 = c.fn->held_()[0]; const Value lime_86750 = c.fn->held_()[1];  Value a2_86803 = c[0]; 
(void)({ const Value t193111 = K_86744; ({ const Value t193112[] = {add(a2_86803, Value(1.0)), Value(3.6)}; invoke(t193111, NM(54), SITE(126777), t193112, uint32_t(2)); }); });
(void)({ const Value t193113 = K_86744; ({ const Value t193114[] = {a2_86803, add(a2_86803, Value(1.9)), Value(3.4), Value(4.3), Value(0.4), Value(0.47), ({ const Value t193115[] = {lime_86750, Value(0.92)}; call(G.dim8_3669, undefined, t193115, uint32_t(2)); })}; invoke(t193113, NM(113), SITE(126778), t193114, uint32_t(7)); }); });
for (Walk t193116(listed({listed({Value(0.0), Value(3.4)}), listed({Value(1.9), Value(3.4)}), listed({Value(0.0), Value(4.3)}), listed({Value(1.9), Value(4.3)})})); t193116.next();) { const Value t193117 = listOf(t193116.now()); Value f3_86804 = element(t193117, 0.0); Value e_86805 = element(t193117, 1.0);
(void)({ const Value t193118 = K_86744; ({ const Value t193119[] = {add(a2_86803, f3_86804), e_86805, Value(0.0), Value(0.52), Value(0.08), get(G.C2_3670, NM(785), SITE(126779))}; invoke(t193118, NM(489), SITE(126780), t193119, uint32_t(6)); }); });
}
(void)({ const Value t193120 = K_86744; ({ const Value t193121[] = {add(a2_86803, Value(0.5)), Value(3.7), Value(0.45), Value(1.0), Value(1.0)}; invoke(t193120, NM(1692), SITE(126781), t193121, uint32_t(5)); }); });
(void)({ const Value t193122 = K_86744; ({ const Value t193123[] = {add(a2_86803, Value(1.3)), Value(3.8), Value(0.45), Value(1.0), Value(14.0)}; invoke(t193122, NM(1692), SITE(126782), t193123, uint32_t(5)); }); });
(void)({ const Value t193124 = K_86744; ({ const Value t193125[] = {add(a2_86803, Value(2.6)), Value(3.0), listed({Value(58.0), Value(74.0), Value(62.0)}), Value(0.9)}; invoke(t193124, NM(1812), SITE(126783), t193125, uint32_t(4)); }); });
return undefined;
}
// dim9 110303
Value w14361(const Call& c) { (void)c;     Value c2_86972 = c[0]; Value k_86973 = c[1]; 
return listed({Value((num(element(c2_86972, 0.0)) * num(k_86973))), Value((num(element(c2_86972, 1.0)) * num(k_86973))), Value((num(element(c2_86972, 2.0)) * num(k_86973)))});
}
// near 111034
Value w14425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_87254 = c[0]; Value b_87255 = c[1]; 
Value w_87256 = get(self, NM(4), SITE(127423)); Value T5_87257 = construct(global(NM(483), SITE(127424)), nullptr, uint32_t(0));
for (Walk t194046(listed({a2_87254, b_87255})); t194046.next();) { Value s2_87261 = t194046.now();
{
Value t2_87262 = get(({ const Value t194047 = w_87256; ({ const Value t194048[] = {s2_87261}; invoke(t194047, NM(118), SITE(127425), t194048, uint32_t(1)); }); }), NM(1019), SITE(127426));
if (truthy(({ const Value t194052 = ({ const Value t194050 = t2_87262; !truthy(t194050) ? t194050 : Value(({ Value t194049 = get(t2_87262, NM(76), SITE(127427)); less(t194049, Value((num(a2_87254) - 60.0)), 1); })); }); !truthy(t194052) ? t194052 : Value(({ Value t194051 = get(t2_87262, NM(78), SITE(127428)); less(t194051, add(b_87255, Value(60.0)), 0); })); }))) {
(void)({ const Value t194053 = T5_87257; ({ const Value t194054[] = {t2_87262}; invoke(t194053, NM(241), SITE(127429), t194054, uint32_t(1)); }); });
}
}
}
if (!truthy(get(T5_87257, NM(198), SITE(127430)))) {
{
for (Walk t194055(({ const Value t194056 = w_87256; ({ const Value t194057[] = {Value((num(a2_87254) - 60.0)), add(b_87255, Value(60.0)), TX(48)}; invoke(t194056, NM(75), SITE(127431), t194057, uint32_t(3)); }); })); t194055.next();) { Value t2_87263 = t194055.now();
if ((({ Value t194058 = get(t2_87263, NM(76), SITE(127432)); less(t194058, Value((num(a2_87254) - 60.0)), 1); }) && ({ Value t194059 = get(t2_87263, NM(78), SITE(127433)); less(t194059, add(b_87255, Value(60.0)), 0); }))) {
(void)({ const Value t194060 = T5_87257; ({ const Value t194061[] = {({ const Value t194062 = self; ({ const Value t194063[] = {t2_87263}; invoke(t194062, NM(138), SITE(127434), t194063, uint32_t(1)); }); })}; invoke(t194060, NM(241), SITE(127435), t194061, uint32_t(1)); }); });
}
}
}
}
Value domes2_87258 = ({ const Value t194065 = ({ const Value t194064[] = {w_87256, Value((num(a2_87254) - 60.0)), add(b_87255, Value(60.0))}; call(G.domesNear_2955, undefined, t194064, uint32_t(3)); }); ({ const Value t194066[] = {Value(function(w14426, "", 1, {a2_87254, b_87255}, 2))}; invoke(t194065, NM(53), SITE(127436), t194066, uint32_t(1)); }); }); Value locks2_87259 = ({ const Value t194067[] = {w_87256, Value((num(a2_87254) - 20.0)), add(b_87255, Value(20.0))}; call(G.locksNear_2928, undefined, t194067, uint32_t(3)); });
if (((!truthy(get(T5_87257, NM(198), SITE(127437))) && !truthy(lengthOf(domes2_87258, SITE(127438)))) && !truthy(lengthOf(locks2_87259, SITE(127439))))) {
return null;
}
Value t_87260 = ({ const Value t194069 = element(({ Arr* t194068 = array(1); spread(t194068, T5_87257); Value{t194068}; }), 0.0); truthy(t194069) ? t194069 : null; });
return made(SHAPE(2036), {t_87260, (truthy(t_87260) ? ({ const Value t194070 = get(t_87260, NM(77), SITE(127440)); ({ const Value t194071[] = {Value(function(w14427, "", 1, {a2_87254, b_87255}, 2))}; invoke(t194070, NM(53), SITE(127441), t194071, uint32_t(1)); }); }) : Value(array())), domes2_87258, locks2_87259});
}
// A3 111718
Value f14608(Value d_88178, Value o_88179, Value y_88180, Value pt_88171, Value f3_88172, Value side7_88175, double last4_88173) { 
Value p_88181 = ({ const Value t195365[] = {f3_88172, Value((num(side7_88175) * (last4_88173 - num(o_88179)))), y_88180}; call(pt_88171, undefined, t195365, uint32_t(3)); });
return listed({({ Value t195366 = element(p_88181, 0.0); add(t195366, Value((num(get(f3_88172, NM(146), SITE(128194))) * num(d_88178)))); }), element(p_88181, 1.0), Value(({ Value t195367 = element(p_88181, 2.0); (num(t195367) - (num(get(f3_88172, NM(160), SITE(128195))) * num(d_88178))); }))});
}
// avenue 111724
Value w14609(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// X 112027
double f14661(Value x_88446, double w_88426, double q2_88424) { 
return ((num(x_88446) - (w_88426 / 2.0)) / q2_88424);
}
// steam 113654
Value w14764(const Call& c) { Globals& G = *now_; (void)c;      
return G.steam2_7227;
}
// function 114412
Value w14803(const Call& c) { (void)c;   const Value which_88984 = c.fn->held_()[0];  Value q2_88988 = c[0]; 
return Value(equal(get(q2_88988, NM(65), SITE(129298)), which_88984));
}
// function 115661
Value w14843(const Call& c) { Globals& G = *now_; (void)c;     Value d_89104 = c[0]; Value j_89105 = c[1]; 
return (truthy(({ const Value t197029 = G.NEARD_3965; ({ const Value t197030[] = {d_89104}; invoke(t197029, NM(306), SITE(129540), t197030, uint32_t(1)); }); })) ? null : ({ const Value t197028 = Value(function(w14844, "", 0, {j_89105, d_89104}, 2)); call(t197028, undefined, nullptr, uint32_t(0)); }));
}
// drop 115789
Value w14859(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t197207(listed({get(self, NM(218), SITE(129683)), get(self, NM(326), SITE(129684)), get(self, NM(785), SITE(129685))})); t197207.next();) { Value m3_89155 = t197207.now();
{
for (Walk t197208(({ const Value t197209 = m3_89155; invoke(t197209, NM(1333), SITE(129686), nullptr, uint32_t(0)); })); t197208.next();) { Value q2_89156 = t197208.now();
(void)({ const Value t197210 = self; ({ const Value t197211[] = {q2_89156}; invoke(t197210, NM(499), SITE(129687), t197211, uint32_t(1)); }); });
}
(void)({ const Value t197212 = m3_89155; invoke(t197212, NM(199), SITE(129688), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(1482), SITE(129689)))) {
{
(void)({ const Value t197213 = self; ({ const Value t197214[] = {get(get(self, NM(1482), SITE(129690)), NM(726), SITE(129691))}; invoke(t197213, NM(499), SITE(129692), t197214, uint32_t(1)); }); });
(void)({ const Value t197215 = null; set(self, NM(1482), t197215, SITE(129693)); t197215; });
}
}
for (Walk t197216(({ const Value t197217 = get(self, NM(484), SITE(129694)); invoke(t197217, NM(1333), SITE(129695), nullptr, uint32_t(0)); })); t197216.next();) { Value q2_89157 = t197216.now();
{
(void)({ Value t197219; t197219 = ({ const Value t197220 = get(q2_89157, NM(1730), SITE(129696)); if (t197220.none()) goto L197218; invoke(t197220, NM(499), SITE(129697), nullptr, uint32_t(0)); }); L197218: t197219; });
(void)({ const Value t197221 = get(self, NM(339), SITE(129698)); ({ const Value t197222[] = {get(q2_89157, NM(473), SITE(129699))}; invoke(t197221, NM(499), SITE(129700), t197222, uint32_t(1)); }); });
(void)({ const Value t197223 = get(self, NM(339), SITE(129701)); ({ const Value t197224[] = {get(q2_89157, NM(265), SITE(129702))}; invoke(t197223, NM(499), SITE(129703), t197224, uint32_t(1)); }); });
}
}
(void)({ const Value t197225 = get(self, NM(484), SITE(129704)); invoke(t197225, NM(199), SITE(129705), nullptr, uint32_t(0)); });
return undefined;
}
// below 116850
Value w15029(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_90053 = c[0]; Value o_90054 = c[1]; 
Value e_90055 = (less(o_90054, Value(0.0), 0) ? get(p_90053, NM(1698), SITE(131313)) : get(p_90053, NM(1699), SITE(131314))); double q2_90056 = std::fabs(num(o_90054));
if (truthy(({ const Value t199057 = ({ const Value t199055 = ({ const Value t199053 = ({ const Value t199052 = get(self, NM(351), SITE(131315)); truthy(t199052) ? t199052 : Value(less(Value(q2_90056), e_90055, 2)); }); truthy(t199053) ? t199053 : get(p_90053, NM(1710), SITE(131316)); }); truthy(t199055) ? t199055 : Value(({ Value t199054 = get(p_90053, NM(78), SITE(131317)); equal(t199054, ({ 0.0; undefined; })); })); }); truthy(t199057) ? t199057 : ({ const Value t199056[] = {get(self, NM(4), SITE(131318)), get(p_90053, NM(78), SITE(131319))}; call(G.at9_3533, undefined, t199056, uint32_t(2)); }); }))) {
return Value(0.0);
}
return ({ const Value t199058[] = {Value(({ Value t199061 = ({ const Value t199059 = self; ({ const Value t199060[] = {p_90053, Value((less(o_90054, Value(0.0), 0) ? (-1.0) : 1.0)), Value(q2_90056), get(p_90053, NM(78), SITE(131320))}; invoke(t199059, NM(1203), SITE(131321), t199060, uint32_t(4)); }); }); (num(t199061) - num(get(p_90053, NM(221), SITE(131322)))); })), Value((-14.0)), Value(0.0)}; call(G.clamp4_256, undefined, t199058, uint32_t(3)); });
}
// function 118495
Value w15251(const Call& c) { (void)c;     Value __91452 = c[0]; Value i_91453 = c[1]; 
return Value(double(i32(num(i_91453)) & i32(1.0)));
}
// cut3 119758
Value f15280(Value o_91557, Value q2_91552) { Globals& G = *now_; 
double l_91558 = ({ const double t202262 = ({ double t202261 = ({ Value t202259 = element(o_91557, 0.0); (num(t202259) - num(element(q2_91552, 0.0))); }); Jhypot(t202261, ({ Value t202260 = element(o_91557, 1.0); (num(t202260) - num(element(q2_91552, 1.0))); })); }); truthy(t202262) ? t202262 : 1.0; }); double k_91559 = (Jmin(num(({ const Value t202263 = element(q2_91552, 2.0); truthy(t202263) ? t202263 : Value(0.0); })), (l_91558 / 2.0)) / l_91558);
return glue({({ const Value t202264[] = {({ Value t202266 = element(q2_91552, 0.0); add(t202266, Value((({ Value t202265 = element(o_91557, 0.0); (num(t202265) - num(element(q2_91552, 0.0))); }) * k_91559))); })}; call(G.N4_4022, undefined, t202264, uint32_t(1)); }), TX(1), ({ const Value t202267[] = {({ Value t202269 = element(q2_91552, 1.0); add(t202269, Value((({ Value t202268 = element(o_91557, 1.0); (num(t202268) - num(element(q2_91552, 1.0))); }) * k_91559))); })}; call(G.N4_4022, undefined, t202267, uint32_t(1)); })});
}
// nose 120014
Value w15304(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91662 = c[0]; 
Value d_91663 = ({ const Value t202445[] = {Value((-70.0)), Value(50.0), Value(70.0), Value(72.0), Value(2.5)}; call(G.bx2_4025, undefined, t202445, uint32_t(5)); });
(void)({ const Value t202446[] = {P15_91662, d_91663, Value(50.0), Value(72.0)}; call(G.hole2_4050, undefined, t202446, uint32_t(4)); });
(void)({ const Value t202447[] = {P15_91662, Value(52.0), Value(70.0), Value(5.0), Value(44.0), Value(44.0), TX(2603), Value(0.5)}; call(G.slats_4049, undefined, t202447, uint32_t(8)); });
(void)({ const Value t202448 = P15_91662; ({ const Value t202449[] = {d_91663, Value(1.0), TX(363), Value(0.8)}; invoke(t202448, NM(204), SITE(134539), t202449, uint32_t(4)); }); });
(void)f4911(P15_91662, TX(212), Value(58.0), 61.0, 8.4, TX(363), undefined);
(void)({ const Value t202450 = P15_91662; ({ const Value t202451[] = {TX(1937), ({ const Value t202452[] = {Value(60.0), Value(44.4), Value(71.0), Value(48.4), Value(1.0)}; call(G.bx2_4025, undefined, t202452, uint32_t(5)); })}; invoke(t202450, NM(287), SITE(134540), t202451, uint32_t(2)); }); });
(void)({ const Value t202453 = P15_91662; ({ const Value t202454[] = {({ const Value t202455[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx2_4025, undefined, t202455, uint32_t(4)); }), TX(2581)}; invoke(t202453, NM(127), SITE(134541), t202454, uint32_t(2)); }); });
return undefined;
}
// nose 120192
Value w15316(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91681 = c[0]; 
(void)({ Value t202597 = ({ const Value t202596[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_4024, undefined, t202596, uint32_t(4)); }); f4912(P15_91681, t202597, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t202598 = P15_91681; ({ const Value t202599[] = {({ const Value t202600[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov2_4026, undefined, t202600, uint32_t(3)); }), Value(0.5), TX(2603), Value(0.7)}; invoke(t202598, NM(570), SITE(134583), t202599, uint32_t(4)); }); });
(void)({ const Value t202601 = P15_91681; ({ const Value t202602[] = {TX(1937), ({ const Value t202603[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_4024, undefined, t202603, uint32_t(4)); })}; invoke(t202601, NM(287), SITE(134584), t202602, uint32_t(2)); }); });
Value d_91682 = ({ const Value t202604[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4027, undefined, t202604, uint32_t(7)); });
(void)({ const Value t202605[] = {P15_91681, d_91682, Value(56.0), Value(69.0)}; call(G.hole2_4050, undefined, t202605, uint32_t(4)); });
(void)({ const Value t202606[] = {P15_91681, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(2603), Value(0.8)}; call(G.slats_4049, undefined, t202606, uint32_t(8)); });
(void)({ const Value t202607 = P15_91681; ({ const Value t202608[] = {d_91682, Value(1.1), TX(2619), Value(0.8)}; invoke(t202607, NM(204), SITE(134585), t202608, uint32_t(4)); }); });
(void)({ const Value t202609[] = {P15_91681, ({ const Value t202610[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_4027, undefined, t202610, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_4050, undefined, t202609, uint32_t(4)); });
(void)({ const Value t202611 = P15_91681; ({ const Value t202612[] = {({ const Value t202613[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov2_4026, undefined, t202613, uint32_t(4)); }), TX(242)}; invoke(t202611, NM(127), SITE(134586), t202612, uint32_t(2)); }); });
(void)f4922(P15_91681, 70.0, 32.0, 3.5);
return undefined;
}
// lid 121115
Value w15382(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91854 = c[0]; 
(void)({ const Value t203616 = P15_91854; ({ const Value t203617[] = {({ const Value t203618[] = {listed({Value((-128.0)), Value(96.0)}), listed({Value(128.0), Value(96.0)}), listed({Value(128.0), Value(150.0)}), listed({Value(60.0), Value(176.0)}), listed({Value((-128.0)), Value(120.0)})}; call(G.pp_4024, undefined, t203618, uint32_t(5)); }), TX(2632), Value(0.85)}; invoke(t203616, NM(202), SITE(134880), t203617, uint32_t(3)); }); });
return undefined;
}
// lid 121646
Value w15425(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91939 = c[0]; 
(void)({ const Value t204249 = P15_91939; ({ const Value t204250[] = {({ const Value t204251[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx2_4025, undefined, t204251, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t204249, NM(202), SITE(135060), t204250, uint32_t(3)); }); });
return undefined;
}
// back 122136
Value w15465(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92023 = c[0]; 
(void)f4942(P15_92023, 1.0);
(void)({ const Value t204709[] = {P15_92023, Value(100.0), Value(125.0)}; call(G.deck3_4109, undefined, t204709, uint32_t(3)); });
for (Walk t204710(listed({Value(58.0)})); t204710.next();) { Value x_92024 = t204710.now();
{
Value r_92025 = ({ const Value t204711[] = {listed({Value((num(x_92024) - 34.0)), Value(118.0), Value(1.0)}), listed({add(x_92024, Value(34.0)), Value(118.0), Value(1.0)}), listed({add(x_92024, Value(30.0)), Value(196.0), Value(1.0)}), listed({Value((num(x_92024) - 30.0)), Value(196.0), Value(1.0)})}; call(G.pp_4024, undefined, t204711, uint32_t(4)); });
(void)({ const Value t204712 = P15_92023; ({ const Value t204713[] = {r_92025, Value(5.0), TX(2581), Value(1.0)}; invoke(t204712, NM(570), SITE(135187), t204713, uint32_t(4)); }); });
{ double y_92026 = 128.0;
for (; (y_92026 < 194.0); (void)(y_92026 = (y_92026 + 11.0))) {
(void)({ const Value t204715 = P15_92023; ({ const Value t204716[] = {glue({TX(260), Value((num(x_92024) - 31.0)), TX(1), Value(y_92026), TX(241), add(x_92024, Value(31.0)), TX(1), Value(y_92026)}), Value(3.4), TX(2581), Value(1.0)}; invoke(t204715, NM(570), SITE(135188), t204716, uint32_t(4)); }); });
} }
(void)({ const Value t204717 = P15_92023; ({ const Value t204718[] = {r_92025, Value(0.8), TX(2603), Value(0.5)}; invoke(t204717, NM(570), SITE(135189), t204718, uint32_t(4)); }); });
}
}
(void)({ const Value t204719 = P15_92023; ({ const Value t204720[] = {({ const Value t204721[] = {Value(110.0), Value(130.0), Value(124.0), Value(178.0)}; call(G.bx2_4025, undefined, t204721, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t204719, NM(127), SITE(135190), t204720, uint32_t(2)); }); });
{ double i_92027 = 0.0;
for (; (i_92027 < 4.0); (i_92027 = (i_92027 + 1.0))) {
(void)({ const Value t204723 = P15_92023; ({ const Value t204724[] = {({ const Value t204725[] = {listed({Value(110.0), Value((130.0 + (i_92027 * 13.0)))}), listed({Value(124.0), Value((137.0 + (i_92027 * 13.0)))}), listed({Value(124.0), Value((143.0 + (i_92027 * 13.0)))}), listed({Value(110.0), Value((136.0 + (i_92027 * 13.0)))})}; call(G.pp_4024, undefined, t204725, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t204723, NM(127), SITE(135191), t204724, uint32_t(2)); }); });
} }
(void)f4933(P15_92023, 104.0, made(SHAPE(2128), {Value(0.0)}));
return undefined;
}
// function 122899
Value w15519(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_92162 = c.fn->held_()[0]; const Value O2_92163 = c.fn->held_()[1];   
{ double j_92164 = 0.0;
for (; (j_92164 < 9.0); (j_92164 = (j_92164 + 1.0))) {
{ double i_92165 = (-10.0);
for (; (i_92165 < 11.0); (i_92165 = (i_92165 + 1.0))) {
{
double x_92166 = ({ double t205379 = (i_92165 * 12.0); (t205379 + (double(i32(j_92164) & i32(1.0)) * 6.0)); }); double y_92167 = (294.0 + (j_92164 * 8.4)); double q2_92168 = Jmod((({ double t205380 = (i_92165 * 7.0); (t205380 + (j_92164 * 13.0)); }) + 90.0), 5.0);
(void)({ const Value t205381 = P15_92162; ({ const Value t205382[] = {({ const Value t205383[] = {Value(x_92166), Value(y_92167), Value(6.6)}; call(G.ov2_4026, undefined, t205383, uint32_t(3)); }), element(listed({listed({Value(226.0), Value(128.0), Value(34.0)}), listed({Value(214.0), Value(112.0), Value(26.0)}), listed({Value(234.0), Value(142.0), Value(44.0)}), listed({Value(206.0), Value(104.0), Value(24.0)}), listed({Value(222.0), Value(134.0), Value(50.0)})}), q2_92168)}; invoke(t205381, NM(202), SITE(135399), t205382, uint32_t(2)); }); });
(void)({ const Value t205384 = P15_92162; ({ const Value t205385[] = {({ const Value t205386[] = {Value((x_92166 + 1.4)), Value((y_92167 + 2.2)), Value(2.4), Value(1.7)}; call(G.ov2_4026, undefined, t205386, uint32_t(4)); }), TX(263), Value(0.16)}; invoke(t205384, NM(202), SITE(135400), t205385, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t205387 = P15_92162; ({ const Value t205388[] = {O2_92163, Value(292.0), Value(362.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t205387, NM(266), SITE(135401), t205388, uint32_t(4)); }); });
return undefined;
}
// nose 124625
Value w15648(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92510 = c[0]; 
(void)({ const Value t207492 = P15_92510; ({ const Value t207493[] = {({ const Value t207494[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov2_4026, undefined, t207494, uint32_t(4)); }), Value(0.8), TX(2576), Value(0.5)}; invoke(t207492, NM(204), SITE(136132), t207493, uint32_t(4)); }); });
(void)({ const Value t207495[] = {P15_92510, Value(92.0), Value(108.0)}; call(G.deck3_4109, undefined, t207495, uint32_t(3)); });
(void)({ const Value t207496 = P15_92510; ({ const Value t207497[] = {({ const Value t207498[] = {Value(28.0), Value(60.0), Value(42.0), Value(100.0)}; call(G.bx2_4025, undefined, t207498, uint32_t(4)); }), TX(2581)}; invoke(t207496, NM(127), SITE(136133), t207497, uint32_t(2)); }); });
return undefined;
}
// hull4 124765
Value w15667(const Call& c) { Globals& G = *now_; (void)c;     Value sec7_92541 = c[0]; Value low9_92542 = c[1]; 
return ({ const Value t207604[] = {({ Value t207609 = add(low9_92542, TX(231)); add(t207609, ({ const Value t207607 = ({ const Value t207605 = sec7_92541; ({ const Value t207606[] = {Value(function(w15668, "", 1, {}, 2))}; invoke(t207605, NM(16), SITE(136169), t207606, uint32_t(1)); }); }); ({ const Value t207608[] = {TX(231)}; invoke(t207607, NM(17), SITE(136170), t207608, uint32_t(1)); }); })); })}; call(G.m_4157, undefined, t207604, uint32_t(1)); });
}
// D10 126919
double f15741(Value p_93097, Value q2_93098) { 
return ({ const double t212054 = ({ double t212053 = ({ Value t212051 = element(p_93097, 0.0); (num(t212051) - num(element(q2_93098, 0.0))); }); Jhypot(t212053, ({ Value t212052 = element(p_93097, 1.0); (num(t212052) - num(element(q2_93098, 1.0))); })); }); truthy(t212054) ? t212054 : 0.000001; });
}
// function 126932
Value w15744(const Call& c) { (void)c;     const Value t212062 = listOf(c[0]); Value x_93113 = element(t212062, 0.0); Value y_93114 = element(t212062, 1.0); Value c2_93115 = element(t212062, 2.0); 
return listed({Value((-num(x_93113))), y_93114, c2_93115});
}
// function 130844
Value w15919(const Call& c) { (void)c;     Value n3_94052 = c[0]; 
return Value(num(({ const Value t219378 = n3_94052; ({ const Value t219379[] = {Value(2.0)}; invoke(t219378, NM(195), SITE(140321), t219379, uint32_t(1)); }); })));
}
// vent5 130899
Value w15934(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94110 = c[0]; Value x_94111 = c[1]; Value y_94112 = c[2]; Value w_94113 = c[3]; Value h4_94114 = c[4]; Value t219471 = c[5]; if (t219471.undef()) t219471 = Value(4.0); Value n3_94115 = t219471; Value t219472 = c[6]; if (t219472.undef()) t219472 = Value(0.0); Value up6_94116 = t219472; 
(void)({ const Value t219473 = P15_94110; ({ const Value t219474[] = {({ const Value t219475[] = {x_94111, y_94112, w_94113, h4_94114, Value(0.8)}; call(G.rr_4266, undefined, t219475, uint32_t(5)); }), TX(242)}; invoke(t219473, NM(202), SITE(140365), t219474, uint32_t(2)); }); });
{ double i_94117 = 1.0;
for (; less(Value(i_94117), n3_94115, 2); (i_94117 = (i_94117 + 1.0))) {
(void)({ const Value t219477 = P15_94110; ({ const Value t219478[] = {glue({TX(260), add(x_94111, Value(0.9)), TX(1), add(y_94112, Value(({ double t219479 = (num(h4_94114) * i_94117); (t219479 / num(add(n3_94115, Value(1.0)))); }))), TX(241), Value((num(add(x_94111, w_94113)) - 0.9)), TX(1), add(y_94112, Value(({ double t219480 = (num(h4_94114) * i_94117); (t219480 / num(add(n3_94115, Value(1.0)))); })))}), Value(((num(h4_94114) / num(add(n3_94115, Value(1.0)))) * 0.34)), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t219477, NM(204), SITE(140366), t219478, uint32_t(4)); }); });
} }
if (truthy(up6_94116)) {
(void)({ const Value t219481 = P15_94110; ({ const Value t219482[] = {glue({TX(260), add(x_94111, Value((num(w_94113) / 2.0))), TX(1), add(y_94112, Value(0.5)), TX(241), add(x_94111, Value((num(w_94113) / 2.0))), TX(1), Value((num(add(y_94112, h4_94114)) - 0.5))}), Value(0.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t219481, NM(204), SITE(140367), t219482, uint32_t(4)); }); });
}
(void)({ const Value t219483 = P15_94110; ({ const Value t219484[] = {({ const Value t219485[] = {x_94111, y_94112, w_94113, h4_94114, Value(0.8)}; call(G.rr_4266, undefined, t219485, uint32_t(5)); }), Value(0.45), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.7)}; invoke(t219483, NM(204), SITE(140368), t219484, uint32_t(4)); }); });
return undefined;
}
// draw 131841
Value w15972(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94311 = c[0]; 
Value c2_94312 = listed({Value(44.0), Value(47.0), Value(50.0)});
(void)f15973(TX(12010), P15_94311, c2_94312);
(void)f15973(TX(12011), P15_94311, c2_94312);
(void)({ const Value t221152 = P15_94311; ({ const Value t221153[] = {TX(12012), Value(1.8), c2_94312, Value(1.0)}; invoke(t221152, NM(570), SITE(141003), t221153, uint32_t(4)); }); });
(void)({ const Value t221154[] = {P15_94311, Value(18.2), Value(3.0), listed({Value(28.0), Value(30.0), Value(32.0)}), listed({Value(108.0), Value(112.0), Value(115.0)})}; call(G.rim3_4277, undefined, t221154, uint32_t(5)); });
(void)({ const Value t221155 = P15_94311; ({ const Value t221156[] = {({ const Value t221157[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_4267, undefined, t221157, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t221155, NM(202), SITE(141004), t221156, uint32_t(2)); }); });
(void)({ const Value t221158 = P15_94311; ({ const Value t221159[] = {({ const Value t221160[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_4267, undefined, t221160, uint32_t(3)); }), Value((-6.6)), Value(6.6), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)}), Value(0.35)})})}; invoke(t221158, NM(266), SITE(141005), t221159, uint32_t(4)); }); });
(void)({ const Value t221161 = P15_94311; ({ const Value t221162[] = {({ const Value t221163[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_4267, undefined, t221163, uint32_t(3)); }), Value(0.35), TX(242), Value(0.8)}; invoke(t221161, NM(204), SITE(141006), t221162, uint32_t(4)); }); });
{ double i_94315 = 0.0;
for (; (i_94315 < 6.0); (i_94315 = (i_94315 + 1.0))) {
{
double q2_94316 = (((30.0 + (i_94315 * 60.0)) * M_PI) / 180.0);
(void)({ const Value t221165 = P15_94311; ({ const Value t221166[] = {({ const Value t221167[] = {Value((std::cos(q2_94316) * 5.0)), Value((std::sin(q2_94316) * 5.0)), Value(0.65)}; call(G.el_4267, undefined, t221167, uint32_t(3)); }), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t221165, NM(202), SITE(141007), t221166, uint32_t(2)); }); });
}
} }
(void)({ const Value t221168 = P15_94311; ({ const Value t221169[] = {({ const Value t221170[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_4267, undefined, t221170, uint32_t(3)); }), TX(242)}; invoke(t221168, NM(202), SITE(141008), t221169, uint32_t(2)); }); });
(void)({ const Value t221171 = P15_94311; ({ const Value t221172[] = {({ const Value t221173[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_4267, undefined, t221173, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t221171, NM(204), SITE(141009), t221172, uint32_t(4)); }); });
return undefined;
}
// dash 133738
Value w16044(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94829 = c[0]; 
(void)({ const Value t224344 = P15_94829; ({ const Value t224345[] = {TX(12661), listed({Value(58.0), Value(61.0), Value(63.0)})}; invoke(t224344, NM(202), SITE(142269), t224345, uint32_t(2)); }); });
(void)({ const Value t224346 = P15_94829; ({ const Value t224347[] = {TX(12662), Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(242), Value(0.06)}), listed({Value(0.6), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(145.0), Value(148.0)}), Value(0.75)})})}; invoke(t224346, NM(266), SITE(142270), t224347, uint32_t(4)); }); });
(void)({ const Value t224348 = P15_94829; ({ const Value t224349[] = {TX(12663), Value(0.3), TX(263), Value(0.16)}; invoke(t224348, NM(204), SITE(142271), t224349, uint32_t(4)); }); });
Value H6_94830 = TX(12664);
(void)({ const Value t224350 = P15_94829; ({ const Value t224351[] = {H6_94830, listed({Value(21.0), Value(23.0), Value(24.0)})}; invoke(t224350, NM(202), SITE(142272), t224351, uint32_t(2)); }); });
(void)({ const Value t224352 = P15_94829; ({ const Value t224353[] = {TX(12665), Value(0.5), TX(242), Value(0.9)}; invoke(t224352, NM(204), SITE(142273), t224353, uint32_t(4)); }); });
(void)({ const Value t224354 = P15_94829; ({ const Value t224355[] = {TX(12666), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t224354, NM(202), SITE(142274), t224355, uint32_t(2)); }); });
(void)({ const Value t224356 = P15_94829; ({ const Value t224357[] = {({ const Value t224358[] = {Value((-4.0)), Value((-36.0)), Value(12.0), Value(2.0), Value(0.3)}; call(G.box7_4235, undefined, t224358, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(48.0)})}; invoke(t224356, NM(202), SITE(142275), t224357, uint32_t(2)); }); });
for (Walk t224359(listed({listed({Value((-30.4)), Value(6.4)}), listed({Value((-39.0)), Value(5.6)})})); t224359.next();) { const Value t224360 = listOf(t224359.now()); Value y_94832 = element(t224360, 0.0); Value h4_94833 = element(t224360, 1.0);
{
(void)({ const Value t224361 = P15_94829; ({ const Value t224362[] = {({ const Value t224363[] = {Value((-39.6)), y_94832, Value(11.4), h4_94833, Value(0.4)}; call(G.box7_4235, undefined, t224363, uint32_t(5)); }), TX(242)}; invoke(t224361, NM(202), SITE(142276), t224362, uint32_t(2)); }); });
(void)({ const Value t224364 = P15_94829; ({ const Value t224365[] = {({ const Value t224366[] = {Value((-39.6)), y_94832, Value(11.4), h4_94833, Value(0.4)}; call(G.box7_4235, undefined, t224366, uint32_t(5)); }), Value(0.3), TX(2603), Value(0.5)}; invoke(t224364, NM(204), SITE(142277), t224365, uint32_t(4)); }); });
{ double k_94834 = 0.0;
for (; (k_94834 < 4.0); (k_94834 = (k_94834 + 1.0))) {
(void)({ const Value t224368 = P15_94829; ({ const Value t224369[] = {glue({TX(12355), Value(({ double t224371 = ((num(y_94832) - (num(h4_94833) / 2.0)) + 1.0); (t224371 + (({ double t224370 = k_94834; (t224370 * (num(h4_94833) - 1.0)); }) / 3.4)); })), TX(12667)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t224368, NM(204), SITE(142278), t224369, uint32_t(4)); }); });
} }
{ double k_94835 = 0.0;
for (; (k_94835 < 4.0); (k_94835 = (k_94835 + 1.0))) {
(void)({ const Value t224373 = P15_94829; ({ const Value t224374[] = {glue({TX(260), Value(((-43.4) + (k_94835 * 2.6))), TX(1), Value(((num(y_94832) - (num(h4_94833) / 2.0)) + 0.4)), TX(2578), Value((num(h4_94833) - 0.8))}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t224373, NM(204), SITE(142279), t224374, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t224375 = P15_94829; ({ const Value t224376[] = {({ const Value t224377[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box7_4235, undefined, t224377, uint32_t(5)); }), TX(242)}; invoke(t224375, NM(202), SITE(142280), t224376, uint32_t(2)); }); });
(void)({ const Value t224378 = P15_94829; ({ const Value t224379[] = {({ const Value t224380[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box7_4235, undefined, t224380, uint32_t(5)); }), Value(0.3), TX(2603), Value(0.5)}; invoke(t224378, NM(204), SITE(142281), t224379, uint32_t(4)); }); });
(void)({ const Value t224381 = P15_94829; ({ const Value t224382[] = {({ const Value t224383[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_4234, undefined, t224383, uint32_t(3)); }), TX(242)}; invoke(t224381, NM(202), SITE(142282), t224382, uint32_t(2)); }); });
(void)({ const Value t224384 = P15_94829; ({ const Value t224385[] = {({ const Value t224386[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_4234, undefined, t224386, uint32_t(3)); }), Value(0.3), TX(2603), Value(0.8)}; invoke(t224384, NM(204), SITE(142283), t224385, uint32_t(4)); }); });
(void)({ const Value t224387 = P15_94829; ({ const Value t224388[] = {TX(12668), Value(0.5), TX(2619), Value(0.8)}; invoke(t224387, NM(204), SITE(142284), t224388, uint32_t(4)); }); });
(void)({ const Value t224389 = P15_94829; ({ const Value t224390[] = {({ const Value t224391[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_4235, undefined, t224391, uint32_t(5)); }), listed({Value(128.0), Value(30.0), Value(26.0)})}; invoke(t224389, NM(202), SITE(142285), t224390, uint32_t(2)); }); });
(void)({ const Value t224392 = P15_94829; ({ const Value t224393[] = {({ const Value t224394[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_4235, undefined, t224394, uint32_t(5)); }), Value(0.3), TX(242), Value(0.8)}; invoke(t224392, NM(204), SITE(142286), t224393, uint32_t(4)); }); });
(void)({ const Value t224395 = P15_94829; ({ const Value t224396[] = {TX(12669), listed({Value(230.0), Value(190.0), Value(184.0)}), Value(0.9)}; invoke(t224395, NM(202), SITE(142287), t224396, uint32_t(3)); }); });
for (Walk t224397(listed({Value(25.4)})); t224397.next();) { Value x_94836 = t224397.now();
{
(void)({ const Value t224398 = P15_94829; ({ const Value t224399[] = {({ const Value t224400[] = {x_94836, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_4235, undefined, t224400, uint32_t(5)); }), TX(242)}; invoke(t224398, NM(202), SITE(142288), t224399, uint32_t(2)); }); });
(void)({ const Value t224401 = P15_94829; ({ const Value t224402[] = {({ const Value t224403[] = {x_94836, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_4235, undefined, t224403, uint32_t(5)); }), Value(0.3), TX(2603), Value(0.5)}; invoke(t224401, NM(204), SITE(142289), t224402, uint32_t(4)); }); });
}
}
(void)({ const Value t224404 = P15_94829; ({ const Value t224405[] = {({ const Value t224406[] = {Value(41.4), Value((-26.0)), Value(24.6), Value(7.0), Value(0.4)}; call(G.box7_4235, undefined, t224406, uint32_t(5)); }), TX(242)}; invoke(t224404, NM(202), SITE(142290), t224405, uint32_t(2)); }); });
for (Walk t224407(listed({Value(35.2), Value(47.6)})); t224407.next();) { Value x_94837 = t224407.now();
{
{ double k_94838 = 0.0;
for (; (k_94838 < 5.0); (k_94838 = (k_94838 + 1.0))) {
(void)({ const Value t224409 = P15_94829; ({ const Value t224410[] = {glue({TX(260), Value((num(x_94837) - 5.6)), TX(1), Value(((-28.6) + (k_94838 * 1.3))), TX(12670)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t224409, NM(204), SITE(142291), t224410, uint32_t(4)); }); });
} }
{ double k_94839 = 0.0;
for (; (k_94839 < 4.0); (k_94839 = (k_94839 + 1.0))) {
(void)({ const Value t224412 = P15_94829; ({ const Value t224413[] = {glue({TX(260), Value(({ double t224414 = (num(x_94837) - 4.2); (t224414 + (k_94839 * 2.8)); })), TX(12671)}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t224412, NM(204), SITE(142292), t224413, uint32_t(4)); }); });
} }
}
}
for (Walk t224415(listed({Value(32.0), Value(40.6), Value(49.4)})); t224415.next();) { Value x_94840 = t224415.now();
{
(void)({ const Value t224416 = P15_94829; ({ const Value t224417[] = {({ const Value t224418[] = {x_94840, Value((-34.4)), Value(2.7)}; call(G.ell_4234, undefined, t224418, uint32_t(3)); }), TX(242)}; invoke(t224416, NM(202), SITE(142293), t224417, uint32_t(2)); }); });
(void)({ const Value t224419 = P15_94829; ({ const Value t224420[] = {({ const Value t224421[] = {x_94840, Value((-34.4)), Value(2.7)}; call(G.ell_4234, undefined, t224421, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.9)}; invoke(t224419, NM(204), SITE(142294), t224420, uint32_t(4)); }); });
(void)({ const Value t224422 = P15_94829; ({ const Value t224423[] = {glue({TX(260), x_94840, TX(12672)}), Value(0.5), TX(2619), Value(0.9)}; invoke(t224422, NM(204), SITE(142295), t224423, uint32_t(4)); }); });
}
}
(void)({ const Value t224424 = P15_94829; ({ const Value t224425[] = {({ const Value t224426[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box7_4235, undefined, t224426, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t224424, NM(202), SITE(142296), t224425, uint32_t(2)); }); });
(void)({ const Value t224427 = P15_94829; ({ const Value t224428[] = {({ const Value t224429[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box7_4235, undefined, t224429, uint32_t(5)); }), Value(0.3), TX(2603), Value(0.7)}; invoke(t224427, NM(204), SITE(142297), t224428, uint32_t(4)); }); });
(void)({ const Value t224430 = P15_94829; ({ const Value t224431[] = {({ const Value t224432[] = {Value(41.0), Value((-40.4)), Value(11.0), Value(2.0), Value(0.2)}; call(G.box7_4235, undefined, t224432, uint32_t(5)); }), listed({Value(40.0), Value(62.0), Value(44.0)})}; invoke(t224430, NM(202), SITE(142298), t224431, uint32_t(2)); }); });
for (Walk t224433(listed({Value(31.4), Value(50.6)})); t224433.next();) { Value x_94841 = t224433.now();
{
(void)({ const Value t224434 = P15_94829; ({ const Value t224435[] = {({ const Value t224436[] = {x_94841, Value((-41.4)), Value(1.7)}; call(G.ell_4234, undefined, t224436, uint32_t(3)); }), TX(2603)}; invoke(t224434, NM(202), SITE(142299), t224435, uint32_t(2)); }); });
}
}
{ double k_94842 = 0.0;
for (; (k_94842 < 5.0); (k_94842 = (k_94842 + 1.0))) {
(void)({ const Value t224438 = P15_94829; ({ const Value t224439[] = {({ const Value t224440[] = {Value((36.4 + (k_94842 * 2.3))), Value((-43.3)), Value(1.8), Value(1.0), Value(0.2)}; call(G.box7_4235, undefined, t224440, uint32_t(5)); }), TX(2603)}; invoke(t224438, NM(202), SITE(142300), t224439, uint32_t(2)); }); });
} }
(void)({ const Value t224441 = P15_94829; ({ const Value t224442[] = {({ const Value t224443[] = {Value(41.0), Value((-48.6)), Value(25.0), Value(5.6), Value(0.4)}; call(G.box7_4235, undefined, t224443, uint32_t(5)); }), TX(242)}; invoke(t224441, NM(202), SITE(142301), t224442, uint32_t(2)); }); });
Value G17_94831 = TX(12673);
(void)({ const Value t224444 = P15_94829; ({ const Value t224445[] = {G17_94831, Value((-43.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(51.0), Value(53.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t224444, NM(266), SITE(142302), t224445, uint32_t(4)); }); });
(void)({ const Value t224446 = P15_94829; ({ const Value t224447[] = {G17_94831, Value(0.45), TX(242), Value(0.7)}; invoke(t224446, NM(204), SITE(142303), t224447, uint32_t(4)); }); });
(void)({ const Value t224448 = P15_94829; ({ const Value t224449[] = {({ const Value t224450[] = {Value(82.0), Value((-33.6)), Value(6.0), Value(1.4), Value(0.4)}; call(G.box7_4235, undefined, t224450, uint32_t(5)); }), TX(242)}; invoke(t224448, NM(202), SITE(142304), t224449, uint32_t(2)); }); });
(void)({ const Value t224451 = P15_94829; ({ const Value t224452[] = {({ const Value t224453[] = {Value(109.0), Value((-26.6)), Value(9.0), Value(5.6), Value(0.8)}; call(G.box7_4235, undefined, t224453, uint32_t(5)); }), TX(242)}; invoke(t224451, NM(202), SITE(142305), t224452, uint32_t(2)); }); });
{ double k_94843 = 0.0;
for (; (k_94843 < 4.0); (k_94843 = (k_94843 + 1.0))) {
(void)({ const Value t224455 = P15_94829; ({ const Value t224456[] = {glue({TX(12674), Value(((-28.6) + (k_94843 * 1.3))), TX(10495)}), Value(0.4), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t224455, NM(204), SITE(142306), t224456, uint32_t(4)); }); });
} }
(void)({ const Value t224457[] = {P15_94829, Value(50.0), Value(19.0), Value(25.0), Value(7.0)}; call(G.mirror7_4240, undefined, t224457, uint32_t(5)); });
return undefined;
}
// swell 136164
Value w16132(const Call& c) { (void)c;     Value P15_95416 = c[0]; Value x02_95417 = c[1]; Value x12_95418 = c[2]; Value y02_95419 = c[3]; Value y12_95420 = c[4]; Value h4_95421 = c[5]; Value t228889 = c[6]; if (t228889.undef()) t228889 = Value(8.0); Value s2_95422 = t228889; Value t228890 = c[7]; if (t228890.undef()) t228890 = Value(object()); Value o_95423 = t228890; 
(void)({ Value t228892; t228892 = ({ const Value t228893 = get(get(P15_95416, NM(143), SITE(143882)), NM(409), SITE(143883)); if (t228893.none()) goto L228891; ({ const Value t228894[] = {({ Obj* t228895 = object(7); t228895->put(NM(255), x02_95417); t228895->put(NM(256), x12_95418); t228895->put(NM(257), y02_95419); t228895->put(NM(258), y12_95420); t228895->put(NM(203), h4_95421); t228895->put(NM(78), s2_95422); copyInto(t228895, o_95423); Value{t228895}; })}; invoke(t228893, NM(2), SITE(143884), t228894, uint32_t(1)); }); }); L228891: t228892; });
return undefined;
}
// wing2 136167
Value w16133(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95424 = c[0]; Value x02_95425 = c[1]; Value x12_95426 = c[2]; Value y02_95427 = c[3]; Value y12_95428 = c[4]; Value h4_95429 = c[5]; Value s2_95430 = c[6]; Value t228896 = c[7]; if (t228896.undef()) t228896 = Value(object()); Value o_95431 = t228896; 
return ({ const Value t228897[] = {P15_95424, x02_95425, x12_95426, y02_95427, y12_95428, h4_95429, s2_95430, ({ Obj* t228898 = object(2); t228898->put(NM(54), Value(1.0)); copyInto(t228898, o_95431); Value{t228898}; })}; call(G.swell_4352, undefined, t228897, uint32_t(8)); });
}
// draw 136678
Value w16209(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95842 = c[0]; Value L3_95843 = c[1]; Value X_95844 = c[2]; 
const Value t229818 = listOf(({ const Value t229817[] = {P15_95842, L3_95843, X_95844, made(SHAPE(2154), {Value(0.84), Value(0.74), Value(9.0), Value(12.0), Value(5.0)})}; call(G.gap2_4355, undefined, t229817, uint32_t(4)); })); Value x_95845 = element(t229818, 0.0); Value y_95846 = element(t229818, 1.0);
(void)({ const Value t229819[] = {P15_95842, ({ const Value t229820[] = {Value((num(x_95845) * 0.7)), Value(0.0), Value((num(x_95845) * 0.48)), Value((num(y_95846) - 4.0)), Value(3.0)}; call(G.between4_4366, undefined, t229820, uint32_t(5)); }), Value(0.0), y_95846, Value(0.07)}; call(G.raise_4358, undefined, t229819, uint32_t(5)); });
(void)({ const Value t229821[] = {P15_95842, ({ const Value t229822[] = {Value((num(x_95845) * 0.7)), Value(0.0), Value((num(x_95845) * 0.48)), Value((num(y_95846) - 4.0)), Value(3.0)}; call(G.two7_4364, undefined, t229822, uint32_t(5)); }), Value(0.28)}; call(G.fold_4357, undefined, t229821, uint32_t(3)); });
return undefined;
}
// dot2 136766
Value w16218(const Call& c) { (void)c;     Value a2_95868 = c[0]; Value b_95869 = c[1]; 
return Value(({ double t229853 = ({ double t229851 = ({ Value t229849 = element(a2_95868, 0.0); (num(t229849) * num(element(b_95869, 0.0))); }); (t229851 + ({ Value t229850 = element(a2_95868, 1.0); (num(t229850) * num(element(b_95869, 1.0))); })); }); (t229853 + ({ Value t229852 = element(a2_95868, 2.0); (num(t229852) * num(element(b_95869, 2.0))); })); }));
}
// light 137959
Value w16389(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_96542 = c[0]; Value K_96543 = c[1]; Value st4_96544 = c[2]; Value s2_96545 = c[3]; 
Value t_96546 = ({ const Value t231348 = ({ const Value t231346 = self; ({ const Value t231347[] = {s2_96545}; invoke(t231346, NM(482), SITE(145371), t231347, uint32_t(1)); }); }); set(self, NM(153), t231348, SITE(145372)); t231348; }); Value day17_96547 = ({ const Value t231349[] = {Value(Jmod((Jmod(num(get(st4_96544, NM(153), SITE(145373))), 24.0) + 24.0), 24.0))}; call(G.lampDay_3020, undefined, t231349, uint32_t(1)); });
if (!truthy(t_96546)) {
return undefined;
}
(void)({ const Value t231352 = ({ const Value t231350 = self; ({ const Value t231351[] = {t_96546, st4_96544}; invoke(t231350, NM(1019), SITE(145374), t231351, uint32_t(2)); }); }); set(sh3_96542, NM(3366), t231352, SITE(145375)); t231352; });
(void)({ const Value t231353 = day17_96547; set(sh3_96542, NM(3367), t231353, SITE(145376)); t231353; });
Value inn_96548 = ({ const Value t231354[] = {get(self, NM(4), SITE(145377)), s2_96545}; call(G.underAt_2944, undefined, t231354, uint32_t(2)); });
if (!truthy(inn_96548)) {
return undefined;
}
Value H6_96549 = get(t_96546, NM(77), SITE(145378));
Value a2_96550 = element(H6_96549, 0.0); Value b_96551 = element(H6_96549, 0.0); Value k_96552 = Value(0.0);
{ double i_96555 = 0.0;
for (; ({ double t231356 = i_96555; less(Value(t231356), lengthOf(H6_96549, SITE(145379)), 0); }); (i_96555 = (i_96555 + 1.0))) {
{
if (less(s2_96545, get(element(H6_96549, i_96555), NM(126), SITE(145380)), 3)) {
{
(void)(a2_96550 = (b_96551 = element(H6_96549, i_96555)));
(void)(k_96552 = Value(0.0));
if (truthy(({ const bool t231357 = less(s2_96545, get(element(H6_96549, i_96555), NM(127), SITE(145381)), 1); !t231357 ? Value(t231357) : element(H6_96549, (i_96555 + 1.0)); }))) {
{
(void)(b_96551 = element(H6_96549, (i_96555 + 1.0)));
(void)(k_96552 = ({ const Value t231358[] = {s2_96545, get(element(H6_96549, i_96555), NM(127), SITE(145382)), Value((num(get(element(H6_96549, (i_96555 + 1.0)), NM(126), SITE(145383))) - 60.0))}; call(G.ease_259, undefined, t231358, uint32_t(3)); }));
}
}
}
}
}
} }
Value f3_96553 = ({ const Value t231362 = ({ const Value t231359[] = {({ const Value t231360[] = {get(a2_96550, NM(57), SITE(145384)), day17_96547}; call(G.fogAt_3774, undefined, t231360, uint32_t(2)); }), ({ const Value t231361[] = {get(b_96551, NM(57), SITE(145385)), day17_96547}; call(G.fogAt_3774, undefined, t231361, uint32_t(2)); }), k_96552}; call(G.mixc13_4425, undefined, t231359, uint32_t(3)); }); ({ const Value t231363[] = {Value(function(w16390, "", 1, {}, 2))}; invoke(t231362, NM(16), SITE(145386), t231363, uint32_t(1)); }); }); double thick_96554 = ({ Value t231366 = ({ const Value t231364[] = {s2_96545, get(t_96546, NM(78), SITE(145387)), add(get(t_96546, NM(78), SITE(145388)), Value(30.0))}; call(G.ease_259, undefined, t231364, uint32_t(3)); }); (num(t231366) * num(({ const Value t231365[] = {Value((num(get(t_96546, NM(76), SITE(145389))) - num(s2_96545))), Value(0.0), Value(120.0)}; call(G.ease_259, undefined, t231365, uint32_t(3)); }))); });
(void)({ const Value t231368 = ({ Arr* t231367 = array(2); spread(t231367, f3_96553); t231367->push(Value((5600.0 / Jmax(0.02, thick_96554)))); Value{t231367}; }); set(sh3_96542, NM(393), t231368, SITE(145390)); t231368; });
(void)({ const Value t231370 = ({ Arr* t231369 = array(2); spread(t231369, f3_96553); t231369->push(Value(0.0)); Value{t231369}; }); set(sh3_96542, NM(3368), t231370, SITE(145391)); t231370; });
(void)({ const Value t231371 = f3_96553; set(sh3_96542, NM(347), t231371, SITE(145392)); t231371; });
(void)({ const Value t231372 = listed({element(get(sh3_96542, NM(240), SITE(145393)), 0.0), element(get(sh3_96542, NM(240), SITE(145394)), 1.0), Value(0.0), Value(0.0)}); set(sh3_96542, NM(240), t231372, SITE(145395)); t231372; });
return undefined;
}
// function 138185
Value w16412(const Call& c) { (void)c;     Value a2_96742 = c[0]; Value b_96743 = c[1]; 
return Value(({ Value t231786 = get(b_96743, NM(78), SITE(145668)); (num(t231786) - num(get(a2_96742, NM(78), SITE(145669)))); }));
}
// constructor 138823
Value w16438(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_96959 = c[0]; 
(void)({ const Value t232355 = gl_96959; set(self, NM(339), t232355, SITE(146183)); t232355; });
(void)({ const bool t232356 = false; set(self, NM(132), Value(t232356), SITE(146184)); t232356; });
(void)({ const Value t232357 = made(SHAPE(2209), {Value(6.0), Value(7.0), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}), listed({Value(0.0), Value(0.0), Value(0.0)})}); set(self, NM(3388), t232357, SITE(146185)); t232357; });
return self;
}
// gl2 140172
Value w16531(const Call& c) { (void)c;     Value A3_97512 = c[0]; 
return ((less(({ Value t233844; t233844 = ({ const Value t233845 = get(get(A3_97512, NM(339), SITE(147485)), NM(3370), SITE(147486)); if (t233845.none()) goto L233843; get(t233845, NM(3367), SITE(147487)); }); L233843: t233844; }), Value(0.02), 1) && ({ Value t233846 = get(get(get(A3_97512, NM(339), SITE(147488)), NM(3370), SITE(147489)), NM(3366), SITE(147490)); !equal(t233846, get(get(get(A3_97512, NM(339), SITE(147491)), NM(3370), SITE(147492)), NM(225), SITE(147493))); })) ? get(get(get(A3_97512, NM(339), SITE(147482)), NM(3370), SITE(147483)), NM(3366), SITE(147484)) : null);
}
// function 140247
Value w16550(const Call& c) { (void)c;   const Value z_97558 = c.fn->held_()[0]; const Value m3_97559 = c.fn->held_()[1]; const Value L3_97554 = c.fn->held_()[2]; const double k__97555 = num(c.fn->held_()[3]); const Value S37_97556 = c.fn->held_()[4];  Value e_97565 = c[0]; Value i_97566 = c[1]; 
Value q2_97567 = f16548(e_97565, L3_97554, k__97555, S37_97556);
{ double k_97568 = 0.0;
for (; (k_97568 < 3.0); (k_97568 = (k_97568 + 1.0))) {
(void)({ double t233985 = ({ double t233983 = (num(i_97566) * 4.0); (t233983 + k_97568); }); ({ const double t233984 = (({ Value t233982 = element(q2_97567, k_97568); (num(t233982) - num(element(z_97558, k_97568))); }) / 255.0); put(m3_97559, Value(t233985), Value(t233984)); t233984; }); });
} }
return undefined;
}
// function 140514
Value w16569(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st4_97648 = c.fn->held_()[0]; const Value s2_97652 = c.fn->held_()[1]; const Value time_97657 = c.fn->held_()[2];   
return ({ const Value t234895 = get(self, NM(351), SITE(148446)); ({ const Value t234896[] = {st4_97648, s2_97652, time_97657}; invoke(t234895, NM(2125), SITE(148447), t234896, uint32_t(3)); }); });
}
// R4 141221
Value w16641(const Call& c) { (void)c;     Value n3_98200 = c[0]; 
return Value((Jround((num(n3_98200) * 100.0)) / 100.0));
}
// heads 144128
Value w16897(const Call& c) { Globals& G = *now_; (void)c;     Value o_99259 = c[0]; 
return ({ const Value t239334[] = {o_99259, Value(G.STAND2_4666), Value((-2.0)), Value((-4.0)), TX(47), TX(47)}; call(G.pose2_4682, undefined, t239334, uint32_t(6)); });
}
// gap 144149
Value w16900(const Call& c) { Globals& G = *now_; (void)c;     Value o_99267 = c[0]; Value u_99268 = c[1]; 
double s2_99269 = (0.5 + ({ double t239353 = (0.5 * std::cos((num(u_99268) * 2.4))); (t239353 * (less(u_99268, Value(2.0), 0) ? 1.0 : 0.0)); }));
(void)({ const Value t239354[] = {o_99267, Value(G.STAND2_4666), Value((-2.0)), Value(0.0), TX(13848), TX(13848)}; call(G.pose2_4682, undefined, t239354, uint32_t(6)); });
(void)({ const double t239355 = 0.3; put(o_99267, Value(9.0), Value(t239355)); t239355; });
(void)({ const double t239356 = 0.32; put(o_99267, Value(11.0), Value(t239356)); t239356; });
(void)({ const double t239358 = (-num(({ const Value t239357[] = {Value(0.05), Value(0.18), Value(s2_99269)}; call(G.mix13_4648, undefined, t239357, uint32_t(3)); }))); put(o_99267, Value(13.0), Value(t239358)); t239358; });
return undefined;
}
// warm 146202
Value w17024(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100127 = c[0]; Value ox_100128 = c[1]; Value y_100129 = c[2]; Value k_100130 = c[3]; Value from3_100131 = c[4]; 
Value S37_100132 = get(self, NM(57), SITE(153768)); double up6_100133 = ({ Value t242174 = get(get(self, NM(3236), SITE(153769)), NM(455), SITE(153770)); (num(t242174) * (equal(S37_100132, TX(1555)) ? 0.8 : (equal(S37_100132, TX(1615)) ? 0.72 : (equal(S37_100132, TX(144)) ? 0.62 : 0.72)))); });
(void)({ const Value t242175 = get(self, NM(2388), SITE(153771)); ({ const Value t242176[] = {x_100127, add(ox_100128, Value((num(get(get(self, NM(160), SITE(153772)), NM(1996), SITE(153773))) * num(k_100130)))), Value((num(y_100129) - (up6_100133 * num(k_100130)))), k_100130, Value((equal(S37_100132, TX(1555)) ? 0.22 : 0.46)), from3_100131}; invoke(t242175, NM(334), SITE(153774), t242176, uint32_t(6)); }); });
return undefined;
}
// function 148752
Value w17271(const Call& c) { (void)c;   const Value k_101374 = c.fn->held_()[0];  Value b2_101379 = c[0]; 
return ({ const Value t245872 = get(b2_101379, NM(18), SITE(157316)); ({ const Value t245873[] = {TX(2490), Value(equal(get(get(b2_101379, NM(80), SITE(157317)), NM(153), SITE(157318)), k_101374))}; invoke(t245872, NM(19), SITE(157319), t245873, uint32_t(2)); }); });
}
// on 149212
Value w17313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_101491 = c[0]; Value t246170 = c[1]; if (t246170.undef()) t246170 = Value(object()); Value d_101492 = t246170; 
Value k_101493 = ({ const Value t246171 = element(G.NAMES10_4820, e_101491); truthy(t246171) ? t246171 : e_101491; });
if (!truthy(({ const Value t246172 = self; invoke(t246172, NM(3702), SITE(157647), nullptr, uint32_t(0)); }))) {
return undefined;
}
if (!truthy(({ const Value t246173 = self; invoke(t246173, NM(151), SITE(157648), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_101494 = get(self, NM(577), SITE(157649)); Value p_101495 = get(self, NM(2831), SITE(157650)); Value W9_101496 = get(self, NM(595), SITE(157651)); bool first3_101497 = !truthy(element(get(n3_101494, NM(2409), SITE(157652)), k_101493));
(void)({ const double t246174 = 1.0; put(get(n3_101494, NM(2409), SITE(157653)), k_101493, Value(t246174)); t246174; });
(void)({ const Value t246175 = get(self, NM(153), SITE(157654)); set(self, NM(3705), t246175, SITE(157655)); t246175; });
{ const Value t246176 = k_101493; int t246177 = -1; if (t246177 < 0 && equal(t246176, TX(4816))) t246177 = 0; if (t246177 < 0 && equal(t246176, TX(2822))) t246177 = 1; if (t246177 < 0 && equal(t246176, TX(5087))) t246177 = 2; if (t246177 < 0 && equal(t246176, TX(14103))) t246177 = 3; if (t246177 < 0 && equal(t246176, TX(365))) t246177 = 4; if (t246177 < 0 && equal(t246176, TX(44))) t246177 = 5; if (t246177 < 0 && equal(t246176, TX(3249))) t246177 = 6; if (t246177 < 0 && equal(t246176, TX(14104))) t246177 = 7; if (t246177 < 0 && equal(t246176, TX(4591))) t246177 = 8; if (t246177 < 0 && equal(t246176, TX(14105))) t246177 = 9; if (t246177 < 0 && equal(t246176, TX(14106))) t246177 = 10; if (t246177 < 0 && equal(t246176, TX(14107))) t246177 = 11; if (t246177 < 0 && equal(t246176, TX(3107))) t246177 = 12; if (t246177 < 0 && equal(t246176, TX(14108))) t246177 = 13; if (t246177 < 0 && equal(t246176, TX(2799))) t246177 = 14; if (t246177 < 0 && equal(t246176, TX(4461))) t246177 = 15; if (t246177 < 0 && equal(t246176, TX(2800))) t246177 = 16; if (t246177 < 0 && equal(t246176, TX(14109))) t246177 = 17; if (t246177 < 0 && equal(t246176, TX(13899))) t246177 = 18; if (t246177 < 0 && equal(t246176, TX(5085))) t246177 = 19; if (t246177 < 0 && equal(t246176, TX(7721))) t246177 = 20; if (t246177 < 0 && equal(t246176, TX(14110))) t246177 = 21; if (t246177 < 0 && equal(t246176, TX(71))) t246177 = 22; if (t246177 < 0 && equal(t246176, TX(5215))) t246177 = 23; if (t246177 < 0 && equal(t246176, TX(4828))) t246177 = 24; if (t246177 < 0 && equal(t246176, TX(8631))) t246177 = 25; if (t246177 < 0 && equal(t246176, TX(2815))) t246177 = 26; if (t246177 < 0 && equal(t246176, TX(14111))) t246177 = 27; switch (t246177) {
case 0: {
{
Value stay_101498 = ({ const Value t246178[] = {({ Arr* t246179 = array(2); spread(t246179, ({ const Value t246180 = get(self, NM(1396), SITE(157656)); ({ const Value t246181[] = {Value(function(w17314, "", 1, {}, 2))}; invoke(t246180, NM(16), SITE(157657), t246181, uint32_t(1)); }); })); spread(t246179, ({ const Value t246182 = get(self, NM(474), SITE(157658)); ({ const Value t246183[] = {Value(function(w17315, "", 1, {}, 2))}; invoke(t246182, NM(16), SITE(157659), t246183, uint32_t(1)); }); })); Value{t246179}; })}; construct(global(NM(483), SITE(157660)), t246178, uint32_t(1)); });
(void)({ const Value t246191 = ({ const Value t246184 = global(NM(51), SITE(157661)); ({ const Value t246185[] = {({ const Value t246189 = ({ const Value t246186 = global(NM(51), SITE(157662)); ({ const Value t246187[] = {({ const Value t246188 = get(self, NM(718), SITE(157663)); truthy(t246188) ? t246188 : Value(object()); })}; invoke(t246186, NM(52), SITE(157664), t246187, uint32_t(1)); }); }); ({ const Value t246190[] = {Value(function(w17316, "", 1, {stay_101498}, 2))}; invoke(t246189, NM(53), SITE(157665), t246190, uint32_t(1)); }); })}; invoke(t246184, NM(642), SITE(157666), t246185, uint32_t(1)); }); }); set(self, NM(718), t246191, SITE(157667)); t246191; });
}
(void)({ const Value t246192 = self; invoke(t246192, NM(1670), SITE(157668), nullptr, uint32_t(0)); });
(void)({ const Value t246193 = self; invoke(t246193, NM(725), SITE(157669), nullptr, uint32_t(0)); });
break;
}
case 1: {
if (((first3_101497 && ({ Value t246194 = get(self, NM(2713), SITE(157670)); equal(t246194, Value(G.READY2_4806)); })) && less(get(self, NM(3704), SITE(157671)), Value(0.75), 1))) {
{
(void)({ const Value t246195 = self; ({ const Value t246196[] = {Value(0.12)}; invoke(t246195, NM(3451), SITE(157672), t246196, uint32_t(1)); }); });
(void)({ const Value t246197 = self; ({ const Value t246198[] = {Value(0.3), Value(0.0), listed({TX(1550), TX(14112), TX(1306)}), made(SHAPE(2339), {Value(0.2)})}; invoke(t246197, NM(3706), SITE(157673), t246198, uint32_t(4)); }); });
}
}
break;
}
case 2: {
if ((first3_101497 && ({ Value t246199 = get(self, NM(2713), SITE(157674)); equal(t246199, Value(G.RUN5_4808)); }))) {
{
(void)({ const Value t246200 = self; ({ const Value t246201[] = {Value(0.25)}; invoke(t246200, NM(3451), SITE(157675), t246201, uint32_t(1)); }); });
(void)({ const Value t246202 = self; ({ const Value t246203[] = {Value(1.0), listed({TX(14113), TX(1113)}), made(SHAPE(2340), {Value(0.5), Value(true)})}; invoke(t246202, NM(2841), SITE(157676), t246203, uint32_t(3)); }); });
(void)({ const Value t246204 = self; ({ const Value t246205[] = {Value(0.7), Value(1.0), TX(14114), made(SHAPE(2341), {Value(0.9)})}; invoke(t246204, NM(3706), SITE(157677), t246205, uint32_t(4)); }); });
}
}
break;
}
case 3: {
(void)({ const double t246206 = 1.0; set(self, NM(3693), Value(t246206), SITE(157678)); t246206; });
(void)({ const Value t246207 = self; ({ const Value t246208[] = {Value(3.0), Value(0.9)}; invoke(t246207, NM(2181), SITE(157679), t246208, uint32_t(2)); }); });
if (first3_101497) {
(void)({ const Value t246209 = self; ({ const Value t246210[] = {Value(0.45), Value(0.0), TX(14115), made(SHAPE(2342), {Value(0.5), Value(true)})}; invoke(t246209, NM(3706), SITE(157680), t246210, uint32_t(4)); }); });
}
break;
}
case 4: {
(void)({ const double t246211 = 1.0; set(self, NM(3693), Value(t246211), SITE(157681)); t246211; });
(void)({ const Value t246212 = self; ({ const Value t246213[] = {Value(1.0), Value(0.5)}; invoke(t246212, NM(2181), SITE(157682), t246213, uint32_t(2)); }); });
break;
}
case 5: {
(void)({ const Value t246214 = self; invoke(t246214, NM(1888), SITE(157683), nullptr, uint32_t(0)); });
(void)({ const double t246215 = 0.0; set(self, NM(3693), Value(t246215), SITE(157684)); t246215; });
(void)({ const Value t246216 = self; ({ const Value t246217[] = {Value(0.3)}; invoke(t246216, NM(3451), SITE(157685), t246217, uint32_t(1)); }); });
(void)({ const Value t246218 = get(self, NM(153), SITE(157686)); set(n3_101494, NM(3708), t246218, SITE(157687)); t246218; });
(void)({ const Value t246219 = self; ({ const Value t246220[] = {Value(0.3), Value(1.0), TX(14116), made(SHAPE(2341), {Value(0.25)})}; invoke(t246219, NM(3706), SITE(157688), t246220, uint32_t(4)); }); });
break;
}
case 6: {
(void)({ const Value t246221 = self; invoke(t246221, NM(1888), SITE(157689), nullptr, uint32_t(0)); });
(void)({ const double t246222 = 0.0; set(self, NM(3693), Value(t246222), SITE(157690)); t246222; });
({ const Value t246223 = p_101495; const Value t246225 = get(t246223, NM(3695), SITE(157691)); const double t246226 = (num(t246225) + 1.0); set(t246223, NM(3695), Value(t246226), SITE(157692)); t246226; });
(void)({ const Value t246227 = self; ({ const Value t246228[] = {Value(0.2)}; invoke(t246227, NM(3451), SITE(157693), t246228, uint32_t(1)); }); });
(void)({ const Value t246229 = self; ({ const Value t246230[] = {Value(1.0), (less(get(p_101495, NM(3695), SITE(157694)), Value(2.0), 1) ? listed({TX(1056), TX(14117)}) : listed({TX(14117), TX(14113), TX(14118)})), made(SHAPE(2339), {Value(0.5)})}; invoke(t246229, NM(2841), SITE(157695), t246230, uint32_t(3)); }); });
(void)({ const Value t246231 = self; ({ const Value t246232[] = {Value(0.55), Value(1.0), TX(46), made(SHAPE(2341), {add(Value(1.1), ({ const Value t246233 = self; invoke(t246233, NM(1305), SITE(157696), nullptr, uint32_t(0)); }))})}; invoke(t246231, NM(3706), SITE(157697), t246232, uint32_t(4)); }); });
if (less(get(p_101495, NM(3695), SITE(157698)), Value(1.0), 1)) {
(void)({ const Value t246234 = self; ({ const Value t246235[] = {Value((0.4 + (num(W9_101496) * 0.5))), Value(1.0), (less(W9_101496, Value(0.6), 1) ? listed({TX(14119), TX(1056)}) : TX(1056)), made(SHAPE(2343), {Value(1.6), Value(0.4)})}; invoke(t246234, NM(3706), SITE(157699), t246235, uint32_t(4)); }); });
}
break;
}
case 7: {
if (first3_101497) {
{
(void)({ const Value t246236 = self; ({ const Value t246237[] = {Value(0.1)}; invoke(t246236, NM(3451), SITE(157700), t246237, uint32_t(1)); }); });
(void)({ const Value t246238 = self; ({ const Value t246239[] = {Value(0.75), Value(1.0), listed({TX(14113), TX(14117)}), made(SHAPE(2339), {Value(0.35)})}; invoke(t246238, NM(3706), SITE(157701), t246239, uint32_t(4)); }); });
}
}
break;
}
case 8: {
if (first3_101497) {
(void)({ const Value t246240 = self; ({ const Value t246241[] = {Value(0.3), Value(1.0), listed({TX(14117), TX(14113), TX(1056)}), made(SHAPE(2339), {Value(0.2)})}; invoke(t246240, NM(3706), SITE(157702), t246241, uint32_t(4)); }); });
}
break;
}
case 9: {
if (first3_101497) {
(void)({ const Value t246242 = self; ({ const Value t246243[] = {Value(0.3), Value(1.0), TX(14113), made(SHAPE(2339), {Value(0.3)})}; invoke(t246242, NM(3706), SITE(157703), t246243, uint32_t(4)); }); });
}
break;
}
case 10: {
if ((first3_101497 && ({ Value t246244 = get(self, NM(2713), SITE(157704)); equal(t246244, Value(G.RUN5_4808)); }))) {
(void)({ const Value t246245 = self; ({ const Value t246246[] = {Value(0.3), Value(1.0), listed({TX(14113), TX(1113)}), made(SHAPE(2339), {Value(0.4)})}; invoke(t246245, NM(3706), SITE(157705), t246246, uint32_t(4)); }); });
}
break;
}
case 11: {
if (first3_101497) {
(void)({ const Value t246247 = self; ({ const Value t246248[] = {Value(0.4), Value(1.0), (truthy(get(self, NM(3709), SITE(157706))) ? TX(1056) : listed({TX(14113), TX(1056), TX(1113)})), made(SHAPE(2339), {Value(0.3)})}; invoke(t246247, NM(3706), SITE(157707), t246248, uint32_t(4)); }); });
}
break;
}
case 12: {
if (first3_101497) {
(void)({ const Value t246249 = self; ({ const Value t246250[] = {Value(0.25), Value(1.0), listed({TX(1306), TX(1550)}), made(SHAPE(2339), {Value(0.3)})}; invoke(t246249, NM(3706), SITE(157708), t246250, uint32_t(4)); }); });
}
break;
}
case 13: {
(void)({ const Value t246251 = self; ({ const Value t246252[] = {Value(2.0), TX(1318), made(SHAPE(2339), {Value(0.8)})}; invoke(t246251, NM(2841), SITE(157709), t246252, uint32_t(3)); }); });
(void)({ const Value t246253 = self; ({ const Value t246254[] = {Value(0.5), Value(2.0), TX(14120), made(SHAPE(2341), {Value(0.9)})}; invoke(t246253, NM(3706), SITE(157710), t246254, uint32_t(4)); }); });
(void)({ const Value t246255 = self; ({ const Value t246256[] = {Value(0.3)}; invoke(t246255, NM(3451), SITE(157711), t246256, uint32_t(1)); }); });
break;
}
case 14: {
(void)({ const Value t246257 = self; ({ const Value t246258[] = {Value(0.6), Value(1.0), listed({TX(14117), TX(14118)}), made(SHAPE(2339), {Value(0.4)})}; invoke(t246257, NM(3706), SITE(157712), t246258, uint32_t(4)); }); });
break;
}
case 15: {
(void)({ const Value t246259 = self; ({ const Value t246260[] = {Value(2.0), Value(0.3)}; invoke(t246259, NM(2181), SITE(157713), t246260, uint32_t(2)); }); });
(void)({ const Value t246261 = self; ({ const Value t246262[] = {Value(3.0), listed({TX(1318), TX(14113)}), made(SHAPE(2340), {Value(0.9), Value(true)})}; invoke(t246261, NM(2841), SITE(157714), t246262, uint32_t(3)); }); });
(void)({ const Value t246263 = self; ({ const Value t246264[] = {Value(0.7), Value(2.0), listed({TX(14117), TX(14118)}), made(SHAPE(2343), {Value(2.2), Value(0.7)})}; invoke(t246263, NM(3706), SITE(157715), t246264, uint32_t(4)); }); });
(void)({ const Value t246265 = self; ({ const Value t246266[] = {Value(0.5), Value(2.0), TX(14121), made(SHAPE(2341), {Value(3.0)})}; invoke(t246265, NM(3706), SITE(157716), t246266, uint32_t(4)); }); });
(void)({ const double t246267 = 0.75; set(self, NM(3692), Value(t246267), SITE(157717)); t246267; });
(void)({ const bool t246268 = true; set(n3_101494, NM(2010), Value(t246268), SITE(157718)); t246268; });
break;
}
case 16: {
(void)({ const Value t246269 = self; ({ const Value t246270[] = {Value(1.0), Value(0.4)}; invoke(t246269, NM(2181), SITE(157719), t246270, uint32_t(2)); }); });
(void)({ const Value t246271 = self; ({ const Value t246272[] = {Value(2.0), listed({TX(14117), TX(14113), TX(14118)}), made(SHAPE(2339), {Value(0.6)})}; invoke(t246271, NM(2841), SITE(157720), t246272, uint32_t(3)); }); });
(void)({ const Value t246273 = self; ({ const Value t246274[] = {Value(0.3), Value(2.0), TX(14121), made(SHAPE(2341), {Value(1.4)})}; invoke(t246273, NM(3706), SITE(157721), t246274, uint32_t(4)); }); });
(void)({ const bool t246275 = true; set(n3_101494, NM(2010), Value(t246275), SITE(157722)); t246275; });
break;
}
case 17: {
(void)({ const Value t246276 = self; ({ const Value t246277[] = {Value(2.0), Value(0.3)}; invoke(t246276, NM(2181), SITE(157723), t246277, uint32_t(2)); }); });
(void)({ const Value t246278 = self; ({ const Value t246279[] = {Value(3.0), TX(1318), made(SHAPE(2340), {Value(1.0), Value(true)})}; invoke(t246278, NM(2841), SITE(157724), t246279, uint32_t(3)); }); });
(void)({ const Value t246280 = self; ({ const Value t246281[] = {Value(0.5), Value(2.0), TX(14113), made(SHAPE(2343), {Value(1.3), Value(0.7)})}; invoke(t246280, NM(3706), SITE(157725), t246281, uint32_t(4)); }); });
(void)({ const Value t246282 = self; ({ const Value t246283[] = {Value(0.5), Value(2.0), TX(14120), made(SHAPE(2341), {Value(0.8)})}; invoke(t246282, NM(3706), SITE(157726), t246283, uint32_t(4)); }); });
(void)({ const double t246284 = 0.8; set(self, NM(3692), Value(t246284), SITE(157727)); t246284; });
(void)({ const bool t246285 = true; set(n3_101494, NM(1095), Value(t246285), SITE(157728)); t246285; });
break;
}
case 18: {
(void)({ const bool t246286 = true; set(n3_101494, NM(1241), Value(t246286), SITE(157729)); t246286; });
(void)({ const bool t246288 = ({ const bool t246287 = false; set(n3_101494, NM(3710), Value(t246287), SITE(157730)); t246287; }); set(n3_101494, NM(2470), Value(t246288), SITE(157731)); t246288; });
if (truthy(get(get(n3_101494, NM(2409), SITE(157732)), NM(2060), SITE(157733)))) {
{
(void)({ const Value t246289 = self; invoke(t246289, NM(1371), SITE(157734), nullptr, uint32_t(0)); });
break;
}
}
(void)({ const Value t246290 = self; ({ const Value t246291[] = {Value(2.0), Value(0.4)}; invoke(t246290, NM(2181), SITE(157735), t246291, uint32_t(2)); }); });
(void)({ const Value t246292 = self; ({ const Value t246293[] = {Value(3.0), TX(1318), made(SHAPE(2339), {Value(0.8)})}; invoke(t246292, NM(2841), SITE(157736), t246293, uint32_t(3)); }); });
(void)({ const Value t246294 = self; ({ const Value t246295[] = {Value(0.8), Value(3.0), TX(14120), made(SHAPE(2341), {Value((1.3 + (0.8 * num(({ const Value t246296 = self; invoke(t246296, NM(1305), SITE(157737), nullptr, uint32_t(0)); })))))})}; invoke(t246294, NM(3706), SITE(157738), t246295, uint32_t(4)); }); });
(void)({ const Value t246297 = self; ({ const Value t246298[] = {Value(0.7), Value(3.0), TX(14122), made(SHAPE(2341), {Value((4.0 + (2.0 * num(({ const Value t246299 = self; invoke(t246299, NM(1305), SITE(157739), nullptr, uint32_t(0)); })))))})}; invoke(t246297, NM(3706), SITE(157740), t246298, uint32_t(4)); }); });
(void)({ const double t246300 = 0.5; set(self, NM(3692), Value(t246300), SITE(157741)); t246300; });
(void)({ const bool t246301 = true; set(n3_101494, NM(1095), Value(t246301), SITE(157742)); t246301; });
(void)({ const Value t246302 = self; invoke(t246302, NM(3711), SITE(157743), nullptr, uint32_t(0)); });
break;
}
case 19: {
(void)({ const Value t246303 = self; invoke(t246303, NM(2470), SITE(157744), nullptr, uint32_t(0)); });
break;
}
case 20: {
(void)({ const Value t246304 = self; invoke(t246304, NM(3712), SITE(157745), nullptr, uint32_t(0)); });
break;
}
case 21: {
({ const Value t246305 = p_101495; const Value t246307 = get(t246305, NM(3697), SITE(157746)); const double t246308 = (num(t246307) + 1.0); set(t246305, NM(3697), Value(t246308), SITE(157747)); t246308; });
(void)({ const Value t246309 = self; ({ const Value t246310[] = {Value(1.0), (less(get(p_101495, NM(3697), SITE(157748)), Value(1.0), 1) ? TX(1056) : listed({TX(14118), TX(14117), TX(1056)})), made(SHAPE(2339), {Value(0.4)})}; invoke(t246309, NM(2841), SITE(157749), t246310, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t246311 = self; invoke(t246311, NM(3713), SITE(157750), nullptr, uint32_t(0)); });
break;
}
case 23: {
(void)({ const Value t246312 = get(self, NM(153), SITE(157751)); set(n3_101494, NM(511), t246312, SITE(157752)); t246312; });
(void)({ const Value t246313 = get(d_101492, NM(126), SITE(157753)); set(n3_101494, NM(2130), t246313, SITE(157754)); t246313; });
(void)({ const Value t246314 = get(d_101492, NM(127), SITE(157755)); set(n3_101494, NM(1939), t246314, SITE(157756)); t246314; });
break;
}
case 24: {
(void)({ const Value t246315 = self; ({ const Value t246316[] = {d_101492}; invoke(t246315, NM(3714), SITE(157757), t246316, uint32_t(1)); }); });
break;
}
case 25: {
(void)({ const Value t246317 = self; ({ const Value t246318[] = {({ const Value t246320 = ({ const Value t246319 = get(d_101492, NM(126), SITE(157758)); !t246319.none() ? t246319 : get(d_101492, NM(1907), SITE(157759)); }); !t246320.none() ? t246320 : Value(100.0); })}; invoke(t246317, NM(3715), SITE(157760), t246318, uint32_t(1)); }); });
break;
}
case 26: {
(void)({ const Value t246321 = self; ({ const Value t246322[] = {d_101492}; invoke(t246321, NM(3716), SITE(157761), t246322, uint32_t(1)); }); });
break;
}
case 27: {
(void)({ const Value t246323 = self; ({ const Value t246324[] = {({ const Value t246325 = get(d_101492, NM(127), SITE(157762)); !t246325.none() ? t246325 : Value(99.0); })}; invoke(t246323, NM(3717), SITE(157763), t246324, uint32_t(1)); }); });
break;
}
} }
return undefined;
}
// function 150537
Value w17714(const Call& c) { (void)c;     Value e_102120 = c[0]; 
return Value(({ Value t249633 = ({ const Value t249629 = e_102120; ({ const Value t249630[] = {TX(214), TX(61), TX(8377), TX(3405)}; invoke(t249629, NM(54), SITE(160004), t249630, uint32_t(4)); }); }); (num(t249633) * num(({ Value t249632 = ({ double t249631 = (num(get(e_102120, NM(3773), SITE(160005))) * 2.0); add(Value(t249631), get(e_102120, NM(3774), SITE(160006))); }); add(t249632, Value((0.3 * num(get(e_102120, NM(293), SITE(160007)))))); }))); }));
}
// function 150838
Value w17808(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value m3_102284 = c.fn->held_()[0]; const Value b_102286 = c.fn->held_()[1];  Value i_102298 = c[0]; 
return Value((({ Value t250585 = get(i_102298, NM(116), SITE(160699)); equal(t250585, get(m3_102284, NM(975), SITE(160700))); }) && ({ double t250588 = ({ double t250587 = ({ Value t250586 = get(i_102298, NM(78), SITE(160701)); (num(t250586) - num(get(self, NM(1819), SITE(160702)))); }); Jhypot(t250587, num(get(i_102298, NM(139), SITE(160703)))); }); (t250588 < (num(b_102286) * 1.3)); })));
}
// C7 151605
Value w17898(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* q2_102653 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_102655 = c[0]; Value w_102656 = c[1]; Value d_102657 = c[2]; 
if (truthy(({ const bool t251917 = !equal(get(self, NM(79), SITE(161964)), TX(518)); t251917 ? Value(t251917) : ({ const Value t251915 = k_102655; ({ const Value t251916[] = {TX(250)}; invoke(t251915, NM(380), SITE(161965), t251916, uint32_t(1)); }); }); }))) {
(void)({ const Value t251918 = self; ({ const Value t251919[] = {k_102655, w_102656, Value((num(d_102657) - 3.0)), made(SHAPE(2352), {get(q2_102653->v, NM(115), SITE(161966)), Value(0.3)})}; invoke(t251918, NM(3732), SITE(161967), t251919, uint32_t(4)); }); });
}
return undefined;
}
// function 151772
Value w17918(const Call& c) { (void)c;   const Value s2_102719 = c.fn->held_()[0]; const Value f3_102720 = c.fn->held_()[1]; const Value g_102721 = c.fn->held_()[2];   
for (Walk t252130(listed({s2_102719, f3_102720, g_102721})); t252130.next();) { Value q2_102724 = t252130.now();
{ try {
(void)({ const Value t252132 = q2_102724; invoke(t252132, NM(3672), SITE(162177), nullptr, uint32_t(0)); });
}
 catch (Thrown& t252131) { (void)t252131; 
} }
}
return undefined;
}
// ctxOk 151846
Value w17933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t252232; t252232 = ({ const Value t252233 = get(self, NM(203), SITE(162274)); if (t252233.none()) goto L252231; get(t252233, NM(2070), SITE(162275)); }); L252231: t252232; })) && !equal(get(get(get(self, NM(203), SITE(162276)), NM(2070), SITE(162277)), NM(550), SITE(162278)), TX(4624))));
}
// function 152147
Value w17953(const Call& c) { (void)c;   const Value b_102865 = c.fn->held_()[0];  Value q2_102876 = c[0]; 
return Value(({ Value t252701 = element(q2_102876, 0.0); equal(t252701, get(b_102865, NM(164), SITE(162775))); }));
}
// puff3 152234
double f17962(double k_102916, double p_102917, Value t_102905) { Globals& G = *now_; 
double u_102918 = ({ double t252838 = (num(t_102905) / p_102917); (t252838 + (3.0 * num(({ const Value t252837[] = {Value(84.0), Value(k_102916), Value((num(t_102905) / 31.0))}; call(G.noise_261, undefined, t252837, uint32_t(3)); })))); }); double i_102919 = std::floor(u_102918); double f3_102920 = (u_102918 - i_102919); Value v_102921 = ({ const Value t252839[] = {Value(85.0), Value(k_102916), Value(i_102919)}; call(G.hash_260, undefined, t252839, uint32_t(3)); });
return ({ double t252841 = ((num(v_102921) * num(v_102921)) * ((f3_102920 < 0.22) ? (f3_102920 / 0.22) : Jpow(((1.0 - f3_102920) / 0.78), 1.6))); (t252841 * (1.0 + (0.35 * num(({ const Value t252840[] = {Value(86.0), Value(k_102916), Value((num(t_102905) / 0.42))}; call(G.noise_261, undefined, t252840, uint32_t(3)); }))))); });
}
// function 152275
Value w17969(const Call& c) { (void)c;   Box* r_102923 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_102958 = c[0]; Value n3_102959 = c[1]; 
double y_102960 = 0.0;
{ double i_102961 = 0.0;
for (; less(Value(i_102961), n3_102959, 0); (i_102961 = (i_102961 + 1.0))) {
(void)({ double t252903 = i_102961; ({ const double t252902 = (y_102960 = ({ double t252901 = y_102960; (t252901 + (0.32 * ({ double t252900 = f17964(r_102923); (t252900 - y_102960); }))); })); put(x_102958, Value(t252903), Value(t252902)); t252902; }); });
} }
return undefined;
}
// G17 152533
Value f17995(Value v_103056, Value c2_103048) { 
Value g_103057 = ({ const Value t253259 = c2_103048; invoke(t253259, NM(3753), SITE(163287), nullptr, uint32_t(0)); });
(void)({ const Value t253260 = v_103056; set(get(g_103057, NM(790), SITE(163288)), NM(527), t253260, SITE(163289)); t253260; });
return g_103057;
}
// function 152754
Value w18032(const Call& c) { (void)c;   const Value d_103161 = c.fn->held_()[0]; const Value more8_103137 = c.fn->held_()[1]; const Value who3_103158 = c.fn->held_()[2]; const Value all6_103163 = c.fn->held_()[3];  Value f3_103171 = c[0]; Value n3_103172 = c[1]; 
return ({ const Value t253613 = ({ const Value t253604 = ({ const Value t253603 = get(d_103161, NM(1743), SITE(163564)); truthy(t253603) ? t253603 : Value(array()); }); ({ const Value t253605[] = {add(n3_103172, Value(1.0))}; invoke(t253604, NM(306), SITE(163565), t253605, uint32_t(1)); }); }); truthy(t253613) ? t253613 : ({ const Value t253606 = more8_103137; ({ const Value t253607[] = {listed({who3_103158, f3_103171, f18029(add(n3_103172, Value(1.0)), all6_103163), ({ const Value t253608 = get(d_103161, NM(1627), SITE(163566)); truthy(t253608) ? t253608 : Value(24000.0); }), ({ Value t253610; t253610 = ({ const Value t253611 = get(d_103161, NM(764), SITE(163567)); if (t253611.none()) goto L253609; ({ const Value t253612[] = {add(n3_103172, Value(1.0))}; invoke(t253611, NM(306), SITE(163568), t253612, uint32_t(1)); }); }); L253609: t253610; })})}; invoke(t253606, NM(2), SITE(163569), t253607, uint32_t(1)); }); }); });
}
// step 153118
Value w18121(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103392 = c[0]; Value dt_103393 = c[1]; 
Value v_103394 = (equal(get(get(self, NM(2067), SITE(164006)), NM(57), SITE(164007)), TX(144)) ? Value(0.0) : ({ const Value t254186 = get(t_103392, NM(1442), SITE(164005)); !t254186.none() ? t254186 : Value(0.0); })); double spin_103395 = (equal(get(get(self, NM(2067), SITE(164009)), NM(57), SITE(164010)), TX(144)) ? 0.0 : Jmax(0.0, ((num(({ const Value t254187 = get(t_103392, NM(2623), SITE(164008)); truthy(t254187) ? t254187 : Value(0.0); })) / 3.6) - std::fabs(num(v_103394)))));
(void)({ const Value t254188 = self; const Value t254190 = get(t254188, NM(154), SITE(164011)); const Value t254191 = add(t254190, dt_103393); set(t254188, NM(154), t254191, SITE(164012)); t254191; });
(void)({ const Value t254192 = self; const Value t254194 = get(t254192, NM(111), SITE(164013)); const Value t254195 = add(t254194, Value((num(v_103394) * num(dt_103393)))); set(t254192, NM(111), t254195, SITE(164014)); t254195; });
(void)({ const double t254196 = std::fabs(num(v_103394)); set(self, NM(1045), Value(t254196), SITE(164015)); t254196; });
(void)({ const Value t254197 = self; const Value t254199 = get(t254197, NM(522), SITE(164016)); const Value t254200 = add(t254199, Value(({ double t254203 = ({ Value t254202 = ({ const Value t254201[] = {Value((num(get(self, NM(1045), SITE(164017))) / 30.0))}; call(G.clamp23_4905, undefined, t254201, uint32_t(1)); }); (num(t254202) - num(get(self, NM(522), SITE(164018)))); }); (t254203 * Jmin(1.0, (num(dt_103393) * 0.9))); }))); set(t254197, NM(522), t254200, SITE(164019)); t254200; });
(void)({ const Value t254204 = self; const Value t254206 = get(t254204, NM(1720), SITE(164020)); const Value t254207 = add(t254206, Value((({ double t254208 = (2.0 + (34.0 * num(get(self, NM(522), SITE(164021))))); (t254208 * (less(get(self, NM(522), SITE(164022)), Value(0.02), 1) ? 1.0 : 0.0)); }) * num(dt_103393)))); set(t254204, NM(1720), t254207, SITE(164023)); t254207; });
{
Value b_103402 = ({ const Value t254209[] = {Value((num(get(self, NM(522), SITE(164024))) * 1.5))}; call(G.clamp23_4905, undefined, t254209, uint32_t(1)); });
(void)({ const Value t254212 = ({ Value t254211 = ({ const Value t254210 = get(self, NM(1070), SITE(164025)); truthy(t254210) ? t254210 : Value(0.0); }); add(t254211, Value(((9.0 * num(b_103402)) * num(dt_103393)))); }); set(self, NM(1070), t254212, SITE(164026)); t254212; });
(void)({ const Value t254215 = ({ Value t254214 = ({ const Value t254213 = get(self, NM(3872), SITE(164027)); truthy(t254213) ? t254213 : Value(0.0); }); add(t254214, Value(((7.0 + (15.0 * num(b_103402))) * num(dt_103393)))); }); set(self, NM(3872), t254215, SITE(164028)); t254215; });
}
Value push_103396 = ({ const Value t254216[] = {Value((Jmax(0.0, num(({ const Value t254217 = get(t_103392, NM(2), SITE(164029)); truthy(t254217) ? t254217 : Value(0.0); }))) / 0.5))}; call(G.clamp23_4905, undefined, t254216, uint32_t(1)); });
(void)({ const Value t254218 = self; const Value t254220 = get(t254218, NM(738), SITE(164030)); const Value t254221 = add(t254220, Value(({ double t254222 = (num(push_103396) - num(get(self, NM(738), SITE(164031)))); (t254222 * Jmin(1.0, (num(dt_103393) * 6.0))); }))); set(t254218, NM(738), t254221, SITE(164032)); t254221; });
(void)({ const Value t254223 = self; const Value t254225 = get(t254223, NM(240), SITE(164033)); const Value t254226 = add(t254225, Value(({ double t254231 = ({ Value t254230 = ({ const Value t254227[] = {Value((({ Value t254229 = ({ const Value t254228 = get(t_103392, NM(1919), SITE(164034)); truthy(t254228) ? t254228 : Value(0.0); }); (num(t254229) * (less(get(self, NM(1045), SITE(164035)), Value(3.0), 1) ? 1.0 : 0.0)); }) / 260.0))}; call(G.clamp23_4905, undefined, t254227, uint32_t(1)); }); (num(t254230) - num(get(self, NM(240), SITE(164036)))); }); (t254231 * Jmin(1.0, (num(dt_103393) / (less(get(t_103392, NM(1919), SITE(164037)), Value(40.0), 1) ? 9.0 : 5.0)))); }))); set(t254223, NM(240), t254226, SITE(164038)); t254226; });
Value want_103397 = (equal(get(get(self, NM(2067), SITE(164040)), NM(57), SITE(164041)), TX(144)) ? Value(0.0) : ({ const Value t254232[] = {Value((num(({ const Value t254233 = get(t_103392, NM(2), SITE(164039)); truthy(t254233) ? t254233 : Value(0.0); })) * 0.085)), Value((-0.075)), Value(0.075)}; call(G.clamp23_4905, undefined, t254232, uint32_t(3)); })); double n3_103398 = Jmax(1.0, std::ceil((num(dt_103393) / 0.004))); double e_103399 = (num(dt_103393) / n3_103398);
{ double i_103403 = 0.0;
for (; (i_103403 < n3_103398); (i_103403 = (i_103403 + 1.0))) {
{
(void)({ const Value t254235 = self; const Value t254237 = get(t254235, NM(557), SITE(164042)); const Value t254238 = add(t254237, Value((({ double t254239 = ((num(want_103397) - num(get(self, NM(54), SITE(164043)))) * 380.0); (t254239 - (num(get(self, NM(557), SITE(164044))) * 11.0)); }) * e_103399))); set(t254235, NM(557), t254238, SITE(164045)); t254238; });
(void)({ const Value t254240 = self; const Value t254242 = get(t254240, NM(54), SITE(164046)); const Value t254243 = add(t254242, Value((num(get(self, NM(557), SITE(164047))) * e_103399))); set(t254240, NM(54), t254243, SITE(164048)); t254243; });
}
} }
(void)({ const Value t254244 = v_103394; set(get(self, NM(2067), SITE(164049)), NM(3553), t254244, SITE(164050)); t254244; });
(void)({ Value t254246 = get(self, NM(2067), SITE(164052)); ({ const bool t254245 = less(get(self, NM(1045), SITE(164051)), Value(0.5), 1); set(t254246, NM(1482), Value(t254245), SITE(164053)); t254245; }); });
(void)({ Value t254248 = get(self, NM(2067), SITE(164055)); ({ const double t254247 = (num(get(self, NM(522), SITE(164054))) * 6.5); set(t254248, NM(3576), Value(t254247), SITE(164056)); t254247; }); });
(void)({ const Value t254249 = get(self, NM(2067), SITE(164057)); ({ const Value t254250[] = {({ Obj* t254251 = object(7); copyInto(t254251, t_103392); t254251->put(NM(1907), Value(0.0)); t254251->put(NM(1442), Value(0.0)); t254251->put(NM(2623), Value((spin_103395 * 3.6))); t254251->put(NM(266), ({ const Value t254252[] = {Value((num(({ const Value t254253 = get(t_103392, NM(2), SITE(164058)); truthy(t254253) ? t254253 : Value(0.0); })) * 0.62)), Value((-0.42)), Value(0.42)}; call(G.clamp23_4905, undefined, t254252, uint32_t(3)); })); t254251->put(NM(1119), Value(0.0)); t254251->put(NM(1820), Value(0.0)); Value{t254251}; }), dt_103393, ({ Value t254255 = get(({ Value t254254 = G.ART_971; element(t254254, get(self, NM(141), SITE(164059))); }), NM(716), SITE(164060)); add(t254255, get(self, NM(54), SITE(164061))); })}; invoke(t254249, NM(424), SITE(164062), t254250, uint32_t(3)); }); });
bool full_103400 = (((less(({ const Value t254257 = ({ const Value t254256 = get(t_103392, NM(722), SITE(164063)); !t254256.none() ? t254256 : get(t_103392, NM(2714), SITE(164064)); }); !t254257.none() ? t254257 : Value(0.0); }), Value(0.97), 1) && (equal(get(get(self, NM(2067), SITE(164065)), NM(57), SITE(164066)), TX(144)) || (less(get(t_103392, NM(38), SITE(164067)), Value(0.0), 1) && (spin_103395 < 4.0)))) && !less(get(t_103392, NM(2456), SITE(164068)), Value(0.0), 1)) && less(get(t_103392, NM(2391), SITE(164069)), Value(0.0), 1));
if (full_103400) {
{
if (!truthy(get(self, NM(554), SITE(164070)))) {
{
if (less(lengthOf(({ const Value t254258 = get(self, NM(2269), SITE(164071)); ({ const Value t254259[] = {Value(function(w18122, "", 1, {}, 2))}; invoke(t254258, NM(53), SITE(164072), t254259, uint32_t(1)); }); }), SITE(164073)), Value(10.0), 1)) {
(void)({ const Value t254260 = get(self, NM(2269), SITE(164074)); set(self, NM(1311), t254260, SITE(164075)); t254260; });
}
(void)({ const Value t254261 = Value(array()); set(self, NM(2269), t254261, SITE(164076)); t254261; });
}
}
(void)({ const Value t254262 = (truthy(get(self, NM(554), SITE(164078))) ? add(get(self, NM(2373), SITE(164077)), dt_103393) : Value(0.0)); set(self, NM(2373), t254262, SITE(164079)); t254262; });
double n4_103404 = Jround((num(get(t_103392, NM(0), SITE(164080))) / 100.0));
if ((less(get(t_103392, NM(1919), SITE(164081)), Value(0.0), 1) && less(get(self, NM(2373), SITE(164082)), Value(0.3), 1))) {
(void)({ Value t254265 = get(self, NM(2269), SITE(164087)); ({ const Value t254264 = (truthy(element(get(self, NM(2269), SITE(164086)), n4_103404)) ? Value(({ double t254263 = (num(element(get(self, NM(2269), SITE(164083)), n4_103404)) * 0.7); (t254263 + (num(get(t_103392, NM(1919), SITE(164084))) * 0.3)); })) : get(t_103392, NM(1919), SITE(164085))); put(t254265, Value(n4_103404), t254264); t254264; }); });
}
}
}
(void)({ const bool t254266 = full_103400; set(self, NM(554), Value(t254266), SITE(164088)); t254266; });
(void)({ const double t254268 = ((less(get(t_103392, NM(2391), SITE(164090)), Value(0.0), 1) && (full_103400 || ({ Value t254267 = get(t_103392, NM(0), SITE(164091)); less(t254267, Value((num(get(t_103392, NM(1922), SITE(164092))) * 0.5)), 1); }))) ? 4.0 : Jmax(0.0, (num(get(self, NM(3791), SITE(164089))) - num(dt_103393)))); set(self, NM(3791), Value(t254268), SITE(164093)); t254268; });
Value m3_103401 = get(self, NM(1692), SITE(164094));
(void)({ const Value t254269 = m3_103401; const Value t254271 = get(t254269, NM(153), SITE(164095)); const double t254272 = (num(t254271) - num(dt_103393)); set(t254269, NM(153), Value(t254272), SITE(164096)); t254272; });
(void)({ const Value t254273 = self; ({ const Value t254274[] = {t_103392, dt_103393}; invoke(t254273, NM(3873), SITE(164097), t254274, uint32_t(2)); }); });
(void)({ const Value t254275 = self; ({ const Value t254276[] = {t_103392, dt_103393}; invoke(t254275, NM(3874), SITE(164098), t254276, uint32_t(2)); }); });
if (((!truthy(get(m3_103401, NM(1595), SITE(164099))) && !truthy(lengthOf(get(m3_103401, NM(726), SITE(164100)), SITE(164101)))) && less(get(m3_103401, NM(153), SITE(164102)), Value(0.0), 2))) {
{
(void)({ const Value t254279 = (truthy(get(self, NM(1004), SITE(164104))) ? TX(1138) : (less(get(self, NM(1045), SITE(164103)), Value(12.0), 1) ? ({ const Value t254277[] = {listed({TX(1086), TX(1273), TX(102), TX(3976)})}; call(G.any_4914, undefined, t254277, uint32_t(1)); }) : ({ const Value t254278[] = {listed({TX(1273), TX(102), TX(1086), TX(3976), TX(947), TX(102), TX(1320)})}; call(G.any_4914, undefined, t254278, uint32_t(1)); }))); set(m3_103401, NM(144), t254279, SITE(164105)); t254279; });
(void)({ const double t254280 = (truthy(get(self, NM(1004), SITE(164106))) ? 2.4 : (5.0 + (chance() * 9.0))); set(m3_103401, NM(153), Value(t254280), SITE(164107)); t254280; });
(void)({ const bool t254281 = false; set(self, NM(1004), Value(t254281), SITE(164108)); t254281; });
}
}
if (truthy(({ const Value t254285 = ({ const Value t254284 = ({ const bool t254282 = !full_103400; !t254282 ? Value(t254282) : lengthOf(get(self, NM(2269), SITE(164109)), SITE(164110)); }); !truthy(t254284) ? t254284 : Value(({ Value t254283 = get(t_103392, NM(0), SITE(164111)); less(t254283, Value((num(get(t_103392, NM(1922), SITE(164112))) * 0.9)), 1); })); }); !truthy(t254285) ? t254285 : Value(!truthy(get(self, NM(2409), SITE(164113)))); }))) {
{
(void)({ const bool t254287 = ({ const bool t254286 = true; set(self, NM(2409), Value(t254286), SITE(164114)); t254286; }); set(self, NM(1004), Value(t254287), SITE(164115)); t254287; });
(void)({ const double t254288 = Jmin(num(get(m3_103401, NM(153), SITE(164116))), 0.6); set(m3_103401, NM(153), Value(t254288), SITE(164117)); t254288; });
}
}
if (full_103400) {
(void)({ const bool t254289 = false; set(self, NM(2409), Value(t254289), SITE(164118)); t254289; });
}
return undefined;
}
// blower 153945
Value w18172(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103742 = c[0]; 
const Value t255281 = get(self, NM(188), SITE(164944)); needObject(t255281); Value k_103743 = get(t255281, NM(164), SITE(164945)); Value X_103744 = get(t255281, NM(114), SITE(164946)); Value g_103745 = get(get(self, NM(188), SITE(164947)), NM(8), SITE(164948)); Value A3_103746 = ({ Value t255282 = G.ART_971; element(t255282, get(self, NM(141), SITE(164949))); });
if (equal(get(get(self, NM(2067), SITE(164950)), NM(57), SITE(164951)), TX(144))) {
return undefined;
}
Value l_103747 = ({ Value t255284 = ({ const Value t255283[] = {get(A3_103746, NM(716), SITE(164952))}; call(X_103744, undefined, t255283, uint32_t(1)); }); add(t255284, Value((0.84 * num(k_103743)))); }); double y_103748 = (num(g_103745) - (0.66 * num(k_103743))); double R5_103749 = (0.47 * num(k_103743)); double D10_103750 = (0.42 * num(k_103743)); Value b_103751 = ({ const Value t255285[] = {Value((num(get(self, NM(522), SITE(164953))) * 1.5))}; call(G.clamp23_4905, undefined, t255285, uint32_t(1)); });
(void)({ Value t255286 = add(l_103747, Value((D10_103750 * 0.5))); double t255287 = (0.42 * num(k_103743)); double t255288 = Jmax(2.0, (0.06 * num(k_103743))); f1856(x_103742, t255286, g_103745, Value(t255287), Value(t255288), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ const Value t255289 = G.DARK13_4912; set(x_103742, NM(179), t255289, SITE(164954)); t255289; });
(void)({ const double t255290 = Jmax(1.4, (0.05 * num(k_103743))); set(x_103742, NM(183), Value(t255290), SITE(164955)); t255290; });
(void)({ const Value t255291 = x_103742; invoke(t255291, NM(180), SITE(164956), nullptr, uint32_t(0)); });
(void)({ const Value t255292 = x_103742; ({ const Value t255293[] = {add(l_103747, Value((D10_103750 * 0.55))), Value(y_103748)}; invoke(t255292, NM(187), SITE(164957), t255293, uint32_t(2)); }); });
(void)({ const Value t255294 = x_103742; ({ const Value t255295[] = {add(l_103747, Value((0.02 * num(k_103743)))), Value((num(g_103745) - (0.07 * num(k_103743))))}; invoke(t255294, NM(186), SITE(164958), t255295, uint32_t(2)); }); });
(void)({ const Value t255296 = x_103742; ({ const Value t255297[] = {add(l_103747, Value((D10_103750 * 0.55))), Value(y_103748)}; invoke(t255296, NM(187), SITE(164959), t255297, uint32_t(2)); }); });
(void)({ const Value t255298 = x_103742; ({ const Value t255299[] = {add(l_103747, Value((D10_103750 * 1.05))), Value((num(g_103745) - (0.07 * num(k_103743))))}; invoke(t255298, NM(186), SITE(164960), t255299, uint32_t(2)); }); });
(void)({ const Value t255300 = x_103742; invoke(t255300, NM(184), SITE(164961), nullptr, uint32_t(0)); });
(void)({ const Value t255301 = G.INK8_4908; set(x_103742, NM(27), t255301, SITE(164962)); t255301; });
for (Walk t255302(listed({add(l_103747, Value((0.02 * num(k_103743)))), add(l_103747, Value((D10_103750 * 1.05)))})); t255302.next();) { Value q2_103754 = t255302.now();
{
(void)({ const Value t255303 = x_103742; invoke(t255303, NM(180), SITE(164963), nullptr, uint32_t(0)); });
(void)({ const Value t255304 = x_103742; ({ const Value t255305[] = {q2_103754, Value((num(g_103745) - (0.06 * num(k_103743)))), Value((0.055 * num(k_103743))), Value(0.0), Value(G.TAU65_4906)}; invoke(t255304, NM(196), SITE(164964), t255305, uint32_t(5)); }); });
(void)({ const Value t255306 = x_103742; invoke(t255306, NM(182), SITE(164965), nullptr, uint32_t(0)); });
}
}
Value G17_103752 = ({ const Value t255307 = x_103742; ({ const Value t255308[] = {Value(0.0), Value((y_103748 - R5_103749)), Value(0.0), Value((y_103748 + R5_103749))}; invoke(t255307, NM(295), SITE(164966), t255308, uint32_t(4)); }); });
(void)({ const Value t255309 = G17_103752; ({ const Value t255310[] = {Value(0.0), TX(14311)}; invoke(t255309, NM(45), SITE(164967), t255310, uint32_t(2)); }); });
(void)({ const Value t255311 = G17_103752; ({ const Value t255312[] = {Value(0.3), TX(14312)}; invoke(t255311, NM(45), SITE(164968), t255312, uint32_t(2)); }); });
(void)({ const Value t255313 = G17_103752; ({ const Value t255314[] = {Value(1.0), TX(14313)}; invoke(t255313, NM(45), SITE(164969), t255314, uint32_t(2)); }); });
(void)({ const Value t255315 = G17_103752; set(x_103742, NM(27), t255315, SITE(164970)); t255315; });
(void)({ const Value t255316 = G.INK8_4908; set(x_103742, NM(179), t255316, SITE(164971)); t255316; });
(void)({ const double t255317 = 1.0; set(x_103742, NM(183), Value(t255317), SITE(164972)); t255317; });
(void)({ const Value t255318 = x_103742; invoke(t255318, NM(180), SITE(164973), nullptr, uint32_t(0)); });
(void)({ const Value t255319 = x_103742; ({ const Value t255320[] = {l_103747, Value((y_103748 - R5_103749))}; invoke(t255319, NM(187), SITE(164974), t255320, uint32_t(2)); }); });
(void)({ const Value t255321 = x_103742; ({ const Value t255322[] = {add(l_103747, Value(D10_103750)), Value((y_103748 - (R5_103749 * 0.94)))}; invoke(t255321, NM(186), SITE(164975), t255322, uint32_t(2)); }); });
(void)({ const Value t255323 = x_103742; ({ const Value t255324[] = {add(l_103747, Value(D10_103750)), Value(y_103748), Value((0.1 * num(k_103743))), Value((R5_103749 * 0.94)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t255323, NM(181), SITE(164976), t255324, uint32_t(7)); }); });
(void)({ const Value t255325 = x_103742; ({ const Value t255326[] = {l_103747, Value((y_103748 + R5_103749))}; invoke(t255325, NM(186), SITE(164977), t255326, uint32_t(2)); }); });
(void)({ const Value t255327 = x_103742; invoke(t255327, NM(185), SITE(164978), nullptr, uint32_t(0)); });
(void)({ const Value t255328 = x_103742; invoke(t255328, NM(182), SITE(164979), nullptr, uint32_t(0)); });
(void)({ const Value t255329 = x_103742; invoke(t255329, NM(184), SITE(164980), nullptr, uint32_t(0)); });
(void)({ const Value t255330 = TX(427); set(x_103742, NM(27), t255330, SITE(164981)); t255330; });
(void)({ const Value t255331 = x_103742; ({ const Value t255332[] = {add(l_103747, Value((D10_103750 * 0.42))), Value((y_103748 - (R5_103749 * 0.97))), Value(Jmax(1.5, (0.05 * num(k_103743)))), Value((R5_103749 * 1.94))}; invoke(t255331, NM(46), SITE(164982), t255332, uint32_t(4)); }); });
(void)({ const Value t255333 = x_103742; invoke(t255333, NM(180), SITE(164983), nullptr, uint32_t(0)); });
(void)({ const Value t255334 = x_103742; ({ const Value t255335[] = {l_103747, Value(y_103748), Value((0.13 * num(k_103743))), Value(R5_103749), Value(0.0), Value(0.0), Value(G.TAU65_4906)}; invoke(t255334, NM(181), SITE(164984), t255335, uint32_t(7)); }); });
(void)({ const Value t255336 = TX(5948); set(x_103742, NM(27), t255336, SITE(164985)); t255336; });
(void)({ const Value t255337 = x_103742; invoke(t255337, NM(182), SITE(164986), nullptr, uint32_t(0)); });
(void)({ const Value t255338 = x_103742; invoke(t255338, NM(184), SITE(164987), nullptr, uint32_t(0)); });
(void)({ const Value t255339 = x_103742; invoke(t255339, NM(35), SITE(164988), nullptr, uint32_t(0)); });
(void)({ const Value t255340 = x_103742; invoke(t255340, NM(180), SITE(164989), nullptr, uint32_t(0)); });
(void)({ const Value t255341 = x_103742; ({ const Value t255342[] = {l_103747, Value(y_103748), Value((0.125 * num(k_103743))), Value((R5_103749 * 0.96)), Value(0.0), Value(0.0), Value(G.TAU65_4906)}; invoke(t255341, NM(181), SITE(164990), t255342, uint32_t(7)); }); });
(void)({ const Value t255343 = x_103742; invoke(t255343, NM(317), SITE(164991), nullptr, uint32_t(0)); });
Value whole3_103753 = ({ const Value t255344[] = {Value(((num(get(self, NM(522), SITE(164992))) - 0.1) / 0.34))}; call(G.clamp23_4905, undefined, t255344, uint32_t(1)); });
(void)({ const Value t255345 = glue({TX(14314), Value((1.0 - num(whole3_103753))), TX(22)}); set(x_103742, NM(179), t255345, SITE(164993)); t255345; });
(void)({ const double t255346 = Jmax(2.0, (0.09 * num(k_103743))); set(x_103742, NM(183), Value(t255346), SITE(164994)); t255346; });
(void)({ const Value t255347 = x_103742; invoke(t255347, NM(180), SITE(164995), nullptr, uint32_t(0)); });
if (less(whole3_103753, Value(1.0), 0)) {
{ double n3_103755 = 0.0;
for (; (n3_103755 < 5.0); (n3_103755 = (n3_103755 + 1.0))) {
{
Value u_103756 = ({ Value t255350 = get(self, NM(1720), SITE(164996)); add(t255350, Value((({ double t255349 = n3_103755; (t255349 * G.TAU65_4906); }) / 5.0))); });
(void)({ const Value t255351 = x_103742; ({ const Value t255352[] = {l_103747, Value(y_103748)}; invoke(t255351, NM(187), SITE(164997), t255352, uint32_t(2)); }); });
(void)({ const Value t255353 = x_103742; ({ const Value t255354[] = {add(l_103747, Value(((std::cos(num(u_103756)) * 0.12) * num(k_103743)))), Value((y_103748 + ((std::sin(num(u_103756)) * R5_103749) * 0.9)))}; invoke(t255353, NM(186), SITE(164998), t255354, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t255355 = x_103742; invoke(t255355, NM(184), SITE(164999), nullptr, uint32_t(0)); });
if (truthy(whole3_103753)) {
{
(void)({ const Value t255356 = glue({TX(14314), Value((0.3 * num(whole3_103753))), TX(22)}); set(x_103742, NM(27), t255356, SITE(165000)); t255356; });
(void)({ const Value t255357 = x_103742; ({ const Value t255358[] = {Value((num(l_103747) - R5_103749)), Value((y_103748 - R5_103749)), Value((2.0 * R5_103749)), Value((2.0 * R5_103749))}; invoke(t255357, NM(46), SITE(165001), t255358, uint32_t(4)); }); });
}
}
(void)({ const Value t255359 = x_103742; invoke(t255359, NM(40), SITE(165002), nullptr, uint32_t(0)); });
(void)({ const Value t255360 = TX(14315); set(x_103742, NM(179), t255360, SITE(165003)); t255360; });
(void)({ const double t255361 = 0.7; set(x_103742, NM(183), Value(t255361), SITE(165004)); t255361; });
(void)({ const Value t255362 = x_103742; invoke(t255362, NM(180), SITE(165005), nullptr, uint32_t(0)); });
for (Walk t255363(listed({Value(0.4), Value(0.72), Value(1.0)})); t255363.next();) { Value q2_103757 = t255363.now();
{
(void)({ const Value t255364 = x_103742; ({ const Value t255365[] = {add(l_103747, Value(((0.13 * num(k_103743)) * num(q2_103757)))), Value(y_103748)}; invoke(t255364, NM(187), SITE(165006), t255365, uint32_t(2)); }); });
(void)({ const Value t255366 = x_103742; ({ const Value t255367[] = {l_103747, Value(y_103748), Value(((0.13 * num(k_103743)) * num(q2_103757))), Value((R5_103749 * num(q2_103757))), Value(0.0), Value(0.0), Value(G.TAU65_4906)}; invoke(t255366, NM(181), SITE(165007), t255367, uint32_t(7)); }); });
}
}
(void)({ const Value t255368 = x_103742; invoke(t255368, NM(184), SITE(165008), nullptr, uint32_t(0)); });
(void)({ const Value t255369 = TX(14316); set(x_103742, NM(179), t255369, SITE(165009)); t255369; });
(void)({ const double t255370 = Jmax(1.1, (0.028 * num(k_103743))); set(x_103742, NM(183), Value(t255370), SITE(165010)); t255370; });
for (Walk t255371(listed({listed({Value((-0.45)), Value(0.34)}), listed({Value(0.12), Value(0.28)})})); t255371.next();) { const Value t255372 = listOf(t255371.now()); Value q2_103758 = element(t255372, 0.0); Value L3_103759 = element(t255372, 1.0);
{
double y02_103760 = (y_103748 + (num(q2_103758) * R5_103749)); double T5_103761 = ({ Value t255373 = get(self, NM(3872), SITE(165011)); (num(t255373) * (less(q2_103758, Value(0.0), 0) ? 1.0 : 1.19)); });
(void)({ const Value t255374 = x_103742; invoke(t255374, NM(180), SITE(165012), nullptr, uint32_t(0)); });
(void)({ const Value t255375 = x_103742; ({ const Value t255376[] = {Value((num(l_103747) - (0.1 * num(k_103743)))), Value(y02_103760)}; invoke(t255375, NM(187), SITE(165013), t255376, uint32_t(2)); }); });
{ double n3_103762 = 1.0;
for (; (n3_103762 <= 5.0); (n3_103762 = (n3_103762 + 1.0))) {
{
double f3_103763 = (n3_103762 / 5.0); Value flow2_103764 = ({ const Value t255378[] = {Value((num(b_103751) * 2.4))}; call(G.clamp23_4905, undefined, t255378, uint32_t(1)); });
(void)({ const Value t255379 = x_103742; ({ const Value t255380[] = {Value(({ double t255381 = (num(l_103747) - (0.1 * num(k_103743))); (t255381 - (((num(L3_103759) * num(k_103743)) * f3_103763) * num(flow2_103764))); })), Value(({ double t255384 = (y02_103760 + ({ double t255382 = ((num(L3_103759) * num(k_103743)) * f3_103763); (t255382 * (1.0 - num(flow2_103764))); })); (t255384 + ((((({ double t255383 = std::sin(((T5_103761 - (f3_103763 * 5.0)) + (num(q2_103758) * 4.0))); (t255383 + (0.55 * std::sin(num(add(Value(((T5_103761 * 1.73) - (f3_103763 * 8.0))), q2_103758))))); }) * 0.028) * num(k_103743)) * f3_103763) * num(flow2_103764))); }))}; invoke(t255379, NM(186), SITE(165014), t255380, uint32_t(2)); }); });
}
} }
(void)({ const Value t255385 = x_103742; invoke(t255385, NM(184), SITE(165015), nullptr, uint32_t(0)); });
}
}
if (less(b_103751, Value(0.05), 1)) {
{
(void)({ const Value t255386 = TX(91); set(x_103742, NM(178), t255386, SITE(165016)); t255386; });
Value hair_103765 = listed({Value(array()), Value(array()), Value(array())});
(void)({ Value t255387 = get(self, NM(1070), SITE(165017)); f64(t255387, 30.0, 1.15, 611.0, Value(function(w18173, "", 3, {b_103751, l_103747, k_103743, Value(y_103748), Value(R5_103749), hair_103765}, 2))); });
(void)({ const Value t255388 = hair_103765; ({ const Value t255389[] = {Value(function(w18174, "", 2, {b_103751, x_103742, k_103743}, 2))}; invoke(t255388, NM(21), SITE(165018), t255389, uint32_t(1)); }); });
(void)({ const Value t255390 = TX(320); set(x_103742, NM(178), t255390, SITE(165019)); t255390; });
}
}
return undefined;
}
// constructor 154237
Value w18188(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_103870 = c[0]; 
(void)({ const Value t255698 = tour2_103870; set(self, NM(3629), t255698, SITE(165268)); t255698; });
(void)({ const double t255699 = 0.0; set(self, NM(154), Value(t255699), SITE(165269)); t255699; });
(void)({ const Value t255700 = null; set(self, NM(151), t255700, SITE(165270)); t255700; });
(void)({ const Value t255701 = construct(G.Lamp_1945, nullptr, uint32_t(0)); set(self, NM(287), t255701, SITE(165271)); t255701; });
(void)({ const double t255702 = 0.0; set(self, NM(146), Value(t255702), SITE(165272)); t255702; });
(void)({ const Value t255703 = null; set(self, NM(348), t255703, SITE(165273)); t255703; });
(void)({ const bool t255704 = true; set(self, NM(1198), Value(t255704), SITE(165274)); t255704; });
(void)({ const double t255705 = 1.0; set(self, NM(2904), Value(t255705), SITE(165275)); t255705; });
return self;
}
// function 154510
Value w18230(const Call& c) { (void)c;   const Value w_104020 = c.fn->held_()[0];  Value v_104021 = c[0]; Value i_104022 = c[1]; 
return Value(Jmax(num(v_104021), num(element(w_104020, i_104022))));
}
// clamp26 155651
Value w18345(const Call& c) { (void)c;     Value x_104734 = c[0]; Value t257884 = c[1]; if (t257884.undef()) t257884 = Value(0.0); Value a2_104735 = t257884; Value t257885 = c[2]; if (t257885.undef()) t257885 = Value(1.0); Value b_104736 = t257885; 
return (less(x_104734, a2_104735, 0) ? a2_104735 : (less(x_104734, b_104736, 1) ? b_104736 : x_104734));
}
// ease12 157275
Value w18508(const Call& c) { Globals& G = *now_; (void)c;     Value a2_105454 = c[0]; Value b_105455 = c[1]; Value x_105456 = c[2]; 
Value u_105457 = ({ const Value t260260[] = {Value(({ double t260261 = (num(x_105456) - num(a2_105454)); (t260261 / (num(b_105455) - num(a2_105454))); }))}; call(G.clamp28_4988, undefined, t260260, uint32_t(1)); });
return Value(({ double t260262 = (num(u_105457) * num(u_105457)); (t260262 * (3.0 - (2.0 * num(u_105457)))); }));
}
// gauge 157740
Value w18562(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105656 = c[0]; Value cx_105657 = c[1]; Value cy_105658 = c[2]; Value R5_105659 = c[3]; Value turn6_105660 = c[4]; Value flat11_105661 = c[5]; 
bool live3_105663 = equal(get(self, NM(1158), SITE(170565)), TX(4898)); bool out10_105664 = (std::fabs(num(turn6_105660)) > G.MARK2_4993); double side7_105665 = Jsign(num(turn6_105660)); double T5_105666 = 45.0;
(void)({ const Value t260825 = x_105656; invoke(t260825, NM(35), SITE(170566), nullptr, uint32_t(0)); });
(void)({ const Value t260826 = x_105656; ({ const Value t260827[] = {cx_105657, cy_105658}; invoke(t260826, NM(201), SITE(170567), t260827, uint32_t(2)); }); });
(void)({ const Value t260828 = TX(91); set(x_105656, NM(178), t260828, SITE(170568)); t260828; });
(void)({ const Value t260829 = TX(14519); set(x_105656, NM(27), t260829, SITE(170569)); t260829; });
(void)({ const Value t260830 = x_105656; invoke(t260830, NM(180), SITE(170570), nullptr, uint32_t(0)); });
(void)({ const Value t260831 = x_105656; ({ const Value t260832[] = {Value(0.0), Value(0.0), Value((num(R5_105659) * 1.02)), Value(0.0), Value(G.TAU67_4987)}; invoke(t260831, NM(196), SITE(170571), t260832, uint32_t(5)); }); });
(void)({ const Value t260833 = x_105656; invoke(t260833, NM(182), SITE(170572), nullptr, uint32_t(0)); });
(void)({ const double t260834 = (num(R5_105659) * 0.085); set(x_105656, NM(183), Value(t260834), SITE(170573)); t260834; });
(void)({ const Value t260835 = TX(14520); set(x_105656, NM(179), t260835, SITE(170574)); t260835; });
(void)({ const Value t260836 = x_105656; invoke(t260836, NM(180), SITE(170575), nullptr, uint32_t(0)); });
(void)({ const Value t260837 = x_105656; ({ const Value t260838[] = {Value(0.0), Value(0.0), R5_105659, Value(f18563((-T5_105666))), Value(f18563(T5_105666))}; invoke(t260837, NM(196), SITE(170576), t260838, uint32_t(5)); }); });
(void)({ const Value t260839 = x_105656; invoke(t260839, NM(184), SITE(170577), nullptr, uint32_t(0)); });
for (Walk t260840(listed({Value((-1.0)), Value(1.0)})); t260840.next();) { Value s2_105678 = t260840.now();
{
(void)({ const Value t260841 = ((out10_105664 && equal(Value(side7_105665), s2_105678)) ? TX(1821) : TX(14521)); set(x_105656, NM(179), t260841, SITE(170578)); t260841; });
(void)({ const Value t260842 = x_105656; invoke(t260842, NM(180), SITE(170579), nullptr, uint32_t(0)); });
(void)({ const Value t260843 = x_105656; ({ const Value t260844[] = {Value(0.0), Value(0.0), R5_105659, Value(f18563((less(s2_105678, Value(0.0), 0) ? (-T5_105666) : (G.MARK2_4993 + 3.0)))), Value(f18563((less(s2_105678, Value(0.0), 0) ? ((-G.MARK2_4993) - 3.0) : T5_105666)))}; invoke(t260843, NM(196), SITE(170580), t260844, uint32_t(5)); }); });
(void)({ const Value t260845 = x_105656; invoke(t260845, NM(184), SITE(170581), nullptr, uint32_t(0)); });
double e_105679 = f18563((num(s2_105678) * (T5_105666 + 13.0))); double px3_105680 = (std::cos(e_105679) * num(R5_105659)); double py2_105681 = (std::sin(e_105679) * num(R5_105659)); double u_105682 = (num(R5_105659) * 0.11);
(void)({ const Value t260846 = x_105656; invoke(t260846, NM(35), SITE(170582), nullptr, uint32_t(0)); });
(void)({ const Value t260847 = x_105656; ({ const Value t260848[] = {Value(px3_105680), Value(py2_105681)}; invoke(t260847, NM(201), SITE(170583), t260848, uint32_t(2)); }); });
(void)({ const Value t260849 = x_105656; ({ const Value t260850[] = {Value((e_105679 + (less(s2_105678, Value(0.0), 1) ? (M_PI / 2.0) : ((-M_PI) / 2.0))))}; invoke(t260849, NM(650), SITE(170584), t260850, uint32_t(1)); }); });
(void)({ const Value t260851 = ((out10_105664 && equal(Value(side7_105665), s2_105678)) ? TX(504) : TX(14522)); set(x_105656, NM(179), t260851, SITE(170585)); t260851; });
(void)({ const double t260852 = (num(R5_105659) * 0.05); set(x_105656, NM(183), Value(t260852), SITE(170586)); t260852; });
(void)({ const Value t260853 = TX(91); set(x_105656, NM(177), t260853, SITE(170587)); t260853; });
(void)({ const Value t260854 = x_105656; invoke(t260854, NM(180), SITE(170588), nullptr, uint32_t(0)); });
(void)({ const Value t260855 = x_105656; ({ const Value t260856[] = {Value(((-u_105682) * 0.5)), Value((-u_105682))}; invoke(t260855, NM(187), SITE(170589), t260856, uint32_t(2)); }); });
(void)({ const Value t260857 = x_105656; ({ const Value t260858[] = {Value((u_105682 * 0.5)), Value(0.0)}; invoke(t260857, NM(186), SITE(170590), t260858, uint32_t(2)); }); });
(void)({ const Value t260859 = x_105656; ({ const Value t260860[] = {Value(((-u_105682) * 0.5)), Value(u_105682)}; invoke(t260859, NM(186), SITE(170591), t260860, uint32_t(2)); }); });
(void)({ const Value t260861 = x_105656; invoke(t260861, NM(184), SITE(170592), nullptr, uint32_t(0)); });
(void)({ const Value t260862 = x_105656; invoke(t260862, NM(40), SITE(170593), nullptr, uint32_t(0)); });
}
}
Value a2_105667 = ({ const Value t260863[] = {turn6_105660, Value((-T5_105666)), Value(T5_105666)}; call(G.clamp28_4988, undefined, t260863, uint32_t(3)); });
(void)({ const Value t260864 = x_105656; invoke(t260864, NM(35), SITE(170594), nullptr, uint32_t(0)); });
(void)({ const Value t260865 = x_105656; ({ const Value t260866[] = {Value(((num(a2_105667) * M_PI) / 180.0))}; invoke(t260865, NM(650), SITE(170595), t260866, uint32_t(1)); }); });
(void)({ const Value t260867 = (out10_105664 ? TX(383) : (live3_105663 ? TX(5886) : TX(504))); set(x_105656, NM(27), t260867, SITE(170596)); t260867; });
(void)({ const Value t260868 = x_105656; invoke(t260868, NM(180), SITE(170597), nullptr, uint32_t(0)); });
(void)({ const Value t260869 = x_105656; ({ const Value t260870[] = {Value(0.0), Value(((-num(R5_105659)) * 0.95))}; invoke(t260869, NM(187), SITE(170598), t260870, uint32_t(2)); }); });
(void)({ const Value t260871 = x_105656; ({ const Value t260872[] = {Value(((-num(R5_105659)) * 0.075)), Value(((-num(R5_105659)) * 0.8))}; invoke(t260871, NM(186), SITE(170599), t260872, uint32_t(2)); }); });
(void)({ const Value t260873 = x_105656; ({ const Value t260874[] = {Value((num(R5_105659) * 0.075)), Value(((-num(R5_105659)) * 0.8))}; invoke(t260873, NM(186), SITE(170600), t260874, uint32_t(2)); }); });
(void)({ const Value t260875 = x_105656; invoke(t260875, NM(182), SITE(170601), nullptr, uint32_t(0)); });
double pw_105668 = (num(R5_105659) * 0.62); double ph_105669 = (num(R5_105659) * 1.26); const Value t260876 = listOf((truthy(flat11_105661) ? listed({Value(ph_105669), Value(pw_105668)}) : listed({Value(pw_105668), Value(ph_105669)}))); Value a0_105670 = element(t260876, 0.0); Value b0_105671 = element(t260876, 1.0); double r_105672 = (num(R5_105659) * 0.11);
(void)({ const Value t260877 = TX(14523); set(x_105656, NM(27), t260877, SITE(170602)); t260877; });
(void)({ const Value t260878 = TX(504); set(x_105656, NM(179), t260878, SITE(170603)); t260878; });
(void)({ const double t260879 = (num(R5_105659) * 0.035); set(x_105656, NM(183), Value(t260879), SITE(170604)); t260879; });
(void)({ const Value t260880 = x_105656; invoke(t260880, NM(180), SITE(170605), nullptr, uint32_t(0)); });
(void)({ const Value t260881 = x_105656; ({ const Value t260882[] = {Value(((-num(a0_105670)) / 2.0)), Value(((-num(b0_105671)) / 2.0)), a0_105670, b0_105671, Value(r_105672)}; invoke(t260881, NM(1544), SITE(170606), t260882, uint32_t(5)); }); });
(void)({ const Value t260883 = x_105656; invoke(t260883, NM(182), SITE(170607), nullptr, uint32_t(0)); });
(void)({ const Value t260884 = x_105656; invoke(t260884, NM(184), SITE(170608), nullptr, uint32_t(0)); });
(void)({ const Value t260885 = TX(504); set(x_105656, NM(27), t260885, SITE(170609)); t260885; });
(void)({ const Value t260886 = x_105656; invoke(t260886, NM(180), SITE(170610), nullptr, uint32_t(0)); });
if (truthy(flat11_105661)) { (void)({ const Value t260887 = x_105656; ({ const Value t260888[] = {Value(({ double t260889 = ((-num(a0_105670)) / 2.0); (t260889 + (num(R5_105659) * 0.07)); })), Value(((-num(R5_105659)) * 0.1)), Value((num(R5_105659) * 0.055)), Value((num(R5_105659) * 0.2)), Value((num(R5_105659) * 0.027))}; invoke(t260887, NM(1544), SITE(170611), t260888, uint32_t(5)); }); });
 } else { (void)({ const Value t260890 = x_105656; ({ const Value t260891[] = {Value(((-num(R5_105659)) * 0.1)), Value(({ double t260892 = ((-num(b0_105671)) / 2.0); (t260892 + (num(R5_105659) * 0.07)); })), Value((num(R5_105659) * 0.2)), Value((num(R5_105659) * 0.055)), Value((num(R5_105659) * 0.027))}; invoke(t260890, NM(1544), SITE(170612), t260891, uint32_t(5)); }); });
 }
(void)({ const Value t260893 = x_105656; invoke(t260893, NM(182), SITE(170613), nullptr, uint32_t(0)); });
(void)({ const Value t260894 = TX(479); set(x_105656, NM(27), t260894, SITE(170614)); t260894; });
(void)({ const Value t260895 = x_105656; invoke(t260895, NM(180), SITE(170615), nullptr, uint32_t(0)); });
double rw_105673 = (truthy(flat11_105661) ? (num(R5_105659) * 0.46) : (num(R5_105659) * 0.26)); double t0_105674 = ((-num(b0_105671)) * 0.1); double t1_105675 = (num(b0_105671) * 0.42);
(void)({ const Value t260896 = x_105656; ({ const Value t260897[] = {Value(((-num(R5_105659)) * 0.03)), Value(t0_105674)}; invoke(t260896, NM(187), SITE(170616), t260897, uint32_t(2)); }); });
(void)({ const Value t260898 = x_105656; ({ const Value t260899[] = {Value((num(R5_105659) * 0.03)), Value(t0_105674)}; invoke(t260898, NM(186), SITE(170617), t260899, uint32_t(2)); }); });
(void)({ const Value t260900 = x_105656; ({ const Value t260901[] = {Value(rw_105673), Value(t1_105675)}; invoke(t260900, NM(186), SITE(170618), t260901, uint32_t(2)); }); });
(void)({ const Value t260902 = x_105656; ({ const Value t260903[] = {Value((-rw_105673)), Value(t1_105675)}; invoke(t260902, NM(186), SITE(170619), t260903, uint32_t(2)); }); });
(void)({ const Value t260904 = x_105656; invoke(t260904, NM(182), SITE(170620), nullptr, uint32_t(0)); });
(void)({ const Value t260905 = TX(14524); set(x_105656, NM(27), t260905, SITE(170621)); t260905; });
double q2_105676 = ((num(({ const Value t260906[] = {Value((num(get(self, NM(7), SITE(170622))) - 1.0)), Value((-1.0)), Value(1.0)}; call(G.clamp28_4988, undefined, t260906, uint32_t(3)); })) * rw_105673) * 0.5);
(void)({ const Value t260907 = x_105656; invoke(t260907, NM(180), SITE(170623), nullptr, uint32_t(0)); });
(void)({ const Value t260908 = x_105656; ({ const Value t260909[] = {Value((q2_105676 - (num(R5_105659) * 0.085))), Value((t1_105675 - (num(R5_105659) * 0.2))), Value((num(R5_105659) * 0.17)), Value((num(R5_105659) * 0.12)), Value((num(R5_105659) * 0.03))}; invoke(t260908, NM(1544), SITE(170624), t260909, uint32_t(5)); }); });
(void)({ const Value t260910 = x_105656; invoke(t260910, NM(182), SITE(170625), nullptr, uint32_t(0)); });
(void)({ const Value t260911 = x_105656; invoke(t260911, NM(40), SITE(170626), nullptr, uint32_t(0)); });
(void)({ const Value t260912 = x_105656; invoke(t260912, NM(40), SITE(170627), nullptr, uint32_t(0)); });
return undefined;
}
// clutch2 157864
Value w18570(const Call& c) { (void)c;     Value v_105712 = c[0]; 
return Value((less(v_105712, Value(0.2), 0) ? (num(v_105712) * 2.25) : (less(v_105712, Value(0.85), 0) ? (0.45 + (((num(v_105712) - 0.2) * 0.35) / 0.65)) : (0.8 + ((num(v_105712) - 0.85) / 0.75)))));
}
// log 158968
Value w18664(const Call& c) { (void)c;     Value x_105889 = c[0]; Value k_105890 = c[1]; 
return (equal(k_105890, TX(3301)) ? TX(14712) : TX(14713));
}
// with 159660
Value w18871(const Call& c) { Globals& G = *now_; (void)c;     Value x_106084 = c[0]; 
return made(SHAPE(2535), {glue({TX(15534), (truthy(({ const Value t261569[] = {x_106084}; call(G.comes_5038, undefined, t261569, uint32_t(1)); })) ? TX(15535) : TX(2))})});
}
// mixWear 160327
Value w18981(const Call& c) { (void)c;     Value car3_106265 = c[0]; 
return Value((!truthy(get(car3_106265, NM(750), SITE(171547))) ? 1.0 : (!truthy(get(get(car3_106265, NM(750), SITE(171545)), NM(1251), SITE(171546))) ? 1.6 : (equal(get(get(car3_106265, NM(750), SITE(171543)), NM(164), SITE(171544)), TX(14793)) ? 1.35 : 0.8))));
}
// atHome 160335
Value w18987(const Call& c) { (void)c;     Value e_106275 = c[0]; 
return Value((!truthy(e_106275) || (!truthy(get(e_106275, NM(1486), SITE(171565))) && !equal(get(e_106275, NM(57), SITE(171566)), TX(3327)))));
}
// hear 161063
Value w19178(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106525 = c[0]; Value id_106526 = c[1]; 
Value l_106527 = ({ const Value t262309 = get(s2_106525, NM(1793), SITE(171915)); ({ const Value t262310[] = {Value(function(w19179, "", 1, {id_106526}, 2))}; invoke(t262309, NM(381), SITE(171916), t262310, uint32_t(1)); }); });
(void)({ const Value t262311[] = {l_106527, TX(15648)}; call(G.need2_5246, undefined, t262311, uint32_t(2)); });
(void)({ const Value t262319 = ({ Arr* t262312 = array(1); spread(t262312, ({ const Value t262313[] = {({ Arr* t262314 = array(2); spread(t262314, get(l_106527, NM(1976), SITE(171917))); spread(t262314, ({ const Value t262317 = ({ const Value t262315 = get(get(l_106527, NM(1072), SITE(171918)), NM(1992), SITE(171919)); ({ const Value t262316[] = {Value(function(w19180, "", 1, {}, 2))}; invoke(t262315, NM(53), SITE(171920), t262316, uint32_t(1)); }); }); ({ const Value t262318[] = {Value(function(w19181, "", 1, {}, 2))}; invoke(t262317, NM(16), SITE(171921), t262318, uint32_t(1)); }); })); Value{t262314}; })}; construct(global(NM(483), SITE(171922)), t262313, uint32_t(1)); })); Value{t262312}; }); set(l_106527, NM(1976), t262319, SITE(171923)); t262319; });
(void)({ const bool t262320 = true; set(l_106527, NM(4018), Value(t262320), SITE(171924)); t262320; });
return undefined;
}
// horn 161312
Value w19215(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106637 = c[0]; Value id_106638 = c[1]; Value n3_106639 = c[2]; 
(void)({ const Value t262747[] = {s2_106637}; call(G.free2_5247, undefined, t262747, uint32_t(1)); });
Value c2_106640 = ({ const Value t262748[] = {s2_106637, id_106638}; call(G.own8_5174, undefined, t262748, uint32_t(2)); }); Value h4_106641 = ({ const Value t262749[] = {Value(num(n3_106639))}; call(G.hornAt_5186, undefined, t262749, uint32_t(1)); });
(void)({ const Value t262750[] = {({ const Value t262754 = ({ const Value t262751 = c2_106640; !truthy(t262751) ? t262751 : Value(!truthy(get(c2_106640, NM(1995), SITE(172246)))); }); !truthy(t262754) ? t262754 : Value(({ Value t262753 = get(c2_106640, NM(581), SITE(172247)); less(t262753, ({ const Value t262752[] = {s2_106637}; call(G.stamp2_5173, undefined, t262752, uint32_t(1)); }), 2); })); }), TX(2883)}; call(G.need2_5246, undefined, t262750, uint32_t(2)); });
(void)({ const Value t262755[] = {({ const Value t262759 = h4_106641; !truthy(t262759) ? t262759 : ({ const Value t262757 = ({ const Value t262756[] = {get(c2_106640, NM(141), SITE(172248))}; call(G.hornsFor_5188, undefined, t262756, uint32_t(1)); }); ({ const Value t262758[] = {h4_106641}; invoke(t262757, NM(306), SITE(172249), t262758, uint32_t(1)); }); }); }), TX(15713)}; call(G.need2_5246, undefined, t262755, uint32_t(2)); });
(void)({ const Value t262760[] = {Value(({ Value t262761 = get(c2_106640, NM(939), SITE(172250)); !equal(t262761, get(h4_106641, NM(146), SITE(172251))); })), TX(15714)}; call(G.need2_5246, undefined, t262760, uint32_t(2)); });
(void)({ const Value t262763 = s2_106637; Value t262762 = get(t262763, NM(3193), SITE(172252)); if (!truthy(t262762)) { t262762 = Value(array()); set(t262763, NM(3193), t262762, SITE(172253)); } t262762; });
Value k_106642 = ({ const Value t262764 = get(s2_106637, NM(3193), SITE(172254)); ({ const Value t262765[] = {get(h4_106641, NM(146), SITE(172255))}; invoke(t262764, NM(383), SITE(172256), t262765, uint32_t(1)); }); });
if (less(k_106642, Value(0.0), 0)) {
{
(void)({ const Value t262766[] = {s2_106637, get(h4_106641, NM(508), SITE(172257))}; call(G.cash_5249, undefined, t262766, uint32_t(2)); });
(void)f5338(s2_106637, Value((-num(get(h4_106641, NM(508), SITE(172258))))), TX(2991));
}
} else {
(void)({ const Value t262767 = get(s2_106637, NM(3193), SITE(172259)); ({ const Value t262768[] = {k_106642, Value(1.0)}; invoke(t262767, NM(344), SITE(172260), t262768, uint32_t(2)); }); });
}
if (truthy(({ const Value t262769[] = {c2_106640}; call(G.hornOf_5187, undefined, t262769, uint32_t(1)); }))) {
(void)({ const Value t262770 = get(s2_106637, NM(3193), SITE(172261)); ({ const Value t262771[] = {get(c2_106640, NM(939), SITE(172262))}; invoke(t262770, NM(2), SITE(172263), t262771, uint32_t(1)); }); });
}
(void)({ const Value t262772 = get(h4_106641, NM(146), SITE(172264)); set(c2_106640, NM(939), t262772, SITE(172265)); t262772; });
if (less(k_106642, Value(0.0), 0)) {
(void)({ const Value t262773[] = {s2_106637, (truthy(get(h4_106641, NM(2146), SITE(172274))) ? ({ const Value t262774[] = {s2_106637, TX(15715), listed({glue({get(h4_106641, NM(65), SITE(172266)), TX(15716), ({ const Value t262775[] = {get(c2_106640, NM(141), SITE(172267))}; call(G.the_5080, undefined, t262775, uint32_t(1)); }), TX(2834), ({ const Value t262776[] = {get(h4_106641, NM(508), SITE(172268))}; call(G.money_5059, undefined, t262776, uint32_t(1)); }), TX(15717)}), glue({TX(15718), ({ const Value t262777[] = {get(h4_106641, NM(65), SITE(172269))}; call(G.low6_5134, undefined, t262777, uint32_t(1)); }), TX(15719)})})}; call(G.say3_5068, undefined, t262774, uint32_t(3)); }) : ({ const Value t262778[] = {s2_106637, TX(648), listed({glue({TX(15720), ({ const Value t262779[] = {get(c2_106640, NM(141), SITE(172270))}; call(G.the_5080, undefined, t262779, uint32_t(1)); }), TX(2837), ({ const Value t262780[] = {get(h4_106641, NM(65), SITE(172271))}; call(G.low6_5134, undefined, t262780, uint32_t(1)); }), TX(15721)}), glue({get(h4_106641, NM(65), SITE(172272)), TX(2753), ({ const Value t262781[] = {get(h4_106641, NM(508), SITE(172273))}; call(G.money_5059, undefined, t262781, uint32_t(1)); }), TX(15722)})})}; call(G.say3_5068, undefined, t262778, uint32_t(3)); }))}; call(G.note_5136, undefined, t262773, uint32_t(2)); });
}
return undefined;
}
// broke 161458
Value w19229(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106695 = c[0]; 
(void)({ const Value t262977[] = {s2_106695}; call(G.free2_5247, undefined, t262977, uint32_t(1)); });
(void)({ const Value t262978[] = {({ const Value t262979[] = {s2_106695}; call(G.hopeless_5257, undefined, t262979, uint32_t(1)); }), TX(15748)}; call(G.need2_5246, undefined, t262978, uint32_t(2)); });
Value keep4_106696 = element(({ const Value t262982 = ({ const Value t262980 = get(s2_106695, NM(1431), SITE(172372)); ({ const Value t262981[] = {Value(function(w19230, "", 1, {}, 2))}; invoke(t262980, NM(53), SITE(172373), t262981, uint32_t(1)); }); }); ({ const Value t262983[] = {Value(function(w19231, "", 2, {}, 2))}; invoke(t262982, NM(68), SITE(172374), t262983, uint32_t(1)); }); }), 0.0);
(void)({ const Value t262986 = ({ const Value t262984 = get(s2_106695, NM(1431), SITE(172375)); ({ const Value t262985[] = {Value(function(w19232, "", 1, {keep4_106696}, 2))}; invoke(t262984, NM(53), SITE(172376), t262985, uint32_t(1)); }); }); set(s2_106695, NM(1431), t262986, SITE(172377)); t262986; });
(void)({ const Value t262987 = null; set(s2_106695, NM(2038), t262987, SITE(172378)); t262987; });
if (truthy(get(s2_106695, NM(643), SITE(172379)))) {
(void)({ Value t262989 = get(s2_106695, NM(643), SITE(172380)); ({ const Value t262988 = Value(array()); set(t262989, NM(2048), t262988, SITE(172381)); t262988; }); });
}
if (less(get(s2_106695, NM(1966), SITE(172382)), Value(0.0), 0)) {
(void)f5338(s2_106695, Value((-num(get(s2_106695, NM(1966), SITE(172383))))), TX(3095));
}
(void)({ const Value t262990[] = {s2_106695, Value((-20.0))}; call(G.known3_5140, undefined, t262990, uint32_t(2)); });
(void)({ Value t262993 = get(s2_106695, NM(2006), SITE(172384)); ({ const Value t262992 = add(({ const Value t262991[] = {s2_106695}; call(G.stamp2_5173, undefined, t262991, uint32_t(1)); }), Value(40.0)); set(t262993, NM(4020), t262992, SITE(172385)); t262992; }); });
(void)({ Value t262996 = get(s2_106695, NM(2006), SITE(172388)); ({ const Value t262995 = add(({ const Value t262994 = get(get(s2_106695, NM(2006), SITE(172386)), NM(2010), SITE(172387)); truthy(t262994) ? t262994 : Value(0.0); }), Value(1.0)); set(t262996, NM(2010), t262995, SITE(172389)); t262995; }); });
(void)({ const Value t262997[] = {s2_106695, TX(15749), TX(2826)}; call(G.note_5136, undefined, t262997, uint32_t(3)); });
return undefined;
}
// function 163027
Value w19375(const Call& c) { (void)c;     Value x_107017 = c[0]; Value y_107018 = c[1]; 
return Value(({ Value t264073 = ({ const Value t264071 = get(y_107018, NM(4026), SITE(173457)); !t264071.none() ? t264071 : Value(1000000000.0); }); (num(t264073) - num(({ const Value t264072 = get(x_107017, NM(4026), SITE(173458)); !t264072.none() ? t264072 : Value(1000000000.0); }))); }));
}
// garage 163087
Value w19415(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107098 = c[0]; Value id_107099 = c[1]; 
Value g_107100 = Value(array());
if ((looseEqual(id_107099, null) || !truthy(({ const Value t264485[] = {s2_107098, id_107099}; call(G.own8_5174, undefined, t264485, uint32_t(2)); })))) {
{
for (Walk t264486(get(s2_107098, NM(1431), SITE(173804))); t264486.next();) { Value c3_107110 = t264486.now();
(void)({ const Value t264487 = g_107100; ({ const Value t264488[] = {made(SHAPE(2605), {TX(2596), get(c3_107110, NM(141), SITE(173805)), ({ const Value t264489[] = {s2_107098, c3_107110}; call(G.asLeft_5322, undefined, t264489, uint32_t(2)); }), ({ const Value t264490[] = {get(c3_107110, NM(141), SITE(173806))}; call(G.ours2_5079, undefined, t264490, uint32_t(1)); }), ({ const Value t264491[] = {c3_107110}; call(G.coatOf_5149, undefined, t264491, uint32_t(1)); }), (({ Value t264496 = get(c3_107110, NM(581), SITE(173819)); less(t264496, ({ const Value t264495[] = {s2_107098}; call(G.stamp2_5173, undefined, t264495, uint32_t(1)); }), 1); }) ? (truthy(({ const Value t264493 = ({ const Value t264492 = get(c3_107110, NM(1915), SITE(173807)); !truthy(t264492) ? t264492 : Value(!truthy(get(c3_107110, NM(1488), SITE(173808)))); }); !truthy(t264493) ? t264493 : Value(!truthy(get(c3_107110, NM(1538), SITE(173809)))); })) ? TX(16160) : TX(3708)) : (truthy(get(c3_107110, NM(1995), SITE(173818))) ? TX(3709) : (truthy(get(c3_107110, NM(2009), SITE(173817))) ? ((less(get(c3_107110, NM(1917), SITE(173810)), Value(0.0), 1) && less(get(c3_107110, NM(1924), SITE(173811)), Value(0.0), 1)) ? TX(16161) : TX(16162)) : glue({get(({ Value t264494 = G.CARS4_5070; element(t264494, get(c3_107110, NM(141), SITE(173812))); }), NM(422), SITE(173813)), TX(2834), (truthy(get(c3_107110, NM(1488), SITE(173816))) ? glue({get(c3_107110, NM(1488), SITE(173814)), TX(3530), (less(get(c3_107110, NM(1488), SITE(173815)), Value(1.0), 1) ? TX(372) : TX(2))}) : TX(16163)), TX(16164)})))), listed({({ const Value t264497[] = {TX(16165), (equal(({ Value t264499; t264499 = ({ const Value t264500 = get(c3_107110, NM(1995), SITE(173822)); if (t264500.none()) goto L264498; get(t264500, NM(116), SITE(173823)); }); L264498: t264499; }), TX(2814)) ? listed({TX(1441), Value(toStr(get(c3_107110, NM(50), SITE(173820))))}) : listed({TX(223), get(c3_107110, NM(50), SITE(173821))}))}; call(G.go_5317, undefined, t264497, uint32_t(2)); })})})}; invoke(t264487, NM(2), SITE(173824), t264488, uint32_t(1)); }); });
}
(void)({ const Value t264501 = g_107100; ({ const Value t264502[] = {made(SHAPE(2606), {Value(1.0), TX(16166), ({ const Value t264511 = ({ const Value t264509 = ({ const Value t264507 = ({ const Value t264505 = ({ const Value t264503 = global(NM(51), SITE(173825)); ({ const Value t264504[] = {G.GEAR_5175}; invoke(t264503, NM(469), SITE(173826), t264504, uint32_t(1)); }); }); ({ const Value t264506[] = {Value(function(w19416, "", 1, {s2_107098}, 2))}; invoke(t264505, NM(53), SITE(173827), t264506, uint32_t(1)); }); }); ({ const Value t264508[] = {Value(function(w19417, "", 1, {}, 2))}; invoke(t264507, NM(16), SITE(173828), t264508, uint32_t(1)); }); }); ({ const Value t264510[] = {TX(2753)}; invoke(t264509, NM(17), SITE(173829), t264510, uint32_t(1)); }); }); truthy(t264511) ? t264511 : TX(16167); }), ({ const Value t264516 = ({ const Value t264514 = ({ const Value t264512 = global(NM(51), SITE(173830)); ({ const Value t264513[] = {G.GEAR_5175}; invoke(t264512, NM(469), SITE(173831), t264513, uint32_t(1)); }); }); ({ const Value t264515[] = {Value(function(w19418, "", 1, {s2_107098}, 2))}; invoke(t264514, NM(53), SITE(173832), t264515, uint32_t(1)); }); }); ({ const Value t264517[] = {Value(function(w19419, "", 1, {}, 2))}; invoke(t264516, NM(16), SITE(173833), t264517, uint32_t(1)); }); })})}; invoke(t264501, NM(2), SITE(173834), t264502, uint32_t(1)); }); });
(void)({ const Value t264518 = g_107100; ({ Arr* t264519 = array(1); spread(t264519, ({ const Value t264520 = G.W8_5325; ({ const Value t264521[] = {s2_107098}; invoke(t264520, NM(1012), SITE(173835), t264521, uint32_t(1)); }); })); const Value t264519r = invoke(t264518, NM(2), SITE(173836), t264519->a, uint32_t(t264519->n)); keep(t264519); t264519r; }); });
if (!truthy(lengthOf(get(s2_107098, NM(1431), SITE(173837)), SITE(173838)))) {
(void)({ const Value t264522 = g_107100; ({ const Value t264523[] = {made(SHAPE(751), {TX(16168), TX(16169), listed({({ const Value t264524[] = {TX(16010), listed({TX(3704)})}; call(G.go_5317, undefined, t264524, uint32_t(2)); })})})}; invoke(t264522, NM(1116), SITE(173839), t264523, uint32_t(1)); }); });
}
return made(SHAPE(2607), {TX(223), TX(16170), g_107100, G.SCREENS_5319});
}
}
if (truthy(get(({ const Value t264525[] = {s2_107098, id_107099}; call(G.own8_5174, undefined, t264525, uint32_t(2)); }), NM(2009), SITE(173840)))) {
return ({ const Value t264526 = G.W8_5325; ({ const Value t264527[] = {s2_107098, ({ const Value t264528[] = {s2_107098, id_107099}; call(G.own8_5174, undefined, t264528, uint32_t(2)); })}; invoke(t264526, NM(1986), SITE(173841), t264527, uint32_t(2)); }); });
}
if (equal(({ Value t264530; t264530 = ({ const Value t264532 = get(({ const Value t264531[] = {s2_107098, id_107099}; call(G.own8_5174, undefined, t264531, uint32_t(2)); }), NM(1995), SITE(173842)); if (t264532.none()) goto L264529; get(t264532, NM(116), SITE(173843)); }); L264529: t264530; }), TX(2814))) {
return ({ const Value t264533 = G.W8_5325; ({ const Value t264534[] = {s2_107098, Value(toStr(id_107099))}; invoke(t264533, NM(1985), SITE(173844), t264534, uint32_t(2)); }); });
}
Value c2_107101 = ({ const Value t264535[] = {s2_107098, id_107099}; call(G.own8_5174, undefined, t264535, uint32_t(2)); }); Value k_107102 = ({ Value t264536 = G.CARS4_5070; element(t264536, get(c2_107101, NM(141), SITE(173845))); }); Value heard_107103 = ({ const Value t264537 = get(c2_107101, NM(1992), SITE(173846)); ({ const Value t264538[] = {Value(function(w19420, "", 1, {}, 2))}; invoke(t264537, NM(53), SITE(173847), t264538, uint32_t(1)); }); }); bool away3_107104 = ({ Value t264540 = get(c2_107101, NM(581), SITE(173848)); less(t264540, ({ const Value t264539[] = {s2_107098}; call(G.stamp2_5173, undefined, t264539, uint32_t(1)); }), 1); }); Value gone2_107105 = (away3_107104 ? ({ const Value t264541[] = {s2_107098, c2_107101}; call(G.whoHas_5323, undefined, t264541, uint32_t(2)); }) : (truthy(get(c2_107101, NM(1995), SITE(173849))) ? TX(3366) : TX(2))); Value jobs_107106 = ({ const Value t264547 = ({ Arr* t264542 = array(8); spread(t264542, ({ const Value t264545 = ({ const Value t264543 = heard_107103; ({ const Value t264544[] = {Value(function(w19421, "", 1, {}, 2))}; invoke(t264543, NM(53), SITE(173850), t264544, uint32_t(1)); }); }); ({ const Value t264546[] = {Value(function(w19422, "", 1, {}, 2))}; invoke(t264545, NM(16), SITE(173851), t264546, uint32_t(1)); }); })); t264542->push(TX(3273)); t264542->push(TX(3264)); t264542->push(TX(3263)); t264542->push(TX(60)); t264542->push(TX(2801)); spread(t264542, (truthy(get(k_107102, NM(1998), SITE(173852))) ? listed({TX(2799)}) : Value(array()))); spread(t264542, (less(get(c2_107101, NM(6), SITE(173853)), Value(80.0), 0) ? listed({TX(387)}) : Value(array()))); Value{t264542}; }); ({ const Value t264548[] = {Value(function(w19423, "", 1, {c2_107101, k_107102}, 2))}; invoke(t264547, NM(53), SITE(173854), t264548, uint32_t(1)); }); });
(void)({ const Value t264549 = g_107100; ({ const Value t264550[] = {made(SHAPE(751), {TX(16113), (truthy(lengthOf(heard_107103, SITE(173858))) ? ({ const Value t264553 = ({ const Value t264551 = heard_107103; ({ const Value t264552[] = {Value(function(w19424, "", 1, {s2_107098, c2_107101}, 2))}; invoke(t264551, NM(16), SITE(173855), t264552, uint32_t(1)); }); }); ({ const Value t264554[] = {TX(231)}; invoke(t264553, NM(17), SITE(173856), t264554, uint32_t(1)); }); }) : (truthy(get(c2_107101, NM(2004), SITE(173857))) ? TX(16171) : TX(16172))), listed({({ const Value t264555[] = {TX(16173), listed({TX(210), get(c2_107101, NM(50), SITE(173859))}), made(SHAPE(757), {Value(1.0), (less(({ const Value t264556 = get(c2_107101, NM(2051), SITE(173860)); truthy(t264556) ? t264556 : Value(0.0); }), Value(70.0), 3) ? TX(16174) : TX(16175)), gone2_107105})}; call(G.ch_5316, undefined, t264555, uint32_t(3)); }), ({ const Value t264557[] = {TX(16176), listed({TX(2458), get(c2_107101, NM(50), SITE(173861)), TX(2956)}), made(SHAPE(756), {Value(50.0), TX(16177), gone2_107105})}; call(G.ch_5316, undefined, t264557, uint32_t(3)); }), ({ const Value t264558[] = {TX(16178), listed({TX(2458), get(c2_107101, NM(50), SITE(173862)), TX(2958)}), made(SHAPE(756), {Value(140.0), TX(16179), gone2_107105})}; call(G.ch_5316, undefined, t264558, uint32_t(3)); }), ({ const Value t264559[] = {TX(2974), listed({TX(2805), get(c2_107101, NM(50), SITE(173863))}), made(SHAPE(759), {Value(200.0), Value(1.0), glue({TX(16180), (truthy(get(k_107102, NM(1998), SITE(173864))) ? TX(16181) : TX(16182)), TX(16183)}), (truthy(({ const Value t264560[] = {s2_107098, c2_107101}; call(G.ready6_5171, undefined, t264560, uint32_t(2)); })) ? TX(2) : (away3_107104 ? gone2_107105 : TX(3164)))})}; call(G.ch_5316, undefined, t264559, uint32_t(3)); })})})}; invoke(t264549, NM(2), SITE(173865), t264550, uint32_t(1)); }); });
if (truthy(({ const Value t264563 = ({ const Value t264561[] = {s2_107098, c2_107101}; call(G.ready6_5171, undefined, t264561, uint32_t(2)); }); !truthy(t264563) ? t264563 : ({ const Value t264562[] = {get(c2_107101, NM(141), SITE(173866))}; call(G.roadable_5146, undefined, t264562, uint32_t(1)); }); }))) {
(void)({ const Value t264564 = g_107100; ({ const Value t264565[] = {made(SHAPE(748), {TX(2), listed({made(SHAPE(2608), {TX(2972), listed({TX(2859), get(c2_107101, NM(50), SITE(173867))}), (less(get(c2_107101, NM(1538), SITE(173869)), Value(800.0), 0) ? glue({TX(16184), ({ const Value t264566[] = {get(c2_107101, NM(141), SITE(173868)), TX(3279), TX(3280)}; call(G.by2_5087, undefined, t264566, uint32_t(3)); }), TX(16185)}) : TX(16186))})})})}; invoke(t264564, NM(2), SITE(173870), t264565, uint32_t(1)); }); });
}
if (truthy(get(c2_107101, NM(1995), SITE(173871)))) {
(void)({ const Value t264567 = g_107100; ({ const Value t264568[] = {made(SHAPE(751), {TX(2945), glue({get(({ const Value t264569[] = {get(get(c2_107101, NM(1995), SITE(173872)), NM(116), SITE(173873)), get(c2_107101, NM(141), SITE(173874))}; call(G.jobOf_5103, undefined, t264569, uint32_t(2)); }), NM(65), SITE(173875)), TX(2834), get(get(c2_107101, NM(1995), SITE(173876)), NM(12), SITE(173877)), TX(3020), (less(get(get(c2_107101, NM(1995), SITE(173878)), NM(12), SITE(173879)), Value(1.0), 1) ? TX(372) : TX(2)), TX(2935)}), listed({({ const Value t264570[] = {TX(2936), listed({TX(2937), get(c2_107101, NM(50), SITE(173880))}), made(SHAPE(2609), {Value(1.0)})}; call(G.ch_5316, undefined, t264570, uint32_t(3)); })})})}; invoke(t264567, NM(2), SITE(173881), t264568, uint32_t(1)); }); });
}
(void)({ const Value t264571 = g_107100; ({ Arr* t264572 = array(1); spread(t264572, ({ const Value t264573 = G.W8_5325; ({ const Value t264574[] = {s2_107098, c2_107101}; invoke(t264573, NM(1005), SITE(173882), t264574, uint32_t(2)); }); })); const Value t264572r = invoke(t264571, NM(2), SITE(173883), t264572->a, uint32_t(t264572->n)); keep(t264572); t264572r; }); });
for (Walk t264575(jobs_107106); t264575.next();) { Value j_107120 = t264575.now();
{
Value w_107121 = ({ const Value t264580 = ({ const Value t264578 = ({ const Value t264576 = global(NM(51), SITE(173884)); ({ const Value t264577[] = {G.HANDS_5104}; invoke(t264576, NM(469), SITE(173885), t264577, uint32_t(1)); }); }); ({ const Value t264579[] = {Value(function(w19425, "", 1, {s2_107098, c2_107101, j_107120}, 2))}; invoke(t264578, NM(16), SITE(173886), t264579, uint32_t(1)); }); }); ({ const Value t264581[] = {Value(function(w19426, "", 1, {}, 2))}; invoke(t264580, NM(53), SITE(173887), t264581, uint32_t(1)); }); });
(void)({ const Value t264582 = g_107100; ({ const Value t264583[] = {made(SHAPE(2610), {Value(1.0), glue({TX(16187), ({ const Value t264584[] = {({ const Value t264585 = global(NM(14), SITE(173888)); ({ Arr* t264586 = array(1); spread(t264586, ({ const Value t264587 = w_107121; ({ const Value t264588[] = {Value(function(w19427, "", 1, {}, 2))}; invoke(t264587, NM(16), SITE(173889), t264588, uint32_t(1)); }); })); const Value t264586r = invoke(t264585, NM(252), SITE(173890), t264586->a, uint32_t(t264586->n)); keep(t264586); t264586r; }); })}; call(G.money_5059, undefined, t264584, uint32_t(1)); })}), get(({ const Value t264589[] = {j_107120, get(c2_107101, NM(141), SITE(173891))}; call(G.jobOf_5103, undefined, t264589, uint32_t(2)); }), NM(65), SITE(173892)), glue({(truthy(element(G.JOBS_5240, j_107120)) ? get(({ const Value t264590[] = {j_107120, get(c2_107101, NM(141), SITE(173893))}; call(G.jobOf_5103, undefined, t264590, uint32_t(2)); }), NM(1744), SITE(173894)) : ({ const Value t264595 = ({ const Value t264593 = listed({get(({ const Value t264591[] = {j_107120, get(c2_107101, NM(141), SITE(173895))}; call(G.faultOf_5102, undefined, t264591, uint32_t(2)); }), NM(160), SITE(173896)), get(({ const Value t264592[] = {j_107120, get(c2_107101, NM(141), SITE(173897))}; call(G.faultOf_5102, undefined, t264592, uint32_t(2)); }), NM(1744), SITE(173898))}); ({ const Value t264594[] = {global(NM(531), SITE(173899))}; invoke(t264593, NM(53), SITE(173900), t264594, uint32_t(1)); }); }); ({ const Value t264596[] = {TX(231)}; invoke(t264595, NM(17), SITE(173901), t264596, uint32_t(1)); }); })), (({ Value t264601 = ({ const Value t264597 = global(NM(14), SITE(173902)); ({ Arr* t264598 = array(1); spread(t264598, ({ const Value t264599 = w_107121; ({ const Value t264600[] = {Value(function(w19428, "", 1, {}, 2))}; invoke(t264599, NM(16), SITE(173903), t264600, uint32_t(1)); }); })); const Value t264598r = invoke(t264597, NM(252), SITE(173904), t264598->a, uint32_t(t264598->n)); keep(t264598); t264598r; }); }); less(t264601, Value(f5342(c2_107101)), 1); }) ? TX(16188) : TX(2))}), ({ const Value t264602 = w_107121; ({ const Value t264603[] = {Value(function(w19429, "", 1, {c2_107101, j_107120}, 2))}; invoke(t264602, NM(16), SITE(173905), t264603, uint32_t(1)); }); })})}; invoke(t264582, NM(2), SITE(173906), t264583, uint32_t(1)); }); });
}
}
(void)({ const Value t264604 = g_107100; ({ const Value t264605[] = {made(SHAPE(2610), {Value(1.0), glue({Value(Jround(num(get(get(c2_107101, NM(1755), SITE(173907)), NM(12), SITE(173908))))), TX(16189)}), TX(2765), glue({({ const Value t264606[] = {get(c2_107101, NM(141), SITE(173909)), get(get(c2_107101, NM(1755), SITE(173910)), NM(57), SITE(173911))}; call(G.tyreName_5090, undefined, t264606, uint32_t(2)); }), TX(2873)}), ({ Arr* t264607 = array(2); spread(t264607, ({ const Value t264608 = get(c2_107101, NM(1012), SITE(173912)); ({ const Value t264609[] = {Value(function(w19430, "", 2, {c2_107101}, 2))}; invoke(t264608, NM(16), SITE(173913), t264609, uint32_t(1)); }); })); spread(t264607, ({ const Value t264611 = ({ const Value t264610[] = {get(c2_107101, NM(141), SITE(173914))}; call(G.kindsFor_5091, undefined, t264610, uint32_t(1)); }); ({ const Value t264612[] = {Value(function(w19431, "", 1, {c2_107101}, 2))}; invoke(t264611, NM(16), SITE(173915), t264612, uint32_t(1)); }); })); Value{t264607}; })})}; invoke(t264604, NM(2), SITE(173916), t264605, uint32_t(1)); }); });
{
Value l_107131 = ({ const Value t264613[] = {get(c2_107101, NM(141), SITE(173917))}; call(G.hornsFor_5188, undefined, t264613, uint32_t(1)); }); Value now5_107132 = ({ const Value t264614[] = {({ const Value t264615[] = {c2_107101}; call(G.hornOf_5187, undefined, t264615, uint32_t(1)); })}; call(G.hornAt_5186, undefined, t264614, uint32_t(1)); }); Value off3_107133 = gone2_107105;
if (truthy(lengthOf(l_107131, SITE(173918)))) {
(void)({ const Value t264616 = g_107100; ({ const Value t264617[] = {made(SHAPE(2610), {Value(1.0), (truthy(now5_107132) ? get(now5_107132, NM(65), SITE(173919)) : get(({ const Value t264618[] = {get(c2_107101, NM(141), SITE(173920))}; call(G.builtHorn_5189, undefined, t264618, uint32_t(1)); }), NM(65), SITE(173921))), TX(16190), (truthy(now5_107132) ? get(now5_107132, NM(507), SITE(173922)) : get(({ const Value t264619[] = {get(c2_107101, NM(141), SITE(173923))}; call(G.builtHorn_5189, undefined, t264619, uint32_t(1)); }), NM(39), SITE(173924))), ({ Arr* t264620 = array(2); spread(t264620, (truthy(now5_107132) ? listed({({ const Value t264621[] = {glue({TX(16191), ({ const Value t264622[] = {get(now5_107132, NM(65), SITE(173925))}; call(G.low6_5134, undefined, t264622, uint32_t(1)); })}), listed({TX(16192), get(c2_107101, NM(50), SITE(173926))}), made(SHAPE(2611), {get(now5_107132, NM(146), SITE(173927)), TX(16193), off3_107133})}; call(G.ch_5316, undefined, t264621, uint32_t(3)); })}) : Value(array()))); spread(t264620, ({ const Value t264627 = ({ const Value t264625 = ({ const Value t264623 = l_107131; ({ const Value t264624[] = {Value(function(w19432, "", 1, {now5_107132}, 2))}; invoke(t264623, NM(53), SITE(173928), t264624, uint32_t(1)); }); }); ({ const Value t264626[] = {Value(function(w19433, "", 2, {s2_107098}, 2))}; invoke(t264625, NM(68), SITE(173929), t264626, uint32_t(1)); }); }); ({ const Value t264628[] = {Value(function(w19434, "", 1, {s2_107098, c2_107101, off3_107133}, 2))}; invoke(t264627, NM(16), SITE(173930), t264628, uint32_t(1)); }); })); Value{t264620}; })})}; invoke(t264616, NM(2), SITE(173931), t264617, uint32_t(1)); }); });
}
}
if (!truthy(get(c2_107101, NM(2030), SITE(173932)))) {
(void)({ const Value t264629 = g_107100; ({ const Value t264630[] = {made(SHAPE(748), {TX(2), listed({made(SHAPE(749), {TX(16194), listed({TX(143), get(c2_107101, NM(50), SITE(173933))}), glue({TX(16195), get(({ const Value t264631[] = {get(c2_107101, NM(141), SITE(173934)), ({ const Value t264632[] = {c2_107101}; call(G.coatOf_5149, undefined, t264632, uint32_t(1)); })}; call(G.paintOf_919, undefined, t264631, uint32_t(2)); }), NM(146), SITE(173935)), TX(16196), ({ const Value t264633[] = {({ const Value t264634[] = {get(c2_107101, NM(141), SITE(173936)), TX(533)}; call(G.sprayPrice_5150, undefined, t264634, uint32_t(2)); })}; call(G.money_5059, undefined, t264633, uint32_t(1)); }), TX(2873)}), gone2_107105})})})}; invoke(t264629, NM(2), SITE(173937), t264630, uint32_t(1)); }); });
}
(void)({ const Value t264635 = g_107100; ({ const Value t264636[] = {made(SHAPE(2606), {Value(1.0), TX(16197), glue({(equal(get(c2_107101, NM(2002), SITE(173947)), Value(1.0)) ? ({ const Value t264637[] = {({ const Value t264647 = ({ Arr* t264638 = array(2); t264638->push(({ const Value t264639[] = {get(c2_107101, NM(141), SITE(173938)), (equal(({ const Value t264640[] = {get(c2_107101, NM(141), SITE(173939))}; call(G.bodyOf_119, undefined, t264640, uint32_t(1)); }), Value(12.0)) ? TX(16198) : TX(16199)), TX(16200)}; call(G.by2_5087, undefined, t264639, uint32_t(3)); })); spread(t264638, ({ const Value t264645 = ({ const Value t264643 = ({ const Value t264641 = global(NM(51), SITE(173940)); ({ const Value t264642[] = {G.PARTS2_5251}; invoke(t264641, NM(469), SITE(173941), t264642, uint32_t(1)); }); }); ({ const Value t264644[] = {Value(function(w19435, "", 1, {c2_107101}, 2))}; invoke(t264643, NM(53), SITE(173942), t264644, uint32_t(1)); }); }); ({ const Value t264646[] = {Value(function(w19436, "", 1, {}, 2))}; invoke(t264645, NM(16), SITE(173943), t264646, uint32_t(1)); }); })); Value{t264638}; }); ({ const Value t264648[] = {TX(2753)}; invoke(t264647, NM(17), SITE(173944), t264648, uint32_t(1)); }); })}; call(G.cap3_5133, undefined, t264637, uint32_t(1)); }) : glue({TX(16195), ({ const Value t264649[] = {({ const Value t264650[] = {get(c2_107101, NM(141), SITE(173945)), get(c2_107101, NM(2002), SITE(173946))}; call(G.finalName_5255, undefined, t264650, uint32_t(2)); })}; call(G.low6_5134, undefined, t264649, uint32_t(1)); })})), TX(2873), (truthy(get(c2_107101, NM(2003), SITE(173948))) ? TX(2) : TX(16201))}), ({ Arr* t264651 = array(3); spread(t264651, (!equal(get(k_107102, NM(57), SITE(173951)), TX(1491)) ? ({ const Value t264654 = ({ const Value t264652 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t264653[] = {Value(function(w19437, "", 1, {c2_107101}, 2))}; invoke(t264652, NM(53), SITE(173949), t264653, uint32_t(1)); }); }); ({ const Value t264655[] = {Value(function(w19438, "", 1, {c2_107101, gone2_107105}, 2))}; invoke(t264654, NM(501), SITE(173950), t264655, uint32_t(1)); }); }) : Value(array()))); spread(t264651, ({ const Value t264660 = ({ const Value t264658 = ({ const Value t264656 = global(NM(51), SITE(173952)); ({ const Value t264657[] = {G.PARTS2_5251}; invoke(t264656, NM(469), SITE(173953), t264657, uint32_t(1)); }); }); ({ const Value t264659[] = {Value(function(w19440, "", 1, {c2_107101}, 2))}; invoke(t264658, NM(53), SITE(173954), t264659, uint32_t(1)); }); }); ({ const Value t264661[] = {Value(function(w19441, "", 1, {c2_107101}, 2))}; invoke(t264660, NM(16), SITE(173955), t264661, uint32_t(1)); }); })); spread(t264651, (truthy(get(get(c2_107101, NM(715), SITE(173959)), NM(2129), SITE(173960))) ? listed({({ const Value t264662[] = {TX(16202), listed({TX(1136), get(c2_107101, NM(50), SITE(173956))}), made(SHAPE(756), {Value(90.0), glue({Value(Jround(((num(({ const Value t264663 = get(c2_107101, NM(832), SITE(173957)); truthy(t264663) ? t264663 : Value(0.0); })) / 5.0) * 100.0))), TX(16203)}), (less(get(c2_107101, NM(832), SITE(173958)), Value(5.0), 3) ? TX(15728) : TX(2))})}; call(G.ch_5316, undefined, t264662, uint32_t(3)); })}) : Value(array()))); Value{t264651}; })})}; invoke(t264635, NM(2), SITE(173961), t264636, uint32_t(1)); }); });
(void)({ const Value t264664 = g_107100; ({ const Value t264665[] = {made(SHAPE(2606), {Value(1.0), TX(16204), (!truthy(get(c2_107101, NM(750), SITE(173975))) ? TX(16205) : (truthy(({ const Value t264669 = get(get(c2_107101, NM(750), SITE(173968)), NM(2409), SITE(173969)); truthy(t264669) ? t264669 : Value(((!truthy(get(get(c2_107101, NM(750), SITE(173970)), NM(2409), SITE(173971))) && !truthy(get(get(c2_107101, NM(750), SITE(173972)), NM(1251), SITE(173973)))) && ({ Value t264668 = get(c2_107101, NM(2004), SITE(173974)); equal(t264668, ({ const Value t264667[] = {s2_107098}; call(G.stamp2_5173, undefined, t264667, uint32_t(1)); })); }))); })) ? (truthy(get(get(c2_107101, NM(750), SITE(173964)), NM(1251), SITE(173965))) ? (equal(get(get(c2_107101, NM(750), SITE(173962)), NM(164), SITE(173963)), TX(14793)) ? TX(16206) : TX(16207)) : TX(16208)) : glue({({ const Value t264666[] = {get(get(c2_107101, NM(750), SITE(173966)), NM(164), SITE(173967))}; call(G.cap3_5133, undefined, t264666, uint32_t(1)); }), TX(16209)}))), (equal(get(k_107102, NM(57), SITE(173977)), TX(1491)) ? Value(array()) : ({ const Value t264670 = listed({TX(14793), TX(14127)}); ({ const Value t264671[] = {Value(function(w19442, "", 1, {s2_107098, c2_107101}, 2))}; invoke(t264670, NM(501), SITE(173976), t264671, uint32_t(1)); }); }))})}; invoke(t264664, NM(2), SITE(173978), t264665, uint32_t(1)); }); });
if (truthy(({ const Value t264672 = get(get(c2_107101, NM(715), SITE(173979)), NM(2129), SITE(173980)); truthy(t264672) ? t264672 : get(get(c2_107101, NM(715), SITE(173981)), NM(1994), SITE(173982)); }))) {
(void)({ const Value t264673 = g_107100; ({ const Value t264674[] = {made(SHAPE(2591), {TX(16036), TX(16210), ({ const Value t264675[] = {c2_107101}; call(G.tuneLimits_5285, undefined, t264675, uint32_t(1)); }), ({ const Value t264676[] = {s2_107098, c2_107101}; call(G.dials_5299, undefined, t264676, uint32_t(2)); })})}; invoke(t264673, NM(2), SITE(173983), t264674, uint32_t(1)); }); });
}
Value et_107107 = ({ const Value t264677[] = {c2_107101}; call(G.expected_5167, undefined, t264677, uint32_t(1)); }); Value miss_107108 = ({ const Value t264678 = listed({TX(3104), TX(3103), TX(3106), TX(3105), TX(3107)}); ({ const Value t264679[] = {Value(function(w19444, "", 1, {c2_107101}, 2))}; invoke(t264678, NM(53), SITE(173984), t264679, uint32_t(1)); }); });
if (truthy(({ const Value t264680 = listed({TX(2596)}); ({ const Value t264681[] = {get(k_107102, NM(57), SITE(173985))}; invoke(t264680, NM(306), SITE(173986), t264681, uint32_t(1)); }); }))) {
(void)({ const Value t264682 = g_107100; ({ const Value t264683[] = {made(SHAPE(2606), {Value(1.0), TX(16211), glue({TX(16212), ({ const Value t264684[] = {et_107107}; call(G.sec5_5061, undefined, t264684, uint32_t(1)); }), TX(3550), ({ const Value t264691 = ({ const Value t264689 = ({ const Value t264687 = ({ const Value t264685 = global(NM(51), SITE(173987)); ({ const Value t264686[] = {get(c2_107101, NM(2126), SITE(173988))}; invoke(t264685, NM(469), SITE(173989), t264686, uint32_t(1)); }); }); ({ const Value t264688[] = {Value(function(w19445, "", 1, {}, 2))}; invoke(t264687, NM(16), SITE(173990), t264688, uint32_t(1)); }); }); ({ const Value t264690[] = {TX(2753)}; invoke(t264689, NM(17), SITE(173991), t264690, uint32_t(1)); }); }); truthy(t264691) ? t264691 : TX(16213); })}), ({ const Value t264692 = miss_107108; ({ const Value t264693[] = {Value(function(w19446, "", 1, {c2_107101}, 2))}; invoke(t264692, NM(16), SITE(173992), t264693, uint32_t(1)); }); })})}; invoke(t264682, NM(2), SITE(173993), t264683, uint32_t(1)); }); });
}
Value now4_107109 = ({ const Value t264694[] = {s2_107098, c2_107101}; call(G.asLeft_5322, undefined, t264694, uint32_t(2)); });
if (truthy(get(c2_107101, NM(2165), SITE(173994)))) {
(void)({ const Value t264695 = g_107100; ({ const Value t264696[] = {made(SHAPE(751), {TX(2978), ({ const Value t264697[] = {c2_107101}; call(G.NOTYOURS_5295, undefined, t264697, uint32_t(1)); }), Value(array())})}; invoke(t264695, NM(2), SITE(173995), t264696, uint32_t(1)); }); });
} else {
(void)({ const Value t264698 = g_107100; ({ const Value t264699[] = {made(SHAPE(2610), {Value(1.0), ({ const Value t264700[] = {({ const Value t264701[] = {now4_107109, ({ const Value t264702[] = {c2_107101}; call(G.dealer_5197, undefined, t264702, uint32_t(1)); })}; call(G.ofWorth_5199, undefined, t264701, uint32_t(2)); })}; call(G.money_5059, undefined, t264700, uint32_t(1)); }), TX(2978), ({ const Value t264712 = ({ const Value t264710 = listed({(less(({ const Value t264708[] = {c2_107101}; call(G.told3_5196, undefined, t264708, uint32_t(1)); }), Value(0.1), 1) ? glue({TX(16214), ({ const Value t264703[] = {Value(({ Value t264707 = ({ const Value t264704[] = {now4_107109, ({ const Value t264705[] = {c2_107101}; call(G.dealer_5197, undefined, t264705, uint32_t(1)); })}; call(G.ofWorth_5199, undefined, t264704, uint32_t(2)); }); (num(t264707) - num(({ const Value t264706[] = {now4_107109, Value(0.76)}; call(G.ofWorth_5199, undefined, t264706, uint32_t(2)); }))); }))}; call(G.money_5059, undefined, t264703, uint32_t(1)); }), TX(2873)}) : TX(2)), (truthy(({ const Value t264709[] = {c2_107101}; call(G.hornOf_5187, undefined, t264709, uint32_t(1)); })) ? TX(16215) : TX(2))}); ({ const Value t264711[] = {global(NM(531), SITE(173996))}; invoke(t264710, NM(53), SITE(173997), t264711, uint32_t(1)); }); }); ({ const Value t264713[] = {TX(231)}; invoke(t264712, NM(17), SITE(173998), t264713, uint32_t(1)); }); }), listed({({ const Value t264714[] = {TX(16216), listed({TX(4655), get(c2_107101, NM(50), SITE(173999))}), made(SHAPE(2573), {({ const Value t264715[] = {now4_107109, ({ const Value t264716[] = {c2_107101}; call(G.dealer_5197, undefined, t264716, uint32_t(1)); })}; call(G.ofWorth_5199, undefined, t264715, uint32_t(2)); }), TX(16217), (away3_107104 ? gone2_107105 : (truthy(get(c2_107101, NM(1995), SITE(174000))) ? TX(15685) : TX(2)))})}; call(G.ch_5316, undefined, t264714, uint32_t(3)); }), ({ const Value t264717[] = {TX(16218), listed({TX(16219), get(c2_107101, NM(50), SITE(174001))}), made(SHAPE(756), {Value(40.0), glue({TX(16220), ({ const Value t264721 = ({ const Value t264719 = ({ const Value t264718[] = {c2_107101}; call(G.advert_5198, undefined, t264718, uint32_t(1)); }); ({ const Value t264720[] = {Value(function(w19447, "", 1, {now4_107109}, 2))}; invoke(t264719, NM(16), SITE(174002), t264720, uint32_t(1)); }); }); ({ const Value t264722[] = {TX(3575)}; invoke(t264721, NM(17), SITE(174003), t264722, uint32_t(1)); }); }), TX(16221)}), (truthy(get(c2_107101, NM(2037), SITE(174005))) ? TX(2896) : (away3_107104 ? gone2_107105 : (truthy(get(c2_107101, NM(1995), SITE(174004))) ? TX(15685) : TX(2))))})}; call(G.ch_5316, undefined, t264717, uint32_t(3)); })})})}; invoke(t264698, NM(2), SITE(174006), t264699, uint32_t(1)); }); });
}
return made(SHAPE(2612), {TX(223), (equal(get(c2_107101, NM(57), SITE(174008)), TX(1491)) ? null : made(SHAPE(67), {({ const Value t264723 = get(c2_107101, NM(2051), SITE(174007)); truthy(t264723) ? t264723 : Value(0.0); })})), ({ const Value t264724[] = {get(c2_107101, NM(141), SITE(174009))}; call(G.ours2_5079, undefined, t264724, uint32_t(1)); }), glue({((away3_107104 && ({ Value t264739 = ({ Value t264737; t264737 = ({ const Value t264738 = get(c2_107101, NM(54), SITE(174016)); if (t264738.none()) goto L264736; element(t264738, 1.0); }); L264736: t264737; }); equal(t264739, get(c2_107101, NM(581), SITE(174017))); })) ? glue({TX(3022), element(({ const Value t264726 = get(({ Value t264725 = G.HANDS_5104; element(t264725, element(get(c2_107101, NM(54), SITE(174010)), 0.0)); }), NM(65), SITE(174011)); ({ const Value t264727[] = {TX(231)}; invoke(t264726, NM(20), SITE(174012), t264727, uint32_t(1)); }); }), 0.0), TX(16222), ((({ Value t264735 = get(c2_107101, NM(581), SITE(174015)); (num(t264735) - num(({ const Value t264734[] = {s2_107098}; call(G.stamp2_5173, undefined, t264734, uint32_t(1)); }))); }) > 1.0) ? glue({TX(16223), ({ const Value t264733 = ({ Value t264730 = G.WORD2_5288; element(t264730, ({ Value t264729 = get(c2_107101, NM(581), SITE(174013)); (num(t264729) - num(({ const Value t264728[] = {s2_107098}; call(G.stamp2_5173, undefined, t264728, uint32_t(1)); }))); })); }); truthy(t264733) ? t264733 : Value(({ Value t264732 = get(c2_107101, NM(581), SITE(174014)); (num(t264732) - num(({ const Value t264731[] = {s2_107098}; call(G.stamp2_5173, undefined, t264731, uint32_t(1)); }))); })); }), TX(16224)}) : TX(16225)), TX(2834)}) : TX(2)), get(k_107102, NM(422), SITE(174018)), (truthy(get(c2_107101, NM(2012), SITE(174020))) ? glue({TX(2753), ({ const Value t264740[] = {get(c2_107101, NM(2012), SITE(174019))}; call(G.kms_5314, undefined, t264740, uint32_t(1)); })}) : TX(2)), TX(2834), (truthy(get(c2_107101, NM(1488), SITE(174023))) ? glue({get(c2_107101, NM(1488), SITE(174021)), TX(3530), (less(get(c2_107101, NM(1488), SITE(174022)), Value(1.0), 1) ? TX(372) : TX(2)), TX(16164)}) : TX(16226)), (truthy(({ const Value t264744 = ({ const Value t264743[] = {get(c2_107101, NM(141), SITE(174025))}; call(G.roadable_5146, undefined, t264743, uint32_t(1)); }); !truthy(t264744) ? t264744 : Value(!truthy(get(c2_107101, NM(2030), SITE(174026)))); })) ? glue({TX(231), get(({ Value t264742 = G.FEEL_5190; element(t264742, ({ const Value t264741[] = {c2_107101}; call(G.feelAt_5191, undefined, t264741, uint32_t(1)); })); }), NM(65), SITE(174024)), TX(2873)}) : TX(2)), TX(231), ((less(get(c2_107101, NM(1538), SITE(174028)), Value(800.0), 0) && !({ Value t264746 = get(c2_107101, NM(581), SITE(174029)); less(t264746, ({ const Value t264745[] = {s2_107098}; call(G.stamp2_5173, undefined, t264745, uint32_t(1)); }), 1); })) ? glue({Value(Jround((800.0 - num(get(c2_107101, NM(1538), SITE(174027)))))), TX(3169)}) : TX(2))}), get(c2_107101, NM(141), SITE(174030)), ({ const Value t264747[] = {c2_107101}; call(G.coatOf_5149, undefined, t264747, uint32_t(1)); }), f5471(s2_107098, c2_107101), (truthy(({ const Value t264748[] = {s2_107098, c2_107101}; call(G.ready6_5171, undefined, t264748, uint32_t(2)); })) ? get(c2_107101, NM(50), SITE(174031)) : null), TX(16227), ({ Arr* t264749 = array(7); t264749->push(listed({TX(2732), (truthy(get(c2_107101, NM(2039), SITE(174034))) ? TX(237) : (truthy(get(c2_107101, NM(430), SITE(174033))) ? TX(16228) : ({ const Value t264750[] = {get(now4_107109, NM(1917), SITE(174032))}; call(G.cond_5315, undefined, t264750, uint32_t(1)); })))})); t264749->push(listed({TX(2750), ({ const Value t264751[] = {get(now4_107109, NM(1924), SITE(174035))}; call(G.cond_5315, undefined, t264751, uint32_t(1)); })})); t264749->push(listed({TX(4918), ({ const Value t264752[] = {get(now4_107109, NM(1999), SITE(174036))}; call(G.cond_5315, undefined, t264752, uint32_t(1)); })})); spread(t264749, (truthy(get(k_107102, NM(1998), SITE(174038))) ? listed({listed({TX(16229), ({ const Value t264753[] = {get(now4_107109, NM(2001), SITE(174037))}; call(G.cond_5315, undefined, t264753, uint32_t(1)); })})}) : Value(array()))); t264749->push(listed({TX(16230), (truthy(({ Value t264761 = get(get(s2_107098, NM(1993), SITE(174048)), NM(2085), SITE(174049)); element(t264761, get(c2_107101, NM(141), SITE(174050))); })) ? ({ const Value t264754[] = {({ Value t264755 = get(get(s2_107098, NM(1993), SITE(174039)), NM(2085), SITE(174040)); element(t264755, get(c2_107101, NM(141), SITE(174041))); }), Value(3.0)}; call(G.sec5_5061, undefined, t264754, uint32_t(2)); }) : (truthy(({ Value t264759; t264759 = ({ const Value t264760 = get(get(s2_107098, NM(1993), SITE(174045)), NM(626), SITE(174046)); if (t264760.none()) goto L264758; element(t264760, get(c2_107101, NM(141), SITE(174047))); }); L264758: t264759; })) ? add(({ const Value t264756[] = {({ Value t264757 = get(get(s2_107098, NM(1993), SITE(174042)), NM(626), SITE(174043)); element(t264757, get(c2_107101, NM(141), SITE(174044))); }), Value(3.0)}; call(G.sec5_5061, undefined, t264756, uint32_t(2)); }), TX(5191)) : TX(16231)))})); spread(t264749, (truthy(({ Value t264765; t264765 = ({ const Value t264766 = get(get(s2_107098, NM(1993), SITE(174054)), NM(363), SITE(174055)); if (t264766.none()) goto L264764; element(t264766, get(c2_107101, NM(141), SITE(174056))); }); L264764: t264765; })) ? listed({listed({TX(16232), ({ const Value t264762[] = {({ Value t264763 = get(get(s2_107098, NM(1993), SITE(174051)), NM(363), SITE(174052)); element(t264763, get(c2_107101, NM(141), SITE(174053))); }), Value(3.0)}; call(G.sec5_5061, undefined, t264762, uint32_t(2)); })})}) : Value(array()))); t264749->push(listed({TX(3723), ({ const Value t264767[] = {get(s2_107098, NM(1966), SITE(174057))}; call(G.money_5059, undefined, t264767, uint32_t(1)); })})); Value{t264749}; }), g_107100, listed({TX(2964)})});
}
// function 163123
Value w19446(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107101 = c.fn->held_()[0];  Value x_107151 = c[0]; 
return ({ const Value t264836[] = {get(element(G.GEAR_5175, x_107151), NM(65), SITE(174163)), listed({TX(2703), x_107151, get(c2_107101, NM(50), SITE(174164))}), made(SHAPE(2614), {get(element(G.GEAR_5175, x_107151), NM(508), SITE(174165)), glue({TX(16001), get(element(G.GEAR_5175, x_107151), NM(2133), SITE(174166)), TX(2873)})})}; call(G.ch_5316, undefined, t264836, uint32_t(3)); });
}
// par 163187
Value w19490(const Call& c) { Globals& G = *now_; (void)c;     Value i_107231 = c[0]; 
return element(get(element(G.T4_5075, i_107231), NM(1938), SITE(174491)), 2.0);
}
// feel 163388
Value w19532(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_107327 = c[0]; Value t_107328 = c[1]; 
Value n3_107329 = get(r_107327, NM(4031), SITE(174817)); double q2_107330 = 0.25; bool on13_107331 = less(get(t_107328, NM(2391), SITE(174818)), Value(0.0), 1); Value hit3_107334 = Value(function(w19535, "hit3", 1, {r_107327, self}, 2));
if (!on13_107331) {
(void)({ const bool t265419 = less(get(t_107328, NM(2392), SITE(174819)), Value(50.0), 0); set(n3_107329, NM(479), Value(t265419), SITE(174820)); t265419; });
} else {
if (truthy(get(n3_107329, NM(479), SITE(174821)))) {
{
(void)({ const double t265420 = 0.0; set(n3_107329, NM(479), Value(t265420), SITE(174822)); t265420; });
(void)({ const double t265421 = 1.0; set(n3_107329, NM(89), Value(t265421), SITE(174823)); t265421; });
}
}
}
if (truthy(({ const Value t265423 = ({ const Value t265422 = get(n3_107329, NM(89), SITE(174824)); !truthy(t265422) ? t265422 : Value(on13_107331); }); !truthy(t265423) ? t265423 : Value(f19534(TX(16380), true, 4.0, n3_107329, q2_107330)); }))) {
(void)({ const Value t265424[] = {TX(5057)}; call(hit3_107334, undefined, t265424, uint32_t(1)); });
}
if (f19534(TX(16381), (on13_107331 && less(get(t_107328, NM(1907), SITE(174825)), Value(1.0), 0)), 12.0, n3_107329, q2_107330)) {
(void)({ const Value t265425[] = {TX(2976)}; call(hit3_107334, undefined, t265425, uint32_t(1)); });
}
if (((less(get(t_107328, NM(38), SITE(174826)), Value(0.0), 1) && ({ Value t265426 = get(t_107328, NM(38), SITE(174827)); !equal(t265426, get(n3_107329, NM(38), SITE(174828))); })) && less(get(t_107328, NM(1907), SITE(174829)), Value(8.0), 1))) {
{
(void)({ const Value t265427 = get(t_107328, NM(38), SITE(174830)); set(n3_107329, NM(38), t265427, SITE(174831)); t265427; });
(void)({ const Value t265429 = add(({ const Value t265428 = get(n3_107329, NM(2102), SITE(174832)); truthy(t265428) ? t265428 : Value(0.0); }), Value(1.0)); set(n3_107329, NM(2102), t265429, SITE(174833)); t265429; });
if (less(get(n3_107329, NM(2102), SITE(174834)), Value(10.0), 3)) {
(void)({ const Value t265430[] = {TX(13522)}; call(hit3_107334, undefined, t265430, uint32_t(1)); });
}
}
}
if (f19533(TX(16382), (((on13_107331 && less(get(t_107328, NM(722), SITE(174835)), Value(0.8), 1)) && ({ Value t265431 = get(t_107328, NM(0), SITE(174836)); less(t265431, Value((num(get(t_107328, NM(1922), SITE(174837))) * 0.6)), 1); })) && less(get(t_107328, NM(1907), SITE(174838)), Value(20.0), 1)), 2.0, n3_107329, q2_107330)) {
{
(void)({ const double t265432 = (-4.0); set(n3_107329, NM(4034), Value(t265432), SITE(174839)); t265432; });
(void)({ const Value t265434 = add(({ const Value t265433 = get(n3_107329, NM(4035), SITE(174840)); truthy(t265433) ? t265433 : Value(0.0); }), Value(1.0)); set(n3_107329, NM(4035), t265434, SITE(174841)); t265434; });
if (less(get(n3_107329, NM(4035), SITE(174842)), Value(2.0), 3)) {
(void)({ const Value t265435[] = {TX(3170)}; call(hit3_107334, undefined, t265435, uint32_t(1)); });
}
}
}
Value up6_107335 = ({ const Value t265440 = ({ Value t265437; t265437 = ({ const Value t265439 = get(({ const Value t265438 = get(self, NM(3636), SITE(174843)); invoke(t265438, NM(3629), SITE(174844), nullptr, uint32_t(0)); }), NM(151), SITE(174845)); if (t265439.none()) goto L265436; element(t265439, 0.0); }); L265436: t265437; }); !t265440.none() ? t265440 : Value(0.0); });
if (f19534(TX(361), (((on13_107331 && less(up6_107335, Value(0.03), 1)) && less(get(t_107328, NM(722), SITE(174846)), Value(0.15), 1)) && less(get(t_107328, NM(1907), SITE(174847)), Value(20.0), 1)), 20.0, n3_107329, q2_107330)) {
(void)({ const Value t265441[] = {TX(957)}; call(hit3_107334, undefined, t265441, uint32_t(1)); });
}
if (f19533(TX(232), ((on13_107331 && less(get(t_107328, NM(1907), SITE(174848)), Value(50.0), 1)) && (std::fabs(({ Value t265443 = get(t_107328, NM(1907), SITE(174849)); (num(t265443) - num(({ const Value t265442 = get(n3_107329, NM(188), SITE(174850)); !t265442.none() ? t265442 : get(t_107328, NM(1907), SITE(174851)); }))); })) < 8.0)), 30.0, n3_107329, q2_107330)) {
(void)({ const Value t265444[] = {TX(4966)}; call(hit3_107334, undefined, t265444, uint32_t(1)); });
}
if (!truthy(get(n3_107329, NM(62), SITE(174852)))) {
(void)({ const Value t265445 = get(t_107328, NM(1907), SITE(174853)); set(n3_107329, NM(188), t265445, SITE(174854)); t265445; });
}
if (({ Value t265447 = get(r_107327, NM(2147), SITE(174855)); less(t265447, add(({ const Value t265446 = get(n3_107329, NM(2013), SITE(174856)); truthy(t265446) ? t265446 : Value(0.0); }), Value(0.05)), 1); })) {
{
(void)({ const Value t265448 = get(r_107327, NM(2147), SITE(174857)); set(n3_107329, NM(2013), t265448, SITE(174858)); t265448; });
(void)({ const Value t265449 = get(self, NM(3636), SITE(174859)); ({ const Value t265450[] = {glue({({ const Value t265451 = G.U_21; ({ const Value t265452[] = {TX(5062), get(r_107327, NM(2147), SITE(174860)), Value(1.0)}; invoke(t265451, NM(78), SITE(174861), t265452, uint32_t(3)); }); }), TX(16383), ({ const Value t265455 = Value(({ Value t265454 = get(r_107327, NM(2147), SITE(174862)); (num(t265454) * num(({ const Value t265453[] = {get(get(r_107327, NM(1652), SITE(174863)), NM(78), SITE(174864)), get(self, NM(79), SITE(174865))}; call(G.fuelPrice_5207, undefined, t265453, uint32_t(2)); }))); })); ({ const Value t265456[] = {Value(2.0)}; invoke(t265455, NM(195), SITE(174866), t265456, uint32_t(1)); }); })}), TX(2858), Value(900.0)}; invoke(t265449, NM(1108), SITE(174867), t265450, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t265461 = ({ const Value t265457 = get(get(r_107327, NM(1652), SITE(174868)), NM(1538), SITE(174869)); !truthy(t265457) ? t265457 : Value(!truthy(get(r_107327, NM(2153), SITE(174870)))); }); !truthy(t265461) ? t265461 : Value(({ Value t265460 = ({ const Value t265458 = self; ({ const Value t265459[] = {r_107327}; invoke(t265458, NM(363), SITE(174871), t265459, uint32_t(1)); }); }); less(t265460, get(get(r_107327, NM(1652), SITE(174872)), NM(1538), SITE(174873)), 3); })); }))) {
{
(void)({ const bool t265462 = true; set(r_107327, NM(2153), Value(t265462), SITE(174874)); t265462; });
(void)({ const Value t265463 = get(self, NM(3636), SITE(174875)); ({ const Value t265464[] = {(truthy(get(get(r_107327, NM(1652), SITE(174876)), NM(1072), SITE(174877))) ? TX(16384) : TX(16385)), TX(2858), Value(6000.0)}; invoke(t265463, NM(1108), SITE(174878), t265464, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t265471 = ({ const Value t265467 = ({ const Value t265466 = ({ const Value t265465 = get(get(r_107327, NM(1652), SITE(174879)), NM(1538), SITE(174880)); !truthy(t265465) ? t265465 : Value(!truthy(get(r_107327, NM(2153), SITE(174881)))); }); !truthy(t265466) ? t265466 : Value(!truthy(get(r_107327, NM(218), SITE(174882)))); }); !truthy(t265467) ? t265467 : Value(less(get(get(r_107327, NM(1652), SITE(174883)), NM(1538), SITE(174884)), Value(2.0), 1)); }); !truthy(t265471) ? t265471 : Value(({ Value t265470 = ({ const Value t265468 = self; ({ const Value t265469[] = {r_107327}; invoke(t265468, NM(363), SITE(174885), t265469, uint32_t(1)); }); }); less(t265470, Value((num(get(get(r_107327, NM(1652), SITE(174886)), NM(1538), SITE(174887))) - 1.0)), 3); })); }))) {
{
(void)({ const bool t265472 = true; set(r_107327, NM(218), Value(t265472), SITE(174888)); t265472; });
(void)({ const Value t265473 = get(self, NM(3636), SITE(174889)); ({ const Value t265474[] = {glue({({ const Value t265475 = G.U_21; ({ const Value t265476[] = {TX(2859), Value(1.0), Value(1.0)}; invoke(t265475, NM(78), SITE(174890), t265476, uint32_t(3)); }); }), TX(2517)}), TX(2858), Value(4000.0)}; invoke(t265473, NM(1108), SITE(174891), t265474, uint32_t(3)); }); });
}
}
(void)({ const Value t265478 = (less(get(t_107328, NM(1907), SITE(174893)), Value(2.0), 0) ? add(({ const Value t265477 = get(r_107327, NM(2931), SITE(174892)); truthy(t265477) ? t265477 : Value(0.0); }), Value(q2_107330)) : Value(0.0)); set(r_107327, NM(2931), t265478, SITE(174894)); t265478; });
if (truthy(({ const Value t265479 = get(r_107327, NM(2153), SITE(174895)); !truthy(t265479) ? t265479 : Value(less(get(r_107327, NM(2931), SITE(174896)), Value(0.5), 3)); }))) {
(void)({ const Value t265480 = get(self, NM(3636), SITE(174897)); ({ const Value t265481[] = {(truthy(get(get(r_107327, NM(1652), SITE(174898)), NM(1072), SITE(174899))) ? TX(16386) : TX(16387)), TX(2858), Value(900.0)}; invoke(t265480, NM(1108), SITE(174900), t265481, uint32_t(3)); }); });
}
return undefined;
}
// function 164209
Value w19617(const Call& c) { Globals& G = *now_; (void)c;   const double u_107515 = num(c.fn->held_()[0]);  Value p_107518 = c[0]; 
if ((u_107515 < 0.52)) {
(void)({ const Value t265911 = p_107518; ({ const Value t265912[] = {Value(0.0), Value((0.16 - ((4.9 * u_107515) * u_107515))), Value(0.008), Value(0.014), TX(16428), Value(0.0)}; invoke(t265911, NM(247), SITE(175467), t265912, uint32_t(6)); }); });
} else {
if ((u_107515 < 1.1)) {
{
double f3_107519 = ((u_107515 - 0.52) / 0.58);
(void)({ const Value t265913 = p_107518; ({ const Value t265914[] = {Value(0.0), Value(((-G.DEEP5_5349) + 0.2)), Value((0.12 * f3_107519)), Value((0.02 * f3_107519)), Value(0.0), glue({TX(16429), Value((0.6 * (1.0 - f3_107519))), TX(22)})}; invoke(t265913, NM(247), SITE(175468), t265914, uint32_t(6)); }); });
}
}
}
return undefined;
}
// STORIES 164810
Value w19706(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES_5464;
}
// idle 164818
Value w19714(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle2_7446;
}
// function 165608
Value w19804(const Call& c) { Globals& G = *now_; (void)c;     Value p2_107965 = c[0]; 
return ({ const Value t267086[] = {p2_107965, made(SHAPE(921), {TX(4143)})}; call(G.mug_1800, undefined, t267086, uint32_t(2)); });
}
// function 165664
Value w19817(const Call& c) { (void)c;   const double u_107996 = num(c.fn->held_()[0]);  Value p_107998 = c[0]; 
double L3_107999 = (0.25 + (0.75 * u_107996));
(void)({ const Value t267158 = p_107998; ({ const Value t267159[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L3_107999))})}), TX(16569), Value(0.003)}; invoke(t267158, NM(204), SITE(176469), t267159, uint32_t(3)); }); });
(void)({ const Value t267160 = p_107998; ({ const Value t267161[] = {Value(0.0), Value((-L3_107999)), Value(0.012), TX(16570), Value(0.0)}; invoke(t267160, NM(143), SITE(176470), t267161, uint32_t(5)); }); });
for (Walk t267162(listed({Value((-1.0)), Value(1.0)})); t267162.next();) { Value d_108000 = t267162.now();
{ double n3_108001 = 0.0;
for (; (n3_108001 < 3.0); (n3_108001 = (n3_108001 + 1.0))) {
(void)({ const Value t267164 = p_107998; ({ const Value t267165[] = {listed({listed({Value(0.0), Value((-L3_107999))}), listed({Value((num(d_108000) * 0.02)), Value((((-L3_107999) + 0.012) - (n3_108001 * 0.01)))}), listed({Value((num(d_108000) * 0.028)), Value((((-L3_107999) - 0.008) - (n3_108001 * 0.01)))})}), TX(16570), Value(0.003)}; invoke(t267164, NM(204), SITE(176471), t267165, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 165917
Value w19859(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108127 = c[0]; 
const Value t267427 = c2_108127; needObject(t267427); Value P15_108128 = get(t267427, NM(794), SITE(176661)); double x_108129 = (num(get(get(get(P15_108128, NM(54), SITE(176662)), NM(4065), SITE(176663)), NM(7), SITE(176664))) - 0.16); Value w_108130 = ({ const Value t267428[] = {TX(2957), get(P15_108128, NM(476), SITE(176665)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5384, t267428, uint32_t(3)); });
(void)({ const Value t267431 = ({ const Value t267429 = w_108130; ({ const Value t267430[] = {Value(x_108129), Value(1.0)}; invoke(t267429, NM(1062), SITE(176666), t267430, uint32_t(2)); }); }); ({ const Value t267432[] = {Value(1.0)}; invoke(t267431, NM(801), SITE(176667), t267432, uint32_t(1)); }); });
Value t0_108131 = get(w_108130, NM(153), SITE(176668));
(void)({ const Value t267439 = ({ const Value t267437 = ({ const Value t267435 = ({ const Value t267433 = w_108130; ({ const Value t267434[] = {TX(4152), Value(3.2), made(SHAPE(927), {made(SHAPE(1455), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.3), Value((-0.36))}), Value(0.4), Value(0.2)})})}; invoke(t267433, NM(1066), SITE(176669), t267434, uint32_t(3)); }); }); ({ const Value t267436[] = {TX(1086), Value(1.6)}; invoke(t267435, NM(1066), SITE(176670), t267436, uint32_t(2)); }); }); ({ const Value t267438[] = {get(P15_108128, NM(476), SITE(176671)), Value(1.0)}; invoke(t267437, NM(1062), SITE(176672), t267438, uint32_t(2)); }); }); invoke(t267439, NM(76), SITE(176673), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108130, NM(153), SITE(176674)), listed({listed({add(t0_108131, Value(2.4)), TX(2957), TX(16588)})}), Value(array()), Value(function(w19860, "at", 1, {t0_108131, w_108130, P15_108128}, 2))});
}
// function 166451
Value w19954(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_108235 = c.fn->held_()[0];  Value p2_108238 = c[0]; 
return ({ const Value t267759[] = {p2_108238, made(SHAPE(921), {q2_108235})}; call(G.mug_1800, undefined, t267759, uint32_t(2)); });
}
// function 168073
Value w20189(const Call& c) { (void)c;     Value a3_108876 = c[0]; Value b_108877 = c[1]; 
return (({ Value t269645 = element(b_108877, 0.0); less(t269645, element(a3_108876, 0.0), 1); }) ? b_108877 : a3_108876);
}
// take 170115
static Sleeper g20428(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value d_109464 = c[0]; Value file2_109465 = c[1]; Value k_109466 = c[2]; 
Value raw_109467 = (co_await Wait{({ const Value t270880 = ({ const Value t270878[] = {({ const Value t270879[] = {file2_109465, get(self, NM(119), SITE(179137))}; construct(global(NM(3354), SITE(179138)), t270879, uint32_t(2)); })}; call(global(NM(1244), SITE(179136)), undefined, t270878, uint32_t(1)); }); ({ const Value t270881[] = {Value(function(w20429, "", 1, {file2_109465}, 2))}; invoke(t270880, NM(1255), SITE(179139), t270881, uint32_t(1)); }); })}); Value rate_109468 = ({ const Value t270882 = get(d_109464, NM(1627), SITE(179140)); truthy(t270882) ? t270882 : Value(24000.0); });
(void)({ Value t270884 = get(self, NM(4086), SITE(179141)); ({ const Value t270883 = made(SHAPE(2729), {raw_109467, rate_109468, Value(0.0)}); put(t270884, k_109466, t270883); t270883; }); });
co_return undefined;
}
Value w20428(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g20428(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// frame 170920
Value w20523(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t271963 = listOf(c[0]); Value m3_109741 = element(t271963, 0.0); Value y_109742 = element(t271963, 1.0); Value z_109743 = element(t271963, 2.0); 
Value V5_109744 = get(self, NM(561), SITE(180184)); Value X_109745 = ({ const Value t271964 = V5_109744; ({ const Value t271965[] = {m3_109741}; invoke(t271964, NM(114), SITE(180185), t271965, uint32_t(1)); }); }); double Y_109746 = ({ Value t271966 = get(V5_109744, NM(8), SITE(180186)); (num(t271966) - (num(y_109742) * num(get(V5_109744, NM(164), SITE(180187))))); });
(void)(z_109743 = Value(({ Value t271968 = z_109743; Jmin(num(t271968), (({ Value t271967 = get(V5_109744, NM(4), SITE(180188)); (num(t271967) / num(get(V5_109744, NM(164), SITE(180189)))); }) / 3.4)); })));
return made(SHAPE(2737), {z_109743, ({ const Value t271969[] = {X_109745, Value(({ double t271970 = (num(get(V5_109744, NM(4), SITE(180190))) / 2.0); (t271970 / num(z_109743)); })), Value(({ Value t271972 = get(V5_109744, NM(4), SITE(180191)); (num(t271972) - ({ double t271971 = (num(get(V5_109744, NM(4), SITE(180192))) / 2.0); (t271971 / num(z_109743)); })); }))}; call(G.clamp44_5666, undefined, t271969, uint32_t(3)); }), ({ const Value t271973[] = {Value(Y_109746), Value(({ double t271974 = (num(get(V5_109744, NM(203), SITE(180193))) / 2.0); (t271974 / num(z_109743)); })), Value(({ Value t271976 = get(V5_109744, NM(203), SITE(180194)); (num(t271976) - ({ double t271975 = (num(get(V5_109744, NM(203), SITE(180195))) / 2.0); (t271975 / num(z_109743)); })); }))}; call(G.clamp44_5666, undefined, t271973, uint32_t(3)); })});
}
// function 171135
Value w20565(const Call& c) { Globals& G = *now_; (void)c;   const double up6_109833 = num(c.fn->held_()[0]); const Value G17_109825 = c.fn->held_()[1];  Value p3_109881 = c[0]; 
return ({ const Value t272565[] = {p3_109881, add(Value(up6_109833), get(G17_109825, NM(713), SITE(180756)))}; call(G.boxstand_1775, undefined, t272565, uint32_t(2)); });
}
// props 171651
Value w20666(const Call& c) { (void)c;     Value q2_110157 = c[0]; Value c2_110158 = c[1]; Value t_110159 = c[2]; Value kick_110160 = c[3]; 
return made(SHAPE(2765), {({ Arr* t273259 = array(2); t273259->push(Value(function(w20667, "", 1, {q2_110157, c2_110158, t_110159}, 2))); spread(t273259, (truthy(get(q2_110157, NM(554), SITE(181441))) ? listed({Value(function(w20668, "", 1, {c2_110158, t_110159, kick_110160}, 2))}) : Value(array()))); Value{t273259}; }), (truthy(get(q2_110157, NM(1914), SITE(181443))) ? listed({Value(function(w20671, "", 1, {c2_110158}, 2))}) : (truthy(get(q2_110157, NM(2343), SITE(181442))) ? listed({Value(function(w20672, "", 1, {c2_110158, t_110159, kick_110160}, 2))}) : Value(array()))), (truthy(get(q2_110157, NM(4120), SITE(181453))) ? listed({made(SHAPE(1055), {TX(4496), (truthy(get(get(get(c2_110158, NM(794), SITE(181450)), NM(54), SITE(181451)), NM(2309), SITE(181452))) ? add(get(get(get(get(c2_110158, NM(794), SITE(181444)), NM(54), SITE(181445)), NM(2309), SITE(181446)), NM(7), SITE(181447)), Value(0.42)) : get(get(c2_110158, NM(794), SITE(181448)), NM(158), SITE(181449))), Value(1.0), ((Jmod(num(t_110159), 6.0) < 4.4) ? TX(1273) : TX(800)), Value(Jmod(num(t_110159), 6.0)), Value(1.0)})}) : Value(array()))});
}
// cam 172660
Value w20815(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110660 = c[0]; 
Value l_110661 = ({ const Value t274355 = G.lot3_5780; ({ const Value t274356[] = {c2_110660}; invoke(t274355, NM(951), SITE(182133), t274356, uint32_t(1)); }); }); Value e_110662 = ({ const Value t274357 = G.lot3_5780; ({ const Value t274358[] = {l_110661}; invoke(t274357, NM(76), SITE(182134), t274358, uint32_t(1)); }); }); double f3_110663 = Jmin(1.0, ({ Value t274359 = get(c2_110660, NM(188), SITE(182135)); (num(t274359) / num(add(e_110662, Value(2.4)))); }));
if (truthy(get(c2_110660, NM(479), SITE(182136)))) {
return made(SHAPE(246), {Value((num(e_110662) / 2.0)), Value(f3_110663)});
}
Value at15_110664 = ({ const Value t274360 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t274361[] = {Value(function(w20816, "", 2, {l_110661, c2_110660}, 2)), Value(0.0)}; invoke(t274360, NM(470), SITE(182137), t274361, uint32_t(2)); }); }); Value u_110665 = ({ const Value t274362[] = {get(c2_110660, NM(153), SITE(182138)), Value((G.SIGN3_5778 + 0.1)), Value((G.SIGN3_5778 + 1.9))}; call(G.st_5743, undefined, t274362, uint32_t(3)); }); double z_110666 = Jmax(0.6, f3_110663);
return made(SHAPE(246), {({ const Value t274363[] = {at15_110664, ({ const Value t274364[] = {Value((num(get(element(l_110661, 3.0), NM(265), SITE(182139))) - 0.6)), Value(0.0), e_110662}; call(G.clamp48_5740, undefined, t274364, uint32_t(3)); }), u_110665}; call(G.mix34_5741, undefined, t274363, uint32_t(3)); }), ({ const Value t274365[] = {Value(1.0), Value(z_110666), u_110665}; call(G.mix34_5741, undefined, t274365, uint32_t(3)); })});
}
// function 173050
Value w20871(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_110867 = c[0]; 
(void)({ const Value t274971 = e_110867; invoke(t274971, NM(3682), SITE(182523), nullptr, uint32_t(0)); });
Value q2_110868 = ({ const Value t274972 = get(e_110867, NM(3658), SITE(182524)); ({ const Value t274973[] = {TX(13970)}; invoke(t274972, NM(3659), SITE(182525), t274973, uint32_t(1)); }); });
if (truthy(q2_110868)) {
(void)({ const Value t274974 = self; ({ const Value t274975[] = {get(get(q2_110868, NM(80), SITE(182526)), NM(1224), SITE(182527))}; invoke(t274974, NM(4117), SITE(182528), t274975, uint32_t(1)); }); });
} else {
(void)({ const Value t274976 = self; invoke(t274976, NM(1671), SITE(182529), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 173056
Value w20872(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t274977 = Value(object()); set(self, NM(4124), t274977, SITE(182530)); t274977; });
return undefined;
}
// at15 173322
Value f20899(Value s2_110947, Value fx2_110948, Value fy2_110949, double X_110950, double Y_110951) { 
return made(SHAPE(2794), {s2_110947, Value((X_110950 - (num(fx2_110948) * num(s2_110947)))), Value((Y_110951 - (num(fy2_110949) * num(s2_110947))))});
}
// function 173641
Value w20920(const Call& c) { (void)c;     Value p2_111142 = c[0]; 
return ({ const Value t275856 = p2_111142; ({ const Value t275857[] = {Value(0.0), Value(0.0), Value(1.02), TX(17302), Value(0.0)}; invoke(t275856, NM(143), SITE(183443), t275857, uint32_t(5)); }); });
}
// mug 173737
Value w20932(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t276015 = self; needObject(t276015); Value x_111214 = get(t276015, NM(7), SITE(183559)); Value L3_111215 = get(t276015, NM(192), SITE(183560)); Value low9_111216 = get(t276015, NM(479), SITE(183561)); Value w_111217 = get(t276015, NM(4), SITE(183562)); Value T5_111218 = get(t276015, NM(562), SITE(183563)); Value X_111219 = (truthy(low9_111216) ? get(L3_111215, NM(2247), SITE(183564)) : Value((num(w_111217) * 0.125))); Value Y_111220 = ({ Value t276016 = get(L3_111215, NM(562), SITE(183565)); add(t276016, Value((truthy(low9_111216) ? 26.0 : 34.0))); }); double k_111221 = (num(get(L3_111215, NM(164), SITE(183566))) * 0.92); Value p_111222 = ({ const Value t276017[] = {x_111214, Value(k_111221)}; construct(G.Pen5_5793, t276017, uint32_t(2)); }); double H6_111223 = (truthy(low9_111216) ? 1.0 : (-1.0));
(void)({ Value t276018 = add(X_111219, Value(5.0)); Value t276019 = add(Y_111220, Value(2.0)); f1856(x_111214, t276018, t276019, Value((0.075 * k_111221)), Value((0.03 * k_111221)), listed({Value(20.0), Value(10.0), Value(4.0)}), Value(0.6)); });
(void)({ const Value t276020 = p_111222; ({ const Value t276021[] = {X_111219, Y_111220, Value(function(w20933, "", 1, {low9_111216, Value(H6_111223)}, 2))}; invoke(t276020, NM(54), SITE(183567), t276021, uint32_t(3)); }); });
{ double n3_111226 = 0.0;
for (; (n3_111226 < 5.0); (n3_111226 = (n3_111226 + 1.0))) {
{
Value u_111227 = f61(T5_111218, 0.16, n3_111226, Value(5.0), undefined);
(void)({ Value t276026 = ({ Value t276024 = add(X_111219, Value((4.0 * std::sin(({ double t276023 = (num(u_111227) * 5.0); (t276023 + n3_111226); }))))); add(t276024, Value((3.0 * num(u_111227)))); }); double t276027 = ({ double t276025 = (num(Y_111220) - (0.1 * k_111221)); (t276025 - (num(u_111227) * 34.0)); }); double t276028 = (3.0 + (8.0 * num(u_111227))); Value t276029 = listed({Value(226.0), Value(214.0), Value(196.0)}); double t276030 = (0.15 * std::sin((num(u_111227) * M_PI))); f69(x_111214, t276026, Value(t276027), t276028, t276029, Value(t276030), Value(n3_111226)); });
}
} }
return undefined;
}
// page3 174931
Value w21111(const Call& c) { Globals& G = *now_; (void)c;     Value p_111941 = c[0]; Value W9_111942 = c[1]; Value h4_111943 = c[2]; Value no_111944 = c[3]; Value f3_111945 = c[4]; 
(void)({ const Value t277692 = p_111941; ({ const Value t277693[] = {Value(0.0), Value(0.0), W9_111942, h4_111943, TX(17518), G.INK21_5868, Value(0.003), Value(0.0025)}; invoke(t277692, NM(158), SITE(184601), t277693, uint32_t(8)); }); });
(void)({ const Value t277694 = p_111941; ({ const Value t277695[] = {Value(0.012), Value((num(h4_111943) - 0.02)), Value((num(W9_111942) - 0.024)), Value(0.0016), TX(17519), Value(0.0)}; invoke(t277694, NM(158), SITE(184602), t277695, uint32_t(6)); }); });
(void)({ const Value t277696 = p_111941; ({ const Value t277697[] = {Value(toStr(no_111944)), Value((num(W9_111942) / 2.0)), Value((num(h4_111943) - 0.0165)), Value(0.011), TX(17520), TX(11), Value(600.0)}; invoke(t277696, NM(153), SITE(184603), t277697, uint32_t(7)); }); });
(void)({ const Value t277698[] = {p_111941}; call(f3_111945, undefined, t277698, uint32_t(1)); });
return undefined;
}
// function 175493
Value w21198(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112188 = c[0]; 
(void)({ const Value t278345 = p3_112188; ({ const Value t278346[] = {TX(17602), TX(5255)}; invoke(t278345, NM(248), SITE(184887), t278346, uint32_t(2)); }); });
(void)({ const Value t278347 = p3_112188; ({ const Value t278348[] = {Value(0.0), Value(0.0), Value(0.2), TX(4114)}; invoke(t278347, NM(143), SITE(184888), t278348, uint32_t(4)); }); });
(void)({ const Value t278349 = p3_112188; ({ const Value t278350[] = {Value(0.0), Value(0.0), Value(0.05), TX(1723)}; invoke(t278349, NM(143), SITE(184889), t278350, uint32_t(4)); }); });
{ double i_112189 = 0.0;
for (; (i_112189 < 5.0); (i_112189 = (i_112189 + 1.0))) {
(void)({ const Value t278352 = p3_112188; ({ const Value t278353[] = {Value(0.0), Value(0.0), Value(function(w21199, "", 1, {}, 2)), Value((({ double t278354 = i_112189; (t278354 * num(G.TAU85_5867)); }) / 5.0))}; invoke(t278352, NM(458), SITE(184890), t278353, uint32_t(4)); }); });
} }
(void)({ const Value t278355 = p3_112188; ({ const Value t278356[] = {listed({listed({Value(0.1), Value(0.24)}), listed({Value(0.17), Value(0.36)})}), TX(17603), Value(0.022)}; invoke(t278355, NM(204), SITE(184891), t278356, uint32_t(3)); }); });
(void)({ const Value t278357 = p3_112188; ({ const Value t278358[] = {Value(0.175), Value(0.365), Value(0.018), TX(17603), G.INK21_5868, Value(0.006)}; invoke(t278357, NM(143), SITE(184892), t278358, uint32_t(6)); }); });
return undefined;
}
// left 176029
Value f21288(Value p2_112418, double W9_112409, double H6_112410) { Globals& G = *now_; 
return ({ const Value t279080[] = {p2_112418, Value(W9_112409), Value(H6_112410), Value(10.0), Value(function(w21289, "", 1, {Value(W9_112409), Value(H6_112410)}, 2))}; call(G.page3_5901, undefined, t279080, uint32_t(5)); });
}
Value w21288(const Call& c) { (void)c; const double W9_112409 = num(c.fn->held_()[0]); const double H6_112410 = num(c.fn->held_()[1]); return Value(f21288(c[0], W9_112409, H6_112410)); }
// function 176678
Value w21366(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112729 = c[0]; 
return ({ const Value t279721[] = {p2_112729}; call(G.drum_1803, undefined, t279721, uint32_t(1)); });
}
// back 177252
Value w21465(const Call& c) { Globals& G = *now_; (void)c;     Value p_112959 = c[0]; Value w_112960 = c[1]; Value h4_112961 = c[2]; 
(void)({ const Value t280511[] = {p_112959, w_112960, h4_112961, TX(17971), TX(17972)}; call(G.night10_5887, undefined, t280511, uint32_t(5)); });
(void)({ const Value t280512[] = {p_112959, w_112960, h4_112961, Value(2.4), Value(16.0)}; call(G.stars_5935, undefined, t280512, uint32_t(5)); });
(void)({ const Value t280513[] = {p_112959, Value(3.6), Value(3.2), Value(3.2), TX(17964)}; call(G.block6_5890, undefined, t280513, uint32_t(5)); });
(void)({ const Value t280514 = p_112959; ({ const Value t280515[] = {listed({listed({Value(4.4), Value(0.1)}), listed({Value(6.6), Value(0.1)}), listed({Value(6.6), Value(2.4)}), listed({Value(4.4), Value(2.4)})}), TX(5616)}; invoke(t280514, NM(254), SITE(185880), t280515, uint32_t(2)); }); });
(void)({ const Value t280516 = p_112959; ({ const Value t280517[] = {Value(4.3), Value(2.4), Value(2.4), Value(0.5), TX(4303)}; invoke(t280516, NM(158), SITE(185881), t280517, uint32_t(5)); }); });
(void)({ const Value t280518 = p_112959; ({ const Value t280519[] = {TX(379), Value(5.5), Value(2.46), Value(0.4), TX(4547)}; invoke(t280518, NM(153), SITE(185882), t280519, uint32_t(5)); }); });
(void)({ const Value t280520 = p_112959; ({ const Value t280521[] = {TX(17906), Value(5.5), Value(2.0), Value(0.22), TX(17553)}; invoke(t280520, NM(153), SITE(185883), t280521, uint32_t(5)); }); });
(void)({ const Value t280522[] = {p_112959, w_112960, TX(17973), Value(0.2)}; call(G.tarmac2_5889, undefined, t280522, uint32_t(4)); });
return undefined;
}
// function 177356
Value w21484(const Call& c) { Globals& G = *now_; (void)c;   const Value t_113003 = c.fn->held_()[0]; const Value go4_113005 = c.fn->held_()[1];  Value x_113007 = c[0]; Value k_113008 = c[1]; 
return ({ double t280646 = (num(k_113008) * 0.92); f893(x_113007, TX(1437), Value(0.0), Value(0.0), Value(t280646), ({ Obj* t280644 = object(5); t280644->put(NM(154), t_113003); t280644->put(NM(145), Value((-1.0))); t280644->put(NM(318), Value(function(w21485, "tint", 1, {}, 2))); t280644->put(NM(50), Value(5.0)); copyInto(t280644, ((less(go4_113005, Value(0.0), 1) && less(go4_113005, Value(9.0), 0)) ? made(SHAPE(2450), {Value((num(go4_113005) * 2.6))}) : made(SHAPE(2886), {Value((0.4 * num(({ const Value t280645[] = {t_113003, Value(2.0), Value(3.0)}; call(G.st3_5825, undefined, t280645, uint32_t(3)); }))))}))); Value{t280644}; })); });
}
// live 177624
Value w21527(const Call& c) { Globals& G = *now_; (void)c;     Value p_113112 = c[0]; Value t_113113 = c[1]; Value q3_113114 = c[2]; 
(void)({ const Value t280990[] = {p_113112, Value(2.42), Value(2.1), Value(0.235), Value(10.0), Value((truthy(({ Value t280992; t280992 = ({ const Value t280994 = ({ const Value t280993 = get(q3_113114, NM(329), SITE(186080)); if (t280993.none()) goto L280991; get(t280993, NM(202), SITE(186081)); }); if (t280994.none()) goto L280991; get(t280994, NM(765), SITE(186082)); }); L280991: t280992; })) ? 7.0 : 0.0)), made(SHAPE(2850), {TX(17508), t_113113})}; call(G.clockface_5942, undefined, t280990, uint32_t(7)); });
Value back5_113115 = ({ const Value t280995 = listed({TX(3045), TX(3032), TX(14863), TX(14769), TX(2957), TX(2958), TX(14604)}); ({ const Value t280996[] = {Value(function(w21528, "", 1, {q3_113114}, 2))}; invoke(t280995, NM(53), SITE(186083), t280996, uint32_t(1)); }); }); Value C6_113117 = listed({TX(17515), TX(17923), TX(17070), TX(1747), TX(17927), TX(4303), TX(5669)});
(void)({ const Value t280997 = back5_113115; ({ const Value t280998[] = {Value(function(w21530, "", 2, {p_113112, C6_113117, q3_113114, t_113113, back5_113115}, 2))}; invoke(t280997, NM(21), SITE(186084), t280998, uint32_t(1)); }); });
(void)({ const Value t280999 = p_113112; ({ const Value t281000[] = {Value(1.0), Value(0.66), Value(5.3), Value(0.08), TX(3823)}; invoke(t280999, NM(158), SITE(186085), t281000, uint32_t(5)); }); });
(void)({ const Value t281001 = p_113112; ({ const Value t281002[] = {listed({listed({Value(1.0), Value(0.66)}), listed({Value(6.3), Value(0.66)}), listed({Value(6.22), Value(0.38)}), listed({Value(1.08), Value(0.38)})}), TX(18046)}; invoke(t281001, NM(254), SITE(186086), t281002, uint32_t(2)); }); });
{ double i_113124 = 0.0;
for (; (i_113124 < 10.0); (i_113124 = (i_113124 + 1.0))) {
{
double a2_113125 = (1.25 + (i_113124 * 0.53));
if (((a2_113125 > 3.2) && (a2_113125 < 4.1))) {
continue;
}
(void)({ const Value t281004 = p_113112; ({ const Value t281005[] = {Value(a2_113125), Value(0.755), Value(0.15), Value(0.02), TX(16529)}; invoke(t281004, NM(247), SITE(186087), t281005, uint32_t(5)); }); });
(void)({ const Value t281006 = p_113112; ({ const Value t281007[] = {Value(a2_113125), Value(0.765), Value(0.09), Value(0.015), ({ Value t281008 = listed({TX(17492), TX(3922), TX(17494)}); element(t281008, Jmod(i_113124, 3.0)); }), Value(0.0)}; invoke(t281006, NM(247), SITE(186088), t281007, uint32_t(6)); }); });
(void)({ const Value t281009 = p_113112; ({ const Value t281010[] = {Value((a2_113125 + 0.17)), Value(0.74), Value(0.055), Value(0.1), (truthy(Jmod(i_113124, 2.0)) ? TX(18047) : TX(17573)), G.INK22_5923, Value(0.01)}; invoke(t281009, NM(158), SITE(186089), t281010, uint32_t(7)); }); });
}
} }
(void)({ const Value t281011 = p_113112; ({ const Value t281012[] = {Value(3.65), Value(0.74), Value(function(w21532, "", 1, {}, 2))}; invoke(t281011, NM(458), SITE(186090), t281012, uint32_t(3)); }); });
for (Walk t281013(listed({Value(2.95), Value(4.35)})); t281013.next();) { Value a2_113127 = t281013.now();
(void)({ const Value t281014 = p_113112; ({ const Value t281015[] = {a2_113127, Value(0.74), Value(function(w21533, "", 1, {}, 2))}; invoke(t281014, NM(458), SITE(186091), t281015, uint32_t(3)); }); });
}
(void)({ const Value t281016 = p_113112; ({ const Value t281017[] = {TX(18048), TX(18049), G.INK22_5923}; invoke(t281016, NM(248), SITE(186092), t281017, uint32_t(3)); }); });
(void)({ const Value t281018[] = {p_113112, t_113113, Value(3.6), Value(1.02), Value(4.0)}; call(G.steam3_5886, undefined, t281018, uint32_t(5)); });
for (Walk t281019(listed({listed({TX(2527), Value(0.5), Value(1.0), TX(17515)}), listed({TX(14581), Value(5.2), Value((-1.0)), TX(4685)}), listed({TX(2848), Value(1.75), Value(1.0), TX(1723)})})); t281019.next();) { const Value t281020 = listOf(t281019.now()); Value who3_113129 = element(t281020, 0.0); Value a2_113130 = element(t281020, 1.0); Value dir_113131 = element(t281020, 2.0); Value c2_113132 = element(t281020, 3.0);
if (truthy(({ const Value t281021 = q3_113114; ({ const Value t281022[] = {who3_113129}; invoke(t281021, NM(58), SITE(186093), t281022, uint32_t(1)); }); }))) {
{
double y_113133 = (equal(who3_113129, TX(2527)) ? 0.0 : (-0.14));
(void)({ const Value t281023 = p_113112; ({ const Value t281024[] = {Value(0.0), Value(y_113133), Value(function(w21534, "", 1, {a2_113130, dir_113131, c2_113132}, 2))}; invoke(t281023, NM(458), SITE(186094), t281024, uint32_t(3)); }); });
(void)({ const Value t281025 = q3_113114; ({ const Value t281026[] = {p_113112, t_113113, who3_113129, a2_113130, ({ Obj* t281027 = object(5); t281027->put(NM(145), dir_113131); t281027->put(NM(718), Value(1.0)); t281027->put(NM(144), (equal(who3_113129, TX(14581)) ? TX(1197) : TX(1341))); copyInto(t281027, (equal(who3_113129, TX(14581)) ? Value(object()) : made(SHAPE(140), {TX(949)}))); t281027->put(NM(1743), Value(1.0)); Value{t281027}; }), Value(y_113133)}; invoke(t281025, NM(2055), SITE(186095), t281026, uint32_t(6)); }); });
}
}
}
(void)({ const Value t281028[] = {p_113112, Value(6.8), Value((-1.0)), TX(3922)}; call(G.chair2_5948, undefined, t281028, uint32_t(4)); });
(void)({ const Value t281029 = q3_113114; ({ const Value t281030[] = {p_113112, t_113113, TX(2528), Value(6.8), made(SHAPE(2875), {Value((-1.0)), Value(1.0), TX(1197)})}; invoke(t281029, NM(2055), SITE(186096), t281030, uint32_t(5)); }); });
return undefined;
}
// since 177735
Value w21537(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113139 = c[0]; Value t_113140 = c[1]; Value t281062 = c[2]; if (t281062.undef()) t281062 = Value(0.0); Value a2_113141 = t281062; Value t281063 = c[3]; if (t281063.undef()) t281063 = Value(1.0); Value b_113142 = t281063; 
return (truthy(({ const Value t281065 = get(q2_113139, NM(553), SITE(186112)); truthy(t281065) ? t281065 : get(q2_113139, NM(1730), SITE(186113)); })) ? Value(1.0) : ({ const Value t281064[] = {t_113140, a2_113141, add(a2_113141, b_113142)}; call(G.st3_5825, undefined, t281064, uint32_t(3)); }));
}
// carlanear 177822
Value w21557(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113218 = c[0]; 
return ({ const Value t281210[] = {Value(2.0), Value(0.0), Value(function(w21558, "", 3, {}, 2)), made(SHAPE(2905), {listed({Value(232.0), Value(224.0), Value(212.0)}), listed({listed({Value(0.8), TX(4794), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(2.8), TX(4793), Value((-15.0)), Value(0.1), Value(0.8)})}), Value(function(w21560, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281210, uint32_t(4)); });
}
// live 178125
Value w21626(const Call& c) { Globals& G = *now_; (void)c;     Value p_113434 = c[0]; Value t_113435 = c[1]; Value q3_113436 = c[2]; 
double y_113437 = (num(get(q3_113436, NM(221), SITE(186430))) / 2.0); double j_113438 = ({ double t281749 = (0.003 * num(({ const Value t281748[] = {Value((num(t_113435) * 17.0))}; call(G.sin11_5926, undefined, t281748, uint32_t(1)); }))); (t281749 * (truthy(get(q3_113436, NM(553), SITE(186431))) ? 0.0 : 1.0)); });
(void)f6350(p_113434, TX(239), Value((0.42 + j_113438)), Value((y_113437 - 0.03)), Value((-0.22)), 1.15, get(G.CUFF_5975, NM(2073), SITE(186432)));
(void)({ const Value t281750 = p_113434; ({ const Value t281751[] = {listed({listed({Value(0.42), Value((y_113437 - 0.07))}), listed({Value(0.52), Value((y_113437 - 0.1))}), listed({Value(0.53), Value((y_113437 - 0.02))}), listed({Value(0.43), Value((y_113437 + 0.02))})}), TX(18173), Value(0.0)}; invoke(t281750, NM(254), SITE(186433), t281751, uint32_t(3)); }); });
(void)f6350(p_113434, TX(4747), Value((0.5 + j_113438)), Value((y_113437 + 0.12)), Value((-2.0)), 1.1, ({ Obj* t281752 = object(1); copyInto(t281752, get(G.CUFF_5975, NM(2073), SITE(186434))); Value{t281752}; }));
return undefined;
}
// function 178272
Value w21660(const Call& c) { Globals& G = *now_; (void)c;     Value p_113536 = c[0]; Value w_113537 = c[1]; Value h4_113538 = c[2]; 
(void)({ const Value t281981[] = {p_113536, Value((-0.1)), add(w_113537, Value(0.2)), add(h4_113538, Value(0.2)), TX(18204), TX(820), Value(0.13), Value(0.28)}; call(G.block6_5890, undefined, t281981, uint32_t(8)); });
(void)({ const Value t281982 = p_113536; ({ const Value t281983[] = {Value(1.1), Value((num(h4_113538) * 0.1)), Value(0.5), Value((num(h4_113538) * 0.5)), TX(17070), G.INK22_5923, Value(0.03)}; invoke(t281982, NM(158), SITE(186552), t281983, uint32_t(7)); }); });
(void)({ const Value t281984 = p_113536; ({ const Value t281985[] = {Value(1.35), Value((num(h4_113538) * 0.4)), Value(0.08), TX(17804), G.INK22_5923, Value(0.004)}; invoke(t281984, NM(143), SITE(186553), t281985, uint32_t(6)); }); });
(void)({ const Value t281986 = p_113536; ({ const Value t281987[] = {listed({listed({Value(1.35), Value((num(h4_113538) * 0.4))}), listed({Value(1.39), Value(((num(h4_113538) * 0.4) + 0.04))})}), TX(5436), Value(0.008)}; invoke(t281986, NM(204), SITE(186554), t281987, uint32_t(3)); }); });
return undefined;
}
// function 178285
Value w21665(const Call& c) { Globals& G = *now_; (void)c;     Value p_113548 = c[0]; Value w_113549 = c[1]; Value h4_113550 = c[2]; Value q3_113551 = c[3]; 
(void)({ const Value t282000[] = {p_113548, w_113549, h4_113550, TX(18207)}; call(G.boards10_5978, undefined, t282000, uint32_t(4)); });
(void)({ const Value t282001 = p_113548; ({ const Value t282002[] = {Value(0.42), Value((num(h4_113550) / 2.0)), Value(function(w21666, "", 1, {q3_113551}, 2)), Value((-0.05))}; invoke(t282001, NM(458), SITE(186562), t282002, uint32_t(4)); }); });
return undefined;
}
// function 178287
Value w21666(const Call& c) { Globals& G = *now_; (void)c;   const Value q3_113551 = c.fn->held_()[0];  Value p2_113552 = c[0]; 
(void)({ const Value t282003 = p2_113552; ({ const Value t282004[] = {Value((-0.17)), Value((-0.215)), Value(0.34), Value(0.43), TX(17780), G.INK22_5923, Value(0.003), Value(0.002)}; invoke(t282003, NM(158), SITE(186563), t282004, uint32_t(8)); }); });
if (equal(get(q3_113551, NM(1063), SITE(186564)), TX(2855))) {
{
(void)({ const Value t282005 = p2_113552; ({ const Value t282006[] = {TX(18208), Value(0.0), Value(0.15), Value(0.044), TX(3893)}; invoke(t282005, NM(153), SITE(186565), t282006, uint32_t(5)); }); });
for (Walk t282007(listed({listed({Value(0.0), TX(18209)}), listed({Value(1.0), TX(18210)}), listed({Value(2.0), TX(18211)}), listed({Value(3.0), TX(17905)})})); t282007.next();) { const Value t282008 = listOf(t282007.now()); Value i_113553 = element(t282008, 0.0); Value s2_113554 = element(t282008, 1.0);
{
(void)({ const Value t282009 = p2_113552; ({ const Value t282010[] = {s2_113554, Value((-0.13)), Value((0.09 - (num(i_113553) * 0.05))), Value(0.03), TX(17388), TX(13)}; invoke(t282009, NM(153), SITE(186566), t282010, uint32_t(6)); }); });
(void)({ const Value t282011 = p2_113552; ({ const Value t282012[] = {TX(18212), Value(0.13), Value((0.09 - (num(i_113553) * 0.05))), Value(0.03), TX(17388), TX(9)}; invoke(t282011, NM(153), SITE(186567), t282012, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t282013 = p2_113552; ({ const Value t282014[] = {listed({listed({Value((-0.15)), Value(0.02)}), listed({Value(0.15), Value(0.02)})}), TX(17388), Value(0.003)}; invoke(t282013, NM(204), SITE(186568), t282014, uint32_t(3)); }); });
(void)({ const Value t282015 = p2_113552; ({ const Value t282016[] = {listed({listed({Value((-0.15)), Value((-0.05))}), listed({Value(0.15), Value((-0.05))})}), TX(17388), Value(0.003)}; invoke(t282015, NM(204), SITE(186569), t282016, uint32_t(3)); }); });
for (Walk t282017(listed({listed({Value((-0.02)), TX(17882), TX(17388)}), listed({Value(0.09), TX(18213), TX(3893)})})); t282017.next();) { const Value t282018 = listOf(t282017.now()); Value a2_113555 = element(t282018, 0.0); Value s2_113556 = element(t282018, 1.0); Value c2_113557 = element(t282018, 2.0);
{
(void)({ const Value t282019 = p2_113552; ({ const Value t282020[] = {listed({listed({a2_113555, Value(0.06)}), listed({a2_113555, Value((-0.09))})}), c2_113557, Value(0.004)}; invoke(t282019, NM(204), SITE(186570), t282020, uint32_t(3)); }); });
(void)({ const Value t282021[] = {p2_113552, s2_113556, Value((num(a2_113555) - 0.022)), Value(0.075), Value(0.026), c2_113557}; call(G.hand5_5967, undefined, t282021, uint32_t(6)); });
}
}
(void)({ const Value t282022 = p2_113552; ({ const Value t282023[] = {listed({listed({Value((-0.015)), Value((-0.075))}), listed({Value(0.085), Value((-0.075))})}), TX(3893), Value(0.0025)}; invoke(t282022, NM(204), SITE(186571), t282023, uint32_t(3)); }); });
(void)({ const Value t282024 = p2_113552; ({ const Value t282025[] = {listed({listed({Value(0.075), Value((-0.069))}), listed({Value(0.085), Value((-0.075))}), listed({Value(0.075), Value((-0.081))})}), TX(3893), Value(0.0025)}; invoke(t282024, NM(204), SITE(186572), t282025, uint32_t(3)); }); });
(void)({ const Value t282026[] = {p2_113552, TX(18214), Value((-0.14)), Value((-0.13)), Value(0.026), TX(17852)}; call(G.hand5_5967, undefined, t282026, uint32_t(6)); });
(void)({ const Value t282027[] = {p2_113552, TX(18215), Value(0.03), Value((-0.13)), Value(0.026), TX(17852)}; call(G.hand5_5967, undefined, t282027, uint32_t(6)); });
(void)({ const Value t282028 = p2_113552; ({ const Value t282029[] = {Value((-0.09)), Value(0.13), Value(function(w21667, "", 1, {}, 2))}; invoke(t282028, NM(458), SITE(186573), t282029, uint32_t(3)); }); });
if (equal(get(q3_113551, NM(1063), SITE(186574)), TX(3036))) {
{
(void)({ const Value t282030 = p2_113552; ({ const Value t282031[] = {Value(0.09), Value(0.16), Value(0.028), Value(1.2), Value(5.2), TX(17852), Value(0.003)}; invoke(t282030, NM(196), SITE(186575), t282031, uint32_t(7)); }); });
{ double i_113559 = 0.0;
for (; (i_113559 < 5.0); (i_113559 = (i_113559 + 1.0))) {
(void)({ const Value t282033 = p2_113552; ({ const Value t282034[] = {listed({listed({Value((0.04 + (i_113559 * 0.024))), Value(0.125)}), listed({Value((0.034 + (i_113559 * 0.024))), Value(0.105)})}), TX(17852), Value(0.0025)}; invoke(t282033, NM(204), SITE(186576), t282034, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_113551, NM(1063), SITE(186577)), TX(3035))) {
{
(void)({ const Value t282035 = p2_113552; ({ const Value t282036[] = {Value(0.09), Value(0.15), Value(0.022), Value(0.0), TX(17864), Value(0.003)}; invoke(t282035, NM(143), SITE(186578), t282036, uint32_t(6)); }); });
{ double i_113560 = 0.0;
for (; (i_113560 < 8.0); (i_113560 = (i_113560 + 1.0))) {
(void)({ const Value t282038 = p2_113552; ({ const Value t282039[] = {listed({listed({Value((0.09 + (0.03 * num(({ const Value t282040[] = {Value((i_113560 * 0.785))}; call(G.cos10_5927, undefined, t282040, uint32_t(1)); }))))), Value((0.15 + (0.03 * num(({ const Value t282041[] = {Value((i_113560 * 0.785))}; call(G.sin11_5926, undefined, t282041, uint32_t(1)); })))))}), listed({Value((0.09 + (0.042 * num(({ const Value t282042[] = {Value((i_113560 * 0.785))}; call(G.cos10_5927, undefined, t282042, uint32_t(1)); }))))), Value((0.15 + (0.042 * num(({ const Value t282043[] = {Value((i_113560 * 0.785))}; call(G.sin11_5926, undefined, t282043, uint32_t(1)); })))))})}), TX(17864), Value(0.003)}; invoke(t282038, NM(204), SITE(186579), t282039, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_113551, NM(1063), SITE(186580)), TX(2470))) {
{
(void)({ const Value t282044[] = {p2_113552, TX(14996), Value(0.03), Value(0.14), Value(0.034), TX(17864)}; call(G.hand5_5967, undefined, t282044, uint32_t(6)); });
(void)({ const Value t282045 = p2_113552; ({ const Value t282046[] = {listed({listed({Value(0.03), Value(0.128)}), listed({Value(0.13), Value(0.132)})}), TX(17864), Value(0.003)}; invoke(t282045, NM(204), SITE(186581), t282046, uint32_t(3)); }); });
}
}
return undefined;
}
// live 178401
Value w21682(const Call& c) { Globals& G = *now_; (void)c;     Value p_113608 = c[0]; Value t_113609 = c[1]; Value q3_113610 = c[2]; 
double y_113611 = ((num(get(q3_113610, NM(221), SITE(186643))) / 2.0) - 0.15); Value u_113612 = ({ const Value t282177[] = {q3_113610, t_113609, Value(0.6), Value(0.5)}; call(G.since_5971, undefined, t282177, uint32_t(4)); }); Value v_113613 = ({ const Value t282178[] = {q3_113610, t_113609, Value(1.4), Value(1.2)}; call(G.since_5971, undefined, t282178, uint32_t(4)); });
(void)({ const Value t282179 = p_113608; ({ const Value t282180[] = {Value(0.13), Value(y_113611), Value(function(w21683, "", 1, {u_113612, v_113613}, 2)), Value(0.03)}; invoke(t282179, NM(458), SITE(186644), t282180, uint32_t(4)); }); });
(void)f6350(p_113608, TX(4779), Value(0.02), Value((y_113611 + 0.08)), Value(0.15), 0.8, get(G.CUFF_5975, NM(59), SITE(186645)));
(void)({ double t282183 = ((y_113611 + 0.16) + (0.004 * num(({ const Value t282181[] = {t_113609}; call(G.sin11_5926, undefined, t282181, uint32_t(1)); })))); f6350(p_113608, TX(4779), Value(0.53), Value(t282183), Value(0.1), 0.75, ({ Obj* t282182 = object(2); copyInto(t282182, get(G.CUFF_5975, NM(4144), SITE(186646))); t282182->put(NM(145), Value((-1.0))); Value{t282182}; })); });
return undefined;
}
// function 178403
Value w21683(const Call& c) { Globals& G = *now_; (void)c;   const Value u_113612 = c.fn->held_()[0]; const Value v_113613 = c.fn->held_()[1];  Value p2_113614 = c[0]; 
if (less(u_113612, Value(0.0), 1)) {
(void)({ const Value t282184 = p2_113614; ({ const Value t282185[] = {(less(u_113612, Value(0.4), 0) ? listed({listed({Value(0.225), Value(0.165)}), listed({({ const Value t282186[] = {Value(0.225), Value(0.24), Value((num(u_113612) / 0.4))}; call(G.mix39_5925, undefined, t282186, uint32_t(3)); }), ({ const Value t282187[] = {Value(0.165), Value(0.145), Value((num(u_113612) / 0.4))}; call(G.mix39_5925, undefined, t282187, uint32_t(3)); })})}) : listed({listed({Value(0.225), Value(0.165)}), listed({Value(0.24), Value(0.145)}), listed({({ const Value t282188[] = {Value(0.24), Value(0.278), Value(((num(u_113612) - 0.4) / 0.6))}; call(G.mix39_5925, undefined, t282188, uint32_t(3)); }), ({ const Value t282189[] = {Value(0.145), Value(0.2), Value(((num(u_113612) - 0.4) / 0.6))}; call(G.mix39_5925, undefined, t282189, uint32_t(3)); })})})), TX(17974), Value(0.0055)}; invoke(t282184, NM(204), SITE(186647), t282185, uint32_t(3)); }); });
}
(void)({ const Value t282190 = p2_113614; ({ const Value t282191[] = {Value(0.0), Value(0.0), Value((0.3 * num(v_113613))), Value(0.09), Value(function(w21684, "", 1, {}, 2))}; invoke(t282190, NM(317), SITE(186648), t282191, uint32_t(5)); }); });
return undefined;
}
// open 178853
Value w21761(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_113849 = c[0]; 
Value S37_113850 = ({ const Value t282831 = ({ const Value t282829 = get(self, NM(3636), SITE(187149)); ({ const Value t282830[] = {id_113849}; invoke(t282829, NM(2067), SITE(187150), t282830, uint32_t(1)); }); }); set(self, NM(766), t282831, SITE(187151)); t282831; });
(void)({ const Value t282832 = id_113849; set(self, NM(50), t282832, SITE(187152)); t282832; });
(void)({ const bool t282833 = true; set(self, NM(132), Value(t282833), SITE(187153)); t282833; });
(void)({ const bool t282834 = false; set(self, NM(2409), Value(t282834), SITE(187154)); t282834; });
(void)({ const Value t282835 = Value(array()); set(self, NM(1652), t282835, SITE(187155)); t282835; });
(void)({ const Value t282837 = ({ const Value t282836 = get(S37_113850, NM(276), SITE(187156)); invoke(t282836, NM(232), SITE(187157), nullptr, uint32_t(0)); }); set(self, NM(276), t282837, SITE(187158)); t282837; });
(void)({ const Value t282838 = get(S37_113850, NM(547), SITE(187159)); set(self, NM(547), t282838, SITE(187160)); t282838; });
(void)({ const Value t282839 = get(S37_113850, NM(200), SITE(187161)); set(self, NM(200), t282839, SITE(187162)); t282839; });
(void)({ Value t282841 = get(self, NM(82), SITE(187164)); ({ const Value t282840 = get(S37_113850, NM(82), SITE(187163)); set(t282841, NM(84), t282840, SITE(187165)); t282840; }); });
(void)({ Value t282843; t282843 = ({ const Value t282844 = get(get(self, NM(3636), SITE(187166)), NM(2235), SITE(187167)); if (t282844.none()) goto L282842; ({ const Value t282845[] = {({ const Value t282846[] = {({ const Value t282849 = ({ const Value t282847 = get(S37_113850, NM(276), SITE(187168)); ({ const Value t282848[] = {Value(function(w21762, "", 1, {}, 2))}; invoke(t282847, NM(53), SITE(187169), t282848, uint32_t(1)); }); }); ({ const Value t282850[] = {Value(function(w21763, "", 1, {}, 2))}; invoke(t282849, NM(16), SITE(187170), t282850, uint32_t(1)); }); })}; construct(global(NM(483), SITE(187171)), t282846, uint32_t(1)); })}; invoke(t282844, NM(738), SITE(187172), t282845, uint32_t(1)); }); }); L282842: t282843; });
(void)({ const Value t282851 = TX(2); set(get(self, NM(2166), SITE(187173)), NM(83), t282851, SITE(187174)); t282851; });
(void)({ const Value t282852 = TX(2); set(self, NM(1235), t282852, SITE(187175)); t282852; });
(void)({ const bool t282853 = false; set(get(self, NM(7), SITE(187176)), NM(1093), Value(t282853), SITE(187177)); t282853; });
(void)({ const Value t282854 = get(self, NM(113), SITE(187178)); ({ const Value t282855[] = {TX(51), get(S37_113850, NM(82), SITE(187179))}; invoke(t282854, NM(81), SITE(187180), t282855, uint32_t(2)); }); });
(void)({ const Value t282856 = get(get(self, NM(350), SITE(187181)), NM(18), SITE(187182)); ({ const Value t282857[] = {TX(18293)}; invoke(t282856, NM(241), SITE(187183), t282857, uint32_t(1)); }); });
(void)({ const Value t282858 = get(self, NM(350), SITE(187184)); ({ const Value t282859[] = {get(self, NM(113), SITE(187185))}; invoke(t282858, NM(2415), SITE(187186), t282859, uint32_t(1)); }); });
(void)({ Value t282861; t282861 = ({ const Value t282862 = get(get(self, NM(3636), SITE(187187)), NM(1048), SITE(187188)); if (t282862.none()) goto L282860; invoke(t282862, NM(4091), SITE(187189), nullptr, uint32_t(0)); }); L282860: t282861; });
(void)({ const Value t282863 = self; ({ const Value t282864[] = {get(self, NM(1433), SITE(187190)), S37_113850}; invoke(t282863, NM(477), SITE(187191), t282864, uint32_t(2)); }); });
(void)({ const Value t282865 = self; invoke(t282865, NM(526), SITE(187192), nullptr, uint32_t(0)); });
(void)({ const Value t282866 = self; invoke(t282866, NM(2588), SITE(187193), nullptr, uint32_t(0)); });
return undefined;
}
// frame 178970
Value w21777(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_113872 = c[0]; 
if (truthy(get(self, NM(132), SITE(187364)))) {
(void)({ const Value t283009 = get(self, NM(1433), SITE(187365)); ({ const Value t283010[] = {dt_113872}; invoke(t283009, NM(298), SITE(187366), t283010, uint32_t(1)); }); });
} else {
(void)({ const Value t283011 = get(self, NM(3941), SITE(187367)); ({ const Value t283012[] = {dt_113872}; invoke(t283011, NM(298), SITE(187368), t283012, uint32_t(1)); }); });
}
return undefined;
}
// plain 179679
Value w21974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_114268 = c[0]; 
Value s2_114269 = get(self, NM(78), SITE(188948)); Value out10_114270 = listed({({ const Value t284506 = self; invoke(t284506, NM(2151), SITE(188949), nullptr, uint32_t(0)); })}); Value main_114271 = ({ const Value t284509 = ({ const Value t284507 = get(v_114268, NM(2034), SITE(188950)); ({ const Value t284508[] = {Value(function(w21975, "", 1, {}, 2))}; invoke(t284507, NM(501), SITE(188951), t284508, uint32_t(1)); }); }); ({ const Value t284510[] = {Value(function(w21976, "", 1, {}, 2))}; invoke(t284509, NM(381), SITE(188952), t284510, uint32_t(1)); }); });
Value shop2_114272 = ({ const Value t284515 = ({ const Value t284511 = G.ShopView_5681; ({ const Value t284512[] = {v_114268}; invoke(t284511, NM(4168), SITE(188953), t284512, uint32_t(1)); }); }); !truthy(t284515) ? t284515 : ({ const Value t284513 = get(self, NM(388), SITE(188954)); ({ const Value t284514[] = {s2_114269, element(get(self, NM(54), SITE(188955)), 1.0), get(get(get(self, NM(388), SITE(188956)), NM(113), SITE(188957)), NM(1933), SITE(188958))}; invoke(t284513, NM(477), SITE(188959), t284514, uint32_t(3)); }); }); });
if (truthy(shop2_114272)) {
{
(void)({ const Value t284516 = out10_114270; ({ const Value t284517[] = {({ const Value t284518 = get(self, NM(388), SITE(188960)); invoke(t284518, NM(1623), SITE(188961), nullptr, uint32_t(0)); })}; invoke(t284516, NM(2), SITE(188962), t284517, uint32_t(1)); }); });
if (!truthy(get(get(self, NM(388), SITE(188963)), NM(1119), SITE(188964)))) {
(void)({ const Value t284519 = out10_114270; ({ const Value t284520[] = {({ const Value t284521 = self; ({ const Value t284522[] = {v_114268}; invoke(t284521, NM(151), SITE(188965), t284522, uint32_t(1)); }); })}; invoke(t284519, NM(2), SITE(188966), t284520, uint32_t(1)); }); });
}
}
} else {
if (!looseEqual(get(v_114268, NM(141), SITE(188967)), null)) {
(void)({ const Value t284523 = out10_114270; ({ const Value t284524[] = {glue({TX(18584), ({ const Value t284525[] = {v_114268}; call(G.pic3_5992, undefined, t284525, uint32_t(1)); }), TX(2767)})}; invoke(t284523, NM(2), SITE(188968), t284524, uint32_t(1)); }); });
}
}
if (equal(get(v_114268, NM(2033), SITE(188969)), TX(3095))) {
(void)({ const Value t284526 = out10_114270; ({ const Value t284527[] = {({ const Value t284528 = self; ({ const Value t284529[] = {glue({TX(18585), get(s2_114269, NM(1966), SITE(188970)), TX(231), ({ Value t284531; t284531 = ({ const Value t284532 = get(s2_114269, NM(2038), SITE(188971)); if (t284532.none()) goto L284530; get(t284532, NM(12), SITE(188972)); }); L284530: t284531; })}), Value(array())}; invoke(t284528, NM(1012), SITE(188973), t284529, uint32_t(2)); }); })}; invoke(t284526, NM(2), SITE(188974), t284527, uint32_t(1)); }); });
}
if (truthy(({ const Value t284533 = get(v_114268, NM(39), SITE(188975)); !truthy(t284533) ? t284533 : Value(!equal(get(v_114268, NM(2033), SITE(188976)), TX(2859))); }))) {
(void)({ const Value t284534 = out10_114270; ({ const Value t284535[] = {glue({TX(18426), ({ const Value t284536[] = {get(v_114268, NM(39), SITE(188977))}; call(G.h3_5999, undefined, t284536, uint32_t(1)); }), TX(2722)})}; invoke(t284534, NM(2), SITE(188978), t284535, uint32_t(1)); }); });
}
if (truthy(({ const Value t284537 = get(v_114268, NM(2051), SITE(188979)); !truthy(t284537) ? t284537 : Value(equal(get(v_114268, NM(2033), SITE(188980)), TX(2859))); }))) {
(void)({ const Value t284538 = out10_114270; ({ const Value t284539[] = {({ const Value t284540 = self; ({ const Value t284541[] = {get(v_114268, NM(2051), SITE(188981))}; invoke(t284540, NM(2051), SITE(188982), t284541, uint32_t(1)); }); })}; invoke(t284538, NM(2), SITE(188983), t284539, uint32_t(1)); }); });
}
if (truthy(({ const Value t284545 = ({ Value t284543; t284543 = ({ const Value t284544 = get(v_114268, NM(1913), SITE(188984)); if (t284544.none()) goto L284542; lengthOf(t284544, SITE(188985)); }); L284542: t284543; }); !truthy(t284545) ? t284545 : Value(!truthy(get(v_114268, NM(4024), SITE(188986)))); }))) {
(void)({ const Value t284546 = out10_114270; ({ const Value t284547[] = {({ const Value t284548 = self; ({ const Value t284549[] = {({ const Value t284550 = get(v_114268, NM(1913), SITE(188987)); ({ const Value t284551[] = {Value(function(w21977, "", 1, {}, 2))}; invoke(t284550, NM(53), SITE(188988), t284551, uint32_t(1)); }); })}; invoke(t284548, NM(1913), SITE(188989), t284549, uint32_t(1)); }); })}; invoke(t284546, NM(2), SITE(188990), t284547, uint32_t(1)); }); });
}
if (truthy(({ const Value t284552 = get(v_114268, NM(2043), SITE(188991)); !truthy(t284552) ? t284552 : Value(!looseEqual(get(v_114268, NM(2044), SITE(188992)), null)); }))) {
(void)({ const Value t284553 = out10_114270; ({ const Value t284554[] = {(({ Value t284559 = get(self, NM(132), SITE(188998)); equal(t284559, get(v_114268, NM(2044), SITE(188999))); }) ? glue({TX(18586), ({ const Value t284555 = global(NM(2668), SITE(188993)); ({ const Value t284556[] = {get(self, NM(54), SITE(188994))}; invoke(t284555, NM(2669), SITE(188995), t284556, uint32_t(1)); }); }), TX(18587)}) : glue({TX(18588), get(v_114268, NM(2044), SITE(188996)), TX(18589), ({ const Value t284557[] = {({ const Value t284558 = get(v_114268, NM(2045), SITE(188997)); truthy(t284558) ? t284558 : TX(2); })}; call(G.h3_5999, undefined, t284557, uint32_t(1)); }), TX(18590)}))}; invoke(t284553, NM(2), SITE(189000), t284554, uint32_t(1)); }); });
}
if ((!looseEqual(get(v_114268, NM(2044), SITE(189001)), null) && !equal(({ Value t284561; t284561 = ({ const Value t284562 = get(self, NM(3636), SITE(189002)); const Value t284563 = get(t284562, NM(2435), SITE(189003)); if (t284563.none()) goto L284560; call(t284563, t284562, nullptr, uint32_t(0)); }); L284560: t284561; }), Value(0.0)))) {
(void)({ const Value t284564 = out10_114270; ({ const Value t284565[] = {TX(18591)}; invoke(t284564, NM(2), SITE(189004), t284565, uint32_t(1)); }); });
}
(void)({ const Value t284566 = get(v_114268, NM(2034), SITE(189005)); ({ const Value t284567[] = {Value(function(w21978, "", 2, {out10_114270, main_114271, v_114268, self}, 2))}; invoke(t284566, NM(21), SITE(189006), t284567, uint32_t(1)); }); });
if (truthy(({ const bool t284568 = equal(get(v_114268, NM(2033), SITE(189007)), TX(2859)); !t284568 ? Value(t284568) : lengthOf(get(v_114268, NM(1983), SITE(189008)), SITE(189009)); }))) {
(void)({ const Value t284569 = out10_114270; ({ const Value t284570[] = {glue({TX(18592), ({ const Value t284571 = self; ({ const Value t284572[] = {get(v_114268, NM(1983), SITE(189010))}; invoke(t284571, NM(2654), SITE(189011), t284572, uint32_t(1)); }); })})}; invoke(t284569, NM(2), SITE(189012), t284570, uint32_t(1)); }); });
}
if (equal(get(v_114268, NM(2033), SITE(189013)), TX(3095))) {
(void)({ const Value t284573 = out10_114270; ({ const Value t284574[] = {glue({TX(18593), (equal(get(self, NM(328), SITE(189014)), TX(4999)) ? TX(14694) : TX(2)), TX(18594), (equal(get(self, NM(328), SITE(189015)), TX(4999)) ? TX(18378) : TX(18595)), TX(18596)})}; invoke(t284573, NM(2), SITE(189016), t284574, uint32_t(1)); }); });
}
return made(SHAPE(2969), {get(v_114268, NM(82), SITE(189017)), get(v_114268, NM(1553), SITE(189018)), get(v_114268, NM(1375), SITE(189019)), ({ const Value t284575 = get(v_114268, NM(653), SITE(189020)); truthy(t284575) ? t284575 : listed({TX(2964)}); }), ({ const Value t284576 = out10_114270; ({ const Value t284577[] = {TX(2)}; invoke(t284576, NM(17), SITE(189021), t284577, uint32_t(1)); }); }), shop2_114272, (truthy(main_114271) ? ({ const Value t284578 = self; ({ const Value t284579[] = {main_114271, get(main_114271, NM(507), SITE(189022))}; invoke(t284578, NM(2040), SITE(189023), t284579, uint32_t(2)); }); }) : TX(2))});
}
// read5 179793
Value w21999(const Call& c) { (void)c;     Value f3_114318 = c[0]; 
return ({ const Value t284730 = ({ const Value t284728[] = {({ const Value t284729[] = {glue({TX(18608), f3_114318, TX(14258)}), TX(13516)}; construct(global(NM(3354), SITE(189148)), t284729, uint32_t(2)); })}; call(global(NM(1244), SITE(189147)), undefined, t284728, uint32_t(1)); }); ({ const Value t284731[] = {Value(function(w22000, "", 1, {}, 2))}; invoke(t284730, NM(1255), SITE(189149), t284731, uint32_t(1)); }); });
}
// tuneOf 179914
Value w22015(const Call& c) { Globals& G = *now_; (void)c;     Value i_114342 = c[0]; 
Value f3_114343 = ({ const Value t284796[] = {element(G.cars5_6017, i_114342)}; call(G.freshTune_6046, undefined, t284796, uint32_t(1)); });
if (truthy(get(G.S36_6039, NM(1847), SITE(189220)))) {
return (equal(i_114342, get(G.S36_6039, NM(141), SITE(189222))) ? ({ const Value t284797 = G.runs4_6338; ({ const Value t284798[] = {f3_114343}; invoke(t284797, NM(2195), SITE(189221), t284798, uint32_t(1)); }); }) : f3_114343);
}
Value t_114344 = ({ Obj* t284799 = object(2); copyInto(t284799, f3_114343); copyInto(t284799, (truthy(get(get(G.S36_6039, NM(2396), SITE(189227)), NM(2195), SITE(189228))) ? ({ const Value t284800 = G.store4_4778; ({ const Value t284801[] = {add(TX(14078), i_114342), Value(object())}; invoke(t284800, NM(197), SITE(189223), t284801, uint32_t(2)); }); }) : made(SHAPE(2498), {({ const Value t284807 = ({ Value t284803; t284803 = ({ const Value t284806 = ({ const Value t284804 = G.store4_4778; ({ const Value t284805[] = {add(TX(14078), i_114342), Value(object())}; invoke(t284804, NM(197), SITE(189224), t284805, uint32_t(2)); }); }); if (t284806.none()) goto L284802; get(t284806, NM(468), SITE(189225)); }); L284802: t284803; }); !t284807.none() ? t284807 : get(f3_114343, NM(468), SITE(189226)); })}))); Value{t284799}; });
if (!truthy(get(get(G.S36_6039, NM(2396), SITE(189229)), NM(468), SITE(189230)))) {
(void)({ const Value t284808 = get(f3_114343, NM(468), SITE(189231)); set(t_114344, NM(468), t284808, SITE(189232)); t284808; });
}
return t_114344;
}
// ended 180467
Value w22054(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_6039, NM(348), SITE(189537)), TX(39)) && equal(get(G.S36_6039, NM(1158), SITE(189538)), TX(39))) && !!truthy(({ Value t285156; t285156 = ({ const Value t285157 = get(G.S36_6039, NM(362), SITE(189539)); if (t285157.none()) goto L285155; get(t285157, NM(355), SITE(189540)); }); L285155: t285156; }))));
}
// unpark 180941
Value w22106(const Call& c) { Globals& G = *now_; (void)c;     Value t_114469 = c[0]; 
if (truthy(({ const Value t285498 = ({ const Value t285497 = ({ const bool t285496 = !truthy(G.handOn_6131); t285496 ? Value(t285496) : G.aided_6084; }); truthy(t285497) ? t285497 : Value(G.pulled_6136); }); truthy(t285498) ? t285498 : Value((!G.handSelf_6134 && less(G.drawn_6153, Value(0.0), 1))); }))) {
return undefined;
}
Value g_114470 = get(t_114469, NM(38), SITE(189913));
if (!truthy(g_114470)) {
(void)(G.heldIn_6151 = Value(0.0));
}
if (!G.handSelf_6134) {
{
if ((((((!equal(get(G.S36_6039, NM(1158), SITE(189914)), TX(39)) && less(get(G.S36_6039, NM(1943), SITE(189915)), Value(0.05), 1)) && !equal(g_114470, Value(0.0))) && less(get(G.S36_6039, NM(1999), SITE(189916)), Value(0.6), 0)) && less(get(t_114469, NM(2391), SITE(189917)), Value(0.0), 1)) && (std::fabs(num(get(t_114469, NM(1907), SITE(189918)))) < 4.0))) {
(void)({ const Value t285499[] = {Value(false)}; call(G.hand6_6135, undefined, t285499, uint32_t(1)); });
}
return undefined;
}
}
double up6_114471 = (num(({ const Value t285503 = ({ Value t285501; t285501 = ({ const Value t285502 = get(G.tour_6330, NM(151), SITE(189919)); if (t285502.none()) goto L285500; element(t285502, 0.0); }); L285500: t285501; }); truthy(t285503) ? t285503 : Value(0.0); })) * Jsign(num(g_114470)));
if (truthy((less(get(G.S36_6039, NM(1943), SITE(189926)), Value(0.05), 1) ? Value(((!equal(g_114470, Value(0.0)) && less(get(G.S36_6039, NM(1999), SITE(189920)), Value(0.6), 0)) && less(get(t_114469, NM(2391), SITE(189921)), Value(0.0), 1))) : ({ const Value t285506 = ({ const bool t285505 = ((((!equal(g_114470, Value(0.0)) && !equal(g_114470, G.heldIn_6151)) && !truthy(get(t_114469, NM(2456), SITE(189922)))) && less(get(G.S36_6039, NM(1999), SITE(189923)), Value(0.6), 0)) && less(get(t_114469, NM(2391), SITE(189924)), Value(0.0), 1)); !t285505 ? Value(t285505) : ({ const Value t285504 = call(G.easy_6195, undefined, nullptr, uint32_t(0)); truthy(t285504) ? t285504 : get(G.S36_6039, NM(1812), SITE(189925)); }); }); !truthy(t285506) ? t285506 : Value((up6_114471 < 0.02)); })))) {
{
(void)(G.handSelf_6134 = false);
(void)({ const Value t285507[] = {Value(false)}; call(G.hand6_6135, undefined, t285507, uint32_t(1)); });
}
}
return undefined;
}
// function 181571
Value w22209(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t285934 = ({ const Value t285933 = ({ const Value t285932 = ({ const bool t285931 = !truthy(G.hello_6240); !t285931 ? Value(t285931) : get(get(G.S36_6039, NM(2427), SITE(190328)), NM(1165), SITE(190329)); }); !truthy(t285932) ? t285932 : Value(!truthy(get(G.tilt_6241, NM(132), SITE(190330)))); }); !truthy(t285933) ? t285933 : Value(!equal(get(G.tilt_6241, NM(550), SITE(190331)), TX(2855))); }); !truthy(t285934) ? t285934 : Value(!equal(get(G.tilt_6241, NM(550), SITE(190332)), TX(237))); }))) {
(void)call(G.tiltNow_6242, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 181612
Value w22228(const Call& c) { (void)c;     Value x_114586 = c[0]; 
return glue({TX(18755), x_114586, TX(2767)});
}
// saved 182399
Value w22407(const Call& c) { Globals& G = *now_; (void)c;     Value i_114822 = c[0]; 
return ({ const Value t287094 = G.store4_4778; ({ const Value t287095[] = {add(TX(14078), i_114822), Value(object())}; invoke(t287094, NM(197), SITE(191290), t287095, uint32_t(2)); }); });
}
// drive 182416
Value w22419(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114826 = c[0]; Value o_114827 = c[1]; 
return ({ const Value t287113 = G.runs4_6338; ({ const Value t287114[] = {car3_114826, o_114827}; invoke(t287113, NM(1925), SITE(191327), t287114, uint32_t(2)); }); });
}
// here2 182514
Value w22444(const Call& c) { Globals& G = *now_; (void)c;      
Value l_114845 = call(G.things20_6344, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t287232 = G.focusOn_6345; !truthy(t287232) ? t287232 : ({ const Value t287230 = l_114845; ({ const Value t287231[] = {G.focusOn_6345}; invoke(t287230, NM(306), SITE(191405), t287231, uint32_t(1)); }); }); })) ? G.focusOn_6345 : null);
}
// function 182577
Value w22481(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togAbs_6226, undefined, nullptr, uint32_t(0));
}
// function 182596
Value w22494(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t287328 = !equal(get(G.S36_6039, NM(1158), SITE(191464)), TX(39)); !t287328 ? Value(t287328) : call(G.togDemo_6228, undefined, nullptr, uint32_t(0)); });
}
void endOf32() {}
extern const Place PLACES32[] = {{(const void*)f54, "townfolk.js:66 limb6"},
{(const void*)w76, "shadows.js:18 function"},
{(const void*)w125, "mould.js:35 quadraticCurveTo"},
{(const void*)w158, "germanykit.js:26 tube"},
{(const void*)f182, "form.js:56 done"},
{(const void*)f199, "waterface.js:40 skyAt2"},
{(const void*)f224, "germanchurches.js:46 churchAt"},
{(const void*)f268, "alpsview.js:121 form2"},
{(const void*)f270, "alpsview.js:177 r"},
{(const void*)f322, "road.js:18 road"},
{(const void*)w388, "road.js:167 function"},
{(const void*)w401, "road.js:27 function"},
{(const void*)f489, "roadlean.js:37 when"},
{(const void*)w494, "loads.js:39 uv"},
{(const void*)w536, "bodylight.js:30 function"},
{(const void*)w567, "carart.js:1190 go4"},
{(const void*)f597, "carart.js:1243 ray"},
{(const void*)f601, "carart.js:1286 limb"},
{(const void*)w630, "carart.js:1356 function"},
{(const void*)f638, "carart.js:1362 rim4"},
{(const void*)f678, "carart.js:1447 rag"},
{(const void*)f766, "figure.js:153 hand7"},
{(const void*)w848, "figure.js:212 rod"},
{(const void*)w871, "figure.js:214 stinger"},
{(const void*)w888, "figure.js:215 tyre"},
{(const void*)f936, "fauna.js:276 R5"},
{(const void*)w961, "wildkin.js:65 function"},
{(const void*)w1047, "stationkinds.js:144 function"},
{(const void*)w1150, "restplace.js:84 function"},
{(const void*)g1204, "stationlocal.js:76 function"}, {(const void*)w1204, "stationlocal.js:76 function"},
{(const void*)w1223, "stationlocal.js:92 function"},
{(const void*)w1373, "stationwild.js:19 function"},
{(const void*)g1379, "stationwild.js:20 function"}, {(const void*)w1379, "stationwild.js:20 function"},
{(const void*)w1413, "stationwild.js:39 function"},
{(const void*)g1482, "stationwild.js:62 function"}, {(const void*)w1482, "stationwild.js:62 function"},
{(const void*)g1595, "stationmoonrest.js:29 function"}, {(const void*)w1595, "stationmoonrest.js:29 function"},
{(const void*)g1611, "stationmoonrest.js:37 function"}, {(const void*)w1611, "stationmoonrest.js:37 function"},
{(const void*)w1892, "roadcut.js:18 function"},
{(const void*)w2010, "roadpaint.js:80 function"},
{(const void*)f2036, "roadpaint.js:110 lit7"},
{(const void*)w2142, "roadview.js:409 forest"},
{(const void*)f2151, "roadview.js:424 shimmer"},
{(const void*)f2364, "roadview.js:191 PX"}, {(const void*)w2364, "roadview.js:191 PX"},
{(const void*)f2368, "roadview.js:194 fan3"},
{(const void*)w2474, "roadview.js:780 function"},
{(const void*)f2544, "tow.js:13 on"},
{(const void*)f2557, "nevadaview.js:95 r"},
{(const void*)f2618, "nevadaland.js:55 mirror4"},
{(const void*)f2651, "nevadaland.js:128 skyline2"},
{(const void*)w2688, "nevadaland.js:181 function"},
{(const void*)w2712, "nevadacity.js:131 function"},
{(const void*)w2750, "africahouses.js:26 function"},
{(const void*)w2860, "asiaview.js:95 function"},
{(const void*)f2871, "asiaview.js:122 terraces"},
{(const void*)w2889, "asiaview.js:145 function"},
{(const void*)f3115, "floridaplaces.js:92 garage3"},
{(const void*)f3131, "floridaplaces.js:128 band7"},
{(const void*)w3189, "moontown.js:149 function"},
{(const void*)f3206, "mooncity.js:45 frame"},
{(const void*)f3270, "mooncity.js:116 table8"},
{(const void*)w3279, "mooncity.js:128 function"},
{(const void*)w3450, "moonlockview.js:121 function"},
{(const void*)w3452, "moonlockview.js:127 function"},
{(const void*)f3571, "japantokyo.js:47 seen2"},
{(const void*)w3624, "japantokyo.js:142 function"},
{(const void*)f3641, "japantokyo.js:174 hh"},
{(const void*)w3703, "japantowns.js:30 function"},
{(const void*)w3713, "japantowns.js:41 function"},
{(const void*)w3774, "japanroad.js:17 function"},
{(const void*)f3802, "coarse.js:20 rows3"},
{(const void*)f3886, "bridges.js:12 F7"}, {(const void*)w3886, "bridges.js:12 F7"},
{(const void*)w3937, "earth.js:65 function"},
{(const void*)w3969, "earth.js:84 function"},
{(const void*)f4012, "roofs.js:81 tone3"},
{(const void*)f4016, "roofs.js:89 rod"},
{(const void*)f4090, "borewall.js:28 girth"},
{(const void*)f4121, "fans.js:33 arm3"},
{(const void*)f4178, "sites.js:361 free4"},
{(const void*)w4277, "form3.js:68 function"},
{(const void*)w4317, "form3.js:146 function"},
{(const void*)w4366, "form3.js:136 function"},
{(const void*)f4368, "form3.js:138 edge5"},
{(const void*)w4415, "houses.js:16 function"},
{(const void*)f4454, "houses.js:55 build6"},
{(const void*)w4490, "storypeople.js:35 function"},
{(const void*)w4515, "meet.js:11 at"},
{(const void*)w4604, "tokyo.js:33 clearOf"},
{(const void*)w4674, "skin.js:15 function"},
{(const void*)f4678, "skin.js:18 sx"},
{(const void*)f4723, "solid.js:16 outline3"},
{(const void*)f4889, "solid.js:149 sit2"},
{(const void*)w4898, "solid.js:153 free"},
{(const void*)f4961, "traffic.js:678 roofglass"},
{(const void*)f4971, "out.js:76 o"},
{(const void*)w5011, "pits.js:12 function"},
{(const void*)w5052, "fork.js:14 function"},
{(const void*)f5099, "order.js:9 order2"},
{(const void*)w5142, "radio.js:22 function"},
{(const void*)w5169, "builder.js:28 function"},
{(const void*)w5217, "builder.js:14 function"},
{(const void*)w5258, "builder.js:54 function"},
{(const void*)w5266, "builder.js:69 ok"},
{(const void*)w5279, "builder.js:135 function"},
{(const void*)w5364, "career.js:351 function"},
{(const void*)f5412, "career.js:447 driveOffers"},
{(const void*)w5464, "career.js:728 function"},
{(const void*)f5471, "career.js:745 simOf"}, {(const void*)w5471, "career.js:745 simOf"},
{(const void*)f5491, "career.js:807 x"},
{(const void*)w5494, "career.js:834 function"},
{(const void*)w5584, "shopcal.js:15 function"},
{(const void*)w5589, "shopyard.js:7 function"},
{(const void*)f5590, "shopyard.js:7 dim15"}, {(const void*)w5590, "shopyard.js:7 dim15"},
{(const void*)w5607, "shoprudy.js:31 function"},
{(const void*)w5621, "shoprudy.js:35 function"},
{(const void*)w5635, "shoprudy.js:39 function"},
{(const void*)f5780, "shopollie.js:139 box9"},
{(const void*)w5798, "shopdrive.js:32 function"},
{(const void*)w5845, "shophome.js:48 function"},
{(const void*)w5916, "shopshed.js:17 function"},
{(const void*)f6051, "shopshed.js:267 caught"}, {(const void*)w6051, "shopshed.js:267 caught"},
{(const void*)w6055, "shopshed.js:269 at"},
{(const void*)w6085, "shopshed.js:296 function"},
{(const void*)w6304, "shopbig.js:34 fx"},
{(const void*)f6362, "storyart.js:153 DAWN"},
{(const void*)f6365, "main.js:19 byPlace"},
{(const void*)f6405, "main.js:214 at15"},
{(const void*)w6503, "draw.js:8 clamp"},
{(const void*)w6523, "draw.js:87 function"},
{(const void*)w6525, "draw.js:88 function"},
{(const void*)w6526, "draw.js:90 constructor"},
{(const void*)w6544, "draw.js:128 function"},
{(const void*)w6785, "dials2.js:268 max"},
{(const void*)w6930, "dials.js:124 small"},
{(const void*)w7023, "dials.js:308 back"},
{(const void*)w7025, "dials.js:313 live"},
{(const void*)w7049, "dials.js:370 live"},
{(const void*)w7101, "dials.js:427 X"},
{(const void*)w7137, "dials.js:464 function"},
{(const void*)w7156, "dials.js:549 ink"},
{(const void*)w7208, "clocks.js:40 function"},
{(const void*)f7298, "clocks.js:286 size2"},
{(const void*)w7335, "report.js:18 function"},
{(const void*)w7375, "ready.js:17 say"},
{(const void*)f7442, "motion.js:121 span7"},
{(const void*)w7617, "germanyview.js:6 box"},
{(const void*)w7625, "germanyview.js:57 rowers"},
{(const void*)w7783, "pumproofs.js:39 function"},
{(const void*)w7849, "germanystation.js:95 lorrymast"},
{(const void*)f7902, "alpsview.js:70 way3"},
{(const void*)f7914, "alpsview.js:85 top3"},
{(const void*)w7929, "alpsview.js:110 css_"},
{(const void*)w7994, "germanysights.js:37 cooling"},
{(const void*)w8008, "germanysights.js:73 marshchurch"},
{(const void*)w8036, "germanysights.js:114 manor"},
{(const void*)w8066, "germanyland.js:6 port"},
{(const void*)w8153, "germanyregions.js:7 blossom"},
{(const void*)w8159, "germanyregions.js:7 summer"},
{(const void*)w8189, "germanylittles.js:20 allotment"},
{(const void*)w8297, "loads.js:6 loadOf"},
{(const void*)w8311, "loads.js:24 spray"},
{(const void*)w8404, "carart.js:1266 function"},
{(const void*)w8430, "carart.js:1320 function"},
{(const void*)w8483, "roadcars.js:19 function"},
{(const void*)w8510, "roadhorn.js:15 constructor"},
{(const void*)f8590, "roadfast.js:81 reach8"},
{(const void*)w8603, "roadclose.js:21 step"},
{(const void*)w8675, "roadroom.js:53 edge"},
{(const void*)w8879, "figure.js:57 twist"},
{(const void*)w9001, "wildkin.js:137 monkeyWalk"},
{(const void*)w9090, "roadyard.js:66 function"},
{(const void*)w9108, "stationroom.js:22 function"},
{(const void*)w9158, "stationkinds.js:89 function"},
{(const void*)g9361, "stationplays.js:101 function"}, {(const void*)w9361, "stationplays.js:101 function"},
{(const void*)w9365, "stationplays.js:104 stop"},
{(const void*)g9396, "stationplays.js:120 function"}, {(const void*)w9396, "stationplays.js:120 function"},
{(const void*)g9414, "stationplays.js:132 function"}, {(const void*)w9414, "stationplays.js:132 function"},
{(const void*)w9488, "stationlife.js:112 step"},
{(const void*)w9677, "roadsky.js:73 propeller"},
{(const void*)w9788, "shopthings.js:1 torquecase"},
{(const void*)w9803, "roadage.js:53 things"},
{(const void*)w9817, "roadage.js:59 function"},
{(const void*)w9889, "roadage.js:159 function"},
{(const void*)w9949, "cloudpaint.js:155 function"},
{(const void*)w10061, "wild.js:12 when"},
{(const void*)w10164, "weatherview.js:65 puff"},
{(const void*)f10573, "alpssights.js:46 way3"},
{(const void*)w10637, "alpsvillage.js:30 X"},
{(const void*)w10645, "alpsvillage.js:57 function"},
{(const void*)w10815, "alps.js:49 species"},
{(const void*)w10845, "nevadaview.js:18 glow2"},
{(const void*)w10873, "nevadaview.js:42 cottonwood"},
{(const void*)w11009, "nevadaland.js:17 badlands"},
{(const void*)w11029, "nevadaland.js:31 tamarisk"},
{(const void*)w11081, "nevadaregions.js:14 function"},
{(const void*)w11136, "nevadasights.js:21 liner"},
{(const void*)w11152, "nevadasights.js:36 function"},
{(const void*)w11204, "nevadasights.js:94 function"},
{(const void*)f11539, "africaplants.js:29 grow3"},
{(const void*)w11645, "africalittles.js:63 busstop"},
{(const void*)w11762, "africaview.js:73 oldstation"},
{(const void*)w12058, "asiaview.js:374 lantern"},
{(const void*)w12090, "asiaplaces.js:25 ash"},
{(const void*)w12242, "africaplaces.js:148 rosehouses"},
{(const void*)w12254, "africaplaces.js:162 function"},
{(const void*)w12309, "africaplaces.js:231 function"},
{(const void*)w12394, "asiabazaar.js:17 greens"},
{(const void*)w12427, "asiabazaar.js:52 function"},
{(const void*)w12467, "asia.js:18 clouds"},
{(const void*)w12713, "floridaplaces.js:17 body"},
{(const void*)w12716, "floridaplaces.js:25 bayway"},
{(const void*)w12722, "floridaplaces.js:34 harbour"},
{(const void*)w12756, "floridaplaces.js:165 function"},
{(const void*)w12866, "floridaplaces.js:278 function"},
{(const void*)w12962, "florida.js:84 function"},
{(const void*)w12987, "moonlock.js:19 spot2"},
{(const void*)w13018, "moonplace.js:39 lampOf"},
{(const void*)w13206, "mooncity.js:87 PLANTER"},
{(const void*)w13325, "moonsights.js:46 function"},
{(const void*)w13428, "dreamview.js:156 drill"},
{(const void*)w13490, "japankit.js:47 soft6"},
{(const void*)f13654, "japanplaces.js:40 g"},
{(const void*)w13761, "japanlittles.js:65 roadwork"},
{(const void*)w13791, "japanlittles.js:92 policebox"},
{(const void*)w13800, "japanlittles.js:103 manju"},
{(const void*)w13944, "stamps.js:5 sheet"},
{(const void*)w13952, "stamps.js:19 paint"},
{(const void*)w14113, "gallery.js:6 roofed"},
{(const void*)w14124, "rails.js:19 function"},
{(const void*)w14143, "rails.js:55 constructor"},
{(const void*)w14180, "sites.js:16 function"},
{(const void*)w14279, "sites.js:144 bamboo"},
{(const void*)w14318, "sites.js:226 function"},
{(const void*)w14319, "sites.js:228 function"},
{(const void*)w14327, "sites.js:231 function"},
{(const void*)w14361, "stakes.js:3 dim9"},
{(const void*)w14425, "moon.js:23 near"},
{(const void*)f14608, "moon.js:159 A3"},
{(const void*)w14609, "moon.js:160 avenue"},
{(const void*)f14661, "moon.js:207 X"},
{(const void*)w14764, "meet.js:1 steam"},
{(const void*)w14803, "cast.js:17 function"},
{(const void*)w14843, "scene.js:13 function"},
{(const void*)w14859, "scene.js:40 drop"},
{(const void*)w15029, "scene.js:256 below"},
{(const void*)w15251, "pen.js:40 function"},
{(const void*)f15280, "traffic.js:9 cut3"},
{(const void*)w15304, "traffic.js:74 nose"},
{(const void*)w15316, "traffic.js:96 nose"},
{(const void*)w15382, "traffic.js:234 lid"},
{(const void*)w15425, "traffic.js:292 lid"},
{(const void*)w15465, "traffic.js:370 back"},
{(const void*)w15519, "traffic.js:469 function"},
{(const void*)w15648, "traffic.js:671 nose"},
{(const void*)w15667, "eight.js:15 hull4"},
{(const void*)f15741, "young.js:7 D10"},
{(const void*)w15744, "young.js:11 function"},
{(const void*)w15919, "icons.js:3 function"},
{(const void*)w15934, "icons.js:25 vent5"},
{(const void*)w15972, "icons.js:441 draw"},
{(const void*)w16044, "cars3.js:317 dash"},
{(const void*)w16132, "hoods.js:7 swell"},
{(const void*)w16133, "hoods.js:7 wing2"},
{(const void*)w16209, "hoods.js:109 draw"},
{(const void*)w16218, "out.js:6 dot2"},
{(const void*)w16389, "moonview.js:53 light"},
{(const void*)w16412, "moonview.js:99 function"},
{(const void*)w16438, "sunmap.js:8 constructor"},
{(const void*)w16531, "view.js:4 gl2"},
{(const void*)w16550, "view.js:20 function"},
{(const void*)w16569, "view.js:60 function"},
{(const void*)w16641, "room.js:9 R4"},
{(const void*)w16897, "scene.js:141 heads"},
{(const void*)w16900, "scene.js:144 gap"},
{(const void*)w17024, "scene.js:614 warm"},
{(const void*)w17271, "garage.js:66 function"},
{(const void*)w17313, "crowd.js:63 on"},
{(const void*)w17714, "surround.js:116 function"},
{(const void*)w17808, "surround.js:222 function"},
{(const void*)w17898, "station.js:107 C7"},
{(const void*)w17918, "station.js:142 function"},
{(const void*)w17933, "station.js:158 ctxOk"},
{(const void*)w17953, "station.js:207 function"},
{(const void*)f17962, "station.js:218 puff3"},
{(const void*)w17969, "station.js:227 function"},
{(const void*)f17995, "radio.js:53 G17"},
{(const void*)w18032, "announcer.js:62 function"},
{(const void*)w18121, "stage.js:28 step"},
{(const void*)w18172, "stage.js:150 blower"},
{(const void*)w18188, "venue.js:14 constructor"},
{(const void*)w18230, "venue.js:92 function"},
{(const void*)w18345, "roadfeel.js:4 clamp26"},
{(const void*)w18508, "hello.js:6 ease12"},
{(const void*)w18562, "hello.js:91 gauge"},
{(const void*)w18570, "pad.js:22 clutch2"},
{(const void*)w18664, "story.js:95 log"},
{(const void*)w18871, "story.js:445 with"},
{(const void*)w18981, "career.js:230 mixWear"},
{(const void*)w18987, "career.js:237 atHome"},
{(const void*)w19178, "career.js:552 hear"},
{(const void*)w19215, "career.js:574 horn"},
{(const void*)w19229, "career.js:591 broke"},
{(const void*)w19375, "career.js:979 function"},
{(const void*)w19415, "career.js:1008 garage"},
{(const void*)w19446, "career.js:1023 function"},
{(const void*)w19490, "career.js:1052 par"},
{(const void*)w19532, "careerrun.js:61 feel"},
{(const void*)w19617, "shoprudy.js:74 function"},
{(const void*)w19706, "shopollie.js:1 STORIES"},
{(const void*)w19714, "shopollie.js:1 idle"},
{(const void*)w19804, "shopollie.js:107 function"},
{(const void*)w19817, "shopollie.js:112 function"},
{(const void*)w19859, "shopollie.js:181 function"},
{(const void*)w19954, "shopdrive.js:60 function"},
{(const void*)w20189, "shopshed.js:101 function"},
{(const void*)g20428, "shopvoice.js:45 take"}, {(const void*)w20428, "shopvoice.js:45 take"},
{(const void*)w20523, "shop.js:55 frame"},
{(const void*)w20565, "shop.js:92 function"},
{(const void*)w20666, "shopdeal.js:53 props"},
{(const void*)w20815, "firstplaces.js:106 cam"},
{(const void*)w20871, "firstevening.js:40 function"},
{(const void*)w20872, "firstevening.js:40 function"},
{(const void*)f20899, "firstevening.js:89 at15"},
{(const void*)w20920, "firstevening.js:145 function"},
{(const void*)w20932, "firstevening.js:163 mug"},
{(const void*)w21111, "weekcard.js:55 page3"},
{(const void*)w21198, "weekcard.js:131 function"},
{(const void*)f21288, "weekcard.js:191 left"}, {(const void*)w21288, "weekcard.js:191 left"},
{(const void*)w21366, "storyart.js:60 function"},
{(const void*)w21465, "storyart.js:120 back"},
{(const void*)w21484, "storyart.js:130 function"},
{(const void*)w21527, "storyart.js:145 live"},
{(const void*)w21537, "storyart.js:157 since"},
{(const void*)w21557, "storyart.js:173 carlanear"},
{(const void*)w21626, "storyart.js:196 live"},
{(const void*)w21660, "storyart.js:209 function"},
{(const void*)w21665, "storyart.js:211 function"},
{(const void*)w21666, "storyart.js:211 function"},
{(const void*)w21682, "storyart.js:216 live"},
{(const void*)w21683, "storyart.js:216 function"},
{(const void*)w21761, "storyview.js:42 open"},
{(const void*)w21777, "storyview.js:68 frame"},
{(const void*)w21974, "careerview.js:262 plain"},
{(const void*)w21999, "main.js:20 read5"},
{(const void*)w22015, "main.js:43 tuneOf"},
{(const void*)w22054, "main.js:171 ended"},
{(const void*)w22106, "main.js:268 unpark"},
{(const void*)w22209, "main.js:352 function"},
{(const void*)w22228, "main.js:371 function"},
{(const void*)w22407, "main.js:524 saved"},
{(const void*)w22419, "main.js:529 drive"},
{(const void*)w22444, "main.js:544 here2"},
{(const void*)w22481, "main.js:552 function"},
{(const void*)w22494, "main.js:554 function"},
{(const void*)endOf32, nullptr}};
extern const size_t PLACED32 = sizeof PLACES32 / sizeof(Place);
