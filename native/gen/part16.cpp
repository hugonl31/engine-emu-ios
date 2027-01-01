#include "game.hpp"
// put7 10005
Value f41(double X2_8457, Value m4_8458, Value more8_8459, Value out10_8426, Value side8_8421, double n3_8437, double id_8436, Value w_8417, bool front6_8435, Value q2_8425) { 
double k2_8460 = f40(X2_8457, m4_8458, w_8417, side8_8421, front6_8435, q2_8425);
(void)({ const Value t480 = out10_8426; ({ const Value t481[] = {({ Obj* t482 = object(8); t482->put(NM(114), Value(X2_8457)); t482->put(NM(115), side8_8421); t482->put(NM(139), Value((30.0 + k2_8460))); t482->put(NM(143), Value((num(side8_8421) * k2_8460))); t482->put(NM(146), Value(n3_8437)); t482->put(NM(141), Value(id_8436)); t482->put(NM(145), Value(1.0)); copyInto(t482, more8_8459); Value{t482}; })}; invoke(t480, NM(2), SITE(371), t481, uint32_t(1)); }); });
return undefined;
}
// arc 11054
Value w129(const Call& c) { (void)c; Value self = c.self;  Box* NEW_8993 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8982 = c.fn->held_()[1];  Value x_9062 = c[0]; Value y_9063 = c[1]; Value r_9064 = c[2]; Value a2_9065 = c[3]; Value b_9066 = c[4]; Value q2_9067 = c[5]; 
(void)({ const Value t1269 = get(get(NEW_8993->v, NM(181), SITE(867)), NM(132), SITE(868)); ({ const Value t1270[] = {self, x_9062, y_9063, r_9064, r_9064, Value(0.0), a2_9065, b_9066, q2_9067}; invoke(t1269, NM(237), SITE(869), t1270, uint32_t(9)); }); });
(void)({ const Value t1271 = get(own9_8982, NM(196), SITE(870)); ({ const Value t1272[] = {self, x_9062, y_9063, r_9064, a2_9065, b_9066, q2_9067}; invoke(t1271, NM(237), SITE(871), t1272, uint32_t(7)); }); });
return undefined;
}
// skyAt2 12259
Value f199(double u_9678, double w_9637, Value f3_9615, Value L5_9610, double el2_9641, Value mixc17_9609, Value here3_9619) { Globals& G = *now_; 
double x_9679 = (((u_9678 - 0.5) * w_9637) / num(f3_9615)); Value q2_9680 = (truthy(get(L5_9610, NM(347), SITE(1623))) ? ({ const Value t2401 = L5_9610; ({ const Value t2402[] = {Value(x_9679), Value(el2_9641)}; invoke(t2401, NM(347), SITE(1621), t2402, uint32_t(2)); }); }) : ({ const Value t2403 = L5_9610; ({ const Value t2404[] = {Value(u_9678)}; invoke(t2403, NM(374), SITE(1622), t2404, uint32_t(1)); }); }));
return ({ const Value t2405[] = {q2_9680, ({ const Value t2406[] = {get(L5_9610, NM(303), SITE(1624)), get(L5_9610, NM(13), SITE(1625)), Value(0.4)}; call(mixc17_9609, undefined, t2406, uint32_t(3)); }), Value((0.75 * num(({ const Value t2407[] = {get(here3_9619, NM(207), SITE(1626)), Value(0.35), Value(0.95)}; call(G.ease_263, undefined, t2407, uint32_t(3)); }))))}; call(mixc17_9609, undefined, t2405, uint32_t(3)); });
}
// narrow 13443
Value f237(Value P15_9982, double a2_9983, double w_9984, double h4_9985, Value q2_9986, double i_9987, Value m3_9988) { 
double R5_9989 = Jmin((w_9984 * 0.85), 8.0);
(void)({ const Value t2955 = P15_9982; ({ const Value t2956[] = {Value(a2_9983), Value((-2.0)), Value(w_9984), Value((h4_9985 + 2.0)), q2_9986}; invoke(t2955, NM(113), SITE(1929), t2956, uint32_t(5)); }); });
double k_9991 = double(i32((num(f238(1.0, i_9987)) * 3.0)) | i32(0.0));
if ((k_9991 == 0.0)) {
(void)({ const Value t2957 = P15_9982; ({ const Value t2958[] = {Value(a2_9983), Value((h4_9985 - 0.1)), Value(w_9984), Value(0.1), Value(R5_9989), q2_9986, listed({Value(106.0), Value(78.0), Value(70.0)}), Value(0.25)}; invoke(t2957, NM(283), SITE(1930), t2958, uint32_t(8)); }); });
} else {
if ((k_9991 == 1.0)) {
{
(void)({ const Value t2959 = P15_9982; ({ const Value t2960[] = {listed({listed({Value(a2_9983), Value(h4_9985)}), listed({Value(a2_9983), Value((h4_9985 + (R5_9989 * 0.3)))}), listed({Value((a2_9983 + (w_9984 * 0.16))), Value((h4_9985 + (R5_9989 * 0.3)))}), listed({Value((a2_9983 + (w_9984 * 0.16))), Value((h4_9985 + (R5_9989 * 0.66)))}), listed({Value((a2_9983 + (w_9984 * 0.34))), Value((h4_9985 + (R5_9989 * 0.66)))}), listed({Value((a2_9983 + (w_9984 * 0.34))), Value((h4_9985 + R5_9989))}), listed({Value((a2_9983 + (w_9984 * 0.66))), Value((h4_9985 + R5_9989))}), listed({Value((a2_9983 + (w_9984 * 0.66))), Value((h4_9985 + (R5_9989 * 0.66)))}), listed({Value((a2_9983 + (w_9984 * 0.84))), Value((h4_9985 + (R5_9989 * 0.66)))}), listed({Value((a2_9983 + (w_9984 * 0.84))), Value((h4_9985 + (R5_9989 * 0.3)))}), listed({Value((a2_9983 + w_9984)), Value((h4_9985 + (R5_9989 * 0.3)))}), listed({Value((a2_9983 + w_9984)), Value(h4_9985)})}), q2_9986}; invoke(t2959, NM(275), SITE(1931), t2960, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t2961 = P15_9982; ({ const Value t2962[] = {listed({listed({Value((a2_9983 - 0.2)), Value((h4_9985 - 0.1))}), listed({Value((a2_9983 + (w_9984 * 0.12))), Value((h4_9985 + (R5_9989 * 0.9)))}), listed({Value((a2_9983 + (w_9984 * 0.88))), Value((h4_9985 + (R5_9989 * 0.9)))}), listed({Value(((a2_9983 + w_9984) + 0.2)), Value((h4_9985 - 0.1))})}), ({ const Value t2963 = P15_9982; ({ const Value t2964[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t2963, NM(279), SITE(1932), t2964, uint32_t(1)); }); })}; invoke(t2961, NM(275), SITE(1933), t2962, uint32_t(2)); }); });
if (less(m3_9988, Value(1.2), 1)) {
{ double e_9996 = 0.0; double l_9997 = ((w_9984 > 9.5) ? 3.0 : 2.0);
for (; (e_9996 < l_9997); (e_9996 = (e_9996 + 1.0))) {
{
double u_9998 = ((a2_9983 + ((w_9984 * (e_9996 + 1.0)) / (l_9997 + 1.0))) - 0.85);
(void)({ const Value t2966 = P15_9982; ({ const Value t2967[] = {Value(u_9998), Value((h4_9985 + 1.0)), Value(1.7), Value(2.1), q2_9986}; invoke(t2966, NM(113), SITE(1934), t2967, uint32_t(5)); }); });
(void)({ const Value t2968 = P15_9982; ({ const Value t2969[] = {listed({listed({Value((u_9998 - 0.2)), Value((h4_9985 + 3.1))}), listed({Value((u_9998 + 0.2)), Value((h4_9985 + 3.7))}), listed({Value((u_9998 + 1.5)), Value((h4_9985 + 3.7))}), listed({Value((u_9998 + 1.9)), Value((h4_9985 + 3.1))})}), ({ const Value t2970 = P15_9982; ({ const Value t2971[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t2970, NM(279), SITE(1935), t2971, uint32_t(1)); }); })}; invoke(t2968, NM(275), SITE(1936), t2969, uint32_t(2)); }); });
(void)({ const Value t2972 = P15_9982; ({ const Value t2973[] = {Value((u_9998 + 0.4)), Value((h4_9985 + 1.35)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.4), Value(((i_9987 * 5.0) + e_9996)), (less(m3_9988, Value(3.0), 1) ? made(SHAPE(31), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2972, NM(284), SITE(1937), t2973, uint32_t(10)); }); });
}
} }
}
}
}
}
if (((k_9991 < 2.0) && less(m3_9988, Value(1.2), 1))) {
{
(void)({ const Value t2974 = P15_9982; ({ const Value t2975[] = {Value(((a2_9983 + (w_9984 / 2.0)) - 0.5)), Value((h4_9985 + (R5_9989 * 0.3))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.5), Value(((i_9987 * 5.0) + 9.0)), (less(m3_9988, Value(3.0), 1) ? made(SHAPE(31), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2974, NM(284), SITE(1938), t2975, uint32_t(10)); }); });
if ((w_9984 > 7.5)) {
(void)({ const Value t2976 = P15_9982; ({ const Value t2977[] = {Value(((a2_9983 + (w_9984 * 0.27)) - 0.4)), Value((h4_9985 + 0.55)), Value(2.0), Value(1.0), Value((w_9984 * 0.46)), Value(0.0), Value(0.8), Value(1.2), Value(((i_9987 * 5.0) + 11.0)), (less(m3_9988, Value(3.0), 1) ? made(SHAPE(31), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2976, NM(284), SITE(1939), t2977, uint32_t(10)); }); });
}
}
}
double fl_9992 = Jmax(3.0, Jround(((h4_9985 - 3.4) / 3.0))); double n3_9993 = Jmax(2.0, Jround((w_9984 / 2.6))); double up6_9994 = ((h4_9985 - 4.4) / (fl_9992 - 1.0));
(void)({ const Value t2978 = P15_9982; ({ const Value t2979[] = {Value((a2_9983 + (w_9984 * 0.14))), Value(4.5), Value(n3_9993), Value((fl_9992 - 1.0)), Value((((w_9984 * 0.74) / (n3_9993 - 0.28)) * 0.98)), Value(up6_9994), Value((((w_9984 * 0.74) / n3_9993) * 0.52)), Value(1.7), Value(((i_9987 * 7.0) + 3.0)), (less(m3_9988, Value(3.0), 1) ? made(SHAPE(31), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2978, NM(284), SITE(1940), t2979, uint32_t(10)); }); });
return undefined;
}
// function 20342
Value w320(const Call& c) { Globals& G = *now_; (void)c;     Value i_10670 = c[0]; 
const Value t4554 = listOf(({ Value t4553 = G.CALM_806; element(t4553, get(i_10670, NM(57), SITE(2903))); })); Value a2_10671 = element(t4554, 0.0); Value b_10672 = element(t4554, 1.0); Value r_10673 = element(t4554, 2.0);
return listed({Value((num(get(i_10670, NM(7), SITE(2904))) - num(a2_10671))), add(({ Value t4556 = get(i_10670, NM(7), SITE(2905)); add(t4556, ({ const Value t4555 = get(i_10670, NM(59), SITE(2906)); truthy(t4555) ? t4555 : Value(0.0); })); }), b_10672), r_10673});
}
// function 20839
Value w392(const Call& c) { (void)c;   const Value L5_10779 = c.fn->held_()[0];  Value x2_11060 = c[0]; 
return Value(less(x2_11060, L5_10779, 0));
}
// owns 20504
Value f447(Value c2_11220, Value what_11221, Box* owners_10733, Box* seed2_10706, Box* REG_10709, Box* journeys9_10716, Box* JOURNEYS_10710) { Globals& G = *now_; 
return ({ const Value t5549 = ({ const Value t5545 = G.MANY3_435; ({ const Value t5546[] = {what_11221}; invoke(t5545, NM(58), SITE(3547), t5546, uint32_t(1)); }); }); truthy(t5549) ? t5549 : Value(({ Value t5548 = ({ Value t5547 = get(c2_11220, NM(382), SITE(3548)); f445(t5547, f437(what_11221), owners_10733, seed2_10706, REG_10709, journeys9_10716, JOURNEYS_10710); }); equal(t5548, get(c2_11220, NM(141), SITE(3549))); })); });
}
// sky3 20993
Value f466(Value s2_11300, Value t_11301, Box* seed2_10706, Box* of4_10761, Box* day0_10714, Box* blend4_10751, Box* REG_10709, Box* find2_10747, Box* EDGE7_10750, Box* here3_10746, Box* journeys9_10716, Box* JOURNEYS_10710, Box* N9_10724, Box* chapters_10718, Box* build9_10742) { Globals& G = *now_; 
Value q2_11302 = ({ double t5661 = ({ double t5660 = (num(({ const Value t5656[] = {seed2_10706->v, Value(71.0), Value((({ double t5657 = (num(s2_11300) / 52000.0); (t5657 + (num(t_11301) * 0.21)); }) + 500.0))}; call(G.noise_265, undefined, t5656, uint32_t(3)); })) * 0.72); (t5660 + (num(({ const Value t5658[] = {seed2_10706->v, Value(72.0), Value((({ double t5659 = (num(s2_11300) / 17000.0); (t5659 - (num(t_11301) * 0.33)); }) + 900.0))}; call(G.noise_265, undefined, t5658, uint32_t(3)); })) * 0.28)); }); add(Value(t5661), f465(s2_11300, Value(function(w467, "", 1, {Value(reinterpret_cast<uint64_t>(day0_10714), 0), t_11301}, 2)), blend4_10751, REG_10709, find2_10747, EDGE7_10750, here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742)); });
return made(SHAPE(75), {({ const Value t5662[] = {q2_11302, Value((-0.35)), Value(0.45)}; call(G.ease_263, undefined, t5662, uint32_t(3)); }), ({ const Value t5663[] = {q2_11302, Value(0.42), Value(0.72)}; call(G.ease_263, undefined, t5663, uint32_t(3)); }), ({ const Value t5664[] = {q2_11302, Value(0.36), Value(0.5)}; call(G.ease_263, undefined, t5664, uint32_t(3)); }), ({ double t5670 = ({ Value t5669 = ({ const Value t5665[] = {Value(({ Value t5668 = ({ const Value t5666[] = {seed2_10706->v, Value(73.0), Value(({ double t5667 = (num(s2_11300) / 38000.0); (t5667 + (num(t_11301) * 0.11)); }))}; call(G.noise_265, undefined, t5666, uint32_t(3)); }); (num(t5668) - (0.25 * num(q2_11302))); })), Value(0.25), Value(0.85)}; call(G.ease_263, undefined, t5665, uint32_t(3)); }); (num(t5669) * (1.0 - num(f465(s2_11300, Value(function(w468, "", 1, {}, 2)), blend4_10751, REG_10709, find2_10747, EDGE7_10750, here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742)))); }); add(Value(t5670), f465(s2_11300, Value(function(w469, "", 1, {}, 2)), blend4_10751, REG_10709, find2_10747, EDGE7_10750, here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742)); })});
}
Value w466(const Call& c) { (void)c; Box* seed2_10706 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* of4_10761 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* day0_10714 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* blend4_10751 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* REG_10709 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* find2_10747 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* EDGE7_10750 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* here3_10746 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* journeys9_10716 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* JOURNEYS_10710 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* N9_10724 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* chapters_10718 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* build9_10742 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f466(c[0], c[1], seed2_10706, of4_10761, day0_10714, blend4_10751, REG_10709, find2_10747, EDGE7_10750, here3_10746, journeys9_10716, JOURNEYS_10710, N9_10724, chapters_10718, build9_10742)); }
// trip 21322
Value f502(Value o_11502, double m3_11503, Value acc_11504, double top3_11505) { 
Value k_11506 = get(o_11502, NM(575), SITE(3859));
if (truthy(({ const Value t5913 = ({ const Value t5912 = ({ const Value t5911 = ({ const Value t5910 = ({ const Value t5908 = ({ const Value t5906 = k_11506; !truthy(t5906) ? t5906 : Value(({ Value t5905 = get(k_11506, NM(7), SITE(3860)); equal(t5905, get(o_11502, NM(54), SITE(3861))); })); }); !truthy(t5908) ? t5908 : Value(({ Value t5907 = get(k_11506, NM(570), SITE(3862)); equal(t5907, get(o_11502, NM(566), SITE(3863))); })); }); !truthy(t5910) ? t5910 : Value(({ Value t5909 = get(k_11506, NM(202), SITE(3864)); equal(t5909, get(o_11502, NM(567), SITE(3865))); })); }); !truthy(t5911) ? t5911 : Value(equal(get(k_11506, NM(265), SITE(3866)), Value(m3_11503))); }); !truthy(t5912) ? t5912 : Value(equal(get(k_11506, NM(126), SITE(3867)), acc_11504)); }); !truthy(t5913) ? t5913 : Value(equal(get(k_11506, NM(13), SITE(3868)), Value(top3_11505))); }))) {
return get(k_11506, NM(576), SITE(3869));
}
Value C7_11507 = f499((({ Value t5914 = get(o_11502, NM(567), SITE(3872)); equal(t5914, ({ 0.0; undefined; })); }) ? made(SHAPE(80), {get(o_11502, NM(164), SITE(3870)), get(o_11502, NM(566), SITE(3871)), Value(0.0), Value(0.0)}) : o_11502), m3_11503, acc_11504, top3_11505, Value(2.0));
(void)({ const Value t5915 = made(SHAPE(81), {get(o_11502, NM(54), SITE(3873)), get(o_11502, NM(566), SITE(3874)), get(o_11502, NM(567), SITE(3875)), Value(m3_11503), acc_11504, Value(top3_11505), C7_11507}); set(o_11502, NM(575), t5915, SITE(3876)); t5915; });
return C7_11507;
}
// ball4 23466
Value f585(Value R5_12244, Value m3_12245, Value E2_12246, Value A4_12247, Value col_12248, Value keep4_12249, Value o_12234, Value M7_12238, Value face7_12233, Value J4_12232, double ca_12236, double sa_12237) { 

{ double e_12257 = 0.0;
for (; ({ double t6987 = e_12257; (t6987 < (num(lengthOf(E2_12246, SITE(4398))) - 1.0)); }); (e_12257 = (e_12257 + 1.0))) {
{ double g_12258 = 0.0;
for (; ({ double t6989 = g_12258; less(Value(t6989), lengthOf(A4_12247, SITE(4399)), 0); }); (g_12258 = (g_12258 + 1.0))) {
{
double mid5_12259 = (num(({ Value t6991 = element(A4_12247, g_12258); add(t6991, ({ const Value t6990 = element(A4_12247, (g_12258 + 1.0)); !t6990.none() ? t6990 : Value(360.0); })); })) / 2.0); double h4_12260 = ((mid5_12259 > 180.0) ? (mid5_12259 - 360.0) : mid5_12259); double v_12261 = (num(({ Value t6992 = element(E2_12246, e_12257); add(t6992, element(E2_12246, (e_12257 + 1.0))); })) / 2.0);
if (truthy(({ const Value t6994 = keep4_12249; !truthy(t6994) ? t6994 : Value(!truthy(({ const Value t6993[] = {Value(h4_12260), Value(v_12261)}; call(keep4_12249, undefined, t6993, uint32_t(2)); }))); }))) {
continue;
}
Value p_12262 = ({ double t6995 = e_12257; f586(t6995, g_12258, E2_12246, A4_12247, o_12234, M7_12238, m3_12245, R5_12244, J4_12232, ca_12236, sa_12237); }); Value q2_12263 = ({ double t6996 = (e_12257 + 1.0); f586(t6996, g_12258, E2_12246, A4_12247, o_12234, M7_12238, m3_12245, R5_12244, J4_12232, ca_12236, sa_12237); }); Value r_12264 = ({ double t6997 = (e_12257 + 1.0); f586(t6997, (g_12258 + 1.0), E2_12246, A4_12247, o_12234, M7_12238, m3_12245, R5_12244, J4_12232, ca_12236, sa_12237); }); Value s2_12265 = ({ double t6998 = e_12257; f586(t6998, (g_12258 + 1.0), E2_12246, A4_12247, o_12234, M7_12238, m3_12245, R5_12244, J4_12232, ca_12236, sa_12237); }); Value k_12266 = ({ const Value t6999[] = {Value(h4_12260), Value(v_12261)}; call(col_12248, undefined, t6999, uint32_t(2)); });
(void)({ const Value t7000[] = {element(p_12262, 0.0), element(q2_12263, 0.0), element(r_12264, 0.0), element(p_12262, 1.0), element(q2_12263, 1.0), element(r_12264, 1.0), k_12266}; call(face7_12233, undefined, t7000, uint32_t(7)); });
(void)({ const Value t7001[] = {element(p_12262, 0.0), element(r_12264, 0.0), element(s2_12265, 0.0), element(p_12262, 1.0), element(r_12264, 1.0), element(s2_12265, 1.0), k_12266}; call(face7_12233, undefined, t7001, uint32_t(7)); });
}
} }
} }
return undefined;
}
// crease 27060
Value f696(Value q2_12988, double al_12989, Value lit8_12867, Value ctx_12832, Value lum2_12853, double u_12858, Value base11_12860, Value topL_12863, Value footL_12864, Value fill_12852, Value d_12839) { 
if ((!truthy(q2_12988) || !truthy(lengthOf(lit8_12867, SITE(5617))))) {
return undefined;
}
(void)({ const Value t8649 = TX(458); set(ctx_12832, NM(179), t8649, SITE(5618)); t8649; });
(void)f677(Value(1.0), Value((al_12989 * 0.8)), u_12858, ctx_12832, base11_12860);
(void)({ const Value t8650 = ctx_12832; ({ const Value t8651[] = {q2_12988}; invoke(t8650, NM(184), SITE(5619), t8651, uint32_t(1)); }); });
(void)f694(q2_12988, 0.9, (al_12989 * (less(lum2_12853, Value(0.16), 0) ? 0.4 : 0.5)), 0.0, lit8_12867, ctx_12832, u_12858, topL_12863, footL_12864, lum2_12853, fill_12852, d_12839, base11_12860);
return undefined;
}
// peak2 34125
Value f800(Value sd_13811, Value n3_13812, Value i_13813, Value R5_13814, Value dx_13815) { Globals& G = *now_; 
double X_13817 = (Jround((({ Value t11089 = ({ Value t11088 = add(i_13813, Value(0.22)); add(t11088, Value((0.56 * num(f801(0.0, sd_13811, n3_13812, i_13813))))); }); (num(t11089) * num(get(R5_13814, NM(330), SITE(7490)))); }) / num(dx_13815))) * num(dx_13815)); Value kind3_13818 = ((!truthy(get(R5_13814, NM(15), SITE(7493))) && less(f801(6.0, sd_13811, n3_13812, i_13813), Value(0.07), 0)) ? TX(676) : ((!truthy(get(R5_13814, NM(15), SITE(7492))) && less(f801(6.0, sd_13811, n3_13812, i_13813), Value(0.17), 0)) ? TX(677) : (truthy(({ const Value t11090 = get(R5_13814, NM(15), SITE(7491)); !truthy(t11090) ? t11090 : Value(less(f801(6.0, sd_13811, n3_13812, i_13813), Value(0.5), 0)); })) ? TX(678) : TX(2))));
return made(SHAPE(146), {Value(X_13817), ({ Value t11092 = ({ const Value t11091[] = {get(R5_13814, NM(488), SITE(7494)), get(R5_13814, NM(471), SITE(7495)), Value(Jpow(num(f801(1.0, sd_13811, n3_13812, i_13813)), 1.15))}; call(G.mix3_261, undefined, t11091, uint32_t(3)); }); add(t11092, Value((equal(kind3_13818, TX(677)) ? 260.0 : 0.0))); }), Value(({ double t11095 = ({ Value t11094 = get(R5_13814, NM(330), SITE(7496)); (num(t11094) * num(({ const Value t11093[] = {Value(0.62), Value(1.02), f801(2.0, sd_13811, n3_13812, i_13813)}; call(G.mix3_261, undefined, t11093, uint32_t(3)); }))); }); (t11095 * (equal(kind3_13818, TX(677)) ? 0.8 : 1.0)); })), Value(({ double t11098 = ({ Value t11097 = get(R5_13814, NM(330), SITE(7497)); (num(t11097) * num(({ const Value t11096[] = {Value(0.62), Value(1.02), f801(3.0, sd_13811, n3_13812, i_13813)}; call(G.mix3_261, undefined, t11096, uint32_t(3)); }))); }); (t11098 * (equal(kind3_13818, TX(677)) ? 0.72 : 1.0)); })), (equal(kind3_13818, TX(677)) ? Value(0.72) : (truthy(get(R5_13814, NM(15), SITE(7498))) ? Value(1.5) : ({ const Value t11099[] = {Value(0.82), Value(1.05), f801(4.0, sd_13811, n3_13812, i_13813)}; call(G.mix3_261, undefined, t11099, uint32_t(3)); }))), kind3_13818, i_13813, f801(5.0, sd_13811, n3_13812, i_13813)});
}
// balloon 35393
Value w897(const Call& c) { Globals& G = *now_; (void)c;   const Value time_14210 = c.fn->held_()[0]; const Value x_14211 = c.fn->held_()[1]; const Value y_14212 = c.fn->held_()[2]; const Value c2_14200 = c.fn->held_()[3]; const Value it_14213 = c.fn->held_()[4]; const Value tint4_14203 = c.fn->held_()[5]; const Value line10_14204 = c.fn->held_()[6]; const Value w_14201 = c.fn->held_()[7];   
double b_14256 = (0.08 * num(({ const Value t12410[] = {Value((num(time_14210) * 1.6))}; call(G.sin2_1299, undefined, t12410, uint32_t(1)); })));
(void)f848(listed({listed({x_14211, y_14212}), listed({add(add(x_14211, Value(0.05)), Value(b_14256)), add(y_14212, Value(0.8))})}), 0.008, undefined, line10_14204, c2_14200, w_14201);
(void)({ const Value t12411 = c2_14200; invoke(t12411, NM(180), SITE(8350), nullptr, uint32_t(0)); });
(void)({ const Value t12412 = c2_14200; ({ const Value t12413[] = {add(add(x_14211, Value(0.06)), Value((b_14256 * 1.3))), add(y_14212, Value(1.02)), Value(0.17), Value(0.22), Value(0.0), Value(0.0), Value(G.TAU16_1298)}; invoke(t12412, NM(181), SITE(8351), t12413, uint32_t(7)); }); });
(void)({ const Value t12414 = it_14213; set(c2_14200, NM(27), t12414, SITE(8352)); t12414; });
(void)({ const Value t12415 = c2_14200; invoke(t12415, NM(182), SITE(8353), nullptr, uint32_t(0)); });
(void)({ Value t12417 = listed({listed({add(x_14211, Value(b_14256)), add(y_14212, Value(1.12))}), listed({add(add(x_14211, Value(0.02)), Value(b_14256)), add(y_14212, Value(1.16))})}); f848(t12417, 0.02, ({ const Value t12416[] = {TX(746)}; call(tint4_14203, undefined, t12416, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
return undefined;
}
// pipe 35531
Value w930(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value line10_14204 = c.fn->held_()[3]; const Value c2_14200 = c.fn->held_()[4]; const Value w_14201 = c.fn->held_()[5];   
return ({ Value t12584 = listed({listed({Value((num(x_14211) - 0.13)), add(y_14212, Value(0.05))}), listed({add(x_14211, Value(0.34)), Value((num(y_14212) - 0.12))})}); f848(t12584, 0.032, ({ const Value t12583[] = {TX(787)}; call(tint4_14203, undefined, t12583, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
}
// kin3 35843
Value f945(Value c2_14292_p, Value name_14293, Value x_14294, Value y_14295, Value m0_14296, Value o_14297) { Globals& G = *now_; Box* c2_14292 = box(c2_14292_p); if (missing(o_14297)) o_14297 = Value(object()); 
Value q2_14298 = ({ const Value t12680[] = {element(G.KIN2_1352, name_14293)}; call(G.build2_1366, undefined, t12680, uint32_t(1)); }); Value S37_14299 = get(q2_14298, NM(78), SITE(8390)); double k_14300 = 1.0; double m3_14301 = (((num(m0_14296) * num(({ const Value t12681 = get(o_14297, NM(164), SITE(8391)); truthy(t12681) ? t12681 : Value(1.0); }))) * num(S37_14299)) * k_14300); double px3_14302 = m3_14301; bool young2_14303 = less(({ const Value t12682 = get(o_14297, NM(164), SITE(8392)); truthy(t12682) ? t12682 : Value(1.0); }), Value(0.75), 0); Value id_14304 = ({ const Value t12683[] = {o_14297}; call(G.seedOf_1361, undefined, t12683, uint32_t(1)); }); Value T6_14305 = ({ const Value t12685 = get(o_14297, NM(154), SITE(8393)); !t12685.none() ? t12685 : Value((num(({ const Value t12684 = get(o_14297, NM(943), SITE(8394)); truthy(t12684) ? t12684 : Value(0.0); })) / 1.4)); }); bool step5_14306 = ({ Value t12686 = get(o_14297, NM(142), SITE(8395)); !equal(t12686, ({ 0.0; undefined; })); }); bool fine2_14307 = (px3_14302 > 19.0); bool near14_14308 = (px3_14302 > 30.0); bool close3_14309 = (px3_14302 > 48.0); double lw_14310 = (num(({ const Value t12687 = get(o_14297, NM(4), SITE(8396)); truthy(t12687) ? t12687 : Value(0.8); })) / m3_14301); Value line10_14311 = ({ const Value t12688 = get(o_14297, NM(49), SITE(8397)); truthy(t12688) ? t12688 : G.INK3_1367; }); Value suit2_14312 = get(o_14297, NM(836), SITE(8398));
Value coat3_14313 = ({ const Value t12694 = ({ const bool t12689 = !truthy(suit2_14312); !t12689 ? Value(t12689) : get(o_14297, NM(318), SITE(8399)); }); !truthy(t12694) ? t12694 : ({ Value t12693 = get(q2_14298, NM(944), SITE(8400)); element(t12693, ({ const Value t12690[] = {Value(({ Value t12692 = ({ const Value t12691[] = {id_14304, Value(41.0)}; call(G.hash_264, undefined, t12691, uint32_t(2)); }); (num(t12692) * num(lengthOf(get(q2_14298, NM(944), SITE(8401)), SITE(8402)))); }))}; call(G.floor_1329, undefined, t12690, uint32_t(1)); })); }); }); Value given3_14314 = ({ const Value t12695 = get(o_14297, NM(945), SITE(8403)); truthy(t12695) ? t12695 : Value(!truthy(coat3_14313)); }); Value base11_14315 = (truthy(given3_14314) ? get(o_14297, NM(182), SITE(8404)) : ({ const Value t12696 = o_14297; ({ const Value t12697[] = {element(coat3_14313, 0.0)}; invoke(t12696, NM(318), SITE(8405), t12697, uint32_t(1)); }); })); Value pat_14316 = (truthy(suit2_14312) ? TX(2) : element(({ const Value t12702 = coat3_14313; truthy(t12702) ? t12702 : ({ Value t12701 = get(q2_14298, NM(944), SITE(8406)); element(t12701, ({ const Value t12698[] = {Value(({ Value t12700 = ({ const Value t12699[] = {id_14304, Value(41.0)}; call(G.hash_264, undefined, t12699, uint32_t(2)); }); (num(t12700) * num(lengthOf(get(q2_14298, NM(944), SITE(8407)), SITE(8408)))); }))}; call(G.floor_1329, undefined, t12698, uint32_t(1)); })); }); }), 2.0)); Value other2_14317 = (truthy(suit2_14312) ? base11_14315 : (truthy(given3_14314) ? ({ const Value t12707 = get(o_14297, NM(946), SITE(8409)); truthy(t12707) ? t12707 : ({ const Value t12703[] = {base11_14315, (less(({ Value t12706 = element(({ const Value t12704[] = {base11_14315}; call(G.rgb4_1333, undefined, t12704, uint32_t(1)); }), 0.0); add(t12706, element(({ const Value t12705[] = {base11_14315}; call(G.rgb4_1333, undefined, t12705, uint32_t(1)); }), 1.0)); }), Value(260.0), 1) ? TX(800) : TX(801)), Value(0.6)}; call(G.blend3_1335, undefined, t12703, uint32_t(3)); }); }) : ({ const Value t12708 = o_14297; ({ const Value t12709[] = {element(coat3_14313, 1.0)}; invoke(t12708, NM(318), SITE(8410), t12709, uint32_t(1)); }); }))); Value hcol_14318 = (truthy(suit2_14312) ? ({ const Value t12710 = get(o_14297, NM(616), SITE(8411)); truthy(t12710) ? t12710 : base11_14315; }) : (truthy(get(q2_14298, NM(947), SITE(8413))) ? other2_14317 : (truthy(({ const bool t12712 = equal(pat_14316, TX(802)); t12712 ? Value(t12712) : ({ const bool t12711 = equal(pat_14316, TX(296)); !t12711 ? Value(t12711) : get(q2_14298, NM(165), SITE(8412)); }); })) ? other2_14317 : base11_14315))); Value ink2_14319 = ({ const Value t12713[] = {base11_14315, TX(803), Value(0.82)}; call(G.blend3_1335, undefined, t12713, uint32_t(3)); }); Value pale2_14320 = ({ const Value t12714[] = {base11_14315, TX(804), Value(0.55)}; call(G.blend3_1335, undefined, t12714, uint32_t(3)); });
Value L42_14321 = (truthy(({ const Value t12724 = G.DARKLEG_1364; ({ const Value t12725[] = {pat_14316}; invoke(t12724, NM(58), SITE(8420), t12725, uint32_t(1)); }); })) ? ({ const Value t12715[] = {base11_14315, (equal(pat_14316, TX(807)) ? TX(805) : TX(806)), Value((equal(pat_14316, TX(807)) ? 0.25 : 0.72))}; call(G.blend3_1335, undefined, t12715, uint32_t(3)); }) : (truthy(({ const Value t12722 = G.PALELEG_1365; ({ const Value t12723[] = {pat_14316}; invoke(t12722, NM(58), SITE(8419), t12723, uint32_t(1)); }); })) ? ((equal(pat_14316, TX(809)) || equal(pat_14316, TX(810))) ? (({ Value t12718 = element(({ const Value t12716[] = {base11_14315}; call(G.rgb4_1333, undefined, t12716, uint32_t(1)); }), 0.0); less(t12718, element(({ const Value t12717[] = {other2_14317}; call(G.rgb4_1333, undefined, t12717, uint32_t(1)); }), 0.0), 1); }) ? base11_14315 : other2_14317) : (equal(pat_14316, TX(808)) ? pale2_14320 : other2_14317)) : (truthy(get(q2_14298, NM(948), SITE(8418))) ? (truthy(get(o_14297, NM(318), SITE(8417))) ? ({ const Value t12719 = o_14297; ({ const Value t12720[] = {get(q2_14298, NM(948), SITE(8414))}; invoke(t12719, NM(318), SITE(8415), t12720, uint32_t(1)); }); }) : ({ const Value t12721[] = {base11_14315, get(q2_14298, NM(948), SITE(8416)), Value(0.85)}; call(G.blend3_1335, undefined, t12721, uint32_t(3)); })) : (equal(pat_14316, TX(811)) ? other2_14317 : base11_14315))));
Value calm2_14322 = ({ const Value t12727 = ({ const Value t12726 = get(o_14297, NM(949), SITE(8421)); truthy(t12726) ? t12726 : Value(!fine2_14307); }); truthy(t12727) ? t12727 : Value(step5_14306); }); Value look7_14323 = (truthy(({ const Value t12733 = ({ const Value t12732 = ({ const Value t12731 = ({ const Value t12730 = get(q2_14298, NM(947), SITE(8423)); truthy(t12730) ? t12730 : calm2_14322; }); truthy(t12731) ? t12731 : Value((less(get(o_14297, NM(950), SITE(8424)), Value(0.3), 1) && !truthy(get(o_14297, NM(122), SITE(8425))))); }); truthy(t12732) ? t12732 : get(o_14297, NM(839), SITE(8426)); }); truthy(t12733) ? t12733 : get(o_14297, NM(951), SITE(8427)); })) ? Value(0.0) : ({ const Value t12729 = get(o_14297, NM(122), SITE(8422)); !t12729.none() ? t12729 : ({ const Value t12728[] = {T6_14305, id_14304, Value(9.7), Value(0.42), Value(0.2), Value(0.62), Value(0.035), Value(1.0)}; call(G.spell_1360, undefined, t12728, uint32_t(8)); }); })); Value itch_14324 = (truthy(({ const Value t12740 = ({ const Value t12739 = ({ const Value t12738 = ({ const Value t12737 = ({ const Value t12736 = ({ const bool t12735 = !truthy(calm2_14322); !t12735 ? Value(t12735) : get(q2_14298, NM(952), SITE(8428)); }); !truthy(t12736) ? t12736 : Value(!truthy(get(o_14297, NM(950), SITE(8429)))); }); !truthy(t12737) ? t12737 : Value(!truthy(get(o_14297, NM(953), SITE(8430)))); }); !truthy(t12738) ? t12738 : Value(!truthy(get(o_14297, NM(839), SITE(8431)))); }); !truthy(t12739) ? t12739 : Value(!truthy(get(o_14297, NM(951), SITE(8432)))); }); !truthy(t12740) ? t12740 : Value(less(look7_14323, Value(0.01), 0)); })) ? ({ const Value t12734[] = {T6_14305, id_14304, Value(31.0), Value(0.3), Value(0.3), Value(0.42), Value(0.02), Value(2.0)}; call(G.spell_1360, undefined, t12734, uint32_t(8)); }) : Value(0.0));
bool blink2_14325 = (near14_14308 && (Jmod(({ double t12741 = (num(T6_14305) * 0.29); (t12741 + (num(id_14304) * 0.173)); }), 1.0) < 0.034)); Value chew_14326 = (truthy(({ const Value t12746 = ({ const bool t12743 = (near14_14308 && !step5_14306); !t12743 ? Value(t12743) : get(q2_14298, NM(954), SITE(8433)); }); !truthy(t12746) ? t12746 : ({ const Value t12745 = get(o_14297, NM(950), SITE(8434)); truthy(t12745) ? t12745 : Value(less(({ const Value t12744[] = {T6_14305, id_14304, Value(23.0), Value(0.7), Value(0.05), Value(0.95), Value(0.01), Value(3.0)}; call(G.spell_1360, undefined, t12744, uint32_t(8)); }), Value(0.5), 1)); }); })) ? ({ const Value t12742[] = {add(Value((num(T6_14305) * 8.6)), id_14304)}; call(G.sin3_1321, undefined, t12742, uint32_t(1)); }) : Value(0.0)); double flick3_14327 = (near14_14308 ? ({ Value t12749 = ({ const Value t12747[] = {T6_14305, id_14304, Value(3.1), Value(0.4), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_1360, undefined, t12747, uint32_t(8)); }); (num(t12749) * num(({ const Value t12748[] = {Value((num(T6_14305) * 34.0))}; call(G.sin3_1321, undefined, t12748, uint32_t(1)); }))); }) : 0.0); double flick22_14328 = (near14_14308 ? ({ Value t12752 = ({ const Value t12750[] = {T6_14305, id_14304, Value(4.3), Value(0.35), Value(0.5), Value(0.62), Value(0.03), Value(5.0)}; call(G.spell_1360, undefined, t12750, uint32_t(8)); }); (num(t12752) * num(({ const Value t12751[] = {Value((num(T6_14305) * 31.0))}; call(G.sin3_1321, undefined, t12751, uint32_t(1)); }))); }) : 0.0); double breath_14329 = (near14_14308 ? (num(({ const Value t12753[] = {add(Value((num(T6_14305) * 1.7)), id_14304)}; call(G.sin3_1321, undefined, t12753, uint32_t(1)); })) * 0.006) : 0.0);
(void)({ const Value t12754 = c2_14292->v; invoke(t12754, NM(35), SITE(8435), nullptr, uint32_t(0)); });
(void)({ const Value t12755 = c2_14292->v; ({ const Value t12756[] = {x_14294, y_14295}; invoke(t12755, NM(201), SITE(8436), t12756, uint32_t(2)); }); });
if (truthy(get(o_14297, NM(190), SITE(8437)))) {
(void)({ const Value t12757 = c2_14292->v; ({ const Value t12758[] = {Value((-num(get(o_14297, NM(190), SITE(8438)))))}; invoke(t12757, NM(629), SITE(8439), t12758, uint32_t(1)); }); });
}
(void)({ const Value t12759 = c2_14292->v; ({ const Value t12760[] = {Value((num(({ const Value t12761 = get(o_14297, NM(145), SITE(8440)); truthy(t12761) ? t12761 : Value(1.0); })) * m3_14301)), Value((-m3_14301))}; invoke(t12759, NM(176), SITE(8441), t12760, uint32_t(2)); }); });
(void)({ Value t12764 = c2_14292->v; ({ const Value t12763 = ({ const Value t12762 = TX(91); set(c2_14292->v, NM(178), t12762, SITE(8442)); t12762; }); set(t12764, NM(177), t12763, SITE(8443)); t12763; }); });
Value al_14330 = get(c2_14292->v, NM(30), SITE(8444)); Value eat_14331 = ({ const Value t12765[] = {({ const Value t12766 = get(o_14297, NM(950), SITE(8445)); truthy(t12766) ? t12766 : Value(0.0); })}; call(G.clamp4_260, undefined, t12765, uint32_t(1)); });
double ph_14332 = (step5_14306 ? ({ Value t12767 = get(o_14297, NM(142), SITE(8446)); (num(t12767) / G.TAU17_1320); }) : 0.0); Value leap3_14333 = ({ const Value t12768 = get(o_14297, NM(531), SITE(8447)); truthy(t12768) ? t12768 : Value(0.0); }); Value g_14334 = (truthy(get(o_14297, NM(362), SITE(8449))) ? (truthy(({ const Value t12769 = get(q2_14298, NM(955), SITE(8448)); !truthy(t12769) ? t12769 : Value((px3_14302 > 0.0)); })) ? TX(812) : TX(813)) : TX(71)); const Value t12770 = listOf(element(G.GAITS_1354, g_14334)); Value OFF6_14335 = element(t12770, 0.0); Value duty_14336 = element(t12770, 1.0); double bob_14337 = (step5_14306 ? ({ double t12772 = (truthy(get(o_14297, NM(362), SITE(8450))) ? 0.035 : 0.012); (t12772 * num(({ const Value t12771[] = {Value(((ph_14332 * G.TAU17_1320) * 2.0))}; call(G.sin3_1321, undefined, t12771, uint32_t(1)); }))); }) : breath_14329); double down5_14338 = (truthy(get(o_14297, NM(953), SITE(8451))) ? 1.0 : 0.0); double drop4_14339 = (truthy(down5_14338) ? ({ double t12774 = (num(({ const Value t12773[] = {element(get(q2_14298, NM(606), SITE(8452)), 1.0), element(get(q2_14298, NM(609), SITE(8453)), 1.0)}; call(G.min3_1323, undefined, t12773, uint32_t(2)); })) - 0.13); (t12774 - num(element(get(q2_14298, NM(956), SITE(8454)), 2.0))); }) : 0.0);
double rise_14340 = ({ Value t12777 = ({ const Value t12775 = get(o_14297, NM(408), SITE(8455)); truthy(t12775) ? t12775 : Value(0.0); }); (num(t12777) / (num(S37_14299) * num(({ const Value t12776 = get(o_14297, NM(164), SITE(8456)); truthy(t12776) ? t12776 : Value(1.0); })))); }); Value sit2_14341 = ({ const Value t12778 = get(o_14297, NM(603), SITE(8457)); truthy(t12778) ? t12778 : Value(0.0); }); double tilt2_14342 = ({ double t12786 = ({ double t12783 = ({ double t12780 = (truthy(get(o_14297, NM(951), SITE(8459))) ? (0.5 * num(get(o_14297, NM(951), SITE(8458)))) : 0.0); (t12780 + (truthy(sit2_14341) ? (num(({ const Value t12779[] = {q2_14298}; call(G.sitAt_1355, undefined, t12779, uint32_t(1)); })) * num(sit2_14341)) : 0.0)); }); (t12783 + (truthy(rise_14340) ? std::asin(num(({ const Value t12781[] = {Value(((rise_14340 * 0.82) / ({ Value t12782 = element(get(q2_14298, NM(609), SITE(8460)), 0.0); (num(t12782) - num(element(get(q2_14298, NM(606), SITE(8461)), 0.0))); }))), Value((-1.0)), Value(1.0)}; call(G.clamp4_260, undefined, t12781, uint32_t(3)); }))) : 0.0)); }); (t12786 + (truthy(({ const bool t12785 = step5_14306; !t12785 ? Value(t12785) : get(o_14297, NM(362), SITE(8462)); })) ? (0.05 * num(({ const Value t12784[] = {Value(((ph_14332 * G.TAU17_1320) + 0.6))}; call(G.sin3_1321, undefined, t12784, uint32_t(1)); }))) : 0.0)); }); Value px0_14343 = (truthy(({ const Value t12787 = get(o_14297, NM(951), SITE(8465)); truthy(t12787) ? t12787 : sit2_14341; })) ? element(get(q2_14298, NM(609), SITE(8463)), 0.0) : element(get(q2_14298, NM(606), SITE(8464)), 0.0)); Value py0_14344 = (truthy(({ const Value t12788 = get(o_14297, NM(951), SITE(8468)); truthy(t12788) ? t12788 : sit2_14341; })) ? element(get(q2_14298, NM(609), SITE(8466)), 1.0) : element(get(q2_14298, NM(606), SITE(8467)), 1.0)); Value ct_14345 = ({ const Value t12789[] = {Value(tilt2_14342)}; call(G.cos3_1322, undefined, t12789, uint32_t(1)); }); Value st6_14346 = ({ const Value t12790[] = {Value(tilt2_14342)}; call(G.sin3_1321, undefined, t12790, uint32_t(1)); });
Value R5_14347 = Value(function(w946, "R5", 2, {px0_14343, py0_14344, ct_14345, st6_14346, Value(drop4_14339), Value(bob_14337)}, 2)); Value hip_14348 = ({ Arr* t12791 = array(1); spread(t12791, get(q2_14298, NM(606), SITE(8469))); const Value t12791r = call(R5_14347, undefined, t12791->a, uint32_t(t12791->n)); keep(t12791); t12791r; }); Value elb_14349 = ({ Arr* t12792 = array(1); spread(t12792, get(q2_14298, NM(609), SITE(8470))); const Value t12792r = call(R5_14347, undefined, t12792->a, uint32_t(t12792->n)); keep(t12792); t12792r; });
Value legs_14350 = ({ const Value t12793 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t12794[] = {Value(function(w947, "", 1, {hip_14348, elb_14349, q2_14298, leap3_14333, Value(step5_14306), Value(ph_14332), OFF6_14335, o_14297, duty_14336, Value(down5_14338), Value(fine2_14307), id_14304, Value(rise_14340), sit2_14341, itch_14324, T6_14305}, 2))}; invoke(t12793, NM(16), SITE(8471), t12794, uint32_t(1)); }); });
Value leg3_14351 = Value(function(w948, "leg3", 1, {Value(reinterpret_cast<uint64_t>(c2_14292), 0)}, 2));
double nod_14352 = ((step5_14306 && !truthy(get(q2_14298, NM(947), SITE(8472)))) ? (0.018 * num(({ const Value t12795[] = {Value((((ph_14332 * G.TAU17_1320) * 2.0) + 0.8))}; call(G.sin3_1321, undefined, t12795, uint32_t(1)); }))) : 0.0); Value W9_14353 = ({ Arr* t12796 = array(1); spread(t12796, get(q2_14298, NM(957), SITE(8473))); const Value t12796r = call(R5_14347, undefined, t12796->a, uint32_t(t12796->n)); keep(t12796); t12796r; }); Value C7_14354 = ({ Arr* t12797 = array(1); spread(t12797, get(q2_14298, NM(576), SITE(8474))); const Value t12797r = call(R5_14347, undefined, t12797->a, uint32_t(t12797->n)); keep(t12797); t12797r; }); Value N0_14355 = ({ Arr* t12798 = array(1); spread(t12798, get(q2_14298, NM(193), SITE(8475))); const Value t12798r = call(R5_14347, undefined, t12798->a, uint32_t(t12798->n)); keep(t12798); t12798r; }); Value Ny_14356 = element(get(q2_14298, NM(958), SITE(8476)), 1.0); double hs_14357 = (({ Value t12801 = ({ const Value t12799 = get(q2_14298, NM(34), SITE(8477)); truthy(t12799) ? t12799 : Value(1.0); }); (num(t12801) * num(({ const Value t12800 = get(q2_14298, NM(959), SITE(8478)); truthy(t12800) ? t12800 : Value(1.0); }))); }) * (young2_14303 ? 1.24 : 1.0)); double tug_14358 = ((less(eat_14331, Value(0.6), 1) && !truthy(get(q2_14298, NM(947), SITE(8479)))) ? (0.02 * num(({ const Value t12802[] = {add(Value((num(T6_14305) * 3.1)), id_14304)}; call(G.sin3_1321, undefined, t12802, uint32_t(1)); }))) : 0.0);
Value N9_14359 = listed({add(({ const Value t12803[] = {element(N0_14355, 0.0), add(element(get(q2_14298, NM(958), SITE(8480)), 0.0), Value((truthy(rise_14340) ? 0.02 : 0.0))), ({ const Value t12804[] = {eat_14331, Value(0.0), Value(1.0)}; call(G.ease_263, undefined, t12804, uint32_t(3)); })}; call(G.mix3_261, undefined, t12803, uint32_t(3)); }), Value(tug_14358)), ({ const Value t12805[] = {add(element(N0_14355, 1.0), Value(nod_14352)), add(Ny_14356, Value((truthy(rise_14340) ? (rise_14340 * 0.6) : 0.0))), eat_14331}; call(G.mix3_261, undefined, t12805, uint32_t(3)); })});
if ((less(eat_14331, Value(0.0), 1) && less(eat_14331, Value(1.0), 0))) {
(void)({ const Value t12806 = N9_14359; const Value t12807 = Value(0.0); const Value t12808 = element(t12806, t12807); const Value t12809 = add(t12808, Value((0.16 * num(({ const Value t12810[] = {Value((num(eat_14331) * num(G.PI4_1330)))}; call(G.sin3_1321, undefined, t12810, uint32_t(1)); }))))); put(t12806, t12807, t12809); t12809; });
}
if (truthy(sit2_14341)) {
{
(void)({ const Value t12811 = N9_14359; const Value t12812 = Value(0.0); const Value t12813 = element(t12811, t12812); const Value t12814 = add(t12813, Value(({ double t12815 = (0.14 * num(sit2_14341)); (t12815 * (1.0 - num(eat_14331))); }))); put(t12811, t12812, t12814); t12814; });
(void)({ const Value t12816 = N9_14359; const Value t12817 = Value(1.0); const Value t12818 = element(t12816, t12817); const double t12819 = (num(t12818) - ({ double t12820 = (0.06 * num(sit2_14341)); (t12820 * (1.0 - num(eat_14331))); })); put(t12816, t12817, Value(t12819)); t12819; });
}
}
if ((young2_14303 && !truthy(eat_14331))) {
(void)({ const Value t12821 = N9_14359; const Value t12822 = Value(1.0); const Value t12823 = element(t12821, t12822); const double t12824 = (num(t12823) - 0.04); put(t12821, t12822, Value(t12824)); t12824; });
}
if (truthy(itch_14324)) {
{
(void)({ const Value t12825 = N9_14359; const Value t12826 = Value(0.0); const Value t12827 = element(t12825, t12826); const double t12828 = (num(t12827) - (0.22 * num(itch_14324))); put(t12825, t12826, Value(t12828)); t12828; });
(void)({ const Value t12829 = N9_14359; const Value t12830 = Value(1.0); const Value t12831 = element(t12829, t12830); const double t12832 = (num(t12831) - (0.18 * num(itch_14324))); put(t12829, t12830, Value(t12832)); t12832; });
}
}
if (truthy(({ const double t12833 = down5_14338; !truthy(t12833) ? Value(t12833) : Value(less(eat_14331, Value(0.5), 1)); }))) {
(void)({ const Value t12835 = ({ const Value t12834[] = {element(N9_14359, 1.0), Value(0.3)}; call(G.max3_1324, undefined, t12834, uint32_t(2)); }); put(N9_14359, Value(1.0), t12835); t12835; });
}
Value ha_14360 = add(({ Value t12839 = ({ Value t12837 = ({ const Value t12836[] = {get(q2_14298, NM(960), SITE(8481)), get(q2_14298, NM(961), SITE(8482)), eat_14331}; call(G.mix3_261, undefined, t12836, uint32_t(3)); }); add(t12837, Value((truthy(itch_14324) ? ((-0.5) * num(itch_14324)) : 0.0))); }); add(t12839, Value(((((near14_14308 && !step5_14306) && !truthy(eat_14331)) && !truthy(get(q2_14298, NM(947), SITE(8483)))) ? (0.1 * num(({ const Value t12838[] = {T6_14305, id_14304, Value(13.0), Value(0.6), Value(0.1), Value(0.7), Value(0.08), Value(6.0)}; call(G.spell_1360, undefined, t12838, uint32_t(8)); }))) : 0.0))); }), Value(nod_14352));
Value crest3_14361 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
bool turnd_14364 = less(look7_14323, Value(0.5), 1); double squeeze2_14365 = (less(look7_14323, Value(0.0), 1) ? (turnd_14364 ? (0.55 + ((0.45 * (num(look7_14323) - 0.5)) * 2.0)) : (1.0 - (num(look7_14323) * 0.9))) : 1.0); Value face7_14366 = ({ const bool t12840 = turnd_14364; !t12840 ? Value(t12840) : get(q2_14298, NM(838), SITE(8484)); });




Value shadeF_14371 = ({ const Value t12841[] = {base11_14315, TX(814), Value(0.34)}; call(G.blend3_1335, undefined, t12841, uint32_t(3)); });
Value toe_14373 = Value(function(w958, "toe", 1, {q2_14298, Value(reinterpret_cast<uint64_t>(c2_14292), 0), suit2_14312, L42_14321, Value(close3_14309), Value(down5_14338), o_14297, base11_14315}, 2));
Value farLegs_14374 = ({ const Value t12842 = legs_14350; ({ const Value t12843[] = {Value(function(w959, "", 1, {}, 2))}; invoke(t12842, NM(53), SITE(8485), t12843, uint32_t(1)); }); }); Value nearLegs_14375 = ({ const Value t12844 = legs_14350; ({ const Value t12845[] = {Value(function(w960, "", 1, {}, 2))}; invoke(t12844, NM(53), SITE(8486), t12845, uint32_t(1)); }); });
(void)({ const Value t12846 = shadeF_14371; set(c2_14292->v, NM(27), t12846, SITE(8487)); t12846; });
(void)({ const Value t12847 = c2_14292->v; invoke(t12847, NM(180), SITE(8488), nullptr, uint32_t(0)); });
(void)({ const Value t12848 = farLegs_14374; ({ const Value t12849[] = {leg3_14351}; invoke(t12848, NM(21), SITE(8489), t12849, uint32_t(1)); }); });
if (fine2_14307) {
{
(void)({ Value t12851 = c2_14292->v; ({ const double t12850 = (num(al_14330) * 0.55); set(t12851, NM(30), Value(t12850), SITE(8490)); t12850; }); });
(void)({ const Value t12852 = line10_14311; set(c2_14292->v, NM(179), t12852, SITE(8491)); t12852; });
(void)({ const double t12853 = (lw_14310 * 2.0); set(c2_14292->v, NM(183), Value(t12853), SITE(8492)); t12853; });
(void)({ const Value t12854 = c2_14292->v; invoke(t12854, NM(184), SITE(8493), nullptr, uint32_t(0)); });
(void)({ const Value t12855 = al_14330; set(c2_14292->v, NM(30), t12855, SITE(8494)); t12855; });
}
}
(void)({ const Value t12856 = c2_14292->v; invoke(t12856, NM(182), SITE(8495), nullptr, uint32_t(0)); });
if ((fine2_14307 && !equal(L42_14321, base11_14315))) {
(void)f957(farLegs_14374, ({ const Value t12857[] = {L42_14321, TX(814), Value(0.34)}; call(G.blend3_1335, undefined, t12857, uint32_t(3)); }), c2_14292);
}
if (fine2_14307) {
(void)({ const Value t12858 = farLegs_14374; ({ const Value t12859[] = {toe_14373}; invoke(t12858, NM(21), SITE(8496), t12859, uint32_t(1)); }); });
}




if (truthy(({ const Value t12861 = ({ const Value t12860 = get(q2_14298, NM(947), SITE(8497)); !truthy(t12860) ? t12860 : Value(!truthy(suit2_14312)); }); !truthy(t12861) ? t12861 : Value((px3_14302 > 9.0)); }))) {
(void)f964(true, other2_14317, c2_14292, farLegs_14374, nearLegs_14375, young2_14303, bob_14337, eat_14331, tilt2_14342, drop4_14339, fine2_14307, near14_14308, R5_14347, crest3_14361, C7_14354, N9_14359, ha_14360, hs_14357);
}
if (truthy(({ const Value t12862 = suit2_14312; !truthy(t12862) ? t12862 : Value(near14_14308); }))) {
(void)f957(farLegs_14374, get(suit2_14312, NM(718), SITE(8498)), c2_14292);
}
(void)f956(q2_14298, R5_14347, step5_14306, ph_14332, T6_14305, id_14304, fine2_14307, itch_14324, o_14297, tilt2_14342, m3_14301, base11_14315, c2_14292, pat_14316, other2_14317, al_14330, line10_14311, lw_14310, near14_14308);
if (truthy(({ const Value t12868 = ({ const Value t12866 = ({ const Value t12865 = ({ const Value t12864 = ({ const Value t12863 = get(q2_14298, NM(962), SITE(8499)); !truthy(t12863) ? t12863 : Value(fine2_14307); }); !truthy(t12864) ? t12864 : Value(!young2_14303); }); !truthy(t12865) ? t12865 : Value(!truthy(suit2_14312)); }); !truthy(t12866) ? t12866 : Value(!truthy(down5_14338)); }); !truthy(t12868) ? t12868 : Value(less(({ const Value t12867[] = {id_14304, Value(49.0)}; call(G.hash_264, undefined, t12867, uint32_t(2)); }), Value(0.7), 0)); }))) {
{
const Value t12869 = listOf(get(q2_14298, NM(962), SITE(8500))); Value X_14556 = element(t12869, 0.0); Value Y_14557 = element(t12869, 1.0); Value a2_14558 = element(t12869, 2.0); Value b_14559 = element(t12869, 3.0);
(void)f950(Value(function(w967, "", 0, {Value(reinterpret_cast<uint64_t>(c2_14292), 0), X_14556, Y_14557, a2_14558, b_14559, pale2_14320, Value(near14_14308)}, 2)), c2_14292, tilt2_14342, drop4_14339, bob_14337, px0_14343, py0_14344);
}
}
(void)f951(Value(function(w968, "", 0, {face7_14366, q2_14298, hcol_14318, Value(flick22_14328), Value(flick3_14327), ha_14360, Value(step5_14306), Value(ph_14332), eat_14331, Value(reinterpret_cast<uint64_t>(c2_14292), 0), Value(near14_14308), al_14330, line10_14311, Value(lw_14310), Value(hs_14357), Value(young2_14303), o_14297, Value(m3_14301), Value(close3_14309), id_14304}, 2)), c2_14292, N9_14359, face7_14366, squeeze2_14365, hs_14357, ha_14360);

if (fine2_14307) {
{
(void)({ Value t12871 = c2_14292->v; ({ const double t12870 = (num(al_14330) * 0.72); set(t12871, NM(30), Value(t12870), SITE(8501)); t12870; }); });
(void)({ const Value t12872 = line10_14311; set(c2_14292->v, NM(179), t12872, SITE(8502)); t12872; });
(void)({ const double t12873 = (lw_14310 * 2.0); set(c2_14292->v, NM(183), Value(t12873), SITE(8503)); t12873; });
(void)({ const Value t12874 = c2_14292->v; invoke(t12874, NM(180), SITE(8504), nullptr, uint32_t(0)); });
(void)({ const Value t12875 = nearLegs_14375; ({ const Value t12876[] = {leg3_14351}; invoke(t12875, NM(21), SITE(8505), t12876, uint32_t(1)); }); });
(void)f949(N9_14359, W9_14353, C7_14354, q2_14298, young2_14303, eat_14331, R5_14347, crest3_14361, c2_14292);
(void)({ const Value t12877 = c2_14292->v; invoke(t12877, NM(184), SITE(8506), nullptr, uint32_t(0)); });
(void)f950(Value(function(w970, "", 0, {Value(reinterpret_cast<uint64_t>(c2_14292), 0), q2_14298}, 2)), c2_14292, tilt2_14342, drop4_14339, bob_14337, px0_14343, py0_14344);
(void)f951(Value(function(w971, "", 0, {face7_14366, Value(reinterpret_cast<uint64_t>(c2_14292), 0), q2_14298}, 2)), c2_14292, N9_14359, face7_14366, squeeze2_14365, hs_14357, ha_14360);
(void)({ const Value t12878 = al_14330; set(c2_14292->v, NM(30), t12878, SITE(8507)); t12878; });
}
}
Value nc_14381 = ((equal(pat_14316, TX(802)) && !truthy(get(q2_14298, NM(963), SITE(8509)))) ? other2_14317 : (truthy(({ const bool t12879 = (equal(pat_14316, TX(296)) || equal(pat_14316, TX(815))); t12879 ? Value(t12879) : get(q2_14298, NM(947), SITE(8508)); })) ? other2_14317 : base11_14315));
Value lc_14382 = (truthy(({ const Value t12881 = ({ const Value t12880 = get(q2_14298, NM(963), SITE(8510)); !truthy(t12880) ? t12880 : Value(!truthy(suit2_14312)); }); !truthy(t12881) ? t12881 : Value(equal(pat_14316, TX(802))); })) ? other2_14317 : base11_14315);
if (truthy(({ const bool t12882 = equal(nc_14381, base11_14315); t12882 ? Value(t12882) : get(q2_14298, NM(947), SITE(8511)); }))) {
(void)f972(c2_14292, nc_14381, N9_14359, W9_14353, C7_14354, q2_14298, young2_14303, eat_14331, R5_14347, crest3_14361);
}
if (equal(lc_14382, base11_14315)) {
(void)f973(c2_14292, nearLegs_14375, leg3_14351, lc_14382);
}
(void)f950(Value(function(w976, "", 0, {Value(reinterpret_cast<uint64_t>(c2_14292), 0), name_14293, base11_14315, other2_14317, pat_14316, Value(fine2_14307), Value(close3_14309), id_14304, given3_14314, suit2_14312, Value(drop4_14339), q2_14298, o_14297, Value(m3_14301)}, 2)), c2_14292, tilt2_14342, drop4_14339, bob_14337, px0_14343, py0_14344);
if ((!equal(nc_14381, base11_14315) && !truthy(get(q2_14298, NM(947), SITE(8512))))) {
(void)f972(c2_14292, nc_14381, N9_14359, W9_14353, C7_14354, q2_14298, young2_14303, eat_14331, R5_14347, crest3_14361);
}
if (!equal(lc_14382, base11_14315)) {
(void)f973(c2_14292, nearLegs_14375, leg3_14351, lc_14382);
}
if ((fine2_14307 && !truthy(suit2_14312))) {
{
if (((((equal(pat_14316, TX(816)) && less(({ const Value t12883[] = {id_14304, Value(44.0)}; call(G.hash_264, undefined, t12883, uint32_t(2)); }), Value(0.5), 0)) || equal(pat_14316, TX(817))) || equal(pat_14316, TX(818))) || equal(pat_14316, TX(819)))) {
{
(void)({ const Value t12884 = c2_14292->v; invoke(t12884, NM(180), SITE(8513), nullptr, uint32_t(0)); });
Value a2_14571 = listed({({ const Value t12885[] = {element(C7_14354, 0.0), element(N9_14359, 0.0), Value(0.25)}; call(G.mix3_261, undefined, t12885, uint32_t(3)); }), ({ const Value t12886[] = {element(C7_14354, 1.0), element(N9_14359, 1.0), Value(0.25)}; call(G.mix3_261, undefined, t12886, uint32_t(3)); })});
(void)({ const Value t12887 = c2_14292->v; ({ const Value t12888[] = {Value((num(element(a2_14571, 0.0)) - 0.02)), element(a2_14571, 1.0), Value(0.06), Value(0.16), Value(({ Value t12892 = ({ const Value t12889[] = {Value(({ Value t12890 = element(N9_14359, 1.0); (num(t12890) - num(element(C7_14354, 1.0))); })), Value(({ Value t12891 = element(N9_14359, 0.0); (num(t12891) - num(element(C7_14354, 0.0))); }))}; call(G.atan2_1327, undefined, t12889, uint32_t(2)); }); (num(t12892) - (num(G.PI4_1330) / 2.0)); })), Value(0.0), Value(G.TAU17_1320)}; invoke(t12887, NM(181), SITE(8514), t12888, uint32_t(7)); }); });
(void)({ const Value t12893 = other2_14317; set(c2_14292->v, NM(27), t12893, SITE(8515)); t12893; });
(void)({ const Value t12894 = c2_14292->v; invoke(t12894, NM(182), SITE(8516), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t12896 = fine2_14307; !t12896 ? Value(t12896) : ({ const bool t12895 = !equal(L42_14321, base11_14315); t12895 ? Value(t12895) : suit2_14312; }); }))) {
(void)f957(nearLegs_14375, (truthy(suit2_14312) ? get(suit2_14312, NM(718), SITE(8517)) : L42_14321), c2_14292);
}
if (fine2_14307) {
{
Value g2_14572 = ({ const Value t12897 = c2_14292->v; ({ const Value t12898[] = {Value(0.0), ({ const Value t12899[] = {Value(0.2), Value(((num(element(get(q2_14298, NM(609), SITE(8518)), 1.0)) * 0.95) - drop4_14339))}; call(G.max3_1324, undefined, t12899, uint32_t(2)); }), Value(0.0), Value(0.06)}; invoke(t12897, NM(295), SITE(8519), t12898, uint32_t(4)); }); });
(void)({ const Value t12900 = g2_14572; ({ const Value t12901[] = {Value(0.0), TX(820)}; invoke(t12900, NM(45), SITE(8520), t12901, uint32_t(2)); }); });
(void)({ const Value t12902 = g2_14572; ({ const Value t12903[] = {Value(1.0), TX(821)}; invoke(t12902, NM(45), SITE(8521), t12903, uint32_t(2)); }); });
(void)({ const Value t12904 = g2_14572; set(c2_14292->v, NM(27), t12904, SITE(8522)); t12904; });
(void)({ const Value t12905 = c2_14292->v; invoke(t12905, NM(180), SITE(8523), nullptr, uint32_t(0)); });
(void)({ const Value t12906 = nearLegs_14375; ({ const Value t12907[] = {leg3_14351}; invoke(t12906, NM(21), SITE(8524), t12907, uint32_t(1)); }); });
(void)({ const Value t12908 = c2_14292->v; invoke(t12908, NM(182), SITE(8525), nullptr, uint32_t(0)); });
}
}
if (fine2_14307) {
(void)({ const Value t12909 = nearLegs_14375; ({ const Value t12910[] = {toe_14373}; invoke(t12909, NM(21), SITE(8526), t12910, uint32_t(1)); }); });
}
if (truthy(({ const Value t12912 = ({ const Value t12911 = get(q2_14298, NM(963), SITE(8527)); !truthy(t12911) ? t12911 : Value(fine2_14307); }); !truthy(t12912) ? t12912 : Value(less(get(q2_14298, NM(963), SITE(8528)), Value(0.5), 1)); }))) {
{
(void)({ const Value t12913 = c2_14292->v; invoke(t12913, NM(180), SITE(8529), nullptr, uint32_t(0)); });
double n3_14573 = 9.0;
{ double i_14574 = 0.0;
for (; (i_14574 < n3_14573); (i_14574 = (i_14574 + 1.0))) {
{
double f3_14575 = (i_14574 / (n3_14573 - 1.0)); double w_14576 = ({ Value t12916 = ({ const Value t12915[] = {Value(0.17), Value((num(get(q2_14298, NM(964), SITE(8530))) * 1.1)), Value(f3_14575)}; call(G.mix3_261, undefined, t12915, uint32_t(3)); }); (num(t12916) * (truthy(double(i32(i_14574) & i32(1.0))) ? 1.0 : 0.94)); });
(void)({ const Value t12917 = c2_14292->v; ({ const Value t12918[] = {add(({ const Value t12919[] = {Value((num(({ Value t12920 = element(W9_14353, 0.0); add(t12920, element(C7_14354, 0.0)); })) / 2.0)), Value((num(element(N9_14359, 0.0)) - 0.02)), Value(f3_14575)}; call(G.mix3_261, undefined, t12919, uint32_t(3)); }), Value(w_14576)), ({ const Value t12921[] = {Value(((num(({ Value t12922 = element(W9_14353, 1.0); add(t12922, element(C7_14354, 1.0)); })) / 2.0) + 0.04)), element(N9_14359, 1.0), Value(f3_14575)}; call(G.mix3_261, undefined, t12921, uint32_t(3)); })}; invoke(t12917, NM(187), SITE(8531), t12918, uint32_t(2)); }); });
(void)({ const Value t12923 = c2_14292->v; ({ const Value t12924[] = {({ const Value t12925[] = {Value((num(({ Value t12926 = element(W9_14353, 0.0); add(t12926, element(C7_14354, 0.0)); })) / 2.0)), Value((num(element(N9_14359, 0.0)) - 0.02)), Value(f3_14575)}; call(G.mix3_261, undefined, t12925, uint32_t(3)); }), ({ const Value t12927[] = {Value(((num(({ Value t12928 = element(W9_14353, 1.0); add(t12928, element(C7_14354, 1.0)); })) / 2.0) + 0.04)), element(N9_14359, 1.0), Value(f3_14575)}; call(G.mix3_261, undefined, t12927, uint32_t(3)); }), Value(w_14576), Value(0.0), Value(G.TAU17_1320)}; invoke(t12923, NM(196), SITE(8532), t12924, uint32_t(5)); }); });
}
} }
(void)({ const Value t12929 = base11_14315; set(c2_14292->v, NM(27), t12929, SITE(8533)); t12929; });
(void)({ const Value t12930 = c2_14292->v; invoke(t12930, NM(182), SITE(8534), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t12932 = ({ const Value t12931 = get(q2_14298, NM(965), SITE(8535)); !truthy(t12931) ? t12931 : Value(fine2_14307); }); !truthy(t12932) ? t12932 : Value(!truthy(suit2_14312)); }))) {
{
double n3_14577 = 8.0; Value mc_14578 = (equal(pat_14316, TX(823)) ? other2_14317 : ({ const Value t12933[] = {base11_14315, TX(822), Value((equal(pat_14316, TX(808)) ? 0.15 : 0.72))}; call(G.blend3_1335, undefined, t12933, uint32_t(3)); })); bool brush3_14579 = equal(get(q2_14298, NM(965), SITE(8536)), TX(824)); double dx_14581 = ({ Value t12934 = element(crest3_14361, 4.0); (num(t12934) - num(element(crest3_14361, 0.0))); }); double dy_14582 = ({ Value t12935 = element(crest3_14361, 5.0); (num(t12935) - num(element(crest3_14361, 1.0))); }); Value l_14583 = ({ const Value t12937 = ({ const Value t12936[] = {Value(dx_14581), Value(dy_14582)}; call(G.hypot3_1328, undefined, t12936, uint32_t(2)); }); truthy(t12937) ? t12937 : Value(1.0); }); double ux_14584 = ((-dy_14582) / num(l_14583)); double uy_14585 = (dx_14581 / num(l_14583));
(void)({ const Value t12938 = c2_14292->v; invoke(t12938, NM(180), SITE(8537), nullptr, uint32_t(0)); });
{ double i_14588 = 0.0;
for (; (i_14588 <= n3_14577); (i_14588 = (i_14588 + 1.0))) {
{
Value p_14589 = f978((1.02 - ((0.74 * i_14588) / n3_14577)), crest3_14361); double k2_14590 = (brush3_14579 ? (0.05 * num(({ const Value t12940[] = {Value(({ Value t12941 = G.PI4_1330; (num(t12941) * (0.12 + ((0.8 * i_14588) / n3_14577))); }))}; call(G.sin3_1321, undefined, t12940, uint32_t(1)); }))) : 0.012);
(void)({ const Value t12942 = c2_14292->v; const Value t12943 = element(t12942, (truthy(i_14588) ? TX(116) : TX(117))); ({ const Value t12944[] = {add(element(p_14589, 0.0), Value((ux_14584 * k2_14590))), add(element(p_14589, 1.0), Value((uy_14585 * k2_14590)))}; call(t12943, t12942, t12944, uint32_t(2)); }); });
}
} }
{ double i_14591 = n3_14577;
for (; (i_14591 >= 0.0); (i_14591 = (i_14591 - 1.0))) {
{
Value p_14592 = f978((1.02 - ((0.74 * i_14591) / n3_14577)), crest3_14361); Value f3_14593 = ({ const Value t12946[] = {Value(({ Value t12947 = G.PI4_1330; (num(t12947) * (0.1 + ((0.82 * i_14591) / n3_14577))); }))}; call(G.sin3_1321, undefined, t12946, uint32_t(1)); }); double k2_14594 = (brush3_14579 ? 0.015 : ({ double t12948 = (0.12 * num(f3_14593)); (t12948 + ((0.025 * double(i32(i_14591) & i32(1.0))) * num(f3_14593))); }));
(void)({ const Value t12949 = c2_14292->v; ({ const Value t12950[] = {Value(({ double t12953 = (num(element(p_14592, 0.0)) - ((ux_14584 * k2_14594) * 0.8)); (t12953 + (brush3_14579 ? 0.0 : (0.008 * num(({ const Value t12951[] = {Value(({ double t12952 = (num(T6_14305) * 2.0); (t12952 + i_14591); }))}; call(G.sin3_1321, undefined, t12951, uint32_t(1)); }))))); })), Value(({ double t12954 = (num(element(p_14592, 1.0)) - ((uy_14585 * k2_14594) * 0.8)); (t12954 - (brush3_14579 ? 0.0 : (0.05 * num(f3_14593)))); }))}; invoke(t12949, NM(186), SITE(8538), t12950, uint32_t(2)); }); });
}
} }
(void)({ const Value t12955 = c2_14292->v; invoke(t12955, NM(185), SITE(8539), nullptr, uint32_t(0)); });
(void)({ const Value t12956 = mc_14578; set(c2_14292->v, NM(27), t12956, SITE(8540)); t12956; });
(void)({ const Value t12957 = c2_14292->v; invoke(t12957, NM(182), SITE(8541), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t12958 = get(q2_14298, NM(966), SITE(8542)); !truthy(t12958) ? t12958 : Value(fine2_14307); }))) {
{
(void)({ const Value t12959 = c2_14292->v; invoke(t12959, NM(180), SITE(8543), nullptr, uint32_t(0)); });
(void)({ const Value t12960 = c2_14292->v; ({ const Value t12961[] = {({ const Value t12962[] = {element(C7_14354, 0.0), element(N9_14359, 0.0), Value(0.75)}; call(G.mix3_261, undefined, t12962, uint32_t(3)); }), Value((num(({ const Value t12963[] = {element(C7_14354, 1.0), element(N9_14359, 1.0), Value(0.75)}; call(G.mix3_261, undefined, t12963, uint32_t(3)); })) - 0.02))}; invoke(t12960, NM(187), SITE(8544), t12961, uint32_t(2)); }); });
{ double i_14595 = 0.0;
for (; (i_14595 < 6.0); (i_14595 = (i_14595 + 1.0))) {
{
double f3_14596 = (0.72 - (i_14595 * 0.13));
(void)({ const Value t12965 = c2_14292->v; ({ const Value t12966[] = {add(({ const Value t12967[] = {element(C7_14354, 0.0), element(N9_14359, 0.0), Value(f3_14596)}; call(G.mix3_261, undefined, t12967, uint32_t(3)); }), Value(0.03)), Value((num(({ const Value t12968[] = {element(C7_14354, 1.0), element(N9_14359, 1.0), Value(f3_14596)}; call(G.mix3_261, undefined, t12968, uint32_t(3)); })) - 0.1))}; invoke(t12965, NM(186), SITE(8545), t12966, uint32_t(2)); }); });
(void)({ const Value t12969 = c2_14292->v; ({ const Value t12970[] = {Value((num(({ const Value t12971[] = {element(C7_14354, 0.0), element(N9_14359, 0.0), Value((f3_14596 - 0.07))}; call(G.mix3_261, undefined, t12971, uint32_t(3)); })) - 0.02)), Value((num(({ const Value t12972[] = {element(C7_14354, 1.0), element(N9_14359, 1.0), Value((f3_14596 - 0.07))}; call(G.mix3_261, undefined, t12972, uint32_t(3)); })) - 0.02))}; invoke(t12969, NM(186), SITE(8546), t12970, uint32_t(2)); }); });
}
} }
(void)({ const Value t12973 = c2_14292->v; invoke(t12973, NM(185), SITE(8547), nullptr, uint32_t(0)); });
(void)({ const Value t12974 = other2_14317; set(c2_14292->v, NM(27), t12974, SITE(8548)); t12974; });
(void)({ const Value t12975 = c2_14292->v; invoke(t12975, NM(182), SITE(8549), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t12977 = ({ const Value t12976 = get(q2_14298, NM(947), SITE(8550)); !truthy(t12976) ? t12976 : Value(!truthy(suit2_14312)); }); !truthy(t12977) ? t12977 : Value((px3_14302 > 9.0)); }))) {
(void)f964(false, other2_14317, c2_14292, farLegs_14374, nearLegs_14375, young2_14303, bob_14337, eat_14331, tilt2_14342, drop4_14339, fine2_14307, near14_14308, R5_14347, crest3_14361, C7_14354, N9_14359, ha_14360, hs_14357);
}
if (truthy(({ const Value t12978 = get(q2_14298, NM(967), SITE(8551)); !truthy(t12978) ? t12978 : Value(!truthy(suit2_14312)); }))) {
(void)f950(Value(function(w979, "", 0, {Value(reinterpret_cast<uint64_t>(c2_14292), 0), o_14297, line10_14311, Value(lw_14310)}, 2)), c2_14292, tilt2_14342, drop4_14339, bob_14337, px0_14343, py0_14344);
}
if (truthy(({ const Value t12979 = get(q2_14298, NM(968), SITE(8552)); !truthy(t12979) ? t12979 : Value(!truthy(suit2_14312)); }))) {
{
(void)({ const Value t12980 = base11_14315; set(c2_14292->v, NM(27), t12980, SITE(8553)); t12980; });
for (Walk t12981(legs_14350); t12981.next();) { Value l_14597 = t12981.now();
{
(void)({ const Value t12982 = c2_14292->v; invoke(t12982, NM(180), SITE(8554), nullptr, uint32_t(0)); });
(void)({ const Value t12983 = c2_14292->v; ({ const Value t12984[] = {element(element(get(l_14597, NM(254), SITE(8555)), 3.0), 0.0), add(element(element(get(l_14597, NM(254), SITE(8556)), 3.0), 1.0), Value(0.03)), Value(0.085), Value(0.0), Value(G.TAU17_1320)}; invoke(t12983, NM(196), SITE(8557), t12984, uint32_t(5)); }); });
(void)({ Value t12986 = c2_14292->v; ({ const Value t12985 = (truthy(get(l_14597, NM(363), SITE(8558))) ? shadeF_14371 : base11_14315); set(t12986, NM(27), t12985, SITE(8559)); t12985; }); });
(void)({ const Value t12987 = c2_14292->v; invoke(t12987, NM(182), SITE(8560), nullptr, uint32_t(0)); });
if ((near14_14308 && !truthy(get(l_14597, NM(363), SITE(8561))))) {
{
(void)({ Value t12989 = c2_14292->v; ({ const double t12988 = (num(al_14330) * 0.4); set(t12989, NM(30), Value(t12988), SITE(8562)); t12988; }); });
(void)({ const Value t12990 = line10_14311; set(c2_14292->v, NM(179), t12990, SITE(8563)); t12990; });
(void)({ const double t12991 = lw_14310; set(c2_14292->v, NM(183), Value(t12991), SITE(8564)); t12991; });
(void)({ const Value t12992 = c2_14292->v; invoke(t12992, NM(184), SITE(8565), nullptr, uint32_t(0)); });
(void)({ const Value t12993 = al_14330; set(c2_14292->v, NM(30), t12993, SITE(8566)); t12993; });
}
}
}
}
(void)({ const Value t12994 = base11_14315; set(c2_14292->v, NM(27), t12994, SITE(8567)); t12994; });
(void)({ const Value t12995 = c2_14292->v; invoke(t12995, NM(180), SITE(8568), nullptr, uint32_t(0)); });
for (Walk t12996(listed({listed({Value(0.3), Value(0.84), Value(0.26)}), listed({Value(0.44), Value(0.7), Value(0.2)}), listed({Value(0.12), Value(0.74), Value(0.22)}), listed({Value(0.42), Value(0.98), Value(0.2)})})); t12996.next();) { const Value t12997 = listOf(t12996.now()); Value X_14598 = element(t12997, 0.0); Value Y_14599 = element(t12997, 1.0); Value r_14600 = element(t12997, 2.0);
{
Value p_14601 = ({ const Value t12998[] = {X_14598, Y_14599}; call(R5_14347, undefined, t12998, uint32_t(2)); });
(void)({ const Value t12999 = c2_14292->v; ({ const Value t13000[] = {add(element(p_14601, 0.0), r_14600), element(p_14601, 1.0)}; invoke(t12999, NM(187), SITE(8569), t13000, uint32_t(2)); }); });
(void)({ const Value t13001 = c2_14292->v; ({ const Value t13002[] = {element(p_14601, 0.0), element(p_14601, 1.0), r_14600, Value(0.0), Value(G.TAU17_1320)}; invoke(t13001, NM(196), SITE(8570), t13002, uint32_t(5)); }); });
}
}
(void)({ const Value t13003 = c2_14292->v; invoke(t13003, NM(182), SITE(8571), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_14312)) {
(void)f950(Value(function(w980, "", 0, {Value(reinterpret_cast<uint64_t>(c2_14292), 0), suit2_14312, Value(fine2_14307)}, 2)), c2_14292, tilt2_14342, drop4_14339, bob_14337, px0_14343, py0_14344);
}
if (truthy(({ const Value t13004 = get(q2_14298, NM(969), SITE(8572)); !truthy(t13004) ? t13004 : get(o_14297, NM(970), SITE(8573)); }))) {
{
Value X_14603 = ({ const Value t13005[] = {element(C7_14354, 0.0), element(N9_14359, 0.0), Value(0.62)}; call(G.mix3_261, undefined, t13005, uint32_t(3)); }); Value Y_14604 = ({ const Value t13006[] = {element(C7_14354, 1.0), element(N9_14359, 1.0), Value(0.62)}; call(G.mix3_261, undefined, t13006, uint32_t(3)); });
(void)({ Value t13009 = c2_14292->v; ({ const Value t13008 = ({ const Value t13007[] = {get(o_14297, NM(970), SITE(8574)), TX(825), Value(0.7)}; call(G.blend3_1335, undefined, t13007, uint32_t(3)); }); set(t13009, NM(179), t13008, SITE(8575)); t13008; }); });
(void)({ const double t13010 = 0.035; set(c2_14292->v, NM(183), Value(t13010), SITE(8576)); t13010; });
(void)({ const Value t13011 = c2_14292->v; invoke(t13011, NM(180), SITE(8577), nullptr, uint32_t(0)); });
(void)({ const Value t13012 = c2_14292->v; ({ const Value t13013[] = {Value((num(({ const Value t13014[] = {element(W9_14353, 0.0), element(N9_14359, 0.0), Value(0.7)}; call(G.mix3_261, undefined, t13014, uint32_t(3)); })) - 0.0)), add(({ const Value t13015[] = {element(W9_14353, 1.0), element(N9_14359, 1.0), Value(0.7)}; call(G.mix3_261, undefined, t13015, uint32_t(3)); }), Value(0.06))}; invoke(t13012, NM(187), SITE(8578), t13013, uint32_t(2)); }); });
(void)({ const Value t13016 = c2_14292->v; ({ const Value t13017[] = {add(X_14603, Value(0.02)), Value((num(Y_14604) - 0.02))}; invoke(t13016, NM(186), SITE(8579), t13017, uint32_t(2)); }); });
(void)({ const Value t13018 = c2_14292->v; invoke(t13018, NM(184), SITE(8580), nullptr, uint32_t(0)); });
(void)({ const Value t13019 = c2_14292->v; invoke(t13019, NM(180), SITE(8581), nullptr, uint32_t(0)); });
(void)({ const Value t13020 = c2_14292->v; ({ const Value t13021[] = {Value((num(X_14603) - 0.03)), Value((num(Y_14604) - 0.02))}; invoke(t13020, NM(187), SITE(8582), t13021, uint32_t(2)); }); });
(void)({ const Value t13022 = c2_14292->v; ({ const Value t13023[] = {add(X_14603, Value(0.05)), Value((num(Y_14604) - 0.02))}; invoke(t13022, NM(186), SITE(8583), t13023, uint32_t(2)); }); });
(void)({ const Value t13024 = c2_14292->v; ({ const Value t13025[] = {add(X_14603, Value(0.075)), Value((num(Y_14604) - 0.13))}; invoke(t13024, NM(186), SITE(8584), t13025, uint32_t(2)); }); });
(void)({ const Value t13026 = c2_14292->v; ({ const Value t13027[] = {Value((num(X_14603) - 0.055)), Value((num(Y_14604) - 0.13))}; invoke(t13026, NM(186), SITE(8585), t13027, uint32_t(2)); }); });
(void)({ const Value t13028 = c2_14292->v; invoke(t13028, NM(185), SITE(8586), nullptr, uint32_t(0)); });
(void)({ Value t13030 = c2_14292->v; ({ const Value t13029 = get(o_14297, NM(970), SITE(8587)); set(t13030, NM(27), t13029, SITE(8588)); t13029; }); });
(void)({ const Value t13031 = c2_14292->v; invoke(t13031, NM(182), SITE(8589), nullptr, uint32_t(0)); });
if (fine2_14307) {
{
(void)({ const Value t13032 = line10_14311; set(c2_14292->v, NM(179), t13032, SITE(8590)); t13032; });
(void)({ const double t13033 = lw_14310; set(c2_14292->v, NM(183), Value(t13033), SITE(8591)); t13033; });
(void)({ const Value t13034 = c2_14292->v; invoke(t13034, NM(184), SITE(8592), nullptr, uint32_t(0)); });
}
}
}
}
(void)f951(Value(function(w981, "", 0, {q2_14298, Value(near14_14308), Value(px3_14302), Value(blink2_14325), Value(reinterpret_cast<uint64_t>(c2_14292), 0), ink2_14319, hcol_14318, pat_14316, face7_14366, Value(fine2_14307), al_14330, line10_14311, Value(lw_14310), Value(hs_14357), id_14304, o_14297, pale2_14320, other2_14317, base11_14315, chew_14326, Value(young2_14303), suit2_14312, T6_14305, itch_14324, eat_14331, name_14293, given3_14314, Value(m3_14301), Value(close3_14309), Value(flick22_14328), Value(flick3_14327), ha_14360, Value(step5_14306), Value(ph_14332)}, 2)), c2_14292, N9_14359, face7_14366, squeeze2_14365, hs_14357, ha_14360);
(void)({ const Value t13035 = c2_14292->v; invoke(t13035, NM(40), SITE(8593), nullptr, uint32_t(0)); });
return undefined;
}
// go4 40470
Value f1132(Value K2_15797, Value B13_15813, Value T6_15812, Value R5_15814, Value i_15798, Value box11_15809) { Globals& G = *now_; 
return ({ const Value t17594[] = {K2_15797, B13_15813, T6_15812, R5_15814, made(SHAPE(162), {({ const Value t17595 = get(i_15798, NM(137), SITE(11437)); truthy(t17595) ? t17595 : Value(1.0); }), Value(array()), box11_15809})}; call(G.drawRoom_7095, undefined, t17594, uint32_t(5)); });
}
Value w1132(const Call& c) { (void)c; const Value K2_15797 = c.fn->held_()[0]; const Value B13_15813 = c.fn->held_()[1]; const Value T6_15812 = c.fn->held_()[2]; const Value R5_15814 = c.fn->held_()[3]; const Value i_15798 = c.fn->held_()[4]; const Value box11_15809 = c.fn->held_()[5]; return Value(f1132(K2_15797, B13_15813, T6_15812, R5_15814, i_15798, box11_15809)); }
// shopFront 40491
Value f1133(Value K2_15819, Value i_15820, Value me_15821, Value live3_15822) { Globals& G = *now_; 
const Value t17596 = K2_15819; needObject(t17596); Value c2_15823 = get(t17596, NM(160), SITE(11438)); Value world_15824 = get(t17596, NM(150), SITE(11439)); Value css12_15825 = get(t17596, NM(263), SITE(11440)); Value mixc17_15826 = get(t17596, NM(264), SITE(11441)); Value L5_15827 = get(t17596, NM(192), SITE(11442)); Value PX_15828 = get(t17596, NM(323), SITE(11443)); Value dz_15829 = get(t17596, NM(314), SITE(11444)); Value line10_15830 = get(t17596, NM(49), SITE(11445)); Value ink2_15831 = ({ const Value t17597[] = {({ const Value t17598[] = {line10_15830, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc17_15826, undefined, t17598, uint32_t(3)); }), Value(0.9)}; call(css12_15825, undefined, t17597, uint32_t(2)); }); Value out10_15832 = Value(array());
(void)({ PX_15828; undefined; });
Value box11_15833 = f1117(K2_15819, i_15820, ink2_15831, undefined);
Value look7_15834 = ({ const Value t17599 = get(get(world_15824, NM(79), SITE(11446)), NM(561), SITE(11447)); truthy(t17599) ? t17599 : Value(object()); }); Value own9_15835 = ({ const Value t17604 = ({ const Value t17603 = ({ Value t17601 = G.LOOK3_1551; element(t17601, ({ const Value t17600[] = {get(get(world_15824, NM(79), SITE(11448)), NM(50), SITE(11449)), i_15820}; call(G.kindOf_647, undefined, t17600, uint32_t(2)); })); }); truthy(t17603) ? t17603 : ({ Value t17602 = G.LOOK3_1551; element(t17602, get(i_15820, NM(122), SITE(11450))); }); }); truthy(t17604) ? t17604 : get(G.LOOK3_1551, NM(561), SITE(11451)); }); Value P15_15836 = Value(function(w1134, "P15", 1, {mixc17_15826, L5_15827}, 2)); Value T6_15837 = made(SHAPE(163), {P15_15836, ink2_15831, Value(function(w1135, "glow", 0, {css12_15825, L5_15827}, 2)), get(L5_15827, NM(224), SITE(11452)), Value(function(w1136, "r", 1, {i_15820}, 2)), ({ const Value t17605[] = {get(K2_15819, NM(150), SITE(11453)), i_15820, ({ const Value t17606 = get(look7_15834, NM(1053), SITE(11454)); truthy(t17606) ? t17606 : G.ACCENT_1538; })}; call(G.accentOf_657, undefined, t17605, uint32_t(3)); })});
(void)({ const Value t17607 = live3_15822; set(T6_15837, NM(975), t17607, SITE(11455)); t17607; });
(void)({ const Value t17608 = Value(function(w1137, "", 1, {world_15824, i_15820, K2_15819, T6_15837, live3_15822, box11_15833}, 2)); set(T6_15837, NM(430), t17608, SITE(11456)); t17608; });
{
Value B13_15844 = ({ const Value t17609[] = {get(G.AT2_1533, NM(388), SITE(11457))}; call(box11_15833, undefined, t17609, uint32_t(1)); });
if (truthy(({ const Value t17610 = B13_15844; ({ Arr* t17611 = array(1); spread(t17611, (equal(({ const Value t17612[] = {get(get(world_15824, NM(79), SITE(11458)), NM(50), SITE(11459)), i_15820}; call(G.kindOf_647, undefined, t17612, uint32_t(2)); }), TX(147)) ? listed({Value((-47.0)), Value(47.0)}) : listed({Value((-22.0)), Value(24.0)}))); const Value t17611r = invoke(t17610, NM(1052), SITE(11460), t17611->a, uint32_t(t17611->n)); keep(t17611); t17611r; }); }))) {
(void)({ const Value t17613 = out10_15832; ({ const Value t17614[] = {listed({get(G.AT2_1533, NM(388), SITE(11461)), Value(function(w1138, "", 0, {world_15824, i_15820, look7_15834, own9_15835, K2_15819, B13_15844, T6_15837}, 2))})}; invoke(t17613, NM(2), SITE(11462), t17614, uint32_t(1)); }); });
}
}
{
Value B13_15845 = ({ const Value t17615[] = {get(G.AT2_1533, NM(1054), SITE(11463))}; call(box11_15833, undefined, t17615, uint32_t(1)); });
if (truthy(({ const Value t17616 = B13_15845; ({ const Value t17617[] = {Value((-19.0)), Value(19.0)}; invoke(t17616, NM(1052), SITE(11464), t17617, uint32_t(2)); }); }))) {
(void)({ const Value t17618 = out10_15832; ({ const Value t17619[] = {listed({get(G.AT2_1533, NM(1054), SITE(11465)), Value(function(w1139, "", 0, {K2_15819, i_15820, B13_15845, T6_15837, look7_15834, me_15821}, 2))})}; invoke(t17618, NM(2), SITE(11466), t17619, uint32_t(1)); }); });
}
}
{
double z_15846 = 26.3; Value B13_15847 = ({ const Value t17620[] = {Value(z_15846)}; call(box11_15833, undefined, t17620, uint32_t(1)); }); double x_15848 = (-58.0);
if (truthy(({ const Value t17621 = B13_15847; ({ const Value t17622[] = {Value((x_15848 - 3.0)), Value((x_15848 + 3.0))}; invoke(t17621, NM(1052), SITE(11467), t17622, uint32_t(2)); }); }))) {
(void)({ const Value t17623 = out10_15832; ({ const Value t17624[] = {listed({Value(z_15846), Value(function(w1140, "", 0, {look7_15834, K2_15819, i_15820, B13_15847, T6_15837, Value(x_15848)}, 2))})}; invoke(t17623, NM(2), SITE(11468), t17624, uint32_t(1)); }); });
}
}
{
Value B13_15849 = ({ const Value t17625[] = {get(G.AT2_1533, NM(279), SITE(11469))}; call(box11_15833, undefined, t17625, uint32_t(1)); });
if (truthy(({ const Value t17626 = B13_15849; ({ const Value t17627[] = {Value((-20.0)), Value(20.0)}; invoke(t17626, NM(1052), SITE(11470), t17627, uint32_t(2)); }); }))) {
(void)({ const Value t17628 = out10_15832; ({ const Value t17629[] = {listed({get(G.AT2_1533, NM(279), SITE(11471)), Value(function(w1141, "", 0, {world_15824, i_15820, K2_15819, T6_15837, box11_15833, look7_15834, own9_15835, B13_15849}, 2))})}; invoke(t17628, NM(2), SITE(11472), t17629, uint32_t(1)); }); });
}
}
return out10_15832;
}
// function 41234
Value w1173(const Call& c) { (void)c;   const Value look7_15982 = c.fn->held_()[0]; const Value P15_15983 = c.fn->held_()[1]; const Value x_16012 = c.fn->held_()[2];  Value K3_16018 = c[0]; Value B13_16019 = c[1]; 
return (truthy(get(look7_15982, NM(1068), SITE(11776))) ? ({ const Value t18056 = look7_15982; ({ const Value t18057[] = {K3_16018, B13_16019, look7_15982, P15_15983, x_16012, Value(1.0)}; invoke(t18056, NM(1068), SITE(11775), t18057, uint32_t(6)); }); }) : f1199(B13_16019, look7_15982, P15_15983, x_16012, 1.0));
}
// dark5 41305
Value f1190(Value q2_16095, Value mixc17_16074, Value L5_16075) { 
return ({ const Value t18248[] = {q2_16095, get(L5_16075, NM(79), SITE(11901)), Value((0.5 * (1.0 - num(get(L5_16075, NM(293), SITE(11902))))))}; call(mixc17_16074, undefined, t18248, uint32_t(3)); });
}
// dim15 41305
Value f1191(Value q2_16096, Value css12_16073, Value L5_16075, Value mixc17_16074) { 
return ({ const Value t18249[] = {f1190(({ const Value t18250 = L5_16075; ({ const Value t18251[] = {q2_16096}; invoke(t18250, NM(297), SITE(11903), t18251, uint32_t(1)); }); }), mixc17_16074, L5_16075)}; call(css12_16073, undefined, t18249, uint32_t(1)); });
}
// function 42001
static Sleeper g1262(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16310 = c.fn->held_()[0]; Box* i_16322 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t19326 = S37_16310; ({ const Value t19327[] = {Value((num(i_16322->v) * 4.0))}; invoke(t19326, NM(1030), SITE(12478), t19327, uint32_t(1)); }); })});
Value b_16323 = ({ const Value t19328 = S37_16310; ({ const Value t19329[] = {TX(1035), TX(9)}; invoke(t19328, NM(1091), SITE(12479), t19329, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19330 = b_16323; ({ const Value t19331[] = {({ Value t19332 = add(get(S37_16310, NM(7), SITE(12480)), Value(2.2)); add(t19332, Value((num(i_16322->v) * 0.7))); }), get(S37_16310, NM(139), SITE(12481))}; invoke(t19330, NM(1089), SITE(12482), t19331, uint32_t(2)); }); })});
(void)({ const double t19333 = (-1.0); set(b_16323, NM(145), Value(t19333), SITE(12483)); t19333; });
(void)(co_await Each{({ const Value t19334 = b_16323; ({ const Value t19335[] = {({ const Value t19336 = S37_16310; ({ const Value t19337[] = {TX(1331), TX(1332), TX(1333), TX(1334)}; invoke(t19336, NM(1090), SITE(12484), t19337, uint32_t(4)); }); }), ({ const Value t19338 = S37_16310; ({ const Value t19339[] = {Value(22.0), Value(34.0)}; invoke(t19338, NM(146), SITE(12485), t19339, uint32_t(2)); }); })}; invoke(t19334, NM(1093), SITE(12486), t19335, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19340 = b_16323; ({ const Value t19341[] = {TX(1332), Value(3.0)}; invoke(t19340, NM(1093), SITE(12487), t19341, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19342 = b_16323; ({ const Value t19343[] = {Value(1.0)}; invoke(t19342, NM(590), SITE(12488), t19343, uint32_t(1)); }); })});
co_return undefined;
}
Value w1262(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1262(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43294
Value w1457(const Call& c) { (void)c;   const Value S37_16741 = c.fn->held_()[0];  Value i_16746 = c[0]; 
return ({ const Value t22194 = S37_16741; ({ const Value t22195[] = {TX(1492), null, made(SHAPE(262), {Value(({ double t22196 = (num(element(get(S37_16741, NM(348), SITE(14423)), 0.0)) - 1.0); (t22196 - (num(i_16746) * 0.8)); })), Value((num(get(S37_16741, NM(139), SITE(14424))) - 0.06)), Value((truthy(i_16746) ? 0.75 : 1.0))})}; invoke(t22194, NM(1092), SITE(14425), t22195, uint32_t(3)); }); });
}
// function 43307
Value w1461(const Call& c) { (void)c;     Value r_16751 = c[0]; 
return Value(({ const double t22213 = 0.0; set(r_16751, NM(950), Value(t22213), SITE(14436)); t22213; }));
}
// function 43337
static Sleeper g1470(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_16754 = c.fn->held_()[0]; const Value i_16773 = c.fn->held_()[1]; const Value a2_16772 = c.fn->held_()[2]; const Value D10_16756 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t22407 = S37_16754; ({ const Value t22408[] = {Value((num(i_16773) * 0.5))}; invoke(t22407, NM(1030), SITE(14554), t22408, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22409 = a2_16772; ({ const Value t22410[] = {D10_16756, get(G.Z_1607, NM(367), SITE(14555)), made(SHAPE(269), {Value(true)})}; invoke(t22409, NM(1089), SITE(14556), t22410, uint32_t(3)); }); })});
if (truthy(get(get(S37_16754, NM(1044), SITE(14557)), NM(430), SITE(14558)))) {
(void)(co_await Each{({ const Value t22411 = a2_16772; ({ const Value t22412[] = {Value(({ Value t22413 = get(get(get(get(S37_16754, NM(1044), SITE(14559)), NM(430), SITE(14560)), NM(254), SITE(14561)), NM(1036), SITE(14562)); (num(t22413) - ((num(get(get(get(get(S37_16754, NM(1044), SITE(14563)), NM(430), SITE(14564)), NM(254), SITE(14565)), NM(78), SITE(14566))) * num(i_16773)) * 0.8)); })), Value(26.4), made(SHAPE(315), {Value(true), Value(true)})}; invoke(t22411, NM(1089), SITE(14567), t22412, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w1470(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1470(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43865
static Sleeper g1519(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16872 = c[0]; 
Value a2_16873 = ({ const Value t23346 = S37_16872; ({ const Value t23347[] = {({ Obj* t23348 = object(5); copyInto(t23348, ({ const Value t23349 = S37_16872; ({ const Value t23350[] = {TX(1023)}; invoke(t23349, NM(731), SITE(15237), t23350, uint32_t(1)); }); })); t23348->put(NM(94), Value(1.0)); t23348->put(NM(305), Value(1.0)); t23348->put(NM(165), Value(1.0)); t23348->put(NM(632), Value(1.0)); Value{t23348}; }), TX(13)}; invoke(t23346, NM(1091), SITE(15238), t23347, uint32_t(2)); }); }); Value g_16874 = ({ const Value t23351 = S37_16872; ({ const Value t23352[] = {TX(1354), a2_16873, made(SHAPE(217), {Value(0.55)})}; invoke(t23351, NM(1092), SITE(15239), t23352, uint32_t(3)); }); });
(void)({ const Value t23353 = TX(1044); set(a2_16873, NM(58), t23353, SITE(15240)); t23353; });
(void)(co_await Each{({ const Value t23354 = a2_16873; ({ const Value t23355[] = {get(S37_16872, NM(7), SITE(15241)), get(S37_16872, NM(139), SITE(15242)), made(SHAPE(258), {Value(0.9)})}; invoke(t23354, NM(1089), SITE(15243), t23355, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23356 = a2_16873; ({ const Value t23357[] = {TX(1025), Value(4.0), made(SHAPE(169), {TX(1044)})}; invoke(t23356, NM(1093), SITE(15244), t23357, uint32_t(3)); }); })});
(void)({ const Value t23358 = S37_16872; ({ const Value t23359[] = {TX(1295), Value((-10.0)), a2_16873}; invoke(t23358, NM(1075), SITE(15245), t23359, uint32_t(3)); }); });
Value b_16875 = ({ const Value t23360 = S37_16872; ({ const Value t23361[] = {TX(1035), TX(9)}; invoke(t23360, NM(1091), SITE(15246), t23361, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23362 = b_16875; ({ const Value t23363[] = {add(get(S37_16872, NM(7), SITE(15247)), Value(2.4)), get(S37_16872, NM(139), SITE(15248))}; invoke(t23362, NM(1089), SITE(15249), t23363, uint32_t(2)); }); })});
(void)({ const Value t23364 = S37_16872; ({ const Value t23365[] = {TX(1344), Value((-12.0)), b_16875}; invoke(t23364, NM(1075), SITE(15250), t23365, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23366 = S37_16872; ({ const Value t23367[] = {({ const Value t23368 = b_16875; ({ const Value t23369[] = {TX(1286), Value(2.0), made(SHAPE(260), {Value((-1.0))})}; invoke(t23368, NM(1093), SITE(15251), t23369, uint32_t(3)); }); }), ({ const Value t23370 = a2_16873; ({ const Value t23371[] = {TX(1317), Value(2.0)}; invoke(t23370, NM(1093), SITE(15252), t23371, uint32_t(2)); }); })}; invoke(t23366, NM(300), SITE(15253), t23367, uint32_t(2)); }); })});
(void)({ const bool t23372 = true; set(g_16874, NM(1094), Value(t23372), SITE(15254)); t23372; });
(void)(co_await Each{({ const Value t23373 = g_16874; ({ const Value t23374[] = {add(get(S37_16872, NM(7), SITE(15255)), Value(1.5)), Value((num(get(S37_16872, NM(139), SITE(15256))) - 0.1)), made(SHAPE(258), {Value(1.6)})}; invoke(t23373, NM(1089), SITE(15257), t23374, uint32_t(3)); }); })});
(void)({ const Value t23375 = S37_16872; ({ const Value t23376[] = {({ const Value t23377 = b_16875; ({ const Value t23378[] = {Value(1.0), made(SHAPE(269), {Value(true)})}; invoke(t23377, NM(590), SITE(15258), t23378, uint32_t(2)); }); })}; invoke(t23375, NM(343), SITE(15259), t23376, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23379 = a2_16873; ({ const Value t23380[] = {TX(1083), Value(2.4)}; invoke(t23379, NM(1093), SITE(15260), t23380, uint32_t(2)); }); })});
(void)({ const Value t23381 = S37_16872; ({ const Value t23382[] = {TX(1084), Value((-12.0)), a2_16873}; invoke(t23381, NM(1075), SITE(15261), t23382, uint32_t(3)); }); });
(void)({ const bool t23383 = false; set(g_16874, NM(1094), Value(t23383), SITE(15262)); t23383; });
if (({ Value t23384 = get(get(S37_16872, NM(1098), SITE(15263)), NM(1034), SITE(15264)); !equal(t23384, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t23385 = S37_16872; ({ const Value t23386[] = {({ const Value t23387 = Value(function(w1520, "", 0, {S37_16872}, 0)); call(t23387, undefined, nullptr, uint32_t(0)); })}; invoke(t23385, NM(343), SITE(15265), t23386, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23388 = a2_16873; ({ const Value t23389[] = {Value(14.0), made(SHAPE(316), {Value(false)})}; invoke(t23388, NM(388), SITE(15266), t23389, uint32_t(2)); }); })});
(void)({ const Value t23390 = TX(1044); set(a2_16873, NM(58), t23390, SITE(15267)); t23390; });
}
}
(void)(co_await Each{({ const Value t23391 = a2_16873; ({ const Value t23392[] = {Value(1.0), made(SHAPE(258), {Value(1.0)})}; invoke(t23391, NM(590), SITE(15268), t23392, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23393 = S37_16872; ({ const Value t23394[] = {Value(12.0)}; invoke(t23393, NM(1030), SITE(15269), t23394, uint32_t(1)); }); })});
co_return undefined;
}
Value w1519(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1519(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 44279
Value w1564(const Call& c) { (void)c;     Value N9_16987 = c[0]; Value P16_16988 = c[1]; 
return Value(true);
}
// function 45103
Value w1661(const Call& c) { Globals& G = *now_; (void)c;     Value a2_17278 = c[0]; 
return ({ const Value t25938 = a2_17278; ({ const Value t25939[] = {Value(0.0), G.slow2_1601}; invoke(t25938, NM(590), SITE(16893), t25939, uint32_t(2)); }); });
}
// function 46954
Value w1751(const Call& c) { (void)c;     Value a2_17567 = c[0]; 
(void)({ const Value t27684 = ({ 0.0; undefined; }); set(a2_17567, NM(58), t27684, SITE(18051)); t27684; });
(void)({ const Value t27685 = a2_17567; const Value t27687 = get(t27685, NM(7), SITE(18052)); const double t27688 = (num(t27687) - 1.4); set(t27685, NM(7), Value(t27688), SITE(18053)); t27688; });
return undefined;
}
// function 47037
Value w1773(const Call& c) { (void)c;     Value a2_17611 = c[0]; 
return ({ const Value t27885 = a2_17611; ({ const Value t27886[] = {Value(0.0)}; invoke(t27885, NM(590), SITE(18180), t27886, uint32_t(1)); }); });
}
// mass 51312
Value f1848(Value l_18272, Value r_18273, Value x_18274, Value foot8_18275, Value tall2_18276, Value wa_18277, Value full_18278, Value lean5_18279, Value z_18280) { if (missing(full_18278)) full_18278 = Value(1.4); if (missing(lean5_18279)) lean5_18279 = Value(0.0); if (missing(z_18280)) z_18280 = Value(0.0); 
double y_18281 = 0.0;
{ double g_18282 = 0.0;
for (; (g_18282 < 30.0); (g_18282 = (g_18282 + 1.0))) {
{
double u_18283 = (y_18281 / num(tall2_18276)); double hw_18284 = ({ double t29348 = (num(wa_18277) * Jpow(Jmax(0.0, (1.0 - Jpow(u_18283, num(full_18278)))), 0.62)); (t29348 * num(({ const Value t29347[] = {Value(0.86), Value(1.12)}; call(r_18273, undefined, t29347, uint32_t(2)); }))); });
if (((u_18283 > 0.93) || (hw_18284 < 0.012))) {
break;
}
double R03_18285 = ({ double t29351 = (num(tall2_18276) * 0.36); Jmin(Jmin((hw_18284 * 0.72), t29351), ({ double t29350 = (num(tall2_18276) * 0.1); Jmax(t29350, (hw_18284 * num(({ const Value t29349[] = {Value(0.36), Value(0.52)}; call(r_18273, undefined, t29349, uint32_t(2)); })))); })); }); double n3_18286 = Jmax(1.0, Jround((((hw_18284 - (R03_18285 * 0.6)) * 2.0) / (R03_18285 * 1.15))));
(void)({ const Value t29352 = l_18272; ({ const Value t29353[] = {listed({add(x_18274, Value((num(lean5_18279) * y_18281))), add(add(foot8_18275, Value(y_18281)), Value((R03_18285 * 0.3))), Value((num(z_18280) - (hw_18284 * 0.5))), Value(Jmin((hw_18284 * 0.86), ((num(tall2_18276) - y_18281) * 0.62)))})}; invoke(t29352, NM(2), SITE(19369), t29353, uint32_t(1)); }); });
{ double k_18287 = 0.0;
for (; (k_18287 < n3_18286); (k_18287 = (k_18287 + 1.0))) {
{
Value q2_18288 = ((n3_18286 > 1.0) ? Value((((num(({ double t29356 = k_18287; add(Value(t29356), ({ const Value t29355[] = {Value((-0.3)), Value(0.3)}; call(r_18273, undefined, t29355, uint32_t(2)); })); })) / (n3_18286 - 1.0)) * 2.0) - 1.0)) : ({ const Value t29357[] = {Value((-0.15)), Value(0.15)}; call(r_18273, undefined, t29357, uint32_t(2)); })); double R5_18289 = (R03_18285 * num(({ const Value t29358[] = {Value(0.72), Value(1.25)}; call(r_18273, undefined, t29358, uint32_t(2)); })));
(void)({ const Value t29359 = l_18272; ({ const Value t29360[] = {listed({({ Value t29361 = add(x_18274, Value((num(lean5_18279) * y_18281))); add(t29361, Value((num(q2_18288) * (hw_18284 - (R5_18289 * 0.7))))); }), ({ Value t29363 = add(foot8_18275, Value(y_18281)); add(t29363, Value((R5_18289 * num(({ const Value t29362[] = {Value(0.1), Value(0.55)}; call(r_18273, undefined, t29362, uint32_t(2)); }))))); }), Value((num(add(z_18280, Value(((0.5 * hw_18284) * std::sqrt(Jmax(0.0, (1.0 - (num(q2_18288) * num(q2_18288))))))))) - (R5_18289 * 0.4))), Value(R5_18289)})}; invoke(t29359, NM(2), SITE(19370), t29360, uint32_t(1)); }); });
}
} }
(void)(y_18281 = ({ double t29365 = y_18281; (t29365 + (R03_18285 * num(({ const Value t29364[] = {Value(0.62), Value(0.92)}; call(r_18273, undefined, t29364, uint32_t(2)); })))); }));
}
} }
return undefined;
}
// put7 52963
Value f1881(Value r_18877, Value kind3_18878, Value id_18879, double seed2_18880, Value z_18881, Value m3_18882, Value X_18883, Value ww_18884, Value hh_18885, Value alt_18886, Value come_18887, Value op_18888, Value p_18889, Value plane2_18890, Value t1_18891, Value g_18892, Value f3_18761, Value yh_18760, Value dz_18762, Value box11_18757, double soon2_18781, Value right2_18758, Value here3_18766, double clear2_18773, Value L5_18756, Value H6_18769, Value K2_18754, Value cx_18771, Value stay_18775, Value rain2_18774, Value carX_18768, Box* SPOT2_18797, Box* drawn2_18785, Value time_18765, Value c2_18755) { Globals& G = *now_; 
Value W9_18893 = undefined; Value T6_18894 = undefined; Value y02_18895 = undefined; Value grow3_18896 = Value(1.0);
if (truthy(plane2_18890)) {
{
(void)(W9_18893 = plane2_18890);
(void)(T6_18894 = Value(((num(t1_18891) - num(element(get(r_18877, NM(153), SITE(20025)), 0.0))) * num(f3_18761))));
(void)(y02_18895 = Value((num(yh_18760) - (num(element(get(r_18877, NM(153), SITE(20026)), 0.0)) * num(f3_18761)))));
}
} else {
{
(void)(grow3_18896 = (truthy(({ const Value t30547 = get(r_18877, NM(1265), SITE(20027)); truthy(t30547) ? t30547 : g_18892; })) ? Value(1.0) : ({ const Value t30546[] = {Value(0.62), Value(1.0), come_18887}; call(G.mix3_261, undefined, t30546, uint32_t(3)); })));
(void)(W9_18893 = Value((num(ww_18884) * num(m3_18882))));
(void)(T6_18894 = Value((num(W9_18893) * num(hh_18885))));
(void)(y02_18895 = Value((num(yh_18760) - ({ double t30548 = (num(alt_18886) * num(f3_18761)); (t30548 / num(add(z_18881, dz_18762))); }))));
}
}
double W1_18897 = ({ Value t30549 = W9_18893; (num(t30549) * num(grow3_18896)); }); double T1_18898 = ({ Value t30550 = T6_18894; (num(t30550) * num(grow3_18896)); }); double x02_18899 = (num(X_18883) - (W1_18897 / 2.0)); Value x12_18900 = add(X_18883, Value((W1_18897 / 2.0)));
if ((less(x12_18900, Value((num(get(box11_18757, NM(7), SITE(20028))) - soon2_18781)), 0) || less(Value(x02_18899), add(right2_18758, Value(soon2_18781)), 1))) {
return undefined;
}
if ((less(Value((num(y02_18895) - T1_18898)), yh_18760, 1) || ({ Value t30551 = y02_18895; less(t30551, Value((num(get(box11_18757, NM(8), SITE(20029))) - 4.0)), 0); }))) {
return undefined;
}
bool great3_18901 = (equal(kind3_18878, TX(1701)) || equal(kind3_18878, TX(1706))); Value res_18902 = ({ const Value t30552 = get(r_18877, NM(1276), SITE(20030)); truthy(t30552) ? t30552 : Value((equal(element(G.KIN3_1803, kind3_18878), TX(1712)) ? 1.7 : (truthy(plane2_18890) ? 0.95 : 1.25))); }); Value cw_18903 = ({ const Value t30553[] = {Value((num(W9_18893) * num(res_18902))), Value((equal(kind3_18878, TX(1713)) ? 1024.0 : (truthy(plane2_18890) ? 576.0 : 512.0)))}; call(G.side3_1805, undefined, t30553, uint32_t(2)); }); Value ch2_18904 = ({ const Value t30554[] = {Value(({ double t30555 = (num(T6_18894) * num(res_18902)); (t30555 * (num(cw_18903) / Jmax(1.0, (num(W9_18893) * num(res_18902))))); })), Value(384.0)}; call(G.side3_1805, undefined, t30554, uint32_t(2)); }); double seen2_18905 = ({ double t30557 = Jmax(0.02, (Jmin(num(x12_18900), num(right2_18758)) - Jmax(x02_18899, num(get(box11_18757, NM(7), SITE(20031)))))); (t30557 * Jmin(T1_18898, ({ Value t30556 = y02_18895; (num(t30556) - num(get(box11_18757, NM(8), SITE(20032)))); }))); });
Value tm_18906 = ({ const Value t30558[] = {Value(({ double t30559 = ((num(y02_18895) - (T1_18898 * 0.5)) - num(yh_18760)); (t30559 / (-num(f3_18761))); })), Value(0.02), Value(0.9)}; call(G.clamp4_260, undefined, t30558, uint32_t(3)); }); double far8_18907 = (1.0 - std::exp(({ double t30561 = (-num(z_18881)); (t30561 / Jmax(3000.0, (num(({ const Value t30560 = get(here3_18766, NM(205), SITE(20033)); truthy(t30560) ? t30560 : Value(40000.0); })) * 1.9))); })));
double al_18908 = ({ double t30570 = ({ double t30567 = ((num(op_18888) * num((truthy(g_18892) ? Value(({ Value t30564 = ({ const Value t30562[] = {get(g_18892, NM(188), SITE(20034)), Value(0.0), Value(0.5)}; call(G.ease_263, undefined, t30562, uint32_t(3)); }); (num(t30564) * num(({ const Value t30563[] = {get(g_18892, NM(202), SITE(20035)), Value(0.0), Value(0.9)}; call(G.ease_263, undefined, t30563, uint32_t(3)); }))); })) : (truthy(({ const Value t30566 = plane2_18890; truthy(t30566) ? t30566 : get(r_18877, NM(1265), SITE(20036)); })) ? come_18887 : ({ const Value t30565[] = {come_18887, Value(0.0), Value(0.55)}; call(G.ease_263, undefined, t30565, uint32_t(3)); }))))) * clear2_18773); (t30567 * (1.0 - ((great3_18901 ? 0.12 : (equal(kind3_18878, TX(1711)) ? 0.0 : (equal(element(G.KIN3_1803, kind3_18878), TX(1714)) ? 0.1 : (equal(element(G.KIN3_1803, kind3_18878), TX(1712)) ? 0.24 : 0.45)))) * far8_18907))); }); (t30570 * (equal(kind3_18878, TX(1711)) ? 1.0 : (truthy(({ const Value t30569 = get(r_18877, NM(1265), SITE(20039)); !truthy(t30569) ? t30569 : Value(less(get(L5_18756, NM(352), SITE(20040)), Value(0.0), 1)); })) ? (1.0 - ({ double t30568 = (0.45 * num(get(L5_18756, NM(352), SITE(20037)))); (t30568 * (1.0 - num(get(L5_18756, NM(351), SITE(20038))))); })) : 1.0))); });
Value q2_18909 = ({ const Value t30571 = H6_18769; ({ const Value t30572[] = {id_18879, kind3_18878, cw_18903, ch2_18904, Value(seed2_18880), p_18889, Value(((seen2_18905 > 0.0) ? seen2_18905 : 0.01)), made(SHAPE(378), {L5_18756, K2_18754, Value(al_18908), (truthy(g_18892) ? Value(({ Value t30573 = get(g_18892, NM(188), SITE(20041)); (num(t30573) * G.FORMS2_1813); })) : ({ 0.0; undefined; })), (truthy(g_18892) ? ({ const Value t30574[] = {Value(((0.9 - num(get(g_18892, NM(202), SITE(20042)))) * 2.0))}; call(G.clamp4_260, undefined, t30574, uint32_t(1)); }) : Value(0.0)), ({ const Value t30575[] = {Value(((num(X_18883) - num(cx_18771)) / num(f3_18761))), Value((-(truthy(stay_18775) ? 3.0 : 1.2))), Value((truthy(stay_18775) ? 3.0 : 1.2))}; call(G.clamp4_260, undefined, t30575, uint32_t(3)); }), tm_18906, get(r_18877, NM(1265), SITE(20043)), (truthy(get(r_18877, NM(1265), SITE(20044))) ? Value(0.0) : ({ const Value t30576[] = {Value(({ double t30578 = (0.9 * num(({ const Value t30577[] = {rain2_18774, Value(0.04), Value(0.4)}; call(G.ease_263, undefined, t30577, uint32_t(3)); }))); (t30578 + (equal(kind3_18878, TX(1701)) ? 0.1 : 0.0)); }))}; call(G.clamp4_260, undefined, t30576, uint32_t(1)); })), ({ const Value t30579[] = {Value(({ double t30580 = ((great3_18901 ? 0.42 : (equal(element(G.KIN3_1803, kind3_18878), TX(1714)) ? 0.34 : (equal(element(G.KIN3_1803, kind3_18878), TX(1712)) ? 0.46 : 0.62))) * far8_18907); (t30580 * (truthy(get(r_18877, NM(1265), SITE(20045))) ? 0.7 : 1.0)); }))}; call(G.clamp4_260, undefined, t30579, uint32_t(1)); })}), Value(((great3_18901 && ({ Value t30581 = get(H6_18769, NM(146), SITE(20046)); less(t30581, get(H6_18769, NM(1278), SITE(20047)), 0); })) ? 40.0 : 1.0))}; invoke(t30571, NM(197), SITE(20048), t30572, uint32_t(9)); }); });
if (((!truthy(q2_18909) || less(x12_18900, get(box11_18757, NM(7), SITE(20049)), 0)) || less(Value(x02_18899), right2_18758, 1))) {
return undefined;
}
if ((al_18908 < 0.004)) {
return undefined;
}
if (truthy(({ const Value t30585 = ({ Value t30583; t30583 = ({ const Value t30584 = stay_18775; if (t30584.none()) goto L30582; get(t30584, NM(75), SITE(20050)); }); L30582: t30583; }); !truthy(t30585) ? t30585 : Value(!truthy(plane2_18890)); }))) {
{
(void)({ const Value t30586 = get(stay_18775, NM(75), SITE(20051)); ({ const Value t30587[] = {made(SHAPE(379), {id_18879, q2_18909, Value(((num(X_18883) - num(carX_18768)) / num(f3_18761))), add(z_18881, dz_18762), alt_18886, Value((num(ww_18884) * num(grow3_18896))), Value(({ double t30588 = (num(ww_18884) * num(hh_18885)); (t30588 * num(grow3_18896)); })), Value(al_18908), get(SPOT2_18797->v, NM(254), SITE(20052)), get(SPOT2_18797->v, NM(189), SITE(20053)), Value((equal(kind3_18878, TX(1701)) && less(get(g_18892, NM(188), SITE(20054)), Value(0.95), 1))), kind3_18878})}; invoke(t30586, NM(2), SITE(20055), t30587, uint32_t(1)); }); });
(void)({ const Value t30589 = get(H6_18769, NM(745), SITE(20056)); ({ const Value t30590[] = {listed({q2_18909, Value(x02_18899), Value((num(y02_18895) - T1_18898)), Value(W1_18897), Value(T1_18898), Value(al_18908)})}; invoke(t30589, NM(2), SITE(20057), t30590, uint32_t(1)); }); });
if (great3_18901) {
(void)({ const Value t30591 = get(H6_18769, NM(1251), SITE(20058)); ({ const Value t30592[] = {listed({kind3_18878, Value(x02_18899), Value(W1_18897), Value(al_18908), id_18879, Value((T1_18898 * num((truthy(g_18892) ? ({ const Value t30593[] = {Value(0.24), Value(1.0), get(g_18892, NM(188), SITE(20059))}; call(G.mix3_261, undefined, t30593, uint32_t(3)); }) : Value(1.0)))))})}; invoke(t30591, NM(2), SITE(20060), t30592, uint32_t(1)); }); });
}
(drawn2_18785->v = Value((num(drawn2_18785->v) + 1.0)));
return undefined;
}
}
Value on13_18910 = ({ const Value t30594[] = {Value(({ double t30595 = (num(time_18765) - num(get(q2_18909, NM(1280), SITE(20061)))); (t30595 / G.VEIL_1812); }))}; call(G.clamp4_260, undefined, t30594, uint32_t(1)); });
if (truthy(({ const Value t30596 = get(q2_18909, NM(1281), SITE(20062)); !truthy(t30596) ? t30596 : Value(less(on13_18910, Value(1.0), 3)); }))) {
{
(void)({ const Value t30597 = H6_18769; ({ const Value t30598[] = {get(q2_18909, NM(1281), SITE(20063))}; invoke(t30597, NM(508), SITE(20064), t30598, uint32_t(1)); }); });
(void)({ const Value t30599 = null; set(q2_18909, NM(1281), t30599, SITE(20065)); t30599; });
}
}
if (truthy(({ Value t30601; t30601 = ({ const Value t30602 = get(q2_18909, NM(1281), SITE(20066)); if (t30602.none()) goto L30600; get(t30602, NM(866), SITE(20067)); }); L30600: t30601; }))) {
{
(void)({ const double t30604 = (al_18908 * (1.0 - num(({ const Value t30603[] = {on13_18910, Value(0.45), Value(1.0)}; call(G.ease_263, undefined, t30603, uint32_t(3)); })))); set(c2_18755, NM(30), Value(t30604), SITE(20068)); t30604; });
double t_18913 = f1882(get(q2_18909, NM(1281), SITE(20069)), plane2_18890, r_18877, f3_18761, T1_18898);
(void)({ const Value t30605 = c2_18755; ({ const Value t30606[] = {get(get(q2_18909, NM(1281), SITE(20070)), NM(866), SITE(20071)), Value(x02_18899), Value((num(y02_18895) - t_18913)), Value(W1_18897), Value(t_18913)}; invoke(t30605, NM(47), SITE(20072), t30606, uint32_t(5)); }); });
}
}
(void)({ const double t30608 = (al_18908 * num(({ const Value t30607[] = {on13_18910, Value(0.0), Value((truthy(get(q2_18909, NM(1281), SITE(20073))) ? 0.55 : 1.0))}; call(G.ease_263, undefined, t30607, uint32_t(3)); }))); set(c2_18755, NM(30), Value(t30608), SITE(20074)); t30608; });
{
double t_18914 = f1882(q2_18909, plane2_18890, r_18877, f3_18761, T1_18898);
(void)({ const Value t30609 = c2_18755; ({ const Value t30610[] = {get(q2_18909, NM(866), SITE(20075)), Value(x02_18899), Value((num(y02_18895) - t_18914)), Value(W1_18897), Value(t_18914)}; invoke(t30609, NM(47), SITE(20076), t30610, uint32_t(5)); }); });
}
(drawn2_18785->v = Value((num(drawn2_18785->v) + 1.0)));
if (!equal(element(G.KIN3_1803, kind3_18878), TX(1715))) {
(void)({ const Value t30611 = get(H6_18769, NM(745), SITE(20077)); ({ const Value t30612[] = {listed({q2_18909, Value(x02_18899), Value(({ Value t30613 = y02_18895; (num(t30613) - f1882(q2_18909, plane2_18890, r_18877, f3_18761, T1_18898)); })), Value(W1_18897), Value(f1882(q2_18909, plane2_18890, r_18877, f3_18761, T1_18898)), Value(al_18908)})}; invoke(t30611, NM(2), SITE(20078), t30612, uint32_t(1)); }); });
}
if (great3_18901) {
(void)({ const Value t30614 = get(H6_18769, NM(1251), SITE(20079)); ({ const Value t30615[] = {listed({kind3_18878, Value(x02_18899), Value(W1_18897), Value((al_18908 * num(({ const Value t30616[] = {on13_18910, Value(0.0), Value((truthy(get(q2_18909, NM(1281), SITE(20080))) ? 0.55 : 1.0))}; call(G.ease_263, undefined, t30616, uint32_t(3)); })))), id_18879, Value((T1_18898 * num((truthy(g_18892) ? ({ const Value t30617[] = {Value(0.24), Value(1.0), get(g_18892, NM(188), SITE(20081))}; call(G.mix3_261, undefined, t30617, uint32_t(3)); }) : Value(1.0)))))})}; invoke(t30614, NM(2), SITE(20082), t30615, uint32_t(1)); }); });
}
if ((equal(kind3_18878, TX(1701)) && less(({ Value t30619; t30619 = ({ const Value t30620 = g_18892; if (t30620.none()) goto L30618; get(t30620, NM(188), SITE(20083)); }); L30618: t30619; }), Value(0.95), 1))) {
(void)({ double t30621 = Jmod(num(id_18879), 100000.0); f1888(K2_18754, H6_18769, q2_18909, t30621, x02_18899, (num(y02_18895) - T1_18898), W1_18897, T1_18898, al_18908); });
}
return undefined;
}
// weatherOn 55046
Value f1920(Value world_19259, Value here3_19260, Value L5_19261, Value time_19262, Value s2_19263) { Globals& G = *now_; 
Value W9_19264 = get(world_19259, NM(454), SITE(20387));
if ((!truthy(get(world_19259, NM(531), SITE(20388))) || !truthy(({ Value t31049; t31049 = ({ const Value t31050 = W9_19264; if (t31050.none()) goto L31048; get(t31050, NM(1250), SITE(20389)); }); L31048: t31049; })))) {
return null;
}
Value q2_19265 = ({ const Value t31051 = G.views_1875; ({ const Value t31052[] = {world_19259}; invoke(t31051, NM(197), SITE(20390), t31052, uint32_t(1)); }); });
if (!truthy(q2_19265)) {
(void)({ const Value t31053 = G.views_1875; ({ const Value t31054[] = {world_19259, (q2_19265 = ({ const Value t31055[] = {world_19259}; construct(G.View_1878, t31055, uint32_t(1)); }))}; invoke(t31053, NM(200), SITE(20391), t31054, uint32_t(2)); }); });
}
(void)({ const Value t31056 = q2_19265; ({ const Value t31057[] = {here3_19260, L5_19261, time_19262, s2_19263}; invoke(t31056, NM(1249), SITE(20392), t31057, uint32_t(4)); }); });
return q2_19265;
}
// function 56873
Value w1930(const Call& c) { Globals& G = *now_; (void)c;     Value p2_19323 = c[0]; 
return ({ const Value t31292[] = {p2_19323, Value(0.04)}; call(G.spud_1961, undefined, t31292, uint32_t(2)); });
}
// pt 57268
Value f1953(Value X_19446, Value v_19447, Value PX_19394, Value z_19400, Value m3_19401, Value PY_19395, Value world_19396) { 
return listed({({ const Value t31797[] = {X_19446, z_19400}; call(PX_19394, undefined, t31797, uint32_t(2)); }), Value(({ Value t31798 = f1944(X_19446, PY_19395, world_19396, z_19400); (num(t31798) - (num(v_19447) * num(m3_19401))); }))});
}
// lit8 62150
Value f2230(Value q2_21565, Value css12_21541, Value mixc17_21542, Value L5_21540) { 
return ({ const Value t35090[] = {({ const Value t35091[] = {({ const Value t35092 = L5_21540; ({ const Value t35093[] = {q2_21565}; invoke(t35092, NM(297), SITE(22433), t35093, uint32_t(1)); }); }), q2_21565, Value((0.42 * num(get(L5_21540, NM(224), SITE(22434)))))}; call(mixc17_21542, undefined, t35091, uint32_t(3)); })}; call(css12_21541, undefined, t35090, uint32_t(1)); });
}
// h4 62939
Value f2245(double q2_21660, Value world_21651, double n3_21656) { Globals& G = *now_; 
return ({ const Value t35190[] = {get(world_21651, NM(137), SITE(22497)), Value(q2_21660), Value(n3_21656)}; call(G.hash_264, undefined, t35190, uint32_t(3)); });
}
// at18 65589
Value f2401(Value X2_23166, Box* PX_21697, Value z_23152, Box* PY_21698, Value world_21663, Box* land2_21679, Box* carX_21692, Box* s2_21684, Box* f3_21682, Box* dz_21674, Box* yh_21694, Box* H0_21691) { 
return listed({f2528(X2_23166, z_23152, carX_21692, s2_21684, f3_21682, dz_21674), Value((less(z_23152, Value(52.0), 0) ? f2529(({ const Value t39848 = world_21663; ({ const Value t39849[] = {X2_23166}; invoke(t39848, NM(42), SITE(25299), t39849, uint32_t(1)); }); }), z_23152, yh_21694, H0_21691, f3_21682, dz_21674) : (f2529(({ const Value t39850 = land2_21679->v; ({ const Value t39851[] = {X2_23166, z_23152}; invoke(t39850, NM(54), SITE(25300), t39851, uint32_t(2)); }); }), z_23152, yh_21694, H0_21691, f3_21682, dz_21674) + 1.0)))});
}
Value w2401(const Call& c) { (void)c; Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_23152 = c.fn->held_()[1]; Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_21663 = c.fn->held_()[3]; Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* carX_21692 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2401(c[0], PX_21697, z_23152, PY_21698, world_21663, land2_21679, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691)); }
// along4 65822
Value f2420(Value a2_23325, Value b_23326, Value d_23327) { 
Value l_23328 = listed({a2_23325});
{ double i_23329 = (std::floor((num(a2_23325) / num(d_23327))) + 1.0);
for (; ({ double t40096 = (i_23329 * num(d_23327)); (t40096 < (num(b_23326) - 0.01)); }); (i_23329 = (i_23329 + 1.0))) {
if (({ double t40097 = (i_23329 * num(d_23327)); less(Value(t40097), add(a2_23325, Value(0.01)), 1); })) {
(void)({ const Value t40098 = l_23328; ({ const Value t40099[] = {Value((i_23329 * num(d_23327)))}; invoke(t40098, NM(2), SITE(25448), t40099, uint32_t(1)); }); });
}
} }
(void)({ const Value t40100 = l_23328; ({ const Value t40101[] = {b_23326}; invoke(t40100, NM(2), SITE(25449), t40101, uint32_t(1)); }); });
return l_23328;
}
Value w2420(const Call& c) { (void)c;  return Value(f2420(c[0], c[1], c[2])); }
// dim15 66823
Value f2493(Value q2_23807, double kin6_23792, Box* tone3_21761, Value z_23788, Box* L5_21718, Value o_23787, Box* ground7_21754, Box* airy2_21759, Value st6_21664, Box* here3_21689) { Globals& G = *now_; 
Value p_23808 = ({ const Value t41454[] = {({ const Value t41455[] = {Value(kin6_23792), ({ Value t41459 = (less(z_23788, Value(52.0), 1) ? z_23788 : Value(0.0)); f2549(t41459, ({ const Value t41456 = L5_21718->v; ({ const Value t41457[] = {({ const Value t41458[] = {q2_23807}; call(G.hex3_2022, undefined, t41458, uint32_t(1)); })}; invoke(t41456, NM(297), SITE(26304), t41457, uint32_t(1)); }); }), ground7_21754, L5_21718, airy2_21759, st6_21664, here3_21689); }), ({ const Value t41460[] = {q2_23807}; call(G.hex3_2022, undefined, t41460, uint32_t(1)); })}; call(G.den_330, undefined, t41455, uint32_t(3)); }), G.BLACK8_2169, Value((less(z_23788, Value(52.0), 1) ? 0.15 : (truthy(get(o_23787, NM(1568), SITE(26305))) ? 0.1 : 0.24)))}; call(G.mixc2_2024, undefined, t41454, uint32_t(3)); });
return (truthy(({ const Value t41465 = get(o_23787, NM(240), SITE(26308)); !truthy(t41465) ? t41465 : Value(less(get(L5_21718->v, NM(224), SITE(26309)), Value(0.01), 1)); })) ? ({ const Value t41461[] = {p_23808, ({ const Value t41462[] = {({ const Value t41463[] = {q2_23807}; call(G.hex3_2022, undefined, t41463, uint32_t(1)); }), Value(0.5)}; call(G.lampOn_1537, undefined, t41462, uint32_t(2)); }), Value(({ double t41464 = (0.75 * num(get(o_23787, NM(240), SITE(26306)))); (t41464 * num(get(L5_21718->v, NM(224), SITE(26307)))); }))}; call(G.mixc2_2024, undefined, t41461, uint32_t(3)); }) : p_23808);
}
// edge7 67445
Value f2655(Value p_24672, Value x_24616, Value w_24618) { Globals& G = *now_; 
return ({ const Value t42946[] = {Value((({ double t42947 = (num(p_24672) - num(x_24616)); Jmin(t42947, (num(add(x_24616, w_24618)) - num(p_24672))); }) / 18.0)), Value(0.0), Value(1.0)}; call(G.clamp4_260, undefined, t42946, uint32_t(3)); });
}
// no 67599
Value f2674(Value m4_24744, Value signs_24661, double half6_24741) { 
return ({ const Value t42989 = signs_24661; ({ const Value t42990[] = {Value(function(w2675, "", 1, {m4_24744, Value(half6_24741)}, 2))}; invoke(t42989, NM(56), SITE(27308), t42990, uint32_t(1)); }); });
}
// free4 70994
Value f2745(double X_25199, Value busy3_25189) { 
return ({ const Value t43933 = busy3_25189; ({ const Value t43934[] = {Value(function(w2746, "", 2, {Value(X_25199)}, 2)), Value(1.0)}; invoke(t43933, NM(429), SITE(27933), t43934, uint32_t(2)); }); });
}
// corner 77517
Value f2873(Value K2_26089, Value P15_26090, double a2_26091, double w_26092, double h4_26093, Value C7_26094, Value D10_26095, Value name_26096, Value s2_26097) { Globals& G = *now_; 
Value L5_26098 = get(K2_26089, NM(192), SITE(29050));
(void)({ const Value t45851 = P15_26090; ({ const Value t45852[] = {Value(a2_26091), Value(0.0), Value(w_26092), Value(h4_26093), listed({Value(120.0), Value(62.0), Value(58.0)})}; invoke(t45851, NM(113), SITE(29051), t45852, uint32_t(5)); }); });
(void)({ const Value t45853 = P15_26090; ({ const Value t45854[] = {listed({listed({Value(a2_26091), Value(0.2)}), listed({Value(a2_26091), Value(3.8)}), listed({Value((a2_26091 + w_26092)), Value(3.8)}), listed({Value((a2_26091 + w_26092)), Value(0.2)})}), ({ const Value t45855 = K2_26089; ({ const Value t45856[] = {({ const Value t45857 = K2_26089; ({ const Value t45858[] = {({ const Value t45859 = L5_26098; ({ const Value t45860[] = {listed({Value(84.0), Value(66.0), Value(60.0)})}; invoke(t45859, NM(297), SITE(29052), t45860, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.85 * num(({ const Value t45861 = L5_26098; ({ const Value t45862[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t45861, NM(132), SITE(29053), t45862, uint32_t(4)); }); }))))}; invoke(t45857, NM(264), SITE(29054), t45858, uint32_t(3)); }); })}; invoke(t45855, NM(263), SITE(29055), t45856, uint32_t(1)); }); }), Value(false)}; invoke(t45853, NM(275), SITE(29056), t45854, uint32_t(3)); }); });
if (less(get(P15_26090, NM(265), SITE(29057)), Value(4.0), 1)) {
(void)({ const Value t45863[] = {K2_26089, P15_26090, Value(function(w2874, "", 2, {s2_26097, Value(w_26092), Value(a2_26091)}, 2))}; call(G.alive_2077, undefined, t45863, uint32_t(3)); });
}
{ double e_26108 = 0.0;
for (; (e_26108 < 4.0); (e_26108 = (e_26108 + 1.0))) {
{
double y_26109 = (4.4 + ((e_26108 * (h4_26093 - 5.4)) / 4.0));
(void)({ const Value t45865 = P15_26090; ({ const Value t45866[] = {Value((a2_26091 - 0.3)), Value(y_26109), Value((w_26092 + 0.6)), Value(0.5), listed({Value(226.0), Value(196.0), Value(130.0)}), Value(false)}; invoke(t45865, NM(113), SITE(29058), t45866, uint32_t(6)); }); });
(void)({ const Value t45867[] = {K2_26089, P15_26090, Value(a2_26091), Value((y_26109 + 0.25)), Value((a2_26091 + w_26092)), Value((y_26109 + 0.25)), Value(Jround((w_26092 * 1.2))), (truthy(double(i32(e_26108) & i32(1.0))) ? listed({Value(255.0), Value(150.0), Value(90.0)}) : listed({Value(255.0), Value(226.0), Value(150.0)})), Value((less(get(P15_26090, NM(265), SITE(29059)), Value(5.0), 1) ? 1.8 : 1.2)), Value((1.8 + (e_26108 * 0.3)))}; call(G.bulbs_2559, undefined, t45867, uint32_t(10)); });
}
} }
Value l_26099 = ({ const Value t45868[] = {Value(18.0), Value(function(w2875, "", 1, {Value(a2_26091), Value(w_26092), Value(h4_26093)}, 2))}; call(G.ring_2562, undefined, t45868, uint32_t(2)); });
(void)({ const Value t45869[] = {K2_26089, P15_26090, listed({l_26099}), D10_26095, Value(1.8)}; call(G.tube4_2361, undefined, t45869, uint32_t(5)); });
{
double g_26111 = Jmin(2.6, ((w_26092 / num(lengthOf(name_26096, SITE(29060)))) * 1.5)); double b_26112 = (((num(lengthOf(name_26096, SITE(29061))) * g_26111) * 0.44) + 1.6);
(void)({ const Value t45870 = P15_26090; ({ const Value t45871[] = {Value(((a2_26091 + (w_26092 / 2.0)) - (b_26112 / 2.0))), Value(((h4_26093 * 0.62) - (g_26111 * 0.3))), Value(b_26112), Value((g_26111 * 1.42)), listed({Value(54.0), Value(42.0), Value(54.0)})}; invoke(t45870, NM(113), SITE(29062), t45871, uint32_t(5)); }); });
(void)({ const Value t45872[] = {K2_26089, P15_26090, name_26096, Value((a2_26091 + (w_26092 / 2.0))), Value((h4_26093 * 0.62)), Value(g_26111), C7_26094, ({ const Value t45873[] = {K2_26089, s2_26097}; call(G.flick_2363, undefined, t45873, uint32_t(2)); })}; call(G.word2_2560, undefined, t45872, uint32_t(8)); });
}
(void)({ const Value t45874[] = {K2_26089, P15_26090, Value(function(w2876, "", 2, {Value(a2_26091), Value(h4_26093), Value(w_26092), C7_26094}, 2))}; call(G.alive_2077, undefined, t45874, uint32_t(3)); });
return undefined;
}
// function 83633
Value w3088(const Call& c) { Globals& G = *now_; (void)c;   const double n3_27643 = num(c.fn->held_()[0]); const double q2_27642 = num(c.fn->held_()[1]); const double id_27595 = num(c.fn->held_()[2]);  Value __27644 = c[0]; Value e_27645 = c[1]; 
double w_27646 = (((num(e_27645) / n3_27643) * 2.0) * M_PI); double g_27647 = (q2_27642 * (0.92 + (0.16 * num(({ const Value t49225[] = {Value(id_27595), e_27645, Value(5.0)}; call(G.hash_264, undefined, t49225, uint32_t(3)); })))));
return listed({Value(((-0.76) + ((0.42 * g_27647) * std::cos(w_27646)))), Value((1.07 + ((0.33 * g_27647) * std::sin(w_27646))))});
}
// at18 85759
Value f3153(Value X_28269, Value z_28270, Value PX_28262, Value PY_28263, Value H6_28266) { 
return listed({({ const Value t50620[] = {X_28269, z_28270}; call(PX_28262, undefined, t50620, uint32_t(2)); }), ({ const Value t50621[] = {H6_28266, z_28270}; call(PY_28263, undefined, t50621, uint32_t(2)); })});
}
// function 86168
Value w3193(const Call& c) { (void)c;     Value v_28636 = c[0]; 
return Value((num(v_28636) * 0.94));
}
// fronts11 91910
Value f3238(Value K2_29104) { Globals& G = *now_; 
const Value t52263 = K2_29104; needObject(t52263); Value world_29105 = get(t52263, NM(150), SITE(32812)); Value right2_29106 = get(t52263, NM(327), SITE(32813)); Value box11_29107 = get(t52263, NM(113), SITE(32814)); Value PX_29108 = get(t52263, NM(323), SITE(32815)); Value PY_29109 = get(t52263, NM(324), SITE(32816)); Value f3_29110 = get(t52263, NM(202), SITE(32817)); Value dz_29111 = get(t52263, NM(314), SITE(32818)); Value s2_29112 = get(t52263, NM(78), SITE(32819)); Value around2_29113 = get(t52263, NM(218), SITE(32820)); Value clearOf_29114 = get(t52263, NM(332), SITE(32821)); Value c2_29115 = get(t52263, NM(160), SITE(32822)); double z_29116 = 60.0; double m3_29117 = (num(f3_29110) / num(add(Value(z_29116), dz_29111))); Value mat5_29118 = ({ const Value t52264[] = {K2_29104}; call(G.near6_2704, undefined, t52264, uint32_t(1)); }); Value ink2_29119 = ({ const Value t52265 = K2_29104; ({ const Value t52266[] = {get(K2_29104, NM(49), SITE(32823)), Value(0.7)}; invoke(t52265, NM(263), SITE(32824), t52266, uint32_t(2)); }); }); Value wide4_29121 = made(SHAPE(524), {Value(17.0), Value(19.0), Value(14.0), Value(14.0), Value(16.0)});

if (truthy(({ const Value t52267[] = {K2_29104, TX(61)}; call(G.either_2976, undefined, t52267, uint32_t(2)); }))) {
{
if ((({ Value t52269 = ({ Value t52268 = get(K2_29104, NM(400), SITE(32825)); element(t52268, get(K2_29104, NM(401), SITE(32826))); }); equal(t52269, get(get(get(world_29105, NM(79), SITE(32827)), NM(435), SITE(32828)), NM(1689), SITE(32829))); }) || ({ Value t52271 = ({ Value t52270 = get(K2_29104, NM(400), SITE(32830)); element(t52270, get(K2_29104, NM(403), SITE(32831))); }); equal(t52271, get(get(get(world_29105, NM(79), SITE(32832)), NM(435), SITE(32833)), NM(1689), SITE(32834))); }))) {
(void)f3240(18.0, true, G.hotel2_7396, s2_29112, PX_29108, z_29116, box11_29107, m3_29117, right2_29106, world_29105, K2_29104, c2_29115, ink2_29119, clearOf_29114, around2_29113, wide4_29121, PY_29109, mat5_29118);
}
if ((({ Value t52273 = ({ Value t52272 = get(K2_29104, NM(400), SITE(32835)); element(t52272, get(K2_29104, NM(401), SITE(32836))); }); equal(t52273, get(get(get(world_29105, NM(79), SITE(32837)), NM(435), SITE(32838)), NM(130), SITE(32839))); }) || ({ Value t52275 = ({ Value t52274 = get(K2_29104, NM(400), SITE(32840)); element(t52274, get(K2_29104, NM(403), SITE(32841))); }); equal(t52275, get(get(get(world_29105, NM(79), SITE(32842)), NM(435), SITE(32843)), NM(130), SITE(32844))); }))) {
(void)f3240(12.5, false, G.conch_7397, s2_29112, PX_29108, z_29116, box11_29107, m3_29117, right2_29106, world_29105, K2_29104, c2_29115, ink2_29119, clearOf_29114, around2_29113, wide4_29121, PY_29109, mat5_29118);
}
}
}
return undefined;
}
Value w3238(const Call& c) { (void)c;  return Value(f3238(c[0])); }
// function 92638
Value w3282(const Call& c) { (void)c;   const double a2_29522 = num(c.fn->held_()[0]); const double b_29523 = num(c.fn->held_()[1]); Box* v_29531 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value __29532 = c[0]; Value e_29533 = c[1]; 
return listed({Value(((a2_29522 + 0.5) + ((num(e_29533) * (b_29523 - 1.0)) / 24.0))), Value(({ double t53182 = (7.0 + (num(v_29531->v) * 3.0)); (t53182 + (1.1 * std::sin(num(({ double t53181 = (num(e_29533) * 0.8); add(Value(t53181), v_29531->v); }))))); }))});
}
// cells4 97881
Value f3400(Value z_30466, Value G21_30467, Value f__30468, Value K2_30444, Value Q6_30445) { Globals& G = *now_; 
const Value t55479 = listOf(({ const Value t55478[] = {K2_30444, z_30466, G21_30467}; call(G.span3_3213, undefined, t55478, uint32_t(3)); })); Value x02_30469 = element(t55479, 0.0); Value x12_30470 = element(t55479, 1.0);
{ Box* i_30471 = box(Value(std::floor((num(x02_30469) / num(G21_30467)))));
for (bool t55480 = false;; t55480 = true) { if (t55480) { i_30471 = box(i_30471->v); (i_30471->v = Value((num(i_30471->v) + 1.0)));
 } if (!({ Value t55481 = i_30471->v; less(t55481, Value(std::ceil((num(x12_30470) / num(G21_30467)))), 2); })) break;
(void)({ const Value t55482[] = {i_30471->v, Value(function(w3401, "", 1, {Q6_30445, z_30466, Value(reinterpret_cast<uint64_t>(i_30471), 0)}, 2))}; call(f__30468, undefined, t55482, uint32_t(2)); });
} }
return undefined;
}
Value w3400(const Call& c) { (void)c; const Value K2_30444 = c.fn->held_()[0]; const Value Q6_30445 = c.fn->held_()[1]; return Value(f3400(c[0], c[1], c[2], K2_30444, Q6_30445)); }
// function 98049
Value w3433(const Call& c) { (void)c;   const Value Q6_30561 = c.fn->held_()[0];  Value q2_30576 = c[0]; 
return add(({ const Value t55698 = Q6_30561; ({ const Value t55699[] = {q2_30576}; invoke(t55698, NM(392), SITE(34850), t55699, uint32_t(1)); }); }), Value(0.3));
}
// t 98258
Value f3461(Value q2_30735, Value K2_30719, Value U2_30721) { 
return ({ const Value t56177 = K2_30719; ({ const Value t56178[] = {({ const Value t56179 = U2_30721; ({ const Value t56180[] = {q2_30735}; invoke(t56179, NM(832), SITE(35087), t56180, uint32_t(1)); }); })}; invoke(t56177, NM(263), SITE(35088), t56178, uint32_t(1)); }); });
}
// t 98305
Value f3464(Value q2_30761, Value K2_30743) { 
return ({ const Value t56266 = K2_30743; ({ const Value t56267[] = {({ const Value t56268 = K2_30743; ({ const Value t56269[] = {({ const Value t56270 = get(K2_30743, NM(192), SITE(35138)); ({ const Value t56271[] = {q2_30761}; invoke(t56270, NM(297), SITE(35139), t56271, uint32_t(1)); }); }), get(get(K2_30743, NM(192), SITE(35140)), NM(79), SITE(35141)), Value(0.1)}; invoke(t56268, NM(264), SITE(35142), t56269, uint32_t(3)); }); })}; invoke(t56266, NM(263), SITE(35143), t56267, uint32_t(1)); }); });
}
// lightOn 99166
Value f3562(Value E2_31362, double az_31363, double el2_31364, Value body3_31365) { Globals& G = *now_; 
Value s2_31366 = ({ const Value t57610 = body3_31365; truthy(t57610) ? t57610 : get(get(E2_31362, NM(347), SITE(36038)), NM(292), SITE(36039)); }); double da_31367 = (num(get(s2_31366, NM(353), SITE(36040))) - az_31363); double x_31368 = (std::cos(num(get(s2_31366, NM(350), SITE(36041)))) * std::sin(da_31367)); double z_31369 = (std::cos(num(get(s2_31366, NM(350), SITE(36042)))) * std::cos(da_31367)); double y_31370 = std::sin(num(get(s2_31366, NM(350), SITE(36043)))); double up6_31371 = ((y_31370 * std::cos(el2_31364)) - (z_31369 * std::sin(el2_31364))); double to2_31372 = ((y_31370 * std::sin(el2_31364)) + (z_31369 * std::cos(el2_31364)));
return listed({Value(({ double t57611 = (Jround(((std::atan2((-up6_31371), x_31368) / G.TAU50_3258) * 40.0)) / 40.0); (t57611 * G.TAU50_3258); })), Value((Jround((num(({ const Value t57612[] = {Value(((1.0 - to2_31372) / 2.0)), Value(0.03), Value(0.97)}; call(G.clamp4_260, undefined, t57612, uint32_t(3)); })) * 24.0)) / 24.0))});
}
// canopy 101046
Value f3628(Value K2_31985, Value B13_31986, Value look7_31987, Value P15_31988, Value x_31989, Value front6_31990) { Globals& G = *now_; 
Value n3_31991 = get(get(K2_31985, NM(192), SITE(36795)), NM(224), SITE(36796)); const Value t58956 = K2_31985; needObject(t58956); Value c2_31992 = get(t58956, NM(160), SITE(36797)); double N9_31993 = 9.0; Value arch4_31994 = ({ const Value t58957 = global(NM(175), SITE(36798)); ({ const Value t58958[] = {made(SHAPE(12), {Value(N9_31993)}), Value(function(w3629, "", 2, {Value(N9_31993), x_31989}, 2))}; invoke(t58957, NM(131), SITE(36799), t58958, uint32_t(2)); }); });
if (!truthy(front6_31990)) {
{
for (Walk t58959(listed({Value((-0.92)), Value(0.92)})); t58959.next();) { Value q2_32000 = t58959.now();
(void)f3630(q2_32000, B13_31986, x_31989, P15_31988);
}
return undefined;
}
}
for (Walk t58960(listed({Value((-1.0)), Value(1.0)})); t58960.next();) { Value q2_32001 = t58960.now();
(void)f3630(q2_32001, B13_31986, x_31989, P15_31988);
}
(void)({ const Value t58961[] = {B13_31986, P15_31988, arch4_31994, Value(0.36), Value(double(i32((num(x_31989) * 7.0)) | i32(0.0)))}; call(G.sacks_3351, undefined, t58961, uint32_t(5)); });
(void)({ const Value t58962 = B13_31986; ({ const Value t58963[] = {listed({arch4_31994}), Value(Jmax(1.4, (0.06 * num(get(B13_31986, NM(265), SITE(36800)))))), Value(1.0), ({ const Value t58964[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(P15_31988, undefined, t58964, uint32_t(1)); })}; invoke(t58962, NM(276), SITE(36801), t58963, uint32_t(4)); }); });
if (less(n3_31991, Value(0.01), 1)) {
{
(void)({ const Value t58965 = c2_31992; invoke(t58965, NM(180), SITE(36802), nullptr, uint32_t(0)); });
(void)({ const Value t58966 = c2_31992; ({ const Value t58967[] = {({ const Value t58968 = B13_31986; ({ const Value t58969[] = {Value((num(x_31989) - 1.1))}; invoke(t58968, NM(114), SITE(36803), t58969, uint32_t(1)); }); }), ({ const Value t58970 = B13_31986; ({ const Value t58971[] = {Value(2.4), x_31989}; invoke(t58970, NM(271), SITE(36804), t58971, uint32_t(2)); }); })}; invoke(t58966, NM(187), SITE(36805), t58967, uint32_t(2)); }); });
(void)({ const Value t58972 = c2_31992; ({ const Value t58973[] = {({ const Value t58974 = B13_31986; ({ const Value t58975[] = {add(x_31989, Value(1.1))}; invoke(t58974, NM(114), SITE(36806), t58975, uint32_t(1)); }); }), ({ const Value t58976 = B13_31986; ({ const Value t58977[] = {Value(2.4), x_31989}; invoke(t58976, NM(271), SITE(36807), t58977, uint32_t(2)); }); })}; invoke(t58972, NM(186), SITE(36808), t58973, uint32_t(2)); }); });
(void)({ const Value t58980 = ({ const Value t58978 = K2_31985; ({ const Value t58979[] = {listed({Value(255.0), Value(236.0), Value(204.0)}), Value((0.95 * num(n3_31991)))}; invoke(t58978, NM(263), SITE(36809), t58979, uint32_t(2)); }); }); set(c2_31992, NM(179), t58980, SITE(36810)); t58980; });
(void)({ const double t58981 = Jmax(1.4, (0.05 * num(get(B13_31986, NM(265), SITE(36811))))); set(c2_31992, NM(183), Value(t58981), SITE(36812)); t58981; });
(void)({ const Value t58982 = c2_31992; invoke(t58982, NM(184), SITE(36813), nullptr, uint32_t(0)); });
(void)({ const Value t58983[] = {K2_31985, ({ const Value t58984 = B13_31986; ({ const Value t58985[] = {x_31989}; invoke(t58984, NM(114), SITE(36814), t58985, uint32_t(1)); }); }), ({ const Value t58986 = B13_31986; ({ const Value t58987[] = {Value(2.2), x_31989}; invoke(t58986, NM(271), SITE(36815), t58987, uint32_t(2)); }); }), Value((2.4 * num(get(B13_31986, NM(265), SITE(36816))))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.24 * num(n3_31991)))}; call(G.glowAt_3350, undefined, t58983, uint32_t(6)); });
}
}
return undefined;
}
Value w3628(const Call& c) { (void)c;  return Value(f3628(c[0], c[1], c[2], c[3], c[4], c[5])); }
// fuji 102869
Value f3688(Value K2_32421) { Globals& G = *now_; 
const Value t59844 = K2_32421; needObject(t59844); Value c2_32422 = get(t59844, NM(160), SITE(37360)); Value L5_32423 = get(t59844, NM(192), SITE(37361)); Value css12_32424 = get(t59844, NM(263), SITE(37362)); Value mixc17_32425 = get(t59844, NM(264), SITE(37363)); Value world_32426 = get(t59844, NM(150), SITE(37364)); Value here3_32427 = get(t59844, NM(151), SITE(37365)); Value here__32428 = ({ const Value t59845 = world_32426; ({ const Value t59846[] = {get(K2_32421, NM(78), SITE(37366))}; invoke(t59845, NM(118), SITE(37367), t59846, uint32_t(1)); }); }); Value far8_32429 = get(get(here__32428, NM(121), SITE(37368)), NM(1733), SITE(37369)); double on13_32430 = std::fabs(((2.0 * num(({ const Value t59847 = world_32426; ({ const Value t59848[] = {get(K2_32421, NM(78), SITE(37370)), Value(function(w3689, "", 1, {}, 2))}; invoke(t59847, NM(329), SITE(37371), t59848, uint32_t(2)); }); }))) - 1.0));
Value X_32431 = null;
if ((on13_32430 < 0.02)) {
return undefined;
}
if (truthy(far8_32429)) {
{
Value a2_32451 = get(here__32428, NM(129), SITE(37372)); Value b_32452 = get(here__32428, NM(76), SITE(37373));
{ Value q2_32453 = undefined;
for (; truthy(({ const Value t59853 = get(get((q2_32453 = ({ const Value t59850 = world_32426; ({ const Value t59851[] = {Value((num(a2_32451) - 1.0))}; invoke(t59850, NM(118), SITE(37374), t59851, uint32_t(1)); }); })), NM(121), SITE(37375)), NM(1733), SITE(37376)); !truthy(t59853) ? t59853 : Value((({ Value t59852 = get(here__32428, NM(129), SITE(37377)); (num(t59852) - num(a2_32451)); }) < 60000.0)); })); ) {
(void)(a2_32451 = get(q2_32453, NM(129), SITE(37378)));
} }
{ Value q2_32454 = undefined;
for (; truthy(({ const Value t59858 = get(get((q2_32454 = ({ const Value t59855 = world_32426; ({ const Value t59856[] = {add(b_32452, Value(1.0))}; invoke(t59855, NM(118), SITE(37379), t59856, uint32_t(1)); }); })), NM(121), SITE(37380)), NM(1733), SITE(37381)); !truthy(t59858) ? t59858 : Value((({ Value t59857 = b_32452; (num(t59857) - num(get(here__32428, NM(76), SITE(37382)))); }) < 60000.0)); })); ) {
(void)(b_32452 = get(q2_32454, NM(76), SITE(37383)));
} }
(void)(X_32431 = Value((num(({ Value t59859 = a2_32451; add(t59859, b_32452); })) / 2.0)));
}
} else {
(void)(X_32431 = ({ const Value t59860[] = {world_32426, get(K2_32421, NM(78), SITE(37384))}; call(G.placeOf_3481, undefined, t59860, uint32_t(2)); }));
}
if (looseEqual(X_32431, null)) {
return undefined;
}
double D10_32432 = (truthy(far8_32429) ? 98000.0 : 14500.0); Value x_32433 = ({ const Value t59861 = K2_32421; ({ const Value t59862[] = {X_32431, Value(D10_32432)}; invoke(t59861, NM(323), SITE(37385), t59862, uint32_t(2)); }); }); double u_32434 = ((num(get(K2_32421, NM(202), SITE(37386))) / D10_32432) * 1000.0);
if ((less(x_32433, Value((num(get(get(K2_32421, NM(113), SITE(37387)), NM(7), SITE(37388))) - (26.0 * u_32434))), 0) || less(x_32433, add(get(K2_32421, NM(327), SITE(37389)), Value((26.0 * u_32434))), 1))) {
return undefined;
}
double clear2_32435 = ({ double t59868 = ({ double t59865 = (1.0 - num(({ const Value t59863[] = {get(here3_32427, NM(207), SITE(37390)), Value(0.62), Value(0.93)}; call(G.ease_263, undefined, t59863, uint32_t(3)); }))); (t59865 * (1.0 - num(({ const Value t59864[] = {get(here3_32427, NM(134), SITE(37391)), Value(0.02), Value(0.2)}; call(G.ease_263, undefined, t59864, uint32_t(3)); })))); }); (t59868 * (1.0 - num(({ const Value t59866[] = {({ const Value t59867 = get(here3_32427, NM(1209), SITE(37392)); truthy(t59867) ? t59867 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_263, undefined, t59866, uint32_t(3)); })))); });
if ((clear2_32435 < 0.02)) {
return undefined;
}
Value d_32436 = ({ const Value t59869[] = {K2_32421}; call(G.dayOf2_3424, undefined, t59869, uint32_t(1)); }); Value base11_32437 = ({ const Value t59870 = K2_32421; ({ const Value t59871[] = {Value((truthy(far8_32429) ? 100.0 : 380.0)), Value(D10_32432)}; invoke(t59870, NM(324), SITE(37393), t59871, uint32_t(2)); }); }); double sun_32439 = ((std::sin(({ Value t59874 = get(get(get(K2_32421, NM(347), SITE(37394)), NM(292), SITE(37395)), NM(353), SITE(37396)); (num(t59874) - (num(({ const Value t59872 = world_32426; ({ const Value t59873[] = {get(K2_32421, NM(78), SITE(37397))}; invoke(t59872, NM(455), SITE(37398), t59873, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0)); Value summer3_32440 = ({ const Value t59875[] = {d_32436, Value(185.0), Value(200.0), Value(262.0), Value(276.0)}; call(G.span4_3428, undefined, t59875, uint32_t(5)); }); double al_32441 = ((clear2_32435 * on13_32430) * (truthy(far8_32429) ? 0.75 : 1.0));
Value air_32442 = (truthy(far8_32429) ? Value(0.74) : ({ const Value t59876[] = {Value(0.56), Value(0.42), ({ const Value t59877[] = {get(get(get(K2_32421, NM(347), SITE(37399)), NM(292), SITE(37400)), NM(350), SITE(37401)), Value(0.05), Value(0.5)}; call(G.ease_263, undefined, t59877, uint32_t(3)); })}; call(G.mix3_261, undefined, t59876, uint32_t(3)); })); Value rock3_32443 = ({ const Value t59878[] = {({ const Value t59879[] = {({ const Value t59880 = L5_32423; ({ const Value t59881[] = {({ const Value t59882[] = {listed({Value(92.0), Value(98.0), Value(112.0)}), listed({Value(118.0), Value(92.0), Value(86.0)}), summer3_32440}; call(G.rgb7_3431, undefined, t59882, uint32_t(3)); })}; invoke(t59880, NM(225), SITE(37402), t59881, uint32_t(1)); }); }), get(L5_32423, NM(303), SITE(37403)), air_32442}; call(mixc17_32425, undefined, t59879, uint32_t(3)); }), get(L5_32423, NM(79), SITE(37404)), Value((0.25 * (1.0 - num(get(L5_32423, NM(293), SITE(37405))))))}; call(mixc17_32425, undefined, t59878, uint32_t(3)); }); Value snow2_32444 = ({ const Value t59883[] = {({ const Value t59884[] = {({ const Value t59885 = L5_32423; ({ const Value t59886[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t59885, NM(225), SITE(37406), t59886, uint32_t(1)); }); }), get(L5_32423, NM(303), SITE(37407)), Value((num(air_32442) * 0.42))}; call(mixc17_32425, undefined, t59884, uint32_t(3)); }), get(L5_32423, NM(79), SITE(37408)), Value((0.5 * (1.0 - num(get(L5_32423, NM(293), SITE(37409))))))}; call(mixc17_32425, undefined, t59883, uint32_t(3)); });
Value flat12_32446 = ({ const Value t59887 = K2_32421; ({ const Value t59888[] = {Value(0.0), Value(D10_32432)}; invoke(t59887, NM(324), SITE(37410), t59888, uint32_t(2)); }); });
if (!truthy(get(K2_32421, NM(1579), SITE(37411)))) {
return f3692(c2_32422, al_32441, x_32433, u_32434, base11_32437, css12_32424, rock3_32443, mixc17_32425, L5_32423, d_32436, snow2_32444, far8_32429, sun_32439);
}
double w_32448 = ({ Value t59889 = get(K2_32421, NM(327), SITE(37412)); (num(t59889) - num(get(get(K2_32421, NM(113), SITE(37413)), NM(7), SITE(37414)))); });
(void)({ const Value t59890 = c2_32422; invoke(t59890, NM(35), SITE(37415), nullptr, uint32_t(0)); });
(void)({ const Value t59891 = c2_32422; invoke(t59891, NM(180), SITE(37416), nullptr, uint32_t(0)); });
(void)({ const Value t59892 = c2_32422; ({ const Value t59893[] = {get(get(K2_32421, NM(113), SITE(37417)), NM(7), SITE(37418)), get(get(K2_32421, NM(113), SITE(37419)), NM(8), SITE(37420)), Value(w_32448), Value((({ Value t59894 = get(K2_32421, NM(814), SITE(37421)); (num(t59894) - num(get(get(K2_32421, NM(113), SITE(37422)), NM(8), SITE(37423)))); }) + 0.5))}; invoke(t59892, NM(245), SITE(37424), t59893, uint32_t(4)); }); });
(void)({ const Value t59895 = c2_32422; invoke(t59895, NM(317), SITE(37425), nullptr, uint32_t(0)); });
(void)f3692(c2_32422, al_32441, x_32433, u_32434, base11_32437, css12_32424, rock3_32443, mixc17_32425, L5_32423, d_32436, snow2_32444, far8_32429, sun_32439);
(void)({ const Value t59896 = c2_32422; invoke(t59896, NM(40), SITE(37426), nullptr, uint32_t(0)); });
double calm2_32449 = (0.5 * (1.0 - (1.15 * num(({ const Value t59897[] = {K2_32421}; call(G.roughOf_527, undefined, t59897, uint32_t(1)); })))));
if (truthy(({ const bool t59901 = ((calm2_32449 > 0.04) && !truthy(far8_32429)); !t59901 ? Value(t59901) : ({ const Value t59900 = get(({ Value t59898 = get(K2_32421, NM(400), SITE(37427)); element(t59898, get(K2_32421, NM(401), SITE(37428))); }), NM(464), SITE(37429)); truthy(t59900) ? t59900 : get(({ Value t59899 = get(K2_32421, NM(400), SITE(37430)); element(t59899, get(K2_32421, NM(403), SITE(37431))); }), NM(464), SITE(37432)); }); }))) {
{
(void)({ const Value t59902 = c2_32422; invoke(t59902, NM(35), SITE(37433), nullptr, uint32_t(0)); });
(void)({ const Value t59903 = c2_32422; invoke(t59903, NM(180), SITE(37434), nullptr, uint32_t(0)); });
(void)({ const Value t59904 = c2_32422; ({ const Value t59905[] = {get(get(K2_32421, NM(113), SITE(37435)), NM(7), SITE(37436)), get(K2_32421, NM(814), SITE(37437)), Value(w_32448), Value(({ Value t59906 = get(K2_32421, NM(321), SITE(37438)); (num(t59906) - num(get(K2_32421, NM(814), SITE(37439)))); }))}; invoke(t59904, NM(245), SITE(37440), t59905, uint32_t(4)); }); });
(void)({ const Value t59907 = c2_32422; invoke(t59907, NM(317), SITE(37441), nullptr, uint32_t(0)); });
(void)({ const Value t59908 = c2_32422; ({ const Value t59909[] = {Value(1.0), Value(0.0), Value(0.0), Value((-1.0)), Value(0.0), Value((2.0 * num(flat12_32446)))}; invoke(t59908, NM(1605), SITE(37442), t59909, uint32_t(6)); }); });
(void)({ const Value t59910 = c2_32422; const Value t59912 = get(t59910, NM(30), SITE(37443)); const double t59913 = (num(t59912) * calm2_32449); set(t59910, NM(30), Value(t59913), SITE(37444)); t59913; });
(void)f3692(c2_32422, al_32441, x_32433, u_32434, base11_32437, css12_32424, rock3_32443, mixc17_32425, L5_32423, d_32436, snow2_32444, far8_32429, sun_32439);
(void)({ const Value t59914 = c2_32422; invoke(t59914, NM(40), SITE(37445), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at18 102982
Value f3700(double a2_32538, double v_32539, Value l1_32523, Value r12_32524, Value l2_32525, Value r22_32526, Value ya_32527, Value yb_32528, Value yc_32529, Value yd_32530) { Globals& G = *now_; 
return listed({({ const Value t60122[] = {({ const Value t60123[] = {l1_32523, r12_32524, Value(a2_32538)}; call(G.mix3_261, undefined, t60123, uint32_t(3)); }), ({ const Value t60124[] = {l2_32525, r22_32526, Value(a2_32538)}; call(G.mix3_261, undefined, t60124, uint32_t(3)); }), Value(v_32539)}; call(G.mix3_261, undefined, t60122, uint32_t(3)); }), ({ const Value t60125[] = {({ const Value t60126[] = {ya_32527, yb_32528, Value(a2_32538)}; call(G.mix3_261, undefined, t60126, uint32_t(3)); }), ({ const Value t60127[] = {yc_32529, yd_32530, Value(a2_32538)}; call(G.mix3_261, undefined, t60127, uint32_t(3)); }), Value(v_32539)}; call(G.mix3_261, undefined, t60125, uint32_t(3)); })});
}
// r 103768
Value f3767(double n3_33125, Value s2_33103) { Globals& G = *now_; 
return ({ const Value t61459[] = {s2_33103, Value(n3_33125), Value(31.0)}; call(G.hash_264, undefined, t61459, uint32_t(3)); });
}
// function 103863
Value w3785(const Call& c) { (void)c;   const Value a2_33188 = c.fn->held_()[0]; const Value w_33189 = c.fn->held_()[1]; const double g_33198 = num(c.fn->held_()[2]);  Value __33206 = c[0]; Value e_33207 = c[1]; 
return listed({listed({({ Value t61612 = add(a2_33188, Value(1.0)); add(t61612, Value(({ double t61611 = (num(e_33207) * (num(w_33189) - 2.0)); (t61611 / Jround((num(w_33189) / 3.0))); }))); }), Value(0.2)}), listed({({ Value t61614 = add(a2_33188, Value(1.0)); add(t61614, Value(({ double t61613 = (num(e_33207) * (num(w_33189) - 2.0)); (t61613 / Jround((num(w_33189) / 3.0))); }))); }), Value((g_33198 - 1.0))})});
}
// banks 109753
Value f3991(Value sc_34766, Value L5_34767, Value out10_34768, double S03_34769, Value len3_34770, Value free4_34771) { Globals& G = *now_; 
if (!truthy(({ Value t65564 = G.PLOTS_3693; element(t65564, get(get(get(sc_34766, NM(4), SITE(40233)), NM(79), SITE(40234)), NM(50), SITE(40235))); }))) {
return undefined;
}
Value col_34772 = ({ const Value t65565 = sc_34766; ({ const Value t65566[] = {f1034(listed({Value(112.0), Value(122.0), Value(66.0)}), undefined)}; invoke(t65565, NM(310), SITE(40236), t65566, uint32_t(1)); }); }); Value low9_34773 = f1034(listed({Value(92.0), Value(100.0), Value(56.0)}), undefined);
for (Walk t65567(listed({Value((-1.0)), Value(1.0)})); t65567.next();) { Value side8_34774 = t65567.now();
{

{ double n3_34786 = 8.0;
for (; (n3_34786 <= 10.0); (n3_34786 = (n3_34786 + 1.0))) {
{
Value z0_34787 = ({ Value t65570 = ({ Value t65569 = G.Z4_3690; element(t65569, (n3_34786 + 1.0)); }); add(t65570, Value(((n3_34786 == 10.0) ? 4.0 : 0.0))); }); Value z1_34788 = ({ Value t65571 = G.Z4_3690; element(t65571, n3_34786); });
Value last4_34789 = null;
{ double X_34790 = (S03_34769 + 5.0);
for (; ({ double t65573 = X_34790; less(Value(t65573), add(Value(S03_34769), len3_34770), 0); }); (void)(X_34790 = (X_34790 + 10.0))) {
{
Value r_34791 = ({ double t65574 = X_34790; f3964(sc_34766, Value(t65574), Value(n3_34786), side8_34774); });
if ((!truthy(r_34791) || !truthy(({ const Value t65575[] = {Value(X_34790), Value(4.0)}; call(free4_34771, undefined, t65575, uint32_t(2)); })))) {
{
(void)(last4_34789 = null);
continue;
}
}
{
Value a2_34792 = f3992(Value((X_34790 - 5.0)), z1_34788, sc_34766, out10_34768, side8_34774); Value b_34793 = f3992(Value((X_34790 + 5.0)), z1_34788, sc_34766, out10_34768, side8_34774);
if (truthy(({ const Value t65578 = ({ const Value t65576 = a2_34792; !truthy(t65576) ? t65576 : b_34793; }); !truthy(t65578) ? t65578 : Value((std::fabs(({ Value t65577 = get(a2_34792, NM(203), SITE(40237)); (num(t65577) - num(get(b_34793, NM(203), SITE(40238)))); })) < 3.0)); }))) {
{
(void)({ const Value t65579 = L5_34767; ({ const Value t65580[] = {({ const Value t65581 = a2_34792; ({ const Value t65582[] = {Value((num(get(a2_34792, NM(203), SITE(40239))) - 0.1)), Value((-0.5))}; invoke(t65581, NM(247), SITE(40240), t65582, uint32_t(2)); }); }), ({ const Value t65583 = b_34793; ({ const Value t65584[] = {Value((num(get(b_34793, NM(203), SITE(40241))) - 0.1)), Value((-0.5))}; invoke(t65583, NM(247), SITE(40242), t65584, uint32_t(2)); }); }), ({ const Value t65585 = b_34793; ({ const Value t65586[] = {add(get(b_34793, NM(203), SITE(40243)), Value(0.34)), Value(0.0)}; invoke(t65585, NM(247), SITE(40244), t65586, uint32_t(2)); }); }), ({ const Value t65587 = a2_34792; ({ const Value t65588[] = {add(get(a2_34792, NM(203), SITE(40245)), Value(0.34)), Value(0.0)}; invoke(t65587, NM(247), SITE(40246), t65588, uint32_t(2)); }); }), col_34772, Value(0.0)}; invoke(t65579, NM(1437), SITE(40247), t65580, uint32_t(6)); }); });
(void)({ const Value t65589 = L5_34767; ({ const Value t65590[] = {({ const Value t65591 = a2_34792; ({ const Value t65592[] = {add(get(a2_34792, NM(203), SITE(40248)), Value(0.34)), Value(0.0)}; invoke(t65591, NM(247), SITE(40249), t65592, uint32_t(2)); }); }), ({ const Value t65593 = b_34793; ({ const Value t65594[] = {add(get(b_34793, NM(203), SITE(40250)), Value(0.34)), Value(0.0)}; invoke(t65593, NM(247), SITE(40251), t65594, uint32_t(2)); }); }), ({ const Value t65595 = b_34793; ({ const Value t65596[] = {Value((num(get(b_34793, NM(203), SITE(40252))) - 0.1)), Value(0.5)}; invoke(t65595, NM(247), SITE(40253), t65596, uint32_t(2)); }); }), ({ const Value t65597 = a2_34792; ({ const Value t65598[] = {Value((num(get(a2_34792, NM(203), SITE(40254))) - 0.1)), Value(0.5)}; invoke(t65597, NM(247), SITE(40255), t65598, uint32_t(2)); }); }), low9_34773, Value(0.0)}; invoke(t65589, NM(1437), SITE(40256), t65590, uint32_t(6)); }); });
}
}
}
if ((!equal(last4_34789, null) && ({ Value t65599 = last4_34789; !equal(t65599, element(r_34791, 2.0)); }))) {
{
Value G21_34794 = element(r_34791, 2.0); double M7_34795 = 3.0;
{ double j_34796 = 0.0;
for (; (j_34796 < M7_34795); (j_34796 = (j_34796 + 1.0))) {
{
Value za_34797 = ({ const Value t65601[] = {z0_34787, z1_34788, Value((j_34796 / M7_34795))}; call(G.mix3_261, undefined, t65601, uint32_t(3)); }); Value zb_34798 = ({ const Value t65602[] = {z0_34787, z1_34788, Value(((j_34796 + 1.0) / M7_34795))}; call(G.mix3_261, undefined, t65602, uint32_t(3)); }); Value a2_34799 = f3992(Value((num(G21_34794) - 0.5)), za_34797, sc_34766, out10_34768, side8_34774); Value a22_34800 = f3992(add(G21_34794, Value(0.5)), za_34797, sc_34766, out10_34768, side8_34774); Value b_34801 = f3992(Value((num(G21_34794) - 0.5)), zb_34798, sc_34766, out10_34768, side8_34774); Value b2_34802 = f3992(add(G21_34794, Value(0.5)), zb_34798, sc_34766, out10_34768, side8_34774);
if (((((!truthy(a2_34799) || !truthy(b_34801)) || !truthy(a22_34800)) || !truthy(b2_34802)) || (std::fabs(({ Value t65603 = get(a2_34799, NM(203), SITE(40257)); (num(t65603) - num(get(b_34801, NM(203), SITE(40258)))); })) > 4.0))) {
continue;
}
(void)({ const Value t65604 = L5_34767; ({ const Value t65605[] = {({ const Value t65606 = a2_34799; ({ const Value t65607[] = {add(get(a2_34799, NM(203), SITE(40259)), Value(0.3)), Value(0.0)}; invoke(t65606, NM(247), SITE(40260), t65607, uint32_t(2)); }); }), ({ const Value t65608 = a22_34800; ({ const Value t65609[] = {add(get(a2_34799, NM(203), SITE(40261)), Value(0.3)), Value(0.0)}; invoke(t65608, NM(247), SITE(40262), t65609, uint32_t(2)); }); }), ({ const Value t65610 = b2_34802; ({ const Value t65611[] = {add(get(b_34801, NM(203), SITE(40263)), Value(0.3)), Value(0.0)}; invoke(t65610, NM(247), SITE(40264), t65611, uint32_t(2)); }); }), ({ const Value t65612 = b_34801; ({ const Value t65613[] = {add(get(b_34801, NM(203), SITE(40265)), Value(0.3)), Value(0.0)}; invoke(t65612, NM(247), SITE(40266), t65613, uint32_t(2)); }); }), col_34772, Value(0.0)}; invoke(t65604, NM(1437), SITE(40267), t65605, uint32_t(6)); }); });
Value u_34803 = f3992(Value((num(G21_34794) - 0.5)), za_34797, sc_34766, out10_34768, side8_34774); Value v_34804 = f3992(Value((num(G21_34794) - 0.5)), zb_34798, sc_34766, out10_34768, side8_34774);
(void)({ const Value t65614 = L5_34767; ({ const Value t65615[] = {({ const Value t65616 = u_34803; ({ const Value t65617[] = {Value((num(get(a2_34799, NM(203), SITE(40268))) - 0.1)), Value(0.0)}; invoke(t65616, NM(247), SITE(40269), t65617, uint32_t(2)); }); }), ({ const Value t65618 = u_34803; ({ const Value t65619[] = {add(get(a2_34799, NM(203), SITE(40270)), Value(0.3)), Value(0.0)}; invoke(t65618, NM(247), SITE(40271), t65619, uint32_t(2)); }); }), ({ const Value t65620 = v_34804; ({ const Value t65621[] = {add(get(b_34801, NM(203), SITE(40272)), Value(0.3)), Value(0.0)}; invoke(t65620, NM(247), SITE(40273), t65621, uint32_t(2)); }); }), ({ const Value t65622 = v_34804; ({ const Value t65623[] = {Value((num(get(b_34801, NM(203), SITE(40274))) - 0.1)), Value(0.0)}; invoke(t65622, NM(247), SITE(40275), t65623, uint32_t(2)); }); }), low9_34773, Value(0.0)}; invoke(t65614, NM(1437), SITE(40276), t65615, uint32_t(6)); }); });
}
} }
}
}
(void)(last4_34789 = element(r_34791, 2.0));
}
} }
}
} }
}
}
return undefined;
}
// function 109923
Value w4007(const Call& c) { (void)c;   const Value C7_34936 = c.fn->held_()[0];  Value c2_34956 = c[0]; 
return ({ const Value t65848 = c2_34956; ({ const Value t65849[] = {Value(function(w4008, "", 2, {C7_34936}, 2))}; invoke(t65848, NM(16), SITE(40377), t65849, uint32_t(1)); }); });
}
// function 110540
Value w4104(const Call& c) { (void)c;   const Value o_35728 = c.fn->held_()[0];   
return get(o_35728, NM(497), SITE(41255));
}
// function 110623
Value w4132(const Call& c) { (void)c;   const Value S37_35783 = c.fn->held_()[0];  Value e_35805 = c[0]; Value i_35806 = c[1]; 
return element(S37_35783, i_35806);
}
// function 111216
Value w4191(const Call& c) { (void)c;   const Value W9_36146 = c.fn->held_()[0];  const Value t67841 = listOf(c[0]); Value x_36151 = element(t67841, 0.0); Value o_36152 = element(t67841, 1.0); 
return ({ const Value t67842 = W9_36146; ({ const Value t67843[] = {x_36151, o_36152}; invoke(t67842, NM(203), SITE(41879), t67843, uint32_t(2)); }); });
}
// function 111490
Value w4212(const Call& c) { (void)c;   const Value ro_36296 = c.fn->held_()[0];  Value p2_36321 = c[0]; 
return add(f4207(p2_36321), Value(0.4));
}
// canopy3 112920
Value f4333(Value s2_37395, Value o_37396, Value g_37397, Value R5_37384, Value W9_37385, Value box11_37382, double IN3_37390, Value L5_37375, Value a2_37379, Value roof6_37388, Value sc_37376, Value flat12_37381, Value top3_37389) { Globals& G = *now_; 
Value y_37398 = add(g_37397, Value(2.4)); Value pole2_37399 = (truthy(get(R5_37384, NM(1068), SITE(42836))) ? listed({Value(170.0), Value(176.0), Value(178.0)}) : f4335(W9_37385, 0.8));
for (Walk t69729(listed({Value((-1.5)), Value(1.5)})); t69729.next();) { Value x2_37407 = t69729.now();
for (Walk t69730(listed({Value((-1.02)), Value(1.02)})); t69730.next();) { Value z2_37408 = t69730.now();
(void)({ const Value t69731[] = {Value((num(add(s2_37395, x2_37407)) - 0.05)), add(add(s2_37395, x2_37407), Value(0.05)), Value((num(add(o_37396, z2_37408)) - 0.05)), add(add(o_37396, z2_37408), Value(0.05)), Value((num(g_37397) - IN3_37390)), y_37398, pole2_37399}; call(box11_37382, undefined, t69731, uint32_t(7)); });
}
}
if (truthy(get(R5_37384, NM(1068), SITE(42837)))) {
{
double N9_37409 = 6.0; Value c2_37411 = listed({Value(146.0), Value(144.0), Value(138.0)});
{ double e2_37413 = 0.0;
for (; (e2_37413 < N9_37409); (e2_37413 = (e2_37413 + 1.0))) {
{
double u_37414 = (((e2_37413 / N9_37409) * 2.0) - 1.0); double v_37415 = ((((e2_37413 + 1.0) / N9_37409) * 2.0) - 1.0); Value s0_37416 = add(s2_37395, Value((u_37414 * 1.95))); Value s1_37417 = add(s2_37395, Value((v_37415 * 1.95))); Value q0_37418 = f4334(u_37414, g_37397); Value q1_37419 = f4334(v_37415, g_37397); double k_37420 = (0.9 + (0.1 * double(i32(e2_37413) & i32(1.0))));
(void)({ const Value t69733 = L5_37375; ({ const Value t69734[] = {({ const Value t69735[] = {s0_37416, Value((num(o_37396) - 1.25)), add(q0_37418, Value(0.36))}; call(a2_37379, undefined, t69735, uint32_t(3)); }), ({ const Value t69736[] = {s0_37416, add(o_37396, Value(1.25)), add(q0_37418, Value(0.36))}; call(a2_37379, undefined, t69736, uint32_t(3)); }), ({ const Value t69737[] = {s1_37417, add(o_37396, Value(1.25)), add(q1_37419, Value(0.36))}; call(a2_37379, undefined, t69737, uint32_t(3)); }), ({ const Value t69738[] = {s1_37417, Value((num(o_37396) - 1.25)), add(q1_37419, Value(0.36))}; call(a2_37379, undefined, t69738, uint32_t(3)); }), f4335(c2_37411, (k_37420 * 1.08)), Value(3.0)}; invoke(t69733, NM(1437), SITE(42838), t69734, uint32_t(6)); }); });
(void)({ const Value t69739 = L5_37375; ({ const Value t69740[] = {({ const Value t69741[] = {s1_37417, Value((num(o_37396) - 1.25)), q1_37419}; call(a2_37379, undefined, t69741, uint32_t(3)); }), ({ const Value t69742[] = {s1_37417, add(o_37396, Value(1.25)), q1_37419}; call(a2_37379, undefined, t69742, uint32_t(3)); }), ({ const Value t69743[] = {s0_37416, add(o_37396, Value(1.25)), q0_37418}; call(a2_37379, undefined, t69743, uint32_t(3)); }), ({ const Value t69744[] = {s0_37416, Value((num(o_37396) - 1.25)), q0_37418}; call(a2_37379, undefined, t69744, uint32_t(3)); }), f4335(c2_37411, 0.9), Value(G.CEIL_3778)}; invoke(t69739, NM(1437), SITE(42839), t69740, uint32_t(6)); }); });
for (Walk t69745(listed({Value((-1.25)), Value(1.25)})); t69745.next();) { Value z2_37421 = t69745.now();
(void)({ const Value t69746 = L5_37375; ({ const Value t69747[] = {({ const Value t69748[] = {s1_37417, add(o_37396, z2_37421), q1_37419}; call(a2_37379, undefined, t69748, uint32_t(3)); }), ({ const Value t69749[] = {s0_37416, add(o_37396, z2_37421), q0_37418}; call(a2_37379, undefined, t69749, uint32_t(3)); }), ({ const Value t69750[] = {s0_37416, add(o_37396, z2_37421), add(q0_37418, Value(0.36))}; call(a2_37379, undefined, t69750, uint32_t(3)); }), ({ const Value t69751[] = {s1_37417, add(o_37396, z2_37421), add(q1_37419, Value(0.36))}; call(a2_37379, undefined, t69751, uint32_t(3)); }), f4335(c2_37411, (k_37420 * 0.86)), Value(3.0)}; invoke(t69746, NM(1437), SITE(42840), t69747, uint32_t(6)); }); });
}
}
} }
for (Walk t69752(listed({Value((-1.95)), Value(1.95)})); t69752.next();) { Value x2_37422 = t69752.now();
(void)({ const Value t69753 = L5_37375; ({ const Value t69754[] = {({ const Value t69755[] = {add(s2_37395, x2_37422), Value((num(o_37396) - 1.25)), f4334(1.0, g_37397)}; call(a2_37379, undefined, t69755, uint32_t(3)); }), ({ const Value t69756[] = {add(s2_37395, x2_37422), add(o_37396, Value(1.25)), f4334(1.0, g_37397)}; call(a2_37379, undefined, t69756, uint32_t(3)); }), ({ const Value t69757[] = {add(s2_37395, x2_37422), add(o_37396, Value(1.25)), add(f4334(1.0, g_37397), Value(0.36))}; call(a2_37379, undefined, t69757, uint32_t(3)); }), ({ const Value t69758[] = {add(s2_37395, x2_37422), Value((num(o_37396) - 1.25)), add(f4334(1.0, g_37397), Value(0.36))}; call(a2_37379, undefined, t69758, uint32_t(3)); }), f4335(c2_37411, 0.8), Value(3.0)}; invoke(t69753, NM(1437), SITE(42841), t69754, uint32_t(6)); }); });
}
return undefined;
}
}
if (equal(get(R5_37384, NM(341), SITE(42842)), TX(194))) {
{
(void)({ const Value t69759[] = {Value((num(s2_37395) - 2.15)), add(s2_37395, Value(2.15)), Value((num(o_37396) - 1.3)), add(o_37396, Value(1.3)), y_37398, add(y_37398, Value(0.2)), roof6_37388}; call(box11_37382, undefined, t69759, uint32_t(7)); });
if (less(get(sc_37376, NM(358), SITE(42843)), Value(0.2), 1)) {
(void)({ const Value t69760[] = {Value((num(s2_37395) - 2.15)), add(s2_37395, Value(2.15)), Value((num(o_37396) - 1.3)), add(o_37396, Value(1.3)), top3_37389, add(y_37398, Value(0.22))}; call(flat12_37381, undefined, t69760, uint32_t(6)); });
}
return undefined;
}
}
double x_37400 = 2.3; double z_37401 = 1.4; double th2_37402 = (equal(get(R5_37384, NM(341), SITE(42844)), TX(1016)) ? 0.16 : 0.08); double h4_37403 = (equal(get(R5_37384, NM(341), SITE(42845)), TX(1016)) ? 1.05 : 0.72); double r_37404 = (equal(get(R5_37384, NM(341), SITE(42846)), TX(1016)) ? 0.7 : 1.6); Value e_37405 = add(y_37398, Value(th2_37402)); Value t_37406 = add(e_37405, Value(h4_37403));
(void)({ const Value t69761[] = {Value((num(s2_37395) - x_37400)), add(s2_37395, Value(x_37400)), Value((num(o_37396) - z_37401)), add(o_37396, Value(z_37401)), y_37398, e_37405, f4335(roof6_37388, 0.62)}; call(box11_37382, undefined, t69761, uint32_t(7)); });
(void)({ const Value t69762 = L5_37375; ({ const Value t69763[] = {({ const Value t69764[] = {add(s2_37395, Value(x_37400)), Value((num(o_37396) - z_37401)), e_37405}; call(a2_37379, undefined, t69764, uint32_t(3)); }), ({ const Value t69765[] = {Value((num(s2_37395) - x_37400)), Value((num(o_37396) - z_37401)), e_37405}; call(a2_37379, undefined, t69765, uint32_t(3)); }), ({ const Value t69766[] = {Value((num(s2_37395) - r_37404)), o_37396, t_37406}; call(a2_37379, undefined, t69766, uint32_t(3)); }), ({ const Value t69767[] = {add(s2_37395, Value(r_37404)), o_37396, t_37406}; call(a2_37379, undefined, t69767, uint32_t(3)); }), top3_37389, Value(3.0)}; invoke(t69762, NM(1437), SITE(42847), t69763, uint32_t(6)); }); });
(void)({ const Value t69768 = L5_37375; ({ const Value t69769[] = {({ const Value t69770[] = {Value((num(s2_37395) - x_37400)), add(o_37396, Value(z_37401)), e_37405}; call(a2_37379, undefined, t69770, uint32_t(3)); }), ({ const Value t69771[] = {add(s2_37395, Value(x_37400)), add(o_37396, Value(z_37401)), e_37405}; call(a2_37379, undefined, t69771, uint32_t(3)); }), ({ const Value t69772[] = {add(s2_37395, Value(r_37404)), o_37396, t_37406}; call(a2_37379, undefined, t69772, uint32_t(3)); }), ({ const Value t69773[] = {Value((num(s2_37395) - r_37404)), o_37396, t_37406}; call(a2_37379, undefined, t69773, uint32_t(3)); }), f4335(top3_37389, 0.82), Value(3.0)}; invoke(t69768, NM(1437), SITE(42848), t69769, uint32_t(6)); }); });
for (Walk t69774(listed({Value((-1.0)), Value(1.0)})); t69774.next();) { Value k_37423 = t69774.now();
(void)({ const Value t69775 = L5_37375; ({ const Value t69776[] = {({ const Value t69777[] = {add(s2_37395, Value((num(k_37423) * x_37400))), Value((num(o_37396) - z_37401)), e_37405}; call(a2_37379, undefined, t69777, uint32_t(3)); }), ({ const Value t69778[] = {add(s2_37395, Value((num(k_37423) * x_37400))), add(o_37396, Value(z_37401)), e_37405}; call(a2_37379, undefined, t69778, uint32_t(3)); }), ({ const Value t69779[] = {add(s2_37395, Value((num(k_37423) * r_37404))), o_37396, t_37406}; call(a2_37379, undefined, t69779, uint32_t(3)); }), ({ const Value t69780[] = {add(s2_37395, Value((num(k_37423) * r_37404))), o_37396, t_37406}; call(a2_37379, undefined, t69780, uint32_t(3)); }), f4335(top3_37389, 0.9), Value(3.0)}; invoke(t69775, NM(1437), SITE(42849), t69776, uint32_t(6)); }); });
}
if (equal(get(R5_37384, NM(341), SITE(42850)), TX(205))) {
(void)({ const Value t69781[] = {Value(((num(s2_37395) - r_37404) - 0.15)), add(add(s2_37395, Value(r_37404)), Value(0.15)), Value((num(o_37396) - 0.09)), add(o_37396, Value(0.09)), Value((num(t_37406) - 0.05)), add(t_37406, Value(0.1)), listed({Value(120.0), Value(56.0), Value(40.0)})}; call(box11_37382, undefined, t69781, uint32_t(7)); });
}
return undefined;
}
// function 115221
Value w4404(const Call& c) { (void)c;     Value q2_37824 = c[0]; 
return element(q2_37824, 0.0);
}
// hull32 115259
Value w4417(const Call& c) { Globals& G = *now_; (void)c;   Box* B13_37841 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D10_37842 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_37829 = c.fn->held_()[2]; Box* col_37840 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value U2_37819 = c.fn->held_()[4]; Box* ex_37836 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* eb_37837 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value V5_37811 = c.fn->held_()[7]; Box* at18_37835 = reinterpret_cast<Box*>(c.fn->held_()[8].b);   
double N9_37901 = 12.0; Value z_37902 = add(B13_37841->v, Value((num(D10_37842->v) / 2.0))); Value xs_37904 = ({ const Value t70994 = global(NM(175), SITE(44049)); ({ const Value t70995[] = {made(SHAPE(12), {Value((N9_37901 + 1.0))}), Value(function(w4419, "", 2, {s2_37829, Value(N9_37901)}, 2))}; invoke(t70994, NM(131), SITE(44050), t70995, uint32_t(2)); }); });
{ double i_37910 = 0.0;
for (; (i_37910 < N9_37901); (i_37910 = (i_37910 + 1.0))) {
{
Value a2_37911 = element(xs_37904, i_37910); Value b_37912 = element(xs_37904, (i_37910 + 1.0)); double ha_37913 = f4418(a2_37911, s2_37829, D10_37842); double hb_37914 = f4418(b_37912, s2_37829, D10_37842); double g_37915 = Jhypot((num(b_37912) - num(a2_37911)), (hb_37914 - ha_37913)); double nx_37916 = ((ha_37913 - hb_37914) / g_37915); double nz_37917 = ((num(b_37912) - num(a2_37911)) / g_37915);
for (Walk t70997(({ const Value t70998[] = {get(s2_37829, NM(254), SITE(44051))}; call(G.pieces2_3972, undefined, t70998, uint32_t(1)); })); t70997.next();) { Value p2_37920 = t70997.now();
{
Value q2_37921 = ({ const Value t70999[] = {p2_37920, listed({a2_37911, Value(0.0)}), listed({a2_37911, Value(1.0)}), Value((-1.0))}; call(G.half_3970, undefined, t70999, uint32_t(4)); });
(void)(q2_37921 = ({ const Value t71001 = q2_37921; !truthy(t71001) ? t71001 : ({ const Value t71000[] = {q2_37921, listed({b_37912, Value(0.0)}), listed({b_37912, Value(1.0)}), Value(1.0)}; call(G.half_3970, undefined, t71000, uint32_t(4)); }); }));
if (!truthy(q2_37921)) {
continue;
}

(void)({ Value t71004 = ({ const Value t71002 = q2_37921; ({ const Value t71003[] = {Value(function(w4421, "", 1, {z_37902, Value(ha_37913), Value(hb_37914), a2_37911, b_37912}, 2))}; invoke(t71002, NM(16), SITE(44052), t71003, uint32_t(1)); }); }); double t71005 = G.SKIN7_3979; f4439(t71004, t71005, col_37840->v, f4436(Value(nx_37916), 0.0, (-nz_37917), ex_37836, eb_37837), U2_37819, undefined, V5_37811, at18_37835); });
(void)({ Value t71008 = ({ const Value t71006 = q2_37921; ({ const Value t71007[] = {Value(function(w4422, "", 1, {z_37902, Value(ha_37913), Value(hb_37914), a2_37911, b_37912}, 2))}; invoke(t71006, NM(16), SITE(44053), t71007, uint32_t(1)); }); }); double t71009 = G.SKIN7_3979; f4439(t71008, t71009, col_37840->v, f4436(Value(nx_37916), 0.0, nz_37917, ex_37836, eb_37837), U2_37819, undefined, V5_37811, at18_37835); });
}
}
Value ya_37918 = element(({ const Value t71011 = ({ const Value t71010[] = {get(s2_37829, NM(254), SITE(44054)), add(a2_37911, Value(0.01))}; call(G.span22_3955, undefined, t71010, uint32_t(2)); }); truthy(t71011) ? t71011 : listed({Value(0.0), get(s2_37829, NM(258), SITE(44055))}); }), 1.0); Value yb_37919 = element(({ const Value t71013 = ({ const Value t71012[] = {get(s2_37829, NM(254), SITE(44056)), Value((num(b_37912) - 0.01))}; call(G.span22_3955, undefined, t71012, uint32_t(2)); }); truthy(t71013) ? t71013 : listed({Value(0.0), get(s2_37829, NM(258), SITE(44057))}); }), 1.0);
(void)({ Value t71015 = listed({listed({a2_37911, ya_37918, Value((num(z_37902) - ha_37913))}), listed({b_37912, yb_37919, Value((num(z_37902) - hb_37914))}), listed({b_37912, yb_37919, add(z_37902, Value(hb_37914))}), listed({a2_37911, ya_37918, add(z_37902, Value(ha_37913))})}); double t71016 = G.PLAIN6_3982; Value t71017 = ({ const Value t71014[] = {col_37840->v, Value(0.8)}; call(G.dark3_3985, undefined, t71014, uint32_t(2)); }); f4439(t71015, t71016, t71017, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V5_37811, at18_37835); });
}
} }
Value p_37905 = ({ const Value t71018[] = {get(s2_37829, NM(254), SITE(44058))}; call(G.ccw_3968, undefined, t71018, uint32_t(1)); });
{ double i_37926 = 0.0;
for (; ({ double t71020 = i_37926; less(Value(t71020), lengthOf(p_37905, SITE(44059)), 0); }); (i_37926 = (i_37926 + 1.0))) {
{
Value a2_37927 = element(p_37905, i_37926); Value b_37928 = element(p_37905, ({ double t71021 = (i_37926 + 1.0); Jmod(t71021, num(lengthOf(p_37905, SITE(44060)))); })); double g_37929 = ({ double t71024 = ({ Value t71022 = element(b_37928, 0.0); (num(t71022) - num(element(a2_37927, 0.0))); }); Jhypot(t71024, ({ Value t71023 = element(b_37928, 1.0); (num(t71023) - num(element(a2_37927, 1.0))); })); }); double nx_37930 = ({ double t71027 = ({ Value t71025 = element(b_37928, 1.0); (num(t71025) - num(element(a2_37927, 1.0))); }); (t71027 / ({ const double t71026 = g_37929; truthy(t71026) ? t71026 : 1.0; })); });
if (((g_37929 < 0.1) || less(({ const Value t71028[] = {Value(nx_37930)}; call(G.abs10_3952, undefined, t71028, uint32_t(1)); }), Value(0.3), 0))) {
continue;
}
double w_37931 = f4418(element(a2_37927, 0.0), s2_37829, D10_37842); double v_37932 = f4418(element(b_37928, 0.0), s2_37829, D10_37842);
(void)({ Value t71031 = listed({listed({element(a2_37927, 0.0), element(a2_37927, 1.0), Value((num(z_37902) - w_37931))}), listed({element(a2_37927, 0.0), element(a2_37927, 1.0), add(z_37902, Value(w_37931))}), listed({element(b_37928, 0.0), element(b_37928, 1.0), add(z_37902, Value(v_37932))}), listed({element(b_37928, 0.0), element(b_37928, 1.0), Value((num(z_37902) - v_37932))})}); double t71032 = G.PLAIN6_3982; Value t71033 = ({ const Value t71029[] = {col_37840->v, Value(0.9)}; call(G.dark3_3985, undefined, t71029, uint32_t(2)); }); f4439(t71031, t71032, t71033, f4436(Value(nx_37930), (({ Value t71030 = element(a2_37927, 0.0); (num(t71030) - num(element(b_37928, 0.0))); }) / g_37929), 0.0, ex_37836, eb_37837), undefined, undefined, V5_37811, at18_37835); });
}
} }
return undefined;
}
// function 115272
Value w4422(const Call& c) { (void)c;   const Value z_37902 = c.fn->held_()[0]; const double ha_37913 = num(c.fn->held_()[1]); const double hb_37914 = num(c.fn->held_()[2]); const Value a2_37911 = c.fn->held_()[3]; const Value b_37912 = c.fn->held_()[4];  Value v_37925 = c[0]; 
return listed({element(v_37925, 0.0), element(v_37925, 1.0), add(z_37902, f4420(element(v_37925, 0.0), ha_37913, hb_37914, a2_37911, b_37912))});
}
// function 115529
Value w4486(const Call& c) { (void)c;   const Value p_38239 = c.fn->held_()[0];  Value e_38241 = c[0]; 
return Value(equal(element(e_38241, 0.0), p_38239));
}
// e 116055
Value f4558(Value x_38725, Value g_38708, Value P15_38684, Value mid5_38705) { 
return listed({({ Value t72029 = element(g_38708, 0.0); add(t72029, Value(({ Value t72028 = element(get(P15_38684, NM(1836), SITE(44918)), 0.0); (num(t72028) * (num(x_38725) - num(mid5_38705))); }))); }), ({ Value t72031 = element(g_38708, 2.0); add(t72031, Value(({ Value t72030 = element(get(P15_38684, NM(1836), SITE(44919)), 1.0); (num(t72030) * (num(x_38725) - num(mid5_38705))); }))); })});
}
// function 116252
Value w4568(const Call& c) { (void)c;   const Value c2_38773 = c.fn->held_()[0];  Value q2_38789 = c[0]; Value i_38790 = c[1]; 
return ({ const Value t72269 = c2_38773; const Value t72270 = element(t72269, (truthy(i_38790) ? TX(116) : TX(117))); ({ const Value t72271[] = {element(q2_38789, 0.0), element(q2_38789, 1.0)}; call(t72270, t72269, t72271, uint32_t(2)); }); });
}
// blaze 116412
Value f4570(Value x_38812, Value base11_38813, double y_38814, Value k_38815, Value f3_38816, Value T6_38817, double lean5_38818, double glow4_38819, Value v_38820) { Globals& G = *now_; if (missing(glow4_38819)) glow4_38819 = 1.0; if (missing(v_38820)) v_38820 = Value(0.0); 
double press3_38821 = (1.0 / (1.0 + (std::fabs(num(v_38820)) / 16.0))); double w_38822 = ((0.3 + (0.62 * num(f3_38816))) * num(k_38815)); double tall2_38823 = (((0.45 + (1.25 * num(f3_38816))) * num(k_38815)) * (0.34 + (0.66 * press3_38821))); double n3_38824 = (30.0 + double(i32((num(f3_38816) * 34.0)) | i32(0.0)));
(void)({ const Value t72273 = x_38812; invoke(t72273, NM(35), SITE(45087), nullptr, uint32_t(0)); });
if (truthy(glow4_38819)) {
{
Value G21_38829 = ({ const Value t72274 = x_38812; ({ const Value t72275[] = {base11_38813, Value((y_38814 - (tall2_38823 * 0.3))), Value(0.0), base11_38813, Value((y_38814 - (tall2_38823 * 0.3))), Value(((tall2_38823 * 1.5) + w_38822))}; invoke(t72274, NM(44), SITE(45088), t72275, uint32_t(6)); }); });
(void)({ const Value t72276 = G21_38829; ({ const Value t72277[] = {Value(0.0), glue({TX(2553), Value((0.42 * num(({ const Value t72278[] = {Value((num(f3_38816) * 3.0))}; call(G.clamp13_4016, undefined, t72278, uint32_t(1)); })))), TX(22)})}; invoke(t72276, NM(45), SITE(45089), t72277, uint32_t(2)); }); });
(void)({ const Value t72279 = G21_38829; ({ const Value t72280[] = {Value(1.0), TX(2554)}; invoke(t72279, NM(45), SITE(45090), t72280, uint32_t(2)); }); });
(void)({ const Value t72281 = TX(642); set(x_38812, NM(238), t72281, SITE(45091)); t72281; });
(void)({ const Value t72282 = G21_38829; set(x_38812, NM(27), t72282, SITE(45092)); t72282; });
(void)({ const Value t72283 = x_38812; ({ const Value t72284[] = {Value((num(base11_38813) - (3.0 * num(k_38815)))), Value((y_38814 - (4.0 * num(k_38815)))), Value((6.0 * num(k_38815))), Value((5.0 * num(k_38815)))}; invoke(t72283, NM(46), SITE(45093), t72284, uint32_t(4)); }); });
(void)({ const Value t72285 = TX(110); set(x_38812, NM(238), t72285, SITE(45094)); t72285; });
}
}
Value L5_38826 = Value(array());
{ double i_38830 = 0.0;
for (; (i_38830 < n3_38824); (i_38830 = (i_38830 + 1.0))) {
{
double p_38831 = ({ double t72287 = ((num(T6_38817) * (1.25 + (0.9 * f4571(i_38830)))) * (1.0 + (std::fabs(num(v_38820)) / 40.0))); (t72287 + f4571((i_38830 + 40.0))); }); double c2_38832 = std::floor(p_38831); double u_38833 = (p_38831 - c2_38832);
(void)({ const Value t72288 = L5_38826; ({ const Value t72289[] = {listed({Value(u_38833), Value(((f4571(((i_38830 * 3.1) + (c2_38832 * 7.7))) * 2.0) - 1.0)), Value(f4571(((i_38830 * 5.3) + (c2_38832 * 3.9)))), Value(i_38830)})}; invoke(t72288, NM(2), SITE(45095), t72289, uint32_t(1)); }); });
}
} }
(void)({ const Value t72290 = L5_38826; ({ const Value t72291[] = {Value(function(w4572, "", 2, {}, 2))}; invoke(t72290, NM(68), SITE(45096), t72291, uint32_t(1)); }); });
for (Walk t72292(L5_38826); t72292.next();) { const Value t72293 = listOf(t72292.now()); Value u_38836 = element(t72293, 0.0); Value q2_38837 = element(t72293, 1.0); Value h4_38838 = element(t72293, 2.0); Value i_38839 = element(t72293, 3.0);
{
double up6_38840 = (({ double t72294 = (tall2_38823 * (0.45 + (0.75 * num(h4_38838)))); (t72294 * (1.0 - ((0.45 * num(q2_38837)) * num(q2_38837)))); }) * Jpow(num(u_38836), 0.85)); double r_38841 = ({ double t72297 = ({ double t72296 = ({ double t72295 = ((0.115 + (0.1 * num(f3_38816))) * num(k_38815)); (t72295 * (0.55 + (0.6 * num(h4_38838)))); }); (t72296 * (1.0 - (0.72 * num(u_38836)))); }); (t72297 * Jmin(1.0, (0.45 + (num(u_38836) * 5.0)))); }); Value a2_38842 = ({ Value t72302 = add(add(base11_38813, Value(({ double t72298 = (num(q2_38837) * w_38822); (t72298 * (1.0 - (0.42 * num(u_38836)))); }))), Value((lean5_38818 * up6_38840))); add(t72302, Value(({ double t72301 = (((std::sin(({ double t72300 = ({ double t72299 = (num(T6_38817) * 7.3); (t72299 + (num(i_38839) * 1.9)); }); (t72300 - (num(u_38836) * 5.0)); })) * 0.06) * num(k_38815)) * num(u_38836)); (t72301 * num(add(Value(1.0), f3_38816))); }))); }); double b_38843 = ((y_38814 - up6_38840) - (r_38841 * 0.4)); double t_38844 = Jmin(3.99, (num(u_38836) * 4.3)); double j_38845 = double(i32(t_38844) | i32(0.0)); double m3_38846 = (t_38844 - j_38845); Value C7_38847 = ({ const Value t72303 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t72304[] = {Value(function(w4573, "", 1, {Value(j_38845), Value(m3_38846)}, 2))}; invoke(t72303, NM(16), SITE(45097), t72304, uint32_t(1)); }); }); double al_38848 = ({ double t72306 = (less(u_38836, Value(0.72), 0) ? 0.86 : (0.86 * (1.0 - ((num(u_38836) - 0.72) / 0.28)))); (t72306 * num(({ const Value t72305[] = {Value((num(f3_38816) * 6.0))}; call(G.clamp13_4016, undefined, t72305, uint32_t(1)); }))); });
(void)({ const Value t72307 = x_38812; invoke(t72307, NM(35), SITE(45098), nullptr, uint32_t(0)); });
(void)({ const Value t72308 = x_38812; ({ const Value t72309[] = {a2_38842, Value(b_38843)}; invoke(t72308, NM(201), SITE(45099), t72309, uint32_t(2)); }); });
(void)({ const Value t72310 = x_38812; ({ const Value t72311[] = {Value(({ double t72313 = (num(({ const Value t72312[] = {Value(lean5_38818), Value((-1.0)), Value(1.0)}; call(G.clamp13_4016, undefined, t72312, uint32_t(3)); })) * 0.5); (t72313 + (std::sin(num(add(Value((num(T6_38817) * 6.1)), i_38839))) * 0.16)); }))}; invoke(t72310, NM(629), SITE(45100), t72311, uint32_t(1)); }); });
(void)({ const Value t72314 = x_38812; ({ const Value t72315[] = {Value(1.0), Value((1.25 + ((1.5 * num(u_38836)) * (0.4 + (0.6 * press3_38821)))))}; invoke(t72314, NM(176), SITE(45101), t72315, uint32_t(2)); }); });
Value G21_38849 = ({ const Value t72316 = x_38812; ({ const Value t72317[] = {Value(0.0), Value((r_38841 * 0.18)), Value(0.0), Value(0.0), Value(0.0), Value(r_38841)}; invoke(t72316, NM(44), SITE(45102), t72317, uint32_t(6)); }); });
(void)({ const Value t72318 = G21_38849; ({ const Value t72319[] = {Value(0.0), glue({TX(94), C7_38847, TX(1), Value(al_38848), TX(22)})}; invoke(t72318, NM(45), SITE(45103), t72319, uint32_t(2)); }); });
(void)({ const Value t72320 = G21_38849; ({ const Value t72321[] = {Value(0.5), glue({TX(94), C7_38847, TX(1), Value((al_38848 * 0.72)), TX(22)})}; invoke(t72320, NM(45), SITE(45104), t72321, uint32_t(2)); }); });
(void)({ const Value t72322 = G21_38849; ({ const Value t72323[] = {Value(1.0), glue({TX(94), element(C7_38847, 0.0), TX(1), Value(double(i32((num(element(C7_38847, 1.0)) * 0.7)) | i32(0.0))), TX(1), Value(double(i32((num(element(C7_38847, 2.0)) * 0.6)) | i32(0.0))), TX(1731)})}; invoke(t72322, NM(45), SITE(45105), t72323, uint32_t(2)); }); });
(void)({ const Value t72324 = G21_38849; set(x_38812, NM(27), t72324, SITE(45106)); t72324; });
(void)({ const Value t72325 = x_38812; invoke(t72325, NM(180), SITE(45107), nullptr, uint32_t(0)); });
(void)({ const Value t72326 = x_38812; ({ const Value t72327[] = {Value(0.0), Value(((-r_38841) * 1.25))}; invoke(t72326, NM(187), SITE(45108), t72327, uint32_t(2)); }); });
(void)({ const Value t72328 = x_38812; ({ const Value t72329[] = {Value((r_38841 * 0.55)), Value(((-r_38841) * 0.5)), Value(r_38841), Value(((-r_38841) * 0.1)), Value((r_38841 * 0.72)), Value((r_38841 * 0.6))}; invoke(t72328, NM(244), SITE(45109), t72329, uint32_t(6)); }); });
(void)({ const Value t72330 = x_38812; ({ const Value t72331[] = {Value((r_38841 * 0.4)), Value(r_38841), Value(((-r_38841) * 0.4)), Value(r_38841), Value(((-r_38841) * 0.72)), Value((r_38841 * 0.6))}; invoke(t72330, NM(244), SITE(45110), t72331, uint32_t(6)); }); });
(void)({ const Value t72332 = x_38812; ({ const Value t72333[] = {Value((-r_38841)), Value(((-r_38841) * 0.1)), Value(((-r_38841) * 0.55)), Value(((-r_38841) * 0.5)), Value(0.0), Value(((-r_38841) * 1.25))}; invoke(t72332, NM(244), SITE(45111), t72333, uint32_t(6)); }); });
(void)({ const Value t72334 = x_38812; invoke(t72334, NM(182), SITE(45112), nullptr, uint32_t(0)); });
(void)({ const Value t72335 = x_38812; invoke(t72335, NM(40), SITE(45113), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t72336 = x_38812; invoke(t72336, NM(40), SITE(45114), nullptr, uint32_t(0)); });
return undefined;
}
// blind 117089
Value w4608(const Call& c) { (void)c;      
return Value(false);
}
// box11 117121
Value f4638(double X02_39170, Value X12_39171, double o0_39172, Value o1_39173, double y02_39174, double y12_39175, Value c2_39176, double k_39177, Value L5_39026, Value out10_39027, Value cache2_39032, Value sc_39025, Value S03_39029) { Globals& G = *now_; if (missing(k_39177)) k_39177 = 3.0; 
double s2_39178 = ({ const double t73188 = Jsign(({ double t73187 = (num(add(Value(o0_39172), o1_39173)) / 2.0); (t73187 - G.MID2_4062); })); truthy(t73188) ? t73188 : 1.0; }); double i_39179 = ((s2_39178 > 0.0) ? Jmin(o0_39172, num(o1_39173)) : Jmax(o0_39172, num(o1_39173)));
(void)f4636(Value(X02_39170), Value(X02_39170), o0_39172, o1_39173, y02_39174, Value(y12_39175), f4633(c2_39176, 0.86), k_39177, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029);
(void)f4636(Value(X02_39170), X12_39171, i_39179, Value(i_39179), y02_39174, Value(y12_39175), f4633(c2_39176, 0.76), k_39177, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029);
(void)f4637(Value(X02_39170), X12_39171, o0_39172, o1_39173, Value(y12_39175), f4633(c2_39176, 1.05), k_39177, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029);
if ((y02_39174 > 1.7)) {
(void)f4637(Value(X02_39170), X12_39171, o0_39172, o1_39173, Value(y02_39174), f4633(c2_39176, 0.5), k_39177, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029);
}
return undefined;
}
// h4 117177
Value f4640(double e_39209, Box* n3_39189, Value s2_39190, Box* r_39205, Box* i_39206) { Globals& G = *now_; 
return ({ const Value t73190[] = {Value(({ double t73191 = (num(n3_39189->v) * 2.0); (t73191 + (less(s2_39190, Value(0.0), 1) ? 1.0 : 0.0)); })), r_39205->v, i_39206->v, Value(e_39209)}; call(G.hash_264, undefined, t73190, uint32_t(4)); });
}
// at18 117534
Value f4666(Value X_39425, double h4_39426, Value A3_39416, Value m3_39419, double o_39422, Value e_39421) { 
Value p_39427 = ({ const Value t73522 = get(A3_39416, NM(1443), SITE(45837)); ({ const Value t73523[] = {add(get(m3_39419, NM(78), SITE(45838)), X_39425), Value(o_39422), Value(h4_39426)}; invoke(t73522, NM(1005), SITE(45839), t73523, uint32_t(3)); }); });
return listed({Value(({ Value t73524 = element(p_39427, 0.0); (num(t73524) - num(element(e_39421, 0.0))); })), Value(({ Value t73525 = element(p_39427, 1.0); (num(t73525) - num(element(e_39421, 1.0))); })), Value(({ Value t73526 = element(p_39427, 2.0); (num(t73526) - num(element(e_39421, 2.0))); }))});
}
// spot6 117705
Value f4690(double i_39549, Value w_39540, double gap3_39546, Value pole2_39545, Value sc_39536, Value land2_39541, double z_39547, Value out10_39539) { Globals& G = *now_; 
double X_39550 = ((i_39549 + (0.15 * num(({ const Value t73761[] = {get(w_39540, NM(137), SITE(46021)), Value(640.0), Value(i_39549)}; call(G.hash_264, undefined, t73761, uint32_t(3)); })))) * gap3_39546); Value q2_39551 = ({ const Value t73762 = w_39540; ({ const Value t73763[] = {Value(X_39550)}; invoke(t73762, NM(452), SITE(46022), t73763, uint32_t(1)); }); });
if ((!truthy(q2_39551) || !equal(get(q2_39551, NM(498), SITE(46023)), pole2_39545))) {
return null;
}
Value R5_39552 = ({ const Value t73767 = ({ Value t73766 = get(get(sc_39536, NM(79), SITE(46024)), NM(400), SITE(46025)); element(t73766, get(({ const Value t73764 = w_39540; ({ const Value t73765[] = {Value(X_39550), Value(12.0)}; invoke(t73764, NM(54), SITE(46026), t73765, uint32_t(2)); }); }), NM(404), SITE(46027))); }); truthy(t73767) ? t73767 : Value(object()); }); Value h4_39553 = ({ const Value t73768 = land2_39541; ({ const Value t73769[] = {Value(X_39550), Value(z_39547)}; invoke(t73768, NM(54), SITE(46028), t73769, uint32_t(2)); }); });
if (truthy(({ const Value t73782 = ({ const Value t73777 = get(({ const Value t73770 = w_39540; ({ const Value t73771[] = {Value(X_39550), Value(12.0)}; invoke(t73770, NM(54), SITE(46029), t73771, uint32_t(2)); }); }), NM(491), SITE(46030)); truthy(t73777) ? t73777 : ({ Value t73773; t73773 = ({ const Value t73774 = get(land2_39541, NM(360), SITE(46031)); const Value t73775 = get(t73774, NM(529), SITE(46032)); if (t73775.none()) goto L73772; ({ const Value t73776[] = {Value(X_39550), Value(z_39547)}; call(t73775, t73774, t73776, uint32_t(2)); }); }); L73772: t73773; }); }); truthy(t73782) ? t73782 : Value(!less(h4_39553, (truthy(get(R5_39552, NM(497), SITE(46038))) ? Value((Jmax(0.0, num(({ const Value t73781 = ({ Value t73779; t73779 = ({ const Value t73780 = get(R5_39552, NM(464), SITE(46033)); if (t73780.none()) goto L73778; get(t73780, NM(465), SITE(46034)); }); L73778: t73779; }); truthy(t73781) ? t73781 : Value(0.0); }))) + 0.5)) : (truthy(get(R5_39552, NM(464), SITE(46037))) ? add(get(get(R5_39552, NM(464), SITE(46035)), NM(465), SITE(46036)), Value(0.4)) : Value((-1000000000.0)))), 1)); }))) {
return null;
}
Value p_39554 = ({ const Value t73783 = sc_39536; ({ const Value t73784[] = {Value(X_39550), out10_39539}; invoke(t73783, NM(194), SITE(46039), t73784, uint32_t(2)); }); }); double o_39555 = (30.0 - z_39547);
return made(SHAPE(696), {Value(X_39550), p_39554, Value(o_39555), ({ const Value t73785 = sc_39536; ({ const Value t73786[] = {p_39554, Value((-1.0)), Value((-o_39555)), Value(X_39550)}; invoke(t73785, NM(1228), SITE(46040), t73786, uint32_t(4)); }); })});
}
// O2 117870
double f4713(Value p_39717) { 
return ((-num(get(p_39717, NM(1764), SITE(46161)))) - 3.2);
}
// function 121128
Value w4768(const Call& c) { (void)c;     Value q2_40035 = c[0]; 
return Value(less(q2_40035, Value(0.0), 3));
}
// sheetOf3 121888
Value f4913(Value q2_40831, Value sx_40832, double i_40833, double j_40834, Box* trim_40391, Value E2_40389, Value kind3_40674, double M7_40656, Value tub_40653, Value skin4_40673, Value own9_40399, double zH_40427, Value bay4_40651, Value Hd_40425, Value uH_40432, Value put7_40446, Value V5_40445, Value len3_40404, double kS_40406, double S37_40398, double sideY_40407, double TT_40400, double tw_40408, double kE_40410, double th2_40409) { 
if (truthy(({ const Value t76141 = ({ const Value t76128 = ({ const Value t76127 = trim_40391->v; !truthy(t76127) ? t76127 : get(E2_40389, NM(1001), SITE(47375)); }); !truthy(t76128) ? t76128 : Value(!truthy(element(kind3_40674, i_40833))); }); !truthy(t76141) ? t76141 : Value(((j_40834 >= M7_40656) ? ({ Value t76131 = element(get(element(q2_40831, 0.0), NM(254), SITE(47376)), 2.0); less(t76131, element(({ const Value t76129 = get(E2_40389, NM(1001), SITE(47377)); ({ const Value t76130[] = {Value((-1.0))}; invoke(t76129, NM(54), SITE(47378), t76130, uint32_t(1)); }); }), 0.0), 0); }) : ((({ Value t76134 = element(get(element(q2_40831, 2.0), NM(254), SITE(47379)), 2.0); less(t76134, Value((num(element(({ const Value t76132 = get(E2_40389, NM(1001), SITE(47380)); ({ const Value t76133[] = {Value((-1.0))}; invoke(t76132, NM(54), SITE(47381), t76133, uint32_t(1)); }); }), 0.0)) - 20.0)), 0); }) && ({ Value t76137 = element(get(element(q2_40831, 0.0), NM(254), SITE(47382)), 1.0); less(t76137, Value((num(({ const Value t76136 = ({ const Value t76135 = get(E2_40389, NM(538), SITE(47383)); truthy(t76135) ? t76135 : get(E2_40389, NM(849), SITE(47384)); }); truthy(t76136) ? t76136 : Value(90.0); })) - 3.0)), 1); })) && ({ Value t76140 = element(get(element(q2_40831, 3.0), NM(254), SITE(47385)), 1.0); less(t76140, Value((num(({ const Value t76139 = ({ const Value t76138 = get(E2_40389, NM(538), SITE(47386)); truthy(t76138) ? t76138 : get(E2_40389, NM(849), SITE(47387)); }); truthy(t76139) ? t76139 : Value(90.0); })) - 3.0)), 1); })))); }))) {
{
const Value t76142 = listOf(f4766(q2_40831, Value(function(w4914, "", 1, {E2_40389}, 2)))); Value a3_40837 = element(t76142, 0.0); Value r4_40838 = element(t76142, 1.0);
(void)f4906(a3_40837, Value(0.0), sx_40832, Value(2.0), E2_40389, trim_40391, bay4_40651, Hd_40425, zH_40427, uH_40432, put7_40446, V5_40445, len3_40404, kS_40406, S37_40398, sideY_40407, TT_40400, tw_40408, kE_40410, th2_40409);
return f4906(r4_40838, Value(0.0), sx_40832, Value(1.0), E2_40389, trim_40391, bay4_40651, Hd_40425, zH_40427, uH_40432, put7_40446, V5_40445, len3_40404, kS_40406, S37_40398, sideY_40407, TT_40400, tw_40408, kE_40410, th2_40409);
}
}
if ((j_40834 >= M7_40656)) {
return (truthy(({ const Value t76145 = tub_40653; !truthy(t76145) ? t76145 : ({ const Value t76143 = q2_40831; ({ const Value t76144[] = {Value(function(w4915, "", 1, {tub_40653}, 2))}; invoke(t76143, NM(56), SITE(47388), t76144, uint32_t(1)); }); }); })) ? f4906(q2_40831, Value(0.0), sx_40832, Value(4.0), E2_40389, trim_40391, bay4_40651, Hd_40425, zH_40427, uH_40432, put7_40446, V5_40445, len3_40404, kS_40406, S37_40398, sideY_40407, TT_40400, tw_40408, kE_40410, th2_40409) : f4906(q2_40831, element(kind3_40674, i_40833), sx_40832, undefined, E2_40389, trim_40391, bay4_40651, Hd_40425, zH_40427, uH_40432, put7_40446, V5_40445, len3_40404, kS_40406, S37_40398, sideY_40407, TT_40400, tw_40408, kE_40410, th2_40409));
}
const Value t76146 = listOf(f4766(q2_40831, Value(function(w4916, "", 1, {skin4_40673}, 2)))); Value a2_40835 = element(t76146, 0.0); Value r_40836 = element(t76146, 1.0);
(void)f4906(a2_40835, Value(1.0), sx_40832, undefined, E2_40389, trim_40391, bay4_40651, Hd_40425, zH_40427, uH_40432, put7_40446, V5_40445, len3_40404, kS_40406, S37_40398, sideY_40407, TT_40400, tw_40408, kE_40410, th2_40409);
if (!truthy(r_40836)) {
return undefined;
}
(void)({ const Value t76147 = ({ Value t76149 = r_40836; f4766(t76149, Value(function(w4917, "", 1, {skin4_40673}, 2))); }); const Value t76148 = listOf(t76147); a2_40835 = element(t76148, 0.0); r_40836 = element(t76148, 1.0); t76147; });
(void)f4906(a2_40835, Value(2.0), sx_40832, undefined, E2_40389, trim_40391, bay4_40651, Hd_40425, zH_40427, uH_40432, put7_40446, V5_40445, len3_40404, kS_40406, S37_40398, sideY_40407, TT_40400, tw_40408, kE_40410, th2_40409);
if (!truthy(r_40836)) {
return undefined;
}
if (truthy(({ const Value t76152 = ({ const Value t76151 = ({ const Value t76150 = own9_40399; !truthy(t76150) ? t76150 : get(get(E2_40389, NM(1359), SITE(47389)), NM(1921), SITE(47390)); }); !truthy(t76151) ? t76151 : Value((j_40834 >= (M7_40656 - num(get(get(E2_40389, NM(1359), SITE(47391)), NM(1921), SITE(47392)))))); }); !truthy(t76152) ? t76152 : Value(less(element(get(element(r_40836, 0.0), NM(254), SITE(47393)), 2.0), Value(zH_40427), 1)); }))) {
return f4906(r_40836, Value(0.0), sx_40832, undefined, E2_40389, trim_40391, bay4_40651, Hd_40425, zH_40427, uH_40432, put7_40446, V5_40445, len3_40404, kS_40406, S37_40398, sideY_40407, TT_40400, tw_40408, kE_40410, th2_40409);
}
(void)({ const Value t76153 = ({ Value t76155 = r_40836; f4766(t76155, Value(function(w4918, "", 1, {skin4_40673}, 2))); }); const Value t76154 = listOf(t76153); a2_40835 = element(t76154, 0.0); r_40836 = element(t76154, 1.0); t76153; });
(void)({ Value t76156 = a2_40835; f4906(t76156, element(kind3_40674, i_40833), sx_40832, undefined, E2_40389, trim_40391, bay4_40651, Hd_40425, zH_40427, uH_40432, put7_40446, V5_40445, len3_40404, kS_40406, S37_40398, sideY_40407, TT_40400, tw_40408, kE_40410, th2_40409); });
(void)f4906(r_40836, Value(3.0), sx_40832, undefined, E2_40389, trim_40391, bay4_40651, Hd_40425, zH_40427, uH_40432, put7_40446, V5_40445, len3_40404, kS_40406, S37_40398, sideY_40407, TT_40400, tw_40408, kE_40410, th2_40409);
return undefined;
}
// function 122001
Value w4945(const Call& c) { (void)c;     Value p_40970 = c[0]; Value q2_40971 = c[1]; 
return ((!truthy(p_40970) || ({ Value t76263 = element(q2_40971, 0.0); less(t76263, element(p_40970, 0.0), 1); })) ? q2_40971 : p_40970);
}
// function 122044
Value w4954(const Call& c) { (void)c;   const double tw_40408 = num(c.fn->held_()[0]); const double kE_40410 = num(c.fn->held_()[1]); const double S37_40398 = num(c.fn->held_()[2]); const double sideY_40407 = num(c.fn->held_()[3]); const double th2_40409 = num(c.fn->held_()[4]); const double TT_40400 = num(c.fn->held_()[5]);  Value v_41043 = c[0]; 
return ({ double t76298 = (-num(element(v_41043, 0.0))); f4867(Value(t76298), element(v_41043, 1.0), Value(1.0), tw_40408, kE_40410, S37_40398, sideY_40407, th2_40409, TT_40400); });
}
// m4 122203
Value f4978(Value p_41273, Value s2_41268) { 
return listed({Value((num(s2_41268) * num(element(p_41273, 0.0)))), element(p_41273, 1.0), element(p_41273, 2.0)});
}
Value w4978(const Call& c) { (void)c; const Value s2_41268 = c.fn->held_()[0]; return Value(f4978(c[0], s2_41268)); }
// pic 122262
Value w5002(const Call& c) { Globals& G = *now_; (void)c;   const Value N35_41319 = c.fn->held_()[0]; const Value V32_41318 = c.fn->held_()[1]; const Value put7_40446 = c.fn->held_()[2]; const double tw_40408 = num(c.fn->held_()[3]); const double kE_40410 = num(c.fn->held_()[4]); const double S37_40398 = num(c.fn->held_()[5]); const double sideY_40407 = num(c.fn->held_()[6]); const double th2_40409 = num(c.fn->held_()[7]); const double TT_40400 = num(c.fn->held_()[8]); const Value V5_40445 = c.fn->held_()[9]; const Value len3_40404 = c.fn->held_()[10];  Value l_41381 = c[0]; Value which_41382 = c[1]; Value n3_41383 = c[2]; 
double r_41384 = (equal(which_41382, TX(1013)) ? 1.0 : 0.0); Value N9_41385 = f4987(({ const Value t76419[] = {n3_41383}; call(G.norm2_4188, undefined, t76419, uint32_t(1)); }));
for (Walk t76420(f4996(l_41381)); t76420.next();) { Value t_41386 = t76420.now();
for (Walk t76421(({ const Value t76422 = t_41386; ({ const Value t76423[] = {V32_41318}; invoke(t76422, NM(16), SITE(47491), t76423, uint32_t(1)); }); })); t76421.next();) { Value p_41387 = t76421.now();
(void)f4868(p_41387, ({ Value t76424 = (truthy(r_41384) ? Value((-num(element(p_41387, 0.0)))) : element(p_41387, 0.0)); f4867(t76424, element(p_41387, 1.0), Value(r_41384), tw_40408, kE_40410, S37_40398, sideY_40407, th2_40409, TT_40400); }), Value(0.25), Value((r_41384 + 1.0)), N9_41385, V5_40445, len3_40404);
}
}
return undefined;
}
// bag 150195
Value w5211(const Call& c) { Globals& G = *now_; (void)c;     Value x_42820 = c[0]; Value w_42821 = c[1]; const Value t79610 = c[2]; needObject(t79610); Value k_42822 = get(t79610, NM(164), SITE(49344)); Value X_42823 = get(t79610, NM(114), SITE(49345)); Value Y_42824 = get(t79610, NM(271), SITE(49346)); Value light5_42825 = get(t79610, NM(242), SITE(49347)); 
if ((((!less(get(get(w_42821, NM(160), SITE(49348)), NM(438), SITE(49349)), Value(1993.0), 3) || !equal(get(get(w_42821, NM(160), SITE(49350)), NM(57), SITE(49351)), TX(2649))) || !equal(get(w_42821, NM(57), SITE(49352)), TX(2760))) || less(({ Value t79612; t79612 = ({ const Value t79613 = get(w_42821, NM(679), SITE(49353)); if (t79613.none()) goto L79611; get(t79613, NM(1959), SITE(49354)); }); L79611: t79612; }), Value(25.0), 0))) {
return undefined;
}
double u_42826 = (num(get(w_42821, NM(153), SITE(49355))) - 0.015);
if ((u_42826 < 0.0)) {
return undefined;
}
Value f3_42827 = ((u_42826 < 0.035) ? ({ const Value t79614[] = {Value((u_42826 / 0.035))}; call(G.ease11_4923, undefined, t79614, uint32_t(1)); }) : ({ const Value t79615[] = {Value(1.0), Value(0.42), ({ const Value t79616[] = {Value(((u_42826 - 0.1) / 1.1))}; call(G.ease11_4923, undefined, t79616, uint32_t(1)); })}; call(G.mix14_4922, undefined, t79615, uint32_t(3)); })); double R5_42828 = ((33.0 * num(k_42822)) * std::sqrt(num(f3_42827))); Value sag_42829 = ({ const Value t79617[] = {Value(((u_42826 - 0.12) / 1.2))}; call(G.ease11_4923, undefined, t79617, uint32_t(1)); }); Value c2_42830 = ({ const Value t79618 = light5_42825; ({ const Value t79619[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t79618, NM(297), SITE(49356), t79619, uint32_t(1)); }); }); Value d_42831 = ({ const Value t79620 = light5_42825; ({ const Value t79621[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t79620, NM(297), SITE(49357), t79621, uint32_t(1)); }); }); double rx_42832 = (R5_42828 * (1.0 + (0.06 * num(sag_42829)))); double ry_42833 = (R5_42828 * (1.0 - (0.38 * num(sag_42829)))); Value cy_42834 = add(Y_42824, Value(((13.0 * num(k_42822)) * num(sag_42829))));
if ((R5_42828 < 2.0)) {
return undefined;
}
(void)({ const Value t79622 = x_42820; invoke(t79622, NM(35), SITE(49358), nullptr, uint32_t(0)); });
(void)({ const Value t79623 = x_42820; invoke(t79623, NM(180), SITE(49359), nullptr, uint32_t(0)); });
double N9_42835 = 26.0;
{ double i_42837 = 0.0;
for (; (i_42837 <= N9_42835); (i_42837 = (i_42837 + 1.0))) {
{
double a2_42838 = ({ double t79625 = (i_42837 / N9_42835); (t79625 * G.TAU63_4924); }); double q2_42839 = (1.0 + (num(sag_42829) * ((0.05 * std::sin(((a2_42838 * 5.0) + (num(element(get(w_42821, NM(137), SITE(49360)), 1.0)) * 6.0)))) + (0.035 * std::sin(((a2_42838 * 9.0) + 2.0))))));
(void)({ const Value t79626 = x_42820; const Value t79627 = element(t79626, (truthy(i_42837) ? TX(116) : TX(117))); ({ const Value t79628[] = {add(X_42823, Value(((std::cos(a2_42838) * rx_42832) * q2_42839))), add(cy_42834, Value(((std::sin(a2_42838) * ry_42833) * q2_42839)))}; call(t79627, t79626, t79628, uint32_t(2)); }); });
}
} }
(void)({ const Value t79629 = x_42820; invoke(t79629, NM(185), SITE(49361), nullptr, uint32_t(0)); });
Value g_42836 = ({ const Value t79630 = x_42820; ({ const Value t79631[] = {Value((num(X_42823) - (R5_42828 * 0.25))), Value((num(cy_42834) - (ry_42833 * 0.3))), Value((R5_42828 * 0.1)), X_42823, cy_42834, Value((R5_42828 * 1.12))}; invoke(t79630, NM(44), SITE(49362), t79631, uint32_t(6)); }); });
(void)({ const Value t79632 = g_42836; ({ const Value t79633[] = {Value(0.0), ({ const Value t79634[] = {({ const Value t79635 = c2_42830; ({ const Value t79636[] = {Value(function(w5212, "", 1, {}, 2))}; invoke(t79635, NM(16), SITE(49363), t79636, uint32_t(1)); }); })}; call(G.css8_4932, undefined, t79634, uint32_t(1)); })}; invoke(t79632, NM(45), SITE(49364), t79633, uint32_t(2)); }); });
(void)({ const Value t79637 = g_42836; ({ const Value t79638[] = {Value(0.6), ({ const Value t79639[] = {({ const Value t79640 = c2_42830; ({ const Value t79641[] = {Value(function(w5213, "", 1, {}, 2))}; invoke(t79640, NM(16), SITE(49365), t79641, uint32_t(1)); }); })}; call(G.css8_4932, undefined, t79639, uint32_t(1)); })}; invoke(t79637, NM(45), SITE(49366), t79638, uint32_t(2)); }); });
(void)({ const Value t79642 = g_42836; ({ const Value t79643[] = {Value(1.0), ({ const Value t79644[] = {({ const Value t79645 = d_42831; ({ const Value t79646[] = {Value(function(w5214, "", 1, {}, 2))}; invoke(t79645, NM(16), SITE(49367), t79646, uint32_t(1)); }); })}; call(G.css8_4932, undefined, t79644, uint32_t(1)); })}; invoke(t79642, NM(45), SITE(49368), t79643, uint32_t(2)); }); });
(void)({ const Value t79647 = g_42836; set(x_42820, NM(27), t79647, SITE(49369)); t79647; });
(void)({ const Value t79648 = x_42820; invoke(t79648, NM(182), SITE(49370), nullptr, uint32_t(0)); });
(void)({ const Value t79649 = TX(2764); set(x_42820, NM(179), t79649, SITE(49371)); t79649; });
(void)({ const double t79650 = Jmax(1.0, (0.2 * num(k_42822))); set(x_42820, NM(183), Value(t79650), SITE(49372)); t79650; });
(void)({ const Value t79651 = x_42820; invoke(t79651, NM(184), SITE(49373), nullptr, uint32_t(0)); });
(void)({ const Value t79652 = x_42820; invoke(t79652, NM(317), SITE(49374), nullptr, uint32_t(0)); });
(void)({ const Value t79656 = ({ const Value t79653[] = {({ const Value t79654 = d_42831; ({ const Value t79655[] = {Value(function(w5215, "", 1, {}, 2))}; invoke(t79654, NM(16), SITE(49375), t79655, uint32_t(1)); }); }), Value(0.55)}; call(G.css8_4932, undefined, t79653, uint32_t(2)); }); set(x_42820, NM(179), t79656, SITE(49376)); t79656; });
(void)({ const double t79657 = Jmax(0.7, (0.16 * num(k_42822))); set(x_42820, NM(183), Value(t79657), SITE(49377)); t79657; });
(void)({ const Value t79658 = x_42820; invoke(t79658, NM(180), SITE(49378), nullptr, uint32_t(0)); });
(void)({ const Value t79659 = x_42820; ({ const Value t79660[] = {X_42823, cy_42834, Value((rx_42832 * 0.78)), Value((ry_42833 * 0.78)), Value(0.0), Value(0.0), Value(G.TAU63_4924)}; invoke(t79659, NM(181), SITE(49379), t79660, uint32_t(7)); }); });
{ double i_42844 = 0.0;
for (; (i_42844 < 8.0); (i_42844 = (i_42844 + 1.0))) {
{
double a2_42845 = (({ double t79662 = (i_42844 / 8.0); (t79662 * G.TAU63_4924); }) + 0.3); double r_42846 = (0.3 + (0.25 * num(({ const Value t79663[] = {Value((i_42844 + 4.0))}; call(G.rand_4927, undefined, t79663, uint32_t(1)); }))));
(void)({ const Value t79664 = x_42820; ({ const Value t79665[] = {add(X_42823, Value(((std::cos(a2_42845) * rx_42832) * 0.96))), add(cy_42834, Value(((std::sin(a2_42845) * ry_42833) * 0.96)))}; invoke(t79664, NM(187), SITE(49380), t79665, uint32_t(2)); }); });
(void)({ const Value t79666 = x_42820; ({ const Value t79667[] = {add(X_42823, Value(((std::cos((a2_42845 + 0.12)) * rx_42832) * 0.7))), add(cy_42834, Value(((std::sin((a2_42845 + 0.12)) * ry_42833) * 0.7))), add(X_42823, Value(((std::cos(a2_42845) * rx_42832) * num(({ const Value t79668[] = {Value(0.86), Value(r_42846), sag_42829}; call(G.mix14_4922, undefined, t79668, uint32_t(3)); }))))), add(cy_42834, Value(((std::sin(a2_42845) * ry_42833) * num(({ const Value t79669[] = {Value(0.86), Value(r_42846), sag_42829}; call(G.mix14_4922, undefined, t79669, uint32_t(3)); })))))}; invoke(t79666, NM(243), SITE(49381), t79667, uint32_t(4)); }); });
}
} }
(void)({ const Value t79670 = x_42820; invoke(t79670, NM(184), SITE(49382), nullptr, uint32_t(0)); });
(void)({ const Value t79671 = x_42820; invoke(t79671, NM(40), SITE(49383), nullptr, uint32_t(0)); });
return undefined;
}
// withShort 151900
Value f5247(Value c2_42974) { 
if (truthy(({ const Value t79973 = ({ const bool t79972 = !truthy(get(c2_42974, NM(1431), SITE(49634))); t79972 ? Value(t79972) : element(get(c2_42974, NM(1431), SITE(49635)), 5.0); }); truthy(t79973) ? t79973 : Value(!truthy(get(c2_42974, NM(1151), SITE(49636)))); }))) {
return c2_42974;
}
Value g_42975 = get(c2_42974, NM(1151), SITE(49637)); double M7_42976 = 100.584; double et_42978 = ({ double t79974 = f5248(M7_42976, g_42975); (t79974 - f5248(0.305, g_42975)); });
if (!(et_42978 > 0.0)) {
return c2_42974;
}
(void)({ Value t79983 = get(c2_42974, NM(1431), SITE(49643)); ({ const Value t79982 = made(SHAPE(767), {Value(num(({ const Value t79975 = Value(et_42978); ({ const Value t79976[] = {Value(3.0)}; invoke(t79975, NM(195), SITE(49638), t79976, uint32_t(1)); }); }))), Value(num(({ const Value t79978 = Value(((((M7_42976 + 6.0) - (M7_42976 - 14.0)) / ({ double t79977 = f5248((M7_42976 + 6.0), g_42975); (t79977 - f5248((M7_42976 - 14.0), g_42975)); })) * 3.6)); ({ const Value t79979[] = {Value(1.0)}; invoke(t79978, NM(195), SITE(49639), t79979, uint32_t(1)); }); }))), Value(num(({ const Value t79980 = Value((num(get(element(get(c2_42974, NM(1431), SITE(49640)), 0.0), NM(1394), SITE(49641))) * 0.55)); ({ const Value t79981[] = {Value(2.0)}; invoke(t79980, NM(195), SITE(49642), t79981, uint32_t(1)); }); }))), Value(200.0)}); put(t79983, Value(5.0), t79982); t79982; }); });
return c2_42974;
}
Value w5247(const Call& c) { (void)c;  return Value(f5247(c[0])); }
// function 158617
Value w5306(const Call& c) { (void)c;   Box* z_43286 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* short2_43287 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value x_43269 = c.fn->held_()[2];  Value q2_43290 = c[0]; 
return ({ Value t80492 = z_43286->v; f5304(q2_43290, t80492, short2_43287->v, x_43269); });
}
// function 164709
Value w5371(const Call& c) { (void)c;     Value id_43854 = c[0]; 
return Value((!equal(id_43854, TX(2983)) && !equal(id_43854, TX(2989))));
}
// age 167057
Value f5610(Value s2_44626, Value car3_44627, Value k_44628) { Globals& G = *now_; 
if (truthy(({ const Value t83310 = get(car3_44627, NM(2126), SITE(52692)); truthy(t83310) ? t83310 : Value(!truthy(({ Value t83309 = G.CARS6_5463; element(t83309, get(car3_44627, NM(141), SITE(52693))); }))); }))) {
return undefined;
}
for (Walk t83311(get(car3_44627, NM(2090), SITE(52694))); t83311.next();) { Value x_44629 = t83311.now();
if (!looseEqual(get(x_44629, NM(266), SITE(52695)), null)) {
(void)({ const double t83314 = Jmin(1.0, num(({ const Value t83312[] = {({ Value t83313 = get(x_44629, NM(266), SITE(52696)); add(t83313, Value((0.035 * num(k_44628)))); })}; call(G.r3_5450, undefined, t83312, uint32_t(1)); }))); set(x_44629, NM(266), Value(t83314), SITE(52697)); t83314; });
}
}
if (truthy(({ const bool t83316 = less(lengthOf(get(car3_44627, NM(2090), SITE(52698)), SITE(52699)), Value(3.0), 0); !t83316 ? Value(t83316) : ({ const Value t83315[] = {s2_44626, Value((0.035 * num(k_44628)))}; call(G.hit_5459, undefined, t83315, uint32_t(2)); }); }))) {
{
Value f3_44630 = ({ const Value t83317[] = {s2_44626, ({ const Value t83319 = ({ const Value t83318[] = {get(car3_44627, NM(141), SITE(52700))}; call(G.canHave_5490, undefined, t83318, uint32_t(1)); }); ({ const Value t83320[] = {Value(function(w5611, "", 1, {car3_44627}, 2))}; invoke(t83319, NM(53), SITE(52701), t83320, uint32_t(1)); }); })}; call(G.pick4_5457, undefined, t83317, uint32_t(2)); });
if (truthy(f3_44630)) {
(void)({ const Value t83321 = get(car3_44627, NM(2090), SITE(52702)); ({ const Value t83322[] = {made(SHAPE(887), {f3_44630, Value(false), Value(0.1)})}; invoke(t83321, NM(2), SITE(52703), t83322, uint32_t(1)); }); });
}
}
}
return undefined;
}
Value w5610(const Call& c) { (void)c;  return Value(f5610(c[0], c[1], c[2])); }
// finish 167538
Value f5676(Value s2_44849, Value car3_44850, Value what_44851, Value chance_44852, Value who3_44853) { Globals& G = *now_; 
Value c2_44854 = ({ Value t84075 = G.CARS6_5463; element(t84075, get(car3_44850, NM(141), SITE(53366))); }); Value f3_44855 = element(G.FAULTS_5485, what_44851); Value bad_44856 = ({ const Value t84076[] = {s2_44849, chance_44852}; call(G.hit_5459, undefined, t84076, uint32_t(2)); }); double top3_44857 = (truthy(bad_44856) ? 80.0 : 97.0);
Value t_44858 = TX(2);
Value g_44859 = ({ const Value t84082 = ({ Value t84078; t84078 = ({ const Value t84081 = ({ const Value t84079 = get(car3_44850, NM(2090), SITE(53367)); ({ const Value t84080[] = {Value(function(w5677, "", 1, {what_44851}, 2))}; invoke(t84079, NM(381), SITE(53368), t84080, uint32_t(1)); }); }); if (t84081.none()) goto L84077; get(t84081, NM(266), SITE(53369)); }); L84077: t84078; }); !t84082.none() ? t84082 : Value(1.0); });
if (truthy(({ const Value t84083 = listed({TX(3491), TX(3482), TX(3481)}); ({ const Value t84084[] = {what_44851}; invoke(t84083, NM(306), SITE(53370), t84084, uint32_t(1)); }); }))) {
(void)({ const double t84085 = 0.0; set(car3_44850, NM(652), Value(t84085), SITE(53371)); t84085; });
}

if (truthy(f3_44855)) {
{
(void)({ const Value t84088 = ({ const Value t84086 = get(car3_44850, NM(2090), SITE(53372)); ({ const Value t84087[] = {Value(function(w5680, "", 1, {what_44851}, 2))}; invoke(t84086, NM(53), SITE(53373), t84087, uint32_t(1)); }); }); set(car3_44850, NM(2090), t84088, SITE(53374)); t84088; });
if (equal(what_44851, TX(2987))) {
(void)({ const double t84089 = top3_44857; set(car3_44850, NM(2096), Value(t84089), SITE(53375)); t84089; });
}
if (equal(what_44851, TX(1576))) {
(void)({ const double t84090 = top3_44857; set(car3_44850, NM(2098), Value(t84090), SITE(53376)); t84090; });
}
if (equal(what_44851, TX(3319))) {
(void)({ const double t84092 = Jround(({ Value t84091 = get(car3_44850, NM(1968), SITE(53377)); Jmax(num(t84091), (44.0 + (18.0 * num(g_44859)))); })); set(car3_44850, NM(1968), Value(t84092), SITE(53378)); t84092; });
}
(void)(t_44858 = glue({get(({ const Value t84093[] = {what_44851, get(car3_44850, NM(141), SITE(53379))}; call(G.faultOf_5495, undefined, t84093, uint32_t(2)); }), NM(65), SITE(53380)), TX(3492)}));
}
}
if (equal(what_44851, TX(3491))) {
{
(void)f5678(TX(2990), car3_44850);
(void)({ const double t84095 = Jround(({ Value t84094 = get(car3_44850, NM(1968), SITE(53381)); Jmax(num(t84094), (truthy(bad_44856) ? 66.0 : 80.0)); })); set(car3_44850, NM(1968), Value(t84095), SITE(53382)); t84095; });
if (!equal(get(c2_44854, NM(57), SITE(53383)), TX(1517))) {
(void)({ const double t84096 = Jmax(0.0, Jmin(num(get(car3_44850, NM(1607), SITE(53384))), 550.0)); set(car3_44850, NM(1607), Value(t84096), SITE(53385)); t84096; });
}
(void)(t_44858 = (equal(get(c2_44854, NM(57), SITE(53386)), TX(1517)) ? TX(3493) : TX(3494)));
}
}
if (equal(what_44851, TX(3482))) {
{
(void)f5678(TX(2990), car3_44850);
(void)({ const double t84097 = (truthy(bad_44856) ? 88.0 : 100.0); set(car3_44850, NM(1968), Value(t84097), SITE(53387)); t84097; });
(void)({ const double t84098 = (equal(get(c2_44854, NM(57), SITE(53388)), TX(1517)) ? 9999.0 : 0.0); set(car3_44850, NM(1607), Value(t84098), SITE(53389)); t84098; });
(void)({ const Value t84099 = null; set(car3_44850, NM(787), t84099, SITE(53390)); t84099; });
(void)(t_44858 = (equal(get(c2_44854, NM(57), SITE(53392)), TX(1517)) ? TX(3495) : glue({TX(3496), ({ const Value t84100[] = {get(car3_44850, NM(141), SITE(53391)), TX(3497), TX(3498)}; call(G.by2_5480, undefined, t84100, uint32_t(3)); }), TX(2852)})));
}
}
if (equal(what_44851, TX(3481))) {
{
(void)f5678(TX(2990), car3_44850);
(void)eraseName(car3_44850, NM(634));
(void)({ const Value t84101 = null; set(car3_44850, NM(787), t84101, SITE(53393)); t84101; });
(void)({ const double t84103 = Jround(num(({ const Value t84102[] = {s2_44849, Value(42.0), Value(78.0)}; call(G.between5_5458, undefined, t84102, uint32_t(3)); }))); set(car3_44850, NM(1968), Value(t84103), SITE(53394)); t84103; });
(void)({ const double t84104 = 9999.0; set(car3_44850, NM(1607), Value(t84104), SITE(53395)); t84104; });
if (truthy(({ const Value t84105[] = {s2_44849, Value(0.3)}; call(G.hit_5459, undefined, t84105, uint32_t(2)); }))) {
(void)({ const Value t84106 = get(car3_44850, NM(2090), SITE(53396)); ({ const Value t84107[] = {made(SHAPE(805), {({ const Value t84108[] = {s2_44849, (truthy(({ const Value t84109 = get(get(G.FAULTS_5485, NM(1925), SITE(53397)), NM(322), SITE(53398)); ({ const Value t84110[] = {({ const Value t84111[] = {get(car3_44850, NM(141), SITE(53399))}; call(G.engineOf_124, undefined, t84111, uint32_t(1)); })}; invoke(t84109, NM(306), SITE(53400), t84110, uint32_t(1)); }); })) ? listed({TX(3499), TX(3319)}) : listed({TX(3500), TX(3501), TX(1114), TX(3319)}))}; call(G.pick4_5457, undefined, t84108, uint32_t(2)); }), Value(false)})}; invoke(t84106, NM(2), SITE(53401), t84107, uint32_t(1)); }); });
}
if (truthy(({ const Value t84112[] = {car3_44850, TX(3319)}; call(G.has8_5534, undefined, t84112, uint32_t(2)); }))) {
(void)({ const double t84113 = Jmin(num(get(car3_44850, NM(1968), SITE(53402))), 40.0); set(car3_44850, NM(1968), Value(t84113), SITE(53403)); t84113; });
}
(void)(t_44858 = TX(3502));
}
}
if (equal(what_44851, TX(60))) {
{
(void)f5678(TX(60), car3_44850);
(void)({ const double t84114 = top3_44857; set(car3_44850, NM(1975), Value(t84114), SITE(53404)); t84114; });
(void)(t_44858 = TX(3503));
}
}
if (equal(what_44851, TX(2969))) {
{
(void)f5678(TX(3145), car3_44850);
(void)({ const double t84115 = top3_44857; set(car3_44850, NM(2096), Value(t84115), SITE(53405)); t84115; });
(void)(t_44858 = TX(3504));
}
}
if (equal(what_44851, TX(2963))) {
{
(void)f5678(TX(2991), car3_44850);
(void)({ const double t84116 = top3_44857; set(car3_44850, NM(2098), Value(t84116), SITE(53406)); t84116; });
(void)(t_44858 = TX(3505));
}
}
if (equal(what_44851, TX(403))) {
{
(void)({ const double t84119 = ({ Value t84118 = get(car3_44850, NM(6), SITE(53407)); Jmax(num(t84118), (truthy(({ const bool t84117 = equal(who3_44853, TX(3121)); t84117 ? Value(t84117) : bad_44856; })) ? 78.0 : 92.0)); }); set(car3_44850, NM(6), Value(t84119), SITE(53408)); t84119; });
(void)({ const Value t84122 = ({ const Value t84120 = get(car3_44850, NM(2090), SITE(53409)); ({ const Value t84121[] = {Value(function(w5681, "", 1, {}, 2))}; invoke(t84120, NM(53), SITE(53410), t84121, uint32_t(1)); }); }); set(car3_44850, NM(2090), t84122, SITE(53411)); t84122; });
(void)(t_44858 = TX(3506));
}
}
if (truthy(({ const Value t84123 = listed({TX(3491), TX(3482), TX(3481)}); ({ const Value t84124[] = {what_44851}; invoke(t84123, NM(306), SITE(53412), t84124, uint32_t(1)); }); }))) {
(void)({ const double t84125 = (equal(who3_44853, TX(3123)) ? 0.8 : ((equal(who3_44853, TX(3117)) && less(get(s2_44849, NM(619), SITE(53413)), Value(70.0), 3)) ? 0.9 : 1.0)); set(car3_44850, NM(2097), Value(t84125), SITE(53414)); t84125; });
}
if (truthy(bad_44856)) {
(void)({ const Value t84126 = get(car3_44850, NM(2090), SITE(53415)); ({ const Value t84127[] = {made(SHAPE(805), {TX(3507), Value(false)})}; invoke(t84126, NM(2), SITE(53416), t84127, uint32_t(1)); }); });
}
(void)({ const Value t84128[] = {s2_44849, who3_44853, get(car3_44850, NM(141), SITE(53417)), get(({ const Value t84129[] = {what_44851, get(car3_44850, NM(141), SITE(53418))}; call(G.jobOf_5496, undefined, t84129, uint32_t(2)); }), NM(65), SITE(53419)), ({ const Value t84130 = element(G.BENCH3_5635, what_44851); truthy(t84130) ? t84130 : listed({TX(3508)}); }), Value((5.0 + (3.0 * num(({ const Value t84131 = listed({TX(3482), TX(3481), TX(60), TX(403)}); ({ const Value t84132[] = {what_44851}; invoke(t84131, NM(306), SITE(53420), t84132, uint32_t(1)); }); }))))), bad_44856}; call(G.show3_5636, undefined, t84128, uint32_t(7)); });
return t_44858;
}
// p 168766
Value f5730(Value s2_45022) { 
return ({ const Value t84759 = ({ Value t84757; t84757 = ({ const Value t84758 = get(s2_45022, NM(2123), SITE(54057)); if (t84758.none()) goto L84756; get(t84758, NM(2315), SITE(54058)); }); L84756: t84757; }); truthy(t84759) ? t84759 : Value(0.0); });
}
// down3 171509
Value f5933(Value c2_45760, Value what_45761) { Globals& G = *now_; 
const Value t87169 = c2_45760; needObject(t87169); Value G21_45762 = get(t87169, NM(468), SITE(56175)); Value up6_45763 = ({ const Value t87170[] = {G21_45762}; call(G.heightFor_5790, undefined, t87170, uint32_t(1)); }); Value X_45764 = ({ const Value t87171[] = {get(G21_45762, NM(113), SITE(56176)), Value((num(get(G21_45762, NM(160), SITE(56177))) - 1.1)), add(get(G21_45762, NM(160), SITE(56178)), Value(1.1))}; call(G.clamp44_5783, undefined, t87171, uint32_t(3)); }); double d_45765 = (({ Value t87172 = get(G21_45762, NM(113), SITE(56179)); less(t87172, get(G21_45762, NM(160), SITE(56180)), 1); }) ? (-1.0) : 1.0); double y02_45766 = (num(add(up6_45763, get(G21_45762, NM(749), SITE(56181)))) - 0.03); double y12_45767 = 0.19; Value x_45768 = add(X_45764, Value((d_45765 * 0.66))); bool clu_45769 = equal(what_45761, TX(2969)); double s2_45770 = (equal(what_45761, TX(2968)) ? 1.0 : 0.0);
return made(SHAPE(973), {what_45761, listed({add(X_45764, Value((d_45765 * 0.2))), Value(0.72), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({listed({Value(1.9), ({ const Value t87173 = get(c2_45760, NM(1469), SITE(56182)); truthy(t87173) ? t87173 : get(c2_45760, NM(731), SITE(56183)); }), what_45761})}), listed({listed({Value(0.02), TX(4206)}), listed({Value(0.92), TX(4207), Value(0.0), Value(0.5), Value(1.84)}), listed({Value(3.36), TX(242)}), listed({Value(3.8), TX(242)}), listed({Value(4.22), TX(4206)})}), Value(function(w5934, "at", 1, {Value(y02_45766), Value(y12_45767), c2_45760, x_45768, Value(d_45765), X_45764, up6_45763, G21_45762, Value(clu_45769)}, 0))});
}
// function 172153
Value w6009(const Call& c) { Globals& G = *now_; (void)c;   const double w_46000 = num(c.fn->held_()[0]); const double h4_46001 = num(c.fn->held_()[1]); const Value lo_46008 = c.fn->held_()[2]; const Value up6_46007 = c.fn->held_()[3]; const Value wet7_46005 = c.fn->held_()[4]; const Value z_46009 = c.fn->held_()[5]; const Value t_46003 = c.fn->held_()[6]; const Value s2_46002 = c.fn->held_()[7]; const Value d_46004 = c.fn->held_()[8];  Value p2_46014 = c[0]; 
(void)({ const Value t87748 = p2_46014; ({ const Value t87749[] = {Value(0.0), Value(0.0), Value(w_46000), Value(h4_46001), ({ const Value t87750 = p2_46014; ({ const Value t87751[] = {Value(0.0), Value((h4_46001 * 0.3)), Value(0.0), Value(h4_46001), listed({Value(0.0), ({ const Value t87752[] = {lo_46008}; call(G.css10_5840, undefined, t87752, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t87753[] = {up6_46007}; call(G.css10_5840, undefined, t87753, uint32_t(1)); })})}; invoke(t87750, NM(266), SITE(56464), t87751, uint32_t(6)); }); }), Value(0.0)}; invoke(t87748, NM(158), SITE(56465), t87749, uint32_t(6)); }); });
(void)({ const Value t87754 = p2_46014; ({ const Value t87755[] = {glue({TX(4332), Value((h4_46001 * 0.34)), TX(480), Value((w_46000 * 0.4)), TX(235), Value((h4_46001 * 0.52)), TX(235), Value(w_46000), TX(235), Value((h4_46001 * 0.36)), TX(4333)}), f6005((equal(wet7_46005, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : listed({Value(110.0), Value(134.0), Value(92.0)})), d_46004), Value(0.0)}; invoke(t87754, NM(248), SITE(56466), t87755, uint32_t(3)); }); });
(void)({ const Value t87756 = p2_46014; ({ const Value t87757[] = {glue({TX(4332), Value((h4_46001 * 0.25)), TX(480), Value((w_46000 * 0.6)), TX(235), Value((h4_46001 * 0.33)), TX(235), Value(w_46000), TX(235), Value((h4_46001 * 0.22)), TX(4333)}), f6005((equal(wet7_46005, Value(2.0)) ? listed({Value(238.0), Value(242.0), Value(244.0)}) : (equal(z_46009, TX(4334)) ? listed({Value(142.0), Value(130.0), Value(74.0)}) : listed({Value(92.0), Value(122.0), Value(66.0)}))), d_46004), Value(0.0)}; invoke(t87756, NM(248), SITE(56467), t87757, uint32_t(3)); }); });
(void)({ const Value t87758 = p2_46014; ({ const Value t87759[] = {Value((w_46000 * 0.72)), Value((h4_46001 * 0.2)), Value(function(w6010, "", 1, {z_46009, t_46003, d_46004}, 2))}; invoke(t87758, NM(419), SITE(56468), t87759, uint32_t(3)); }); });
(void)({ const Value t87760 = p2_46014; ({ const Value t87761[] = {listed({listed({Value(0.0), Value((h4_46001 * 0.47))}), listed({Value((w_46000 * 0.62)), Value((h4_46001 * 0.46))})}), f6005(listed({Value(200.0), Value(200.0), Value(196.0)}), d_46004), Value(0.006)}; invoke(t87760, NM(204), SITE(56469), t87761, uint32_t(3)); }); });
if (!truthy(wet7_46005)) {
(void)({ const Value t87762 = listed({listed({Value(0.12), listed({Value(80.0), Value(104.0), Value(132.0)})}), listed({Value(0.32), listed({Value(214.0), Value(208.0), Value(192.0)})}), listed({Value(0.46), listed({Value(150.0), Value(62.0), Value(52.0)})})}); ({ const Value t87763[] = {Value(function(w6011, "", 2, {p2_46014, Value(h4_46001), t_46003, d_46004}, 2))}; invoke(t87762, NM(21), SITE(56470), t87763, uint32_t(1)); }); });
}
(void)({ const Value t87764 = p2_46014; ({ const Value t87765[] = {({ const Value t87766[] = {Value((w_46000 * 0.1)), Value((w_46000 * 0.6)), Value((0.5 + (0.5 * std::sin((num(t_46003) * 0.11)))))}; call(G.mix22_5797, undefined, t87766, uint32_t(3)); }), Value((h4_46001 * 0.1)), Value(function(w6013, "", 1, {t_46003, d_46004}, 2)), Value(0.0), Value(((std::cos((num(t_46003) * 0.11)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t87764, NM(419), SITE(56471), t87765, uint32_t(6)); }); });
if (({ Value t87767 = get(s2_46002, NM(2389), SITE(56472)); !equal(t87767, ({ 0.0; undefined; })); })) {
{
double u_46027 = (Jmod(num(t_46003), 26.0) / 9.0);
if ((u_46027 < 1.0)) {
(void)({ const Value t87768 = p2_46014; ({ const Value t87769[] = {({ const Value t87770[] = {Value((-0.2)), Value((w_46000 + 0.2)), Value(u_46027)}; call(G.mix22_5797, undefined, t87770, uint32_t(3)); }), Value(((h4_46001 * 0.8) + (0.03 * std::sin((num(t_46003) * 1.3))))), Value(function(w6014, "", 1, {}, 2)), Value((0.18 * std::sin((num(t_46003) * 3.0))))}; invoke(t87768, NM(419), SITE(56473), t87769, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t87771 = get(s2_46002, NM(2390), SITE(56474)); !truthy(t87771) ? t87771 : Value(!equal(wet7_46005, Value(1.0))); }))) {
(void)({ const Value t87772 = p2_46014; ({ const Value t87773[] = {Value((w_46000 * 0.3)), Value((h4_46001 * 0.15)), Value(function(w6015, "", 1, {}, 2))}; invoke(t87772, NM(419), SITE(56475), t87773, uint32_t(3)); }); });
}
if ((less(d_46004, Value(0.35), 0) && !truthy(wet7_46005))) {
{ double n3_46032 = 0.0;
for (; (n3_46032 < 8.0); (n3_46032 = (n3_46032 + 1.0))) {
(void)({ const Value t87775 = p2_46014; ({ const Value t87776[] = {Value(((Jmod((n3_46032 * 37.0), 100.0) / 100.0) * w_46000)), Value((h4_46001 * (0.6 + (Jmod((n3_46032 * 23.0), 38.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(4048), Value(((0.35 - num(d_46004)) * 2.0)), TX(22)}), Value(0.0)}; invoke(t87775, NM(158), SITE(56476), t87776, uint32_t(6)); }); });
} }
}
if (equal(wet7_46005, Value(1.0))) {
{ double n3_46033 = 0.0;
for (; (n3_46033 < 30.0); (n3_46033 = (n3_46033 + 1.0))) {
{
double a2_46034 = ((Jmod((n3_46033 * 61.0), 100.0) / 100.0) * w_46000); double b_46035 = (h4_46001 - Jmod(({ double t87778 = ((Jmod((n3_46033 * 37.0), 100.0) / 100.0) * h4_46001); (t87778 + (num(t_46003) * 2.6)); }), h4_46001));
(void)({ const Value t87779 = p2_46014; ({ const Value t87780[] = {listed({listed({Value(a2_46034), Value(b_46035)}), listed({Value((a2_46034 - 0.008)), Value((b_46035 - 0.05))})}), TX(4050), Value(0.004)}; invoke(t87779, NM(204), SITE(56477), t87780, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_46005, Value(2.0))) {
{ double n3_46036 = 0.0;
for (; (n3_46036 < 30.0); (n3_46036 = (n3_46036 + 1.0))) {
(void)({ const Value t87782 = p2_46014; ({ const Value t87783[] = {Value(Jmod(({ double t87785 = ((Jmod((n3_46036 * 61.0), 100.0) / 100.0) * w_46000); (t87785 + (0.03 * std::sin(({ double t87784 = (num(t_46003) * 0.8); (t87784 + n3_46036); })))); }), w_46000)), Value((h4_46001 - Jmod(({ double t87786 = ((Jmod((n3_46036 * 37.0), 100.0) / 100.0) * h4_46001); (t87786 + (num(t_46003) * 0.22)); }), h4_46001))), Value(0.012), Value(0.012), TX(4051), Value(0.0)}; invoke(t87782, NM(158), SITE(56478), t87783, uint32_t(6)); }); });
} }
}
if (equal(wet7_46005, Value(3.0))) {
(void)({ const Value t87787 = p2_46014; ({ const Value t87788[] = {Value(0.0), Value(0.0), Value(w_46000), Value(h4_46001), ({ const Value t87789[] = {({ const Value t87790[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_46004}; call(G.mixc15_5839, undefined, t87790, uint32_t(3)); }), Value(0.6)}; call(G.css10_5840, undefined, t87789, uint32_t(2)); }), Value(0.0)}; invoke(t87787, NM(158), SITE(56479), t87788, uint32_t(6)); }); });
}
return undefined;
}
// function 172411
Value w6023(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46055 = c.fn->held_()[0]; const Value s2_46054 = c.fn->held_()[1];  Value p3_46065 = c[0]; 
return ({ const Value t87868[] = {p3_46065, t_46055, made(SHAPE(989), {get(s2_46054, NM(2373), SITE(56542)), get(s2_46054, NM(2373), SITE(56543))})}; call(G.cat2_5827, undefined, t87868, uint32_t(3)); });
}
// function 172853
Value w6062(const Call& c) { (void)c;   const Value dim15_46179 = c.fn->held_()[0];  Value p2_46235 = c[0]; 
(void)({ const Value t88296 = p2_46235; ({ const Value t88297[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.46), ({ const Value t88298[] = {TX(4387)}; call(dim15_46179, undefined, t88298, uint32_t(1)); }), Value(1.0), Value(0.015)}; invoke(t88296, NM(158), SITE(56785), t88297, uint32_t(7)); }); });
(void)({ const Value t88299 = p2_46235; ({ const Value t88300[] = {Value(0.07), Value(0.22), Value(0.22), Value(0.14), ({ const Value t88301[] = {listed({Value(84.0), Value(96.0), Value(104.0)})}; call(dim15_46179, undefined, t88301, uint32_t(1)); })}; invoke(t88299, NM(158), SITE(56786), t88300, uint32_t(5)); }); });
(void)({ const Value t88302 = p2_46235; ({ const Value t88303[] = {TX(133), Value(0.18), Value(0.1), Value(0.06), ({ const Value t88304[] = {TX(4388)}; call(dim15_46179, undefined, t88304, uint32_t(1)); })}; invoke(t88302, NM(153), SITE(56787), t88303, uint32_t(5)); }); });
return undefined;
}
// function 173263
Value w6090(const Call& c) { (void)c;   const double c2_46306 = num(c.fn->held_()[0]); const Value W9_46310 = c.fn->held_()[1];  Value n3_46321 = c[0]; Value k_46322 = c[1]; 
return ({ Value t88671 = add(TX(4462), k_46322); double t88672 = ((c2_46306 - 0.3) + (num(k_46322) * 0.38)); f6089(t88671, t88672, 1.93, TX(182), made(SHAPE(274), {listed({Value(0.34), Value(0.2)})}), W9_46310); });
}
// view 174816
Value w6200(const Call& c) { Globals& G = *now_; (void)c;   const Value X_46602 = c.fn->held_()[0];  Value t_46605 = c[0]; 
return (less(t_46605, Value(7.2), 0) ? listed({Value((num(X_46602) - 0.1)), Value(1.0), ({ const Value t89631[] = {Value(1.5), Value(1.75), ({ const Value t89632[] = {t_46605, Value(0.0), Value(6.0)}; call(G.S19_5938, undefined, t89632, uint32_t(3)); })}; call(G.mix25_5933, undefined, t89631, uint32_t(3)); })}) : (less(t_46605, Value(12.2), 0) ? listed({({ const Value t89633[] = {add(X_46602, Value(0.16)), add(X_46602, Value(0.34)), ({ const Value t89634[] = {t_46605, Value(9.6), Value(10.8)}; call(G.S19_5938, undefined, t89634, uint32_t(3)); })}; call(G.mix25_5933, undefined, t89633, uint32_t(3)); }), ({ const Value t89635[] = {Value(1.02), Value(0.66), ({ const Value t89636[] = {t_46605, Value(9.6), Value(10.8)}; call(G.S19_5938, undefined, t89636, uint32_t(3)); })}; call(G.mix25_5933, undefined, t89635, uint32_t(3)); }), ({ const Value t89637[] = {Value(5.4), Value(5.8), ({ const Value t89638[] = {t_46605, Value(9.6), Value(10.8)}; call(G.S19_5938, undefined, t89638, uint32_t(3)); })}; call(G.mix25_5933, undefined, t89637, uint32_t(3)); })}) : listed({X_46602, Value(1.0), Value(1.7)})));
}
// fx 175165
Value w6301(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46896 = c.fn->held_()[0]; const double hit3_46890 = num(c.fn->held_()[1]); const Value X_46889 = c.fn->held_()[2];  Value x__46913 = c[0]; Value V5_46914 = c[1]; 
if (less(t_46896, Value((hit3_46890 + 1.4)), 0)) {
{ double n3_46915 = 0.0;
for (; (n3_46915 < 12.0); (n3_46915 = (n3_46915 + 1.0))) {
{
double q2_46916 = ((n3_46915 / 12.0) * hit3_46890); double u_46917 = ((num(t_46896) - q2_46916) / 1.5);
if (((u_46917 > 0.0) && (u_46917 < 1.0))) {
{
(void)({ Value t90131 = ({ const Value t90128 = V5_46914; ({ const Value t90129[] = {Value((num(add(X_46889, Value(f6289(Value(q2_46916), hit3_46890)))) - 0.6))}; invoke(t90128, NM(114), SITE(57806), t90129, uint32_t(1)); }); }); double t90132 = ({ Value t90130 = get(V5_46914, NM(8), SITE(57807)); (num(t90130) - ((0.1 + (u_46917 * 0.8)) * num(get(V5_46914, NM(164), SITE(57808))))); }); double t90133 = ((0.2 + (u_46917 * 0.6)) * num(get(V5_46914, NM(164), SITE(57809)))); Value t90134 = listed({Value(150.0), Value(120.0), Value(86.0)}); f69(x__46913, t90131, Value(t90132), t90133, t90134, Value((0.6 * (1.0 - u_46917))), Value(n3_46915)); });
if (truthy(Jmod(n3_46915, 2.0))) {
{
(void)({ const Value t90135 = G.SPUD__5975; set(x__46913, NM(27), t90135, SITE(57810)); t90135; });
(void)({ const Value t90136 = x__46913; invoke(t90136, NM(180), SITE(57811), nullptr, uint32_t(0)); });
(void)({ const Value t90137 = x__46913; ({ const Value t90138[] = {({ const Value t90139 = V5_46914; ({ const Value t90140[] = {({ Value t90141 = add(add(X_46889, Value(f6289(Value(q2_46916), hit3_46890))), Value((0.3 * u_46917))); add(t90141, Value((0.1 * Jmod(n3_46915, 3.0)))); })}; invoke(t90139, NM(114), SITE(57812), t90140, uint32_t(1)); }); }), Value(({ Value t90143 = get(V5_46914, NM(8), SITE(57813)); (num(t90143) - ({ double t90142 = ((((2.2 * u_46917) - ((2.3 * u_46917) * u_46917)) + 0.1) * (0.7 + (Jmod(n3_46915, 4.0) * 0.2))); (t90142 * num(get(V5_46914, NM(164), SITE(57814)))); })); })), Value((0.05 * num(get(V5_46914, NM(164), SITE(57815))))), Value(0.0), G.TAU75_5936}; invoke(t90137, NM(196), SITE(57816), t90138, uint32_t(5)); }); });
(void)({ const Value t90144 = x__46913; invoke(t90144, NM(182), SITE(57817), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
}
return undefined;
}
// push 175183
Value f6304(Value t_46927, double hit3_46921) { Globals& G = *now_; 
return (less(t_46927, Value(hit3_46921), 0) ? Value(0.0) : ({ const Value t90158[] = {Value(((f6303(t_46927, hit3_46921) * 1.6) + 0.05))}; call(G.clamp48_5934, undefined, t90158, uint32_t(1)); }));
}
// function 175245
Value w6327(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46989 = c.fn->held_()[0]; const Value X_46986 = c.fn->held_()[1]; const bool v_46985 = truthy(c.fn->held_()[2]);  Value p_46993 = c[0]; 
if (truthy(({ const Value t90254[] = {t_46989, Value(3.6), Value(8.0)}; call(G.on6_5939, undefined, t90254, uint32_t(3)); }))) {
(void)({ const Value t90255 = p_46993; ({ const Value t90256[] = {add(X_46986, Value(0.58)), Value(1.1), Value(function(w6328, "", 1, {Value(v_46985)}, 2))}; invoke(t90255, NM(419), SITE(57895), t90256, uint32_t(3)); }); });
}
if (less(t_46989, Value(9.0), 1)) {
(void)({ const Value t90257 = p_46993; ({ const Value t90258[] = {add(X_46986, Value(0.72)), Value(1.12), Value(function(w6329, "", 1, {}, 2))}; invoke(t90257, NM(419), SITE(57896), t90258, uint32_t(3)); }); });
}
return undefined;
}
// function 176204
Value w6471(const Call& c) { (void)c;   const Value visit3_47564 = c.fn->held_()[0]; const Value mem_47561 = c.fn->held_()[1];  Value id2_47570 = c[0]; 
return Value(((num(visit3_47564) - num(({ const Value t91321 = element(mem_47561, id2_47570); !t91321.none() ? t91321 : Value((-99.0)); }))) > 10.0));
}
// hand4 183021
Value f6601(Value p_48169, Value kind3_48170, Value a2_48171, Value b_48172, Value rot_48173, double s2_48174, Value o_48175) { if (missing(o_48175)) o_48175 = Value(object()); 
Value k_48176 = ({ const Value t92494 = get(o_48175, NM(90), SITE(59469)); truthy(t92494) ? t92494 : TX(4414); }); Value dir_48177 = ({ const Value t92495 = get(o_48175, NM(145), SITE(59470)); truthy(t92495) ? t92495 : Value(1.0); }); double w_48178 = 0.0225;
(void)({ const Value t92496 = p_48169; ({ const Value t92497[] = {a2_48171, b_48172, Value(function(w6605, "", 1, {kind3_48170, k_48176, o_48175, Value(w_48178), p_48169}, 2)), rot_48173, Value((s2_48174 * num(dir_48177))), Value(s2_48174)}; invoke(t92496, NM(419), SITE(59471), t92497, uint32_t(6)); }); });
return undefined;
}
// function 187555
Value w6643(const Call& c) { Globals& G = *now_; (void)c;     Value v_48300 = c[0]; Value n3_48301 = c[1]; 
return ({ const Value t92836 = G.host4_6487; ({ const Value t92837[] = {TX(2972), made(SHAPE(1179), {add(Value(40.0), n3_48301), v_48300})}; invoke(t92836, NM(2494), SITE(59756), t92837, uint32_t(2)); }); });
}
// begin3 191301
static Sleeper g6737(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value t94838 = c[0]; if (t94838.undef()) t94838 = Value(true); Value sound_48623 = t94838; 
if (truthy(get(G.S36_6506, NM(2513), SITE(62008)))) {
co_return undefined;
}
(void)({ const bool t94839 = true; set(G.S36_6506, NM(2513), Value(t94839), SITE(62009)); t94839; });
(void)({ const bool t94841 = true; set(({ const Value t94840[] = {TX(5301)}; call(G.__6479, undefined, t94840, uint32_t(1)); }), NM(1120), Value(t94841), SITE(62010)); t94841; });
(void)({ const Value t94842 = get(G.body2_6480, NM(18), SITE(62011)); ({ const Value t94843[] = {TX(3524)}; invoke(t94842, NM(2549), SITE(62012), t94843, uint32_t(1)); }); });
(void)({ const Value t94844 = G.host4_6487; ({ const Value t94845[] = {TX(5302), made(SHAPE(69), {Value(false)})}; invoke(t94844, NM(2494), SITE(62013), t94845, uint32_t(2)); }); });
if (truthy(sound_48623)) {
{
(void)(co_await Wait{({ const Value t94846 = G.host4_6487; invoke(t94846, NM(2604), SITE(62014), nullptr, uint32_t(0)); })});
(void)({ const bool t94847 = true; set(G.pa_6488, NM(1270), Value(t94847), SITE(62015)); t94847; });
(void)({ const Value t94849 = ({ const Value t94848 = G.stand7_6489; invoke(t94848, NM(775), SITE(62016), nullptr, uint32_t(0)); }); ({ const Value t94850[] = {G.sets_8100}; invoke(t94849, NM(1296), SITE(62017), t94850, uint32_t(1)); }); });
}
}
{ bool t94853 = false; Value t94852; try {
(void)({ Value t94859 = G.S36_6506; ({ const Value t94858 = (co_await Wait{({ Value t94855; t94855 = ({ const Value t94856 = get(global(NM(2605), SITE(62018)), NM(2606), SITE(62019)); if (t94856.none()) goto L94854; ({ const Value t94857[] = {TX(483)}; invoke(t94856, NM(2607), SITE(62020), t94857, uint32_t(1)); }); }); L94854: t94855; })}); set(t94859, NM(1146), t94858, SITE(62021)); t94858; }); });
}
 catch (Thrown& t94851) { t94853 = true; t94852 = t94851.v; } if (t94853) { 
} }
co_return undefined;
}
Value w6737(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g6737(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// core 25
Value w6753(const Call& c) { Globals& G = *now_; (void)c;      
return G.core_225;
}
// finer 183
Value w6779(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value cap5_48682 = (truthy(get(self, NM(2624), SITE(62113))) ? get(self, NM(574), SITE(62111)) : get(self, NM(13), SITE(62112)));
return (truthy(get(self, NM(2623), SITE(62118))) ? cap5_48682 : Value(({ double t94959 = ({ double t94958 = Jmin(num(cap5_48682), num(get(self, NM(1655), SITE(62114)))); Jmax(t94958, (num(cap5_48682) * num(get(self, NM(164), SITE(62115))))); }); (t94959 * num((truthy(get(self, NM(2624), SITE(62117))) ? get(G.WARM_37, NM(164), SITE(62116)) : Value(1.0)))); })));
}
// slim 707
Value w6832(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t95511[] = {Value((num(global(NM(9), SITE(62695))) * 0.065)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t95511, uint32_t(3)); });
}
// thirsty 736
Value w6844(const Call& c) { (void)c;     Value t_48886 = c[0]; Value car3_48887 = c[1]; 
return Value(!!truthy(({ const Value t95579 = get(t_48886, NM(2651), SITE(62749)); !t95579.none() ? t95579 : Value(({ Value t95578 = get(t_48886, NM(2552), SITE(62750)); less(t95578, Value(Jmax(0.4, (num(({ const Value t95577 = ({ Value t95575; t95575 = ({ const Value t95576 = get(car3_48887, NM(557), SITE(62751)); if (t95576.none()) goto L95574; get(t95576, NM(251), SITE(62752)); }); L95574: t95575; }); truthy(t95577) ? t95577 : Value(60.0); })) * 0.04))), 0); })); })));
}
// function 1051
Value w6903(const Call& c) { Globals& G = *now_; (void)c;   const Value x_49086 = c.fn->held_()[0]; const Value G21_49067 = c.fn->held_()[1]; const double cw_49112 = num(c.fn->held_()[2]); const double y2_49111 = num(c.fn->held_()[3]); const Value h4_49065 = c.fn->held_()[4]; const double fz_49113 = num(c.fn->held_()[5]); const Value grey2_49071 = c.fn->held_()[6];  Value q2_49133 = c[0]; Value i_49134 = c[1]; 
return ({ const Value t96089[] = {x_49086, q2_49133, ({ Value t96090 = get(G21_49067, NM(7), SITE(63227)); add(t96090, Value((less(i_49134, Value(1.0), 1) ? cw_49112 : 0.0))); }), Value((truthy(double(i32(num(i_49134)) & i32(1.0))) ? y2_49111 : (num(h4_49065) - 70.0))), Value(fz_49113), grey2_49071}; call(G.figure_101, undefined, t96089, uint32_t(6)); });
}
// wear 1134
Value w6916(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_49201 = restArgs(c, 0); 
(void)({ Arr* t96203 = array(1); spread(t96203, a2_49201); const Value t96203r = call(G.wear_108, undefined, t96203->a, uint32_t(t96203->n)); keep(t96203); t96203r; });
return undefined;
}
// function 1160
Value w6919(const Call& c) { Globals& G = *now_; (void)c;   const double far8_49227 = num(c.fn->held_()[0]); const double L5_49222 = num(c.fn->held_()[1]); const Value w_49206 = c.fn->held_()[2]; const Value cw_49215 = c.fn->held_()[3]; const double n3_49221 = num(c.fn->held_()[4]); const double up6_49205 = num(c.fn->held_()[5]); const double h4_49207 = num(c.fn->held_()[6]); const double side8_49223 = num(c.fn->held_()[7]); const double y02_49228 = num(c.fn->held_()[8]); const double ch2_49225 = num(c.fn->held_()[9]);  Value i_49237 = c[0]; 
return (truthy(({ const double t96324 = far8_49227; !truthy(t96324) ? Value(t96324) : Value(less(i_49237, Value(L5_49222), 3)); })) ? listed({Value((far8_49227 + (({ double t96321 = (num(i_49237) - L5_49222); (t96321 * ((num(w_49206) - far8_49227) - num(cw_49215))); }) / Jmax(1.0, ((n3_49221 - L5_49222) - 1.0))))), Value(({ double t96323 = (((up6_49205 + h4_49207) - 81.0) - num(call(G.keys_75, undefined, nullptr, uint32_t(0)))); (t96323 + (truthy(({ const Value t96322 = call(G.keys_75, undefined, nullptr, uint32_t(0)); !truthy(t96322) ? t96322 : call(G.lens_73, undefined, nullptr, uint32_t(0)); })) ? 10.0 : 0.0)); }))}) : listed({Value((less(i_49237, Value(L5_49222), 0) ? 0.0 : side8_49223)), Value((y02_49228 + (num((less(i_49237, Value(L5_49222), 0) ? i_49237 : Value((num(i_49237) - L5_49222)))) * ch2_49225)))}));
}
// function 1403
Value w6952(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  Box* k_49386 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_49355 = c.fn->held_()[1]; const double y02_49387 = num(c.fn->held_()[2]); const double H6_49354 = num(c.fn->held_()[3]); Box* on13_49388 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value x_49350 = c.fn->held_()[5];  Value q2_49389 = c[0]; Value n3_49390 = c[1]; 
if (!less(n3_49390, Value(3.0), 1)) {
return undefined;
}
Value v_49391 = (truthy(k_49386->v) ? Value(({ double t96640 = ((num(q2_49389) * 30000.0) / M_PI); (t96640 / (num(n3_49390) * 100.0)); })) : q2_49389); Value p_49392 = listed({({ const Value t96641[] = {Value((num(n3_49390) * 100.0))}; call(X_49355, undefined, t96641, uint32_t(1)); }), Value((y02_49387 - (num(({ const Value t96642[] = {Value((num(v_49391) / num(({ Value t96643 = get(self, NM(13), SITE(63704)); element(t96643, k_49386->v); }))))}; call(G.clamp_34, undefined, t96642, uint32_t(1)); })) * (H6_49354 - 20.0))))});
if (truthy(on13_49388->v)) { (void)({ const Value t96644 = x_49350; ({ Arr* t96645 = array(1); spread(t96645, p_49392); const Value t96645r = invoke(t96644, NM(186), SITE(63705), t96645->a, uint32_t(t96645->n)); keep(t96645); t96645r; }); });
 } else { (void)({ const Value t96646 = x_49350; ({ Arr* t96647 = array(1); spread(t96647, p_49392); const Value t96647r = invoke(t96646, NM(187), SITE(63706), t96647->a, uint32_t(t96647->n)); keep(t96647); t96647r; }); });
 }
(void)(on13_49388->v = Value(true));
return undefined;
}
// constructor 1427
Value w6954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_49398 = c[0]; 
(void)({ const Value t96664 = ({ const Value t96663[] = {el2_49398}; construct(G.Surface_52, t96663, uint32_t(1)); }); set(self, NM(78), t96664, SITE(63720)); t96664; });
return self;
}
// max 1593
Value w6978(const Call& c) { (void)c;     Value r_49561 = c[0]; 
return Value(((std::ceil(((num(r_49561) * 1.12) / 1000.0)) * 1000.0) + 1000.0));
}
// live 1942
Value w7005(const Call& c) { (void)c;   const Value clk2_49426 = c.fn->held_()[0]; const Value clamp63_49428 = c.fn->held_()[1]; const Value water5_49431 = c.fn->held_()[2]; const Value fuel2_49432 = c.fn->held_()[3]; const Value oilP2_49429 = c.fn->held_()[4]; const Value oilT2_49430 = c.fn->held_()[5]; const Value volt2_49434 = c.fn->held_()[6]; const Value SANS3_49440 = c.fn->held_()[7]; const Value SOFT10_49444 = c.fn->held_()[8]; const Value TOP16_49448 = c.fn->held_()[9]; const Value bodyOf3_49438 = c.fn->held_()[10]; const Value U2_49437 = c.fn->held_()[11];  Value p_49718 = c[0]; Value S37_49719 = c[1]; Value D10_49720 = c[2]; Value v_49721 = c[3]; 
Value t_49722 = get(v_49721, NM(153), SITE(64158)); Value R5_49723 = TX(5642);
(void)f7006((-90.0), ({ const Value t97392[] = {t_49722}; call(water5_49431, undefined, t97392, uint32_t(1)); }), clk2_49426, clamp63_49428, p_49718, R5_49723);
(void)f7006(0.0, ({ const Value t97393[] = {t_49722, D10_49720}; call(fuel2_49432, undefined, t97393, uint32_t(2)); }), clk2_49426, clamp63_49428, p_49718, R5_49723);
(void)f7006(90.0, Value((1.0 - num(({ const Value t97394[] = {t_49722}; call(oilP2_49429, undefined, t97394, uint32_t(1)); })))), clk2_49426, clamp63_49428, p_49718, R5_49723);
(void)({ const Value t97395 = p_49718; ({ const Value t97396[] = {Value((-62.0)), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t97397[] = {t_49722}; call(oilT2_49430, undefined, t97397, uint32_t(1)); }), R5_49723}; invoke(t97395, NM(2693), SITE(64159), t97396, uint32_t(7)); }); });
if (less(get(v_49721, NM(1959), SITE(64160)), Value(0.5), 1)) {
{
if (!truthy(get(D10_49720, NM(1129), SITE(64161)))) {
(void)({ const double t97398 = 0.0; set(D10_49720, NM(2698), Value(t97398), SITE(64162)); t97398; });
}
(void)({ const Value t97399 = D10_49720; const Value t97401 = get(t97399, NM(2698), SITE(64163)); const Value t97402 = add(t97401, get(v_49721, NM(2592), SITE(64164))); set(t97399, NM(2698), t97402, SITE(64165)); t97402; });
}
}
(void)({ const bool t97403 = less(get(v_49721, NM(1959), SITE(64166)), Value(0.5), 1); set(D10_49720, NM(1129), Value(t97403), SITE(64167)); t97403; });
(void)({ const Value t97404 = p_49718; ({ const Value t97405[] = {Value(0.0), Value(65.0), Value(26.0), Value(0.0), Value(360.0), Value(Jmod((num(({ const Value t97406 = get(D10_49720, NM(2698), SITE(64168)); truthy(t97406) ? t97406 : Value(0.0); })) / 60.0), 1.0)), R5_49723}; invoke(t97404, NM(2693), SITE(64169), t97405, uint32_t(7)); }); });
(void)({ const Value t97407 = p_49718; ({ const Value t97408[] = {Value(62.0), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t97409[] = {t_49722}; call(volt2_49434, undefined, t97409, uint32_t(1)); }), R5_49723}; invoke(t97407, NM(2693), SITE(64170), t97408, uint32_t(7)); }); });
(void)f6961(p_49718, get(v_49721, NM(1072), SITE(64171)), Value((-11.0)), Value((-4.0)), 14.0, 3.0, TX(5629), undefined, SOFT10_49444);
(void)({ const Value t97410 = p_49718; ({ const Value t97411[] = {get(v_49721, NM(38), SITE(64172)), Value(97.0), Value((-8.0)), Value(15.0), ({ const Value t97412 = v_49721; ({ const Value t97413[] = {TX(5629), TX(5643)}; invoke(t97412, NM(269), SITE(64173), t97413, uint32_t(2)); }); }), ({ Obj* t97414 = object(2); copyInto(t97414, SANS3_49440); t97414->put(NM(1912), Value(20.0)); Value{t97414}; })}; invoke(t97410, NM(2687), SITE(64174), t97411, uint32_t(6)); }); });
for (Walk t97415(listed({listed({Value((-11.0)), ({ const Value t97417[] = {Value(((-124.0) + (248.0 * num(f6966(v_49721, f6962(D10_49720, TOP16_49448, bodyOf3_49438), clamp63_49428, U2_49437)))))}; call(clk2_49426, undefined, t97417, uint32_t(1)); }), Value(47.0)}), listed({Value(97.0), ({ const Value t97418 = p_49718; ({ const Value t97419[] = {S37_49719, get(v_49721, NM(0), SITE(64175))}; invoke(t97418, NM(1497), SITE(64176), t97419, uint32_t(2)); }); }), Value(49.0)})})); t97415.next();) { const Value t97416 = listOf(t97415.now()); Value x_49728 = element(t97416, 0.0); Value w_49729 = element(t97416, 1.0); Value L5_49730 = element(t97416, 2.0);
{
(void)({ const Value t97420 = p_49718; ({ const Value t97421[] = {x_49728, Value((-38.0)), w_49729, TX(5471), L5_49730, Value(4.0), R5_49723, Value(0.0)}; invoke(t97420, NM(1508), SITE(64177), t97421, uint32_t(8)); }); });
(void)({ const Value t97422 = p_49718; ({ const Value t97423[] = {x_49728, Value((-38.0)), Value(9.0), TX(5548)}; invoke(t97422, NM(262), SITE(64178), t97423, uint32_t(4)); }); });
(void)({ const Value t97424 = p_49718; ({ const Value t97425[] = {x_49728, Value((-38.0)), Value(9.0), Value(1.0), TX(4382)}; invoke(t97424, NM(48), SITE(64179), t97425, uint32_t(5)); }); });
}
}
return undefined;
}
// live 3157
Value w7101(const Call& c) { (void)c; Value self = c.self;  const Value clamp63_49428 = c.fn->held_()[0]; const Value volt2_49434 = c.fn->held_()[1]; const Value fuel2_49432 = c.fn->held_()[2]; const Value water5_49431 = c.fn->held_()[3]; const Value clk2_49426 = c.fn->held_()[4]; const Value SANS3_49440 = c.fn->held_()[5]; const Value U2_49437 = c.fn->held_()[6];  Value p_50438 = c[0]; Value S37_50439 = c[1]; Value D10_50440 = c[2]; Value v_50441 = c[3]; 
Value t_50442 = get(v_50441, NM(153), SITE(65217)); Value N9_50443 = TX(5972); Value H6_50444 = TX(737);
(void)({ const Value t99220 = listed({({ const Value t99211[] = {Value((num(({ const Value t99212 = get(t_50442, NM(2043), SITE(65218)); truthy(t99212) ? t99212 : Value(0.0); })) / 1.2)), Value(0.0), Value(1.05)}; call(clamp63_49428, undefined, t99211, uint32_t(3)); }), ({ const Value t99213[] = {t_50442}; call(volt2_49434, undefined, t99213, uint32_t(1)); }), ({ const Value t99214[] = {t_50442, D10_50440}; call(fuel2_49432, undefined, t99214, uint32_t(2)); }), ({ const Value t99215[] = {t_50442}; call(water5_49431, undefined, t99215, uint32_t(1)); }), ({ const Value t99216[] = {Value((num(({ const Value t99217 = get(t_50442, NM(2650), SITE(65219)); truthy(t99217) ? t99217 : Value(0.0); })) / 8.0))}; call(clamp63_49428, undefined, t99216, uint32_t(1)); }), ({ const Value t99218[] = {Value(((num(({ const Value t99219 = get(t_50442, NM(2499), SITE(65220)); !t99219.none() ? t99219 : Value(20.0); })) - 40.0) / 120.0))}; call(clamp63_49428, undefined, t99218, uint32_t(1)); })}); ({ const Value t99221[] = {Value(function(w7102, "", 2, {p_50438, clk2_49426, clamp63_49428, N9_50443, H6_50444, self}, 2))}; invoke(t99220, NM(21), SITE(65221), t99221, uint32_t(1)); }); });
(void)({ const Value t99222 = p_50438; ({ const Value t99223[] = {Value(((-74.0) - 14.0)), Value(20.4), Value(28.0), Value(11.0), Value(1.0), TX(5554), TX(5973), Value(0.6)}; invoke(t99222, NM(299), SITE(65222), t99223, uint32_t(8)); }); });
(void)({ const Value t99224 = p_50438; ({ const Value t99225[] = {get(v_50441, NM(1072), SITE(65223)), Value((-74.0)), Value(26.0), Value(7.4), ({ const Value t99226 = v_50441; ({ const Value t99227[] = {TX(5974), TX(5975)}; invoke(t99226, NM(269), SITE(65224), t99227, uint32_t(2)); }); }), ({ Obj* t99228 = object(2); copyInto(t99228, SANS3_49440); t99228->put(NM(1912), Value(24.0)); Value{t99228}; })}; invoke(t99224, NM(2687), SITE(65225), t99225, uint32_t(6)); }); });
(void)({ const Value t99229 = p_50438; ({ const Value t99230[] = {Value((74.0 - 8.0)), Value(20.4), Value(16.0), Value(11.0), Value(1.0), TX(5554), TX(5973), Value(0.6)}; invoke(t99229, NM(299), SITE(65226), t99230, uint32_t(8)); }); });
(void)({ const Value t99231 = p_50438; ({ const Value t99232[] = {get(v_50441, NM(38), SITE(65227)), Value(74.0), Value(26.0), Value(7.4), ({ const Value t99233 = v_50441; ({ const Value t99234[] = {TX(5974), TX(5975)}; invoke(t99233, NM(269), SITE(65228), t99234, uint32_t(2)); }); }), ({ Obj* t99235 = object(2); copyInto(t99235, SANS3_49440); t99235->put(NM(1912), Value(12.0)); Value{t99235}; })}; invoke(t99231, NM(2687), SITE(65229), t99232, uint32_t(6)); }); });
for (Walk t99236(listed({listed({Value((-74.0)), ({ const Value t99238[] = {Value(((-90.0) + (270.0 * num(f6966(v_50441, Value(240.0), clamp63_49428, U2_49437)))))}; call(clk2_49426, undefined, t99238, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t99239 = p_50438; ({ const Value t99240[] = {S37_50439, get(v_50441, NM(0), SITE(65230))}; invoke(t99239, NM(1497), SITE(65231), t99240, uint32_t(2)); }); })})})); t99236.next();) { const Value t99237 = listOf(t99236.now()); Value X_50450 = element(t99237, 0.0); Value w_50451 = element(t99237, 1.0);
{
(void)({ const Value t99241 = p_50438; ({ const Value t99242[] = {X_50450, Value(8.0), w_50451, TX(5500), Value(44.0), Value(3.0), N9_50443, Value(9.0)}; invoke(t99241, NM(1508), SITE(65232), t99242, uint32_t(8)); }); });
(void)({ const Value t99243 = p_50438; ({ const Value t99244[] = {X_50450, Value(8.0), Value(6.4), H6_50444}; invoke(t99243, NM(262), SITE(65233), t99244, uint32_t(4)); }); });
(void)({ const Value t99245 = p_50438; ({ const Value t99246[] = {X_50450, Value(8.0), Value(6.4), Value(0.7), TX(5976)}; invoke(t99245, NM(48), SITE(65234), t99246, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3423
Value w7129(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_50608 = c.fn->held_()[0]; const Value clk2_49426 = c.fn->held_()[1]; const Value clamp63_49428 = c.fn->held_()[2]; const Value O2_50613 = c.fn->held_()[3]; const Value hub2_50614 = c.fn->held_()[4];  Value f3_50615 = c[0]; Value i_50616 = c[1]; 
const Value t99654 = listOf(element(get(self, NM(1216), SITE(65476)), i_50616)); Value x_50617 = element(t99654, 0.0); Value y_50618 = element(t99654, 1.0);
(void)({ const Value t99655 = p_50608; ({ const Value t99656[] = {x_50617, add(y_50618, Value(9.0)), ({ const Value t99657[] = {Value(((-58.0) + (116.0 * num(({ const Value t99658[] = {f3_50615, Value((-0.02)), Value(1.02)}; call(clamp63_49428, undefined, t99658, uint32_t(3)); })))))}; call(clk2_49426, undefined, t99657, uint32_t(1)); }), TX(5471), Value(21.0), Value(3.0), O2_50613, Value(0.0), made(SHAPE(1273), {Value(1.0)})}; invoke(t99655, NM(1508), SITE(65477), t99656, uint32_t(9)); }); });
(void)({ const Value t99659 = p_50608; ({ const Value t99660[] = {x_50617, add(y_50618, Value(9.0)), Value(5.0), hub2_50614}; invoke(t99659, NM(262), SITE(65478), t99660, uint32_t(4)); }); });
return undefined;
}
// star 4429
Value w7174(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_50805 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_50918 = box(c[0]); Value px3_50919 = c[1]; Value py2_50920 = c[2]; Value h4_50921 = c[3]; Value on13_50922 = c[4]; Value ghost2_50923 = c[5]; Value t100188 = c[6]; if (t100188.undef()) t100188 = Value(object()); Value o_50924 = t100188; 
if (truthy(({ const Value t100190 = get(self, NM(125), SITE(65803)); !truthy(t100190) ? t100190 : ({ const Value t100189[] = {on13_50922}; call(G.bright_146, undefined, t100189, uint32_t(1)); }); }))) {
(void)({ const Value t100191 = get(self, NM(125), SITE(65804)); ({ const Value t100192[] = {Value(function(w7175, "", 0, {Value(reinterpret_cast<uint64_t>(s2_50918), 0), px3_50919, py2_50920, h4_50921, on13_50922, o_50924, self}, 2))}; invoke(t100191, NM(2), SITE(65805), t100192, uint32_t(1)); }); });
}
Value x_50925 = get(self, NM(7), SITE(65806)); Value n3_50926 = ({ const Value t100193 = get(o_50924, NM(1716), SITE(65807)); truthy(t100193) ? t100193 : Value(0.0); });
(void)(s2_50918->v = Value(toStr(s2_50918->v)));
if (truthy(n3_50926)) {
(void)(s2_50918->v = ({ const Value t100194 = s2_50918->v; ({ const Value t100195[] = {n3_50926, TX(235)}; invoke(t100194, NM(1156), SITE(65808), t100195, uint32_t(2)); }); }));
}
double w_50927 = (num(h4_50921) * 0.58); double g_50928 = (num(h4_50921) * 0.24); double th2_50929 = (num(h4_50921) * 0.095); double W9_50930 = ((num(lengthOf(s2_50918->v, SITE(65809))) * (w_50927 + g_50928)) - g_50928); double sl_50931 = 0.12;
(void)({ const Value t100196 = x_50925; invoke(t100196, NM(35), SITE(65810), nullptr, uint32_t(0)); });
(void)({ const Value t100197 = x_50925; ({ const Value t100198[] = {px3_50919, py2_50920}; invoke(t100197, NM(201), SITE(65811), t100198, uint32_t(2)); }); });
if (truthy(get(o_50924, NM(1912), SITE(65812)))) {
(void)({ const Value t100199 = x_50925; ({ const Value t100200[] = {Value(Jmin(1.0, ({ Value t100201 = get(o_50924, NM(1912), SITE(65813)); (num(t100201) / (W9_50930 + (num(h4_50921) * sl_50931))); }))), Value(1.0)}; invoke(t100199, NM(176), SITE(65814), t100200, uint32_t(2)); }); });
}
(void)({ const Value t100202 = x_50925; ({ const Value t100203[] = {Value(1.0), Value(0.0), Value((-sl_50931)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t100202, NM(1605), SITE(65815), t100203, uint32_t(6)); }); });
(void)({ const double t100204 = th2_50929; set(x_50925, NM(183), Value(t100204), SITE(65816)); t100204; });
(void)({ const Value t100205 = TX(335); set(x_50925, NM(178), t100205, SITE(65817)); t100205; });
for (Walk t100206(listed({Value(0.0), Value(1.0)})); t100206.next();) { Value lit8_50932 = t100206.now();
{
Value col_50933 = (truthy(lit8_50932) ? on13_50922 : ghost2_50923);
if (!truthy(col_50933)) {
continue;
}
(void)({ const Value t100207 = col_50933; set(x_50925, NM(179), t100207, SITE(65818)); t100207; });
(void)({ const Value t100208 = x_50925; invoke(t100208, NM(180), SITE(65819), nullptr, uint32_t(0)); });
double p_50934 = ((-W9_50930) / 2.0);
for (Walk t100209(s2_50918->v); t100209.next();) { Value ch2_50935 = t100209.now();
{
double l_50936 = (p_50934 + (th2_50929 / 2.0)); double r_50937 = ((p_50934 + w_50927) - (th2_50929 / 2.0)); double m3_50938 = ((l_50936 + r_50937) / 2.0); double t_50939 = (((-num(h4_50921)) / 2.0) + (th2_50929 / 2.0)); double b_50940 = ((num(h4_50921) / 2.0) - (th2_50929 / 2.0)); double e_50941 = (th2_50929 * 0.7);
(void)f7177(TX(248), (l_50936 + e_50941), t_50939, (r_50937 - e_50941), t_50939, lit8_50932, x_50925, ch2_50935);
(void)f7177(TX(250), r_50937, (t_50939 + e_50941), r_50937, (-e_50941), lit8_50932, x_50925, ch2_50935);
(void)f7177(TX(252), r_50937, e_50941, r_50937, (b_50940 - e_50941), lit8_50932, x_50925, ch2_50935);
(void)f7177(TX(251), (l_50936 + e_50941), b_50940, (r_50937 - e_50941), b_50940, lit8_50932, x_50925, ch2_50935);
(void)f7177(TX(6060), l_50936, e_50941, l_50936, (b_50940 - e_50941), lit8_50932, x_50925, ch2_50935);
(void)f7177(TX(344), l_50936, (t_50939 + e_50941), l_50936, (-e_50941), lit8_50932, x_50925, ch2_50935);
(void)f7177(TX(294), (l_50936 + e_50941), 0.0, (m3_50938 - (e_50941 * 0.5)), 0.0, lit8_50932, x_50925, ch2_50935);
(void)f7177(TX(294), (m3_50938 + (e_50941 * 0.5)), 0.0, (r_50937 - e_50941), 0.0, lit8_50932, x_50925, ch2_50935);
(void)f7177(TX(2592), (l_50936 + e_50941), (t_50939 + (e_50941 * 1.4)), (m3_50938 - (e_50941 * 0.6)), (-e_50941), lit8_50932, x_50925, ch2_50935);
(void)f7177(TX(6061), (m3_50938 + (e_50941 * 0.6)), e_50941, (r_50937 - e_50941), (b_50940 - (e_50941 * 1.4)), lit8_50932, x_50925, ch2_50935);
(void)f7177(TX(341), (r_50937 - e_50941), (t_50939 + (e_50941 * 1.4)), (m3_50938 + (e_50941 * 0.6)), (-e_50941), lit8_50932, x_50925, ch2_50935);
(void)f7177(TX(341), (m3_50938 - (e_50941 * 0.6)), e_50941, (l_50936 + e_50941), (b_50940 - (e_50941 * 1.4)), lit8_50932, x_50925, ch2_50935);
(void)f7177(TX(341), m3_50938, (t_50939 + e_50941), m3_50938, (-e_50941), lit8_50932, x_50925, ch2_50935);
(void)f7177(TX(341), m3_50938, e_50941, m3_50938, (b_50940 - e_50941), lit8_50932, x_50925, ch2_50935);
(void)(p_50934 = (p_50934 + (w_50927 + g_50928)));
}
}
(void)({ const Value t100210 = x_50925; invoke(t100210, NM(184), SITE(65820), nullptr, uint32_t(0)); });
}
}
(void)({ Value t100212; t100212 = ({ const Value t100213 = _Pen_50805->v; const Value t100214 = get(t100213, NM(516), SITE(65821)); if (t100214.none()) goto L100211; ({ const Value t100215[] = {x_50925, ({ const Value t100216 = s2_50918->v; invoke(t100216, NM(652), SITE(65822), nullptr, uint32_t(0)); }), Value(((W9_50930 / 2.0) - ((num(lengthOf(({ const Value t100217 = s2_50918->v; invoke(t100217, NM(652), SITE(65823), nullptr, uint32_t(0)); }), SITE(65824))) * (w_50927 + g_50928)) - g_50928))), Value(((-num(h4_50921)) / 2.0)), Value(((num(lengthOf(({ const Value t100218 = s2_50918->v; invoke(t100218, NM(652), SITE(65825), nullptr, uint32_t(0)); }), SITE(65826))) * (w_50927 + g_50928)) - g_50928)), h4_50921}; call(t100214, t100213, t100215, uint32_t(6)); }); }); L100211: t100212; });
(void)({ const Value t100219 = x_50925; invoke(t100219, NM(40), SITE(65827), nullptr, uint32_t(0)); });
return undefined;
}
// poly 4846
Value w7229(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value q2_51247 = c[0]; Value r_51248 = c[1]; Value c2_51249 = c[2]; Value e_51250 = c[3]; Value ew_51251 = c[4]; 
if (truthy(({ const Value t100763 = get(self, NM(36), SITE(66193)); !truthy(t100763) ? t100763 : ({ const Value t100761 = self; ({ const Value t100762[] = {element(q2_51247, 0.0), element(q2_51247, 1.0)}; invoke(t100761, NM(520), SITE(66194), t100762, uint32_t(2)); }); }); }))) {
(void)({ const Value t100764[] = {q2_51247, r_51248, c2_51249, e_51250, ew_51251}; call(superGet(HOMECLASS, NM(307), false, self), self, t100764, uint32_t(5)); });
} else {
(void)({ const Value t100765 = self; ({ const Value t100766[] = {q2_51247, r_51248}; invoke(t100765, NM(274), SITE(66195), t100766, uint32_t(2)); }); });
}
return undefined;
}
// low 6123
Value w7339(const Call& c) { (void)c; Value self = c.self;    Value p_51801 = c[0]; Value f3_51802 = c[1]; Value c2_51803 = c[2]; 
Value x_51804 = add(({ const Value t102671 = self; ({ const Value t102672[] = {f3_51802}; invoke(t102671, NM(114), SITE(67406), t102672, uint32_t(1)); }); }), Value(8.0)); Value y_51805 = add(({ const Value t102673 = self; ({ const Value t102674[] = {f3_51802}; invoke(t102673, NM(271), SITE(67407), t102674, uint32_t(1)); }); }), Value(7.0));
(void)({ const Value t102675 = p_51801; ({ const Value t102676[] = {listed({Value((num(x_51804) - 4.0)), add(y_51805, Value(1.6)), add(x_51804, Value(4.2)), Value((num(y_51805) - 3.0)), add(x_51804, Value(2.8)), add(y_51805, Value(3.0)), Value((num(x_51804) - 5.4)), add(y_51805, Value(7.6))})}; invoke(t102675, NM(274), SITE(67408), t102676, uint32_t(1)); }); });
(void)({ const Value t102677 = c2_51803; set(get(p_51801, NM(7), SITE(67409)), NM(27), t102677, SITE(67410)); t102677; });
(void)({ const Value t102678 = get(p_51801, NM(7), SITE(67411)); invoke(t102678, NM(182), SITE(67412), nullptr, uint32_t(0)); });
return undefined;
}
// back 6496
Value w7388(const Call& c) { (void)c; Value self = c.self;    Value p_51984 = c[0]; Value S37_51985 = c[1]; 
(void)({ const Value t103196 = p_51984; ({ const Value t103197[] = {row({-162.0, -46.0, -138.0, -80.0, 138.0, -80.0, 162.0, -46.0, 150.0, 78.0, -150.0, 78.0}), Value(16.0), ({ const Value t103198 = p_51984; ({ const Value t103199[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t103198, NM(644), SITE(67758), t103199, uint32_t(3)); }); }), TX(5868), Value(1.0)}; invoke(t103196, NM(307), SITE(67759), t103197, uint32_t(5)); }); });
(void)({ const Value t103200 = p_51984; ({ const Value t103201[] = {row({-155.0, -43.0, -134.0, -73.0, 134.0, -73.0, 155.0, -43.0, 144.0, 71.0, -144.0, 71.0}), Value(13.0), ({ const Value t103202 = p_51984; ({ const Value t103203[] = {Value(0.0), Value((-73.0)), Value(0.0), Value(71.0), TX(6536), TX(6537)}; invoke(t103202, NM(658), SITE(67760), t103203, uint32_t(6)); }); }), TX(6538)}; invoke(t103200, NM(307), SITE(67761), t103201, uint32_t(4)); }); });
(void)({ const Value t103204 = p_51984; ({ const Value t103205[] = {Value((-141.0)), Value((-9.0)), Value(282.0), Value(24.0), Value(3.0), TX(5600), TX(6539), Value(1.4)}; invoke(t103204, NM(113), SITE(67762), t103205, uint32_t(8)); }); });
double n3_51986 = ({ Value t103206 = get(S37_51985, NM(251), SITE(67763)); (num(t103206) / num(get(S37_51985, NM(2710), SITE(67764)))); });
(void)({ const Value t103207 = p_51984; ({ const Value t103208[] = {({ const Value t103209 = self; ({ const Value t103210[] = {Value(({ Value t103211 = get(S37_51985, NM(24), SITE(67765)); (num(t103211) / num(get(S37_51985, NM(251), SITE(67766)))); }))}; invoke(t103209, NM(114), SITE(67767), t103210, uint32_t(1)); }); }), Value((-28.0)), Value((133.0 - num(({ const Value t103212 = self; ({ const Value t103213[] = {Value(({ Value t103214 = get(S37_51985, NM(24), SITE(67768)); (num(t103214) / num(get(S37_51985, NM(251), SITE(67769)))); }))}; invoke(t103212, NM(114), SITE(67770), t103213, uint32_t(1)); }); })))), Value(16.0), TX(6540)}; invoke(t103207, NM(245), SITE(67771), t103208, uint32_t(5)); }); });
{ double i_51988 = 0.0;
for (; (i_51988 <= (n3_51986 * 5.0)); (i_51988 = (i_51988 + 1.0))) {
{
double f3_51989 = ((i_51988 / n3_51986) / 5.0); bool b_51990 = (Jmod(i_51988, 5.0) == 0.0);
(void)({ const Value t103216 = p_51984; ({ const Value t103217[] = {TX(6541), Value((b_51990 ? 2.4 : 1.1)), ({ const Value t103218 = self; ({ const Value t103219[] = {Value(f3_51989)}; invoke(t103218, NM(114), SITE(67772), t103219, uint32_t(1)); }); }), Value((-14.0)), ({ const Value t103220 = self; ({ const Value t103221[] = {Value(f3_51989)}; invoke(t103220, NM(114), SITE(67773), t103221, uint32_t(1)); }); }), Value((b_51990 ? (-25.0) : (-20.0)))}; invoke(t103216, NM(49), SITE(67774), t103217, uint32_t(6)); }); });
}
} }
Value e_51987 = ({ const Value t103222 = p_51984; ({ const Value t103223[] = {S37_51985, Value((264.0 / n3_51986)), Value(12.0), Value(1.02)}; invoke(t103222, NM(331), SITE(67775), t103223, uint32_t(4)); }); });
{ Value i_51991 = Value(0.0);
for (; less(i_51991, Value(n3_51986), 2); (void)(i_51991 = add(i_51991, e_51987))) {
(void)({ const Value t103225 = p_51984; ({ const Value t103226[] = {Value(({ double t103228 = ({ Value t103227 = i_51991; (num(t103227) * num(get(S37_51985, NM(2710), SITE(67776)))); }); (t103228 / num(get(S37_51985, NM(2690), SITE(67777)))); })), ({ const Value t103229 = self; ({ const Value t103230[] = {Value((num(i_51991) / n3_51986))}; invoke(t103229, NM(114), SITE(67778), t103230, uint32_t(1)); }); }), Value((-41.0)), Value(Jmin(18.0, (({ double t103232 = ((264.0 / n3_51986) * num(e_51987)); (t103232 / num(lengthOf(Value(toStr(Value(({ Value t103231 = get(S37_51985, NM(251), SITE(67779)); (num(t103231) / num(get(S37_51985, NM(2690), SITE(67780)))); })))), SITE(67781)))); }) * 0.92))), (({ double t103234 = ({ Value t103233 = i_51991; (num(t103233) * num(get(S37_51985, NM(2710), SITE(67782)))); }); less(Value(t103234), get(S37_51985, NM(24), SITE(67783)), 3); }) ? TX(5465) : TX(6541)), made(SHAPE(1233), {Value(0.72), Value(0.12), Value(0.9), TX(91)})}; invoke(t103225, NM(2687), SITE(67784), t103226, uint32_t(6)); }); });
} }
(void)({ const Value t103235 = p_51984; ({ const Value t103236[] = {add(TX(6542), get(S37_51985, NM(2690), SITE(67785))), Value(0.0), Value(62.0), Value(7.4), TX(6543), made(SHAPE(1332), {TX(5913)})}; invoke(t103235, NM(109), SITE(67786), t103236, uint32_t(6)); }); });
(void)({ const Value t103237 = p_51984; ({ const Value t103238[] = {Value((-46.0)), Value(28.0), Value(26.0), Value(26.0), Value(3.0), TX(6544), TX(4435)}; invoke(t103237, NM(113), SITE(67787), t103238, uint32_t(7)); }); });
(void)({ const Value t103239 = p_51984; ({ const Value t103240[] = {Value((-15.0)), Value(28.0), Value(61.0), Value(26.0), Value(3.0), TX(6544), TX(4435)}; invoke(t103239, NM(113), SITE(67788), t103240, uint32_t(7)); }); });
return undefined;
}
// function 6615
Value w7402(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_52042 = c.fn->held_()[0]; const Value S37_52040 = c.fn->held_()[1]; const Value p_52039 = c.fn->held_()[2];  Value i_52044 = c[0]; Value f4_52045 = c[1]; 
if (truthy(({ const Value t103398 = v_52042; ({ const Value t103399[] = {Value((num(f4_52045) * num(get(S37_52040, NM(251), SITE(67889)))))}; invoke(t103398, NM(225), SITE(67890), t103399, uint32_t(1)); }); }))) {
(void)({ const Value t103400 = self; ({ const Value t103401[] = {p_52039, f4_52045, (({ double t103402 = (num(f4_52045) * num(get(S37_52040, NM(251), SITE(67891)))); less(Value(t103402), get(S37_52040, NM(24), SITE(67892)), 3); }) ? TX(6566) : TX(6567))}; invoke(t103400, NM(1707), SITE(67893), t103401, uint32_t(3)); }); });
}
return undefined;
}
// function 7459
Value w7492(const Call& c) { (void)c;     Value c2_52528 = c[0]; 
return Value(equal(get(c2_52528, NM(164), SITE(68991)), TX(5399)));
}
// function 8829
Value w7658(const Call& c) { (void)c;     Value a2_53195 = c[0]; const Value t106243 = listOf(c[1]); Value v_53196 = element(t106243, 1.0); Value g_53197 = element(t106243, 2.0); 
return add(a2_53195, Value((num(v_53196) * num(g_53197))));
}
// oursAt 8964
Value w7681(const Call& c) { Globals& G = *now_; (void)c;     Value q2_53293 = c[0]; Value out10_53294 = c[1]; 
return Value((less(out10_53294, Value(0.0), 0) ? (2.4 * num(out10_53294)) : ({ double t106409 = (G.LANE_268 * num(out10_53294)); (t106409 + ({ Value t106408 = get(q2_53293, NM(1385), SITE(70748)); (num(t106408) * Jmax(0.0, Jmin(1.0, ((num(out10_53294) - num(get(q2_53293, NM(146), SITE(70749)))) + 1.0)))); })); })));
}
// lotOf 9882
Value w7768(const Call& c) { Globals& G = *now_; (void)c;     Value look7_53793 = c[0]; 
return ({ const Value t107302 = element(G.CELL2_377, look7_53793); truthy(t107302) ? t107302 : Value(15.0); });
}
// rings 10481
Value w7805(const Call& c) { Globals& G = *now_; (void)c;     Value wide4_53923 = c[0]; 
return ({ Value t107490 = G.RINGS_427; element(t107490, Jmax(1.0, Jmin(8.0, std::ceil((num(wide4_53923) / 1.6))))); });
}
// grown 10903
Value w7823(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53991 = c[0]; Value x_53992 = c[1]; Value y_53993 = c[2]; Value T6_53994 = c[3]; Value l_53995 = c[4]; 
if (!truthy(G.plant_458)) {
return undefined;
}
double w_53996 = 0.12;
for (Walk t107591(l_53995); t107591.next();) { Value p_53997 = t107591.now();
{
double e_53998 = std::fabs(num(element(p_53997, 0.0)));
if ((e_53998 > w_53996)) {
(void)(w_53996 = e_53998);
}
}
}
(void)({ const Value t107592[] = {c2_53991, Value((num(x_53992) - (w_53996 * num(T6_53994)))), Value((num(y_53993) - num(T6_53994))), add(x_53992, Value((w_53996 * num(T6_53994)))), add(y_53993, Value((0.02 * num(T6_53994))))}; call(G.plant_458, undefined, t107592, uint32_t(5)); });
return undefined;
}
// constructor 11949
Value w7865(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_54125 = c[0]; 
(void)({ const Value t107760 = w_54125; set(self, NM(4), t107760, SITE(71779)); t107760; });
(void)({ const Value t107761 = construct(global(NM(439), SITE(71780)), nullptr, uint32_t(0)); set(self, NM(1716), t107761, SITE(71781)); t107761; });
(void)({ const Value t107764 = ({ const Value t107763 = ({ Value t107762 = G.WATERS_518; element(t107762, get(get(w_54125, NM(79), SITE(71782)), NM(50), SITE(71783))); }); truthy(t107763) ? t107763 : Value(object()); }); set(self, NM(1127), t107764, SITE(71784)); t107764; });
return self;
}
// level 11984
Value w7870(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_54161 = c[0]; Value low9_54162 = c[1]; 
double lo_54163 = 1000000000.0; double hi_54164 = (-1000000000.0);
{ double q2_54169 = (-6.0);
for (; (q2_54169 <= 6.0); (q2_54169 = (q2_54169 + 1.0))) {
{
Value h4_54170 = ({ const Value t107815 = get(self, NM(4), SITE(71836)); ({ const Value t107816[] = {({ Value t107818 = get(b_54161, NM(78), SITE(71837)); add(t107818, Value(({ double t107817 = (q2_54169 / 6.0); (t107817 * num(get(b_54161, NM(371), SITE(71838)))); }))); })}; invoke(t107815, NM(42), SITE(71839), t107816, uint32_t(1)); }); });
(void)(lo_54163 = Jmin(lo_54163, num(h4_54170)));
(void)(hi_54164 = Jmax(hi_54164, num(h4_54170)));
}
} }
Value X3_54165 = ({ const Value t107819 = listed({Value((-0.45)), Value(0.0), Value(0.45)}); ({ const Value t107820[] = {Value(function(w7871, "", 1, {b_54161}, 2))}; invoke(t107819, NM(16), SITE(71840), t107820, uint32_t(1)); }); }); double edge7_54166 = num(({ const Value t107821 = global(NM(14), SITE(71841)); ({ Arr* t107822 = array(1); spread(t107822, ({ const Value t107823 = X3_54165; ({ const Value t107824[] = {Value(function(w7872, "", 1, {self}, 2))}; invoke(t107823, NM(16), SITE(71842), t107824, uint32_t(1)); }); })); const Value t107822r = invoke(t107821, NM(251), SITE(71843), t107822->a, uint32_t(t107822->n)); keep(t107822); t107822r; }); })); Value most2_54167 = ({ const Value t107825[] = {get(b_54161, NM(218), SITE(71844)), Value(edge7_54166)}; call(G.sill_517, undefined, t107825, uint32_t(2)); }); Value here3_54168 = ({ const Value t107826 = get(self, NM(4), SITE(71845)); ({ const Value t107827[] = {get(b_54161, NM(78), SITE(71846))}; invoke(t107826, NM(42), SITE(71847), t107827, uint32_t(1)); }); });
if (equal(get(b_54161, NM(57), SITE(71848)), TX(2223))) {
{
if (((lo_54163 < 24.0) || (hi_54164 > 420.0))) {
return null;
}
(void)({ const double t107828 = 0.0; set(b_54161, NM(192), Value(t107828), SITE(71849)); t107828; });
}
} else {
{
(void)({ const double t107830 = ({ double t107829 = (num(here3_54168) - (num(low9_54162) * num(most2_54167))); Jmin(t107829, (lo_54163 - 1.6)); }); set(b_54161, NM(192), Value(t107830), SITE(71850)); t107830; });
if (((({ double t107831 = (num(here3_54168) - num(get(b_54161, NM(192), SITE(71851)))); (t107831 > (num(most2_54167) * 1.05)); }) || ({ double t107833 = ({ double t107832 = hi_54164; (t107832 - num(get(b_54161, NM(192), SITE(71852)))); }); (t107833 > (num(most2_54167) * 1.5)); })) || less(get(b_54161, NM(192), SITE(71853)), Value(0.4), 0))) {
return null;
}
}
}
(void)({ const double t107835 = std::sqrt(({ Value t107834 = get(b_54161, NM(218), SITE(71854)); (num(t107834) * num(get(b_54161, NM(363), SITE(71855)))); })); set(b_54161, NM(433), Value(t107835), SITE(71856)); t107835; });
(void)({ const double t107837 = (std::log(({ Value t107836 = get(b_54161, NM(363), SITE(71857)); (num(t107836) / num(get(b_54161, NM(218), SITE(71858)))); })) / 2.0); set(b_54161, NM(121), Value(t107837), SITE(71859)); t107837; });
return b_54161;
}
// pen 12352
Value w7892(const Call& c) { (void)c;     Value K2_54253 = c[0]; Value x_54254 = c[1]; Value y_54255 = c[2]; Value m3_54256 = c[3]; Value ink2_54257 = c[4]; Value t108021 = c[5]; if (t108021.undef()) t108021 = Value(1.0); Value dir_54258 = t108021; 
const Value t108022 = K2_54253; needObject(t108022); Value c2_54259 = get(t108022, NM(160), SITE(72030)); Value X_54260 = Value(function(w7893, "X", 1, {x_54254, m3_54256, dir_54258}, 2)); Value Y_54261 = Value(function(w7894, "Y", 1, {y_54255, m3_54256}, 2));
return made(SHAPE(1382), {X_54260, Y_54261, Value(function(w7895, "area", 2, {c2_54259, X_54260, Y_54261, ink2_54257, x_54254, m3_54256, dir_54258, y_54255}, 0)), Value(function(w7897, "lines", 3, {c2_54259, X_54260, Y_54261, x_54254, m3_54256, dir_54258, y_54255}, 0)), Value(function(w7899, "box", 6, {}, 0))});
}
// heartOf 13241
Value w7971(const Call& c) { Globals& G = *now_; (void)c;     Value world_54769 = c[0]; Value lookAt3_54770 = c[1]; Value X_54771 = c[2]; 
double j_54772 = std::floor((num(X_54771) / G.J_580)); Value id_54773 = add(add(get(world_54769, NM(137), SITE(72851)), TX(129)), Value(j_54772));
Value m3_54774 = ({ const Value t109372 = G.hearts_579; ({ const Value t109373[] = {id_54773}; invoke(t109372, NM(197), SITE(72852), t109373, uint32_t(1)); }); });
if (!truthy(m3_54774)) {
{
(void)(m3_54774 = construct(global(NM(439), SITE(72853)), nullptr, uint32_t(0)));
Value used_54775 = Value(array());
{ Value x_54776 = Value(((j_54772 * G.J_580) + 1.0)); double n3_54777 = 0.0;
for (; (({ Value t109375 = x_54776; less(t109375, Value(((j_54772 + 1.0) * G.J_580)), 0); }) && (n3_54777 < 60.0)); (n3_54777 = (n3_54777 + 1.0))) {
{
Value c2_54778 = ({ const Value t109376 = world_54769; ({ const Value t109377[] = {x_54776}; invoke(t109376, NM(118), SITE(72854), t109377, uint32_t(1)); }); }); double mid5_54779 = (num(({ Value t109378 = get(c2_54778, NM(129), SITE(72855)); add(t109378, get(c2_54778, NM(76), SITE(72856))); })) / 2.0); Value look7_54780 = ({ const Value t109379[] = {Value(mid5_54779)}; call(lookAt3_54770, undefined, t109379, uint32_t(1)); });
if (truthy(({ const Value t109380 = look7_54780; !truthy(t109380) ? t109380 : element(G.HEARTS_578, look7_54780); }))) {
{
Value l_54781 = element(G.HEARTS_578, look7_54780); double at18_54782 = double(i32(({ Value t109382 = ({ const Value t109381[] = {get(world_54769, NM(137), SITE(72857)), Value(1830.0), Value(j_54772), Value(n3_54777)}; call(G.hash_264, undefined, t109381, uint32_t(4)); }); (num(t109382) * num(lengthOf(l_54781, SITE(72858)))); })) | i32(0.0)); Value turn7_54783 = ({ const Value t109383 = l_54781; ({ const Value t109384[] = {Value(function(w7972, "", 2, {l_54781, Value(at18_54782)}, 2))}; invoke(t109383, NM(16), SITE(72859), t109384, uint32_t(1)); }); }); Value k_54785 = ({ const Value t109385 = turn7_54783; ({ const Value t109386[] = {Value(function(w7974, "", 2, {used_54775}, 2))}; invoke(t109385, NM(429), SITE(72860), t109386, uint32_t(1)); }); });
(void)({ const Value t109387 = used_54775; ({ const Value t109388[] = {k_54785}; invoke(t109387, NM(2), SITE(72861), t109388, uint32_t(1)); }); });
(void)({ const Value t109389 = m3_54774; ({ const Value t109390[] = {get(c2_54778, NM(129), SITE(72862)), k_54785}; invoke(t109389, NM(200), SITE(72863), t109390, uint32_t(2)); }); });
}
}
(void)(x_54776 = add(get(c2_54778, NM(76), SITE(72864)), Value(1.0)));
}
} }
if (less(get(G.hearts_579, NM(198), SITE(72865)), Value(20.0), 1)) {
(void)({ const Value t109391 = G.hearts_579; invoke(t109391, NM(199), SITE(72866), nullptr, uint32_t(0)); });
}
(void)({ const Value t109392 = G.hearts_579; ({ const Value t109393[] = {id_54773, m3_54774}; invoke(t109392, NM(200), SITE(72867), t109393, uint32_t(2)); }); });
}
}
return ({ const Value t109398 = ({ const Value t109394 = m3_54774; ({ const Value t109395[] = {get(({ const Value t109396 = world_54769; ({ const Value t109397[] = {X_54771}; invoke(t109396, NM(118), SITE(72868), t109397, uint32_t(1)); }); }), NM(129), SITE(72869))}; invoke(t109394, NM(197), SITE(72870), t109395, uint32_t(1)); }); }); truthy(t109398) ? t109398 : TX(5080); });
}
// function 13528
Value w7997(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_54888 = c.fn->held_()[0];  Value K2_54889 = c[0]; Value n3_54890 = c[1]; Value z_54891 = c[2]; Value i0_54892 = c[3]; Value N9_54893 = c[4]; Value x02_54894 = c[5]; Value dx_54895 = c[6]; Value SP_54896 = c[7]; Value Y_54897 = c[8]; 
(void)({ const Value t109645[] = {K2_54889, n3_54890, z_54891, i0_54892, N9_54893, x02_54894, dx_54895, SP_54896, Y_54897}; call(first4_54888, undefined, t109645, uint32_t(9)); });
Value A3_54898 = ({ Value t109646 = get(K2_54889, NM(400), SITE(73041)); element(t109646, get(K2_54889, NM(401), SITE(73042))); }); Value B13_54899 = ({ Value t109647 = get(K2_54889, NM(400), SITE(73043)); element(t109647, get(K2_54889, NM(403), SITE(73044))); });
if (!truthy(({ const Value t109650 = ({ const Value t109649 = ({ const Value t109648 = get(A3_54898, NM(2829), SITE(73045)); truthy(t109648) ? t109648 : get(B13_54899, NM(2829), SITE(73046)); }); truthy(t109649) ? t109649 : get(A3_54898, NM(2830), SITE(73047)); }); truthy(t109650) ? t109650 : get(B13_54899, NM(2830), SITE(73048)); }))) {
return undefined;
}
Value q2_54900 = Value(function(w7998, "q2", 1, {}, 2));
if (truthy(({ const Value t109651 = get(A3_54898, NM(2830), SITE(73049)); truthy(t109651) ? t109651 : get(B13_54899, NM(2830), SITE(73050)); }))) {
{
if ((equal(z_54891, Value(480.0)) || equal(z_54891, Value(260.0)))) {
(void)f173(K2_54889, made(SHAPE(1390), {Value((equal(z_54891, Value(480.0)) ? 330.0 : 176.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.86), Value(function(w7999, "sure", 1, {K2_54889, z_54891}, 2)), add(Value(90.0), z_54891), Value(112.0), Value(true), Value(function(w8000, "has", 1, {}, 2)), G.blocks_595}));
}
if ((!truthy(get(A3_54898, NM(2829), SITE(73051))) && !truthy(get(B13_54899, NM(2829), SITE(73052))))) {
return undefined;
}
}
}
if ((equal(z_54891, Value(900.0)) || equal(z_54891, Value(480.0)))) {
(void)f173(K2_54889, made(SHAPE(1390), {Value((equal(z_54891, Value(900.0)) ? 620.0 : 330.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.9), Value(function(w8001, "sure", 1, {K2_54889, z_54891}, 2)), add(Value(90.0), z_54891), Value(112.0), Value(true), q2_54900, G.blocks_595}));
}
if (equal(z_54891, Value(150.0))) {
(void)f173(K2_54889, made(SHAPE(499), {Value(226.0), Value(58.0), Value(58.0), Value(0.0), Value(1.0), Value(96.0), Value(66.0), Value(true), q2_54900, G.oldfront_594}));
}
if (equal(z_54891, Value(53.0))) {
(void)f173(K2_54889, made(SHAPE(1391), {Value(53.6), Value(2.0), Value(48.0), Value(0.0), Value(0.94), Value(97.0), Value(2.0), q2_54900, G.promenade_596}));
}
return undefined;
}
// function 13581
Value w8011(const Call& c) { Globals& G = *now_; (void)c;   const Value i_54936 = c.fn->held_()[0]; const Value K2_54935 = c.fn->held_()[1];  Value z_54941 = c[0]; 
{ double e_54942 = 0.0;
for (; (e_54942 < 6.0); (e_54942 = (e_54942 + 1.0))) {
if (less(({ const Value t109765[] = {get(i_54936, NM(137), SITE(73126)), Value(e_54942), Value(3.0)}; call(G.hash_264, undefined, t109765, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t109766[] = {K2_54935, Value(({ double t109767 = (num(get(i_54936, NM(78), SITE(73127))) - 30.0); (t109767 + (e_54942 * 6.2)); })), z_54941, (truthy(double(i32(e_54942) & i32(1.0))) ? TX(2100) : TX(2196))}; call(G.cab_601, undefined, t109766, uint32_t(4)); });
}
} }
return undefined;
}
// warm2 13868
Value w8027(const Call& c) { (void)c;     Value e_55139 = c[0]; 
return Value(less(get(e_55139, NM(1471), SITE(73462)), Value(0.4), 1));
}
// kindOf 14023
Value w8050(const Call& c) { Globals& G = *now_; (void)c;     Value land2_55173 = c[0]; Value i_55174 = c[1]; 
return (equal(land2_55173, TX(36)) ? ({ const Value t110375[] = {i_55174}; call(G.german_626, undefined, t110375, uint32_t(1)); }) : (equal(land2_55173, TX(146)) ? ({ const Value t110380 = ({ const Value t110376 = G.NEWER_646; ({ const Value t110377[] = {i_55174}; invoke(t110376, NM(1388), SITE(73540), t110377, uint32_t(1)); }); }); truthy(t110380) ? t110380 : (truthy(({ const Value t110378 = G.LARKS_619; ({ const Value t110379[] = {get(i_55174, NM(404), SITE(73541))}; invoke(t110378, NM(58), SITE(73542), t110379, uint32_t(1)); }); })) ? TX(147) : TX(2)); }) : (equal(land2_55173, TX(62)) ? (truthy(({ const bool t110382 = equal(get(i_55174, NM(404), SITE(73545)), TX(6826)); !t110382 ? Value(t110382) : get(i_55174, NM(495), SITE(73546)); })) ? TX(144) : ({ const Value t110381[] = {get(i_55174, NM(404), SITE(73543)), get(i_55174, NM(515), SITE(73544))}; call(G.pumpsOf_340, undefined, t110381, uint32_t(2)); })) : (truthy(({ const bool t110394 = (equal(land2_55173, TX(35)) && equal(get(i_55174, NM(391), SITE(73547)), Value(0.0))); !t110394 ? Value(t110394) : ({ const Value t110393 = ({ const Value t110389 = G.TOWNS2_617; ({ const Value t110390[] = {get(i_55174, NM(404), SITE(73548))}; invoke(t110389, NM(58), SITE(73549), t110390, uint32_t(1)); }); }); truthy(t110393) ? t110393 : ({ const Value t110391 = G.OPEN2_618; ({ const Value t110392[] = {get(i_55174, NM(404), SITE(73550))}; invoke(t110391, NM(58), SITE(73551), t110392, uint32_t(1)); }); }); }); })) ? TX(145) : ({ const Value t110388 = ({ Value t110384; t110384 = ({ const Value t110385 = G.NEWER_646; const Value t110386 = element(t110385, land2_55173); if (t110386.none()) goto L110383; ({ const Value t110387[] = {i_55174}; call(t110386, t110385, t110387, uint32_t(1)); }); }); L110383: t110384; }); truthy(t110388) ? t110388 : TX(2); })))));
}
// far 14029
Value w8052(const Call& c) { Globals& G = *now_; (void)c;     Value x_55176 = c[0]; 
return (less(x_55176, Value((-10.4)), 0) ? ({ const Value t110396[] = {Value(5.7), Value(19.4), Value((num(add(x_55176, Value(19.0))) / 8.6))}; call(G.mix3_261, undefined, t110396, uint32_t(3)); }) : Value(19.4));
}
// function 14183
Value w8095(const Call& c) { (void)c;     Value v_55317 = c[0]; 
return Value((num(v_55317) * 0.66));
}
// redtrain 14918
Value w8165(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55669 = c[0]; Value i_55670 = c[1]; Value T6_55671 = c[2]; 
const Value t111698 = K2_55669; needObject(t111698); Value c2_55672 = get(t111698, NM(160), SITE(74371)); Value css12_55673 = get(t111698, NM(263), SITE(74372)); Value L5_55674 = get(t111698, NM(192), SITE(74373)); const Value t111699 = T6_55671; needObject(t111699); Value m3_55675 = get(t111699, NM(265), SITE(74374)); Value r_55676 = get(t111699, NM(158), SITE(74375)); Value z_55677 = get(i_55670, NM(139), SITE(74376)); const Value t111700 = f66(i_55670, get(K2_55669, NM(154), SITE(74377))); needObject(t111700); Value X02_55678 = get(t111700, NM(7), SITE(74378)); Value dir_55679 = get(t111700, NM(145), SITE(74379)); Value n3_55680 = get(t111700, NM(146), SITE(74380)); double va_55681 = (num(get(i_55670, NM(78), SITE(74381))) - 75.0); Value vb_55682 = add(get(i_55670, NM(78), SITE(74382)), Value(75.0)); Value deck4_55683 = add(({ const Value t111701 = get(K2_55669, NM(79), SITE(74383)); ({ const Value t111702[] = {get(i_55670, NM(78), SITE(74384)), z_55677}; invoke(t111701, NM(54), SITE(74385), t111702, uint32_t(2)); }); }), Value(13.0));
for (Walk t111703(listed({Value((-1.0)), Value(1.0)})); t111703.next();) { Value d_55691 = t111703.now();
{
Value A3_55692 = ({ Value t111704 = get(i_55670, NM(78), SITE(74386)); add(t111704, Value((num(d_55691) * 74.0))); });
if ((({ double t111706 = ({ Value t111705 = element(f8167(A3_55692, Value(0.0), K2_55669, z_55677), 0.0); Jmax(num(t111705), num(element(f8167(add(A3_55692, Value((num(d_55691) * 152.0))), Value(0.0), K2_55669, z_55677), 0.0))); }); less(Value(t111706), get(get(K2_55669, NM(113), SITE(74387)), NM(7), SITE(74388)), 0); }) || ({ double t111708 = ({ Value t111707 = element(f8167(A3_55692, Value(0.0), K2_55669, z_55677), 0.0); Jmin(num(t111707), num(element(f8167(add(A3_55692, Value((num(d_55691) * 152.0))), Value(0.0), K2_55669, z_55677), 0.0))); }); less(Value(t111708), get(K2_55669, NM(327), SITE(74389)), 1); }))) {
continue;
}
(void)({ const Value t111709 = c2_55672; invoke(t111709, NM(180), SITE(74390), nullptr, uint32_t(0)); });
{ double e_55693 = 0.0;
for (; (e_55693 <= 12.0); (e_55693 = (e_55693 + 1.0))) {
(void)({ const Value t111711 = c2_55672; ({ Arr* t111712 = array(1); spread(t111712, ({ Value t111713 = add(A3_55692, Value(((num(d_55691) * e_55693) * 12.7))); f8167(t111713, f8166(add(A3_55692, Value(((num(d_55691) * e_55693) * 12.7))), i_55670, K2_55669, z_55677, deck4_55683), K2_55669, z_55677); })); const Value t111712r = invoke(t111711, NM(186), SITE(74391), t111712->a, uint32_t(t111712->n)); keep(t111712); t111712r; }); });
} }
{ double e_55694 = 12.0;
for (; (e_55694 >= 0.0); (e_55694 = (e_55694 - 1.0))) {
(void)({ const Value t111715 = c2_55672; ({ Arr* t111716 = array(1); spread(t111716, ({ Value t111719 = add(A3_55692, Value(((num(d_55691) * e_55694) * 12.7))); f8167(t111719, Value((num(({ const Value t111717 = get(K2_55669, NM(79), SITE(74392)); ({ const Value t111718[] = {add(A3_55692, Value(((num(d_55691) * e_55694) * 12.7))), z_55677}; invoke(t111717, NM(54), SITE(74393), t111718, uint32_t(2)); }); })) - 1.5)), K2_55669, z_55677); })); const Value t111716r = invoke(t111715, NM(186), SITE(74394), t111716->a, uint32_t(t111716->n)); keep(t111716); t111716r; }); });
} }
(void)({ const Value t111720 = c2_55672; invoke(t111720, NM(185), SITE(74395), nullptr, uint32_t(0)); });
(void)({ const Value t111721 = get(T6_55671, NM(1368), SITE(74396)); set(c2_55672, NM(27), t111721, SITE(74397)); t111721; });
(void)({ const Value t111722 = c2_55672; invoke(t111722, NM(182), SITE(74398), nullptr, uint32_t(0)); });
}
}
if ((({ Value t111723 = element(f8167(vb_55682, Value(0.0), K2_55669, z_55677), 0.0); less(t111723, Value((num(get(get(K2_55669, NM(113), SITE(74399)), NM(7), SITE(74400))) - 20.0)), 1); }) && ({ Value t111724 = element(f8167(Value(va_55681), Value(0.0), K2_55669, z_55677), 0.0); less(t111724, add(get(K2_55669, NM(327), SITE(74401)), Value(20.0)), 0); }))) {
{
(void)({ const Value t111725 = c2_55672; invoke(t111725, NM(180), SITE(74402), nullptr, uint32_t(0)); });
(void)({ const Value t111726 = c2_55672; ({ Arr* t111727 = array(1); spread(t111727, f8167(Value(va_55681), deck4_55683, K2_55669, z_55677)); const Value t111727r = invoke(t111726, NM(187), SITE(74403), t111727->a, uint32_t(t111727->n)); keep(t111727); t111727r; }); });
(void)({ const Value t111728 = c2_55672; ({ Arr* t111729 = array(1); spread(t111729, f8167(vb_55682, deck4_55683, K2_55669, z_55677)); const Value t111729r = invoke(t111728, NM(186), SITE(74404), t111729->a, uint32_t(t111729->n)); keep(t111729); t111729r; }); });
(void)({ const Value t111730 = c2_55672; ({ Arr* t111731 = array(1); spread(t111731, f8167(vb_55682, Value((num(deck4_55683) - 1.4)), K2_55669, z_55677)); const Value t111731r = invoke(t111730, NM(186), SITE(74405), t111731->a, uint32_t(t111731->n)); keep(t111731); t111731r; }); });
{ double e_55695 = 6.0;
for (; (e_55695 >= 0.0); (e_55695 = (e_55695 - 1.0))) {
{
double a2_55696 = (va_55681 + (((e_55695 + 0.5) * 150.0) / 7.0));
(void)({ const Value t111733 = c2_55672; ({ Arr* t111734 = array(1); spread(t111734, f8167(Value((a2_55696 + 8.6)), Value((num(deck4_55683) - 8.0)), K2_55669, z_55677)); const Value t111734r = invoke(t111733, NM(186), SITE(74406), t111734->a, uint32_t(t111734->n)); keep(t111734); t111734r; }); });
(void)({ const Value t111735 = c2_55672; ({ Arr* t111736 = array(1); spread(t111736, f8167(Value((a2_55696 + 8.6)), Value(f8168((a2_55696 + 8.6), K2_55669, z_55677)), K2_55669, z_55677)); const Value t111736r = invoke(t111735, NM(186), SITE(74407), t111736->a, uint32_t(t111736->n)); keep(t111736); t111736r; }); });
(void)({ const Value t111737 = c2_55672; ({ Arr* t111738 = array(1); spread(t111738, f8167(Value((a2_55696 + 8.6)), Value((num(deck4_55683) - 8.0)), K2_55669, z_55677)); const Value t111738r = invoke(t111737, NM(186), SITE(74408), t111738->a, uint32_t(t111738->n)); keep(t111738); t111738r; }); });
const Value t111739 = listOf(f8167(Value(a2_55696), Value((num(deck4_55683) - 8.0)), K2_55669, z_55677)); Value x12_55698 = element(t111739, 0.0); Value y12_55699 = element(t111739, 1.0);
(void)({ const Value t111740 = c2_55672; ({ const Value t111741[] = {x12_55698, y12_55699, Value((8.6 * num(m3_55675))), Value(0.0), Value(M_PI), Value(true)}; invoke(t111740, NM(196), SITE(74409), t111741, uint32_t(6)); }); });
(void)({ const Value t111742 = c2_55672; ({ Arr* t111743 = array(1); spread(t111743, f8167(Value((a2_55696 - 8.6)), Value(f8168((a2_55696 - 8.6), K2_55669, z_55677)), K2_55669, z_55677)); const Value t111743r = invoke(t111742, NM(186), SITE(74410), t111743->a, uint32_t(t111743->n)); keep(t111743); t111743r; }); });
(void)({ const Value t111744 = c2_55672; ({ Arr* t111745 = array(1); spread(t111745, f8167(Value((a2_55696 - 10.7)), Value(f8168((a2_55696 - 10.0), K2_55669, z_55677)), K2_55669, z_55677)); const Value t111745r = invoke(t111744, NM(186), SITE(74411), t111745->a, uint32_t(t111745->n)); keep(t111745); t111745r; }); });
if (truthy(e_55695)) {
(void)({ const Value t111746 = c2_55672; ({ Arr* t111747 = array(1); spread(t111747, f8167(Value((a2_55696 - 12.8)), Value(f8168((a2_55696 - 12.0), K2_55669, z_55677)), K2_55669, z_55677)); const Value t111747r = invoke(t111746, NM(186), SITE(74412), t111747->a, uint32_t(t111747->n)); keep(t111747); t111747r; }); });
}
}
} }
(void)({ const Value t111748 = c2_55672; ({ Arr* t111749 = array(1); spread(t111749, f8167(Value(va_55681), Value((num(deck4_55683) - 1.4)), K2_55669, z_55677)); const Value t111749r = invoke(t111748, NM(186), SITE(74413), t111749->a, uint32_t(t111749->n)); keep(t111749); t111749r; }); });
(void)({ const Value t111750 = c2_55672; invoke(t111750, NM(185), SITE(74414), nullptr, uint32_t(0)); });
(void)({ const Value t111753 = ({ const Value t111751 = T6_55671; ({ const Value t111752[] = {listed({Value(158.0), Value(150.0), Value(136.0)})}; invoke(t111751, NM(270), SITE(74415), t111752, uint32_t(1)); }); }); set(c2_55672, NM(27), t111753, SITE(74416)); t111753; });
(void)({ const Value t111754 = c2_55672; invoke(t111754, NM(182), SITE(74417), nullptr, uint32_t(0)); });
(void)({ const Value t111755 = get(T6_55671, NM(49), SITE(74418)); set(c2_55672, NM(179), t111755, SITE(74419)); t111755; });
(void)({ const double t111756 = 0.7; set(c2_55672, NM(183), Value(t111756), SITE(74420)); t111756; });
(void)({ const Value t111757 = c2_55672; invoke(t111757, NM(184), SITE(74421), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t111758 = c2_55672; invoke(t111758, NM(180), SITE(74422), nullptr, uint32_t(0)); });
bool up6_55686 = true;
{ double X_55701 = ({ double t111761 = (num(get(i_55670, NM(78), SITE(74423))) - 900.0); Jmax(t111761, ({ Value t111760 = get(K2_55669, NM(148), SITE(74424)); (num(t111760) - ((900.0 * num(z_55677)) / 420.0)); })); });
for (; ({ double t111762 = X_55701; less(Value(t111762), add(get(i_55670, NM(78), SITE(74425)), Value(900.0)), 0); }); (void)(X_55701 = (X_55701 + 30.0))) {
{
const Value t111764 = listOf(({ double t111763 = X_55701; f8167(Value(t111763), f8166(Value(X_55701), i_55670, K2_55669, z_55677, deck4_55683), K2_55669, z_55677); })); Value x_55702 = element(t111764, 0.0); Value y_55703 = element(t111764, 1.0);
if ((less(x_55702, Value((num(get(get(K2_55669, NM(113), SITE(74426)), NM(7), SITE(74427))) - 40.0)), 0) || less(x_55702, add(get(K2_55669, NM(327), SITE(74428)), Value(40.0)), 1))) {
continue;
}
if ((less(({ const Value t111765 = get(K2_55669, NM(79), SITE(74429)); ({ const Value t111766[] = {Value(X_55701), z_55677}; invoke(t111765, NM(333), SITE(74430), t111766, uint32_t(2)); }); }), Value(0.5), 1) && (std::fabs(({ double t111767 = X_55701; (t111767 - num(get(i_55670, NM(78), SITE(74431)))); })) > 90.0))) {
{
(void)(up6_55686 = true);
continue;
}
}
(void)({ const Value t111768 = c2_55672; const Value t111769 = element(t111768, (up6_55686 ? TX(117) : TX(116))); ({ const Value t111770[] = {x_55702, y_55703}; call(t111769, t111768, t111770, uint32_t(2)); }); });
(void)(up6_55686 = false);
}
} }
(void)({ const Value t111774 = ({ const Value t111771[] = {({ const Value t111772 = K2_55669; ({ const Value t111773[] = {get(get(K2_55669, NM(192), SITE(74432)), NM(49), SITE(74433)), get(L5_55674, NM(303), SITE(74434)), get(T6_55671, NM(393), SITE(74435))}; invoke(t111772, NM(264), SITE(74436), t111773, uint32_t(3)); }); }), Value(0.5)}; call(css12_55673, undefined, t111771, uint32_t(2)); }); set(c2_55672, NM(179), t111774, SITE(74437)); t111774; });
(void)({ const double t111775 = 0.8; set(c2_55672, NM(183), Value(t111775), SITE(74438)); t111775; });
(void)({ const Value t111776 = c2_55672; invoke(t111776, NM(184), SITE(74439), nullptr, uint32_t(0)); });
{ double j_55704 = 0.0;
for (; less(Value(j_55704), n3_55680, 0); (j_55704 = (j_55704 + 1.0))) {
{
double wx_55705 = (num(X02_55678) - ((num(dir_55679) * j_55704) * 17.4)); Value a2_55706 = f8167(Value((wx_55705 - 8.3)), f8166(Value((wx_55705 - 8.3)), i_55670, K2_55669, z_55677, deck4_55683), K2_55669, z_55677); Value b_55707 = f8167(Value((wx_55705 + 8.3)), f8166(Value((wx_55705 + 8.3)), i_55670, K2_55669, z_55677, deck4_55683), K2_55669, z_55677); double q2_55708 = (1.0 - num(({ const Value t111778[] = {Value(std::fabs((wx_55705 - num(get(i_55670, NM(78), SITE(74440)))))), Value(1900.0), Value(2250.0)}; call(G.ease_263, undefined, t111778, uint32_t(3)); })));
if ((((q2_55708 <= 0.0) || ({ double t111780 = ({ Value t111779 = element(a2_55706, 0.0); Jmax(num(t111779), num(element(b_55707, 0.0))); }); less(Value(t111780), get(get(K2_55669, NM(113), SITE(74441)), NM(7), SITE(74442)), 0); })) || ({ double t111782 = ({ Value t111781 = element(a2_55706, 0.0); Jmin(num(t111781), num(element(b_55707, 0.0))); }); less(Value(t111782), get(K2_55669, NM(327), SITE(74443)), 1); }))) {
continue;
}
(void)({ const Value t111783 = c2_55672; invoke(t111783, NM(35), SITE(74444), nullptr, uint32_t(0)); });
(void)({ const Value t111784 = c2_55672; const Value t111786 = get(t111784, NM(30), SITE(74445)); const double t111787 = (num(t111786) * q2_55708); set(t111784, NM(30), Value(t111787), SITE(74446)); t111787; });
(void)({ const Value t111788 = c2_55672; ({ const Value t111789[] = {Value((num(({ Value t111790 = element(a2_55706, 0.0); add(t111790, element(b_55707, 0.0)); })) / 2.0)), Value((num(({ Value t111791 = element(a2_55706, 1.0); add(t111791, element(b_55707, 1.0)); })) / 2.0))}; invoke(t111788, NM(201), SITE(74447), t111789, uint32_t(2)); }); });
(void)({ const Value t111792 = c2_55672; ({ const Value t111793[] = {Value(({ double t111796 = ({ Value t111794 = element(b_55707, 1.0); (num(t111794) - num(element(a2_55706, 1.0))); }); std::atan2(t111796, ({ Value t111795 = element(b_55707, 0.0); (num(t111795) - num(element(a2_55706, 0.0))); })); }))}; invoke(t111792, NM(629), SITE(74448), t111793, uint32_t(1)); }); });
double W9_55709 = (16.6 * num(m3_55675)); double h4_55710 = (3.5 * num(m3_55675));
(void)({ const Value t111799 = ({ const Value t111797 = T6_55671; ({ const Value t111798[] = {listed({Value(190.0), Value(44.0), Value(38.0)})}; invoke(t111797, NM(270), SITE(74449), t111798, uint32_t(1)); }); }); set(c2_55672, NM(27), t111799, SITE(74450)); t111799; });
(void)({ const Value t111800 = get(T6_55671, NM(49), SITE(74451)); set(c2_55672, NM(179), t111800, SITE(74452)); t111800; });
(void)({ const double t111801 = 0.7; set(c2_55672, NM(183), Value(t111801), SITE(74453)); t111801; });
(void)({ const Value t111802 = c2_55672; invoke(t111802, NM(180), SITE(74454), nullptr, uint32_t(0)); });
(void)({ const Value t111803 = c2_55672; ({ const Value t111804[] = {Value(((-W9_55709) / 2.0)), Value(((-h4_55710) - (0.4 * num(m3_55675)))), Value(W9_55709), Value(h4_55710)}; invoke(t111803, NM(245), SITE(74455), t111804, uint32_t(4)); }); });
(void)({ const Value t111805 = c2_55672; invoke(t111805, NM(182), SITE(74456), nullptr, uint32_t(0)); });
(void)({ const Value t111806 = c2_55672; invoke(t111806, NM(184), SITE(74457), nullptr, uint32_t(0)); });
(void)({ const Value t111811 = ({ const Value t111807[] = {({ const Value t111808[] = {K2_55669, listed({Value(40.0), Value(50.0), Value(58.0)}), Value((0.9 * num(({ const Value t111809 = L5_55674; ({ const Value t111810[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(1.5)}; invoke(t111809, NM(132), SITE(74458), t111810, uint32_t(4)); }); }))))}; call(G.lamp_691, undefined, t111808, uint32_t(3)); })}; call(css12_55673, undefined, t111807, uint32_t(1)); }); set(c2_55672, NM(27), t111811, SITE(74459)); t111811; });
double g_55711 = Jmax(3.0, double(i32((W9_55709 / 3.2)) | i32(0.0)));
{ double e_55712 = 0.0;
for (; (e_55712 < Jmin(g_55711, 7.0)); (e_55712 = (e_55712 + 1.0))) {
(void)({ const Value t111813 = c2_55672; ({ const Value t111814[] = {Value((((-W9_55709) * 0.44) + (((e_55712 * W9_55709) * 0.88) / Jmin(g_55711, 7.0)))), Value(((-h4_55710) * 0.86)), Value((((W9_55709 * 0.88) / Jmin(g_55711, 7.0)) * 0.72)), Value(Jmax(1.0, (h4_55710 * 0.36)))}; invoke(t111813, NM(46), SITE(74460), t111814, uint32_t(4)); }); });
} }
if (!truthy(j_55704)) {
{
(void)({ const Value t111816 = ({ const Value t111815[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.2 + (0.7 * num(get(L5_55674, NM(224), SITE(74461))))))}; call(css12_55673, undefined, t111815, uint32_t(2)); }); set(c2_55672, NM(27), t111816, SITE(74462)); t111816; });
(void)({ const Value t111817 = c2_55672; ({ const Value t111818[] = {Value((((num(dir_55679) * W9_55709) / 2.0) - 1.0)), Value(((-h4_55710) * 0.4)), Value(2.0), Value(1.6)}; invoke(t111817, NM(46), SITE(74463), t111818, uint32_t(4)); }); });
}
}
(void)({ const Value t111819 = c2_55672; invoke(t111819, NM(40), SITE(74464), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// mower 15633
Value w8225(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56035 = c[0]; Value q2_56036 = c[1]; Value T6_56037 = c[2]; 
Value a2_56038 = ({ const Value t112688[] = {K2_56035, Value(0.0), Value(26.0), Value(0.8), Value((num(({ const Value t112689 = T6_56037; ({ const Value t112690[] = {Value(1.0)}; invoke(t112689, NM(158), SITE(75075), t112690, uint32_t(1)); }); })) * 2.0))}; call(G.loop_692, undefined, t112688, uint32_t(5)); }); Value X_56039 = ({ Value t112691 = get(q2_56036, NM(78), SITE(75076)); add(t112691, get(a2_56038, NM(7), SITE(75077))); }); const Value t112694 = listOf(({ const Value t112692 = T6_56037; ({ const Value t112693[] = {add(X_56039, Value((num(get(a2_56038, NM(145), SITE(75078))) * 1.6)))}; invoke(t112692, NM(54), SITE(75079), t112693, uint32_t(1)); }); })); Value x_56040 = element(t112694, 0.0); Value y_56041 = element(t112694, 1.0); const Value t112695 = K2_56035; needObject(t112695); Value c2_56042 = get(t112695, NM(160), SITE(75080)); const Value t112696 = T6_56037; needObject(t112696); Value m3_56043 = get(t112696, NM(265), SITE(75081));
if (less(({ const Value t112697 = T6_56037; ({ const Value t112698[] = {Value(2.0)}; invoke(t112697, NM(158), SITE(75082), t112698, uint32_t(1)); }); }), Value(0.4), 0)) {
{
(void)({ const Value t112699 = K2_56035; ({ const Value t112700[] = {X_56039, get(q2_56036, NM(139), SITE(75083)), ({ Obj* t112701 = object(6); copyInto(t112701, ({ const Value t112702 = K2_56035; ({ const Value t112703[] = {get(q2_56036, NM(141), SITE(75084))}; invoke(t112702, NM(379), SITE(75085), t112703, uint32_t(1)); }); })); t112701->put(NM(144), TX(979)); t112701->put(NM(58), TX(1293)); t112701->put(NM(104), Value(2.0)); t112701->put(NM(105), TX(6851)); t112701->put(NM(145), get(a2_56038, NM(145), SITE(75086))); Value{t112701}; })}; invoke(t112699, NM(157), SITE(75087), t112700, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t112704 = K2_56035; ({ const Value t112705[] = {X_56039, get(q2_56036, NM(139), SITE(75088)), ({ Obj* t112706 = object(4); copyInto(t112706, ({ const Value t112707 = K2_56035; ({ const Value t112708[] = {get(q2_56036, NM(141), SITE(75089))}; invoke(t112707, NM(379), SITE(75090), t112708, uint32_t(1)); }); })); t112706->put(NM(142), Value(((num(get(a2_56038, NM(111), SITE(75091))) / 0.72) * M_PI))); t112706->put(NM(145), get(a2_56038, NM(145), SITE(75092))); t112706->put(NM(104), Value(1.0)); Value{t112706}; })}; invoke(t112704, NM(157), SITE(75093), t112705, uint32_t(3)); }); });
(void)({ const Value t112711 = ({ const Value t112709 = T6_56037; ({ const Value t112710[] = {listed({Value(178.0), Value(54.0), Value(42.0)})}; invoke(t112709, NM(182), SITE(75094), t112710, uint32_t(1)); }); }); set(c2_56042, NM(27), t112711, SITE(75095)); t112711; });
(void)({ const Value t112712 = get(T6_56037, NM(269), SITE(75096)); set(c2_56042, NM(179), t112712, SITE(75097)); t112712; });
(void)({ const double t112713 = 0.8; set(c2_56042, NM(183), Value(t112713), SITE(75098)); t112713; });
(void)({ const Value t112714 = c2_56042; invoke(t112714, NM(180), SITE(75099), nullptr, uint32_t(0)); });
(void)({ const Value t112715 = c2_56042; ({ const Value t112716[] = {Value((num(x_56040) - (0.4 * num(m3_56043)))), Value((num(y_56041) - (0.75 * num(m3_56043)))), Value((0.8 * num(m3_56043))), Value((0.45 * num(m3_56043)))}; invoke(t112715, NM(245), SITE(75100), t112716, uint32_t(4)); }); });
(void)({ const Value t112717 = c2_56042; invoke(t112717, NM(182), SITE(75101), nullptr, uint32_t(0)); });
(void)({ const Value t112718 = c2_56042; invoke(t112718, NM(184), SITE(75102), nullptr, uint32_t(0)); });
(void)({ const Value t112719 = c2_56042; invoke(t112719, NM(180), SITE(75103), nullptr, uint32_t(0)); });
(void)({ const Value t112720 = c2_56042; ({ const Value t112721[] = {x_56040, Value((num(y_56041) - (0.28 * num(m3_56043)))), Value((0.28 * num(m3_56043))), Value(0.0), Value(G.TAU11_682)}; invoke(t112720, NM(196), SITE(75104), t112721, uint32_t(5)); }); });
(void)({ const Value t112722 = TX(6852); set(c2_56042, NM(27), t112722, SITE(75105)); t112722; });
(void)({ const Value t112723 = c2_56042; invoke(t112723, NM(182), SITE(75106), nullptr, uint32_t(0)); });
(void)({ const Value t112724 = c2_56042; invoke(t112724, NM(184), SITE(75107), nullptr, uint32_t(0)); });
(void)({ const Value t112725 = c2_56042; invoke(t112725, NM(180), SITE(75108), nullptr, uint32_t(0)); });
(void)({ const Value t112726 = c2_56042; ({ const Value t112727[] = {Value((num(x_56040) - ((num(get(a2_56038, NM(145), SITE(75109))) * 0.4) * num(m3_56043)))), Value((num(y_56041) - (0.6 * num(m3_56043))))}; invoke(t112726, NM(187), SITE(75110), t112727, uint32_t(2)); }); });
(void)({ const Value t112728 = c2_56042; ({ const Value t112729[] = {Value((num(x_56040) - ((num(get(a2_56038, NM(145), SITE(75111))) * 1.25) * num(m3_56043)))), Value((num(y_56041) - (1.0 * num(m3_56043))))}; invoke(t112728, NM(186), SITE(75112), t112729, uint32_t(2)); }); });
(void)({ const Value t112730 = c2_56042; ({ const Value t112731[] = {add(x_56040, Value(((num(get(a2_56038, NM(145), SITE(75113))) * 0.4) * num(m3_56043)))), Value((num(y_56041) - (0.1 * num(m3_56043))))}; invoke(t112730, NM(187), SITE(75114), t112731, uint32_t(2)); }); });
(void)({ const Value t112732 = c2_56042; ({ const Value t112733[] = {add(x_56040, Value(((num(get(a2_56038, NM(145), SITE(75115))) * 1.1) * num(m3_56043)))), Value((num(y_56041) - (0.1 * num(m3_56043))))}; invoke(t112732, NM(186), SITE(75116), t112733, uint32_t(2)); }); });
(void)({ const Value t112734 = c2_56042; invoke(t112734, NM(184), SITE(75117), nullptr, uint32_t(0)); });
return undefined;
}
// dogsled 15910
Value w8238(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56163 = c[0]; Value q2_56164 = c[1]; Value T6_56165 = c[2]; 
Value a2_56166 = ({ const Value t113192[] = {K2_56163, Value(0.0), Value(130.0), Value(5.4), Value((num(({ const Value t113193 = T6_56165; ({ const Value t113194[] = {Value(1.0)}; invoke(t113193, NM(158), SITE(75457), t113194, uint32_t(1)); }); })) * 2.0))}; call(G.loop_692, undefined, t113192, uint32_t(5)); }); const Value t113195 = K2_56163; needObject(t113195); Value c2_56167 = get(t113195, NM(160), SITE(75458)); const Value t113196 = T6_56165; needObject(t113196); Value m3_56168 = get(t113196, NM(265), SITE(75459)); Value d_56169 = get(a2_56166, NM(145), SITE(75460));
{ double j_56172 = 0.0;
for (; (j_56172 < 6.0); (j_56172 = (j_56172 + 1.0))) {
(void)({ const Value t113198 = K2_56163; ({ const Value t113199[] = {TX(869), ({ Value t113202 = ({ Value t113200 = get(q2_56164, NM(78), SITE(75461)); add(t113200, get(a2_56166, NM(7), SITE(75462))); }); add(t113202, Value((num(d_56169) * ({ double t113201 = (2.4 + (double(i32(j_56172) >> (u32(1.0) & 31)) * 1.5)); (t113201 + (double(i32(j_56172) & i32(1.0)) * 0.3)); })))); }), Value(({ Value t113203 = get(q2_56164, NM(139), SITE(75463)); (num(t113203) - (double(i32(j_56172) & i32(1.0)) * 0.5)); })), made(SHAPE(472), {d_56169, Value(({ double t113204 = (num(get(a2_56166, NM(111), SITE(75464))) * 4.0); (t113204 + j_56172); })), (truthy(double(i32(j_56172) & i32(1.0))) ? TX(6872) : TX(6873)), Value((num(get(K2_56163, NM(154), SITE(75465))) * 6.0))})}; invoke(t113198, NM(1114), SITE(75466), t113199, uint32_t(4)); }); });
} }
const Value t113208 = listOf(({ const Value t113205 = T6_56165; ({ const Value t113206[] = {({ Value t113207 = get(q2_56164, NM(78), SITE(75467)); add(t113207, get(a2_56166, NM(7), SITE(75468))); })}; invoke(t113205, NM(54), SITE(75469), t113206, uint32_t(1)); }); })); Value x_56170 = element(t113208, 0.0); Value y_56171 = element(t113208, 1.0);
(void)({ const Value t113211 = ({ const Value t113209 = T6_56165; ({ const Value t113210[] = {listed({Value(168.0), Value(124.0), Value(78.0)})}; invoke(t113209, NM(182), SITE(75470), t113210, uint32_t(1)); }); }); set(c2_56167, NM(179), t113211, SITE(75471)); t113211; });
(void)({ const double t113212 = Jmax(1.2, (0.1 * num(m3_56168))); set(c2_56167, NM(183), Value(t113212), SITE(75472)); t113212; });
(void)({ const Value t113213 = c2_56167; invoke(t113213, NM(180), SITE(75473), nullptr, uint32_t(0)); });
(void)({ const Value t113214 = c2_56167; ({ const Value t113215[] = {Value((num(x_56170) - ((num(d_56169) * 1.4) * num(m3_56168)))), y_56171}; invoke(t113214, NM(187), SITE(75474), t113215, uint32_t(2)); }); });
(void)({ const Value t113216 = c2_56167; ({ const Value t113217[] = {add(x_56170, Value(((num(d_56169) * 1.0) * num(m3_56168)))), y_56171}; invoke(t113216, NM(186), SITE(75475), t113217, uint32_t(2)); }); });
(void)({ const Value t113218 = c2_56167; ({ const Value t113219[] = {add(x_56170, Value(((num(d_56169) * 1.5) * num(m3_56168)))), Value((num(y_56171) - (0.1 * num(m3_56168)))), add(x_56170, Value(((num(d_56169) * 1.3) * num(m3_56168)))), Value((num(y_56171) - (0.6 * num(m3_56168))))}; invoke(t113218, NM(243), SITE(75476), t113219, uint32_t(4)); }); });
(void)({ const Value t113220 = c2_56167; ({ const Value t113221[] = {Value((num(x_56170) - ((num(d_56169) * 1.0) * num(m3_56168)))), Value((num(y_56171) - (0.4 * num(m3_56168))))}; invoke(t113220, NM(186), SITE(75477), t113221, uint32_t(2)); }); });
(void)({ const Value t113222 = c2_56167; ({ const Value t113223[] = {Value((num(x_56170) - ((num(d_56169) * 1.0) * num(m3_56168)))), y_56171}; invoke(t113222, NM(187), SITE(75478), t113223, uint32_t(2)); }); });
(void)({ const Value t113224 = c2_56167; ({ const Value t113225[] = {Value((num(x_56170) - ((num(d_56169) * 1.2) * num(m3_56168)))), Value((num(y_56171) - (1.1 * num(m3_56168))))}; invoke(t113224, NM(186), SITE(75479), t113225, uint32_t(2)); }); });
(void)({ const Value t113226 = c2_56167; invoke(t113226, NM(184), SITE(75480), nullptr, uint32_t(0)); });
(void)({ const Value t113227 = K2_56163; ({ const Value t113228[] = {Value(({ Value t113230 = ({ Value t113229 = get(q2_56164, NM(78), SITE(75481)); add(t113229, get(a2_56166, NM(7), SITE(75482))); }); (num(t113230) - (num(d_56169) * 1.4)); })), get(q2_56164, NM(139), SITE(75483)), ({ Obj* t113231 = object(4); copyInto(t113231, ({ const Value t113232 = K2_56163; ({ const Value t113233[] = {get(q2_56164, NM(141), SITE(75484))}; invoke(t113232, NM(379), SITE(75485), t113233, uint32_t(1)); }); })); t113231->put(NM(145), d_56169); t113231->put(NM(104), Value(3.0)); t113231->put(NM(105), element(G.HATS_699, 0.0)); Value{t113231}; })}; invoke(t113227, NM(157), SITE(75486), t113228, uint32_t(3)); }); });
return undefined;
}
// postbox 16049
Value w8245(const Call& c) { (void)c;     Value K2_56227 = c[0]; Value q2_56228 = c[1]; Value T6_56229 = c[2]; 
const Value t113469 = K2_56227; needObject(t113469); Value c2_56230 = get(t113469, NM(160), SITE(75661)); const Value t113470 = T6_56229; needObject(t113470); Value x_56231 = get(t113470, NM(7), SITE(75662)); Value y_56232 = get(t113470, NM(8), SITE(75663)); Value m3_56233 = get(t113470, NM(265), SITE(75664));
(void)({ const Value t113473 = ({ const Value t113471 = T6_56229; ({ const Value t113472[] = {listed({Value(224.0), Value(178.0), Value(40.0)})}; invoke(t113471, NM(182), SITE(75665), t113472, uint32_t(1)); }); }); set(c2_56230, NM(27), t113473, SITE(75666)); t113473; });
(void)({ const Value t113474 = get(T6_56229, NM(269), SITE(75667)); set(c2_56230, NM(179), t113474, SITE(75668)); t113474; });
(void)({ const double t113475 = 0.9; set(c2_56230, NM(183), Value(t113475), SITE(75669)); t113475; });
(void)({ const Value t113476 = c2_56230; invoke(t113476, NM(180), SITE(75670), nullptr, uint32_t(0)); });
(void)({ const Value t113477 = c2_56230; ({ const Value t113478[] = {Value((num(x_56231) - (0.3 * num(m3_56233)))), Value((num(y_56232) - (1.5 * num(m3_56233)))), Value((0.6 * num(m3_56233))), Value((0.8 * num(m3_56233)))}; invoke(t113477, NM(245), SITE(75671), t113478, uint32_t(4)); }); });
(void)({ const Value t113479 = c2_56230; invoke(t113479, NM(182), SITE(75672), nullptr, uint32_t(0)); });
(void)({ const Value t113480 = c2_56230; invoke(t113480, NM(184), SITE(75673), nullptr, uint32_t(0)); });
(void)({ const Value t113481 = c2_56230; invoke(t113481, NM(180), SITE(75674), nullptr, uint32_t(0)); });
(void)({ const Value t113482 = c2_56230; ({ const Value t113483[] = {x_56231, Value((num(y_56232) - (0.7 * num(m3_56233))))}; invoke(t113482, NM(187), SITE(75675), t113483, uint32_t(2)); }); });
(void)({ const Value t113484 = c2_56230; ({ const Value t113485[] = {x_56231, y_56232}; invoke(t113484, NM(186), SITE(75676), t113485, uint32_t(2)); }); });
(void)({ const Value t113486 = c2_56230; ({ const Value t113487[] = {Value((num(x_56231) - (0.2 * num(m3_56233)))), Value((num(y_56232) - (1.32 * num(m3_56233))))}; invoke(t113486, NM(187), SITE(75677), t113487, uint32_t(2)); }); });
(void)({ const Value t113488 = c2_56230; ({ const Value t113489[] = {add(x_56231, Value((0.2 * num(m3_56233)))), Value((num(y_56232) - (1.32 * num(m3_56233))))}; invoke(t113488, NM(186), SITE(75678), t113489, uint32_t(2)); }); });
(void)({ const Value t113490 = c2_56230; invoke(t113490, NM(184), SITE(75679), nullptr, uint32_t(0)); });
if (less(m3_56233, Value(5.0), 1)) {
{
(void)({ const Value t113493 = ({ const Value t113491 = T6_56229; ({ const Value t113492[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t113491, NM(182), SITE(75680), t113492, uint32_t(1)); }); }); set(c2_56230, NM(27), t113493, SITE(75681)); t113493; });
(void)({ const Value t113494 = c2_56230; ({ const Value t113495[] = {Value((num(x_56231) - (0.16 * num(m3_56233)))), Value((num(y_56232) - (1.14 * num(m3_56233)))), Value((0.32 * num(m3_56233))), Value((0.22 * num(m3_56233)))}; invoke(t113494, NM(46), SITE(75682), t113495, uint32_t(4)); }); });
}
}
(void)({ const Value t113496 = K2_56227; ({ const Value t113497[] = {add(get(q2_56228, NM(78), SITE(75683)), Value(1.1)), get(q2_56228, NM(139), SITE(75684)), ({ Obj* t113498 = object(3); copyInto(t113498, ({ const Value t113499 = K2_56227; ({ const Value t113500[] = {get(q2_56228, NM(141), SITE(75685))}; invoke(t113499, NM(379), SITE(75686), t113500, uint32_t(1)); }); })); t113498->put(NM(145), Value((-1.0))); t113498->put(NM(144), TX(107)); Value{t113498}; })}; invoke(t113496, NM(157), SITE(75687), t113497, uint32_t(3)); }); });
return undefined;
}
// forester 16096
Value w8248(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56248 = c[0]; Value q2_56249 = c[1]; Value T6_56250 = c[2]; 
(void)({ const Value t113554 = G.littles2_701; ({ const Value t113555[] = {K2_56248, q2_56249, T6_56250}; invoke(t113554, NM(2833), SITE(75736), t113555, uint32_t(3)); }); });
const Value t113556 = K2_56248; needObject(t113556); Value c2_56251 = get(t113556, NM(160), SITE(75737)); const Value t113557 = T6_56250; needObject(t113557); Value m3_56252 = get(t113557, NM(265), SITE(75738));
{ double j_56253 = 0.0;
for (; (j_56253 < 4.0); (j_56253 = (j_56253 + 1.0))) {
{
const Value t113562 = listOf(({ const Value t113559 = T6_56250; ({ const Value t113560[] = {({ Value t113561 = add(get(q2_56249, NM(78), SITE(75739)), Value(5.0)); add(t113561, Value((Jmod(j_56253, 3.0) * 0.2))); })}; invoke(t113559, NM(54), SITE(75740), t113560, uint32_t(1)); }); })); Value x_56254 = element(t113562, 0.0); Value y_56255 = element(t113562, 1.0);
(void)({ const Value t113565 = ({ const Value t113563 = T6_56250; ({ const Value t113564[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t113563, NM(182), SITE(75741), t113564, uint32_t(1)); }); }); set(c2_56251, NM(179), t113565, SITE(75742)); t113565; });
(void)({ const double t113566 = Jmax(1.4, (0.34 * num(m3_56252))); set(c2_56251, NM(183), Value(t113566), SITE(75743)); t113566; });
(void)({ const Value t113567 = c2_56251; invoke(t113567, NM(180), SITE(75744), nullptr, uint32_t(0)); });
(void)({ const Value t113568 = c2_56251; ({ const Value t113569[] = {x_56254, Value((num(y_56255) - ((0.2 + (j_56253 * 0.34)) * num(m3_56252))))}; invoke(t113568, NM(187), SITE(75745), t113569, uint32_t(2)); }); });
(void)({ const Value t113570 = c2_56251; ({ const Value t113571[] = {add(x_56254, Value((6.0 * num(m3_56252)))), Value((num(y_56255) - ((0.2 + (j_56253 * 0.34)) * num(m3_56252))))}; invoke(t113570, NM(186), SITE(75746), t113571, uint32_t(2)); }); });
(void)({ const Value t113572 = c2_56251; invoke(t113572, NM(184), SITE(75747), nullptr, uint32_t(0)); });
(void)({ const Value t113575 = ({ const Value t113573 = T6_56250; ({ const Value t113574[] = {listed({Value(190.0), Value(152.0), Value(108.0)})}; invoke(t113573, NM(182), SITE(75748), t113574, uint32_t(1)); }); }); set(c2_56251, NM(27), t113575, SITE(75749)); t113575; });
(void)({ const Value t113576 = get(T6_56250, NM(269), SITE(75750)); set(c2_56251, NM(179), t113576, SITE(75751)); t113576; });
(void)({ const double t113577 = 0.6; set(c2_56251, NM(183), Value(t113577), SITE(75752)); t113577; });
(void)({ const Value t113578 = c2_56251; invoke(t113578, NM(180), SITE(75753), nullptr, uint32_t(0)); });
(void)({ const Value t113579 = c2_56251; ({ const Value t113580[] = {x_56254, Value((num(y_56255) - ((0.2 + (j_56253 * 0.34)) * num(m3_56252)))), Value((0.1 * num(m3_56252))), Value((0.17 * num(m3_56252))), Value(0.0), Value(0.0), Value(G.TAU11_682)}; invoke(t113579, NM(181), SITE(75754), t113580, uint32_t(7)); }); });
(void)({ const Value t113581 = c2_56251; invoke(t113581, NM(182), SITE(75755), nullptr, uint32_t(0)); });
(void)({ const Value t113582 = c2_56251; invoke(t113582, NM(184), SITE(75756), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t113583 = K2_56248; ({ const Value t113584[] = {add(get(q2_56249, NM(78), SITE(75757)), Value(4.2)), get(q2_56249, NM(139), SITE(75758)), made(SHAPE(1409), {TX(6879), TX(6880), Value(1.0), TX(6881), TX(979), Value(1.0)})}; invoke(t113583, NM(157), SITE(75759), t113584, uint32_t(3)); }); });
return undefined;
}
// reedstacks 19511
Value w8496(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57838 = c[0]; Value q2_57839 = c[1]; Value T6_57840 = c[2]; 
Value P15_57841 = f139(K2_57838, T6_57840, undefined);
{ double e_57842 = 0.0;
for (; (e_57842 < 6.0); (e_57842 = (e_57842 + 1.0))) {
{
double a2_57843 = ((e_57842 - 2.5) * 2.2);
(void)({ const Value t117764 = P15_57841; ({ const Value t117765[] = {listed({listed({Value((a2_57843 - 0.9)), Value(0.0)}), listed({Value((a2_57843 - 0.16)), Value(2.2)}), listed({Value((a2_57843 - 0.3)), Value(2.8)}), listed({Value((a2_57843 + 0.3)), Value(2.8)}), listed({Value((a2_57843 + 0.16)), Value(2.2)}), listed({Value((a2_57843 + 0.9)), Value(0.0)})}), ({ Value t117766 = listed({listed({Value(188.0), Value(166.0), Value(112.0)}), listed({Value(172.0), Value(150.0), Value(100.0)})}); element(t117766, double(i32(e_57842) & i32(1.0))); })}; invoke(t117764, NM(275), SITE(78354), t117765, uint32_t(2)); }); });
(void)({ const Value t117767 = P15_57841; ({ const Value t117768[] = {listed({listed({listed({Value((a2_57843 - 0.2)), Value(2.1)}), listed({Value((a2_57843 + 0.2)), Value(2.1)})}), listed({listed({Value((a2_57843 - 0.5)), Value(0.1)}), listed({Value((a2_57843 - 0.1)), Value(2.0)})}), listed({listed({Value((a2_57843 + 0.5)), Value(0.1)}), listed({Value((a2_57843 + 0.1)), Value(2.0)})})}), get(P15_57841, NM(269), SITE(78355)), Value(0.7)}; invoke(t117767, NM(276), SITE(78356), t117768, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t117770 = less(get(K2_57838, NM(305), SITE(78357)), Value(0.5), 1); !t117770 ? Value(t117770) : ({ const Value t117769[] = {K2_57838}; call(G.out_787, undefined, t117769, uint32_t(1)); }); }))) {
(void)({ const Value t117771[] = {K2_57838, q2_57839, Value(8.0), made(SHAPE(1453), {TX(979), Value(3.0), TX(6925), Value((-1.0))})}; call(G.one2_789, undefined, t117771, uint32_t(4)); });
}
return undefined;
}
// carriage 19662
Value w8507(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57921 = c[0]; Value q2_57922 = c[1]; Value T6_57923 = c[2]; 
if (!truthy(({ const Value t118006[] = {K2_57921}; call(G.out_787, undefined, t118006, uint32_t(1)); }))) {
return undefined;
}
Value g_57924 = ({ const Value t118007[] = {K2_57921, Value(90.0), Value(1.7), Value((num(({ const Value t118008 = T6_57923; ({ const Value t118009[] = {Value(1.0)}; invoke(t118008, NM(158), SITE(78517), t118009, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_473, undefined, t118007, uint32_t(4)); }); Value X_57925 = ({ Value t118010 = get(q2_57922, NM(78), SITE(78518)); add(t118010, get(g_57924, NM(7), SITE(78519))); }); Value d_57926 = get(g_57924, NM(145), SITE(78520)); const Value t118013 = listOf(({ const Value t118011 = T6_57923; ({ const Value t118012[] = {Value((num(X_57925) - (num(d_57926) * 3.8)))}; invoke(t118011, NM(54), SITE(78521), t118012, uint32_t(1)); }); })); Value x_57927 = element(t118013, 0.0); Value y_57928 = element(t118013, 1.0); Value P15_57929 = ({ Value t118015 = ({ Obj* t118014 = object(3); copyInto(t118014, T6_57923); t118014->put(NM(7), x_57927); t118014->put(NM(8), y_57928); Value{t118014}; }); f139(K2_57921, t118015, made(SHAPE(260), {d_57926})); });
(void)({ const Value t118016 = K2_57921; ({ const Value t118017[] = {TX(1335), add(X_57925, Value((num(d_57926) * 0.4))), get(q2_57922, NM(139), SITE(78522)), made(SHAPE(472), {d_57926, Value(((num(get(g_57924, NM(111), SITE(78523))) * 1.8) + 1.0)), TX(6933), get(K2_57921, NM(154), SITE(78524))})}; invoke(t118016, NM(1114), SITE(78525), t118017, uint32_t(4)); }); });
(void)({ const Value t118018 = K2_57921; ({ const Value t118019[] = {TX(1335), X_57925, get(q2_57922, NM(139), SITE(78526)), made(SHAPE(472), {d_57926, Value((num(get(g_57924, NM(111), SITE(78527))) * 1.8)), TX(1076), get(K2_57921, NM(154), SITE(78528))})}; invoke(t118018, NM(1114), SITE(78529), t118019, uint32_t(4)); }); });
for (Walk t118020(listed({listed({Value((-1.1)), Value(0.62)}), listed({Value(1.2), Value(0.5)})})); t118020.next();) { const Value t118021 = listOf(t118020.now()); Value a2_57931 = element(t118021, 0.0); Value r_57932 = element(t118021, 1.0);
{
(void)({ const Value t118022 = P15_57929; ({ const Value t118023[] = {a2_57931, r_57932, r_57932, null}; invoke(t118022, NM(262), SITE(78530), t118023, uint32_t(4)); }); });
(void)({ const Value t118024 = P15_57929; ({ const Value t118025[] = {({ const Value t118026 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t118027[] = {Value(function(w8508, "", 1, {g_57924, r_57932, a2_57931}, 2))}; invoke(t118026, NM(16), SITE(78531), t118027, uint32_t(1)); }); }), get(P15_57929, NM(269), SITE(78532)), Value(0.7)}; invoke(t118024, NM(276), SITE(78533), t118025, uint32_t(3)); }); });
}
}
(void)({ const Value t118028 = P15_57929; ({ const Value t118029[] = {listed({listed({Value((-2.0)), Value(1.8)}), listed({Value((-1.7)), Value(0.95)}), listed({Value(0.7), Value(0.9)}), listed({Value(1.0), Value(1.5)}), listed({Value(0.2), Value(1.3)}), listed({Value((-1.0)), Value(1.3)})}), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t118028, NM(275), SITE(78534), t118029, uint32_t(2)); }); });
(void)({ const Value t118030 = P15_57929; ({ const Value t118031[] = {listed({listed({listed({Value(1.0), Value(1.1)}), listed({Value(3.4), Value(1.2)})})}), get(P15_57929, NM(269), SITE(78535)), Value(1.1)}; invoke(t118030, NM(276), SITE(78536), t118031, uint32_t(3)); }); });
(void)({ const Value t118032 = P15_57929; ({ const Value t118033[] = {listed({listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(1.6), Value(1.1)})})}), get(P15_57929, NM(269), SITE(78537)), Value(1.0)}; invoke(t118032, NM(276), SITE(78538), t118033, uint32_t(3)); }); });

(void)f8509((-1.5), made(SHAPE(1003), {listed({Value(176.0), Value(90.0), Value(96.0)})}), T6_57923, X_57925, d_57926, K2_57921, P15_57929);
(void)f8509((-0.8), made(SHAPE(1003), {listed({Value(110.0), Value(130.0), Value(160.0)})}), T6_57923, X_57925, d_57926, K2_57921, P15_57929);
(void)f8509(1.0, made(SHAPE(1454), {listed({Value(50.0), Value(52.0), Value(60.0)}), Value(2.0)}), T6_57923, X_57925, d_57926, K2_57921, P15_57929);
return undefined;
}
// plough 19750
Value w8515(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57975 = c[0]; Value q2_57976 = c[1]; Value T6_57977 = c[2]; 
Value doy_57978 = ({ const Value t118167[] = {K2_57975}; call(G.doyOf_474, undefined, t118167, uint32_t(1)); }); bool on13_57979 = ((less(doy_57978, Value(250.0), 1) && less(doy_57978, Value(330.0), 0)) || (less(doy_57978, Value(66.0), 1) && less(doy_57978, Value(118.0), 0))); Value g_57980 = ({ const Value t118168[] = {K2_57975, Value(80.0), Value(2.0), Value((num(({ const Value t118169 = T6_57977; ({ const Value t118170[] = {Value(1.0)}; invoke(t118169, NM(158), SITE(78626), t118170, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_473, undefined, t118168, uint32_t(4)); }); Value X_57981 = ((on13_57979 && less(get(get(K2_57975, NM(151), SITE(78630)), NM(529), SITE(78631)), Value(0.4), 0)) ? ({ Value t118171 = get(q2_57976, NM(78), SITE(78627)); add(t118171, get(g_57980, NM(7), SITE(78628))); }) : get(q2_57976, NM(78), SITE(78629))); Value d_57982 = get(g_57980, NM(145), SITE(78632));
(void)({ const Value t118172 = K2_57975; ({ const Value t118173[] = {made(SHAPE(1416), {TX(1944), X_57981, d_57982, Value((on13_57979 ? 2.0 : 0.0)), Value(4.6), ({ Value t118174 = listed({TX(1319), TX(6934), TX(6935)}); element(t118174, Jmod(std::fabs(num(get(q2_57976, NM(141), SITE(78633)))), 3.0)); }), get(g_57980, NM(111), SITE(78634)), Value(less(get(get(K2_57975, NM(192), SITE(78635)), NM(378), SITE(78636)), Value(1.0), 1))}), get(q2_57976, NM(139), SITE(78637)), get(T6_57977, NM(1545), SITE(78638))}; invoke(t118172, NM(1583), SITE(78639), t118173, uint32_t(3)); }); });
const Value t118177 = listOf(({ const Value t118175 = T6_57977; ({ const Value t118176[] = {Value((num(X_57981) - (num(d_57982) * 3.4)))}; invoke(t118175, NM(54), SITE(78640), t118176, uint32_t(1)); }); })); Value x_57983 = element(t118177, 0.0); Value y_57984 = element(t118177, 1.0); Value P15_57985 = ({ Value t118179 = ({ Obj* t118178 = object(3); copyInto(t118178, T6_57977); t118178->put(NM(7), x_57983); t118178->put(NM(8), y_57984); Value{t118178}; }); f139(K2_57975, t118179, made(SHAPE(260), {d_57982})); });
(void)({ const Value t118180 = P15_57985; ({ const Value t118181[] = {({ Arr* t118182 = array(3); t118182->push(listed({listed({Value(1.5), Value(0.75)}), listed({Value(0.0), Value(1.1)}), listed({Value((-2.6)), Value(1.0)})})); t118182->push(listed({listed({Value(1.4), Value(1.2)}), listed({Value(0.0), Value(1.1)})})); spread(t118182, ({ const Value t118183 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t118184[] = {Value(function(w8516, "", 1, {}, 2))}; invoke(t118183, NM(16), SITE(78641), t118184, uint32_t(1)); }); })); Value{t118182}; }), listed({Value(130.0), Value(60.0), Value(48.0)}), Value(1.7)}; invoke(t118180, NM(276), SITE(78642), t118181, uint32_t(3)); }); });
if ((on13_57979 && less(get(get(K2_57975, NM(192), SITE(78643)), NM(378), SITE(78644)), Value((-2.0)), 1))) {
{
const Value t118185 = K2_57975; needObject(t118185); Value c2_57987 = get(t118185, NM(160), SITE(78645));
(void)({ const Value t118186 = c2_57987; invoke(t118186, NM(180), SITE(78646), nullptr, uint32_t(0)); });
{ double e_57988 = 0.0;
for (; (e_57988 < 11.0); (e_57988 = (e_57988 + 1.0))) {
(void)({ const Value t118188 = K2_57975; ({ const Value t118189[] = {c2_57987, ({ const Value t118190 = P15_57985; ({ const Value t118191[] = {Value(({ double t118193 = ((-4.0) - (1.5 * e_57988)); (t118193 + (1.4 * std::sin(({ double t118192 = (num(get(K2_57975, NM(154), SITE(78647))) * 0.9); (t118192 + (e_57988 * 2.0)); })))); }))}; invoke(t118190, NM(114), SITE(78648), t118191, uint32_t(1)); }); }), ({ const Value t118194 = P15_57985; ({ const Value t118195[] = {Value(({ double t118198 = (1.4 + (1.6 * num(({ const Value t118196[] = {get(q2_57976, NM(141), SITE(78649)), Value(e_57988)}; call(G.hash_264, undefined, t118196, uint32_t(2)); })))); (t118198 + (0.8 * std::sin(({ double t118197 = (num(get(K2_57975, NM(154), SITE(78650))) * 1.3); (t118197 + e_57988); })))); }))}; invoke(t118194, NM(271), SITE(78651), t118195, uint32_t(1)); }); }), Value((0.5 * num(get(T6_57977, NM(265), SITE(78652))))), Value(({ double t118199 = (num(get(K2_57975, NM(154), SITE(78653))) * 19.0); (t118199 + (e_57988 * 1.9)); })), Value(0.8), Value(0.1), Value(1.0)}; invoke(t118188, NM(1591), SITE(78654), t118189, uint32_t(8)); }); });
} }
(void)({ const Value t118204 = ({ const Value t118200 = K2_57975; ({ const Value t118201[] = {({ const Value t118202 = K2_57975; ({ const Value t118203[] = {get(get(K2_57975, NM(192), SITE(78655)), NM(49), SITE(78656)), G.WHITE2_465, Value((0.5 * num(get(get(K2_57975, NM(192), SITE(78657)), NM(293), SITE(78658)))))}; invoke(t118202, NM(264), SITE(78659), t118203, uint32_t(3)); }); })}; invoke(t118200, NM(263), SITE(78660), t118201, uint32_t(1)); }); }); set(c2_57987, NM(179), t118204, SITE(78661)); t118204; });
(void)({ const double t118205 = 1.1; set(c2_57987, NM(183), Value(t118205), SITE(78662)); t118205; });
(void)({ const Value t118206 = c2_57987; invoke(t118206, NM(184), SITE(78663), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// door 21421
Value w8600(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58309 = c[0]; Value w_58310 = c[1]; Value h4_58311 = c[2]; 
(void)({ const Value t118798 = P15_58309; ({ const Value t118799[] = {({ const Value t118800[] = {Value((-4.0)), Value((-4.0)), add(w_58310, Value(4.0)), add(h4_58311, Value(4.0))}; call(G.bx_872, undefined, t118800, uint32_t(4)); }), listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t118798, NM(202), SITE(78932), t118799, uint32_t(2)); }); });
(void)({ const Value t118801 = P15_58309; ({ const Value t118802[] = {({ const Value t118803[] = {Value((-4.0)), Value((-4.0)), add(w_58310, Value(4.0)), add(h4_58311, Value(4.0))}; call(G.bx_872, undefined, t118803, uint32_t(4)); }), Value(0.0), w_58310, listed({listed({Value(0.0), TX(246), Value(0.2)}), listed({Value(0.12), TX(267), Value(0.2)}), listed({Value(0.8), TX(246), Value(0.0)}), listed({Value(1.0), TX(246), Value(0.16)})})}; invoke(t118801, NM(1922), SITE(78933), t118802, uint32_t(4)); }); });
(void)({ const Value t118804 = P15_58309; ({ const Value t118805[] = {({ const Value t118806[] = {Value((-4.0)), Value((-4.0)), add(w_58310, Value(4.0)), Value(7.0)}; call(G.bx_872, undefined, t118806, uint32_t(4)); }), listed({Value(66.0), Value(70.0), Value(72.0)})}; invoke(t118804, NM(202), SITE(78934), t118805, uint32_t(2)); }); });
(void)({ const Value t118807 = P15_58309; ({ const Value t118808[] = {glue({TX(6962), w_58310, TX(6963)}), Value(2.6), TX(246), Value(0.75)}; invoke(t118807, NM(204), SITE(78935), t118808, uint32_t(4)); }); });
(void)({ const Value t118809 = P15_58309; ({ const Value t118810[] = {({ const Value t118811[] = {Value(1.0), Value(7.0), Value((num(w_58310) - 1.0)), Value((num(h4_58311) - 1.0))}; call(G.bx_872, undefined, t118811, uint32_t(4)); }), Value(1.4), TX(246), Value(0.4)}; invoke(t118809, NM(204), SITE(78936), t118810, uint32_t(4)); }); });
for (Walk t118812(listed({listed({Value(62.0), Value(94.0)}), listed({Value(106.0), Value(126.0)})})); t118812.next();) { const Value t118813 = listOf(t118812.now()); Value a2_58312 = element(t118813, 0.0); Value b_58313 = element(t118813, 1.0);
{
(void)({ const Value t118814 = P15_58309; ({ const Value t118815[] = {({ const Value t118816[] = {Value(7.0), a2_58312, Value(11.0), b_58313}; call(G.bx_872, undefined, t118816, uint32_t(4)); }), listed({Value(88.0), Value(94.0), Value(98.0)})}; invoke(t118814, NM(202), SITE(78937), t118815, uint32_t(2)); }); });
(void)({ const Value t118817 = P15_58309; ({ const Value t118818[] = {({ const Value t118819[] = {Value(8.0), add(a2_58312, Value(1.0)), Value(9.2), Value((num(b_58313) - 1.0))}; call(G.bx_872, undefined, t118819, uint32_t(4)); }), listed({Value(226.0), Value(230.0), Value(232.0)})}; invoke(t118817, NM(202), SITE(78938), t118818, uint32_t(2)); }); });
}
}
(void)({ const Value t118820 = P15_58309; ({ const Value t118821[] = {({ const Value t118822[] = {Value((num(w_58310) - 22.0)), Value(134.0), Value((num(w_58310) - 8.0)), Value(139.0)}; call(G.bx_872, undefined, t118822, uint32_t(4)); }), listed({Value(70.0), Value(92.0), Value(128.0)})}; invoke(t118820, NM(202), SITE(78939), t118821, uint32_t(2)); }); });
(void)f505(P15_58309, w_58310);
return undefined;
}
// edge2 23384
Value w8703(const Call& c) { Globals& G = *now_; (void)c;     Value r_58710 = c[0]; Value w_58711 = c[1]; 
double n3_58712 = Jmax(1.0, Jround((num(w_58711) / 0.15)));
Value p_58713 = ({ const Value t119527 = get(r_58710, NM(826), SITE(79320)); ({ const Value t119528[] = {Value(n3_58712)}; invoke(t119527, NM(197), SITE(79321), t119528, uint32_t(1)); }); });
if (!truthy(p_58713)) {
{
if (less(get(get(r_58710, NM(826), SITE(79322)), NM(198), SITE(79323)), Value(11.0), 1)) {
(void)({ const Value t119529 = get(r_58710, NM(826), SITE(79324)); invoke(t119529, NM(199), SITE(79325), nullptr, uint32_t(0)); });
}
(void)({ const Value t119530 = get(r_58710, NM(826), SITE(79326)); ({ const Value t119531[] = {Value(n3_58712), (p_58713 = ({ const Value t119532[] = {({ const Value t119533 = get(r_58710, NM(152), SITE(79327)); ({ const Value t119534[] = {Value(function(w8704, "", 1, {Value(n3_58712)}, 2))}; invoke(t119533, NM(16), SITE(79328), t119534, uint32_t(1)); }); })}; call(G.over4_964, undefined, t119532, uint32_t(1)); }))}; invoke(t119530, NM(200), SITE(79329), t119531, uint32_t(2)); }); });
}
}
return p_58713;
}
// VISOR 26666
Value w8765(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t119918 = G.visor_1016; if (t119918.none()) { t119918 = ({ const Value t119919[] = {TX(7057)}; call(G.make3_1009, undefined, t119919, uint32_t(1)); }); G.visor_1016 = t119918; } t119918; });
}
// function 26834
Value w8793(const Call& c) { (void)c;     Value q2_58967 = c[0]; 
return ({ const Value t120078 = ({ const Value t120076 = q2_58967; ({ const Value t120077[] = {TX(1)}; invoke(t120076, NM(20), SITE(79623), t120077, uint32_t(1)); }); }); ({ const Value t120079[] = {global(NM(640), SITE(79624))}; invoke(t120078, NM(16), SITE(79625), t120079, uint32_t(1)); }); });
}
// posed 28434
Value w8842(const Call& c) { Globals& G = *now_; (void)c;     Value k_59062 = c[0]; Value t120263 = c[1]; if (t120263.undef()) t120263 = Value(0.0); Value turn7_59063 = t120263; 
Value R5_59064 = element(G.RIDER_1086, k_59062); double n3_59065 = (truthy(get(R5_59064, NM(760), SITE(79719))) ? ({ double t120267 = ({ double t120266 = ({ double t120265 = Jround(({ double t120264 = (num(turn7_59063) / G.TAU13_1050); (t120264 * G.STEPS2_1088); })); Jmod(t120265, G.STEPS2_1088); }); (t120266 + G.STEPS2_1088); }); Jmod(t120267, G.STEPS2_1088); }) : 0.0);
return ({ const Value t120269 = G.RODE_1087; const Value t120270 = add(k_59062, Value(n3_59065)); Value t120268 = element(t120269, t120270); if (t120268.none()) { t120268 = ({ const Value t120271 = Value(function(w8843, "", 0, {Value(n3_59065), R5_59064}, 2)); call(t120271, undefined, nullptr, uint32_t(0)); }); put(t120269, t120270, t120268); } t120268; });
}
// path 28569
Value w8859(const Call& c) { Globals& G = *now_; (void)c;     Value q2_59107 = c[0]; 
(void)({ const Value t120355 = get(q2_59107, NM(266), SITE(79760)); set(q2_59107, NM(2857), t120355, SITE(79761)); t120355; });
for (Walk t120356(listed({TX(250), TX(7074), TX(294), TX(2510), TX(1889), TX(7075), TX(7076), TX(7077), TX(7078)})); t120356.next();) { Value k_59108 = t120356.now();
if (equal(Value(kindOf(element(q2_59107, k_59108))), TX(112))) {
(void)({ const Value t120358 = (truthy(element(q2_59107, k_59108)) ? ({ const Value t120357[] = {element(q2_59107, k_59108)}; call(G.P3_1097, undefined, t120357, uint32_t(1)); }) : null); put(q2_59107, k_59108, t120358); t120358; });
}
}
if (truthy(get(q2_59107, NM(751), SITE(79762)))) {
(void)({ const Value t120361 = ({ const Value t120359 = get(q2_59107, NM(751), SITE(79763)); ({ const Value t120360[] = {Value(function(w8860, "", 1, {}, 2))}; invoke(t120359, NM(16), SITE(79764), t120360, uint32_t(1)); }); }); set(q2_59107, NM(751), t120361, SITE(79765)); t120361; });
}
return q2_59107;
}
// do 29374
Value w8901(const Call& c) { (void)c;   const double n3_59245 = num(c.fn->held_()[0]); const Value T6_59241 = c.fn->held_()[1];  Value q2_59249 = c[0]; 
(void)({ const double t120750 = n3_59245; set(q2_59249, NM(2877), Value(t120750), SITE(80105)); t120750; });
(void)({ const double t120751 = 0.0; set(q2_59249, NM(2878), Value(t120751), SITE(80106)); t120751; });
if (truthy(({ const Value t120755 = ({ const Value t120752 = get(T6_59241, NM(668), SITE(80107)); !truthy(t120752) ? t120752 : Value(equal(get(q2_59249, NM(558), SITE(80108)), Value(0.0))); }); !truthy(t120755) ? t120755 : Value(!truthy(get(({ const Value t120753 = get(T6_59241, NM(111), SITE(80109)); ({ const Value t120754[] = {get(q2_59249, NM(78), SITE(80110))}; invoke(t120753, NM(54), SITE(80111), t120754, uint32_t(1)); }); }), NM(491), SITE(80112)))); }))) {
(void)({ const double t120756 = n3_59245; set(q2_59249, NM(2417), Value(t120756), SITE(80113)); t120756; });
}
return undefined;
}
// constructor 29614
Value w8914(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_59281 = c[0]; 
(void)({ const Value t120815 = w_59281; set(self, NM(4), t120815, SITE(80179)); t120815; });
(void)({ const Value t120816 = construct(global(NM(439), SITE(80180)), nullptr, uint32_t(0)); set(self, NM(265), t120816, SITE(80181)); t120816; });
return self;
}
// function 30177
Value w8963(const Call& c) { (void)c;   const Value used_59506 = c.fn->held_()[0];  Value i_59509 = c[0]; 
return Value(!truthy(({ const Value t121460 = used_59506; ({ const Value t121461[] = {i_59509}; invoke(t121460, NM(58), SITE(80843), t121461, uint32_t(1)); }); })));
}
// slide 31006
Value w9034(const Call& c) { Globals& G = *now_; (void)c;     Value o_59890 = c[0]; 
return Value(({ double t122430 = (truthy(get(o_59890, NM(792), SITE(81918))) ? 0.8 : 1.25); Jmin(t122430, ({ Value t122429 = get(o_59890, NM(188), SITE(81919)); (num(t122429) * (less(get(o_59890, NM(59), SITE(81923)), Value(5.6), 1) ? Jmax(0.045, (0.6 / num(get(o_59890, NM(59), SITE(81920))))) : (truthy(({ const Value t122427 = G.TRACTOR_1219; ({ const Value t122428[] = {get(o_59890, NM(164), SITE(81921))}; invoke(t122427, NM(58), SITE(81922), t122428, uint32_t(1)); }); })) ? 0.05 : 0.107))); })); }));
}
// at18 31236
Value f9068(Value k_60081, Value L5_60074, Value o_60061, Value m3_60076, Value e_60069, Value W9_60064) { 
return ({ Arr* t122773 = array(2); spread(t122773, L5_60074); t122773->push(({ Obj* t122774 = object(4); t122774->put(NM(763), o_60061); copyInto(t122774, ({ const Value t122775[] = {k_60081}; call(m3_60076, undefined, t122775, uint32_t(1)); })); t122774->put(NM(1200), get(e_60069, NM(1200), SITE(82198))); t122774->put(NM(1201), W9_60064); Value{t122774}; })); Value{t122773}; });
}
// hold 32598
Value w9164(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60717 = c[0]; Value gap3_60718 = c[1]; Value need3_60719 = c[2]; 
Value T6_60720 = get(self, NM(571), SITE(84269)); double u_60721 = ({ Value t124758 = get(o_60717, NM(188), SITE(84270)); (num(t124758) - num(get(T6_60720, NM(188), SITE(84271)))); }); double miss_60722 = Jmax(0.0, (num(need3_60719) - num(get(o_60717, NM(54), SITE(84272)))));
if (((equal(get(o_60717, NM(2911), SITE(84273)), Value(2.0)) && less(get(o_60717, NM(188), SITE(84274)), Value(4.0), 1)) && ({ double t124761 = (num(gap3_60718) / Jmax(0.5, u_60721)); less(Value(t124761), add(({ const Value t124759 = self; ({ const Value t124760[] = {o_60717, Value(miss_60722)}; invoke(t124759, NM(2698), SITE(84275), t124760, uint32_t(2)); }); }), Value(1.6)), 1); }))) {
return undefined;
}
(void)({ const Value t124762 = get(o_60717, NM(1098), SITE(84276)); set(o_60717, NM(2166), t124762, SITE(84277)); t124762; });
(void)({ const double t124763 = 0.2; set(o_60717, NM(2909), Value(t124763), SITE(84278)); t124763; });
(void)({ const bool t124764 = false; set(o_60717, NM(1186), Value(t124764), SITE(84279)); t124764; });
return undefined;
}
// step 33172
Value w9228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_60984 = c[0]; 
(void)({ const Value t125505 = ({ const Value t125504 = get(st6_60984, NM(465), SITE(85056)); !t125504.none() ? t125504 : Value(0.0); }); set(self, NM(465), t125505, SITE(85057)); t125505; });
bool first4_60985 = equal(get(self, NM(154), SITE(85058)), null);
(void)({ const bool t125506 = !!truthy(get(st6_60984, NM(742), SITE(85059))); set(self, NM(3008), Value(t125506), SITE(85060)); t125506; });
if (truthy(({ const bool t125508 = (({ Value t125507 = get(self, NM(734), SITE(85061)); (num(t125507) - num(get(st6_60984, NM(188), SITE(85062)))); }) > 6.0); !t125508 ? Value(t125508) : get(self, NM(1621), SITE(85063)); }))) {
(void)({ const Value t125509 = self; invoke(t125509, NM(3009), SITE(85064), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t125511 = get(st6_60984, NM(742), SITE(85065)); truthy(t125511) ? t125511 : Value((std::fabs(({ Value t125510 = get(st6_60984, NM(78), SITE(85066)); (num(t125510) - num(get(self, NM(78), SITE(85067)))); })) > 400.0)); }))) {
(void)({ const bool t125512 = false; set(self, NM(1845), Value(t125512), SITE(85068)); t125512; });
} else {
if (truthy(({ const Value t125514 = ({ const Value t125513 = get(get(self, NM(1508), SITE(85069)), NM(132), SITE(85070)); !truthy(t125513) ? t125513 : Value(!truthy(get(st6_60984, NM(1508), SITE(85071)))); }); !truthy(t125514) ? t125514 : Value(!equal(get(get(self, NM(1508), SITE(85072)), NM(164), SITE(85073)), null)); }))) {
(void)({ const bool t125515 = true; set(self, NM(1845), Value(t125515), SITE(85074)); t125515; });
} else {
if (truthy(({ const Value t125518 = ({ const Value t125516 = get(self, NM(1845), SITE(85075)); !truthy(t125516) ? t125516 : Value(equal(get(get(self, NM(1508), SITE(85076)), NM(164), SITE(85077)), null)); }); !truthy(t125518) ? t125518 : Value(({ Value t125517 = get(self, NM(590), SITE(85078)); less(t125517, Value((num(get(self, NM(1504), SITE(85079))) - 0.7)), 0); })); }))) {
{
(void)({ const bool t125519 = false; set(self, NM(1845), Value(t125519), SITE(85080)); t125519; });
(void)({ const bool t125520 = ((!truthy(get(self, NM(1102), SITE(85081))) && less(get(get(self, NM(1508), SITE(85082)), NM(204), SITE(85083)), Value(0.0), 1)) && less(get(self, NM(1504), SITE(85084)), Value(1.0), 1)); set(self, NM(12), Value(t125520), SITE(85085)); t125520; });
(void)({ const double t125521 = 0.0; set(self, NM(1089), Value(t125521), SITE(85086)); t125521; });
(void)({ const double t125522 = 0.0; set(self, NM(1085), Value(t125522), SITE(85087)); t125522; });
}
}
}
}
(void)({ Value t125525 = get(self, NM(1508), SITE(85090)); ({ const Value t125524 = ({ const bool t125523 = !!truthy(get(st6_60984, NM(1508), SITE(85088))); t125523 ? Value(t125523) : get(self, NM(1845), SITE(85089)); }); set(t125525, NM(132), t125524, SITE(85091)); t125524; }); });
(void)({ const Value t125529 = ({ const Value t125528 = get(st6_60984, NM(1509), SITE(85092)); truthy(t125528) ? t125528 : (((((less(get(self, NM(1186), SITE(85094)), Value(0.0), 1) && less(get(self, NM(573), SITE(85095)), Value(0.6), 1)) && !truthy(get(get(self, NM(1508), SITE(85096)), NM(132), SITE(85097)))) && ({ Value t125526 = get(st6_60984, NM(188), SITE(85098)); less(t125526, Value((num(get(self, NM(1186), SITE(85099))) * 0.6)), 1); })) && (({ Value t125527 = get(st6_60984, NM(154), SITE(85100)); (num(t125527) - num(get(self, NM(2971), SITE(85101)))); }) < 6.0)) ? get(self, NM(1186), SITE(85093)) : Value(0.0)); }); set(self, NM(1186), t125529, SITE(85102)); t125529; });
if (truthy(get(st6_60984, NM(1509), SITE(85103)))) {
(void)({ const Value t125530 = get(st6_60984, NM(154), SITE(85104)); set(self, NM(2971), t125530, SITE(85105)); t125530; });
}
const Value t125531 = st6_60984; needObject(t125531); Value s2_60986 = get(t125531, NM(78), SITE(85106)); Value v_60987 = get(t125531, NM(188), SITE(85107)); Value time_60988 = get(t125531, NM(154), SITE(85108)); Value w_60989 = get(self, NM(4), SITE(85109)); double a2_60990 = std::fabs(num(v_60987)); Value R5_60991 = add(({ const Value t125533 = ({ const Value t125532 = get(st6_60984, NM(363), SITE(85110)); truthy(t125532) ? t125532 : Value(260.0); }); set(self, NM(363), t125533, SITE(85111)); t125533; }), Value((a2_60990 * 2.5))); double back6_60992 = (170.0 + a2_60990);
double dt_60993 = (equal(get(self, NM(154), SITE(85113)), null) ? 9.0 : (num(time_60988) - num(get(self, NM(154), SITE(85112)))));
(void)({ const Value t125534 = get(st6_60984, NM(224), SITE(85114)); set(self, NM(224), t125534, SITE(85115)); t125534; });
Value t__60994 = ({ const Value t125535 = get(st6_60984, NM(153), SITE(85116)); !t125535.none() ? t125535 : Value(12.0); });
(void)({ const Value t125541 = ({ Obj* t125536 = object(10); t125536->put(NM(358), Value(0.0)); t125536->put(NM(1511), Value(false)); copyInto(t125536, get(st6_60984, NM(586), SITE(85117))); t125536->put(NM(224), get(st6_60984, NM(224), SITE(85118))); t125536->put(NM(133), Value(Jmod((Jmod(num(t__60994), 24.0) + 24.0), 24.0))); t125536->put(NM(359), Value((Jmod((Jmod((num(({ Value t125537 = get(w_60989, NM(377), SITE(85119)); add(t125537, Value(std::floor((num(t__60994) / 24.0)))); })) - 1.0), 365.0) + 365.0), 365.0) + 1.0))); t125536->put(NM(811), Value(Jmod(num(add(({ Value t125540 = ({ const Value t125538[] = {({ const Value t125539 = get(w_60989, NM(438), SITE(85120)); !t125539.none() ? t125539 : Value(2026.0); }), get(w_60989, NM(377), SITE(85121))}; call(G.weekday_1267, undefined, t125538, uint32_t(2)); }); add(t125540, Value(Jmod(std::floor((num(t__60994) / 24.0)), 7.0))); }), Value(7.0))), 7.0))); t125536->put(NM(529), Value(0.0)); t125536->put(NM(273), Value(0.0)); t125536->put(NM(135), Value(18.0)); Value{t125536}; }); set(self, NM(586), t125541, SITE(85122)); t125541; });
(void)({ const Value t125542 = get(st6_60984, NM(1505), SITE(85123)); set(self, NM(1505), t125542, SITE(85124)); t125542; });
(void)({ const Value t125544 = ({ const Value t125543 = get(st6_60984, NM(59), SITE(85125)); truthy(t125543) ? t125543 : Value(4.6); }); set(self, NM(59), t125544, SITE(85126)); t125544; });
bool jump_60995 = (std::fabs(({ double t125545 = (num(s2_60986) - num(get(self, NM(78), SITE(85127)))); (t125545 - (num(v_60987) * dt_60993)); })) > (25.0 + (a2_60990 * 1.3)));
(void)({ const Value t125546 = time_60988; set(self, NM(154), t125546, SITE(85128)); t125546; });
Value here3_60996 = ({ const Value t125547 = w_60989; ({ const Value t125548[] = {s2_60986, ({ const Value t125549 = get(st6_60984, NM(153), SITE(85129)); truthy(t125549) ? t125549 : Value(0.0); })}; invoke(t125547, NM(54), SITE(85130), t125548, uint32_t(2)); }); });
{
Value y_61003 = ({ const Value t125550 = get(here3_60996, NM(1064), SITE(85131)); !t125550.none() ? t125550 : Value((truthy(get(here3_60996, NM(273), SITE(85132))) ? 1.0 : 0.0)); });
(void)({ Value t125553 = get(self, NM(586), SITE(85134)); ({ const double t125552 = ({ Value t125551 = get(here3_60996, NM(134), SITE(85133)); (num(t125551) * (1.0 - num(y_61003))); }); set(t125553, NM(529), Value(t125552), SITE(85135)); t125552; }); });
(void)({ Value t125555 = get(self, NM(586), SITE(85137)); ({ const double t125554 = (num(get(here3_60996, NM(134), SITE(85136))) * num(y_61003)); set(t125555, NM(273), Value(t125554), SITE(85138)); t125554; }); });
(void)({ Value t125557 = get(self, NM(586), SITE(85140)); ({ const Value t125556 = get(here3_60996, NM(135), SITE(85139)); set(t125557, NM(135), t125556, SITE(85141)); t125556; }); });
}
bool moto2_60997 = ({ const bool t125558 = equal(get(here3_60996, NM(456), SITE(85142)), TX(210)); set(self, NM(668), Value(t125558), SITE(85143)); t125558; });
(void)({ const Value t125561 = ({ const Value t125559 = w_60989; ({ const Value t125560[] = {s2_60986}; invoke(t125559, NM(147), SITE(85144), t125560, uint32_t(1)); }); }); set(self, NM(505), t125561, SITE(85145)); t125561; });
(void)({ const Value t125563 = ({ const Value t125562[] = {get(self, NM(505), SITE(85146)), Value(1.0)}; call(G.lanesOf_280, undefined, t125562, uint32_t(2)); }); set(self, NM(1504), t125563, SITE(85147)); t125563; });
(void)({ const Value t125564 = get(get(self, NM(1508), SITE(85148)), NM(804), SITE(85149)); ({ const Value t125565[] = {here3_60996, get(get(self, NM(586), SITE(85150)), NM(358), SITE(85151)), ({ Value t125567; t125567 = ({ const Value t125568 = w_60989; const Value t125569 = get(t125568, NM(67), SITE(85152)); if (t125569.none()) goto L125566; ({ const Value t125570[] = {s2_60986}; call(t125569, t125568, t125570, uint32_t(1)); }); }); L125566: t125567; })}; invoke(t125564, NM(2145), SITE(85153), t125565, uint32_t(3)); }); });
Value list5_60998 = ({ const Value t125571 = self; ({ const Value t125572[] = {here3_60996}; invoke(t125571, NM(2997), SITE(85154), t125572, uint32_t(1)); }); });
if ((!equal(list5_60998, get(get(self, NM(563), SITE(85155)), NM(204), SITE(85156))) || !(std::fabs(({ Value t125573 = get(st6_60984, NM(153), SITE(85157)); (num(t125573) - num(get(get(self, NM(563), SITE(85158)), NM(153), SITE(85159)))); })) < 0.02))) {
{
(void)({ const Value t125574 = list5_60998; set(get(self, NM(563), SITE(85160)), NM(204), t125574, SITE(85161)); t125574; });
(void)({ Value t125576 = get(self, NM(563), SITE(85163)); ({ const Value t125575 = get(st6_60984, NM(153), SITE(85162)); set(t125576, NM(153), t125575, SITE(85164)); t125575; }); });
(void)({ Value t125580 = get(self, NM(563), SITE(85169)); ({ const Value t125579 = ({ Value t125577 = get(get(w_60989, NM(79), SITE(85165)), NM(50), SITE(85166)); Value t125578 = get(self, NM(586), SITE(85167)); f798(list5_60998, t125577, t125578, get(here3_60996, NM(456), SITE(85168))); }); set(t125580, NM(763), t125579, SITE(85170)); t125579; }); });
}
}
Value base11_60999 = ({ const Value t125582 = ({ Value t125581 = get(get(self, NM(571), SITE(85171)), NM(425), SITE(85172)); element(t125581, get(here3_60996, NM(456), SITE(85173))); }); truthy(t125582) ? t125582 : Value(150.0); }); double busy3_61000 = ({ Value t125588 = ({ const Value t125583 = get(st6_60984, NM(61), SITE(85174)); !t125583.none() ? t125583 : Value(1.0); }); (num(t125588) * ({ double t125587 = ({ Value t125586 = ({ const Value t125585 = get(({ Value t125584 = get(get(w_60989, NM(79), SITE(85175)), NM(435), SITE(85176)); element(t125584, get(here3_60996, NM(404), SITE(85177))); }), NM(61), SITE(85178)); !t125585.none() ? t125585 : Value(1.0); }); (num(t125586) * num(get(get(self, NM(563), SITE(85179)), NM(763), SITE(85180)))); }); Jmax(t125587, (G.LEAST3_1266 / num(base11_60999))); })); }); double flow2_61001 = ((num(base11_60999) / 3600.0) * busy3_61000);
(void)({ const double t125589 = busy3_61000; set(self, NM(1094), Value(t125589), SITE(85181)); t125589; });
(void)({ const double t125591 = Jmax(0.0, num(({ const Value t125590 = get(st6_60984, NM(272), SITE(85182)); truthy(t125590) ? t125590 : Value(0.0); }))); set(self, NM(272), Value(t125591), SITE(85183)); t125591; });
Value lamps4_61002 = get(st6_60984, NM(288), SITE(85184));
(void)({ const bool t125592 = (((!!truthy(lamps4_61002) && !(less(get(lamps4_61002, NM(488), SITE(85185)), Value(0.05), 1) || less(get(lamps4_61002, NM(471), SITE(85186)), Value(0.05), 1))) && (less(get(st6_60984, NM(224), SITE(85187)), Value(0.35), 1) || !!truthy(get(here3_60996, NM(491), SITE(85188))))) && !truthy(get(st6_60984, NM(742), SITE(85189)))); set(self, NM(2870), Value(t125592), SITE(85190)); t125592; });
(void)({ const bool t125593 = (equal(get(st6_60984, NM(1506), SITE(85191)), Value(false)) && !truthy(get(st6_60984, NM(742), SITE(85192)))); set(self, NM(2323), Value(t125593), SITE(85193)); t125593; });
(void)({ const Value t125595 = (((a2_60990 < 3.0) && (dt_60993 < 2.0)) ? ({ Value t125594 = get(self, NM(1992), SITE(85194)); add(t125594, Value(Jmax(0.0, dt_60993))); }) : Value(0.0)); set(self, NM(1992), t125595, SITE(85195)); t125595; });
if (truthy(lamps4_61002)) {
{
if (((less(get(lamps4_61002, NM(471), SITE(85196)), Value(0.3), 1) && less(get(self, NM(471), SITE(85197)), Value(0.3), 2)) && !truthy(get(st6_60984, NM(742), SITE(85198))))) {
(void)({ const Value t125596 = get(self, NM(1446), SITE(85199)); invoke(t125596, NM(709), SITE(85200), nullptr, uint32_t(0)); });
}
(void)({ const Value t125598 = ({ const Value t125597 = get(lamps4_61002, NM(471), SITE(85201)); truthy(t125597) ? t125597 : Value(0.0); }); set(self, NM(471), t125598, SITE(85202)); t125598; });
}
}
if ((((dt_60993 < 0.0) || (dt_60993 > 2.0)) || jump_60995)) {
{
bool stood2_61004 = ((!first4_60985 && !jump_60995) && (dt_60993 > 0.0));
(void)({ const double t125599 = 0.0; set(get(self, NM(204), SITE(85203)), NM(55), Value(t125599), SITE(85204)); t125599; });
(void)({ const double t125600 = Jmod(((std::fabs(Jround(num(s2_60986))) * 7.0) + Jround(num(time_60988))), 100000.0); set(self, NM(146), Value(t125600), SITE(85205)); t125600; });
(void)(dt_60993 = 0.0);
(void)({ const Value t125602 = ({ const Value t125601 = v_60987; set(self, NM(188), t125601, SITE(85206)); t125601; }); set(self, NM(734), t125602, SITE(85207)); t125602; });
(void)({ const Value t125603 = get(self, NM(803), SITE(85208)); invoke(t125603, NM(1354), SITE(85209), nullptr, uint32_t(0)); });
(void)({ const Value t125604 = get(self, NM(1010), SITE(85210)); invoke(t125604, NM(1354), SITE(85211), nullptr, uint32_t(0)); });
(void)({ const Value t125605 = get(self, NM(1147), SITE(85212)); invoke(t125605, NM(1354), SITE(85213), nullptr, uint32_t(0)); });
(void)({ const Value t125606 = get(self, NM(774), SITE(85214)); invoke(t125606, NM(1354), SITE(85215), nullptr, uint32_t(0)); });
(void)({ const Value t125607 = get(self, NM(1508), SITE(85216)); invoke(t125607, NM(1354), SITE(85217), nullptr, uint32_t(0)); });
(void)({ const Value t125608 = get(self, NM(15), SITE(85218)); invoke(t125608, NM(1354), SITE(85219), nullptr, uint32_t(0)); });
(void)({ const Value t125609 = get(self, NM(2940), SITE(85220)); invoke(t125609, NM(1354), SITE(85221), nullptr, uint32_t(0)); });
(void)({ const double t125610 = 0.0; set(self, NM(1116), Value(t125610), SITE(85222)); t125610; });
(void)({ const bool t125611 = false; set(self, NM(1845), Value(t125611), SITE(85223)); t125611; });
(void)({ Value t125613 = get(self, NM(1508), SITE(85225)); ({ const bool t125612 = !!truthy(get(st6_60984, NM(1508), SITE(85224))); set(t125613, NM(132), Value(t125612), SITE(85226)); t125612; }); });
(void)({ const double t125616 = ({ const double t125615 = ({ const double t125614 = 0.0; set(self, NM(1570), Value(t125614), SITE(85227)); t125614; }); set(self, NM(573), Value(t125615), SITE(85228)); t125615; }); set(self, NM(590), Value(t125616), SITE(85229)); t125616; });
(void)({ const double t125617 = 99.0; set(self, NM(1278), Value(t125617), SITE(85230)); t125617; });
double q0_61005 = (num(v_60987) * 8.0); Value per_61006 = ({ const Value t125618 = self; ({ const Value t125619[] = {here3_60996}; invoke(t125618, NM(2118), SITE(85231), t125619, uint32_t(1)); }); });
(void)({ const double t125620 = (num(s2_60986) - q0_61005); set(self, NM(78), Value(t125620), SITE(85232)); t125620; });
if (!stood2_61004) {
(void)({ const double t125621 = ((a2_60990 < 0.5) ? 2.0 : 0.0); set(self, NM(1432), Value(t125621), SITE(85233)); t125621; });
}
(void)({ const bool t125622 = !!truthy(get(self, NM(1432), SITE(85234))); set(self, NM(115), Value(t125622), SITE(85235)); t125622; });
if (truthy(({ const Value t125623 = get(self, NM(115), SITE(85236)); !truthy(t125623) ? t125623 : Value(!truthy(get(st6_60984, NM(742), SITE(85237)))); }))) {
{
(void)({ const bool t125624 = equal(get(st6_60984, NM(57), SITE(85238)), Value(15.0)); set(self, NM(792), Value(t125624), SITE(85239)); t125624; });
Value I2_61009 = ({ const Value t125625 = self; ({ const Value t125626[] = {s2_60986, v_60987}; invoke(t125625, NM(1953), SITE(85240), t125626, uint32_t(2)); }); });
(void)({ const double t125631 = ({ const double t125630 = ({ Value t125629 = ({ const Value t125627 = self; ({ const Value t125628[] = {s2_60986, v_60987}; invoke(t125627, NM(392), SITE(85241), t125628, uint32_t(2)); }); }); Jmax(num(t125629), num((truthy(I2_61009) ? element(I2_61009, 0.0) : Value((-9.0))))); }); set(self, NM(573), Value(t125630), SITE(85242)); t125630; }); set(self, NM(590), Value(t125631), SITE(85243)); t125631; });
}
}
if (truthy(flow2_61001)) {
{
for (Walk t125632(listed({Value((-1.0)), Value(1.0)})); t125632.next();) { Value dir_61010 = t125632.now();
{ double q2_61011 = ({ double t125634 = (num(s2_60986) - 130.0); (t125634 - (less(dir_61010, Value(0.0), 0) ? 0.0 : q0_61005)); });
for (; ({ double t125636 = q2_61011; less(Value(t125636), ({ Value t125635 = add(add(s2_60986, get(self, NM(363), SITE(85244))), Value(40.0)); add(t125635, Value((less(dir_61010, Value(0.0), 0) ? (num(per_61006) * 8.0) : 0.0))); }), 0); }); (void)(q2_61011 = (q2_61011 + 14.0))) {
if (({ Value t125638 = ({ const Value t125637 = self; invoke(t125637, NM(1347), SITE(85245), nullptr, uint32_t(0)); }); less(t125638, Value(((flow2_61001 / num(per_61006)) * 14.0)), 0); })) {
(void)({ const Value t125639 = self; ({ const Value t125640[] = {Value(q2_61011), dir_61010, ({ const Value t125641 = w_60989; ({ const Value t125642[] = {Value(q2_61011), Value(0.0)}; invoke(t125641, NM(54), SITE(85246), t125642, uint32_t(2)); }); }), Value(0.0), get(st6_60984, NM(1505), SITE(85247))}; invoke(t125639, NM(241), SITE(85248), t125640, uint32_t(5)); }); });
}
} }
}
}
}
{ double i_61012 = (num(lengthOf(get(self, NM(204), SITE(85249)), SITE(85250))) - 1.0);
for (; (i_61012 >= 0.0); (i_61012 = (i_61012 - 1.0))) {
if ((less(get(({ Value t125644 = get(self, NM(204), SITE(85251)); element(t125644, i_61012); }), NM(145), SITE(85252)), Value(0.0), 1) && (std::fabs(({ Value t125646 = get(({ Value t125645 = get(self, NM(204), SITE(85253)); element(t125645, i_61012); }), NM(78), SITE(85254)); (num(t125646) - num(get(self, NM(78), SITE(85255)))); })) < 16.0))) {
(void)({ const Value t125647 = get(self, NM(204), SITE(85256)); ({ const Value t125648[] = {Value(i_61012), Value(1.0)}; invoke(t125647, NM(344), SITE(85257), t125648, uint32_t(2)); }); });
}
} }
Value calm2_61007 = lengthOf(get(self, NM(1449), SITE(85258)), SITE(85259)); Value quiet4_61008 = get(get(self, NM(1446), SITE(85260)), NM(2298), SITE(85261));
(void)({ const double t125649 = 1000000000000.0; set(get(self, NM(1446), SITE(85262)), NM(2298), Value(t125649), SITE(85263)); t125649; });
{ double t_61013 = 8.0;
for (; (t_61013 > 0.000001); (void)(t_61013 = (t_61013 - 0.05))) {
(void)({ const Value t125651 = self; ({ const Value t125652[] = {Value(0.05), Value((num(s2_60986) - (num(v_60987) * Jmax(0.0, (t_61013 - 0.05))))), v_60987, here3_60996, Value(moto2_60997), Value(0.0), R5_60991, Value(back6_60992), st6_60984, Value(true)}; invoke(t125651, NM(1271), SITE(85264), t125652, uint32_t(10)); }); });
} }
(void)({ const Value t125653 = quiet4_61008; set(get(self, NM(1446), SITE(85265)), NM(2298), t125653, SITE(85266)); t125653; });
(void)({ Value t125655 = get(self, NM(1449), SITE(85269)); ({ const double t125654 = Jmin(num(calm2_61007), num(lengthOf(get(self, NM(1449), SITE(85267)), SITE(85268)))); set(t125655, NM(55), Value(t125654), SITE(85270)); t125654; }); });
}
}
if ((dt_60993 > 0.0)) {
(void)({ const Value t125663 = ({ Value t125662 = ({ const Value t125656 = get(self, NM(1116), SITE(85271)); truthy(t125656) ? t125656 : Value(0.0); }); add(t125662, Value(({ double t125661 = ({ Value t125660 = ({ const Value t125657[] = {Value(({ double t125658 = (num(v_60987) - num(get(self, NM(734), SITE(85272)))); (t125658 / dt_60993); })), Value((-12.0)), Value(12.0)}; call(G.clamp4_260, undefined, t125657, uint32_t(3)); }); (num(t125660) - num(({ const Value t125659 = get(self, NM(1116), SITE(85273)); truthy(t125659) ? t125659 : Value(0.0); }))); }); (t125661 * Jmin(1.0, (dt_60993 * 4.0))); }))); }); set(self, NM(1116), t125663, SITE(85274)); t125663; });
}
{ double left_61014 = Jmin(dt_60993, 1.0);
for (; (left_61014 > 0.0); (void)(left_61014 = (left_61014 - 0.05))) {
(void)({ const Value t125665 = self; ({ const Value t125666[] = {Value(Jmin(0.05, left_61014)), Value((num(s2_60986) - (num(v_60987) * Jmax(0.0, (left_61014 - 0.05))))), v_60987, here3_60996, Value(moto2_60997), Value(flow2_61001), R5_60991, Value(back6_60992), st6_60984}; invoke(t125665, NM(1271), SITE(85275), t125666, uint32_t(9)); }); });
} }
(void)({ const Value t125667 = get(self, NM(774), SITE(85276)); ({ const Value t125668[] = {Value(Jmin(dt_60993, 1.0)), s2_60986, v_60987, R5_60991, Value(back6_60992)}; invoke(t125667, NM(441), SITE(85277), t125668, uint32_t(5)); }); });
(void)({ const Value t125669 = s2_60986; set(self, NM(78), t125669, SITE(85278)); t125669; });
(void)({ const Value t125670 = v_60987; set(self, NM(188), t125670, SITE(85279)); t125670; });
(void)({ const Value t125671 = v_60987; set(self, NM(734), t125671, SITE(85280)); t125671; });
(void)({ const Value t125672 = get(self, NM(803), SITE(85281)); ({ const Value t125673[] = {st6_60984}; invoke(t125672, NM(2142), SITE(85282), t125673, uint32_t(1)); }); });
return self;
}
// tires 33306
Value w9233(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_61022 = c[0]; Value s2_61023 = c[1]; Value v_61024 = c[2]; Value here3_61025 = c[3]; 
bool T6_61026 = !!truthy(get(here3_61025, NM(491), SITE(85330))); Value W9_61027 = get(self, NM(1621), SITE(85331)); bool gate3_61028 = !equal(Value(T6_61026), get(self, NM(1150), SITE(85332)));
(void)({ const bool t125701 = T6_61026; set(self, NM(1150), Value(t125701), SITE(85333)); t125701; });
if ((((equal(get(self, NM(1432), SITE(85334)), Value(1.0)) && !truthy(W9_61027)) && less(get(self, NM(590), SITE(85335)), Value((-0.3)), 1)) && !less(get(self, NM(3012), SITE(85336)), Value((-0.4)), 0))) {
{
if (less(({ const Value t125703 = add(({ const Value t125702 = get(self, NM(741), SITE(85337)); truthy(t125702) ? t125702 : Value(0.0); }), dt_61022); set(self, NM(741), t125703, SITE(85338)); t125703; }), Value(1.5), 1)) {
(void)({ const double t125704 = 0.0; set(self, NM(1432), Value(t125704), SITE(85339)); t125704; });
}
}
} else {
(void)({ const double t125705 = 0.0; set(self, NM(741), Value(t125705), SITE(85340)); t125705; });
}
if (!truthy(W9_61027)) {
return undefined;
}
Value a2_61029 = ({ const Value t125706 = self; invoke(t125706, NM(3010), SITE(85341), nullptr, uint32_t(0)); }); double d_61030 = ({ Value t125709 = ({ const Value t125707 = self; ({ const Value t125708[] = {get(W9_61027, NM(126), SITE(85342))}; invoke(t125707, NM(3013), SITE(85343), t125708, uint32_t(1)); }); }); (num(t125709) - num(get(self, NM(590), SITE(85344)))); });
if (((std::fabs(d_61030) < 0.3) && ((num(get(self, NM(1570), SITE(85345))) * d_61030) > (-0.02)))) {
{
(void)({ const Value t125710 = null; set(self, NM(1621), t125710, SITE(85346)); t125710; });
return undefined;
}
}
if ((!equal(a2_61029, get(W9_61027, NM(126), SITE(85347))) || gate3_61028)) {
return ({ const Value t125711 = self; invoke(t125711, NM(3009), SITE(85348), nullptr, uint32_t(0)); });
}
(void)({ const Value t125713 = add(({ const Value t125712 = get(W9_61027, NM(300), SITE(85349)); truthy(t125712) ? t125712 : Value(0.0); }), dt_61022); set(W9_61027, NM(300), t125713, SITE(85350)); t125713; });
if (((((num(get(self, NM(1570), SITE(85351))) * Jsign(d_61030)) > 0.12) && ((({ Value t125714 = get(self, NM(590), SITE(85352)); (num(t125714) - num(get(W9_61027, NM(131), SITE(85353)))); }) * Jsign(d_61030)) > (-0.05))) && less(get(W9_61027, NM(300), SITE(85354)), Value(6.0), 0))) {
return undefined;
}
(void)({ const Value t125715 = W9_61027; const Value t125717 = get(t125715, NM(153), SITE(85355)); const Value t125718 = add(t125717, dt_61022); set(t125715, NM(153), t125718, SITE(85356)); t125718; });
if ((less(get(W9_61027, NM(153), SITE(85357)), Value(1.5), 1) && (less(get(W9_61027, NM(153), SITE(85358)), Value(2.0), 1) || !truthy(({ const Value t125719 = get(self, NM(204), SITE(85359)); ({ const Value t125720[] = {Value(function(w9234, "", 1, {s2_61023, v_61024, self}, 2))}; invoke(t125719, NM(56), SITE(85360), t125720, uint32_t(1)); }); }))))) {
(void)({ const Value t125721 = self; invoke(t125721, NM(3009), SITE(85361), nullptr, uint32_t(0)); });
}
return undefined;
}
// beside_ 33406
Value w9242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_61058 = c[0]; Value v_61059 = c[1]; Value g_61060 = c[2]; 
for (Walk t125806(get(self, NM(204), SITE(85504))); t125806.next();) { Value o_61061 = t125806.now();
{
if (truthy(({ const Value t125808 = ({ const bool t125807 = less(get(o_61061, NM(145), SITE(85505)), Value(0.0), 0); t125807 ? Value(t125807) : get(o_61061, NM(562), SITE(85506)); }); truthy(t125808) ? t125808 : Value((less(get(o_61061, NM(54), SITE(85507)), Value(0.3), 1) && !less(get(o_61061, NM(2912), SITE(85508)), Value(0.0), 0))); }))) {
continue;
}
double d_61062 = (num(get(o_61061, NM(78), SITE(85509))) - num(s2_61058)); double half6_61063 = (num(({ Value t125809 = get(o_61061, NM(59), SITE(85510)); add(t125809, get(self, NM(59), SITE(85511))); })) / 2.0); double rel_61064 = (num(v_61059) - num(get(o_61061, NM(188), SITE(85512))));
if ((((d_61062 < (-half6_61063)) || ((rel_61064 < 0.5) && (d_61062 > (half6_61063 + 2.0)))) || (((d_61062 - half6_61063) / Jmax(0.5, rel_61064)) > 2.6))) {
continue;
}
Value w_61065 = ({ const Value t125810[] = {o_61061}; call(G.halfOf_1216, undefined, t125810, uint32_t(1)); }); double at18_61066 = ({ Value t125813 = get(o_61061, NM(54), SITE(85513)); Jmax(num(t125813), ({ Value t125812 = ({ const Value t125811 = get(o_61061, NM(2912), SITE(85514)); !t125811.none() ? t125811 : get(o_61061, NM(54), SITE(85515)); }); Jmin(num(t125812), num(get(o_61061, NM(54), SITE(85516)))); })); }); double left_61067 = (((-at18_61066) * 3.7) - num(w_61065));
if (((d_61062 < half6_61063) && less(Value(left_61067), ({ double t125815 = ((-num(get(self, NM(590), SITE(85517)))) * 2.4); add(Value(t125815), ({ const Value t125814[] = {self}; call(G.halfOf_1216, undefined, t125814, uint32_t(1)); })); }), 1))) {
{
(void)(g_61060 = Value(({ Value t125817 = g_61060; Jmax(num(t125817), ((num(add(({ const Value t125816[] = {self}; call(G.halfOf_1216, undefined, t125816, uint32_t(1)); }), Value(0.15))) - left_61067) / 2.4)); })));
continue;
}
}
if ((((left_61067 < ((-num(get(self, NM(590), SITE(85518)))) * 2.4)) && less(get(o_61061, NM(54), SITE(85519)), Value((-0.1)), 1)) && !less(get(o_61061, NM(2912), SITE(85520)), Value(0.0), 0))) {
continue;
}
(void)(g_61060 = Value(({ Value t125819 = g_61060; Jmax(num(t125819), Jmin(0.42, ((num(add(({ const Value t125818[] = {self}; call(G.halfOf_1216, undefined, t125818, uint32_t(1)); }), Value(0.25))) - left_61067) / 2.4))); })));
}
}
return g_61060;
}
// ground 34531
Value w9305(const Call& c) { Globals& G = *now_; (void)c;     Value t_61412 = c[0]; 
return made(SHAPE(1575), {Value(0.13), Value((-0.16)), listed({Value((-0.14)), Value((-0.52))}), listed({Value(0.22), Value((-0.36))}), listed({listed({Value(0.74), Value(0.02)}), listed({Value(0.6), Value(0.02)})}), Value((0.04 * num(({ const Value t127031[] = {Value((num(t_61412) * 0.6))}; call(G.sin2_1299, undefined, t127031, uint32_t(1)); }))))});
}
// selfie 34602
Value w9349(const Call& c) { Globals& G = *now_; (void)c;     Value t_61460 = c[0]; 
return made(SHAPE(1568), {listed({Value(0.5), Value(0.24)}), G.E_1313, Value(((-0.12) + (0.08 * num(({ const Value t127121[] = {Value((num(t_61460) * 2.0))}; call(G.sin2_1299, undefined, t127121, uint32_t(1)); })))))});
}
// function 39320
Value w9567(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_62182 = c[0]; 
return Value(!truthy(({ const Value t128488 = ({ const Value t128487 = get(self, NM(1044), SITE(87843)); invoke(t128487, NM(300), SITE(87844), nullptr, uint32_t(0)); }); ({ const Value t128489[] = {Value(function(w9568, "", 1, {q2_62182}, 2))}; invoke(t128488, NM(56), SITE(87845), t128489, uint32_t(1)); }); })));
}
// doorOf 40661
Value w9641(const Call& c) { Globals& G = *now_; (void)c;     Value world_62586 = c[0]; Value i_62587 = c[1]; 
Value R5_62588 = ({ const Value t129872[] = {world_62586, i_62587}; call(G.roomOf_1544, undefined, t129872, uint32_t(2)); });
return (truthy(R5_62588) ? ({ Value t129873 = element(get(R5_62588, NM(1034), SITE(88612)), 0.0); add(t129873, Value((num(element(get(R5_62588, NM(1034), SITE(88613)), 1.0)) / 2.0))); }) : ({ const Value t129877 = ({ Value t129875; t129875 = ({ const Value t129876 = get(get(world_62586, NM(79), SITE(88614)), NM(561), SITE(88615)); if (t129876.none()) goto L129874; get(t129876, NM(1034), SITE(88616)); }); L129874: t129875; }); !t129877.none() ? t129877 : Value(3.2); }));
}
// function 40822
Value w9672(const Call& c) { (void)c;   Box* x_62680 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t130220 = listOf(c[0]); Value s2_62684 = element(t130220, 0.0); 
return Value(less(s2_62684, x_62680->v, 0));
}
// function 45711
static Sleeper g9780(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_63049 = c.fn->held_()[0]; const Value c2_63050 = c.fn->held_()[1];  
while ((!truthy(get(a2_63049, NM(1097), SITE(90257))) && !truthy(get(a2_63049, NM(1120), SITE(90258))))) {
{
(void)({ const Value t131749 = ({ Value t131748 = get(a2_63049, NM(7), SITE(90259)); add(t131748, Value((num(get(a2_63049, NM(145), SITE(90260))) * 0.5))); }); set(c2_63050, NM(7), t131749, SITE(90261)); t131749; });
(void)({ const Value t131750 = get(a2_63049, NM(145), SITE(90262)); set(c2_63050, NM(145), t131750, SITE(90263)); t131750; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w9780(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9780(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45909
static Sleeper g9792(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_63102 = c[0]; 
Value a2_63103 = ({ const Value t132112 = S37_63102; ({ const Value t132113[] = {({ const Value t132114 = S37_63102; ({ const Value t132115[] = {TX(1246), TX(1023), TX(1022)}; invoke(t132114, NM(1090), SITE(90528), t132115, uint32_t(3)); }); }), ({ const Value t132116 = S37_63102; ({ const Value t132117[] = {TX(13), TX(9)}; invoke(t132116, NM(1090), SITE(90529), t132117, uint32_t(2)); }); })}; invoke(t132112, NM(1091), SITE(90530), t132113, uint32_t(2)); }); }); Value c2_63104 = ({ const Value t132118 = S37_63102; ({ const Value t132119[] = {TX(1577), ({ Value t132120 = get(a2_63103, NM(7), SITE(90531)); add(t132120, Value((num(get(a2_63103, NM(145), SITE(90532))) * 0.7))); }), Value((num(get(S37_63102, NM(139), SITE(90533))) - 0.05)), made(SHAPE(267), {({ const Value t132121 = S37_63102; ({ const Value t132122[] = {TX(7193), TX(1215), TX(6945)}; invoke(t132121, NM(1090), SITE(90534), t132122, uint32_t(3)); }); })})}; invoke(t132118, NM(719), SITE(90535), t132119, uint32_t(4)); }); });
(void)({ const Value t132123 = S37_63102; ({ const Value t132124[] = {({ const Value t132125 = Value(function(w9793, "", 0, {a2_63103, c2_63104}, 0)); call(t132125, undefined, nullptr, uint32_t(0)); })}; invoke(t132123, NM(343), SITE(90536), t132124, uint32_t(1)); }); });
(void)({ const Value t132126 = TX(1279); set(a2_63103, NM(144), t132126, SITE(90537)); t132126; });
(void)({ const double t132127 = 1.0; set(a2_63103, NM(710), Value(t132127), SITE(90538)); t132127; });
(void)(co_await Each{({ const Value t132128 = a2_63103; ({ const Value t132129[] = {get(S37_63102, NM(7), SITE(90539)), get(S37_63102, NM(139), SITE(90540)), made(SHAPE(263), {Value(true), Value(1.0)})}; invoke(t132128, NM(1089), SITE(90541), t132129, uint32_t(3)); }); })});
if (truthy(({ const Value t132130 = S37_63102; ({ const Value t132131[] = {Value(0.6)}; invoke(t132130, NM(254), SITE(90542), t132131, uint32_t(1)); }); }))) {
{
(void)({ const Value t132132 = S37_63102; ({ const Value t132133[] = {TX(1578), Value((-22.0)), c2_63104}; invoke(t132132, NM(1075), SITE(90543), t132133, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t132134 = a2_63103; ({ const Value t132135[] = {TX(216), Value(3.0)}; invoke(t132134, NM(1093), SITE(90544), t132135, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t132136 = a2_63103; ({ const Value t132137[] = {TX(1579), ({ const Value t132138 = S37_63102; ({ const Value t132139[] = {Value(8.0), Value(16.0)}; invoke(t132138, NM(146), SITE(90545), t132139, uint32_t(2)); }); }), made(SHAPE(169), {TX(7194)})}; invoke(t132136, NM(1093), SITE(90546), t132137, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t132140 = a2_63103; ({ const Value t132141[] = {TX(216), Value(2.0)}; invoke(t132140, NM(1093), SITE(90547), t132141, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t132142 = a2_63103; ({ const Value t132143[] = {TX(216), Value(3.0)}; invoke(t132142, NM(1093), SITE(90548), t132143, uint32_t(2)); }); })});
}
(void)({ const Value t132144 = TX(1279); set(a2_63103, NM(144), t132144, SITE(90549)); t132144; });
(void)(co_await Each{({ const Value t132145 = a2_63103; ({ const Value t132146[] = {Value((equal(get(a2_63103, NM(131), SITE(90550)), TX(13)) ? 1.0 : (-1.0))), made(SHAPE(263), {Value(true), Value(1.0)})}; invoke(t132145, NM(590), SITE(90551), t132146, uint32_t(2)); }); })});
co_return undefined;
}
Value w9792(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9792(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46330
static Sleeper g9831(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_63214 = c.fn->held_()[0]; const Value S37_63199 = c.fn->held_()[1];  
{ double i_63215 = 0.0;
for (; (i_63215 < 6.0); (i_63215 = (i_63215 + 1.0))) {
{
(void)(co_await Each{({ const Value t133011 = b_63214; ({ const Value t133012[] = {({ Value t133015 = get(b_63214, NM(7), SITE(91149)); add(t133015, ({ const Value t133013 = S37_63199; ({ const Value t133014[] = {Value((-0.8)), Value(0.8)}; invoke(t133013, NM(146), SITE(91150), t133014, uint32_t(2)); }); })); }), get(b_63214, NM(139), SITE(91151)), made(SHAPE(258), {Value(0.5)})}; invoke(t133011, NM(1089), SITE(91152), t133012, uint32_t(3)); }); })});
(void)({ const double t133016 = 1.0; set(b_63214, NM(950), Value(t133016), SITE(91153)); t133016; });
(void)(co_await Each{({ const Value t133017 = S37_63199; ({ const Value t133018[] = {({ const Value t133019 = S37_63199; ({ const Value t133020[] = {Value(0.6), Value(2.0)}; invoke(t133019, NM(146), SITE(91154), t133020, uint32_t(2)); }); })}; invoke(t133017, NM(1030), SITE(91155), t133018, uint32_t(1)); }); })});
(void)({ const double t133021 = 0.0; set(b_63214, NM(950), Value(t133021), SITE(91156)); t133021; });
(void)(co_await Each{({ const Value t133022 = S37_63199; ({ const Value t133023[] = {({ const Value t133024 = S37_63199; ({ const Value t133025[] = {Value(0.2), Value(1.0)}; invoke(t133024, NM(146), SITE(91157), t133025, uint32_t(2)); }); })}; invoke(t133022, NM(1030), SITE(91158), t133023, uint32_t(1)); }); })});
}
} }
co_return undefined;
}
Value w9831(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9831(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// step5 47405
static Sleeper g9880(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_63377 = c[0]; Value z_63378 = c[1]; 
while (less(({ const Value t133807[] = {Value((num(get(a2_63377, NM(139), SITE(91749))) - num(z_63378)))}; call(G.abs7_1646, undefined, t133807, uint32_t(1)); }), Value(0.02), 1)) {
{
Value q2_63379 = ({ const Value t133808[] = {({ const Value t133809[] = {Value((num(get(a2_63377, NM(139), SITE(91750))) - num(z_63378)))}; call(G.abs7_1646, undefined, t133809, uint32_t(1)); }), Value((0.9 * num((co_await Rest{undefined}))))}; call(G.min8_1644, undefined, t133808, uint32_t(2)); });
(void)({ const Value t133810 = a2_63377; const Value t133812 = get(t133810, NM(139), SITE(91751)); const Value t133813 = add(t133812, Value((Jsign((num(z_63378) - num(get(a2_63377, NM(139), SITE(91752))))) * num(q2_63379)))); set(t133810, NM(139), t133813, SITE(91753)); t133813; });
(void)({ const Value t133814 = a2_63377; ({ const Value t133815[] = {q2_63379, Value(0.9)}; invoke(t133814, NM(1833), SITE(91754), t133815, uint32_t(2)); }); });
}
}
(void)({ const Value t133816 = a2_63377; invoke(t133816, NM(562), SITE(91755), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w9880(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9880(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// water 48825
Value w10103(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64366 = c[0]; Value a2_64367 = c[1]; Value x_64368 = c[2]; Value y_64369 = c[3]; Value m3_64370 = c[4]; 
Value P15_64371 = ({ const Value t136040[] = {K2_64366, a2_64367, x_64368, y_64369, m3_64370}; call(G.pen2_1668, undefined, t136040, uint32_t(5)); }); Value u_64372 = ({ const Value t136041[] = {Value((num(get(a2_64367, NM(153), SITE(93526))) / 0.5))}; call(G.clamp7_1650, undefined, t136041, uint32_t(1)); });
(void)({ const Value t136042 = get(K2_64366, NM(160), SITE(93527)); invoke(t136042, NM(35), SITE(93528), nullptr, uint32_t(0)); });
(void)({ const Value t136043 = get(K2_64366, NM(160), SITE(93529)); const Value t136045 = get(t136043, NM(30), SITE(93530)); const double t136046 = (num(t136045) * (1.0 - num(({ const Value t136047[] = {Value(((num(get(a2_64367, NM(153), SITE(93531))) - 0.4) / 0.4))}; call(G.clamp7_1650, undefined, t136047, uint32_t(1)); })))); set(t136043, NM(30), Value(t136046), SITE(93532)); t136046; });
{ double i_64373 = 0.0;
for (; (i_64373 < 12.0); (i_64373 = (i_64373 + 1.0))) {
(void)({ const Value t136049 = P15_64371; ({ const Value t136050[] = {Value((0.1 + (num(u_64372) * (1.4 + (Jmod(i_64373, 4.0) * 0.2))))), Value(({ double t136052 = ({ double t136051 = (1.0 + (0.5 * num(u_64372))); (t136051 - ((1.6 * num(u_64372)) * num(u_64372))); }); (t136052 + (Jmod(i_64373, 5.0) * 0.1)); })), Value(0.05), ({ const Value t136053 = K2_64366; ({ const Value t136054[] = {listed({Value(168.0), Value(212.0), Value(228.0)}), Value(0.85)}; invoke(t136053, NM(263), SITE(93533), t136054, uint32_t(2)); }); }), Value(false)}; invoke(t136049, NM(262), SITE(93534), t136050, uint32_t(5)); }); });
} }
(void)({ const Value t136055 = get(K2_64366, NM(160), SITE(93535)); invoke(t136055, NM(40), SITE(93536), nullptr, uint32_t(0)); });
return undefined;
}
// extinguisher 50484
Value w10209(const Call& c) { Globals& G = *now_; (void)c;      
return G.extinguisher_1930;
}
// stand 50509
Value w10234(const Call& c) { Globals& G = *now_; (void)c;      
return G.stand2_1900;
}
// tileRow 51142
Value w10363(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(G.G8_1739)) {
(void)({ const Value t138134 = ({ Value t138133 = G.going_1743; if (!truthy(t138133)) { t138133 = call(G.tiles_7168, undefined, nullptr, uint32_t(0)); G.going_1743 = t138133; } t138133; }); invoke(t138134, NM(535), SITE(94862), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 51160
Value w10368(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_65334 = c.fn->held_()[0]; const Value k_65335 = c.fn->held_()[1]; Box* n3_65336 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value t138141 = c[0]; if (t138141.undef()) t138141 = Value(0.0); Value a2_65337 = t138141; Value t138142 = c[1]; if (t138142.undef()) t138142 = Value(1.0); Value b_65338 = t138142; 
return add(a2_65337, Value(({ double t138144 = (num(b_65338) - num(a2_65337)); (t138144 * num(({ const Value t138143[] = {seed2_65334, k_65335, (n3_65336->v = Value((num(n3_65336->v) + 1.0)))}; call(G.hash_264, undefined, t138143, uint32_t(3)); }))); })));
}
// cb 51435
Value w10382(const Call& c) { Globals& G = *now_; (void)c;     Value W9_65482 = c[0]; Value seed2_65483 = c[1]; Value r_65484 = c[2]; Value p_65485 = c[3]; 
Value build9_65486 = ({ const Value t138420 = ({ Value t138418; t138418 = ({ const Value t138419 = p_65485; if (t138419.none()) goto L138417; get(t138419, NM(487), SITE(94885)); }); L138417: t138418; }); truthy(t138420) ? t138420 : Value(0.0); }); Value l_65487 = Value(array()); double foot8_65488 = 0.115;
if (truthy(build9_65486)) {
return ({ const Value t138421[] = {build9_65486, W9_65482, r_65484, p_65485, l_65487, Value(foot8_65488)}; call(G.cbs_1758, undefined, t138421, uint32_t(6)); });
}
Value age2_65489 = ({ const Value t138425 = ({ Value t138423; t138423 = ({ const Value t138424 = p_65485; if (t138424.none()) goto L138422; get(t138424, NM(1198), SITE(94886)); }); L138422: t138423; }); !t138425.none() ? t138425 : Value(1.0); }); double x_65490 = (num(W9_65482) * num(({ const Value t138426[] = {Value(0.56), Value(0.64)}; call(r_65484, undefined, t138426, uint32_t(2)); }))); Value k_65491 = (less(age2_65489, Value(0.5), 0) ? ({ const Value t138427[] = {Value(0.7), Value(0.8)}; call(r_65484, undefined, t138427, uint32_t(2)); }) : Value(0.87)); double wa_65492 = ({ double t138429 = (num(W9_65482) * 0.22); Jmin(t138429, num(({ const Value t138428[] = {Value(0.2), Value(0.28)}; call(r_65484, undefined, t138428, uint32_t(2)); }))); });
(void)({ const Value t138430[] = {l_65487, r_65484, Value((x_65490 - (wa_65492 * num(({ const Value t138431[] = {Value(1.5), Value(2.1)}; call(r_65484, undefined, t138431, uint32_t(2)); }))))), Value((x_65490 + (wa_65492 * num(({ const Value t138432[] = {Value(1.7), Value(2.3)}; call(r_65484, undefined, t138432, uint32_t(2)); }))))), Value(foot8_65488), ({ const Value t138433[] = {Value(0.05), Value(0.085)}; call(r_65484, undefined, t138433, uint32_t(2)); }), Value(16.0)}; call(G.bank2_1756, undefined, t138430, uint32_t(7)); });
(void)({ double t138435 = (num(k_65491) - foot8_65488); double t138436 = (3.0 + double(i32((num(call(r_65484, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))); Value t138437 = ({ const Value t138434[] = {Value((-0.1)), Value(0.0)}; call(r_65484, undefined, t138434, uint32_t(2)); }); f1849(l_65487, r_65484, x_65490, Value(foot8_65488), Value(t138435), Value(wa_65492), t138436, t138437, W9_65482, Value((less(age2_65489, Value(0.5), 0) ? 0.0 : 2.0))); });
{ double i_65493 = 0.0; double n3_65494 = (2.0 + double(i32((num(call(r_65484, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0)));
for (; (i_65493 < n3_65494); (i_65493 = (i_65493 + 1.0))) {
{
double u_65495 = (num(({ double t138440 = i_65493; add(Value(t138440), ({ const Value t138439[] = {Value(0.2), Value(0.8)}; call(r_65484, undefined, t138439, uint32_t(2)); })); })) / n3_65494);
(void)({ double t138447 = ({ double t138444 = ({ double t138442 = (num(k_65491) - foot8_65488); (t138442 * num(({ const Value t138441[] = {Value(0.62), Value(0.16), Value(u_65495)}; call(G.mix3_261, undefined, t138441, uint32_t(3)); }))); }); (t138444 * num(({ const Value t138443[] = {Value(0.8), Value(1.15)}; call(r_65484, undefined, t138443, uint32_t(2)); }))); }); double t138448 = (wa_65492 * num(({ const Value t138445[] = {Value(0.42), Value(0.22), Value(u_65495)}; call(G.mix3_261, undefined, t138445, uint32_t(3)); }))); f1848(l_65487, r_65484, Value((x_65490 + (wa_65492 * (1.05 + (1.15 * u_65495))))), Value(foot8_65488), Value(t138447), Value(t138448), Value(1.9), ({ const Value t138446[] = {Value((-0.2)), Value(0.0)}; call(r_65484, undefined, t138446, uint32_t(2)); }), Value(0.04)); });
}
} }
return listed({({ const Value t138449[] = {l_65487, p_65485, Value(x_65490), Value(foot8_65488)}; call(G.grown3_1757, undefined, t138449, uint32_t(4)); }), made(SHAPE(1710), {Value(3.0), Value(7.0), Value(foot8_65488), Value(1.0), Value(function(w10383, "calm", 2, {}, 2))}), made(SHAPE(1718), {Value(foot8_65488), Value(1.0), Value(0.08), Value(0.46), Value(0.5), Value(x_65490), Value(wa_65492), k_65491})});
}
// bin 54263
Value w10553(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_66560 = c[0]; Value e_66561 = c[1]; Value c2_66562 = c[2]; Value P15_66563 = c[3]; Value t_66564 = c[4]; 
(void)({ const Value t141121 = c2_66562; ({ const Value t141122[] = {Value(0.0), Value(0.45)}; invoke(t141121, NM(201), SITE(96942), t141122, uint32_t(2)); }); });
(void)({ const Value t141123 = c2_66562; ({ const Value t141124[] = {Value(({ double t141125 = ((-num(t_66564)) * 3.4); (t141125 * Jsign(num(get(e_66561, NM(3138), SITE(96943))))); }))}; invoke(t141123, NM(629), SITE(96944), t141124, uint32_t(1)); }); });
(void)({ const Value t141126 = self; ({ const Value t141127[] = {c2_66562, ({ const Value t141128[] = {({ Value t141129 = listed({listed({Value(58.0), Value(66.0), Value(70.0)}), listed({Value(52.0), Value(88.0), Value(60.0)}), listed({Value(64.0), Value(88.0), Value(122.0)}), listed({Value(168.0), Value(142.0), Value(50.0)})}); element(t141129, double(i32((num(get(e_66561, NM(1159), SITE(96945))) * 4.0)) | i32(0.0))); })}; call(P15_66563, undefined, t141128, uint32_t(1)); }), Value((-0.5)), Value((0.5 + (0.5 * std::sin((num(t_66564) * 8.0)))))}; invoke(t141126, NM(3143), SITE(96946), t141127, uint32_t(4)); }); });
return undefined;
}
// function 55296
Value w10639(const Call& c) { (void)c;     Value a2_67104 = c[0]; Value b_67105 = c[1]; 
return add(a2_67104, b_67105);
}
// function 55344
Value w10642(const Call& c) { (void)c;   const Value R5_67074 = c.fn->held_()[0];  Value i_67127 = c[0]; 
return Value((num(element(get(R5_67074, NM(1497), SITE(98279)), i_67127)) - 0.1));
}
// function 56101
Value w10697(const Call& c) { (void)c;   const Value q2_67863 = c.fn->held_()[0];  const Value t143905 = listOf(c[0]); Value u_67864 = element(t143905, 0.0); Value v_67865 = element(t143905, 1.0); 
return ({ const Value t143906 = q2_67863; ({ const Value t143907[] = {u_67864, v_67865}; invoke(t143906, NM(45), SITE(99221), t143907, uint32_t(2)); }); });
}
// hubclock 56655
Value w10756(const Call& c) { Globals& G = *now_; (void)c;     Value p_68088 = c[0]; Value d_68089 = c[1]; Value t144609 = c[2]; if (t144609.undef()) t144609 = Value(object()); Value s2_68090 = t144609; 
(void)({ const Value t144610 = p_68088; ({ const Value t144611[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t144612 = p_68088; ({ const Value t144613[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(7451)}), listed({Value(0.5), TX(1807)}), listed({Value(1.0), TX(1795)})}; invoke(t144612, NM(266), SITE(99609), t144613, uint32_t(7)); }); })}; invoke(t144610, NM(143), SITE(99610), t144611, uint32_t(4)); }); });
(void)({ const Value t144614 = p_68088; ({ const Value t144615[] = {Value(0.0), Value(0.0), Value(0.14), TX(2549)}; invoke(t144614, NM(143), SITE(99611), t144615, uint32_t(4)); }); });
double h4_68091 = ({ double t144618 = Jmod(num(({ const Value t144616 = d_68089; invoke(t144616, NM(1345), SITE(99612), nullptr, uint32_t(0)); })), 12.0); (t144618 + (num(({ const Value t144617 = d_68089; invoke(t144617, NM(1346), SITE(99613), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_68092 = ({ const Value t144619 = d_68089; invoke(t144619, NM(1346), SITE(99614), nullptr, uint32_t(0)); });
{ double n3_68098 = 0.0;
for (; (n3_68098 < 12.0); (n3_68098 = (n3_68098 + 1.0))) {
(void)({ const Value t144621 = p_68088; ({ const Value t144622[] = {listed({listed({Value((std::sin((({ double t144623 = n3_68098; (t144623 * G.TAU29_1879); }) / 12.0)) * 0.115)), Value((std::cos((({ double t144624 = n3_68098; (t144624 * G.TAU29_1879); }) / 12.0)) * 0.115))}), listed({Value((std::sin((({ double t144625 = n3_68098; (t144625 * G.TAU29_1879); }) / 12.0)) * 0.13)), Value((std::cos((({ double t144626 = n3_68098; (t144626 * G.TAU29_1879); }) / 12.0)) * 0.13))})}), G.INK4_1883, Value(0.008)}; invoke(t144621, NM(204), SITE(99615), t144622, uint32_t(3)); }); });
} }
(void)f10757((h4_68091 / 12.0), 0.07, 0.014, undefined, p_68088);
(void)f10757((num(m3_68092) / 60.0), 0.105, 0.01, undefined, p_68088);
(void)({ double t144627 = (num(get(s2_68090, NM(1901), SITE(99616))) / 60.0); f10757(t144627, 0.11, 0.005, G.RED7_1894, p_68088); });
return undefined;
}
// key 57118
Value w10827(const Call& c) { (void)c;      
return TX(7579);
}
// due2 57723
double f10859(double i_68406, Value e_68402, Value rnd5_68400) { 
double n3_68407 = 0.0;
while (less(element(e_68402, i_68406), Value(0.0), 1)) {
{
(void)({ const Value t145319 = e_68402; const Value t145320 = Value(i_68406); const Value t145321 = element(t145319, t145320); const double t145322 = (num(t145321) - (0.2 - (0.82 * std::log((1.0 - (0.985 * num(call(rnd5_68400, undefined, nullptr, uint32_t(0))))))))); put(t145319, t145320, Value(t145322)); t145322; });
(n3_68407 = (n3_68407 + 1.0));
}
}
return Jmin(n3_68407, 8.0);
}
// fine 57887
Value w10874(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_68547 = c[0]; Value kind3_68548 = c[1]; Value col_68549 = c[2]; 
const Value t145676 = K2_68547; needObject(t145676); Value L5_68550 = get(t145676, NM(192), SITE(100278)); Value mixc17_68551 = get(t145676, NM(264), SITE(100279)); Value ground7_68552 = get(t145676, NM(392), SITE(100280));
return (equal(kind3_68548, TX(1853)) ? ({ const Value t145677[] = {col_68549, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.25 * num(get(L5_68550, NM(293), SITE(100281)))))}; call(mixc17_68551, undefined, t145677, uint32_t(3)); }) : (equal(kind3_68548, TX(1020)) ? col_68549 : ({ const Value t145678[] = {ground7_68552, ({ const Value t145679[] = {get(L5_68550, NM(303), SITE(100282)), listed({Value(255.0), Value(236.0), Value(212.0)}), Value((0.7 * num(get(L5_68550, NM(293), SITE(100283)))))}; call(mixc17_68551, undefined, t145679, uint32_t(3)); }), Value((equal(kind3_68548, TX(1855)) ? 0.42 : 0.3))}; call(mixc17_68551, undefined, t145678, uint32_t(3)); })));
}
// pole 59814
Value w10963(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_68941 = c[0]; Value d_68942 = c[1]; Value y02_68943 = c[2]; Value y12_68944 = c[3]; Value w_68945 = c[4]; Value c2_68946 = c[5]; 
(void)({ const Value t146355 = self; ({ const Value t146356[] = {Value((num(X_68941) - (num(w_68945) / 2.0))), add(X_68941, Value((num(w_68945) / 2.0))), y02_68943, y12_68944, d_68942, c2_68946}; invoke(t146355, NM(367), SITE(100735), t146356, uint32_t(6)); }); });
(void)({ const Value t146357 = self; ({ const Value t146358[] = {X_68941, Value((num(d_68942) - (num(w_68945) / 2.0))), add(d_68942, Value((num(w_68945) / 2.0))), y02_68943, y12_68944, ({ const Value t146359[] = {c2_68946, Value(0.8)}; call(G.dim_2106, undefined, t146359, uint32_t(2)); })}; invoke(t146357, NM(115), SITE(100736), t146358, uint32_t(6)); }); });
return undefined;
}
// chair 60000
Value w10982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69094 = c[0]; Value d_69095 = c[1]; 
(void)({ const Value t146675 = self; ({ const Value t146676[] = {Value((num(X_69094) - 0.22)), d_69095, Value(0.0), Value(0.45), Value(0.04), get(G.C2_2107, NM(1426), SITE(100904))}; invoke(t146675, NM(498), SITE(100905), t146676, uint32_t(6)); }); });
(void)({ const Value t146677 = self; ({ const Value t146678[] = {add(X_69094, Value(0.22)), d_69095, Value(0.0), Value(0.45), Value(0.04), get(G.C2_2107, NM(1426), SITE(100906))}; invoke(t146677, NM(498), SITE(100907), t146678, uint32_t(6)); }); });
(void)({ const Value t146679 = self; ({ const Value t146680[] = {Value((num(X_69094) - 0.25)), add(X_69094, Value(0.25)), Value(0.4), Value(0.47), d_69095, get(G.C2_2107, NM(1644), SITE(100908))}; invoke(t146679, NM(367), SITE(100909), t146680, uint32_t(6)); }); });
(void)({ const Value t146681 = self; ({ const Value t146682[] = {X_69094, add(d_69095, Value(0.1)), Value(0.42), Value(1.0)}; invoke(t146681, NM(1424), SITE(100910), t146682, uint32_t(4)); }); });
return undefined;
}
// turn 60067
Value w10993(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i0_69161 = c[0]; Value X_69162 = c[1]; Value d_69163 = c[2]; Value a2_69164 = c[3]; 
double u_69165 = std::cos(num(a2_69164)); double v_69166 = std::sin(num(a2_69164));
{ Value i_69167 = i0_69161;
for (; ({ Value t146773 = i_69167; less(t146773, lengthOf(get(self, NM(202), SITE(100952)), SITE(100953)), 0); }); (i_69167 = Value((num(i_69167) + 1.0)))) {
{
Value f3_69168 = ({ Value t146774 = get(self, NM(202), SITE(100954)); element(t146774, i_69167); });
(void)({ const Value t146777 = ({ const Value t146775 = get(f3_69168, NM(254), SITE(100955)); ({ const Value t146776[] = {Value(function(w10994, "", 1, {X_69162, Value(u_69165), d_69163, Value(v_69166)}, 2))}; invoke(t146775, NM(16), SITE(100956), t146776, uint32_t(1)); }); }); set(f3_69168, NM(254), t146777, SITE(100957)); t146777; });
(void)({ const Value t146782 = ({ const Value t146778 = global(NM(14), SITE(100958)); ({ Arr* t146779 = array(1); spread(t146779, ({ const Value t146780 = get(f3_69168, NM(254), SITE(100959)); ({ const Value t146781[] = {Value(function(w10995, "", 1, {}, 2))}; invoke(t146780, NM(16), SITE(100960), t146781, uint32_t(1)); }); })); const Value t146779r = invoke(t146778, NM(252), SITE(100961), t146779->a, uint32_t(t146779->n)); keep(t146779); t146779r; }); }); set(f3_69168, NM(248), t146782, SITE(100962)); t146782; });
}
} }
return undefined;
}
// steps 60449
Value w11025(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69449 = c[0]; Value w_69450 = c[1]; Value d_69451 = c[2]; Value rows5_69452 = c[3]; Value t147380 = c[4]; if (t147380.undef()) t147380 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value c2_69453 = t147380; 
(void)({ const Value t147381 = self; ({ const Value t147382[] = {add(X_69449, Value((num(w_69450) / 2.0))), d_69451}; invoke(t147381, NM(54), SITE(101220), t147382, uint32_t(2)); }); });
{ double r_69456 = 0.0;
for (; less(Value(r_69456), rows5_69452, 0); (r_69456 = (r_69456 + 1.0))) {
{
double y2_69457 = (0.55 + (r_69456 * 0.42)); Value e2_69458 = add(d_69451, Value((r_69456 * 0.8)));
(void)({ const Value t147384 = self; ({ const Value t147385[] = {X_69449, add(X_69449, w_69450), Value((y2_69457 - 0.09)), Value(y2_69457), e2_69458, c2_69453}; invoke(t147384, NM(367), SITE(101221), t147385, uint32_t(6)); }); });
(void)({ const Value t147386 = self; ({ const Value t147387[] = {X_69449, add(X_69449, w_69450), e2_69458, add(e2_69458, Value(0.34)), Value(y2_69457), Value(y2_69457), ({ const Value t147388[] = {c2_69453, Value(1.08)}; call(G.dim_2106, undefined, t147388, uint32_t(2)); })}; invoke(t147386, NM(462), SITE(101222), t147387, uint32_t(7)); }); });
(void)({ const Value t147389 = self; ({ const Value t147390[] = {X_69449, add(X_69449, w_69450), Value((y2_69457 - 0.42)), Value((y2_69457 - 0.09)), add(e2_69458, Value(0.3)), ({ const Value t147391[] = {get(G.C2_2107, NM(224), SITE(101223)), Value(1.15)}; call(G.dim_2106, undefined, t147391, uint32_t(2)); })}; invoke(t147389, NM(367), SITE(101224), t147390, uint32_t(6)); }); });
(void)({ const Value t147392 = self; ({ const Value t147393[] = {add(X_69449, Value(0.2)), Value((num(add(X_69449, w_69450)) - 0.2)), add(e2_69458, Value(0.16)), Value(y2_69457)}; invoke(t147392, NM(3180), SITE(101225), t147393, uint32_t(4)); }); });
}
} }
double y_69454 = (0.55 + ((num(rows5_69452) - 1.0) * 0.42)); Value e_69455 = add(d_69451, Value((num(rows5_69452) * 0.8)));
{ double i_69459 = 0.0;
for (; (i_69459 <= 3.0); (i_69459 = (i_69459 + 1.0))) {
{
Value q2_69460 = add(X_69449, Value(((num(w_69450) * i_69459) / 3.0)));
(void)({ const Value t147395 = self; ({ const Value t147396[] = {Value((num(q2_69460) - 0.03)), Value(0.0), d_69451, add(q2_69460, Value(0.03)), Value(y_69454), e_69455, Value(0.05), get(G.C2_2107, NM(1426), SITE(101226))}; invoke(t147395, NM(778), SITE(101227), t147396, uint32_t(8)); }); });
(void)({ const Value t147397 = self; ({ const Value t147398[] = {q2_69460, e_69455, Value(0.0), Value((y_69454 + 1.0)), Value(0.06), get(G.C2_2107, NM(1426), SITE(101228))}; invoke(t147397, NM(498), SITE(101229), t147398, uint32_t(6)); }); });
}
} }
(void)({ const Value t147399 = self; ({ const Value t147400[] = {X_69449, add(X_69449, w_69450), Value((y_69454 + 0.95)), Value((y_69454 + 1.0)), e_69455, get(G.C2_2107, NM(1426), SITE(101230))}; invoke(t147399, NM(367), SITE(101231), t147400, uint32_t(6)); }); });
(void)({ const Value t147401 = self; ({ const Value t147402[] = {X_69449, add(X_69449, w_69450), Value((y_69454 + 0.5)), Value((y_69454 + 0.54)), e_69455, get(G.C2_2107, NM(1426), SITE(101232))}; invoke(t147401, NM(367), SITE(101233), t147402, uint32_t(6)); }); });
return undefined;
}
// function 61218
Value w11091(const Call& c) { (void)c;   const Value K2_69815 = c.fn->held_()[0]; const Value SHEET4_69823 = c.fn->held_()[1];  Value q2_69862 = c[0]; 
return ({ const Value t148679 = K2_69815; ({ const Value t148680[] = {q2_69862, Value(3.1), element(SHEET4_69823, 3.0)}; invoke(t148679, NM(1660), SITE(101840), t148680, uint32_t(3)); }); });
}
// dyke 62494
Value w11135(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70112 = c[0]; 
return ({ const Value t149322[] = {({ const Value t149323[] = {get(get(self, NM(4), SITE(102193)), NM(137), SITE(102194)), Value(625.0), Value((num(X_70112) / 2100.0))}; call(G.noise_265, undefined, t149323, uint32_t(3)); }), Value((-0.32)), Value((-0.18))}; call(G.ease_263, undefined, t149322, uint32_t(3)); });
}
// bell3 67719
Value w11208(const Call& c) { Globals& G = *now_; (void)c;     Value P15_70560 = c[0]; Value a2_70561 = c[1]; Value b_70562 = c[2]; Value h4_70563 = c[3]; Value w_70564 = c[4]; Value s2_70565 = c[5]; Value t150186 = c[6]; if (t150186.undef()) t150186 = Value(0.0); Value kind3_70566 = t150186; Value t150187 = c[7]; if (t150187.undef()) t150187 = listed({Value(206.0), Value(190.0), Value(164.0)}); Value q2_70567 = t150187; 
(void)({ const Value t150188 = P15_70560; ({ const Value t150189[] = {a2_70561, b_70562, w_70564, h4_70563, q2_70567}; invoke(t150188, NM(113), SITE(102717), t150189, uint32_t(5)); }); });
(void)({ const Value t150190 = P15_70560; ({ const Value t150191[] = {listed({listed({listed({a2_70561, add(b_70562, Value((num(h4_70563) * 0.4)))}), listed({add(a2_70561, w_70564), add(b_70562, Value((num(h4_70563) * 0.4)))})}), listed({listed({a2_70561, add(b_70562, Value((num(h4_70563) * 0.7)))}), listed({add(a2_70561, w_70564), add(b_70562, Value((num(h4_70563) * 0.7)))})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t150190, NM(276), SITE(102718), t150191, uint32_t(3)); }); });
(void)({ const Value t150192 = P15_70560; ({ const Value t150193[] = {add(a2_70561, Value((num(w_70564) * 0.28))), add(b_70562, Value((num(h4_70563) * 0.76))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_70564) * 0.44)), Value((num(h4_70563) * 0.13)), s2_70565, made(SHAPE(497), {Value(1.0), Value(0.2)})}; invoke(t150192, NM(284), SITE(102719), t150193, uint32_t(10)); }); });
(void)({ const Value t150194 = P15_70560; ({ const Value t150195[] = {add(a2_70561, Value((num(w_70564) * 0.36))), add(b_70562, Value((num(h4_70563) * 0.5))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_70564) * 0.28)), Value((num(h4_70563) * 0.09)), add(s2_70565, Value(1.0)), made(SHAPE(497), {Value(1.0), Value(0.0)})}; invoke(t150194, NM(284), SITE(102720), t150195, uint32_t(10)); }); });
if (equal(kind3_70566, Value(0.0))) {
(void)({ const Value t150196 = P15_70560; ({ const Value t150197[] = {listed({listed({Value((num(a2_70561) - 0.5)), add(b_70562, h4_70563)}), listed({add(a2_70561, Value((num(w_70564) / 2.0))), ({ Value t150198 = add(b_70562, h4_70563); add(t150198, Value((num(w_70564) * 0.55))); })}), listed({add(add(a2_70561, w_70564), Value(0.5)), add(b_70562, h4_70563)})}), ({ const Value t150199 = P15_70560; ({ const Value t150200[] = {G.TERRA_2229}; invoke(t150199, NM(279), SITE(102721), t150200, uint32_t(1)); }); })}; invoke(t150196, NM(275), SITE(102722), t150197, uint32_t(2)); }); });
} else {
if (equal(kind3_70566, Value(1.0))) {
{
(void)({ const Value t150201 = P15_70560; ({ const Value t150202[] = {add(a2_70561, Value((num(w_70564) * 0.12))), add(b_70562, h4_70563), Value((num(w_70564) * 0.76)), Value((num(w_70564) * 0.5)), q2_70567}; invoke(t150201, NM(113), SITE(102723), t150202, uint32_t(5)); }); });
(void)({ const Value t150203 = P15_70560; ({ const Value t150204[] = {listed({listed({a2_70561, ({ Value t150205 = add(b_70562, h4_70563); add(t150205, Value((num(w_70564) * 0.5))); })}), listed({add(a2_70561, Value((num(w_70564) * 0.1))), ({ Value t150206 = add(b_70562, h4_70563); add(t150206, Value((num(w_70564) * 0.95))); })}), listed({add(a2_70561, Value((num(w_70564) / 2.0))), ({ Value t150207 = add(b_70562, h4_70563); add(t150207, Value((num(w_70564) * 1.3))); })}), listed({add(a2_70561, Value((num(w_70564) * 0.9))), ({ Value t150208 = add(b_70562, h4_70563); add(t150208, Value((num(w_70564) * 0.95))); })}), listed({add(a2_70561, w_70564), ({ Value t150209 = add(b_70562, h4_70563); add(t150209, Value((num(w_70564) * 0.5))); })})}), listed({Value(112.0), Value(142.0), Value(122.0)})}; invoke(t150203, NM(275), SITE(102724), t150204, uint32_t(2)); }); });
}
} else {
(void)({ const Value t150210 = P15_70560; ({ const Value t150211[] = {listed({listed({Value((num(a2_70561) - 0.3)), add(b_70562, h4_70563)}), listed({add(a2_70561, Value((num(w_70564) / 2.0))), ({ Value t150212 = add(b_70562, h4_70563); add(t150212, Value((num(h4_70563) * 0.55))); })}), listed({add(add(a2_70561, w_70564), Value(0.3)), add(b_70562, h4_70563)})}), ({ const Value t150213 = P15_70560; ({ const Value t150214[] = {listed({Value(120.0), Value(112.0), Value(104.0)})}; invoke(t150213, NM(279), SITE(102725), t150214, uint32_t(1)); }); })}; invoke(t150210, NM(275), SITE(102726), t150211, uint32_t(2)); }); });
}
}
return undefined;
}
// watercastle 67910
Value w11220(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70666 = c[0]; Value i_70667 = c[1]; Value T6_70668 = c[2]; 
Value R5_70669 = ({ const Value t150535[] = {K2_70666}; call(G.river3_2227, undefined, t150535, uint32_t(1)); });
if (!truthy(R5_70669)) {
return undefined;
}
Value B13_70670 = ({ const Value t150536[] = {get(K2_70666, NM(150), SITE(102903)), get(i_70667, NM(78), SITE(102904))}; call(G.far2_549, undefined, t150536, uint32_t(2)); }); Value z_70671 = ({ const Value t150537[] = {Value((150.0 + (230.0 * num(({ const Value t150538 = T6_70668; ({ const Value t150539[] = {Value(6.0)}; invoke(t150538, NM(158), SITE(102905), t150539, uint32_t(1)); }); }))))), Value(150.0), Value(Jmax(150.0, (num(B13_70670) - 60.0)))}; call(G.clamp4_260, undefined, t150537, uint32_t(3)); });
if ((less(B13_70670, Value(200.0), 0) || ({ Value t150542 = ({ const Value t150540 = get(K2_70666, NM(79), SITE(102906)); ({ const Value t150541[] = {get(i_70667, NM(78), SITE(102907)), z_70671}; invoke(t150540, NM(54), SITE(102908), t150541, uint32_t(2)); }); }); less(t150542, Value((num(get(R5_70669, NM(465), SITE(102909))) - 0.6)), 1); }))) {
return undefined;
}
double m3_70672 = ({ Value t150543 = get(K2_70666, NM(202), SITE(102910)); (num(t150543) / num(add(z_70671, get(K2_70666, NM(314), SITE(102911))))); }); Value P15_70673 = ({ Value t150551 = ({ Obj* t150544 = object(4); copyInto(t150544, T6_70668); t150544->put(NM(114), ({ const Value t150545 = K2_70666; ({ const Value t150546[] = {get(i_70667, NM(78), SITE(102912)), z_70671}; invoke(t150545, NM(323), SITE(102913), t150546, uint32_t(2)); }); })); t150544->put(NM(8), ({ const Value t150547 = K2_70666; ({ const Value t150548[] = {get(R5_70669, NM(465), SITE(102914)), z_70671}; invoke(t150547, NM(324), SITE(102915), t150548, uint32_t(2)); }); })); t150544->put(NM(265), Value(m3_70672)); Value{t150544}; }); f139(K2_70666, t150551, made(SHAPE(260), {Value((less(({ const Value t150549 = T6_70668; ({ const Value t150550[] = {Value(1.0)}; invoke(t150549, NM(158), SITE(102916), t150550, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value s2_70674 = listed({Value(188.0), Value(176.0), Value(154.0)}); Value tile2_70675 = listed({Value(142.0), Value(92.0), Value(74.0)});
(void)({ const Value t150552 = P15_70673; ({ const Value t150553[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(2.0)}), listed({Value(56.0), Value(2.0)}), listed({Value(64.0), Value((-1.0))})}), G.STONE2_2230}; invoke(t150552, NM(275), SITE(102917), t150553, uint32_t(2)); }); });
(void)({ const Value t150554 = P15_70673; ({ const Value t150555[] = {Value((-50.0)), Value(1.0), Value(100.0), Value(11.0), s2_70674}; invoke(t150554, NM(113), SITE(102918), t150555, uint32_t(5)); }); });
(void)({ const Value t150556 = P15_70673; ({ const Value t150557[] = {listed({({ const Value t150558 = global(NM(175), SITE(102919)); ({ const Value t150559[] = {made(SHAPE(12), {Value(67.0)}), Value(function(w11221, "", 2, {}, 2))}; invoke(t150558, NM(131), SITE(102920), t150559, uint32_t(2)); }); })}), s2_70674, Value(Jmax(1.0, (0.7 * m3_70672)))}; invoke(t150556, NM(276), SITE(102921), t150557, uint32_t(3)); }); });
(void)({ const Value t150560 = P15_70673; ({ const Value t150561[] = {Value((-39.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), get(i_70667, NM(137), SITE(102922)), made(SHAPE(497), {Value(1.0), Value(0.6)})}; invoke(t150560, NM(284), SITE(102923), t150561, uint32_t(10)); }); });
(void)({ const Value t150562 = P15_70673; ({ const Value t150563[] = {Value((-10.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_70667, NM(137), SITE(102924)), Value(5.0)), made(SHAPE(497), {Value(1.0), Value(0.6)})}; invoke(t150562, NM(284), SITE(102925), t150563, uint32_t(10)); }); });
(void)({ const Value t150564 = P15_70673; ({ const Value t150565[] = {Value(20.0), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_70667, NM(137), SITE(102926)), Value(6.0)), made(SHAPE(497), {Value(1.0), Value(0.6)})}; invoke(t150564, NM(284), SITE(102927), t150565, uint32_t(10)); }); });
for (Walk t150566(listed({listed({Value((-52.0)), Value(10.0), Value(15.0)}), listed({Value((-22.0)), Value(9.0), Value(17.0)}), listed({Value(8.0), Value(9.0), Value(17.0)}), listed({Value(38.0), Value(11.0), Value(16.0)})})); t150566.next();) { const Value t150567 = listOf(t150566.now()); Value a2_70678 = element(t150567, 0.0); Value w_70679 = element(t150567, 1.0); Value h4_70680 = element(t150567, 2.0);
{
(void)({ const Value t150568 = P15_70673; ({ const Value t150569[] = {a2_70678, Value(1.0), w_70679, h4_70680, s2_70674}; invoke(t150568, NM(285), SITE(102928), t150569, uint32_t(5)); }); });
(void)({ const Value t150570 = P15_70673; ({ const Value t150571[] = {listed({listed({Value((num(a2_70678) - 1.0)), add(h4_70680, Value(1.0))}), listed({add(a2_70678, Value((num(w_70679) / 2.0))), add(h4_70680, Value(9.0))}), listed({add(add(a2_70678, w_70679), Value(1.0)), add(h4_70680, Value(1.0))})}), ({ const Value t150572 = P15_70673; ({ const Value t150573[] = {tile2_70675}; invoke(t150572, NM(279), SITE(102929), t150573, uint32_t(1)); }); })}; invoke(t150570, NM(275), SITE(102930), t150571, uint32_t(2)); }); });
}
}
(void)({ const Value t150574 = P15_70673; ({ const Value t150575[] = {Value((-8.0)), Value(10.0), Value(12.0), Value(17.0), s2_70674}; invoke(t150574, NM(113), SITE(102931), t150575, uint32_t(5)); }); });
(void)({ const Value t150576 = P15_70673; ({ const Value t150577[] = {listed({listed({Value((-9.0)), Value(27.0)}), listed({Value((-6.0)), Value(31.4)}), listed({Value(2.0), Value(31.4)}), listed({Value(5.0), Value(27.0)})}), ({ const Value t150578 = P15_70673; ({ const Value t150579[] = {tile2_70675}; invoke(t150578, NM(279), SITE(102932), t150579, uint32_t(1)); }); })}; invoke(t150576, NM(275), SITE(102933), t150577, uint32_t(2)); }); });
(void)({ const Value t150580 = P15_70673; ({ const Value t150581[] = {Value(14.0), Value(10.0), Value(24.0), Value(6.0), Value(6.0), s2_70674, tile2_70675, Value(2.0), Value(0.6)}; invoke(t150580, NM(96), SITE(102934), t150581, uint32_t(9)); }); });
(void)({ const Value t150582 = P15_70673; ({ const Value t150583[] = {Value((-44.0)), Value(10.0), Value(22.0), Value(5.0), Value(5.0), s2_70674, tile2_70675, Value(1.0), Value(0.6)}; invoke(t150582, NM(96), SITE(102935), t150583, uint32_t(9)); }); });
for (Walk t150584(listed({listed({Value((-47.4)), Value(9.0)}), listed({Value((-18.0)), Value(11.0)}), listed({Value(12.0), Value(11.0)}), listed({Value(43.0), Value(10.0)})})); t150584.next();) { const Value t150585 = listOf(t150584.now()); Value a2_70681 = element(t150585, 0.0); Value b_70682 = element(t150585, 1.0);
(void)({ const Value t150586 = P15_70673; ({ const Value t150587[] = {a2_70681, b_70682, Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(1.8), add(get(i_70667, NM(137), SITE(102936)), a2_70681), made(SHAPE(497), {Value(1.0), Value(0.6)})}; invoke(t150586, NM(284), SITE(102937), t150587, uint32_t(10)); }); });
}
(void)({ const Value t150588 = P15_70673; ({ const Value t150589[] = {Value((-5.0)), Value(14.0), Value(2.0), Value(2.0), Value(5.0), Value(6.0), Value(1.2), Value(2.0), add(get(i_70667, NM(137), SITE(102938)), Value(2.0))}; invoke(t150588, NM(284), SITE(102939), t150589, uint32_t(9)); }); });
(void)({ const Value t150590 = P15_70673; ({ const Value t150591[] = {listed({listed({listed({Value(60.0), Value(1.6)}), listed({Value(84.0), Value(1.6)})})}), listed({Value(116.0), Value(88.0), Value(64.0)}), Value(Jmax(1.2, (0.5 * m3_70672)))}; invoke(t150590, NM(276), SITE(102940), t150591, uint32_t(3)); }); });
(void)({ const Value t150592 = P15_70673; ({ const Value t150593[] = {({ const Value t150594 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t150595[] = {Value(function(w11222, "", 1, {}, 2))}; invoke(t150594, NM(16), SITE(102941), t150595, uint32_t(1)); }); }), listed({Value(96.0), Value(72.0), Value(54.0)}), Value(Jmax(1.0, (0.4 * m3_70672)))}; invoke(t150592, NM(276), SITE(102942), t150593, uint32_t(3)); }); });
(void)({ const Value t150596 = P15_70673; ({ const Value t150597[] = {listed({listed({Value(76.0), Value(0.2)}), listed({Value(76.6), Value((-1.0))}), listed({Value(82.4), Value((-1.0))}), listed({Value(83.6), Value(0.4)})}), listed({Value(178.0), Value(74.0), Value(56.0)})}; invoke(t150596, NM(275), SITE(102943), t150597, uint32_t(2)); }); });
(void)({ const Value t150598 = P15_70673; ({ const Value t150599[] = {listed({listed({Value((-52.0)), Value(1.0)}), listed({Value((-52.0)), Value(16.0)}), listed({Value((-42.0)), Value(16.0)}), listed({Value((-42.0)), Value(12.0)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-22.0)), Value(18.0)}), listed({Value((-13.0)), Value(18.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-8.0)), Value(12.0)}), listed({Value((-8.0)), Value(27.0)}), listed({Value(4.0), Value(27.0)}), listed({Value(4.0), Value(12.0)}), listed({Value(8.0), Value(12.0)}), listed({Value(8.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(17.0), Value(12.0)}), listed({Value(38.0), Value(12.0)}), listed({Value(38.0), Value(17.0)}), listed({Value(49.0), Value(17.0)}), listed({Value(49.0), Value(1.0)})}), Value(0.5), Value(0.15)}; invoke(t150598, NM(282), SITE(102944), t150599, uint32_t(3)); }); });
(void)({ const Value t150600 = P15_70673; ({ const Value t150601[] = {listed({listed({listed({Value((-2.0)), Value(31.0)}), listed({Value((-2.0)), Value(36.0)})})}), get(P15_70673, NM(269), SITE(102945)), Value(0.9)}; invoke(t150600, NM(276), SITE(102946), t150601, uint32_t(3)); }); });
(void)({ const Value t150602 = P15_70673; ({ const Value t150603[] = {listed({listed({Value((-2.0)), Value(36.0)}), listed({Value(1.0), Value(35.6)}), listed({Value(1.0), Value(33.6)}), listed({Value((-2.0)), Value(33.8)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t150602, NM(275), SITE(102947), t150603, uint32_t(3)); }); });
(void)({ const Value t150604[] = {K2_70666, P15_70673, Value((-54.0)), Value(58.0), Value(7.0)}; call(G.mirror_477, undefined, t150604, uint32_t(5)); });
return undefined;
}
// shape6 68506
Value w11271(const Call& c) { Globals& G = *now_; (void)c;     Value X_71056 = c[0]; Value z_71057 = c[1]; Value base11_71058 = c[2]; Value k_71059 = c[3]; Value sd_71060 = c[4]; 
Value n3_71061 = ({ const Value t151655[] = {sd_71060, add(Value(1460.0), k_71059), Value((num(X_71056) / ((num(z_71057) * 0.4) + 160.0)))}; call(G.noise_265, undefined, t151655, uint32_t(3)); }); Value g_71062 = ({ const Value t151656[] = {sd_71060, add(Value(1461.0), k_71059), Value((num(X_71056) / ((num(z_71057) * 0.1) + 40.0)))}; call(G.noise_265, undefined, t151656, uint32_t(3)); }); double off3_71063 = Jmax(0.0, (num(z_71057) - 62.0)); double a2_71064 = ((0.185 * Jmin(off3_71063, 170.0)) + ((1.4 * num(n3_71061)) * Jmin(1.0, (off3_71063 / 60.0)))); double b_71065 = ({ double t151658 = ({ double t151657 = Jmax(0.0, (num(z_71057) - 250.0)); (t151657 * (0.15 + (0.09 * num(n3_71061)))); }); (t151658 + ((0.02 * Jmin(num(z_71057), 900.0)) * num(g_71062))); });
return (less(z_71057, Value(62.0), 0) ? base11_71058 : ({ Value t151659 = add(base11_71058, Value(a2_71064)); add(t151659, Value(Jmin(b_71065, (90.0 + (40.0 * num(n3_71061)))))); }));
}
// function 68972
Value w11338(const Call& c) { (void)c;   const Value c2_71365 = c.fn->held_()[0]; const double h4_71366 = num(c.fn->held_()[1]); const double full_71367 = num(c.fn->held_()[2]);  Value p_71368 = c[0]; Value e_71369 = c[1]; 
return ({ const Value t152390 = c2_71365; const Value t152391 = element(t152390, (truthy(e_71369) ? TX(116) : TX(117))); ({ const Value t152392[] = {get(p_71368, NM(7), SITE(104069)), Value(({ Value t152393 = get(p_71368, NM(8), SITE(104070)); (num(t152393) - ((h4_71366 * (0.8 + (0.4 * num(get(p_71368, NM(203), SITE(104071)))))) * (0.4 + (0.6 * full_71367)))); }))}; call(t152391, t152390, t152392, uint32_t(2)); }); });
}
// function 69506
Value w11392(const Call& c) { Globals& G = *now_; (void)c;     Value e_71559 = c[0]; 
return ({ const Value t152716 = ({ const Value t152715[] = {e_71559}; call(G.day2_2308, undefined, t152715, uint32_t(1)); }); !truthy(t152716) ? t152716 : Value(less(get(get(e_71559, NM(151), SITE(104289)), NM(42), SITE(104290)), Value(1700.0), 1)); });
}
// heap2 69560
Value w11405(const Call& c) { (void)c;     Value P15_71588 = c[0]; Value a2_71589 = c[1]; Value b_71590 = c[2]; Value n3_71591 = c[3]; Value r_71592 = c[4]; Value cols3_71593 = c[5]; 
{ double e_71594 = 0.0;
for (; less(Value(e_71594), n3_71591, 0); (e_71594 = (e_71594 + 1.0))) {
(void)({ const Value t152753 = P15_71588; ({ const Value t152754[] = {({ Value t152755 = add(a2_71589, Value(((Jmod(e_71594, 5.0) * num(r_71592)) * 1.9))); add(t152755, Value(((double(i32((e_71594 / 5.0)) | i32(0.0)) * num(r_71592)) * 0.9))); }), add(b_71590, Value(((double(i32((e_71594 / 5.0)) | i32(0.0)) * num(r_71592)) * 1.6))), r_71592, element(cols3_71593, ({ double t152756 = e_71594; Jmod(t152756, num(lengthOf(cols3_71593, SITE(104323)))); })), Value(false)}; invoke(t152753, NM(262), SITE(104324), t152754, uint32_t(5)); }); });
} }
return undefined;
}
// oldstation 71153
Value w11546(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72225 = c[0]; Value i_72226 = c[1]; Value T6_72227 = c[2]; 
const Value t154118 = T6_72227; needObject(t154118); Value r_72228 = get(t154118, NM(158), SITE(105091)); double dir_72229 = (less(({ const Value t154119[] = {Value(1.0)}; call(r_72228, undefined, t154119, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_72230 = ({ const Value t154120[] = {K2_72225, get(T6_72227, NM(114), SITE(105092)), add(get(T6_72227, NM(8), SITE(105093)), Value(1.0)), get(T6_72227, NM(265), SITE(105094)), get(T6_72227, NM(49), SITE(105095)), Value(dir_72229)}; call(G.pen4_2359, undefined, t154120, uint32_t(6)); }); Value mat5_72231 = ({ const Value t154121[] = {K2_72225}; call(G.near5_2357, undefined, t154121, uint32_t(1)); }); Value wall6_72232 = ({ const Value t154122[] = {listed({Value(198.0), Value(176.0), Value(146.0)})}; call(mat5_72231, undefined, t154122, uint32_t(1)); }); Value rust2_72233 = ({ const Value t154123[] = {listed({Value(138.0), Value(78.0), Value(54.0)})}; call(mat5_72231, undefined, t154123, uint32_t(1)); }); Value dark5_72234 = ({ const Value t154124[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; call(mat5_72231, undefined, t154124, uint32_t(1)); }); const Value t154125 = K2_72225; needObject(t154125); Value c2_72235 = get(t154125, NM(160), SITE(105096));
(void)({ const double t154126 = 1.0; set(c2_72235, NM(183), Value(t154126), SITE(105097)); t154126; });
(void)({ const Value t154127 = P15_72230; ({ const Value t154128[] = {Value(2.0), Value(0.0), Value(8.6), Value(3.2), wall6_72232}; invoke(t154127, NM(113), SITE(105098), t154128, uint32_t(5)); }); });
(void)({ const Value t154129 = P15_72230; ({ const Value t154130[] = {listed({listed({Value(1.6), Value(3.1)}), listed({Value(1.9), Value(4.3)}), listed({Value(10.8), Value(4.1)}), listed({Value(11.0), Value(3.0)})}), ({ const Value t154131[] = {listed({Value(152.0), Value(82.0), Value(62.0)})}; call(mat5_72231, undefined, t154131, uint32_t(1)); })}; invoke(t154129, NM(275), SITE(105099), t154130, uint32_t(2)); }); });
(void)({ const Value t154132 = P15_72230; ({ const Value t154133[] = {Value(3.0), Value(0.0), Value(1.1), Value(2.1), dark5_72234}; invoke(t154132, NM(113), SITE(105100), t154133, uint32_t(5)); }); });
(void)({ const Value t154134 = P15_72230; ({ const Value t154135[] = {Value(5.2), Value(0.8), Value(1.9), Value(1.3), dark5_72234}; invoke(t154134, NM(113), SITE(105101), t154135, uint32_t(5)); }); });
(void)({ const Value t154136 = P15_72230; ({ const Value t154137[] = {listed({listed({listed({Value(5.2), Value(0.8)}), listed({Value(7.1), Value(2.1)})}), listed({listed({Value(5.2), Value(1.9)}), listed({Value(6.8), Value(0.9)})})}), ({ const Value t154138[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(mat5_72231, undefined, t154138, uint32_t(1)); }), Value(1.6)}; invoke(t154136, NM(276), SITE(105102), t154137, uint32_t(3)); }); });
(void)({ const Value t154139 = P15_72230; ({ const Value t154140[] = {Value(8.2), Value(0.8), Value(1.5), Value(1.2), dark5_72234}; invoke(t154139, NM(113), SITE(105103), t154140, uint32_t(5)); }); });
if (less(get(T6_72227, NM(265), SITE(105104)), Value(3.4), 1)) {
{
(void)({ const Value t154141 = P15_72230; ({ const Value t154142[] = {TX(133), Value(6.2), Value(3.35), Value(0.72), ({ const Value t154143 = K2_72225; ({ const Value t154144[] = {G.WHITE12_2352, Value(0.42)}; invoke(t154143, NM(263), SITE(105105), t154144, uint32_t(2)); }); })}; invoke(t154141, NM(39), SITE(105106), t154142, uint32_t(5)); }); });
(void)({ const Value t154145 = P15_72230; ({ const Value t154146[] = {listed({listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(1.6)})}), listed({listed({Value(9.9), Value(3.1)}), listed({Value(9.6), Value(2.2)}), listed({Value(10.0), Value(1.4)})})}), ({ const Value t154147 = K2_72225; ({ const Value t154148[] = {G.BLACK9_2354, Value(0.35)}; invoke(t154147, NM(263), SITE(105107), t154148, uint32_t(2)); }); }), Value(0.8)}; invoke(t154145, NM(276), SITE(105108), t154146, uint32_t(3)); }); });
}
}
(void)({ const Value t154149 = P15_72230; ({ const Value t154150[] = {listed({listed({Value((-7.6)), Value(3.5)}), listed({Value((-7.7)), Value(3.85)}), listed({Value(2.2), Value(4.1)}), listed({Value(2.2), Value(3.7)})}), rust2_72233}; invoke(t154149, NM(275), SITE(105109), t154150, uint32_t(2)); }); });
(void)({ const Value t154151 = P15_72230; ({ const Value t154152[] = {listed({listed({listed({Value((-6.9)), Value(0.0)}), listed({Value((-7.1)), Value(3.6)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.7)})})}), ({ const Value t154153[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_72231, undefined, t154153, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(T6_72227, NM(265), SITE(105110))))))}; invoke(t154151, NM(276), SITE(105111), t154152, uint32_t(3)); }); });
for (Walk t154154(listed({listed({Value((-5.6)), listed({Value(176.0), Value(66.0), Value(50.0)})}), listed({Value((-4.0)), listed({Value(196.0), Value(186.0), Value(160.0)})})})); t154154.next();) { const Value t154155 = listOf(t154154.now()); Value a2_72237 = element(t154155, 0.0); Value col_72238 = element(t154155, 1.0);
{
(void)({ const Value t154156 = P15_72230; ({ const Value t154157[] = {Value((num(a2_72237) - 0.3)), Value(0.0), Value(0.62), Value(1.45), ({ const Value t154158[] = {col_72238}; call(mat5_72231, undefined, t154158, uint32_t(1)); })}; invoke(t154156, NM(113), SITE(105112), t154157, uint32_t(5)); }); });
(void)({ const Value t154159 = P15_72230; ({ const Value t154160[] = {Value((num(a2_72237) - 0.22)), Value(1.45), Value(0.46), Value(0.5), ({ const Value t154161[] = {listed({Value(210.0), Value(204.0), Value(188.0)})}; call(mat5_72231, undefined, t154161, uint32_t(1)); })}; invoke(t154159, NM(113), SITE(105113), t154160, uint32_t(5)); }); });
(void)({ const Value t154162 = P15_72230; ({ const Value t154163[] = {a2_72237, Value(2.22), Value(0.28), ({ const Value t154164[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_72231, undefined, t154164, uint32_t(1)); }), Value(true)}; invoke(t154162, NM(262), SITE(105114), t154163, uint32_t(5)); }); });
(void)({ const Value t154165 = P15_72230; ({ const Value t154166[] = {listed({listed({listed({add(a2_72237, Value(0.3)), Value(1.3)}), listed({add(a2_72237, Value(0.62)), Value(0.8)}), listed({add(a2_72237, Value(0.5)), Value(0.25)})})}), dark5_72234, Value(1.0)}; invoke(t154165, NM(276), SITE(105115), t154166, uint32_t(3)); }); });
}
}
Value Q6_72236 = ({ const Value t154167[] = {K2_72225, ({ const Value t154168 = P15_72230; ({ const Value t154169[] = {Value((-13.5))}; invoke(t154168, NM(114), SITE(105116), t154169, uint32_t(1)); }); }), ({ const Value t154170 = P15_72230; ({ const Value t154171[] = {Value(0.0)}; invoke(t154170, NM(271), SITE(105117), t154171, uint32_t(1)); }); }), get(T6_72227, NM(265), SITE(105118)), get(T6_72227, NM(49), SITE(105119)), Value(dir_72229)}; call(G.pen4_2359, undefined, t154167, uint32_t(6)); });
(void)({ const Value t154172 = Q6_72236; ({ const Value t154173[] = {listed({listed({Value((-2.3)), Value(0.25)}), listed({Value((-2.3)), Value(0.85)}), listed({Value((-1.5)), Value(0.95)}), listed({Value((-0.9)), Value(1.5)}), listed({Value(0.4), Value(1.5)}), listed({Value(0.9), Value(0.95)}), listed({Value(2.2), Value(0.8)}), listed({Value(2.2), Value(0.25)})}), rust2_72233}; invoke(t154172, NM(275), SITE(105120), t154173, uint32_t(2)); }); });
(void)({ const Value t154174 = Q6_72236; ({ const Value t154175[] = {listed({listed({Value((-1.1)), Value(0.98)}), listed({Value((-0.72)), Value(1.38)}), listed({Value(0.26), Value(1.38)}), listed({Value(0.62), Value(0.98)})}), dark5_72234}; invoke(t154174, NM(275), SITE(105121), t154175, uint32_t(2)); }); });
(void)({ const Value t154176 = Q6_72236; ({ const Value t154177[] = {Value((-1.8)), Value(0.0), Value(0.7), Value(0.25), ({ const Value t154178[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_72231, undefined, t154178, uint32_t(1)); })}; invoke(t154176, NM(113), SITE(105122), t154177, uint32_t(5)); }); });
(void)({ const Value t154179 = Q6_72236; ({ const Value t154180[] = {Value(1.1), Value(0.0), Value(0.7), Value(0.25), ({ const Value t154181[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_72231, undefined, t154181, uint32_t(1)); })}; invoke(t154179, NM(113), SITE(105123), t154180, uint32_t(5)); }); });
(void)({ const Value t154182 = P15_72230; ({ const Value t154183[] = {Value(13.6), Value(0.0), Value(0.24), Value(6.4), ({ const Value t154184[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_72231, undefined, t154184, uint32_t(1)); })}; invoke(t154182, NM(113), SITE(105124), t154183, uint32_t(5)); }); });
(void)({ const Value t154185 = P15_72230; ({ const Value t154186[] = {listed({listed({Value(11.9), Value(5.0)}), listed({Value(11.9), Value(7.4)}), listed({Value(15.4), Value(7.6)}), listed({Value(15.4), Value(6.3)}), listed({Value(14.3), Value(5.9)}), listed({Value(14.6), Value(5.0)})}), ({ const Value t154187[] = {listed({Value(184.0), Value(150.0), Value(104.0)})}; call(mat5_72231, undefined, t154187, uint32_t(1)); })}; invoke(t154185, NM(275), SITE(105125), t154186, uint32_t(2)); }); });
return undefined;
}
// function 71808
Value w11611(const Call& c) { (void)c;   const Value K2_72654 = c.fn->held_()[0]; const Value q2_72655 = c.fn->held_()[1]; const double go4_72660 = num(c.fn->held_()[2]); const double dir_72661 = num(c.fn->held_()[3]);   
return ({ const Value t155640 = K2_72654; ({ const Value t155641[] = {TX(869), Value((num(add(get(q2_72655, NM(78), SITE(106094)), Value(go4_72660))) - 17.0)), get(q2_72655, NM(139), SITE(106095)), made(SHAPE(472), {Value(dir_72661), Value((go4_72660 / 0.3)), ({ Value t155642 = listed({TX(7885), TX(7886), TX(7887)}); element(t155642, Jmod(num(get(q2_72655, NM(141), SITE(106096))), 3.0)); }), Value((num(get(K2_72654, NM(154), SITE(106097))) * 5.0))})}; invoke(t155640, NM(1114), SITE(106098), t155641, uint32_t(4)); }); });
}
// function 72320
Value w11670(const Call& c) { (void)c;   const Value f3_72974 = c.fn->held_()[0];  Value __72975 = c[0]; Value i_72976 = c[1]; 
return ({ const Value t156389[] = {add(i_72976, Value(1.0))}; call(f3_72974, undefined, t156389, uint32_t(1)); });
}
// species 73506
Value w11744(const Call& c) { (void)c;     Value r_73212 = c[0]; 
return (less(r_73212, Value(0.8), 0) ? listed({TX(7943), Value(0.8), Value(1.8)}) : listed({TX(8120), Value(3.0), Value(6.0)}));
}
// wintry 74118
Value w11775(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73315 = c[0]; 
Value d_73316 = ({ const Value t156863[] = {K2_73315}; call(G.doyOf_474, undefined, t156863, uint32_t(1)); });
return ((less(d_73316, Value(312.0), 1) || less(d_73316, Value(105.0), 0)) ? ({ const Value t156864 = global(NM(51), SITE(106806)); ({ const Value t156865[] = {({ const Value t156866 = global(NM(51), SITE(106807)); ({ const Value t156867[] = {K2_73315}; invoke(t156866, NM(1595), SITE(106808), t156867, uint32_t(1)); }); }), made(SHAPE(986), {Value(1.0)})}; invoke(t156864, NM(470), SITE(106809), t156865, uint32_t(2)); }); }) : K2_73315);
}
// tint4 74592
Value f11830(Value e_73671, Value K2_73652, Value water5_73660, Value d_73657) { Globals& G = *now_; 
return ({ const Value t157766 = K2_73652; ({ const Value t157767[] = {water5_73660, ({ const Value t157768 = K2_73652; ({ const Value t157769[] = {({ const Value t157770[] = {K2_73652, add(e_73671, Value(1.0)), Value(15.0)}; call(G.hue2_2445, undefined, t157770, uint32_t(3)); }), G.WHITE2_465, Value(0.16)}; invoke(t157768, NM(264), SITE(107325), t157769, uint32_t(3)); }); }), Value((0.86 * num(d_73657)))}; invoke(t157766, NM(264), SITE(107326), t157767, uint32_t(3)); }); });
}
// function 75561
Value w11920(const Call& c) { (void)c;   const double a2_74238 = num(c.fn->held_()[0]);  Value __74239 = c[0]; Value e_74240 = c[1]; 
return listed({listed({Value((a2_74238 + (num(e_74240) * 4.86))), Value(0.0)}), listed({Value((a2_74238 + (num(e_74240) * 4.86))), Value(4.4)})});
}
// day7 75641
Value w11930(const Call& c) { (void)c;     Value K2_74282 = c[0]; 
return Value(less(get(get(K2_74282, NM(192), SITE(108430)), NM(378), SITE(108431)), Value((-2.0)), 1));
}
// horses 76750
Value w12064(const Call& c) { (void)c;     Value K2_75019 = c[0]; Value q2_75020 = c[1]; 
(void)({ const Value t161304 = K2_75019; ({ const Value t161305[] = {q2_75020, TX(1335), made(SHAPE(1407), {Value(5.0), Value(18.0)})}; invoke(t161304, NM(1557), SITE(109525), t161305, uint32_t(3)); }); });
return undefined;
}
// h4 78216
Value f12169(double n4_75635, Value s2_75620) { Globals& G = *now_; 
return ({ const Value t162858[] = {s2_75620, Value(n4_75635)}; call(G.hash_264, undefined, t162858, uint32_t(2)); });
}
// quiver 78402
Value w12220(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t163070[] = {Value(5.0), G.quiver_2608}; call(G.set6_2586, undefined, t163070, uint32_t(2)); });
}
// function 78781
Value w12265(const Call& c) { (void)c;   const Value q2_76026 = c.fn->held_()[0]; const Value K2_76025 = c.fn->held_()[1];  Value X12_76030 = c[0]; 
return (less(get(q2_76026, NM(139), SITE(110629)), Value(52.0), 0) ? ({ const Value t163322 = get(K2_76025, NM(150), SITE(110624)); ({ const Value t163323[] = {X12_76030}; invoke(t163322, NM(42), SITE(110625), t163323, uint32_t(1)); }); }) : ({ const Value t163324 = get(K2_76025, NM(79), SITE(110626)); ({ const Value t163325[] = {X12_76030, get(q2_76026, NM(139), SITE(110627))}; invoke(t163324, NM(54), SITE(110628), t163325, uint32_t(2)); }); }));
}
// lions 78838
Value w12277(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76083 = c[0]; Value q2_76084 = c[1]; Value T6_76085 = c[2]; 
(void)({ double t163423 = (num(get(q2_76084, NM(78), SITE(110683))) - 1.5); Value t163424 = add(get(q2_76084, NM(139), SITE(110684)), Value(1.5)); Value t163425 = get(q2_76084, NM(141), SITE(110685)); f2923(K2_76083, TX(2175), Value(t163423), t163424, Value(5.4), t163425, Value(function(w12278, "", 1, {T6_76085}, 2)), undefined, undefined); });
Value n3_76086 = ({ const Value t163426[] = {T6_76085, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_2631, undefined, t163426, uint32_t(4)); });
{ double j_76088 = 0.0;
for (; less(Value(j_76088), n3_76086, 0); (j_76088 = (j_76088 + 1.0))) {
(void)({ const Value t163428 = K2_76083; ({ const Value t163429[] = {TX(8350), Value(({ double t163430 = (num(get(q2_76084, NM(78), SITE(110686))) - 3.0); (t163430 + (j_76088 * 2.4)); })), Value(({ Value t163431 = get(q2_76084, NM(139), SITE(110687)); (num(t163431) - (0.6 * double(i32(j_76088) & i32(1.0)))); })), made(SHAPE(1947), {Value((truthy(double(i32(j_76088) & i32(1.0))) ? (-1.0) : 1.0)), Value((j_76088 == 0.0)), Value(({ double t163432 = (num(get(K2_76083, NM(154), SITE(110688))) * 0.8); (t163432 + (j_76088 * 2.0)); })), Value(((std::sin(({ double t163433 = (num(get(K2_76083, NM(154), SITE(110689))) * 0.3); (t163433 + (j_76088 * 2.0)); })) > 0.6) ? 0.0 : 0.15))})}; invoke(t163428, NM(1114), SITE(110690), t163429, uint32_t(4)); }); });
} }
if (less(({ const Value t163434 = T6_76085; ({ const Value t163435[] = {Value(5.0)}; invoke(t163434, NM(158), SITE(110691), t163435, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t163436 = K2_76083; ({ const Value t163437[] = {TX(8351), add(get(q2_76084, NM(78), SITE(110692)), Value(4.6)), get(q2_76084, NM(139), SITE(110693)), made(SHAPE(1948), {Value((-1.0)), Value((num(get(K2_76083, NM(154), SITE(110694))) * 0.8))})}; invoke(t163436, NM(1114), SITE(110695), t163437, uint32_t(4)); }); });
}
return undefined;
}
// hipponight 78891
Value w12290(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76138 = c[0]; Value q2_76139 = c[1]; Value T6_76140 = c[2]; 
(void)({ Value t163530 = ({ const Value t163529[] = {T6_76140, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2631, undefined, t163529, uint32_t(4)); }); f2924(K2_76138, q2_76139, T6_76140, TX(8358), t163530, 14.0, made(SHAPE(1955), {Value(1.2)})); });
return undefined;
}
// function 80443
Value w12433(const Call& c) { (void)c;     Value __76961 = c[0]; Value e_76962 = c[1]; 
return listed({listed({Value(((-2.55) + (num(e_76962) * 0.73))), Value(6.1)}), listed({Value(((-2.55) + (num(e_76962) * 0.73))), Value(7.1)})});
}
// kinds 81126
Value w12530(const Call& c) { Globals& G = *now_; (void)c;     Value R5_77282 = c[0]; 
return ({ Value t167162 = G.SETS2_2689; element(t167162, get(R5_77282, NM(1656), SITE(113111))); });
}
// lines 81284
Value w12550(const Call& c) { (void)c;   const Value c2_77336 = c.fn->held_()[0]; const Value X_77337 = c.fn->held_()[1]; const Value Y_77338 = c.fn->held_()[2]; const Value ink2_77334 = c.fn->held_()[3]; const Value x_77331 = c.fn->held_()[4]; const Value m3_77333 = c.fn->held_()[5]; const Value dir_77335 = c.fn->held_()[6]; const Value y_77332 = c.fn->held_()[7];  Value l_77345 = c[0]; Value col_77346 = c[1]; Value w_77347 = c[2]; 
(void)({ const Value t167323 = c2_77336; invoke(t167323, NM(180), SITE(113221), nullptr, uint32_t(0)); });
for (Walk t167324(l_77345); t167324.next();) { Value q2_77349 = t167324.now();
{ double i_77350 = 0.0;
for (; ({ double t167326 = i_77350; less(Value(t167326), lengthOf(q2_77349, SITE(113222)), 0); }); (i_77350 = (i_77350 + 1.0))) {
(void)({ const Value t167327 = c2_77336; const Value t167328 = element(t167327, (truthy(i_77350) ? TX(116) : TX(117))); ({ const Value t167329[] = {f12547(element(element(q2_77349, i_77350), 0.0), x_77331, m3_77333, dir_77335), Value(f12548(element(element(q2_77349, i_77350), 1.0), y_77332, m3_77333))}; call(t167328, t167327, t167329, uint32_t(2)); }); });
} }
}
(void)({ const Value t167331 = ({ const Value t167330 = col_77346; truthy(t167330) ? t167330 : ink2_77334; }); set(c2_77336, NM(179), t167331, SITE(113223)); t167331; });
Value o_77348 = get(c2_77336, NM(183), SITE(113224));
(void)({ const Value t167333 = ({ const Value t167332 = w_77347; truthy(t167332) ? t167332 : o_77348; }); set(c2_77336, NM(183), t167333, SITE(113225)); t167333; });
(void)({ const Value t167334 = c2_77336; invoke(t167334, NM(184), SITE(113226), nullptr, uint32_t(0)); });
(void)({ const Value t167335 = o_77348; set(c2_77336, NM(183), t167335, SITE(113227)); t167335; });
return undefined;
}
// many3 81388
Value w12566(const Call& c) { Globals& G = *now_; (void)c;     Value l_77424 = c[0]; 
return ({ const Value t167483 = global(NM(51), SITE(113321)); ({ const Value t167484[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(558), {({ const Value t167485 = l_77424; ({ const Value t167486[] = {G.turned_2716}; invoke(t167485, NM(16), SITE(113322), t167486, uint32_t(1)); }); })})}; invoke(t167483, NM(470), SITE(113323), t167484, uint32_t(2)); }); });
}
// palm4 81422
Value w12571(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77472 = c[0]; 
double bend4_77473 = ((num(({ const Value t167517[] = {s2_77472, Value(1.0)}; call(G.hash_264, undefined, t167517, uint32_t(2)); })) - 0.5) * 0.5); Value m3_77474 = Value(array()); double n3_77476 = 7.0; Value bark2_77477 = Value(array());
{ double i_77481 = 0.0;
for (; (i_77481 <= n3_77476); (i_77481 = (i_77481 + 1.0))) {
(void)({ const Value t167519 = bark2_77477; ({ const Value t167520[] = {listed({Value(({ double t167521 = f12572((i_77481 / n3_77476), bend4_77473); (t167521 - (truthy(i_77481) ? 0.011 : 0.02)); })), Value(((i_77481 / n3_77476) * 0.8))})}; invoke(t167519, NM(2), SITE(113329), t167520, uint32_t(1)); }); });
} }
{ double i_77482 = n3_77476;
for (; (i_77482 >= 0.0); (i_77482 = (i_77482 - 1.0))) {
(void)({ const Value t167523 = bark2_77477; ({ const Value t167524[] = {listed({Value(({ double t167525 = f12572((i_77482 / n3_77476), bend4_77473); (t167525 + (truthy(i_77482) ? 0.011 : 0.02)); })), Value(((i_77482 / n3_77476) * 0.8))})}; invoke(t167523, NM(2), SITE(113330), t167524, uint32_t(1)); }); });
} }
(void)({ const Value t167526 = m3_77474; ({ const Value t167527[] = {bark2_77477}; invoke(t167526, NM(2), SITE(113331), t167527, uint32_t(1)); }); });
double k_77478 = (9.0 + double(i32((num(({ const Value t167528[] = {s2_77472, Value(2.0)}; call(G.hash_264, undefined, t167528, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_77483 = 0.0;
for (; (i_77483 < k_77478); (i_77483 = (i_77483 + 1.0))) {
{
double u_77484 = (i_77483 / (k_77478 - 1.0)); Value a2_77485 = ({ Value t167532 = ({ const Value t167530[] = {Value((-0.35)), Value((M_PI + 0.35)), Value(u_77484)}; call(G.mix3_261, undefined, t167530, uint32_t(3)); }); add(t167532, Value((0.14 * (num(({ const Value t167531[] = {s2_77472, Value(i_77483), Value(3.0)}; call(G.hash_264, undefined, t167531, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t167533 = m3_77474; ({ const Value t167534[] = {({ const Value t167535[] = {Value(f12572(1.0, bend4_77473)), Value(0.8), a2_77485, Value((0.27 + (0.06 * num(({ const Value t167536[] = {s2_77472, Value(i_77483), Value(4.0)}; call(G.hash_264, undefined, t167536, uint32_t(3)); }))))), Value((0.1 + (0.1 * std::fabs(std::cos(num(a2_77485)))))), Value(0.035)}; call(G.frond_2722, undefined, t167535, uint32_t(6)); })}; invoke(t167533, NM(2), SITE(113332), t167534, uint32_t(1)); }); });
}
} }
{ double e_77486 = 0.0;
for (; (e_77486 < 3.0); (e_77486 = (e_77486 + 1.0))) {
(void)({ const Value t167538 = m3_77474; ({ const Value t167539[] = {({ const Value t167540[] = {add(s2_77472, Value(e_77486)), Value(({ double t167541 = f12572(1.0, bend4_77473); (t167541 + ((e_77486 - 1.0) * 0.025)); })), Value(0.775), Value(0.018), Value(0.02), Value(6.0)}; call(G.blob2_2721, undefined, t167540, uint32_t(6)); })}; invoke(t167538, NM(2), SITE(113333), t167539, uint32_t(1)); }); });
} }
Value g_77479 = ({ const Value t167542[] = {m3_77474}; call(G.many3_2717, undefined, t167542, uint32_t(1)); });
(void)({ const Value t167543 = bark2_77477; set(g_77479, NM(230), t167543, SITE(113334)); t167543; });
(void)({ const double t167544 = 14.0; set(g_77479, NM(1532), Value(t167544), SITE(113335)); t167544; });
(void)({ const Value t167545 = listed({listed({Value(((bend4_77473 * 0.1) - 0.02)), Value(0.0)}), listed({Value((f12572(1.0, bend4_77473) - 0.02)), Value(0.72)}), listed({Value((f12572(1.0, bend4_77473) - 0.24)), Value(0.68)}), listed({Value((f12572(1.0, bend4_77473) - 0.2)), Value(0.86)}), listed({Value(f12572(1.0, bend4_77473)), Value(1.0)}), listed({Value((f12572(1.0, bend4_77473) + 0.2)), Value(0.88)}), listed({Value((f12572(1.0, bend4_77473) + 0.25)), Value(0.7)}), listed({Value((f12572(1.0, bend4_77473) + 0.02)), Value(0.74)}), listed({Value(0.02), Value(0.0)})}); set(g_77479, NM(363), t167545, SITE(113336)); t167545; });
return g_77479;
}
// taro 81609
Value w12597(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t167767[] = {Value(5.0), G.taro_2730}; call(G.set7_2715, undefined, t167767, uint32_t(2)); });
}
// function 82366
Value w12630(const Call& c) { (void)c;   Box* w_77780 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_77779 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double h4_77783 = num(c.fn->held_()[2]);  Value a2_77784 = c[0]; 
return listed({listed({Value((num(a2_77784) * num(w_77780->v))), y_77779->v}), listed({Value((num(a2_77784) * num(w_77780->v))), add(y_77779->v, Value(h4_77783))})});
}
// function 82662
Value w12648(const Call& c) { (void)c;     Value q2_77994 = c[0]; 
return Value((truthy(({ const Value t168910 = get(q2_77994, NM(664), SITE(114152)); truthy(t168910) ? t168910 : get(q2_77994, NM(461), SITE(114153)); })) ? 1.0 : 0.0));
}
// bay 82688
Value w12649(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77997 = c[0]; Value i_77998 = c[1]; Value T6_77999 = c[2]; 
const Value t168911 = K2_77997; needObject(t168911); Value c2_78000 = get(t168911, NM(160), SITE(114154)); Value css12_78001 = get(t168911, NM(263), SITE(114155)); Value mixc17_78002 = get(t168911, NM(264), SITE(114156)); Value L5_78003 = get(t168911, NM(192), SITE(114157)); const Value t168912 = T6_77999; needObject(t168912); Value r_78004 = get(t168912, NM(158), SITE(114158)); double m3_78005 = Jmax(num(get(T6_77999, NM(265), SITE(114159))), 0.1); double y_78006 = ({ Value t168915 = add(get(K2_77997, NM(814), SITE(114160)), Value(1.2)); Jmax(num(t168915), num(({ const Value t168913 = K2_77997; ({ const Value t168914[] = {Value(4.0), get(i_77998, NM(139), SITE(114161))}; invoke(t168913, NM(324), SITE(114162), t168914, uint32_t(2)); }); }))); }); Value P15_78007 = ({ const Value t168916[] = {K2_77997, get(T6_77999, NM(114), SITE(114163)), Value(y_78006), Value(m3_78005), get(T6_77999, NM(49), SITE(114164))}; call(G.pen5_2707, undefined, t168916, uint32_t(5)); }); Value n3_78008 = get(L5_78003, NM(224), SITE(114165)); Value body3_78009 = ({ const Value t168917[] = {({ const Value t168918[] = {({ const Value t168919[] = {({ const Value t168920 = K2_77997; ({ const Value t168921[] = {get(i_77998, NM(139), SITE(114166))}; invoke(t168920, NM(313), SITE(114167), t168921, uint32_t(1)); }); }), get(L5_78003, NM(303), SITE(114168)), Value(0.35)}; call(mixc17_78002, undefined, t168919, uint32_t(3)); }), (less(get(L5_78003, NM(293), SITE(114170)), Value(0.4), 1) ? listed({Value(214.0), Value(206.0), Value(196.0)}) : get(L5_78003, NM(79), SITE(114169))), Value(0.4)}; call(mixc17_78002, undefined, t168918, uint32_t(3)); })}; call(css12_78001, undefined, t168917, uint32_t(1)); });
(void)({ const double t168922 = 0.7; set(c2_78000, NM(183), Value(t168922), SITE(114171)); t168922; });
if (less(n3_78008, Value(0.05), 1)) {
{
(void)({ const Value t168923 = c2_78000; invoke(t168923, NM(35), SITE(114172), nullptr, uint32_t(0)); });
(void)({ const Value t168924 = c2_78000; ({ const Value t168925[] = {get(T6_77999, NM(114), SITE(114173)), Value(y_78006)}; invoke(t168924, NM(201), SITE(114174), t168925, uint32_t(2)); }); });
(void)({ const Value t168926 = c2_78000; ({ const Value t168927[] = {Value(1.0), Value(0.25)}; invoke(t168926, NM(176), SITE(114175), t168927, uint32_t(2)); }); });
(void)({ const Value t168928[] = {K2_77997, Value(0.0), Value(0.0), Value((1500.0 * m3_78005)), listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.55 * num(n3_78008)))}; call(G.glow3_2708, undefined, t168928, uint32_t(6)); });
(void)({ const Value t168929 = c2_78000; invoke(t168929, NM(40), SITE(114176), nullptr, uint32_t(0)); });
}
}
Value win3_78010 = Value(array());
{ double j_78011 = 0.0;
for (; (j_78011 < 34.0); (j_78011 = (j_78011 + 1.0))) {
{
double a2_78012 = ({ double t168932 = ((j_78011 - 17.0) * 42.0); (t168932 + (24.0 * num(({ const Value t168931[] = {Value(1.0), Value(j_78011)}; call(r_78004, undefined, t168931, uint32_t(2)); })))); }); double mid5_78013 = Jmax(0.0, (1.0 - (std::fabs((j_78011 - 20.0)) / 12.0))); double h4_78014 = ({ double t168935 = (14.0 + (24.0 * num(({ const Value t168933[] = {Value(2.0), Value(j_78011)}; call(r_78004, undefined, t168933, uint32_t(2)); })))); (t168935 + ((90.0 * mid5_78013) * Jpow(num(({ const Value t168934[] = {Value(3.0), Value(j_78011)}; call(r_78004, undefined, t168934, uint32_t(2)); })), 2.0))); }); double w_78015 = (20.0 + (22.0 * num(({ const Value t168936[] = {Value(4.0), Value(j_78011)}; call(r_78004, undefined, t168936, uint32_t(2)); }))));
(void)({ const Value t168937 = P15_78007; ({ const Value t168938[] = {Value(a2_78012), Value((-8.0)), Value(w_78015), Value((h4_78014 + 8.0)), body3_78009, Value((m3_78005 > 0.14))}; invoke(t168937, NM(113), SITE(114177), t168938, uint32_t(6)); }); });
{ double e_78016 = 0.0;
for (; (e_78016 < 3.0); (e_78016 = (e_78016 + 1.0))) {
(void)({ const Value t168940 = win3_78010; ({ const Value t168941[] = {listed({Value((a2_78012 + (w_78015 * num(({ const Value t168942[] = {Value((20.0 + e_78016)), Value(j_78011)}; call(r_78004, undefined, t168942, uint32_t(2)); }))))), Value((h4_78014 * num(({ const Value t168943[] = {Value((30.0 + e_78016)), Value(j_78011)}; call(r_78004, undefined, t168943, uint32_t(2)); })))), ({ const Value t168944[] = {Value((40.0 + e_78016)), Value(j_78011)}; call(r_78004, undefined, t168944, uint32_t(2)); })})}; invoke(t168940, NM(2), SITE(114178), t168941, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t168945 = c2_78000; invoke(t168945, NM(180), SITE(114179), nullptr, uint32_t(0)); });
(void)({ const Value t168946 = c2_78000; ({ const Value t168947[] = {({ const Value t168948 = P15_78007; ({ const Value t168949[] = {Value((-560.0))}; invoke(t168948, NM(114), SITE(114180), t168949, uint32_t(1)); }); }), ({ const Value t168950 = P15_78007; ({ const Value t168951[] = {Value(58.0)}; invoke(t168950, NM(271), SITE(114181), t168951, uint32_t(1)); }); }), Value((56.0 * m3_78005)), Value(0.0), Value(G.TAU41_2696)}; invoke(t168946, NM(196), SITE(114182), t168947, uint32_t(5)); }); });
(void)({ const Value t168955 = (less(n3_78008, Value(0.2), 1) ? ({ const Value t168952[] = {({ Value t168954 = G.NEON3_2702; element(t168954, ({ Value t168953 = G.COLS3_2703; element(t168953, Jmod(std::floor((num(get(K2_77997, NM(154), SITE(114183))) / 4.0)), 7.0)); })); }), Value((0.9 * num(n3_78008)))}; call(css12_78001, undefined, t168952, uint32_t(2)); }) : get(T6_77999, NM(49), SITE(114184))); set(c2_78000, NM(179), t168955, SITE(114185)); t168955; });
(void)({ const Value t168956 = c2_78000; invoke(t168956, NM(184), SITE(114186), nullptr, uint32_t(0)); });
if (less(n3_78008, Value(0.1), 1)) {
{
for (Walk t168957(win3_78010); t168957.next();) { const Value t168958 = listOf(t168957.now()); Value a2_78017 = element(t168958, 0.0); Value b_78018 = element(t168958, 1.0); Value q2_78019 = element(t168958, 2.0);
{
(void)({ const Value t168963 = ({ const Value t168959[] = {(less(q2_78019, Value(0.16), 0) ? ({ const Value t168962 = ({ Value t168961 = G.NEON3_2702; element(t168961, ({ Value t168960 = G.COLS3_2703; element(t168960, double(i32((num(q2_78019) * 40.0)) | i32(0.0))); })); }); truthy(t168962) ? t168962 : G.WARM14_2698; }) : G.WARM14_2698), Value((0.85 * num(n3_78008)))}; call(css12_78001, undefined, t168959, uint32_t(2)); }); set(c2_78000, NM(27), t168963, SITE(114187)); t168963; });
(void)({ const Value t168964 = c2_78000; ({ const Value t168965[] = {({ const Value t168966 = P15_78007; ({ const Value t168967[] = {a2_78017}; invoke(t168966, NM(114), SITE(114188), t168967, uint32_t(1)); }); }), ({ const Value t168968 = P15_78007; ({ const Value t168969[] = {b_78018}; invoke(t168968, NM(271), SITE(114189), t168969, uint32_t(1)); }); }), Value((less(q2_78019, Value(0.3), 0) ? 1.5 : 1.1)), Value(1.1)}; invoke(t168964, NM(46), SITE(114190), t168965, uint32_t(4)); }); });
}
}
{ double j_78020 = 0.0;
for (; (j_78020 < 26.0); (j_78020 = (j_78020 + 1.0))) {
{
Value x_78021 = ({ const Value t168971 = P15_78007; ({ const Value t168972[] = {Value(({ double t168974 = ((j_78020 - 13.0) * 56.0); (t168974 + (20.0 * num(({ const Value t168973[] = {Value(50.0), Value(j_78020)}; call(r_78004, undefined, t168973, uint32_t(2)); })))); }))}; invoke(t168971, NM(114), SITE(114191), t168972, uint32_t(1)); }); }); double l_78022 = (5.0 + (12.0 * num(({ const Value t168975[] = {Value(51.0), Value(j_78020)}; call(r_78004, undefined, t168975, uint32_t(2)); }))));
(void)({ const Value t168981 = ({ const Value t168976[] = {(less(({ const Value t168980[] = {Value(52.0), Value(j_78020)}; call(r_78004, undefined, t168980, uint32_t(2)); }), Value(0.2), 0) ? ({ Value t168979 = G.NEON3_2702; element(t168979, ({ Value t168978 = G.COLS3_2703; element(t168978, double(i32((num(({ const Value t168977[] = {Value(53.0), Value(j_78020)}; call(r_78004, undefined, t168977, uint32_t(2)); })) * 7.0)) | i32(0.0))); })); }) : G.WARM14_2698), Value((0.28 * num(n3_78008)))}; call(css12_78001, undefined, t168976, uint32_t(2)); }); set(c2_78000, NM(27), t168981, SITE(114192)); t168981; });
(void)({ const Value t168982 = c2_78000; ({ const Value t168983[] = {add(x_78021, Value((std::sin(({ double t168984 = (num(get(K2_77997, NM(154), SITE(114193))) * 1.3); (t168984 + j_78020); })) * 0.6))), Value((y_78006 + 1.0)), Value(1.2), Value(l_78022)}; invoke(t168982, NM(46), SITE(114194), t168983, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// function 82724
Value w12652(const Call& c) { (void)c;   const double a2_78038 = num(c.fn->held_()[0]); const double w_78040 = num(c.fn->held_()[1]); const double h4_78039 = num(c.fn->held_()[2]);  Value u2_78041 = c[0]; 
return listed({listed({Value((a2_78038 - (w_78040 * 0.56))), Value((4.0 + ((h4_78039 - 4.0) * num(u2_78041))))}), listed({Value((a2_78038 + (w_78040 * 0.56))), Value((4.6 + ((h4_78039 - 4.0) * num(u2_78041))))})});
}
// function 82924
Value w12667(const Call& c) { (void)c;     Value a2_78179 = c[0]; 
return listed({a2_78179, Value(7.0)});
}
// ledboards 82927
Value w12668(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78180 = c[0]; Value i_78181 = c[1]; Value T6_78182 = c[2]; 
const Value t169494 = T6_78182; needObject(t169494); Value r_78183 = get(t169494, NM(158), SITE(114521)); Value P15_78184 = ({ const Value t169495[] = {K2_78180, get(T6_78182, NM(114), SITE(114522)), add(get(T6_78182, NM(8), SITE(114523)), Value(1.0)), get(T6_78182, NM(265), SITE(114524)), get(T6_78182, NM(49), SITE(114525))}; call(G.pen5_2707, undefined, t169495, uint32_t(5)); }); Value mat5_78185 = ({ const Value t169496[] = {K2_78180}; call(G.near6_2704, undefined, t169496, uint32_t(1)); }); const Value t169497 = K2_78180; needObject(t169497); Value c2_78186 = get(t169497, NM(160), SITE(114526)); Value css12_78187 = get(t169497, NM(263), SITE(114527)); Value L5_78188 = get(t169497, NM(192), SITE(114528)); Value time_78189 = get(t169497, NM(154), SITE(114529)); Value q2_78190 = ({ Value t169499 = G.NEON3_2702; element(t169499, ({ Value t169498 = G.COLS3_2703; element(t169498, Jmod(num(get(i_78181, NM(137), SITE(114530))), 7.0)); })); }); Value q22_78191 = ({ Value t169501 = G.NEON3_2702; element(t169501, ({ Value t169500 = G.COLS3_2703; element(t169500, Jmod(num(add(get(i_78181, NM(137), SITE(114531)), Value(3.0))), 7.0)); })); }); double H6_78192 = 9.0; double W9_78193 = 15.0; double on13_78194 = (0.45 + (0.55 * num(get(L5_78188, NM(224), SITE(114532)))));
(void)({ const double t169502 = 1.0; set(c2_78186, NM(183), Value(t169502), SITE(114533)); t169502; });
(void)({ const Value t169503 = P15_78184; ({ const Value t169504[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(H6_78192), ({ const Value t169505[] = {listed({Value(130.0), Value(134.0), Value(136.0)})}; call(mat5_78185, undefined, t169505, uint32_t(1)); })}; invoke(t169503, NM(113), SITE(114534), t169504, uint32_t(5)); }); });
(void)({ const Value t169506 = P15_78184; ({ const Value t169507[] = {Value((((-W9_78193) / 2.0) - 0.3)), Value((H6_78192 - 0.3)), Value((W9_78193 + 0.6)), Value(7.6), ({ const Value t169508[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; call(mat5_78185, undefined, t169508, uint32_t(1)); })}; invoke(t169506, NM(113), SITE(114535), t169507, uint32_t(5)); }); });
(void)({ const Value t169509[] = {K2_78180, ({ const Value t169510 = P15_78184; ({ const Value t169511[] = {Value(0.0)}; invoke(t169510, NM(114), SITE(114536), t169511, uint32_t(1)); }); }), ({ const Value t169512 = P15_78184; ({ const Value t169513[] = {Value((H6_78192 + 3.5))}; invoke(t169512, NM(271), SITE(114537), t169513, uint32_t(1)); }); }), Value((17.0 * num(get(T6_78182, NM(265), SITE(114538))))), q2_78190, Value((0.3 * num(get(L5_78188, NM(224), SITE(114539)))))}; call(G.glow3_2708, undefined, t169509, uint32_t(6)); });
(void)({ const Value t169514 = c2_78186; invoke(t169514, NM(35), SITE(114540), nullptr, uint32_t(0)); });
(void)({ const Value t169515 = c2_78186; invoke(t169515, NM(180), SITE(114541), nullptr, uint32_t(0)); });
(void)({ const Value t169516 = c2_78186; ({ const Value t169517[] = {({ const Value t169518 = P15_78184; ({ const Value t169519[] = {Value(((-W9_78193) / 2.0))}; invoke(t169518, NM(114), SITE(114542), t169519, uint32_t(1)); }); }), ({ const Value t169520 = P15_78184; ({ const Value t169521[] = {Value((H6_78192 + 7.0))}; invoke(t169520, NM(271), SITE(114543), t169521, uint32_t(1)); }); }), Value((W9_78193 * num(get(T6_78182, NM(265), SITE(114544))))), Value((7.0 * num(get(T6_78182, NM(265), SITE(114545)))))}; invoke(t169516, NM(245), SITE(114546), t169517, uint32_t(4)); }); });
(void)({ const Value t169522 = c2_78186; invoke(t169522, NM(317), SITE(114547), nullptr, uint32_t(0)); });
(void)({ const Value t169526 = ({ const Value t169523[] = {({ const Value t169524 = K2_78180; ({ const Value t169525[] = {G.BLACK12_2699, q2_78190, Value((0.16 * on13_78194))}; invoke(t169524, NM(264), SITE(114548), t169525, uint32_t(3)); }); })}; call(css12_78187, undefined, t169523, uint32_t(1)); }); set(c2_78186, NM(27), t169526, SITE(114549)); t169526; });
(void)({ const Value t169527 = c2_78186; ({ const Value t169528[] = {({ const Value t169529 = P15_78184; ({ const Value t169530[] = {Value(((-W9_78193) / 2.0))}; invoke(t169529, NM(114), SITE(114550), t169530, uint32_t(1)); }); }), ({ const Value t169531 = P15_78184; ({ const Value t169532[] = {Value((H6_78192 + 7.0))}; invoke(t169531, NM(271), SITE(114551), t169532, uint32_t(1)); }); }), Value((W9_78193 * num(get(T6_78182, NM(265), SITE(114552))))), Value((7.0 * num(get(T6_78182, NM(265), SITE(114553)))))}; invoke(t169527, NM(46), SITE(114554), t169528, uint32_t(4)); }); });
double k_78195 = Jmod(std::floor(num(({ double t169533 = (num(time_78189) / 7.0); add(Value(t169533), get(i_78181, NM(137), SITE(114555))); }))), 3.0); double u_78196 = Jmod((num(time_78189) / 7.0), 1.0);
if ((k_78195 == 0.0)) {
{
Value x_78197 = ({ const Value t169534[] = {Value((-10.0)), Value(10.0), Value(u_78196)}; call(G.mix3_261, undefined, t169534, uint32_t(3)); });
(void)({ const Value t169535 = P15_78184; ({ const Value t169536[] = {listed({listed({Value((num(x_78197) - 3.0)), Value((H6_78192 + 3.5))}), listed({Value((num(x_78197) - 1.0)), Value((H6_78192 + 6.2)), add(x_78197, Value(2.4)), Value((H6_78192 + 3.6))}), listed({Value((num(x_78197) - 1.0)), Value((H6_78192 + 1.0)), Value((num(x_78197) - 3.0)), Value((H6_78192 + 3.5))})}), ({ const Value t169537[] = {q22_78191, Value(on13_78194)}; call(css12_78187, undefined, t169537, uint32_t(2)); }), Value(false)}; invoke(t169535, NM(522), SITE(114556), t169536, uint32_t(3)); }); });
(void)({ const Value t169538 = P15_78184; ({ const Value t169539[] = {listed({listed({Value((num(x_78197) - 2.6)), Value((H6_78192 + 3.5))}), listed({Value((num(x_78197) - 4.6)), Value((H6_78192 + 5.2))}), listed({Value((num(x_78197) - 4.2)), Value((H6_78192 + 3.5))}), listed({Value((num(x_78197) - 4.6)), Value((H6_78192 + 1.9))})}), ({ const Value t169540[] = {q22_78191, Value(on13_78194)}; call(css12_78187, undefined, t169540, uint32_t(2)); }), Value(false)}; invoke(t169538, NM(275), SITE(114557), t169539, uint32_t(3)); }); });
(void)({ const Value t169541 = P15_78184; ({ const Value t169542[] = {add(x_78197, Value(1.2)), Value((H6_78192 + 4.0)), Value(0.3), ({ const Value t169543[] = {G.BLACK12_2699, Value(0.9)}; call(css12_78187, undefined, t169543, uint32_t(2)); })}; invoke(t169541, NM(262), SITE(114558), t169542, uint32_t(4)); }); });
{ double e_78198 = 0.0;
for (; (e_78198 < 6.0); (e_78198 = (e_78198 + 1.0))) {
{
const Value t169545 = listOf(f62(time_78189, Value(0.13), Value(e_78198), Value(53.0))); Value u2_78199 = element(t169545, 0.0); Value r4_78200 = element(t169545, 1.0);
(void)({ const Value t169546 = P15_78184; ({ const Value t169547[] = {Value(((-7.0) + (14.0 * num(({ const Value t169548[] = {Value(1.0)}; call(r4_78200, undefined, t169548, uint32_t(1)); }))))), Value((H6_78192 + (7.0 * num(u2_78199)))), Value((0.14 + (0.14 * num(({ const Value t169549[] = {Value(2.0)}; call(r4_78200, undefined, t169549, uint32_t(1)); }))))), ({ const Value t169550[] = {G.WHITE15_2697, Value((0.5 * on13_78194))}; call(css12_78187, undefined, t169550, uint32_t(2)); })}; invoke(t169546, NM(262), SITE(114559), t169547, uint32_t(4)); }); });
}
} }
}
} else {
if ((k_78195 == 1.0)) {
{
double o_78201 = std::sin((u_78196 * M_PI));
{ double e_78202 = 0.0;
for (; (e_78202 < 8.0); (e_78202 = (e_78202 + 1.0))) {
{
double a2_78203 = ({ double t169553 = (({ double t169552 = e_78202; (t169552 * G.TAU41_2696); }) / 8.0); (t169553 + (num(time_78189) * 0.2)); });
(void)({ const Value t169554 = P15_78184; ({ const Value t169555[] = {listed({listed({Value(0.0), Value((H6_78192 + 3.5))}), listed({Value(((std::cos((a2_78203 - 0.3)) * 3.0) * o_78201)), Value(((H6_78192 + 3.5) + ((std::sin((a2_78203 - 0.3)) * 3.0) * o_78201))), Value(((std::cos(a2_78203) * 3.4) * o_78201)), Value(((H6_78192 + 3.5) + ((std::sin(a2_78203) * 3.4) * o_78201)))}), listed({Value(((std::cos((a2_78203 + 0.3)) * 3.0) * o_78201)), Value(((H6_78192 + 3.5) + ((std::sin((a2_78203 + 0.3)) * 3.0) * o_78201))), Value(0.0), Value((H6_78192 + 3.5))})}), ({ const Value t169556[] = {(truthy(double(i32(e_78202) & i32(1.0))) ? q2_78190 : q22_78191), Value(on13_78194)}; call(css12_78187, undefined, t169556, uint32_t(2)); }), Value(false)}; invoke(t169554, NM(522), SITE(114560), t169555, uint32_t(3)); }); });
}
} }
(void)({ const Value t169557 = P15_78184; ({ const Value t169558[] = {Value(0.0), Value((H6_78192 + 3.5)), Value(0.8), ({ const Value t169559[] = {get(G.NEON3_2702, NM(1069), SITE(114561)), Value(on13_78194)}; call(css12_78187, undefined, t169559, uint32_t(2)); })}; invoke(t169557, NM(262), SITE(114562), t169558, uint32_t(4)); }); });
}
} else {
{
Value t_78204 = ({ const Value t169560[] = {K2_78180, get(i_78181, NM(78), SITE(114563)), get(i_78181, NM(137), SITE(114564))}; call(G.shopAt_2747, undefined, t169560, uint32_t(3)); });
(void)({ const Value t169561 = P15_78184; ({ const Value t169562[] = {t_78204, ({ const Value t169563[] = {Value(12.0), Value((-12.0)), Value(u_78196)}; call(G.mix3_261, undefined, t169563, uint32_t(3)); }), Value((H6_78192 + 2.2)), Value(3.4), ({ const Value t169564[] = {({ const Value t169565 = K2_78180; ({ const Value t169566[] = {q2_78190, G.WHITE15_2697, Value(0.4)}; invoke(t169565, NM(264), SITE(114565), t169566, uint32_t(3)); }); }), Value(on13_78194)}; call(css12_78187, undefined, t169564, uint32_t(2)); })}; invoke(t169561, NM(39), SITE(114566), t169562, uint32_t(5)); }); });
(void)({ const Value t169567 = P15_78184; ({ const Value t169568[] = {Value(((-W9_78193) / 2.0)), Value((H6_78192 + 1.0)), Value((W9_78193 * u_78196)), Value(0.4), ({ const Value t169569[] = {q22_78191, Value(on13_78194)}; call(css12_78187, undefined, t169569, uint32_t(2)); }), Value(false)}; invoke(t169567, NM(113), SITE(114567), t169568, uint32_t(6)); }); });
}
}
}
if (less(get(T6_78182, NM(265), SITE(114568)), Value(4.0), 1)) {
{
(void)({ const Value t169570 = c2_78186; invoke(t169570, NM(180), SITE(114569), nullptr, uint32_t(0)); });
{ double e_78205 = 1.0;
for (; (e_78205 < 30.0); (e_78205 = (e_78205 + 1.0))) {
{
(void)({ const Value t169572 = c2_78186; ({ const Value t169573[] = {({ const Value t169574 = P15_78184; ({ const Value t169575[] = {Value((((-W9_78193) / 2.0) + (e_78205 * 0.5)))}; invoke(t169574, NM(114), SITE(114570), t169575, uint32_t(1)); }); }), ({ const Value t169576 = P15_78184; ({ const Value t169577[] = {Value(H6_78192)}; invoke(t169576, NM(271), SITE(114571), t169577, uint32_t(1)); }); })}; invoke(t169572, NM(187), SITE(114572), t169573, uint32_t(2)); }); });
(void)({ const Value t169578 = c2_78186; ({ const Value t169579[] = {({ const Value t169580 = P15_78184; ({ const Value t169581[] = {Value((((-W9_78193) / 2.0) + (e_78205 * 0.5)))}; invoke(t169580, NM(114), SITE(114573), t169581, uint32_t(1)); }); }), ({ const Value t169582 = P15_78184; ({ const Value t169583[] = {Value((H6_78192 + 7.0))}; invoke(t169582, NM(271), SITE(114574), t169583, uint32_t(1)); }); })}; invoke(t169578, NM(186), SITE(114575), t169579, uint32_t(2)); }); });
}
} }
(void)({ const Value t169585 = ({ const Value t169584[] = {G.BLACK12_2699, Value(0.28)}; call(css12_78187, undefined, t169584, uint32_t(2)); }); set(c2_78186, NM(179), t169585, SITE(114576)); t169585; });
(void)({ const double t169586 = 0.6; set(c2_78186, NM(183), Value(t169586), SITE(114577)); t169586; });
(void)({ const Value t169587 = c2_78186; invoke(t169587, NM(184), SITE(114578), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t169588 = c2_78186; invoke(t169588, NM(40), SITE(114579), nullptr, uint32_t(0)); });
(void)({ r_78183; undefined; });
return undefined;
}
// bikes 83133
Value w12683(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78321 = c[0]; Value q2_78322 = c[1]; Value T6_78323 = c[2]; 
const Value t169935 = T6_78323; needObject(t169935); Value r_78324 = get(t169935, NM(158), SITE(114814)); double n3_78325 = (3.0 + double(i32((num(({ const Value t169936[] = {Value(1.0)}; call(r_78324, undefined, t169936, uint32_t(1)); })) * 5.0)) | i32(0.0))); double k_78326 = double(i32((num(({ const Value t169937[] = {Value(6.0)}; call(r_78324, undefined, t169937, uint32_t(1)); })) * 7.0)) | i32(0.0));
{ double e_78327 = 0.0;
for (; (e_78327 < n3_78325); (e_78327 = (e_78327 + 1.0))) {
if ((n3_78325 > 3.0)) {
{
const Value t169942 = listOf(({ const Value t169939[] = {K2_78321, ({ Value t169940 = get(q2_78322, NM(78), SITE(114815)); add(t169940, Value(((e_78327 - (n3_78325 / 2.0)) * 0.95))); }), ({ Value t169941 = get(q2_78322, NM(139), SITE(114816)); add(t169941, Value((double(i32(e_78327) & i32(1.0)) * 0.2))); })}; call(G.foot4_2754, undefined, t169939, uint32_t(3)); })); Value x_78328 = element(t169942, 0.0); Value y_78329 = element(t169942, 1.0); Value m3_78330 = element(t169942, 2.0);
(void)({ const Value t169943[] = {({ const Value t169944[] = {K2_78321, x_78328, y_78329, m3_78330, get(T6_78323, NM(269), SITE(114817))}; call(G.pen5_2707, undefined, t169944, uint32_t(5)); }), Value((k_78326 + e_78327)), get(T6_78323, NM(182), SITE(114818))}; call(G.rear_2769, undefined, t169943, uint32_t(3)); });
}
} else {
(void)({ const Value t169945[] = {K2_78321, ({ Value t169946 = get(q2_78322, NM(78), SITE(114819)); add(t169946, Value(((e_78327 - (n3_78325 / 2.0)) * 2.1))); }), get(q2_78322, NM(139), SITE(114820)), Value((k_78326 + e_78327)), Value((less(({ const Value t169947[] = {Value(2.0)}; call(r_78324, undefined, t169947, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.scoot_2770, undefined, t169945, uint32_t(5)); });
}
} }
if (less(({ const Value t169948[] = {Value(3.0)}; call(r_78324, undefined, t169948, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t169949 = K2_78321; ({ const Value t169950[] = {Value(((num(get(q2_78322, NM(78), SITE(114821))) - (n3_78325 / 2.0)) - 1.0)), get(q2_78322, NM(139), SITE(114822)), ({ Obj* t169951 = object(3); copyInto(t169951, ({ const Value t169952 = K2_78321; ({ const Value t169953[] = {get(q2_78322, NM(141), SITE(114823))}; invoke(t169952, NM(379), SITE(114824), t169953, uint32_t(1)); }); })); t169951->put(NM(144), (less(({ const Value t169954[] = {Value(4.0)}; call(r_78324, undefined, t169954, uint32_t(1)); }), Value(0.5), 0) ? TX(68) : TX(70))); t169951->put(NM(145), Value(1.0)); Value{t169951}; })}; invoke(t169949, NM(157), SITE(114825), t169950, uint32_t(3)); }); });
}
if (less(({ const Value t169955[] = {Value(5.0)}; call(r_78324, undefined, t169955, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t169956 = K2_78321; ({ const Value t169957[] = {add(add(get(q2_78322, NM(78), SITE(114826)), Value((n3_78325 / 2.0))), Value(1.0)), get(q2_78322, NM(139), SITE(114827)), ({ Obj* t169958 = object(4); copyInto(t169958, ({ const Value t169959 = K2_78321; ({ const Value t169960[] = {add(get(q2_78322, NM(141), SITE(114828)), Value(4.0))}; invoke(t169959, NM(379), SITE(114829), t169960, uint32_t(1)); }); })); t169958->put(NM(144), TX(70)); t169958->put(NM(145), Value((-1.0))); t169958->put(NM(58), TX(977)); Value{t169958}; })}; invoke(t169956, NM(157), SITE(114830), t169957, uint32_t(3)); }); });
}
return undefined;
}
// H6 84823
Value f12774(Value X_78990, Value K2_78983, Value i_78984) { 
return ({ const Value t171799 = get(K2_78983, NM(79), SITE(116041)); ({ const Value t171800[] = {X_78990, get(i_78984, NM(139), SITE(116042))}; invoke(t171799, NM(54), SITE(116043), t171800, uint32_t(2)); }); });
}
Value w12774(const Call& c) { (void)c; const Value K2_78983 = c.fn->held_()[0]; const Value i_78984 = c.fn->held_()[1]; return Value(f12774(c[0], K2_78983, i_78984)); }
// flowerbeds 84965
Value w12788(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79097 = c[0]; Value i_79098 = c[1]; Value T6_79099 = c[2]; 
const Value t172140 = T6_79099; needObject(t172140); Value r_79100 = get(t172140, NM(158), SITE(116216)); const Value t172141 = K2_79097; needObject(t172141); Value c2_79101 = get(t172141, NM(160), SITE(116217)); Value L5_79102 = get(t172141, NM(192), SITE(116218));
{ double j_79103 = 7.0;
for (; (j_79103 >= 0.0); (j_79103 = (j_79103 - 1.0))) {
{
Value z_79104 = ({ Value t172143 = get(i_79098, NM(139), SITE(116219)); add(t172143, Value((j_79103 * 3.4))); }); double m3_79105 = ({ Value t172144 = get(K2_79097, NM(202), SITE(116220)); (num(t172144) / num(add(z_79104, get(K2_79097, NM(314), SITE(116221))))); }); Value y_79106 = add(({ const Value t172145 = K2_79097; ({ const Value t172146[] = {({ Value t172149 = ({ const Value t172147 = get(K2_79097, NM(79), SITE(116222)); ({ const Value t172148[] = {get(i_79098, NM(78), SITE(116223)), get(i_79098, NM(139), SITE(116224))}; invoke(t172147, NM(54), SITE(116225), t172148, uint32_t(2)); }); }); add(t172149, Value((j_79103 * 0.8))); }), z_79104}; invoke(t172145, NM(324), SITE(116226), t172146, uint32_t(2)); }); }), Value(1.0)); Value x02_79107 = ({ const Value t172150 = K2_79097; ({ const Value t172151[] = {Value(({ double t172153 = (num(get(i_79098, NM(78), SITE(116227))) - 30.0); (t172153 + (3.0 * num(({ const Value t172152[] = {Value(j_79103)}; call(r_79100, undefined, t172152, uint32_t(1)); })))); })), z_79104}; invoke(t172150, NM(323), SITE(116228), t172151, uint32_t(2)); }); }); Value x12_79108 = ({ const Value t172154 = K2_79097; ({ const Value t172155[] = {Value(({ Value t172157 = add(get(i_79098, NM(78), SITE(116229)), Value(30.0)); (num(t172157) - (3.0 * num(({ const Value t172156[] = {Value((j_79103 + 9.0))}; call(r_79100, undefined, t172156, uint32_t(1)); })))); })), z_79104}; invoke(t172154, NM(323), SITE(116230), t172155, uint32_t(2)); }); }); double h4_79109 = (1.0 * m3_79105); Value q2_79110 = ({ Value t172159 = listed({listed({Value(204.0), Value(70.0), Value(92.0)}), listed({Value(232.0), Value(190.0), Value(80.0)}), listed({Value(222.0), Value(220.0), Value(210.0)}), listed({Value(150.0), Value(96.0), Value(170.0)}), listed({Value(226.0), Value(128.0), Value(76.0)})}); element(t172159, Jmod(num(({ double t172158 = j_79103; add(Value(t172158), get(i_79098, NM(137), SITE(116231))); })), 5.0)); });
(void)({ const Value t172162 = ({ const Value t172160 = T6_79099; ({ const Value t172161[] = {listed({Value(92.0), Value(111.0), Value(67.0)})}; invoke(t172160, NM(270), SITE(116232), t172161, uint32_t(1)); }); }); set(c2_79101, NM(27), t172162, SITE(116233)); t172162; });
(void)({ const Value t172163 = c2_79101; ({ const Value t172164[] = {x02_79107, Value((num(y_79106) - (h4_79109 * 0.8))), Value((num(x12_79108) - num(x02_79107))), Value((h4_79109 * 0.9))}; invoke(t172163, NM(46), SITE(116234), t172164, uint32_t(4)); }); });
(void)({ const Value t172165 = c2_79101; invoke(t172165, NM(180), SITE(116235), nullptr, uint32_t(0)); });
{ double e_79111 = 0.0;
for (; (e_79111 < 46.0); (e_79111 = (e_79111 + 1.0))) {
{
Value x_79112 = ({ const Value t172167[] = {x02_79107, x12_79108, Value((({ double t172169 = e_79111; (t172169 + (0.3 * num(({ const Value t172168[] = {Value(j_79103), Value(e_79111)}; call(G.hash_264, undefined, t172168, uint32_t(2)); })))); }) / 46.0))}; call(G.mix3_261, undefined, t172167, uint32_t(3)); });
(void)({ const Value t172170 = c2_79101; ({ const Value t172171[] = {add(x_79112, Value((0.5 * m3_79105))), Value((num(y_79106) - (h4_79109 * 0.85)))}; invoke(t172170, NM(187), SITE(116236), t172171, uint32_t(2)); }); });
(void)({ const Value t172172 = c2_79101; ({ const Value t172173[] = {x_79112, Value((num(y_79106) - (h4_79109 * 0.85))), Value((0.5 * m3_79105)), Value((0.22 * m3_79105)), Value(0.0), Value(0.0), Value(G.TAU42_2778)}; invoke(t172172, NM(181), SITE(116237), t172173, uint32_t(7)); }); });
}
} }
(void)({ const Value t172180 = ({ const Value t172174 = K2_79097; ({ const Value t172175[] = {({ const Value t172176 = K2_79097; ({ const Value t172177[] = {({ const Value t172178 = L5_79102; ({ const Value t172179[] = {q2_79110}; invoke(t172178, NM(297), SITE(116238), t172179, uint32_t(1)); }); }), get(L5_79102, NM(79), SITE(116239)), Value((0.2 + (0.3 * (1.0 - num(get(L5_79102, NM(293), SITE(116240)))))))}; invoke(t172176, NM(264), SITE(116241), t172177, uint32_t(3)); }); })}; invoke(t172174, NM(263), SITE(116242), t172175, uint32_t(1)); }); }); set(c2_79101, NM(27), t172180, SITE(116243)); t172180; });
(void)({ const Value t172181 = c2_79101; invoke(t172181, NM(182), SITE(116244), nullptr, uint32_t(0)); });
}
} }
if (less(get(L5_79102, NM(224), SITE(116245)), Value(0.6), 0)) {
{ double e_79113 = 0.0;
for (; (e_79113 < 3.0); (e_79113 = (e_79113 + 1.0))) {
(void)({ const Value t172183[] = {K2_79097, Value(({ double t172184 = (num(get(i_79098, NM(78), SITE(116246))) - 14.0); (t172184 + (e_79113 * 13.0)); })), Value((num(get(i_79098, NM(139), SITE(116247))) - 0.8)), ({ Value t172185 = get(i_79098, NM(137), SITE(116248)); add(t172185, Value(e_79113)); }), made(SHAPE(4), {((e_79113 == 1.0) ? TX(70) : TX(979)), Value((truthy(double(i32(e_79113) & i32(1.0))) ? (-1.0) : 1.0))})}; call(G.farmer_2756, undefined, t172183, uint32_t(5)); });
} }
}
return undefined;
}
// function 85259
Value w12813(const Call& c) { (void)c;     const Value t172835 = listOf(c[0]); Value x_79326 = element(t172835, 0.0); Value b_79327 = element(t172835, 1.0); 
return listed({x_79326, Value(Jmax((-0.2), num(b_79327)))});
}
// tapper 85489
Value w12829(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79480 = c[0]; Value q2_79481 = c[1]; Value T6_79482 = c[2]; 
Value f3_79483 = get(T6_79482, NM(182), SITE(116914)); const Value t173249 = K2_79480; needObject(t173249); Value L5_79484 = get(t173249, NM(192), SITE(116915)); const Value t173251 = listOf(({ const Value t173250[] = {K2_79480, get(q2_79481, NM(78), SITE(116916)), get(q2_79481, NM(139), SITE(116917))}; call(G.foot4_2754, undefined, t173250, uint32_t(3)); })); Value x_79485 = element(t173251, 0.0); Value y_79486 = element(t173251, 1.0); Value m3_79487 = element(t173251, 2.0); Value P15_79488 = ({ const Value t173252[] = {K2_79480, x_79485, y_79486, m3_79487, get(T6_79482, NM(269), SITE(116918))}; call(G.pen5_2707, undefined, t173252, uint32_t(5)); });
(void)({ const Value t173253 = K2_79480; ({ const Value t173254[] = {get(q2_79481, NM(78), SITE(116919)), get(q2_79481, NM(139), SITE(116920)), ({ Obj* t173255 = object(4); copyInto(t173255, ({ const Value t173256 = K2_79480; ({ const Value t173257[] = {get(q2_79481, NM(141), SITE(116921))}; invoke(t173256, NM(379), SITE(116922), t173257, uint32_t(1)); }); })); t173255->put(NM(144), TX(979)); t173255->put(NM(145), Value(1.0)); t173255->put(NM(104), Value(1.0)); Value{t173255}; })}; invoke(t173253, NM(157), SITE(116923), t173254, uint32_t(3)); }); });
(void)({ const Value t173258 = P15_79488; ({ const Value t173259[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.7), Value(9.4)}), listed({Value(0.94), Value(9.4)}), listed({Value(1.06), Value(0.0)})}), ({ const Value t173260[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_79483, undefined, t173260, uint32_t(1)); })}; invoke(t173258, NM(275), SITE(116924), t173259, uint32_t(2)); }); });
(void)({ const Value t173261 = P15_79488; ({ const Value t173262[] = {listed({listed({listed({Value(0.8), Value(6.0)}), listed({Value((-0.9)), Value(9.6)})}), listed({listed({Value(0.84), Value(6.4)}), listed({Value(2.5), Value(9.8)})})}), ({ const Value t173263[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_79483, undefined, t173263, uint32_t(1)); }), Value(Jmax(1.2, (0.17 * num(m3_79487))))}; invoke(t173261, NM(276), SITE(116925), t173262, uint32_t(3)); }); });
{ double e_79489 = 0.0;
for (; (e_79489 < 6.0); (e_79489 = (e_79489 + 1.0))) {
(void)({ const Value t173265 = P15_79488; ({ const Value t173266[] = {Value(((-1.7) + (e_79489 * 1.0))), Value(({ double t173269 = (9.9 + (1.5 * std::sin((((e_79489 + 0.5) / 6.0) * M_PI)))); (t173269 + (0.4 * num(({ const Value t173267 = T6_79482; ({ const Value t173268[] = {Value((20.0 + e_79489))}; invoke(t173267, NM(158), SITE(116926), t173268, uint32_t(1)); }); })))); })), Value((1.7 + (0.3 * num(({ const Value t173270 = T6_79482; ({ const Value t173271[] = {Value((30.0 + e_79489))}; invoke(t173270, NM(158), SITE(116927), t173271, uint32_t(1)); }); }))))), ({ const Value t173272[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; call(f3_79483, undefined, t173272, uint32_t(1)); }), Value(false)}; invoke(t173265, NM(262), SITE(116928), t173266, uint32_t(5)); }); });
} }
(void)({ const Value t173273 = P15_79488; ({ const Value t173274[] = {listed({listed({listed({Value(0.62), Value(1.5)}), listed({Value(1.02), Value(1.1)})})}), ({ const Value t173275[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; call(f3_79483, undefined, t173275, uint32_t(1)); }), Value(1.4)}; invoke(t173273, NM(276), SITE(116929), t173274, uint32_t(3)); }); });
(void)({ const Value t173276 = P15_79488; ({ const Value t173277[] = {Value(0.94), Value(0.8), Value(0.26), Value(0.2), ({ const Value t173278[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; call(f3_79483, undefined, t173278, uint32_t(1)); })}; invoke(t173276, NM(113), SITE(116930), t173277, uint32_t(5)); }); });
(void)({ const Value t173279 = P15_79488; ({ const Value t173280[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.18)), Value(0.42)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.8)), Value(0.0)})}), ({ const Value t173281[] = {listed({Value(90.0), Value(124.0), Value(150.0)})}; call(f3_79483, undefined, t173281, uint32_t(1)); })}; invoke(t173279, NM(275), SITE(116931), t173280, uint32_t(2)); }); });
if (less(({ const Value t173282 = T6_79482; ({ const Value t173283[] = {Value(1.0)}; invoke(t173282, NM(158), SITE(116932), t173283, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t173284 = K2_79480; ({ const Value t173285[] = {made(SHAPE(507), {TX(1518), Value((num(get(q2_79481, NM(78), SITE(116933))) - 3.4)), Value(1.0), Value(0.0), Value(1.84), ({ Value t173287 = G.BIKES_2766; element(t173287, ({ double t173286 = Jmod(num(get(q2_79481, NM(141), SITE(116934))), 7.0); (t173286 + ((Jmod(num(get(q2_79481, NM(141), SITE(116935))), 7.0) < 0.0) ? 7.0 : 0.0)); })); }), Value(0.0), Value(1.0), Value(true)}), get(q2_79481, NM(139), SITE(116936)), ({ const Value t173288[] = {K2_79480, q2_79481}; call(G.verge3_2809, undefined, t173288, uint32_t(2)); })}; invoke(t173284, NM(1583), SITE(116937), t173285, uint32_t(3)); }); });
}
if (less(get(L5_79484, NM(224), SITE(116938)), Value(0.01), 1)) {
{
(void)({ const Value t173289[] = {K2_79480, ({ const Value t173290 = P15_79488; ({ const Value t173291[] = {Value(0.55)}; invoke(t173290, NM(114), SITE(116939), t173291, uint32_t(1)); }); }), ({ const Value t173292 = P15_79488; ({ const Value t173293[] = {Value(1.3)}; invoke(t173292, NM(271), SITE(116940), t173293, uint32_t(1)); }); }), Value((1.9 * num(m3_79487))), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.7 * num(get(L5_79484, NM(224), SITE(116941)))))}; call(G.glow3_2708, undefined, t173289, uint32_t(6)); });
(void)({ const Value t173294[] = {K2_79480, P15_79488, listed({listed({Value(0.2), Value(1.6)})}), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.6)}; call(G.lampRow_2763, undefined, t173294, uint32_t(6)); });
}
}
return undefined;
}
// scooterpark 85533
Value w12834(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79517 = c[0]; Value q2_79518 = c[1]; Value T6_79519 = c[2]; 
{ Box* j_79521 = box(Value(1.0));
for (bool t173356 = false;; t173356 = true) { if (t173356) { j_79521 = box(j_79521->v); (j_79521->v = Value((num(j_79521->v) - 1.0)));
 } if (!less(j_79521->v, Value(0.0), 3)) break;
{
const Value t173359 = listOf(({ const Value t173357[] = {K2_79517, get(q2_79518, NM(78), SITE(116985)), ({ Value t173358 = get(q2_79518, NM(139), SITE(116986)); add(t173358, Value((num(j_79521->v) * 1.9))); })}; call(G.foot4_2754, undefined, t173357, uint32_t(3)); })); Value x02_79522 = element(t173359, 0.0); Value y02_79523 = element(t173359, 1.0); Value m0_79524 = element(t173359, 2.0);
(void)({ const Value t173360[] = {K2_79517, glue({TX(7685), Value(Jround(num(get(q2_79518, NM(78), SITE(116987))))), TX(129), j_79521->v}), x02_79522, y02_79523, m0_79524, listed({Value(6.0), Value(2.6), Value(7.0), Value(1.2)}), Value(function(w12835, "", 1, {T6_79519, Value(reinterpret_cast<uint64_t>(j_79521), 0), q2_79518}, 2)), Value(function(w12836, "", 0, {}, 2))}; call(G.kept4_2079, undefined, t173360, uint32_t(8)); });
}
} }
(void)({ const Value t173361 = K2_79517; ({ const Value t173362[] = {Value((num(get(q2_79518, NM(78), SITE(116988))) - 6.8)), get(q2_79518, NM(139), SITE(116989)), ({ Obj* t173363 = object(5); copyInto(t173363, ({ const Value t173364 = K2_79517; ({ const Value t173365[] = {get(q2_79518, NM(141), SITE(116990))}; invoke(t173364, NM(379), SITE(116991), t173365, uint32_t(1)); }); })); t173363->put(NM(92), TX(1570)); t173363->put(NM(145), Value(1.0)); t173363->put(NM(104), Value(1.0)); t173363->put(NM(105), TX(8501)); Value{t173363}; })}; invoke(t173361, NM(157), SITE(116992), t173362, uint32_t(3)); }); });
Value P15_79520 = ({ const Value t173366[] = {K2_79517, Value(({ Value t173367 = get(T6_79519, NM(7), SITE(116993)); (num(t173367) - (7.6 * num(get(T6_79519, NM(265), SITE(116994))))); })), get(T6_79519, NM(8), SITE(116995)), get(T6_79519, NM(265), SITE(116996)), get(T6_79519, NM(269), SITE(116997))}; call(G.pen5_2707, undefined, t173366, uint32_t(5)); });
(void)({ const Value t173368 = P15_79520; ({ const Value t173369[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(T6_79519, NM(269), SITE(116998)), Value(1.2)}; invoke(t173368, NM(276), SITE(116999), t173369, uint32_t(3)); }); });
(void)({ const Value t173370 = P15_79520; ({ const Value t173371[] = {listed({listed({Value((-1.3)), Value(2.2)}), listed({Value(0.0), Value(2.9)}), listed({Value(1.3), Value(2.2)})}), ({ const Value t173372 = T6_79519; ({ const Value t173373[] = {listed({Value(206.0), Value(74.0), Value(62.0)})}; invoke(t173372, NM(182), SITE(117000), t173373, uint32_t(1)); }); })}; invoke(t173370, NM(275), SITE(117001), t173371, uint32_t(2)); }); });
return undefined;
}
// function 85703
Value w12853(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79623 = c[0]; 
return ({ const Value t173621[] = {add(s2_79623, Value(40.0))}; call(G.palm4_2723, undefined, t173621, uint32_t(1)); });
}
// function 87146
Value w12971(const Call& c) { Globals& G = *now_; (void)c;   const Value b_80438 = c.fn->held_()[0]; const Value t_80439 = c.fn->held_()[1];  Value q2_80440 = c[0]; Value i_80441 = c[1]; 
return ({ const Value t175952[] = {q2_80440, element(b_80438, i_80441), t_80439}; call(G.mix3_261, undefined, t175952, uint32_t(3)); });
}
// species 87856
Value w13017(const Call& c) { (void)c;     Value r_80577 = c[0]; 
return (less(r_80577, Value(0.36), 0) ? listed({TX(8387), Value(7.0), Value(13.0)}) : (less(r_80577, Value(0.6), 0) ? listed({TX(8398), Value(12.0), Value(22.0)}) : (less(r_80577, Value(0.72), 0) ? listed({TX(8531), Value(1.0), Value(2.2)}) : (less(r_80577, Value(0.9), 0) ? listed({TX(97), Value(1.0), Value(2.4)}) : listed({TX(8388), Value(1.2), Value(2.4)})))));
}
// function 88689
Value w13077(const Call& c) { Globals& G = *now_; (void)c;   const Value X_80718 = c.fn->held_()[0]; const Value w_80719 = c.fn->held_()[1];  Value q2_80720 = c[0]; 
return Value(((equal(get(q2_80720, NM(57), SITE(118822)), TX(204)) && less(get(q2_80720, NM(139), SITE(118823)), Value(90.0), 0)) && ({ double t176510 = std::fabs((num(X_80718) - num(get(q2_80720, NM(78), SITE(118824))))); less(Value(t176510), add(({ const Value t176509 = ({ Value t176508 = G.WIDE6_2898; element(t176508, get(q2_80720, NM(116), SITE(118825))); }); truthy(t176509) ? t176509 : Value(9.0); }), w_80719), 0); })));
}
// P03 88806
Value w13094(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80779 = c[0]; Value T6_80780 = c[1]; Value i_80781 = c[2]; 
(void)({ const double t176622 = 0.9; set(get(K2_80779, NM(160), SITE(118886)), NM(183), Value(t176622), SITE(118887)); t176622; });
return ({ const Value t176623[] = {K2_80779, get(T6_80780, NM(114), SITE(118888)), add(({ const Value t176624 = K2_80779; ({ const Value t176625[] = {({ const Value t176626 = get(K2_80779, NM(150), SITE(118889)); ({ const Value t176627[] = {get(i_80781, NM(78), SITE(118890))}; invoke(t176626, NM(42), SITE(118891), t176627, uint32_t(1)); }); }), get(i_80781, NM(139), SITE(118892))}; invoke(t176624, NM(324), SITE(118893), t176625, uint32_t(2)); }); }), Value(1.0)), get(T6_80780, NM(265), SITE(118894)), get(T6_80780, NM(49), SITE(118895))}; call(G.pen5_2707, undefined, t176623, uint32_t(5)); });
}
// function 88976
Value w13123(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_80916 = c.fn->held_()[0]; const Value X_80912 = c.fn->held_()[1];  Value q2_80924 = c[0]; 
return ({ const Value t176946[] = {({ const Value t176947[] = {sd_80916, Value(610.0), Value((num(add(X_80912, q2_80924)) / 1700.0))}; call(G.noise_265, undefined, t176947, uint32_t(3)); }), Value((-0.34)), Value((-0.08))}; call(G.ease_263, undefined, t176946, uint32_t(3)); });
}
// function 89796
Value w13161(const Call& c) { (void)c;   const Value K2_80979 = c.fn->held_()[0];  Value q2_80982 = c[0]; 
return Value(((equal(get(q2_80982, NM(57), SITE(119066)), TX(61)) && ({ double t177008 = (num(get(q2_80982, NM(78), SITE(119067))) - 60.0); less(Value(t177008), add(get(K2_80979, NM(78), SITE(119068)), Value(400.0)), 0); })) && ({ Value t177009 = add(get(q2_80982, NM(76), SITE(119069)), Value(400.0)); less(t177009, get(K2_80979, NM(78), SITE(119070)), 1); })));
}
// condo 90375
Value w13206(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81160 = c[0]; Value i_81161 = c[1]; Value T6_81162 = c[2]; 
const Value t177282 = T6_81162; needObject(t177282); Value r_81163 = get(t177282, NM(158), SITE(119214)); Value P15_81164 = ({ const Value t177283[] = {K2_81160, i_81161, T6_81162}; call(G.begin_2952, undefined, t177283, uint32_t(3)); }); Value mat5_81165 = ({ const Value t177284[] = {K2_81160}; call(G.near6_2704, undefined, t177284, uint32_t(1)); }); double fl_81166 = (7.0 + double(i32((num(({ const Value t177285[] = {Value(1.0)}; call(r_81163, undefined, t177285, uint32_t(1)); })) * 6.0)) | i32(0.0))); double H6_81167 = 3.2; double w_81168 = (24.0 + (12.0 * num(({ const Value t177286[] = {Value(2.0)}; call(r_81163, undefined, t177286, uint32_t(1)); })))); Value wall6_81169 = ({ const Value t177287[] = {({ Value t177289 = G.PASTEL_2945; element(t177289, double(i32((num(({ const Value t177288[] = {Value(3.0)}; call(r_81163, undefined, t177288, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_81165, undefined, t177287, uint32_t(1)); }); Value band7_81170 = ({ const Value t177290[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_81165, undefined, t177290, uint32_t(1)); }); double top3_81171 = (4.0 + (fl_81166 * H6_81167)); double a2_81172 = ((-w_81168) / 2.0);
(void)({ const Value t177291 = P15_81164; ({ const Value t177292[] = {Value(a2_81172), Value(0.0), Value(w_81168), Value(top3_81171), wall6_81169}; invoke(t177291, NM(113), SITE(119215), t177292, uint32_t(5)); }); });
(void)({ const Value t177293 = P15_81164; ({ const Value t177294[] = {Value((a2_81172 - 1.0)), Value(0.0), Value((w_81168 + 2.0)), Value(3.6), ({ const Value t177295[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; call(mat5_81165, undefined, t177295, uint32_t(1)); })}; invoke(t177293, NM(113), SITE(119216), t177294, uint32_t(5)); }); });
(void)({ const Value t177296 = P15_81164; ({ const Value t177297[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.0), ({ const Value t177298 = K2_81160; ({ const Value t177299[] = {({ const Value t177300 = K2_81160; ({ const Value t177301[] = {({ const Value t177302 = get(K2_81160, NM(192), SITE(119217)); ({ const Value t177303[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t177302, NM(297), SITE(119218), t177303, uint32_t(1)); }); }), G.WARM17_2942, Value((0.75 * num(get(get(K2_81160, NM(192), SITE(119219)), NM(224), SITE(119220)))))}; invoke(t177300, NM(264), SITE(119221), t177301, uint32_t(3)); }); })}; invoke(t177298, NM(263), SITE(119222), t177299, uint32_t(1)); }); })}; invoke(t177296, NM(113), SITE(119223), t177297, uint32_t(5)); }); });
{ double e_81173 = 0.0;
for (; (e_81173 < fl_81166); (e_81173 = (e_81173 + 1.0))) {
{
double y_81174 = (4.0 + (e_81173 * H6_81167));
{ double q2_81175 = 0.0;
for (; (q2_81175 < 4.0); (q2_81175 = (q2_81175 + 1.0))) {
{
double x_81176 = ((a2_81172 + 1.0) + ((q2_81175 * (w_81168 - 2.0)) / 4.0)); double W9_81177 = (((w_81168 - 2.0) / 4.0) - 1.0);
(void)({ const Value t177306 = P15_81164; ({ const Value t177307[] = {Value(x_81176), Value((y_81174 + 0.1)), Value(W9_81177), Value(2.3), ({ const Value t177308[] = {K2_81160, ({ const Value t177309[] = {get(i_81161, NM(137), SITE(119224)), Value(e_81173), Value(q2_81175)}; call(G.hash_264, undefined, t177309, uint32_t(3)); })}; call(G.pane3_2706, undefined, t177308, uint32_t(2)); }), Value(false)}; invoke(t177306, NM(113), SITE(119225), t177307, uint32_t(6)); }); });
}
} }
(void)({ const Value t177310 = P15_81164; ({ const Value t177311[] = {Value((a2_81172 - 0.8)), Value((y_81174 - 0.16)), Value((w_81168 + 1.6)), Value(0.3), band7_81170}; invoke(t177310, NM(113), SITE(119226), t177311, uint32_t(5)); }); });
if (less(get(P15_81164, NM(265), SITE(119227)), Value(3.0), 1)) {
(void)({ const Value t177312 = P15_81164; ({ const Value t177313[] = {listed({listed({listed({Value((a2_81172 - 0.7)), Value((y_81174 + 0.9))}), listed({Value(((a2_81172 + w_81168) + 0.7)), Value((y_81174 + 0.9))})})}), ({ const Value t177314 = K2_81160; ({ const Value t177315[] = {get(K2_81160, NM(49), SITE(119228)), Value(0.5)}; invoke(t177314, NM(263), SITE(119229), t177315, uint32_t(2)); }); }), Value(0.7)}; invoke(t177312, NM(276), SITE(119230), t177313, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t177316 = P15_81164; ({ const Value t177317[] = {Value((a2_81172 + (w_81168 * 0.3))), Value(top3_81171), Value((w_81168 * 0.4)), Value(3.4), wall6_81169}; invoke(t177316, NM(113), SITE(119231), t177317, uint32_t(5)); }); });
(void)({ const Value t177318 = P15_81164; ({ const Value t177319[] = {Value((a2_81172 - 0.5)), Value((top3_81171 - 0.1)), Value((w_81168 + 1.0)), Value(0.7), band7_81170}; invoke(t177318, NM(113), SITE(119232), t177319, uint32_t(5)); }); });
if (less(({ const Value t177320[] = {Value(4.0)}; call(r_81163, undefined, t177320, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t177321[] = {K2_81160, P15_81164, ({ Value t177322 = listed({TX(8656), TX(8657), TX(8658), TX(8659)}); element(t177322, Jmod(num(get(i_81161, NM(137), SITE(119233))), 4.0)); }), Value(0.0), Value((top3_81171 + 1.0)), Value(1.5), ({ const Value t177323 = K2_81160; ({ const Value t177324[] = {listed({Value(74.0), Value(66.0), Value(74.0)}), ({ Value t177326 = G.NEON3_2702; element(t177326, ({ Value t177325 = G.TUBES_2947; element(t177325, Jmod(num(get(i_81161, NM(137), SITE(119234))), 7.0)); })); }), get(get(K2_81160, NM(192), SITE(119235)), NM(224), SITE(119236))}; invoke(t177323, NM(264), SITE(119237), t177324, uint32_t(3)); }); })}; call(G.neonText2_2710, undefined, t177321, uint32_t(7)); });
}
(void)({ const Value t177327[] = {K2_81160, P15_81164, listed({listed({Value(a2_81172), Value((top3_81171 + 0.6))}), listed({Value((a2_81172 + w_81168)), Value((top3_81171 + 0.6))})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_2763, undefined, t177327, uint32_t(4)); });
for (Walk t177328(listed({listed({Value((a2_81172 - 5.0)), Value(9.0)}), listed({Value((a2_81172 - 2.4)), Value(7.4)}), listed({Value(((a2_81172 + w_81168) + 3.0)), Value(8.6)})})); t177328.next();) { const Value t177329 = listOf(t177328.now()); Value x_81178 = element(t177329, 0.0); Value h4_81179 = element(t177329, 1.0);
(void)({ double t177331 = double(i32(num(add(get(i_81161, NM(137), SITE(119238)), x_81178))) | i32(0.0)); f3226(K2_81160, P15_81164, x_81178, h4_81179, Value(t177331), ({ const Value t177330[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_81165, undefined, t177330, uint32_t(1)); }), undefined); });
}
return undefined;
}
// function 91317
Value w13279(const Call& c) { (void)c;     Value __81813 = c[0]; Value e_81814 = c[1]; 
return listed({listed({Value((-0.7)), Value((1.6 + (num(e_81814) * 0.18)))}), listed({Value(0.0), Value((1.5 + (num(e_81814) * 0.18)))})});
}
// turtlelog 91636
Value w13315(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82071 = c[0]; Value q2_82072 = c[1]; Value T6_82073 = c[2]; 
Value lev_82074 = ({ const Value t180229[] = {K2_82071, get(q2_82072, NM(78), SITE(121012))}; call(G.lev__2992, undefined, t180229, uint32_t(2)); }); Value P15_82075 = ({ const Value t180230[] = {K2_82071, get(T6_82073, NM(7), SITE(121013)), ({ const Value t180231 = K2_82071; ({ const Value t180232[] = {lev_82074, get(q2_82072, NM(139), SITE(121014))}; invoke(t180231, NM(324), SITE(121015), t180232, uint32_t(2)); }); }), get(T6_82073, NM(265), SITE(121016)), get(T6_82073, NM(269), SITE(121017))}; call(G.pen5_2707, undefined, t180230, uint32_t(5)); });
(void)({ const Value t180233 = P15_82075; ({ const Value t180234[] = {listed({listed({Value((-2.4)), Value((-0.1))}), listed({Value((-2.6)), Value(0.2)}), listed({Value(2.2), Value(0.5)}), listed({Value(2.8), Value(0.3)}), listed({Value(2.6), Value(0.1)})}), ({ const Value t180235 = T6_82073; ({ const Value t180236[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; invoke(t180235, NM(182), SITE(121018), t180236, uint32_t(1)); }); })}; invoke(t180233, NM(275), SITE(121019), t180234, uint32_t(2)); }); });
double n3_82076 = (3.0 + double(i32((num(({ const Value t180237 = T6_82073; ({ const Value t180238[] = {Value(1.0)}; invoke(t180237, NM(158), SITE(121020), t180238, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_82077 = 0.0;
for (; (j_82077 < n3_82076); (j_82077 = (j_82077 + 1.0))) {
(void)({ const Value t180240 = K2_82071; ({ const Value t180241[] = {TX(1377), Value(({ double t180242 = (num(get(q2_82072, NM(78), SITE(121021))) - 1.8); (t180242 + (j_82077 * 0.85)); })), get(q2_82072, NM(139), SITE(121022)), made(SHAPE(2038), {({ const Value t180243 = P15_82075; ({ const Value t180244[] = {Value((0.24 + (j_82077 * 0.05)))}; invoke(t180243, NM(271), SITE(121023), t180244, uint32_t(1)); }); }), Value(1.0), TX(8747), Value(1.3)})}; invoke(t180240, NM(1114), SITE(121024), t180241, uint32_t(4)); }); });
} }
return undefined;
}
// rows_ 92872
Value w13388(const Call& c) { (void)c;     Value P15_82463 = c[0]; Value a2_82464 = c[1]; Value b_82465 = c[2]; Value n3_82466 = c[3]; Value y02_82467 = c[4]; Value y12_82468 = c[5]; 
return ({ const Value t181184 = global(NM(175), SITE(121628)); ({ const Value t181185[] = {made(SHAPE(12), {add(n3_82466, Value(1.0))}), Value(function(w13389, "", 2, {a2_82464, b_82465, n3_82466, y02_82467, y12_82468}, 2))}; invoke(t181184, NM(131), SITE(121629), t181185, uint32_t(2)); }); });
}
// minigolf 93933
Value w13494(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83224 = c[0]; Value i_83225 = c[1]; Value T6_83226 = c[2]; 
Value P15_83227 = ({ const Value t183707[] = {K2_83224, T6_83226}; call(G.P04_3016, undefined, t183707, uint32_t(2)); }); const Value t183708 = T6_83226; needObject(t183708); Value mat5_83228 = get(t183708, NM(270), SITE(122965)); Value r_83229 = get(t183708, NM(158), SITE(122966)); Value rock3_83230 = ({ const Value t183709[] = {listed({Value(156.0), Value(124.0), Value(102.0)})}; call(mat5_83228, undefined, t183709, uint32_t(1)); }); double up6_83231 = Jmod(num(({ Value t183710 = get(K2_83224, NM(154), SITE(122967)); add(t183710, Value(Jmod(num(get(i_83225, NM(137), SITE(122968))), 20.0))); })), 20.0);
(void)({ const Value t183711 = P15_83227; ({ const Value t183712[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-15.0)), Value(5.0)}), listed({Value((-12.0)), Value(5.6)}), listed({Value((-9.0)), Value(10.4)}), listed({Value((-6.4)), Value(13.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)})}), rock3_83230}; invoke(t183711, NM(275), SITE(122969), t183712, uint32_t(2)); }); });
(void)({ const Value t183713 = P15_83227; ({ const Value t183714[] = {listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-1.0)), Value(6.0)})}), ({ const Value t183715[] = {K2_83224, Value(0.12)}; call(G.dark2_3018, undefined, t183715, uint32_t(2)); }), Value(false)}; invoke(t183713, NM(275), SITE(122970), t183714, uint32_t(3)); }); });
Value wtr_83232 = ({ const Value t183716[] = {listed({Value(72.0), Value(172.0), Value(198.0)})}; call(mat5_83228, undefined, t183716, uint32_t(1)); });
(void)({ const Value t183717 = P15_83227; ({ const Value t183718[] = {listed({listed({Value((-5.8)), Value(13.0)}), listed({Value((-4.0)), Value(13.0)}), listed({Value((-4.6)), Value(8.4)}), listed({Value((-2.6)), Value(5.0)}), listed({Value((-3.4)), Value(0.0)}), listed({Value((-7.6)), Value(0.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-7.0)), Value(8.6)})}), wtr_83232, Value(false)}; invoke(t183717, NM(275), SITE(122971), t183718, uint32_t(3)); }); });
(void)({ const Value t183719 = P15_83227; ({ const Value t183720[] = {listed({listed({listed({Value((-5.2)), Value(12.4)}), listed({Value((-5.8)), Value(8.0)}), listed({Value((-4.6)), Value(4.0)}), listed({Value((-5.2)), Value(0.4)})}), listed({listed({Value((-4.4)), Value(12.0)}), listed({Value((-5.0)), Value(8.6)}), listed({Value((-3.8)), Value(4.4)}), listed({Value((-4.4)), Value(0.4)})})}), ({ const Value t183721 = K2_83224; ({ const Value t183722[] = {({ const Value t183723 = K2_83224; ({ const Value t183724[] = {get(get(K2_83224, NM(192), SITE(122972)), NM(303), SITE(122973)), G.WHITE19_3008, Value(0.6)}; invoke(t183723, NM(264), SITE(122974), t183724, uint32_t(3)); }); }), Value(0.7)}; invoke(t183721, NM(263), SITE(122975), t183722, uint32_t(2)); }); }), Value(1.0)}; invoke(t183719, NM(276), SITE(122976), t183720, uint32_t(3)); }); });
if ((up6_83231 < 4.0)) {
{
{ double e_83235 = 0.0;
for (; (e_83235 < 7.0); (e_83235 = (e_83235 + 1.0))) {
{
Value u_83236 = ({ Value t183726 = get(K2_83224, NM(154), SITE(122977)); f61(t183726, 1.2, e_83235, Value(7.0), undefined); });
(void)({ Value t183737 = get(K2_83224, NM(160), SITE(122978)); Value t183738 = ({ const Value t183727 = P15_83227; ({ const Value t183728[] = {Value(((-4.7) + (((e_83235 - 3.0) * num(u_83236)) * 1.2)))}; invoke(t183727, NM(114), SITE(122979), t183728, uint32_t(1)); }); }); Value t183739 = ({ const Value t183729 = P15_83227; ({ const Value t183730[] = {Value(({ double t183731 = (13.0 + (7.0 * num(u_83236))); (t183731 - ((5.0 * num(u_83236)) * num(u_83236))); }))}; invoke(t183729, NM(271), SITE(122980), t183730, uint32_t(1)); }); }); double t183740 = ({ double t183732 = (0.5 + (1.3 * num(u_83236))); (t183732 * num(get(P15_83227, NM(265), SITE(122981)))); }); Value t183741 = ({ const Value t183733 = K2_83224; ({ const Value t183734[] = {get(get(K2_83224, NM(192), SITE(122982)), NM(303), SITE(122983)), G.WHITE19_3008, Value(0.7)}; invoke(t183733, NM(264), SITE(122984), t183734, uint32_t(3)); }); }); double t183742 = ({ double t183736 = (0.5 * (1.0 - num(u_83236))); (t183736 * num(({ const Value t183735[] = {Value(Jmin(up6_83231, (4.0 - up6_83231))), Value(0.0), Value(0.8)}; call(G.ease_263, undefined, t183735, uint32_t(3)); }))); }); f69(t183737, t183738, t183739, t183740, t183741, Value(t183742), Value(e_83235)); });
}
} }
}
}
(void)({ const Value t183743 = P15_83227; ({ const Value t183744[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(0.5), ({ const Value t183745[] = {listed({Value(121.0), Value(150.0), Value(94.0)})}; call(mat5_83228, undefined, t183745, uint32_t(1)); })}; invoke(t183743, NM(113), SITE(122985), t183744, uint32_t(5)); }); });
for (Walk t183746(listed({listed({Value((-22.0)), listed({Value(206.0), Value(62.0), Value(56.0)})}), listed({Value(13.0), listed({Value(240.0), Value(200.0), Value(80.0)})}), listed({Value(23.0), listed({Value(72.0), Value(140.0), Value(158.0)})})})); t183746.next();) { const Value t183747 = listOf(t183746.now()); Value x_83237 = element(t183747, 0.0); Value q2_83238 = element(t183747, 1.0);
{
(void)({ const Value t183748 = P15_83227; ({ const Value t183749[] = {listed({listed({listed({x_83237, Value(0.4)}), listed({x_83237, Value(2.6)})})}), ({ const Value t183750[] = {G.CREAM5_3015}; call(mat5_83228, undefined, t183750, uint32_t(1)); }), Value(1.2)}; invoke(t183748, NM(276), SITE(122986), t183749, uint32_t(3)); }); });
(void)({ const Value t183751 = P15_83227; ({ const Value t183752[] = {listed({listed({x_83237, Value(2.6)}), listed({add(x_83237, Value(1.1)), Value(2.2)}), listed({x_83237, Value(1.8)})}), ({ const Value t183753[] = {q2_83238}; call(mat5_83228, undefined, t183753, uint32_t(1)); })}; invoke(t183751, NM(275), SITE(122987), t183752, uint32_t(2)); }); });
}
}
Value h4_83233 = ({ const Value t183754[] = {listed({Value(112.0), Value(76.0), Value(56.0)})}; call(mat5_83228, undefined, t183754, uint32_t(1)); });
(void)({ const Value t183755 = P15_83227; ({ const Value t183756[] = {listed({listed({Value(12.0), Value(0.5)}), listed({Value(10.6), Value(4.4), Value(13.0), Value(3.8)}), listed({Value(19.0), Value(3.2)}), listed({Value(23.0), Value(4.0), Value(22.0), Value(0.5)})}), h4_83233}; invoke(t183755, NM(522), SITE(122988), t183756, uint32_t(2)); }); });
(void)({ const Value t183757 = P15_83227; ({ const Value t183758[] = {listed({listed({listed({Value(16.0), Value(3.0)}), listed({Value(17.4), Value(9.6)})}), listed({listed({Value(14.0), Value(7.0)}), listed({Value(19.6), Value(6.2)})})}), h4_83233, Value(Jmax(1.4, (0.34 * num(get(P15_83227, NM(265), SITE(122989))))))}; invoke(t183757, NM(276), SITE(122990), t183758, uint32_t(3)); }); });
(void)({ const Value t183759 = P15_83227; ({ const Value t183760[] = {listed({listed({Value(14.2), Value(6.8)}), listed({Value(19.4), Value(6.0)}), listed({Value(19.0), Value(3.6)}), listed({Value(16.0), Value(4.6)}), listed({Value(14.8), Value(3.8)})}), ({ const Value t183761[] = {listed({Value(222.0), Value(212.0), Value(188.0)})}; call(mat5_83228, undefined, t183761, uint32_t(1)); })}; invoke(t183759, NM(275), SITE(122991), t183760, uint32_t(2)); }); });
Value b_83234 = ({ const Value t183762[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_83228, undefined, t183762, uint32_t(1)); });
(void)({ const Value t183763 = P15_83227; ({ const Value t183764[] = {listed({listed({Value((-13.6)), Value(0.5)}), listed({Value((-14.4)), Value(3.0), Value((-13.0)), Value(3.6)}), listed({Value((-12.0)), Value(4.4), Value((-11.0)), Value(3.6)}), listed({Value((-9.8)), Value(3.0), Value((-10.4)), Value(0.5)})}), b_83234}; invoke(t183763, NM(522), SITE(122992), t183764, uint32_t(2)); }); });
(void)({ const Value t183765 = P15_83227; ({ const Value t183766[] = {Value((-12.0)), Value(4.4), Value(0.8), b_83234}; invoke(t183765, NM(262), SITE(122993), t183766, uint32_t(4)); }); });
(void)({ const Value t183767 = P15_83227; ({ const Value t183768[] = {listed({listed({Value((-12.4)), Value(4.1)}), listed({Value((-12.0)), Value(3.7), Value((-11.6)), Value(4.1)})}), ({ const Value t183769[] = {listed({Value(196.0), Value(160.0), Value(130.0)})}; call(mat5_83228, undefined, t183769, uint32_t(1)); }), Value(false)}; invoke(t183767, NM(522), SITE(122994), t183768, uint32_t(3)); }); });
(void)({ const Value t183770 = P15_83227; ({ const Value t183771[] = {listed({listed({listed({Value((-10.6)), Value(3.4)}), listed({Value((-9.4)), Value(5.2)})})}), b_83234, Value(Jmax(1.8, (0.5 * num(get(P15_83227, NM(265), SITE(122995))))))}; invoke(t183770, NM(276), SITE(122996), t183771, uint32_t(3)); }); });
(void)({ const Value t183772 = P15_83227; ({ const Value t183773[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-22.0)), Value(7.0)})}), listed({listed({Value((-12.4)), Value(0.0)}), listed({Value((-12.4)), Value(7.0)})})}), ({ const Value t183774[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_83228, undefined, t183774, uint32_t(1)); }), Value(1.5)}; invoke(t183772, NM(276), SITE(122997), t183773, uint32_t(3)); }); });
(void)({ const Value t183775 = P15_83227; ({ const Value t183776[] = {Value((-23.4)), Value(5.4), Value(12.4), Value(2.1), ({ const Value t183777[] = {listed({Value(240.0), Value(232.0), Value(206.0)})}; call(mat5_83228, undefined, t183777, uint32_t(1)); })}; invoke(t183775, NM(113), SITE(122998), t183776, uint32_t(5)); }); });
(void)({ const Value t183778 = P15_83227; ({ const Value t183779[] = {({ Value t183780 = listed({TX(8799), TX(8800), TX(8801)}); element(t183780, Jmod(num(get(i_83225, NM(137), SITE(122999))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), ({ const Value t183781[] = {listed({Value(200.0), Value(66.0), Value(56.0)})}; call(mat5_83228, undefined, t183781, uint32_t(1)); })}; invoke(t183778, NM(39), SITE(123000), t183779, uint32_t(5)); }); });
(void)({ const Value t183782[] = {K2_83224, P15_83227, ({ Value t183783 = listed({TX(8799), TX(8800), TX(8801)}); element(t183783, Jmod(num(get(i_83225, NM(137), SITE(123001))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), get(G.NEON3_2702, NM(24), SITE(123002)), Value((less(get(get(K2_83224, NM(192), SITE(123003)), NM(224), SITE(123004)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_2710, undefined, t183782, uint32_t(8)); });
if (less(get(get(K2_83224, NM(152), SITE(123005)), NM(153), SITE(123006)), Value(9.0), 1)) {
{ double e_83239 = 0.0;
for (; (e_83239 < 4.0); (e_83239 = (e_83239 + 1.0))) {
(void)({ const Value t183785 = K2_83224; ({ const Value t183786[] = {Value(({ double t183787 = (num(get(i_83225, NM(78), SITE(123007))) - 24.0); (t183787 + (e_83239 * 13.0)); })), Value((num(get(i_83225, NM(139), SITE(123008))) - 1.0)), ({ Obj* t183788 = object(4); copyInto(t183788, ({ const Value t183789 = K2_83224; ({ const Value t183790[] = {({ Value t183791 = get(i_83225, NM(137), SITE(123009)); add(t183791, Value(e_83239)); })}; invoke(t183789, NM(379), SITE(123010), t183790, uint32_t(1)); }); })); t183788->put(NM(144), (truthy(double(i32(e_83239) & i32(1.0))) ? TX(979) : TX(70))); t183788->put(NM(145), Value((truthy(double(i32(e_83239) & i32(1.0))) ? 1.0 : (-1.0)))); t183788->put(NM(164), Value(((e_83239 == 2.0) ? 0.7 : 1.0))); Value{t183788}; })}; invoke(t183785, NM(157), SITE(123011), t183786, uint32_t(3)); }); });
} }
}
for (Walk t183792(listed({Value((-24.0)), Value(8.6), Value(25.0)})); t183792.next();) { Value x_83240 = t183792.now();
(void)({ double t183795 = (7.0 + (3.0 * num(({ const Value t183793[] = {add(x_83240, Value(30.0))}; call(r_83229, undefined, t183793, uint32_t(1)); })))); double t183796 = double(i32(num(add(get(i_83225, NM(137), SITE(123012)), x_83240))) & i32(1023.0)); f3226(K2_83224, P15_83227, x_83240, Value(t183795), Value(t183796), ({ const Value t183794[] = {G.LEAF2_3012}; call(mat5_83228, undefined, t183794, uint32_t(1)); }), undefined); });
}
(void)({ const Value t183797[] = {K2_83224, P15_83227, listed({listed({Value((-20.0)), Value(3.0)}), listed({Value((-8.0)), Value(3.0)}), listed({Value(6.0), Value(3.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM18_3009, Value(1.0), Value(3.0)}; call(G.lampRow_2763, undefined, t183797, uint32_t(6)); });
if (less(get(get(K2_83224, NM(192), SITE(123013)), NM(224), SITE(123014)), Value(0.01), 1)) {
(void)({ const Value t183798[] = {K2_83224, ({ const Value t183799 = P15_83227; ({ const Value t183800[] = {Value((-5.0))}; invoke(t183799, NM(114), SITE(123015), t183800, uint32_t(1)); }); }), ({ const Value t183801 = P15_83227; ({ const Value t183802[] = {Value(7.0)}; invoke(t183801, NM(271), SITE(123016), t183802, uint32_t(1)); }); }), Value((11.0 * num(get(P15_83227, NM(265), SITE(123017))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.4 * num(get(get(K2_83224, NM(192), SITE(123018)), NM(224), SITE(123019)))))}; call(G.glow3_2708, undefined, t183798, uint32_t(6)); });
}
return undefined;
}
// field 94521
Value w13556(const Call& c) { (void)c;   const Value K2_83577 = c.fn->held_()[0]; const Value z_83580 = c.fn->held_()[1];  Value Q6_83589 = c[0]; 
return ({ const Value t184733 = get(K2_83577, NM(79), SITE(123547)); ({ const Value t184734[] = {Q6_83589, z_83580}; invoke(t184733, NM(54), SITE(123548), t184734, uint32_t(2)); }); });
}
// function 94601
Value w13562(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_83604 = c.fn->held_()[0]; const Value K2_83603 = c.fn->held_()[1]; const double z_83605 = num(c.fn->held_()[2]);  Value i_83608 = c[0]; Value X_83609 = c[1]; Value m3_83610 = c[2]; 
double b_83611 = std::floor(({ Value t184777 = add(X_83609, Value(9.0)); (num(t184777) / G.BLOCK_3071); })); Value kind3_83612 = ({ const Value t184778[] = {sd_83604, Value(b_83611)}; call(G.kindOf5_3073, undefined, t184778, uint32_t(2)); });
if (truthy(({ const Value t184787 = ({ const bool t184785 = (!truthy(({ const Value t184779[] = {K2_83603, add(X_83609, Value(9.0))}; call(G.isCity_3075, undefined, t184779, uint32_t(2)); })) || !truthy(({ const Value t184780[] = {K2_83603, add(X_83609, Value(9.0))}; call(G.inTown_3074, undefined, t184780, uint32_t(2)); }))); t184785 ? Value(t184785) : ({ const Value t184784 = ({ const bool t184782 = equal(kind3_83612, TX(8812)); !t184782 ? Value(t184782) : ({ const Value t184781[] = {K2_83603, Value(((b_83611 * G.BLOCK_3071) + 72.0)), Value(40.0)}; call(G.free_3077, undefined, t184781, uint32_t(3)); }); }); !truthy(t184784) ? t184784 : ({ const Value t184783[] = {K2_83603, Value(((b_83611 * G.BLOCK_3071) + 72.0)), Value(150.0)}; call(G.inTown_3074, undefined, t184783, uint32_t(3)); }); }); }); truthy(t184787) ? t184787 : Value(!truthy(({ const Value t184786[] = {K2_83603, add(X_83609, Value(9.0)), Value(10.0)}; call(G.free_3077, undefined, t184786, uint32_t(3)); }))); }))) {
return undefined;
}
if (equal(kind3_83612, TX(103))) {
{
if ((Jmod(Jmod((Jmod(num(i_83608), 8.0) + 8.0), 8.0), 3.0) == 0.0)) {
(void)f3306(K2_83603, i_83608, X_83609, m3_83610);
}
return undefined;
}
}
(void)({ const double t184788 = 0.9; set(get(K2_83603, NM(160), SITE(123578)), NM(183), Value(t184788), SITE(123579)); t184788; });
(void)({ Value t184799 = ({ const Value t184789[] = {K2_83603, ({ const Value t184790 = K2_83603; ({ const Value t184791[] = {X_83609, Value(z_83605)}; invoke(t184790, NM(323), SITE(123580), t184791, uint32_t(2)); }); }), add(({ const Value t184792 = K2_83603; ({ const Value t184793[] = {({ const Value t184794 = get(K2_83603, NM(150), SITE(123581)); ({ const Value t184795[] = {add(X_83609, Value(9.0))}; invoke(t184794, NM(42), SITE(123582), t184795, uint32_t(1)); }); }), Value(z_83605)}; invoke(t184792, NM(324), SITE(123583), t184793, uint32_t(2)); }); }), Value(2.0)), m3_83610, ({ const Value t184796 = K2_83603; ({ const Value t184797[] = {get(K2_83603, NM(49), SITE(123584)), Value(0.7)}; invoke(t184796, NM(263), SITE(123585), t184797, uint32_t(2)); }); })}; call(G.pen5_2707, undefined, t184789, uint32_t(5)); }); Value t184800 = Value(function(w13563, "", 1, {sd_83604, i_83608}, 2)); f3247(K2_83603, t184799, t184800, ({ const Value t184798[] = {K2_83603}; call(G.near6_2704, undefined, t184798, uint32_t(1)); }), i_83608, Value(18.0), X_83609); });
(void)({ const Value t184801[] = {K2_83603, i_83608, X_83609, m3_83610}; call(G.terrace3_3083, undefined, t184801, uint32_t(4)); });
return undefined;
}
// species 95091
Value w13602(const Call& c) { (void)c;     Value r_83719 = c[0]; 
return (less(r_83719, Value(0.5), 0) ? listed({TX(2187), Value(11.0), Value(17.0)}) : (less(r_83719, Value(0.82), 0) ? listed({TX(2186), Value(7.0), Value(12.0)}) : listed({TX(2233), Value(1.6), Value(3.0)})));
}
// ends3 95701
Value w13646(const Call& c) { (void)c;     Value q2_83804 = c[0]; 
return (less(get(q2_83804, NM(115), SITE(123793)), Value(0.0), 1) ? listed({Value(0.0), Value(1.0)}) : (less(get(q2_83804, NM(115), SITE(123792)), Value(0.0), 0) ? listed({Value(1.0), Value(0.0)}) : listed({Value(1.0), Value(1.0)})));
}
// underAt 95989
Value w13665(const Call& c) { Globals& G = *now_; (void)c;     Value w_83868 = c[0]; Value s2_83869 = c[1]; 
Value t_83870 = get(({ const Value t185201[] = {w_83868, s2_83869}; call(G.chapter_3137, undefined, t185201, uint32_t(2)); }), NM(1048), SITE(123897));
return (truthy(({ const Value t185203 = ({ const Value t185202 = t_83870; !truthy(t185202) ? t185202 : Value(less(s2_83869, get(t_83870, NM(78), SITE(123898)), 3)); }); !truthy(t185203) ? t185203 : Value(less(s2_83869, get(t_83870, NM(76), SITE(123899)), 2)); })) ? t_83870 : null);
}
// kid2 96962
Value w13788(const Call& c) { (void)c;     Value E2_84517 = c[0]; Value k_84518 = c[1]; Value x_84519 = c[2]; Value o_84520 = c[3]; 
return ({ const Value t186493 = E2_84517; ({ const Value t186494[] = {k_84518, x_84519, ({ Obj* t186495 = object(5); t186495->put(NM(164), Value((0.6 + (0.12 * num(({ const Value t186496 = E2_84517; ({ const Value t186497[] = {add(k_84518, Value(30.0))}; invoke(t186496, NM(158), SITE(124484), t186497, uint32_t(1)); }); })))))); t186495->put(NM(167), Value(0.0)); t186495->put(NM(165), Value(0.0)); t186495->put(NM(169), Value(0.0)); copyInto(t186495, o_84520); Value{t186495}; })}; invoke(t186493, NM(731), SITE(124485), t186494, uint32_t(3)); }); });
}
// wall6 97417
Value f13839(double q2_84712, Value h4_84710) { 
return Value(function(w13840, "", 1, {Value(q2_84712), h4_84710}, 2));
}
// newyear 102430
Value w14133(const Call& c) { (void)c;     Value d_86049 = c[0]; 
return Value((less(d_86049, Value(361.0), 1) || less(d_86049, Value(8.0), 0)));
}
// function 102579
Value w14155(const Call& c) { Globals& G = *now_; (void)c;   const Value x_86159 = c.fn->held_()[0]; const Value W9_86168 = c.fn->held_()[1]; const Value R5_86170 = c.fn->held_()[2]; const Value y_86161 = c.fn->held_()[3]; const Value h4_86162 = c.fn->held_()[4];  Value u_86190 = c[0]; 
return listed({listed({Value((num(x_86159) - num(({ const Value t190580[] = {W9_86168, R5_86170, u_86190}; call(G.mix3_261, undefined, t190580, uint32_t(3)); })))), add(y_86161, Value(((num(h4_86162) * num(u_86190)) * 0.96)))}), listed({add(x_86159, ({ const Value t190581[] = {W9_86168, R5_86170, u_86190}; call(G.mix3_261, undefined, t190581, uint32_t(3)); })), add(y_86161, Value(((num(h4_86162) * num(u_86190)) * 0.96)))})});
}
// to2 102791
Value f14190(Value n3_86403, Value q2_86404, Value u_86405, Value l2_86400) { Globals& G = *now_; 
if (truthy(element(l2_86400, n3_86403))) {
(void)({ const Value t190947 = ({ const Value t190945[] = {element(l2_86400, n3_86403), q2_86404, ({ const Value t190946[] = {u_86405}; call(G.clamp4_260, undefined, t190946, uint32_t(1)); })}; call(G.rgb7_3431, undefined, t190945, uint32_t(3)); }); put(l2_86400, n3_86403, t190947); t190947; });
}
return undefined;
}
// q2 103411
double f14225(double z_86624) { Globals& G = *now_; 
return Jround((6.0 * num(({ const Value t191297[] = {Value(z_86624)}; call(G.clamp4_260, undefined, t191297, uint32_t(1)); }))));
}
// goes 104818
Value w14274(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86825 = c[0]; Value X_86826 = c[1]; Value z_86827 = c[2]; Value seed2_86828 = c[3]; Value len3_86829 = c[4]; Value v_86830 = c[5]; Value t191591 = c[6]; if (t191591.undef()) t191591 = Value(object()); Value o_86831 = t191591; Value f3_86832 = c[7]; 
double dir_86833 = (less(({ const Value t191592[] = {seed2_86828, Value(31.0)}; call(G.hash_264, undefined, t191592, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t191595 = listOf(({ const Value t191593[] = {get(K2_86825, NM(154), SITE(127398)), v_86830, len3_86829, Value((num(({ const Value t191594[] = {seed2_86828, Value(32.0)}; call(G.hash_264, undefined, t191594, uint32_t(2)); })) * num(len3_86829))), Value(4.0)}; call(G.way_3487, undefined, t191593, uint32_t(5)); })); Value u_86834 = element(t191595, 0.0); Value a2_86835 = element(t191595, 1.0); Value k_86836 = ({ const Value t191596 = K2_86825; ({ const Value t191597[] = {seed2_86828}; invoke(t191596, NM(379), SITE(127399), t191597, uint32_t(1)); }); });
if (less(a2_86835, Value(0.02), 0)) {
return undefined;
}
Value c2_86837 = get(K2_86825, NM(160), SITE(127400)); Value g_86838 = get(c2_86837, NM(30), SITE(127401));
(void)({ const double t191598 = (num(g_86838) * num(a2_86835)); set(c2_86837, NM(30), Value(t191598), SITE(127402)); t191598; });
if (truthy(f3_86832)) {
(void)({ const Value t191599[] = {add(X_86826, Value((dir_86833 * num(u_86834)))), Value(dir_86833), u_86834}; call(f3_86832, undefined, t191599, uint32_t(3)); });
} else {
(void)({ const Value t191600 = K2_86825; ({ const Value t191601[] = {add(X_86826, Value((dir_86833 * num(u_86834)))), z_86827, ({ Obj* t191602 = object(4); copyInto(t191602, k_86836); t191602->put(NM(145), Value(dir_86833)); t191602->put(NM(142), Value(((num(u_86834) / 0.72) * M_PI))); copyInto(t191602, o_86831); Value{t191602}; })}; invoke(t191600, NM(157), SITE(127403), t191601, uint32_t(3)); }); });
}
(void)({ const Value t191603 = g_86838; set(c2_86837, NM(30), t191603, SITE(127404)); t191603; });
return undefined;
}
// function 105814
Value w14314(const Call& c) { (void)c;   const double a2_87140 = num(c.fn->held_()[0]);  Value __87141 = c[0]; Value k_87142 = c[1]; 
return listed({listed({Value(a2_87140), Value((0.4 + (num(k_87142) * 0.42)))}), listed({Value((a2_87140 + 2.8)), Value((0.4 + (num(k_87142) * 0.42)))})});
}
// kiln 105844
Value w14317(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87162 = c[0]; Value i_87163 = c[1]; Value T6_87164 = c[2]; 
Value P15_87165 = ({ const Value t192476[] = {K2_87162, T6_87164}; call(G.at9_3543, undefined, t192476, uint32_t(2)); }); Value f3_87166 = ({ const Value t192477[] = {K2_87162}; call(G.near6_2704, undefined, t192477, uint32_t(1)); }); Value s2_87167 = get(i_87163, NM(137), SITE(127864)); double n3_87168 = 6.0;
(void)({ const Value t192478 = P15_87165; ({ const Value t192479[] = {listed({listed({Value((-15.0)), Value((-1.5))}), listed({Value((-10.0)), Value((-0.4)), Value((-4.0)), Value(1.6)}), listed({Value(6.0), Value(5.4), Value(13.0), Value(5.6)}), listed({Value(18.0), Value(5.6), Value(26.0), Value((-1.5))})}), ({ const Value t192480[] = {listed({Value(92.0), Value(106.0), Value(69.0)})}; call(f3_87166, undefined, t192480, uint32_t(1)); })}; invoke(t192478, NM(522), SITE(127865), t192479, uint32_t(2)); }); });
(void)({ const Value t192481 = P15_87165; ({ const Value t192482[] = {listed({listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(3.0)})}), listed({listed({Value((-19.5)), Value(0.0)}), listed({Value((-19.5)), Value(3.0)})}), listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)})})}), ({ const Value t192483[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_87166, undefined, t192483, uint32_t(1)); }), Value(1.2)}; invoke(t192481, NM(276), SITE(127866), t192482, uint32_t(3)); }); });
{ double e_87169 = (n3_87168 - 1.0);
for (; (e_87169 >= 0.0); (e_87169 = (e_87169 - 1.0))) {
{
double a2_87170 = ((-9.0) + (e_87169 * 3.6)); double y_87171 = (e_87169 * 1.1);
(void)({ const Value t192485 = P15_87165; ({ const Value t192486[] = {listed({listed({Value((a2_87170 - 2.0)), Value((y_87171 - 1.0))}), listed({Value((a2_87170 - 2.0)), Value((y_87171 + 1.6)), Value((a2_87170 - 1.0)), Value((y_87171 + 2.4))}), listed({Value((a2_87170 + 0.4)), Value((y_87171 + 3.2)), Value((a2_87170 + 1.7)), Value((y_87171 + 2.2))}), listed({Value((a2_87170 + 2.6)), Value((y_87171 + 1.2)), Value((a2_87170 + 2.6)), Value((y_87171 - 1.0))})}), ({ const Value t192487[] = {listed({Value(172.0), Value(120.0), Value(92.0)})}; call(f3_87166, undefined, t192487, uint32_t(1)); })}; invoke(t192485, NM(522), SITE(127867), t192486, uint32_t(2)); }); });
(void)({ const Value t192488 = P15_87165; ({ const Value t192489[] = {listed({listed({Value((a2_87170 - 0.5)), Value((y_87171 - 0.4))}), listed({Value((a2_87170 - 0.5)), Value((y_87171 + 0.8)), Value((a2_87170 + 0.2)), Value((y_87171 + 0.9))}), listed({Value((a2_87170 + 0.9)), Value((y_87171 + 0.8)), Value((a2_87170 + 0.9)), Value((y_87171 - 0.4))})}), ({ const Value t192490 = K2_87162; ({ const Value t192491[] = {({ const Value t192492 = K2_87162; ({ const Value t192493[] = {({ const Value t192494 = get(K2_87162, NM(192), SITE(127868)); ({ const Value t192495[] = {listed({Value(60.0), Value(44.0), Value(38.0)})}; invoke(t192494, NM(297), SITE(127869), t192495, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((less(({ const Value t192496 = T6_87164; ({ const Value t192497[] = {Value(1.0)}; invoke(t192496, NM(158), SITE(127870), t192497, uint32_t(1)); }); }), Value(0.5), 0) ? 0.75 : 0.1))}; invoke(t192492, NM(264), SITE(127871), t192493, uint32_t(3)); }); })}; invoke(t192490, NM(263), SITE(127872), t192491, uint32_t(1)); }); })}; invoke(t192488, NM(522), SITE(127873), t192489, uint32_t(2)); }); });
}
} }
(void)({ const Value t192498 = P15_87165; ({ const Value t192499[] = {listed({listed({Value((-13.0)), Value(5.4)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(13.0), Value(11.8)}), listed({Value(14.0), Value(10.8)})}), ({ const Value t192500[] = {listed({Value(98.0), Value(94.0), Value(92.0)})}; call(f3_87166, undefined, t192500, uint32_t(1)); })}; invoke(t192498, NM(275), SITE(127874), t192499, uint32_t(2)); }); });
(void)({ const Value t192501 = P15_87165; ({ const Value t192502[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(5.6)})}), listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-4.0)), Value(7.0)})}), listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(9.0)})}), listed({listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(11.0)})})}), ({ const Value t192503[] = {element(G.WOOD4_3532, 0.0)}; call(f3_87166, undefined, t192503, uint32_t(1)); }), Value(1.4)}; invoke(t192501, NM(276), SITE(127875), t192502, uint32_t(3)); }); });
(void)({ const Value t192504 = P15_87165; ({ const Value t192505[] = {Value(13.0), Value(4.0), Value(2.6), Value(13.0), ({ const Value t192506[] = {listed({Value(164.0), Value(104.0), Value(82.0)})}; call(f3_87166, undefined, t192506, uint32_t(1)); })}; invoke(t192504, NM(113), SITE(127876), t192505, uint32_t(5)); }); });
(void)({ const Value t192507[] = {K2_87162, P15_87165, Value(14.3), Value(17.0), Value(1.3), Value(12.0), Value(0.8), s2_87167, listed({Value(120.0), Value(116.0), Value(112.0)})}; call(G.steam_3485, undefined, t192507, uint32_t(9)); });
{ double y_87172 = 0.0;
for (; (y_87172 < 3.0); (y_87172 = (y_87172 + 1.0))) {
{
(void)({ const Value t192509 = P15_87165; ({ const Value t192510[] = {Value((-24.0)), Value((0.5 + (y_87172 * 0.9))), Value(9.0), Value(0.1), ({ const Value t192511[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_87166, undefined, t192511, uint32_t(1)); }), Value(false)}; invoke(t192509, NM(113), SITE(127877), t192510, uint32_t(6)); }); });
{ double e_87173 = 0.0;
for (; (e_87173 < 10.0); (e_87173 = (e_87173 + 1.0))) {
(void)({ const Value t192513 = P15_87165; ({ const Value t192514[] = {listed({listed({Value(((-23.7) + (e_87173 * 0.9))), Value((0.6 + (y_87172 * 0.9)))}), listed({Value(((-23.9) + (e_87173 * 0.9))), Value((1.0 + (y_87172 * 0.9))), Value(((-23.5) + (e_87173 * 0.9))), Value((1.15 + (y_87172 * 0.9)))}), listed({Value(((-23.2) + (e_87173 * 0.9))), Value((1.15 + (y_87172 * 0.9)))}), listed({Value(((-22.9) + (e_87173 * 0.9))), Value((1.0 + (y_87172 * 0.9))), Value(((-23.1) + (e_87173 * 0.9))), Value((0.6 + (y_87172 * 0.9)))})}), ({ const Value t192515[] = {({ Value t192518 = listed({listed({Value(120.0), Value(146.0), Value(140.0)}), listed({Value(146.0), Value(96.0), Value(66.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(70.0), Value(88.0), Value(120.0)})}); element(t192518, ({ const Value t192516[] = {add(Value(({ double t192517 = (e_87173 * 3.0); (t192517 + y_87172); })), s2_87167), Value(4.0)}; call(G.mod2_3490, undefined, t192516, uint32_t(2)); })); })}; call(f3_87166, undefined, t192515, uint32_t(1)); }), Value(false)}; invoke(t192513, NM(522), SITE(127878), t192514, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// oden 107221
Value w14452(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88093 = c[0]; Value q2_88094 = c[1]; Value T6_88095 = c[2]; 
Value P15_88096 = ({ const Value t195228[] = {K2_88093, T6_88095}; call(G.at10_3582, undefined, t195228, uint32_t(2)); });
(void)({ const Value t195229 = T6_88095; ({ const Value t195230[] = {get(T6_88095, NM(7), SITE(129346)), get(T6_88095, NM(8), SITE(129347)), Value(1.8)}; invoke(t195229, NM(341), SITE(129348), t195230, uint32_t(3)); }); });
(void)({ const Value t195231[] = {K2_88093, P15_88096, Value(3.0), TX(2353), listed({Value(186.0), Value(50.0), Value(42.0)}), listed({listed({Value(200.0), Value(160.0), Value(100.0)}), listed({Value(236.0), Value(226.0), Value(200.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}), get(q2_88094, NM(141), SITE(129349))}; call(G.stand4_3589, undefined, t195231, uint32_t(7)); });
(void)({ const Value t195232[] = {K2_88093, P15_88096, Value((-1.8)), Value(1.9), Value(0.5), Value(0.9), TX(2), listed({Value(214.0), Value(50.0), Value(40.0)})}; call(G.chochin_3449, undefined, t195232, uint32_t(8)); });
(void)({ const Value t195233[] = {K2_88093, P15_88096, Value(0.3), Value(1.1), Value(0.5), Value(1.8), Value(1.0), get(q2_88094, NM(141), SITE(129350))}; call(G.steam_3485, undefined, t195233, uint32_t(8)); });
(void)({ const Value t195234 = K2_88093; ({ const Value t195235[] = {Value((num(get(q2_88094, NM(78), SITE(129351))) - 0.2)), add(get(q2_88094, NM(139), SITE(129352)), Value(0.4)), ({ Obj* t195236 = object(4); copyInto(t195236, ({ const Value t195237 = K2_88093; ({ const Value t195238[] = {get(q2_88094, NM(141), SITE(129353))}; invoke(t195237, NM(379), SITE(129354), t195238, uint32_t(1)); }); })); t195236->put(NM(92), TX(2235)); t195236->put(NM(104), Value(1.0)); t195236->put(NM(105), TX(2235)); Value{t195236}; })}; invoke(t195234, NM(157), SITE(129355), t195235, uint32_t(3)); }); });
{ double e_88097 = 0.0;
for (; (e_88097 < 2.0); (e_88097 = (e_88097 + 1.0))) {
(void)({ const Value t195240 = K2_88093; ({ const Value t195241[] = {Value(({ double t195242 = (num(get(q2_88094, NM(78), SITE(129356))) - 1.0); (t195242 + (e_88097 * 1.3)); })), Value((num(get(q2_88094, NM(139), SITE(129357))) - 0.4)), ({ Obj* t195243 = object(4); copyInto(t195243, ({ const Value t195244 = K2_88093; ({ const Value t195245[] = {({ Value t195246 = add(get(q2_88094, NM(141), SITE(129358)), Value(2.0)); add(t195246, Value(e_88097)); })}; invoke(t195244, NM(379), SITE(129359), t195245, uint32_t(1)); }); })); t195243->put(NM(144), TX(1224)); t195243->put(NM(756), TX(1401)); t195243->put(NM(145), Value((truthy(e_88097) ? (-1.0) : 1.0))); Value{t195243}; })}; invoke(t195240, NM(157), SITE(129360), t195241, uint32_t(3)); }); });
} }
return undefined;
}
// truckshow 107288
Value w14458(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88134 = c[0]; Value q2_88135 = c[1]; Value T6_88136 = c[2]; 
Value H6_88137 = get(get(K2_88134, NM(150), SITE(129447)), NM(42), SITE(129448)); Value P15_88138 = get(get(get(get(K2_88134, NM(150), SITE(129449)), NM(79), SITE(129450)), NM(785), SITE(129451)), NM(297), SITE(129452));
{ double e_88139 = 0.0;
for (; (e_88139 < 1.0); (e_88139 = (e_88139 + 1.0))) {
(void)({ const Value t195388 = K2_88134; ({ const Value t195389[] = {made(SHAPE(550), {TX(9111), add(Value(40.0), ({ const Value t195390[] = {get(q2_88135, NM(141), SITE(129453)), Value(60.0)}; call(G.mod2_3490, undefined, t195390, uint32_t(2)); })), ({ Value t195391 = get(q2_88135, NM(78), SITE(129454)); add(t195391, Value((e_88139 * 14.0))); }), Value(1.0), Value(0.0), Value(12.2), element(P15_88138, ({ const Value t195392[] = {get(q2_88135, NM(141), SITE(129455)), lengthOf(P15_88138, SITE(129456))}; call(G.mod2_3490, undefined, t195392, uint32_t(2)); })), Value(0.0), Value(0.0)}), get(q2_88135, NM(139), SITE(129457)), H6_88137}; invoke(t195388, NM(1583), SITE(129458), t195389, uint32_t(3)); }); });
} }
return undefined;
}
// function 107596
Value w14496(const Call& c) { (void)c;     Value __88378 = c[0]; Value e_88379 = c[1]; 
return listed({add(Value((-6.0)), e_88379), Value((3.3 - (0.5 * std::sin(((num(e_88379) / 12.0) * M_PI)))))});
}
// N34 108107
Value w14541(const Call& c) { Globals& G = *now_; (void)c;     Value sd_88563 = c[0]; Value k_88564 = c[1]; Value X_88565 = c[2]; Value a2_88566 = c[3]; Value b_88567 = c[4]; Value c2_88568 = c[5]; 
return Value(({ double t196495 = ({ double t196493 = (num(({ const Value t196491[] = {sd_88563, k_88564, Value((num(X_88565) / num(a2_88566)))}; call(G.noise_265, undefined, t196491, uint32_t(3)); })) * 0.6); (t196493 + (num(({ const Value t196492[] = {sd_88563, add(k_88564, Value(40.0)), Value((num(X_88565) / num(b_88567)))}; call(G.noise_265, undefined, t196492, uint32_t(3)); })) * 0.27)); }); (t196495 + (num(({ const Value t196494[] = {sd_88563, add(k_88564, Value(80.0)), Value((num(X_88565) / num(c2_88568)))}; call(G.noise_265, undefined, t196494, uint32_t(3)); })) * 0.13)); }));
}
// species 108758
Value w14577(const Call& c) { (void)c;     Value r_88690 = c[0]; 
return (less(r_88690, Value(0.34), 0) ? listed({TX(2425), Value(5.0), Value(10.0)}) : (less(r_88690, Value(0.66), 0) ? listed({TX(8983), Value(7.0), Value(13.0)}) : (less(r_88690, Value(0.92), 0) ? listed({TX(2461), Value(11.0), Value(20.0)}) : listed({TX(2386), Value(5.0), Value(9.0)}))));
}
// run_ 109250
Value w14632(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value at18_88921 = c.fn->held_()[0]; Box* leaf4_88932 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* hue3_88931 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* tone3_88930 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* draw4_88922 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* notes_88929 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value c3_88983 = c[0]; Value W10_88984 = c[1]; Value H7_88985 = c[2]; Value m4_88986 = c[3]; Value ox2_88987 = c[4]; Value oy2_88988 = c[5]; Value k2_88989 = c[6]; Value t197224 = c[7]; if (t197224.undef()) t197224 = k2_88989; Value k22_88990 = t197224; Value see3_88991 = c[8]; 
double f3_88992 = (num(m4_88986) * num(get(at18_88921, NM(139), SITE(130511)))); double low9_88993 = 0.5;
(void)({ const Value t197225 = c3_88983; ({ const Value t197226[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t197225, NM(577), SITE(130512), t197226, uint32_t(6)); }); });
(void)({ const Value t197227 = c3_88983; ({ const Value t197228[] = {Value(0.0), Value(0.0), get(get(c3_88983, NM(1419), SITE(130513)), NM(29), SITE(130514)), get(get(c3_88983, NM(1419), SITE(130515)), NM(42), SITE(130516))}; invoke(t197227, NM(1880), SITE(130517), t197228, uint32_t(4)); }); });
(void)({ const Value t197229 = c3_88983; ({ const Value t197230[] = {k2_88989, Value(0.0), Value(0.0), k22_88990, Value(0.0), Value(0.0)}; invoke(t197229, NM(577), SITE(130518), t197230, uint32_t(6)); }); });
(void)({ const Value t197231 = self; ({ const Value t197232[] = {c3_88983, Value(4000.0), Value(3000.0), made(SHAPE(2150), {get(at18_88921, NM(78), SITE(130519)), Value((f3_88992 / 30.0)), Value(0.5), Value(1.0), Value(1.0)}), Value(function(w14633, "", 1, {at18_88921, c3_88983, k2_88989, k22_88990, ox2_88987, oy2_88988, see3_88991, Value(reinterpret_cast<uint64_t>(leaf4_88932), 0), Value(reinterpret_cast<uint64_t>(hue3_88931), 0), Value(reinterpret_cast<uint64_t>(tone3_88930), 0), Value(reinterpret_cast<uint64_t>(draw4_88922), 0), m4_88986, Value(reinterpret_cast<uint64_t>(notes_88929), 0), self}, 2))}; invoke(t197231, NM(2029), SITE(130520), t197232, uint32_t(5)); }); });
return undefined;
}
// dim3 110145
Value w14689(const Call& c) { (void)c;     Value c2_89178 = c[0]; Value k_89179 = c[1]; 
return listed({Value((num(element(c2_89178, 0.0)) * num(k_89179))), Value((num(element(c2_89178, 1.0)) * num(k_89179))), Value((num(element(c2_89178, 2.0)) * num(k_89179)))});
}
// paint 112606
Value w14855(const Call& c) { (void)c;   const Value K2_90150 = c.fn->held_()[0]; const Value B13_90177 = c.fn->held_()[1]; const Value kind3_90167 = c.fn->held_()[2]; const Value v_90162 = c.fn->held_()[3]; const Value o_90170 = c.fn->held_()[4];   
(void)({ const double t198947 = 1.0; set(get(K2_90150, NM(160), SITE(131650)), NM(30), Value(t198947), SITE(131651)); t198947; });
if (truthy(B13_90177)) { (void)({ const Value t198948 = K2_90150; ({ const Value t198949[] = {kind3_90167, get(K2_90150, NM(78), SITE(131652)), get(v_90162, NM(139), SITE(131653)), o_90170}; invoke(t198948, NM(1114), SITE(131654), t198949, uint32_t(4)); }); });
 } else { (void)({ const Value t198950 = K2_90150; ({ const Value t198951[] = {get(K2_90150, NM(78), SITE(131655)), get(v_90162, NM(139), SITE(131656)), o_90170}; invoke(t198950, NM(157), SITE(131657), t198951, uint32_t(3)); }); });
 }
return undefined;
}
// ground 114070
Value w15065(const Call& c) { (void)c;   const Value g_91246 = c.fn->held_()[0];   
return Value((num(g_91246) - 0.6));
}
// function 114094
Value w15075(const Call& c) { (void)c;   const Value o_91265 = c.fn->held_()[0];  Value f3_91280 = c[0]; 
return Value((num(({ const Value t200666[] = {f3_91280}; call(o_91265, undefined, t200666, uint32_t(1)); })) - 2.2));
}
// at18 114106
Value f15079(Value p_91311, Value o2_91312, Value y_91313, Value pt_91302) { 
return ({ const Value t200702[] = {p_91311, o2_91312, Value((num(y_91313) - num(get(p_91311, NM(221), SITE(132753)))))}; call(pt_91302, undefined, t200702, uint32_t(3)); });
}
Value w15079(const Call& c) { (void)c; const Value pt_91302 = c.fn->held_()[0]; return Value(f15079(c[0], c[1], c[2], pt_91302)); }
// one9 114517
Value f15167(Value c3_91697, double n4_91698, Value d_91691) { Globals& G = *now_; 
(void)({ Value t201277 = get(c3_91697, NM(1419), SITE(133287)); ({ const Value t201276 = get(d_91691, NM(957), SITE(133286)); set(t201277, NM(29), t201276, SITE(133288)); t201276; }); });
(void)({ Value t201279 = get(c3_91697, NM(1419), SITE(133290)); ({ const Value t201278 = get(d_91691, NM(221), SITE(133289)); set(t201279, NM(42), t201278, SITE(133291)); t201278; }); });
(void)({ const Value t201280 = c3_91697; ({ const Value t201281[] = {get(d_91691, NM(763), SITE(133292)), Value(0.0), Value(0.0), Value((-num(get(d_91691, NM(763), SITE(133293))))), Value(({ double t201282 = (-num(element(get(d_91691, NM(113), SITE(133294)), 0.0))); (t201282 * num(get(d_91691, NM(763), SITE(133295)))); })), Value(({ Value t201283 = element(get(d_91691, NM(113), SITE(133296)), 3.0); (num(t201283) * num(get(d_91691, NM(763), SITE(133297)))); }))}; invoke(t201280, NM(577), SITE(133298), t201281, uint32_t(6)); }); });
{ try {
(void)({ const Value t201285 = d_91691; ({ const Value t201286[] = {({ const Value t201287[] = {c3_91697, Value(n4_91698), Value((1.0 / num(get(d_91691, NM(763), SITE(133299)))))}; construct(G.Brush_3166, t201287, uint32_t(3)); })}; invoke(t201285, NM(297), SITE(133300), t201286, uint32_t(1)); }); });
}
 catch (Thrown& t201284) { (void)t201284; 
} }
return undefined;
}
// function 115215
Value w15227(const Call& c) { (void)c;     Value a2_91990 = c[0]; Value b_91991 = c[1]; 
return Value((num(a2_91990) - num(b_91991)));
}
// left0 118296
Value w15369(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_92406 = c[0]; Value z_92407 = c[1]; 
Value w_92408 = get(self, NM(4), SITE(134397)); Value l_92409 = get(self, NM(79), SITE(134398));
if (truthy(get(self, NM(351), SITE(134399)))) {
{
Value H6_92410 = ({ const Value t202744 = w_92408; ({ const Value t202745[] = {X_92406}; invoke(t202744, NM(42), SITE(134400), t202745, uint32_t(1)); }); });
return (less(z_92407, Value(53.0), 3) ? Value(f15370(z_92407, l_92409, X_92406, H6_92410)) : (less(z_92407, Value(45.0), 2) ? Value((num(H6_92410) - (0.06 * Jmin(1.0, (num(z_92407) - 30.0))))) : ({ const Value t202746[] = {H6_92410, Value(f15370(Value(53.0), l_92409, X_92406, H6_92410)), Value(((num(z_92407) - 45.0) / 8.0))}; call(G.mix3_261, undefined, t202746, uint32_t(3)); })));
}
}
return (less(z_92407, Value(53.0), 3) ? ({ const Value t202747 = l_92409; ({ const Value t202748[] = {X_92406, z_92407, Value((-1.0)), Value(function(w15371, "", 0, {l_92409, X_92406, z_92407}, 2))}; invoke(t202747, NM(3397), SITE(134401), t202748, uint32_t(4)); }); }) : (less(z_92407, Value(45.0), 2) ? Value(({ Value t202751 = ({ const Value t202749 = w_92408; ({ const Value t202750[] = {X_92406}; invoke(t202749, NM(42), SITE(134402), t202750, uint32_t(1)); }); }); (num(t202751) - (0.06 * Jmin(1.0, (num(z_92407) - 30.0)))); })) : ({ const Value t202752[] = {({ const Value t202753 = w_92408; ({ const Value t202754[] = {X_92406}; invoke(t202753, NM(42), SITE(134403), t202754, uint32_t(1)); }); }), ({ const Value t202755 = l_92409; ({ const Value t202756[] = {X_92406, Value(53.0)}; invoke(t202755, NM(54), SITE(134404), t202756, uint32_t(2)); }); }), Value(((num(z_92407) - 45.0) / 8.0))}; call(G.mix3_261, undefined, t202752, uint32_t(3)); })));
}
// dip 118596
Value w15408(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92653 = c[0]; Value side8_92654 = c[1]; Value j_92655 = c[2]; Value X_92656 = c[3]; Value z_92657 = c[4]; Value d_92658 = c[5]; 
Value l_92659 = get(self, NM(79), SITE(134767));
if (!truthy(q2_92653)) {
return f15409(l_92659, X_92656, z_92657, side8_92654, d_92658);
}
double n3_92661 = (less(side8_92654, Value(0.0), 0) ? 0.0 : 1.0);
return ({ const Value t203229 = element(get(q2_92653, NM(188), SITE(134768)), n3_92661); const Value t203230 = j_92655; Value t203228 = element(t203229, t203230); if (!truthy(t203228)) { t203228 = f15409(l_92659, X_92656, z_92657, side8_92654, d_92658); put(t203229, t203230, t203228); } t203228; });
}
// function 119766
Value w15614(const Call& c) { Globals& G = *now_; (void)c;   Box* X_93838 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_93847 = c[0]; 
return Value(({ double t205523 = std::fabs(({ Value t205522 = get(e_93847, NM(78), SITE(136757)); (num(t205522) - num(X_93838->v)); })); less(Value(t205523), add(get(G.STOP_824, NM(131), SITE(136758)), Value(40.0)), 0); }));
}
// ring7 120345
Value w15687(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* n3_94389 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value most2_94387 = c.fn->held_()[1];  Value map_94395 = c[0]; Value a3_94396 = c[1]; Value b_94397 = c[2]; Value make6_94398 = c[3]; Value first4_94399 = c[4]; 
if (!truthy(first4_94399)) {
{
for (Walk t206621(map_94395); t206621.next();) { const Value t206622 = listOf(t206621.now()); Value k_94400 = element(t206622, 0.0); Value q2_94401 = element(t206622, 1.0);
if ((less(k_94400, Value((num(a3_94396) - 1.0)), 0) || less(k_94400, add(b_94397, Value(1.0)), 1))) {
{
(void)({ const Value t206623 = self; ({ const Value t206624[] = {q2_94401}; invoke(t206623, NM(508), SITE(138048), t206624, uint32_t(1)); }); });
(void)({ const Value t206625 = map_94395; ({ const Value t206626[] = {k_94400}; invoke(t206625, NM(537), SITE(138049), t206626, uint32_t(1)); }); });
}
}
}
}
}
{ Value k_94402 = a3_94396;
for (; (less(k_94402, b_94397, 2) && less(n3_94389->v, most2_94387, 0)); (k_94402 = Value((num(k_94402) + 1.0)))) {
{
Value q2_94403 = ({ const Value t206628 = map_94395; ({ const Value t206629[] = {k_94402}; invoke(t206628, NM(197), SITE(138050), t206629, uint32_t(1)); }); });
if ((!truthy(q2_94403) || ((std::fabs(({ Value t206630 = get(q2_94403, NM(358), SITE(138051)); (num(t206630) - num(get(self, NM(358), SITE(138052)))); })) > 0.2) && less(n3_94389->v, Value(1.0), 0)))) {
{
Value e2_94404 = ({ const Value t206631[] = {k_94402}; call(make6_94398, undefined, t206631, uint32_t(1)); });
if (!truthy(e2_94404)) {
{
(n3_94389->v = Value((num(n3_94389->v) + 1.0)));
return undefined;
}
}
(void)({ const Value t206632 = get(self, NM(358), SITE(138053)); set(e2_94404, NM(358), t206632, SITE(138054)); t206632; });
(void)({ const Value t206633 = k_94402; set(e2_94404, NM(164), t206633, SITE(138055)); t206633; });
if (truthy(q2_94403)) {
(void)({ const Value t206634 = self; ({ const Value t206635[] = {q2_94403}; invoke(t206634, NM(508), SITE(138056), t206635, uint32_t(1)); }); });
}
(void)({ const Value t206636 = map_94395; ({ const Value t206637[] = {k_94402, e2_94404}; invoke(t206636, NM(200), SITE(138057), t206637, uint32_t(2)); }); });
(n3_94389->v = Value((num(n3_94389->v) + 1.0)));
}
}
}
} }
return undefined;
}
// paint 120485
Value w15702(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_94448 = c[0]; 
Value m3_94449 = ({ const Value t206832 = self; ({ const Value t206833[] = {q2_94448}; invoke(t206832, NM(3451), SITE(138265), t206833, uint32_t(1)); }); });
Value r_94450 = undefined;
do {
(void)(r_94450 = ({ const Value t206834 = m3_94449; invoke(t206834, NM(535), SITE(138266), nullptr, uint32_t(0)); }));
} while (!truthy(get(r_94450, NM(1033), SITE(138267))));
return get(r_94450, NM(536), SITE(138268));
}
// reset 120601
Value w15707(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t206964 = 0.0; set(self, NM(2807), Value(t206964), SITE(138455)); t206964; });
(void)({ const Value t206965 = null; set(self, NM(1731), t206965, SITE(138456)); t206965; });
(void)({ const Value t206966 = null; set(self, NM(3457), t206966, SITE(138457)); t206966; });
(void)({ const Value t206967 = listed({null, null}); set(self, NM(164), t206967, SITE(138458)); t206967; });
(void)({ const double t206968 = 1.0; set(self, NM(153), Value(t206968), SITE(138459)); t206968; });
(void)({ const double t206969 = 0.0; set(self, NM(1198), Value(t206969), SITE(138460)); t206969; });
(void)({ const bool t206970 = true; set(self, NM(1354), Value(t206970), SITE(138461)); t206970; });
(void)({ const double t206971 = 0.0; set(self, NM(2892), Value(t206971), SITE(138462)); t206971; });
return undefined;
}
// back 123416
Value w15894(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95199 = c[0]; 
(void)({ const Value t208738 = P15_95199; ({ const Value t208739[] = {TX(9279), Value(0.5), TX(2629), Value(0.7)}; invoke(t208738, NM(204), SITE(139469), t208739, uint32_t(4)); }); });
(void)({ const Value t208740[] = {P15_95199, TX(9280)}; call(G.line5_4246, undefined, t208740, uint32_t(2)); });
(void)({ const Value t208741 = P15_95199; ({ const Value t208742[] = {({ const Value t208743[] = {Value((-97.0)), Value(44.0), Value(97.0), Value(47.0)}; call(G.bx3_4223, undefined, t208743, uint32_t(4)); }), TX(2634), Value(0.8)}; invoke(t208741, NM(202), SITE(139470), t208742, uint32_t(3)); }); });
(void)({ const Value t208744[] = {P15_95199, listed({listed({Value(52.0), Value(70.0)}), listed({Value(92.0), Value(70.0)}), listed({Value(94.0), Value(91.0)}), listed({Value(62.0), Value(91.0)})}), TX(9281), Value(false), Value(4.0)}; call(G.lam_7763, undefined, t208744, uint32_t(5)); });
(void)({ const Value t208745 = P15_95199; ({ const Value t208746[] = {({ const Value t208747[] = {Value((-46.0)), Value(86.0), Value(46.0), Value(88.0), Value(0.8)}; call(G.bx3_4223, undefined, t208747, uint32_t(5)); }), TX(2634), Value(0.8)}; invoke(t208745, NM(202), SITE(139471), t208746, uint32_t(3)); }); });
(void)({ const Value t208748 = P15_95199; ({ const Value t208749[] = {TX(377), ({ const Value t208750[] = {Value((-12.0)), Value(105.4), Value(12.0), Value(107.6), Value(0.8)}; call(G.bx3_4223, undefined, t208750, uint32_t(5)); })}; invoke(t208748, NM(287), SITE(139472), t208749, uint32_t(2)); }); });
(void)({ const Value t208751 = P15_95199; ({ const Value t208752[] = {({ const Value t208753[] = {Value(47.0), Value(106.8), Value(2.4), Value(1.2)}; call(G.ov3_4224, undefined, t208753, uint32_t(4)); }), TX(46), Value(0.9)}; invoke(t208751, NM(127), SITE(139473), t208752, uint32_t(3)); }); });
return undefined;
}
// nose 124014
Value w15936(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95321 = c[0]; 
Value f3_95322 = ({ const Value t209421[] = {listed({Value((-88.0)), Value(60.0), Value(4.0)}), listed({Value(88.0), Value(60.0), Value(4.0)}), listed({Value(89.0), Value(112.0), Value(5.0)}), listed({Value(82.0), Value(118.0), Value(6.0)}), listed({Value((-82.0)), Value(118.0), Value(6.0)}), listed({Value((-89.0)), Value(112.0), Value(5.0)})}; call(G.pp_4222, undefined, t209421, uint32_t(6)); });
(void)({ const Value t209422 = P15_95321; ({ const Value t209423[] = {f3_95322}; invoke(t209422, NM(202), SITE(139664), t209423, uint32_t(1)); }); });
(void)({ const Value t209424 = P15_95321; ({ const Value t209425[] = {f3_95322, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_4231, Value(0.5)}), listed({Value(0.5), G.SH_4231, Value(0.06)}), listed({Value(0.94), TX(293), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t209424, NM(266), SITE(139665), t209425, uint32_t(4)); }); });
(void)({ const Value t209426 = P15_95321; ({ const Value t209427[] = {f3_95322, Value(0.7), TX(2629), Value(0.7)}; invoke(t209426, NM(204), SITE(139666), t209427, uint32_t(4)); }); });
(void)({ const Value t209428 = P15_95321; ({ const Value t209429[] = {({ const Value t209430[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan2_4225, undefined, t209430, uint32_t(5)); }), Value(112.0), Value(126.0), listed({listed({Value(0.0), TX(293), Value(0.2)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t209428, NM(266), SITE(139667), t209429, uint32_t(4)); }); });
(void)({ const Value t209431 = P15_95321; ({ const Value t209432[] = {({ const Value t209433[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan2_4225, undefined, t209433, uint32_t(5)); }), Value(0.6), TX(2629), Value(0.6)}; invoke(t209431, NM(204), SITE(139668), t209432, uint32_t(4)); }); });
(void)f5051(P15_95321, listed({Value(130.0), Value(71.0), Value(176.0), Value(67.0), Value(4.0), Value(0.0), Value(0.6)}), undefined);
(void)({ const Value t209434 = P15_95321; ({ const Value t209435[] = {TX(9319), Value(1.4), TX(246), Value(0.9)}; invoke(t209434, NM(204), SITE(139669), t209435, uint32_t(4)); }); });
Value g_95323 = ({ const Value t209436[] = {Value((-37.0)), Value(72.0), Value(37.0), Value(108.0), Value(3.0)}; call(G.bx3_4223, undefined, t209436, uint32_t(5)); });
(void)({ const Value t209437[] = {P15_95321, g_95323, Value(72.0), Value(108.0)}; call(G.hole2_4248, undefined, t209437, uint32_t(4)); });
(void)({ const Value t209438[] = {P15_95321, Value(73.0), Value(107.0), Value(7.0), Value(35.0), Value(35.0), TX(2656), Value(0.8), Value(1.5)}; call(G.slats_4247, undefined, t209438, uint32_t(9)); });
(void)({ const Value t209439 = P15_95321; ({ const Value t209440[] = {g_95323, Value(1.2), TX(2634), Value(0.9)}; invoke(t209439, NM(204), SITE(139670), t209440, uint32_t(4)); }); });
(void)f5032(P15_95321, TX(216), Value(57.0), 92.0, 9.4, TX(2634), undefined);
(void)({ const Value t209441[] = {P15_95321, Value(77.0), Value(4.0), listed({listed({TX(1999), Value(99.0)})})}; call(G.discs_4285, undefined, t209441, uint32_t(4)); });
(void)({ const Value t209442 = P15_95321; ({ const Value t209443[] = {TX(9215), ({ const Value t209444[] = {Value(77.0), Value(86.0), Value(4.0)}; call(G.ov3_4224, undefined, t209444, uint32_t(3)); })}; invoke(t209442, NM(287), SITE(139671), t209443, uint32_t(2)); }); });
(void)({ const Value t209445 = P15_95321; ({ const Value t209446[] = {({ const Value t209447[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx3_4223, undefined, t209447, uint32_t(5)); }), TX(2634)}; invoke(t209445, NM(202), SITE(139672), t209446, uint32_t(2)); }); });
(void)({ const Value t209448 = P15_95321; ({ const Value t209449[] = {({ const Value t209450[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx3_4223, undefined, t209450, uint32_t(5)); }), Value(54.0), Value(68.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.16)})})}; invoke(t209448, NM(266), SITE(139673), t209449, uint32_t(4)); }); });
(void)({ const Value t209451 = P15_95321; ({ const Value t209452[] = {TX(9320), Value(3.2), TX(2634), Value(1.0)}; invoke(t209451, NM(204), SITE(139674), t209452, uint32_t(4)); }); });
(void)({ const Value t209453 = P15_95321; ({ const Value t209454[] = {({ const Value t209455[] = {Value((-26.0)), Value(56.0), Value(26.0), Value(66.0), Value(1.0)}; call(G.bx3_4223, undefined, t209455, uint32_t(5)); }), TX(2655), Value(0.7)}; invoke(t209453, NM(202), SITE(139675), t209454, uint32_t(3)); }); });
(void)({ const Value t209456 = P15_95321; ({ const Value t209457[] = {TX(9321), Value(3.0), TX(2656), Value(0.7)}; invoke(t209456, NM(204), SITE(139676), t209457, uint32_t(4)); }); });
(void)({ const Value t209458[] = {P15_95321, Value(75.0), TX(2650)}; call(G.plate5_7767, undefined, t209458, uint32_t(3)); });
(void)({ const Value t209459 = P15_95321; ({ const Value t209460[] = {({ const Value t209461[] = {Value(82.0), Value(112.0), Value(88.0), Value(206.0), Value(2.4)}; call(G.bx3_4223, undefined, t209461, uint32_t(5)); }), TX(2634)}; invoke(t209459, NM(202), SITE(139677), t209460, uint32_t(2)); }); });
(void)({ const Value t209462 = P15_95321; ({ const Value t209463[] = {({ const Value t209464[] = {Value(79.0), Value(202.0), Value(91.0), Value(214.0), Value(3.0)}; call(G.bx3_4223, undefined, t209464, uint32_t(5)); }), TX(2634)}; invoke(t209462, NM(202), SITE(139678), t209463, uint32_t(2)); }); });
(void)({ const Value t209465[] = {P15_95321, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(2634)}; call(G.ears2_4239, undefined, t209465, uint32_t(6)); });
(void)({ const Value t209466 = P15_95321; ({ const Value t209467[] = {({ const Value t209468[] = {Value(18.0), Value(198.6), Value(38.0), Value(204.6), Value(2.0)}; call(G.bx3_4223, undefined, t209468, uint32_t(5)); }), TX(2634)}; invoke(t209466, NM(127), SITE(139679), t209467, uint32_t(2)); }); });
(void)({ const Value t209469 = P15_95321; ({ const Value t209470[] = {({ const Value t209471[] = {Value(20.0), Value(199.8), Value(36.0), Value(203.6), Value(1.0)}; call(G.bx3_4223, undefined, t209471, uint32_t(5)); }), TX(1705), Value(0.8)}; invoke(t209469, NM(127), SITE(139680), t209470, uint32_t(3)); }); });
return undefined;
}
// lamps 125350
Value w16035(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95525 = c[0]; 
(void)({ Value t210763 = ({ const Value t210762[] = {listed({Value(62.0), Value(90.0), Value(4.0)}), listed({Value(92.0), Value(92.0), Value(5.0)}), listed({Value(95.0), Value(122.0), Value(8.0)}), listed({Value(70.0), Value(118.0), Value(5.0)})}; call(G.pp_4222, undefined, t210762, uint32_t(4)); }); f5033(P16_95525, t210763, Value(90.0), Value(122.0), Value(78.0), Value(104.0), 7.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t210764 = P16_95525; ({ const Value t210765[] = {TX(1999), ({ const Value t210766[] = {listed({Value(90.0), Value(92.0), Value(3.0)}), listed({Value(98.0), Value(96.0), Value(3.0)}), listed({Value(97.0), Value(122.0), Value(4.0)}), listed({Value(94.0), Value(119.0), Value(2.0)})}; call(G.pp_4222, undefined, t210766, uint32_t(4)); })}; invoke(t210764, NM(287), SITE(140043), t210765, uint32_t(2)); }); });
(void)({ const Value t210767 = P16_95525; ({ const Value t210768[] = {({ const Value t210769[] = {Value(76.0), Value(60.0), Value(6.0)}; call(G.ov3_4224, undefined, t210769, uint32_t(3)); }), TX(246)}; invoke(t210767, NM(127), SITE(140044), t210768, uint32_t(2)); }); });
(void)f5043(P16_95525, 76.0, 60.0, 4.0);
return undefined;
}
// back 125378
Value w16037(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95529 = c[0]; 
Value g_95530 = ({ const Value t210774[] = {listed({Value((-116.0)), Value(118.0), Value(2.0)}), listed({Value(116.0), Value(118.0), Value(2.0)}), listed({Value(118.0), Value(276.0), Value(3.0)}), listed({Value((-118.0)), Value(276.0), Value(3.0)})}; call(G.pp_4222, undefined, t210774, uint32_t(4)); });
(void)({ const Value t210775 = P15_95529; ({ const Value t210776[] = {g_95530, Value(1.4), TX(2629), Value(0.85)}; invoke(t210775, NM(204), SITE(140047), t210776, uint32_t(4)); }); });
(void)({ const Value t210777 = P15_95529; ({ const Value t210778[] = {g_95530, Value(118.0), Value(276.0), listed({listed({Value(0.0), TX(246), Value(0.25)}), listed({Value(0.7), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.14)})})}; invoke(t210777, NM(266), SITE(140048), t210778, uint32_t(4)); }); });
for (Walk t210779(listed({Value(0.0), Value(58.0)})); t210779.next();) { Value x_95531 = t210779.now();
{
(void)({ const Value t210780 = P15_95529; ({ const Value t210781[] = {({ const Value t210782[] = {Value((num(x_95531) - (truthy(x_95531) ? 4.0 : 0.0))), Value(120.0), add(x_95531, Value(4.0)), Value(274.0), Value(1.0)}; call(G.bx3_4223, undefined, t210782, uint32_t(5)); }), TX(371), Value(0.8)}; invoke(t210780, NM(127), SITE(140049), t210781, uint32_t(3)); }); });
(void)({ const Value t210783 = P15_95529; ({ const Value t210784[] = {glue({TX(264), add(x_95531, Value(4.0)), TX(9394), add(x_95531, Value(4.0)), TX(9395)}), Value(0.7), TX(246), Value(0.5)}; invoke(t210783, NM(579), SITE(140050), t210784, uint32_t(4)); }); });
}
}
for (Walk t210785(listed({Value(158.0), Value(214.0)})); t210785.next();) { Value y_95532 = t210785.now();
{
(void)({ const Value t210786 = P15_95529; ({ const Value t210787[] = {({ const Value t210788[] = {Value((-114.0)), y_95532, Value(114.0), add(y_95532, Value(7.0)), Value(1.0)}; call(G.bx3_4223, undefined, t210788, uint32_t(5)); }), TX(371), Value(0.8)}; invoke(t210786, NM(202), SITE(140051), t210787, uint32_t(3)); }); });
(void)({ const Value t210789 = P15_95529; ({ const Value t210790[] = {glue({TX(9396), y_95532, TX(9397), y_95532}), Value(0.8), TX(246), Value(0.45)}; invoke(t210789, NM(204), SITE(140052), t210790, uint32_t(4)); }); });
(void)({ const Value t210791 = P15_95529; ({ const Value t210792[] = {glue({TX(9396), add(y_95532, Value(7.0)), TX(9397), add(y_95532, Value(7.0))}), Value(0.6), TX(293), Value(0.6)}; invoke(t210791, NM(204), SITE(140053), t210792, uint32_t(4)); }); });
}
}
(void)({ const Value t210793 = P15_95529; ({ const Value t210794[] = {({ const Value t210795[] = {Value(116.0), Value(282.0), Value(6.0)}; call(G.ov3_4224, undefined, t210795, uint32_t(3)); }), TX(2655)}; invoke(t210793, NM(127), SITE(140054), t210794, uint32_t(2)); }); });
(void)({ const Value t210796 = P15_95529; ({ const Value t210797[] = {({ const Value t210798[] = {Value(116.0), Value(282.0), Value(2.6)}; call(G.ov3_4224, undefined, t210798, uint32_t(3)); }), TX(246)}; invoke(t210796, NM(127), SITE(140055), t210797, uint32_t(2)); }); });
(void)({ const Value t210799 = P15_95529; ({ const Value t210800[] = {({ const Value t210801[] = {Value(98.0), Value(110.0), Value(108.0), Value(124.0), Value(2.0)}; call(G.bx3_4223, undefined, t210801, uint32_t(5)); }), TX(2655)}; invoke(t210799, NM(127), SITE(140056), t210800, uint32_t(2)); }); });
(void)({ const Value t210802 = P15_95529; ({ const Value t210803[] = {({ const Value t210804[] = {Value((-120.0)), Value(106.0), Value(120.0), Value(150.0)}; call(G.bx3_4223, undefined, t210804, uint32_t(4)); }), Value(106.0), Value(150.0), listed({listed({Value(0.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.0)})})}; invoke(t210802, NM(266), SITE(140057), t210803, uint32_t(4)); }); });
(void)f5067(P15_95529, 104.0, undefined);
return undefined;
}
// function 125948
Value w16085(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_95656 = c.fn->held_()[0];   
(void)({ const Value t211405 = P15_95656; ({ const Value t211406[] = {({ const Value t211407[] = {listed({Value(44.0), Value(140.0)}), listed({Value(80.0), Value(140.0)}), listed({Value(80.0), Value(216.0)}), listed({Value(58.0), Value(216.0)})}; call(G.pp_4222, undefined, t211407, uint32_t(4)); }), listed({Value(150.0), Value(146.0), Value(136.0)}), Value(0.32)}; invoke(t211405, NM(127), SITE(140248), t211406, uint32_t(3)); }); });
return undefined;
}
// trunk2 126371
Value w16115(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95743 = c[0]; Value y02_95744 = c[1]; Value y12_95745 = c[2]; Value x02_95746 = c[3]; Value x12_95747 = c[4]; Value col_95748 = c[5]; 
if (truthy(({ const Value t211895 = P15_95743; invoke(t211895, NM(161), SITE(140406), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value d_95749 = glue({TX(264), Value((-num(x02_95746))), TX(1), y02_95744, TX(2652), Value(((-num(x02_95746)) * 0.9)), TX(1), ({ const Value t211896[] = {y02_95744, y12_95745, Value(0.35)}; call(G.I_4221, undefined, t211896, uint32_t(3)); }), TX(235), Value(((-num(x12_95747)) * 0.86)), TX(1), ({ const Value t211897[] = {y02_95744, y12_95745, Value(0.5)}; call(G.I_4221, undefined, t211897, uint32_t(3)); }), TX(235), Value((-num(x12_95747))), TX(1), Value((num(y12_95745) - 9.0)), TX(2652), Value(((-num(x12_95747)) * 0.96)), TX(1), Value((num(y12_95745) - 1.0)), TX(235), Value(((-num(x12_95747)) * 0.5)), TX(1), add(y12_95745, Value(2.0)), TX(2680), add(y12_95745, Value(4.0)), TX(2652), Value((num(x12_95747) * 0.5)), TX(1), add(y12_95745, Value(2.0)), TX(235), Value((num(x12_95747) * 0.96)), TX(1), Value((num(y12_95745) - 1.0)), TX(235), x12_95747, TX(1), Value((num(y12_95745) - 9.0)), TX(2652), Value((num(x12_95747) * 0.86)), TX(1), ({ const Value t211898[] = {y02_95744, y12_95745, Value(0.5)}; call(G.I_4221, undefined, t211898, uint32_t(3)); }), TX(235), Value((num(x02_95746) * 0.9)), TX(1), ({ const Value t211899[] = {y02_95744, y12_95745, Value(0.35)}; call(G.I_4221, undefined, t211899, uint32_t(3)); }), TX(235), x02_95746, TX(1), y02_95744, TX(266)});
(void)({ const Value t211900 = P15_95743; ({ const Value t211901[] = {d_95749, col_95748}; invoke(t211900, NM(202), SITE(140407), t211901, uint32_t(2)); }); });
(void)({ const Value t211902 = P15_95743; ({ const Value t211903[] = {d_95749, y02_95744, add(y12_95745, Value(4.0)), listed({listed({Value(0.0), TX(246), Value(0.42)}), listed({Value(0.5), TX(246), Value(0.08)}), listed({Value(1.0), TX(267), Value(0.16)})})}; invoke(t211902, NM(266), SITE(140408), t211903, uint32_t(4)); }); });
(void)({ const Value t211904 = P15_95743; ({ const Value t211905[] = {d_95749, Value((-num(x12_95747))), x12_95747, listed({listed({Value(0.0), TX(246), Value(0.34)}), listed({Value(0.25), TX(246), Value(0.0)}), listed({Value(0.75), TX(246), Value(0.0)}), listed({Value(1.0), TX(246), Value(0.34)})})}; invoke(t211904, NM(1922), SITE(140409), t211905, uint32_t(4)); }); });
return d_95749;
}
// mooncar 126806
Value w16138(const Call& c) { (void)c;     Value q2_95838 = c[0]; 
return f5045(({ Obj* t212546 = object(4); t212546->put(NM(164), Value(0.7)); t212546->put(NM(849), Value(100.0)); copyInto(t212546, q2_95838); t212546->put(NM(1720), ({ Obj* t212547 = object(2); t212547->put(NM(594), listed({TX(8384), TX(9512)})); copyInto(t212547, ({ const Value t212548 = get(q2_95838, NM(1720), SITE(140683)); truthy(t212548) ? t212548 : Value(object()); })); Value{t212547}; })); Value{t212546}; }));
}
// face 126975
Value w16150(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95862 = c[0]; 
(void)({ const Value t212708 = P15_95862; ({ const Value t212709[] = {({ const Value t212710[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx3_4223, undefined, t212710, uint32_t(4)); }), TX(2685), Value(0.9)}; invoke(t212708, NM(202), SITE(140740), t212709, uint32_t(3)); }); });
return undefined;
}
// front 127033
Value w16157(const Call& c) { (void)c;     Value P15_95872 = c[0]; 
(void)f5081(P15_95872, 1.0);
return undefined;
}
// memo 127652
Value w16213(const Call& c) { Globals& G = *now_; (void)c;     Value k_95989 = c[0]; Value f3_95990 = c[1]; 
Value v_95991 = ({ const Value t213375 = G.kept11_4350; ({ const Value t213376[] = {k_95989}; invoke(t213375, NM(197), SITE(140927), t213376, uint32_t(1)); }); });
if (!truthy(v_95991)) {
(void)({ const Value t213377 = G.kept11_4350; ({ const Value t213378[] = {k_95989, (v_95991 = call(f3_95990, undefined, nullptr, uint32_t(0)))}; invoke(t213377, NM(200), SITE(140928), t213378, uint32_t(2)); }); });
}
return v_95991;
}
// draw 128862
Value w16264(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96299 = c[0]; 
(void)({ const Value t215900 = P15_96299; ({ const Value t215901[] = {({ const Value t215902[] = {TX(10110)}; call(G.s_4354, undefined, t215902, uint32_t(1)); }), TX(246), Value(0.0)}; invoke(t215900, NM(127), SITE(141794), t215901, uint32_t(3)); }); });
(void)({ const Value t215903 = P15_96299; ({ const Value t215904[] = {({ const Value t215905[] = {Value(0.0), Value(0.0), Value(20.7)}; call(G.ring4_4357, undefined, t215905, uint32_t(3)); }), Value(3.0), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t215903, NM(204), SITE(141795), t215904, uint32_t(4)); }); });
(void)({ const Value t215906 = P15_96299; ({ const Value t215907[] = {({ const Value t215908[] = {Value(0.0), Value(0.0), Value(21.4)}; call(G.ring4_4357, undefined, t215908, uint32_t(3)); }), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.5)}; invoke(t215906, NM(204), SITE(141796), t215907, uint32_t(4)); }); });
(void)({ const Value t215909 = P15_96299; ({ const Value t215910[] = {({ const Value t215911[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ring4_4357, undefined, t215911, uint32_t(3)); }), Value(0.3), TX(246), Value(0.7)}; invoke(t215909, NM(204), SITE(141797), t215910, uint32_t(4)); }); });
(void)({ const Value t215912 = P15_96299; ({ const Value t215913[] = {({ const Value t215914[] = {TX(10111)}; call(G.s_4354, undefined, t215914, uint32_t(1)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t215912, NM(127), SITE(141798), t215913, uint32_t(2)); }); });
(void)({ const Value t215915 = P15_96299; ({ const Value t215916[] = {({ const Value t215917[] = {TX(10112)}; call(G.m_4355, undefined, t215917, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t215915, NM(202), SITE(141799), t215916, uint32_t(2)); }); });
(void)({ const Value t215918 = P15_96299; ({ const Value t215919[] = {({ const Value t215920[] = {TX(10113)}; call(G.m_4355, undefined, t215920, uint32_t(1)); }), TX(246)}; invoke(t215918, NM(202), SITE(141800), t215919, uint32_t(2)); }); });
(void)({ const Value t215921 = P15_96299; ({ const Value t215922[] = {({ const Value t215923[] = {TX(10114)}; call(G.s_4354, undefined, t215923, uint32_t(1)); }), Value(0.3), TX(246), Value(0.6)}; invoke(t215921, NM(579), SITE(141801), t215922, uint32_t(4)); }); });
Value H6_96300 = ({ const Value t215924[] = {TX(10115)}; call(G.m_4355, undefined, t215924, uint32_t(1)); });
(void)({ const Value t215925 = P15_96299; ({ const Value t215926[] = {H6_96300, listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t215925, NM(202), SITE(141802), t215926, uint32_t(2)); }); });
(void)({ const Value t215927 = P15_96299; ({ const Value t215928[] = {H6_96300, Value((-9.6)), Value(8.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(102.0), Value(106.0), Value(110.0)}), Value(0.45)})})}; invoke(t215927, NM(266), SITE(141803), t215928, uint32_t(4)); }); });
(void)({ const Value t215929 = P15_96299; ({ const Value t215930[] = {H6_96300, Value(0.35), TX(246), Value(0.8)}; invoke(t215929, NM(204), SITE(141804), t215930, uint32_t(4)); }); });
(void)({ const Value t215931 = P15_96299; ({ const Value t215932[] = {({ const Value t215933[] = {Value(0.0), Value(1.6), Value(2.6)}; call(G.ring4_4357, undefined, t215933, uint32_t(3)); }), Value(0.35), TX(246), Value(0.6)}; invoke(t215931, NM(204), SITE(141805), t215932, uint32_t(4)); }); });
return undefined;
}
// under8 130009
Value w16332(const Call& c) { (void)c;     Value P15_96736 = c[0]; 
const Value t218123 = listOf(get(get(P15_96736, NM(164), SITE(142574)), NM(6), SITE(142575))); Value r_96737 = element(t218123, 0.0); Value g_96738 = element(t218123, 1.0); Value b_96739 = element(t218123, 2.0);
return (less(b_96739, add(r_96737, Value(50.0)), 1) ? listed({Value(166.0), Value(173.0), Value(177.0)}) : (less(r_96737, add(g_96738, Value(80.0)), 1) ? listed({Value(214.0), Value(217.0), Value(218.0)}) : get(get(P15_96736, NM(164), SITE(142576)), NM(6), SITE(142577))));
}
// dash 136240
Value w16590(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98186 = c[0]; 
Value T6_98187 = TX(12710);
(void)({ const Value t229390 = P15_98186; ({ const Value t229391[] = {T6_98187, listed({Value(27.0), Value(28.0), Value(28.0)})}; invoke(t229390, NM(202), SITE(146728), t229391, uint32_t(2)); }); });
(void)({ const Value t229392 = P15_98186; ({ const Value t229393[] = {TX(12711), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(246), Value(0.2)}), listed({Value(0.6), listed({Value(70.0), Value(73.0), Value(73.0)}), Value(0.45)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(130.0)}), Value(0.75)})})}; invoke(t229392, NM(266), SITE(146729), t229393, uint32_t(4)); }); });
(void)({ const Value t229394 = P15_98186; ({ const Value t229395[] = {TX(12712), Value(0.35), TX(246), Value(0.8)}; invoke(t229394, NM(204), SITE(146730), t229395, uint32_t(4)); }); });
(void)({ const Value t229396 = P15_98186; ({ const Value t229397[] = {TX(12713), TX(2672)}; invoke(t229396, NM(202), SITE(146731), t229397, uint32_t(2)); }); });
for (Walk t229398(listed({Value((-1.0)), Value(1.0)})); t229398.next();) { Value s2_98190 = t229398.now();
(void)({ const Value t229399 = P15_98186; ({ const Value t229400[] = {glue({TX(264), Value((num(s2_98190) * 2.2)), TX(12714), Value((num(s2_98190) * 5.4)), TX(12715), Value((num(s2_98190) * 2.2)), TX(12716)}), listed({Value(38.0), Value(82.0), Value(60.0)})}; invoke(t229399, NM(202), SITE(146732), t229400, uint32_t(2)); }); });
}
for (Walk t229401(listed({listed({Value((-21.4)), Value((-30.6)), listed({Value(70.0), Value(74.0), Value(76.0)})}), listed({Value((-17.4)), Value((-33.6)), listed({Value(140.0), Value(26.0), Value(26.0)})})})); t229401.next();) { const Value t229402 = listOf(t229401.now()); Value x_98191 = element(t229402, 0.0); Value y_98192 = element(t229402, 1.0); Value c2_98193 = element(t229402, 2.0);
{
(void)({ const Value t229403 = P15_98186; ({ const Value t229404[] = {({ const Value t229405[] = {x_98191, y_98192, Value(1.9)}; call(G.ell_4432, undefined, t229405, uint32_t(3)); }), TX(246)}; invoke(t229403, NM(202), SITE(146733), t229404, uint32_t(2)); }); });
(void)({ const Value t229406 = P15_98186; ({ const Value t229407[] = {({ const Value t229408[] = {x_98191, y_98192, Value(1.6)}; call(G.ell_4432, undefined, t229408, uint32_t(3)); }), Value(0.5), TX(2672), Value(0.9)}; invoke(t229406, NM(204), SITE(146734), t229407, uint32_t(4)); }); });
(void)({ const Value t229409 = P15_98186; ({ const Value t229410[] = {({ const Value t229411[] = {x_98191, y_98192, Value(1.0)}; call(G.ell_4432, undefined, t229411, uint32_t(3)); }), c2_98193}; invoke(t229409, NM(202), SITE(146735), t229410, uint32_t(2)); }); });
}
}
Value A3_98188 = TX(12717);
(void)({ const Value t229412 = P15_98186; ({ const Value t229413[] = {A3_98188, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(142.0), Value(146.0), Value(146.0)})}), listed({Value(0.5), listed({Value(186.0), Value(190.0), Value(189.0)})}), listed({Value(1.0), listed({Value(164.0), Value(168.0), Value(168.0)})})})}; invoke(t229412, NM(266), SITE(146736), t229413, uint32_t(4)); }); });
{
Value c2_98194 = get(P15_98186, NM(160), SITE(146737));
(void)({ const Value t229414 = c2_98194; invoke(t229414, NM(35), SITE(146738), nullptr, uint32_t(0)); });
(void)({ const Value t229415 = c2_98194; ({ const Value t229416[] = {({ const Value t229417[] = {A3_98188}; construct(global(NM(397), SITE(146739)), t229417, uint32_t(1)); })}; invoke(t229415, NM(317), SITE(146740), t229416, uint32_t(1)); }); });
{ double y_98195 = (-36.6); double i_98196 = 0.0;
for (; (y_98195 < (-21.0)); (void)(y_98195 = (y_98195 + 0.8)), (i_98196 = (i_98196 + 1.0))) {
(void)({ const Value t229419 = P15_98186; ({ const Value t229420[] = {glue({TX(12718), Value(y_98195), TX(12719), Value(y_98195)}), Value(0.22), (truthy(Jmod(i_98196, 2.0)) ? TX(267) : listed({Value(96.0), Value(100.0), Value(102.0)})), Value(0.26)}; invoke(t229419, NM(204), SITE(146741), t229420, uint32_t(4)); }); });
} }
{ double x_98197 = 18.6;
for (; (x_98197 < 53.0); (void)(x_98197 = (x_98197 + 0.8))) {
(void)({ const Value t229422 = P15_98186; ({ const Value t229423[] = {glue({TX(264), Value(x_98197), TX(12720), Value(x_98197), TX(12721)}), Value(0.16), listed({Value(96.0), Value(100.0), Value(102.0)}), Value(0.3)}; invoke(t229422, NM(204), SITE(146742), t229423, uint32_t(4)); }); });
} }
(void)({ const Value t229424 = c2_98194; invoke(t229424, NM(40), SITE(146743), nullptr, uint32_t(0)); });
}
(void)({ const Value t229425 = P15_98186; ({ const Value t229426[] = {A3_98188, Value(0.4), TX(246), Value(0.8)}; invoke(t229425, NM(204), SITE(146744), t229426, uint32_t(4)); }); });
(void)({ const Value t229427 = P15_98186; ({ const Value t229428[] = {({ const Value t229429[] = {Value(35.4), Value((-26.0)), Value(2.6)}; call(G.ell_4432, undefined, t229429, uint32_t(3)); }), TX(246)}; invoke(t229427, NM(202), SITE(146745), t229428, uint32_t(2)); }); });
(void)({ const Value t229430 = P15_98186; ({ const Value t229431[] = {({ const Value t229432[] = {Value(35.4), Value((-26.0)), Value(2.4)}; call(G.ell_4432, undefined, t229432, uint32_t(3)); }), Value(0.3), TX(2672), Value(0.7)}; invoke(t229430, NM(204), SITE(146746), t229431, uint32_t(4)); }); });
(void)({ const Value t229433 = P15_98186; ({ const Value t229434[] = {({ const Value t229435[] = {Value(35.4), Value((-26.0)), Value(1.0)}; call(G.ell_4432, undefined, t229435, uint32_t(3)); }), TX(2672)}; invoke(t229433, NM(202), SITE(146747), t229434, uint32_t(2)); }); });
(void)({ const Value t229436 = P15_98186; ({ const Value t229437[] = {TX(12722), Value(0.9), TX(2672), Value(1.0)}; invoke(t229436, NM(204), SITE(146748), t229437, uint32_t(4)); }); });
(void)({ const Value t229438 = P15_98186; ({ const Value t229439[] = {TX(12723), Value(0.25), TX(267), Value(0.8)}; invoke(t229438, NM(204), SITE(146749), t229439, uint32_t(4)); }); });
for (Walk t229440(listed({Value(21.6), Value(25.0), Value(28.4), Value(42.4), Value(45.8), Value(49.2)})); t229440.next();) { Value x_98198 = t229440.now();
{
(void)({ const Value t229441 = P15_98186; ({ const Value t229442[] = {({ const Value t229443[] = {x_98198, Value((-32.2)), Value(1.05)}; call(G.ell_4432, undefined, t229443, uint32_t(3)); }), TX(2672)}; invoke(t229441, NM(202), SITE(146750), t229442, uint32_t(2)); }); });
(void)({ const Value t229444 = P15_98186; ({ const Value t229445[] = {({ const Value t229446[] = {x_98198, Value((-32.2)), Value(1.05)}; call(G.ell_4432, undefined, t229446, uint32_t(3)); }), Value(0.25), TX(2629), Value(0.8)}; invoke(t229444, NM(204), SITE(146751), t229445, uint32_t(4)); }); });
(void)({ const Value t229447 = P15_98186; ({ const Value t229448[] = {glue({TX(264), Value((num(x_98198) - 0.5)), TX(12724), add(x_98198, Value(0.5)), TX(12724), add(x_98198, Value(0.9)), TX(12725), Value((num(x_98198) - 0.9)), TX(12726)}), TX(246)}; invoke(t229447, NM(202), SITE(146752), t229448, uint32_t(2)); }); });
(void)({ const Value t229449 = P15_98186; ({ const Value t229450[] = {glue({TX(264), Value((num(x_98198) - 0.3)), TX(12727), Value((num(x_98198) - 0.5)), TX(12728)}), Value(0.2), TX(2656), Value(0.8)}; invoke(t229449, NM(204), SITE(146753), t229450, uint32_t(4)); }); });
}
}
(void)({ const Value t229451 = P15_98186; ({ const Value t229452[] = {({ const Value t229453[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_4432, undefined, t229453, uint32_t(3)); }), TX(246)}; invoke(t229451, NM(202), SITE(146754), t229452, uint32_t(2)); }); });
(void)({ const Value t229454 = P15_98186; ({ const Value t229455[] = {({ const Value t229456[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_4432, undefined, t229456, uint32_t(3)); }), Value(0.25), TX(2672), Value(0.9)}; invoke(t229454, NM(204), SITE(146755), t229455, uint32_t(4)); }); });
(void)({ const Value t229457 = P15_98186; ({ const Value t229458[] = {({ const Value t229459[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_4432, undefined, t229459, uint32_t(3)); }), TX(246)}; invoke(t229457, NM(202), SITE(146756), t229458, uint32_t(2)); }); });
(void)({ const Value t229460 = P15_98186; ({ const Value t229461[] = {({ const Value t229462[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_4432, undefined, t229462, uint32_t(3)); }), Value(0.3), TX(2672), Value(0.9)}; invoke(t229460, NM(204), SITE(146757), t229461, uint32_t(4)); }); });
(void)({ const Value t229463 = P15_98186; ({ const Value t229464[] = {({ const Value t229465[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_4432, undefined, t229465, uint32_t(3)); }), TX(2672)}; invoke(t229463, NM(202), SITE(146758), t229464, uint32_t(2)); }); });
(void)({ const Value t229466 = P15_98186; ({ const Value t229467[] = {({ const Value t229468[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_4432, undefined, t229468, uint32_t(3)); }), Value(0.25), TX(2629), Value(0.8)}; invoke(t229466, NM(204), SITE(146759), t229467, uint32_t(4)); }); });
(void)({ const Value t229469 = P15_98186; ({ const Value t229470[] = {TX(12729), Value(0.35), TX(246), Value(0.9)}; invoke(t229469, NM(204), SITE(146760), t229470, uint32_t(4)); }); });
(void)({ const Value t229471 = P15_98186; ({ const Value t229472[] = {TX(12730), TX(246)}; invoke(t229471, NM(202), SITE(146761), t229472, uint32_t(2)); }); });
(void)({ const Value t229473 = P15_98186; ({ const Value t229474[] = {({ const Value t229475[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box8_4433, undefined, t229475, uint32_t(5)); }), TX(2672)}; invoke(t229473, NM(202), SITE(146762), t229474, uint32_t(2)); }); });
(void)({ const Value t229476 = P15_98186; ({ const Value t229477[] = {({ const Value t229478[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box8_4433, undefined, t229478, uint32_t(5)); }), Value(0.3), TX(2629), Value(0.8)}; invoke(t229476, NM(204), SITE(146763), t229477, uint32_t(4)); }); });
(void)({ const Value t229479 = P15_98186; ({ const Value t229480[] = {({ const Value t229481[] = {Value(55.4), Value((-28.4)), Value(0.9), Value(8.0), Value(0.3)}; call(G.box8_4433, undefined, t229481, uint32_t(5)); }), TX(246)}; invoke(t229479, NM(202), SITE(146764), t229480, uint32_t(2)); }); });
(void)({ const Value t229482 = P15_98186; ({ const Value t229483[] = {({ const Value t229484[] = {Value(55.4), Value((-30.0)), Value(2.2), Value(1.6), Value(0.4)}; call(G.box8_4433, undefined, t229484, uint32_t(5)); }), TX(378)}; invoke(t229482, NM(202), SITE(146765), t229483, uint32_t(2)); }); });
(void)({ const Value t229485 = P15_98186; ({ const Value t229486[] = {({ const Value t229487[] = {Value(55.4), Value((-21.9)), Value(0.8)}; call(G.ell_4432, undefined, t229487, uint32_t(3)); }), listed({Value(150.0), Value(28.0), Value(26.0)})}; invoke(t229485, NM(202), SITE(146766), t229486, uint32_t(2)); }); });
Value G21_98189 = TX(12731);
(void)({ const Value t229488 = P15_98186; ({ const Value t229489[] = {G21_98189, Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(40.0)})}), listed({Value(0.7), listed({Value(12.0), Value(13.0), Value(13.0)})}), listed({Value(1.0), TX(246)})})}; invoke(t229488, NM(266), SITE(146767), t229489, uint32_t(4)); }); });
(void)({ const Value t229490 = P15_98186; ({ const Value t229491[] = {G21_98189, Value(0.7), listed({Value(74.0), Value(77.0), Value(77.0)}), Value(0.8)}; invoke(t229490, NM(204), SITE(146768), t229491, uint32_t(4)); }); });
(void)({ const Value t229492 = P15_98186; ({ const Value t229493[] = {TX(12732), listed({Value(150.0), Value(154.0), Value(154.0)})}; invoke(t229492, NM(202), SITE(146769), t229493, uint32_t(2)); }); });
(void)({ const Value t229494 = P15_98186; ({ const Value t229495[] = {TX(12732), Value((-62.0)), Value((-39.0)), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), TX(267), Value(0.15)})})}; invoke(t229494, NM(266), SITE(146770), t229495, uint32_t(4)); }); });
(void)({ const Value t229496 = P15_98186; ({ const Value t229497[] = {({ const Value t229498[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box8_4433, undefined, t229498, uint32_t(5)); }), TX(378)}; invoke(t229496, NM(202), SITE(146771), t229497, uint32_t(2)); }); });
(void)({ const Value t229499 = P15_98186; ({ const Value t229500[] = {({ const Value t229501[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box8_4433, undefined, t229501, uint32_t(5)); }), Value(0.3), TX(2629), Value(0.8)}; invoke(t229499, NM(204), SITE(146772), t229500, uint32_t(4)); }); });
(void)({ const Value t229502 = P15_98186; ({ const Value t229503[] = {({ const Value t229504[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box8_4433, undefined, t229504, uint32_t(5)); }), TX(246)}; invoke(t229502, NM(202), SITE(146773), t229503, uint32_t(2)); }); });
(void)({ const Value t229505 = P15_98186; ({ const Value t229506[] = {({ const Value t229507[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box8_4433, undefined, t229507, uint32_t(5)); }), Value(0.4), TX(2672), Value(0.9)}; invoke(t229505, NM(204), SITE(146774), t229506, uint32_t(4)); }); });
(void)({ const Value t229508 = P15_98186; ({ const Value t229509[] = {({ const Value t229510[] = {Value(35.4), Value((-48.0)), Value(9.0), Value(1.8), Value(0.2)}; call(G.box8_4433, undefined, t229510, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(54.0)})}; invoke(t229508, NM(202), SITE(146775), t229509, uint32_t(2)); }); });
for (Walk t229511(listed({Value(28.6), Value(42.2)})); t229511.next();) { Value x_98199 = t229511.now();
(void)({ const Value t229512 = P15_98186; ({ const Value t229513[] = {({ const Value t229514[] = {x_98199, Value((-48.8)), Value(1.3)}; call(G.ell_4432, undefined, t229514, uint32_t(3)); }), TX(2672)}; invoke(t229512, NM(202), SITE(146776), t229513, uint32_t(2)); }); });
}
(void)({ const Value t229515[] = {P15_98186, Value(48.0), Value(17.6), Value(19.0), Value(6.0)}; call(G.mirror7_4438, undefined, t229515, uint32_t(5)); });
return undefined;
}
// draw 138308
Value w16657(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98680 = c[0]; 
(void)({ const Value t233283[] = {P15_98680, Value(2.0), Value(25.0)}; call(G.stalks_4393, undefined, t233283, uint32_t(3)); });
Value c2_98681 = listed({Value(36.0), Value(38.0), Value(40.0)});
for (Walk t233284(listed({Value((-1.0)), Value(1.0)})); t233284.next();) { Value k_98683 = t233284.now();
{
(void)({ const Value t233285[] = {P15_98680, listed({listed({Value((num(k_98683) * 6.0)), Value(1.8)}), listed({Value((num(k_98683) * 16.4)), Value(5.0)})}), Value(6.4), Value(5.4), c2_98681}; call(G.spoke2_4391, undefined, t233285, uint32_t(5)); });
(void)({ const Value t233286 = P15_98680; ({ const Value t233287[] = {({ const Value t233288[] = {Value((num(k_98683) * 9.6)), Value(2.9), Value(0.9)}; call(G.ov4_4383, undefined, t233288, uint32_t(3)); }), TX(246)}; invoke(t233286, NM(202), SITE(148141), t233287, uint32_t(2)); }); });
}
}
(void)({ const Value t233289[] = {P15_98680, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(5.4), c2_98681}; call(G.spoke2_4391, undefined, t233289, uint32_t(5)); });
(void)({ const Value t233290 = P15_98680; ({ const Value t233291[] = {({ const Value t233292[] = {Value(0.0), Value((-10.4)), Value(0.9)}; call(G.ov4_4383, undefined, t233292, uint32_t(3)); }), TX(246)}; invoke(t233290, NM(202), SITE(148142), t233291, uint32_t(2)); }); });
(void)({ const Value t233293[] = {P15_98680, Value(18.2), Value(3.4), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim2_4390, undefined, t233293, uint32_t(4)); });
Value h4_98682 = ({ const Value t233294[] = {TX(13433)}; call(G.shut_4381, undefined, t233294, uint32_t(1)); });
(void)({ const Value t233295 = P15_98680; ({ const Value t233296[] = {h4_98682, listed({Value(38.0), Value(41.0), Value(43.0)})}; invoke(t233295, NM(202), SITE(148143), t233296, uint32_t(2)); }); });
(void)({ const Value t233297 = P15_98680; ({ const Value t233298[] = {h4_98682, Value((-8.6)), Value(6.4), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t233297, NM(266), SITE(148144), t233298, uint32_t(4)); }); });
(void)({ const Value t233299 = P15_98680; ({ const Value t233300[] = {h4_98682, Value(0.4), TX(246), Value(0.7)}; invoke(t233299, NM(204), SITE(148145), t233300, uint32_t(4)); }); });
(void)({ const Value t233301 = P15_98680; ({ const Value t233302[] = {({ const Value t233303[] = {Value(0.0), Value(0.8), Value(3.3)}; call(G.ov4_4383, undefined, t233303, uint32_t(3)); }), TX(246)}; invoke(t233301, NM(202), SITE(148146), t233302, uint32_t(2)); }); });
(void)({ const Value t233304 = P15_98680; ({ const Value t233305[] = {({ const Value t233306[] = {Value(0.0), Value(0.8), Value(3.0)}; call(G.ov4_4383, undefined, t233306, uint32_t(3)); }), Value(0.35), listed({Value(188.0), Value(156.0), Value(84.0)}), Value(0.9)}; invoke(t233304, NM(204), SITE(148147), t233305, uint32_t(4)); }); });
return undefined;
}
// draw 138910
Value w16684(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98835 = c[0]; 
Value c2_98836 = listed({Value(24.0), Value(25.0), Value(27.0)});
(void)({ const Value t234385[] = {P15_98835, listed({listed({Value((-3.0)), Value(0.6)}), listed({Value((-17.0)), Value(3.0)})}), Value(9.0), Value(5.6), c2_98836}; call(G.spoke2_4391, undefined, t234385, uint32_t(5)); });
(void)({ const Value t234386[] = {P15_98835, listed({listed({Value(3.0), Value(0.6)}), listed({Value(17.0), Value(3.0)})}), Value(9.0), Value(5.6), c2_98836}; call(G.spoke2_4391, undefined, t234386, uint32_t(5)); });
(void)({ const Value t234387[] = {P15_98835, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.2))})}), Value(8.6), Value(5.0), c2_98836}; call(G.spoke2_4391, undefined, t234387, uint32_t(5)); });
for (Walk t234388(listed({TX(13645), TX(13646), TX(13579)})); t234388.next();) { Value s2_98837 = t234388.now();
(void)({ const Value t234389 = P15_98835; ({ const Value t234390[] = {s2_98837, Value(0.5), TX(267), Value(0.1)}; invoke(t234389, NM(204), SITE(148543), t234390, uint32_t(4)); }); });
}
(void)({ const Value t234391[] = {P15_98835, Value(18.4), Value(3.6), listed({Value(38.0), Value(38.0), Value(39.0)})}; call(G.rim2_4390, undefined, t234391, uint32_t(4)); });
for (Walk t234392(listed({Value(1.0), Value((-1.0))})); t234392.next();) { Value s2_98838 = t234392.now();
{
Value q2_98839 = glue({TX(264), Value((num(s2_98838) * 8.2)), TX(13647), Value((num(s2_98838) * 12.8)), TX(13648), Value((num(s2_98838) * 13.0)), TX(13649), Value((num(s2_98838) * 8.4)), TX(13037)});
(void)({ const Value t234393 = P15_98835; ({ const Value t234394[] = {q2_98839, listed({Value(204.0), Value(222.0), Value(60.0)})}; invoke(t234393, NM(202), SITE(148544), t234394, uint32_t(2)); }); });
(void)({ const Value t234395 = P15_98835; ({ const Value t234396[] = {glue({TX(264), Value((num(s2_98838) * 9.2)), TX(13650), Value((num(s2_98838) * 12.0)), TX(11754)}), Value(0.5), listed({Value(34.0), Value(38.0), Value(20.0)}), Value(0.8)}; invoke(t234395, NM(204), SITE(148545), t234396, uint32_t(4)); }); });
}
}
(void)({ const Value t234397 = P15_98835; ({ const Value t234398[] = {({ const Value t234399[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov4_4383, undefined, t234399, uint32_t(3)); }), c2_98836}; invoke(t234397, NM(202), SITE(148546), t234398, uint32_t(2)); }); });
(void)({ const Value t234400 = P15_98835; ({ const Value t234401[] = {({ const Value t234402[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov4_4383, undefined, t234402, uint32_t(3)); }), Value(0.4), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.7)}; invoke(t234400, NM(204), SITE(148547), t234401, uint32_t(4)); }); });
{ double i_98840 = 0.0;
for (; (i_98840 < 6.0); (i_98840 = (i_98840 + 1.0))) {
{
double t_98841 = (((i_98840 * M_PI) / 3.0) + 0.52);
(void)({ const Value t234404 = P15_98835; ({ const Value t234405[] = {({ const Value t234406[] = {Value((std::cos(t_98841) * 4.2)), Value((std::sin(t_98841) * 4.2)), Value(0.5)}; call(G.ov4_4383, undefined, t234406, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t234404, NM(202), SITE(148548), t234405, uint32_t(2)); }); });
}
} }
(void)({ const Value t234407 = P15_98835; ({ const Value t234408[] = {({ const Value t234409[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov4_4383, undefined, t234409, uint32_t(3)); }), Value((-2.6)), Value(2.6), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)})})})}; invoke(t234407, NM(266), SITE(148549), t234408, uint32_t(4)); }); });
(void)({ const Value t234410 = P15_98835; ({ const Value t234411[] = {({ const Value t234412[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov4_4383, undefined, t234412, uint32_t(3)); }), Value(0.35), TX(246), Value(0.8)}; invoke(t234410, NM(204), SITE(148550), t234411, uint32_t(4)); }); });
(void)({ const Value t234413 = P15_98835; ({ const Value t234414[] = {({ const Value t234415[] = {Value((-5.0)), Value(6.4), Value(1.0)}; call(G.ov4_4383, undefined, t234415, uint32_t(3)); }), listed({Value(196.0), Value(28.0), Value(30.0)})}; invoke(t234413, NM(202), SITE(148551), t234414, uint32_t(2)); }); });
(void)({ const Value t234416 = P15_98835; ({ const Value t234417[] = {({ const Value t234418[] = {Value(5.0), Value(6.4), Value(1.0)}; call(G.ov4_4383, undefined, t234418, uint32_t(3)); }), listed({Value(60.0), Value(65.0), Value(69.0)})}; invoke(t234416, NM(202), SITE(148552), t234417, uint32_t(2)); }); });
return undefined;
}
// step 142283
Value w17028(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100588 = c[0]; Value K2_100589 = c[1]; Value st6_100590 = c[2]; 
Value w_100591 = get(A3_100588, NM(4), SITE(151367)); Value land2_100592 = get(K2_100589, NM(79), SITE(151368)); Value s2_100593 = get(st6_100590, NM(78), SITE(151369)); Value v_100594 = ({ const Value t238706 = get(st6_100590, NM(188), SITE(151370)); truthy(t238706) ? t238706 : Value(0.0); }); Value time_100595 = ({ const Value t238707 = get(st6_100590, NM(154), SITE(151371)); truthy(t238707) ? t238707 : Value(0.0); }); Value L5_100596 = get(K2_100589, NM(192), SITE(151372)); Value here3_100597 = get(K2_100589, NM(151), SITE(151373)); Value off3_100598 = ({ const Value t238708 = get(st6_100590, NM(742), SITE(151374)); truthy(t238708) ? t238708 : Value(0.0); }); Value len3_100599 = ({ const Value t238709 = get(st6_100590, NM(59), SITE(151375)); truthy(t238709) ? t238709 : Value(4.5); }); bool xmas_100600 = (less(get(K2_100589, NM(359), SITE(151376)), Value(332.0), 1) && less(get(K2_100589, NM(359), SITE(151377)), Value(359.0), 0)); Value dt_100601 = ({ const Value t238710[] = {Value((num(time_100595) - num(({ const Value t238711 = get(self, NM(154), SITE(151378)); !t238711.none() ? t238711 : time_100595; })))), Value(0.0), Value(0.1)}; call(G.clamp4_260, undefined, t238710, uint32_t(3)); });
(void)({ const Value t238712 = time_100595; set(self, NM(154), t238712, SITE(151379)); t238712; });
(void)({ const Value t238713 = dt_100601; set(self, NM(2592), t238713, SITE(151380)); t238713; });
Value hit3_100602 = ({ Value t238715; t238715 = ({ const Value t238717 = ({ const Value t238716 = get(land2_100592, NM(785), SITE(151381)); if (t238716.none()) goto L238714; get(t238716, NM(1147), SITE(151382)); }); if (t238717.none()) goto L238714; get(t238717, NM(1430), SITE(151383)); }); L238714: t238715; });
if (truthy(({ const Value t238719 = ({ const Value t238718 = hit3_100602; !truthy(t238718) ? t238718 : Value(!equal(hit3_100602, get(self, NM(1031), SITE(151384)))); }); !truthy(t238719) ? t238719 : Value(!truthy(get(w_100591, NM(123), SITE(151385)))); }))) {
{
(void)({ const Value t238720 = self; const Value t238722 = get(t238720, NM(574), SITE(151386)); const Value t238723 = add(t238722, Value(({ double t238724 = (num(get(hit3_100602, NM(115), SITE(151387))) * 0.045); (t238724 * num(get(hit3_100602, NM(421), SITE(151388)))); }))); set(t238720, NM(574), t238723, SITE(151389)); t238723; });
(void)({ const Value t238725 = self; const Value t238727 = get(t238725, NM(807), SITE(151390)); const double t238728 = (num(t238727) - (0.016 * num(get(hit3_100602, NM(421), SITE(151391))))); set(t238725, NM(807), Value(t238728), SITE(151392)); t238728; });
}
}
(void)({ const Value t238729 = hit3_100602; set(self, NM(1031), t238729, SITE(151393)); t238729; });
Value race_100603 = ({ const Value t238731 = get(w_100591, NM(123), SITE(151394)); !truthy(t238731) ? t238731 : ({ const Value t238730 = get(st6_100590, NM(123), SITE(151395)); truthy(t238730) ? t238730 : Value(object()); }); }); Value R5_100604 = ({ Value t238733; t238733 = ({ const Value t238734 = race_100603; if (t238734.none()) goto L238732; get(t238734, NM(1866), SITE(151396)); }); L238732: t238733; });
if (truthy(race_100603)) {
{
Value q2_100611 = ({ const Value t238736 = self; Value t238735 = get(t238736, NM(3549), SITE(151397)); if (!truthy(t238735)) { t238735 = made(SHAPE(2346), {Value(true), Value(true), Value(1.0), Value(1.0), Value(7.0), Value(0.0)}); set(t238736, NM(3549), t238735, SITE(151398)); } t238735; });
if (truthy(R5_100604)) {
(void)({ const Value t238737 = global(NM(51), SITE(151399)); ({ const Value t238738[] = {q2_100611, made(SHAPE(2347), {get(R5_100604, NM(57), SITE(151400)), get(R5_100604, NM(1185), SITE(151401)), ({ const Value t238739 = get(R5_100604, NM(704), SITE(151402)); truthy(t238739) ? t238739 : Value(0.0); }), ({ const Value t238740 = get(R5_100604, NM(188), SITE(151403)); truthy(t238740) ? t238740 : Value(0.0); }), ({ double t238748 = ({ Value t238743 = ({ Value t238741 = get(get(w_100591, NM(123), SITE(151404)), NM(78), SITE(151405)); add(t238741, get(R5_100604, NM(1864), SITE(151406))); }); (num(t238743) - (num(lengthOf(({ Value t238742 = G.ART_1027; element(t238742, get(R5_100604, NM(57), SITE(151407))); }), SITE(151408))) / 2.0)); }); add(Value(t238748), ({ const Value t238747 = ({ Value t238745; t238745 = get(({ const Value t238746 = get(R5_100604, NM(1550), SITE(151409)); if (t238746.none()) goto L238744; get(t238746, NM(254), SITE(151410)); }), NM(394), SITE(151411)); L238744: t238745; }); truthy(t238747) ? t238747 : Value(0.0); })); }), get(R5_100604, NM(1550), SITE(151412))})}; invoke(t238737, NM(470), SITE(151413), t238738, uint32_t(2)); }); });
}
if (truthy(({ const Value t238758 = get(q2_100611, NM(3546), SITE(151414)); !truthy(t238758) ? t238758 : Value(({ Value t238757 = get(q2_100611, NM(1269), SITE(151415)); !equal(t238757, ({ Value t238756 = add(({ Value t238750; t238750 = ({ const Value t238751 = R5_100604; if (t238751.none()) goto L238749; get(t238751, NM(57), SITE(151416)); }); L238749: t238750; }), TX(129)); add(t238756, ({ Value t238753; t238753 = ({ const Value t238755 = ({ const Value t238754 = R5_100604; if (t238754.none()) goto L238752; get(t238754, NM(1185), SITE(151417)); }); if (t238755.none()) goto L238752; get(t238755, NM(160), SITE(151418)); }); L238752: t238753; })); })); })); }))) {
(void)({ const Value t238759 = null; set(q2_100611, NM(3546), t238759, SITE(151419)); t238759; });
}
(void)({ const Value t238768 = ({ Value t238767 = add(({ Value t238761; t238761 = ({ const Value t238762 = R5_100604; if (t238762.none()) goto L238760; get(t238762, NM(57), SITE(151420)); }); L238760: t238761; }), TX(129)); add(t238767, ({ Value t238764; t238764 = ({ const Value t238766 = ({ const Value t238765 = R5_100604; if (t238765.none()) goto L238763; get(t238765, NM(1185), SITE(151421)); }); if (t238766.none()) goto L238763; get(t238766, NM(160), SITE(151422)); }); L238763: t238764; })); }); set(q2_100611, NM(1269), t238768, SITE(151423)); t238768; });
(void)({ const Value t238769 = made(SHAPE(2348), {(truthy(R5_100604) ? listed({q2_100611}) : Value(array())), Value(0.0), made(SHAPE(2349), {Value(0.0)}), made(SHAPE(600), {Value(false)})}); set(self, NM(571), t238769, SITE(151424)); t238769; });
}
} else {
(void)({ Value t238771; t238771 = ({ const Value t238772 = get(w_100591, NM(1502), SITE(151425)); if (t238772.none()) goto L238770; ({ const Value t238773[] = {made(SHAPE(438), {Value((less(get(get(land2_100592, NM(785), SITE(151426)), NM(590), SITE(151427)), Value(0.5), 1) && less(get(get(land2_100592, NM(785), SITE(151428)), NM(1504), SITE(151429)), Value(2.0), 0))), s2_100593, v_100594, time_100595, len3_100599, get(L5_100596, NM(224), SITE(151430)), here3_100597, get(K2_100589, NM(359), SITE(151431)), get(get(land2_100592, NM(785), SITE(151432)), NM(204), SITE(151433)), get(land2_100592, NM(1447), SITE(151434))})}; invoke(t238772, NM(441), SITE(151435), t238773, uint32_t(1)); }); }); L238770: t238771; });
}
if (!truthy(race_100603)) {
(void)({ const Value t238774 = s2_100593; set(get(land2_100592, NM(785), SITE(151436)), NM(78), t238774, SITE(151437)); t238774; });
}
Value T6_100605 = (truthy(race_100603) ? get(self, NM(571), SITE(151438)) : ({ const Value t238778 = ({ const Value t238775 = get(land2_100592, NM(785), SITE(151439)); ({ const Value t238776[] = {made(SHAPE(2350), {get(st6_100590, NM(57), SITE(151440)), s2_100593, v_100594, time_100595, get(L5_100596, NM(224), SITE(151441)), ({ const Value t238777 = get(st6_100590, NM(785), SITE(151442)); !t238777.none() ? t238777 : Value(1.0); }), get(st6_100590, NM(465), SITE(151443)), made(SHAPE(440), {G.ART_1027}), Value(less(off3_100598, Value(0.4), 1)), get(st6_100590, NM(1368), SITE(151444)), off3_100598, made(SHAPE(441), {get(K2_100589, NM(1391), SITE(151445)), get(K2_100589, NM(1484), SITE(151446))}), get(st6_100590, NM(1506), SITE(151447)), len3_100599, get(st6_100590, NM(153), SITE(151448)), get(st6_100590, NM(1507), SITE(151449)), made(SHAPE(442), {get(K2_100589, NM(358), SITE(151450)), Value(xmas_100600)}), Value(true), Value(900.0)})}; invoke(t238775, NM(441), SITE(151451), t238776, uint32_t(1)); }); }); set(self, NM(571), t238778, SITE(151452)); t238778; }));
if (!truthy(race_100603)) {
(void)({ const Value t238779 = get(land2_100592, NM(1512), SITE(151453)); ({ const Value t238780[] = {made(SHAPE(443), {s2_100593, v_100594, get(st6_100590, NM(805), SITE(151454)), time_100595, get(st6_100590, NM(478), SITE(151455)), len3_100599, off3_100598, ({ const bool t238785 = (!!truthy(({ Value t238782; t238782 = ({ const Value t238783 = get(st6_100590, NM(478), SITE(151456)); if (t238783.none()) goto L238781; get(t238783, NM(561), SITE(151457)); }); L238781: t238782; })) && (std::fabs(num(v_100594)) < 0.3)); !t238785 ? Value(t238785) : ({ const Value t238784[] = {Value((num(s2_100593) - num(get(get(get(st6_100590, NM(478), SITE(151458)), NM(561), SITE(151459)), NM(78), SITE(151460))))), off3_100598}; call(G.inYard_1461, undefined, t238784, uint32_t(2)); }); }), made(SHAPE(442), {get(K2_100589, NM(358), SITE(151461)), Value(xmas_100600)})})}; invoke(t238779, NM(441), SITE(151462), t238780, uint32_t(1)); }); });
}
Value out10_100606 = get(T6_100605, NM(590), SITE(151463)); Value side8_100607 = add(Value((-num(({ const Value t238786[] = {({ const Value t238787 = w_100591; ({ const Value t238788[] = {s2_100593}; invoke(t238787, NM(147), SITE(151464), t238788, uint32_t(1)); }); }), out10_100606}; call(G.oursAt_277, undefined, t238786, uint32_t(2)); })))), off3_100598);
Value vs_100608 = (less(dt_100601, Value(0.0), 1) ? Value(((num(side8_100607) - num(get(self, NM(115), SITE(151465)))) / num(dt_100601))) : ({ const Value t238789 = get(self, NM(3550), SITE(151466)); truthy(t238789) ? t238789 : Value(0.0); }));
(void)({ const Value t238790 = side8_100607; set(self, NM(115), t238790, SITE(151467)); t238790; });
if (less(dt_100601, Value(0.0), 1)) {
{
Value va_100612 = ({ const Value t238791[] = {vs_100608, Value((-9.0)), Value(9.0)}; call(G.clamp4_260, undefined, t238791, uint32_t(3)); }); Value lat2_100613 = ({ Value t238797 = ({ const Value t238792[] = {Value(((num(va_100612) - num(({ const Value t238793 = get(self, NM(3550), SITE(151468)); truthy(t238793) ? t238793 : Value(0.0); }))) / num(dt_100601))), Value((-14.0)), Value(14.0)}; call(G.clamp4_260, undefined, t238792, uint32_t(3)); }); add(t238797, Value(({ double t238796 = (num(v_100594) * num(v_100594)); (t238796 * num(get(({ const Value t238794 = get(A3_100588, NM(1443), SITE(151469)); ({ const Value t238795[] = {s2_100593, Value(object())}; invoke(t238794, NM(54), SITE(151470), t238795, uint32_t(2)); }); }), NM(164), SITE(151471)))); }))); }); Value a2_100614 = ({ const Value t238798[] = {Value(((num(v_100594) - num(({ const Value t238799 = get(self, NM(188), SITE(151472)); !t238799.none() ? t238799 : v_100594; }))) / num(dt_100601))), Value((-14.0)), Value(14.0)}; call(G.clamp4_260, undefined, t238798, uint32_t(3)); });
(void)({ const Value t238804 = ({ Value t238803 = ({ const Value t238800 = get(self, NM(3550), SITE(151473)); truthy(t238800) ? t238800 : Value(0.0); }); add(t238803, Value(({ double t238802 = (num(va_100612) - num(({ const Value t238801 = get(self, NM(3550), SITE(151474)); truthy(t238801) ? t238801 : Value(0.0); }))); (t238802 * Jmin(1.0, (num(dt_100601) * 14.0))); }))); }); set(self, NM(3550), t238804, SITE(151475)); t238804; });
(void)({ const Value t238805 = self; const Value t238807 = get(t238805, NM(572), SITE(151476)); const Value t238808 = add(t238807, Value(({ double t238809 = (num(a2_100614) - num(get(self, NM(572), SITE(151477)))); (t238809 * Jmin(1.0, (num(dt_100601) * 6.0))); }))); set(t238805, NM(572), t238808, SITE(151478)); t238808; });
(void)({ const Value t238810 = v_100594; set(self, NM(188), t238810, SITE(151479)); t238810; });
(void)({ const Value t238811 = self; const Value t238813 = get(t238811, NM(574), SITE(151480)); const Value t238814 = add(t238813, Value(({ double t238817 = ({ Value t238816 = ({ const Value t238815[] = {Value((num(lat2_100613) * 0.0048)), Value((-0.05)), Value(0.05)}; call(G.clamp4_260, undefined, t238815, uint32_t(3)); }); (num(t238816) - num(get(self, NM(574), SITE(151481)))); }); (t238817 * Jmin(1.0, (num(dt_100601) * 7.0))); }))); set(t238811, NM(574), t238814, SITE(151482)); t238814; });
(void)({ const Value t238818 = self; const Value t238820 = get(t238818, NM(807), SITE(151483)); const Value t238821 = add(t238820, Value(({ double t238824 = ({ Value t238823 = ({ const Value t238822[] = {Value((num(get(self, NM(572), SITE(151484))) * 0.0034)), Value((-0.034)), Value(0.026)}; call(G.clamp4_260, undefined, t238822, uint32_t(3)); }); (num(t238823) - num(get(self, NM(807), SITE(151485)))); }); (t238824 * Jmin(1.0, (num(dt_100601) * 6.0))); }))); set(t238818, NM(807), t238821, SITE(151486)); t238821; });
}
}
{
Value a2_100615 = ({ Value t238833 = ({ const Value t238825[] = {Value(std::fabs(num(v_100594))), Value(38.0), Value(88.0)}; call(G.ease_263, undefined, t238825, uint32_t(3)); }); add(t238833, Value(({ double t238832 = (0.5 * num(({ const Value t238826[] = {Value((num(({ const Value t238830 = ({ Value t238828; t238828 = ({ const Value t238829 = get(T6_100605, NM(1010), SITE(151487)); if (t238829.none()) goto L238827; get(t238829, NM(1370), SITE(151488)); }); L238827: t238828; }); truthy(t238830) ? t238830 : Value(0.0); })) * 1.4))}; call(G.clamp4_260, undefined, t238826, uint32_t(1)); }))); (t238832 * num(({ const Value t238831[] = {Value(std::fabs(num(v_100594))), Value(3.0), Value(12.0)}; call(G.ease_263, undefined, t238831, uint32_t(3)); }))); }))); });
(void)({ const double t238835 = ({ double t238834 = (num(a2_100615) * 0.011); (t238834 * f17029(61.0, time_100595)); }); set(self, NM(3548), Value(t238835), SITE(151489)); t238835; });
(void)({ const double t238837 = ({ double t238836 = (num(a2_100615) * 0.0024); (t238836 * f17029(43.0, time_100595)); }); set(self, NM(3547), Value(t238837), SITE(151490)); t238837; });
}
Value me__100609 = ({ const Value t238839 = self; Value t238838 = get(t238839, NM(111), SITE(151491)); if (!truthy(t238838)) { t238838 = Value(object()); set(t238839, NM(111), t238838, SITE(151492)); } t238838; });
{
double y_100618 = std::fabs((num(side8_100607) - num(({ const Value t238840 = get(me__100609, NM(271), SITE(151493)); !t238840.none() ? t238840 : side8_100607; })))); double x_100619 = std::fabs((num(s2_100593) - num(({ const Value t238841 = get(me__100609, NM(804), SITE(151494)); !t238841.none() ? t238841 : s2_100593; }))));
if ((y_100618 > (0.1 + (1.2 * x_100619)))) {
(void)({ const double t238842 = (-1000000000.0); set(me__100609, NM(804), Value(t238842), SITE(151495)); t238842; });
} else {
if ((x_100619 < 0.004)) {
(void)({ const Value t238843 = side8_100607; set(me__100609, NM(271), t238843, SITE(151496)); t238843; });
}
}
}
(void)({ double t238849 = (0.28 * num(len3_100599)); double t238850 = ({ double t238846 = (num(v_100594) * num(v_100594)); (t238846 * num(get(({ const Value t238844 = get(A3_100588, NM(1443), SITE(151497)); ({ const Value t238845[] = {s2_100593, Value(object())}; invoke(t238844, NM(54), SITE(151498), t238845, uint32_t(2)); }); }), NM(164), SITE(151499)))); }); f791(me__100609, s2_100593, side8_100607, Value(1.0), t238849, dt_100601, t238850, Value(0.0), ({ const Value t238847 = G.BIKES2_4707; ({ const Value t238848[] = {get(st6_100590, NM(57), SITE(151500))}; invoke(t238847, NM(58), SITE(151501), t238848, uint32_t(1)); }); }), undefined, undefined); });
(void)({ const Value t238851 = get(me__100609, NM(805), SITE(151502)); set(self, NM(391), t238851, SITE(151503)); t238851; });
if (truthy(({ const Value t238852 = G.BIKES2_4707; ({ const Value t238853[] = {get(st6_100590, NM(57), SITE(151504))}; invoke(t238852, NM(58), SITE(151505), t238853, uint32_t(1)); }); }))) {
(void)({ const Value t238854 = get(me__100609, NM(574), SITE(151506)); set(self, NM(574), t238854, SITE(151507)); t238854; });
}
Value off__100610 = ({ const bool t238855 = !truthy(race_100603); !t238855 ? Value(t238855) : get(T6_100605, NM(66), SITE(151508)); });
if (truthy(off__100610)) {
{
(void)({ const Value t238856 = self; const Value t238858 = get(t238856, NM(391), SITE(151509)); const Value t238859 = add(t238858, Value(({ Value t238862 = get(off__100610, NM(805), SITE(151510)); (num(t238862) * (truthy(({ const Value t238860 = G.BIKES2_4707; ({ const Value t238861[] = {get(st6_100590, NM(57), SITE(151511))}; invoke(t238860, NM(58), SITE(151512), t238861, uint32_t(1)); }); })) ? 0.4 : 1.0)); }))); set(t238856, NM(391), t238859, SITE(151513)); t238859; });
(void)({ const Value t238863 = self; const Value t238865 = get(t238863, NM(3548), SITE(151514)); const Value t238866 = add(t238865, get(off__100610, NM(839), SITE(151515))); set(t238863, NM(3548), t238866, SITE(151516)); t238866; });
(void)({ const Value t238867 = get(off__100610, NM(807), SITE(151517)); set(self, NM(1019), t238867, SITE(151518)); t238867; });
(void)({ const Value t238870 = (truthy(({ const Value t238868 = G.BIKES2_4707; ({ const Value t238869[] = {get(st6_100590, NM(57), SITE(151520))}; invoke(t238868, NM(58), SITE(151521), t238869, uint32_t(1)); }); })) ? Value(0.0) : get(off__100610, NM(574), SITE(151519))); set(self, NM(365), t238870, SITE(151522)); t238870; });
}
} else {
(void)({ const double t238872 = ({ const double t238871 = 0.0; set(self, NM(365), Value(t238871), SITE(151523)); t238871; }); set(self, NM(1019), Value(t238872), SITE(151524)); t238872; });
}
return side8_100607;
}
// function 142445
Value w17045(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value st6_100706 = c.fn->held_()[0]; const Value o_100701 = c.fn->held_()[1]; const Value t_100692 = c.fn->held_()[2]; const Value s2_100689 = c.fn->held_()[3]; const Value v_100695 = c.fn->held_()[4];  Value p_100707 = c[0]; Value n3_100708 = c[1]; 
Value q2_100709 = ({ const Value t239182 = element(st6_100706, n3_100708); truthy(t239182) ? t239182 : element(st6_100706, 0.0); }); Value X_100710 = ({ Value t239184 = get(q2_100709, NM(114), SITE(151825)); add(t239184, Value((truthy(get(o_100701, NM(1505), SITE(151828))) ? 0.0 : ({ Value t239183 = get(o_100701, NM(145), SITE(151826)); (num(t239183) * num(get(p_100707, NM(433), SITE(151827)))); })))); }); Value at18_100711 = ({ const Value t239185 = t_100692; ({ const Value t239186[] = {X_100710, Value(object())}; invoke(t239185, NM(54), SITE(151829), t239186, uint32_t(2)); }); });
(void)({ const Value t239187 = get(self, NM(204), SITE(151830)); ({ const Value t239188[] = {made(SHAPE(2352), {o_100701, p_100707, n3_100708, Value((num(X_100710) - num(s2_100689))), ({ Value t239190 = get(at18_100711, NM(7), SITE(151831)); add(t239190, Value(({ double t239189 = std::cos(num(get(at18_100711, NM(126), SITE(151832)))); (t239189 * num(get(v_100695, NM(437), SITE(151833)))); }))); }), ({ Value t239192 = get(q2_100709, NM(203), SITE(151834)); add(t239192, Value(({ double t239191 = (num(X_100710) - num(get(q2_100709, NM(114), SITE(151835)))); (t239191 * std::tan(num(get(q2_100709, NM(126), SITE(151836))))); }))); }), ({ Value t239194 = get(at18_100711, NM(139), SITE(151837)); add(t239194, Value(({ double t239193 = std::sin(num(get(at18_100711, NM(126), SITE(151838)))); (t239193 * num(get(v_100695, NM(437), SITE(151839)))); }))); }), ({ Value t239195 = get(at18_100711, NM(126), SITE(151840)); add(t239195, Value((less(get(o_100701, NM(145), SITE(151841)), Value(0.0), 1) ? 0.0 : M_PI))); }), Value(({ Value t239196 = get(q2_100709, NM(126), SITE(151842)); (num(t239196) * num(get(o_100701, NM(145), SITE(151843)))); })), Value(0.0)})}; invoke(t239187, NM(2), SITE(151844), t239188, uint32_t(1)); }); });
return undefined;
}
// wire 143287
Value w17118(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_101122 = c[0]; Value ahead3_101123 = c[1]; 
Value o_101124 = Value(object());
for (Keys t240045(st6_101122); t240045.next();) { Value k_101128 = t240045.now();
{
Value v_101129 = element(st6_101122, k_101128);
if (((equal(Value(kindOf(v_101129)), TX(1863)) || equal(Value(kindOf(v_101129)), TX(112))) || equal(Value(kindOf(v_101129)), TX(13784)))) {
(void)({ const Value t240046 = v_101129; put(o_101124, k_101128, t240046); t240046; });
}
}
}
Value W9_101125 = get(get(self, NM(4), SITE(152507)), NM(454), SITE(152508)); Value H6_101126 = (truthy(({ const Value t240049 = ahead3_101123; !truthy(t240049) ? t240049 : W9_101125; })) ? ({ const Value t240047 = W9_101125; ({ const Value t240048[] = {get(st6_101122, NM(78), SITE(152509)), get(st6_101122, NM(153), SITE(152510))}; invoke(t240047, NM(1296), SITE(152511), t240048, uint32_t(2)); }); }) : get(get(self, NM(1157), SITE(152512)), NM(151), SITE(152513))); Value here3_101127 = Value(object());
for (Walk t240050(G.AIR8_4758); t240050.next();) { Value k_101130 = t240050.now();
if (({ Value t240051 = element(H6_101126, k_101130); !equal(t240051, ({ 0.0; undefined; })); })) {
(void)({ const Value t240052 = element(H6_101126, k_101130); put(here3_101127, k_101130, t240052); t240052; });
}
}
if (truthy(get(st6_101122, NM(454), SITE(152514)))) {
(void)({ const Value t240053 = get(st6_101122, NM(454), SITE(152515)); set(o_101124, NM(454), t240053, SITE(152516)); t240053; });
}
if (truthy(get(st6_101122, NM(3090), SITE(152517)))) {
(void)({ const Value t240054 = get(st6_101122, NM(3090), SITE(152518)); set(o_101124, NM(3090), t240054, SITE(152519)); t240054; });
}
(void)({ const Value t240055 = here3_101127; set(o_101124, NM(151), t240055, SITE(152520)); t240055; });
(void)({ const Value t240061 = (truthy(W9_101125) ? made(SHAPE(2358), {({ const Value t240056 = get(W9_101125, NM(57), SITE(152521)); truthy(t240056) ? t240056 : TX(2); }), ({ const Value t240057 = get(W9_101125, NM(586), SITE(152522)); truthy(t240057) ? t240057 : TX(2); }), (truthy(ahead3_101123) ? Value(1.0) : ({ const Value t240058 = get(W9_101125, NM(578), SITE(152523)); !t240058.none() ? t240058 : Value(1.0); })), ({ const Value t240059 = get(W9_101125, NM(1256), SITE(152524)); truthy(t240059) ? t240059 : Value(0.0); }), ({ Obj* t240060 = object(1); copyInto(t240060, get(W9_101125, NM(3091), SITE(152525))); Value{t240060}; })}) : made(SHAPE(2358), {TX(2), TX(2), Value(1.0), Value(0.0), Value(object())})); set(o_101124, NM(347), t240061, SITE(152526)); t240061; });
return o_101124;
}
// function 143550
Value w17140(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_101191 = c.fn->held_()[0]; const Value L5_101192 = c.fn->held_()[1];   
return ({ const Value t240891 = get(self, NM(1148), SITE(153344)); ({ const Value t240892[] = {self, K2_101191, L5_101192}; invoke(t240891, NM(1149), SITE(153345), t240892, uint32_t(3)); }); });
}
// roofed_ 143972
Value w17184(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_101521 = c[0]; Value z_101522 = c[1]; 
Value l_101523 = get(self, NM(3596), SITE(153873)); Value e_101524 = get(self, NM(633), SITE(153874));
double k_101525 = 1000000.0;
if (!truthy(l_101523)) {
return Value((-1.0));
}
for (Walk t241471(l_101523); t241471.next();) { Value q2_101526 = t241471.now();
{ double n3_101527 = 0.0;
for (; (n3_101527 < 3.0); (n3_101527 = (n3_101527 + 1.0))) {
(void)(k_101525 = ({ double t241477 = k_101525; Jmin(t241477, num(({ double t241476 = ({ double t241475 = ({ Value t241473 = element(q2_101526, (n3_101527 * 4.0)); (num(t241473) * (num(x_101521) - num(element(e_101524, 0.0)))); }); (t241475 + ({ Value t241474 = element(q2_101526, ((n3_101527 * 4.0) + 1.0)); (num(t241474) * (num(z_101522) - num(element(e_101524, 2.0)))); })); }); add(Value(t241476), element(q2_101526, ((n3_101527 * 4.0) + 2.0))); }))); }));
} }
}
return Value(k_101525);
}
// at 144250
Value w17216(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_101761 = c[0]; Value h4_101762 = c[1]; Value t241966 = c[2]; if (t241966.undef()) t241966 = Value(0.0); Value o_101763 = t241966; 
double z_101764 = Jmax(8.0, (num(get(self, NM(139), SITE(154216))) - num(b_101761))); double u0_101765 = (({ double t241967 = G.F5_4764; (t241967 * num(get(self, NM(4), SITE(154217)))); }) / z_101764);
return listed({Value((({ double t241968 = G.F5_4764; (t241968 * (num(get(self, NM(4), SITE(154218))) - num(o_101763))); }) / z_101764)), Value(({ Value t241971 = ({ const Value t241969 = self; ({ const Value t241970[] = {Value(u0_101765)}; invoke(t241969, NM(13), SITE(154219), t241970, uint32_t(1)); }); }); (num(t241971) - ((G.F5_4764 * num(h4_101762)) / z_101764)); }))});
}
// edge 144302
Value w17231(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_101830 = c[0]; 
Value q2_101831 = get(self, NM(763), SITE(154253)); const Value t242054 = listOf(get(q2_101831, NM(209), SITE(154254))); Value uf_101832 = element(t242054, 0.0); Value vf_101833 = element(t242054, 1.0); const Value t242055 = listOf(get(q2_101831, NM(13), SITE(154255))); Value ut_101834 = element(t242055, 0.0); Value vt_101835 = element(t242055, 1.0); const Value t242057 = listOf(({ const Value t242056 = get(q2_101831, NM(326), SITE(154256)); truthy(t242056) ? t242056 : listed({Value(9.0), Value(12.0)}); })); Value wf_101836 = element(t242057, 0.0); Value wt_101837 = element(t242057, 1.0); double m3_101838 = ({ double t242058 = (num(add(vt_101835, Value(4.0))) - num(vf_101833)); (t242058 / (num(vt_101835) - num(vf_101833))); }); Value up6_101839 = listed({({ Value t242062 = ({ const Value t242059[] = {add(uf_101832, Value((num(wf_101836) / 2.0))), add(ut_101834, Value((num(wt_101837) / 2.0))), Value(m3_101838)}; call(G.mix11_4767, undefined, t242059, uint32_t(3)); }); add(t242062, Value(({ double t242061 = ({ double t242060 = (90.0 - num(vt_101835)); (t242060 * (num(ut_101834) - num(uf_101832))); }); (t242061 / (num(vt_101835) - num(vf_101833))); }))); }), Value(94.0)});
return (equal(kind3_101830, TX(1466)) ? listed({up6_101839, listed({add(uf_101832, Value((num(wf_101836) / 2.0))), vf_101833}), listed({add(uf_101832, Value((num(wf_101836) / 2.0))), Value((-120.0))})}) : ({ Arr* t242063 = array(5); t242063->push(up6_101839); t242063->push(listed({add(uf_101832, Value((num(wf_101836) / 2.0))), vf_101833})); t242063->push(listed({add(uf_101832, Value((num(wf_101836) / 2.0))), ({ const Value t242064 = self; ({ const Value t242065[] = {add(uf_101832, Value((num(wf_101836) / 2.0)))}; invoke(t242064, NM(13), SITE(154257), t242065, uint32_t(1)); }); })})); spread(t242063, ({ const Value t242067 = ({ const Value t242066[] = {get(self, NM(953), SITE(154258))}; call(G.list3_4768, undefined, t242066, uint32_t(1)); }); ({ const Value t242068[] = {Value(function(w17232, "", 1, {uf_101832}, 2))}; invoke(t242067, NM(53), SITE(154259), t242068, uint32_t(1)); }); })); t242063->push(listed({element(({ const Value t242070 = ({ const Value t242069[] = {get(self, NM(953), SITE(154260))}; call(G.list3_4768, undefined, t242069, uint32_t(1)); }); ({ const Value t242071[] = {Value((-1.0))}; invoke(t242070, NM(54), SITE(154261), t242071, uint32_t(1)); }); }), 0.0), Value((-120.0))})); Value{t242063}; }));
}
// crank3 144691
Value w17272(const Call& c) { (void)c;     Value D10_102018 = c[0]; Value b_102019 = c[1]; Value h4_102020 = c[2]; Value t242666 = c[3]; if (t242666.undef()) t242666 = Value(4.0); Value x_102021 = t242666; Value t242667 = c[4]; if (t242667.undef()) t242667 = Value(8.6); Value y_102022 = t242667; 
double l_102023 = Jhypot(num(x_102021), num(y_102022)); Value e_102024 = listed({add(b_102019, Value((num(x_102021) * (1.0 + (0.6 / l_102023))))), add(h4_102020, Value((num(y_102022) * (1.0 + (0.6 / l_102023)))))});
(void)({ const Value t242668 = D10_102018; ({ const Value t242669[] = {({ const Value t242670 = D10_102018; ({ const Value t242671[] = {b_102019, h4_102020, Value(2.4)}; invoke(t242670, NM(15), SITE(154592), t242671, uint32_t(3)); }); }), TX(2634), Value(1.0), Value(1.0)}; invoke(t242668, NM(202), SITE(154593), t242669, uint32_t(4)); }); });
(void)({ const Value t242672 = D10_102018; ({ const Value t242673[] = {({ const Value t242674 = D10_102018; ({ const Value t242675[] = {b_102019, h4_102020, Value(2.4)}; invoke(t242674, NM(15), SITE(154594), t242675, uint32_t(3)); }); }), Value(0.35), TX(2672), Value(0.8), Value(1.0)}; invoke(t242672, NM(48), SITE(154595), t242673, uint32_t(5)); }); });
(void)({ const Value t242676 = D10_102018; ({ const Value t242677[] = {listed({listed({b_102019, h4_102020}), listed({add(b_102019, x_102021), add(h4_102020, y_102022)})}), Value(1.7), TX(2672), Value(0.95), Value(3.0)}; invoke(t242676, NM(204), SITE(154596), t242677, uint32_t(5)); }); });
(void)({ const Value t242678 = D10_102018; ({ const Value t242679[] = {listed({listed({Value((num(b_102019) - 0.3)), h4_102020}), listed({Value((num(add(b_102019, x_102021)) - 0.3)), add(h4_102020, y_102022)})}), Value(0.35), TX(267), Value(0.4), Value(3.0)}; invoke(t242678, NM(204), SITE(154597), t242679, uint32_t(5)); }); });
(void)({ const Value t242680 = D10_102018; ({ const Value t242681[] = {({ const Value t242682 = D10_102018; ({ Arr* t242683 = array(2); spread(t242683, e_102024); t242683->push(Value(2.0)); const Value t242683r = invoke(t242682, NM(15), SITE(154598), t242683->a, uint32_t(t242683->n)); keep(t242683); t242683r; }); }), TX(246), Value(1.0), Value(6.0)}; invoke(t242680, NM(202), SITE(154599), t242681, uint32_t(4)); }); });
(void)({ const Value t242684 = D10_102018; ({ const Value t242685[] = {({ const Value t242686 = D10_102018; ({ Arr* t242687 = array(2); spread(t242687, e_102024); t242687->push(Value(2.0)); const Value t242687r = invoke(t242686, NM(15), SITE(154600), t242687->a, uint32_t(t242687->n)); keep(t242687); t242687r; }); }), Value(0.3), TX(2656), Value(0.8), Value(6.0)}; invoke(t242684, NM(48), SITE(154601), t242685, uint32_t(5)); }); });
return undefined;
}
// constructor 146022
Value w17366(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value c2_102312 = c[0]; Value o_102313 = c[1]; Value f3_102314 = c[2]; 
(void)({ const Value t244261[] = {c2_102312, o_102313}; superCall(self, c.fn, t244261, uint32_t(2), fresh); });
(void)({ const Value t244262 = f3_102314; set(self, NM(313), t244262, SITE(155377)); t244262; });
return self;
}
// place 147824
Value w17508(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102933 = c[0]; Value y_102934 = c[1]; 
Value g_102935 = get(self, NM(3379), SITE(156693)); double a2_102936 = ({ Value t245848 = get(g_102935, NM(603), SITE(156694)); (num(t245848) * (1.0 - num(get(self, NM(693), SITE(156695))))); });
if (!truthy(a2_102936)) {
{
(void)({ const Value t245849 = x_102933; set(self, NM(1934), t245849, SITE(156696)); t245849; });
(void)({ const Value t245850 = y_102934; set(self, NM(2028), t245850, SITE(156697)); t245850; });
return undefined;
}
}
double C1_102937 = std::cos(a2_102936); double S110_102938 = std::sin(a2_102936);
(void)({ const double t245852 = ({ double t245851 = (num(x_102933) * C1_102937); (t245851 - ((num(y_102934) - num(get(g_102935, NM(158), SITE(156698)))) * S110_102938)); }); set(self, NM(1934), Value(t245852), SITE(156699)); t245852; });
(void)({ const Value t245855 = ({ Value t245854 = ({ Value t245853 = get(g_102935, NM(158), SITE(156700)); add(t245853, Value(((num(y_102934) - num(get(g_102935, NM(158), SITE(156701)))) * C1_102937))); }); add(t245854, Value((num(x_102933) * S110_102938))); }); set(self, NM(2028), t245855, SITE(156702)); t245855; });
return undefined;
}
// wants 148553
Value w17557(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(1455), SITE(157884));
}
// function 151650
Value w17814(const Call& c) { (void)c;   const Value by3_104829 = c.fn->held_()[0];  const Value t251783 = listOf(c[0]); Value k_104838 = element(t251783, 0.0); Value n3_104839 = element(t251783, 1.0); 
return glue({TX(14250), k_104838, TX(2943), Value(equal(k_104838, by3_104829)), TX(5114), (equal(k_104838, by3_104829) ? TX(2519) : TX(2)), TX(5058), n3_104839, TX(5108)});
}
// save 151807
Value w17838(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(get(get(self, NM(3778), SITE(162359)), NM(3801), SITE(162360)), NM(2503), SITE(162361)), NM(2309), SITE(162362)))) {
(void)({ const Value t251980 = get(get(self, NM(3778), SITE(162363)), NM(1624), SITE(162364)); ({ const Value t251981[] = {add(TX(14286), get(self, NM(141), SITE(162365))), (truthy(get(get(get(get(self, NM(3778), SITE(162374)), NM(3801), SITE(162375)), NM(2503), SITE(162376)), NM(478), SITE(162377))) ? get(self, NM(153), SITE(162366)) : ({ Obj* t251982 = object(2); copyInto(t251982, get(self, NM(153), SITE(162367))); t251982->put(NM(478), ({ const Value t251985 = get(({ const Value t251983 = get(self, NM(3778), SITE(162368)); ({ const Value t251984[] = {get(self, NM(141), SITE(162369))}; invoke(t251983, NM(3822), SITE(162370), t251984, uint32_t(1)); }); }), NM(478), SITE(162371)); !t251985.none() ? t251985 : get(get(self, NM(153), SITE(162372)), NM(478), SITE(162373)); })); Value{t251982}; }))}; invoke(t251980, NM(200), SITE(162378), t251981, uint32_t(2)); }); });
} else {
(void)({ const Value t251986 = get(get(self, NM(3778), SITE(162379)), NM(1624), SITE(162380)); ({ const Value t251987[] = {add(TX(14286), get(self, NM(141), SITE(162381))), ({ Obj* t251988 = object(2); copyInto(t251988, ({ const Value t251989 = get(self, NM(3778), SITE(162382)); ({ const Value t251990[] = {get(self, NM(141), SITE(162383))}; invoke(t251989, NM(3822), SITE(162384), t251990, uint32_t(1)); }); })); t251988->put(NM(478), get(get(self, NM(153), SITE(162385)), NM(478), SITE(162386))); Value{t251988}; })}; invoke(t251986, NM(200), SITE(162387), t251987, uint32_t(2)); }); });
}
(void)({ const Value t251991 = get(self, NM(3778), SITE(162388)); invoke(t251991, NM(3803), SITE(162389), nullptr, uint32_t(0)); });
(void)({ const Value t251992 = self; invoke(t251992, NM(3802), SITE(162390), nullptr, uint32_t(0)); });
(void)({ const Value t251993[] = {get(self, NM(3823), SITE(162392))}; call(global(NM(1291), SITE(162391)), undefined, t251993, uint32_t(1)); });
(void)({ const Value t251995 = ({ const Value t251994[] = {Value(function(w17839, "", 0, {self}, 2)), Value(220.0)}; call(global(NM(588), SITE(162393)), undefined, t251994, uint32_t(2)); }); set(self, NM(3823), t251995, SITE(162394)); t251995; });
return undefined;
}
// told 152347
Value w17895(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_105064 = c[0]; 
return made(SHAPE(2476), {get(self, NM(731), SITE(162906)), get(n3_105064, NM(1845), SITE(162907)), get(n3_105064, NM(1846), SITE(162908)), get(n3_105064, NM(2180), SITE(162909)), get(n3_105064, NM(2255), SITE(162910)), get(n3_105064, NM(2256), SITE(162911)), listed({get(n3_105064, NM(3841), SITE(162912)), get(n3_105064, NM(3842), SITE(162913))})});
}
// smoke 152890
Value w17936(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_105167 = c[0]; Value dt_105168 = c[1]; Value then_105169 = c[2]; 
Value n3_105170 = get(self, NM(586), SITE(163507)); bool on13_105171 = ((({ Value t253051 = ({ const Value t253049 = get(t_105167, NM(2728), SITE(163508)); truthy(t253049) ? t253049 : Value(0.0); }); (num(t253051) - num(({ const Value t253050 = get(t_105167, NM(1959), SITE(163509)); truthy(t253050) ? t253050 : Value(0.0); }))); }) > 22.0) && less(({ const Value t253052 = get(t_105167, NM(2815), SITE(163510)); truthy(t253052) ? t253052 : Value(0.0); }), Value(0.25), 1));
(void)({ const Value t253054 = (on13_105171 ? add(get(n3_105170, NM(1394), SITE(163511)), dt_105168) : Value(Jmax(0.0, ({ Value t253053 = get(n3_105170, NM(1394), SITE(163512)); (num(t253053) - (3.0 * num(dt_105168))); })))); set(n3_105170, NM(1394), t253054, SITE(163513)); t253054; });
if ((less(get(n3_105170, NM(1394), SITE(163514)), Value(0.9), 1) && !truthy(get(n3_105170, NM(3904), SITE(163515))))) {
{
(void)({ const bool t253055 = true; set(n3_105170, NM(3904), Value(t253055), SITE(163516)); t253055; });
(void)call(then_105169, undefined, nullptr, uint32_t(0));
}
}
if (equal(get(n3_105170, NM(1394), SITE(163517)), Value(0.0))) {
(void)({ const bool t253056 = false; set(n3_105170, NM(3904), Value(t253056), SITE(163518)); t253056; });
}
return Value(on13_105171);
}
// function 153463
Value w18027(const Call& c) { (void)c;     Value e_105437 = c[0]; 
return Value((({ Value t254133 = ({ const Value t254129 = get(e_105437, NM(1725), SITE(164498)); truthy(t254129) ? t254129 : ({ const Value t254127 = e_105437; ({ const Value t254128[] = {TX(66)}; invoke(t254127, NM(54), SITE(164499), t254128, uint32_t(1)); }); }); }); (num(t254133) * num(({ Value t254132 = ({ Value t254131 = ({ Value t254130 = get(e_105437, NM(732), SITE(164500)); add(t254130, get(e_105437, NM(3949), SITE(164501))); }); add(t254131, Value((0.3 * num(get(e_105437, NM(293), SITE(164502)))))); }); add(t254132, Value((0.3 * num(get(e_105437, NM(352), SITE(164503)))))); }))); }) * 0.35));
}
// function 153608
Value w18162(const Call& c) { Globals& G = *now_; (void)c;     Value e_105572 = c[0]; 
return Value((({ Value t255154 = ({ const Value t255150[] = {e_105572, TX(188), TX(131), TX(132), TX(6892)}; call(G.at15_5054, undefined, t255150, uint32_t(5)); }); (num(t255154) * num(({ Value t255153 = ({ Value t255151 = get(e_105572, NM(293), SITE(164970)); add(t255151, get(e_105572, NM(732), SITE(164971))); }); add(t255153, Value(({ double t255152 = (0.3 * num(get(e_105572, NM(352), SITE(164972)))); (t255152 * ((less(get(e_105572, NM(133), SITE(164973)), Value(5.0), 1) && less(get(e_105572, NM(133), SITE(164974)), Value(24.0), 0)) ? 1.0 : 0.0)); }))); }))); }) * 0.7));
}
// function 153671
Value w18214(const Call& c) { Globals& G = *now_; (void)c;     Value e_105627 = c[0]; 
return Value(({ Value t255427 = ({ const Value t255426[] = {get(e_105627, NM(302), SITE(165117)), Value(2.0), Value(5.0)}; call(G.up3_5052, undefined, t255426, uint32_t(3)); }); (num(t255427) * num(get(e_105627, NM(293), SITE(165118)))); }));
}
// function 153676
Value w18219(const Call& c) { (void)c;     Value e_105632 = c[0]; 
return Value(1.0);
}
// function 154124
Value w18407(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value m3_105895 = c.fn->held_()[0]; const Value b_105897 = c.fn->held_()[1];  Value i_105909 = c[0]; 
return Value((({ Value t256971 = get(i_105909, NM(116), SITE(166117)); equal(t256971, get(m3_105895, NM(1005), SITE(166118))); }) && ({ double t256974 = ({ double t256973 = ({ Value t256972 = get(i_105909, NM(78), SITE(166119)); (num(t256972) - num(get(self, NM(1864), SITE(166120)))); }); Jhypot(t256973, num(get(i_105909, NM(139), SITE(166121)))); }); (t256974 < (num(b_105897) * 1.3)); })));
}
// function 154160
Value w18414(const Call& c) { (void)c;   const Value r_105915 = c.fn->held_()[0];  Value k2_105930 = c[0]; 
return Value((!truthy(get(r_105915, NM(731), SITE(166264))) || ({ Value t257106 = ({ const Value t257104 = k2_105930; ({ const Value t257105[] = {regex(TX(14493), ""), TX(2)}; invoke(t257104, NM(1642), SITE(166265), t257105, uint32_t(2)); }); }); equal(t257106, get(r_105915, NM(731), SITE(166266))); })));
}
// warm 154704
Value w18480(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_106188 = c[0]; 
if (truthy(({ const Value t257972 = ({ const bool t257971 = less(get(self, NM(150), SITE(167073)), Value(0.004), 1); !t257971 ? Value(t257971) : ({ const Value t257970 = self; invoke(t257970, NM(3915), SITE(167074), nullptr, uint32_t(0)); }); }); !truthy(t257972) ? t257972 : Value(equal(get(get(get(self, NM(203), SITE(167075)), NM(2164), SITE(167076)), NM(559), SITE(167077)), TX(14437))); }))) {
for (Walk t257973(({ const Value t257974 = L5_106188; ({ const Value t257975[] = {Value(0.0), Value(6.0)}; invoke(t257974, NM(232), SITE(167078), t257975, uint32_t(2)); }); })); t257973.next();) { Value k_106189 = t257973.now();
(void)({ const Value t257976 = self; ({ const Value t257977[] = {k_106189}; invoke(t257976, NM(1285), SITE(167079), t257977, uint32_t(1)); }); });
}
}
return undefined;
}
// function 155561
Value w18568(const Call& c) { (void)c;   Box* r_106534 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_106569 = c[0]; Value n3_106570 = c[1]; 
double y_106571 = 0.0;
{ double i_106572 = 0.0;
for (; less(Value(i_106572), n3_106570, 0); (i_106572 = (i_106572 + 1.0))) {
(void)({ double t259289 = i_106572; ({ const double t259288 = (y_106571 = ({ double t259287 = y_106571; (t259287 + (0.32 * ({ double t259286 = f18563(r_106534); (t259286 - y_106571); }))); })); put(x_106569, Value(t259289), Value(t259288)); t259288; }); });
} }
return undefined;
}
// constructor 155708
Value w18576(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_106618 = c[0]; Value t259453 = c[1]; if (t259453.undef()) t259453 = Value(function(w18577, "clock8", 0, {}, 2)); Value clock8_106619 = t259453; 
(void)({ const Value t259454 = host5_106618; set(self, NM(203), t259454, SITE(168512)); t259454; });
(void)({ const Value t259455 = clock8_106619; set(self, NM(2171), t259455, SITE(168513)); t259455; });
(void)({ const double t259456 = 1.0; set(self, NM(465), Value(t259456), SITE(168514)); t259456; });
(void)({ const double t259457 = 1.0; set(self, NM(2505), Value(t259457), SITE(168515)); t259457; });
(void)({ const double t259458 = 0.0; set(self, NM(915), Value(t259458), SITE(168516)); t259458; });
(void)({ const Value t259459 = null; set(self, NM(75), t259459, SITE(168517)); t259459; });
(void)({ const Value t259460 = null; set(self, NM(586), t259460, SITE(168518)); t259460; });
(void)({ const double t259461 = (chance() * 3000.0); set(self, NM(137), Value(t259461), SITE(168519)); t259461; });
(void)({ const double t259462 = 0.0; set(self, NM(1664), Value(t259462), SITE(168520)); t259462; });
return self;
}
// function 156391
Value w18716(const Call& c) { (void)c;   const Value d_106992 = c.fn->held_()[0];  Value n3_106993 = c[0]; Value q2_106994 = c[1]; 
return Value((((num(n3_106993) * num(element(get(d_106992, NM(0), SITE(169411)), q2_106994))) * M_PI) / 30000.0));
}
// wedge2 161525
Value w19180(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_109233 = c.fn->held_()[0]; const Value soft9_109258 = c.fn->held_()[1];  Value X_109398 = c[0]; Value y2_109399 = c[1]; 
return f19177((truthy(get(self, NM(1221), SITE(176903))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(12.4), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})})), X_109398, y2_109399, x_109233, soft9_109258);
}
// gauge 162574
Value w19287(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_109855 = c[0]; Value cx_109856 = c[1]; Value cy_109857 = c[2]; Value R5_109858 = c[3]; Value turn7_109859 = c[4]; Value flat12_109860 = c[5]; 
bool live3_109862 = equal(get(self, NM(1183), SITE(177778)), TX(5091)); bool out10_109863 = (std::fabs(num(turn7_109859)) > G.MARK2_5286); double side8_109864 = Jsign(num(turn7_109859)); double T6_109865 = 45.0;
(void)({ const Value t269066 = x_109855; invoke(t269066, NM(35), SITE(177779), nullptr, uint32_t(0)); });
(void)({ const Value t269067 = x_109855; ({ const Value t269068[] = {cx_109856, cy_109857}; invoke(t269067, NM(201), SITE(177780), t269068, uint32_t(2)); }); });
(void)({ const Value t269069 = TX(91); set(x_109855, NM(178), t269069, SITE(177781)); t269069; });
(void)({ const Value t269070 = TX(14852); set(x_109855, NM(27), t269070, SITE(177782)); t269070; });
(void)({ const Value t269071 = x_109855; invoke(t269071, NM(180), SITE(177783), nullptr, uint32_t(0)); });
(void)({ const Value t269072 = x_109855; ({ const Value t269073[] = {Value(0.0), Value(0.0), Value((num(R5_109858) * 1.02)), Value(0.0), Value(G.TAU68_5280)}; invoke(t269072, NM(196), SITE(177784), t269073, uint32_t(5)); }); });
(void)({ const Value t269074 = x_109855; invoke(t269074, NM(182), SITE(177785), nullptr, uint32_t(0)); });
(void)({ const double t269075 = (num(R5_109858) * 0.085); set(x_109855, NM(183), Value(t269075), SITE(177786)); t269075; });
(void)({ const Value t269076 = TX(14853); set(x_109855, NM(179), t269076, SITE(177787)); t269076; });
(void)({ const Value t269077 = x_109855; invoke(t269077, NM(180), SITE(177788), nullptr, uint32_t(0)); });
(void)({ const Value t269078 = x_109855; ({ const Value t269079[] = {Value(0.0), Value(0.0), R5_109858, Value(f19288((-T6_109865))), Value(f19288(T6_109865))}; invoke(t269078, NM(196), SITE(177789), t269079, uint32_t(5)); }); });
(void)({ const Value t269080 = x_109855; invoke(t269080, NM(184), SITE(177790), nullptr, uint32_t(0)); });
for (Walk t269081(listed({Value((-1.0)), Value(1.0)})); t269081.next();) { Value s2_109877 = t269081.now();
{
(void)({ const Value t269082 = ((out10_109863 && equal(Value(side8_109864), s2_109877)) ? TX(1845) : TX(14854)); set(x_109855, NM(179), t269082, SITE(177791)); t269082; });
(void)({ const Value t269083 = x_109855; invoke(t269083, NM(180), SITE(177792), nullptr, uint32_t(0)); });
(void)({ const Value t269084 = x_109855; ({ const Value t269085[] = {Value(0.0), Value(0.0), R5_109858, Value(f19288((less(s2_109877, Value(0.0), 0) ? (-T6_109865) : (G.MARK2_5286 + 3.0)))), Value(f19288((less(s2_109877, Value(0.0), 0) ? ((-G.MARK2_5286) - 3.0) : T6_109865)))}; invoke(t269084, NM(196), SITE(177793), t269085, uint32_t(5)); }); });
(void)({ const Value t269086 = x_109855; invoke(t269086, NM(184), SITE(177794), nullptr, uint32_t(0)); });
double e_109878 = f19288((num(s2_109877) * (T6_109865 + 13.0))); double px3_109879 = (std::cos(e_109878) * num(R5_109858)); double py2_109880 = (std::sin(e_109878) * num(R5_109858)); double u_109881 = (num(R5_109858) * 0.11);
(void)({ const Value t269087 = x_109855; invoke(t269087, NM(35), SITE(177795), nullptr, uint32_t(0)); });
(void)({ const Value t269088 = x_109855; ({ const Value t269089[] = {Value(px3_109879), Value(py2_109880)}; invoke(t269088, NM(201), SITE(177796), t269089, uint32_t(2)); }); });
(void)({ const Value t269090 = x_109855; ({ const Value t269091[] = {Value((e_109878 + (less(s2_109877, Value(0.0), 1) ? (M_PI / 2.0) : ((-M_PI) / 2.0))))}; invoke(t269090, NM(629), SITE(177797), t269091, uint32_t(1)); }); });
(void)({ const Value t269092 = ((out10_109863 && equal(Value(side8_109864), s2_109877)) ? TX(522) : TX(2891)); set(x_109855, NM(179), t269092, SITE(177798)); t269092; });
(void)({ const double t269093 = (num(R5_109858) * 0.05); set(x_109855, NM(183), Value(t269093), SITE(177799)); t269093; });
(void)({ const Value t269094 = TX(91); set(x_109855, NM(177), t269094, SITE(177800)); t269094; });
(void)({ const Value t269095 = x_109855; invoke(t269095, NM(180), SITE(177801), nullptr, uint32_t(0)); });
(void)({ const Value t269096 = x_109855; ({ const Value t269097[] = {Value(((-u_109881) * 0.5)), Value((-u_109881))}; invoke(t269096, NM(187), SITE(177802), t269097, uint32_t(2)); }); });
(void)({ const Value t269098 = x_109855; ({ const Value t269099[] = {Value((u_109881 * 0.5)), Value(0.0)}; invoke(t269098, NM(186), SITE(177803), t269099, uint32_t(2)); }); });
(void)({ const Value t269100 = x_109855; ({ const Value t269101[] = {Value(((-u_109881) * 0.5)), Value(u_109881)}; invoke(t269100, NM(186), SITE(177804), t269101, uint32_t(2)); }); });
(void)({ const Value t269102 = x_109855; invoke(t269102, NM(184), SITE(177805), nullptr, uint32_t(0)); });
(void)({ const Value t269103 = x_109855; invoke(t269103, NM(40), SITE(177806), nullptr, uint32_t(0)); });
}
}
Value a2_109866 = ({ const Value t269104[] = {turn7_109859, Value((-T6_109865)), Value(T6_109865)}; call(G.clamp33_5281, undefined, t269104, uint32_t(3)); });
(void)({ const Value t269105 = x_109855; invoke(t269105, NM(35), SITE(177807), nullptr, uint32_t(0)); });
(void)({ const Value t269106 = x_109855; ({ const Value t269107[] = {Value(((num(a2_109866) * M_PI) / 180.0))}; invoke(t269106, NM(629), SITE(177808), t269107, uint32_t(1)); }); });
(void)({ const Value t269108 = (out10_109863 ? TX(398) : (live3_109862 ? TX(6082) : TX(522))); set(x_109855, NM(27), t269108, SITE(177809)); t269108; });
(void)({ const Value t269109 = x_109855; invoke(t269109, NM(180), SITE(177810), nullptr, uint32_t(0)); });
(void)({ const Value t269110 = x_109855; ({ const Value t269111[] = {Value(0.0), Value(((-num(R5_109858)) * 0.95))}; invoke(t269110, NM(187), SITE(177811), t269111, uint32_t(2)); }); });
(void)({ const Value t269112 = x_109855; ({ const Value t269113[] = {Value(((-num(R5_109858)) * 0.075)), Value(((-num(R5_109858)) * 0.8))}; invoke(t269112, NM(186), SITE(177812), t269113, uint32_t(2)); }); });
(void)({ const Value t269114 = x_109855; ({ const Value t269115[] = {Value((num(R5_109858) * 0.075)), Value(((-num(R5_109858)) * 0.8))}; invoke(t269114, NM(186), SITE(177813), t269115, uint32_t(2)); }); });
(void)({ const Value t269116 = x_109855; invoke(t269116, NM(182), SITE(177814), nullptr, uint32_t(0)); });
double pw_109867 = (num(R5_109858) * 0.62); double ph_109868 = (num(R5_109858) * 1.26); const Value t269117 = listOf((truthy(flat12_109860) ? listed({Value(ph_109868), Value(pw_109867)}) : listed({Value(pw_109867), Value(ph_109868)}))); Value a0_109869 = element(t269117, 0.0); Value b0_109870 = element(t269117, 1.0); double r_109871 = (num(R5_109858) * 0.11);
(void)({ const Value t269118 = TX(14855); set(x_109855, NM(27), t269118, SITE(177815)); t269118; });
(void)({ const Value t269119 = TX(522); set(x_109855, NM(179), t269119, SITE(177816)); t269119; });
(void)({ const double t269120 = (num(R5_109858) * 0.035); set(x_109855, NM(183), Value(t269120), SITE(177817)); t269120; });
(void)({ const Value t269121 = x_109855; invoke(t269121, NM(180), SITE(177818), nullptr, uint32_t(0)); });
(void)({ const Value t269122 = x_109855; ({ const Value t269123[] = {Value(((-num(a0_109869)) / 2.0)), Value(((-num(b0_109870)) / 2.0)), a0_109869, b0_109870, Value(r_109871)}; invoke(t269122, NM(1613), SITE(177819), t269123, uint32_t(5)); }); });
(void)({ const Value t269124 = x_109855; invoke(t269124, NM(182), SITE(177820), nullptr, uint32_t(0)); });
(void)({ const Value t269125 = x_109855; invoke(t269125, NM(184), SITE(177821), nullptr, uint32_t(0)); });
(void)({ const Value t269126 = TX(522); set(x_109855, NM(27), t269126, SITE(177822)); t269126; });
(void)({ const Value t269127 = x_109855; invoke(t269127, NM(180), SITE(177823), nullptr, uint32_t(0)); });
if (truthy(flat12_109860)) { (void)({ const Value t269128 = x_109855; ({ const Value t269129[] = {Value(({ double t269130 = ((-num(a0_109869)) / 2.0); (t269130 + (num(R5_109858) * 0.07)); })), Value(((-num(R5_109858)) * 0.1)), Value((num(R5_109858) * 0.055)), Value((num(R5_109858) * 0.2)), Value((num(R5_109858) * 0.027))}; invoke(t269128, NM(1613), SITE(177824), t269129, uint32_t(5)); }); });
 } else { (void)({ const Value t269131 = x_109855; ({ const Value t269132[] = {Value(((-num(R5_109858)) * 0.1)), Value(({ double t269133 = ((-num(b0_109870)) / 2.0); (t269133 + (num(R5_109858) * 0.07)); })), Value((num(R5_109858) * 0.2)), Value((num(R5_109858) * 0.055)), Value((num(R5_109858) * 0.027))}; invoke(t269131, NM(1613), SITE(177825), t269132, uint32_t(5)); }); });
 }
(void)({ const Value t269134 = x_109855; invoke(t269134, NM(182), SITE(177826), nullptr, uint32_t(0)); });
(void)({ const Value t269135 = TX(497); set(x_109855, NM(27), t269135, SITE(177827)); t269135; });
(void)({ const Value t269136 = x_109855; invoke(t269136, NM(180), SITE(177828), nullptr, uint32_t(0)); });
double rw_109872 = (truthy(flat12_109860) ? (num(R5_109858) * 0.46) : (num(R5_109858) * 0.26)); double t0_109873 = ((-num(b0_109870)) * 0.1); double t1_109874 = (num(b0_109870) * 0.42);
(void)({ const Value t269137 = x_109855; ({ const Value t269138[] = {Value(((-num(R5_109858)) * 0.03)), Value(t0_109873)}; invoke(t269137, NM(187), SITE(177829), t269138, uint32_t(2)); }); });
(void)({ const Value t269139 = x_109855; ({ const Value t269140[] = {Value((num(R5_109858) * 0.03)), Value(t0_109873)}; invoke(t269139, NM(186), SITE(177830), t269140, uint32_t(2)); }); });
(void)({ const Value t269141 = x_109855; ({ const Value t269142[] = {Value(rw_109872), Value(t1_109874)}; invoke(t269141, NM(186), SITE(177831), t269142, uint32_t(2)); }); });
(void)({ const Value t269143 = x_109855; ({ const Value t269144[] = {Value((-rw_109872)), Value(t1_109874)}; invoke(t269143, NM(186), SITE(177832), t269144, uint32_t(2)); }); });
(void)({ const Value t269145 = x_109855; invoke(t269145, NM(182), SITE(177833), nullptr, uint32_t(0)); });
(void)({ const Value t269146 = TX(14856); set(x_109855, NM(27), t269146, SITE(177834)); t269146; });
double q2_109875 = ((num(({ const Value t269147[] = {Value((num(get(self, NM(7), SITE(177835))) - 1.0)), Value((-1.0)), Value(1.0)}; call(G.clamp33_5281, undefined, t269147, uint32_t(3)); })) * rw_109872) * 0.5);
(void)({ const Value t269148 = x_109855; invoke(t269148, NM(180), SITE(177836), nullptr, uint32_t(0)); });
(void)({ const Value t269149 = x_109855; ({ const Value t269150[] = {Value((q2_109875 - (num(R5_109858) * 0.085))), Value((t1_109874 - (num(R5_109858) * 0.2))), Value((num(R5_109858) * 0.17)), Value((num(R5_109858) * 0.12)), Value((num(R5_109858) * 0.03))}; invoke(t269149, NM(1613), SITE(177837), t269150, uint32_t(5)); }); });
(void)({ const Value t269151 = x_109855; invoke(t269151, NM(182), SITE(177838), nullptr, uint32_t(0)); });
(void)({ const Value t269152 = x_109855; invoke(t269152, NM(40), SITE(177839), nullptr, uint32_t(0)); });
(void)({ const Value t269153 = x_109855; invoke(t269153, NM(40), SITE(177840), nullptr, uint32_t(0)); });
return undefined;
}
// safeAt 163190
Value w19344(const Call& c) { Globals& G = *now_; (void)c;     Value k_110043 = c[0]; 
return Value(({ double t269648 = G.TOP11_5316; Jmin(t269648, std::sqrt((G.G19_5315 / Jmax(1e-9, std::fabs(num(k_110043)))))); }));
}
// act 165540
Value w19553(const Call& c) { (void)c;     Value x_110714 = c[0]; 
(void)({ const double t271210 = 1.0; set(get(x_110714, NM(202), SITE(179946)), NM(2175), Value(t271210), SITE(179947)); t271210; });
return undefined;
}
// ask 165802
Value w19623(const Call& c) { (void)c;      
return listed({TX(15657), listed({listed({TX(2335), TX(15658), TX(15659)}), listed({TX(5006), TX(15660), TX(15661)})})});
}
// log 165898
Value w19650(const Call& c) { (void)c;     Value x_110818 = c[0]; Value k_110819 = c[1]; 
return glue({TX(15776), (equal(k_110819, TX(14929)) ? TX(15777) : TX(15778)), TX(15779)});
}
// none 165914
Value w19655(const Call& c) { (void)c;      
return TX(15794);
}
// tease 165962
Value w19675(const Call& c) { (void)c;      
return TX(15861);
}
// function 166054
Value w19714(const Call& c) { (void)c;     Value x_110871 = c[0]; 
return Value(!truthy(({ Value t271342; t271342 = ({ const Value t271343 = get(x_110871, NM(202), SITE(180214)); if (t271343.none()) goto L271341; get(t271343, NM(2174), SITE(180215)); }); L271341: t271342; })));
}
// grown5 166692
Value w19762(const Call& c) { (void)c;     Value x_110958 = c[0]; 
return Value((0.15 + (0.85 * num(({ const Value t271438 = get(x_110958, NM(266), SITE(180261)); !t271438.none() ? t271438 : Value(1.0); })))));
}
// function 166905
Value w19814(const Call& c) { (void)c;     Value x_111060 = c[0]; Value y_111061 = c[1]; 
return Value((num(x_111060) - num(y_111061)));
}
// function 167748
Value w20023(const Call& c) { (void)c;   const Value c2_111353 = c.fn->held_()[0];  Value x_111355 = c[0]; 
return Value(!equal(x_111355, c2_111353));
}
// sponsor 168037
Value w20052(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111465 = c[0]; Value k_111466 = c[1]; 
(void)({ const Value t272748[] = {s2_111465}; call(G.free2_5640, undefined, t272748, uint32_t(1)); });
Value o_111467 = ({ Value t272749 = get(s2_111465, NM(2103), SITE(181201)); element(t272749, num(k_111466)); });
(void)({ const Value t272750[] = {({ const Value t272751 = o_111467; !truthy(t272751) ? t272751 : Value(less(lengthOf(get(s2_111465, NM(2104), SITE(181202)), SITE(181203)), Value(2.0), 0)); }), TX(16099)}; call(G.need2_5639, undefined, t272750, uint32_t(2)); });
(void)({ const Value t272752 = get(s2_111465, NM(2104), SITE(181204)); ({ const Value t272753[] = {o_111467}; invoke(t272752, NM(2), SITE(181205), t272753, uint32_t(1)); }); });
(void)({ const Value t272754 = Value(array()); set(s2_111465, NM(2103), t272754, SITE(181206)); t272754; });
(void)f5589(s2_111465, get(o_111467, NM(614), SITE(181207)), TX(3468));
(void)({ const Value t272755[] = {s2_111465, glue({({ const Value t272756[] = {get(o_111467, NM(1612), SITE(181208))}; call(G.cap3_5526, undefined, t272756, uint32_t(1)); }), TX(16100), ({ const Value t272762 = ({ Value t272761 = made(SHAPE(2722), {TX(7844), TX(15907)}); element(t272761, ({ const Value t272757[] = {({ Value t272759; t272759 = ({ const Value t272760 = element(get(s2_111465, NM(1503), SITE(181209)), 0.0); if (t272760.none()) goto L272758; get(t272760, NM(141), SITE(181210)); }); L272758: t272759; })}; call(G.kindOf7_5476, undefined, t272757, uint32_t(1)); })); }); truthy(t272762) ? t272762 : TX(254); }), TX(16101), (truthy(({ const Value t272764 = regex(TX(16103), ""); ({ const Value t272765[] = {get(o_111467, NM(39), SITE(181213))}; invoke(t272764, NM(231), SITE(181214), t272765, uint32_t(1)); }); })) ? get(o_111467, NM(39), SITE(181211)) : add(TX(16102), ({ const Value t272763[] = {get(o_111467, NM(39), SITE(181212))}; call(G.low6_5527, undefined, t272763, uint32_t(1)); }))), TX(16104), get(o_111467, NM(1042), SITE(181215)), TX(16105), ({ const Value t272766[] = {get(o_111467, NM(614), SITE(181216))}; call(G.money_5452, undefined, t272766, uint32_t(1)); }), TX(16106), ({ const Value t272767[] = {Value(({ Value t272768 = get(o_111467, NM(1036), SITE(181217)); (num(t272768) - num(get(o_111467, NM(614), SITE(181218)))); }))}; call(G.money_5452, undefined, t272767, uint32_t(1)); }), TX(16107)})}; call(G.note_5529, undefined, t272755, uint32_t(2)); });
return undefined;
}
// function 168260
Value w20070(const Call& c) { (void)c;     Value x_111510 = c[0]; 
return Value(!truthy(get(x_111510, NM(2074), SITE(181451))));
}
// ask 168288
Value w20074(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111523 = c[0]; Value k_111524 = c[1]; Value what_111525 = c[2]; 
(void)({ const Value t273085[] = {s2_111523}; call(G.free2_5640, undefined, t273085, uint32_t(1)); });
Value g_111526 = ({ Value t273086 = get(s2_111523, NM(2110), SITE(181480)); element(t273086, num(k_111524)); });
(void)({ const Value t273087[] = {g_111526, TX(16171)}; call(G.need2_5639, undefined, t273087, uint32_t(2)); });
Value r_111527 = ({ Value t273088 = G.RIVALS_5516; element(t273088, get(g_111526, NM(1866), SITE(181481))); }); Value m3_111528 = ({ Value t273089 = get(s2_111523, NM(2125), SITE(181482)); element(t273089, get(g_111526, NM(1866), SITE(181483))); });
(void)({ const Value t273090[] = {Value(less(get(g_111526, NM(2137), SITE(181484)), Value(2.0), 0)), TX(16172)}; call(G.need2_5639, undefined, t273090, uint32_t(2)); });
({ const Value t273091 = g_111526; const Value t273093 = get(t273091, NM(2137), SITE(181485)); const double t273094 = (num(t273093) + 1.0); set(t273091, NM(2137), Value(t273094), SITE(181486)); t273094; });
if (equal(what_111525, TX(2989))) {
{
if (truthy(({ const Value t273095[] = {s2_111523, Value((less(get(m3_111528, NM(2244), SITE(181487)), Value(3.0), 3) ? 0.7 : 0.5))}; call(G.hit_5459, undefined, t273095, uint32_t(2)); }))) {
(void)({ const Value t273097 = ({ const Value t273096[] = {add(get(g_111526, NM(1101), SITE(181488)), Value(0.1))}; call(G.r2_5449, undefined, t273096, uint32_t(1)); }); set(g_111526, NM(1101), t273097, SITE(181489)); t273097; });
} else {
if (truthy(({ const Value t273098[] = {s2_111523, Value(0.4)}; call(G.hit_5459, undefined, t273098, uint32_t(2)); }))) {
{
(void)({ const Value t273099 = get(s2_111523, NM(2110), SITE(181490)); ({ const Value t273100[] = {Value(num(k_111524)), Value(1.0)}; invoke(t273099, NM(344), SITE(181491), t273100, uint32_t(2)); }); });
(void)({ const Value t273101[] = {s2_111523, ({ const Value t273102[] = {s2_111523, TX(16173), listed({glue({TX(16174), get(r_111527, NM(146), SITE(181492)), TX(16175), ({ const Value t273103[] = {({ const Value t273104[] = {r_111527}; call(G.he_5524, undefined, t273104, uint32_t(1)); })}; call(G.cap3_5526, undefined, t273103, uint32_t(1)); }), TX(16176), ({ const Value t273105[] = {r_111527}; call(G.he_5524, undefined, t273105, uint32_t(1)); }), TX(16177)}), glue({TX(16174), get(r_111527, NM(146), SITE(181493)), TX(16175), ({ const Value t273106[] = {({ const Value t273107[] = {r_111527}; call(G.he_5524, undefined, t273107, uint32_t(1)); })}; call(G.cap3_5526, undefined, t273106, uint32_t(1)); }), TX(16178), ({ const Value t273108[] = {r_111527}; call(G.he_5524, undefined, t273108, uint32_t(1)); }), TX(16179)}), glue({get(r_111527, NM(146), SITE(181494)), TX(16180)}), glue({TX(16181), get(r_111527, NM(146), SITE(181495)), TX(16182)}), glue({get(r_111527, NM(146), SITE(181496)), TX(16183)}), glue({TX(16184), get(r_111527, NM(146), SITE(181497)), TX(16185), ({ const Value t273109[] = {r_111527}; call(G.he_5524, undefined, t273109, uint32_t(1)); }), TX(16186)}), glue({get(r_111527, NM(146), SITE(181498)), TX(16187)})})}; call(G.say3_5461, undefined, t273102, uint32_t(3)); })}; call(G.note_5529, undefined, t273101, uint32_t(2)); });
}
} else {
(void)({ const Value t273110 = TX(16188); set(g_111526, NM(1247), t273110, SITE(181499)); t273110; });
}
}
}
} else {
{
(void)({ const Value t273111[] = {Value(({ double t273112 = (num(get(g_111526, NM(2267), SITE(181500))) * 2.0); less(Value(t273112), get(m3_111528, NM(2193), SITE(181501)), 2); })), TX(16189)}; call(G.need2_5639, undefined, t273111, uint32_t(2)); });
if (truthy(({ const Value t273113[] = {s2_111523, Value((less(get(m3_111528, NM(2244), SITE(181502)), Value(2.0), 3) ? 0.75 : 0.5))}; call(G.hit_5459, undefined, t273113, uint32_t(2)); }))) {
{
(void)({ const Value t273114 = g_111526; const Value t273116 = get(t273114, NM(2267), SITE(181503)); const double t273117 = (num(t273116) * 2.0); set(t273114, NM(2267), Value(t273117), SITE(181504)); t273117; });
}
} else {
(void)({ const Value t273118 = TX(16190); set(g_111526, NM(1247), t273118, SITE(181505)); t273118; });
}
}
}
return undefined;
}
// carOf2 168477
Value w20116(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111610 = c[0]; 
Value e_111611 = get(s2_111610, NM(2200), SITE(181685));
return (equal(get(e_111611, NM(2197), SITE(181689)), TX(3578)) ? get(s2_111610, NM(2231), SITE(181686)) : ({ const Value t273315 = get(e_111611, NM(1081), SITE(181687)); truthy(t273315) ? t273315 : ({ const Value t273314[] = {s2_111610, get(e_111611, NM(2197), SITE(181688))}; call(G.own8_5567, undefined, t273314, uint32_t(2)); }); }));
}
// markOf 169480
Value w20157(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111698 = c[0]; Value i_111699 = c[1]; Value dist_111700 = c[2]; 
return ({ const Value t273497 = ({ Value t273493; t273493 = ({ const Value t273495 = ({ Value t273494 = get(s2_111698, NM(1177), SITE(181858)); element(t273494, glue({i_111699, TX(2852), dist_111700})); }); if (t273495.none()) goto L273492; get(t273495, NM(2252), SITE(181859)); }); L273492: t273493; }); !t273497.none() ? t273497 : ({ const Value t273496[] = {Value((num(element(get(element(G.T5_5468, i_111699), NM(1989), SITE(181860)), dist_111700)) * 0.99))}; call(G.r3_5450, undefined, t273496, uint32_t(1)); }); });
}
// function 169706
Value w20268(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_111871 = c.fn->held_()[0];  Value x_111921 = c[0]; 
return ({ const Value t274600[] = {get(element(G.GEAR_5568, x_111921), NM(65), SITE(182988)), listed({TX(2757), x_111921, get(c2_111871, NM(50), SITE(182989))}), made(SHAPE(2798), {get(element(G.GEAR_5568, x_111921), NM(517), SITE(182990)), glue({TX(16345), get(element(G.GEAR_5568, x_111921), NM(2255), SITE(182991)), TX(2852)})})}; call(G.ch_5709, undefined, t274600, uint32_t(3)); });
}
// function 169738
Value w20282(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_111948 = c.fn->held_()[0];  Value k_111951 = c[0]; 
return ({ const Value t274686 = ({ const Value t274683[] = {k_111951}; call(G.forNew_5545, undefined, t274683, uint32_t(1)); }); !truthy(t274686) ? t274686 : Value(({ Value t274685 = get(element(G.CARS6_5463, k_111951), NM(2122), SITE(183066)); less(t274685, ({ const Value t274684[] = {s2_111948}; call(G.tier_5622, undefined, t274684, uint32_t(1)); }), 2); })); });
}
// sum5 170038
bool f20371(Value k_112144, bool yes_112145, double need3_112146, Value n3_112134, double q2_112135) { 
if (yes_112145) {
(void)({ const Value t275342 = add(({ const Value t275341 = element(n3_112134, k_112144); truthy(t275341) ? t275341 : Value(0.0); }), Value(q2_112135)); put(n3_112134, k_112144, t275342); t275342; });
}
return less(element(n3_112134, k_112144), Value(need3_112146), 3);
}
// function 170820
Value w20444(const Call& c) { (void)c;     Value c2_112295 = c[0]; 
(void)({ const Value t275711 = c2_112295; ({ const Value t275712[] = {TX(4071), Value(function(w20445, "", 1, {c2_112295}, 2))}; invoke(t275711, NM(2395), SITE(184342), t275712, uint32_t(2)); }); });
return undefined;
}
// LOW 171453
Value w20540(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW12_5805);
}
// star 171472
Value w20559(const Call& c) { Globals& G = *now_; (void)c;      
return G.star2_5823;
}
// function 173922
Value w20891(const Call& c) { (void)c;   const Value c2_113300 = c.fn->held_()[0];  Value p_113302 = c[0]; 
{ double n3_113305 = 1.0;
for (; (n3_113305 < 5.0); (n3_113305 = (n3_113305 + 1.0))) {
(void)({ const Value t278377 = p_113302; ({ const Value t278378[] = {listed({listed({Value(((-n3_113305) * 0.055)), Value(0.0)}), listed({Value(0.0), Value(((-n3_113305) * 0.055))})}), TX(17073), Value(0.003)}; invoke(t278377, NM(204), SITE(186460), t278378, uint32_t(3)); }); });
} }
double u_113303 = (0.5 + (0.5 * std::sin((num(get(c2_113300, NM(153), SITE(186461))) * 0.31)))); double y_113304 = ((-0.06) - (0.24 * u_113303));
(void)({ const Value t278379 = p_113302; ({ const Value t278380[] = {listed({listed({Value((-0.02)), Value((-0.02))}), listed({Value((-0.02)), Value(y_113304)})}), TX(17074), Value(0.003)}; invoke(t278379, NM(204), SITE(186462), t278380, uint32_t(3)); }); });
(void)({ const Value t278381 = p_113302; ({ const Value t278382[] = {Value((-0.02)), Value(y_113304), Value(0.011), TX(17075), Value(0.0)}; invoke(t278381, NM(143), SITE(186463), t278382, uint32_t(5)); }); });
for (Walk t278383(listed({Value((-1.0)), Value(1.0)})); t278383.next();) { Value d_113306 = t278383.now();
{ double n3_113307 = 0.0;
for (; (n3_113307 < 3.0); (n3_113307 = (n3_113307 + 1.0))) {
(void)({ const Value t278385 = p_113302; ({ const Value t278386[] = {listed({listed({Value((-0.02)), Value(y_113304)}), listed({Value(((-0.02) + (num(d_113306) * 0.018))), Value(((y_113304 + 0.01) - (n3_113307 * 0.009)))})}), TX(17075), Value(0.003)}; invoke(t278385, NM(204), SITE(186464), t278386, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 174110
Value w20916(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113376 = c[0]; 
const Value t278585 = c2_113376; needObject(t278585); Value P15_113377 = get(t278585, NM(832), SITE(186606)); Value w_113378 = ({ const Value t278586[] = {TX(3117), get(P15_113377, NM(485), SITE(186607))}; construct(G.Way2_5779, t278586, uint32_t(2)); });
(void)({ const Value t278601 = ({ const Value t278599 = ({ const Value t278597 = ({ const Value t278595 = ({ const Value t278593 = ({ const Value t278591 = ({ const Value t278589 = ({ const Value t278587 = w_113378; ({ const Value t278588[] = {Value(1.0)}; invoke(t278587, NM(838), SITE(186608), t278588, uint32_t(1)); }); }); ({ const Value t278590[] = {TX(1285), Value(3.4), made(SHAPE(172), {TX(4585), TX(4342)})}; invoke(t278589, NM(1093), SITE(186609), t278590, uint32_t(3)); }); }); ({ const Value t278592[] = {TX(1346), Value(1.6)}; invoke(t278591, NM(1093), SITE(186610), t278592, uint32_t(2)); }); }); ({ const Value t278594[] = {TX(1285), Value(2.6), made(SHAPE(2872), {TX(4585), TX(4342), made(SHAPE(1033), {Value(0.6)})})}; invoke(t278593, NM(1093), SITE(186611), t278594, uint32_t(3)); }); }); ({ const Value t278596[] = {TX(1286), Value(1.4)}; invoke(t278595, NM(1093), SITE(186612), t278596, uint32_t(2)); }); }); ({ const Value t278598[] = {TX(1285), Value(2.4), made(SHAPE(172), {TX(4585), TX(4342)})}; invoke(t278597, NM(1093), SITE(186613), t278598, uint32_t(3)); }); }); ({ const Value t278600[] = {TX(1165), Value(1.4)}; invoke(t278599, NM(1093), SITE(186614), t278600, uint32_t(2)); }); }); invoke(t278601, NM(76), SITE(186615), nullptr, uint32_t(0)); });
return made(SHAPE(2847), {get(w_113378, NM(153), SITE(186616)), Value(array()), Value(array()), Value(function(w20917, "at", 1, {w_113378, P15_113377}, 2))});
}
// function 174173
Value w20939(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113433 = c[0]; 
const Value t278791 = c2_113433; needObject(t278791); Value P15_113434 = get(t278791, NM(832), SITE(186741)); Value w_113435 = ({ const Value t278792[] = {TX(3117), get(P15_113434, NM(485), SITE(186742))}; construct(G.Way2_5779, t278792, uint32_t(2)); });
(void)({ const Value t278803 = ({ const Value t278801 = ({ const Value t278799 = ({ const Value t278797 = ({ const Value t278795 = ({ const Value t278793 = w_113435; ({ const Value t278794[] = {Value(1.0)}; invoke(t278793, NM(838), SITE(186743), t278794, uint32_t(1)); }); }); ({ const Value t278796[] = {TX(1082), Value(3.0)}; invoke(t278795, NM(1093), SITE(186744), t278796, uint32_t(2)); }); }); ({ const Value t278798[] = {TX(1573), Value(3.0)}; invoke(t278797, NM(1093), SITE(186745), t278798, uint32_t(2)); }); }); ({ const Value t278800[] = {TX(1308), Value(1.6)}; invoke(t278799, NM(1093), SITE(186746), t278800, uint32_t(2)); }); }); ({ const Value t278802[] = {TX(1411), Value(2.6)}; invoke(t278801, NM(1093), SITE(186747), t278802, uint32_t(2)); }); }); invoke(t278803, NM(76), SITE(186748), nullptr, uint32_t(0)); });
return made(SHAPE(2847), {get(w_113435, NM(153), SITE(186749)), Value(array()), Value(array()), Value(function(w20940, "at", 1, {w_113435}, 2))});
}
// function 174434
Value w20977(const Call& c) { Globals& G = *now_; (void)c;     Value p3_113515 = c[0]; 
return ({ const Value t279071[] = {p3_113515, Value(0.7)}; call(G.sack_1970, undefined, t279071, uint32_t(2)); });
}
// S21 175520
Value w21091(const Call& c) { Globals& G = *now_; (void)c;     Value t_113843 = c[0]; Value a2_113844 = c[1]; Value b_113845 = c[2]; 
return ({ const Value t279789[] = {Value(({ double t279790 = (num(t_113843) - num(a2_113844)); (t279790 / (num(b_113845) - num(a2_113844))); }))}; call(G.ease21_5994, undefined, t279789, uint32_t(1)); });
}
// speak 177404
Value w21334(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_114486 = c[0]; Value id_114487 = c[1]; Value t281503 = c[2]; if (t281503.undef()) t281503 = Value(0.0); Value wait_114488 = t281503; 
(void)({ const Value t281512 = made(SHAPE(2926), {who3_114486, id_114487, ({ const Value t281507 = ({ Value t281505; t281505 = ({ const Value t281506 = element(G.BY_6017, id_114487); if (t281506.none()) goto L281504; element(t281506, 3.0); }); L281504: t281505; }); truthy(t281507) ? t281507 : TX(2); }), Value((-num(wait_114488))), Value((1.5 + (num(lengthOf(({ const Value t281511 = ({ Value t281509; t281509 = ({ const Value t281510 = element(G.BY_6017, id_114487); if (t281510.none()) goto L281508; element(t281510, 3.0); }); L281508: t281509; }); truthy(t281511) ? t281511 : TX(2); }), SITE(188817))) * 0.055)))}); set(self, NM(2198), t281512, SITE(188818)); t281512; });
(void)({ Value t281514; t281514 = ({ const Value t281515 = self; const Value t281516 = get(t281515, NM(2725), SITE(188819)); if (t281516.none()) goto L281513; ({ const Value t281517[] = {id_114487}; call(t281516, t281515, t281517, uint32_t(1)); }); }); L281513: t281514; });
return undefined;
}
// function 178258
Value w21494(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_114943 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_114944 = c[0]; 
(void)({ const Value t283072 = p2_114944; ({ const Value t283073[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.07), ({ Value t283074 = listed({TX(4412), TX(1741), TX(4413), TX(4126)}); element(t283074, n3_114943->v); }), G.INK15_6081, Value(0.01)}; invoke(t283072, NM(158), SITE(190381), t283073, uint32_t(7)); }); });
(void)({ const Value t283075 = p2_114944; ({ const Value t283076[] = {Value(0.22), Value(0.015), Value(0.06), Value(0.04), TX(4390), Value(0.0)}; invoke(t283075, NM(158), SITE(190382), t283076, uint32_t(6)); }); });
return undefined;
}
// function 180322
Value w21763(const Call& c) { Globals& G = *now_; (void)c;   Box* i_115983 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double a2_115985 = num(c.fn->held_()[1]); const double b_115986 = num(c.fn->held_()[2]);  Value v_115989 = c[0]; 
Value e_115990 = ({ double t285789 = (1.1 + (num(v_115989) * 6.9)); add(Value(t285789), ({ const Value t285788[] = {Value(2.0), i_115983->v}; call(G.hash_264, undefined, t285788, uint32_t(2)); })); });
return listed({Value((a2_115985 + (std::cos(num(e_115990)) * ({ double t285791 = (0.088 + (0.008 * num(({ const Value t285790[] = {Value(3.0), i_115983->v}; call(G.hash_264, undefined, t285790, uint32_t(2)); })))); (t285791 - (0.01 * num(v_115989))); })))), Value(({ double t285794 = (b_115986 + (std::sin(num(e_115990)) * ({ double t285793 = (0.078 + (0.01 * num(({ const Value t285792[] = {Value(4.0), i_115983->v}; call(G.hash_264, undefined, t285792, uint32_t(2)); })))); (t285793 - (0.007 * num(v_115989))); }))); (t285794 + (0.008 * (num(v_115989) - 0.5))); }))});
}
// sheets 180740
Value w21835(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value high4_116222 = c[0]; Value low9_116223 = c[1]; 
double d_116224 = Jmin(2.0, num(({ const Value t286292 = get(self, NM(2765), SITE(192783)); truthy(t286292) ? t286292 : Value(1.0); }))); Value w_116225 = get(self, NM(4), SITE(192784)); double h4_116226 = Jround((num(w_116225) * num(high4_116222)));
(void)({ Value t286294 = get(self, NM(160), SITE(192785)); ({ const double t286293 = Jround((num(w_116225) * d_116224)); set(t286294, NM(29), Value(t286293), SITE(192786)); t286293; }); });
(void)({ const double t286295 = Jround((h4_116226 * d_116224)); set(get(self, NM(160), SITE(192787)), NM(42), Value(t286295), SITE(192788)); t286295; });
(void)({ const double t286296 = (num(w_116225) * d_116224); set(self, NM(164), Value(t286296), SITE(192789)); t286296; });
(void)({ const double t286298 = ({ Value t286297 = get(get(self, NM(160), SITE(192790)), NM(42), SITE(192791)); (num(t286297) - (num(low9_116223) * num(get(self, NM(164), SITE(192792))))); }); set(self, NM(257), Value(t286298), SITE(192793)); t286298; });
(void)({ const Value t286299 = f21836(w_116225, d_116224, h4_116226); set(self, NM(119), t286299, SITE(192794)); t286299; });
(void)({ const Value t286300 = f21836(w_116225, d_116224, h4_116226); set(self, NM(242), t286300, SITE(192795)); t286300; });
return listed({get(self, NM(119), SITE(192796)), get(self, NM(242), SITE(192797)), Value(d_116224)});
}
// function 181363
Value w21916(const Call& c) { Globals& G = *now_; (void)c;     Value p3_116585 = c[0]; 
(void)({ const Value t287241 = p3_116585; ({ const Value t287242[] = {Value(0.016), Value((-0.0045)), Value(0.1), Value(0.009), TX(17802), G.INK20_6241, Value(0.001), Value(0.0014)}; invoke(t287241, NM(158), SITE(193449), t287242, uint32_t(8)); }); });
(void)({ const Value t287243 = p3_116585; ({ const Value t287244[] = {listed({listed({Value(0.018), Value((-0.0045))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.018), Value(0.0045)})}), TX(17651), G.INK20_6241, Value(0.0012)}; invoke(t287243, NM(254), SITE(193450), t287244, uint32_t(4)); }); });
(void)({ const Value t287245 = p3_116585; ({ const Value t287246[] = {listed({listed({Value(0.006), Value((-0.0015))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.006), Value(0.0015)})}), TX(17803), Value(0.0)}; invoke(t287245, NM(254), SITE(193451), t287246, uint32_t(3)); }); });
return undefined;
}
// starter 181704
Value w21960(const Call& c) { (void)c;     Value q2_116810 = c[0]; 
return made(SHAPE(2993), {Value(10.5), Value(8.4), listed({TX(3601), Value(5.2), Value(11.0)}), listed({Value(236.0), Value(232.0), Value(222.0)}), listed({listed({Value(0.3), TX(205), Value((-4.0)), Value(0.3)}), listed({Value(2.5), TX(205), Value((-5.0)), Value(0.35)}), listed({Value(4.6), TX(205), Value((-5.0)), Value(0.4)}), listed({Value(1.2), TX(4647), Value((-6.0)), Value(0.8)}), listed({Value(3.6), TX(1576), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(5.6), TX(4862), Value((-14.0)), Value(0.5), Value(0.9)})}), Value(function(w21961, "back", 1, {}, 2)), Value(function(w21962, "live", 2, {}, 2))});
}
// back 182474
Value w22093(const Call& c) { Globals& G = *now_; (void)c;     Value p_117135 = c[0]; Value w_117136 = c[1]; Value h4_117137 = c[2]; 
(void)({ const Value t288653 = p_117135; ({ const Value t288654[] = {Value((-0.1)), Value(0.0), add(w_117136, Value(0.2)), add(h4_117137, Value(0.1)), TX(17597), Value(0.0)}; invoke(t288653, NM(158), SITE(193995), t288654, uint32_t(6)); }); });
{ double a2_117138 = 0.0;
for (; less(Value(a2_117138), w_117136, 0); (void)(a2_117138 = (a2_117138 + 0.3))) {
(void)({ const Value t288656 = p_117135; ({ const Value t288657[] = {Value(a2_117138), Value(0.0), Value(0.14), h4_117137, TX(17709), Value(0.0)}; invoke(t288656, NM(158), SITE(193996), t288657, uint32_t(6)); }); });
} }
(void)({ const Value t288658 = p_117135; ({ const Value t288659[] = {Value((-0.1)), Value(0.0), add(w_117136, Value(0.2)), Value(0.7), TX(18008), Value(0.0)}; invoke(t288658, NM(158), SITE(193997), t288659, uint32_t(6)); }); });
(void)({ const Value t288660 = p_117135; ({ const Value t288661[] = {Value((-0.1)), Value(0.7), add(w_117136, Value(0.2)), Value(0.03), TX(18009), Value(0.0)}; invoke(t288660, NM(158), SITE(193998), t288661, uint32_t(6)); }); });
(void)({ const Value t288662 = p_117135; ({ const Value t288663[] = {Value(1.95), Value(1.0), Value(1.5), Value(0.95), TX(17605)}; invoke(t288662, NM(158), SITE(193999), t288663, uint32_t(5)); }); });
(void)({ const Value t288664 = p_117135; ({ const Value t288665[] = {Value(2.02), Value(1.07), Value(1.36), Value(0.9), ({ const Value t288666 = p_117135; ({ const Value t288667[] = {Value(0.0), Value(1.07), Value(0.0), Value(1.9), listed({Value(0.0), TX(18010)}), listed({Value(1.0), TX(18011)})}; invoke(t288666, NM(266), SITE(194000), t288667, uint32_t(6)); }); }), G.INK21_6263}; invoke(t288664, NM(158), SITE(194001), t288665, uint32_t(6)); }); });
for (Walk t288668(listed({listed({Value(2.05), Value(0.28)}), listed({Value(2.55), Value(0.22)}), listed({Value(2.95), Value(0.3)})})); t288668.next();) { const Value t288669 = listOf(t288668.now()); Value a2_117139 = element(t288669, 0.0); Value z_117140 = element(t288669, 1.0);
{
(void)({ const Value t288670 = p_117135; ({ const Value t288671[] = {a2_117139, Value(1.07), Value(0.4), Value((num(z_117140) * 0.6)), TX(18012), Value(0.0)}; invoke(t288670, NM(158), SITE(194002), t288671, uint32_t(6)); }); });
(void)({ const Value t288672 = p_117135; ({ const Value t288673[] = {listed({listed({Value((num(a2_117139) - 0.04)), Value((1.07 + (num(z_117140) * 0.6)))}), listed({add(a2_117139, Value(0.2)), add(Value(1.07), z_117140)}), listed({add(a2_117139, Value(0.44)), Value((1.07 + (num(z_117140) * 0.6)))})}), TX(18013), Value(0.0)}; invoke(t288672, NM(254), SITE(194003), t288673, uint32_t(3)); }); });
(void)({ const Value t288674 = p_117135; ({ const Value t288675[] = {add(a2_117139, Value(0.14)), Value(1.1), Value(0.07), Value(0.07), TX(4383), Value(0.0)}; invoke(t288674, NM(158), SITE(194004), t288675, uint32_t(6)); }); });
}
}
(void)({ const Value t288676 = p_117135; ({ const Value t288677[] = {Value(2.67), Value(1.07), Value(0.06), Value(0.9), TX(17605), G.INK21_6263}; invoke(t288676, NM(158), SITE(194005), t288677, uint32_t(6)); }); });
(void)({ const Value t288678 = p_117135; ({ const Value t288679[] = {TX(18014), TX(4347), G.INK21_6263, Value(0.008)}; invoke(t288678, NM(248), SITE(194006), t288679, uint32_t(4)); }); });
(void)({ const Value t288680 = p_117135; ({ const Value t288681[] = {TX(18015), TX(4347), G.INK21_6263, Value(0.008)}; invoke(t288680, NM(248), SITE(194007), t288681, uint32_t(4)); }); });
(void)({ const Value t288682 = p_117135; ({ const Value t288683[] = {Value(4.3), Value(1.42), Value(0.95), Value(0.03), TX(17840)}; invoke(t288682, NM(158), SITE(194008), t288683, uint32_t(5)); }); });
for (Walk t288684(listed({listed({Value(4.4), TX(4347)}), listed({Value(4.62), TX(4130)}), listed({Value(4.84), TX(4105)}), listed({Value(5.06), TX(4552)})})); t288684.next();) { const Value t288685 = listOf(t288684.now()); Value a2_117141 = element(t288685, 0.0); Value c2_117142 = element(t288685, 1.0);
(void)({ const Value t288686 = p_117135; ({ const Value t288687[] = {a2_117141, Value(1.45), Value(function(w22094, "", 1, {c2_117142}, 2))}; invoke(t288686, NM(419), SITE(194009), t288687, uint32_t(3)); }); });
}
(void)({ const Value t288688 = p_117135; ({ const Value t288689[] = {Value(0.35), Value(1.05), Value(function(w22095, "", 1, {}, 2))}; invoke(t288688, NM(419), SITE(194010), t288689, uint32_t(3)); }); });
return undefined;
}
// martas 183734
Value w22278(const Call& c) { (void)c;      
return made(SHAPE(1167), {Value(6.2), Value(0.5), listed({Value(226.0), Value(226.0), Value(222.0)}), listed({listed({Value(1.3), Value(1.6), Value(2.0), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4673), Value((-14.0)), Value(0.7)}), listed({Value(3.0), TX(18160), Value((-18.0)), Value(0.1), Value(0.8)})}), Value(function(w22279, "back", 3, {}, 2)), Value(function(w22281, "live", 3, {}, 2))});
}
// live 184804
Value w22471(const Call& c) { Globals& G = *now_; (void)c;     Value p_118264 = c[0]; Value t_118265 = c[1]; Value q3_118266 = c[2]; 
double y_118267 = (num(get(q3_118266, NM(221), SITE(195421))) * 0.44);
(void)({ const Value t291652 = p_118264; ({ const Value t291653[] = {Value((-0.1)), Value(y_118267), Value(function(w22472, "", 1, {}, 2)), Value(0.02)}; invoke(t291652, NM(419), SITE(195422), t291653, uint32_t(4)); }); });
(void)({ const Value t291654 = p_118264; ({ const Value t291655[] = {listed({listed({Value(0.4), Value((y_118267 + 0.07))}), listed({Value(0.405), Value((num(get(q3_118266, NM(221), SITE(195423))) * 0.7))})}), TX(4297), Value(0.012)}; invoke(t291654, NM(204), SITE(195424), t291655, uint32_t(3)); }); });
(void)f6601(p_118264, TX(4981), Value(0.14), Value((y_118267 - 0.12)), Value(0.55), 1.1, get(G.CUFF_6371, NM(2158), SITE(195425)));
(void)({ const Value t291656 = p_118264; ({ const Value t291657[] = {listed({listed({Value((-0.1)), Value((y_118267 - 0.32))}), listed({Value(0.12), Value((y_118267 - 0.19))}), listed({Value(0.1), Value((y_118267 - 0.1))}), listed({Value((-0.1)), Value((y_118267 - 0.16))})}), TX(4960), G.INK22_6318, Value(0.003)}; invoke(t291656, NM(254), SITE(195426), t291657, uint32_t(4)); }); });
(void)f6601(p_118264, TX(4981), Value(0.62), Value((y_118267 + 0.24)), Value(0.64), 1.0, ({ Obj* t291658 = object(2); copyInto(t291658, get(G.CUFF_6371, NM(2158), SITE(195427))); t291658->put(NM(145), Value((-1.0))); Value{t291658}; }));
(void)({ const Value t291659 = p_118264; ({ const Value t291660[] = {Value(0.415), Value(((num(get(q3_118266, NM(221), SITE(195428))) * 0.7) - 0.02)), Value(0.012), Value(0.03), TX(4297), G.INK22_6318, Value(0.002), Value(0.001)}; invoke(t291659, NM(158), SITE(195429), t291660, uint32_t(8)); }); });
(void)({ const Value t291661[] = {p_118264, t_118265, Value(0.9), get(q3_118266, NM(221), SITE(195430)), Value(26.0)}; call(G.drops_6340, undefined, t291661, uint32_t(5)); });
return undefined;
}
// live 184843
Value w22479(const Call& c) { Globals& G = *now_; (void)c;     Value p_118286 = c[0]; Value t_118287 = c[1]; Value q3_118288 = c[2]; 
double y_118289 = (num(get(q3_118288, NM(221), SITE(195458))) * 0.22); bool fence_118290 = (equal(get(q3_118288, NM(1090), SITE(195459)), TX(14070)) && less(({ const Value t291717[] = {q3_118288, t_118287}; call(G.now3_6368, undefined, t291717, uint32_t(2)); }), Value(0.4), 1)); Value what_118291 = (equal(get(q3_118288, NM(1090), SITE(195460)), TX(9178)) ? ({ const Value t291718[] = {({ const Value t291719[] = {q3_118288, t_118287}; call(G.now3_6368, undefined, t291719, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st5_6220, undefined, t291718, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t291720[] = {p_118286, Value(1.24), Value((y_118289 - 0.1)), Value((-0.12)), Value(function(w22480, "", 1, {}, 2))}; call(G.slipOf_6378, undefined, t291720, uint32_t(5)); });
(void)({ double t291726 = (num(({ const Value t291721[] = {q3_118288, Value(1.25)}; call(G.pit2_6366, undefined, t291721, uint32_t(2)); })) - 0.04); f6593(p_118286, TX(2555), 0.56, Value(t291726), 1.25, made(SHAPE(3113), {t_118287, TX(1279), (fence_118290 ? listed({Value(0.1), Value((-0.5))}) : listed({Value(0.24), Value((-0.34))})), TX(4949), (fence_118290 ? Value(0.0) : Value(function(w22481, "", 2, {}, 2))), ({ const Value t291722 = q3_118288; ({ const Value t291723[] = {TX(2555), t_118287}; invoke(t291722, NM(2467), SITE(195461), t291723, uint32_t(2)); }); }), (fence_118290 ? TX(2) : (truthy(({ const Value t291724 = q3_118288; ({ const Value t291725[] = {TX(2555), t_118287}; invoke(t291724, NM(2467), SITE(195462), t291725, uint32_t(2)); }); })) ? TX(2) : TX(2962))), Value((truthy(what_118291) ? 1.0 : (-0.2))), (truthy(what_118291) ? TX(4922) : TX(4921)), Value((fence_118290 ? (-0.06) : 0.05))})); });
if (truthy(what_118291)) {
(void)({ const Value t291727 = p_118286; ({ const Value t291728[] = {Value(1.52), Value(((y_118289 - 0.02) + (0.3 * (1.0 - num(what_118291))))), Value(function(w22483, "", 1, {}, 2))}; invoke(t291727, NM(419), SITE(195463), t291728, uint32_t(3)); }); });
}
(void)({ const Value t291729[] = {p_118286, t_118287, Value(0.98), Value((num(get(q3_118288, NM(221), SITE(195464))) - 0.12)), Value(0.12), Value(1.4)}; call(G.moth_6315, undefined, t291729, uint32_t(6)); });
return undefined;
}
// function 184982
Value w22507(const Call& c) { Globals& G = *now_; (void)c;     Value p_118373 = c[0]; Value w_118374 = c[1]; Value h4_118375 = c[2]; 
(void)({ const Value t291934[] = {p_118373, w_118374, h4_118375, TX(18551)}; call(G.speck2_6373, undefined, t291934, uint32_t(4)); });
(void)({ const Value t291935 = p_118373; ({ const Value t291936[] = {Value((-0.1)), Value((num(h4_118375) * 0.74)), add(w_118374, Value(0.2)), Value((num(h4_118375) * 0.13)), TX(18512), Value(0.0)}; invoke(t291935, NM(158), SITE(195562), t291936, uint32_t(6)); }); });
for (Walk t291937(listed({listed({Value(0.1), Value(0.2)}), listed({Value(0.23), Value(0.2)}), listed({Value(0.1), Value(0.46)}), listed({Value(0.23), Value(0.46)})})); t291937.next();) { const Value t291938 = listOf(t291937.now()); Value a2_118376 = element(t291938, 0.0); Value b_118377 = element(t291938, 1.0);
{
(void)({ const Value t291939 = p_118373; ({ const Value t291940[] = {a2_118376, Value((num(h4_118375) * num(b_118377))), Value(0.022), TX(18552), G.INK22_6318, Value(0.002)}; invoke(t291939, NM(143), SITE(195563), t291940, uint32_t(6)); }); });
(void)({ const Value t291941 = p_118373; ({ const Value t291942[] = {a2_118376, Value((num(h4_118375) * num(b_118377))), Value(0.015), TX(18553), Value(0.0)}; invoke(t291941, NM(143), SITE(195564), t291942, uint32_t(5)); }); });
}
}
return undefined;
}
// function 185082
Value w22529(const Call& c) { Globals& G = *now_; (void)c;   const Value u_118444 = c.fn->held_()[0];  Value p2_118445 = c[0]; 
if (less(u_118444, Value(1.0), 0)) {
(void)({ const Value t292096 = p2_118445; ({ const Value t292097[] = {Value((-0.018)), Value((-0.018)), Value(0.036), Value(0.036), TX(18582), G.INK22_6318, Value(0.004), Value(0.002)}; invoke(t292096, NM(158), SITE(195625), t292097, uint32_t(8)); }); });
}
return undefined;
}
// heard 185494
Value w22596(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_118650 = c[0]; 
Value h4_118651 = get(self, NM(203), SITE(196104));
(void)({ Value t292674; t292674 = ({ const Value t292675 = get(get(self, NM(3778), SITE(196105)), NM(2348), SITE(196106)); if (t292675.none()) goto L292673; ({ const Value t292676[] = {q2_118650}; invoke(t292675, NM(520), SITE(196107), t292676, uint32_t(1)); }); }); L292673: t292674; });
return glue({TX(18623), ({ const Value t292677[] = {get(q2_118650, NM(2182), SITE(196108))}; call(h4_118651, undefined, t292677, uint32_t(1)); }), TX(2927), ({ const Value t292680 = ({ const Value t292678 = get(q2_118650, NM(276), SITE(196109)); ({ const Value t292679[] = {Value(function(w22597, "", 1, {h4_118651}, 2))}; invoke(t292678, NM(16), SITE(196110), t292679, uint32_t(1)); }); }); ({ const Value t292681[] = {TX(2)}; invoke(t292680, NM(17), SITE(196111), t292681, uint32_t(1)); }); }), TX(2821)});
}
// function 186155
Value w22726(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119095 = c[0]; 
return ({ const Value t293771[] = {p2_119095, Value(0.0), Value(1.0), Value(0.74)}; call(G.table10_6415, undefined, t293771, uint32_t(4)); });
}
// function 186584
Value w22811(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_119280 = c[0]; 
return ({ const Value t294282 = self; ({ const Value t294283[] = {e_119280}; invoke(t294282, NM(4352), SITE(197229), t294283, uint32_t(1)); }); });
}
// function 187017
Value w22886(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_119428 = c[0]; 
return ({ const Value t295021 = self; ({ const Value t295022[] = {c2_119428}; invoke(t295021, NM(1436), SITE(198089), t295022, uint32_t(1)); }); });
}
// season 187192
Value w22971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_119628 = c[0]; 
Value g_119629 = element(get(v_119628, NM(2130), SITE(198715)), 0.0); Value main_119630 = ({ const Value t295631 = get(g_119629, NM(2127), SITE(198716)); ({ const Value t295632[] = {Value(function(w22972, "", 1, {}, 2))}; invoke(t295631, NM(381), SITE(198717), t295632, uint32_t(1)); }); });
return made(SHAPE(3138), {get(v_119628, NM(82), SITE(198718)), TX(19097), glue({({ const Value t295633 = self; invoke(t295633, NM(367), SITE(198719), nullptr, uint32_t(0)); }), TX(18974), ({ const Value t295634[] = {get(v_119628, NM(39), SITE(198720))}; call(G.h3_6465, undefined, t295634, uint32_t(1)); }), TX(19076), ({ const Value t295635 = self; ({ const Value t295636[] = {g_119629, ({ const Value t295637 = get(g_119629, NM(2127), SITE(198721)); ({ const Value t295638[] = {Value(function(w22973, "", 1, {main_119630}, 2))}; invoke(t295637, NM(53), SITE(198722), t295638, uint32_t(1)); }); })}; invoke(t295635, NM(113), SITE(198723), t295636, uint32_t(2)); }); }), TX(19086), ({ const Value t295641 = ({ const Value t295639 = get(v_119628, NM(1965), SITE(198724)); ({ const Value t295640[] = {Value(function(w22974, "", 1, {}, 2))}; invoke(t295639, NM(16), SITE(198725), t295640, uint32_t(1)); }); }); ({ const Value t295642[] = {TX(2)}; invoke(t295641, NM(17), SITE(198726), t295642, uint32_t(1)); }); }), TX(2832)}), (truthy(main_119630) ? ({ const Value t295643 = self; ({ const Value t295644[] = {main_119630, get(main_119630, NM(516), SITE(198727))}; invoke(t295643, NM(2135), SITE(198728), t295644, uint32_t(2)); }); }) : TX(2))});
}
// function 187343
Value w23028(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119726 = c[0]; 
return ({ Value t296025 = G.cars5_6484; element(t296025, get(c2_119726, NM(141), SITE(199062))); });
}
// keeps2 188461
Value w23123(const Call& c) { Globals& G = *now_; (void)c;      
return Value((((!G.shut2_6521 && (std::fabs(num(({ const Value t296756 = get(get(G.host4_6487, NM(586), SITE(199784)), NM(1959), SITE(199785)); truthy(t296756) ? t296756 : Value(0.0); }))) < 1.0)) && less(get(G.S36_6506, NM(1994), SITE(199786)), Value(0.05), 0)) && !truthy(get(get(G.host4_6487, NM(586), SITE(199787)), NM(38), SITE(199788)))));
}
// lampDown 188583
Value w23143(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(call(G.noLamps_6631, undefined, nullptr, uint32_t(0)))) {
(void)({ const double t296854 = 1.0; set(G.lamps3_6630, NM(471), Value(t296854), SITE(199857)); t296854; });
}
return undefined;
}
// function 188801
Value w23186(const Call& c) { Globals& G = *now_; (void)c;     Value b_119909 = c[0]; Value i_119910 = c[1]; 
return ({ const Value t297023[] = {b_119909, Value(function(w23187, "", 0, {i_119910}, 2)), Value(function(w23188, "", 0, {i_119910}, 2))}; call(G.press2_6570, undefined, t297023, uint32_t(3)); });
}
// dragging 190089
Value w23473(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(get(G.S36_6506, NM(440), SITE(201355))) || equal(get(G.pick6_6810, NM(116), SITE(201356)), TX(5101))));
}
// still11 190329
Value w23513(const Call& c) { Globals& G = *now_; (void)c;      
return Value((less(get(get(G.host4_6487, NM(586), SITE(201503)), NM(1959), SITE(201504)), Value(3.0), 0) && !((equal(get(G.S36_6506, NM(1183), SITE(201505)), TX(39)) && less(call(G.phase_6671, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_6671, undefined, nullptr, uint32_t(0)), Value(3.0), 2))));
}
// function 190371
Value w23539(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycBox_6692, undefined, nullptr, uint32_t(0));
}
// function 190379
Value w23545(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S36_6506, NM(1183), SITE(201529)), TX(2335)) && !truthy(({ const Value t298800 = get(G.body2_6480, NM(18), SITE(201530)); ({ const Value t298801[] = {TX(5200)}; invoke(t298800, NM(2520), SITE(201531), t298801, uint32_t(1)); }); })))) {
return call(G.togDemo_6696, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t298802[] = {G.againT_6842}; call(global(NM(1291), SITE(201532)), undefined, t298802, uint32_t(1)); });
if (((equal(get(G.S36_6506, NM(1183), SITE(201533)), TX(39)) && less(call(G.phase_6671, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_6671, undefined, nullptr, uint32_t(0)), Value(2.0), 2))) {
(void)(G.againT_6842 = ({ const Value t298803[] = {G.again3_6845, Value(600.0)}; call(global(NM(588), SITE(201534)), undefined, t298803, uint32_t(2)); }));
} else {
(void)call(G.again3_6845, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// aBoost 190472
Value w23565(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.off2_6644, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if ((equal(get(G.S36_6506, NM(1183), SITE(201597)), TX(39)) && equal(call(G.phase_6671, undefined, nullptr, uint32_t(0)), Value(0.0)))) {
(void)call(G.aDown_6648, undefined, nullptr, uint32_t(0));
} else {
(void)f6673(Value(true));
}
return undefined;
}
// spoken 190493
Value w23567(const Call& c) { Globals& G = *now_; (void)c;     Value s2_120337 = c[0]; 
for (Walk t298910(G.KEYS3_6850); t298910.next();) { const Value t298911 = listOf(t298910.now()); Value q2_120338 = element(t298911, 0.0); Value a2_120339 = element(t298911, 1.0); Value w_120340 = element(t298911, 2.0); Value t298912 = element(t298911, 3.0); if (t298912.undef()) t298912 = TX(2); Value z_120341 = t298912;
if (truthy(({ const Value t298913 = q2_120338; ({ const Value t298914[] = {s2_120337}; invoke(t298913, NM(231), SITE(201604), t298914, uint32_t(1)); }); }))) {
{
Value n3_120342 = ({ const Value t298915 = G.pad2_6847; ({ const Value t298916[] = {element(({ const Value t298917[] = {element(get(G.pad2_6847, NM(16), SITE(201605)), a2_120339)}; call(G.codes_5299, undefined, t298917, uint32_t(1)); }), 0.0)}; invoke(t298915, NM(65), SITE(201606), t298916, uint32_t(1)); }); });
return (truthy(n3_120342) ? ({ const Value t298918 = s2_120337; ({ const Value t298919[] = {q2_120338, add(add(w_120340, n3_120342), z_120341)}; invoke(t298918, NM(1642), SITE(201607), t298919, uint32_t(2)); }); }) : s2_120337);
}
}
}
return s2_120337;
}
// function 191262
Value w23585(const Call& c) { (void)c;     Value w_120374 = c[0]; 
return ({ const Value t299031 = get(global(NM(5), SITE(201773)), NM(4312), SITE(201774)); ({ const Value t299032[] = {add(w_120374, TX(19785))}; invoke(t299031, NM(775), SITE(201775), t299032, uint32_t(1)); }); });
}
void endOf16() {}
extern const Place PLACES16[] = {{(const void*)f41, "townfolk.js:37 put7"},
{(const void*)w129, "mould.js:37 arc"},
{(const void*)f199, "waterface.js:40 skyAt2"},
{(const void*)f237, "germanydom.js:35 narrow"},
{(const void*)w320, "bends.js:12 function"},
{(const void*)w392, "road.js:161 function"},
{(const void*)f447, "road.js:52 owns"},
{(const void*)f466, "road.js:201 sky3"}, {(const void*)w466, "road.js:201 sky3"},
{(const void*)f502, "roadlean.js:36 trip"},
{(const void*)f585, "bones.js:87 ball4"},
{(const void*)f696, "carart.js:1384 crease"},
{(const void*)f800, "massif.js:7 peak2"},
{(const void*)w897, "figure.js:212 balloon"},
{(const void*)w930, "figure.js:215 pipe"},
{(const void*)f945, "fauna.js:126 kin3"},
{(const void*)f1132, "roadstop.js:45 go4"}, {(const void*)w1132, "roadstop.js:45 go4"},
{(const void*)f1133, "roadstop.js:49 shopFront"},
{(const void*)w1173, "restplace.js:43 function"},
{(const void*)f1190, "restplace.js:64 dark5"},
{(const void*)f1191, "restplace.js:64 dim15"},
{(const void*)g1262, "stationlocal.js:81 function"}, {(const void*)w1262, "stationlocal.js:81 function"},
{(const void*)w1457, "stationwild.js:33 function"},
{(const void*)w1461, "stationwild.js:33 function"},
{(const void*)g1470, "stationwild.js:39 function"}, {(const void*)w1470, "stationwild.js:39 function"},
{(const void*)g1519, "stationwild.js:58 function"}, {(const void*)w1519, "stationwild.js:58 function"},
{(const void*)w1564, "stationrest.js:48 when"},
{(const void*)w1661, "stationmoonrest.js:35 function"},
{(const void*)w1751, "stationmoon.js:31 function"},
{(const void*)w1773, "stationmoon.js:35 function"},
{(const void*)f1848, "cloudpaint.js:74 mass"},
{(const void*)f1881, "clouds.js:247 put7"},
{(const void*)f1920, "weatherview.js:24 weatherOn"},
{(const void*)w1930, "shopwrecks.js:31 function"},
{(const void*)f1953, "roadcut.js:21 pt"},
{(const void*)f2230, "gate.js:52 lit8"},
{(const void*)f2245, "roadview.js:170 h4"},
{(const void*)f2401, "roadview.js:571 at18"}, {(const void*)w2401, "roadview.js:571 at18"},
{(const void*)f2420, "roadview.js:606 along4"}, {(const void*)w2420, "roadview.js:606 along4"},
{(const void*)f2493, "roadview.js:763 dim15"},
{(const void*)f2655, "roadview.js:870 edge7"},
{(const void*)f2674, "roadview.js:899 no"},
{(const void*)f2745, "nevadaview.js:131 free4"},
{(const void*)f2873, "nevadacity.js:125 corner"},
{(const void*)w3088, "asiaview.js:399 function"},
{(const void*)f3153, "africaplaces.js:35 at18"},
{(const void*)w3193, "africaplaces.js:113 function"},
{(const void*)f3238, "floridaview.js:315 fronts11"}, {(const void*)w3238, "floridaview.js:315 fronts11"},
{(const void*)w3282, "floridaplaces.js:96 function"},
{(const void*)f3400, "mooncity.js:95 cells4"}, {(const void*)w3400, "mooncity.js:95 cells4"},
{(const void*)w3433, "mooncity.js:115 function"},
{(const void*)f3461, "mooncity.js:142 t"},
{(const void*)f3464, "mooncity.js:143 t"},
{(const void*)f3562, "moonsky.js:35 lightOn"},
{(const void*)f3628, "moonrest.js:30 canopy"}, {(const void*)w3628, "moonrest.js:30 canopy"},
{(const void*)f3688, "japankit.js:123 fuji"},
{(const void*)f3700, "japankit.js:144 at18"},
{(const void*)f3767, "japantokyo.js:119 r"},
{(const void*)w3785, "japantokyo.js:139 function"},
{(const void*)f3991, "coarse.js:66 banks"},
{(const void*)w4007, "gorge.js:13 function"},
{(const void*)w4104, "earth.js:66 function"},
{(const void*)w4132, "earth.js:83 function"},
{(const void*)w4191, "roofs.js:139 function"},
{(const void*)w4212, "gallery.js:17 function"},
{(const void*)f4333, "stop.js:40 canopy3"},
{(const void*)w4404, "form3.js:113 function"},
{(const void*)w4417, "form3.js:151 hull32"},
{(const void*)w4422, "form3.js:153 function"},
{(const void*)w4486, "form3.js:178 function"},
{(const void*)f4558, "houses.js:58 e"},
{(const void*)w4568, "lineup.js:42 function"},
{(const void*)f4570, "loose.js:31 blaze"},
{(const void*)w4608, "meet.js:10 blind"},
{(const void*)f4638, "meet.js:19 box11"},
{(const void*)f4640, "meet.js:35 h4"},
{(const void*)f4666, "meet.js:114 at18"},
{(const void*)f4690, "lines.js:23 spot6"},
{(const void*)f4713, "tokyo.js:41 O2"},
{(const void*)w4768, "skin.js:15 function"},
{(const void*)f4913, "solid.js:81 sheetOf3"},
{(const void*)w4945, "solid.js:98 function"},
{(const void*)w4954, "solid.js:106 function"},
{(const void*)f4978, "solid.js:141 m4"}, {(const void*)w4978, "solid.js:141 m4"},
{(const void*)w5002, "solid.js:151 pic"},
{(const void*)w5211, "crash.js:141 bag"},
{(const void*)f5247, "ground.js:33 withShort"}, {(const void*)w5247, "ground.js:33 withShort"},
{(const void*)w5306, "board.js:67 function"},
{(const void*)w5371, "builder.js:28 function"},
{(const void*)f5610, "career.js:322 age"}, {(const void*)w5610, "career.js:322 age"},
{(const void*)f5676, "career.js:532 finish"},
{(const void*)f5730, "career.js:761 p"},
{(const void*)f5933, "shopunder.js:15 down3"},
{(const void*)w6009, "shopollie.js:89 function"},
{(const void*)w6023, "shopollie.js:131 function"},
{(const void*)w6062, "shopdrive.js:37 function"},
{(const void*)w6090, "shophome.js:17 function"},
{(const void*)w6200, "shopshed.js:143 view"},
{(const void*)w6301, "shopshed.js:263 fx"},
{(const void*)f6304, "shopshed.js:268 push"},
{(const void*)w6327, "shopshed.js:287 function"},
{(const void*)w6471, "shoplines.js:39 function"},
{(const void*)f6601, "storynear.js:88 hand4"},
{(const void*)w6643, "main.js:75 function"},
{(const void*)g6737, "main.js:760 begin3"}, {(const void*)w6737, "main.js:760 begin3"},
{(const void*)w6753, "clocks.js:1 core"},
{(const void*)w6779, "draw.js:16 finer"},
{(const void*)w6832, "draw.js:179 slim"},
{(const void*)w6844, "draw.js:197 thirsty"},
{(const void*)w6903, "draw.js:278 function"},
{(const void*)w6916, "draw.js:297 wear"},
{(const void*)w6919, "draw.js:300 function"},
{(const void*)w6952, "draw.js:367 function"},
{(const void*)w6954, "draw.js:374 constructor"},
{(const void*)w6978, "dials2.js:32 max"},
{(const void*)w7005, "dials2.js:100 live"},
{(const void*)w7101, "dials2.js:353 live"},
{(const void*)w7129, "dials2.js:413 function"},
{(const void*)w7174, "dials.js:65 star"},
{(const void*)w7229, "dials.js:143 poly"},
{(const void*)w7339, "dials.js:381 low"},
{(const void*)w7388, "dials.js:430 back"},
{(const void*)w7402, "dials.js:446 function"},
{(const void*)w7492, "clocks.js:47 function"},
{(const void*)w7658, "ready.js:21 function"},
{(const void*)w7681, "roadshape.js:20 oursAt"},
{(const void*)w7768, "built.js:10 lotOf"},
{(const void*)w7805, "shadows.js:11 rings"},
{(const void*)w7823, "mould.js:15 grown"},
{(const void*)w7865, "water.js:44 constructor"},
{(const void*)w7870, "water.js:57 level"},
{(const void*)w7892, "germanyview.js:6 pen"},
{(const void*)w7971, "germanchurches.js:61 heartOf"},
{(const void*)w7997, "germanydom.js:43 function"},
{(const void*)w8011, "germanydom.js:58 function"},
{(const void*)w8027, "germanydom.js:101 warm2"},
{(const void*)w8050, "pumproofs.js:26 kindOf"},
{(const void*)w8052, "pumproofs.js:28 far"},
{(const void*)w8095, "germanystation.js:20 function"},
{(const void*)w8165, "alpsview.js:50 redtrain"},
{(const void*)w8225, "alpsview.js:139 mower"},
{(const void*)w8238, "alpsview.js:152 dogsled"},
{(const void*)w8245, "alpsview.js:159 postbox"},
{(const void*)w8248, "alpsview.js:162 forester"},
{(const void*)w8496, "germanylittles.js:69 reedstacks"},
{(const void*)w8507, "germanylittles.js:91 carriage"},
{(const void*)w8515, "germanylittles.js:101 plough"},
{(const void*)w8600, "loads.js:27 door"},
{(const void*)w8703, "bones.js:60 edge2"},
{(const void*)w8765, "carart.js:1284 VISOR"},
{(const void*)w8793, "carart.js:1334 function"},
{(const void*)w8842, "roadfine.js:74 posed"},
{(const void*)w8859, "roadcars.js:67 path"},
{(const void*)w8901, "roadhorn.js:58 do"},
{(const void*)w8914, "roaddrivers.js:80 constructor"},
{(const void*)w8963, "roadfast.js:77 function"},
{(const void*)w9034, "roadroom.js:11 slide"},
{(const void*)f9068, "roadroom.js:68 at18"},
{(const void*)w9164, "roadpast.js:66 hold"},
{(const void*)w9228, "traffic.js:112 step"},
{(const void*)w9233, "traffic.js:133 tires"},
{(const void*)w9242, "traffic.js:155 beside_"},
{(const void*)w9305, "figure.js:48 ground"},
{(const void*)w9349, "figure.js:92 selfie"},
{(const void*)w9567, "stationroom.js:26 function"},
{(const void*)w9641, "roadstop.js:94 doorOf"},
{(const void*)w9672, "roadstop.js:136 function"},
{(const void*)g9780, "stationplays.js:81 function"}, {(const void*)w9780, "stationplays.js:81 function"},
{(const void*)g9792, "stationplays.js:90 function"}, {(const void*)w9792, "stationplays.js:90 function"},
{(const void*)g9831, "stationplays.js:112 function"}, {(const void*)w9831, "stationplays.js:112 function"},
{(const void*)g9880, "stationlife.js:45 step5"}, {(const void*)w9880, "stationlife.js:45 step5"},
{(const void*)w10103, "stationlife.js:267 water"},
{(const void*)w10209, "shopthings.js:1 extinguisher"},
{(const void*)w10234, "shopthings.js:1 stand"},
{(const void*)w10363, "cloudpaint.js:16 tileRow"},
{(const void*)w10368, "cloudpaint.js:24 function"},
{(const void*)w10382, "cloudpaint.js:110 cb"},
{(const void*)w10553, "wild.js:66 bin"},
{(const void*)w10639, "weatherview.js:84 function"},
{(const void*)w10642, "weatherview.js:89 function"},
{(const void*)w10697, "shopthings.js:33 function"},
{(const void*)w10756, "shopthings.js:120 hubclock"},
{(const void*)w10827, "shopwrecks.js:107 key"},
{(const void*)f10859, "roaddust.js:37 due2"},
{(const void*)w10874, "roaddust.js:79 fine"},
{(const void*)w10963, "sites.js:30 pole"},
{(const void*)w10982, "sites.js:58 chair"},
{(const void*)w10993, "sites.js:71 turn"},
{(const void*)w11025, "sites.js:118 steps"},
{(const void*)w11091, "sites.js:228 function"},
{(const void*)w11135, "roadview.js:79 dyke"},
{(const void*)w11208, "alpssights.js:22 bell3"},
{(const void*)w11220, "alpssights.js:42 watercastle"},
{(const void*)w11271, "alpsvillage.js:9 shape6"},
{(const void*)w11338, "alpsland.js:25 function"},
{(const void*)w11392, "alpsregions.js:41 function"},
{(const void*)w11405, "alpslittles.js:8 heap2"},
{(const void*)w11546, "nevadaview.js:170 oldstation"},
{(const void*)w11611, "nevadaview.js:277 function"},
{(const void*)w11670, "nevadaland.js:26 function"},
{(const void*)w11744, "nevadaregions.js:50 species"},
{(const void*)w11775, "nevadasights.js:5 wintry"},
{(const void*)f11830, "nevadasights.js:62 tint4"},
{(const void*)w11920, "nevadasights.js:163 function"},
{(const void*)w11930, "nevadalittles.js:12 day7"},
{(const void*)w12064, "nevadalittles.js:175 horses"},
{(const void*)f12169, "africaplants.js:12 h4"},
{(const void*)w12220, "africaplants.js:35 quiver"},
{(const void*)w12265, "africalittles.js:38 function"},
{(const void*)w12277, "africalittles.js:46 lions"},
{(const void*)w12290, "africalittles.js:54 hipponight"},
{(const void*)w12433, "africaview.js:154 function"},
{(const void*)w12530, "africamarket.js:56 kinds"},
{(const void*)w12550, "asiaview.js:13 lines"},
{(const void*)w12566, "asiaview.js:33 many3"},
{(const void*)w12571, "asiaview.js:42 palm4"},
{(const void*)w12597, "asiaview.js:61 taro"},
{(const void*)w12630, "asiaview.js:225 function"},
{(const void*)w12648, "asiaview.js:274 function"},
{(const void*)w12649, "asiaview.js:278 bay"},
{(const void*)w12652, "asiaview.js:284 function"},
{(const void*)w12667, "asiaview.js:303 function"},
{(const void*)w12668, "asiaview.js:305 ledboards"},
{(const void*)w12683, "asiaview.js:330 bikes"},
{(const void*)f12774, "asiaplaces.js:174 H6"}, {(const void*)w12774, "asiaplaces.js:174 H6"},
{(const void*)w12788, "asiaplaces.js:191 flowerbeds"},
{(const void*)w12813, "asiaplaces.js:214 function"},
{(const void*)w12829, "asiaplaces.js:239 tapper"},
{(const void*)w12834, "asiaplaces.js:245 scooterpark"},
{(const void*)w12853, "africaplaces.js:11 function"},
{(const void*)w12971, "africa.js:8 function"},
{(const void*)w13017, "africa.js:114 species"},
{(const void*)w13077, "asiabazaar.js:40 function"},
{(const void*)w13094, "asiabazaar.js:63 P03"},
{(const void*)w13123, "asia.js:18 function"},
{(const void*)w13161, "asia.js:152 function"},
{(const void*)w13206, "floridaview.js:133 condo"},
{(const void*)w13279, "floridaview.js:229 function"},
{(const void*)w13315, "floridaview.js:266 turtlelog"},
{(const void*)w13388, "floridaplaces.js:142 rows_"},
{(const void*)w13494, "floridaplaces.js:242 minigolf"},
{(const void*)w13556, "floridacity.js:25 field"},
{(const void*)w13562, "floridacity.js:44 function"},
{(const void*)w13602, "florida.js:64 species"},
{(const void*)w13646, "moonlock.js:24 ends3"},
{(const void*)w13665, "moonplace.js:26 underAt"},
{(const void*)w13788, "moontown.js:76 kid2"},
{(const void*)f13839, "mooncity.js:15 wall6"},
{(const void*)w14133, "japankit.js:16 newyear"},
{(const void*)w14155, "japankit.js:66 function"},
{(const void*)f14190, "japankit.js:110 to2"},
{(const void*)f14225, "japantokyo.js:35 q2"},
{(const void*)w14274, "japansights.js:11 goes"},
{(const void*)w14314, "japanplaces.js:42 function"},
{(const void*)w14317, "japanplaces.js:45 kiln"},
{(const void*)w14452, "japanlittles.js:100 oden"},
{(const void*)w14458, "japanlittles.js:106 truckshow"},
{(const void*)w14496, "japanlittles.js:144 function"},
{(const void*)w14541, "japan.js:6 N34"},
{(const void*)w14577, "japan.js:94 species"},
{(const void*)w14632, "stamps.js:22 run_"},
{(const void*)w14689, "bridges.js:5 dim3"},
{(const void*)w14855, "alive.js:18 paint"},
{(const void*)w15065, "moon.js:150 ground"},
{(const void*)w15075, "moon.js:152 function"},
{(const void*)f15079, "moon.js:155 at18"}, {(const void*)w15079, "moon.js:155 at18"},
{(const void*)f15167, "moon.js:217 one9"},
{(const void*)w15227, "form3.js:106 function"},
{(const void*)w15369, "scene.js:51 left0"},
{(const void*)w15408, "scene.js:125 dip"},
{(const void*)w15614, "scene.js:348 function"},
{(const void*)w15687, "scene.js:452 ring7"},
{(const void*)w15702, "sky.js:12 paint"},
{(const void*)w15707, "sky.js:29 reset"},
{(const void*)w15894, "traffic.js:136 back"},
{(const void*)w15936, "traffic.js:228 nose"},
{(const void*)w16035, "traffic.js:406 lamps"},
{(const void*)w16037, "traffic.js:410 back"},
{(const void*)w16085, "traffic.js:484 function"},
{(const void*)w16115, "traffic.js:538 trunk2"},
{(const void*)w16138, "traffic.js:584 mooncar"},
{(const void*)w16150, "traffic.js:606 face"},
{(const void*)w16157, "traffic.js:612 front"},
{(const void*)w16213, "eight.js:3 memo"},
{(const void*)w16264, "eight.js:439 draw"},
{(const void*)w16332, "young.js:50 under8"},
{(const void*)w16590, "cars3.js:200 dash"},
{(const void*)w16657, "cars2.js:385 draw"},
{(const void*)w16684, "groupc.js:140 draw"},
{(const void*)w17028, "others.js:22 step"},
{(const void*)w17045, "others.js:53 function"},
{(const void*)w17118, "view.js:31 wire"},
{(const void*)w17140, "view.js:70 function"},
{(const void*)w17184, "view.js:143 roofed_"},
{(const void*)w17216, "room.js:23 at"},
{(const void*)w17231, "room.js:36 edge"},
{(const void*)w17272, "street.js:3 crank3"},
{(const void*)w17366, "cab.js:28 constructor"},
{(const void*)w17508, "scene.js:290 place"},
{(const void*)w17557, "scene.js:516 wants"},
{(const void*)w17814, "garage.js:46 function"},
{(const void*)w17838, "garage.js:81 save"},
{(const void*)w17895, "evening.js:97 told"},
{(const void*)w17936, "crowd.js:173 smoke"},
{(const void*)w18027, "surroundlife.js:26 function"},
{(const void*)w18162, "surroundlife.js:168 function"},
{(const void*)w18214, "surroundlife.js:210 function"},
{(const void*)w18219, "surroundlife.js:210 function"},
{(const void*)w18407, "surround.js:222 function"},
{(const void*)w18414, "surround.js:228 function"},
{(const void*)w18480, "station.js:68 warm"},
{(const void*)w18568, "station.js:227 function"},
{(const void*)w18576, "radio.js:28 constructor"},
{(const void*)w18716, "stage.js:24 function"},
{(const void*)w19180, "tour.js:251 wedge2"},
{(const void*)w19287, "hello.js:91 gauge"},
{(const void*)w19344, "courses.js:12 safeAt"},
{(const void*)w19553, "story.js:247 act"},
{(const void*)w19623, "story.js:359 ask"},
{(const void*)w19650, "story.js:404 log"},
{(const void*)w19655, "story.js:415 none"},
{(const void*)w19675, "story.js:440 tease"},
{(const void*)w19714, "story.js:516 function"},
{(const void*)w19762, "career.js:113 grown5"},
{(const void*)w19814, "career.js:240 function"},
{(const void*)w20023, "career.js:562 function"},
{(const void*)w20052, "career.js:592 sponsor"},
{(const void*)w20070, "career.js:618 function"},
{(const void*)w20074, "career.js:623 ask"},
{(const void*)w20116, "career.js:673 carOf2"},
{(const void*)w20157, "career.js:919 markOf"},
{(const void*)w20268, "career.js:1029 function"},
{(const void*)w20282, "career.js:1045 function"},
{(const void*)f20371, "careerrun.js:76 sum5"},
{(const void*)w20444, "shoprudy.js:71 function"},
{(const void*)w20540, "shopollie.js:1 LOW"},
{(const void*)w20559, "shopollie.js:1 star"},
{(const void*)w20891, "shophome.js:100 function"},
{(const void*)w20916, "shophome.js:134 function"},
{(const void*)w20939, "shophome.js:141 function"},
{(const void*)w20977, "shopshed.js:52 function"},
{(const void*)w21091, "shopacts.js:8 S21"},
{(const void*)w21334, "shop.js:25 speak"},
{(const void*)w21494, "shopdeal.js:42 function"},
{(const void*)w21763, "firstevening.js:151 function"},
{(const void*)w21835, "tin.js:54 sheets"},
{(const void*)w21916, "lastweek.js:87 function"},
{(const void*)w21960, "weekcard.js:76 starter"},
{(const void*)w22093, "weekcard.js:173 back"},
{(const void*)w22278, "storyart.js:107 martas"},
{(const void*)w22471, "storyart.js:201 live"},
{(const void*)w22479, "storyart.js:205 live"},
{(const void*)w22507, "storyart.js:214 function"},
{(const void*)w22529, "storyart.js:220 function"},
{(const void*)w22596, "storyview.js:40 heard"},
{(const void*)w22726, "roadcards.js:77 function"},
{(const void*)w22811, "careerview.js:72 function"},
{(const void*)w22886, "careerview.js:168 function"},
{(const void*)w22971, "careerview.js:263 season"},
{(const void*)w23028, "main.js:21 function"},
{(const void*)w23123, "main.js:266 keeps2"},
{(const void*)w23143, "main.js:276 lampDown"},
{(const void*)w23186, "main.js:304 function"},
{(const void*)w23473, "main.js:542 dragging"},
{(const void*)w23513, "main.js:584 still11"},
{(const void*)w23539, "main.js:588 function"},
{(const void*)w23545, "main.js:589 function"},
{(const void*)w23565, "main.js:597 aBoost"},
{(const void*)w23567, "main.js:601 spoken"},
{(const void*)w23585, "main.js:757 function"},
{(const void*)endOf16, nullptr}};
extern const size_t PLACED16 = sizeof PLACES16 / sizeof(Place);
